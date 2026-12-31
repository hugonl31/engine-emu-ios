#include "game.hpp"
// r 10226
Value f67(Value n4_8054, Value i_8046) { Globals& G = *now_; 
return ({ const Value t669[] = {get(i_8046, NM(137), SITE(541)), n4_8054, Value(0.0)}; call(G.hash_260, undefined, t669, uint32_t(3)); });
}
Value w67(const Call& c) { (void)c; const Value i_8046 = c.fn->held_()[0]; return Value(f67(c[0], i_8046)); }
// at15 12097
Value f186(Value o_8944, double a2_8945, Value view10_8938, Value box10_8935, double w_8940, Value f3_8937, Value K_8931, Value here3_8933) { Globals& G = *now_; 
double d_8946 = (num(get(o_8944, NM(353), SITE(1352))) - num(view10_8938));
(void)(d_8946 = ({ double t2033 = d_8946; (t2033 - ({ double t2032 = G.TAU9_516; (t2032 * Jround(({ double t2031 = d_8946; (t2031 / G.TAU9_516); }))); })); }));
return listed({({ Value t2038 = add(get(box10_8935, NM(7), SITE(1353)), Value((w_8940 / 2.0))); add(t2038, Value((num(f3_8937) * (truthy(({ Value t2036; t2036 = ({ const Value t2037 = get(K_8931, NM(152), SITE(1354)); if (t2037.none()) goto L2035; get(t2037, NM(15), SITE(1355)); }); L2035: t2036; })) ? d_8946 : std::tan(num(({ const Value t2034[] = {Value(d_8946), Value((-1.4)), Value(1.4)}; call(G.clamp4_256, undefined, t2034, uint32_t(3)); }))))))); }), Value(({ double t2040 = (a2_8945 * (1.0 - num(({ const Value t2039[] = {Value(std::fabs(d_8946)), Value(1.0), Value(1.3)}; call(G.ease_259, undefined, t2039, uint32_t(3)); })))); (t2040 * (1.0 - (num(get(here3_8933, NM(207), SITE(1356))) * 0.9))); }))});
}
// function 12795
Value w212(const Call& c) { (void)c;   const Value c2_9220 = c.fn->held_()[0];  const Value t2612 = listOf(c[0]); Value x_9251 = element(t2612, 0.0); Value y_9252 = element(t2612, 1.0); Value e_9253 = c[1]; 
return ({ const Value t2613 = c2_9220; const Value t2614 = element(t2613, (truthy(e_9253) ? TX(116) : TX(117))); ({ const Value t2615[] = {x_9251, add(y_9252, Value(0.4))}; call(t2614, t2613, t2615, uint32_t(2)); }); });
}
// foot8 15400
double f267(double q2_9676, Value a2_9670, Value y_9624, double W9_9628, Value m3_9622, double H6_9629, Value i_9616) { 
return ((({ Value t3647 = element(a2_9670, 1.0); (num(t3647) - (num(y_9624) - (f263((1.0 + (q2_9676 / W9_9628)), H6_9629, i_9616) * num(m3_9622)))); }) / num(m3_9622)) - 2.0);
}
// gallery 16289
Value f271(Value K_9711, Value g_9712, Value after_9713) { Globals& G = *now_; 
const Value t3699 = K_9711; needObject(t3699); Value c2_9714 = get(t3699, NM(160), SITE(2411)); Value css12_9715 = get(t3699, NM(263), SITE(2412)); Value mixc17_9716 = get(t3699, NM(264), SITE(2413)); Value L3_9717 = get(t3699, NM(192), SITE(2414)); Value world_9718 = get(t3699, NM(150), SITE(2415)); Value PX_9719 = get(t3699, NM(323), SITE(2416)); Value PY_9720 = get(t3699, NM(324), SITE(2417)); Value f3_9721 = get(t3699, NM(202), SITE(2418)); Value dz_9722 = get(t3699, NM(314), SITE(2419)); double a2_9723 = ({ Value t3700 = get(g_9712, NM(78), SITE(2420)); Jmax(num(t3700), num(get(K_9711, NM(148), SITE(2421)))); }); double b_9724 = ({ Value t3701 = get(g_9712, NM(76), SITE(2422)); Jmin(num(t3701), num(get(K_9711, NM(149), SITE(2423)))); }); Value XS_9725 = ((b_9724 > a2_9723) ? ({ const Value t3702 = K_9711; ({ const Value t3703[] = {Value(a2_9723), Value(b_9724), Value(4.0)}; invoke(t3702, NM(394), SITE(2424), t3703, uint32_t(3)); }); }) : Value(array())); double n3_9726 = (num(lengthOf(XS_9725, SITE(2425))) - 1.0); Value con_9728 = ({ const Value t3704 = L3_9717; ({ const Value t3705[] = {listed({Value(146.0), Value(144.0), Value(138.0)})}; invoke(t3704, NM(297), SITE(2426), t3705, uint32_t(1)); }); });
if (truthy(({ const bool t3706 = (b_9724 <= a2_9723); !t3706 ? Value(t3706) : after_9713; }))) {
return undefined;
}

if (!truthy(after_9713)) {
{
double z_9743 = 80.0; double m4_9744 = (num(f3_9721) / num(add(Value(z_9743), dz_9722))); double A3_9745 = (num(get(g_9712, NM(78), SITE(2427))) - 110.0); Value B13_9746 = add(get(g_9712, NM(76), SITE(2428)), Value(110.0)); Value sd_9747 = get(world_9718, NM(137), SITE(2429)); double xa_9749 = Jmax(A3_9745, (({ Value t3708 = get(K_9711, NM(78), SITE(2430)); (num(t3708) - (({ Value t3707 = get(K_9711, NM(78), SITE(2431)); (num(t3707) - num(get(K_9711, NM(148), SITE(2432)))); }) * 1.7)); }) - 30.0)); double xb_9750 = Jmin(num(B13_9746), num(add(({ Value t3710 = get(K_9711, NM(78), SITE(2433)); add(t3710, Value((({ Value t3709 = get(K_9711, NM(149), SITE(2434)); (num(t3709) - num(get(K_9711, NM(78), SITE(2435)))); }) * 1.7))); }), Value(30.0)))); double nn_9751 = Jmax(4.0, std::ceil(((xb_9750 - xa_9749) / 5.0)));
if ((xb_9750 <= xa_9749)) {
return undefined;
}
(void)({ const Value t3711 = c2_9714; invoke(t3711, NM(180), SITE(2436), nullptr, uint32_t(0)); });
{ double i_9755 = 0.0;
for (; (i_9755 <= nn_9751); (i_9755 = (i_9755 + 1.0))) {
{
double X_9756 = (xa_9749 + (((xb_9750 - xa_9749) * i_9755) / nn_9751));
(void)({ const Value t3713 = c2_9714; ({ const Value t3714[] = {({ const Value t3715[] = {Value(X_9756), Value(z_9743)}; call(PX_9719, undefined, t3715, uint32_t(2)); }), ({ const Value t3716[] = {({ Value t3717 = f272(Value(X_9756), world_9718); add(t3717, Value(f274(X_9756, A3_9745, g_9712, B13_9746, sd_9747))); }), Value(z_9743)}; call(PY_9720, undefined, t3716, uint32_t(2)); })}; invoke(t3713, NM(186), SITE(2437), t3714, uint32_t(2)); }); });
}
} }
for (Walk t3718(listed({Value(xb_9750), Value(xa_9749)})); t3718.next();) { Value X_9757 = t3718.now();
(void)({ const Value t3719 = c2_9714; ({ const Value t3720[] = {({ const Value t3721[] = {X_9757, Value(z_9743)}; call(PX_9719, undefined, t3721, uint32_t(2)); }), ({ const Value t3722[] = {Value((num(f272(X_9757, world_9718)) - 4.4)), Value(z_9743)}; call(PY_9720, undefined, t3722, uint32_t(2)); })}; invoke(t3719, NM(186), SITE(2438), t3720, uint32_t(2)); }); });
}
(void)({ const Value t3723 = c2_9714; invoke(t3723, NM(185), SITE(2439), nullptr, uint32_t(0)); });
(void)({ const Value t3725 = ({ const Value t3724[] = {get(K_9711, NM(392), SITE(2440))}; call(css12_9715, undefined, t3724, uint32_t(1)); }); set(c2_9714, NM(27), t3725, SITE(2441)); t3725; });
(void)({ const Value t3726 = c2_9714; invoke(t3726, NM(182), SITE(2442), nullptr, uint32_t(0)); });
(void)({ const Value t3729 = ({ const Value t3727[] = {({ const Value t3728[] = {get(K_9711, NM(49), SITE(2443)), get(K_9711, NM(392), SITE(2444)), Value(0.35)}; call(mixc17_9716, undefined, t3728, uint32_t(3)); }), Value(0.8)}; call(css12_9715, undefined, t3727, uint32_t(2)); }); set(c2_9714, NM(179), t3729, SITE(2445)); t3729; });
(void)({ const double t3730 = 0.9; set(c2_9714, NM(183), Value(t3730), SITE(2446)); t3730; });
(void)({ const Value t3731 = c2_9714; invoke(t3731, NM(184), SITE(2447), nullptr, uint32_t(0)); });
Value S37_9752 = made(SHAPE(37), {listed({construct(global(NM(397), SITE(2448)), nullptr, uint32_t(0)), (less(get(K_9711, NM(358), SITE(2449)), Value(0.3), 1) ? listed({Value(92.0), Value(112.0), Value(104.0)}) : listed({Value(42.0), Value(68.0), Value(50.0)}))}), listed({construct(global(NM(397), SITE(2450)), nullptr, uint32_t(0)), listed({Value(118.0), Value(116.0), Value(112.0)})})}); double G17_9753 = 6.5;
{ double i_9758 = std::floor((xa_9749 / G17_9753));
for (; ((i_9758 * G17_9753) < xb_9750); (i_9758 = (i_9758 + 1.0))) {
{
double X_9759 = (({ double t3734 = i_9758; (t3734 + (0.7 * num(({ const Value t3733[] = {sd_9747, Value(852.0), Value(i_9758)}; call(G.hash_260, undefined, t3733, uint32_t(3)); })))); }) * G17_9753); double up6_9760 = f274(X_9759, A3_9745, g_9712, B13_9746, sd_9747); Value q2_9761 = ({ const Value t3735[] = {sd_9747, Value(853.0), Value(i_9758)}; call(G.hash_260, undefined, t3735, uint32_t(3)); });
if (((up6_9760 < 5.0) || less(q2_9761, Value(0.62), 1))) {
continue;
}
Value k_9762 = (less(q2_9761, Value(0.42), 0) ? TX(119) : TX(124)); Value l_9763 = ({ Value t3737 = ({ Value t3736 = get(K_9711, NM(304), SITE(2451)); element(t3736, (equal(k_9762, TX(119)) ? TX(181) : k_9762)); }); element(t3737, double(i32(i_9758) & i32(3.0))); }); double T5_9764 = ((equal(k_9762, TX(119)) ? (5.0 + (5.0 * num(({ const Value t3738[] = {sd_9747, Value(854.0), Value(i_9758)}; call(G.hash_260, undefined, t3738, uint32_t(3)); })))) : (1.0 + (1.4 * num(({ const Value t3739[] = {sd_9747, Value(854.0), Value(i_9758)}; call(G.hash_260, undefined, t3739, uint32_t(3)); }))))) * m4_9744); double u_9765 = (0.45 + (0.55 * num(({ const Value t3740[] = {sd_9747, Value(855.0), Value(i_9758)}; call(G.hash_260, undefined, t3740, uint32_t(3)); }))));
(void)({ const Value t3741 = K_9711; ({ const Value t3742[] = {element(element(S37_9752, k_9762), 0.0), l_9763, ({ const Value t3743[] = {Value(X_9759), Value(z_9743)}; call(PX_9719, undefined, t3743, uint32_t(2)); }), add(({ const Value t3744[] = {add(f272(Value(X_9759), world_9718), Value((up6_9760 * u_9765))), Value(z_9743)}; call(PY_9720, undefined, t3744, uint32_t(2)); }), Value(2.0)), Value(T5_9764)}; invoke(t3741, NM(307), SITE(2452), t3742, uint32_t(5)); }); });
}
} }
for (Keys t3745(S37_9752); t3745.next();) { Value k_9766 = t3745.now();
{
(void)({ const Value t3750 = ({ const Value t3746[] = {({ const Value t3747[] = {({ const Value t3748 = L3_9717; ({ const Value t3749[] = {element(element(S37_9752, k_9766), 1.0)}; invoke(t3748, NM(297), SITE(2453), t3749, uint32_t(1)); }); }), get(L3_9717, NM(79), SITE(2454)), Value((0.5 * (1.0 - num(get(L3_9717, NM(293), SITE(2455))))))}; call(mixc17_9716, undefined, t3747, uint32_t(3)); })}; call(css12_9715, undefined, t3746, uint32_t(1)); }); set(c2_9714, NM(27), t3750, SITE(2456)); t3750; });
(void)({ const Value t3751 = c2_9714; ({ const Value t3752[] = {element(element(S37_9752, k_9766), 0.0)}; invoke(t3751, NM(182), SITE(2457), t3752, uint32_t(1)); }); });
(void)({ const double t3753 = 0.7; set(c2_9714, NM(183), Value(t3753), SITE(2458)); t3753; });
(void)({ const Value t3755 = ({ const Value t3754[] = {get(K_9711, NM(49), SITE(2459)), Value(0.3)}; call(css12_9715, undefined, t3754, uint32_t(2)); }); set(c2_9714, NM(179), t3755, SITE(2460)); t3755; });
(void)({ const Value t3756 = c2_9714; ({ const Value t3757[] = {element(element(S37_9752, k_9766), 0.0)}; invoke(t3756, NM(184), SITE(2461), t3757, uint32_t(1)); }); });
}
}
if ((b_9724 <= a2_9723)) {
return undefined;
}
(void)f273(37.0, 0.0, 37.0, 5.4, ({ const Value t3758[] = {con_9728, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.55)}; call(mixc17_9716, undefined, t3758, uint32_t(3)); }), undefined, c2_9714, n3_9726, XS_9725, PX_9719, PY_9720, css12_9715, K_9711, world_9718);
(void)f273(37.0, 5.4, 27.6, 5.3, ({ const Value t3759[] = {con_9728, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.68)}; call(mixc17_9716, undefined, t3759, uint32_t(3)); }), Value(false), c2_9714, n3_9726, XS_9725, PX_9719, PY_9720, css12_9715, K_9711, world_9718);
if (less(get(L3_9717, NM(224), SITE(2462)), Value(0.01), 1)) {
{
(void)({ const Value t3761 = ({ const Value t3760[] = {listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.8 * num(get(L3_9717, NM(224), SITE(2463)))))}; call(css12_9715, undefined, t3760, uint32_t(2)); }); set(c2_9714, NM(27), t3761, SITE(2464)); t3761; });
{ double X_9767 = (std::ceil((a2_9723 / 12.0)) * 12.0);
for (; (X_9767 < b_9724); (void)(X_9767 = (X_9767 + 12.0))) {
(void)({ const Value t3763 = c2_9714; ({ const Value t3764[] = {({ const Value t3765[] = {Value(X_9767), Value(34.0)}; call(PX_9719, undefined, t3765, uint32_t(2)); }), ({ const Value t3766[] = {add(f272(Value(X_9767), world_9718), Value(5.1)), Value(34.0)}; call(PY_9720, undefined, t3766, uint32_t(2)); }), Value(5.0), Value(1.4)}; invoke(t3763, NM(46), SITE(2465), t3764, uint32_t(4)); }); });
} }
}
}
return undefined;
}
}
(void)f273(27.4, 5.3, 27.4, 6.3, con_9728, undefined, c2_9714, n3_9726, XS_9725, PX_9719, PY_9720, css12_9715, K_9711, world_9718);
(void)f273(27.4, 6.3, 40.0, 8.2, (less(get(K_9711, NM(358), SITE(2469)), Value(0.2), 1) ? ({ const Value t3767[] = {get(L3_9717, NM(79), SITE(2466)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L3_9717, NM(293), SITE(2467))))))}; call(mixc17_9716, undefined, t3767, uint32_t(3)); }) : ({ const Value t3768 = L3_9717; ({ const Value t3769[] = {listed({Value(105.0), Value(115.0), Value(77.0)})}; invoke(t3768, NM(297), SITE(2468), t3769, uint32_t(1)); }); })), undefined, c2_9714, n3_9726, XS_9725, PX_9719, PY_9720, css12_9715, K_9711, world_9718);
double m3_9730 = (num(f3_9721) / num(add(Value(27.4), dz_9722))); double blur3_9731 = ((num(get(K_9711, NM(398), SITE(2470))) * m3_9730) * 0.5);
(void)({ const Value t3773 = ({ const Value t3770[] = {({ const Value t3771[] = {con_9728, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.1)}; call(mixc17_9716, undefined, t3771, uint32_t(3)); }), Value((1.0 - (0.45 * num(({ const Value t3772[] = {Value((blur3_9731 / 20.0))}; call(G.clamp4_256, undefined, t3772, uint32_t(1)); })))))}; call(css12_9715, undefined, t3770, uint32_t(2)); }); set(c2_9714, NM(27), t3773, SITE(2471)); t3773; });
(void)({ const Value t3774 = get(K_9711, NM(269), SITE(2472)); set(c2_9714, NM(179), t3774, SITE(2473)); t3774; });
(void)({ const double t3775 = 0.8; set(c2_9714, NM(183), Value(t3775), SITE(2474)); t3775; });
{ double X_9768 = (std::ceil((a2_9723 / 7.0)) * 7.0);
for (; (X_9768 <= b_9724); (void)(X_9768 = (X_9768 + 7.0))) {
{
Value x_9769 = ({ const Value t3777[] = {Value(X_9768), Value(27.4)}; call(PX_9719, undefined, t3777, uint32_t(2)); }); Value y_9770 = ({ const Value t3778[] = {f272(Value(X_9768), world_9718), Value(27.4)}; call(PY_9720, undefined, t3778, uint32_t(2)); }); double w_9771 = ((0.42 * m3_9730) + blur3_9731);
(void)({ const Value t3779 = c2_9714; invoke(t3779, NM(180), SITE(2475), nullptr, uint32_t(0)); });
(void)({ const Value t3780 = c2_9714; ({ const Value t3781[] = {Value((num(x_9769) - (w_9771 / 2.0))), Value((num(y_9770) - (5.3 * m3_9730))), Value(w_9771), Value((5.3 * m3_9730))}; invoke(t3780, NM(245), SITE(2476), t3781, uint32_t(4)); }); });
(void)({ const Value t3782 = c2_9714; invoke(t3782, NM(182), SITE(2477), nullptr, uint32_t(0)); });
if ((blur3_9731 < 5.0)) {
(void)({ const Value t3783 = c2_9714; invoke(t3783, NM(184), SITE(2478), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
Value w271(const Call& c) { (void)c;  return Value(f271(c[0], c[1], c[2])); }
// strip5 16292
Value f273(double z1_9733, double h1_9734, double z2_9735, double h22_9736, Value col_9737, Value line9_9738, Value c2_9714, double n3_9726, Value XS_9725, Value PX_9719, Value PY_9720, Value css12_9715, Value K_9711, Value world_9718) { if (missing(line9_9738)) line9_9738 = Value(true); 
(void)({ const Value t3786 = c2_9714; invoke(t3786, NM(180), SITE(2480), nullptr, uint32_t(0)); });
{ double i_9739 = 0.0;
for (; (i_9739 <= n3_9726); (i_9739 = (i_9739 + 1.0))) {
{
Value X_9740 = element(XS_9725, i_9739);
(void)({ const Value t3788 = c2_9714; ({ const Value t3789[] = {({ const Value t3790[] = {X_9740, Value(z1_9733)}; call(PX_9719, undefined, t3790, uint32_t(2)); }), ({ const Value t3791[] = {add(f272(X_9740, world_9718), Value(h1_9734)), Value(z1_9733)}; call(PY_9720, undefined, t3791, uint32_t(2)); })}; invoke(t3788, NM(186), SITE(2481), t3789, uint32_t(2)); }); });
}
} }
{ double i_9741 = n3_9726;
for (; (i_9741 >= 0.0); (i_9741 = (i_9741 - 1.0))) {
{
Value X_9742 = element(XS_9725, i_9741);
(void)({ const Value t3793 = c2_9714; ({ const Value t3794[] = {({ const Value t3795[] = {X_9742, Value(z2_9735)}; call(PX_9719, undefined, t3795, uint32_t(2)); }), ({ const Value t3796[] = {add(f272(X_9742, world_9718), Value(h22_9736)), Value(z2_9735)}; call(PY_9720, undefined, t3796, uint32_t(2)); })}; invoke(t3793, NM(186), SITE(2482), t3794, uint32_t(2)); }); });
}
} }
(void)({ const Value t3797 = c2_9714; invoke(t3797, NM(185), SITE(2483), nullptr, uint32_t(0)); });
(void)({ const Value t3799 = ({ const Value t3798[] = {col_9737}; call(css12_9715, undefined, t3798, uint32_t(1)); }); set(c2_9714, NM(27), t3799, SITE(2484)); t3799; });
(void)({ const Value t3800 = c2_9714; invoke(t3800, NM(182), SITE(2485), nullptr, uint32_t(0)); });
if (truthy(line9_9738)) {
{
(void)({ const Value t3801 = get(K_9711, NM(269), SITE(2486)); set(c2_9714, NM(179), t3801, SITE(2487)); t3801; });
(void)({ const double t3802 = 0.9; set(c2_9714, NM(183), Value(t3802), SITE(2488)); t3802; });
(void)({ const Value t3803 = c2_9714; invoke(t3803, NM(184), SITE(2489), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ROUND2 21467
Value f503(double s2_11046, double u_11047) { 
return listed({Value(0.0), Value(u_11047), Value((s2_11046 * std::sqrt((1.0 - (u_11047 * u_11047)))))});
}
// vent2 23184
Value f545(Value c2_11463, Value q2_11464, Value A3_11465, Value sun_11466, bool fine_11467) { 
const Value t6668 = listOf(get(q2_11464, NM(127), SITE(4172))); Value x02_11468 = element(t6668, 0.0); Value y02_11469 = element(t6668, 1.0); Value x12_11470 = element(t6668, 2.0); Value y12_11471 = element(t6668, 3.0); double w_11472 = (num(x12_11470) - num(x02_11468)); double h4_11473 = (num(y12_11471) - num(y02_11469)); double a2_11474 = ((num(({ const Value t6669 = get(q2_11464, NM(126), SITE(4173)); truthy(t6669) ? t6669 : Value(0.0); })) * M_PI) / 180.0); double ux_11475 = std::cos(a2_11474); double uy_11476 = std::sin(a2_11474); double r_11477 = (((std::fabs(ux_11475) * w_11472) + (std::fabs(uy_11476) * h4_11473)) / 2.0); double X_11478 = (num(add(x02_11468, x12_11470)) / 2.0); double Y_11479 = (num(add(y02_11469, y12_11471)) / 2.0);
(void)({ const Value t6670 = c2_11463; invoke(t6670, NM(35), SITE(4174), nullptr, uint32_t(0)); });
(void)({ const Value t6671 = A3_11465; set(c2_11463, NM(30), t6671, SITE(4175)); t6671; });
if (equal(get(q2_11464, NM(57), SITE(4176)), TX(292))) {
{
Value g2_11486 = ({ const Value t6672 = c2_11463; ({ const Value t6673[] = {Value((X_11478 - (ux_11475 * r_11477))), Value((Y_11479 - (uy_11476 * r_11477))), Value((X_11478 + (ux_11475 * r_11477))), Value((Y_11479 + (uy_11476 * r_11477)))}; invoke(t6672, NM(295), SITE(4177), t6673, uint32_t(4)); }); });
(void)({ const Value t6674 = g2_11486; ({ const Value t6675[] = {Value(0.0), f546(Value(0.0))}; invoke(t6674, NM(45), SITE(4178), t6675, uint32_t(2)); }); });
(void)({ const Value t6676 = g2_11486; ({ const Value t6677[] = {Value(0.5), f546(Value(0.22))}; invoke(t6676, NM(45), SITE(4179), t6677, uint32_t(2)); }); });
(void)({ const Value t6678 = g2_11486; ({ const Value t6679[] = {Value(1.0), f546(get(q2_11464, NM(164), SITE(4180)))}; invoke(t6678, NM(45), SITE(4181), t6679, uint32_t(2)); }); });
(void)({ const Value t6680 = g2_11486; set(c2_11463, NM(27), t6680, SITE(4182)); t6680; });
(void)({ const Value t6681 = c2_11463; ({ const Value t6682[] = {get(q2_11464, NM(254), SITE(4183))}; invoke(t6681, NM(182), SITE(4184), t6682, uint32_t(1)); }); });
(void)({ const Value t6683 = c2_11463; invoke(t6683, NM(40), SITE(4185), nullptr, uint32_t(0)); });
return undefined;
}
}
Value g_11481 = (equal(get(q2_11464, NM(57), SITE(4188)), TX(293)) ? ({ const Value t6684 = c2_11463; ({ const Value t6685[] = {Value((X_11478 - (ux_11475 * r_11477))), Value((Y_11479 - (uy_11476 * r_11477))), Value((X_11478 + (ux_11475 * r_11477))), Value((Y_11479 + (uy_11476 * r_11477)))}; invoke(t6684, NM(295), SITE(4186), t6685, uint32_t(4)); }); }) : ({ const Value t6686 = c2_11463; ({ const Value t6687[] = {Value(0.0), y12_11471, Value(0.0), y02_11469}; invoke(t6686, NM(295), SITE(4187), t6687, uint32_t(4)); }); }));
if (equal(get(q2_11464, NM(57), SITE(4189)), TX(293))) {
{
Value m3_11487 = get(q2_11464, NM(265), SITE(4190));
(void)({ const Value t6688 = g_11481; ({ const Value t6689[] = {Value(0.0), f546(Value(((fine_11467 ? 0.1 : 0.3) * num(m3_11487))))}; invoke(t6688, NM(45), SITE(4191), t6689, uint32_t(2)); }); });
(void)({ const Value t6690 = g_11481; ({ const Value t6691[] = {Value((num(get(q2_11464, NM(164), SITE(4192))) * 0.55)), f546(Value(((fine_11467 ? 0.34 : 0.5) * num(m3_11487))))}; invoke(t6690, NM(45), SITE(4193), t6691, uint32_t(2)); }); });
(void)({ const Value t6692 = g_11481; ({ const Value t6693[] = {Value((num(get(q2_11464, NM(164), SITE(4194))) * 0.9)), f546(Value((0.72 * num(m3_11487))))}; invoke(t6692, NM(45), SITE(4195), t6693, uint32_t(2)); }); });
(void)({ const Value t6694 = g_11481; ({ const Value t6695[] = {({ Value t6696 = get(q2_11464, NM(164), SITE(4196)); add(t6696, Value(((1.0 - num(get(q2_11464, NM(164), SITE(4197)))) * 0.25))); }), f546(Value((0.96 * num(m3_11487))))}; invoke(t6694, NM(45), SITE(4198), t6695, uint32_t(2)); }); });
(void)({ const Value t6697 = g_11481; ({ const Value t6698[] = {Value(1.0), f546(m3_11487)}; invoke(t6697, NM(45), SITE(4199), t6698, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t6699 = g_11481; ({ const Value t6700[] = {Value(0.0), f546(Value(1.0))}; invoke(t6699, NM(45), SITE(4200), t6700, uint32_t(2)); }); });
(void)({ const Value t6701 = g_11481; ({ const Value t6702[] = {Value(0.6), f546(Value(0.97))}; invoke(t6701, NM(45), SITE(4201), t6702, uint32_t(2)); }); });
(void)({ const Value t6703 = g_11481; ({ const Value t6704[] = {Value(1.0), f546(Value((fine_11467 ? 0.9 : 0.97)))}; invoke(t6703, NM(45), SITE(4202), t6704, uint32_t(2)); }); });
}
}
(void)({ const Value t6705 = g_11481; set(c2_11463, NM(27), t6705, SITE(4203)); t6705; });
(void)({ const Value t6706 = c2_11463; ({ const Value t6707[] = {get(q2_11464, NM(254), SITE(4204))}; invoke(t6706, NM(182), SITE(4205), t6707, uint32_t(1)); }); });
if (!fine_11467) {
{
(void)({ const Value t6708 = c2_11463; invoke(t6708, NM(40), SITE(4206), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t6709 = c2_11463; invoke(t6709, NM(35), SITE(4207), nullptr, uint32_t(0)); });
(void)({ const Value t6710 = c2_11463; ({ const Value t6711[] = {get(q2_11464, NM(254), SITE(4208))}; invoke(t6710, NM(317), SITE(4209), t6711, uint32_t(1)); }); });
Value t_11483 = get(q2_11464, NM(153), SITE(4210));
if (equal(get(q2_11464, NM(57), SITE(4211)), TX(294))) {
{
{ double n3_11492 = 0.0;
for (; ({ double t6713 = n3_11492; less(Value(t6713), get(q2_11464, NM(146), SITE(4212)), 0); }); (n3_11492 = (n3_11492 + 1.0))) {
{
Value y_11493 = add(y02_11469, Value(({ double t6714 = (h4_11473 * (n3_11492 + 0.5)); (t6714 / num(get(q2_11464, NM(146), SITE(4213)))); }))); double z_11494 = Jmin(num(t_11483), ((h4_11473 / num(get(q2_11464, NM(146), SITE(4214)))) * 0.5)); Value b_11495 = ({ const Value t6715 = c2_11463; ({ const Value t6716[] = {Value(0.0), add(y_11493, Value((z_11494 / 2.0))), Value(0.0), Value((num(y_11493) - (z_11494 / 2.0)))}; invoke(t6715, NM(295), SITE(4215), t6716, uint32_t(4)); }); });
(void)({ const Value t6717 = b_11495; ({ const Value t6718[] = {Value(0.0), TX(295)}; invoke(t6717, NM(45), SITE(4216), t6718, uint32_t(2)); }); });
(void)({ const Value t6719 = b_11495; ({ const Value t6720[] = {Value(0.3), TX(296)}; invoke(t6719, NM(45), SITE(4217), t6720, uint32_t(2)); }); });
(void)({ const Value t6721 = b_11495; ({ const Value t6722[] = {Value(1.0), TX(297)}; invoke(t6721, NM(45), SITE(4218), t6722, uint32_t(2)); }); });
(void)({ const Value t6723 = b_11495; set(c2_11463, NM(27), t6723, SITE(4219)); t6723; });
(void)({ const Value t6724 = c2_11463; ({ const Value t6725[] = {Value((num(x02_11468) - 1.0)), Value((num(y_11493) - (z_11494 / 2.0))), Value((w_11472 + 2.0)), Value(z_11494)}; invoke(t6724, NM(46), SITE(4220), t6725, uint32_t(4)); }); });
}
} }
(void)({ double t6726 = ((-num(t_11483)) * 0.8); f547(0.0, t6726, f546(Value(0.6)), MISSING, c2_11463, A3_11465, q2_11464); });
}
} else {
if (equal(get(q2_11464, NM(57), SITE(4221)), TX(293))) {
{
(void)({ double t6727 = ((-num(t_11483)) * 1.5); f547(0.0, t6727, f546(Value(0.2)), MISSING, c2_11463, A3_11465, q2_11464); });
(void)({ double t6728 = ((-num(t_11483)) * 0.8); f547(0.0, t6728, f546(Value(0.42)), MISSING, c2_11463, A3_11465, q2_11464); });
Value s2_11496 = ({ const Value t6729 = c2_11463; ({ const Value t6730[] = {Value((X_11478 - (ux_11475 * r_11477))), Value((Y_11479 - (uy_11476 * r_11477))), Value((X_11478 + (ux_11475 * r_11477))), Value((Y_11479 + (uy_11476 * r_11477)))}; invoke(t6729, NM(295), SITE(4222), t6730, uint32_t(4)); }); });
(void)({ const Value t6731 = s2_11496; ({ const Value t6732[] = {Value(0.0), glue({TX(94), sun_11466, TX(298)})}; invoke(t6731, NM(45), SITE(4223), t6732, uint32_t(2)); }); });
(void)({ const Value t6733 = s2_11496; ({ const Value t6734[] = {Value((num(get(q2_11464, NM(164), SITE(4224))) * 0.7)), glue({TX(94), sun_11466, TX(299)})}; invoke(t6733, NM(45), SITE(4225), t6734, uint32_t(2)); }); });
(void)({ const Value t6735 = s2_11496; ({ const Value t6736[] = {Value(Jmin(1.0, num(add(get(q2_11464, NM(164), SITE(4226)), Value(0.12))))), glue({TX(94), sun_11466, TX(300)})}; invoke(t6735, NM(45), SITE(4227), t6736, uint32_t(2)); }); });
(void)({ const Value t6737 = s2_11496; ({ const Value t6738[] = {Value(1.0), glue({TX(94), sun_11466, TX(301)})}; invoke(t6737, NM(45), SITE(4228), t6738, uint32_t(2)); }); });
(void)f547(0.0, (num(t_11483) * 0.75), s2_11496, MISSING, c2_11463, A3_11465, q2_11464);
}
} else {
{
Value s2_11497 = ({ const Value t6739 = c2_11463; ({ const Value t6740[] = {Value(0.0), y12_11471, Value(0.0), y02_11469}; invoke(t6739, NM(295), SITE(4229), t6740, uint32_t(4)); }); });
(void)({ const Value t6741 = s2_11497; ({ const Value t6742[] = {Value(0.0), TX(302)}; invoke(t6741, NM(45), SITE(4230), t6742, uint32_t(2)); }); });
(void)({ const Value t6743 = s2_11497; ({ const Value t6744[] = {Value(1.0), TX(303)}; invoke(t6743, NM(45), SITE(4231), t6744, uint32_t(2)); }); });
(void)({ double t6745 = (num(t_11483) * 0.8); f547(t6745, (num(t_11483) * 0.55), s2_11497, MISSING, c2_11463, A3_11465, q2_11464); });
(void)({ double t6746 = (num(t_11483) * 0.28); double t6747 = (num(t_11483) * 0.2); f547(t6746, t6747, f546(Value(0.35)), MISSING, c2_11463, A3_11465, q2_11464); });
}
}
}
(void)({ const Value t6748 = c2_11463; invoke(t6748, NM(40), SITE(4232), nullptr, uint32_t(0)); });
(void)({ const Value t6749 = c2_11463; invoke(t6749, NM(35), SITE(4233), nullptr, uint32_t(0)); });
(void)({ const Value t6750 = c2_11463; ({ const Value t6751[] = {get(q2_11464, NM(143), SITE(4234)), TX(284)}; invoke(t6750, NM(317), SITE(4235), t6751, uint32_t(2)); }); });
(void)({ const Value t6752 = TX(91); set(c2_11463, NM(177), t6752, SITE(4236)); t6752; });
Value e_11484 = ({ const Value t6753 = c2_11463; ({ const Value t6754[] = {Value(0.0), y12_11471, Value(0.0), y02_11469}; invoke(t6753, NM(295), SITE(4237), t6754, uint32_t(4)); }); });
(void)({ const Value t6755 = e_11484; ({ const Value t6756[] = {Value(0.0), f546(Value(0.55))}; invoke(t6755, NM(45), SITE(4238), t6756, uint32_t(2)); }); });
(void)({ const Value t6757 = e_11484; ({ const Value t6758[] = {Value(0.35), f546(Value(0.22))}; invoke(t6757, NM(45), SITE(4239), t6758, uint32_t(2)); }); });
(void)({ const Value t6759 = e_11484; ({ const Value t6760[] = {Value(0.6), glue({TX(94), sun_11466, TX(300)})}; invoke(t6759, NM(45), SITE(4240), t6760, uint32_t(2)); }); });
(void)({ const Value t6761 = e_11484; ({ const Value t6762[] = {Value(1.0), glue({TX(94), sun_11466, TX(304)})}; invoke(t6761, NM(45), SITE(4241), t6762, uint32_t(2)); }); });
(void)({ const Value t6763 = e_11484; set(c2_11463, NM(179), t6763, SITE(4242)); t6763; });
(void)({ const double t6764 = Jmin(1.1, (0.4 + (num(t_11483) * 0.5))); set(c2_11463, NM(183), Value(t6764), SITE(4243)); t6764; });
(void)({ const Value t6765 = c2_11463; ({ const Value t6766[] = {get(q2_11464, NM(254), SITE(4244))}; invoke(t6765, NM(184), SITE(4245), t6766, uint32_t(1)); }); });
(void)({ const Value t6767 = c2_11463; invoke(t6767, NM(40), SITE(4246), nullptr, uint32_t(0)); });
(void)({ const Value t6768 = c2_11463; invoke(t6768, NM(40), SITE(4247), nullptr, uint32_t(0)); });
return undefined;
}
// curve8 25805
Value f568(Value pts3_11668, Value loop2_11669, Value go4_11618, Value p_11608) { 
Value n3_11670 = lengthOf(pts3_11668, SITE(4501));
if (!truthy(n3_11670)) {
return undefined;
}
Value m3_11672 = (truthy(loop2_11669) ? n3_11670 : Value((num(n3_11670) - 1.0)));

Value s2_11674 = element(pts3_11668, 0.0);
if (truthy(({ const Value t7111 = loop2_11669; !truthy(t7111) ? t7111 : get(s2_11674, NM(158), SITE(4502)); }))) {
{
Value e_11682 = f569((num(n3_11670) - 1.0), loop2_11669, pts3_11668, n3_11670); double f3_11683 = ({ double t7114 = ({ Value t7112 = get(s2_11674, NM(8), SITE(4503)); (num(t7112) - num(get(e_11682, NM(8), SITE(4504)))); }); std::atan2(t7114, ({ Value t7113 = get(s2_11674, NM(7), SITE(4505)); (num(t7113) - num(get(e_11682, NM(7), SITE(4506)))); })); }); double g_11684 = (({ double t7117 = ({ Value t7115 = get(f569(1.0, loop2_11669, pts3_11668, n3_11670), NM(8), SITE(4507)); (num(t7115) - num(get(s2_11674, NM(8), SITE(4508)))); }); std::atan2(t7117, ({ Value t7116 = get(f569(1.0, loop2_11669, pts3_11668, n3_11670), NM(7), SITE(4509)); (num(t7116) - num(get(s2_11674, NM(7), SITE(4510)))); })); }) - f3_11683);
(void)({ Arr* t7118 = array(1); spread(t7118, ({ Value t7127 = f569(1.0, loop2_11669, pts3_11668, n3_11670); f570(s2_11674, t7127, ({ double t7125 = (num(get(s2_11674, NM(158), SITE(4511))) * std::fabs(std::tan((std::atan2(std::sin(g_11684), std::cos(g_11684)) / 2.0)))); double t7126 = (0.5 * ({ double t7121 = ({ Value t7119 = get(f569(1.0, loop2_11669, pts3_11668, n3_11670), NM(7), SITE(4512)); (num(t7119) - num(get(s2_11674, NM(7), SITE(4513)))); }); Jhypot(t7121, ({ Value t7120 = get(f569(1.0, loop2_11669, pts3_11668, n3_11670), NM(8), SITE(4514)); (num(t7120) - num(get(s2_11674, NM(8), SITE(4515)))); })); })); Jmin(Jmin(t7125, t7126), (0.5 * ({ double t7124 = ({ Value t7122 = get(e_11682, NM(7), SITE(4516)); (num(t7122) - num(get(s2_11674, NM(7), SITE(4517)))); }); Jhypot(t7124, ({ Value t7123 = get(e_11682, NM(8), SITE(4518)); (num(t7123) - num(get(s2_11674, NM(8), SITE(4519)))); })); }))); })); })); const Value t7118r = call(go4_11618, undefined, t7118->a, uint32_t(t7118->n)); keep(t7118); t7118r; });
}
} else {
(void)({ const Value t7128[] = {get(s2_11674, NM(7), SITE(4520)), get(s2_11674, NM(8), SITE(4521))}; call(go4_11618, undefined, t7128, uint32_t(2)); });
}
double i_11675 = 0.0;
if (truthy(({ const Value t7132 = ({ const Value t7129 = loop2_11669; !truthy(t7129) ? t7129 : Value(!truthy(get(s2_11674, NM(160), SITE(4522)))); }); !truthy(t7132) ? t7132 : Value(!truthy(({ const Value t7130 = pts3_11668; ({ const Value t7131[] = {Value(function(w571, "", 1, {}, 2))}; invoke(t7130, NM(56), SITE(4523), t7131, uint32_t(1)); }); }))); }))) {
{
(void)f561(p_11608, ({ Arr* t7133 = array(2); spread(t7133, pts3_11668); t7133->push(s2_11674); Value{t7133}; }), Value(true));
return undefined;
}
}
if (truthy(({ const Value t7134 = loop2_11669; !truthy(t7134) ? t7134 : Value(!truthy(get(s2_11674, NM(160), SITE(4524)))); }))) {
{
while (!truthy(get(element(pts3_11668, i_11675), NM(160), SITE(4525)))) {
(i_11675 = (i_11675 + 1.0));
}
(void)({ const Value t7135 = p_11608; ({ const Value t7136[] = {get(element(pts3_11668, i_11675), NM(7), SITE(4526)), get(element(pts3_11668, i_11675), NM(8), SITE(4527))}; invoke(t7135, NM(187), SITE(4528), t7136, uint32_t(2)); }); });
}
}
{ Value e_11686 = add(Value(i_11675), m3_11672);
for (; less(Value(i_11675), e_11686, 0); ) {
{
Value a2_11687 = f569(i_11675, loop2_11669, pts3_11668, n3_11670); Value b_11688 = f569((i_11675 + 1.0), loop2_11669, pts3_11668, n3_11670); Value nxt_11689 = (truthy(({ const Value t7138 = loop2_11669; truthy(t7138) ? t7138 : Value(less(Value((i_11675 + 2.0)), n3_11670, 0)); })) ? f569((i_11675 + 2.0), loop2_11669, pts3_11668, n3_11670) : null);
if (truthy(get(b_11688, NM(127), SITE(4529)))) {
{
(void)f562(p_11608, a2_11687, b_11688);
(i_11675 = (i_11675 + 1.0));
continue;
}
}
if (truthy(({ const Value t7139 = get(a2_11687, NM(160), SITE(4530)); !truthy(t7139) ? t7139 : get(b_11688, NM(160), SITE(4531)); }))) {
{
if (truthy(({ const Value t7140 = get(b_11688, NM(158), SITE(4532)); !truthy(t7140) ? t7140 : nxt_11689; }))) {
{
double f3_11691 = ({ double t7143 = ({ Value t7141 = get(b_11688, NM(8), SITE(4533)); (num(t7141) - num(get(a2_11687, NM(8), SITE(4534)))); }); std::atan2(t7143, ({ Value t7142 = get(b_11688, NM(7), SITE(4535)); (num(t7142) - num(get(a2_11687, NM(7), SITE(4536)))); })); });
double g_11692 = (({ double t7146 = ({ Value t7144 = get(nxt_11689, NM(8), SITE(4537)); (num(t7144) - num(get(b_11688, NM(8), SITE(4538)))); }); std::atan2(t7146, ({ Value t7145 = get(nxt_11689, NM(7), SITE(4539)); (num(t7145) - num(get(b_11688, NM(7), SITE(4540)))); })); }) - f3_11691);
(void)(g_11692 = ({ double t7147 = std::sin(g_11692); std::atan2(t7147, std::cos(g_11692)); }));
double m4_11693 = ({ double t7155 = ({ Value t7148 = get(b_11688, NM(158), SITE(4541)); (num(t7148) * std::fabs(std::tan((g_11692 / 2.0)))); }); double t7156 = (0.5 * ({ double t7151 = ({ Value t7149 = get(b_11688, NM(7), SITE(4542)); (num(t7149) - num(get(a2_11687, NM(7), SITE(4543)))); }); Jhypot(t7151, ({ Value t7150 = get(b_11688, NM(8), SITE(4544)); (num(t7150) - num(get(a2_11687, NM(8), SITE(4545)))); })); })); Jmin(Jmin(t7155, t7156), (0.5 * ({ double t7154 = ({ Value t7152 = get(nxt_11689, NM(7), SITE(4546)); (num(t7152) - num(get(b_11688, NM(7), SITE(4547)))); }); Jhypot(t7154, ({ Value t7153 = get(nxt_11689, NM(8), SITE(4548)); (num(t7153) - num(get(b_11688, NM(8), SITE(4549)))); })); }))); }); const Value t7157 = listOf(f570(b_11688, a2_11687, m4_11693)); Value x_11694 = element(t7157, 0.0); Value y_11695 = element(t7157, 1.0); const Value t7158 = listOf(f570(b_11688, nxt_11689, m4_11693)); Value u_11696 = element(t7158, 0.0); Value v_11697 = element(t7158, 1.0);
(void)({ const Value t7159 = p_11608; ({ const Value t7160[] = {x_11694, y_11695}; invoke(t7159, NM(186), SITE(4550), t7160, uint32_t(2)); }); });
(void)({ Value t7161 = made(SHAPE(93), {x_11694, y_11695}); f562(p_11608, t7161, made(SHAPE(94), {u_11696, v_11697, Value(std::tan((g_11692 / 4.0)))})); });
}
} else {
(void)({ const Value t7162 = p_11608; ({ const Value t7163[] = {get(b_11688, NM(7), SITE(4551)), get(b_11688, NM(8), SITE(4552))}; invoke(t7162, NM(186), SITE(4553), t7163, uint32_t(2)); }); });
}
(i_11675 = (i_11675 + 1.0));
continue;
}
}
Value run10_11690 = listed({a2_11687});
do {
(void)({ const Value t7164 = run10_11690; ({ const Value t7165[] = {f569((i_11675 = (i_11675 + 1.0)), loop2_11669, pts3_11668, n3_11670)}; invoke(t7164, NM(2), SITE(4554), t7165, uint32_t(1)); }); });
} while ((less(Value(i_11675), e_11686, 0) && !truthy(get(f569(i_11675, loop2_11669, pts3_11668, n3_11670), NM(160), SITE(4555)))));
(void)f561(p_11608, run10_11690, undefined);
}
} }
return undefined;
}
// function 27919
Value w697(const Call& c) { Globals& G = *now_; (void)c;   const double id_12519 = num(c.fn->held_()[0]); const Value c2_12514 = c.fn->held_()[1]; const Value T5_12517 = c.fn->held_()[2]; const Value look7_12518 = c.fn->held_()[3];  Value p_12521 = c[0]; Value i_12522 = c[1]; 
if (less(({ const Value t9617[] = {Value(id_12519), Value(56.0), i_12522}; call(G.hash_260, undefined, t9617, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ Value t9619 = element(p_12521, 0.0); Value t9620 = element(p_12521, 1.0); Value t9621 = add(Value((id_12519 * 7.0)), i_12522); f695(c2_12514, T5_12517, t9619, t9620, t9621, look7_12518, made(SHAPE(107), {({ const Value t9618 = element(p_12521, 2.0); !t9618.none() ? t9618 : Value(2.0); })})); });
}
return undefined;
}
// at15 27955
Value f700(double e_12548, Value R5_12529, double turn6_12532) { Globals& G = *now_; 
return (truthy(get(R5_12529, NM(722), SITE(6404))) ? listed({({ Value t9707 = element(get(R5_12529, NM(722), SITE(6399)), 0.0); add(t9707, Value(({ Value t9706 = ({ const Value t9705[] = {Value((turn6_12532 + e_12548))}; call(G.cos_999, undefined, t9705, uint32_t(1)); }); (num(t9706) * num(element(get(R5_12529, NM(722), SITE(6400)), 2.0))); }))); }), ({ Value t9710 = element(get(R5_12529, NM(722), SITE(6401)), 1.0); add(t9710, Value(({ Value t9709 = ({ const Value t9708[] = {Value((turn6_12532 + e_12548))}; call(G.sin_998, undefined, t9708, uint32_t(1)); }); (num(t9709) * num(element(get(R5_12529, NM(722), SITE(6402)), 2.0))); }))); })}) : get(R5_12529, NM(209), SITE(6403)));
}
// bone0 33392
Value f776(Value p_13245, double T5_13246, Value col_13247, Value c2_13159, double w_13166) { Globals& G = *now_; 
(void)({ const Value t11333 = c2_13159; invoke(t11333, NM(180), SITE(7729), nullptr, uint32_t(0)); });
(void)({ const Value t11334 = p_13245; ({ const Value t11335[] = {Value(function(w777, "", 2, {c2_13159}, 2))}; invoke(t11334, NM(21), SITE(7730), t11335, uint32_t(1)); }); });
(void)({ const Value t11336 = col_13247; set(c2_13159, NM(179), t11336, SITE(7731)); t11336; });
(void)({ const Value t11338 = ({ const Value t11337[] = {Value(T5_13246), Value((0.8 * w_13166))}; call(G.max2_1195, undefined, t11337, uint32_t(2)); }); set(c2_13159, NM(183), t11338, SITE(7732)); t11338; });
(void)({ const Value t11339 = c2_13159; invoke(t11339, NM(184), SITE(7733), nullptr, uint32_t(0)); });
return undefined;
}
// foil 33845
Value w803(const Call& c) { (void)c;   const Value area5_13330 = c.fn->held_()[0]; const Value x_13335 = c.fn->held_()[1]; const Value y_13336 = c.fn->held_()[2]; const Value tint4_13327 = c.fn->held_()[3]; const Value it_13337 = c.fn->held_()[4]; const Value S37_13332 = c.fn->held_()[5]; const Value c2_13324 = c.fn->held_()[6]; const Value w_13325 = c.fn->held_()[7]; const Value line9_13328 = c.fn->held_()[8];   
(void)({ const Value t11761[] = {listed({listed({Value((num(x_13335) - 0.06)), Value((num(y_13336) - 0.05))}), listed({add(x_13335, Value(0.1)), Value((num(y_13336) - 0.06))}), listed({add(x_13335, Value(0.09)), add(y_13336, Value(0.07))}), listed({Value((num(x_13335) - 0.05)), add(y_13336, Value(0.08))})}), ({ const Value t11762[] = {TX(674)}; call(tint4_13327, undefined, t11762, uint32_t(1)); })}; call(area5_13330, undefined, t11761, uint32_t(2)); });
(void)({ double t11763 = (num(x_13335) - 0.035); f795(Value(t11763), Value((num(y_13336) - 0.02)), 0.1, 0.055, it_13337, Value(false), area5_13330); });
(void)({ Value t11764 = add(x_13335, Value(0.03)); f798(t11764, add(y_13336, Value(0.07)), S37_13332, tint4_13327, c2_13324, w_13325, line9_13328); });
return undefined;
}
// locks2 34819
Value f910(Value l_13638, double len2_13639, double gap3_13640, Box* c2_13416) { Globals& G = *now_; 
double n3_13641 = 0.0;
{ double i_13642 = 0.0;
for (; ({ double t12974 = (i_13642 + 1.0); less(Value(t12974), lengthOf(l_13638, SITE(8569)), 0); }); (i_13642 = (i_13642 + 1.0))) {
{
const Value t12975 = listOf(listed({element(l_13638, i_13642), element(l_13638, (i_13642 + 1.0))})); Value a2_13643 = element(t12975, 0.0); Value b_13644 = element(t12975, 1.0); Value k2_13645 = ({ const Value t12976[] = {Value(1.0), Value(Jround((num(({ const Value t12977[] = {Value(({ Value t12978 = element(b_13644, 0.0); (num(t12978) - num(element(a2_13643, 0.0))); })), Value(({ Value t12979 = element(b_13644, 1.0); (num(t12979) - num(element(a2_13643, 1.0))); }))}; call(G.hypot3_1221, undefined, t12977, uint32_t(2)); })) / gap3_13640)))}; call(G.max3_1217, undefined, t12976, uint32_t(2)); });
{ double e_13646 = 0.0;
for (; less(Value(e_13646), k2_13645, 0); (e_13646 = (e_13646 + 1.0))) {
{
Value x02_13647 = ({ const Value t12981[] = {element(a2_13643, 0.0), element(b_13644, 0.0), Value((e_13646 / num(k2_13645)))}; call(G.mix3_257, undefined, t12981, uint32_t(3)); }); Value y02_13648 = ({ const Value t12982[] = {element(a2_13643, 1.0), element(b_13644, 1.0), Value((e_13646 / num(k2_13645)))}; call(G.mix3_257, undefined, t12982, uint32_t(3)); }); Value x12_13649 = ({ const Value t12983[] = {element(a2_13643, 0.0), element(b_13644, 0.0), Value(((e_13646 + 1.0) / num(k2_13645)))}; call(G.mix3_257, undefined, t12983, uint32_t(3)); }); Value y12_13650 = ({ const Value t12984[] = {element(a2_13643, 1.0), element(b_13644, 1.0), Value(((e_13646 + 1.0) / num(k2_13645)))}; call(G.mix3_257, undefined, t12984, uint32_t(3)); }); double h4_13651 = (len2_13639 * (0.65 + (0.7 * num(({ const Value t12985[] = {Value(({ const double t12986 = n3_13641; n3_13641 = (t12986 + 1.0); t12986; })), Value(95.0)}; call(G.hash_260, undefined, t12985, uint32_t(2)); }))))); double X_13652 = ((num(add(x02_13647, x12_13649)) / 2.0) - (h4_13651 * 0.25)); Value Y_13653 = ({ const Value t12987[] = {Value(0.015), Value(((num(add(y02_13648, y12_13650)) / 2.0) - h4_13651))}; call(G.max3_1217, undefined, t12987, uint32_t(2)); });
(void)({ const Value t12988 = c2_13416->v; ({ const Value t12989[] = {add(x02_13647, Value(((X_13652 - num(x02_13647)) * 0.2))), add(y02_13648, Value(((num(Y_13653) - num(y02_13648)) * 0.6))), Value(X_13652), Y_13653}; invoke(t12988, NM(243), SITE(8570), t12989, uint32_t(4)); }); });
(void)({ const Value t12990 = c2_13416->v; ({ const Value t12991[] = {add(x12_13649, Value(((X_13652 - num(x12_13649)) * 0.6))), add(y12_13650, Value(((num(Y_13653) - num(y12_13650)) * 0.4))), x12_13649, y12_13650}; invoke(t12990, NM(243), SITE(8571), t12991, uint32_t(4)); }); });
}
} }
}
} }
return undefined;
}
// run9 36714
Value f972(double off3_14195, double a2_14196, double b_14197, double x02_14198, double x12_14199, double lift6_14200, double f3_14174, double big3_14175) { Globals& G = *now_; 
double u_14201 = Jmod((Jmod((f3_14174 - off3_14195), 1.0) + 1.0), 1.0);
if (((u_14201 >= a2_14196) && (u_14201 < b_14197))) {
return listed({Value((num(({ const Value t15371[] = {Value(x02_14198), Value(x12_14199), Value(((u_14201 - a2_14196) / (b_14197 - a2_14196)))}; call(G.mix3_257, undefined, t15371, uint32_t(3)); })) * big3_14175)), Value(0.0), Value(((u_14201 - a2_14196) / (b_14197 - a2_14196)))});
}
double v_14202 = (((u_14201 < a2_14196) ? ((u_14201 + 1.0) - b_14197) : (u_14201 - b_14197)) / ((1.0 - b_14197) + a2_14196)); double e_14203 = ((v_14202 * v_14202) * (3.0 - (2.0 * v_14202)));
return listed({Value((num(({ const Value t15372[] = {Value(x12_14199), Value(x02_14198), Value(e_14203)}; call(G.mix3_257, undefined, t15372, uint32_t(3)); })) * big3_14175)), Value(((lift6_14200 * num(({ const Value t15373[] = {Value((v_14202 * num(G.PI5_1271)))}; call(G.sin4_1266, undefined, t15373, uint32_t(1)); }))) * big3_14175)), Value((1.0 - v_14202))});
}
// lanes 38929
Value f1062(Value K_14840, Value i_14841, Value slab3_14842, Value mark2_14843, Value lines5_14844, Value arrows2_14845, double reach8_14846) { if (missing(reach8_14846)) reach8_14846 = 46.0; 
const Value t16976 = K_14840; needObject(t16976); Value c2_14847 = get(t16976, NM(160), SITE(11065)); Value world_14848 = get(t16976, NM(150), SITE(11066)); Value css12_14849 = get(t16976, NM(263), SITE(11067)); Value PX_14850 = get(t16976, NM(323), SITE(11068)); Value PY_14851 = get(t16976, NM(324), SITE(11069)); Value X02_14852 = get(t16976, NM(148), SITE(11070)); Value X12_14853 = get(t16976, NM(149), SITE(11071));
for (Walk t16977(lines5_14844); t16977.next();) { const Value t16978 = listOf(t16977.now()); Value z_14854 = element(t16978, 0.0); Value al_14855 = element(t16978, 1.0);
{ double X_14856 = (num(get(i_14841, NM(78), SITE(11072))) - reach8_14846);
for (; ({ double t16980 = X_14856; less(Value(t16980), add(get(i_14841, NM(78), SITE(11073)), Value(reach8_14846)), 0); }); (void)(X_14856 = (X_14856 + 4.5))) {
(void)({ const Value t16981[] = {Value(X_14856), Value((X_14856 + 2.4)), Value((num(z_14854) - 0.06)), add(z_14854, Value(0.06)), mark2_14843, Value((0.62 * num(al_14855)))}; call(slab3_14842, undefined, t16981, uint32_t(6)); });
} }
}
for (Walk t16982(arrows2_14845); t16982.next();) { Value z_14857 = t16982.now();
for (Walk t16983(listed({Value((-22.0)), Value((-8.0)), Value(10.0), Value(26.0)})); t16983.next();) { Value x_14858 = t16983.now();
{
Value X_14859 = add(get(i_14841, NM(78), SITE(11074)), x_14858);
if ((less(X_14859, Value((num(X02_14852) - 3.0)), 0) || less(X_14859, add(X12_14853, Value(3.0)), 1))) {
continue;
}

(void)({ const Value t16984 = c2_14847; invoke(t16984, NM(180), SITE(11075), nullptr, uint32_t(0)); });
(void)({ const Value t16985 = listed({listed({Value((-1.6)), Value((-0.09))}), listed({Value(0.3), Value((-0.09))}), listed({Value(0.3), Value((-0.42))}), listed({Value(1.5), Value(0.0)}), listed({Value(0.3), Value(0.42)}), listed({Value(0.3), Value(0.09)}), listed({Value((-1.6)), Value(0.09)})}); ({ const Value t16986[] = {Value(function(w1064, "", 2, {c2_14847, PX_14850, X_14859, z_14857, PY_14851, world_14848}, 2))}; invoke(t16985, NM(21), SITE(11076), t16986, uint32_t(1)); }); });
(void)({ const Value t16987 = c2_14847; invoke(t16987, NM(185), SITE(11077), nullptr, uint32_t(0)); });
(void)({ const Value t16989 = ({ const Value t16988[] = {mark2_14843, Value(0.5)}; call(css12_14849, undefined, t16988, uint32_t(2)); }); set(c2_14847, NM(27), t16989, SITE(11078)); t16989; });
(void)({ const Value t16990 = c2_14847; invoke(t16990, NM(182), SITE(11079), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 40340
Value w1168(const Call& c) { (void)c;     Value a2_15359 = c[0]; 
return ({ const Value t18429 = TX(1266); set(a2_15359, NM(58), t18429, SITE(11918)); t18429; });
}
// function 42230
Value w1444(const Call& c) { (void)c;   const Value S37_15959 = c.fn->held_()[0]; const Value s2_15960 = c.fn->held_()[1];  Value a2_15966 = c[0]; Value i_15967 = c[1]; 
return ({ const Value t22607 = a2_15966; ({ const Value t22608[] = {({ Value t22609 = get(S37_15959, NM(7), SITE(14750)); add(t22609, Value((num(s2_15960) * (num(i_15967) * 0.9)))); }), get(S37_15959, NM(139), SITE(14751))}; invoke(t22607, NM(1062), SITE(14752), t22608, uint32_t(2)); }); });
}
// function 43154
static Sleeper g1561(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16240 = c[0]; 
Value a2_16241 = ({ const Value t24411 = S37_16240; ({ const Value t24412[] = {({ const Value t24413 = S37_16240; ({ const Value t24414[] = {TX(40), TX(995), TX(996)}; invoke(t24413, NM(1063), SITE(15947), t24414, uint32_t(3)); }); }), ({ const Value t24415 = S37_16240; ({ const Value t24416[] = {TX(13), TX(9)}; invoke(t24415, NM(1063), SITE(15948), t24416, uint32_t(2)); }); })}; invoke(t24411, NM(1064), SITE(15949), t24412, uint32_t(2)); }); });
(void)({ const double t24417 = 2.0; set(a2_16241, NM(104), Value(t24417), SITE(15950)); t24417; });
(void)({ const Value t24418 = TX(1559); set(a2_16241, NM(105), t24418, SITE(15951)); t24418; });
(void)({ const Value t24419 = TX(1560); set(a2_16241, NM(92), t24419, SITE(15952)); t24419; });
(void)(co_await Each{({ const Value t24420 = a2_16241; ({ const Value t24421[] = {get(S37_16240, NM(7), SITE(15953)), get(S37_16240, NM(139), SITE(15954)), made(SHAPE(229), {Value(0.7)})}; invoke(t24420, NM(1062), SITE(15955), t24421, uint32_t(3)); }); })});
{ double i_16243 = 0.0;
for (; (i_16243 < 4.0); (i_16243 = (i_16243 + 1.0))) {
{
(void)(co_await Each{({ const Value t24423 = a2_16241; ({ const Value t24424[] = {TX(1292), ({ const Value t24425 = S37_16240; ({ const Value t24426[] = {Value(5.0), Value(10.0)}; invoke(t24425, NM(146), SITE(15956), t24426, uint32_t(2)); }); }), made(SHAPE(231), {Value((truthy(({ const Value t24427 = S37_16240; ({ const Value t24428[] = {Value(0.5)}; invoke(t24427, NM(254), SITE(15957), t24428, uint32_t(1)); }); })) ? 1.0 : (-1.0)))})}; invoke(t24423, NM(1066), SITE(15958), t24424, uint32_t(3)); }); })});
if (truthy(({ const Value t24429 = S37_16240; ({ const Value t24430[] = {Value(0.5)}; invoke(t24429, NM(254), SITE(15959), t24430, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t24431 = a2_16241; ({ const Value t24432[] = {TX(1253), Value(4.0), made(SHAPE(140), {TX(1541)})}; invoke(t24431, NM(1066), SITE(15960), t24432, uint32_t(3)); }); })});
}
}
} }
Value b_16242 = ({ const Value t24433 = S37_16240; ({ const Value t24434[] = {TX(1276), TX(13)}; invoke(t24433, NM(1064), SITE(15961), t24434, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24435 = b_16242; ({ const Value t24436[] = {Value((num(get(S37_16240, NM(7), SITE(15962))) - 1.0)), get(S37_16240, NM(139), SITE(15963)), made(SHAPE(240), {Value(true)})}; invoke(t24435, NM(1062), SITE(15964), t24436, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24437 = S37_16240; ({ const Value t24438[] = {({ const Value t24439 = a2_16241; ({ const Value t24440[] = {TX(800), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t24439, NM(1066), SITE(15965), t24440, uint32_t(3)); }); }), ({ const Value t24441 = b_16242; ({ const Value t24442[] = {TX(800), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t24441, NM(1066), SITE(15966), t24442, uint32_t(3)); }); })}; invoke(t24437, NM(300), SITE(15967), t24438, uint32_t(2)); }); })});
(void)({ const Value t24443 = S37_16240; ({ const Value t24444[] = {({ const Value t24445 = b_16242; ({ const Value t24446[] = {Value((-1.0))}; invoke(t24445, NM(581), SITE(15968), t24446, uint32_t(1)); }); })}; invoke(t24443, NM(343), SITE(15969), t24444, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24447 = a2_16241; ({ const Value t24448[] = {Value(0.0), made(SHAPE(229), {Value(0.7)})}; invoke(t24447, NM(581), SITE(15970), t24448, uint32_t(2)); }); })});
co_return undefined;
}
Value w1561(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1561(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43246
static Sleeper g1565(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16262 = c[0]; 
Value l_16263 = ({ const Value t24611 = global(NM(175), SITE(16089)); ({ const Value t24612[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w1566, "", 2, {S37_16262}, 2))}; invoke(t24611, NM(131), SITE(16090), t24612, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24613 = S37_16262; ({ Arr* t24614 = array(1); spread(t24614, ({ const Value t24615 = l_16263; ({ const Value t24616[] = {Value(function(w1567, "", 1, {S37_16262}, 2))}; invoke(t24615, NM(16), SITE(16091), t24616, uint32_t(1)); }); })); const Value t24614r = invoke(t24613, NM(300), SITE(16092), t24614->a, uint32_t(t24614->n)); keep(t24614); t24614r; }); })});
Value c2_16264 = ({ const Value t24617 = S37_16262; ({ const Value t24618[] = {TX(1245), TX(9)}; invoke(t24617, NM(1064), SITE(16093), t24618, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24619 = c2_16264; ({ const Value t24620[] = {add(get(S37_16262, NM(7), SITE(16094)), Value(3.2)), get(S37_16262, NM(139), SITE(16095))}; invoke(t24619, NM(1062), SITE(16096), t24620, uint32_t(2)); }); })});
(void)({ const double t24621 = (-1.0); set(c2_16264, NM(145), Value(t24621), SITE(16097)); t24621; });
(void)({ const Value t24622 = TX(1068); set(element(l_16263, 2.0), NM(58), t24622, SITE(16098)); t24622; });
Value off3_16265 = ({ const Value t24623 = S37_16262; ({ const Value t24624[] = {TX(1068), element(l_16263, 2.0), Value((-16.0))}; invoke(t24623, NM(1079), SITE(16099), t24624, uint32_t(3)); }); });
(void)({ const Value t24625 = l_16263; ({ const Value t24626[] = {Value(function(w1568, "", 2, {}, 2))}; invoke(t24625, NM(21), SITE(16100), t24626, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24627 = c2_16264; ({ const Value t24628[] = {TX(67), ({ const Value t24629 = S37_16262; ({ const Value t24630[] = {Value(18.0), Value(30.0)}; invoke(t24629, NM(146), SITE(16101), t24630, uint32_t(2)); }); })}; invoke(t24627, NM(1066), SITE(16102), t24628, uint32_t(2)); }); })});
(void)call(off3_16265, undefined, nullptr, uint32_t(0));
(void)({ const Value t24631 = l_16263; ({ const Value t24632[] = {Value(function(w1569, "", 1, {}, 2))}; invoke(t24631, NM(21), SITE(16103), t24632, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24633 = S37_16262; ({ Arr* t24634 = array(2); t24634->push(({ const Value t24635 = c2_16264; ({ const Value t24636[] = {TX(1306), Value(3.0)}; invoke(t24635, NM(1066), SITE(16104), t24636, uint32_t(2)); }); })); spread(t24634, ({ const Value t24637 = l_16263; ({ const Value t24638[] = {Value(function(w1570, "", 1, {}, 2))}; invoke(t24637, NM(16), SITE(16105), t24638, uint32_t(1)); }); })); const Value t24634r = invoke(t24633, NM(300), SITE(16106), t24634->a, uint32_t(t24634->n)); keep(t24634); t24634r; }); })});
(void)(co_await Each{({ const Value t24639 = S37_16262; ({ Arr* t24640 = array(2); t24640->push(({ const Value t24641 = c2_16264; ({ const Value t24642[] = {Value(1.0)}; invoke(t24641, NM(581), SITE(16107), t24642, uint32_t(1)); }); })); spread(t24640, ({ const Value t24643 = l_16263; ({ const Value t24644[] = {Value(function(w1571, "", 1, {}, 2))}; invoke(t24643, NM(16), SITE(16108), t24644, uint32_t(1)); }); })); const Value t24640r = invoke(t24639, NM(300), SITE(16109), t24640->a, uint32_t(t24640->n)); keep(t24640); t24640r; }); })});
co_return undefined;
}
Value w1565(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1565(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43554
static Sleeper g1596(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16377 = c[0]; 
Value l_16378 = ({ const Value t25245[] = {S37_16377, listed({TX(1219), TX(996), TX(1045), TX(40)}), ({ const Value t25246 = S37_16377; ({ const Value t25247[] = {Value(2.0), Value(3.0)}; invoke(t25246, NM(1063), SITE(16493), t25247, uint32_t(2)); }); })}; call(G.group4_1489, undefined, t25245, uint32_t(3)); });
(void)(co_await Each{({ const Value t25248 = S37_16377; ({ Arr* t25249 = array(1); spread(t25249, ({ const Value t25250 = l_16378; ({ const Value t25251[] = {Value(function(w1597, "", 2, {l_16378, S37_16377}, 2))}; invoke(t25250, NM(16), SITE(16494), t25251, uint32_t(1)); }); })); const Value t25249r = invoke(t25248, NM(300), SITE(16495), t25249->a, uint32_t(t25249->n)); keep(t25249); t25249r; }); })});
co_return undefined;
}
Value w1596(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1596(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43687
static Sleeper g1621(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16429 = c[0]; 
Value l_16430 = ({ const Value t25623[] = {S37_16429, listed({TX(40), TX(995), TX(1219), TX(996)}), Value(3.0)}; call(G.group4_1489, undefined, t25623, uint32_t(3)); });
(void)(co_await Each{({ const Value t25624 = S37_16429; ({ Arr* t25625 = array(1); spread(t25625, ({ const Value t25626 = l_16430; ({ const Value t25627[] = {Value(function(w1622, "", 2, {S37_16429}, 2))}; invoke(t25626, NM(16), SITE(16717), t25627, uint32_t(1)); }); })); const Value t25625r = invoke(t25624, NM(300), SITE(16718), t25625->a, uint32_t(t25625->n)); keep(t25625); t25625r; }); })});
for (Walk t25628(listed({TX(1055), TX(1372), TX(572), TX(1367)})); t25628.next();) { Value p_16433 = t25628.now();
(void)(co_await Each{({ const Value t25629 = S37_16429; ({ Arr* t25630 = array(1); spread(t25630, ({ const Value t25631 = l_16430; ({ const Value t25632[] = {Value(function(w1623, "", 2, {p_16433}, 2))}; invoke(t25631, NM(16), SITE(16719), t25632, uint32_t(1)); }); })); const Value t25630r = invoke(t25629, NM(300), SITE(16720), t25630->a, uint32_t(t25630->n)); keep(t25630); t25630r; }); })});
}
(void)(co_await Each{({ const Value t25633 = S37_16429; ({ Arr* t25634 = array(1); spread(t25634, ({ const Value t25635 = l_16430; ({ const Value t25636[] = {Value(function(w1624, "", 1, {S37_16429}, 2))}; invoke(t25635, NM(16), SITE(16721), t25636, uint32_t(1)); }); })); const Value t25634r = invoke(t25633, NM(300), SITE(16722), t25634->a, uint32_t(t25634->n)); keep(t25634); t25634r; }); })});
(void)({ const Value t25637 = S37_16429; ({ const Value t25638[] = {TX(1366), Value((-23.0)), element(l_16430, 1.0)}; invoke(t25637, NM(1048), SITE(16723), t25638, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25639 = S37_16429; ({ Arr* t25640 = array(1); spread(t25640, ({ const Value t25641 = l_16430; ({ const Value t25642[] = {Value(function(w1625, "", 1, {}, 2))}; invoke(t25641, NM(16), SITE(16724), t25642, uint32_t(1)); }); })); const Value t25640r = invoke(t25639, NM(300), SITE(16725), t25640->a, uint32_t(t25640->n)); keep(t25640); t25640r; }); })});
(void)(co_await Each{({ const Value t25643 = S37_16429; ({ Arr* t25644 = array(1); spread(t25644, ({ const Value t25645 = l_16430; ({ const Value t25646[] = {Value(function(w1626, "", 1, {}, 2))}; invoke(t25645, NM(16), SITE(16726), t25646, uint32_t(1)); }); })); const Value t25644r = invoke(t25643, NM(300), SITE(16727), t25644->a, uint32_t(t25644->n)); keep(t25644); t25644r; }); })});
co_return undefined;
}
Value w1621(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1621(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43714
static Sleeper g1628(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16443 = c[0]; 
Value a2_16444 = ({ const Value t25697 = S37_16443; ({ const Value t25698[] = {({ const Value t25699 = S37_16443; ({ const Value t25700[] = {TX(996), TX(1245)}; invoke(t25699, NM(1063), SITE(16762), t25700, uint32_t(2)); }); }), TX(13)}; invoke(t25697, NM(1064), SITE(16763), t25698, uint32_t(2)); }); });
(void)({ const Value t25701 = ({ 0.0; undefined; }); set(a2_16444, NM(58), t25701, SITE(16764)); t25701; });
(void)(co_await Each{({ const Value t25702 = a2_16444; ({ const Value t25703[] = {get(G.WC_1448, NM(1005), SITE(16765)), Value(24.2), G.slow2_1487}; invoke(t25702, NM(1062), SITE(16766), t25703, uint32_t(3)); }); })});
(void)({ const bool t25704 = true; set(a2_16444, NM(1093), Value(t25704), SITE(16767)); t25704; });
(void)(co_await Each{({ const Value t25705 = S37_16443; ({ const Value t25706[] = {Value(8.0)}; invoke(t25705, NM(1001), SITE(16768), t25706, uint32_t(1)); }); })});
(void)({ const Value t25707 = S37_16443; ({ const Value t25708[] = {TX(1384), Value((-20.0)), f1586(S37_16443)}; invoke(t25707, NM(1048), SITE(16769), t25708, uint32_t(3)); }); });
Value b_16445 = ({ const Value t25709 = S37_16443; ({ const Value t25710[] = {TX(1219), TX(13)}; invoke(t25709, NM(1064), SITE(16770), t25710, uint32_t(2)); }); }); Value c2_16446 = ({ const Value t25711 = S37_16443; ({ const Value t25712[] = {TX(1003), TX(9)}; invoke(t25711, NM(1064), SITE(16771), t25712, uint32_t(2)); }); });
(void)({ const Value t25713 = ({ 0.0; undefined; }); set(b_16445, NM(58), t25713, SITE(16772)); t25713; });
(void)({ const Value t25714 = TX(183); set(c2_16446, NM(58), t25714, SITE(16773)); t25714; });
(void)(co_await Each{({ const Value t25715 = b_16445; ({ const Value t25716[] = {Value((num(get(G.WC_1448, NM(1005), SITE(16774))) - 1.0)), Value(24.2), G.slow2_1487}; invoke(t25715, NM(1062), SITE(16775), t25716, uint32_t(3)); }); })});
(void)({ const double t25717 = 1.0; set(b_16445, NM(145), Value(t25717), SITE(16776)); t25717; });
(void)(co_await Each{({ const Value t25718 = b_16445; ({ const Value t25719[] = {TX(1086), Value(2.0)}; invoke(t25718, NM(1066), SITE(16777), t25719, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25720 = b_16445; ({ const Value t25721[] = {TX(1114), Value(2.0)}; invoke(t25720, NM(1066), SITE(16778), t25721, uint32_t(2)); }); })});
(void)({ const Value t25722 = S37_16443; ({ const Value t25723[] = {TX(1398), Value((-24.0)), b_16445}; invoke(t25722, NM(1048), SITE(16779), t25723, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25724 = c2_16446; ({ const Value t25725[] = {add(get(G.WC_1448, NM(1005), SITE(16780)), Value(1.1)), Value(24.2), G.slow2_1487}; invoke(t25724, NM(1062), SITE(16781), t25725, uint32_t(3)); }); })});
(void)({ const double t25726 = (-1.0); set(c2_16446, NM(145), Value(t25726), SITE(16782)); t25726; });
(void)(co_await Each{({ const Value t25727 = c2_16446; ({ const Value t25728[] = {TX(212), Value(5.0)}; invoke(t25727, NM(1066), SITE(16783), t25728, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25729 = c2_16446; ({ const Value t25730[] = {TX(1086), Value(1.6)}; invoke(t25729, NM(1066), SITE(16784), t25730, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25731 = c2_16446; ({ const Value t25732[] = {TX(1089), Value(1.4)}; invoke(t25731, NM(1066), SITE(16785), t25732, uint32_t(2)); }); })});
(void)({ const Value t25733 = S37_16443; ({ const Value t25734[] = {TX(1461), Value((-20.0)), c2_16446}; invoke(t25733, NM(1048), SITE(16786), t25734, uint32_t(3)); }); });
(void)({ const bool t25735 = false; set(a2_16444, NM(1093), Value(t25735), SITE(16787)); t25735; });
(void)({ const double t25736 = 24.2; set(a2_16444, NM(139), Value(t25736), SITE(16788)); t25736; });
(void)({ const Value t25737 = get(G.WC_1448, NM(1005), SITE(16789)); set(a2_16444, NM(7), t25737, SITE(16790)); t25737; });
(void)(co_await Each{({ const Value t25738 = S37_16443; ({ const Value t25739[] = {({ const Value t25740 = a2_16444; ({ const Value t25741[] = {TX(361), Value(2.0)}; invoke(t25740, NM(1066), SITE(16791), t25741, uint32_t(2)); }); }), ({ const Value t25742 = b_16445; ({ const Value t25743[] = {TX(1306), Value(2.0)}; invoke(t25742, NM(1066), SITE(16792), t25743, uint32_t(2)); }); }), ({ const Value t25744 = c2_16446; ({ const Value t25745[] = {TX(1241), Value(2.0)}; invoke(t25744, NM(1066), SITE(16793), t25745, uint32_t(2)); }); })}; invoke(t25738, NM(300), SITE(16794), t25739, uint32_t(3)); }); })});
(void)({ const Value t25746 = S37_16443; ({ const Value t25747[] = {TX(1366), Value((-20.0)), b_16445}; invoke(t25746, NM(1048), SITE(16795), t25747, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25748 = S37_16443; ({ const Value t25749[] = {({ const Value t25750 = a2_16444; ({ const Value t25751[] = {Value((-1.0)), G.slow2_1487}; invoke(t25750, NM(581), SITE(16796), t25751, uint32_t(2)); }); }), ({ const Value t25752 = b_16445; ({ const Value t25753[] = {Value((-1.0)), G.slow2_1487}; invoke(t25752, NM(581), SITE(16797), t25753, uint32_t(2)); }); }), ({ const Value t25754 = c2_16446; ({ const Value t25755[] = {Value(1.0), G.slow2_1487}; invoke(t25754, NM(581), SITE(16798), t25755, uint32_t(2)); }); })}; invoke(t25748, NM(300), SITE(16799), t25749, uint32_t(3)); }); })});
co_return undefined;
}
Value w1628(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1628(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45242
Value w1659(const Call& c) { (void)c;   const Value S37_16593 = c.fn->held_()[0];  Value a2_16600 = c[0]; 
return ({ const Value t26633 = a2_16600; ({ const Value t26634[] = {({ const Value t26635 = S37_16593; ({ const Value t26636[] = {TX(1291), TX(1138), TX(1086), TX(361)}; invoke(t26635, NM(1063), SITE(17385), t26636, uint32_t(4)); }); }), Value(2.6)}; invoke(t26633, NM(1066), SITE(17386), t26634, uint32_t(2)); }); });
}
// clear2 45772
bool f1739(Value px3_16871, Value pz_16872, double t_16873, Value near13_16848, Value a2_16834) { Globals& G = *now_; 
for (Walk t27664(near13_16848); t27664.next();) { Value n3_16874 = t27664.now();
{
if (truthy(element(n3_16874, 6.0))) {
{
double ex_16878 = ({ Value t27666 = ({ const Value t27665[] = {Value((num(px3_16871) - num(element(n3_16874, 0.0))))}; call(G.abs6_1512, undefined, t27665, uint32_t(1)); }); (num(t27666) - num(element(n3_16874, 2.0))); }); double ez_16879 = ({ Value t27668 = ({ const Value t27667[] = {Value((num(pz_16872) - num(element(n3_16874, 1.0))))}; call(G.abs6_1512, undefined, t27667, uint32_t(1)); }); (num(t27668) - num(element(n3_16874, 3.0))); });
if (((ex_16878 < 0.0) && (ez_16879 < 0.0))) {
{
if ((equal(element(n3_16874, 6.0), Value(2.0)) && ({ Value t27677 = ({ const Value t27669[] = {Value(ex_16878), Value(ez_16879)}; call(G.max7_1514, undefined, t27669, uint32_t(2)); }); less(t27677, Value((num(({ const Value t27670[] = {Value(({ Value t27673 = ({ const Value t27671[] = {Value(({ Value t27672 = get(a2_16834, NM(7), SITE(18102)); (num(t27672) - num(element(n3_16874, 0.0))); }))}; call(G.abs6_1512, undefined, t27671, uint32_t(1)); }); (num(t27673) - num(element(n3_16874, 2.0))); })), Value(({ Value t27676 = ({ const Value t27674[] = {Value(({ Value t27675 = get(a2_16834, NM(139), SITE(18103)); (num(t27675) - num(element(n3_16874, 1.0))); }))}; call(G.abs6_1512, undefined, t27674, uint32_t(1)); }); (num(t27676) - num(element(n3_16874, 3.0))); }))}; call(G.max7_1514, undefined, t27670, uint32_t(2)); })) - 0.000001)), 1); }))) {
continue;
}
return false;
}
}
continue;
}
}
Value ox_16875 = ({ Value t27680 = element(n3_16874, 0.0); add(t27680, Value((truthy(element(n3_16874, 5.0)) ? ({ Value t27679 = element(element(n3_16874, 5.0), 0.0); (num(t27679) * num(({ const Value t27678[] = {Value(t_16873), Value(0.8)}; call(G.min7_1513, undefined, t27678, uint32_t(2)); }))); }) : 0.0))); }); Value oz_16876 = ({ Value t27683 = element(n3_16874, 1.0); add(t27683, Value((truthy(element(n3_16874, 5.0)) ? ({ Value t27682 = element(element(n3_16874, 5.0), 1.0); (num(t27682) * num(({ const Value t27681[] = {Value(t_16873), Value(0.8)}; call(G.min7_1513, undefined, t27681, uint32_t(2)); }))); }) : 0.0))); }); Value q2_16877 = ({ const Value t27684[] = {px3_16871, pz_16872, null, ox_16875, oz_16876, element(n3_16874, 2.0), element(n3_16874, 3.0)}; call(G.deep_1525, undefined, t27684, uint32_t(7)); });
if ((less(q2_16877, Value(1.0), 0) && !(less(element(n3_16874, 4.0), Value(1.0), 0) && less(q2_16877, Value((num(element(n3_16874, 4.0)) - 0.000001)), 1)))) {
return false;
}
}
}
return true;
}
// f3 50255
Value w1801(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_17494 = c.fn->held_()[0]; const double W9_17484 = num(c.fn->held_()[1]); const double e_17495 = num(c.fn->held_()[2]);  Value x_17496 = c[0]; Value y_17497 = c[1]; Value o_17498 = c[2]; 
(void)({ const Value t29042[] = {x_17496, y_17497, o_17498}; call(q2_17494, undefined, t29042, uint32_t(3)); });
(void)(G.A_1634 = Value(({ Value t29046 = G.A_1634; (num(t29046) * ({ Value t29045 = ({ const Value t29043[] = {Value(Jmin(num(x_17496), (W9_17484 - num(x_17496)))), Value(0.0), Value(e_17495)}; call(G.ease_259, undefined, t29043, uint32_t(3)); }); (num(t29045) * (1.0 - num(({ const Value t29044[] = {y_17497, Value(0.95), Value(0.998)}; call(G.ease_259, undefined, t29044, uint32_t(3)); })))); })); })));
return undefined;
}
// function 55462
Value w1890(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_18441 = c.fn->held_()[0];  Value X_18468 = c[0]; 
return Value((0.28 + (0.22 * num(({ const Value t31114[] = {sd_18441, Value(1011.0), Value((num(X_18468) / 5.0))}; call(G.noise_261, undefined, t31114, uint32_t(3)); })))));
}
// function 56400
Value w1989(const Call& c) { (void)c;     Value q2_19142 = c[0]; 
return Value(less(get(q2_19142, NM(208), SITE(20905)), Value(0.5), 2));
}
// ribs3 59575
Value f2144(double n3_20684, Value z_20685, double dx_20686, double i0_20687, double N8_20688, Value x02_20689, Value col_20690, Value k2_20691, Box* c2_19900, Box* Y_20060, Box* SP_20002, Box* B13_20061, Value world_19902, Box* airy2_19998, Box* L3_19957, Value st4_19903, Box* here3_19928) { Globals& G = *now_; if (missing(k2_20691)) k2_20691 = Value(1.0); 
(void)({ const Value t35832 = c2_19900->v; invoke(t35832, NM(180), SITE(23087), nullptr, uint32_t(0)); });
{ Box* i_20692 = box(Value(2.0));
for (bool t35833 = false;; t35833 = true) { if (t35833) { i_20692 = box(i_20692->v); (i_20692->v = Value((num(i_20692->v) + 1.0)));
 } if (!less(i_20692->v, Value((N8_20688 - 2.0)), 0)) break;
{
double up6_20693 = ({ Value t35834 = element(Y_20060->v, i_20692->v); (num(t35834) - num(element(Y_20060->v, (num(i_20692->v) - 1.0)))); }); double dn_20694 = ({ Value t35835 = element(Y_20060->v, add(i_20692->v, Value(1.0))); (num(t35835) - num(element(Y_20060->v, i_20692->v))); });
if ((((up6_20693 < (-0.6)) && (dn_20694 > 0.2)) || ((up6_20693 < (-1.5)) && (dn_20694 > (-0.5))))) {
{
Value X_20695 = add(x02_20689, Value(({ Value t35836 = i_20692->v; (num(t35836) * num(SP_20002->v)); }))); double j_20696 = num(add(Value(i0_20687), i_20692->v)); double l_20697 = ({ Value t35840 = ({ const Value t35837[] = {Value((({ Value t35838 = element(B13_20061->v, i_20692->v); (num(t35838) - num(element(Y_20060->v, i_20692->v))); }) * 0.5)), Value(8.0), Value(70.0)}; call(G.clamp4_256, undefined, t35837, uint32_t(3)); }); (num(t35840) * (0.5 + (0.7 * num(({ const Value t35839[] = {get(world_19902, NM(137), SITE(23088)), Value(733.0), Value(j_20696), Value(n3_20684)}; call(G.hash_260, undefined, t35839, uint32_t(4)); }))))); });
double e_20698 = (0.7 + (0.6 * num(({ const Value t35841[] = {get(world_19902, NM(137), SITE(23089)), Value(734.0), Value(j_20696), Value(n3_20684)}; call(G.hash_260, undefined, t35841, uint32_t(4)); }))));

(void)({ const Value t35842 = c2_19900->v; ({ const Value t35843[] = {X_20695, element(Y_20060->v, i_20692->v)}; invoke(t35842, NM(187), SITE(23090), t35843, uint32_t(2)); }); });
(void)f2145(0.1, (0.34 * e_20698), X_20695, l_20697, x02_20689, SP_20002, N8_20688, c2_19900, Y_20060, i_20692);
(void)f2145(0.05, 0.52, X_20695, l_20697, x02_20689, SP_20002, N8_20688, c2_19900, Y_20060, i_20692);
(void)f2145(0.19, 1.0, X_20695, l_20697, x02_20689, SP_20002, N8_20688, c2_19900, Y_20060, i_20692);
(void)f2145(0.23, (0.62 * e_20698), X_20695, l_20697, x02_20689, SP_20002, N8_20688, c2_19900, Y_20060, i_20692);
(void)f2145(0.33, 0.74, X_20695, l_20697, x02_20689, SP_20002, N8_20688, c2_19900, Y_20060, i_20692);
(void)f2145(0.34, 0.45, X_20695, l_20697, x02_20689, SP_20002, N8_20688, c2_19900, Y_20060, i_20692);
(void)f2145(0.5, (0.52 * e_20698), X_20695, l_20697, x02_20689, SP_20002, N8_20688, c2_19900, Y_20060, i_20692);
double m3_20700 = num(i_20692->v);
while (((m3_20700 < (N8_20688 - 1.0)) && ({ Value t35845 = add(x02_20689, Value(({ double t35844 = m3_20700; (t35844 * num(SP_20002->v)); }))); less(t35845, add(X_20695, Value((l_20697 * 0.45))), 0); }))) {
(m3_20700 = (m3_20700 + 1.0));
}
(void)({ const Value t35846 = c2_19900->v; ({ const Value t35847[] = {add(x02_20689, Value(({ double t35848 = m3_20700; (t35848 * num(SP_20002->v)); }))), Value(({ Value t35849 = element(Y_20060->v, m3_20700); Jmax(num(t35849), num(element(Y_20060->v, i_20692->v))); }))}; invoke(t35846, NM(186), SITE(23091), t35847, uint32_t(2)); }); });
(void)({ const Value t35850 = c2_19900->v; invoke(t35850, NM(185), SITE(23092), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ Value t35856 = c2_19900->v; ({ const Value t35855 = ({ const Value t35851[] = {({ const Value t35852[] = {col_20690, G.BLACK7_1975, Value(0.5)}; call(G.mixc2_1897, undefined, t35852, uint32_t(3)); }), Value(({ double t35854 = ({ double t35853 = (0.17 * num(k2_20691)); (t35853 * (1.0 - f2383(z_20685, st4_19903, here3_19928))); }); (t35854 * (0.35 + (0.65 * num(get(L3_19957->v, NM(293), SITE(23093)))))); }))}; call(G.css2_1896, undefined, t35851, uint32_t(2)); }); set(t35856, NM(27), t35855, SITE(23094)); t35855; }); });
(void)({ const Value t35857 = c2_19900->v; invoke(t35857, NM(182), SITE(23095), nullptr, uint32_t(0)); });
return undefined;
}
// pave2 59855
Value f2174(Value t_20886, Box* X02_20035, Box* X12_20036, Box* along3_20118, Value world_19902, Box* frost_19990, Box* L3_19957, Box* FARS2_20030, Box* c2_19900, Box* PX_19936, Box* PY_19937, Box* smear_20001, Box* line9_19996, Box* snowy7_19989, Box* white2_19951, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930) { Globals& G = *now_; 
double a2_20887 = ({ double t36265 = (num(X02_20035->v) - 12.0); Jmax(t36265, num(add(get(t_20886, NM(78), SITE(23295)), Value(60.0)))); }); double b_20888 = ({ Value t36266 = add(X12_20036->v, Value(12.0)); Jmin(num(t36266), (num(get(t_20886, NM(76), SITE(23296))) - 80.0)); });
if ((b_20888 <= a2_20887)) {
return undefined;
}
Value XS_20889 = f2256(Value(a2_20887), Value(b_20888), Value(5.0)); double n3_20890 = (num(lengthOf(XS_20889, SITE(23297))) - 1.0); double z0_20891 = 60.5; Value yd_20892 = ({ const Value t36270 = get(get(({ const Value t36267 = world_19902; ({ const Value t36268[] = {Value((num(({ Value t36269 = get(t_20886, NM(78), SITE(23298)); add(t36269, get(t_20886, NM(76), SITE(23299))); })) / 2.0))}; invoke(t36267, NM(118), SITE(23300), t36268, uint32_t(1)); }); }), NM(121), SITE(23301)), NM(1454), SITE(23302)); !t36270.none() ? t36270 : get(get(world_19902, NM(79), SITE(23303)), NM(1454), SITE(23304)); }); Value q2_20893 = f2381(({ const Value t36271 = L3_19957->v; ({ const Value t36272[] = {({ const Value t36273 = yd_20892; truthy(t36273) ? t36273 : listed({Value(112.0), Value(108.0), Value(101.0)}); })}; invoke(t36271, NM(297), SITE(23305), t36272, uint32_t(1)); }); }), Value(0.7), snowy7_19989, white2_19951); Value z1_20894 = add(FARS2_20030->v, Value(0.4));
(void)({ const Value t36274 = c2_19900->v; invoke(t36274, NM(180), SITE(23306), nullptr, uint32_t(0)); });
{ double i_20895 = 0.0;
for (; (i_20895 <= n3_20890); (i_20895 = (i_20895 + 1.0))) {
{
Value X_20896 = element(XS_20889, i_20895);
(void)({ const Value t36276 = c2_19900->v; ({ const Value t36277[] = {f2364(X_20896, Value(z0_20891), carX_19931, s2_19923, f3_19921, dz_19913), Value((f2365(({ const Value t36278 = world_19902; ({ const Value t36279[] = {X_20896}; invoke(t36278, NM(42), SITE(23307), t36279, uint32_t(1)); }); }), Value(z0_20891), yh_19933, H0_19930, f3_19921, dz_19913) + 1.5))}; invoke(t36276, NM(186), SITE(23308), t36277, uint32_t(2)); }); });
}
} }
{ double i_20897 = n3_20890;
for (; (i_20897 >= 0.0); (i_20897 = (i_20897 - 1.0))) {
{
Value X_20898 = element(XS_20889, i_20897);
(void)({ const Value t36281 = c2_19900->v; ({ const Value t36282[] = {f2364(X_20898, z1_20894, carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(({ const Value t36283 = world_19902; ({ const Value t36284[] = {X_20898}; invoke(t36283, NM(42), SITE(23309), t36284, uint32_t(1)); }); }), z1_20894, yh_19933, H0_19930, f3_19921, dz_19913))}; invoke(t36281, NM(186), SITE(23310), t36282, uint32_t(2)); }); });
}
} }
(void)({ const Value t36285 = c2_19900->v; invoke(t36285, NM(185), SITE(23311), nullptr, uint32_t(0)); });
(void)({ Value t36289 = c2_19900->v; ({ const Value t36288 = ({ const Value t36286[] = {({ const Value t36287[] = {q2_20893, get(L3_19957->v, NM(79), SITE(23312)), Value((0.5 * (1.0 - num(get(L3_19957->v, NM(293), SITE(23313))))))}; call(G.mixc2_1897, undefined, t36287, uint32_t(3)); })}; call(G.css2_1896, undefined, t36286, uint32_t(1)); }); set(t36289, NM(27), t36288, SITE(23314)); t36288; }); });
(void)({ const Value t36290[] = {Value(function(w2175, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 2))}; call(G.plain_506, undefined, t36290, uint32_t(1)); });
if (truthy(yd_20892)) {
return undefined;
}
(void)({ const Value t36291 = c2_19900->v; invoke(t36291, NM(180), SITE(23315), nullptr, uint32_t(0)); });
{ double X_20899 = (std::ceil((a2_20887 / 3.0)) * 3.0);
for (; (X_20899 < b_20888); (void)(X_20899 = (X_20899 + 3.0))) {
{
(void)({ const Value t36293 = c2_19900->v; ({ const Value t36294[] = {f2364(Value(X_20899), Value(z0_20891), carX_19931, s2_19923, f3_19921, dz_19913), Value((f2365(({ const Value t36295 = world_19902; ({ const Value t36296[] = {Value(X_20899)}; invoke(t36295, NM(42), SITE(23316), t36296, uint32_t(1)); }); }), Value(z0_20891), yh_19933, H0_19930, f3_19921, dz_19913) + 1.5))}; invoke(t36293, NM(187), SITE(23317), t36294, uint32_t(2)); }); });
(void)({ const Value t36297 = c2_19900->v; ({ const Value t36298[] = {f2364(Value(X_20899), z1_20894, carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(({ const Value t36299 = world_19902; ({ const Value t36300[] = {Value(X_20899)}; invoke(t36299, NM(42), SITE(23318), t36300, uint32_t(1)); }); }), z1_20894, yh_19933, H0_19930, f3_19921, dz_19913))}; invoke(t36297, NM(186), SITE(23319), t36298, uint32_t(2)); }); });
}
} }
for (Walk t36301(listed({Value(52.0), Value(45.0), Value(40.0)})); t36301.next();) { Value z_20900 = t36301.now();
{ double i_20901 = 0.0;
for (; (i_20901 <= n3_20890); (i_20901 = (i_20901 + 1.0))) {
{
Value X_20902 = element(XS_20889, i_20901);
(void)({ const Value t36303 = c2_19900->v; const Value t36304 = element(t36303, (truthy(i_20901) ? TX(116) : TX(117))); ({ const Value t36305[] = {f2364(X_20902, z_20900, carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(({ const Value t36306 = world_19902; ({ const Value t36307[] = {X_20902}; invoke(t36306, NM(42), SITE(23320), t36307, uint32_t(1)); }); }), z_20900, yh_19933, H0_19930, f3_19921, dz_19913))}; call(t36304, t36303, t36305, uint32_t(2)); }); });
}
} }
}
(void)({ Value t36311 = c2_19900->v; ({ const Value t36310 = ({ const Value t36308[] = {G.BLACK7_1975, Value((0.13 * (1.0 - num(({ const Value t36309[] = {Value(((num(smear_20001->v) - 0.6) / 0.6))}; call(G.clamp4_256, undefined, t36309, uint32_t(1)); })))))}; call(G.css2_1896, undefined, t36308, uint32_t(2)); }); set(t36311, NM(179), t36310, SITE(23321)); t36310; }); });
(void)({ const double t36312 = 0.7; set(c2_19900->v, NM(183), Value(t36312), SITE(23322)); t36312; });
(void)({ const Value t36313 = c2_19900->v; invoke(t36313, NM(184), SITE(23323), nullptr, uint32_t(0)); });
(void)({ const Value t36314 = c2_19900->v; invoke(t36314, NM(180), SITE(23324), nullptr, uint32_t(0)); });
{ double i_20903 = 0.0;
for (; (i_20903 <= n3_20890); (i_20903 = (i_20903 + 1.0))) {
{
Value X_20904 = element(XS_20889, i_20903);
(void)({ const Value t36316 = c2_19900->v; const Value t36317 = element(t36316, (truthy(i_20903) ? TX(116) : TX(117))); ({ const Value t36318[] = {f2364(X_20904, z1_20894, carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(add(({ const Value t36319 = world_19902; ({ const Value t36320[] = {X_20904}; invoke(t36319, NM(42), SITE(23325), t36320, uint32_t(1)); }); }), Value(0.12)), z1_20894, yh_19933, H0_19930, f3_19921, dz_19913))}; call(t36317, t36316, t36318, uint32_t(2)); }); });
}
} }
(void)({ Value t36324 = c2_19900->v; ({ const Value t36323 = ({ const Value t36321[] = {({ const Value t36322[] = {line9_19996->v, get(L3_19957->v, NM(79), SITE(23326)), Value(0.3)}; call(G.mixc2_1897, undefined, t36322, uint32_t(3)); }), Value(0.8)}; call(G.css2_1896, undefined, t36321, uint32_t(2)); }); set(t36324, NM(179), t36323, SITE(23327)); t36323; }); });
(void)({ const double t36325 = 1.2; set(c2_19900->v, NM(183), Value(t36325), SITE(23328)); t36325; });
(void)({ const Value t36326 = c2_19900->v; invoke(t36326, NM(184), SITE(23329), nullptr, uint32_t(0)); });
return undefined;
}
// function 59953
Value w2179(const Call& c) { (void)c;     Value q2_20940 = c[0]; 
return Value(({ Value t36475 = get(q2_20940, NM(1417), SITE(23418)); !equal(t36475, ({ 0.0; undefined; })); }));
}
// footLow 60300
Value f2212(Value what_21178, Value X_21179, Value z_21180, Value st4_19903, Box* land2_19918) { Globals& G = *now_; 
Value w2_21181 = (truthy(get(st4_19903, NM(272), SITE(23733))) ? Value(0.0) : element(G.SPAN2_2003, what_21178));
if (!truthy(w2_21181)) {
return ({ const Value t36984 = land2_19918->v; ({ const Value t36985[] = {X_21179, z_21180}; invoke(t36984, NM(54), SITE(23734), t36985, uint32_t(2)); }); });
}
double low9_21182 = 1000000000.0;
{ double e_21183 = (-4.0);
for (; (e_21183 <= 4.0); (e_21183 = (e_21183 + 1.0))) {
(void)(low9_21182 = ({ double t36989 = low9_21182; Jmin(t36989, num(({ const Value t36987 = land2_19918->v; ({ const Value t36988[] = {add(X_21179, Value(((e_21183 * num(w2_21181)) / 4.0))), z_21180}; invoke(t36987, NM(54), SITE(23735), t36988, uint32_t(2)); }); }))); }));
} }
return Value(low9_21182);
}
// run9 61690
Value f2303(double h0_21810, double h1_21811, Value col_21812, double al_21813, Box* c2_19900, double q2_21774, double ia_21772, double ib_21773, Box* PX_19936, double TZ2_21759, Box* PY_19937, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Value world_19902, Box* yh_19933, Box* H0_19930) { Globals& G = *now_; 
(void)({ const Value t38983 = c2_19900->v; invoke(t38983, NM(180), SITE(24880), nullptr, uint32_t(0)); });
{ double i_21814 = 0.0;
for (; (i_21814 <= q2_21774); (i_21814 = (i_21814 + 1.0))) {
{
double X_21815 = (ia_21772 + (((ib_21773 - ia_21772) * i_21814) / q2_21774));
(void)({ const Value t38985 = c2_19900->v; ({ const Value t38986[] = {f2364(Value(X_21815), Value(TZ2_21759), carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(add(f2302(Value(X_21815), world_19902), Value(h1_21811)), Value(TZ2_21759), yh_19933, H0_19930, f3_19921, dz_19913))}; invoke(t38985, NM(186), SITE(24881), t38986, uint32_t(2)); }); });
}
} }
{ double i_21816 = q2_21774;
for (; (i_21816 >= 0.0); (i_21816 = (i_21816 - 1.0))) {
{
double X_21817 = (ia_21772 + (((ib_21773 - ia_21772) * i_21816) / q2_21774));
(void)({ const Value t38988 = c2_19900->v; ({ const Value t38989[] = {f2364(Value(X_21817), Value(TZ2_21759), carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(add(f2302(Value(X_21817), world_19902), Value(h0_21810)), Value(TZ2_21759), yh_19933, H0_19930, f3_19921, dz_19913))}; invoke(t38988, NM(186), SITE(24882), t38989, uint32_t(2)); }); });
}
} }
(void)({ const Value t38990 = c2_19900->v; invoke(t38990, NM(185), SITE(24883), nullptr, uint32_t(0)); });
(void)({ Value t38993 = c2_19900->v; ({ const Value t38992 = ({ const Value t38991[] = {col_21812, Value(al_21813)}; call(G.css2_1896, undefined, t38991, uint32_t(2)); }); set(t38993, NM(27), t38992, SITE(24884)); t38992; }); });
(void)({ const Value t38994 = c2_19900->v; invoke(t38994, NM(182), SITE(24885), nullptr, uint32_t(0)); });
return undefined;
}
// edge5 62715
Value f2489(Value p_22907, Value x_22851, Value w_22853) { Globals& G = *now_; 
return ({ const Value t41119[] = {Value((({ double t41120 = (num(p_22907) - num(x_22851)); Jmin(t41120, (num(add(x_22851, w_22853)) - num(p_22907))); }) / 18.0)), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t41119, uint32_t(3)); });
}
// function 62756
Value w2500(const Call& c) { (void)c;   const Value q2_22936 = c.fn->held_()[0]; const double own9_22888 = num(c.fn->held_()[1]); const double past_22889 = num(c.fn->held_()[2]); const double per_22877 = num(c.fn->held_()[3]);  Value o_22937 = c[0]; 
return Value(((equal(o_22937, q2_22936) || !truthy(({ Value t41142; t41142 = ({ const Value t41143 = get(o_22937, NM(153), SITE(26308)); if (t41143.none()) goto L41141; get(t41143, NM(132), SITE(26309)); }); L41141: t41142; }))) || !(({ Value t41144 = get(o_22937, NM(78), SITE(26310)); less(t41144, get(q2_22936, NM(78), SITE(26311)), 0); }) ? f2497(o_22937, q2_22936, own9_22888, past_22889, per_22877) : f2497(q2_22936, o_22937, own9_22888, past_22889, per_22877))));
}
// long4 64355
Value f2527(double a2_23083, double w2_23084, double H6_23085, double R5_23086, Value wall5_23087, Value roof5_23088, Value walls2_23062, Value dim15_23057, Value css12_23051, Value mixc17_23052, Value K_23045, Value o_23049, Value L3_23053, Value c2_23050, Value X_23059, Value Yb_23060, Value x_23046, Value m3_23048, Value y_23047) { 
(void)({ const Value t41455 = walls2_23062; ({ const Value t41456[] = {listed({Value(a2_23083), Value(w2_23084), Value(H6_23085), Value(0.0)})}; invoke(t41455, NM(2), SITE(26503), t41456, uint32_t(1)); }); });
(void)({ Value t41457 = listed({listed({Value(a2_23083), Value(0.0)}), listed({Value(a2_23083), Value(H6_23085)}), listed({Value((a2_23083 + w2_23084)), Value(H6_23085)}), listed({Value((a2_23083 + w2_23084)), Value(0.0)})}); f2525(t41457, f2521(wall5_23087, css12_23051, mixc17_23052, K_23045, o_23049, L3_23053), c2_23050, X_23059, Yb_23060, x_23046, m3_23048, y_23047); });
(void)({ Value t41458 = listed({listed({Value((a2_23083 - 0.6)), Value((H6_23085 - 0.1))}), listed({Value((a2_23083 + 1.4)), Value((H6_23085 + R5_23086))}), listed({Value(((a2_23083 + w2_23084) - 1.4)), Value((H6_23085 + R5_23086))}), listed({Value(((a2_23083 + w2_23084) + 0.6)), Value((H6_23085 - 0.1))})}); f2525(t41458, f2522(roof5_23088, K_23045, dim15_23057, css12_23051, mixc17_23052, o_23049, L3_23053), c2_23050, X_23059, Yb_23060, x_23046, m3_23048, y_23047); });
return undefined;
}
// function 65984
Value w2555(const Call& c) { (void)c;   const Value c2_23184 = c.fn->held_()[0];  Value p_23216 = c[0]; Value i_23217 = c[1]; 
return ({ const Value t41810 = c2_23184; const Value t41811 = element(t41810, (truthy(i_23217) ? TX(116) : TX(117))); ({ const Value t41812[] = {element(p_23216, 0.0), element(p_23216, 1.0)}; call(t41811, t41810, t41812, uint32_t(2)); }); });
}
// function 66264
Value w2578(const Call& c) { (void)c;     Value i_23433 = c[0]; 
return Value((!equal(get(i_23433, NM(57), SITE(26951)), TX(204)) || less(get(i_23433, NM(139), SITE(26952)), Value(90.0), 0)));
}
// crust 67739
Value f2615(Value K_23662) { Globals& G = *now_; 
const Value t42698 = K_23662; needObject(t42698); Value c2_23663 = get(t42698, NM(160), SITE(27273)); Value css12_23664 = get(t42698, NM(263), SITE(27274)); Value L3_23665 = get(t42698, NM(192), SITE(27275)); Value mixc17_23666 = get(t42698, NM(264), SITE(27276)); Value sd_23667 = get(get(K_23662, NM(150), SITE(27277)), NM(137), SITE(27278)); Value zs_23668 = row({36.0, 40.0, 45.0, 51.0, 58.0, 66.0, 76.0, 88.0, 103.0, 122.0, 147.0, 182.0, 230.0, 300.0}); Value on13_23669 = ({ const Value t42699[] = {K_23662, TX(1979)}; call(G.share3_2231, undefined, t42699, uint32_t(2)); }); Value land2_23670 = get(K_23662, NM(79), SITE(27279)); Value edge5_23671 = ({ const Value t42700[] = {({ const Value t42701 = L3_23665; ({ const Value t42702[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t42701, NM(297), SITE(27280), t42702, uint32_t(1)); }); }), get(L3_23665, NM(79), SITE(27281)), Value(0.3)}; call(mixc17_23666, undefined, t42700, uint32_t(3)); }); Value l_23672 = Value(array());

{ double e_23678 = 0.0;
for (; (e_23678 < 13.0); (e_23678 = (e_23678 + 1.0))) {
{
Value z_23679 = element(zs_23668, e_23678); double G17_23680 = (5.6 + (num(z_23679) * 0.034)); double m3_23681 = ({ Value t42704 = get(K_23662, NM(202), SITE(27282)); (num(t42704) / num(add(z_23679, get(K_23662, NM(314), SITE(27283))))); }); Value xl_23682 = ({ const Value t42705 = K_23662; ({ const Value t42706[] = {get(K_23662, NM(78), SITE(27284)), z_23679}; invoke(t42705, NM(323), SITE(27285), t42706, uint32_t(2)); }); }); double j0_23683 = (std::floor((({ Value t42707 = get(K_23662, NM(78), SITE(27286)); (num(t42707) - (((num(xl_23682) - num(get(get(K_23662, NM(113), SITE(27287)), NM(7), SITE(27288)))) + 20.0) / m3_23681)); }) / G17_23680)) - 1.0); double j1_23684 = (std::ceil((num(({ Value t42708 = get(K_23662, NM(78), SITE(27289)); add(t42708, Value(((num(add(get(K_23662, NM(327), SITE(27290)), Value(20.0))) - num(xl_23682)) / m3_23681))); })) / G17_23680)) + 1.0);
(void)({ const Value t42709 = c2_23663; invoke(t42709, NM(180), SITE(27291), nullptr, uint32_t(0)); });
double any2_23686 = 0.0;
{ double j_23689 = j0_23683;
for (; (j_23689 <= j1_23684); (j_23689 = (j_23689 + 1.0))) {
{
const Value t42712 = listOf(({ double t42711 = e_23678; f2616(t42711, j_23689, z_23679, sd_23667, zs_23668); })); Value X_23690 = element(t42712, 0.0); Value z1_23691 = element(t42712, 1.0);
if ((less(({ const Value t42713[] = {X_23690}; call(on13_23669, undefined, t42713, uint32_t(1)); }), Value(0.9), 0) || (std::fabs((num(X_23690) - num(get(K_23662, NM(78), SITE(27292))))) > 1500.0))) {
continue;
}
const Value t42715 = listOf(({ double t42714 = e_23678; f2616(t42714, (j_23689 + 1.0), z_23679, sd_23667, zs_23668); })); Value Xb_23692 = element(t42715, 0.0); Value zb_23693 = element(t42715, 1.0); double G22_23694 = (5.6 + (num(element(zs_23668, (e_23678 + 1.0))) * 0.034)); double k_23695 = Jround(({ double t42716 = (num(X_23690) / G22_23694); (t42716 - (0.5 * double(i32((e_23678 + 1.0)) & i32(1.0)))); })); const Value t42718 = listOf(({ double t42717 = (e_23678 + 1.0); f2616(t42717, k_23695, element(zs_23668, (e_23678 + 1.0)), sd_23667, zs_23668); })); Value Xc_23696 = element(t42718, 0.0); Value zc_23697 = element(t42718, 1.0); Value x_23698 = ({ const Value t42719 = K_23662; ({ const Value t42720[] = {X_23690, z1_23691}; invoke(t42719, NM(323), SITE(27293), t42720, uint32_t(2)); }); }); Value yy_23699 = f2617(X_23690, z1_23691, K_23662, land2_23670);
(void)({ const Value t42721 = c2_23663; ({ const Value t42722[] = {({ const Value t42723 = K_23662; ({ const Value t42724[] = {Xb_23692, zb_23693}; invoke(t42723, NM(323), SITE(27294), t42724, uint32_t(2)); }); }), f2617(Xb_23692, zb_23693, K_23662, land2_23670)}; invoke(t42721, NM(187), SITE(27295), t42722, uint32_t(2)); }); });
(void)({ const Value t42725 = c2_23663; ({ const Value t42726[] = {x_23698, yy_23699}; invoke(t42725, NM(186), SITE(27296), t42726, uint32_t(2)); }); });
if ((e_23678 < 12.0)) {
(void)({ const Value t42727 = c2_23663; ({ const Value t42728[] = {({ const Value t42729 = K_23662; ({ const Value t42730[] = {Xc_23696, zc_23697}; invoke(t42729, NM(323), SITE(27297), t42730, uint32_t(2)); }); }), f2617(Xc_23696, zc_23697, K_23662, land2_23670)}; invoke(t42727, NM(186), SITE(27298), t42728, uint32_t(2)); }); });
}
(void)(any2_23686 = 1.0);
}
} }
if (!truthy(any2_23686)) {
continue;
}
(void)({ const Value t42733 = ({ const Value t42731[] = {edge5_23671, Value(({ double t42732 = (0.5 * (1.0 - (e_23678 / 17.0))); (t42732 * (1.0 - (num(get(K_23662, NM(398), SITE(27299))) * 0.5))); }))}; call(css12_23664, undefined, t42731, uint32_t(2)); }); set(c2_23663, NM(179), t42733, SITE(27300)); t42733; });
(void)({ const double t42734 = Jmax(0.7, (0.12 * m3_23681)); set(c2_23663, NM(183), Value(t42734), SITE(27301)); t42734; });
(void)({ const Value t42735 = c2_23663; invoke(t42735, NM(184), SITE(27302), nullptr, uint32_t(0)); });
}
} }
(void)({ l_23672; undefined; });
return undefined;
}
// function 67886
Value w2634(const Call& c) { (void)c;   Box* e_23862 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_23870 = c[0]; 
return Value((num(v_23870) * (1.0 - (0.05 * num(e_23862->v)))));
}
// function 68324
Value w2674(const Call& c) { (void)c;     Value __24090 = c[0]; Value e_24091 = c[1]; 
return listed({listed({Value((num(e_24091) * 1.05)), Value(3.1)}), listed({Value((num(e_24091) * 1.05)), Value(4.0)})});
}
// digger 72896
Value f2718(Value K_24390, Value P15_24391, double a2_24392, double b_24393, Value C6_24394) { Globals& G = *now_; 
double u_24395 = (0.5 + (0.5 * std::sin((num(get(K_24390, NM(154), SITE(28171))) * 1.2)))); double h4_24396 = 11.0; Value q2_24397 = listed({Value(96.0), Value(70.0), Value(60.0)});
(void)({ const Value t44244 = P15_24391; ({ const Value t44245[] = {listed({listed({Value((a2_24392 - 1.6)), Value(b_24393)}), listed({Value((a2_24392 - 1.4)), Value((b_24393 + 4.4))}), listed({Value((a2_24392 - 2.0)), Value((b_24393 + 7.4))}), listed({Value((a2_24392 + 2.0)), Value((b_24393 + 7.4))}), listed({Value((a2_24392 + 1.4)), Value((b_24393 + 4.4))}), listed({Value((a2_24392 + 1.6)), Value(b_24393)})}), q2_24397}; invoke(t44244, NM(275), SITE(28172), t44245, uint32_t(2)); }); });
(void)({ const Value t44246 = P15_24391; ({ const Value t44247[] = {Value(a2_24392), Value((b_24393 + 8.6)), Value(1.3), listed({Value(220.0), Value(176.0), Value(140.0)})}; invoke(t44246, NM(262), SITE(28173), t44247, uint32_t(4)); }); });
(void)({ const Value t44248 = P15_24391; ({ const Value t44249[] = {listed({listed({Value((a2_24392 - 2.4)), Value((b_24393 + 9.2))}), listed({Value((a2_24392 - 1.2)), Value((b_24393 + 9.6))}), listed({Value((a2_24392 - 1.0)), Value((b_24393 + 10.9))}), listed({Value((a2_24392 + 1.0)), Value((b_24393 + 10.9))}), listed({Value((a2_24392 + 1.2)), Value((b_24393 + 9.6))}), listed({Value((a2_24392 + 2.4)), Value((b_24393 + 9.2))})}), listed({Value(150.0), Value(104.0), Value(62.0)})}; invoke(t44248, NM(275), SITE(28174), t44249, uint32_t(2)); }); });
double hx7_24398 = (a2_24392 + 4.4); double hy2_24399 = ((b_24393 + 5.0) + (3.0 * u_24395));
(void)({ const Value t44250[] = {K_24390, P15_24391, listed({listed({listed({Value((a2_24392 + 1.8)), Value((b_24393 + 7.0))}), listed({Value((a2_24392 + 3.4)), Value(((b_24393 + 6.0) + (1.4 * u_24395)))}), listed({Value(hx7_24398), Value(hy2_24399)})}), listed({listed({Value((a2_24392 - 1.8)), Value((b_24393 + 7.0))}), listed({Value((a2_24392 - 3.0)), Value((b_24393 + 5.0))}), listed({Value((a2_24392 - 1.4)), Value((b_24393 + 4.6))})})}), get(G.NEON2_2162, NM(1042), SITE(28175)), Value(2.4)}; call(G.tube3_2167, undefined, t44250, uint32_t(5)); });
(void)({ const Value t44251 = P15_24391; ({ const Value t44252[] = {listed({listed({Value((hx7_24398 - 1.0)), Value(hy2_24399)}), listed({Value((hx7_24398 - 0.7)), Value((hy2_24399 - 0.5))}), listed({Value((hx7_24398 + 1.1)), Value((hy2_24399 - 0.5))}), listed({Value((hx7_24398 + 1.4)), Value(hy2_24399)})}), listed({Value(230.0), Value(190.0), Value(90.0)})}; invoke(t44251, NM(275), SITE(28176), t44252, uint32_t(2)); }); });
{ double e_24400 = 0.0;
for (; (e_24400 < 4.0); (e_24400 = (e_24400 + 1.0))) {
(void)({ const Value t44254 = P15_24391; ({ const Value t44255[] = {Value(((hx7_24398 - 0.6) + (e_24400 * 0.5))), Value((hy2_24399 + 0.3)), Value(2.0), listed({Value(255.0), Value(226.0), Value(120.0)}), Value((0.5 + (0.5 * std::sin(({ double t44256 = (num(get(K_24390, NM(154), SITE(28177))) * 3.0); (t44256 + e_24400); })))))}; invoke(t44254, NM(287), SITE(28178), t44255, uint32_t(5)); }); });
} }
(void)({ const Value t44257[] = {K_24390, P15_24391, listed({listed({listed({Value((a2_24392 - 1.6)), Value(b_24393)}), listed({Value((a2_24392 - 1.4)), Value((b_24393 + 4.4))}), listed({Value((a2_24392 - 2.0)), Value((b_24393 + 7.4))}), listed({Value((a2_24392 + 2.0)), Value((b_24393 + 7.4))}), listed({Value((a2_24392 + 1.4)), Value((b_24393 + 4.4))}), listed({Value((a2_24392 + 1.6)), Value(b_24393)})}), ({ const Value t44258[] = {Value(12.0), Value(function(w2719, "", 1, {Value(a2_24392), Value(b_24393)}, 2))}; call(G.ring_2368, undefined, t44258, uint32_t(2)); })}), C6_24394, Value(1.5)}; call(G.tube3_2167, undefined, t44257, uint32_t(5)); });
(void)({ h4_24396; undefined; });
return undefined;
}
// r 72969
Value f2724(Value n3_24459, Value sd_24431, Value zr_24428, Box* g_24450) { Globals& G = *now_; 
return ({ const Value t44391[] = {sd_24431, ({ Value t44392 = add(Value(1920.0), n3_24459); add(t44392, Value(Jmod(num(zr_24428), 97.0))); }), g_24450->v}; call(G.hash_260, undefined, t44391, uint32_t(3)); });
}
Value w2724(const Call& c) { (void)c; const Value sd_24431 = c.fn->held_()[0]; const Value zr_24428 = c.fn->held_()[1]; Box* g_24450 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2724(c[0], sd_24431, zr_24428, g_24450)); }
// hi 76904
Value f2852(double X_25335, Value dx_25312, Value i0_25309, Value N8_25310, Value Y_25314) { Globals& G = *now_; 
Value u_25336 = ({ const Value t46257[] = {Value(((X_25335 / num(dx_25312)) - num(i0_25309))), Value(0.0), Value((num(N8_25310) - 1.001))}; call(G.clamp4_256, undefined, t46257, uint32_t(3)); }); double j_25337 = double(i32(num(u_25336)) | i32(0.0));
return ({ const Value t46258[] = {element(Y_25314, j_25337), element(Y_25314, (j_25337 + 1.0)), Value((num(u_25336) - j_25337))}; call(G.mix3_257, undefined, t46258, uint32_t(3)); });
}
// r 77058
Value f2868(Value e_25446, Value sd_25435, Value n3_25421, Box* i_25439) { Globals& G = *now_; 
return ({ const Value t46436[] = {sd_25435, add(Value((1920.0 + (num(n3_25421) * 20.0))), e_25446), i_25439->v}; call(G.hash_260, undefined, t46436, uint32_t(3)); });
}
Value w2868(const Call& c) { (void)c; const Value sd_25435 = c.fn->held_()[0]; const Value n3_25421 = c.fn->held_()[1]; Box* i_25439 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2868(c[0], sd_25435, n3_25421, i_25439)); }
// mat5 79310
Value f2937(Value q2_26063, Value css12_26059, Value mixc17_26058, Value tone3_26057, Value z_26041, Value L3_26056) { 
return ({ const Value t47791[] = {({ const Value t47792[] = {({ const Value t47793[] = {z_26041, ({ const Value t47794 = L3_26056; ({ const Value t47795[] = {q2_26063}; invoke(t47794, NM(297), SITE(30349), t47795, uint32_t(1)); }); })}; call(tone3_26057, undefined, t47793, uint32_t(2)); }), get(L3_26056, NM(79), SITE(30350)), Value((0.14 + (0.3 * (1.0 - num(get(L3_26056, NM(293), SITE(30351)))))))}; call(mixc17_26058, undefined, t47792, uint32_t(3)); })}; call(css12_26059, undefined, t47791, uint32_t(1)); });
}
Value w2937(const Call& c) { (void)c; const Value css12_26059 = c.fn->held_()[0]; const Value mixc17_26058 = c.fn->held_()[1]; const Value tone3_26057 = c.fn->held_()[2]; const Value z_26041 = c.fn->held_()[3]; const Value L3_26056 = c.fn->held_()[4]; return Value(f2937(c[0], css12_26059, mixc17_26058, tone3_26057, z_26041, L3_26056)); }
// over12 81185
Value f3001(Value K_26655, Value n3_26656, Value z_26657, Value i0_26658, Value N8_26659, Value x02_26660, Value dx_26661, Value SP_26662, Value Y_26663) { Globals& G = *now_; 
(void)({ const Value t49001 = G.view4_2471; ({ const Value t49002[] = {K_26655, n3_26656, z_26657, i0_26658, N8_26659, x02_26660, dx_26661, SP_26662, Y_26663}; invoke(t49001, NM(511), SITE(31008), t49002, uint32_t(9)); }); });
(void)f2845(K_26655, z_26657, i0_26658, N8_26659, dx_26661, G.backhouse_2658);
Value A3_26664 = ({ Value t49003 = get(K_26655, NM(400), SITE(31009)); element(t49003, get(K_26655, NM(401), SITE(31010))); }); Value B13_26665 = ({ Value t49004 = get(K_26655, NM(400), SITE(31011)); element(t49004, get(K_26655, NM(403), SITE(31012))); });
if (truthy(({ const bool t49005 = less(z_26657, Value(7000.0), 3); !t49005 ? Value(t49005) : f3002(TX(2096), A3_26664, B13_26665); }))) {
(void)f2990(K_26655, n3_26656, z_26657, i0_26658, N8_26659, x02_26660, dx_26661, SP_26662, Y_26663);
}
if (truthy(({ const bool t49006 = equal(z_26657, Value(1800.0)); !t49006 ? Value(t49006) : f3002(TX(2097), A3_26664, B13_26665); }))) {
(void)f2986(K_26655);
}
if (truthy(({ const bool t49007 = less(z_26657, Value(260.0), 2); !t49007 ? Value(t49007) : f3002(TX(2098), A3_26664, B13_26665); }))) {
(void)f2997(K_26655, z_26657, i0_26658, N8_26659, x02_26660, dx_26661, SP_26662, Y_26663);
}
if (truthy(({ const bool t49008 = (equal(z_26657, Value(95.0)) || equal(z_26657, Value(68.0))); !t49008 ? Value(t49008) : f3002(TX(2099), A3_26664, B13_26665); }))) {
(void)f2898(K_26655, z_26657, i0_26658, N8_26659, x02_26660, dx_26661, SP_26662, Y_26663, undefined);
}
if (truthy(({ const bool t49009 = (((equal(z_26657, Value(1800.0)) || equal(z_26657, Value(900.0))) || equal(z_26657, Value(480.0))) || equal(z_26657, Value(260.0))); !t49009 ? Value(t49009) : f3002(TX(1867), A3_26664, B13_26665); }))) {
(void)({ const Value t49010[] = {K_26655, z_26657, i0_26658, N8_26659, x02_26660, dx_26661, SP_26662, Y_26663}; call(G.skyline3_6832, undefined, t49010, uint32_t(8)); });
}
return undefined;
}
Value w3001(const Call& c) { (void)c;  return Value(f3001(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// mat5 81231
Value f3006(Value q2_26708, Value K_26695, Value z_26703) { 
return ({ const Value t49095 = K_26695; ({ const Value t49096[] = {({ const Value t49097 = K_26695; ({ const Value t49098[] = {({ const Value t49099 = K_26695; ({ const Value t49100[] = {z_26703, ({ const Value t49101 = get(K_26695, NM(192), SITE(31052)); ({ const Value t49102[] = {q2_26708}; invoke(t49101, NM(297), SITE(31053), t49102, uint32_t(1)); }); })}; invoke(t49099, NM(313), SITE(31054), t49100, uint32_t(2)); }); }), get(get(K_26695, NM(192), SITE(31055)), NM(79), SITE(31056)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_26695, NM(192), SITE(31057)), NM(293), SITE(31058)))))))}; invoke(t49097, NM(264), SITE(31059), t49098, uint32_t(3)); }); })}; invoke(t49095, NM(263), SITE(31060), t49096, uint32_t(1)); }); });
}
Value w3006(const Call& c) { (void)c; const Value K_26695 = c.fn->held_()[0]; const Value z_26703 = c.fn->held_()[1]; return Value(f3006(c[0], K_26695, z_26703)); }
// function 85385
Value w3044(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_27000 = c.fn->held_()[0]; const Value css12_27001 = c.fn->held_()[1]; const Value mixc17_27002 = c.fn->held_()[2];  Value l_27046 = c[0]; Value k_27047 = c[1]; 
if (!truthy(lengthOf(l_27046, SITE(31449)))) {
return undefined;
}
(void)({ const Value t49889 = c2_27000; invoke(t49889, NM(180), SITE(31450), nullptr, uint32_t(0)); });
{ double e_27048 = 0.0;
for (; ({ double t49891 = e_27048; less(Value(t49891), lengthOf(l_27046, SITE(31451)), 0); }); (void)(e_27048 = (e_27048 + 2.0))) {
(void)({ const Value t49892 = c2_27000; ({ const Value t49893[] = {element(l_27046, e_27048), element(l_27046, (e_27048 + 1.0)), Value(1.1), Value(1.1)}; invoke(t49892, NM(245), SITE(31452), t49893, uint32_t(4)); }); });
} }
(void)({ const Value t49896 = ({ const Value t49894[] = {({ const Value t49895[] = {G.WARM17_2748, G.WHITE16_2747, Value(0.2)}; call(mixc17_27002, undefined, t49895, uint32_t(3)); }), Value(((0.85 * num(add(k_27047, Value(1.0)))) / 3.0))}; call(css12_27001, undefined, t49894, uint32_t(2)); }); set(c2_27000, NM(27), t49896, SITE(31453)); t49896; });
(void)({ const Value t49897 = c2_27000; invoke(t49897, NM(182), SITE(31454), nullptr, uint32_t(0)); });
return undefined;
}
// r 87168
Value f3076(Value n3_27367, Value world_27339, Box* i_27363) { Globals& G = *now_; 
return ({ const Value t50466[] = {get(world_27339, NM(137), SITE(31872)), add(Value(2300.0), n3_27367), i_27363->v}; call(G.hash_260, undefined, t50466, uint32_t(3)); });
}
Value w3076(const Call& c) { (void)c; const Value world_27339 = c.fn->held_()[0]; Box* i_27363 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3076(c[0], world_27339, i_27363)); }
// function 87190
Value w3081(const Call& c) { (void)c;   const Value world_27370 = c.fn->held_()[0];  Value q2_27391 = c[0]; 
return ({ const Value t50488 = world_27370; ({ const Value t50489[] = {q2_27391}; invoke(t50488, NM(42), SITE(31892), t50489, uint32_t(1)); }); });
}
// over14 87822
Value f3112(Value K_27700, Value n3_27701, Value z_27702, Value i0_27703, Value N8_27704, Value x02_27705, Value dx_27706, Value SP_27707, Value Y_27708) { Globals& G = *now_; 
(void)({ const Value t51120 = G.view6_2808; ({ const Value t51121[] = {K_27700, n3_27701, z_27702, i0_27703, N8_27704, x02_27705, dx_27706, SP_27707, Y_27708}; invoke(t51120, NM(511), SITE(32214), t51121, uint32_t(9)); }); });
Value A3_27709 = ({ Value t51122 = get(K_27700, NM(400), SITE(32215)); element(t51122, get(K_27700, NM(401), SITE(32216))); }); Value B13_27710 = ({ Value t51123 = get(K_27700, NM(400), SITE(32217)); element(t51123, get(K_27700, NM(403), SITE(32218))); });
if (truthy(({ const bool t51124 = (equal(z_27702, Value(95.0)) || equal(z_27702, Value(68.0))); !t51124 ? Value(t51124) : f3113(TX(2139), A3_27709, B13_27710); }))) {
(void)f2898(K_27700, z_27702, i0_27703, N8_27704, x02_27705, dx_27706, SP_27707, Y_27708, listed({listed({Value(238.0), Value(236.0), Value(228.0)}), listed({Value(244.0), Value(242.0), Value(234.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}));
}
if (truthy(({ const Value t51125 = element(G.WET_2853, z_27702); !truthy(t51125) ? t51125 : f3113(TX(2135), A3_27709, B13_27710); }))) {
(void)f3097(K_27700, n3_27701, z_27702, i0_27703, N8_27704, dx_27706);
}
if (truthy(({ const bool t51126 = equal(z_27702, Value(68.0)); !t51126 ? Value(t51126) : f3113(TX(2136), A3_27709, B13_27710); }))) {
(void)f3100(K_27700);
}
if (truthy(({ const Value t51127 = element(G.CANE_2854, z_27702); !truthy(t51127) ? t51127 : f3113(TX(2137), A3_27709, B13_27710); }))) {
(void)f3104(K_27700, n3_27701, z_27702, i0_27703, N8_27704, x02_27705, dx_27706, SP_27707, Y_27708);
}
if (truthy(({ const bool t51128 = ((equal(z_27702, Value(68.0)) || equal(z_27702, Value(150.0))) || equal(z_27702, Value(260.0))); !t51128 ? Value(t51128) : f3113(TX(2138), A3_27709, B13_27710); }))) {
(void)f3110(K_27700, n3_27701, z_27702, i0_27703, N8_27704, x02_27705, dx_27706, SP_27707, Y_27708);
}
if (truthy(({ const bool t51129 = (((equal(z_27702, Value(1800.0)) || equal(z_27702, Value(900.0))) || equal(z_27702, Value(480.0))) || equal(z_27702, Value(260.0))); !t51129 ? Value(t51129) : f3113(TX(1867), A3_27709, B13_27710); }))) {
(void)({ const Value t51130[] = {K_27700, z_27702, i0_27703, N8_27704, x02_27705, dx_27706, SP_27707, Y_27708}; call(G.skyline3_6832, undefined, t51130, uint32_t(8)); });
}
return undefined;
}
Value w3112(const Call& c) { (void)c;  return Value(f3112(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// lockWord 91180
Value f3171(Value w_28202, Value s2_28203) { Globals& G = *now_; 
Value q2_28204 = ({ const Value t52552[] = {w_28202, s2_28203}; call(G.lockAt_2927, undefined, t52552, uint32_t(2)); });
if (!truthy(q2_28204)) {
return TX(2);
}
Value S37_28205 = ({ const Value t52553[] = {w_28202, q2_28204}; call(G.lockState_2935, undefined, t52553, uint32_t(2)); }); Value i_28206 = ({ const Value t52554[] = {q2_28204, s2_28203}; call(G.roomAt_2931, undefined, t52554, uint32_t(2)); });
if (!truthy(get(q2_28204, NM(115), SITE(33007)))) {
return TX(2177);
}
double h4_28207 = Jround((1013.0 * num(f3148(w_28202, s2_28203, undefined))));
return ((less(i_28206, Value(0.0), 0) || less(i_28206, get(q2_28204, NM(1623), SITE(33010)), 3)) ? TX(2) : ({ Value t52555 = glue({TX(2178), Value(h4_28207), TX(2179)}); add(t52555, (less(element(get(S37_28205, NM(248), SITE(33009)), i_28206), Value(0.02), 1) ? TX(2180) : (less(element(get(S37_28205, NM(248), SITE(33008)), i_28206), Value((-0.02)), 0) ? TX(2181) : TX(2)))); }));
}
Value w3171(const Call& c) { (void)c;  return Value(f3171(c[0], c[1])); }
// make6 91472
Value f3174(double n3_28230, double W9_28227, double H6_28228, Value q2_28224, Value lo_28220, Value paint4_28223) { Globals& G = *now_; 
Value el2_28231 = ({ const Value t52593 = global(NM(5), SITE(33030)); ({ const Value t52594[] = {TX(19)}; invoke(t52593, NM(41), SITE(33031), t52594, uint32_t(1)); }); });
(void)({ const double t52595 = W9_28227; set(el2_28231, NM(29), Value(t52595), SITE(33032)); t52595; });
(void)({ const double t52596 = H6_28228; set(el2_28231, NM(42), Value(t52596), SITE(33033)); t52596; });
Value c2_28232 = ({ const Value t52597 = el2_28231; ({ const Value t52598[] = {TX(20)}; invoke(t52597, NM(43), SITE(33034), t52598, uint32_t(1)); }); });
if (!truthy(c2_28232)) {
return null;
}
(void)({ const Value t52599 = c2_28232; ({ const Value t52600[] = {q2_28224, Value(0.0), Value(0.0), Value((-num(q2_28224))), Value((W9_28227 / 2.0)), Value(((H6_28228 - 1.0) + (num(lo_28220) * num(q2_28224))))}; invoke(t52599, NM(568), SITE(33035), t52600, uint32_t(6)); }); });
(void)({ const Value t52601[] = {({ const Value t52602[] = {c2_28232, Value(n3_28230), Value(({ double t52603 = (1.0 / num(q2_28224)); (t52603 * num(call(G.dpr_2976, undefined, nullptr, uint32_t(0)))); }))}; construct(G.Brush_2972, t52602, uint32_t(3)); })}; call(paint4_28223, undefined, t52601, uint32_t(1)); });
return el2_28231;
}
// falls 92899
Value f3214(Value K_28545, Value Q6_28546, Value X_28547, double z_28548, double w_28549, double H6_28550, Value seed2_28551) { Globals& G = *now_; 
if (truthy(get(K_28545, NM(1632), SITE(33480)))) {
{
(void)({ const Value t53249 = K_28545; ({ const Value t53250[] = {TX(2190), made(SHAPE(497), {X_28547, Value(z_28548), Value(w_28549), Value(H6_28550), seed2_28551})}; invoke(t53249, NM(1632), SITE(33481), t53250, uint32_t(2)); }); });
return undefined;
}
}
const Value t53251 = K_28545; needObject(t53251); Value c2_28552 = get(t53251, NM(160), SITE(33482)); Value time_28553 = get(t53251, NM(154), SITE(33483)); Value f3_28554 = get(t53251, NM(202), SITE(33484)); Value dz_28555 = get(t53251, NM(314), SITE(33485)); double m3_28556 = (num(f3_28554) / num(add(Value(z_28548), dz_28555))); Value x_28557 = ({ const Value t53252 = K_28545; ({ const Value t53253[] = {X_28547, Value(z_28548)}; invoke(t53252, NM(323), SITE(33486), t53253, uint32_t(2)); }); }); Value y02_28558 = ({ const Value t53254 = K_28545; ({ const Value t53255[] = {add(({ const Value t53256 = Q6_28546; ({ const Value t53257[] = {X_28547}; invoke(t53256, NM(392), SITE(33487), t53257, uint32_t(1)); }); }), Value(H6_28550)), Value(z_28548)}; invoke(t53254, NM(324), SITE(33488), t53255, uint32_t(2)); }); }); Value y12_28559 = ({ const Value t53258 = K_28545; ({ const Value t53259[] = {({ const Value t53260 = Q6_28546; ({ const Value t53261[] = {X_28547}; invoke(t53260, NM(392), SITE(33489), t53261, uint32_t(1)); }); }), Value(z_28548)}; invoke(t53258, NM(324), SITE(33490), t53259, uint32_t(2)); }); }); double W9_28560 = (w_28549 * m3_28556);
if ((less(x_28557, Value((num(get(get(K_28545, NM(113), SITE(33491)), NM(7), SITE(33492))) - (W9_28560 * 3.0))), 0) || less(x_28557, add(get(K_28545, NM(327), SITE(33493)), Value((W9_28560 * 3.0))), 1))) {
return undefined;
}
Value col_28561 = ({ const Value t53262 = K_28545; ({ const Value t53263[] = {listed({Value(120.0), Value(160.0), Value(190.0)}), listed({Value(226.0), Value(238.0), Value(244.0)}), Value((0.35 + (0.5 * num(get(get(K_28545, NM(192), SITE(33494)), NM(293), SITE(33495))))))}; invoke(t53262, NM(264), SITE(33496), t53263, uint32_t(3)); }); }); Value g_28562 = ({ const Value t53264 = c2_28552; ({ const Value t53265[] = {Value(0.0), y02_28558, Value(0.0), y12_28559}; invoke(t53264, NM(295), SITE(33497), t53265, uint32_t(4)); }); });
(void)({ const Value t53266 = g_28562; ({ const Value t53267[] = {Value(0.0), ({ const Value t53268 = K_28545; ({ const Value t53269[] = {col_28561, Value(0.85)}; invoke(t53268, NM(263), SITE(33498), t53269, uint32_t(2)); }); })}; invoke(t53266, NM(45), SITE(33499), t53267, uint32_t(2)); }); });
(void)({ const Value t53270 = g_28562; ({ const Value t53271[] = {Value(0.7), ({ const Value t53272 = K_28545; ({ const Value t53273[] = {col_28561, Value(0.55)}; invoke(t53272, NM(263), SITE(33500), t53273, uint32_t(2)); }); })}; invoke(t53270, NM(45), SITE(33501), t53271, uint32_t(2)); }); });
(void)({ const Value t53274 = g_28562; ({ const Value t53275[] = {Value(1.0), ({ const Value t53276 = K_28545; ({ const Value t53277[] = {col_28561, Value(0.25)}; invoke(t53276, NM(263), SITE(33502), t53277, uint32_t(2)); }); })}; invoke(t53274, NM(45), SITE(33503), t53275, uint32_t(2)); }); });
(void)({ const Value t53278 = g_28562; set(c2_28552, NM(27), t53278, SITE(33504)); t53278; });
(void)({ const Value t53279 = c2_28552; invoke(t53279, NM(180), SITE(33505), nullptr, uint32_t(0)); });
(void)({ const Value t53280 = c2_28552; ({ const Value t53281[] = {Value((num(x_28557) - (W9_28560 * 0.4))), y02_28558}; invoke(t53280, NM(187), SITE(33506), t53281, uint32_t(2)); }); });
(void)({ const Value t53282 = c2_28552; ({ const Value t53283[] = {add(x_28557, Value((W9_28560 * 0.4))), y02_28558}; invoke(t53282, NM(186), SITE(33507), t53283, uint32_t(2)); }); });
(void)({ const Value t53284 = c2_28552; ({ const Value t53285[] = {add(x_28557, Value((W9_28560 * 0.62))), y12_28559}; invoke(t53284, NM(186), SITE(33508), t53285, uint32_t(2)); }); });
(void)({ const Value t53286 = c2_28552; ({ const Value t53287[] = {Value((num(x_28557) - (W9_28560 * 0.62))), y12_28559}; invoke(t53286, NM(186), SITE(33509), t53287, uint32_t(2)); }); });
(void)({ const Value t53288 = c2_28552; invoke(t53288, NM(182), SITE(33510), nullptr, uint32_t(0)); });
(void)({ const Value t53289 = c2_28552; invoke(t53289, NM(180), SITE(33511), nullptr, uint32_t(0)); });
{ double i_28563 = 0.0;
for (; (i_28563 < 12.0); (i_28563 = (i_28563 + 1.0))) {
{
const Value t53291 = listOf(f62(time_28553, Value(0.16), Value(i_28563), seed2_28551)); Value u_28564 = element(t53291, 0.0); Value r_28565 = element(t53291, 1.0); Value q2_28566 = add(x_28557, Value(({ double t53293 = ((num(({ const Value t53292[] = {Value(1.0)}; call(r_28565, undefined, t53292, uint32_t(1)); })) - 0.5) * W9_28560); (t53293 * (0.8 + (0.4 * num(u_28564)))); }))); Value Y_28567 = ({ const Value t53294[] = {y02_28558, y12_28559, Value(({ double t53295 = ((num(u_28564) * num(u_28564)) * 0.4); (t53295 + (num(u_28564) * 0.6)); }))}; call(G.mix3_257, undefined, t53294, uint32_t(3)); });
(void)({ const Value t53296 = c2_28552; ({ const Value t53297[] = {q2_28566, Y_28567}; invoke(t53296, NM(187), SITE(33512), t53297, uint32_t(2)); }); });
(void)({ const Value t53298 = c2_28552; ({ const Value t53299[] = {q2_28566, Value(Jmin(num(y12_28559), num(add(Y_28567, Value(((num(y12_28559) - num(y02_28558)) * 0.09))))))}; invoke(t53298, NM(186), SITE(33513), t53299, uint32_t(2)); }); });
}
} }
(void)({ const Value t53302 = ({ const Value t53300 = K_28545; ({ const Value t53301[] = {G.WHITE19_3016, Value(0.5)}; invoke(t53300, NM(263), SITE(33514), t53301, uint32_t(2)); }); }); set(c2_28552, NM(179), t53302, SITE(33515)); t53302; });
(void)({ const double t53303 = 0.9; set(c2_28552, NM(183), Value(t53303), SITE(33516)); t53303; });
(void)({ const Value t53304 = c2_28552; invoke(t53304, NM(184), SITE(33517), nullptr, uint32_t(0)); });
{ double i_28568 = 0.0;
for (; (i_28568 < 4.0); (i_28568 = (i_28568 + 1.0))) {
(void)({ const Value t53306[] = {K_28545, ({ Value t53308 = add(x_28557, Value((((i_28568 - 1.5) * W9_28560) * 0.5))); add(t53308, Value((std::sin(({ double t53307 = (num(time_28553) * 0.4); (t53307 + i_28568); })) * 3.0))); }), Value((num(y12_28559) - (((2.0 + (Jmod(i_28568, 2.0) * 3.0)) * m3_28556) * 2.0))), Value(((W9_28560 * 0.9) + 5.0)), col_28561, Value(0.2)}; call(G.glow3_2514, undefined, t53306, uint32_t(6)); });
} }
return undefined;
}
// rails 93353
Value f3276(Value K_28845, Value Q6_28846, double z_28847, Value U2_28848) { 
if (truthy(get(K_28845, NM(1632), SITE(33917)))) {
{
(void)({ const Value t53946 = K_28845; ({ const Value t53947[] = {TX(2073), made(SHAPE(502), {Value(z_28847)})}; invoke(t53946, NM(1632), SITE(33918), t53947, uint32_t(2)); }); });
return Value(array());
}
}
return listed({listed({Value(z_28847), Value(function(w3277, "", 0, {K_28845, Value(z_28847), Q6_28846, U2_28848}, 2))})});
}
// heaven3 94591
Value f3404(Value E2_29689) { Globals& G = *now_; 
const Value t55953 = E2_29689; needObject(t55953); Value w_29690 = get(t55953, NM(150), SITE(35143)); Value s2_29691 = get(t55953, NM(78), SITE(35144)); Value c2_29692 = get(t55953, NM(160), SITE(35145)); Value L3_29693 = get(t55953, NM(192), SITE(35146)); Value box10_29694 = get(t55953, NM(113), SITE(35147)); Value right_29695 = get(t55953, NM(327), SITE(35148)); Value yh_29696 = get(t55953, NM(776), SITE(35149)); Value turn6_29697 = get(t55953, NM(391), SITE(35150)); Value f3_29698 = get(t55953, NM(202), SITE(35151)); Value time_29699 = get(t55953, NM(154), SITE(35152)); double view10_29700 = (num(({ const Value t55954 = w_29690; ({ const Value t55955[] = {s2_29691}; invoke(t55954, NM(438), SITE(35153), t55955, uint32_t(1)); }); })) - (M_PI / 2.0)); double big3_29701 = (num(f3_29698) / 444.0); double near13_29702 = M_PI;
if (less(get(L3_29693, NM(352), SITE(35154)), Value(0.02), 1)) {
{
Value el2_29708 = f3402(get(w_29690, NM(137), SITE(35155))); double px3_29709 = (truthy(get(get(E2_29689, NM(152), SITE(35158)), NM(15), SITE(35159))) ? Jmin((M_PI * 0.99), (((num(right_29695) - num(get(box10_29694, NM(7), SITE(35156)))) / 2.0) / num(f3_29698))) : std::atan((((num(right_29695) - num(get(box10_29694, NM(7), SITE(35157)))) / 2.0) / num(f3_29698)))); double top3_29710 = std::atan(((num(yh_29696) - num(get(box10_29694, NM(8), SITE(35160)))) / num(f3_29698)));
if (truthy(el2_29708)) {
{
double X02_29711 = ({ double t55956 = Jmod((Jmod(((view10_29700 - px3_29709) / G.TAU49_3064), 1.0) + 1.0), 1.0); (t55956 * G.NW_3078); }); double W9_29712 = ({ double t55957 = ((2.0 * px3_29709) / G.TAU49_3064); (t55957 * G.NW_3078); }); double y02_29713 = Jmax(0.0, ((0.5 - (top3_29710 / 2.2)) * G.NH_3079)); double y12_29714 = (0.5 * G.NH_3079); double one9_29715 = Jmin(W9_29712, (G.NW_3078 - X02_29711)); double cut3_29716 = ((one9_29715 / W9_29712) * (num(right_29695) - num(get(box10_29694, NM(7), SITE(35161)))));
(void)({ const double t55958 = (0.8 * num(get(L3_29693, NM(352), SITE(35162)))); set(c2_29692, NM(30), Value(t55958), SITE(35163)); t55958; });
(void)({ const Value t55959 = TX(623); set(c2_29692, NM(238), t55959, SITE(35164)); t55959; });
(void)({ const bool t55960 = true; set(c2_29692, NM(1192), Value(t55960), SITE(35165)); t55960; });
(void)({ const Value t55961 = c2_29692; ({ const Value t55962[] = {el2_29708, Value(X02_29711), Value(y02_29713), Value(one9_29715), Value((y12_29714 - y02_29713)), get(box10_29694, NM(7), SITE(35166)), get(box10_29694, NM(8), SITE(35167)), Value(cut3_29716), Value((num(yh_29696) - num(get(box10_29694, NM(8), SITE(35168)))))}; invoke(t55961, NM(47), SITE(35169), t55962, uint32_t(9)); }); });
if ((one9_29715 < (W9_29712 - 0.01))) {
(void)({ const Value t55963 = c2_29692; ({ const Value t55964[] = {el2_29708, Value(0.0), Value(y02_29713), Value((W9_29712 - one9_29715)), Value((y12_29714 - y02_29713)), add(get(box10_29694, NM(7), SITE(35170)), Value(cut3_29716)), get(box10_29694, NM(8), SITE(35171)), Value(((num(right_29695) - num(get(box10_29694, NM(7), SITE(35172)))) - cut3_29716)), Value((num(yh_29696) - num(get(box10_29694, NM(8), SITE(35173)))))}; invoke(t55963, NM(47), SITE(35174), t55964, uint32_t(9)); }); });
}
(void)({ const double t55965 = 1.0; set(c2_29692, NM(30), Value(t55965), SITE(35175)); t55965; });
(void)({ const Value t55966 = TX(110); set(c2_29692, NM(238), t55966, SITE(35176)); t55966; });
}
}
}
}
{
double sway2_29717 = ({ double t55969 = ({ double t55967 = ((num(get(get(E2_29689, NM(152), SITE(35177)), NM(153), SITE(35178))) / 24.0) / 27.3); (t55967 * G.TAU49_3064); }); (t55969 + (6.0 * num(({ const Value t55968[] = {get(w_29690, NM(137), SITE(35179)), Value(1.0)}; call(G.hash_260, undefined, t55968, uint32_t(2)); })))); }); double az_29718 = (f3405((near13_29702 + (0.06 * std::sin(sway2_29717))), MISSING, view10_29700) - 0.1); double el2_29719 = (0.245 + (0.035 * std::cos(sway2_29717))); Value p_29720 = ({ const Value t55970[] = {Value(az_29718), Value(el2_29719)}; call(turn6_29697, undefined, t55970, uint32_t(2)); }); double r_29721 = (19.0 * big3_29701);
if (truthy(p_29720)) {
{
Value sun_29722 = get(get(E2_29689, NM(347), SITE(35180)), NM(292), SITE(35181)); Value li_29723 = f3397(made(SHAPE(528), {made(SHAPE(529), {({ Obj* t55971 = object(2); copyInto(t55971, sun_29722); t55971->put(NM(353), Value((view10_29700 + (1.35 * std::atan((1.5 * ({ double t55974 = (num(get(sun_29722, NM(353), SITE(35182))) - view10_29700); (t55974 - ({ double t55973 = G.TAU49_3064; (t55973 * Jround(({ double t55972 = (num(get(sun_29722, NM(353), SITE(35183))) - view10_29700); (t55972 / G.TAU49_3064); }))); })); }))))))); Value{t55971}; })})}), az_29718, el2_29719, undefined);
(void)({ const double t55975 = Jmax(0.2, num(element(li_29723, 1.0))); put(li_29723, Value(1.0), Value(t55975)); t55975; });
(void)({ Value t55978 = glue({TX(2236), Value(Jround((r_29721 * 4.0))), TX(333), ({ const Value t55976 = element(li_29723, 0.0); ({ const Value t55977[] = {Value(2.0)}; invoke(t55976, NM(195), SITE(35184), t55977, uint32_t(1)); }); }), TX(333), element(li_29723, 1.0)}); Value t55979 = element(p_29720, 0.0); Value t55980 = element(p_29720, 1.0); f3396(E2_29689, t55978, t55979, t55980, (56.0 * big3_29701), (56.0 * big3_29701), 1.0, Value(function(w3406, "", 1, {Value(r_29721), li_29723}, 2))); });
}
}
}
Value C6_29704 = f3394(w_29690, s2_29691);
if (truthy(C6_29704)) {
{
double az_29726 = f3405((near13_29702 + ({ double t55981 = (less(f3407(2.0, C6_29704), Value(0.5), 0) ? (-1.0) : 1.0); (t55981 * (0.5 + (0.4 * num(f3407(3.0, C6_29704))))); })), MISSING, view10_29700); double el2_29727 = (0.26 + (0.1 * num(f3407(4.0, C6_29704)))); Value p_29728 = ({ const Value t55982[] = {Value(az_29726), Value(el2_29727)}; call(turn6_29697, undefined, t55982, uint32_t(2)); }); Value q2_29729 = ({ const Value t55983[] = {get(get(get(E2_29689, NM(347), SITE(35185)), NM(292), SITE(35186)), NM(353), SITE(35187)), get(get(get(E2_29689, NM(347), SITE(35188)), NM(292), SITE(35189)), NM(350), SITE(35190))}; call(turn6_29697, undefined, t55983, uint32_t(2)); }); const Value t55984 = listOf(f3397(E2_29689, az_29726, el2_29727, undefined)); Value a2_29730 = element(t55984, 0.0);
if (truthy(p_29728)) {
{
Value away3_29732 = (truthy(q2_29729) ? Value(({ double t55987 = ({ Value t55985 = element(p_29728, 1.0); (num(t55985) - num(element(q2_29729, 1.0))); }); std::atan2(t55987, ({ Value t55986 = element(p_29728, 0.0); (num(t55986) - num(element(q2_29729, 0.0))); })); })) : add(a2_29730, Value(M_PI)));
{
double x_29734 = std::cos(num(away3_29732)); double y_29735 = std::sin(num(away3_29732)); double low9_29736 = 0.42;
if ((y_29735 > low9_29736)) {
(void)(away3_29732 = Value((((x_29734 < 0.0) || ((x_29734 == 0.0) && less(f3407(7.0, C6_29704), Value(0.5), 0))) ? (M_PI - std::asin(low9_29736)) : std::asin(low9_29736))));
}
}
(void)({ const Value t55988 = c2_29692; invoke(t55988, NM(35), SITE(35191), nullptr, uint32_t(0)); });
(void)({ const Value t55989 = c2_29692; ({ const Value t55990[] = {element(p_29728, 0.0), element(p_29728, 1.0)}; invoke(t55989, NM(201), SITE(35192), t55990, uint32_t(2)); }); });
(void)({ const Value t55991 = c2_29692; ({ const Value t55992[] = {away3_29732}; invoke(t55991, NM(650), SITE(35193), t55992, uint32_t(1)); }); });
double W9_29733 = ((110.0 + (70.0 * num(f3407(5.0, C6_29704)))) * big3_29701);
(void)({ const Value t55994 = ({ const Value t55993[] = {Value(0.7), Value(1.0), get(L3_29693, NM(352), SITE(35194))}; call(G.mix3_257, undefined, t55993, uint32_t(3)); }); set(c2_29692, NM(30), t55994, SITE(35195)); t55994; });
if (less(f3407(6.0, C6_29704), Value(0.5), 0)) {
(void)({ const Value t55995 = c2_29692; ({ const Value t55996[] = {Value(1.0), Value((-1.0))}; invoke(t55995, NM(176), SITE(35196), t55996, uint32_t(2)); }); });
}
(void)f3400(c2_29692, W9_29733);
(void)({ const Value t55997 = c2_29692; invoke(t55997, NM(40), SITE(35197), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3408(E2_29689, view10_29700, turn6_29697, big3_29701);
return undefined;
}
Value w3404(const Call& c) { (void)c;  return Value(f3404(c[0])); }
// G17 95402
Value f3447(Value X_30107, Value K_30097) { 
return ({ const Value t56924 = get(K_30097, NM(150), SITE(35708)); ({ const Value t56925[] = {X_30107}; invoke(t56924, NM(42), SITE(35709), t56925, uint32_t(1)); }); });
}
// span7 96494
Value f3478(double G17_30354, Value K_30291, Value PX_30305, Value z_30293, Value box10_30310, Value dz_30304, Value f3_30303, Value right_30309) { 
return listed({Value((std::floor((({ Value t57505 = get(K_30291, NM(78), SITE(36050)); (num(t57505) - (({ double t57504 = ({ Value t57503 = ({ const Value t57502[] = {get(K_30291, NM(78), SITE(36051)), z_30293}; call(PX_30305, undefined, t57502, uint32_t(2)); }); (num(t57503) - num(get(box10_30310, NM(7), SITE(36052)))); }); (t57504 * num(add(z_30293, dz_30304))); }) / num(f3_30303))); }) / G17_30354)) - 2.0)), Value((std::ceil((num(({ Value t57508 = get(K_30291, NM(78), SITE(36053)); add(t57508, Value((({ double t57507 = (num(right_30309) - num(({ const Value t57506[] = {get(K_30291, NM(78), SITE(36054)), z_30293}; call(PX_30305, undefined, t57506, uint32_t(2)); }))); (t57507 * num(add(z_30293, dz_30304))); }) / num(f3_30303)))); })) / G17_30354)) + 2.0))});
}
// ok2 99425
bool f3655(Value X_31661, Value K_31638) { Globals& G = *now_; 
return equal(({ Value t60469; t60469 = ({ const Value t60471 = ({ const Value t60470[] = {K_31638, X_31661}; call(G.lookAt2_3299, undefined, t60470, uint32_t(2)); }); if (t60471.none()) goto L60468; get(t60471, NM(122), SITE(37645)); }); L60468: t60469; }), TX(2279));
}
// function 99703
Value w3682(const Call& c) { (void)c;   const Value q2_31866 = c.fn->held_()[0];  Value e_31867 = c[0]; 
return ({ const Value t60867 = q2_31866; ({ const Value t60868[] = {e_31867}; invoke(t60867, NM(306), SITE(37880), t60868, uint32_t(1)); }); });
}
// strip5 105420
Value f3912(Value a2_33753, Value b2_33754, Box* last4_33716, Value now4_33730, Value L3_33690, Value m3_33745) { 
for (Walk t64853(listed({listed({last4_33716->v, a2_33753}), listed({last4_33716->v, b2_33754}), listed({now4_33730, b2_33754}), listed({last4_33716->v, a2_33753}), listed({now4_33730, b2_33754}), listed({now4_33730, a2_33753})})); t64853.next();) { const Value t64854 = listOf(t64853.now()); Value t_33755 = element(t64854, 0.0); Value k_33756 = element(t64854, 1.0);
(void)f3911(t_33755, k_33756, L3_33690, m3_33745);
}
return undefined;
}
// q2 105439
Value f3915(Value a2_33774, Value b_33775, Value c2_33776, Value d_33777, Value k_33778, Value L3_33758, Value col_33765) { Globals& G = *now_; 
return ({ const Value t64906 = L3_33758; ({ const Value t64907[] = {a2_33774, b_33775, c2_33776, d_33777, ({ const Value t64908[] = {col_33765, k_33778}; call(G.dim2_3529, undefined, t64908, uint32_t(2)); }), Value(3.0), G.DECK2_3528, G.DECK2_3528, G.DECK2_3528, G.DECK2_3528}; invoke(t64906, NM(1663), SITE(39974), t64907, uint32_t(10)); }); });
}
// function 105684
Value w3950(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33970 = c.fn->held_()[0];  Value e_33998 = c[0]; 
return ({ const Value t65455[] = {sc_33970, get(e_33998, NM(1130), SITE(40442))}; call(G.H_2_3558, undefined, t65455, uint32_t(2)); });
}
// bar3 106198
Value f4021(double x_34340, double y_34341, double w_34342, double h4_34343, double d_34344, Value c3_34345, Value e_34329, Value a2_34315, Value dock_34312, Value L3_34310) { 
return f4019(listed({listed({Value(x_34340), Value(y_34341)}), listed({Value((x_34340 + w_34342)), Value(y_34341)}), listed({Value((x_34340 + w_34342)), Value((y_34341 + h4_34343))}), listed({Value(x_34340), Value((y_34341 + h4_34343))})}), d_34344, c3_34345, e_34329, a2_34315, dock_34312, L3_34310);
}
// P15 107562
Value f4123(double u_35208, double k_35209, double x02_35200, double r_35202, double y02_35201) { 
return listed({Value((x02_35200 - (r_35202 * std::cos((u_35208 * M_PI))))), Value((y02_35201 + ((0.27 * std::sin((u_35208 * M_PI))) * k_35209)))});
}
// way3 110099
Value f4200(double i_35715, double k_35716, Value X_35706) { 
Value a2_35717 = element(X_35706, i_35715); Value b_35718 = element(X_35706, k_35716);
if ((!truthy(a2_35717) || !truthy(b_35718))) {
return null;
}
double x_35719 = ({ Value t68084 = element(b_35718, 0.0); (num(t68084) - num(element(a2_35717, 0.0))); }); double z_35720 = ({ Value t68085 = element(b_35718, 2.0); (num(t68085) - num(element(a2_35717, 2.0))); }); double d_35721 = ({ const double t68086 = Jhypot(x_35719, z_35720); truthy(t68086) ? t68086 : 1.0; });
return listed({Value(((-z_35720) / d_35721)), Value((x_35719 / d_35721))});
}
// function 112258
Value w4256(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_36300 = c.fn->held_()[0];  Value q2_36308 = c[0]; 
if (truthy(({ const Value t69128 = get(H6_36300, NM(371), SITE(42492)); !truthy(t69128) ? t69128 : Value((({ Value t69126 = get(q2_36308, NM(255), SITE(42493)); less(t69126, add(get(H6_36300, NM(371), SITE(42494)), Value(1.0)), 1); }) || ({ Value t69127 = get(q2_36308, NM(256), SITE(42495)); less(t69127, Value(((-num(get(H6_36300, NM(371), SITE(42496)))) - 1.0)), 0); }))); }))) {
return Value(false);
}
(void)({ const double t69130 = ({ Value t69129 = get(q2_36308, NM(256), SITE(42497)); (num(t69129) - num(get(q2_36308, NM(255), SITE(42498)))); }); set(q2_36308, NM(4), Value(t69130), SITE(42499)); t69130; });
(void)({ const double t69132 = ({ Value t69131 = get(q2_36308, NM(258), SITE(42500)); (num(t69131) - num(get(q2_36308, NM(257), SITE(42501)))); }); set(q2_36308, NM(203), Value(t69132), SITE(42502)); t69132; });
(void)({ const Value t69135 = ({ const Value t69133[] = {({ const Value t69134[] = {get(q2_36308, NM(254), SITE(42503))}; call(G.area4_3788, undefined, t69134, uint32_t(1)); })}; call(G.abs10_3787, undefined, t69133, uint32_t(1)); }); set(q2_36308, NM(766), t69135, SITE(42504)); t69135; });
(void)({ const double t69138 = ({ Value t69137 = get(q2_36308, NM(766), SITE(42505)); (num(t69137) / Jmax(0.01, ({ Value t69136 = get(q2_36308, NM(4), SITE(42506)); (num(t69136) * num(get(q2_36308, NM(203), SITE(42507)))); }))); }); set(q2_36308, NM(182), Value(t69138), SITE(42508)); t69138; });
return Value((less(get(q2_36308, NM(4), SITE(42509)), Value(0.3), 1) && less(get(q2_36308, NM(203), SITE(42510)), Value(0.3), 1)));
}
// deep4 113094
double f4387(Value p_36930, Value q2_36931) { 
return ({ double t70271 = f4386(p_36930, q2_36931); (t70271 + ({ double t70269 = (-f4386(p_36930, q2_36931)); double t70270 = ({ Value t70266 = f4385(p_36930, (num(({ Value t70265 = element(get(q2_36931, NM(7), SITE(43640)), 1.0); add(t70265, element(get(q2_36931, NM(7), SITE(43641)), 3.0)); })) / 2.0), q2_36931); (num(t70266) - num(f4383(q2_36931))); }); Jmax(Jmax(t70269, t70270), ({ Value t70268 = f4385(q2_36931, (num(({ Value t70267 = element(get(p_36930, NM(7), SITE(43642)), 1.0); add(t70267, element(get(p_36930, NM(7), SITE(43643)), 3.0)); })) / 2.0), p_36930); (num(t70268) - num(f4383(p_36930))); })); })); });
}
// Q6 115192
Value f4576(Value x_38174, Value y_38175, Value c2_38162, Value X_38164, double r_38160) { 
return listed({({ Value t72528 = element(c2_38162, 0.0); add(t72528, Value(((num(element(X_38164, 0.0)) * num(x_38174)) * r_38160))); }), ({ Value t72529 = element(c2_38162, 1.0); add(t72529, Value(((num(y_38175) * r_38160) * 0.92))); }), ({ Value t72530 = element(c2_38162, 2.0); add(t72530, Value(((num(element(X_38164, 2.0)) * num(x_38174)) * r_38160))); })});
}
// clump 115615
Value f4638(double X_38554, double z_38555, Value side7_38556, double wide4_38557, double H6_38558, Value seed2_38559, Value sc_38537, Value L3_38538, Value out10_38541) { 
double M7_38560 = 12.0; double deep4_38561 = Jmin((wide4_38557 * 0.6), (z_38555 * 0.12)); Value R5_38562 = listed({listed({Value(0.0), Value(1.02)}), listed({Value(0.42), Value(0.98)}), listed({Value(0.74), Value(0.72)}), listed({Value(0.95), Value(0.36)})}); Value c0_38563 = f4646(X_38554, Value(z_38555), side7_38556, sc_38537, out10_38541); Value l_38564 = ({ const Value t73053 = R5_38562; ({ const Value t73054[] = {Value(function(w4639, "", 2, {Value(M7_38560), seed2_38559, Value(X_38554), Value(wide4_38557), Value(z_38555), Value(deep4_38561), side7_38556, c0_38563, Value(H6_38558), sc_38537, out10_38541}, 2))}; invoke(t73053, NM(16), SITE(45558), t73054, uint32_t(1)); }); }); Value top3_38565 = ({ const Value t73055 = c0_38563; ({ const Value t73056[] = {add(get(c0_38563, NM(203), SITE(45559)), Value(H6_38558))}; invoke(t73055, NM(247), SITE(45560), t73056, uint32_t(1)); }); });
{ Box* e_38574 = box(Value(0.0));
for (bool t73057 = false;; t73057 = true) { if (t73057) { e_38574 = box(e_38574->v); (e_38574->v = Value((num(e_38574->v) + 1.0)));
 } if (!({ Value t73058 = e_38574->v; less(t73058, lengthOf(R5_38562, SITE(45561)), 0); })) break;
{ Box* i_38575 = box(Value(0.0));
for (bool t73059 = false;; t73059 = true) { if (t73059) { i_38575 = box(i_38575->v); (i_38575->v = Value((num(i_38575->v) + 1.0)));
 } if (!less(i_38575->v, Value(M7_38560), 0)) break;
{
double k_38576 = Jmod(num(add(i_38575->v, Value(1.0))), M7_38560); double sun_38577 = ({ double t73060 = (0.8 + ((0.16 * num(e_38574->v)) / 3.0)); (t73060 + (0.1 * std::cos((((num(add(i_38575->v, Value(0.5))) / M7_38560) * 6.2832) + 1.9)))); }); Value c2_38578 = ({ const Value t73061 = sc_38537; ({ const Value t73062[] = {({ const Value t73063 = listed({Value(80.0), Value(98.0), Value(62.0)}); ({ const Value t73064[] = {Value(function(w4641, "", 1, {Value(sun_38577), seed2_38559, Value(reinterpret_cast<uint64_t>(e_38574), 0), Value(reinterpret_cast<uint64_t>(i_38575), 0)}, 2))}; invoke(t73063, NM(16), SITE(45562), t73064, uint32_t(1)); }); }), Value(0.5)}; invoke(t73061, NM(310), SITE(45563), t73062, uint32_t(2)); }); });
(void)({ const Value t73065 = L3_38538; ({ const Value t73066[] = {({ Value t73067 = element(l_38564, e_38574->v); element(t73067, i_38575->v); }), element(element(l_38564, e_38574->v), k_38576), ({ const Value t73071 = ({ Value t73069; t73069 = ({ const Value t73070 = element(l_38564, add(e_38574->v, Value(1.0))); if (t73070.none()) goto L73068; element(t73070, k_38576); }); L73068: t73069; }); truthy(t73071) ? t73071 : top3_38565; }), ({ const Value t73075 = ({ Value t73073; t73073 = ({ const Value t73074 = element(l_38564, add(e_38574->v, Value(1.0))); if (t73074.none()) goto L73072; element(t73074, num(i_38575->v)); }); L73072: t73073; }); truthy(t73075) ? t73075 : top3_38565; }), c2_38578, Value(4.0), ({ Value t73076 = i_38575->v; f4642(num(t73076), element(element(R5_38562, e_38574->v), 0.0), M7_38560, wide4_38557, seed2_38559, H6_38558); }), ({ Value t73077 = add(i_38575->v, Value(1.0)); f4642(num(t73077), element(element(R5_38562, e_38574->v), 0.0), M7_38560, wide4_38557, seed2_38559, H6_38558); }), ({ Value t73082 = add(i_38575->v, Value(1.0)); f4642(num(t73082), ({ const Value t73081 = ({ Value t73079; t73079 = ({ const Value t73080 = element(R5_38562, add(e_38574->v, Value(1.0))); if (t73080.none()) goto L73078; element(t73080, 0.0); }); L73078: t73079; }); truthy(t73081) ? t73081 : Value(1.0); }), M7_38560, wide4_38557, seed2_38559, H6_38558); }), ({ Value t73087 = i_38575->v; f4642(num(t73087), ({ const Value t73086 = ({ Value t73084; t73084 = ({ const Value t73085 = element(R5_38562, add(e_38574->v, Value(1.0))); if (t73085.none()) goto L73083; element(t73085, 0.0); }); L73083: t73084; }); truthy(t73086) ? t73086 : Value(1.0); }), M7_38560, wide4_38557, seed2_38559, H6_38558); })}; invoke(t73065, NM(1663), SITE(45564), t73066, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// draw 118834
Value w4718(const Call& c) { (void)c;   const Value o_38971 = c.fn->held_()[0]; const Value wear5_38978 = c.fn->held_()[1]; const Value p_38977 = c.fn->held_()[2]; const Value K_38972 = c.fn->held_()[3];  Value c2_38999 = c[0]; Value k_39000 = c[1]; 
return ({ Value t73543 = ({ Obj* t73539 = object(23); copyInto(t73539, get(o_38971, NM(143), SITE(45841))); t73539->put(NM(156), wear5_38978); t73539->put(NM(164), get(o_38971, NM(57), SITE(45842))); t73539->put(NM(727), get(o_38971, NM(727), SITE(45843))); t73539->put(NM(78), Value(0.0)); t73539->put(NM(145), Value(1.0)); t73539->put(NM(1422), Value(1.0)); t73539->put(NM(313), Value(function(w4719, "tone", 1, {}, 2))); t73539->put(NM(49), f4716(p_38977, 0.5)); t73539->put(NM(729), TX(498)); t73539->put(NM(209), f4716(p_38977, 0.3)); t73539->put(NM(182), ({ const Value t73541 = ({ const bool t73540 = equal(get(o_38971, NM(57), SITE(45844)), TX(2048)); !t73540 ? Value(t73540) : get(o_38971, NM(1853), SITE(45845)); }); truthy(t73541) ? t73541 : p_38977; })); t73539->put(NM(731), ({ const Value t73542 = get(o_38971, NM(1853), SITE(45846)); truthy(t73542) ? t73542 : p_38977; })); t73539->put(NM(224), TX(2574)); t73539->put(NM(4), Value(1.1)); t73539->put(NM(277), Value(false)); t73539->put(NM(666), Value(false)); t73539->put(NM(672), Value(false)); t73539->put(NM(740), Value(false)); t73539->put(NM(685), Value(0.0)); t73539->put(NM(154), Value(0.0)); t73539->put(NM(352), Value(0.0)); t73539->put(NM(124), Value(true)); Value{t73539}; }); Value t73544 = Value(function(w4720, "", 1, {K_38972, k_39000}, 2)); Value t73545 = Value(function(w4721, "", 1, {k_39000}, 2)); double t73546 = (100.0 * num(k_39000)); f713(c2_38999, t73543, t73544, t73545, t73546, Value(function(w4722, "", 0, {}, 2))); });
}
// function 119135
Value w4767(const Call& c) { (void)c;   const Value P05_39255 = c.fn->held_()[0];  Value a2_39266 = c[0]; Value i_39267 = c[1]; 
return Value(std::fabs((num(a2_39266) - num(element(P05_39255, i_39267)))));
}
// function 119239
Value w4787(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_39069 = c.fn->held_()[0]; const Value len2_39081 = c.fn->held_()[1];  Value a2_39403 = c[0]; 
return Value(less(({ const Value t74741[] = {get(E2_39069, NM(474), SITE(46492)), Value((num(get(a2_39403, NM(7), SITE(46493))) / num(len2_39081)))}; call(G.line4_4018, undefined, t74741, uint32_t(2)); }), Value(0.8), 0));
}
// function 139836
Value w5025(const Call& c) { (void)c;     Value n4_40847 = c[0]; 
return Value((num(n4_40847) * 0.5));
}
// foot6 143985
Value f5060(Value c2_41134, Value L3_41135, Value amp_41136, Value run9_41137) { Globals& G = *now_; 
(void)(c2_41134 = Value(({ Value t77680 = c2_41134; (num(t77680) - std::floor(num(c2_41134))); })));
double u_41138 = (num(c2_41134) * 20.0); double i_41139 = Jmin(19.0, double(i32(u_41138) | i32(0.0))); double off3_41140 = (truthy(run9_41137) ? 0.33 : 0.6); double mid5_41141 = (truthy(run9_41137) ? 0.12 : 0.26); double a2_41142 = Jmin(1.0, num(amp_41136)); double t_41143 = ({ double t77682 = (num(({ const Value t77681[] = {(truthy(run9_41137) ? G.RPITCH_4675 : G.PITCH_4672), Value(i_41139), Value((u_41138 - i_41139))}; call(G.smooth2_4678, undefined, t77681, uint32_t(3)); })) * a2_41142); (t77682 * G.D6_4643); });
(void)({ const double t77683 = t_41143; put(G._f_4681, Value(2.0), Value(t77683)); t77683; });
if (less(c2_41134, Value(off3_41140), 2)) {
{
(void)f5061((num(L3_41135) * (mid5_41141 - num(c2_41134))), t_41143);
return undefined;
}
}
if (truthy(run9_41137)) {
{
double w2_41148 = ((num(c2_41134) - 0.3) * 20.0); double j2_41149 = Jmin(13.0, double(i32(w2_41148) | i32(0.0)));
(void)({ Value t77686 = G._f_4681; ({ const Value t77685 = ({ const Value t77684[] = {G.RX_4676, Value(j2_41149), Value((w2_41148 - j2_41149))}; call(G.smooth2_4678, undefined, t77684, uint32_t(3)); }); put(t77686, Value(0.0), t77685); t77685; }); });
(void)({ Value t77689 = G._f_4681; ({ const Value t77688 = ({ const Value t77687[] = {G.RY_4677, Value(j2_41149), Value((w2_41148 - j2_41149))}; call(G.smooth2_4678, undefined, t77687, uint32_t(3)); }); put(t77689, Value(1.0), t77688); t77688; }); });
return undefined;
}
}
double w_41144 = ((num(c2_41134) - 0.6) * 20.0); double j_41145 = Jmin(7.0, double(i32(w_41144) | i32(0.0)));
(void)({ double t77691 = (num(L3_41135) * (mid5_41141 - off3_41140)); f5061(t77691, ({ double t77690 = (num(element(G.PITCH_4672, 12.0)) * a2_41142); (t77690 * G.D6_4643); })); });
Value x02_41146 = element(G._f_4681, 0.0);
(void)({ double t77693 = (num(L3_41135) * mid5_41141); f5061(t77693, ({ double t77692 = (num(element(G.PITCH_4672, 0.0)) * a2_41142); (t77692 * G.D6_4643); })); });
Value x12_41147 = element(G._f_4681, 0.0);
(void)({ Value t77697 = G._f_4681; ({ const Value t77696 = add(x02_41146, Value(({ double t77695 = (num(x12_41147) - num(x02_41146)); (t77695 * num(({ const Value t77694[] = {G.SWX_4673, Value(j_41145), Value((w_41144 - j_41145))}; call(G.smooth2_4678, undefined, t77694, uint32_t(3)); }))); }))); put(t77697, Value(0.0), t77696); t77696; }); });
(void)({ Value t77702 = G._f_4681; ({ const double t77701 = ({ double t77700 = G.AN_4662; (t77700 + (({ Value t77699 = ({ const Value t77698[] = {G.SWY_4674, Value(j_41145), Value((w_41144 - j_41145))}; call(G.smooth2_4678, undefined, t77698, uint32_t(3)); }); (num(t77699) - G.AN_4662); }) * std::sqrt(a2_41142))); }); put(t77702, Value(1.0), Value(t77701)); t77701; }); });
(void)({ const double t77703 = t_41143; put(G._f_4681, Value(2.0), Value(t77703)); t77703; });
return undefined;
}
Value w5060(const Call& c) { (void)c;  return Value(f5060(c[0], c[1], c[2], c[3])); }
// over23 158628
Value f5177(Value s2_41903, Value k_41904) { 
(void)({ const Value t79130 = ({ const Value t79129 = get(s2_41903, NM(2006), SITE(49159)); Value t79128 = get(t79129, NM(2011), SITE(49157)); if (!truthy(t79128)) { t79128 = Value(array()); set(t79129, NM(2011), t79128, SITE(49158)); } t79128; }); ({ const Value t79131[] = {k_41904}; invoke(t79130, NM(2), SITE(49160), t79131, uint32_t(1)); }); });
(void)({ const Value t79132 = null; set(get(s2_41903, NM(2006), SITE(49161)), NM(2009), t79132, SITE(49162)); t79132; });
return undefined;
}
// function 162107
Value w5461(const Call& c) { (void)c;     Value __42814 = c[0]; Value k3_42815 = c[1]; 
return k3_42815;
}
// simOf 162168
Value f5471(Value s2_42851, Value car3_42852) { Globals& G = *now_; 
Value c2_42853 = ({ Value t82019 = G.CARS4_5070; element(t82019, get(car3_42852, NM(141), SITE(51855))); }); Value t_42854 = ({ Value t82020 = G.TYRES2_5089; element(t82020, get(get(car3_42852, NM(1755), SITE(51856)), NM(57), SITE(51857))); }); Value o_42855 = ({ Value t82025 = G.TYRES2_5089; element(t82025, ({ const Value t82024 = ({ Value t82022; t82022 = ({ const Value t82023 = c2_42853; if (t82023.none()) goto L82021; get(t82023, NM(125), SITE(51858)); }); L82021: t82022; }); truthy(t82024) ? t82024 : TX(3099); })); }); Value f3_42856 = get(car3_42852, NM(1992), SITE(51859));
return made(SHAPE(840), {get(car3_42852, NM(141), SITE(51860)), ({ const Value t82026[] = {get(car3_42852, NM(141), SITE(51861)), ({ const Value t82033 = ({ const Value t82030 = get(car3_42852, NM(2030), SITE(51862)); truthy(t82030) ? t82030 : ({ Value t82028; t82028 = ({ const Value t82029 = get(s2_42851, NM(2113), SITE(51863)); if (t82029.none()) goto L82027; get(t82029, NM(61), SITE(51864)); }); L82027: t82028; }); }); truthy(t82033) ? t82033 : Value(!truthy(({ const Value t82031 = get(s2_42851, NM(1431), SITE(51865)); ({ const Value t82032[] = {Value(function(w5472, "", 1, {car3_42852}, 2))}; invoke(t82031, NM(56), SITE(51866), t82032, uint32_t(1)); }); }))); })}; call(G.ours2_5079, undefined, t82026, uint32_t(2)); }), ({ const Value t82034[] = {car3_42852}; call(G.coatOf_5149, undefined, t82034, uint32_t(1)); }), ({ const Value t82035[] = {car3_42852}; call(G.hornOf_5187, undefined, t82035, uint32_t(1)); }), ({ const Value t82036 = get(car3_42852, NM(468), SITE(51867)); !t82036.none() ? t82036 : null; }), Value(Jround(num(get(car3_42852, NM(1917), SITE(51868))))), Value(Jround(num(get(car3_42852, NM(1924), SITE(51869))))), Value((less(get(car3_42852, NM(2001), SITE(51870)), Value(0.0), 1) ? 0.0 : 1.0)), Value(Jround(num(get(get(car3_42852, NM(1755), SITE(51871)), NM(12), SITE(51872))))), Value(Jround(num(get(car3_42852, NM(1999), SITE(51873))))), ({ const Value t82037[] = {Value(({ double t82045 = ({ double t82040 = (1.0 - (0.06 * (1.0 - (num(get(car3_42852, NM(1917), SITE(51874))) / 100.0)))); (t82040 * num(({ const Value t82038 = f3_42856; ({ const Value t82039[] = {Value(function(w5473, "", 2, {}, 2)), Value(1.0)}; invoke(t82038, NM(470), SITE(51875), t82039, uint32_t(2)); }); }))); }); (t82045 / Jpow(({ Value t82044 = ({ const Value t82041[] = {car3_42852}; call(G.mixPace_5154, undefined, t82041, uint32_t(1)); }); (num(t82044) * (1.0 - ({ double t82043 = G.TRIM2_5194; (t82043 * num(({ const Value t82042 = get(car3_42852, NM(611), SITE(51876)); truthy(t82042) ? t82042 : Value(0.0); }))); }))); }), 3.0)); }))}; call(G.r3_5057, undefined, t82037, uint32_t(1)); }), Value((truthy(({ const Value t82046[] = {car3_42852, TX(2828)}; call(G.has8_5141, undefined, t82046, uint32_t(2)); })) ? 1.25 : 1.0)), Value((less(get(car3_42852, NM(1999), SITE(51877)), Value(20.0), 0) ? 1.0 : 0.0)), (truthy(get(car3_42852, NM(750), SITE(51882))) ? (truthy(get(get(car3_42852, NM(750), SITE(51880)), NM(1251), SITE(51881))) ? get(get(car3_42852, NM(750), SITE(51878)), NM(164), SITE(51879)) : TX(3394)) : TX(3395)), ({ const Value t82047[] = {Value(({ double t82050 = ({ double t82049 = ({ Value t82048 = get(t_42854, NM(799), SITE(51883)); (num(t82048) / num(get(o_42855, NM(799), SITE(51884)))); }); (t82049 * (less(get(get(car3_42852, NM(1755), SITE(51885)), NM(12), SITE(51886)), Value(15.0), 0) ? 0.93 : 1.0)); }); (t82050 * (truthy(get(get(car3_42852, NM(715), SITE(51887)), NM(326), SITE(51888))) ? 1.06 : 1.0)); }))}; call(G.r3_5057, undefined, t82047, uint32_t(1)); }), Value((less(get(get(car3_42852, NM(1755), SITE(51889)), NM(12), SITE(51890)), Value(15.0), 0) ? 0.93 : 1.0)), (({ Value t82059 = get(get(car3_42852, NM(1755), SITE(51894)), NM(57), SITE(51895)); equal(t82059, ({ const Value t82058 = ({ Value t82056; t82056 = ({ const Value t82057 = c2_42853; if (t82057.none()) goto L82055; get(t82057, NM(125), SITE(51896)); }); L82055: t82056; }); truthy(t82058) ? t82058 : TX(3099); })); }) ? Value(0.0) : ({ Value t82054 = made(SHAPE(841), {Value((equal(({ Value t82052; t82052 = ({ const Value t82053 = c2_42853; if (t82053.none()) goto L82051; get(t82053, NM(125), SITE(51891)); }); L82051: t82052; }), TX(3087)) ? 2.0 : 0.0)), Value(1.0), Value(2.0), Value(3.0)}); element(t82054, get(get(car3_42852, NM(1755), SITE(51892)), NM(57), SITE(51893))); })), Value((truthy(get(get(car3_42852, NM(715), SITE(51897)), NM(326), SITE(51898))) ? 1.2 : 1.0)), ({ const Value t82060[] = {Value(({ double t82062 = ({ Value t82061 = get(t_42854, NM(13), SITE(51899)); (num(t82061) / num(get(o_42855, NM(13), SITE(51900)))); }); (t82062 * (truthy(get(get(car3_42852, NM(715), SITE(51901)), NM(326), SITE(51902))) ? 0.98 : 1.0)); }))}; call(G.r3_5057, undefined, t82060, uint32_t(1)); }), get(t_42854, NM(538), SITE(51903)), ({ const Value t82063 = f3_42856; ({ const Value t82064[] = {Value(function(w5474, "", 1, {}, 2))}; invoke(t82063, NM(16), SITE(51904), t82064, uint32_t(1)); }); }), ({ const Value t82065[] = {car3_42852}; call(G.setting_5156, undefined, t82065, uint32_t(1)); }), ({ Obj* t82066 = object(4); t82066->put(NM(2129), Value(0.0)); t82066->put(NM(1994), Value(1.0)); copyInto(t82066, get(car3_42852, NM(200), SITE(51905))); copyInto(t82066, (less(get(car3_42852, NM(832), SITE(51906)), Value(0.0), 1) ? Value(object()) : made(SHAPE(842), {Value(0.0)}))); Value{t82066}; }), ({ Value t82067 = made(SHAPE(843), {Value(1.4), Value(1.0), Value(0.8), Value(0.7)}); element(t82067, get(get(car3_42852, NM(1755), SITE(51907)), NM(57), SITE(51908))); }), made(SHAPE(844), {Value((truthy(({ const Value t82068[] = {car3_42852, TX(3098)}; call(G.has8_5141, undefined, t82068, uint32_t(2)); })) ? Jmin(28.0, num(get(car3_42852, NM(1917), SITE(51909)))) : Jround(num(get(car3_42852, NM(1917), SITE(51910))))))}), ({ const Value t82069[] = {car3_42852}; call(G.tuneLimits_5285, undefined, t82069, uint32_t(1)); })});
}
Value w5471(const Call& c) { (void)c;  return Value(f5471(c[0], c[1])); }
// function 162630
Value w5501(const Call& c) { (void)c;     Value x_42998 = c[0]; 
return ({ const Value t82823 = regex(TX(3572), ""); ({ const Value t82824[] = {x_42998}; invoke(t82823, NM(231), SITE(52756), t82824, uint32_t(1)); }); });
}
// car3 162883
Value f5532(Value c2_43092) { Globals& G = *now_; 
if ((!truthy(c2_43092) || !truthy(({ Value t83226 = G.CARS4_5070; element(t83226, get(c2_43092, NM(141), SITE(53144))); })))) {
return undefined;
}
Value w_43093 = ({ const Value t83227[] = {Value((1.0 - (num(({ Value t83229 = ({ Value t83228 = get(c2_43092, NM(1917), SITE(53145)); add(t83228, get(c2_43092, NM(1924), SITE(53146))); }); add(t83229, get(c2_43092, NM(6), SITE(53147))); })) / 300.0))), Value(0.0), Value(1.0)}; call(G.clamp31_5055, undefined, t83227, uint32_t(3)); });
(void)({ const Value t83231 = c2_43092; Value t83230 = get(t83231, NM(2012), SITE(53148)); if (t83230.none()) { t83230 = Value((Jround((({ double t83236 = ({ Value t83234 = ({ const Value t83233 = ({ Value t83232 = G.ODO_5144; element(t83232, get(c2_43092, NM(141), SITE(53150))); }); truthy(t83233) ? t83233 : Value(0.0); }); (num(t83234) * (0.65 + (0.7 * num(w_43093)))); }); (t83236 * (0.9 + (0.02 * ({ const double t83235 = Jmod((num(get(c2_43092, NM(50), SITE(53151))) * 7.0), 10.0); truthy(t83235) ? t83235 : 0.0; })))); }) / 100.0)) * 100.0)); set(t83231, NM(2012), t83230, SITE(53149)); } t83230; });
(void)({ const Value t83238 = c2_43092; Value t83237 = get(t83238, NM(1235), SITE(53152)); if (t83237.none()) { t83237 = get(c2_43092, NM(2012), SITE(53154)); set(t83238, NM(1235), t83237, SITE(53153)); } t83237; });
(void)({ const Value t83240 = c2_43092; Value t83239 = get(t83240, NM(2051), SITE(53155)); if (t83239.none()) { t83239 = Value(Jround(Jmin(45.0, (num(({ const Value t83241 = get(c2_43092, NM(1488), SITE(53157)); truthy(t83241) ? t83241 : Value(0.0); })) * 0.5)))); set(t83240, NM(2051), t83239, SITE(53156)); } t83239; });
return undefined;
}
Value w5532(const Call& c) { (void)c;  return Value(f5532(c[0])); }
// put7 163844
Value f5599(Value id_43334, double x_43335, double y_43336, Value on13_43337, Value more8_43338, Value W9_43332) { Globals& G = *now_; 
const Value t83908 = listOf(({ const Value t83907 = ({ const Value t83906 = ({ Value t83899; t83899 = ({ const Value t83900 = more8_43338; if (t83900.none()) goto L83898; get(t83900, NM(198), SITE(53658)); }); L83898: t83899; }); truthy(t83906) ? t83906 : ({ Value t83905 = G.SIZE3_5348; element(t83905, ({ const Value t83904 = ({ Value t83902; t83902 = ({ const Value t83903 = more8_43338; if (t83903.none()) goto L83901; get(t83903, NM(2244), SITE(53659)); }); L83901: t83902; }); truthy(t83904) ? t83904 : id_43334; })); }); }); truthy(t83907) ? t83907 : listed({Value(0.3), Value(0.3)}); })); Value w_43339 = element(t83908, 0.0); Value h5_43340 = element(t83908, 1.0);
(void)({ const Value t83909 = W9_43332; ({ const Value t83910[] = {({ Obj* t83911 = object(7); t83911->put(NM(50), id_43334); t83911->put(NM(7), Value(x_43335)); t83911->put(NM(8), Value(y_43336)); t83911->put(NM(4), w_43339); t83911->put(NM(203), h5_43340); t83911->put(NM(132), on13_43337); copyInto(t83911, more8_43338); Value{t83911}; })}; invoke(t83909, NM(2), SITE(53660), t83910, uint32_t(1)); }); });
return undefined;
}
// function 163923
Value w5603(const Call& c) { (void)c;     Value p2_43375 = c[0]; 
(void)({ const Value t84003 = p2_43375; ({ const Value t84004[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(1.1), Value(0.06)}), listed({Value(1.3), Value(0.02)}), listed({Value(1.9), Value(0.02)})}), TX(3891), Value(0.05)}; invoke(t84003, NM(285), SITE(53719), t84004, uint32_t(3)); }); });
(void)({ const Value t84005 = p2_43375; ({ const Value t84006[] = {Value(1.1), Value(0.0), Value(0.5), Value(0.13), TX(3892), Value(1.0), Value(0.05)}; invoke(t84005, NM(158), SITE(53720), t84006, uint32_t(7)); }); });
return undefined;
}
// hang2 163953
Value f5606(Value id_43381, Value f3_43382, Value o_43383, Value p_43352, Value X_43347, Value B13_43351, Value k_43346, Value P15_43344) { if (missing(o_43383)) o_43383 = Value(object()); 
Value q2_43384 = f5605(id_43381, P15_43344);
if (truthy(q2_43384)) {
(void)({ const Value t84016 = p_43352; ({ const Value t84017[] = {({ const Value t84018[] = {get(q2_43384, NM(7), SITE(53726))}; call(X_43347, undefined, t84018, uint32_t(1)); }), Value((num(B13_43351) - (num(get(q2_43384, NM(8), SITE(53727))) * num(k_43346)))), f3_43382, o_43383}; invoke(t84016, NM(54), SITE(53728), t84017, uint32_t(4)); }); });
}
return undefined;
}
// function 163983
Value w5620(const Call& c) { (void)c;     Value p2_43404 = c[0]; 
return ({ const Value t84053 = p2_43404; ({ const Value t84054[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.03), TX(3905)}; invoke(t84053, NM(158), SITE(53752), t84054, uint32_t(5)); }); });
}
// still7 164543
Value f5665(Value x_43545, Value V5_43546, Value P15_43547, Value s2_43548, Value stage2_43549) { Globals& G = *now_; 
(void)({ const Value t84376 = stage2_43549; ({ const Value t84377[] = {x_43545, get(V5_43546, NM(4), SITE(53970)), get(V5_43546, NM(203), SITE(53971))}; invoke(t84376, NM(446), SITE(53972), t84377, uint32_t(3)); }); });
const Value t84378 = V5_43546; needObject(t84378); Value k_43550 = get(t84378, NM(164), SITE(53973)); Value X_43551 = get(t84378, NM(114), SITE(53974)); Value B13_43552 = get(V5_43546, NM(119), SITE(53975)); Value p_43553 = ({ const Value t84379[] = {x_43545, k_43550}; construct(G.Pen2_1764, t84379, uint32_t(2)); });
(void)({ const Value t84380 = p_43553; ({ const Value t84381[] = {({ const Value t84382[] = {get(P15_43547, NM(160), SITE(53976))}; call(X_43551, undefined, t84382, uint32_t(1)); }), get(V5_43546, NM(8), SITE(53977)), Value(function(w5667, "", 1, {V5_43546, k_43550}, 2))}; invoke(t84380, NM(54), SITE(53978), t84381, uint32_t(3)); }); });
(void)f5666(TX(3856), Value(function(w5668, "", 1, {P15_43547}, 2)), P15_43547, p_43553, X_43551, B13_43552, k_43550);
(void)f5666(TX(3972), Value(function(w5669, "", 1, {P15_43547}, 2)), P15_43547, p_43553, X_43551, B13_43552, k_43550);
(void)f5666(TX(3973), Value(function(w5670, "", 1, {s2_43548}, 2)), P15_43547, p_43553, X_43551, B13_43552, k_43550);
(void)f5666(TX(3974), Value(function(w5671, "", 1, {s2_43548}, 2)), P15_43547, p_43553, X_43551, B13_43552, k_43550);
(void)f5666(TX(70), Value(function(w5673, "", 1, {s2_43548}, 2)), P15_43547, p_43553, X_43551, B13_43552, k_43550);
(void)f5666(TX(3975), Value(function(w5674, "", 1, {}, 2)), P15_43547, p_43553, X_43551, B13_43552, k_43550);
if (less(get(s2_43548, NM(1915), SITE(53979)), Value(0.99), 1)) {
(void)f5666(TX(70), Value(function(w5675, "", 1, {}, 2)), P15_43547, p_43553, X_43551, B13_43552, k_43550);
}
return undefined;
}
Value w5665(const Call& c) { (void)c;  return Value(f5665(c[0], c[1], c[2], c[3], c[4])); }
// still8 165182
Value f5719(Value x_43742, Value V5_43743, Value P15_43744, Value s2_43745) { Globals& G = *now_; 
const Value t84711 = V5_43743; needObject(t84711); Value k_43746 = get(t84711, NM(164), SITE(54176)); Value X_43747 = get(t84711, NM(114), SITE(54177)); Value g_43748 = get(t84711, NM(8), SITE(54178)); Value w_43749 = get(t84711, NM(4), SITE(54179)); Value h4_43750 = get(t84711, NM(203), SITE(54180)); Value B13_43751 = get(V5_43743, NM(119), SITE(54181)); Value p_43752 = ({ const Value t84712[] = {x_43742, k_43746}; construct(G.Pen2_1764, t84712, uint32_t(2)); }); Value R5_43753 = ({ const Value t84713[] = {Value(29.0)}; call(G.rng3_5416, undefined, t84713, uint32_t(1)); }); double top3_43754 = (num(B13_43751) - (G.HIGH6_5409 * num(k_43746))); double y02_43755 = Jmax(0.0, top3_43754);
Value G17_43756 = undefined;
{ double a2_43761 = ((-0.2) * num(k_43746));
for (; less(Value(a2_43761), w_43749, 0); ) {
{
double b_43762 = ((0.11 + (num(call(R5_43753, undefined, nullptr, uint32_t(0))) * 0.07)) * num(k_43746)); Value u_43763 = call(R5_43753, undefined, nullptr, uint32_t(0));
(void)({ const Value t84715 = glue({TX(2477), Value(double(i32((88.0 + (num(u_43763) * 26.0))) | i32(0.0))), TX(1), Value(double(i32((62.0 + (num(u_43763) * 19.0))) | i32(0.0))), TX(1), Value(double(i32((40.0 + (num(u_43763) * 13.0))) | i32(0.0))), TX(22)}); set(x_43742, NM(27), t84715, SITE(54182)); t84715; });
(void)({ const Value t84716 = x_43742; ({ const Value t84717[] = {Value(a2_43761), Value(y02_43755), Value(b_43762), Value((num(B13_43751) - y02_43755))}; invoke(t84716, NM(46), SITE(54183), t84717, uint32_t(4)); }); });
(void)({ const Value t84718 = TX(4024); set(x_43742, NM(27), t84718, SITE(54184)); t84718; });
(void)({ const Value t84719 = x_43742; ({ const Value t84720[] = {Value(({ double t84721 = (a2_43761 + b_43762); (t84721 - Jmax(1.0, (0.008 * num(k_43746)))); })), Value(y02_43755), Value(Jmax(1.0, (0.008 * num(k_43746)))), Value((num(B13_43751) - y02_43755))}; invoke(t84719, NM(46), SITE(54185), t84720, uint32_t(4)); }); });
{ double n3_43764 = 0.0;
for (; (n3_43764 < 3.0); (n3_43764 = (n3_43764 + 1.0))) {
{
double q3_43765 = (y02_43755 + ({ Value t84723 = call(R5_43753, undefined, nullptr, uint32_t(0)); (num(t84723) * (num(B13_43751) - y02_43755)); }));
(void)({ const Value t84724 = TX(4025); set(x_43742, NM(27), t84724, SITE(54186)); t84724; });
(void)({ const Value t84725 = x_43742; invoke(t84725, NM(180), SITE(54187), nullptr, uint32_t(0)); });
(void)({ const Value t84726 = x_43742; ({ const Value t84727[] = {Value(({ double t84728 = a2_43761; (t84728 + (b_43762 * (0.3 + (0.4 * num(call(R5_43753, undefined, nullptr, uint32_t(0))))))); })), Value(q3_43765), Value((0.012 * num(k_43746))), Value((0.02 * num(k_43746))), Value(0.0), Value(0.0), G.TAU71_5400}; invoke(t84726, NM(181), SITE(54188), t84727, uint32_t(7)); }); });
(void)({ const Value t84729 = x_43742; invoke(t84729, NM(182), SITE(54189), nullptr, uint32_t(0)); });
}
} }
(void)(a2_43761 = (a2_43761 + b_43762));
}
} }
(void)(G17_43756 = ({ const Value t84730 = x_43742; ({ const Value t84731[] = {Value(0.0), Value(y02_43755), Value(0.0), B13_43751}; invoke(t84730, NM(295), SITE(54190), t84731, uint32_t(4)); }); }));
(void)({ const Value t84732 = G17_43756; ({ const Value t84733[] = {Value(0.0), TX(4026)}; invoke(t84732, NM(45), SITE(54191), t84733, uint32_t(2)); }); });
(void)({ const Value t84734 = G17_43756; ({ const Value t84735[] = {Value(0.4), TX(4027)}; invoke(t84734, NM(45), SITE(54192), t84735, uint32_t(2)); }); });
(void)({ const Value t84736 = G17_43756; ({ const Value t84737[] = {Value(1.0), TX(4028)}; invoke(t84736, NM(45), SITE(54193), t84737, uint32_t(2)); }); });
(void)({ const Value t84738 = G17_43756; set(x_43742, NM(27), t84738, SITE(54194)); t84738; });
(void)({ const Value t84739 = x_43742; ({ const Value t84740[] = {Value(0.0), Value(y02_43755), w_43749, Value((num(B13_43751) - y02_43755))}; invoke(t84739, NM(46), SITE(54195), t84740, uint32_t(4)); }); });
(void)({ const Value t84741 = p_43752; ({ const Value t84742[] = {Value(0.0), B13_43751, Value(function(w5720, "", 1, {w_43749, k_43746}, 2))}; invoke(t84741, NM(54), SITE(54196), t84742, uint32_t(3)); }); });
if ((top3_43754 > 0.0)) {
{
(void)({ const Value t84743 = TX(4029); set(x_43742, NM(27), t84743, SITE(54197)); t84743; });
(void)({ const Value t84744 = x_43742; ({ const Value t84745[] = {Value(0.0), Value(0.0), w_43749, Value(top3_43754)}; invoke(t84744, NM(46), SITE(54198), t84745, uint32_t(4)); }); });
(void)({ const Value t84746 = p_43752; ({ const Value t84747[] = {Value(0.0), Value(top3_43754), Value(function(w5721, "", 1, {w_43749, k_43746, Value(top3_43754), X_43747, P15_43744}, 2))}; invoke(t84746, NM(54), SITE(54199), t84747, uint32_t(3)); }); });
if ((top3_43754 > (0.55 * num(k_43746)))) {
(void)({ const Value t84748 = p_43752; ({ const Value t84749[] = {({ const Value t84750[] = {Value((num(get(P15_43744, NM(160), SITE(54200))) - 1.9))}; call(X_43747, undefined, t84750, uint32_t(1)); }), Value((top3_43754 - (0.15 * num(k_43746)))), Value(function(w5722, "", 1, {}, 2))}; invoke(t84748, NM(54), SITE(54201), t84749, uint32_t(3)); }); });
}
}
}
(void)({ const Value t84751 = p_43752; ({ const Value t84752[] = {Value(0.0), Value(top3_43754), Value(function(w5723, "", 1, {w_43749, k_43746, X_43747, P15_43744}, 2))}; invoke(t84751, NM(54), SITE(54202), t84752, uint32_t(3)); }); });
(void)({ const Value t84753 = p_43752; ({ const Value t84754[] = {Value(0.0), Value((num(g_43748) - (G.BEAM2_5414 * num(k_43746)))), Value(function(w5724, "", 1, {w_43749, k_43746, X_43747, P15_43744}, 2))}; invoke(t84753, NM(54), SITE(54203), t84754, uint32_t(3)); }); });
(void)(G17_43756 = ({ const Value t84755 = x_43742; ({ const Value t84756[] = {Value(0.0), B13_43751, Value(0.0), g_43748}; invoke(t84755, NM(295), SITE(54204), t84756, uint32_t(4)); }); }));
(void)({ const Value t84757 = G17_43756; ({ const Value t84758[] = {Value(0.0), TX(4030)}; invoke(t84757, NM(45), SITE(54205), t84758, uint32_t(2)); }); });
(void)({ const Value t84759 = G17_43756; ({ const Value t84760[] = {Value(1.0), TX(4031)}; invoke(t84759, NM(45), SITE(54206), t84760, uint32_t(2)); }); });
(void)({ const Value t84761 = G17_43756; set(x_43742, NM(27), t84761, SITE(54207)); t84761; });
(void)({ const Value t84762 = x_43742; ({ const Value t84763[] = {Value(0.0), B13_43751, w_43749, Value((num(g_43748) - num(B13_43751)))}; invoke(t84762, NM(46), SITE(54208), t84763, uint32_t(4)); }); });
{ double r_43778 = 0.0;
for (; (r_43778 < 4.0); (r_43778 = (r_43778 + 1.0))) {
{ double a2_43779 = 0.0;
for (; less(Value(a2_43779), w_43749, 0); (void)(a2_43779 = ({ double t84765 = a2_43779; (t84765 + (0.16 * num(k_43746))); }))) {
{
(void)({ const Value t84767 = glue({TX(94), (less(call(R5_43753, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(4032) : TX(4033)), TX(1), Value((0.08 + (num(call(R5_43753, undefined, nullptr, uint32_t(0))) * 0.12))), TX(22)}); set(x_43742, NM(27), t84767, SITE(54209)); t84767; });
(void)({ const Value t84768 = x_43742; ({ const Value t84769[] = {Value((({ double t84770 = a2_43779; (t84770 + (truthy(double(i32(r_43778) & i32(1.0))) ? (0.08 * num(k_43746)) : 0.0)); }) + 0.5)), add(add(B13_43751, Value((({ double t84771 = r_43778; (t84771 * (num(g_43748) - num(B13_43751))); }) / 4.0))), Value(0.5)), Value(((0.16 * num(k_43746)) - 1.0)), Value((((num(g_43748) - num(B13_43751)) / 4.0) - 1.0))}; invoke(t84768, NM(46), SITE(54210), t84769, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t84772 = TX(4034); set(x_43742, NM(27), t84772, SITE(54211)); t84772; });
for (Walk t84773(listed({listed({add(get(P15_43744, NM(160), SITE(54212)), Value(0.5)), Value(0.3)}), listed({Value((num(get(P15_43744, NM(160), SITE(54213))) - 0.9)), Value(0.18)})})); t84773.next();) { const Value t84774 = listOf(t84773.now()); Value a2_43780 = element(t84774, 0.0); Value r_43781 = element(t84774, 1.0);
{
(void)({ const Value t84775 = x_43742; invoke(t84775, NM(180), SITE(54214), nullptr, uint32_t(0)); });
(void)({ const Value t84776 = x_43742; ({ const Value t84777[] = {({ const Value t84778[] = {a2_43780}; call(X_43747, undefined, t84778, uint32_t(1)); }), Value((num(g_43748) - (0.17 * num(k_43746)))), Value((num(r_43781) * num(k_43746))), Value((0.05 * num(k_43746))), Value(0.0), Value(0.0), G.TAU71_5400}; invoke(t84776, NM(181), SITE(54215), t84777, uint32_t(7)); }); });
(void)({ const Value t84779 = x_43742; invoke(t84779, NM(182), SITE(54216), nullptr, uint32_t(0)); });
}
}
(void)(G17_43756 = ({ const Value t84780 = x_43742; ({ const Value t84781[] = {Value(0.0), g_43748, Value(0.0), h4_43750}; invoke(t84780, NM(295), SITE(54217), t84781, uint32_t(4)); }); }));
(void)({ const Value t84782 = G17_43756; ({ const Value t84783[] = {Value(0.0), TX(4035)}; invoke(t84782, NM(45), SITE(54218), t84783, uint32_t(2)); }); });
(void)({ const Value t84784 = G17_43756; ({ const Value t84785[] = {Value(1.0), TX(4036)}; invoke(t84784, NM(45), SITE(54219), t84785, uint32_t(2)); }); });
(void)({ const Value t84786 = G17_43756; set(x_43742, NM(27), t84786, SITE(54220)); t84786; });
(void)({ const Value t84787 = x_43742; ({ const Value t84788[] = {Value(0.0), g_43748, w_43749, Value((num(h4_43750) - num(g_43748)))}; invoke(t84787, NM(46), SITE(54221), t84788, uint32_t(4)); }); });
{ double n3_43782 = double(i32(((num(w_43749) * (num(h4_43750) - num(g_43748))) / 40.0)) | i32(0.0));
for (; truthy(({ const double t84790 = n3_43782; n3_43782 = (t84790 - 1.0); t84790; })); ) {
{
(void)({ const Value t84792 = ({ Value t84791 = listed({TX(3931), TX(3932), TX(3933)}); element(t84791, Jmod(n3_43782, 3.0)); }); set(x_43742, NM(27), t84792, SITE(54222)); t84792; });
double r_43783 = (0.6 + (num(call(R5_43753, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t84793 = x_43742; ({ const Value t84794[] = {Value((num(call(R5_43753, undefined, nullptr, uint32_t(0))) * num(w_43749))), ({ Value t84796 = add(g_43748, Value((0.12 * num(k_43746)))); add(t84796, Value(({ Value t84795 = call(R5_43753, undefined, nullptr, uint32_t(0)); (num(t84795) * (num(h4_43750) - num(g_43748))); }))); }), Value((r_43783 * 1.7)), Value(r_43783)}; invoke(t84793, NM(46), SITE(54223), t84794, uint32_t(4)); }); });
}
} }
{ double a2_43784 = 0.0;
for (; less(Value(a2_43784), w_43749, 0); (void)(a2_43784 = ({ double t84797 = a2_43784; (t84797 + (0.085 * num(k_43746))); }))) {
{
Value u_43785 = call(R5_43753, undefined, nullptr, uint32_t(0));
(void)({ const Value t84799 = glue({TX(2477), Value(double(i32((104.0 + (num(u_43785) * 30.0))) | i32(0.0))), TX(1), Value(double(i32((76.0 + (num(u_43785) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (num(u_43785) * 14.0))) | i32(0.0))), TX(22)}); set(x_43742, NM(27), t84799, SITE(54224)); t84799; });
(void)({ const Value t84800 = x_43742; ({ const Value t84801[] = {Value((a2_43784 + 0.5)), g_43748, Value(((0.085 * num(k_43746)) - 1.0)), Value((0.11 * num(k_43746)))}; invoke(t84800, NM(46), SITE(54225), t84801, uint32_t(4)); }); });
}
} }
(void)({ const Value t84802 = TX(4037); set(x_43742, NM(27), t84802, SITE(54226)); t84802; });
(void)({ const Value t84803 = x_43742; ({ const Value t84804[] = {Value(0.0), g_43748, w_43749, Value(1.0)}; invoke(t84803, NM(46), SITE(54227), t84804, uint32_t(4)); }); });

(void)({ Value t84805 = add(get(P15_43744, NM(158), SITE(54228)), Value(1.0)); f5725(t84805, 0.36, Value(function(w5727, "", 1, {}, 2)), 0.2, MISSING, p_43752, X_43747, g_43748, k_43746); });
(void)({ double t84806 = (num(get(P15_43744, NM(204), SITE(54229))) - 1.1); f5725(Value(t84806), 0.4, Value(function(w5729, "", 1, {}, 2)), 0.2, 1.2, p_43752, X_43747, g_43748, k_43746); });
(void)({ const Value t84807[] = {p_43752, V5_43743, P15_43744, s2_43745}; call(G.burrow_5439, undefined, t84807, uint32_t(4)); });

(void)f5731(TX(4012), Value(function(w5732, "", 1, {}, 2)), p_43752, X_43747, B13_43751, k_43746, P15_43744);
(void)f5731(TX(4013), Value(function(w5733, "", 1, {}, 2)), p_43752, X_43747, B13_43751, k_43746, P15_43744);
(void)f5731(TX(4014), Value(function(w5735, "", 1, {s2_43745}, 2)), p_43752, X_43747, B13_43751, k_43746, P15_43744);
(void)f5731(TX(4015), Value(function(w5736, "", 1, {}, 2)), p_43752, X_43747, B13_43751, k_43746, P15_43744);
(void)f5731(TX(4016), Value(function(w5738, "", 1, {s2_43745}, 2)), p_43752, X_43747, B13_43751, k_43746, P15_43744);
(void)f5731(TX(946), Value(function(w5739, "", 1, {}, 2)), p_43752, X_43747, B13_43751, k_43746, P15_43744);
(void)f5731(TX(4011), Value(function(w5741, "", 1, {}, 2)), p_43752, X_43747, B13_43751, k_43746, P15_43744);
(void)f5731(TX(4021), Value(function(w5744, "", 1, {}, 2)), p_43752, X_43747, B13_43751, k_43746, P15_43744);
Value q2_43760 = f5730(TX(4017), P15_43744);
(void)({ const Value t84808 = p_43752; ({ const Value t84809[] = {({ const Value t84810[] = {add(get(q2_43760, NM(7), SITE(54230)), Value(0.21))}; call(X_43747, undefined, t84810, uint32_t(1)); }), B13_43751, Value(function(w5747, "", 1, {}, 2))}; invoke(t84808, NM(54), SITE(54231), t84809, uint32_t(3)); }); });
(void)f5731(TX(4019), Value(function(w5748, "", 1, {s2_43745}, 2)), p_43752, X_43747, B13_43751, k_43746, P15_43744);
(void)f5731(TX(4020), Value(function(w5749, "", 1, {s2_43745}, 2)), p_43752, X_43747, B13_43751, k_43746, P15_43744);
(void)f5731(TX(4023), Value(function(w5750, "", 1, {}, 2)), p_43752, X_43747, B13_43751, k_43746, P15_43744);
(void)f5731(TX(4022), Value(function(w5751, "", 1, {s2_43745}, 2)), p_43752, X_43747, B13_43751, k_43746, P15_43744);
if (truthy(({ const Value t84811 = get(s2_43745, NM(305), SITE(54232)); !truthy(t84811) ? t84811 : f5730(TX(4019), P15_43744); }))) {
(void)({ const Value t84812 = p_43752; ({ const Value t84813[] = {({ const Value t84814[] = {add(get(f5730(TX(4019), P15_43744), NM(7), SITE(54233)), Value(1.06))}; call(X_43747, undefined, t84814, uint32_t(1)); }), Value((num(B13_43751) - (0.03 * num(k_43746)))), Value(function(w5752, "", 1, {}, 2))}; invoke(t84812, NM(54), SITE(54234), t84813, uint32_t(3)); }); });
}
if (!truthy(get(P15_43744, NM(802), SITE(54235)))) {
(void)({ const Value t84815[] = {p_43752, V5_43743, P15_43744, s2_43745}; call(G.parked_5440, undefined, t84815, uint32_t(4)); });
}
(void)({ const Value t84816[] = {p_43752, V5_43743, P15_43744, s2_43745}; call(G.cups_5438, undefined, t84816, uint32_t(4)); });
return undefined;
}
Value w5719(const Call& c) { (void)c;  return Value(f5719(c[0], c[1], c[2], c[3])); }
// view 168314
Value w5971(const Call& c) { Globals& G = *now_; (void)c;   const double x02_44522 = num(c.fn->held_()[0]); const double mid5_44524 = num(c.fn->held_()[1]);  Value t_44525 = c[0]; 
return (truthy(({ const Value t87120[] = {t_44525, Value(7.4), Value(10.6)}; call(G.on6_5544, undefined, t87120, uint32_t(3)); })) ? listed({Value((x02_44522 + 0.1)), Value(0.2), Value(6.0)}) : listed({({ const Value t87116[] = {Value((mid5_44524 - 0.45)), Value(mid5_44524), ({ const Value t87117[] = {t_44525, Value(4.0), Value(5.4)}; call(G.S19_5543, undefined, t87117, uint32_t(3)); })}; call(G.mix25_5538, undefined, t87116, uint32_t(3)); }), Value(1.15), ({ const Value t87118[] = {Value(1.12), Value(1.3), ({ const Value t87119[] = {t_44525, Value(4.0), Value(5.4)}; call(G.S19_5543, undefined, t87119, uint32_t(3)); })}; call(G.mix25_5538, undefined, t87118, uint32_t(3)); })}));
}
// fx 168438
Value w6016(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_44664 = truthy(c.fn->held_()[0]); const Value G17_44655 = c.fn->held_()[1]; const Value d_44653 = c.fn->held_()[2]; const Value t_44663 = c.fn->held_()[3]; const double t1_44658 = num(c.fn->held_()[4]); const double x02_44660 = num(c.fn->held_()[5]);  Value x_44674 = c[0]; Value V5_44675 = c[1]; 
if (run9_44664) {
(void)({ const Value t87301[] = {x_44674, V5_44675, G17_44655, get(d_44653, NM(141), SITE(55568)), t_44663, Value(6.0), listed({Value(150.0), Value(152.0), Value(156.0)}), Value(0.3)}; call(G.hazy_5559, undefined, t87301, uint32_t(8)); });
}
if (truthy(({ const Value t87302[] = {t_44663, Value(t1_44658), Value((t1_44658 + 0.4))}; call(G.on6_5544, undefined, t87302, uint32_t(3)); }))) {
(void)({ const Value t87303[] = {x_44674, ({ const Value t87304 = V5_44675; ({ const Value t87305[] = {Value(x02_44660)}; invoke(t87304, NM(114), SITE(55569), t87305, uint32_t(1)); }); }), Value(({ Value t87306 = get(V5_44675, NM(8), SITE(55570)); (num(t87306) - (0.05 * num(get(V5_44675, NM(164), SITE(55571))))); })), get(V5_44675, NM(164), SITE(55572)), t_44663, Value(12.0), Value(0.5)}; call(G.sparks2_5363, undefined, t87303, uint32_t(7)); });
}
if (truthy(({ const Value t87307[] = {t_44663, Value((t1_44658 - 0.05)), Value((t1_44658 + 1.1))}; call(G.on6_5544, undefined, t87307, uint32_t(3)); }))) {
{
double q2_44676 = (((num(t_44663) - t1_44658) + 0.05) / 1.15);
(void)({ Value t87311 = ({ const Value t87308 = V5_44675; ({ const Value t87309[] = {Value(x02_44660)}; invoke(t87308, NM(114), SITE(55573), t87309, uint32_t(1)); }); }); double t87312 = ({ Value t87310 = get(V5_44675, NM(8), SITE(55574)); (num(t87310) - (0.1 * num(get(V5_44675, NM(164), SITE(55575))))); }); double t87313 = ((0.5 + q2_44676) * num(get(V5_44675, NM(164), SITE(55576)))); double t87314 = ((0.12 + (0.2 * q2_44676)) * num(get(V5_44675, NM(164), SITE(55577)))); f1856(x_44674, t87311, Value(t87312), Value(t87313), Value(t87314), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - q2_44676)))); });
}
}
return undefined;
}
// swapBelow 169232
Value f6205(Value c2_45368, Value i1_45369, Value i2_45370) { Globals& G = *now_; 
const Value t88564 = c2_45368; needObject(t88564); Value G17_45371 = get(t88564, NM(452), SITE(56369)); Value d_45372 = ({ const Value t88565[] = {G17_45371}; call(G.side6_5608, undefined, t88565, uint32_t(1)); }); double up6_45373 = (equal(get(c2_45368, NM(696), SITE(56370)), TX(2958)) ? 1.62 : 0.0); double F7_45374 = (truthy(up6_45373) ? 0.0 : (-G.DEEP5_5349)); Value X_45375 = get(G17_45371, NM(1996), SITE(56371)); double y02_45376 = (up6_45373 + 0.22); double y12_45377 = (F7_45374 + 0.98); double s2_45378 = ({ const double t88566 = Jsign((num(get(G17_45371, NM(160), SITE(56372))) - num(X_45375))); truthy(t88566) ? t88566 : 1.0; }); Value mx_45379 = add(X_45375, Value((s2_45378 * 0.62))); Value far7_45380 = (less(d_45372, Value(0.0), 1) ? get(G17_45371, NM(716), SITE(56373)) : get(G17_45371, NM(665), SITE(56374))); double away3_45381 = 1.05;
return made(SHAPE(913), {TX(2814), listed({Value(3.75), Value(8.7)}), Value(function(w6206, "view", 1, {X_45375, Value(s2_45378), Value(up6_45373), G17_45371}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_45368, NM(696), SITE(56375)), TX(2814)}), listed({Value(8.7), get(c2_45368, NM(696), SITE(56376)), TX(2822)}), listed({Value(11.3), get(c2_45368, NM(696), SITE(56377)), TX(4154)})}), ({ Arr* t88567 = array(8); t88567->push(listed({Value(0.02), TX(4002)})); t88567->push(listed({Value(0.96), TX(4003), Value(0.0), Value(0.5), Value(2.05)})); t88567->push(listed({Value(2.36), TX(4009), Value(0.0), Value(0.5), Value(3.54)})); t88567->push(listed({Value(3.86), TX(4009), Value(0.0), Value(0.5), Value(4.94)})); spread(t88567, ({ const Value t88568[] = {listed({Value(5.18), Value(5.64), Value(6.1)}), TX(238)}; call(G.cue_5383, undefined, t88568, uint32_t(2)); })); spread(t88567, ({ const Value t88569[] = {({ const Value t88570[] = {Value(6.72), Value(7.9)}; call(G.backs2_5379, undefined, t88570, uint32_t(2)); }), TX(4002)}; call(G.cue_5383, undefined, t88569, uint32_t(2)); })); t88567->push(listed({Value(7.95), TX(4003), Value((-2.0)), Value(0.5), Value(8.44)})); t88567->push(listed({Value(11.4), TX(1113)})); Value{t88567}; }), listed({Value(9.7), Value(10.6)}), Value(function(w6207, "at", 1, {c2_45368, d_45372, G17_45371, far7_45380, Value(y02_45376), Value(y12_45377), Value(s2_45378), Value(away3_45381), mx_45379, Value(F7_45374), X_45375, Value(up6_45373), i1_45369, i2_45370}, 0))});
}
// function 171768
Value w6264(const Call& c) { (void)c;   const Value G17_45647 = c.fn->held_()[0]; const Value d_45645 = c.fn->held_()[1]; const Value t_45660 = c.fn->held_()[2];  Value p2_45669 = c[0]; 
return f6240(p2_45669, G17_45647, get(d_45645, NM(265), SITE(56774)), t_45660);
}
// function 171817
Value w6280(const Call& c) { (void)c;   const Value n3_45704 = c.fn->held_()[0];  Value c2_45717 = c[0]; 
return Value(!truthy(({ const Value t89238 = get(n3_45704, NM(1431), SITE(56874)); ({ const Value t89239[] = {Value(function(w6281, "", 1, {c2_45717}, 2))}; invoke(t89238, NM(56), SITE(56875), t89239, uint32_t(1)); }); })));
}
// function 171819
Value w6282(const Call& c) { (void)c;     Value q2_45720 = c[0]; 
return get(q2_45720, NM(153), SITE(56878));
}
// function 171853
Value w6286(const Call& c) { Globals& G = *now_; (void)c;   const Value d_45722 = c.fn->held_()[0];  Value l_45728 = c[0]; 
return ({ const Value t89253 = element(l_45728, 2.0); !truthy(t89253) ? t89253 : Value(!truthy(({ const Value t89252 = get(d_45722, NM(681), SITE(56891)); !truthy(t89252) ? t89252 : Value(({ Value t89251 = element(l_45728, 1.0); equal(t89251, ({ const Value t89250[] = {get(d_45722, NM(446), SITE(56892))}; call(G.HOST_5674, undefined, t89250, uint32_t(1)); })); })); }))); });
}
// function 172230
Value w6332(const Call& c) { (void)c;   const Value f3_45901 = c.fn->held_()[0];  Value c3_45903 = c[0]; 
return Value(({ Value t89508 = get(c3_45903, NM(141), SITE(57097)); equal(t89508, get(get(f3_45901, NM(248), SITE(57098)), NM(141), SITE(57099))); }));
}
// function 176334
Value w6348(const Call& c) { (void)c;   const Value f3_45997 = c.fn->held_()[0]; const Value o_45996 = c.fn->held_()[1]; const Value old3_46001 = c.fn->held_()[2]; const double sway2_46006 = num(c.fn->held_()[3]);  Value p3_46018 = c[0]; 
return ({ const Value t89832 = p3_46018; ({ const Value t89833[] = {Value(0.0), Value(0.0), Value(function(w6349, "", 1, {f3_45997, o_45996}, 2)), Value((({ double t89835 = (-num(({ const Value t89834 = get(o_45996, NM(769), SITE(57364)); truthy(t89834) ? t89834 : Value(0.0); }))); (t89835 - (0.05 * num(old3_46001))); }) + sway2_46006)), Value(0.245), Value(0.245)}; invoke(t89832, NM(458), SITE(57365), t89833, uint32_t(6)); }); });
}
// function 180105
Value w6383(const Call& c) { Globals& G = *now_; (void)c;     const Value t90170 = listOf(c[0]); Value k_46122 = element(t90170, 0.0); Value v_46123 = element(t90170, 1.0); 
return ({ const Value t90171 = G.host3_6020; ({ const Value t90172[] = {TX(2804), made(SHAPE(1096), {k_46122, Value((truthy(({ const Value t90175 = ({ const Value t90173 = G.MUTE_6066; ({ const Value t90174[] = {k_46122}; invoke(t90173, NM(58), SITE(57711), t90174, uint32_t(1)); }); }); !truthy(t90175) ? t90175 : call(G.mutedHere_6067, undefined, nullptr, uint32_t(0)); })) ? 0.0 : num(v_46123)))})}; invoke(t90171, NM(2387), SITE(57712), t90172, uint32_t(2)); }); });
}
// lowAt 180594
Value f6402(Value e_46201) { Globals& G = *now_; 
if (!truthy(call(G.unseen_6094, undefined, nullptr, uint32_t(0)))) {
return null;
}
Value l_46202 = ({ const Value t90455 = ({ const Value t90454[] = {TX(4872)}; call(G.__6012, undefined, t90454, uint32_t(1)); }); invoke(t90455, NM(11), SITE(58004), nullptr, uint32_t(0)); }); Value r_46203 = ({ const Value t90457 = ({ const Value t90456[] = {TX(4873)}; call(G.__6012, undefined, t90456, uint32_t(1)); }); invoke(t90457, NM(11), SITE(58005), nullptr, uint32_t(0)); }); bool wide4_46204 = ({ Value t90458 = global(NM(9), SITE(58006)); less(t90458, global(NM(10), SITE(58007)), 1); }); bool swap3_46205 = ({ Value t90459 = get(l_46202, NM(12), SITE(58008)); less(t90459, get(r_46203, NM(12), SITE(58009)), 1); }); Value first3_46206 = (swap3_46205 ? r_46203 : l_46202); Value last4_46207 = (swap3_46205 ? l_46202 : r_46203); Value w_46208 = (wide4_46204 ? get(first3_46206, NM(327), SITE(58010)) : Value((num(global(NM(9), SITE(58011))) * 0.38)));
Value at15_46209 = (less(get(e_46201, NM(2420), SITE(58015)), w_46208, 0) ? (swap3_46205 ? ({ const Value t90460[] = {TX(4874)}; call(G.__6012, undefined, t90460, uint32_t(1)); }) : ({ const Value t90461[] = {TX(4875)}; call(G.__6012, undefined, t90461, uint32_t(1)); })) : (({ Value t90464 = get(e_46201, NM(2420), SITE(58012)); less(t90464, (wide4_46204 ? get(last4_46207, NM(12), SITE(58013)) : Value((num(global(NM(9), SITE(58014))) - num(w_46208)))), 1); }) ? (swap3_46205 ? ({ const Value t90462[] = {TX(4875)}; call(G.__6012, undefined, t90462, uint32_t(1)); }) : ({ const Value t90463[] = {TX(4874)}; call(G.__6012, undefined, t90463, uint32_t(1)); })) : null));
if (!truthy(at15_46209)) {
return null;
}
Value q2_46210 = ({ const Value t90465 = at15_46209; invoke(t90465, NM(11), SITE(58016), nullptr, uint32_t(0)); }); bool left_46211 = equal(at15_46209, (swap3_46205 ? ({ const Value t90466[] = {TX(4874)}; call(G.__6012, undefined, t90466, uint32_t(1)); }) : ({ const Value t90467[] = {TX(4875)}; call(G.__6012, undefined, t90467, uint32_t(1)); })));
return ((({ Value t90468 = get(e_46201, NM(2421), SITE(58017)); less(t90468, Value((num(get(first3_46206, NM(1949), SITE(58018))) - 1.0)), 1); }) || (({ Value t90469 = get(e_46201, NM(2421), SITE(58019)); less(t90469, get(q2_46210, NM(13), SITE(58020)), 1); }) && (left_46211 ? ({ Value t90470 = get(e_46201, NM(2420), SITE(58021)); less(t90470, get(q2_46210, NM(327), SITE(58022)), 0); }) : ({ Value t90471 = get(e_46201, NM(2420), SITE(58023)); less(t90471, get(q2_46210, NM(12), SITE(58024)), 1); })))) ? at15_46209 : null);
}
// clock5 182782
Value f6442(Value t_46308) { Globals& G = *now_; 
Value time_46309 = ({ const Value t91073 = ({ const Value t91072 = get(get(G.S36_6039, NM(362), SITE(58631)), NM(2130), SITE(58632)); !t91072.none() ? t91072 : get(t_46308, NM(2454), SITE(58633)); }); ({ const Value t91074[] = {Value((truthy(get(get(G.S36_6039, NM(362), SITE(58634)), NM(2130), SITE(58635))) ? 3.0 : 2.0))}; invoke(t91073, NM(195), SITE(58636), t91074, uint32_t(1)); }); }); Value r_46310 = call(G.rivalData_6071, undefined, nullptr, uint32_t(0)); Value R5_46311 = get(G.HUD_66, NM(362), SITE(58637)); Value up__46312 = call(G.band_76, undefined, nullptr, uint32_t(0));
Value s2_46313 = TX(2);
(void)({ const Value t91075[] = {r_46310}; call(G.beside5_6368, undefined, t91075, uint32_t(1)); });
if (truthy(({ const Value t91077 = ({ const Value t91076 = r_46310; !truthy(t91076) ? t91076 : Value(less(get(t_46308, NM(1820), SITE(58638)), Value(2.0), 3)); }); !truthy(t91077) ? t91077 : Value(less(get(t_46308, NM(1819), SITE(58639)), Value(1.0), 1)); }))) {
{
Value g_46314 = get(r_46310, NM(1819), SITE(58640)); Value FIN_46315 = get(get(get(G.S36_6039, NM(1072), SITE(58641)), NM(1471), SITE(58642)), NM(1763), SITE(58643)); double p_46316 = Jmin(num(get(t_46308, NM(1819), SITE(58644))), num(FIN_46315));
if ((looseEqual(get(get(G.S36_6039, NM(362), SITE(58645)), NM(330), SITE(58646)), null) || less(get(t_46308, NM(1819), SITE(58647)), FIN_46315, 0))) {
{
double k_46318 = 1.0;
while ((({ double t91078 = k_46318; (t91078 < (num(lengthOf(g_46314, SITE(58648))) - 1.0)); }) && less(element(g_46314, k_46318), Value(p_46316), 0))) {
(k_46318 = (k_46318 + 1.0));
}
(void)({ Value t91086 = get(G.S36_6039, NM(362), SITE(58651)); ({ const double t91085 = ({ double t91084 = ({ Value t91080 = get(t_46308, NM(72), SITE(58649)); (num(t91080) - num(({ const Value t91079 = get(r_46310, NM(1001), SITE(58650)); truthy(t91079) ? t91079 : Value(0.0); }))); }); (t91084 - (({ double t91083 = (k_46318 - 1.0); (t91083 + ({ double t91082 = (p_46316 - num(element(g_46314, (k_46318 - 1.0)))); (t91082 / Jmax(0.01, ({ Value t91081 = element(g_46314, k_46318); (num(t91081) - num(element(g_46314, (k_46318 - 1.0)))); }))); })); }) / 10.0)); }); set(t91086, NM(330), Value(t91085), SITE(58652)); t91085; }); });
}
}
Value d_46317 = get(get(G.S36_6039, NM(362), SITE(58653)), NM(330), SITE(58654));
(void)(s2_46313 = glue({({ const Value t91087 = Value(std::fabs(num(d_46317))); ({ const Value t91088[] = {Value(2.0)}; invoke(t91087, NM(195), SITE(58655), t91088, uint32_t(1)); }); }), TX(4991), (less(d_46317, Value(0.0), 0) ? TX(4992) : TX(4993)), TX(231), (equal(get(r_46310, NM(65), SITE(58658)), TX(4818)) ? TX(4994) : (truthy(get(G.S36_6039, NM(1847), SITE(58657))) ? get(r_46310, NM(65), SITE(58656)) : TX(4839)))}));
}
}
(void)({ Value t91090 = G.ck_6366; ({ const Value t91089 = (equal(get(t_46308, NM(1820), SITE(58659)), Value(1.0)) ? TX(4995) : (truthy(up__46312) ? TX(2) : time_46309)); set(t91090, NM(84), t91089, SITE(58660)); t91089; }); });
(void)({ Value t91092 = G.cs_6367; ({ const Value t91091 = (truthy(up__46312) ? TX(2) : s2_46313); set(t91092, NM(84), t91091, SITE(58661)); t91091; }); });
(void)({ const Value t91093 = time_46309; set(R5_46311, NM(154), t91093, SITE(58662)); t91093; });
(void)({ const Value t91096 = (truthy(s2_46313) ? ({ const Value t91094 = Value(std::fabs(num(get(get(G.S36_6039, NM(362), SITE(58663)), NM(330), SITE(58664))))); ({ const Value t91095[] = {Value(2.0)}; invoke(t91094, NM(195), SITE(58665), t91095, uint32_t(1)); }); }) : TX(2)); set(R5_46311, NM(330), t91096, SITE(58666)); t91096; });
(void)({ const bool t91097 = (!equal(s2_46313, TX(2)) && less(get(get(G.S36_6039, NM(362), SITE(58667)), NM(330), SITE(58668)), Value(0.0), 3)); set(R5_46311, NM(1422), Value(t91097), SITE(58669)); t91097; });
return undefined;
}
// metric 497
Value w6531(const Call& c) { (void)c;     Value car3_46554 = c[0]; 
return listed({listed({TX(2732), listed({listed({TX(2782), TX(2741), TX(2742), Value(0.0), get(car3_46554, NM(2377), SITE(60135))}), listed({TX(5118), TX(2744), TX(2745), Value(0.0), get(car3_46554, NM(2378), SITE(60136)), Value(0.0), Value(0.0), Value(((-num(get(car3_46554, NM(2378), SITE(60137)))) * 0.3))}), listed({TX(5119), TX(5120), TX(5121), Value(1.0), Value((equal(get(car3_46554, NM(2099), SITE(60138)), TX(1203)) ? 16.0 : 32.0)), Value(0.0), Value(0.0), Value((-4.0))}), listed({TX(5122), TX(5123), TX(5121), Value(0.0), get(car3_46554, NM(2379), SITE(60139))}), listed({TX(5124), TX(5125), TX(4881), Value(0.0), Value((equal(get(car3_46554, NM(2099), SITE(60140)), TX(1203)) ? 130.0 : 300.0))}), listed({TX(5126), TX(5127), TX(5128), Value(1.0), Value(40.0)}), listed({TX(5129), TX(5130), TX(4881), Value(1.0), Value(50.0)}), listed({TX(4309), TX(5131), TX(4309), Value(1.0), Value(32.0), Value(25.0), Value(29.0)})})}), listed({TX(5132), ({ Arr* t92397 = array(6); t92397->push((equal(get(car3_46554, NM(2099), SITE(60144)), TX(1203)) ? listed({TX(1541), TX(5133), TX(1541), Value(2.0), Value(1.1)}) : listed({TX(4974), TX(5134), TX(4974), Value(2.0), Value((num(get(car3_46554, NM(1994), SITE(60141))) * 1.8)), Value((num(get(car3_46554, NM(1994), SITE(60142))) * 1.12)), Value((num(get(car3_46554, NM(1994), SITE(60143))) * 1.35))}))); spread(t92397, (equal(get(car3_46554, NM(2099), SITE(60145)), TX(2799)) ? listed({listed({TX(5135), TX(5136), TX(5137), Value(0.0), Value(170.0)})}) : Value(array()))); t92397->push(listed({TX(2557), TX(5138), TX(5139), Value(0.0), Value((num(get(car3_46554, NM(2377), SITE(60146))) * 1.25))})); t92397->push(listed({TX(41), TX(5140), TX(5139), Value(1.0), Value((num(get(car3_46554, NM(2377), SITE(60147))) * 0.09))})); t92397->push(listed({TX(5141), TX(5142), TX(5062), Value(1.0), ({ const Value t92401 = ({ Value t92399; t92399 = ({ const Value t92400 = get(car3_46554, NM(548), SITE(60148)); if (t92400.none()) goto L92398; get(t92400, NM(251), SITE(60149)); }); L92398: t92399; }); truthy(t92401) ? t92401 : Value(60.0); })})); spread(t92397, (less(({ Value t92403; t92403 = ({ const Value t92404 = get(car3_46554, NM(2195), SITE(60150)); if (t92404.none()) goto L92402; get(t92404, NM(2129), SITE(60151)); }); L92402: t92403; }), Value(0.0), 1) ? listed({listed({TX(1136), TX(5143), TX(4881), Value(0.0), Value(100.0)})}) : Value(array()))); Value{t92397}; })}), listed({TX(3296), ({ const Value t92405 = listed({listed({TX(5144), TX(5145), TX(5037), Value(0.0), Value(1100.0), Value(960.0), Value(1040.0)}), listed({TX(5146), TX(5147), TX(5037), Value(0.0), Value(160.0), Value(120.0), Value(135.0), Value(40.0)}), listed({TX(5148), TX(5149), TX(5121), Value(1.0), Value(7.0)}), listed({TX(5150), TX(5151), TX(5037), Value(0.0), Value(130.0), Value(106.0), Value(115.0), Value(40.0)})}); ({ const Value t92406[] = {Value(function(w6532, "", 1, {car3_46554}, 2))}; invoke(t92405, NM(53), SITE(60152), t92406, uint32_t(1)); }); })}), listed({TX(5152), listed({listed({TX(5153), TX(5154), TX(5155), Value(0.0), get(car3_46554, NM(2381), SITE(60153))}), listed({TX(2820), TX(5156), TX(4881), Value(0.0), Value(100.0), Value(25.0), Value(60.0), Value((-100.0)), Value(100.0)}), listed({TX(5157), TX(4918), TX(5037), Value(0.0), Value(500.0), Value(300.0), Value(420.0)}), listed({TX(5158), TX(5159), TX(5160), Value(0.0), get(car3_46554, NM(1922), SITE(60154))}), listed({TX(5161), TX(5162), TX(5163), Value(0.0), Value(900.0)})})}), listed({TX(5164), listed({listed({TX(290), TX(5165), TX(290), Value(2.0), Value(1.6), Value(0.0), Value(0.0), Value((-1.6))}), listed({TX(5166), TX(5167), TX(5037), Value(0.0), Value(220.0), Value(130.0), Value(165.0), Value(20.0)}), listed({TX(5168), TX(5169), TX(5037), Value(0.0), Value(900.0), Value(430.0), Value(650.0), Value(20.0)}), listed({TX(3165), TX(5170), TX(4881), Value(0.0), Value(100.0)})})})});
}
// stoop 654
Value w6551(const Call& c) { Globals& G = *now_; (void)c;     Value race_46638 = c[0]; 
Value B13_46639 = get(get(global(NM(5), SITE(60264)), NM(6), SITE(60265)), NM(18), SITE(60266));
return (((!truthy(get(G.upright_62, NM(2429), SITE(60276))) || !truthy(({ const Value t92554 = B13_46639; ({ const Value t92555[] = {TX(1828)}; invoke(t92554, NM(2414), SITE(60277), t92555, uint32_t(1)); }); }))) || !truthy(({ const Value t92556 = B13_46639; ({ const Value t92557[] = {TX(4885)}; invoke(t92556, NM(2414), SITE(60278), t92557, uint32_t(1)); }); }))) ? Value(0.0) : (less(get(G.HUD_66, NM(249), SITE(60275)), Value(2.0), 1) ? Value((truthy(({ const Value t92548 = B13_46639; ({ const Value t92549[] = {TX(2810)}; invoke(t92548, NM(2414), SITE(60271), t92549, uint32_t(1)); }); })) ? ({ double t92545 = (less(global(NM(10), SITE(60267)), Value(680.0), 2) ? 44.0 : 60.0); (t92545 + Jmin(246.0, Jmax(184.0, (num(global(NM(10), SITE(60268))) * 0.246)))); }) : (truthy(({ const Value t92546 = B13_46639; ({ const Value t92547[] = {TX(4886)}; invoke(t92546, NM(2414), SITE(60270), t92547, uint32_t(1)); }); })) ? 226.0 : (less(global(NM(10), SITE(60269)), Value(680.0), 2) ? 140.0 : 0.0)))) : (truthy(race_46638) ? Value(({ double t92552 = (truthy(get(G.HUD_66, NM(249), SITE(60272))) ? 220.0 : 82.0); (t92552 + (truthy(({ const Value t92550 = B13_46639; ({ const Value t92551[] = {TX(2810)}; invoke(t92550, NM(2414), SITE(60273), t92551, uint32_t(1)); }); })) ? 32.0 : 0.0)); })) : ({ Value t92553 = listed({Value(0.0), Value(156.0), Value(222.0)}); element(t92553, get(G.HUD_66, NM(249), SITE(60274))); }))));
}
// function 1016
Value w6621(const Call& c) { Globals& G = *now_; (void)c;   const Value x_46862 = c.fn->held_()[0]; const Value G17_46845 = c.fn->held_()[1]; const double cw_46883 = num(c.fn->held_()[2]); const Value more8_46888 = c.fn->held_()[3]; const double y2_46882 = num(c.fn->held_()[4]); const Value h4_46843 = c.fn->held_()[5]; const double fz_46884 = num(c.fn->held_()[6]); const Value grey2_46849 = c.fn->held_()[7];  Value q2_46891 = c[0]; Value i_46892 = c[1]; 
return ({ const Value t93128[] = {x_46862, q2_46891, add(add(get(G17_46845, NM(7), SITE(60817)), Value(cw_46883)), Value(6.0)), Value((truthy(({ const bool t93129 = less(lengthOf(more8_46888, SITE(60818)), Value(2.0), 0); t93129 ? Value(t93129) : i_46892; })) ? y2_46882 : (num(h4_46843) - 70.0))), Value(fz_46884), grey2_46849}; call(G.figure_97, undefined, t93128, uint32_t(6)); });
}
// X 5125
Value w6986(const Call& c) { (void)c;     Value f3_49153 = c[0]; 
return Value(((-78.0) + (156.0 * num(f3_49153))));
}
// back 5154
Value w6989(const Call& c) { Globals& G = *now_; (void)c;     Value p_49164 = c[0]; Value S37_49165 = c[1]; 
(void)({ const Value t98296 = p_49164; ({ const Value t98297[] = {row({-167.0, 0.0, -157.0, -48.0, -92.0, -78.0, -40.0, -96.0, 40.0, -96.0, 92.0, -78.0, 157.0, -48.0, 167.0, 0.0, 160.0, 62.0, -160.0, 62.0}), row({30.0, 30.0, 40.0, 40.0, 40.0, 40.0, 30.0, 30.0, 30.0, 30.0}), TX(565), TX(5978), Value(1.2)}; invoke(t98296, NM(307), SITE(64112), t98297, uint32_t(5)); }); });

(void)f6990((-120.0), 6.0, 46.0, 226.0, 314.0, 4.0, undefined, p_49164);
(void)f6990(120.0, 6.0, 46.0, 46.0, 134.0, 6.0, undefined, p_49164);
(void)f6990((-89.0), 5.0, 58.0, 232.0, 308.0, 6.0, Value(1.0), p_49164);
(void)f6990(89.0, 5.0, 58.0, 52.0, 128.0, 8.0, undefined, p_49164);
(void)({ const Value t98298 = p_49164; ({ const Value t98299[] = {TX(5979), Value((-108.0)), Value(41.0), Value(Jmax(12.0, (8.6 / num(get(p_49164, NM(164), SITE(64113)))))), TX(5980)}; invoke(t98298, NM(407), SITE(64114), t98299, uint32_t(5)); }); });
(void)({ const Value t98300 = p_49164; ({ const Value t98301[] = {get(G.U_21, NM(146), SITE(64115)), Value(107.0), Value(43.0), Value(7.4), TX(5980), (less(get(p_49164, NM(164), SITE(64116)), Value(0.68), 0) ? made(SHAPE(1166), {Value(28.0)}) : made(SHAPE(1168), {Value(1.0), Value(20.0)}))}; invoke(t98300, NM(39), SITE(64117), t98301, uint32_t(6)); }); });
(void)({ const Value t98302 = p_49164; ({ const Value t98303[] = {Value(0.0), Value(0.0), Value(100.0), TX(5253)}; invoke(t98302, NM(262), SITE(64118), t98303, uint32_t(4)); }); });
(void)({ const Value t98304 = p_49164; ({ const Value t98305[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.6), TX(5981)}; invoke(t98304, NM(48), SITE(64119), t98305, uint32_t(5)); }); });
(void)({ const Value t98306 = p_49164; ({ const Value t98307[] = {Value(0.0), Value(0.0), Value(94.0), TX(5280)}; invoke(t98306, NM(262), SITE(64120), t98307, uint32_t(4)); }); });
(void)({ const Value t98308 = p_49164; ({ const Value t98309[] = {Value(0.0), Value(0.0), Value(92.0), TX(1796), TX(5509)}; invoke(t98308, NM(838), SITE(64121), t98309, uint32_t(5)); }); });
(void)({ const Value t98310 = p_49164; ({ const Value t98311[] = {S37_49165, Value(90.0), made(SHAPE(1162), {listed({Value(13.0), Value(9.0), Value(6.0)}), listed({Value(3.6), Value(2.0), Value(1.3)}), listed({TX(291), TX(291), TX(5982)}), TX(5983)})}; invoke(t98310, NM(2583), SITE(64122), t98311, uint32_t(3)); }); });
(void)({ const Value t98312 = p_49164; ({ const Value t98313[] = {S37_49165, get(S37_49165, NM(24), SITE(64123)), get(S37_49165, NM(251), SITE(64124)), Value(91.0), Value(2.6), TX(5983)}; invoke(t98312, NM(1047), SITE(64125), t98313, uint32_t(6)); }); });
(void)({ const Value t98314 = p_49164; ({ const Value t98315[] = {S37_49165, Value(65.0), Value(16.5), TX(383), made(SHAPE(1178), {G.DIN_159})}; invoke(t98314, NM(2584), SITE(64126), t98315, uint32_t(5)); }); });
(void)({ const Value t98316 = p_49164; ({ const Value t98317[] = {add(TX(5320), get(S37_49165, NM(2585), SITE(64127))), Value(0.0), Value(33.0), Value(8.0), TX(5980)}; invoke(t98316, NM(109), SITE(64128), t98317, uint32_t(5)); }); });
(void)({ const Value t98318 = p_49164; ({ const Value t98319[] = {Value((-30.0)), Value(50.0), Value(60.0), Value(27.0), Value(2.5), TX(4619), TX(5984)}; invoke(t98318, NM(299), SITE(64129), t98319, uint32_t(7)); }); });
return undefined;
}
// back 5577
Value w7015(const Call& c) { (void)c;     Value p_49329 = c[0]; Value S37_49330 = c[1]; 
(void)({ const Value t98969 = p_49329; ({ const Value t98970[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), TX(6108), TX(6109)}; invoke(t98969, NM(785), SITE(64530), t98970, uint32_t(7)); }); });
(void)({ const Value t98971 = p_49329; ({ const Value t98972[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), null, TX(6110), Value(1.2)}; invoke(t98971, NM(113), SITE(64531), t98972, uint32_t(8)); }); });
for (Walk t98973(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t98973.next();) { const Value t98974 = listOf(t98973.now()); Value a2_49332 = element(t98974, 0.0); Value b_49333 = element(t98974, 1.0);
(void)({ const Value t98975 = p_49329; ({ const Value t98976[] = {a2_49332, b_49333, Value(4.4), add(a2_49332, b_49333)}; invoke(t98975, NM(2594), SITE(64532), t98976, uint32_t(4)); }); });
}
(void)({ const Value t98977 = p_49329; ({ const Value t98978[] = {Value((-36.0)), Value(0.0), Value(93.0), ({ const Value t98979 = p_49329; ({ const Value t98980[] = {Value((-36.0)), Value(0.0), Value(93.0)}; invoke(t98979, NM(601), SITE(64533), t98980, uint32_t(3)); }); })}; invoke(t98977, NM(262), SITE(64534), t98978, uint32_t(4)); }); });
(void)({ const Value t98981 = p_49329; ({ const Value t98982[] = {Value((-36.0)), Value(0.0), Value(84.0), TX(5280)}; invoke(t98981, NM(262), SITE(64535), t98982, uint32_t(4)); }); });
(void)({ const Value t98983 = p_49329; ({ const Value t98984[] = {Value((-36.0)), Value(0.0), Value(82.0), TX(6111), TX(6112)}; invoke(t98983, NM(838), SITE(64536), t98984, uint32_t(5)); }); });
Value S210_49331 = get(S37_49330, NM(24), SITE(64537));
(void)({ const Value t98985 = p_49329; ({ const Value t98986[] = {S37_49330, Value((num(S210_49331) * 0.47)), Value((num(S210_49331) * 0.72)), Value(77.5), Value(7.0), TX(6113)}; invoke(t98985, NM(1047), SITE(64538), t98986, uint32_t(6)); }); });
(void)({ const Value t98987 = p_49329; ({ const Value t98988[] = {S37_49330, Value((num(S210_49331) * 0.72)), Value((num(S210_49331) * 0.93)), Value(77.5), Value(7.0), TX(6114)}; invoke(t98987, NM(1047), SITE(64539), t98988, uint32_t(6)); }); });
(void)({ const Value t98989 = p_49329; ({ const Value t98990[] = {S37_49330, Value((num(S210_49331) * 0.93)), get(S37_49330, NM(251), SITE(64540)), Value(77.5), Value(7.0), TX(6115)}; invoke(t98989, NM(1047), SITE(64541), t98990, uint32_t(6)); }); });
(void)({ const Value t98991 = p_49329; ({ const Value t98992[] = {S37_49330, Value(73.0), made(SHAPE(1220), {Value(5.0), Value(5.0), listed({Value(12.0), Value(0.0), Value(7.0)}), listed({Value(3.0), Value(0.0), Value(1.4)}), listed({TX(5754), Value(0.0), TX(6116)})})}; invoke(t98991, NM(2583), SITE(64542), t98992, uint32_t(3)); }); });
(void)({ const Value t98993 = p_49329; ({ const Value t98994[] = {S37_49330, Value(49.0), Value(14.0), TX(5754), made(SHAPE(1178), {made(SHAPE(1136), {Value(0.58), Value(0.17), Value(0.6)})})}; invoke(t98993, NM(2584), SITE(64543), t98994, uint32_t(5)); }); });
(void)({ const Value t98995 = p_49329; ({ const Value t98996[] = {add(TX(5517), get(S37_49330, NM(2585), SITE(64544))), Value((-36.0)), Value(20.5), Value(7.8), TX(6117), made(SHAPE(1207), {TX(5716), Value(700.0)})}; invoke(t98995, NM(109), SITE(64545), t98996, uint32_t(6)); }); });
(void)({ const Value t98997 = p_49329; ({ const Value t98998[] = {Value((-66.0)), Value(42.0), Value(22.0), Value(23.0), Value(2.0), TX(5287), TX(6070)}; invoke(t98997, NM(299), SITE(64546), t98998, uint32_t(7)); }); });
(void)({ const Value t98999 = p_49329; ({ const Value t99000[] = {Value((-41.0)), Value(42.0), Value(40.0), Value(23.0), Value(2.0), TX(5287), TX(6070)}; invoke(t98999, NM(299), SITE(64547), t99000, uint32_t(7)); }); });
for (Walk t99001(listed({listed({Value((-60.0)), TX(3907)}), listed({Value(0.0), TX(5230)}), listed({Value(60.0), TX(5226)})})); t99001.next();) { const Value t99002 = listOf(t99001.now()); Value y_49334 = element(t99002, 0.0); Value n3_49335 = element(t99002, 1.0);
{
(void)({ const Value t99003 = p_49329; ({ const Value t99004[] = {Value(94.0), y_49334, Value(28.5), ({ const Value t99005 = p_49329; ({ const Value t99006[] = {Value(94.0), y_49334, Value(28.5)}; invoke(t99005, NM(601), SITE(64548), t99006, uint32_t(3)); }); })}; invoke(t99003, NM(262), SITE(64549), t99004, uint32_t(4)); }); });
(void)({ const Value t99007 = p_49329; ({ const Value t99008[] = {Value(94.0), y_49334, Value(24.6), Value((-110.0)), Value(110.0), made(SHAPE(1226), {Value(4.0), n3_49335, TX(5280), (equal(y_49334, Value(0.0)) ? TX(6115) : null), Value(8.0)})}; invoke(t99007, NM(93), SITE(64550), t99008, uint32_t(6)); }); });
}
}
return undefined;
}
// function 7041
Value w7161(const Call& c) { Globals& G = *now_; (void)c;   const Value last4_49999 = c.fn->held_()[0]; const Value x_49977 = c.fn->held_()[1]; const Value lit7_50013 = c.fn->held_()[2];  Value k_50041 = c[0]; Value i_50042 = c[1]; 
(void)({ const double t101116 = (0.62 * num(({ const Value t101115[] = {Value(((1.0 - num(last4_49999)) * 1.6))}; call(G.clamp2_128, undefined, t101115, uint32_t(1)); }))); set(x_49977, NM(30), Value(t101116), SITE(66159)); t101116; });
for (Walk t101117(({ const Value t101118 = element(lit7_50013, i_50042); truthy(t101118) ? t101118 : Value(array()); })); t101117.next();) { Value f3_50043 = t101117.now();
(void)call(f3_50043, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// put7 7208
double f7173(Value i_50133, Value p2_50134, Value few2_50128, bool on13_50123, Value all6_50122, Value x_50119, double y_50126) { 
if (truthy(({ const Value t101306 = few2_50128; !truthy(t101306) ? t101306 : Value(!truthy(({ const bool t101305 = on13_50123; !t101305 ? Value(t101305) : ({ const Value t101304 = element(i_50133, 1.0); truthy(t101304) ? t101304 : all6_50122; }); }))); }))) {
return 0.0;
}
(void)({ const Value t101309 = (truthy(({ const bool t101308 = on13_50123; !t101308 ? Value(t101308) : ({ const Value t101307 = element(i_50133, 1.0); truthy(t101307) ? t101307 : all6_50122; }); })) ? element(i_50133, 2.0) : TX(6419)); set(x_50119, NM(27), t101309, SITE(66365)); t101309; });
(void)({ const Value t101310 = x_50119; ({ const Value t101311[] = {element(i_50133, 0.0), p2_50134, Value(y_50126)}; invoke(t101310, NM(33), SITE(66366), t101311, uint32_t(3)); }); });
return 1.0;
}
// on 7462
Value w7215(const Call& c) { Globals& G = *now_; (void)c;     Value p_50300 = c[0]; Value v_50301 = c[1]; 
(void)f8(p_50300, 0.0, 0.0, 4.7, ({ Value t101554 = get(v_50301, NM(1045), SITE(66590)); (num(t101554) / num(get(v_50301, NM(2625), SITE(66591)))); }), TX(383), TX(5921));
(void)({ const Value t101555 = p_50300; ({ const Value t101556[] = {get(v_50301, NM(1045), SITE(66592)), Value(0.0), Value(0.1), Value(2.1), TX(383)}; invoke(t101555, NM(2508), SITE(66593), t101556, uint32_t(5)); }); });
(void)({ const Value t101557 = p_50300; ({ const Value t101558[] = {get(G.U_21, NM(146), SITE(66594)), Value(0.0), Value(2.6), Value(1.05), TX(6443)}; invoke(t101557, NM(2626), SITE(66595), t101558, uint32_t(5)); }); });
return undefined;
}
// on 7782
Value w7237(const Call& c) { Globals& G = *now_; (void)c;     Value p_50409 = c[0]; Value v_50410 = c[1]; Value t_50411 = c[2]; Value c2_50412 = c[3]; 
Value I2_50413 = TX(6475); Value x_50414 = get(p_50409, NM(7), SITE(66755));
if (truthy(get(c2_50412, NM(653), SITE(66756)))) {
{
(void)({ const Value t101751 = x_50414; invoke(t101751, NM(180), SITE(66757), nullptr, uint32_t(0)); });
(void)({ const Value t101752 = x_50414; ({ const Value t101753[] = {Value((-7.7)), Value(3.6)}; invoke(t101752, NM(187), SITE(66758), t101753, uint32_t(2)); }); });
(void)({ const Value t101754 = x_50414; ({ const Value t101755[] = {Value((-7.7)), Value((-0.4))}; invoke(t101754, NM(186), SITE(66759), t101755, uint32_t(2)); }); });
(void)({ const Value t101756 = x_50414; ({ const Value t101757[] = {Value((-7.4)), Value((-2.8)), Value((-5.1)), Value((-3.2))}; invoke(t101756, NM(243), SITE(66760), t101757, uint32_t(4)); }); });
(void)({ const Value t101758 = x_50414; ({ const Value t101759[] = {Value(5.1), Value((-3.2))}; invoke(t101758, NM(186), SITE(66761), t101759, uint32_t(2)); }); });
(void)({ const Value t101760 = x_50414; ({ const Value t101761[] = {Value(7.4), Value((-2.8)), Value(7.7), Value((-0.4))}; invoke(t101760, NM(243), SITE(66762), t101761, uint32_t(4)); }); });
(void)({ const Value t101762 = x_50414; ({ const Value t101763[] = {Value(7.7), Value(3.6)}; invoke(t101762, NM(186), SITE(66763), t101763, uint32_t(2)); }); });
(void)({ const Value t101764 = x_50414; invoke(t101764, NM(185), SITE(66764), nullptr, uint32_t(0)); });
(void)({ const Value t101765 = get(c2_50412, NM(653), SITE(66765)); set(x_50414, NM(27), t101765, SITE(66766)); t101765; });
(void)({ const Value t101766 = x_50414; invoke(t101766, NM(182), SITE(66767), nullptr, uint32_t(0)); });
}
}
Value f3_50415 = ({ const Value t101767[] = {Value(((({ Value t101768 = get(v_50410, NM(0), SITE(66768)); (num(t101768) / num(get(v_50410, NM(24), SITE(66769)))); }) - 0.72) / 0.26))}; call(G.clamp3_180, undefined, t101767, uint32_t(1)); });
{ double i_50416 = 0.0;
for (; (i_50416 < 9.0); (i_50416 = (i_50416 + 1.0))) {
{
double a2_50417 = (M_PI * (0.12 + (0.095 * i_50416)));
if (({ double t101770 = (num(f3_50415) * 9.0); (t101770 > i_50416); })) {
(void)({ const Value t101771 = p_50409; ({ const Value t101772[] = {Value(((-std::cos(a2_50417)) * 9.0)), Value((1.6 - (std::sin(a2_50417) * 7.6))), Value(0.46), ((i_50416 < 4.0) ? TX(6478) : ((i_50416 < 7.0) ? TX(6479) : TX(5569)))}; invoke(t101771, NM(262), SITE(66770), t101772, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t101773[] = {p_50409, Value((-4.6)), Value((-2.2)), Value(9.2), Value(0.8), Value(({ Value t101774 = get(v_50410, NM(0), SITE(66771)); (num(t101774) / num(get(v_50410, NM(251), SITE(66772)))); })), I2_50413, TX(6480)}; call(G.bar_206, undefined, t101773, uint32_t(8)); });
(void)({ const Value t101775 = p_50409; ({ const Value t101776[] = {get(v_50410, NM(38), SITE(66773)), Value(0.0), Value(1.0), Value(2.9), I2_50413}; invoke(t101775, NM(2508), SITE(66774), t101776, uint32_t(5)); }); });
(void)({ const Value t101777 = p_50409; ({ const Value t101778[] = {({ const Value t101779 = G.U_21; ({ const Value t101780[] = {TX(5037), get(v_50410, NM(1509), SITE(66775))}; invoke(t101779, NM(2508), SITE(66776), t101780, uint32_t(2)); }); }), Value((-4.9)), Value(0.4), Value(1.3), I2_50413}; invoke(t101777, NM(2508), SITE(66777), t101778, uint32_t(5)); }); });
(void)({ const Value t101781 = p_50409; ({ const Value t101782[] = {TX(5230), Value((-4.9)), Value(2.4), Value(0.8), I2_50413}; invoke(t101781, NM(2626), SITE(66778), t101782, uint32_t(5)); }); });
(void)({ const Value t101783 = p_50409; ({ const Value t101784[] = {({ const Value t101785 = G.U_21; ({ const Value t101786[] = {TX(5037), get(v_50410, NM(2392), SITE(66779))}; invoke(t101785, NM(2508), SITE(66780), t101786, uint32_t(2)); }); }), Value(4.9), Value(0.4), Value(1.3), I2_50413}; invoke(t101783, NM(2508), SITE(66781), t101784, uint32_t(5)); }); });
(void)({ const Value t101787 = p_50409; ({ const Value t101788[] = {TX(3907), Value(4.9), Value(2.4), Value(0.8), I2_50413}; invoke(t101787, NM(2626), SITE(66782), t101788, uint32_t(5)); }); });
return undefined;
}
// at15 8176
Value w7299(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value c2_50617 = c.fn->held_()[0]; Box* h4_50639 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double ro_50629 = num(c.fn->held_()[2]); const Value r_50622 = c.fn->held_()[3]; const Value X_50620 = c.fn->held_()[4]; const Value Y_50621 = c.fn->held_()[5]; const Value far7_50642 = c.fn->held_()[6];  Value v_50664 = c[0]; 
Value s2_50665 = Value(toStr(Value(Jround((num(v_50664) / num(get(c2_50617, NM(2591), SITE(67362)))))))); Value a2_50666 = ({ const Value t102384 = self; ({ const Value t102385[] = {c2_50617, v_50664}; invoke(t102384, NM(2491), SITE(67363), t102385, uint32_t(2)); }); }); double C6_50667 = std::cos(num(a2_50666)); double q2_50668 = std::sin(num(a2_50666)); double wd_50669 = f7298(s2_50665, far7_50642, c2_50617, h4_50639); double ext_50670 = Jmin(((wd_50669 / 2.0) / Jmax(0.001, std::fabs(C6_50667))), ((num(h4_50639->v) / 2.0) / Jmax(0.001, std::fabs(q2_50668)))); double R5_50671 = ({ double t102387 = (ro_50629 - (num(r_50622) * 0.165)); (t102387 - num(({ const Value t102386[] = {Value(ext_50670), Value((Jhypot(wd_50669, num(h4_50639->v)) / 2.0)), Value(0.35)}; call(G.mix2_181, undefined, t102386, uint32_t(3)); }))); });
return listed({s2_50665, add(X_50620, Value((C6_50667 * R5_50671))), add(Y_50621, Value((q2_50668 * R5_50671))), Value(wd_50669), v_50664});
}
// farOf 8937
Value w7402(const Call& c) { Globals& G = *now_; (void)c;     Value q2_51062 = c[0]; 
return ({ Value t103456 = ({ Value t103455 = ({ Value t103454 = ({ const Value t103452[] = {q2_51062}; call(G.base_271, undefined, t103452, uint32_t(1)); }); add(t103454, Value(({ double t103453 = G.LANE_264; (t103453 * (num(get(q2_51062, NM(265), SITE(68342))) - 1.0)); }))); }); add(t103455, Value(G.HALF_266)); }); add(t103456, get(q2_51062, NM(363), SITE(68343))); });
}
// wantOf 8969
Value w7405(const Call& c) { Globals& G = *now_; (void)c;     Value land2_51069 = c[0]; Value R5_51070 = c[1]; Value road6_51071 = c[2]; 
Value a2_51072 = ({ const Value t103476 = ({ Value t103473; t103473 = ({ const Value t103475 = ({ Value t103474 = G.USE_277; element(t103474, get(land2_51069, NM(50), SITE(68360))); }); if (t103475.none()) goto L103472; element(t103475, road6_51071); }); L103472: t103473; }); truthy(t103476) ? t103476 : Value(object()); }); Value b_51073 = ({ const Value t103478 = get(R5_51070, NM(2709), SITE(68361)); truthy(t103478) ? t103478 : ((equal(get(R5_51070, NM(434), SITE(68363)), Value(3.0)) && equal(road6_51071, TX(206))) ? made(SHAPE(1275), {Value(1.0)}) : ((equal(get(R5_51070, NM(434), SITE(68362)), Value(2.0)) && !equal(road6_51071, TX(206))) ? ({ Obj* t103477 = object(1); { const Name k_ = nameOf((equal(road6_51071, TX(61)) ? TX(2188) : TX(6548))); t103477->put(k_, Value(1.0)); } Value{t103477}; }) : null)); });
return (truthy(b_51073) ? b_51073 : a2_51072);
}
// function 9593
Value w7449(const Call& c) { (void)c;   const Value q2_51481 = c.fn->held_()[0]; const double k_51480 = num(c.fn->held_()[1]);  Value v_51482 = c[0]; Value i_51483 = c[1]; 
double a2_51484 = ((num(element(q2_51481, i_51483)) / 255.0) * 0.8); double b_51485 = ((num(v_51482) * 1.18) * 0.8);
return Value(Jmin(1.0, (((a2_51484 + ((b_51485 - a2_51484) * k_51480)) + 0.035) / 0.8)));
}
// function 9964
Value w7497(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_51600 = c.fn->held_()[0]; const Value b_51601 = c.fn->held_()[1];  Value i_51602 = c[0]; 
return Value((((equal(get(i_51602, NM(57), SITE(69107)), TX(41)) || equal(get(i_51602, NM(57), SITE(69108)), TX(42))) && ({ Value t104403 = get(i_51602, NM(78), SITE(69109)); less(t104403, Value((num(a2_51600) - G.APART_387)), 1); })) && ({ Value t104404 = get(i_51602, NM(78), SITE(69110)); less(t104404, add(b_51601, Value(G.APART_387)), 0); })));
}
// function 10597
Value w7527(const Call& c) { Globals& G = *now_; (void)c;   const Value t_51699 = c.fn->held_()[0]; const Value G17_51700 = c.fn->held_()[1]; const Value world_51698 = c.fn->held_()[2]; const Value key7_51702 = c.fn->held_()[3]; const Value n3_51701 = c.fn->held_()[4];  Value __51704 = c[0]; Value e_51705 = c[1]; 
double a2_51706 = std::ceil((num(add(get(t_51699, NM(78), SITE(69204)), Value(170.0))) / num(G17_51700))); double b_51707 = std::floor(((num(get(t_51699, NM(76), SITE(69205))) - 190.0) / num(G17_51700)));
return Value(std::floor((a2_51706 + (((b_51707 - a2_51706) * num(({ Value t104553 = add(e_51705, Value(0.2)); add(t104553, Value((0.6 * num(({ const Value t104552[] = {get(world_51698, NM(137), SITE(69206)), add(Value(1990.0), e_51705), key7_51702, Value(double(i32(num(get(t_51699, NM(78), SITE(69207)))) | i32(0.0)))}; call(G.hash_260, undefined, t104552, uint32_t(4)); }))))); }))) / num(n3_51701)))));
}
// rowers 12511
Value w7625(const Call& c) { Globals& G = *now_; (void)c;     Value K_52143 = c[0]; Value i_52144 = c[1]; Value T5_52145 = c[2]; 
const Value t105410 = T5_52145; needObject(t105410); Value r_52146 = get(t105410, NM(158), SITE(69832)); Value R5_52147 = ({ const Value t105411[] = {K_52143}; call(G.river_535, undefined, t105411, uint32_t(1)); });
if (((!truthy(R5_52147) || less(get(get(K_52143, NM(192), SITE(69833)), NM(378), SITE(69834)), Value((-2.5)), 0)) || less(get(get(K_52143, NM(151), SITE(69835)), NM(135), SITE(69836)), Value(8.0), 0))) {
return undefined;
}
double z_52148 = (130.0 + (30.0 * num(({ const Value t105412[] = {Value(1.0)}; call(r_52146, undefined, t105412, uint32_t(1)); })))); double dir_52149 = (less(({ const Value t105413[] = {Value(2.0)}; call(r_52146, undefined, t105413, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double m3_52150 = ({ Value t105414 = get(K_52143, NM(202), SITE(69837)); (num(t105414) / num(add(Value(z_52148), get(K_52143, NM(314), SITE(69838))))); }); Value y_52151 = ({ const Value t105415 = K_52143; ({ const Value t105416[] = {get(R5_52147, NM(449), SITE(69839)), Value(z_52148)}; invoke(t105415, NM(324), SITE(69840), t105416, uint32_t(2)); }); }); double h4_52152 = Jmod(num(get(get(K_52143, NM(152), SITE(69841)), NM(153), SITE(69842))), 24.0); bool eight_52153 = ((h4_52152 < 10.0) || (h4_52152 > 16.5)); Value x_52154 = ({ Value t105419 = get(i_52144, NM(78), SITE(69843)); add(t105419, ({ const Value t105417[] = {K_52143, Value(400.0), Value((eight_52153 ? 4.6 : 1.4)), ({ const Value t105418[] = {Value(3.0)}; call(r_52146, undefined, t105418, uint32_t(1)); }), Value(dir_52149)}; call(G.run2_536, undefined, t105417, uint32_t(5)); })); }); const Value t105420 = K_52143; needObject(t105420); Value c2_52155 = get(t105420, NM(160), SITE(69844));
{ double b_52156 = 0.0;
for (; (b_52156 < (eight_52153 ? 1.0 : 4.0)); (b_52156 = (b_52156 + 1.0))) {
{
Value X_52157 = ({ const Value t105422 = K_52143; ({ const Value t105423[] = {Value((num(add(x_52154, Value((b_52156 * 9.0)))) - 12.0)), Value((z_52148 + (b_52156 * 3.0)))}; invoke(t105422, NM(323), SITE(69845), t105423, uint32_t(2)); }); }); double L3_52158 = (eight_52153 ? 17.6 : 4.4); double n3_52159 = (eight_52153 ? 9.0 : 1.0);
if ((less(X_52157, Value((num(get(get(K_52143, NM(113), SITE(69846)), NM(7), SITE(69847))) - 40.0)), 0) || less(X_52157, add(get(K_52143, NM(327), SITE(69848)), Value(40.0)), 1))) {
continue;
}
Value P15_52160 = ({ const Value t105424[] = {K_52143, X_52157, y_52151, Value(m3_52150), get(T5_52145, NM(49), SITE(69849)), Value(dir_52149)}; call(G.pen_531, undefined, t105424, uint32_t(6)); });
(void)({ const double t105425 = 0.7; set(get(K_52143, NM(160), SITE(69850)), NM(183), Value(t105425), SITE(69851)); t105425; });
(void)({ const Value t105426 = P15_52160; ({ const Value t105427[] = {listed({listed({Value(((-L3_52158) / 2.0)), Value(0.05)}), listed({Value((((-L3_52158) / 2.0) + 0.8)), Value(0.32)}), listed({Value(((L3_52158 / 2.0) - 0.8)), Value(0.32)}), listed({Value((L3_52158 / 2.0)), Value(0.05)})}), ({ const Value t105428 = T5_52145; ({ const Value t105429[] = {(eight_52153 ? listed({Value(206.0), Value(186.0), Value(132.0)}) : ({ Value t105430 = listed({listed({Value(186.0), Value(74.0), Value(54.0)}), listed({Value(212.0), Value(172.0), Value(66.0)}), listed({Value(72.0), Value(118.0), Value(96.0)})}); element(t105430, Jmod(b_52156, 3.0)); }))}; invoke(t105428, NM(270), SITE(69852), t105429, uint32_t(1)); }); })}; invoke(t105426, NM(275), SITE(69853), t105427, uint32_t(2)); }); });
double beat3_52161 = (({ Value t105431 = get(K_52143, NM(154), SITE(69854)); (num(t105431) * G.TAU10_526); }) / (eight_52153 ? 2.0 : 2.6)); double lean5_52162 = (0.34 * std::sin(beat3_52161));
{ double e_52163 = 0.0;
for (; (e_52163 < n3_52159); (e_52163 = (e_52163 + 1.0))) {
{
double a2_52164 = (eight_52153 ? ((-6.6) + (e_52163 * 1.55)) : 0.0);
(void)({ const Value t105433 = P15_52160; ({ const Value t105434[] = {listed({listed({listed({Value(a2_52164), Value(0.3)}), listed({Value((a2_52164 + lean5_52162)), Value(1.1)})})}), ({ const Value t105435 = T5_52145; ({ const Value t105436[] = {listed({Value(64.0), Value(92.0), Value(130.0)})}; invoke(t105435, NM(270), SITE(69855), t105436, uint32_t(1)); }); }), Value(Jmax(1.1, (0.3 * m3_52150)))}; invoke(t105433, NM(276), SITE(69856), t105434, uint32_t(3)); }); });
(void)({ const Value t105439 = ({ const Value t105437 = T5_52145; ({ const Value t105438[] = {listed({Value(188.0), Value(152.0), Value(126.0)})}; invoke(t105437, NM(270), SITE(69857), t105438, uint32_t(1)); }); }); set(c2_52155, NM(27), t105439, SITE(69858)); t105439; });
(void)({ const Value t105440 = c2_52155; invoke(t105440, NM(180), SITE(69859), nullptr, uint32_t(0)); });
(void)({ const Value t105441 = c2_52155; ({ const Value t105442[] = {({ const Value t105443 = P15_52160; ({ const Value t105444[] = {Value((a2_52164 + (lean5_52162 * 1.1)))}; invoke(t105443, NM(114), SITE(69860), t105444, uint32_t(1)); }); }), ({ const Value t105445 = P15_52160; ({ const Value t105446[] = {Value(1.28)}; invoke(t105445, NM(271), SITE(69861), t105446, uint32_t(1)); }); }), Value(Jmax(0.7, (0.15 * m3_52150))), Value(0.0), Value(G.TAU10_526)}; invoke(t105441, NM(196), SITE(69862), t105442, uint32_t(5)); }); });
(void)({ const Value t105447 = c2_52155; invoke(t105447, NM(182), SITE(69863), nullptr, uint32_t(0)); });
if ((e_52163 < 8.0)) {
{
double q2_52165 = (std::cos(beat3_52161) * 1.3);
(void)({ const Value t105448 = P15_52160; ({ const Value t105449[] = {listed({listed({listed({Value((a2_52164 + lean5_52162)), Value(0.75)}), listed({Value((a2_52164 + q2_52165)), Value((0.02 + ((std::sin(beat3_52161) > 0.0) ? 0.5 : 0.0)))})})}), get(T5_52145, NM(49), SITE(69864)), Value(0.7)}; invoke(t105448, NM(276), SITE(69865), t105449, uint32_t(3)); }); });
}
}
}
} }
}
} }
return undefined;
}
// run2 12642
Value w7633(const Call& c) { (void)c;     Value K_52236 = c[0]; Value P15_52237 = c[1]; Value v_52238 = c[2]; Value ph_52239 = c[3]; Value dir_52240 = c[4]; 
return Value((num(dir_52240) * ({ double t105717 = Jmod(num(add(Value(Jmod(({ double t105716 = (num(get(K_52236, NM(154), SITE(70044))) * num(v_52238)); (t105716 + (num(ph_52239) * num(P15_52237))); }), num(P15_52237))), P15_52237)), num(P15_52237)); (t105717 - (num(P15_52237) / 2.0)); })));
}
// function 12681
Value w7645(const Call& c) { (void)c;     Value q2_52316 = c[0]; 
return Value((truthy(get(q2_52316, NM(1700), SITE(70193))) ? 1.0 : 0.0));
}
// domview 13567
Value w7730(const Call& c) { (void)c;     Value K_52714 = c[0]; Value i_52715 = c[1]; Value T5_52716 = c[2]; 
Value P15_52717 = f139(K_52714, T5_52716, made(SHAPE(971), {Value((-72.0))}));
(void)({ const Value t106818 = P15_52717; ({ const Value t106819[] = {Value((-30.0)), Value((-3.0)), Value(210.0), Value(9.0), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t106818, NM(113), SITE(70725), t106819, uint32_t(5)); }); });
(void)({ Value t106823 = ({ Obj* t106820 = object(3); copyInto(t106820, T5_52716); t106820->put(NM(114), Value(({ Value t106821 = get(T5_52716, NM(114), SITE(70726)); (num(t106821) - (72.0 * num(get(T5_52716, NM(265), SITE(70727))))); }))); t106820->put(NM(8), Value(({ Value t106822 = get(T5_52716, NM(8), SITE(70728)); (num(t106822) - (6.0 * num(get(T5_52716, NM(265), SITE(70729))))); }))); Value{t106820}; }); f233(K_52714, t106823, get(i_52715, NM(137), SITE(70730))); });
return undefined;
}
// function 13924
Value w7749(const Call& c) { (void)c;   const Value y_52913 = c.fn->held_()[0];   
return y_52913;
}
// function 14028
Value w7781(const Call& c) { Globals& G = *now_; (void)c;     Value x_52966 = c[0]; 
return add(({ Value t107483 = get(G.PLANE_643, NM(1019), SITE(71166)); add(t107483, ({ const Value t107481 = G.PLANE_643; ({ const Value t107482[] = {x_52966}; invoke(t107481, NM(1141), SITE(71167), t107482, uint32_t(1)); }); })); }), Value(0.02));
}
// function 14035
Value w7794(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t107505 = ({ const Value t107503 = G.FAMILY_628; ({ const Value t107504[] = {Value(7.9)}; invoke(t107503, NM(203), SITE(71182), t107504, uint32_t(1)); }); }); add(t107505, get(G.FAMILY_628, NM(153), SITE(71183))); });
}
// face5 14323
Value f7835(Value a2_53207, Value b_53208, Value fill_53209, Value c2_53205, Value N8_53201, Value W9_53199, Value F7_53202) { 
(void)({ const Value t108145 = c2_53205; invoke(t108145, NM(180), SITE(71562), nullptr, uint32_t(0)); });
(void)({ const Value t108146 = c2_53205; ({ const Value t108147[] = {({ const Value t108148 = N8_53201; ({ const Value t108149[] = {get(W9_53199, NM(126), SITE(71563))}; invoke(t108148, NM(114), SITE(71564), t108149, uint32_t(1)); }); }), ({ const Value t108150 = N8_53201; ({ const Value t108151[] = {a2_53207}; invoke(t108150, NM(271), SITE(71565), t108151, uint32_t(1)); }); })}; invoke(t108146, NM(187), SITE(71566), t108147, uint32_t(2)); }); });
(void)({ const Value t108152 = c2_53205; ({ const Value t108153[] = {({ const Value t108154 = N8_53201; ({ const Value t108155[] = {get(W9_53199, NM(127), SITE(71567))}; invoke(t108154, NM(114), SITE(71568), t108155, uint32_t(1)); }); }), ({ const Value t108156 = N8_53201; ({ const Value t108157[] = {a2_53207}; invoke(t108156, NM(271), SITE(71569), t108157, uint32_t(1)); }); })}; invoke(t108152, NM(186), SITE(71570), t108153, uint32_t(2)); }); });
(void)({ const Value t108158 = c2_53205; ({ const Value t108159[] = {({ const Value t108160 = F7_53202; ({ const Value t108161[] = {get(W9_53199, NM(127), SITE(71571))}; invoke(t108160, NM(114), SITE(71572), t108161, uint32_t(1)); }); }), ({ const Value t108162 = F7_53202; ({ const Value t108163[] = {b_53208}; invoke(t108162, NM(271), SITE(71573), t108163, uint32_t(1)); }); })}; invoke(t108158, NM(186), SITE(71574), t108159, uint32_t(2)); }); });
(void)({ const Value t108164 = c2_53205; ({ const Value t108165[] = {({ const Value t108166 = F7_53202; ({ const Value t108167[] = {get(W9_53199, NM(126), SITE(71575))}; invoke(t108166, NM(114), SITE(71576), t108167, uint32_t(1)); }); }), ({ const Value t108168 = F7_53202; ({ const Value t108169[] = {b_53208}; invoke(t108168, NM(271), SITE(71577), t108169, uint32_t(1)); }); })}; invoke(t108164, NM(186), SITE(71578), t108165, uint32_t(2)); }); });
(void)({ const Value t108170 = c2_53205; invoke(t108170, NM(185), SITE(71579), nullptr, uint32_t(0)); });
(void)({ const Value t108171 = fill_53209; set(c2_53205, NM(27), t108171, SITE(71580)); t108171; });
(void)({ const Value t108172 = c2_53205; invoke(t108172, NM(182), SITE(71581), nullptr, uint32_t(0)); });
return undefined;
}
// side7 16510
Value f7981(double d_54133, Value l_54127, Value a2_54122, Value w_54123) { 
return ({ const Value t110966 = l_54127; ({ const Value t110967[] = {Value(function(w7982, "", 1, {a2_54122, Value(d_54133), w_54123}, 2))}; invoke(t110966, NM(16), SITE(73618), t110967, uint32_t(1)); }); });
}
// kirk 17594
Value w8051(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54767 = c[0]; Value k_54768 = c[1]; Value wall5_54769 = c[2]; Value roof5_54770 = c[3]; 
double h4_54771 = (13.0 + (Jmod(num(k_54768), 5.0) * 1.4)); double w_54772 = 5.6; double t_54773 = Jmod(num(k_54768), 4.0);
(void)({ const Value t112889 = P15_54767; ({ const Value t112890[] = {Value((w_54772 - 0.3)), Value((-1.0)), Value(15.5), Value(7.4), Value(6.4), wall5_54769, roof5_54770, Value(1.6)}; invoke(t112889, NM(96), SITE(74773), t112890, uint32_t(8)); }); });
(void)({ const Value t112891 = P15_54767; ({ const Value t112892[] = {Value((w_54772 + 2.2)), Value(1.6), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.1), Value(3.2), k_54768, made(SHAPE(452), {Value(1.0), Value(0.5)})}; invoke(t112891, NM(284), SITE(74774), t112892, uint32_t(10)); }); });
(void)({ const Value t112893 = P15_54767; ({ const Value t112894[] = {Value(0.0), Value((-1.0)), Value(w_54772), Value((h4_54771 + 1.0)), wall5_54769}; invoke(t112893, NM(113), SITE(74775), t112894, uint32_t(5)); }); });
(void)({ const Value t112895 = P15_54767; ({ const Value t112896[] = {Value(1.9), Value((h4_54771 - 4.4)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.8), Value(2.8), add(k_54768, Value(1.0)), made(SHAPE(452), {Value(1.0), Value(0.2)})}; invoke(t112895, NM(284), SITE(74776), t112896, uint32_t(10)); }); });
(void)({ const Value t112897 = P15_54767; ({ const Value t112898[] = {Value(2.0), Value(0.0), Value(1.6), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(false)}; invoke(t112897, NM(113), SITE(74777), t112898, uint32_t(6)); }); });
if ((t_54773 == 0.0)) {
(void)({ const Value t112899 = P15_54767; ({ const Value t112900[] = {listed({listed({Value((-0.4)), Value((h4_54771 - 0.2))}), listed({Value((w_54772 / 2.0)), Value((h4_54771 + 14.0))}), listed({Value((w_54772 + 0.4)), Value((h4_54771 - 0.2))})}), ({ const Value t112901 = P15_54767; ({ const Value t112902[] = {G.SLATE_463}; invoke(t112901, NM(279), SITE(74778), t112902, uint32_t(1)); }); })}; invoke(t112899, NM(275), SITE(74779), t112900, uint32_t(2)); }); });
} else {
if ((t_54773 == 1.0)) {
(void)({ const Value t112903 = P15_54767; ({ const Value t112904[] = {listed({listed({Value((-0.4)), Value((h4_54771 - 0.2))}), listed({Value(0.5), Value((h4_54771 + 2.0))}), listed({Value((-0.1)), Value((h4_54771 + 4.0))}), listed({Value(1.6), Value((h4_54771 + 6.4))}), listed({Value((w_54772 / 2.0)), Value((h4_54771 + 10.0))}), listed({Value((w_54772 - 1.6)), Value((h4_54771 + 6.4))}), listed({Value((w_54772 + 0.1)), Value((h4_54771 + 4.0))}), listed({Value((w_54772 - 0.5)), Value((h4_54771 + 2.0))}), listed({Value((w_54772 + 0.4)), Value((h4_54771 - 0.2))})}), ({ const Value t112905 = P15_54767; ({ const Value t112906[] = {G.COPPER2_714}; invoke(t112905, NM(279), SITE(74780), t112906, uint32_t(1)); }); })}; invoke(t112903, NM(275), SITE(74781), t112904, uint32_t(2)); }); });
} else {
if ((t_54773 == 2.0)) {
{
(void)({ const Value t112907 = P15_54767; ({ const Value t112908[] = {listed({listed({Value(0.0), Value((h4_54771 - 0.1))}), listed({Value((w_54772 / 2.0)), Value((h4_54771 + 5.0))}), listed({Value(w_54772), Value((h4_54771 - 0.1))})}), wall5_54769}; invoke(t112907, NM(275), SITE(74782), t112908, uint32_t(2)); }); });
(void)({ const Value t112909 = P15_54767; ({ const Value t112910[] = {listed({listed({Value((-0.5)), Value((h4_54771 - 0.6))}), listed({Value((w_54772 / 2.0)), Value((h4_54771 + 5.6))}), listed({Value((w_54772 + 0.5)), Value((h4_54771 - 0.6))}), listed({Value((w_54772 + 0.5)), Value(h4_54771)}), listed({Value((w_54772 / 2.0)), Value((h4_54771 + 6.4))}), listed({Value((-0.5)), Value(h4_54771)})}), ({ const Value t112911 = P15_54767; ({ const Value t112912[] = {roof5_54770}; invoke(t112911, NM(279), SITE(74783), t112912, uint32_t(1)); }); })}; invoke(t112909, NM(275), SITE(74784), t112910, uint32_t(2)); }); });
}
} else {
(void)({ const Value t112913 = P15_54767; ({ const Value t112914[] = {listed({listed({Value((-0.5)), Value((h4_54771 - 0.2))}), listed({Value(1.2), Value((h4_54771 + 4.0))}), listed({Value((w_54772 / 2.0)), Value((h4_54771 + 12.0))}), listed({Value((w_54772 - 1.2)), Value((h4_54771 + 4.0))}), listed({Value((w_54772 + 0.5)), Value((h4_54771 - 0.2))})}), ({ const Value t112915 = P15_54767; ({ const Value t112916[] = {roof5_54770}; invoke(t112915, NM(279), SITE(74785), t112916, uint32_t(1)); }); })}; invoke(t112913, NM(275), SITE(74786), t112914, uint32_t(2)); }); });
}
}
}
Value top3_54774 = add(Value(h4_54771), element(listed({Value(14.0), Value(10.0), Value(6.0), Value(12.0)}), t_54773));
(void)({ const Value t112917 = P15_54767; ({ const Value t112918[] = {listed({listed({listed({Value((w_54772 / 2.0)), top3_54774}), listed({Value((w_54772 / 2.0)), add(top3_54774, Value(1.8))})}), listed({listed({Value(((w_54772 / 2.0) - 0.5)), add(top3_54774, Value(1.2))}), listed({Value(((w_54772 / 2.0) + 0.5)), add(top3_54774, Value(1.2))})})}), get(P15_54767, NM(269), SITE(74787)), Value(0.9)}; invoke(t112917, NM(276), SITE(74788), t112918, uint32_t(3)); }); });
if (less(get(P15_54767, NM(265), SITE(74789)), Value(0.9), 1)) {
{
(void)({ const Value t112919 = P15_54767; ({ const Value t112920[] = {Value((w_54772 / 2.0)), Value((h4_54771 - 6.4)), Value(1.1), listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t112919, NM(262), SITE(74790), t112920, uint32_t(4)); }); });
}
}
(void)({ const Value t112921 = P15_54767; ({ const Value t112922[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_54771)}), listed({Value(w_54772), Value(h4_54771)}), listed({Value(w_54772), Value(0.0)})}), Value(0.45), Value(0.3)}; invoke(t112921, NM(282), SITE(74791), t112922, uint32_t(3)); }); });
return undefined;
}
// function 17627
Value w8055(const Call& c) { Globals& G = *now_; (void)c;   const Value P1_54784 = c.fn->held_()[0]; const Value i_54776 = c.fn->held_()[1]; const Value type_54781 = c.fn->held_()[2];   
return ({ const Value t112974[] = {P1_54784, Value(({ double t112977 = Jmod(num(get(i_54776, NM(137), SITE(74823))), 5.0); (t112977 + (truthy(({ const Value t112975 = G.SOUTH_719; ({ const Value t112976[] = {type_54781}; invoke(t112975, NM(306), SITE(74824), t112976, uint32_t(1)); }); })) ? 1.0 : 0.0)); })), (truthy(({ const Value t112979 = G.BRICKED_718; ({ const Value t112980[] = {type_54781}; invoke(t112979, NM(306), SITE(74826), t112980, uint32_t(1)); }); })) ? listed({Value(150.0), Value(84.0), Value(66.0)}) : ({ Value t112978 = G.PALE_717; element(t112978, Jmod(num(get(i_54776, NM(137), SITE(74825))), 3.0)); })), (truthy(({ const Value t112981 = listed({TX(6693), TX(6626)}); ({ const Value t112982[] = {type_54781}; invoke(t112981, NM(306), SITE(74827), t112982, uint32_t(1)); }); })) ? G.SLATE_463 : G.TILE_464)}; call(G.kirk_721, undefined, t112974, uint32_t(4)); });
}
// warm3 19123
Value w8176(const Call& c) { (void)c;     Value K_55369 = c[0]; 
return Value(less(get(get(K_55369, NM(151), SITE(75603)), NM(135), SITE(75604)), Value(11.0), 1));
}
// function 19750
Value w8237(const Call& c) { (void)c;     Value __55768 = c[0]; Value e_55769 = c[1]; 
return listed({Value(((-7.0) + ((num(e_55769) * 14.0) / 24.0))), Value((3.0 - (0.3 * std::sin((num(e_55769) * 0.525)))))});
}
// function 21484
Value w8330(const Call& c) { (void)c;   const double g_56119 = num(c.fn->held_()[0]);  Value t_56120 = c[0]; 
return Value((num(t_56120) / g_56119));
}
// room 22498
Value w8352(const Call& c) { Globals& G = *now_; (void)c;      
double sum5_56199 = 0.0;
for (Walk t116072(({ const Value t116073 = G.kept3_896; invoke(t116073, NM(1333), SITE(76616), nullptr, uint32_t(0)); })); t116072.next();) { Value m3_56200 = t116072.now();
(void)(sum5_56199 = ({ double t116075 = sum5_56199; (t116075 + (truthy(m3_56200) ? (({ Value t116074 = get(get(m3_56200, NM(242), SITE(76617)), NM(29), SITE(76618)); (num(t116074) * num(get(get(m3_56200, NM(242), SITE(76619)), NM(42), SITE(76620)))); }) * 8.0) : 0.0)); }));
}
for (Walk t116076(G.kept3_896); t116076.next();) { const Value t116077 = listOf(t116076.now()); Value k_56201 = element(t116077, 0.0); Value m3_56202 = element(t116077, 1.0);
{
if (({ double t116078 = sum5_56199; (t116078 <= G.ROOM2_898); })) {
break;
}
if (truthy(({ const Value t116079 = m3_56202; !truthy(t116079) ? t116079 : Value(less(get(G.kept3_896, NM(198), SITE(76621)), Value(1.0), 1)); }))) {
{
(void)(sum5_56199 = ({ double t116081 = sum5_56199; (t116081 - (({ Value t116080 = get(get(m3_56202, NM(242), SITE(76622)), NM(29), SITE(76623)); (num(t116080) * num(get(get(m3_56202, NM(242), SITE(76624)), NM(42), SITE(76625)))); }) * 8.0)); }));
(void)({ Value t116084 = get(m3_56202, NM(242), SITE(76628)); ({ const double t116083 = ({ const double t116082 = 0.0; set(get(m3_56202, NM(341), SITE(76626)), NM(29), Value(t116082), SITE(76627)); t116082; }); set(t116084, NM(29), Value(t116083), SITE(76629)); t116083; }); });
if (truthy(get(m3_56202, NM(574), SITE(76630)))) {
(void)({ const double t116085 = 0.0; set(get(m3_56202, NM(574), SITE(76631)), NM(29), Value(t116085), SITE(76632)); t116085; });
}
(void)({ const Value t116086 = G.kept3_896; ({ const Value t116087[] = {k_56201}; invoke(t116086, NM(528), SITE(76633), t116087, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// hold4 29555
Value f8571(Value V5_56990, Value c2_56981) { 
{ double i_56991 = 1.0;
for (; ({ double t117923 = i_56991; less(Value(t117923), lengthOf(get(c2_56981, NM(204), SITE(78003)), SITE(78004)), 0); }); (i_56991 = (i_56991 + 1.0))) {
{
Value p_56992 = ({ Value t117924 = get(c2_56981, NM(204), SITE(78005)); element(t117924, (i_56991 - 1.0)); }); Value o_56993 = ({ Value t117925 = get(c2_56981, NM(204), SITE(78006)); element(t117925, i_56991); }); double g_56994 = ({ double t117929 = ({ double t117927 = ({ Value t117926 = get(p_56992, NM(78), SITE(78007)); (num(t117926) - num(get(o_56993, NM(78), SITE(78008)))); }); (t117927 * num(get(c2_56981, NM(145), SITE(78009)))); }); (t117929 - (num(({ Value t117928 = get(p_56992, NM(59), SITE(78010)); add(t117928, get(o_56993, NM(59), SITE(78011))); })) / 2.0)); });
if (truthy(get(o_56993, NM(743), SITE(78012)))) {
(void)({ const double t117932 = ({ const double t117931 = Jmax(4.0, ({ Value t117930 = add(V5_56990, Value(2.5)); Jmin(num(t117930), num(add(get(p_56992, NM(188), SITE(78013)), Value(((g_56994 - 24.0) * 0.3))))); })); set(o_56993, NM(109), Value(t117931), SITE(78014)); t117931; }); set(o_56993, NM(499), Value(t117932), SITE(78015)); t117932; });
}
}
} }
return undefined;
}
// function 30052
Value w8627(const Call& c) { (void)c;   const Value o_57261 = c.fn->held_()[0]; const Value v_57256 = c.fn->held_()[1];  Value q2_57266 = c[0]; 
return Value((((((!equal(q2_57266, o_57261) && less(get(q2_57266, NM(145), SITE(78762)), Value(0.0), 1)) && !truthy(get(q2_57266, NM(553), SITE(78763)))) && ({ Value t118624 = get(q2_57266, NM(188), SITE(78764)); less(t118624, Value((num(v_57256) - 2.5)), 0); })) && (std::fabs(({ Value t118625 = get(q2_57266, NM(78), SITE(78765)); (num(t118625) - num(get(o_57261, NM(78), SITE(78766)))); })) < 14.0)) && (std::fabs(({ Value t118626 = get(q2_57266, NM(54), SITE(78767)); (num(t118626) - num(get(o_57261, NM(54), SITE(78768)))); })) > 0.6)));
}
// halt 31993
Value w8804(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_58248 = c[0]; 
Value r_58249 = null;
for (Walk t121343(get(self, NM(2803), SITE(81565))); t121343.next();) { Value h4_58250 = t121343.now();
if (truthy(get(h4_58250, NM(242), SITE(81566)))) {
{
double d_58251 = ({ double t121345 = (({ double t121344 = (num(get(h4_58250, NM(78), SITE(81567))) - num(s2_58248)); (t121344 - num(get(h4_58250, NM(371), SITE(81568)))); }) - 7.5); (t121345 - (num(get(self, NM(59), SITE(81569))) / 2.0)); });
if ((((d_58251 > (-1.0)) && (!truthy(r_58249) || less(Value(d_58251), get(r_58249, NM(248), SITE(81570)), 0))) && !({ Value t121346 = get(self, NM(2877), SITE(81571)); equal(t121346, get(h4_58250, NM(78), SITE(81572))); }))) {
(void)(r_58249 = made(SHAPE(1431), {Value(d_58251), Value(0.0), get(h4_58250, NM(78), SITE(81573))}));
}
}
}
}
if ((!truthy(r_58249) || less(get(r_58249, NM(248), SITE(81574)), Value(260.0), 1))) {
return null;
}
for (Walk t121347(get(self, NM(204), SITE(81575))); t121347.next();) { Value o_58252 = t121347.now();
if (((less(get(o_58252, NM(145), SITE(81576)), Value(0.0), 1) && !truthy(get(o_58252, NM(553), SITE(81577)))) && (std::fabs(({ Value t121348 = get(o_58252, NM(54), SITE(81578)); (num(t121348) - Jmax(0.0, num(get(self, NM(581), SITE(81579))))); })) < 0.5))) {
{
double d_58253 = (({ double t121350 = (num(get(o_58252, NM(78), SITE(81580))) - num(s2_58248)); (t121350 - (num(({ Value t121349 = get(o_58252, NM(59), SITE(81581)); add(t121349, get(self, NM(59), SITE(81582))); })) / 2.0)); }) - 2.5);
if ((((d_58253 > (-1.0)) && less(Value(d_58253), get(r_58249, NM(248), SITE(81583)), 0)) && ({ Value t121351 = get(o_58252, NM(78), SITE(81584)); less(t121351, get(r_58249, NM(78), SITE(81585)), 0); }))) {
(void)(r_58249 = made(SHAPE(1431), {Value(d_58253), Value((less(get(o_58252, NM(188), SITE(81587)), Value(1.0), 0) ? 0.0 : (num(get(o_58252, NM(188), SITE(81586))) * 0.6))), get(r_58249, NM(78), SITE(81588))}));
}
}
}
}
return r_58249;
}
// sitdrink 33121
Value w8864(const Call& c) { Globals& G = *now_; (void)c;     Value t_58608 = c[0]; 
Value u_58609 = ({ const Value t122631[] = {t_58608, Value(6.0), Value(1.4)}; call(G.tog_1203, undefined, t122631, uint32_t(3)); });
return made(SHAPE(1451), {Value(0.47), Value(0.0), ({ const Value t122632[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.17), Value(0.1)}), u_58609}; call(G.mid2_1204, undefined, t122632, uint32_t(3)); }), listed({Value(0.24), Value((-0.36))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(((-0.35) * num(u_58609)))});
}
// lotus 33138
Value w8871(const Call& c) { Globals& G = *now_; (void)c;     Value t_58618 = c[0]; 
return made(SHAPE(1451), {Value(0.13), Value(0.0), listed({Value(0.32), Value((-0.4))}), listed({Value(0.24), Value((-0.4))}), listed({listed({Value(0.18), Value(0.04)}), listed({Value(0.3), Value(0.04)})}), Value((0.02 * num(({ const Value t122645[] = {t_58618}; call(G.sin2_1192, undefined, t122645, uint32_t(1)); }))))});
}
// dance 33151
Value w8878(const Call& c) { Globals& G = *now_; (void)c;     Value t_58627 = c[0]; 
double b_58628 = (num(t_58627) * 5.2);
return made(SHAPE(1457), {Value((0.87 + (0.03 * num(({ const Value t122655[] = {Value((b_58628 * 2.0))}; call(G.cos2_1193, undefined, t122655, uint32_t(1)); }))))), Value((0.06 * num(({ const Value t122656[] = {Value(b_58628)}; call(G.sin2_1192, undefined, t122656, uint32_t(1)); })))), Value((0.08 * num(({ const Value t122657[] = {Value(b_58628)}; call(G.sin2_1192, undefined, t122657, uint32_t(1)); })))), listed({Value(0.26), Value(((-0.14) + (0.2 * num(({ const Value t122658[] = {Value(b_58628)}; call(G.sin2_1192, undefined, t122658, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.14) - (0.2 * num(({ const Value t122659[] = {Value(b_58628)}; call(G.sin2_1192, undefined, t122659, uint32_t(1)); })))))}), listed({listed({Value(0.12), Value((0.1 * num(({ const Value t122660[] = {Value(0.0), ({ const Value t122661[] = {Value(b_58628)}; call(G.sin2_1192, undefined, t122661, uint32_t(1)); })}; call(G.max2_1195, undefined, t122660, uint32_t(2)); }))))}), listed({Value((-0.1)), Value((0.1 * num(({ const Value t122662[] = {Value(0.0), Value((-num(({ const Value t122663[] = {Value(b_58628)}; call(G.sin2_1192, undefined, t122663, uint32_t(1)); }))))}; call(G.max2_1195, undefined, t122662, uint32_t(2)); }))))})})});
}
// golf 33223
Value w8926(const Call& c) { Globals& G = *now_; (void)c;     Value t_58677 = c[0]; 
double u_58678 = Jmod(num(t_58677), 5.0); double a2_58679 = ({ Value t122750 = ({ const Value t122748[] = {Value(u_58678), Value(0.8), Value(1.8)}; call(G.ease3_1202, undefined, t122748, uint32_t(3)); }); (num(t122750) * (1.0 - num(({ const Value t122749[] = {Value(u_58678), Value(2.1), Value(2.3)}; call(G.ease3_1202, undefined, t122749, uint32_t(3)); })))); }); double b_58680 = ({ Value t122753 = ({ const Value t122751[] = {Value(u_58678), Value(2.1), Value(2.5)}; call(G.ease3_1202, undefined, t122751, uint32_t(3)); }); (num(t122753) * (1.0 - num(({ const Value t122752[] = {Value(u_58678), Value(3.6), Value(4.4)}; call(G.ease3_1202, undefined, t122752, uint32_t(3)); })))); });
return made(SHAPE(1449), {Value(0.28), Value(0.86), listed({Value(((0.3 - (0.55 * a2_58679)) + (0.25 * b_58680))), Value((((-0.4) + (0.55 * a2_58679)) + (0.6 * b_58680)))}), listed({Value(((0.28 - (0.5 * a2_58679)) + (0.25 * b_58680))), Value((((-0.38) + (0.5 * a2_58679)) + (0.58 * b_58680)))}), Value((0.25 - (0.4 * b_58680)))});
}
// itch 33241
Value w8935(const Call& c) { Globals& G = *now_; (void)c;     Value t_58690 = c[0]; 
return made(SHAPE(1476), {listed({Value((-0.14)), Value(((-0.44) + (0.03 * num(({ const Value t122771[] = {Value((num(t_58690) * 12.0))}; call(G.sin2_1192, undefined, t122771, uint32_t(1)); })))))}), G.E_1206, Value(1.0)});
}
// jump 33252
Value w8943(const Call& c) { Globals& G = *now_; (void)c;     Value t_58699 = c[0]; 
Value u_58700 = ({ const Value t122795[] = {({ const Value t122796[] = {Value((num(t_58699) * 5.0))}; call(G.sin2_1192, undefined, t122796, uint32_t(1)); })}; call(G.abs_1194, undefined, t122795, uint32_t(1)); });
return made(SHAPE(1479), {Value((0.22 * num(u_58700))), Value((0.9 - (0.08 * (1.0 - num(u_58700))))), listed({Value(0.2), Value(((-0.1) + (0.3 * num(u_58700))))}), listed({Value((-0.1)), Value(((-0.1) + (0.3 * num(u_58700))))})});
}
// joint 33284
Value w8961(const Call& c) { Globals& G = *now_; (void)c;     Value a2_58721 = c[0]; Value b_58722 = c[1]; Value p_58723 = c[2]; Value q2_58724 = c[3]; Value s2_58725 = c[4]; 
double dx_58726 = ({ Value t122814 = element(b_58722, 0.0); (num(t122814) - num(element(a2_58721, 0.0))); }); double dy_58727 = ({ Value t122815 = element(b_58722, 1.0); (num(t122815) - num(element(a2_58721, 1.0))); }); Value d_58728 = ({ const Value t122817 = ({ const Value t122816[] = {Value(dx_58726), Value(dy_58727)}; call(G.hypot2_1198, undefined, t122816, uint32_t(2)); }); truthy(t122817) ? t122817 : Value(0.000001); });
double top3_58729 = (num(add(p_58723, q2_58724)) * 0.999);
if (less(d_58728, Value(top3_58729), 1)) {
{
(void)(dx_58726 = ({ double t122818 = dx_58726; (t122818 * (top3_58729 / num(d_58728))); }));
(void)(dy_58727 = ({ double t122819 = dy_58727; (t122819 * (top3_58729 / num(d_58728))); }));
(void)(d_58728 = Value(top3_58729));
(void)(b_58722 = listed({({ Value t122820 = element(a2_58721, 0.0); add(t122820, Value(dx_58726)); }), ({ Value t122821 = element(a2_58721, 1.0); add(t122821, Value(dy_58727)); })}));
}
}
double u_58730 = ({ double t122825 = ({ double t122824 = ({ double t122822 = (num(p_58723) * num(p_58723)); (t122822 - (num(q2_58724) * num(q2_58724))); }); (t122824 + ({ Value t122823 = d_58728; (num(t122823) * num(d_58728)); })); }); (t122825 / (2.0 * num(d_58728))); }); Value v_58731 = ({ const Value t122826[] = {({ const Value t122827[] = {Value(0.0), Value(((num(p_58723) * num(p_58723)) - (u_58730 * u_58730)))}; call(G.max2_1195, undefined, t122827, uint32_t(2)); })}; call(G.sqrt2_1199, undefined, t122826, uint32_t(1)); });
return listed({listed({Value(({ Value t122831 = ({ Value t122829 = element(a2_58721, 0.0); add(t122829, Value((({ double t122828 = dx_58726; (t122828 / num(d_58728)); }) * u_58730))); }); (num(t122831) - ((({ double t122830 = dy_58727; (t122830 / num(d_58728)); }) * num(v_58731)) * num(s2_58725))); })), ({ Value t122835 = ({ Value t122833 = element(a2_58721, 1.0); add(t122833, Value((({ double t122832 = dy_58727; (t122832 / num(d_58728)); }) * u_58730))); }); add(t122835, Value(((({ double t122834 = dx_58726; (t122834 / num(d_58728)); }) * num(v_58731)) * num(s2_58725)))); })}), b_58722});
}
// veil 36952
Value w9016(const Call& c) { (void)c;     Value c2_58979 = c[0]; Value q2_58980 = c[1]; 
if (!truthy(get(q2_58980, NM(984), SITE(83310)))) {
{
Value H6_58981 = get(q2_58980, NM(455), SITE(83311)); Value g_58982 = ({ const Value t123253 = ({ const Value t123251 = c2_58979; ({ const Value t123252[] = {Value(0.0), Value(0.0), Value(0.0), H6_58981}; invoke(t123251, NM(295), SITE(83312), t123252, uint32_t(4)); }); }); set(q2_58980, NM(984), t123253, SITE(83313)); t123253; });
(void)({ const Value t123254 = g_58982; ({ const Value t123255[] = {Value(0.0), TX(6927)}; invoke(t123254, NM(45), SITE(83314), t123255, uint32_t(2)); }); });
(void)({ const Value t123256 = g_58982; ({ const Value t123257[] = {Value(0.42), TX(6928)}; invoke(t123256, NM(45), SITE(83315), t123257, uint32_t(2)); }); });
(void)({ const Value t123258 = g_58982; ({ const Value t123259[] = {Value(0.62), TX(6929)}; invoke(t123258, NM(45), SITE(83316), t123259, uint32_t(2)); }); });
(void)({ const Value t123260 = g_58982; ({ const Value t123261[] = {Value(1.0), TX(6930)}; invoke(t123260, NM(45), SITE(83317), t123261, uint32_t(2)); }); });
}
}
return get(q2_58980, NM(984), SITE(83318));
}
// x 37387
double f9038(Value i_59073, Value n3_59065, double m3_59067) { Globals& G = *now_; 
return ({ double t123413 = (({ Value t123412 = add(Value((num(n3_59065) * m3_59067)), i_59073); (num(t123412) - G.PAD_1322); }) + 0.5); (t123413 * G.STEP3_1321); });
}
// function 37722
Value w9091(const Call& c) { (void)c;   const Value q3_59273 = c.fn->held_()[0]; const double mid5_59266 = num(c.fn->held_()[1]); const Value T5_59272 = c.fn->held_()[2]; const double far7_59274 = num(c.fn->held_()[3]);  Value q5_59287 = c[0]; 
return listed({q5_59287, get(f9089(q5_59287, q3_59273, mid5_59266, T5_59272, far7_59274), NM(499), SITE(83764))});
}
// function 38616
Value w9163(const Call& c) { (void)c;     Value v_59594 = c[0]; 
return Value((num(v_59594) * 0.86));
}
// at15 38640
Value f9164(double u_59603, double v_59604, Value x_59599, Value d_59600, double a2_59601) { 
return listed({add(x_59599, Value((num(d_59600) * (u_59603 + (a2_59601 * v_59604))))), Value((0.26 + v_59604))});
}
// at15 46836
Value f9568(Value q2_60991, Box* x_60961, Value x12_60951, Box* z_60962, Value z1_60952) { Globals& G = *now_; 
return ({ Value t130705 = x_60961->v; add(t130705, Value(({ double t130704 = (num(x12_60951) - num(x_60961->v)); (t130704 * num(({ const Value t130701[] = {Value(({ double t130703 = (num(q2_60991) - num(z_60962->v)); (t130703 / ({ const double t130702 = (num(z1_60952) - num(z_60962->v)); truthy(t130702) ? t130702 : 0.000001; })); }))}; call(G.clamp7_1536, undefined, t130701, uint32_t(1)); }))); }))); });
}
// kite 47350
Value w9655(const Call& c) { Globals& G = *now_; (void)c;     Value K_61527 = c[0]; Value a2_61528 = c[1]; Value x_61529 = c[2]; Value y_61530 = c[3]; Value m3_61531 = c[4]; Value t_61532 = c[5]; Value line9_61533 = c[6]; 
Value P15_61534 = ({ const Value t131510[] = {K_61527, a2_61528, x_61529, y_61530, m3_61531, line9_61533}; call(G.pen2_1554, undefined, t131510, uint32_t(6)); }); double s2_61535 = std::sin((num(get(K_61527, NM(154), SITE(89515))) * 1.4)); double X_61536 = (2.6 + (0.5 * s2_61535)); double Y_61537 = (4.2 + (0.3 * std::cos((num(get(K_61527, NM(154), SITE(89516))) * 1.9))));
(void)({ const Value t131511 = P15_61534; ({ const Value t131512[] = {listed({listed({Value(0.0), Value(1.3)}), listed({Value(X_61536), Value(Y_61537)})}), ({ const Value t131513 = K_61527; ({ const Value t131514[] = {listed({Value(230.0), Value(230.0), Value(225.0)}), Value(0.5)}; invoke(t131513, NM(263), SITE(89517), t131514, uint32_t(2)); }); }), Value(0.008)}; invoke(t131511, NM(49), SITE(89518), t131512, uint32_t(3)); }); });
(void)({ const Value t131515 = P15_61534; ({ const Value t131516[] = {listed({listed({Value(X_61536), Value((Y_61537 + 0.45))}), listed({Value((X_61536 + 0.3)), Value(Y_61537)}), listed({Value(X_61536), Value((Y_61537 - 0.5))}), listed({Value((X_61536 - 0.3)), Value(Y_61537)})}), ({ const Value t131517[] = {TX(1161)}; call(t_61532, undefined, t131517, uint32_t(1)); })}; invoke(t131515, NM(307), SITE(89519), t131516, uint32_t(2)); }); });
(void)({ const Value t131518 = P15_61534; ({ const Value t131519[] = {listed({listed({Value(X_61536), Value((Y_61537 - 0.5))}), listed({Value(((X_61536 - 0.25) + (0.1 * s2_61535))), Value((Y_61537 - 0.95))}), listed({Value((X_61536 - 0.1)), Value((Y_61537 - 1.4))})}), ({ const Value t131520[] = {TX(720)}; call(t_61532, undefined, t131520, uint32_t(1)); })}; invoke(t131518, NM(49), SITE(89520), t131519, uint32_t(2)); }); });
return undefined;
}
// near13 48712
bool f9710(double c2_61859, Value q2_61839) { Globals& G = *now_; 
return (({ double t132513 = std::fabs((num(get(q2_61839, NM(139), SITE(90330))) - c2_61859)); (t132513 < G.CLEAR3_1583); }) || (equal(get(q2_61839, NM(1158), SITE(90331)), TX(1674)) && ({ double t132516 = ({ double t132514 = (num(get(q2_61839, NM(1031), SITE(90332))) - c2_61859); (t132514 * (num(get(q2_61839, NM(139), SITE(90333))) - c2_61859)); }); (t132516 <= ({ double t132515 = G.CLEAR3_1583; (t132515 * std::fabs((num(get(q2_61839, NM(139), SITE(90334))) - c2_61859))); })); })));
}
// starSide 48962
Value w9733(const Call& c) { Globals& G = *now_; (void)c;      
return G.starSide_6698;
}
// boxjack 48978
Value w9744(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxjack_1792;
}
// stand 49019
Value w9785(const Call& c) { Globals& G = *now_; (void)c;      
return G.stand2_1777;
}
// st 50184
Value w9960(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62944 = c[0]; Value ph_62945 = c[1]; 
Value s0_62946 = ({ const Value t134199[] = {s2_62944, Value(7.0)}; call(G.hash_260, undefined, t134199, uint32_t(2)); }); Value s1_62947 = ({ const Value t134200[] = {s2_62944, Value(8.0)}; call(G.hash_260, undefined, t134200, uint32_t(2)); });
return Value(function(w9961, "", 3, {s0_62946, s1_62947, ph_62945}, 2));
}
// begin 50810
Value w9988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63082 = c[0]; 
Value dt_63083 = (equal(get(self, NM(154), SITE(90945)), null) ? Value(0.0) : ({ const Value t134389[] = {Value(({ Value t134390 = get(K_63082, NM(154), SITE(90943)); (num(t134390) - num(get(self, NM(154), SITE(90944)))); })), Value(0.0), Value(0.25)}; call(G.clamp4_256, undefined, t134389, uint32_t(3)); }));
if (((!equal(get(self, NM(154), SITE(90946)), null) && !truthy(get(get(K_63082, NM(152), SITE(90947)), NM(1058), SITE(90948)))) && (({ Value t134391 = get(K_63082, NM(154), SITE(90949)); (num(t134391) - num(get(self, NM(154), SITE(90950)))); }) > 0.4))) {
(void)({ const Value t134392 = add(get(self, NM(146), SITE(90951)), Value(24.0)); set(self, NM(2675), t134392, SITE(90952)); t134392; });
}
(void)({ const Value t134393 = get(K_63082, NM(154), SITE(90953)); set(self, NM(154), t134393, SITE(90954)); t134393; });
({ const Value t134394 = self; const Value t134396 = get(t134394, NM(146), SITE(90955)); const double t134397 = (num(t134396) + 1.0); set(t134394, NM(146), Value(t134397), SITE(90956)); t134397; });
const Value t134398 = K_63082; needObject(t134398); Value here3_63084 = get(t134398, NM(151), SITE(90957)); Value world_63085 = get(t134398, NM(150), SITE(90958)); Value s2_63086 = get(t134398, NM(78), SITE(90959)); Value st4_63087 = get(t134398, NM(152), SITE(90960)); Value sky2_63088 = get(t134398, NM(347), SITE(90961)); Value wind_63089 = ({ const Value t134399 = get(here3_63084, NM(345), SITE(90962)); !t134399.none() ? t134399 : Value(4.0); }); Value stay_63090 = get(st4_63087, NM(1058), SITE(90963));
if (truthy(stay_63090)) {
{
Value go4_63093 = ({ const Value t134400[] = {Value(({ Value t134402 = get(stay_63090, NM(577), SITE(90964)); (num(t134402) - num(({ const Value t134401 = get(self, NM(577), SITE(90965)); !t134401.none() ? t134401 : get(stay_63090, NM(577), SITE(90966)); }))); })), Value(0.0), Value(60.0)}; call(G.clamp4_256, undefined, t134400, uint32_t(3)); });
(void)({ const Value t134403 = get(stay_63090, NM(577), SITE(90967)); set(self, NM(577), t134403, SITE(90968)); t134403; });
(void)({ const Value t134408 = listed({Value(({ Value t134405 = ({ const Value t134404[] = {Value((3.0 + (num(wind_63089) * 0.9))), Value(3.0), Value(16.0)}; call(G.clamp4_256, undefined, t134404, uint32_t(3)); }); (num(t134405) * (truthy(double(i32(num(get(self, NM(137), SITE(90969)))) & i32(1.0))) ? 1.0 : (-1.0))); })), ({ const Value t134406[] = {Value((num(({ const Value t134407 = get(here3_63084, NM(302), SITE(90970)); truthy(t134407) ? t134407 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_256, undefined, t134406, uint32_t(3)); })}); set(self, NM(1292), t134408, SITE(90971)); t134408; });
(void)({ const Value t134409 = get(self, NM(1228), SITE(90972)); const Value t134410 = Value(0.0); const Value t134411 = element(t134409, t134410); const Value t134412 = add(t134411, Value((num(go4_63093) * num(element(get(self, NM(1292), SITE(90973)), 0.0))))); put(t134409, t134410, t134412); t134412; });
(void)({ const Value t134413 = get(self, NM(1228), SITE(90974)); const Value t134414 = Value(1.0); const Value t134415 = element(t134413, t134414); const Value t134416 = add(t134415, Value((num(go4_63093) * num(({ const Value t134417[] = {Value((9.0 + (num(wind_63089) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp4_256, undefined, t134417, uint32_t(3)); }))))); put(t134413, t134414, t134416); t134416; });
(void)({ const Value t134418 = get(self, NM(1228), SITE(90975)); const Value t134419 = Value(2.0); const Value t134420 = element(t134418, t134419); const Value t134421 = add(t134420, Value((num(go4_63093) * num(({ const Value t134422[] = {Value((num(({ const Value t134423 = get(here3_63084, NM(302), SITE(90976)); truthy(t134423) ? t134423 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_256, undefined, t134422, uint32_t(3)); }))))); put(t134418, t134419, t134421); t134421; });
}
} else {
(void)({ const Value t134424 = get(self, NM(1228), SITE(90977)); const Value t134425 = Value(0.0); const Value t134426 = element(t134424, t134425); const Value t134427 = add(t134426, Value((num(dt_63083) * num(({ const Value t134428[] = {Value((num(({ const Value t134429 = get(here3_63084, NM(302), SITE(90978)); truthy(t134429) ? t134429 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_256, undefined, t134428, uint32_t(3)); }))))); put(t134424, t134425, t134427); t134427; });
}
if (!truthy(stay_63090)) {
(void)({ const Value t134430 = get(self, NM(1228), SITE(90979)); const Value t134431 = Value(1.0); const Value t134432 = element(t134430, t134431); const Value t134433 = add(t134432, Value((num(dt_63083) * num(({ const Value t134434[] = {Value((9.0 + (num(wind_63089) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp4_256, undefined, t134434, uint32_t(3)); }))))); put(t134430, t134431, t134433); t134433; });
}
Value W9_63091 = get(world_63085, NM(437), SITE(90980)); Value kind3_63092 = ({ const Value t134438 = ({ Value t134436; t134436 = ({ const Value t134437 = W9_63091; if (t134437.none()) goto L134435; get(t134437, NM(57), SITE(90981)); }); L134435: t134436; }); truthy(t134438) ? t134438 : TX(2); });
(void)({ const Value t134442 = ({ Value t134441 = made(SHAPE(1598), {get(get(world_63085, NM(79), SITE(90982)), NM(50), SITE(90983)), made(SHAPE(1599), {Value(function(w9989, "blend_", 1, {world_63085, s2_63086}, 2))}), get(world_63085, NM(137), SITE(90984)), s2_63086, get(st4_63087, NM(153), SITE(90985)), get(world_63085, NM(377), SITE(90986)), get(world_63085, NM(421), SITE(90987)), Value(({ Value t134439 = get(get(sky2_63088, NM(292), SITE(90988)), NM(350), SITE(90989)); (num(t134439) / G.RAD4_1669); }))}); f1811(here3_63084, t134441, ({ const Value t134440 = get(self, NM(121), SITE(90990)); truthy(t134440) ? t134440 : Value(object()); })); }); set(self, NM(121), t134442, SITE(90991)); t134442; });
(void)({ const Value t134443 = self; ({ const Value t134444[] = {kind3_63092, W9_63091, dt_63083, here3_63084}; invoke(t134443, NM(2953), SITE(90992), t134444, uint32_t(4)); }); });
if (truthy(get(st4_63087, NM(2954), SITE(90993)))) {
{
for (Keys t134445(get(get(self, NM(121), SITE(90994)), NM(126), SITE(90995))); t134445.next();) { Value k_63096 = t134445.now();
(void)({ const double t134446 = 0.0; put(get(get(self, NM(121), SITE(90996)), NM(126), SITE(90997)), k_63096, Value(t134446)); t134446; });
}
(void)({ Value t134451 = get(self, NM(121), SITE(91002)); ({ const double t134450 = ({ Value t134449 = get(self, NM(121), SITE(91000)); ({ const double t134448 = ({ const double t134447 = 0.0; set(get(self, NM(121), SITE(90998)), NM(1220), Value(t134447), SITE(90999)); t134447; }); set(t134449, NM(333), Value(t134448), SITE(91001)); t134448; }); }); set(t134451, NM(1184), Value(t134450), SITE(91003)); t134450; }); });
for (Keys t134452(get(st4_63087, NM(2954), SITE(91004))); t134452.next();) { Value k_63097 = t134452.now();
if (isIn(k_63097, get(self, NM(121), SITE(91005)))) {
(void)({ Value t134454 = get(self, NM(121), SITE(91007)); ({ const Value t134453 = element(get(st4_63087, NM(2954), SITE(91006)), k_63097); put(t134454, k_63097, t134453); t134453; }); });
} else {
(void)({ Value t134456 = get(get(self, NM(121), SITE(91009)), NM(126), SITE(91010)); ({ const Value t134455 = element(get(st4_63087, NM(2954), SITE(91008)), k_63097); put(t134456, k_63097, t134455); t134455; }); });
}
}
}
}
return undefined;
}
// get 50855
Value w9992(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_63112 = c[0]; Value kind3_63113 = c[1]; Value cw_63114 = c[2]; Value ch2_63115 = c[3]; Value seed2_63116 = c[4]; Value p_63117 = c[5]; Value seen2_63118 = c[6]; Value light5_63119 = c[7]; Value order3_63120 = c[8]; 
Value make6_63121 = Value(function(w9993, "make6", 2, {kind3_63113, cw_63114, ch2_63115, seed2_63116, p_63117, self}, 2));
Value q2_63122 = ({ const Value t134504 = ({ const Value t134501 = get(self, NM(467), SITE(91042)); ({ const Value t134502[] = {key7_63112}; invoke(t134501, NM(197), SITE(91043), t134502, uint32_t(1)); }); }); truthy(t134504) ? t134504 : ({ const Value t134503[] = {key7_63112, Value(0.0)}; call(make6_63121, undefined, t134503, uint32_t(2)); }); });
bool other2_63123 = ((((num(get(q2_63122, NM(783), SITE(91044))) / num(cw_63114)) < 0.6) || ((num(get(q2_63122, NM(783), SITE(91045))) / num(cw_63114)) > 2.2)) || !!truthy(({ const Value t134506 = get(q2_63122, NM(254), SITE(91046)); !truthy(t134506) ? t134506 : Value(({ Value t134505 = get(get(q2_63122, NM(254), SITE(91047)), NM(1176), SITE(91048)); !equal(t134505, get(p_63117, NM(1176), SITE(91049))); })); })));
if ((other2_63123 && !truthy(get(q2_63122, NM(831), SITE(91050))))) {
{
(void)({ const Value t134507 = self; ({ const Value t134508[] = {key7_63112, q2_63122}; invoke(t134507, NM(1057), SITE(91051), t134508, uint32_t(2)); }); });
(void)(q2_63122 = ({ const Value t134509[] = {key7_63112, Value(0.0)}; call(make6_63121, undefined, t134509, uint32_t(2)); }));
}
} else {
if (other2_63123) {
{
Value e_63127 = get(q2_63122, NM(526), SITE(91052));
if (truthy(({ const Value t134513 = e_63127; !truthy(t134513) ? t134513 : ({ const bool t134512 = (!equal(get(e_63127, NM(783), SITE(91053)), cw_63114) && (((num(get(e_63127, NM(783), SITE(91054))) / num(cw_63114)) < 0.6) || ((num(get(e_63127, NM(783), SITE(91055))) / num(cw_63114)) > 2.2))); t134512 ? Value(t134512) : ({ const Value t134511 = get(e_63127, NM(254), SITE(91056)); !truthy(t134511) ? t134511 : Value(({ Value t134510 = get(get(e_63127, NM(254), SITE(91057)), NM(1176), SITE(91058)); !equal(t134510, get(p_63117, NM(1176), SITE(91059))); })); }); }); }))) {
{
(void)({ const Value t134514 = self; ({ const Value t134515[] = {get(e_63127, NM(214), SITE(91060)), e_63127}; invoke(t134514, NM(1057), SITE(91061), t134515, uint32_t(2)); }); });
(void)({ const Value t134516 = null; set(q2_63122, NM(526), t134516, SITE(91062)); t134516; });
}
}
Value m3_63128 = ({ const Value t134518 = q2_63122; Value t134517 = get(t134518, NM(526), SITE(91063)); if (!truthy(t134517)) { t134517 = ({ const Value t134519[] = {add(TX(1837), key7_63112), get(q2_63122, NM(2713), SITE(91065))}; call(make6_63121, undefined, t134519, uint32_t(2)); }); set(t134518, NM(526), t134517, SITE(91064)); } t134517; });
if (truthy(({ const Value t134520 = self; ({ const Value t134521[] = {m3_63128, seen2_63118, light5_63119, Value(0.4)}; invoke(t134520, NM(547), SITE(91066), t134521, uint32_t(4)); }); }))) {
{
(void)({ const Value t134522 = get(self, NM(467), SITE(91067)); ({ const Value t134523[] = {get(m3_63128, NM(214), SITE(91068))}; invoke(t134522, NM(528), SITE(91069), t134523, uint32_t(1)); }); });
(void)({ const Value t134524 = key7_63112; set(m3_63128, NM(214), t134524, SITE(91070)); t134524; });
(void)({ const Value t134525 = get(self, NM(467), SITE(91071)); ({ const Value t134526[] = {key7_63112, m3_63128}; invoke(t134525, NM(200), SITE(91072), t134526, uint32_t(2)); }); });
(void)({ const Value t134527 = null; set(q2_63122, NM(526), t134527, SITE(91073)); t134527; });
if (truthy(get(q2_63122, NM(1240), SITE(91074)))) {
{
(void)({ const Value t134528 = self; ({ const Value t134529[] = {get(q2_63122, NM(1240), SITE(91075))}; invoke(t134528, NM(499), SITE(91076), t134529, uint32_t(1)); }); });
(void)({ const Value t134530 = null; set(q2_63122, NM(1240), t134530, SITE(91077)); t134530; });
}
}
(void)({ const Value t134531 = q2_63122; set(m3_63128, NM(1240), t134531, SITE(91078)); t134531; });
(void)(q2_63122 = m3_63128);
}
}
}
} else {
if (truthy(get(q2_63122, NM(526), SITE(91079)))) {
{
(void)({ const Value t134532 = self; ({ const Value t134533[] = {get(get(q2_63122, NM(526), SITE(91080)), NM(214), SITE(91081)), get(q2_63122, NM(526), SITE(91082))}; invoke(t134532, NM(1057), SITE(91083), t134533, uint32_t(2)); }); });
(void)({ const Value t134534 = null; set(q2_63122, NM(526), t134534, SITE(91084)); t134534; });
}
}
}
}
return ({ const Value t134535 = self; ({ const Value t134536[] = {q2_63122, seen2_63118, light5_63119, order3_63120}; invoke(t134535, NM(547), SITE(91085), t134536, uint32_t(4)); }); });
}
// show 51049
Value w10002(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_63078 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_63165 = c[0]; Value d_63166 = c[1]; 
if (truthy(get(d_63166, NM(1186), SITE(91338)))) {
{
if (!truthy(get(q2_63165, NM(1313), SITE(91339)))) {
{
Value e_63167 = ({ Value t134717 = get(q2_63165, NM(783), SITE(91340)); Value t134718 = get(q2_63165, NM(1190), SITE(91341)); Value t134719 = get(q2_63165, NM(831), SITE(91342)); f1806(t134717, t134718, t134719, get(q2_63165, NM(266), SITE(91343))); });
(void)({ const Value t134720 = get(e_63167, NM(831), SITE(91344)); set(q2_63165, NM(831), t134720, SITE(91345)); t134720; });
(void)({ const Value t134721 = get(e_63167, NM(266), SITE(91346)); set(q2_63165, NM(266), t134721, SITE(91347)); t134721; });
}
}
(void)({ const Value t134722 = get(q2_63165, NM(266), SITE(91348)); ({ const Value t134723[] = {get(d_63166, NM(1186), SITE(91349)), Value(0.0), Value(0.0)}; invoke(t134722, NM(593), SITE(91350), t134723, uint32_t(3)); }); });
}
}
if (truthy(get(q2_63165, NM(1313), SITE(91351)))) {
{
(void)({ const bool t134724 = false; set(q2_63165, NM(1313), Value(t134724), SITE(91352)); t134724; });
(void)({ const Value t134728 = (truthy(({ const Value t134727 = get(_Heaven_63078->v, NM(1090), SITE(91354)); truthy(t134727) ? t134727 : Value(({ Value t134726 = get(self, NM(146), SITE(91355)); less(t134726, add(({ const Value t134725 = get(self, NM(2675), SITE(91356)); truthy(t134725) ? t134725 : Value(0.0); }), Value(6.0)), 0); })); })) ? Value((-9.0)) : get(self, NM(154), SITE(91353))); set(q2_63165, NM(1239), t134728, SITE(91357)); t134728; });
}
}
(void)({ const Value t134729 = get(d_63166, NM(146), SITE(91358)); set(q2_63165, NM(146), t134729, SITE(91359)); t134729; });
(void)({ const Value t134730 = get(self, NM(146), SITE(91360)); set(q2_63165, NM(54), t134730, SITE(91361)); t134730; });
(void)({ const Value t134731 = get(self, NM(154), SITE(91362)); set(q2_63165, NM(2957), t134731, SITE(91363)); t134731; });
if (less(get(d_63166, NM(569), SITE(91364)), Value(1.0), 3)) {
{
(void)({ const Value t134732 = get(q2_63165, NM(127), SITE(91365)); set(q2_63165, NM(126), t134732, SITE(91366)); t134732; });
(void)({ const Value t134733 = null; set(q2_63165, NM(127), t134733, SITE(91367)); t134733; });
({ const Value t134734 = q2_63165; const Value t134736 = get(t134734, NM(2713), SITE(91368)); const double t134737 = (num(t134736) + 1.0); set(t134734, NM(2713), Value(t134737), SITE(91369)); t134737; });
(void)({ const Value t134738 = self; const Value t134740 = get(t134738, NM(1482), SITE(91370)); const double t134741 = (num(t134740) - ({ Value t134742 = get(q2_63165, NM(783), SITE(91371)); (num(t134742) * num(get(q2_63165, NM(1190), SITE(91372)))); })); set(t134738, NM(1482), Value(t134741), SITE(91373)); t134741; });
}
}
return undefined;
}
// dry 52078
Value w10055(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_63477 = get(self, NM(1311), SITE(92355));
return Value((!truthy(o_63477) || !(((((less(get(o_63477, NM(134), SITE(92356)), Value(0.02), 1) || less(get(o_63477, NM(520), SITE(92357)), Value(0.05), 1)) || less(get(o_63477, NM(1307), SITE(92358)), Value(0.02), 1)) || less(get(o_63477, NM(2959), SITE(92359)), Value(0.02), 1)) || less(get(o_63477, NM(1291), SITE(92360)), Value(0.02), 1)) || less(get(o_63477, NM(1217), SITE(92361)), Value(0.1), 1))));
}
// W 53267
Value w10152(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(4), SITE(93559)), NM(437), SITE(93560));
}
// car 54328
Value w10236(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_64930 = c[0]; Value a2_64931 = c[1]; Value b_64932 = c[2]; Value s2_64933 = c[3]; Value t139042 = c[4]; if (t139042.undef()) t139042 = Value(object()); Value o_64934 = t139042; 
Value x_64935 = get(self, NM(7), SITE(94965));
(void)({ const Value t139043 = x_64935; invoke(t139043, NM(35), SITE(94966), nullptr, uint32_t(0)); });
(void)({ const Value t139044 = x_64935; ({ const Value t139045[] = {a2_64931, b_64932}; invoke(t139044, NM(201), SITE(94967), t139045, uint32_t(2)); }); });
(void)({ const Value t139046 = x_64935; ({ const Value t139047[] = {Value((1.0 / num(get(self, NM(164), SITE(94968))))), Value(((-1.0) / num(get(self, NM(164), SITE(94969)))))}; invoke(t139046, NM(176), SITE(94970), t139047, uint32_t(2)); }); });
(void)({ double t139051 = (num(get(self, NM(164), SITE(94971))) * num(s2_64933)); f626(x_64935, i_64930, Value(0.0), Value(0.0), Value(t139051), ({ Obj* t139048 = object(3); t139048->put(NM(676), Value(false)); copyInto(t139048, o_64934); copyInto(t139048, (({ Value t139050 = get(o_64934, NM(1160), SITE(94973)); !equal(t139050, ({ 0.0; undefined; })); }) ? made(SHAPE(1628), {({ const Value t139049[] = {i_64930, get(o_64934, NM(1160), SITE(94972))}; call(G.paintOf_919, undefined, t139049, uint32_t(2)); })}) : Value(object()))); Value{t139048}; })); });
(void)({ const Value t139052 = x_64935; invoke(t139052, NM(40), SITE(94974), nullptr, uint32_t(0)); });
return undefined;
}
// fires 54442
Value w10251(const Call& c) { Globals& G = *now_; (void)c;     Value place9_64985 = c[0]; 
Value i_64986 = ({ const Value t139197[] = {place9_64985}; call(G.engineOf_120, undefined, t139197, uint32_t(1)); });
if (truthy(element(G.OWN5_1782, i_64986))) {
return element(G.OWN5_1782, i_64986);
}
const Value t139199 = listOf(({ const Value t139198 = element(G.ENGINES_1780, i_64986); truthy(t139198) ? t139198 : listed({Value(4.0), TX(1708)}); })); Value n3_64987 = element(t139199, 0.0); Value k_64988 = element(t139199, 1.0);
return ({ const Value t139201 = ({ Value t139200 = G.FIRES_1781; element(t139200, add(k_64988, n3_64987)); }); truthy(t139201) ? t139201 : TX(2); });
}
// boxjack 54613
Value w10261(const Call& c) { Globals& G = *now_; (void)c;     Value p_65030 = c[0]; Value t139315 = c[1]; if (t139315.undef()) t139315 = Value(0.95); Value h4_65031 = t139315; 
(void)({ const Value t139316 = p_65030; ({ const Value t139317[] = {Value(0.0), Value(0.36), Value(0.4)}; invoke(t139316, NM(341), SITE(95118), t139317, uint32_t(3)); }); });
for (Walk t139318(listed({Value((-1.0)), Value(1.0)})); t139318.next();) { Value d_65032 = t139318.now();
{
(void)({ const Value t139319 = p_65030; ({ const Value t139320[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value((num(d_65032) * 0.3)), Value(0.07)})}), TX(7130), Value(0.045)}; invoke(t139319, NM(285), SITE(95119), t139320, uint32_t(3)); }); });
(void)({ const Value t139321 = p_65030; ({ const Value t139322[] = {Value((num(d_65032) * 0.3)), Value(0.035), Value(0.035), TX(535)}; invoke(t139321, NM(143), SITE(95120), t139322, uint32_t(4)); }); });
}
}
(void)({ const Value t139323 = p_65030; ({ const Value t139324[] = {Value((-0.055)), Value(0.08), Value(0.11), Value(0.72), TX(7130), Value(1.0), Value(0.01)}; invoke(t139323, NM(158), SITE(95121), t139324, uint32_t(7)); }); });
(void)({ const Value t139325 = p_65030; ({ const Value t139326[] = {Value((-0.035)), Value(0.8), Value(0.07), Value(Jmax(0.02, (num(h4_65031) - 0.86))), TX(7136)}; invoke(t139325, NM(158), SITE(95122), t139326, uint32_t(5)); }); });
(void)({ const Value t139327 = p_65030; ({ const Value t139328[] = {Value((-0.19)), Value((num(h4_65031) - 0.06)), Value(0.38), Value(0.045), TX(1723), Value(1.0), Value(0.01)}; invoke(t139327, NM(158), SITE(95123), t139328, uint32_t(7)); }); });
(void)({ const Value t139329 = p_65030; ({ const Value t139330[] = {listed({listed({Value((-0.18)), Value((num(h4_65031) - 0.02))}), listed({Value((-0.2)), add(h4_65031, Value(0.03))})}), TX(1723), Value(0.02)}; invoke(t139329, NM(204), SITE(95124), t139330, uint32_t(3)); }); });
(void)({ const Value t139331 = p_65030; ({ const Value t139332[] = {listed({listed({Value(0.18), Value((num(h4_65031) - 0.02))}), listed({Value(0.2), add(h4_65031, Value(0.03))})}), TX(1723), Value(0.02)}; invoke(t139331, NM(204), SITE(95125), t139332, uint32_t(3)); }); });
(void)({ const Value t139333 = p_65030; ({ const Value t139334[] = {listed({listed({Value(0.06), Value(0.2)}), listed({Value(0.3), Value(0.32)})}), G.STEEL3_1765, Value(0.018)}; invoke(t139333, NM(285), SITE(95126), t139334, uint32_t(3)); }); });
return undefined;
}
// soil 55988
Value w10400(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_65505 = c[0]; Value s2_65506 = c[1]; 
const Value t140567 = K_65505; needObject(t140567); Value L3_65507 = get(t140567, NM(192), SITE(95862)); Value mixc17_65508 = get(t140567, NM(264), SITE(95863)); Value world_65509 = get(t140567, NM(150), SITE(95864)); Value S37_65510 = ({ const Value t140571 = ({ Value t140569; t140569 = ({ const Value t140570 = get(world_65509, NM(1810), SITE(95865)); if (t140570.none()) goto L140568; get(t140570, NM(67), SITE(95866)); }); L140568: t140569; }); !truthy(t140571) ? t140571 : get(world_65509, NM(1810), SITE(95867)); }); Value c2_65511 = ({ const Value t140572[] = {({ const Value t140573[] = {({ const Value t140574 = L3_65507; ({ const Value t140575[] = {(truthy(S37_65510) ? get(S37_65510, NM(318), SITE(95868)) : ({ const Value t140576[] = {get(world_65509, NM(79), SITE(95869)), ({ const Value t140577 = world_65509; ({ const Value t140578[] = {s2_65506}; invoke(t140577, NM(433), SITE(95870), t140578, uint32_t(1)); }); })}; call(G.soilOf_288, undefined, t140576, uint32_t(2)); }))}; invoke(t140574, NM(297), SITE(95871), t140575, uint32_t(1)); }); }), get(L3_65507, NM(79), SITE(95872)), Value((0.15 * num(get(L3_65507, NM(224), SITE(95873)))))}; call(mixc17_65508, undefined, t140573, uint32_t(3)); }), ({ const Value t140579[] = {get(L3_65507, NM(303), SITE(95874)), listed({Value(255.0), Value(236.0), Value(208.0)}), Value((0.3 * num(get(L3_65507, NM(293), SITE(95875)))))}; call(mixc17_65508, undefined, t140579, uint32_t(3)); }), Value((0.32 + (equal(({ Value t140581; t140581 = ({ const Value t140582 = S37_65510; if (t140582.none()) goto L140580; get(t140582, NM(515), SITE(95877)); }); L140580: t140581; }), TX(2483)) ? (0.3 * num(get(L3_65507, NM(293), SITE(95876)))) : 0.0)))}; call(mixc17_65508, undefined, t140572, uint32_t(3)); });
return (truthy(S37_65510) ? ({ const Value t140583[] = {c2_65511, ({ const Value t140584 = get(S37_65510, NM(318), SITE(95878)); ({ const Value t140585[] = {Value(function(w10401, "", 1, {}, 2))}; invoke(t140584, NM(16), SITE(95879), t140585, uint32_t(1)); }); }), Value((0.85 * num(get(L3_65507, NM(224), SITE(95880)))))}; call(mixc17_65508, undefined, t140583, uint32_t(3)); }) : c2_65511);
}
// function 57289
Value w10455(const Call& c) { Globals& G = *now_; (void)c;   const Value view10_65768 = c.fn->held_()[0];  Value p_65769 = c[0]; 
return ({ Obj* t141007 = object(2); copyInto(t141007, p_65769); t141007->put(NM(353), add(view10_65768, ({ const Value t141008[] = {Value((num(get(p_65769, NM(353), SITE(96097))) - num(view10_65768)))}; call(G.squeeze_1946, undefined, t141008, uint32_t(1)); }))); Value{t141007}; });
}
// ink2 63604
Value f10600(Value q2_66796, Value css12_66780, Value K_66774) { Globals& G = *now_; 
return ({ const Value t143518[] = {({ const Value t143519 = K_66774; ({ const Value t143520[] = {({ const Value t143521 = get(K_66774, NM(192), SITE(97646)); ({ const Value t143522[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t143521, NM(297), SITE(97647), t143522, uint32_t(1)); }); }), get(get(K_66774, NM(192), SITE(97648)), NM(303), SITE(97649)), Value((0.5 * num(({ const Value t143523[] = {get(q2_66796, NM(265), SITE(97650)), Value(2.0), Value(0.2)}; call(G.ease_259, undefined, t143523, uint32_t(3)); }))))}; invoke(t143519, NM(264), SITE(97651), t143520, uint32_t(3)); }); })}; call(css12_66780, undefined, t143518, uint32_t(1)); });
}
// function 63796
Value w10624(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_66918 = c.fn->held_()[0];  Value K_66919 = c[0]; Value n3_66920 = c[1]; Value z_66921 = c[2]; Value i0_66922 = c[3]; Value N8_66923 = c[4]; Value x02_66924 = c[5]; Value dx_66925 = c[6]; Value SP_66926 = c[7]; Value Y_66927 = c[8]; 
(void)({ const Value t143767[] = {K_66919, n3_66920, z_66921, i0_66922, N8_66923, x02_66924, dx_66925, SP_66926, Y_66927}; call(first3_66918, undefined, t143767, uint32_t(9)); });
if (((!truthy(get(({ Value t143768 = get(K_66919, NM(400), SITE(97821)); element(t143768, get(K_66919, NM(401), SITE(97822))); }), NM(1546), SITE(97823))) && !truthy(get(({ Value t143769 = get(K_66919, NM(400), SITE(97824)); element(t143769, get(K_66919, NM(403), SITE(97825))); }), NM(1546), SITE(97826)))) || !truthy(element(G.rows2_2061, z_66921)))) {
return undefined;
}
for (Walk t143770(element(G.rows2_2061, z_66921)); t143770.next();) { Value zz_66928 = t143770.now();
(void)f173(K_66919, made(SHAPE(454), {zz_66928, Value(16.5), Value(62.0), Value(0.0), Value((less(zz_66928, Value(200.0), 1) ? 0.62 : 0.9)), add(Value(200.0), zz_66928), Value(10.0), Value(true), Value(function(w10625, "has", 1, {}, 2)), Value(function(w10626, "draw", 3, {}, 2))}));
}
return undefined;
}
// X 66944
Value f10934(double b_68394, Value a2_68382) { 
return add(a2_68382, Value(b_68394));
}
// palmtree 67650
Value w11032(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t148540[] = {Value(6.0), G.palmtree_2238}; call(G.set5_2232, undefined, t148540, uint32_t(2)); });
}
// greatsOf 68211
Value w11057(const Call& c) { Globals& G = *now_; (void)c;     Value world_68978 = c[0]; Value t_68979 = c[1]; 
return (truthy(get(t_68979, NM(125), SITE(100866))) ? Value(array()) : ({ const Value t148736[] = {made(SHAPE(1697), {world_68978}), t_68979}; call(G.greats_2258, undefined, t148736, uint32_t(2)); }));
}
// species 69210
Value w11112(const Call& c) { (void)c;     Value r_69115 = c[0]; 
return (less(r_69115, Value(0.55), 0) ? listed({TX(7687), Value(0.8), Value(2.0)}) : (less(r_69115, Value(0.8), 0) ? listed({TX(7867), Value(7.0), Value(12.0)}) : listed({TX(7688), Value(0.8), Value(1.8)})));
}
// species 69335
Value w11114(const Call& c) { (void)c;     Value r_69119 = c[0]; 
return (less(r_69119, Value(0.5), 0) ? listed({TX(7687), Value(0.8), Value(2.0)}) : (less(r_69119, Value(0.72), 0) ? listed({TX(7892), Value(2.0), Value(4.6)}) : (less(r_69119, Value(0.86), 0) ? listed({TX(7689), Value(0.6), Value(1.4)}) : listed({TX(124), Value(0.7), Value(2.8)}))));
}
// ironflower 69544
Value w11148(const Call& c) { Globals& G = *now_; (void)c;     Value K_69297 = c[0]; Value i_69298 = c[1]; Value T5_69299 = c[2]; 
Value P15_69300 = ({ const Value t149259[] = {K_69297, T5_69299}; call(G.kit3_2317, undefined, t149259, uint32_t(2)); }); bool k_69301 = less(({ const Value t149260 = T5_69299; ({ const Value t149261[] = {Value(1.0)}; invoke(t149260, NM(158), SITE(101168), t149261, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t149262 = P15_69300; ({ const Value t149263[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.7), listed({Value(176.0), Value(168.0), Value(156.0)})}; invoke(t149262, NM(113), SITE(101169), t149263, uint32_t(5)); }); });
(void)({ const Value t149264 = P15_69300; ({ const Value t149265[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(0.4), Value(13.0)}), listed({Value(0.7), Value(0.7)})}), listed({Value(130.0), Value(96.0), Value(80.0)})}; invoke(t149264, NM(275), SITE(101170), t149265, uint32_t(2)); }); });
if (k_69301) {
{ double e_69302 = 0.0;
for (; (e_69302 < 7.0); (e_69302 = (e_69302 + 1.0))) {
{
double a2_69303 = ((M_PI * (e_69302 + 0.5)) / 7.0); double u_69304 = std::cos(a2_69303); double v_69305 = std::sin(a2_69303); Value q2_69306 = ({ Value t149267 = listed({listed({Value(206.0), Value(92.0), Value(56.0)}), listed({Value(226.0), Value(168.0), Value(70.0)}), listed({Value(80.0), Value(138.0), Value(150.0)})}); element(t149267, Jmod(e_69302, 3.0)); });
(void)({ const Value t149268 = P15_69300; ({ const Value t149269[] = {listed({listed({Value(0.0), Value(13.0)}), listed({Value(((u_69304 * 3.4) - (v_69305 * 1.3))), Value(((13.0 + (v_69305 * 3.4)) + (u_69304 * 1.3)))}), listed({Value((u_69304 * 8.0)), Value((13.0 + (v_69305 * 7.4)))}), listed({Value(((u_69304 * 3.4) + (v_69305 * 1.3))), Value(((13.0 + (v_69305 * 3.4)) - (u_69304 * 1.3)))})}), q2_69306}; invoke(t149268, NM(275), SITE(101171), t149269, uint32_t(2)); }); });
}
} }
} else {
for (Walk t149270(listed({listed({Value((-3.4)), Value(11.0), Value(2.4), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value(2.6), Value(12.4), Value(3.0), listed({Value(80.0), Value(138.0), Value(150.0)})}), listed({Value((-0.6)), Value(17.0), Value(2.2), listed({Value(226.0), Value(168.0), Value(70.0)})}), listed({Value(4.6), Value(18.0), Value(1.5), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value((-4.8)), Value(17.4), Value(1.4), listed({Value(80.0), Value(138.0), Value(150.0)})})})); t149270.next();) { const Value t149271 = listOf(t149270.now()); Value a2_69307 = element(t149271, 0.0); Value b_69308 = element(t149271, 1.0); Value h4_69309 = element(t149271, 2.0); Value q2_69310 = element(t149271, 3.0);
{
(void)({ const Value t149272 = P15_69300; ({ const Value t149273[] = {listed({listed({listed({Value(0.0), Value(9.0)}), listed({a2_69307, b_69308})})}), listed({Value(130.0), Value(96.0), Value(80.0)}), Value(Jmax(1.2, (0.3 * num(get(P15_69300, NM(265), SITE(101172))))))}; invoke(t149272, NM(276), SITE(101173), t149273, uint32_t(3)); }); });
(void)({ const Value t149274 = P15_69300; ({ const Value t149275[] = {a2_69307, b_69308, h4_69309, q2_69310}; invoke(t149274, NM(262), SITE(101174), t149275, uint32_t(4)); }); });
(void)({ const Value t149276 = P15_69300; ({ const Value t149277[] = {listed({listed({a2_69307, Value((num(b_69308) - (num(h4_69309) * 0.96)))}), listed({add(a2_69307, Value((num(h4_69309) * 0.9))), Value((num(b_69308) - (num(h4_69309) * 0.3)))}), listed({add(a2_69307, Value((num(h4_69309) * 0.7))), add(b_69308, Value((num(h4_69309) * 0.6)))}), listed({add(a2_69307, Value((num(h4_69309) * 0.2))), add(b_69308, Value((num(h4_69309) * 0.2)))})}), Value(0.16)}; invoke(t149276, NM(280), SITE(101175), t149277, uint32_t(2)); }); });
}
}
}
(void)({ const Value t149278[] = {K_69297, i_69298, Value((num(get(i_69298, NM(139), SITE(101176))) - 1.0)), listed({listed({Value((-15.0)), TX(2131), ({ Value t149279 = G.PAINT_2327; element(t149279, Jmod(num(get(i_69298, NM(137), SITE(101177))), 7.0)); })})})}; call(G.cars2_2324, undefined, t149278, uint32_t(4)); });
(void)({ const Value t149280[] = {K_69297, i_69298, Value((num(get(i_69298, NM(139), SITE(101178))) - 1.0)), listed({listed({Value((-6.6)), made(SHAPE(257), {TX(950), Value(1.0)})}), listed({Value(5.0), made(SHAPE(4), {TX(1291), Value((-1.0))})})})}; call(G.people3_2323, undefined, t149280, uint32_t(4)); });
return undefined;
}
// function 70494
Value w11231(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69860 = c.fn->held_()[0]; const Value T5_69862 = c.fn->held_()[1]; const Value i_69861 = c.fn->held_()[2];   
Value P15_69863 = ({ const Value t150911[] = {K_69860, T5_69862}; call(G.kit3_2317, undefined, t150911, uint32_t(2)); }); Value q2_69864 = listed({Value(212.0), Value(202.0), Value(182.0)});
(void)({ const Value t150912 = P15_69863; ({ const Value t150913[] = {listed({listed({Value((-3.4)), Value((-2.0))}), listed({Value((-2.6)), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))})}), q2_69864}; invoke(t150912, NM(275), SITE(102170), t150913, uint32_t(2)); }); });
(void)({ const Value t150914 = P15_69863; ({ const Value t150915[] = {listed({listed({Value(0.8), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))}), listed({Value(1.0), Value((-2.0))})}), Value(0.15)}; invoke(t150914, NM(280), SITE(102171), t150915, uint32_t(2)); }); });
(void)({ const Value t150916 = P15_69863; ({ const Value t150917[] = {listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-5.8)), Value(27.0)}), listed({Value(5.8), Value(27.0)}), listed({Value(4.0), Value(21.0)})}), ({ const Value t150918 = K_69860; ({ const Value t150919[] = {({ const Value t150920 = K_69860; ({ const Value t150921[] = {({ const Value t150922 = get(K_69860, NM(192), SITE(102172)); ({ const Value t150923[] = {listed({Value(88.0), Value(120.0), Value(128.0)})}; invoke(t150922, NM(297), SITE(102173), t150923, uint32_t(1)); }); }), listed({Value(190.0), Value(220.0), Value(190.0)}), Value((0.5 * num(({ const Value t150924 = get(K_69860, NM(192), SITE(102174)); ({ const Value t150925[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t150924, NM(132), SITE(102175), t150925, uint32_t(4)); }); }))))}; invoke(t150920, NM(264), SITE(102176), t150921, uint32_t(3)); }); })}; invoke(t150918, NM(263), SITE(102177), t150919, uint32_t(1)); }); })}; invoke(t150916, NM(275), SITE(102178), t150917, uint32_t(2)); }); });
(void)({ const Value t150926 = P15_69863; ({ const Value t150927[] = {({ const Value t150928 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t150929[] = {Value(function(w11232, "", 1, {}, 2))}; invoke(t150928, NM(16), SITE(102179), t150929, uint32_t(1)); }); }), q2_69864, Value(1.2)}; invoke(t150926, NM(276), SITE(102180), t150927, uint32_t(3)); }); });
(void)({ const Value t150930 = P15_69863; ({ const Value t150931[] = {Value((-6.2)), Value(27.0), Value(12.4), Value(1.0), q2_69864}; invoke(t150930, NM(113), SITE(102181), t150931, uint32_t(5)); }); });
(void)({ const Value t150932 = P15_69863; ({ const Value t150933[] = {listed({listed({listed({Value(0.0), Value(28.0)}), listed({Value(0.0), Value(35.0)})}), listed({listed({Value(3.0), Value(28.0)}), listed({Value(3.0), Value(31.0)})})}), get(P15_69863, NM(269), SITE(102182)), Value(1.0)}; invoke(t150932, NM(276), SITE(102183), t150933, uint32_t(3)); }); });
(void)({ const Value t150934 = P15_69863; ({ const Value t150935[] = {Value(0.0), Value(35.0), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t150934, NM(287), SITE(102184), t150935, uint32_t(4)); }); });
{
double u_69867 = (Jmod(num(get(K_69860, NM(154), SITE(102185))), 5.0) / 5.0); double v_69868 = Jpow(Jmax(0.0, std::cos((u_69867 * G.TAU7_458))), 10.0);
(void)({ const Value t150936 = P15_69863; ({ const Value t150937[] = {Value((-3.0)), Value(29.4), Value(((8.0 * v_69868) + 1.0)), ((u_69867 < 0.5) ? listed({Value(240.0), Value(246.0), Value(240.0)}) : listed({Value(120.0), Value(240.0), Value(150.0)})), Value((0.8 * v_69868))}; invoke(t150936, NM(289), SITE(102186), t150937, uint32_t(5)); }); });
}
(void)({ const Value t150938 = P15_69863; ({ const Value t150939[] = {Value((-32.0)), Value((-1.0)), Value(26.0), Value(5.0), Value(1.0), q2_69864, listed({Value(150.0), Value(140.0), Value(124.0)}), Value(0.0)}; invoke(t150938, NM(96), SITE(102187), t150939, uint32_t(8)); }); });
(void)({ const Value t150940 = P15_69863; ({ const Value t150941[] = {Value((-30.0)), Value(1.0), Value(7.0), Value(1.0), Value(3.5), Value(0.0), Value(2.0), Value(1.8), get(i_69861, NM(137), SITE(102188))}; invoke(t150940, NM(284), SITE(102189), t150941, uint32_t(9)); }); });
(void)({ const Value t150942 = P15_69863; ({ const Value t150943[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(8.0)})})}), get(P15_69863, NM(269), SITE(102190)), Value(1.2)}; invoke(t150942, NM(276), SITE(102191), t150943, uint32_t(3)); }); });
double s2_69865 = (0.3 * std::sin((num(get(K_69860, NM(154), SITE(102192))) * 1.4)));
(void)({ const Value t150944 = P15_69863; ({ const Value t150945[] = {listed({listed({Value(14.0), Value(8.0)}), listed({Value(14.0), Value(6.6)}), listed({Value(19.0), Value((6.7 + s2_69865))}), listed({Value(19.0), Value((7.4 + s2_69865))})}), listed({Value(220.0), Value(110.0), Value(50.0)})}; invoke(t150944, NM(275), SITE(102193), t150945, uint32_t(2)); }); });
(void)({ const Value t150946[] = {P15_69863, Value(32.0), Value((-0.4)), Value(1.1)}; call(G.fighter_2332, undefined, t150946, uint32_t(4)); });
return undefined;
}
// function 70554
Value w11239(const Call& c) { (void)c;   Box* e_69892 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_69903 = c[0]; 
return Value((num(v_69903) * (1.03 - (0.02 * num(e_69892->v)))));
}
// smelter 70570
Value w11240(const Call& c) { Globals& G = *now_; (void)c;     Value K_69908 = c[0]; Value i_69909 = c[1]; Value T5_69910 = c[2]; 
Value g_69911 = ({ const Value t151029 = K_69908; ({ const Value t151030[] = {Value(0.62), get(T5_69910, NM(265), SITE(102241))}; invoke(t151029, NM(34), SITE(102242), t151030, uint32_t(2)); }); }); Value P15_69912 = ({ const Value t151031[] = {K_69908, T5_69910, made(SHAPE(1332), {g_69911, Value((less(({ const Value t151032 = T5_69910; ({ const Value t151033[] = {Value(1.0)}; invoke(t151032, NM(158), SITE(102243), t151033, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t151031, uint32_t(3)); });
(void)({ const Value t151034 = P15_69912; ({ const Value t151035[] = {listed({listed({Value((-120.0)), Value((-20.0))}), listed({Value((-84.0)), Value(16.0)}), listed({Value((-50.0)), Value(20.0)}), listed({Value((-24.0)), Value((-20.0))})}), listed({Value(72.0), Value(66.0), Value(64.0)})}; invoke(t151034, NM(275), SITE(102244), t151035, uint32_t(2)); }); });
(void)({ const Value t151036 = P15_69912; ({ const Value t151037[] = {Value(44.0), Value((-10.0)), Value(13.0), Value(156.0), listed({Value(196.0), Value(186.0), Value(172.0)}), Value(7.0)}; invoke(t151036, NM(285), SITE(102245), t151037, uint32_t(6)); }); });
for (Walk t151038(listed({Value(104.0), Value(122.0), Value(138.0)})); t151038.next();) { Value b_69913 = t151038.now();
(void)({ const Value t151039 = P15_69912; ({ const Value t151040[] = {listed({listed({listed({Value((45.4 + ((num(b_69913) - 104.0) * 0.02))), b_69913}), listed({Value(55.0), b_69913})})}), listed({Value(176.0), Value(70.0), Value(56.0)}), Value(Jmax(1.2, (3.0 * num(get(P15_69912, NM(265), SITE(102246))))))}; invoke(t151039, NM(276), SITE(102247), t151040, uint32_t(3)); }); });
}
(void)({ const Value t151041 = P15_69912; ({ const Value t151042[] = {Value(50.5), Value(147.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t151041, NM(287), SITE(102248), t151042, uint32_t(4)); }); });
(void)({ const Value t151043 = P15_69912; ({ const Value t151044[] = {Value(50.5), Value(90.0), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t151043, NM(287), SITE(102249), t151044, uint32_t(4)); }); });
(void)({ const Value t151045 = P15_69912; ({ const Value t151046[] = {Value(50.5), Value(146.0), Value(3.0), Value(16.0), Value(70.0), Value(0.34), Value(14.0)}; invoke(t151045, NM(290), SITE(102250), t151046, uint32_t(7)); }); });
for (Walk t151047(listed({listed({Value((-40.0)), Value(34.0), Value(26.0), G.RUST2_2321}), listed({Value((-8.0)), Value(28.0), Value(36.0), listed({Value(154.0), Value(104.0), Value(76.0)})}), listed({Value(18.0), Value(24.0), Value(22.0), G.TIN2_2322}), listed({Value(62.0), Value(38.0), Value(16.0), G.RUST2_2321})})); t151047.next();) { const Value t151048 = listOf(t151047.now()); Value a2_69914 = element(t151048, 0.0); Value w_69915 = element(t151048, 1.0); Value h4_69916 = element(t151048, 2.0); Value q2_69917 = element(t151048, 3.0);
{
(void)({ const Value t151049 = P15_69912; ({ const Value t151050[] = {a2_69914, Value((-10.0)), w_69915, add(h4_69916, Value(10.0)), q2_69917}; invoke(t151049, NM(113), SITE(102251), t151050, uint32_t(5)); }); });
(void)({ const Value t151051 = P15_69912; ({ const Value t151052[] = {listed({listed({Value((num(a2_69914) - 1.0)), h4_69916}), listed({add(a2_69914, Value((num(w_69915) / 2.0))), add(h4_69916, Value((num(w_69915) * 0.16)))}), listed({add(add(a2_69914, w_69915), Value(1.0)), h4_69916})}), ({ const Value t151053 = q2_69917; ({ const Value t151054[] = {Value(function(w11241, "", 1, {}, 2))}; invoke(t151053, NM(16), SITE(102252), t151054, uint32_t(1)); }); })}; invoke(t151051, NM(275), SITE(102253), t151052, uint32_t(2)); }); });
(void)({ const Value t151055 = P15_69912; ({ const Value t151056[] = {add(a2_69914, Value((num(w_69915) * 0.7))), Value(0.0), Value((num(w_69915) * 0.3)), h4_69916, Value(0.14)}; invoke(t151055, NM(281), SITE(102254), t151056, uint32_t(5)); }); });
(void)({ const Value t151057 = P15_69912; ({ const Value t151058[] = {add(a2_69914, Value(2.0)), Value((num(h4_69916) * 0.4)), Value(double(i32((num(w_69915) / 5.0)) | i32(0.0))), Value(2.0), Value(5.0), Value((num(h4_69916) * 0.24)), Value(2.6), Value(2.4), add(get(i_69909, NM(137), SITE(102255)), a2_69914), made(SHAPE(460), {Value(0.9)})}; invoke(t151057, NM(284), SITE(102256), t151058, uint32_t(10)); }); });
}
}
(void)({ const Value t151059 = P15_69912; ({ const Value t151060[] = {listed({listed({Value(62.0), Value(16.0)}), listed({Value(24.0), Value(34.0)})}), listed({listed({Value(64.0), Value(13.0)}), listed({Value(26.0), Value(30.0)})}), Value(8.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t151059, NM(286), SITE(102257), t151060, uint32_t(5)); }); });
{ double e_69919 = 0.0;
for (; (e_69919 < 7.0); (e_69919 = (e_69919 + 1.0))) {
(void)({ const Value t151062 = P15_69912; ({ const Value t151063[] = {Value(((-34.0) + (e_69919 * 20.0))), Value(8.0), Value(1.8), listed({Value(255.0), Value(214.0), Value(150.0)})}; invoke(t151062, NM(287), SITE(102258), t151063, uint32_t(4)); }); });
} }
(void)({ const Value t151064 = P15_69912; ({ const Value t151065[] = {Value(4.0), Value(10.0), Value(34.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.25)}; invoke(t151064, NM(289), SITE(102259), t151065, uint32_t(5)); }); });
return undefined;
}
// function 70794
Value w11263(const Call& c) { (void)c;   const Value K_70048 = c.fn->held_()[0]; const Value i_70049 = c.fn->held_()[1];  Value X_70059 = c[0]; 
return ({ const Value t151473 = get(K_70048, NM(79), SITE(102479)); ({ const Value t151474[] = {X_70059, Value((num(get(i_70049, NM(139), SITE(102480))) - 1.0))}; invoke(t151473, NM(54), SITE(102481), t151474, uint32_t(2)); }); });
}
// yardsale 71439
Value w11343(const Call& c) { Globals& G = *now_; (void)c;     Value K_70490 = c[0]; Value q2_70491 = c[1]; Value T5_70492 = c[2]; 
Value P15_70493 = f139(K_70490, T5_70492, undefined);
(void)({ const Value t152461[] = {P15_70493, Value((-3.4)), Value(2.4)}; call(G.table5_2351, undefined, t152461, uint32_t(3)); });
(void)({ const Value t152462[] = {P15_70493, Value(0.2), Value(2.4)}; call(G.table5_2351, undefined, t152462, uint32_t(3)); });
{ double e_70494 = 0.0;
for (; (e_70494 < 9.0); (e_70494 = (e_70494 + 1.0))) {
(void)({ const Value t152464 = P15_70493; ({ const Value t152465[] = {Value(({ double t152466 = ((-3.3) + (Jmod(e_70494, 5.0) * 0.46)); (t152466 + ((e_70494 > 4.0) ? 3.7 : 0.0)); })), Value(0.8), Value(0.3), Value((0.2 + (0.3 * num(({ const Value t152467[] = {Value(e_70494), get(q2_70491, NM(141), SITE(103156))}; call(G.hash_260, undefined, t152467, uint32_t(2)); }))))), ({ Value t152468 = listed({listed({Value(190.0), Value(70.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(150.0)}), listed({Value(220.0), Value(190.0), Value(100.0)}), listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(180.0), Value(120.0), Value(160.0)})}); element(t152468, Jmod(e_70494, 5.0)); }), Value(false)}; invoke(t152464, NM(113), SITE(103157), t152465, uint32_t(6)); }); });
} }
(void)({ const Value t152469 = P15_70493; ({ const Value t152470[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(1.6)}), listed({Value(5.6), Value(1.6)}), listed({Value(5.6), Value(0.0)})})}), get(P15_70493, NM(269), SITE(103158)), Value(1.0)}; invoke(t152469, NM(276), SITE(103159), t152470, uint32_t(3)); }); });
{ double e_70495 = 0.0;
for (; (e_70495 < 5.0); (e_70495 = (e_70495 + 1.0))) {
(void)({ const Value t152472 = P15_70493; ({ const Value t152473[] = {Value((3.6 + (e_70495 * 0.4))), Value(0.7), Value(0.32), Value(0.88), ({ Value t152474 = listed({listed({Value(150.0), Value(60.0), Value(60.0)}), listed({Value(60.0), Value(90.0), Value(130.0)}), listed({Value(210.0), Value(200.0), Value(180.0)}), listed({Value(90.0), Value(110.0), Value(80.0)}), listed({Value(200.0), Value(150.0), Value(80.0)})}); element(t152474, e_70495); }), Value(false)}; invoke(t152472, NM(113), SITE(103160), t152473, uint32_t(6)); }); });
} }
(void)({ const Value t152475[] = {P15_70493, TX(7966), Value((-5.4)), Value(0.7), Value(0.34), listed({Value(206.0), Value(80.0), Value(50.0)}), Value(0.0)}; call(G.board4_2349, undefined, t152475, uint32_t(7)); });
if (truthy(({ const Value t152476[] = {K_70490}; call(G.out5_2340, undefined, t152476, uint32_t(1)); }))) {
{ double e_70496 = 0.0;
for (; (e_70496 < 4.0); (e_70496 = (e_70496 + 1.0))) {
(void)({ const Value t152478[] = {K_70490, q2_70491, ({ Value t152479 = listed({Value((-4.0)), Value((-1.0)), Value(2.9), Value(6.2)}); element(t152479, e_70496); }), made(SHAPE(1669), {Value((truthy(double(i32(e_70496) & i32(1.0))) ? (-1.0) : 1.0)), ((e_70496 == 1.0) ? TX(951) : TX(70)), ((e_70496 == 3.0) ? TX(949) : ({ 0.0; undefined; }))}), Value(e_70496)}; call(G.one4_2343, undefined, t152478, uint32_t(5)); });
} }
}
return undefined;
}
// function 71668
Value w11369(const Call& c) { (void)c;     Value a2_70630 = c[0]; 
return listed({listed({a2_70630, Value(0.0)}), listed({a2_70630, Value(0.96)})});
}
// function 71766
Value w11381(const Call& c) { (void)c;   const Value K_70678 = c.fn->held_()[0]; const Value q2_70679 = c.fn->held_()[1];  Value X_70684 = c[0]; 
return ({ const Value t152965 = get(K_70678, NM(79), SITE(103444)); ({ const Value t152966[] = {X_70684, get(q2_70679, NM(139), SITE(103445))}; invoke(t152965, NM(54), SITE(103446), t152966, uint32_t(2)); }); });
}
// can2 73966
Value w11587(const Call& c) { (void)c;     Value P15_71754 = c[0]; Value col_71755 = c[1]; Value up6_71756 = c[2]; 
return ({ const Value t155296 = P15_71754; ({ const Value t155297[] = {listed({listed({Value((-0.15)), up6_71756}), listed({Value((-0.15)), add(up6_71756, Value(0.36))}), listed({Value((-0.05)), add(up6_71756, Value(0.42))}), listed({Value(0.13), add(up6_71756, Value(0.42))}), listed({Value(0.16), add(up6_71756, Value(0.34))}), listed({Value(0.16), up6_71756})}), col_71755}; invoke(t155296, NM(275), SITE(104745), t155297, uint32_t(2)); }); });
}
// SKIRT 74569
Value w11686(const Call& c) { Globals& G = *now_; (void)c;     Value K_72226 = c[0]; 
return ({ const Value t156516 = K_72226; ({ const Value t156517[] = {G.BLACK9_2426, Value(0.22)}; invoke(t156516, NM(263), SITE(105504), t156517, uint32_t(2)); }); });
}
// kite 78480
Value w12038(const Call& c) { (void)c;     Value K_74230 = c[0]; Value q2_74231 = c[1]; Value T5_74232 = c[2]; 
const Value t162228 = T5_74232; needObject(t162228); Value m3_74233 = get(t162228, NM(265), SITE(109150)); const Value t162229 = K_74230; needObject(t162229); Value c2_74234 = get(t162229, NM(160), SITE(109151)); Value time_74235 = get(t162229, NM(154), SITE(109152)); Value x12_74236 = ({ Value t162230 = get(T5_74232, NM(7), SITE(109153)); add(t162230, Value(((9.0 + (1.5 * std::sin((num(time_74235) * 0.31)))) * num(m3_74233)))); }); double y12_74237 = ({ Value t162232 = add(get(get(K_74230, NM(113), SITE(109154)), NM(8), SITE(109155)), Value(96.0)); Jmax(num(t162232), ({ Value t162231 = get(T5_74232, NM(8), SITE(109156)); (num(t162231) - ((17.0 + (1.2 * std::sin((num(time_74235) * 0.47)))) * num(m3_74233))); })); }); double a2_74238 = ((-0.3) + (0.16 * std::sin((num(time_74235) * 0.8)))); double s2_74239 = Jmax((1.5 * num(m3_74233)), 7.0);
for (Walk t162233(listed({Value(0.0), Value(1.0)})); t162233.next();) { Value e_74240 = t162233.now();
(void)({ const Value t162234 = K_74230; ({ const Value t162235[] = {({ Value t162236 = get(q2_74231, NM(78), SITE(109157)); add(t162236, Value((num(e_74240) * 0.9))); }), get(q2_74231, NM(139), SITE(109158)), ({ Obj* t162237 = object(4); copyInto(t162237, ({ const Value t162238 = K_74230; ({ const Value t162239[] = {add(get(q2_74231, NM(141), SITE(109159)), e_74240)}; invoke(t162238, NM(379), SITE(109160), t162239, uint32_t(1)); }); })); t162237->put(NM(164), Value(0.7)); t162237->put(NM(144), (truthy(e_74240) ? TX(1291) : TX(70))); t162237->put(NM(145), Value(1.0)); Value{t162237}; })}; invoke(t162234, NM(157), SITE(109161), t162235, uint32_t(3)); }); });
}
(void)({ const Value t162240 = c2_74234; invoke(t162240, NM(180), SITE(109162), nullptr, uint32_t(0)); });
(void)({ const Value t162241 = c2_74234; ({ const Value t162242[] = {({ Value t162243 = get(T5_74232, NM(7), SITE(109163)); add(t162243, Value((0.3 * num(m3_74233)))); }), Value(({ Value t162244 = get(T5_74232, NM(8), SITE(109164)); (num(t162244) - (0.8 * num(m3_74233))); }))}; invoke(t162241, NM(187), SITE(109165), t162242, uint32_t(2)); }); });
(void)({ const Value t162245 = c2_74234; ({ const Value t162246[] = {Value(({ double t162247 = (num(add(get(T5_74232, NM(7), SITE(109166)), x12_74236)) / 2.0); (t162247 + (2.0 * num(m3_74233))); })), Value(({ double t162248 = (num(add(get(T5_74232, NM(8), SITE(109167)), Value(y12_74237))) / 2.0); (t162248 + (3.0 * num(m3_74233))); })), x12_74236, Value(y12_74237)}; invoke(t162245, NM(243), SITE(109168), t162246, uint32_t(4)); }); });
(void)({ const Value t162251 = ({ const Value t162249 = K_74230; ({ const Value t162250[] = {get(get(K_74230, NM(192), SITE(109169)), NM(49), SITE(109170)), Value(0.4)}; invoke(t162249, NM(263), SITE(109171), t162250, uint32_t(2)); }); }); set(c2_74234, NM(179), t162251, SITE(109172)); t162251; });
(void)({ const double t162252 = 0.7; set(c2_74234, NM(183), Value(t162252), SITE(109173)); t162252; });
(void)({ const Value t162253 = c2_74234; invoke(t162253, NM(184), SITE(109174), nullptr, uint32_t(0)); });
(void)({ const Value t162254 = c2_74234; invoke(t162254, NM(35), SITE(109175), nullptr, uint32_t(0)); });
(void)({ const Value t162255 = c2_74234; ({ const Value t162256[] = {x12_74236, Value(y12_74237)}; invoke(t162255, NM(201), SITE(109176), t162256, uint32_t(2)); }); });
(void)({ const Value t162257 = c2_74234; ({ const Value t162258[] = {Value(a2_74238)}; invoke(t162257, NM(650), SITE(109177), t162258, uint32_t(1)); }); });
(void)({ const Value t162259 = c2_74234; invoke(t162259, NM(180), SITE(109178), nullptr, uint32_t(0)); });
(void)({ const Value t162260 = c2_74234; ({ const Value t162261[] = {Value(0.0), Value((-s2_74239))}; invoke(t162260, NM(187), SITE(109179), t162261, uint32_t(2)); }); });
(void)({ const Value t162262 = c2_74234; ({ const Value t162263[] = {Value((s2_74239 * 1.5)), Value(((-s2_74239) * 0.3)), Value((s2_74239 * 1.2)), Value((s2_74239 * 0.5))}; invoke(t162262, NM(243), SITE(109180), t162263, uint32_t(4)); }); });
(void)({ const Value t162264 = c2_74234; ({ const Value t162265[] = {Value((s2_74239 * 0.4)), Value((s2_74239 * 0.1)), Value(0.0), Value((s2_74239 * 0.7))}; invoke(t162264, NM(243), SITE(109181), t162265, uint32_t(4)); }); });
(void)({ const Value t162266 = c2_74234; ({ const Value t162267[] = {Value(((-s2_74239) * 0.4)), Value((s2_74239 * 0.1)), Value(((-s2_74239) * 1.2)), Value((s2_74239 * 0.5))}; invoke(t162266, NM(243), SITE(109182), t162267, uint32_t(4)); }); });
(void)({ const Value t162268 = c2_74234; ({ const Value t162269[] = {Value(((-s2_74239) * 1.5)), Value(((-s2_74239) * 0.3)), Value(0.0), Value((-s2_74239))}; invoke(t162268, NM(243), SITE(109183), t162269, uint32_t(4)); }); });
(void)({ const Value t162277 = ({ const Value t162270 = K_74230; ({ const Value t162271[] = {({ const Value t162272 = get(K_74230, NM(192), SITE(109184)); ({ const Value t162273[] = {({ Value t162276 = listed({listed({Value(204.0), Value(72.0), Value(56.0)}), listed({Value(220.0), Value(166.0), Value(62.0)}), listed({Value(80.0), Value(130.0), Value(170.0)})}); element(t162276, double(i32((num(({ const Value t162274 = T5_74232; ({ const Value t162275[] = {Value(3.0)}; invoke(t162274, NM(158), SITE(109185), t162275, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t162272, NM(297), SITE(109186), t162273, uint32_t(1)); }); }), Value(0.95)}; invoke(t162270, NM(263), SITE(109187), t162271, uint32_t(2)); }); }); set(c2_74234, NM(27), t162277, SITE(109188)); t162277; });
(void)({ const Value t162278 = c2_74234; invoke(t162278, NM(182), SITE(109189), nullptr, uint32_t(0)); });
(void)({ const Value t162281 = ({ const Value t162279 = K_74230; ({ const Value t162280[] = {get(K_74230, NM(49), SITE(109190)), Value(0.7)}; invoke(t162279, NM(263), SITE(109191), t162280, uint32_t(2)); }); }); set(c2_74234, NM(179), t162281, SITE(109192)); t162281; });
(void)({ const Value t162282 = c2_74234; invoke(t162282, NM(184), SITE(109193), nullptr, uint32_t(0)); });
(void)({ const Value t162283 = c2_74234; invoke(t162283, NM(180), SITE(109194), nullptr, uint32_t(0)); });
(void)({ const Value t162284 = c2_74234; ({ const Value t162285[] = {Value(0.0), Value((s2_74239 * 0.7))}; invoke(t162284, NM(187), SITE(109195), t162285, uint32_t(2)); }); });
{ double e_74241 = 1.0;
for (; (e_74241 < 9.0); (e_74241 = (e_74241 + 1.0))) {
(void)({ const Value t162287 = c2_74234; ({ const Value t162288[] = {Value(((std::sin(({ double t162289 = (num(time_74235) * 3.0); (t162289 + e_74241); })) * s2_74239) * 0.14)), Value((s2_74239 * (0.7 + (e_74241 * 0.3))))}; invoke(t162287, NM(186), SITE(109196), t162288, uint32_t(2)); }); });
} }
(void)({ const Value t162290 = c2_74234; invoke(t162290, NM(184), SITE(109197), nullptr, uint32_t(0)); });
(void)({ const Value t162291 = c2_74234; invoke(t162291, NM(40), SITE(109198), nullptr, uint32_t(0)); });
return undefined;
}
// jeeps 80074
Value w12118(const Call& c) { Globals& G = *now_; (void)c;     Value K_74794 = c[0]; Value i_74795 = c[1]; Value T5_74796 = c[2]; 
const Value t163836 = T5_74796; needObject(t163836); Value r_74797 = get(t163836, NM(158), SITE(110198)); Value H6_74798 = Value(function(w12119, "H6", 1, {K_74794, i_74795}, 2)); double n3_74799 = (5.0 + double(i32((num(({ const Value t163837[] = {Value(1.0)}; call(r_74797, undefined, t163837, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value P15_74800 = ({ const Value t163838[] = {K_74794, T5_74796}; call(G.P0_2589, undefined, t163838, uint32_t(2)); });
{ double e_74802 = 0.0;
for (; (e_74802 < n3_74799); (e_74802 = (e_74802 + 1.0))) {
(void)({ const Value t163840 = K_74794; ({ const Value t163841[] = {made(SHAPE(462), {TX(2131), Value(({ double t163842 = (num(get(i_74795, NM(78), SITE(110199))) - 13.0); (t163842 + (e_74802 * 5.6)); })), Value((less(({ const Value t163843[] = {Value(2.0)}; call(r_74797, undefined, t163843, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.2), ({ Value t163845 = listed({TX(8229), TX(8230), TX(8231), TX(8232), TX(8233), TX(8234), TX(6731)}); element(t163845, Jmod(num(({ double t163844 = e_74802; add(Value(t163844), get(i_74795, NM(137), SITE(110200))); })), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), get(i_74795, NM(139), SITE(110201)), H6_74798}; invoke(t163840, NM(1513), SITE(110202), t163841, uint32_t(3)); }); });
} }
(void)({ const Value t163846 = P15_74800; ({ const Value t163847[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.2)}), listed({Value((-20.6)), Value(3.3)}), listed({Value((-17.8)), Value(2.2)}), listed({Value((-17.2)), Value(0.0)})}), ({ const Value t163848 = T5_74796; ({ const Value t163849[] = {listed({Value(84.0), Value(128.0), Value(158.0)})}; invoke(t163848, NM(270), SITE(110203), t163849, uint32_t(1)); }); })}; invoke(t163846, NM(275), SITE(110204), t163847, uint32_t(2)); }); });
(void)({ const Value t163850 = P15_74800; ({ const Value t163851[] = {Value((-22.0)), Value(0.0), Value(2.6), Value(1.0), ({ const Value t163852 = T5_74796; ({ const Value t163853[] = {listed({Value(160.0), Value(128.0), Value(94.0)})}; invoke(t163852, NM(270), SITE(110205), t163853, uint32_t(1)); }); })}; invoke(t163850, NM(113), SITE(110206), t163851, uint32_t(5)); }); });
(void)({ const Value t163854 = K_74794; ({ const Value t163855[] = {Value((num(get(i_74795, NM(78), SITE(110207))) - 19.0)), Value((num(get(i_74795, NM(139), SITE(110208))) - 0.6)), ({ Obj* t163856 = object(3); copyInto(t163856, ({ const Value t163857 = K_74794; ({ const Value t163858[] = {get(i_74795, NM(137), SITE(110209))}; invoke(t163857, NM(379), SITE(110210), t163858, uint32_t(1)); }); })); t163856->put(NM(58), TX(949)); t163856->put(NM(145), Value((-1.0))); Value{t163856}; })}; invoke(t163854, NM(157), SITE(110211), t163855, uint32_t(3)); }); });
{ double e_74803 = 0.0;
for (; (e_74803 < 2.0); (e_74803 = (e_74803 + 1.0))) {
(void)({ const Value t163860 = K_74794; ({ const Value t163861[] = {Value(({ double t163862 = (num(get(i_74795, NM(78), SITE(110212))) - 15.5); (t163862 + (e_74803 * 1.2)); })), Value((num(get(i_74795, NM(139), SITE(110213))) - 1.4)), ({ Obj* t163863 = object(3); copyInto(t163863, ({ const Value t163864 = K_74794; ({ const Value t163865[] = {({ Value t163866 = add(get(i_74795, NM(137), SITE(110214)), Value(2.0)); add(t163866, Value(e_74803)); })}; invoke(t163864, NM(379), SITE(110215), t163865, uint32_t(1)); }); })); t163863->put(NM(144), (truthy(e_74803) ? TX(1291) : TX(70))); t163863->put(NM(145), Value(1.0)); Value{t163863}; })}; invoke(t163860, NM(157), SITE(110216), t163861, uint32_t(3)); }); });
} }
if (less(get(get(K_74794, NM(192), SITE(110217)), NM(224), SITE(110218)), Value(0.01), 1)) {
(void)({ const Value t163867[] = {K_74794, P15_74800, listed({listed({Value((-20.6)), Value(2.4)})}), G.WARM15_2586, Value(1.0), Value(3.0)}; call(G.lampRow_2569, undefined, t163867, uint32_t(6)); });
}
return undefined;
}
// function 80323
Value w12143(const Call& c) { (void)c;   const double a2_74994 = num(c.fn->held_()[0]); const double w2_74995 = num(c.fn->held_()[1]); const double y2_74996 = num(c.fn->held_()[2]);  Value __74999 = c[0]; Value e_75000 = c[1]; 
return listed({Value(((a2_74994 - w2_74995) + ((num(e_75000) * w2_74995) / 12.0))), Value((y2_74996 - (truthy(double(i32(num(e_75000)) & i32(1.0))) ? 0.4 : 0.0)))});
}
// woolmules 82358
Value w12310(const Call& c) { Globals& G = *now_; (void)c;     Value K_76215 = c[0]; Value q2_76216 = c[1]; Value T5_76217 = c[2]; 
double dir_76218 = (less(({ const Value t167943 = T5_76217; ({ const Value t167944[] = {Value(1.0)}; invoke(t167943, NM(158), SITE(112676), t167944, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t167946 = listOf(({ const Value t167945[] = {K_76215, T5_76217, Value(0.9), Value(36.0)}; call(G.pace2_2655, undefined, t167945, uint32_t(4)); })); Value u_76219 = element(t167946, 0.0); Value a2_76220 = element(t167946, 1.0); Value f3_76221 = get(T5_76217, NM(182), SITE(112677));
(void)({ const Value t167947[] = {K_76215, a2_76220, Value(function(w12311, "", 0, {K_76215, q2_76216, Value(dir_76218), u_76219, T5_76217, f3_76221}, 2))}; call(G.faded_2656, undefined, t167947, uint32_t(3)); });
return undefined;
}
// species 83164
Value w12364(const Call& c) { (void)c;     Value r_76390 = c[0]; 
return (less(r_76390, Value(0.56), 0) ? listed({TX(8275), Value(1.0), Value(2.6)}) : (less(r_76390, Value(0.7), 0) ? listed({TX(8132), Value(1.2), Value(2.6)}) : (less(r_76390, Value(0.84), 0) ? listed({TX(97), Value(0.8), Value(1.8)}) : listed({TX(124), Value(0.6), Value(2.0)}))));
}
// fish 83793
Value w12396(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76457 = c[0]; 
const Value t168309 = S37_76457; needObject(t168309); Value P15_76458 = get(t168309, NM(794), SITE(112831)); Value mat5_76459 = get(t168309, NM(270), SITE(112832)); Value K_76460 = get(t168309, NM(1130), SITE(112833));
if (less(({ const Value t168310 = S37_76457; ({ const Value t168311[] = {Value(1.0)}; invoke(t168310, NM(158), SITE(112834), t168311, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t168312[] = {S37_76457, Value(0.0), Value(3.9), Value(2.0), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_6802, undefined, t168312, uint32_t(5)); });
}
(void)({ const Value t168313 = S37_76457; ({ const Value t168314[] = {Value(function(w12397, "", 0, {P15_76458, mat5_76459, S37_76457, K_76460}, 2))}; invoke(t168313, NM(585), SITE(112835), t168314, uint32_t(1)); }); });
(void)({ const Value t168315[] = {S37_76457, Value(0.1)}; call(G.seller2_2695, undefined, t168315, uint32_t(2)); });
(void)({ const Value t168316[] = {S37_76457, listed({Value((-2.4)), Value(1.9)})}; call(G.buyers2_2696, undefined, t168316, uint32_t(2)); });
(void)({ const Value t168317 = S37_76457; ({ const Value t168318[] = {Value(0.0), Value(1.85)}; invoke(t168317, NM(1584), SITE(112836), t168318, uint32_t(2)); }); });
return undefined;
}
// tapthe 84147
Value w12447(const Call& c) { Globals& G = *now_; (void)c;     Value K_76642 = c[0]; Value i_76643 = c[1]; Value T5_76644 = c[2]; 
Value P15_76645 = ({ const Value t168875[] = {K_76642, T5_76644, i_76643}; call(G.P03_2713, undefined, t168875, uint32_t(3)); }); Value mat5_76646 = ({ const Value t168876[] = {K_76642}; call(G.near6_2510, undefined, t168876, uint32_t(1)); }); const Value t168877 = K_76642; needObject(t168877); Value L3_76647 = get(t168877, NM(192), SITE(113167)); Value sd_76648 = get(i_76643, NM(137), SITE(113168)); Value wall5_76649 = ({ const Value t168878[] = {listed({Value(204.0), Value(182.0), Value(124.0)})}; call(mat5_76646, undefined, t168878, uint32_t(1)); }); double W9_76650 = 46.0; double F7_76651 = 3.2;
(void)({ const Value t168879 = P15_76645; ({ const Value t168880[] = {Value(((-W9_76650) / 2.0)), Value(0.0), Value(W9_76650), Value(((F7_76651 * 5.0) + 1.0)), wall5_76649}; invoke(t168879, NM(113), SITE(113169), t168880, uint32_t(5)); }); });
(void)({ const Value t168881 = P15_76645; ({ const Value t168882[] = {Value((((-W9_76650) / 2.0) - 0.3)), Value(((F7_76651 * 5.0) + 0.8)), Value((W9_76650 + 0.6)), Value(0.5), ({ const Value t168883[] = {listed({Value(176.0), Value(166.0), Value(144.0)})}; call(mat5_76646, undefined, t168883, uint32_t(1)); })}; invoke(t168881, NM(113), SITE(113170), t168882, uint32_t(5)); }); });
for (Walk t168884(listed({Value((-8.0)), Value(8.0)})); t168884.next();) { Value a2_76652 = t168884.now();
{
(void)({ const Value t168885 = P15_76645; ({ const Value t168886[] = {Value((num(a2_76652) - 1.6)), Value(0.0), Value(3.2), Value(((F7_76651 * 5.0) + 3.0)), ({ const Value t168887[] = {listed({Value(188.0), Value(166.0), Value(112.0)})}; call(mat5_76646, undefined, t168887, uint32_t(1)); })}; invoke(t168885, NM(113), SITE(113171), t168886, uint32_t(5)); }); });
{ double f3_76653 = 0.0;
for (; (f3_76653 < 4.0); (f3_76653 = (f3_76653 + 1.0))) {
(void)({ const Value t168889 = P15_76645; ({ const Value t168890[] = {Value((num(a2_76652) - 0.8)), Value((3.4 + (f3_76653 * F7_76651))), Value(1.6), Value(1.5), ({ const Value t168891 = K_76642; ({ const Value t168892[] = {({ const Value t168893 = K_76642; ({ const Value t168894[] = {({ const Value t168895 = L3_76647; ({ const Value t168896[] = {listed({Value(92.0), Value(88.0), Value(80.0)})}; invoke(t168895, NM(297), SITE(113172), t168896, uint32_t(1)); }); }), G.WARM13_2473, Value((0.5 * num(get(L3_76647, NM(224), SITE(113173)))))}; invoke(t168893, NM(264), SITE(113174), t168894, uint32_t(3)); }); })}; invoke(t168891, NM(263), SITE(113175), t168892, uint32_t(1)); }); })}; invoke(t168889, NM(113), SITE(113176), t168890, uint32_t(5)); }); });
} }
(void)({ const Value t168897 = P15_76645; ({ const Value t168898[] = {Value((num(a2_76652) - 0.9)), Value(0.0), Value(1.8), Value(2.3), ({ const Value t168899 = K_76642; ({ const Value t168900[] = {G.BLACK10_2475, Value(0.5)}; invoke(t168899, NM(263), SITE(113177), t168900, uint32_t(2)); }); })}; invoke(t168897, NM(113), SITE(113178), t168898, uint32_t(5)); }); });
}
}
{ Box* f3_76654 = box(Value(1.0));
for (bool t168901 = false;; t168901 = true) { if (t168901) { f3_76654 = box(f3_76654->v); (f3_76654->v = Value((num(f3_76654->v) + 1.0)));
 } if (!less(f3_76654->v, Value(5.0), 0)) break;
{ Box* e_76655 = box(Value(0.0));
for (bool t168902 = false;; t168902 = true) { if (t168902) { e_76655 = box(e_76655->v); (e_76655->v = Value((num(e_76655->v) + 1.0)));
 } if (!less(e_76655->v, Value(11.0), 0)) break;
{
double x_76656 = ((((-W9_76650) / 2.0) + 0.6) + (num(e_76655->v) * 4.12)); double y_76658 = (num(f3_76654->v) * F7_76651);
if ((std::fabs((std::fabs((x_76656 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t168903 = P15_76645; ({ const Value t168904[] = {Value(x_76656), Value((y_76658 + 0.4)), Value(3.4), Value(2.2), ({ const Value t168905[] = {K_76642, f12448(1.0, sd_76648, f3_76654, e_76655)}; call(G.pane3_2512, undefined, t168905, uint32_t(2)); })}; invoke(t168903, NM(113), SITE(113179), t168904, uint32_t(5)); }); });
if (less(f12448(2.0, sd_76648, f3_76654, e_76655), Value(0.62), 0)) {
{
double o_76660 = (0.25 + (0.5 * num(f12448(3.0, sd_76648, f3_76654, e_76655))));
(void)({ const Value t168906 = P15_76645; ({ const Value t168907[] = {Value((x_76656 - 0.2)), Value((y_76658 - 0.15)), Value(3.8), Value(0.22), ({ const Value t168908[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; call(mat5_76646, undefined, t168908, uint32_t(1)); })}; invoke(t168906, NM(113), SITE(113180), t168907, uint32_t(5)); }); });
(void)({ const Value t168909 = P15_76645; ({ const Value t168910[] = {({ Arr* t168911 = array(3); t168911->push(listed({listed({Value((x_76656 - 0.2)), Value(y_76658)}), listed({Value((x_76656 - 0.2)), Value((y_76658 + 2.2))}), listed({Value((x_76656 + 3.6)), Value((y_76658 + 2.2))}), listed({Value((x_76656 + 3.6)), Value(y_76658)})})); spread(t168911, ({ const Value t168912 = global(NM(175), SITE(113181)); ({ const Value t168913[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w12449, "", 2, {Value(x_76656), Value(y_76658)}, 2))}; invoke(t168912, NM(131), SITE(113182), t168913, uint32_t(2)); }); })); t168911->push(listed({listed({Value((x_76656 - 0.2)), Value((y_76658 + 1.1))}), listed({Value((x_76656 + 3.6)), Value((y_76658 + 1.1))})})); Value{t168911}; }), ({ const Value t168914[] = {({ Value t168915 = listed({listed({Value(176.0), Value(178.0), Value(172.0)}), listed({Value(92.0), Value(128.0), Value(108.0)}), listed({Value(150.0), Value(96.0), Value(72.0)})}); element(t168915, double(i32((num(f12448(4.0, sd_76648, f3_76654, e_76655)) * 3.0)) | i32(0.0))); })}; call(mat5_76646, undefined, t168914, uint32_t(1)); }), Value(0.9)}; invoke(t168909, NM(276), SITE(113183), t168910, uint32_t(3)); }); });
(void)({ const Value t168916 = P15_76645; ({ const Value t168917[] = {listed({listed({Value((x_76656 - 0.5)), Value((y_76658 + 2.5))}), listed({Value((x_76656 - 0.3)), Value((y_76658 + 2.75))}), listed({Value((x_76656 + 3.7)), Value((y_76658 + 2.75))}), listed({Value((x_76656 + 3.9)), Value((y_76658 + 2.5))})}), ({ const Value t168918[] = {({ Value t168919 = G.TIN3_2555; element(t168919, double(i32((num(f12448(5.0, sd_76648, f3_76654, e_76655)) * 5.0)) | i32(0.0))); })}; call(mat5_76646, undefined, t168918, uint32_t(1)); })}; invoke(t168916, NM(275), SITE(113184), t168917, uint32_t(2)); }); });
(void)({ o_76660; undefined; });
}
}
if (less(f12448(6.0, sd_76648, f3_76654, e_76655), Value(0.5), 0)) {
(void)({ const Value t168920 = P15_76645; ({ const Value t168921[] = {({ const Value t168922[] = {({ Value t168923 = e_76655->v; add(t168923, Value((num(f3_76654->v) * 9.0))); }), Value(((x_76656 + 0.6) + (2.0 * num(f12448(7.0, sd_76648, f3_76654, e_76655))))), Value((y_76658 + 0.35)), Value(0.7), Value(0.38), Value(9.0), Value(0.4)}; call(G.blob2_2527, undefined, t168922, uint32_t(7)); }), ({ const Value t168924[] = {listed({Value(104.0), Value(125.0), Value(77.0)})}; call(mat5_76646, undefined, t168924, uint32_t(1)); })}; invoke(t168920, NM(275), SITE(113185), t168921, uint32_t(2)); }); });
}
if (less(f12448(8.0, sd_76648, f3_76654, e_76655), Value(0.4), 0)) {
(void)({ Value t168926 = made(SHAPE(478), {K_76642, P15_76645, mat5_76646, Value(double(i32(num(({ Value t168925 = add(sd_76648, Value((num(e_76655->v) * 5.0))); add(t168925, f3_76654->v); }))) & i32(4095.0)))}); f2826(t168926, (x_76656 + 1.7), (y_76658 + 1.9), 2.4, 4.0, G.CLOTHS_2477, 0.7); });
}
}
} }
} }
{ Box* e_76663 = box(Value(0.0));
for (bool t168927 = false;; t168927 = true) { if (t168927) { e_76663 = box(e_76663->v); (e_76663->v = Value((num(e_76663->v) + 1.0)));
 } if (!less(e_76663->v, Value(11.0), 0)) break;
{
double x_76664 = ((((-W9_76650) / 2.0) + 0.5) + (num(e_76663->v) * 4.12));
if ((std::fabs((std::fabs((x_76664 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t168928 = P15_76645; ({ const Value t168929[] = {Value(x_76664), Value(0.1), Value(3.6), Value(2.5), ({ const Value t168930 = K_76642; ({ const Value t168931[] = {({ const Value t168932 = K_76642; ({ const Value t168933[] = {({ const Value t168934 = L3_76647; ({ const Value t168935[] = {listed({Value(64.0), Value(58.0), Value(52.0)})}; invoke(t168934, NM(297), SITE(113186), t168935, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L3_76647, NM(224), SITE(113187)))))}; invoke(t168932, NM(264), SITE(113188), t168933, uint32_t(3)); }); })}; invoke(t168930, NM(263), SITE(113189), t168931, uint32_t(1)); }); })}; invoke(t168928, NM(113), SITE(113190), t168929, uint32_t(5)); }); });
{ double k_76667 = 0.0;
for (; (k_76667 < 4.0); (k_76667 = (k_76667 + 1.0))) {
(void)({ const Value t168937 = P15_76645; ({ const Value t168938[] = {Value(((x_76664 + 0.2) + (k_76667 * 0.84))), Value(0.1), Value(0.64), Value((0.5 + (1.1 * num(f12450(k_76667, sd_76648, e_76663))))), ({ const Value t168939[] = {({ Value t168941 = G.FRUITS_2692; element(t168941, Jmod(num(({ double t168940 = (k_76667 * 3.0); add(Value(t168940), e_76663->v); })), 7.0)); })}; call(mat5_76646, undefined, t168939, uint32_t(1)); }), Value(false)}; invoke(t168937, NM(113), SITE(113191), t168938, uint32_t(6)); }); });
} }
(void)({ const Value t168942 = P15_76645; ({ const Value t168943[] = {listed({listed({Value((x_76664 - 0.2)), Value(2.9)}), listed({Value((x_76664 - 0.4)), Value(2.3)}), listed({Value((x_76664 + 4.0)), Value(2.3)}), listed({Value((x_76664 + 3.8)), Value(2.9)})}), ({ const Value t168944[] = {({ Value t168945 = G.CLOTHS_2477; element(t168945, double(i32((num(f12450(9.0, sd_76648, e_76663)) * 10.0)) | i32(0.0))); })}; call(mat5_76646, undefined, t168944, uint32_t(1)); })}; invoke(t168942, NM(275), SITE(113192), t168943, uint32_t(2)); }); });
}
} }
{ double e_76668 = 0.0;
for (; (e_76668 < 4.0); (e_76668 = (e_76668 + 1.0))) {
{
double x_76669 = ((-18.0) + (e_76668 * 12.0));
(void)({ const Value t168947 = P15_76645; ({ const Value t168948[] = {Value(x_76669), Value(((F7_76651 * 5.0) + 2.4)), Value(0.75), ({ const Value t168949[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_76646, undefined, t168949, uint32_t(1)); })}; invoke(t168947, NM(262), SITE(113193), t168948, uint32_t(4)); }); });
(void)({ const Value t168950 = P15_76645; ({ const Value t168951[] = {Value((x_76669 - 0.75)), Value(((F7_76651 * 5.0) + 1.3)), Value(1.5), Value(1.1), ({ const Value t168952[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_76646, undefined, t168952, uint32_t(1)); })}; invoke(t168950, NM(113), SITE(113194), t168951, uint32_t(5)); }); });
}
} }
return undefined;
}
// kh 84259
Value w12475(const Call& c) { (void)c;      
return null;
}
// rocket2 85871
Value f12569(double y_77174, Value al_77175, double x_77176, Value c2_77156, Value P15_77162, Value T5_77155) { if (missing(x_77176)) x_77176 = 0.0; 
(void)({ const Value t169964 = c2_77156; invoke(t169964, NM(35), SITE(113766), nullptr, uint32_t(0)); });
(void)({ const Value t169965 = al_77175; set(c2_77156, NM(30), t169965, SITE(113767)); t169965; });
(void)({ const Value t169966 = P15_77162; ({ const Value t169967[] = {listed({listed({Value((x_77176 - 2.2)), Value(y_77174)}), listed({Value((x_77176 - 2.2)), Value((y_77174 + 26.0))}), listed({Value(x_77176), Value((y_77174 + 32.0))}), listed({Value((x_77176 + 2.2)), Value((y_77174 + 26.0))}), listed({Value((x_77176 + 2.2)), Value(y_77174)})}), ({ const Value t169968 = T5_77155; ({ const Value t169969[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; invoke(t169968, NM(270), SITE(113768), t169969, uint32_t(1)); }); })}; invoke(t169966, NM(275), SITE(113769), t169967, uint32_t(2)); }); });
(void)({ const Value t169970 = P15_77162; ({ const Value t169971[] = {listed({listed({Value((x_77176 - 4.0)), Value(y_77174)}), listed({Value((x_77176 - 4.0)), Value((y_77174 + 15.0))}), listed({Value((x_77176 - 3.1)), Value((y_77174 + 17.0))}), listed({Value((x_77176 - 2.2)), Value((y_77174 + 15.0))}), listed({Value((x_77176 - 2.2)), Value(y_77174)})}), ({ const Value t169972 = T5_77155; ({ const Value t169973[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t169972, NM(270), SITE(113770), t169973, uint32_t(1)); }); })}; invoke(t169970, NM(275), SITE(113771), t169971, uint32_t(2)); }); });
(void)({ const Value t169974 = P15_77162; ({ const Value t169975[] = {listed({listed({Value((x_77176 + 4.0)), Value(y_77174)}), listed({Value((x_77176 + 4.0)), Value((y_77174 + 15.0))}), listed({Value((x_77176 + 3.1)), Value((y_77174 + 17.0))}), listed({Value((x_77176 + 2.2)), Value((y_77174 + 15.0))}), listed({Value((x_77176 + 2.2)), Value(y_77174)})}), ({ const Value t169976 = T5_77155; ({ const Value t169977[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t169976, NM(270), SITE(113772), t169977, uint32_t(1)); }); })}; invoke(t169974, NM(275), SITE(113773), t169975, uint32_t(2)); }); });
(void)({ const Value t169978 = c2_77156; invoke(t169978, NM(40), SITE(113774), nullptr, uint32_t(0)); });
return undefined;
}
// function 86019
Value w12582(const Call& c) { (void)c;     Value x_77280 = c[0]; 
return listed({listed({x_77280, Value(2.3)}), listed({add(x_77280, Value(0.3)), Value(3.4)}), listed({x_77280, Value(4.3)})});
}
// speedway 86354
Value w12608(const Call& c) { Globals& G = *now_; (void)c;     Value K_77500 = c[0]; Value i_77501 = c[1]; Value T5_77502 = c[2]; 
const Value t171164 = T5_77502; needObject(t171164); Value r_77503 = get(t171164, NM(158), SITE(114459)); const Value t171165 = K_77500; needObject(t171165); Value c2_77504 = get(t171165, NM(160), SITE(114460)); Value css12_77505 = get(t171165, NM(263), SITE(114461)); Value L3_77506 = get(t171165, NM(192), SITE(114462)); Value time_77507 = get(t171165, NM(154), SITE(114463)); Value P15_77508 = ({ const Value t171166[] = {K_77500, i_77501, T5_77502}; call(G.begin_2758, undefined, t171166, uint32_t(3)); }); Value q2_77509 = ({ const Value t171167 = T5_77502; ({ const Value t171168[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t171167, NM(270), SITE(114464), t171168, uint32_t(1)); }); });
(void)({ const Value t171169 = P15_77508; ({ const Value t171170[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-96.0)), Value(26.0)}), listed({Value(96.0), Value(26.0)}), listed({Value(92.0), Value(0.0)})}), q2_77509}; invoke(t171169, NM(275), SITE(114465), t171170, uint32_t(2)); }); });
Value rows4_77510 = Value(array());
{ double e_77511 = 1.0;
for (; (e_77511 < 8.0); (e_77511 = (e_77511 + 1.0))) {
(void)({ const Value t171172 = rows4_77510; ({ const Value t171173[] = {listed({listed({Value(((-92.0) - (e_77511 * 0.5))), Value((e_77511 * 3.2))}), listed({Value((92.0 + (e_77511 * 0.5))), Value((e_77511 * 3.2))})})}; invoke(t171172, NM(2), SITE(114466), t171173, uint32_t(1)); }); });
} }
(void)({ const Value t171174 = P15_77508; ({ const Value t171175[] = {rows4_77510, ({ const Value t171176[] = {get(K_77500, NM(49), SITE(114467)), Value(0.4)}; call(css12_77505, undefined, t171176, uint32_t(2)); }), Value(0.7)}; invoke(t171174, NM(276), SITE(114468), t171175, uint32_t(3)); }); });
if (less(get(P15_77508, NM(265), SITE(114469)), Value(0.4), 1)) {
{ double e_77512 = 0.0;
for (; (e_77512 < 130.0); (e_77512 = (e_77512 + 1.0))) {
{
(void)({ const Value t171181 = ({ const Value t171178 = T5_77502; ({ const Value t171179[] = {({ Value t171180 = G.SHADE_2754; element(t171180, Jmod(e_77512, 6.0)); })}; invoke(t171178, NM(270), SITE(114470), t171179, uint32_t(1)); }); }); set(c2_77504, NM(27), t171181, SITE(114471)); t171181; });
(void)({ const Value t171182 = c2_77504; ({ const Value t171183[] = {({ const Value t171184 = P15_77508; ({ const Value t171185[] = {Value(((-88.0) + (176.0 * num(({ const Value t171186[] = {Value(e_77512), Value(1.0)}; call(G.hash_260, undefined, t171186, uint32_t(2)); })))))}; invoke(t171184, NM(114), SITE(114472), t171185, uint32_t(1)); }); }), ({ const Value t171187 = P15_77508; ({ const Value t171188[] = {Value((2.0 + (21.0 * num(({ const Value t171189[] = {Value(e_77512), Value(2.0)}; call(G.hash_260, undefined, t171189, uint32_t(2)); })))))}; invoke(t171187, NM(271), SITE(114473), t171188, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t171182, NM(46), SITE(114474), t171183, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t171190 = P15_77508; ({ const Value t171191[] = {Value((-40.0)), Value(26.0), Value(80.0), Value(7.0), ({ const Value t171192 = T5_77502; ({ const Value t171193[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t171192, NM(270), SITE(114475), t171193, uint32_t(1)); }); })}; invoke(t171190, NM(113), SITE(114476), t171191, uint32_t(5)); }); });
(void)({ const Value t171194 = P15_77508; ({ const Value t171195[] = {Value((-38.0)), Value(27.6), Value(76.0), Value(3.4), ({ const Value t171196[] = {K_77500, ({ const Value t171197[] = {Value(1.0)}; call(r_77503, undefined, t171197, uint32_t(1)); }), listed({Value(190.0), Value(220.0), Value(255.0)})}; call(G.pane3_2512, undefined, t171196, uint32_t(3)); }), Value(false)}; invoke(t171194, NM(113), SITE(114477), t171195, uint32_t(6)); }); });
(void)({ const Value t171198 = P15_77508; ({ const Value t171199[] = {TX(8453), Value(0.0), Value(34.0), Value(5.0), ({ const Value t171200[] = {({ const Value t171201 = K_77500; ({ const Value t171202[] = {({ const Value t171203 = L3_77506; ({ const Value t171204[] = {listed({Value(180.0), Value(56.0), Value(52.0)})}; invoke(t171203, NM(297), SITE(114478), t171204, uint32_t(1)); }); }), get(L3_77506, NM(79), SITE(114479)), Value(0.05)}; invoke(t171201, NM(264), SITE(114480), t171202, uint32_t(3)); }); })}; call(css12_77505, undefined, t171200, uint32_t(1)); })}; invoke(t171198, NM(39), SITE(114481), t171199, uint32_t(5)); }); });
for (Walk t171205(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t171205.next();) { Value x_77513 = t171205.now();
{
(void)({ const Value t171206 = P15_77508; ({ const Value t171207[] = {listed({listed({listed({x_77513, Value(26.0)}), listed({x_77513, Value(48.0)})})}), ({ const Value t171208 = T5_77502; ({ const Value t171209[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t171208, NM(270), SITE(114482), t171209, uint32_t(1)); }); }), Value(1.1)}; invoke(t171206, NM(276), SITE(114483), t171207, uint32_t(3)); }); });
(void)({ const Value t171210 = P15_77508; ({ const Value t171211[] = {Value((num(x_77513) - 4.0)), Value(47.0), Value(8.0), Value(3.0), ({ const Value t171212 = T5_77502; ({ const Value t171213[] = {listed({Value(190.0), Value(194.0), Value(196.0)})}; invoke(t171212, NM(270), SITE(114484), t171213, uint32_t(1)); }); })}; invoke(t171210, NM(113), SITE(114485), t171211, uint32_t(5)); }); });
if (less(get(L3_77506, NM(224), SITE(114486)), Value(0.02), 1)) {
{
(void)({ const Value t171214[] = {K_77500, ({ const Value t171215 = P15_77508; ({ const Value t171216[] = {x_77513}; invoke(t171215, NM(114), SITE(114487), t171216, uint32_t(1)); }); }), ({ const Value t171217 = P15_77508; ({ const Value t171218[] = {Value(48.0)}; invoke(t171217, NM(271), SITE(114488), t171218, uint32_t(1)); }); }), Value(((40.0 * num(get(P15_77508, NM(265), SITE(114489)))) + 8.0)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(get(L3_77506, NM(224), SITE(114490)))))}; call(G.glow3_2514, undefined, t171214, uint32_t(6)); });
(void)({ const Value t171220 = ({ const Value t171219[] = {listed({Value(246.0), Value(250.0), Value(255.0)}), get(L3_77506, NM(224), SITE(114491))}; call(css12_77505, undefined, t171219, uint32_t(2)); }); set(c2_77504, NM(27), t171220, SITE(114492)); t171220; });
(void)({ const Value t171221 = c2_77504; ({ const Value t171222[] = {({ const Value t171223 = P15_77508; ({ const Value t171224[] = {Value((num(x_77513) - 3.6))}; invoke(t171223, NM(114), SITE(114493), t171224, uint32_t(1)); }); }), ({ const Value t171225 = P15_77508; ({ const Value t171226[] = {Value(49.4)}; invoke(t171225, NM(271), SITE(114494), t171226, uint32_t(1)); }); }), Value((7.2 * num(get(P15_77508, NM(265), SITE(114495))))), Value((1.8 * num(get(P15_77508, NM(265), SITE(114496)))))}; invoke(t171221, NM(46), SITE(114497), t171222, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t171227 = P15_77508; ({ const Value t171228[] = {Value((-110.0)), Value(0.0), Value(220.0), Value(3.4), ({ const Value t171229 = T5_77502; ({ const Value t171230[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t171229, NM(270), SITE(114498), t171230, uint32_t(1)); }); })}; invoke(t171227, NM(113), SITE(114499), t171228, uint32_t(5)); }); });
{ double e_77514 = 0.0;
for (; (e_77514 < 7.0); (e_77514 = (e_77514 + 1.0))) {
{
double x_77515 = (Jmod(({ double t171237 = ({ double t171235 = ({ double t171233 = (num(time_77507) * (59.0 + (6.0 * num(({ const Value t171232[] = {Value(e_77514), Value(61.0)}; call(G.hash_260, undefined, t171232, uint32_t(2)); }))))); (t171233 + (e_77514 * 17.0)); }); (t171235 + (12.0 * num(({ const Value t171234[] = {Value(e_77514), Value(62.0)}; call(G.hash_260, undefined, t171234, uint32_t(2)); })))); }); (t171237 + (num(({ const Value t171236[] = {Value(3.0)}; call(r_77503, undefined, t171236, uint32_t(1)); })) * 100.0)); }), 260.0) - 130.0);
if ((std::fabs(x_77515) < 108.0)) {
(void)({ const Value t171238 = P15_77508; ({ const Value t171239[] = {listed({listed({Value((x_77515 - 2.4)), Value(3.4)}), listed({Value((x_77515 - 2.0)), Value(4.3)}), listed({Value((x_77515 - 0.6)), Value(5.0)}), listed({Value((x_77515 + 0.9)), Value(4.9)}), listed({Value((x_77515 + 2.4)), Value(4.2)}), listed({Value((x_77515 + 2.6)), Value(3.4)})}), ({ const Value t171240 = T5_77502; ({ const Value t171241[] = {({ Value t171242 = G.SHADE_2754; element(t171242, Jmod(e_77514, 6.0)); })}; invoke(t171240, NM(270), SITE(114500), t171241, uint32_t(1)); }); }), Value(false)}; invoke(t171238, NM(275), SITE(114501), t171239, uint32_t(3)); }); });
}
}
} }
{ double e_77516 = 0.0;
for (; (e_77516 < 8.0); (e_77516 = (e_77516 + 1.0))) {
{
double x_77517 = ((-90.0) + (e_77516 * 25.6));
(void)({ const Value t171244 = P15_77508; ({ const Value t171245[] = {listed({listed({listed({Value(x_77517), Value(33.0)}), listed({Value(x_77517), Value(38.0)})})}), ({ const Value t171246[] = {get(K_77500, NM(49), SITE(114502)), Value(0.5)}; call(css12_77505, undefined, t171246, uint32_t(2)); }), Value(0.7)}; invoke(t171244, NM(276), SITE(114503), t171245, uint32_t(3)); }); });
(void)({ const Value t171247 = P15_77508; ({ const Value t171248[] = {listed({listed({Value(x_77517), Value(38.0)}), listed({Value((x_77517 + 4.0)), Value((37.4 + (0.5 * std::sin(({ double t171249 = (num(time_77507) * 4.0); (t171249 + e_77516); })))))}), listed({Value(x_77517), Value(35.6)})}), ({ const Value t171250 = T5_77502; ({ const Value t171251[] = {({ Value t171252 = G.SHADE_2754; element(t171252, Jmod(e_77516, 6.0)); })}; invoke(t171250, NM(270), SITE(114504), t171251, uint32_t(1)); }); }), Value(false)}; invoke(t171247, NM(275), SITE(114505), t171248, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 86570
Value w12625(const Call& c) { (void)c;     Value __77626 = c[0]; Value e_77627 = c[1]; 
return listed({listed({Value(((-0.7) + (num(e_77627) * 0.175))), Value((1.6 - (num(e_77627) * 0.025)))}), listed({Value(((-0.7) + (num(e_77627) * 0.175))), Value((2.5 - (num(e_77627) * 0.025)))})});
}
// s2 88186
Value f12739(double x_78332, double y_78333, double lean5_78328) { 
return listed({Value((x_78332 + (y_78333 * lean5_78328))), Value(y_78333)});
}
// stadiumbowl 88251
Value w12743(const Call& c) { Globals& G = *now_; (void)c;     Value K_78366 = c[0]; Value i_78367 = c[1]; Value T5_78368 = c[2]; 
Value P15_78369 = ({ const Value t173534[] = {K_78366, i_78367, T5_78368}; call(G.PT3_2823, undefined, t173534, uint32_t(3)); }); const Value t173535 = T5_78368; needObject(t173535); Value r_78370 = get(t173535, NM(158), SITE(115953)); Value mat5_78371 = get(T5_78368, NM(270), SITE(115954)); double W9_78372 = 64.0; Value w_78373 = ({ const Value t173536[] = {listed({Value(232.0), Value(234.0), Value(232.0)})}; call(mat5_78371, undefined, t173536, uint32_t(1)); }); Value gl_78374 = ({ const Value t173537 = K_78366; ({ const Value t173538[] = {({ const Value t173539 = K_78366; ({ const Value t173540[] = {({ const Value t173541 = get(K_78366, NM(192), SITE(115955)); ({ const Value t173542[] = {listed({Value(84.0), Value(116.0), Value(134.0)})}; invoke(t173541, NM(297), SITE(115956), t173542, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.7 * num(get(get(K_78366, NM(192), SITE(115957)), NM(224), SITE(115958)))))}; invoke(t173539, NM(264), SITE(115959), t173540, uint32_t(3)); }); })}; invoke(t173537, NM(263), SITE(115960), t173538, uint32_t(1)); }); });
(void)({ const Value t173543 = P15_78369; ({ const Value t173544[] = {listed({listed({Value((-W9_78372)), Value(0.0)}), listed({Value(((-W9_78372) - 3.0)), Value(14.0)}), listed({Value(((-W9_78372) + 4.0)), Value(24.0), Value((-30.0)), Value(28.0)}), listed({Value(0.0), Value(31.0), Value(30.0), Value(28.0)}), listed({Value((W9_78372 - 4.0)), Value(24.0), Value((W9_78372 + 3.0)), Value(14.0)}), listed({Value(W9_78372), Value(0.0)})}), w_78373}; invoke(t173543, NM(513), SITE(115961), t173544, uint32_t(2)); }); });
(void)({ const Value t173545 = P15_78369; ({ const Value t173546[] = {listed({listed({Value(((-W9_78372) + 5.0)), Value(3.0)}), listed({Value(((-W9_78372) + 3.0)), Value(14.0)}), listed({Value(((-W9_78372) + 8.0)), Value(20.0), Value((-30.0)), Value(23.0)}), listed({Value(0.0), Value(25.6), Value(30.0), Value(23.0)}), listed({Value((W9_78372 - 8.0)), Value(20.0), Value((W9_78372 - 3.0)), Value(14.0)}), listed({Value((W9_78372 - 5.0)), Value(3.0)})}), gl_78374}; invoke(t173545, NM(513), SITE(115962), t173546, uint32_t(2)); }); });
(void)({ const Value t173547 = P15_78369; ({ const Value t173548[] = {({ const Value t173549 = global(NM(175), SITE(115963)); ({ const Value t173550[] = {made(SHAPE(12), {Value(23.0)}), Value(function(w12744, "", 2, {Value(W9_78372)}, 2))}; invoke(t173549, NM(131), SITE(115964), t173550, uint32_t(2)); }); }), w_78373, Value(Jmax(1.4, (1.0 * num(get(P15_78369, NM(265), SITE(115965))))))}; invoke(t173547, NM(276), SITE(115966), t173548, uint32_t(3)); }); });
(void)({ const Value t173551 = P15_78369; ({ const Value t173552[] = {Value((-26.0)), Value(8.0), Value(30.0), Value(12.0), ({ const Value t173553[] = {listed({Value(40.0), Value(44.0), Value(52.0)})}; call(mat5_78371, undefined, t173553, uint32_t(1)); })}; invoke(t173551, NM(113), SITE(115967), t173552, uint32_t(5)); }); });
Value on13_78375 = ({ Value t173555 = listed({listed({Value(206.0), Value(72.0), Value(96.0)}), listed({Value(70.0), Value(160.0), Value(190.0)}), listed({Value(236.0), Value(176.0), Value(80.0)})}); element(t173555, Jmod(std::floor(num(({ double t173554 = (num(get(K_78366, NM(154), SITE(115968))) / 6.0); add(Value(t173554), get(i_78367, NM(137), SITE(115969))); }))), 3.0)); });
(void)({ const Value t173556 = P15_78369; ({ const Value t173557[] = {Value((-25.4)), Value(8.6), Value(28.8), Value(10.8), ({ const Value t173558 = K_78366; ({ const Value t173559[] = {({ const Value t173560 = K_78366; ({ const Value t173561[] = {({ const Value t173562 = get(K_78366, NM(192), SITE(115970)); ({ const Value t173563[] = {on13_78375}; invoke(t173562, NM(297), SITE(115971), t173563, uint32_t(1)); }); }), on13_78375, get(get(K_78366, NM(192), SITE(115972)), NM(224), SITE(115973))}; invoke(t173560, NM(264), SITE(115974), t173561, uint32_t(3)); }); })}; invoke(t173558, NM(263), SITE(115975), t173559, uint32_t(1)); }); }), Value(false)}; invoke(t173556, NM(113), SITE(115976), t173557, uint32_t(6)); }); });
(void)({ const Value t173564 = P15_78369; ({ const Value t173565[] = {({ Value t173567 = listed({TX(8519), TX(8520), TX(8521)}); element(t173567, Jmod(std::floor(num(({ double t173566 = (num(get(K_78366, NM(154), SITE(115977))) / 6.0); add(Value(t173566), get(i_78367, NM(137), SITE(115978))); }))), 3.0)); }), Value((-11.0)), Value(12.4), Value(3.2), ({ const Value t173568 = K_78366; ({ const Value t173569[] = {G.WHITE17_2814, Value(0.95)}; invoke(t173568, NM(263), SITE(115979), t173569, uint32_t(2)); }); })}; invoke(t173564, NM(39), SITE(115980), t173565, uint32_t(5)); }); });
(void)({ const Value t173570[] = {K_78366, P15_78369, i_78367, Value(((-W9_78372) - 8.0)), Value((W9_78372 + 8.0)), mat5_78371}; call(G.quay2_2828, undefined, t173570, uint32_t(6)); });
(void)({ const Value t173571 = P15_78369; ({ const Value t173572[] = {Value(((-W9_78372) - 8.0)), Value(0.0), Value(((W9_78372 * 2.0) + 16.0)), Value(1.0), ({ const Value t173573[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_78371, undefined, t173573, uint32_t(1)); })}; invoke(t173571, NM(113), SITE(115981), t173572, uint32_t(5)); }); });
for (Walk t173574(listed({Value((-56.0)), Value((-38.0)), Value(30.0), Value(44.0), Value(58.0)})); t173574.next();) { Value x_78380 = t173574.now();
(void)({ double t173577 = (9.0 + (3.0 * num(({ const Value t173575[] = {add(x_78380, Value(90.0))}; call(r_78370, undefined, t173575, uint32_t(1)); })))); double t173578 = double(i32(num(add(get(i_78367, NM(137), SITE(115982)), x_78380))) & i32(1023.0)); f3061(K_78366, P15_78369, x_78380, Value(t173577), Value(t173578), ({ const Value t173576[] = {G.LEAF2_2818}; call(mat5_78371, undefined, t173576, uint32_t(1)); }), TX(2124)); });
}
double n3_78376 = ((less(get(get(K_78366, NM(152), SITE(115983)), NM(153), SITE(115984)), Value(16.0), 1) && less(get(get(K_78366, NM(152), SITE(115985)), NM(153), SITE(115986)), Value(23.0), 0)) ? 16.0 : 5.0);
{ double e_78381 = 0.0;
for (; (e_78381 < n3_78376); (e_78381 = (e_78381 + 1.0))) {
{
Value X_78382 = ({ Value t173581 = get(i_78367, NM(78), SITE(115987)); add(t173581, Value(((num(({ const Value t173580[] = {Value((20.0 + e_78381))}; call(r_78370, undefined, t173580, uint32_t(1)); })) - 0.5) * 110.0))); }); double z_78383 = (num(get(i_78367, NM(139), SITE(115988))) - 1.0);
(void)({ const Value t173582 = get(K_78366, NM(160), SITE(115989)); invoke(t173582, NM(35), SITE(115990), nullptr, uint32_t(0)); });
(void)({ const Value t173583 = get(K_78366, NM(160), SITE(115991)); ({ const Value t173584[] = {Value(0.0), Value(({ double t173592 = ({ Value t173591 = ({ const Value t173585 = P15_78369; ({ const Value t173586[] = {Value(0.0)}; invoke(t173585, NM(271), SITE(115992), t173586, uint32_t(1)); }); }); (num(t173591) - num(({ const Value t173587 = K_78366; ({ const Value t173588[] = {({ const Value t173589 = get(K_78366, NM(79), SITE(115993)); ({ const Value t173590[] = {X_78382, Value(z_78383)}; invoke(t173589, NM(54), SITE(115994), t173590, uint32_t(2)); }); }), Value(z_78383)}; invoke(t173587, NM(324), SITE(115995), t173588, uint32_t(2)); }); }))); }); (t173592 + Jmod(e_78381, 3.0)); }))}; invoke(t173583, NM(201), SITE(115996), t173584, uint32_t(2)); }); });
(void)({ const Value t173593[] = {K_78366, X_78382, Value(z_78383), ({ Value t173594 = get(i_78367, NM(137), SITE(115997)); add(t173594, Value(e_78381)); }), Value((less(({ const Value t173595[] = {Value((40.0 + e_78381))}; call(r_78370, undefined, t173595, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(({ const Value t173596[] = {({ Value t173598 = get(K_78366, NM(154), SITE(115998)); add(t173598, Value((30.0 * num(({ const Value t173597[] = {Value((60.0 + e_78381))}; call(r_78370, undefined, t173597, uint32_t(1)); }))))); }), Value(1.1), Value(20.0)}; call(G.turn_2791, undefined, t173596, uint32_t(3)); }), 0.0)}; call(G.walk2_2764, undefined, t173593, uint32_t(6)); });
(void)({ const Value t173599 = get(K_78366, NM(160), SITE(115999)); invoke(t173599, NM(40), SITE(116000), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K_78366, NM(192), SITE(116001)), NM(224), SITE(116002)), Value(0.01), 1)) {
(void)({ const Value t173600[] = {K_78366, ({ const Value t173601 = P15_78369; ({ const Value t173602[] = {Value((-11.0))}; invoke(t173601, NM(114), SITE(116003), t173602, uint32_t(1)); }); }), ({ const Value t173603 = P15_78369; ({ const Value t173604[] = {Value(14.0)}; invoke(t173603, NM(271), SITE(116004), t173604, uint32_t(1)); }); }), Value((26.0 * num(get(P15_78369, NM(265), SITE(116005))))), on13_78375, Value((0.35 * num(get(get(K_78366, NM(192), SITE(116006)), NM(224), SITE(116007)))))}; call(G.glow3_2514, undefined, t173600, uint32_t(6)); });
}
return undefined;
}
// barnrow 88600
Value w12774(const Call& c) { Globals& G = *now_; (void)c;     Value K_78588 = c[0]; Value i_78589 = c[1]; Value T5_78590 = c[2]; 
Value P15_78591 = ({ const Value t174324[] = {K_78588, T5_78590}; call(G.P04_2822, undefined, t174324, uint32_t(2)); }); const Value t174325 = T5_78590; needObject(t174325); Value mat5_78592 = get(t174325, NM(270), SITE(116363)); Value r_78593 = get(t174325, NM(158), SITE(116364)); double k_78594 = Jmod(num(get(i_78589, NM(137), SITE(116365))), 3.0); Value wall5_78595 = ({ const Value t174326[] = {element(listed({listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(146.0), Value(152.0), Value(146.0)})}), k_78594)}; call(mat5_78592, undefined, t174326, uint32_t(1)); }); Value roof5_78596 = ({ const Value t174327[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(92.0), Value(96.0), Value(104.0)})}), k_78594)}; call(mat5_78592, undefined, t174327, uint32_t(1)); }); Value trim_78597 = ({ const Value t174328[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(240.0), Value(238.0), Value(230.0)})}), k_78594)}; call(mat5_78592, undefined, t174328, uint32_t(1)); });
(void)({ const Value t174329 = P15_78591; ({ const Value t174330[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(4.0), wall5_78595}; invoke(t174329, NM(113), SITE(116366), t174330, uint32_t(5)); }); });
(void)({ const Value t174331 = P15_78591; ({ const Value t174332[] = {listed({listed({Value((-33.4)), Value(3.8)}), listed({Value((-28.0)), Value(7.8)}), listed({Value(28.0), Value(7.8)}), listed({Value(33.4), Value(3.8)})}), roof5_78596}; invoke(t174331, NM(275), SITE(116367), t174332, uint32_t(2)); }); });
for (Walk t174333(listed({Value((-18.0)), Value(0.0), Value(18.0)})); t174333.next();) { Value x_78599 = t174333.now();
{
(void)({ const Value t174334 = P15_78591; ({ const Value t174335[] = {Value((num(x_78599) - 1.6)), Value(7.6), Value(3.2), Value(1.9), wall5_78595}; invoke(t174334, NM(113), SITE(116368), t174335, uint32_t(5)); }); });
(void)({ const Value t174336 = P15_78591; ({ const Value t174337[] = {listed({listed({listed({Value((num(x_78599) - 1.1)), Value(8.0)}), listed({add(x_78599, Value(1.1)), Value(8.0)})}), listed({listed({Value((num(x_78599) - 1.1)), Value(8.6)}), listed({add(x_78599, Value(1.1)), Value(8.6)})})}), trim_78597, Value(1.0)}; invoke(t174336, NM(276), SITE(116369), t174337, uint32_t(3)); }); });
(void)({ const Value t174338 = P15_78591; ({ const Value t174339[] = {listed({listed({Value((num(x_78599) - 2.1)), Value(9.4)}), listed({x_78599, Value(11.3)}), listed({add(x_78599, Value(2.1)), Value(9.4)})}), roof5_78596}; invoke(t174338, NM(275), SITE(116370), t174339, uint32_t(2)); }); });
}
}
(void)({ const Value t174340 = P15_78591; ({ const Value t174341[] = {listed({listed({listed({Value(0.0), Value(11.3)}), listed({Value(0.0), Value(12.8)})}), listed({listed({Value((-0.8)), Value(12.4)}), listed({Value(0.9), Value(12.4)})})}), ({ const Value t174342[] = {listed({Value(92.0), Value(92.0), Value(88.0)})}; call(mat5_78592, undefined, t174342, uint32_t(1)); }), Value(1.2)}; invoke(t174340, NM(276), SITE(116371), t174341, uint32_t(3)); }); });
(void)({ const Value t174343 = P15_78591; ({ const Value t174344[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.6), ({ const Value t174345 = K_78588; ({ const Value t174346[] = {({ const Value t174347 = K_78588; ({ const Value t174348[] = {({ const Value t174349 = get(K_78588, NM(192), SITE(116372)); ({ const Value t174350[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t174349, NM(297), SITE(116373), t174350, uint32_t(1)); }); }), G.WARM18_2815, Value((0.5 * num(get(get(K_78588, NM(192), SITE(116374)), NM(224), SITE(116375)))))}; invoke(t174347, NM(264), SITE(116376), t174348, uint32_t(3)); }); })}; invoke(t174345, NM(263), SITE(116377), t174346, uint32_t(1)); }); })}; invoke(t174343, NM(113), SITE(116378), t174344, uint32_t(5)); }); });
{ double e_78600 = 0.0;
for (; (e_78600 < 14.0); (e_78600 = (e_78600 + 1.0))) {
{
double x_78601 = ({ double t174352 = ((-30.6) + (e_78600 * 4.5)); (t174352 + ((e_78600 > 6.0) ? 1.4 : 0.0)); });
if ((std::fabs((x_78601 + 1.0)) < 4.0)) {
continue;
}
(void)({ const Value t174353 = P15_78591; ({ const Value t174354[] = {Value((x_78601 - 0.8)), Value(0.0), Value(1.8), Value(1.3), trim_78597}; invoke(t174353, NM(113), SITE(116379), t174354, uint32_t(5)); }); });
(void)({ const Value t174355 = P15_78591; ({ const Value t174356[] = {Value((x_78601 - 0.8)), Value(1.35), Value(1.8), Value(1.4), ({ const Value t174357[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; call(mat5_78592, undefined, t174357, uint32_t(1)); })}; invoke(t174355, NM(113), SITE(116380), t174356, uint32_t(5)); }); });
if (((less(({ const Value t174358[] = {Value(e_78600)}; call(r_78593, undefined, t174358, uint32_t(1)); }), Value(0.5), 0) && less(get(get(K_78588, NM(152), SITE(116381)), NM(153), SITE(116382)), Value(6.0), 1)) && less(get(get(K_78588, NM(152), SITE(116383)), NM(153), SITE(116384)), Value(20.0), 0))) {
{
Value n3_78602 = ({ const Value t174359[] = {({ Value t174361 = listed({listed({Value(122.0), Value(82.0), Value(54.0)}), listed({Value(62.0), Value(48.0), Value(40.0)}), listed({Value(176.0), Value(138.0), Value(92.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t174361, double(i32((num(({ const Value t174360[] = {Value((e_78600 + 20.0))}; call(r_78593, undefined, t174360, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_78592, undefined, t174359, uint32_t(1)); }); double d_78603 = (less(({ const Value t174362[] = {Value((e_78600 + 40.0))}; call(r_78593, undefined, t174362, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t174363 = P15_78591; ({ const Value t174364[] = {listed({listed({Value((x_78601 - (0.3 * d_78603))), Value(1.3)}), listed({Value((x_78601 - (0.1 * d_78603))), Value(2.3)}), listed({Value((x_78601 + (0.2 * d_78603))), Value(2.5)}), listed({Value((x_78601 + (0.8 * d_78603))), Value(1.9)}), listed({Value((x_78601 + (0.7 * d_78603))), Value(1.7)}), listed({Value((x_78601 + (0.3 * d_78603))), Value(1.8)}), listed({Value((x_78601 + (0.4 * d_78603))), Value(1.3)})}), n3_78602}; invoke(t174363, NM(275), SITE(116385), t174364, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t174365 = P15_78591; ({ const Value t174366[] = {Value((-33.4)), Value(3.5), Value(66.8), Value(0.3), trim_78597, Value(false)}; invoke(t174365, NM(113), SITE(116386), t174366, uint32_t(6)); }); });
(void)({ const Value t174367[] = {K_78588, P15_78591, ({ const Value t174368 = listed({Value((-26.0)), Value((-13.0)), Value(13.0), Value(26.0)}); ({ const Value t174369[] = {Value(function(w12775, "", 1, {}, 2))}; invoke(t174368, NM(16), SITE(116387), t174369, uint32_t(1)); }); }), G.WARM18_2815, Value(1.0), Value(3.0)}; call(G.lampRow_2569, undefined, t174367, uint32_t(6)); });
(void)({ Value t174371 = get(i_78589, NM(137), SITE(116388)); f3061(K_78588, P15_78591, Value((-42.0)), Value(13.0), t174371, ({ const Value t174370[] = {G.OAK_2819}; call(mat5_78592, undefined, t174370, uint32_t(1)); }), TX(2125)); });
(void)({ Value t174373 = add(get(i_78589, NM(137), SITE(116389)), Value(3.0)); f3061(K_78588, P15_78591, Value(43.0), Value(15.0), t174373, ({ const Value t174372[] = {G.OAK_2819}; call(mat5_78592, undefined, t174372, uint32_t(1)); }), TX(2125)); });
Value t2_78598 = ({ const Value t174374[] = {K_78588, ({ const Value t174375 = P15_78591; ({ const Value t174376[] = {Value(0.0)}; invoke(t174375, NM(114), SITE(116390), t174376, uint32_t(1)); }); }), ({ const Value t174377 = P15_78591; ({ const Value t174378[] = {Value((-0.1))}; invoke(t174377, NM(271), SITE(116391), t174378, uint32_t(1)); }); }), get(P15_78591, NM(265), SITE(116392)), get(P15_78591, NM(269), SITE(116393))}; call(G.pen5_2513, undefined, t174374, uint32_t(5)); });
{ double e_78605 = 0.0;
for (; (e_78605 < 4.0); (e_78605 = (e_78605 + 1.0))) {
(void)({ const Value t174380 = t2_78598; ({ const Value t174381[] = {Value((33.8 + (e_78605 * 1.4))), Value((double(i32(e_78605) & i32(1.0)) * 0.8)), Value(1.3), Value(0.8), ({ const Value t174382[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_78592, undefined, t174382, uint32_t(1)); })}; invoke(t174380, NM(113), SITE(116394), t174381, uint32_t(5)); }); });
} }
(void)({ const Value t174383 = K_78588; ({ const Value t174384[] = {add(get(i_78589, NM(78), SITE(116395)), Value(5.0)), Value((num(get(i_78589, NM(139), SITE(116396))) - 1.0)), ({ Obj* t174385 = object(3); copyInto(t174385, ({ const Value t174386 = K_78588; ({ const Value t174387[] = {get(i_78589, NM(137), SITE(116397))}; invoke(t174386, NM(379), SITE(116398), t174387, uint32_t(1)); }); })); t174385->put(NM(144), TX(951)); t174385->put(NM(145), Value(1.0)); Value{t174385}; })}; invoke(t174383, NM(157), SITE(116399), t174384, uint32_t(3)); }); });
(void)({ const Value t174388 = K_78588; ({ const Value t174389[] = {TX(1309), add(get(i_78589, NM(78), SITE(116400)), Value(9.0)), Value((num(get(i_78589, NM(139), SITE(116401))) - 1.6)), made(SHAPE(1684), {Value((-1.0)), Value(0.0), ({ Value t174390 = listed({TX(7568), TX(7569), TX(8435)}); element(t174390, Jmod(num(get(i_78589, NM(137), SITE(116402))), 3.0)); }), TX(897), get(K_78588, NM(154), SITE(116403))})}; invoke(t174388, NM(1087), SITE(116404), t174389, uint32_t(4)); }); });
return undefined;
}
// function 88815
Value w12799(const Call& c) { (void)c;     Value x_78770 = c[0]; 
return listed({listed({x_78770, Value(0.0)}), listed({x_78770, Value(f12796(x_78770))})});
}
// function 90634
Value w12968(const Call& c) { Globals& G = *now_; (void)c;     Value e_79551 = c[0]; 
return ({ const Value t177082 = ({ const Value t177081 = ({ const Value t177080[] = {e_79551}; call(G.night6_2898, undefined, t177080, uint32_t(1)); }); !truthy(t177081) ? t177081 : Value(less(get(e_79551, NM(359), SITE(117897)), Value(70.0), 1)); }); !truthy(t177082) ? t177082 : Value(less(get(e_79551, NM(359), SITE(117898)), Value(170.0), 0)); });
}
// function 90677
Value w12971(const Call& c) { (void)c;     Value e_79554 = c[0]; 
return Value(less(get(get(e_79554, NM(151), SITE(117901)), NM(134), SITE(117902)), Value(0.3), 0));
}
// swing 92094
Value w13113(const Call& c) { (void)c;     Value B13_80253 = c[0]; 
for (Walk t178378(listed({Value((-1.0)), Value(1.0)})); t178378.next();) { Value s2_80254 = t178378.now();
{
(void)({ const Value t178379 = B13_80253; ({ const Value t178380[] = {listed({listed({Value(((num(s2_80254) * 2.3) - 0.7)), Value(0.0)}), listed({Value((num(s2_80254) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t178379, NM(49), SITE(118573), t178380, uint32_t(3)); }); });
(void)({ const Value t178381 = B13_80253; ({ const Value t178382[] = {listed({listed({Value(((num(s2_80254) * 2.3) + 0.7)), Value(0.0)}), listed({Value((num(s2_80254) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t178381, NM(49), SITE(118574), t178382, uint32_t(3)); }); });
}
}
(void)({ const Value t178383 = B13_80253; ({ const Value t178384[] = {listed({listed({Value((-2.3)), Value(4.2)}), listed({Value(2.3), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t178383, NM(49), SITE(118575), t178384, uint32_t(3)); }); });
return undefined;
}
// function 92669
Value w13183(const Call& c) { (void)c;   const Value h4_80521 = c.fn->held_()[0]; const Value w_80520 = c.fn->held_()[1];   

return made(SHAPE(1929), {h4_80521, add(TX(850), get(h4_80521, NM(137), SITE(119005))), get(h4_80521, NM(137), SITE(119006)), get(h4_80521, NM(57), SITE(119007)), Value(true), f13184(0.0, h4_80521), f13184(1.0, h4_80521), Value(function(w13186, "ground", 1, {w_80520, h4_80521}, 2)), Value(function(w13187, "roof", 2, {h4_80521, w_80520}, 2)), Value(function(w13188, "top", 1, {h4_80521}, 2)), Value(function(w13189, "may", 2, {h4_80521, w_80520}, 2))});
}
// PLAY 93099
Value w13209(const Call& c) { (void)c;     Value B13_80577 = c[0]; 
(void)({ const Value t179132 = B13_80577; ({ const Value t179133[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)}), listed({Value(1.2), Value(2.2)}), listed({Value(1.8), Value(0.0)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.12)}; invoke(t179132, NM(49), SITE(119080), t179133, uint32_t(3)); }); });
(void)({ const Value t179134 = B13_80577; ({ const Value t179135[] = {listed({listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.2)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t179134, NM(49), SITE(119081), t179135, uint32_t(4)); }); });
(void)({ const Value t179136 = B13_80577; ({ const Value t179137[] = {listed({listed({Value((-0.5)), Value(2.2)}), listed({Value((-0.5)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t179136, NM(49), SITE(119082), t179137, uint32_t(4)); }); });
(void)({ const Value t179138 = B13_80577; ({ const Value t179139[] = {Value((-1.3)), Value(0.55), Value(0.9), Value(0.08), listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t179138, NM(113), SITE(119083), t179139, uint32_t(5)); }); });
(void)({ const Value t179140 = B13_80577; ({ const Value t179141[] = {listed({listed({Value(1.2), Value(2.2)}), listed({Value(3.4), Value(0.3)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.3)}; invoke(t179140, NM(49), SITE(119084), t179141, uint32_t(3)); }); });
return undefined;
}
// height 95431
Value w13295(const Call& c) { (void)c;      
return Value(0.0);
}
// picnic 95830
Value w13329(const Call& c) { Globals& G = *now_; (void)c;     Value K_81085 = c[0]; Value q2_81086 = c[1]; Value T5_81087 = c[2]; 
Value P15_81088 = ({ const Value t180405[] = {K_81085, T5_81087}; call(G.small8_3177, undefined, t180405, uint32_t(2)); }); Value f3_81089 = get(T5_81087, NM(182), SITE(119850));
(void)({ const Value t180406 = P15_81088; ({ const Value t180407[] = {listed({listed({Value((-2.6)), Value(0.02)}), listed({Value(2.6), Value(0.02)}), listed({Value(2.2), Value(0.16)}), listed({Value((-2.2)), Value(0.16)})}), ({ const Value t180408[] = {listed({Value(176.0), Value(82.0), Value(66.0)})}; call(f3_81089, undefined, t180408, uint32_t(1)); })}; invoke(t180406, NM(275), SITE(119851), t180407, uint32_t(2)); }); });
(void)({ const Value t180409 = P15_81088; ({ const Value t180410[] = {Value((-0.4)), Value(0.05), Value(0.8), Value(0.5), ({ const Value t180411[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(f3_81089, undefined, t180411, uint32_t(1)); })}; invoke(t180409, NM(113), SITE(119852), t180410, uint32_t(5)); }); });
for (Walk t180412(listed({listed({Value((-1.6)), Value(0.0)}), listed({Value(1.1), Value(2.0)})})); t180412.next();) { const Value t180413 = listOf(t180412.now()); Value x_81090 = element(t180413, 0.0); Value b_81091 = element(t180413, 1.0);
{
(void)({ const Value t180414 = P15_81088; ({ const Value t180415[] = {listed({listed({listed({Value((num(x_81090) - 0.4)), Value(0.0)}), listed({add(x_81090, Value(0.3)), Value(0.5)})}), listed({listed({add(x_81090, Value(0.4)), Value(0.0)}), listed({Value((num(x_81090) - 0.3)), Value(0.5)}), listed({Value((num(x_81090) - 0.5)), Value(1.1)})}), listed({listed({Value((num(x_81090) - 0.3)), Value(0.5)}), listed({add(x_81090, Value(0.3)), Value(0.5)})})}), null, Value(1.2)}; invoke(t180414, NM(276), SITE(119853), t180415, uint32_t(3)); }); });
(void)({ const Value t180416[] = {K_81085, add(get(q2_81086, NM(78), SITE(119854)), x_81090), Value((num(get(q2_81086, NM(139), SITE(119855))) - 0.1)), made(SHAPE(1943), {Value(1.0), TX(1197), Value(0.0), element(G.HUE2_3185, b_81091)})}; call(G.who_3186, undefined, t180416, uint32_t(4)); });
}
}
return undefined;
}
// rock 96019
Value w13341(const Call& c) { Globals& G = *now_; (void)c;     Value K_81164 = c[0]; Value i_81165 = c[1]; Value B13_81166 = c[2]; Value T5_81167 = c[3]; Value P15_81168 = c[4]; Value mat5_81169 = c[5]; 
(void)(K_81164 = ({ Obj* t180662 = object(2); copyInto(t180662, K_81164); t180662->put(NM(192), ({ const Value t180663[] = {get(K_81164, NM(192), SITE(119979)), Value(0.8)}; call(G.bright2_3140, undefined, t180663, uint32_t(2)); })); Value{t180662}; }));
const Value t180664 = K_81164; needObject(t180664); Value L3_81170 = get(t180664, NM(192), SITE(119980)); Value c2_81171 = get(t180664, NM(160), SITE(119981)); Value sd_81172 = ({ const Value t180665 = get(i_81165, NM(137), SITE(119982)); truthy(t180665) ? t180665 : Value(1.0); }); Value ROCK4_81173 = listed({Value(92.0), Value(86.0), Value(84.0)});
{ double e_81174 = (-13.0);
for (; (e_81174 <= 13.0); (e_81174 = (e_81174 + 1.0))) {
{
double x_81175 = ({ double t180668 = (e_81174 * 1.45); (t180668 + (0.3 * num(({ const Value t180667[] = {sd_81172, Value(e_81174), Value(1.0)}; call(G.hash_260, undefined, t180667, uint32_t(3)); })))); }); double w_81176 = 1.5; double h4_81177 = ({ double t180670 = (6.4 + (2.4 * num(({ const Value t180669[] = {sd_81172, Value(e_81174)}; call(G.hash_260, undefined, t180669, uint32_t(2)); })))); (t180670 + (2.2 * (1.0 - (std::fabs(e_81174) / 14.0)))); }); double v_81178 = (0.82 + (0.3 * num(({ const Value t180671[] = {sd_81172, Value(e_81174), Value(2.0)}; call(G.hash_260, undefined, t180671, uint32_t(3)); }))));
(void)({ const Value t180672 = P15_81168; ({ const Value t180673[] = {listed({listed({Value((x_81175 - (w_81176 / 2.0))), Value(0.0)}), listed({Value((x_81175 - (w_81176 / 2.0))), Value((h4_81177 - 0.3))}), listed({Value((x_81175 - 0.2)), Value(h4_81177)}), listed({Value((x_81175 + (w_81176 / 2.0))), Value((h4_81177 - 0.24))}), listed({Value((x_81175 + (w_81176 / 2.0))), Value(0.0)})}), ({ const Value t180674[] = {({ const Value t180675 = ROCK4_81173; ({ const Value t180676[] = {Value(function(w13342, "", 1, {Value(v_81178)}, 2))}; invoke(t180675, NM(16), SITE(119983), t180676, uint32_t(1)); }); })}; call(mat5_81169, undefined, t180674, uint32_t(1)); })}; invoke(t180672, NM(275), SITE(119984), t180673, uint32_t(2)); }); });
(void)({ const Value t180677 = P15_81168; ({ const Value t180678[] = {listed({listed({listed({Value((x_81175 + 0.22)), Value(0.0)}), listed({Value((x_81175 + 0.22)), Value((h4_81177 - 0.1))})})}), null, Value(0.4)}; invoke(t180677, NM(276), SITE(119985), t180678, uint32_t(3)); }); });
}
} }
(void)({ const Value t180679[] = {K_81164, P15_81168, Value((-17.0)), Value(17.0), Value(7.8), Value(0.55), sd_81172, mat5_81169, Value(40.0)}; call(G.leaves2_3146, undefined, t180679, uint32_t(9)); });
for (Walk t180680(listed({Value((-15.0)), Value((-11.4)), Value(11.6), Value(14.8)})); t180680.next();) { Value x_81180 = t180680.now();
(void)({ const Value t180681[] = {K_81164, P15_81168, x_81180, Value(7.6), Value((2.0 + (3.0 * num(({ const Value t180682[] = {sd_81172, Value(double(i32(num(x_81180)) | i32(0.0))), Value(5.0)}; call(G.hash_260, undefined, t180682, uint32_t(3)); }))))), add(add(sd_81172, Value(double(i32(num(x_81180)) | i32(0.0)))), Value(40.0)), mat5_81169}; call(G.vine_3147, undefined, t180681, uint32_t(7)); });
}
(void)({ const Value t180683 = P15_81168; ({ const Value t180684[] = {Value((-9.4)), Value(0.0), Value(19.2), Value(4.7), ({ const Value t180685[] = {listed({Value(70.0), Value(66.0), Value(66.0)})}; call(mat5_81169, undefined, t180685, uint32_t(1)); })}; invoke(t180683, NM(113), SITE(119986), t180684, uint32_t(5)); }); });
(void)({ const Value t180686 = P15_81168; ({ const Value t180687[] = {Value((-9.4)), Value(3.35), Value(19.2), Value(1.35), ({ const Value t180688[] = {listed({Value(54.0), Value(58.0), Value(62.0)})}; call(mat5_81169, undefined, t180688, uint32_t(1)); })}; invoke(t180686, NM(113), SITE(119987), t180687, uint32_t(5)); }); });
(void)({ const Value t180689 = T5_81167; ({ const Value t180690[] = {B13_81166}; invoke(t180689, NM(446), SITE(119988), t180690, uint32_t(1)); }); });
(void)({ const Value t180691 = P15_81168; ({ const Value t180692[] = {Value((-9.8)), Value(4.6), Value(20.0), Value(0.32), ({ const Value t180693[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_81169, undefined, t180693, uint32_t(1)); })}; invoke(t180691, NM(113), SITE(119989), t180692, uint32_t(5)); }); });
(void)({ const Value t180698 = ({ const Value t180694 = K_81164; ({ const Value t180695[] = {({ const Value t180696 = get(T5_81167, NM(1011), SITE(119990)); ({ const Value t180697[] = {Value(function(w13343, "", 1, {}, 2))}; invoke(t180696, NM(16), SITE(119991), t180697, uint32_t(1)); }); }), Value(0.85)}; invoke(t180694, NM(263), SITE(119992), t180695, uint32_t(2)); }); }); set(c2_81171, NM(27), t180698, SITE(119993)); t180698; });
(void)({ const Value t180699 = c2_81171; ({ const Value t180700[] = {({ const Value t180701 = P15_81168; ({ const Value t180702[] = {Value((-9.4))}; invoke(t180701, NM(114), SITE(119994), t180702, uint32_t(1)); }); }), ({ const Value t180703 = P15_81168; ({ const Value t180704[] = {Value(3.4)}; invoke(t180703, NM(271), SITE(119995), t180704, uint32_t(1)); }); }), Value((19.2 * num(get(P15_81168, NM(265), SITE(119996))))), Value(Jmax(1.2, (0.07 * num(get(P15_81168, NM(265), SITE(119997))))))}; invoke(t180699, NM(46), SITE(119998), t180700, uint32_t(4)); }); });
(void)({ const Value t180705[] = {K_81164, ({ const Value t180706 = P15_81168; ({ const Value t180707[] = {Value(0.0)}; invoke(t180706, NM(114), SITE(119999), t180707, uint32_t(1)); }); }), ({ const Value t180708 = P15_81168; ({ const Value t180709[] = {Value(3.3)}; invoke(t180708, NM(271), SITE(120000), t180709, uint32_t(1)); }); }), Value((7.0 * num(get(P15_81168, NM(265), SITE(120001))))), get(T5_81167, NM(1011), SITE(120002)), Value(0.12)}; call(G.glow3_2514, undefined, t180705, uint32_t(6)); });
(void)({ const Value t180710[] = {K_81164, P15_81168, ({ const Value t180711[] = {i_81165, get(G.NAMES8_3143, NM(365), SITE(120003))}; call(G.pickOf2_3142, undefined, t180711, uint32_t(2)); }), Value((-4.6)), Value(3.72), Value(0.82), ({ const Value t180712[] = {i_81165, listed({G.AMBER2_3135, G.ROSE2_3137, G.CYAN_3134}), Value(2.0)}; call(G.pickOf2_3142, undefined, t180712, uint32_t(3)); }), Value(1.0)}; call(G.neonText2_2516, undefined, t180710, uint32_t(8)); });
(void)({ const Value t180713[] = {K_81164, P15_81168, TX(8719), Value(6.0), Value(3.8), Value(0.5), G.MINT_3136}; call(G.neonText2_2516, undefined, t180713, uint32_t(7)); });
(void)({ const Value t180714 = P15_81168; ({ const Value t180715[] = {listed({listed({listed({Value((-17.4)), Value(5.3)}), listed({Value((-9.9)), Value(5.3)})}), listed({listed({Value(10.3), Value(5.5)}), listed({Value(17.6), Value(5.5)})})}), ({ const Value t180716[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_81169, undefined, t180716, uint32_t(1)); }), Value((0.16 * num(get(P15_81168, NM(265), SITE(120004)))))}; invoke(t180714, NM(276), SITE(120005), t180715, uint32_t(3)); }); });
(void)({ const Value t180717 = P15_81168; ({ const Value t180718[] = {listed({listed({listed({Value((-17.4)), Value(4.8)}), listed({Value((-9.9)), Value(4.8)})})}), ({ const Value t180719[] = {listed({Value(120.0), Value(130.0), Value(136.0)})}; call(mat5_81169, undefined, t180719, uint32_t(1)); }), Value((0.1 * num(get(P15_81168, NM(265), SITE(120006)))))}; invoke(t180717, NM(276), SITE(120007), t180718, uint32_t(3)); }); });
{
double x_81182 = (-13.2);
{ double e_81183 = 0.0;
for (; (e_81183 < 3.0); (e_81183 = (e_81183 + 1.0))) {
{
Value u_81184 = ({ Value t180721 = get(K_81164, NM(154), SITE(120008)); f61(t180721, 0.55, e_81183, Value(3.0), undefined); });
(void)({ const Value t180724 = ({ const Value t180722 = K_81164; ({ const Value t180723[] = {listed({Value(206.0), Value(230.0), Value(236.0)}), Value((0.5 * (1.0 - num(u_81184))))}; invoke(t180722, NM(263), SITE(120009), t180723, uint32_t(2)); }); }); set(c2_81171, NM(27), t180724, SITE(120010)); t180724; });
(void)({ const Value t180725 = c2_81171; ({ const Value t180726[] = {({ const Value t180727 = P15_81168; ({ const Value t180728[] = {Value(((x_81182 - 0.1) + (e_81183 * 0.1)))}; invoke(t180727, NM(114), SITE(120011), t180728, uint32_t(1)); }); }), ({ const Value t180729 = P15_81168; ({ const Value t180730[] = {Value((4.0 - (3.4 * num(u_81184))))}; invoke(t180729, NM(271), SITE(120012), t180730, uint32_t(1)); }); }), Value(Jmax(1.0, (0.05 * num(get(P15_81168, NM(265), SITE(120013)))))), Value((0.7 * num(get(P15_81168, NM(265), SITE(120014)))))}; invoke(t180725, NM(46), SITE(120015), t180726, uint32_t(4)); }); });
}
} }
(void)({ const Value t180733 = ({ const Value t180731 = K_81164; ({ const Value t180732[] = {listed({Value(196.0), Value(224.0), Value(232.0)}), Value(0.22)}; invoke(t180731, NM(263), SITE(120016), t180732, uint32_t(2)); }); }); set(c2_81171, NM(27), t180733, SITE(120017)); t180733; });
(void)({ const Value t180734 = c2_81171; ({ const Value t180735[] = {({ const Value t180736 = P15_81168; ({ const Value t180737[] = {Value((x_81182 - 0.22))}; invoke(t180736, NM(114), SITE(120018), t180737, uint32_t(1)); }); }), ({ const Value t180738 = P15_81168; ({ const Value t180739[] = {Value(4.1)}; invoke(t180738, NM(271), SITE(120019), t180739, uint32_t(1)); }); }), Value((0.44 * num(get(P15_81168, NM(265), SITE(120020))))), Value((3.5 * num(get(P15_81168, NM(265), SITE(120021)))))}; invoke(t180734, NM(46), SITE(120022), t180735, uint32_t(4)); }); });
(void)({ const Value t180740 = P15_81168; ({ const Value t180741[] = {Value((x_81182 - 1.3)), Value(0.0), Value(2.6), Value(0.6), ({ const Value t180742[] = {listed({Value(120.0), Value(114.0), Value(110.0)})}; call(mat5_81169, undefined, t180742, uint32_t(1)); })}; invoke(t180740, NM(113), SITE(120023), t180741, uint32_t(5)); }); });
(void)({ const Value t180743 = P15_81168; ({ const Value t180744[] = {Value((x_81182 - 1.15)), Value(0.5), Value(2.3), Value(0.1), ({ const Value t180745 = K_81164; ({ const Value t180746[] = {({ const Value t180747 = K_81164; ({ const Value t180748[] = {({ const Value t180749 = T5_81167; ({ const Value t180750[] = {listed({Value(70.0), Value(120.0), Value(130.0)})}; invoke(t180749, NM(794), SITE(120024), t180750, uint32_t(1)); }); }), listed({Value(150.0), Value(220.0), Value(220.0)}), Value((0.4 * num(get(L3_81170, NM(224), SITE(120025)))))}; invoke(t180747, NM(264), SITE(120026), t180748, uint32_t(3)); }); })}; invoke(t180745, NM(263), SITE(120027), t180746, uint32_t(1)); }); }), Value(false)}; invoke(t180743, NM(113), SITE(120028), t180744, uint32_t(6)); }); });
(void)({ const Value t180751[] = {K_81164, P15_81168, Value((x_81182 - 2.4)), Value((x_81182 - 1.3)), Value(0.1), Value(0.6), sd_81172, mat5_81169, Value(5.0)}; call(G.leaves2_3146, undefined, t180751, uint32_t(9)); });
(void)({ const Value t180752[] = {K_81164, P15_81168, Value((x_81182 + 1.4)), Value((x_81182 + 2.2)), Value(0.1), Value(0.5), add(sd_81172, Value(1.0)), mat5_81169, Value(4.0)}; call(G.leaves2_3146, undefined, t180752, uint32_t(9)); });
}
(void)({ const Value t180753 = P15_81168; ({ const Value t180754[] = {Value(11.4), Value(0.0), Value(3.4), Value(4.0), ({ const Value t180755[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_81169, undefined, t180755, uint32_t(1)); })}; invoke(t180753, NM(113), SITE(120029), t180754, uint32_t(5)); }); });
{ double e_81185 = 1.0;
for (; (e_81185 < 7.0); (e_81185 = (e_81185 + 1.0))) {
(void)({ const Value t180757 = P15_81168; ({ const Value t180758[] = {listed({listed({listed({Value(11.4), Value((e_81185 * 0.56))}), listed({Value(14.8), Value((e_81185 * 0.56))})})}), null, Value(0.6)}; invoke(t180757, NM(276), SITE(120030), t180758, uint32_t(3)); }); });
} }
(void)({ const Value t180759 = P15_81168; ({ const Value t180760[] = {Value(11.4), Value(4.0), Value(3.4), Value(0.3), ({ const Value t180761[] = {listed({Value(214.0), Value(176.0), Value(84.0)})}; call(mat5_81169, undefined, t180761, uint32_t(1)); })}; invoke(t180759, NM(113), SITE(120031), t180760, uint32_t(5)); }); });
(void)({ const Value t180762 = P15_81168; ({ const Value t180763[] = {TX(8720), Value(13.1), Value(4.5), Value(0.5), ({ const Value t180764 = K_81164; ({ const Value t180765[] = {listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t180764, NM(263), SITE(120032), t180765, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t180762, NM(39), SITE(120033), t180763, uint32_t(7)); }); });
(void)({ const Value t180766[] = {K_81164, P15_81168, listed({listed({Value((-9.0)), Value(4.78)}), listed({Value((-3.0)), Value(4.78)}), listed({Value(3.0), Value(4.78)}), listed({Value(9.0), Value(4.78)}), listed({Value(13.1), Value(5.2)}), listed({Value((-13.2)), Value(5.0)})}), G.WARM21_3132, Value(1.0), Value(1.8)}; call(G.lampRow_2569, undefined, t180766, uint32_t(6)); });
return undefined;
}
// tone_ 96417
Value w13374(const Call& c) { (void)c;     Value K_81353 = c[0]; 
return Value(function(w13375, "", 1, {K_81353}, 2));
}
// ginkgo 97681
Value w13471(const Call& c) { Globals& G = *now_; (void)c;     Value d_81853 = c[0]; 
return ({ const Value t182368[] = {d_81853, Value(310.0), Value(330.0), Value(338.0), Value(347.0)}; call(G.span4_3234, undefined, t182368, uint32_t(5)); });
}
// twigs 97953
Value w13517(const Call& c) { (void)c;     Value wide4_82121 = c[0]; Value low9_82122 = c[1]; Value rise_82123 = c[2]; 
return Value(function(w13518, "", 1, {rise_82123, wide4_82121, low9_82122}, 2));
}
// mirror6 98922
Value w13572(const Call& c) { (void)c;     Value K_82438 = c[0]; Value x_82439 = c[1]; Value y_82440 = c[2]; Value w_82441 = c[3]; Value h4_82442 = c[4]; Value q2_82443 = c[5]; Value a2_82444 = c[6]; 
if (less(a2_82444, Value(0.02), 0)) {
return undefined;
}
const Value t183367 = K_82438; needObject(t183367); Value c2_82445 = get(t183367, NM(160), SITE(121453)); Value g_82446 = ({ const Value t183368 = c2_82445; ({ const Value t183369[] = {Value(0.0), y_82440, Value(0.0), add(y_82440, h4_82442)}; invoke(t183368, NM(295), SITE(121454), t183369, uint32_t(4)); }); });
(void)({ const Value t183370 = g_82446; ({ const Value t183371[] = {Value(0.0), ({ const Value t183372 = K_82438; ({ const Value t183373[] = {q2_82443, a2_82444}; invoke(t183372, NM(263), SITE(121455), t183373, uint32_t(2)); }); })}; invoke(t183370, NM(45), SITE(121456), t183371, uint32_t(2)); }); });
(void)({ const Value t183374 = g_82446; ({ const Value t183375[] = {Value(1.0), ({ const Value t183376 = K_82438; ({ const Value t183377[] = {q2_82443, Value(0.0)}; invoke(t183376, NM(263), SITE(121457), t183377, uint32_t(2)); }); })}; invoke(t183374, NM(45), SITE(121458), t183375, uint32_t(2)); }); });
(void)({ const Value t183378 = g_82446; set(c2_82445, NM(27), t183378, SITE(121459)); t183378; });
(void)({ const Value t183379 = c2_82445; ({ const Value t183380[] = {Value((num(x_82439) - (num(w_82441) / 2.0))), y_82440, w_82441, h4_82442}; invoke(t183379, NM(46), SITE(121460), t183380, uint32_t(4)); }); });
return undefined;
}
// function 99246
Value w13588(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82482 = c.fn->held_()[0]; const Value P15_82483 = c.fn->held_()[1]; const Value G17_82486 = c.fn->held_()[2]; const double n3_82489 = num(c.fn->held_()[3]); const Value X_82487 = c.fn->held_()[4];   
return ({ const Value t183421[] = {K_82482, P15_82483, Value((num(G17_82486) * 0.5)), Value((num(G17_82486) * 0.5)), Value((n3_82489 + 1.0)), X_82487}; call(G.townhouse2_3327, undefined, t183421, uint32_t(6)); });
}
// greenhouses 100890
Value w13639(const Call& c) { Globals& G = *now_; (void)c;     Value K_82807 = c[0]; Value i_82808 = c[1]; Value T5_82809 = c[2]; 
Value P15_82810 = ({ const Value t184077[] = {K_82807, T5_82809}; call(G.at7_3349, undefined, t184077, uint32_t(2)); }); Value f3_82811 = ({ const Value t184078[] = {K_82807}; call(G.near6_2510, undefined, t184078, uint32_t(1)); }); double n3_82812 = (4.0 + double(i32((num(({ const Value t184079 = T5_82809; ({ const Value t184080[] = {Value(1.0)}; invoke(t184079, NM(158), SITE(121812), t184080, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double e_82813 = 0.0;
for (; (e_82813 < n3_82812); (e_82813 = (e_82813 + 1.0))) {
{
double a2_82814 = ((e_82813 - (n3_82812 / 2.0)) * 7.4); double on13_82815 = ({ Value t184085 = ({ const Value t184082[] = {K_82807}; call(G.eve3_3242, undefined, t184082, uint32_t(1)); }); (num(t184085) * (less(({ const Value t184083 = T5_82809; ({ const Value t184084[] = {Value((10.0 + e_82813))}; invoke(t184083, NM(158), SITE(121813), t184084, uint32_t(1)); }); }), Value(0.4), 0) ? 0.8 : 0.0)); });
(void)({ const Value t184086 = P15_82810; ({ const Value t184087[] = {listed({listed({Value(a2_82814), Value(0.0)}), listed({Value(a2_82814), Value(2.0), Value((a2_82814 + 0.8)), Value(2.8)}), listed({Value((a2_82814 + 3.3)), Value(4.6), Value((a2_82814 + 5.8)), Value(2.8)}), listed({Value((a2_82814 + 6.6)), Value(2.0), Value((a2_82814 + 6.6)), Value(0.0)})}), ({ const Value t184088 = K_82807; ({ const Value t184089[] = {({ const Value t184090 = K_82807; ({ const Value t184091[] = {({ const Value t184092 = K_82807; ({ const Value t184093[] = {({ const Value t184094 = get(K_82807, NM(192), SITE(121814)); ({ const Value t184095[] = {listed({Value(206.0), Value(216.0), Value(214.0)})}; invoke(t184094, NM(297), SITE(121815), t184095, uint32_t(1)); }); }), get(get(K_82807, NM(192), SITE(121816)), NM(303), SITE(121817)), Value(0.3)}; invoke(t184092, NM(264), SITE(121818), t184093, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(on13_82815)}; invoke(t184090, NM(264), SITE(121819), t184091, uint32_t(3)); }); }), Value(0.92)}; invoke(t184088, NM(263), SITE(121820), t184089, uint32_t(2)); }); })}; invoke(t184086, NM(513), SITE(121821), t184087, uint32_t(2)); }); });
(void)({ const Value t184096 = P15_82810; ({ const Value t184097[] = {listed({listed({listed({Value((a2_82814 + 3.3)), Value(0.0)}), listed({Value((a2_82814 + 3.3)), Value(3.7)})}), listed({listed({Value((a2_82814 + 0.4)), Value(2.0)}), listed({Value((a2_82814 + 6.2)), Value(2.0)})})}), ({ const Value t184098[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(f3_82811, undefined, t184098, uint32_t(1)); }), Value(0.8)}; invoke(t184096, NM(276), SITE(121822), t184097, uint32_t(3)); }); });
(void)({ const Value t184099 = P15_82810; ({ const Value t184100[] = {Value((a2_82814 + 2.3)), Value(0.0), Value(2.0), Value(2.0), ({ const Value t184101[] = {listed({Value(188.0), Value(198.0), Value(196.0)})}; call(f3_82811, undefined, t184101, uint32_t(1)); })}; invoke(t184099, NM(113), SITE(121823), t184100, uint32_t(5)); }); });
}
} }
(void)f3741(K_82807, P15_82810, (((-n3_82812) * 3.7) - 2.0), 2.8, listed({Value(226.0), Value(62.0), Value(70.0)}), TX(8758), undefined);
(void)f3741(K_82807, P15_82810, (((-n3_82812) * 3.7) - 3.4), 2.8, listed({Value(250.0), Value(246.0), Value(236.0)}), TX(8759), undefined);
return undefined;
}
// policebox 102416
Value w13791(const Call& c) { Globals& G = *now_; (void)c;     Value K_83865 = c[0]; Value q2_83866 = c[1]; Value T5_83867 = c[2]; 
Value P15_83868 = ({ const Value t187136[] = {K_83865, T5_83867}; call(G.at8_3388, undefined, t187136, uint32_t(2)); }); Value f3_83869 = ({ const Value t187137[] = {K_83865}; call(G.near6_2510, undefined, t187137, uint32_t(1)); }); const Value t187138 = K_83865; needObject(t187138); Value L3_83870 = get(t187138, NM(192), SITE(123448));
(void)({ const Value t187139 = T5_83867; ({ const Value t187140[] = {get(T5_83867, NM(7), SITE(123449)), get(T5_83867, NM(8), SITE(123450)), Value(2.2)}; invoke(t187139, NM(341), SITE(123451), t187140, uint32_t(3)); }); });
(void)({ const Value t187141 = P15_83868; ({ const Value t187142[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t187143[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; call(f3_83869, undefined, t187143, uint32_t(1)); })}; invoke(t187141, NM(113), SITE(123452), t187142, uint32_t(5)); }); });
(void)({ const Value t187144 = P15_83868; ({ const Value t187145[] = {Value((-0.4)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t187146 = K_83865; ({ const Value t187147[] = {({ const Value t187148 = K_83865; ({ const Value t187149[] = {({ const Value t187150 = L3_83870; ({ const Value t187151[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t187150, NM(297), SITE(123453), t187151, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t187152[] = {K_83865}; call(G.eve3_3242, undefined, t187152, uint32_t(1)); })))))}; invoke(t187148, NM(264), SITE(123454), t187149, uint32_t(3)); }); })}; invoke(t187146, NM(263), SITE(123455), t187147, uint32_t(1)); }); })}; invoke(t187144, NM(113), SITE(123456), t187145, uint32_t(5)); }); });
(void)({ const Value t187153 = P15_83868; ({ const Value t187154[] = {Value(1.0), Value(1.0), Value(0.8), Value(1.0), ({ const Value t187155 = K_83865; ({ const Value t187156[] = {({ const Value t187157 = K_83865; ({ const Value t187158[] = {({ const Value t187159 = L3_83870; ({ const Value t187160[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t187159, NM(297), SITE(123457), t187160, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t187161[] = {K_83865}; call(G.eve3_3242, undefined, t187161, uint32_t(1)); })))))}; invoke(t187157, NM(264), SITE(123458), t187158, uint32_t(3)); }); })}; invoke(t187155, NM(263), SITE(123459), t187156, uint32_t(1)); }); })}; invoke(t187153, NM(113), SITE(123460), t187154, uint32_t(5)); }); });
(void)({ const Value t187162 = P15_83868; ({ const Value t187163[] = {Value((-2.2)), Value(2.95), Value(4.4), Value(0.3), ({ const Value t187164[] = {listed({Value(110.0), Value(114.0), Value(118.0)})}; call(f3_83869, undefined, t187164, uint32_t(1)); })}; invoke(t187162, NM(113), SITE(123461), t187163, uint32_t(5)); }); });
(void)({ const Value t187165 = P15_83868; ({ const Value t187166[] = {Value((-1.9)), Value(2.3), Value(1.4), Value(0.5), ({ const Value t187167[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_83869, undefined, t187167, uint32_t(1)); })}; invoke(t187165, NM(113), SITE(123462), t187166, uint32_t(5)); }); });
(void)({ const Value t187168 = P15_83868; ({ const Value t187169[] = {TX(8840), Value((-1.2)), Value(2.42), Value(0.34), ({ const Value t187170[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; call(f3_83869, undefined, t187170, uint32_t(1)); })}; invoke(t187168, NM(39), SITE(123463), t187169, uint32_t(5)); }); });
(void)({ const Value t187171 = P15_83868; ({ const Value t187172[] = {TX(8841), Value((-1.2)), Value(1.9), Value(0.2), ({ const Value t187173[] = {listed({Value(60.0), Value(64.0), Value(76.0)})}; call(f3_83869, undefined, t187173, uint32_t(1)); })}; invoke(t187171, NM(39), SITE(123464), t187172, uint32_t(5)); }); });
(void)({ const Value t187174 = P15_83868; ({ const Value t187175[] = {Value(0.2), Value(2.66), Value(0.15), ({ const Value t187176 = K_83865; ({ const Value t187177[] = {({ const Value t187178 = K_83865; ({ const Value t187179[] = {({ const Value t187180 = L3_83870; ({ const Value t187181[] = {listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t187180, NM(297), SITE(123465), t187181, uint32_t(1)); }); }), G.RED16_3226, Value((0.4 + (0.6 * num(({ const Value t187182[] = {K_83865}; call(G.eve3_3242, undefined, t187182, uint32_t(1)); })))))}; invoke(t187178, NM(264), SITE(123466), t187179, uint32_t(3)); }); })}; invoke(t187176, NM(263), SITE(123467), t187177, uint32_t(1)); }); })}; invoke(t187174, NM(262), SITE(123468), t187175, uint32_t(4)); }); });
(void)({ const Value t187183[] = {K_83865, ({ const Value t187184 = P15_83868; ({ const Value t187185[] = {Value(0.2)}; invoke(t187184, NM(114), SITE(123469), t187185, uint32_t(1)); }); }), ({ const Value t187186 = P15_83868; ({ const Value t187187[] = {Value(2.66)}; invoke(t187186, NM(271), SITE(123470), t187187, uint32_t(1)); }); }), Value((1.6 * num(get(P15_83868, NM(265), SITE(123471))))), G.RED16_3226, Value((0.15 + (0.5 * num(({ const Value t187188[] = {K_83865}; call(G.eve3_3242, undefined, t187188, uint32_t(1)); })))))}; call(G.glow3_2514, undefined, t187183, uint32_t(6)); });
if (less(({ const Value t187189[] = {K_83865}; call(G.hourOf_3231, undefined, t187189, uint32_t(1)); }), Value(7.0), 1)) {
(void)({ const Value t187190 = K_83865; ({ const Value t187191[] = {Value((num(get(q2_83866, NM(78), SITE(123472))) - 1.1)), Value((num(get(q2_83866, NM(139), SITE(123473))) - 0.3)), ({ Obj* t187192 = object(5); copyInto(t187192, ({ const Value t187193 = K_83865; ({ const Value t187194[] = {get(q2_83866, NM(141), SITE(123474))}; invoke(t187193, NM(379), SITE(123475), t187194, uint32_t(1)); }); })); t187192->put(NM(92), TX(8842)); t187192->put(NM(98), TX(8843)); t187192->put(NM(104), Value(1.0)); t187192->put(NM(105), TX(8843)); Value{t187192}; })}; invoke(t187190, NM(157), SITE(123476), t187191, uint32_t(3)); }); });
}
(void)({ const Value t187195 = P15_83868; ({ const Value t187196[] = {Value(2.4), Value(0.0), Value(0.9), Value(0.9), ({ const Value t187197[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_83869, undefined, t187197, uint32_t(1)); })}; invoke(t187195, NM(113), SITE(123477), t187196, uint32_t(5)); }); });
return undefined;
}
// truckshow 102546
Value w13803(const Call& c) { Globals& G = *now_; (void)c;     Value K_83945 = c[0]; Value q2_83946 = c[1]; Value T5_83947 = c[2]; 
Value H6_83948 = get(get(K_83945, NM(150), SITE(123623)), NM(42), SITE(123624)); Value P15_83949 = get(get(get(get(K_83945, NM(150), SITE(123625)), NM(79), SITE(123626)), NM(748), SITE(123627)), NM(297), SITE(123628));
{ double e_83950 = 0.0;
for (; (e_83950 < 1.0); (e_83950 = (e_83950 + 1.0))) {
(void)({ const Value t187456 = K_83945; ({ const Value t187457[] = {made(SHAPE(505), {TX(8856), add(Value(40.0), ({ const Value t187458[] = {get(q2_83946, NM(141), SITE(123629)), Value(60.0)}; call(G.mod2_3296, undefined, t187458, uint32_t(2)); })), ({ Value t187459 = get(q2_83946, NM(78), SITE(123630)); add(t187459, Value((e_83950 * 14.0))); }), Value(1.0), Value(0.0), Value(12.2), element(P15_83949, ({ const Value t187460[] = {get(q2_83946, NM(141), SITE(123631)), lengthOf(P15_83949, SITE(123632))}; call(G.mod2_3296, undefined, t187460, uint32_t(2)); })), Value(0.0), Value(0.0)}), get(q2_83946, NM(139), SITE(123633)), H6_83948}; invoke(t187456, NM(1513), SITE(123634), t187457, uint32_t(3)); }); });
} }
return undefined;
}
// see3 104550
Value f13981(Value q2_84781, Box* w_84778, Box* h4_84779) { 
if (!truthy(q2_84781)) {
return undefined;
}
if (equal(Value(kindOf(element(q2_84781, 0.0))), TX(1839))) {
{
(void)(w_84778->v = Value(({ Value t189222 = w_84778->v; double t189223 = std::fabs(num(element(q2_84781, 0.0))); Jmax(Jmax(num(t189222), t189223), (less(lengthOf(q2_84781, SITE(124701)), Value(2.0), 1) ? std::fabs(num(element(q2_84781, 2.0))) : 0.0)); })));
(void)(h4_84779->v = Value(({ Value t189224 = h4_84779->v; Value t189225 = element(q2_84781, 1.0); Jmax(Jmax(num(t189224), num(t189225)), num((less(lengthOf(q2_84781, SITE(124702)), Value(3.0), 1) ? element(q2_84781, 3.0) : Value(0.0)))); })));
return undefined;
}
}
if (truthy(({ const Value t189226 = global(NM(175), SITE(124703)); ({ const Value t189227[] = {q2_84781}; invoke(t189226, NM(1504), SITE(124704), t189227, uint32_t(1)); }); }))) {
for (Walk t189228(q2_84781); t189228.next();) { Value p_84782 = t189228.now();
(void)f13981(p_84782, w_84778, h4_84779);
}
}
(void)f13981(get(q2_84781, NM(229), SITE(124705)), w_84778, h4_84779);
(void)f13981(get(q2_84781, NM(785), SITE(124706)), w_84778, h4_84779);
(void)f13981(get(q2_84781, NM(230), SITE(124707)), w_84778, h4_84779);
(void)f13981(get(q2_84781, NM(620), SITE(124708)), w_84778, h4_84779);
(void)f13981(get(q2_84781, NM(363), SITE(124709)), w_84778, h4_84779);
return undefined;
}
// function 104601
Value w13991(const Call& c) { (void)c;   const Value S37_84808 = c.fn->held_()[0]; const Value W9_84809 = c.fn->held_()[1];  Value o_84819 = c[0]; 
return f13987(({ const Value t189316[] = {o_84819}; call(S37_84808, undefined, t189316, uint32_t(1)); }), W9_84809);
}
// head6 106079
Value f14077(double d_85257, double k_85258, Value a2_85202, double s2_85215, double o_85216, Value g_85217, Value red_85208, Value L3_85200) { Globals& G = *now_; 
Value c2_85260 = ({ const Value t189947[] = {red_85208, Value(k_85258)}; call(G.dim4_3568, undefined, t189947, uint32_t(2)); }); Value l_85261 = listed({f14078(1.5, 10.6, a2_85202, s2_85215, d_85257, o_85216, g_85217), f14078(1.5, 12.2, a2_85202, s2_85215, d_85257, o_85216, g_85217), f14078((-1.6), 12.2, a2_85202, s2_85215, d_85257, o_85216, g_85217), f14078((-1.6), 10.6, a2_85202, s2_85215, d_85257, o_85216, g_85217)});
(void)({ const Value t189948 = L3_85200; ({ Arr* t189949 = array(3); spread(t189949, ((k_85258 == 1.0) ? ({ const Value t189950 = l_85261; invoke(t189950, NM(222), SITE(125154), nullptr, uint32_t(0)); }) : l_85261)); t189949->push(c2_85260); t189949->push(Value(3.0)); const Value t189949r = invoke(t189948, NM(1663), SITE(125155), t189949->a, uint32_t(t189949->n)); keep(t189949); t189949r; }); });
Value t_85262 = listed({f14078((-1.6), 9.9, a2_85202, s2_85215, d_85257, o_85216, g_85217), f14078((-1.6), 12.9, a2_85202, s2_85215, d_85257, o_85216, g_85217), f14078((-3.6), 11.4, a2_85202, s2_85215, d_85257, o_85216, g_85217), f14078((-3.6), 11.4, a2_85202, s2_85215, d_85257, o_85216, g_85217)});
(void)({ const Value t189951 = L3_85200; ({ Arr* t189952 = array(3); spread(t189952, ((k_85258 == 1.0) ? t_85262 : listed({element(t_85262, 1.0), element(t_85262, 0.0), element(t_85262, 2.0), element(t_85262, 3.0)}))); t189952->push(c2_85260); t189952->push(Value(3.0)); const Value t189952r = invoke(t189951, NM(1663), SITE(125156), t189952->a, uint32_t(t189952->n)); keep(t189952); t189952r; }); });
return undefined;
}
// build 106688
Value w14129(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_85500 = c[0]; Value P15_85501 = c[1]; Value at15_85502 = c[2]; Value step4_85503 = c[3]; Value fine_85504 = c[4]; Value out10_85505 = c[5]; 
Value lines5_85506 = ({ const Value t190310 = self; ({ const Value t190311[] = {get(element(P15_85501, 0.0), NM(78), SITE(125360)), get(element(P15_85501, (num(lengthOf(P15_85501, SITE(125361))) - 1.0)), NM(78), SITE(125362))}; invoke(t190310, NM(218), SITE(125363), t190311, uint32_t(2)); }); });
if (!truthy(lengthOf(lines5_85506, SITE(125364)))) {
return undefined;
}
Value c2_85507 = get(self, NM(160), SITE(125365));
for (Walk t190312(lines5_85506); t190312.next();) { Value l_85508 = t190312.now();
{
Value w_85509 = get(l_85508, NM(326), SITE(125366)); Value o_85510 = get(l_85508, NM(421), SITE(125367));
{ double i_85519 = 0.0;
for (; ({ double t190314 = i_85519; (t190314 < (num(lengthOf(P15_85501, SITE(125368))) - 1.0)); }); (i_85519 = (i_85519 + 1.0))) {
{
Value a2_85520 = element(P15_85501, i_85519); Value b_85521 = element(P15_85501, (i_85519 + 1.0)); double ea_85522 = f14131(get(a2_85520, NM(78), SITE(125369)), l_85508); double eb_85523 = f14131(get(b_85521, NM(78), SITE(125370)), l_85508);
if ((Jmax(ea_85522, eb_85523) < (-78.0))) {
continue;
}
Value A3_85524 = ({ const Value t190315 = self; ({ const Value t190316[] = {l_85508, get(a2_85520, NM(78), SITE(125371))}; invoke(t190315, NM(54), SITE(125372), t190316, uint32_t(2)); }); }); Value B13_85525 = ({ const Value t190317 = self; ({ const Value t190318[] = {l_85508, get(b_85521, NM(78), SITE(125373))}; invoke(t190317, NM(54), SITE(125374), t190318, uint32_t(2)); }); }); Value ga_85526 = ({ const Value t190319 = self; ({ const Value t190320[] = {l_85508, get(a2_85520, NM(78), SITE(125375)), TX(2174)}; invoke(t190319, NM(54), SITE(125376), t190320, uint32_t(3)); }); }); Value gb_85527 = ({ const Value t190321 = self; ({ const Value t190322[] = {l_85508, get(b_85521, NM(78), SITE(125377)), TX(2174)}; invoke(t190321, NM(54), SITE(125378), t190322, uint32_t(3)); }); }); double da_85528 = (num(A3_85524) - num(ga_85526)); double db5_85529 = (num(B13_85525) - num(gb_85527));
if ((Jmin(ea_85522, eb_85523) > (-8.0))) {
{
if (truthy(({ const Value t190323 = get(l_85508, NM(98), SITE(125379)); truthy(t190323) ? t190323 : Value((Jmax(da_85528, db5_85529) > 6.5)); }))) {
{
double t_85541 = 1.7;
(void)({ Value t190324 = add(o_85510, w_85509); double t190325 = (num(A3_85524) - t_85541); Value t190326 = listed({add(o_85510, w_85509), A3_85524}); Value t190327 = add(o_85510, w_85509); double t190328 = (num(B13_85525) - t_85541); Value t190329 = listed({add(o_85510, w_85509), B13_85525}); f14135(t190324, Value(t190325), t190326, t190327, Value(t190328), t190329, get(l_85508, NM(367), SITE(125380)), MISSING, L3_85500, at15_85502, a2_85520, b_85521, o_85510); });
(void)({ Value t190330 = add(o_85510, w_85509); Value t190331 = listed({add(o_85510, w_85509), add(A3_85524, Value((truthy(get(l_85508, NM(98), SITE(125381))) ? 1.0 : 0.5)))}); Value t190332 = add(o_85510, w_85509); Value t190333 = listed({add(o_85510, w_85509), add(B13_85525, Value((truthy(get(l_85508, NM(98), SITE(125382))) ? 1.0 : 0.5)))}); f14135(t190330, A3_85524, t190331, t190332, B13_85525, t190333, f14132(get(l_85508, NM(367), SITE(125383)), 1.08), MISSING, L3_85500, at15_85502, a2_85520, b_85521, o_85510); });
(void)({ double t190334 = (num(o_85510) - num(w_85509)); double t190335 = (num(A3_85524) - t_85541); Value t190336 = listed({add(o_85510, w_85509), Value((num(A3_85524) - t_85541))}); double t190337 = (num(o_85510) - num(w_85509)); double t190338 = (num(B13_85525) - t_85541); Value t190339 = listed({add(o_85510, w_85509), Value((num(B13_85525) - t_85541))}); f14135(Value(t190334), Value(t190335), t190336, Value(t190337), Value(t190338), t190339, f14132(get(l_85508, NM(367), SITE(125384)), 0.48), MISSING, L3_85500, at15_85502, a2_85520, b_85521, o_85510); });
(void)({ Value t190340 = add(o_85510, w_85509); Value t190341 = listed({Value((num(o_85510) - num(w_85509))), A3_85524}); Value t190342 = add(o_85510, w_85509); Value t190343 = listed({Value((num(o_85510) - num(w_85509))), B13_85525}); f14135(t190340, A3_85524, t190341, t190342, B13_85525, t190343, f14130(G.STONE7_3608, c2_85507), 0.0, L3_85500, at15_85502, a2_85520, b_85521, o_85510); });
(void)({ double t190344 = (num(o_85510) - num(w_85509)); Value t190345 = listed({Value((num(o_85510) - num(w_85509))), add(A3_85524, Value((truthy(get(l_85508, NM(98), SITE(125385))) ? 1.0 : 0.5)))}); double t190346 = (num(o_85510) - num(w_85509)); Value t190347 = listed({Value((num(o_85510) - num(w_85509))), add(B13_85525, Value((truthy(get(l_85508, NM(98), SITE(125386))) ? 1.0 : 0.5)))}); f14135(Value(t190344), A3_85524, t190345, Value(t190346), B13_85525, t190347, f14132(get(l_85508, NM(367), SITE(125387)), 0.8), MISSING, L3_85500, at15_85502, a2_85520, b_85521, o_85510); });
if (((Jmod(Jround(num(get(a2_85520, NM(78), SITE(125388)))), 40.0) == 0.0) && ({ Value t190349 = get(a2_85520, NM(78), SITE(125389)); less(t190349, Value(({ Value t190348 = get(l_85508, NM(78), SITE(125390)); (num(t190348) - num(get(l_85508, NM(371), SITE(125391)))); })), 1); }))) {
{
double h4_85542 = (1.5 + (truthy(get(l_85508, NM(98), SITE(125392))) ? 0.0 : 0.5)); double f3_85543 = (Jmin(num(ga_85526), num(A3_85524)) - 2.0); Value g_85544 = ({ const Value t190350[] = {a2_85520, Value(0.0), Value(0.0)}; call(at15_85502, undefined, t190350, uint32_t(3)); }); Value dx_85545 = ({ double t190353 = (-num(element(({ const Value t190351[] = {a2_85520, Value(0.0), Value(0.0)}; call(at15_85502, undefined, t190351, uint32_t(3)); }), 0.0))); add(Value(t190353), element(({ const Value t190352[] = {b_85521, Value(0.0), Value(0.0)}; call(at15_85502, undefined, t190352, uint32_t(3)); }), 0.0)); }); Value dz_85546 = ({ double t190355 = (-num(element(g_85544, 2.0))); add(Value(t190355), element(({ const Value t190354[] = {b_85521, Value(0.0), Value(0.0)}; call(at15_85502, undefined, t190354, uint32_t(3)); }), 2.0)); }); double n3_85547 = ({ const double t190356 = Jhypot(num(dx_85545), num(dz_85546)); truthy(t190356) ? t190356 : 1.0; });
for (Walk t190357((truthy(get(l_85508, NM(98), SITE(125393))) ? listed({Value(((-num(w_85509)) + 1.6)), Value((num(w_85509) - 1.6))}) : listed({Value(0.0)}))); t190357.next();) { Value m3_85550 = t190357.now();
{
double r_85551 = (truthy(get(l_85508, NM(98), SITE(125394))) ? (h4_85542 * 0.62) : (num(w_85509) * 0.86)); double x02_85552 = (num(add(o_85510, m3_85550)) - r_85551); Value x12_85553 = add(add(o_85510, m3_85550), Value(r_85551));
(void)({ const Value t190358 = L3_85500; ({ const Value t190359[] = {({ const Value t190360[] = {a2_85520, Value(x02_85552), Value(f3_85543)}; call(at15_85502, undefined, t190360, uint32_t(3)); }), ({ const Value t190361[] = {a2_85520, x12_85553, Value(f3_85543)}; call(at15_85502, undefined, t190361, uint32_t(3)); }), ({ const Value t190362[] = {a2_85520, x12_85553, Value((num(A3_85524) - t_85541))}; call(at15_85502, undefined, t190362, uint32_t(3)); }), ({ const Value t190363[] = {a2_85520, Value(x02_85552), Value((num(A3_85524) - t_85541))}; call(at15_85502, undefined, t190363, uint32_t(3)); }), f14132(get(l_85508, NM(367), SITE(125395)), 0.72), Value(3.0)}; invoke(t190358, NM(1663), SITE(125396), t190359, uint32_t(6)); }); });
(void)({ const Value t190364 = L3_85500; ({ const Value t190365[] = {({ const Value t190366[] = {a2_85520, x12_85553, Value(f3_85543)}; call(at15_85502, undefined, t190366, uint32_t(3)); }), f14136(({ const Value t190367[] = {a2_85520, x12_85553, Value(f3_85543)}; call(at15_85502, undefined, t190367, uint32_t(3)); }), dx_85545, n3_85547, dz_85546), f14136(({ const Value t190368[] = {a2_85520, x12_85553, Value((num(A3_85524) - t_85541))}; call(at15_85502, undefined, t190368, uint32_t(3)); }), dx_85545, n3_85547, dz_85546), ({ const Value t190369[] = {a2_85520, x12_85553, Value((num(A3_85524) - t_85541))}; call(at15_85502, undefined, t190369, uint32_t(3)); }), f14132(get(l_85508, NM(367), SITE(125397)), 0.92), Value(3.0)}; invoke(t190364, NM(1663), SITE(125398), t190365, uint32_t(6)); }); });
}
}
}
}
}
} else {
if ((Jmax(da_85528, db5_85529) > (-0.6))) {
{
Value wa_85554 = add(w_85509, Value((Jmax(0.3, (da_85528 + 0.8)) * 1.5))); Value wb_85555 = add(w_85509, Value((Jmax(0.3, (db5_85529 + 0.8)) * 1.5))); Value C6_85556 = f14130(({ const Value t190370[] = {get(({ const Value t190371 = c2_85507; ({ const Value t190372[] = {get(a2_85520, NM(78), SITE(125399)), get(l_85508, NM(139), SITE(125400)), ga_85526, Value((-1.0))}; invoke(t190371, NM(1703), SITE(125401), t190372, uint32_t(4)); }); }), NM(160), SITE(125402)), listed({Value(104.0), Value(100.0), Value(78.0)}), Value(0.3)}; call(G.mix33_3619, undefined, t190370, uint32_t(3)); }), c2_85507);
(void)({ Value t190373 = add(o_85510, wa_85554); double t190374 = (num(ga_85526) - 0.8); Value t190375 = listed({add(o_85510, w_85509), A3_85524}); Value t190376 = add(o_85510, wb_85555); double t190377 = (num(gb_85527) - 0.8); Value t190378 = listed({add(o_85510, w_85509), B13_85525}); f14135(t190373, Value(t190374), t190375, t190376, Value(t190377), t190378, f14132(C6_85556, 0.94), 0.0, L3_85500, at15_85502, a2_85520, b_85521, o_85510); });
(void)({ Value t190379 = add(o_85510, w_85509); Value t190380 = listed({Value((num(o_85510) - num(w_85509))), A3_85524}); Value t190381 = add(o_85510, w_85509); Value t190382 = listed({Value((num(o_85510) - num(w_85509))), B13_85525}); f14135(t190379, A3_85524, t190380, t190381, B13_85525, t190382, f14130(G.STONE7_3608, c2_85507), 0.0, L3_85500, at15_85502, a2_85520, b_85521, o_85510); });
(void)({ double t190383 = (num(o_85510) - num(w_85509)); Value t190384 = listed({Value((num(o_85510) - num(wa_85554))), Value((num(ga_85526) - 0.8))}); double t190385 = (num(o_85510) - num(w_85509)); Value t190386 = listed({Value((num(o_85510) - num(wb_85555))), Value((num(gb_85527) - 0.8))}); f14135(Value(t190383), A3_85524, t190384, Value(t190385), B13_85525, t190386, f14132(C6_85556, 0.84), 0.0, L3_85500, at15_85502, a2_85520, b_85521, o_85510); });
}
}
}
if (truthy(({ const Value t190387 = fine_85504; !truthy(t190387) ? t190387 : Value((Jmax(da_85528, db5_85529) > (-0.6))); }))) {
for (Walk t190388((less(w_85509, Value(4.0), 1) ? listed({Value(((-num(w_85509)) * 0.46)), Value((num(w_85509) * 0.46))}) : listed({Value(0.0)}))); t190388.next();) { Value m3_85557 = t190388.now();
for (Walk t190389(listed({Value((-0.72)), Value(0.72)})); t190389.next();) { Value e_85558 = t190389.now();
{
Value x_85559 = add(add(o_85510, m3_85557), e_85558);
(void)({ Value t190390 = add(x_85559, Value(0.07)); Value t190391 = add(A3_85524, Value(0.16)); Value t190392 = listed({Value((num(x_85559) - 0.07)), add(A3_85524, Value(0.16))}); Value t190393 = add(x_85559, Value(0.07)); Value t190394 = add(B13_85525, Value(0.16)); Value t190395 = listed({Value((num(x_85559) - 0.07)), add(B13_85525, Value(0.16))}); f14135(t190390, t190391, t190392, t190393, t190394, t190395, G.STEEL5_3607, MISSING, L3_85500, at15_85502, a2_85520, b_85521, o_85510); });
(void)({ Value t190396 = add(x_85559, Value(0.07)); Value t190397 = listed({add(x_85559, Value(0.07)), add(A3_85524, Value(0.16))}); Value t190398 = add(x_85559, Value(0.07)); Value t190399 = listed({add(x_85559, Value(0.07)), add(B13_85525, Value(0.16))}); f14135(t190396, A3_85524, t190397, t190398, B13_85525, t190399, f14132(G.STEEL5_3607, 0.7), MISSING, L3_85500, at15_85502, a2_85520, b_85521, o_85510); });
}
}
}
}
if (truthy(({ const Value t190401 = ({ const Value t190400 = get(l_85508, NM(628), SITE(125403)); !truthy(t190400) ? t190400 : fine_85504; }); !truthy(t190401) ? t190401 : Value((Jmax(da_85528, db5_85529) > (-0.6))); }))) {
{
double x_85560 = ((num(o_85510) - num(w_85509)) + 0.5); double y_85561 = (truthy(get(l_85508, NM(98), SITE(125404))) ? 7.6 : 6.6);
if ((Jmod(Jround(num(get(a2_85520, NM(78), SITE(125405)))), 50.0) == 0.0)) {
{
(void)({ const Value t190402 = c2_85507; ({ const Value t190403[] = {L3_85500, ({ Obj* t190404 = object(2); copyInto(t190404, a2_85520); t190404->put(NM(221), A3_85524); Value{t190404}; }), at15_85502, Value(x_85560), Value(0.24), Value(y_85561), Value(0.2), G.POLE2_3611, Value(0.01)}; invoke(t190402, NM(1031), SITE(125406), t190403, uint32_t(9)); }); });
(void)({ const Value t190405 = c2_85507; ({ const Value t190406[] = {L3_85500, ({ Obj* t190407 = object(2); copyInto(t190407, a2_85520); t190407->put(NM(221), A3_85524); Value{t190407}; }), at15_85502, Value((x_85560 + (num(w_85509) * 0.62))), Value((num(w_85509) * 1.24)), Value(0.12), Value(0.1), G.POLE2_3611, Value((y_85561 - 0.5))}; invoke(t190405, NM(1031), SITE(125407), t190406, uint32_t(9)); }); });
}
}
}
}
}
}
if ((Jmin(std::fabs(ea_85522), std::fabs(eb_85523)) < 76.0)) {
{
double ra_85563 = f14137(ea_85522); double rb_85564 = f14137(eb_85523);
if (((ra_85563 + rb_85564) > 0.0)) {
{
double low9_85566 = (truthy(get(l_85508, NM(98), SITE(125408))) ? 24.0 : 13.0); double ha_85567 = Jmax(low9_85566, (da_85528 + 6.0)); double hb_85568 = Jmax(low9_85566, (db5_85529 + 6.0)); Value R5_85569 = add(w_85509, Value(24.0)); Value C6_85570 = ({ const Value t190408 = c2_85507; ({ const Value t190409[] = {get(a2_85520, NM(78), SITE(125409))}; invoke(t190408, NM(1450), SITE(125410), t190409, uint32_t(1)); }); });
{ double j_85577 = 0.0;
for (; (j_85577 < 6.0); (j_85577 = (j_85577 + 1.0))) {
{
const Value t190411 = listOf(f14138(ra_85563, ga_85526, j_85577, ha_85567, o_85510, R5_85569)); Value x02_85578 = element(t190411, 0.0); Value y02_85579 = element(t190411, 1.0); const Value t190412 = listOf(f14138(ra_85563, ga_85526, (j_85577 + 1.0), ha_85567, o_85510, R5_85569)); Value x12_85580 = element(t190412, 0.0); Value y12_85581 = element(t190412, 1.0); const Value t190413 = listOf(f14138(rb_85564, gb_85527, j_85577, hb_85568, o_85510, R5_85569)); Value u0_85582 = element(t190413, 0.0); Value v0_85583 = element(t190413, 1.0); const Value t190414 = listOf(f14138(rb_85564, gb_85527, (j_85577 + 1.0), hb_85568, o_85510, R5_85569)); Value u1_85584 = element(t190414, 0.0); Value v1_85585 = element(t190414, 1.0);
(void)({ const Value t190415 = L3_85500; ({ const Value t190416[] = {({ const Value t190417[] = {a2_85520, x02_85578, y02_85579}; call(at15_85502, undefined, t190417, uint32_t(3)); }), ({ const Value t190418[] = {b_85521, u0_85582, v0_85583}; call(at15_85502, undefined, t190418, uint32_t(3)); }), ({ const Value t190419[] = {b_85521, u1_85584, v1_85585}; call(at15_85502, undefined, t190419, uint32_t(3)); }), ({ const Value t190420[] = {a2_85520, x12_85580, y12_85581}; call(at15_85502, undefined, t190420, uint32_t(3)); }), f14130(f14132(C6_85570, (0.8 + (0.1 * j_85577))), c2_85507), Value(4.0), listed({Value(Jmod(num(get(a2_85520, NM(78), SITE(125411))), 4000.0)), Value((num(y02_85579) * 3.0))}), listed({Value(Jmod(num(get(b_85521, NM(78), SITE(125412))), 4000.0)), Value((num(v0_85583) * 3.0))}), listed({Value(Jmod(num(get(b_85521, NM(78), SITE(125413))), 4000.0)), Value((num(v1_85585) * 3.0))}), listed({Value(Jmod(num(get(a2_85520, NM(78), SITE(125414))), 4000.0)), Value((num(y12_85581) * 3.0))})}; invoke(t190415, NM(1663), SITE(125415), t190416, uint32_t(10)); }); });
}
} }
}
}
}
}
}
} }
if (truthy(fine_85504)) {
{
Value h4_85586 = Value(array());
{ Value X_85587 = get(element(P15_85501, 0.0), NM(78), SITE(125416));
for (; ({ Value t190423 = X_85587; less(t190423, add(get(element(P15_85501, (num(lengthOf(P15_85501, SITE(125417))) - 1.0)), NM(78), SITE(125418)), Value(0.1)), 2); }); (void)(X_85587 = ({ Value t190421 = X_85587; add(t190421, Value(G.PACE2_3617)); }))) {
(void)({ const Value t190424 = h4_85586; ({ const Value t190425[] = {({ const Value t190426 = self; ({ const Value t190427[] = {l_85508, X_85587}; invoke(t190426, NM(54), SITE(125419), t190427, uint32_t(2)); }); })}; invoke(t190424, NM(2), SITE(125420), t190425, uint32_t(1)); }); });
} }
(void)({ const Value t190428 = get(out10_85505, NM(467), SITE(125421)); ({ const Value t190429[] = {made(SHAPE(662), {TX(2279), get(element(P15_85501, 0.0), NM(78), SITE(125422)), Value(true), Value(true), made(SHAPE(2004), {Value(true), get(l_85508, NM(78), SITE(125423)), get(l_85508, NM(139), SITE(125424)), get(l_85508, NM(137), SITE(125425)), get(l_85508, NM(116), SITE(125426)), get(l_85508, NM(421), SITE(125427)), get(l_85508, NM(371), SITE(125428)), get(l_85508, NM(326), SITE(125429)), h4_85586})})}; invoke(t190428, NM(2), SITE(125430), t190429, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// flag 108056
Value w14211(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86025 = c[0]; Value d_86026 = c[1]; Value h4_86027 = c[2]; Value c2_86028 = c[3]; Value t191067 = c[4]; if (t191067.undef()) t191067 = c2_86028; Value c22_86029 = t191067; 
(void)({ const Value t191068 = self; ({ const Value t191069[] = {X_86025, d_86026}; invoke(t191068, NM(54), SITE(125825), t191069, uint32_t(2)); }); });
(void)({ const Value t191070 = self; ({ const Value t191071[] = {X_86025, d_86026, Value(0.0), h4_86027, Value(0.07), get(G.C2_3670, NM(1758), SITE(125826))}; invoke(t191070, NM(489), SITE(125827), t191071, uint32_t(6)); }); });
{ double i_86030 = 0.0;
for (; (i_86030 < 3.0); (i_86030 = (i_86030 + 1.0))) {
(void)({ const Value t191073 = self; ({ const Value t191074[] = {listed({listed({add(X_86025, Value((i_86030 * 0.55))), Value(({ double t191075 = (num(h4_86027) - 1.0); (t191075 + (0.06 * double(i32(i_86030) & i32(1.0)))); })), d_86026}), listed({add(X_86025, Value(((i_86030 + 1.0) * 0.55))), Value(({ double t191076 = (num(h4_86027) - 1.0); (t191076 + (0.06 * double(i32((i_86030 + 1.0)) & i32(1.0)))); })), d_86026}), listed({add(X_86025, Value(((i_86030 + 1.0) * 0.55))), Value(({ double t191077 = (num(h4_86027) - 0.05); (t191077 + (0.06 * double(i32((i_86030 + 1.0)) & i32(1.0)))); })), d_86026}), listed({add(X_86025, Value((i_86030 * 0.55))), Value(({ double t191078 = (num(h4_86027) - 0.05); (t191078 + (0.06 * double(i32(i_86030) & i32(1.0)))); })), d_86026})}), ({ const Value t191079[] = {((i_86030 == 1.0) ? c22_86029 : c2_86028), Value((1.0 - (0.06 * i_86030)))}; call(G.dim8_3669, undefined, t191079, uint32_t(2)); })}; invoke(t191073, NM(801), SITE(125828), t191074, uint32_t(2)); }); });
} }
return undefined;
}
// function 108614
Value w14267(const Call& c) { Globals& G = *now_; (void)c;   const Value X_86470 = c.fn->held_()[0]; const Value S37_86459 = c.fn->held_()[1];  Value e_86471 = restArgs(c, 0); 
return ({ Arr* t191946 = array(4); t191946->push(Value(85.0)); t191946->push(Value(Jround((num(X_86470) * 10.0)))); t191946->push(S37_86459); spread(t191946, e_86471); const Value t191946r = call(G.hash_260, undefined, t191946->a, uint32_t(t191946->n)); keep(t191946); t191946r; });
}
// function 108697
Value w14286(const Call& c) { (void)c;   const Value K_86453 = c.fn->held_()[0]; const Value bam_86458 = c.fn->held_()[1];  Value X_86565 = c[0]; Value i_86566 = c[1]; Value h4_86567 = c[2]; 
Value c2_86568 = listed({listed({Value(166.0), Value(66.0), Value(52.0)}), listed({Value(206.0), Value(178.0), Value(112.0)}), listed({Value(82.0), Value(118.0), Value(110.0)}), listed({Value(206.0), Value(178.0), Value(112.0)})}); Value E2_86569 = add(X_86565, Value(1.9));
(void)f14269(X_86565, 0.22, 1.5, 0.04, K_86453, bam_86458);
{ double e_86570 = 0.0;
for (; (e_86570 < 4.0); (e_86570 = (e_86570 + 1.0))) {
{
Value u_86571 = add(X_86565, Value((e_86570 * 0.475))); double y_86572 = (0.12 + (0.06 * std::sin((num(u_86571) * 2.1))));
(void)({ const Value t192090 = K_86453; ({ const Value t192091[] = {listed({listed({u_86571, Value(y_86572), Value((0.2 + (0.05 * double(i32(e_86570) & i32(1.0)))))}), listed({add(u_86571, Value(0.475)), Value((y_86572 + 0.02)), Value((0.25 - (0.05 * double(i32(e_86570) & i32(1.0)))))}), listed({add(u_86571, Value(0.475)), Value(1.18), Value((0.25 - (0.05 * double(i32(e_86570) & i32(1.0)))))}), listed({u_86571, Value(1.2), Value((0.2 + (0.05 * double(i32(e_86570) & i32(1.0)))))})}), element(c2_86568, Jmod(({ double t192092 = (num(i_86566) * 4.0); (t192092 + e_86570); }), 4.0))}; invoke(t192090, NM(801), SITE(126250), t192091, uint32_t(2)); }); });
}
} }
(void)({ const Value t192093 = K_86453; ({ const Value t192094[] = {X_86565, E2_86569, Value(1.1), Value(1.24), Value(0.17), listed({Value(120.0), Value(52.0), Value(58.0)})}; invoke(t192093, NM(367), SITE(126251), t192094, uint32_t(6)); }); });
return undefined;
}
// build 109576
Value w14340(const Call& c) { Globals& G = *now_; (void)c;     Value K_86886 = c[0]; Value X_86887 = c[1]; Value near13_86888 = c[2]; Value s2_86889 = c[3]; 
Value n3_86890 = get(K_86886, NM(146), SITE(126946));
if ((less(s2_86889, Value(0.0), 0) && (equal(n3_86890, Value((-1.0))) || equal(n3_86890, Value(2.0))))) {
(void)({ const Value t193399 = get(G.SITES_3684, NM(64), SITE(126947)); ({ const Value t193400[] = {K_86886, X_86887, near13_86888, s2_86889}; invoke(t193399, NM(478), SITE(126948), t193400, uint32_t(4)); }); });
} else {
{
(void)({ const Value t193401[] = {K_86886, X_86887, Value((num(near13_86888) * 0.7)), s2_86889, made(SHAPE(1511), {Value((less(n3_86890, Value(4.0), 0) ? 1.0 : 0.0))})}; call(G.fields_7163, undefined, t193401, uint32_t(5)); });
if (((Jmod(num(n3_86890), 2.0) == 0.0) && less(X_86887, Value(700.0), 0))) {
(void)({ const Value t193402 = K_86886; ({ const Value t193403[] = {Value((num(X_86887) - 2.6)), Value(3.0)}; invoke(t193402, NM(3186), SITE(126949), t193403, uint32_t(2)); }); });
}
}
}
return undefined;
}
// puffs3 109718
Value w14344(const Call& c) { Globals& G = *now_; (void)c;     Value e_86903 = c[0]; Value time_86904 = c[1]; Value t193409 = c[2]; if (t193409.undef()) t193409 = Value(0.0); Value wind_86905 = t193409; 
Value l_86906 = Value(array());
{ double i_86907 = 0.0;
for (; (i_86907 < 7.0); (i_86907 = (i_86907 + 1.0))) {
{
double u_86908 = Jmod(({ double t193412 = ({ double t193411 = (num(time_86904) * (0.32 + (0.04 * num(get(e_86903, NM(664), SITE(126951)))))); (t193411 + (i_86907 / 7.0)); }); (t193412 + (num(get(e_86903, NM(114), SITE(126952))) * 0.13)); }), 1.0);
(void)({ const Value t193413 = l_86906; ({ const Value t193414[] = {listed({Value(({ double t193420 = ({ double t193418 = (((({ double t193417 = (0.1 * std::sin(num(({ double t193415 = (i_86907 * 2.4); add(Value(t193415), get(e_86903, NM(114), SITE(126953))); })))); (t193417 + (num(({ const Value t193416[] = {wind_86905, Value((-5.0)), Value(5.0)}; call(G.clamp4_256, undefined, t193416, uint32_t(3)); })) * 0.22)); }) + 0.12) * u_86908) * u_86908); (t193418 * num(get(e_86903, NM(664), SITE(126954)))); }); (t193420 + (0.04 * std::sin(({ double t193419 = (num(time_86904) * 1.7); (t193419 + i_86907); })))); })), ({ Value t193421 = get(e_86903, NM(8), SITE(126955)); add(t193421, Value((u_86908 * num(get(e_86903, NM(664), SITE(126956)))))); }), Value((num(get(e_86903, NM(158), SITE(126957))) * (0.6 + (3.2 * u_86908)))), Value(((num(get(e_86903, NM(126), SITE(126958))) * Jpow((1.0 - u_86908), 1.4)) * Jmin(1.0, (u_86908 * 9.0))))})}; invoke(t193413, NM(2), SITE(126959), t193414, uint32_t(1)); }); });
}
} }
return l_86906;
}
// function 110902
Value w14409(const Call& c) { (void)c;   const Value s2_87148 = c.fn->held_()[0];  Value i_87150 = c[0]; 
return Value((less(s2_87148, Value((num(get(i_87150, NM(78), SITE(127348))) - 2.0)), 1) && less(s2_87148, add(get(i_87150, NM(76), SITE(127349)), Value(2.0)), 0)));
}
// function 110949
Value w14414(const Call& c) { (void)c;     Value a2_87212 = c[0]; Value b_87213 = c[1]; 
return Value(({ const double t193993 = ({ Value t193991 = element(b_87213, 0.0); (num(t193991) - num(element(a2_87212, 0.0))); }); truthy(t193993) ? t193993 : ({ Value t193992 = element(b_87213, 1.0); (num(t193992) - num(element(a2_87212, 1.0))); }); }));
}
// share7 111018
Value w14423(const Call& c) { Globals& G = *now_; (void)c;     Value t_87246 = c[0]; Value s2_87247 = c[1]; 
double v_87248 = G.BORE_3773;
for (Walk t194026(get(t_87246, NM(77), SITE(127406))); t194026.next();) { Value h4_87249 = t194026.now();
(void)(v_87248 = ({ double t194032 = v_87248; Jmax(t194032, num(({ const Value t194027[] = {Value(G.BORE_3773), ({ Value t194028 = G.SHARE2_3772; element(t194028, get(h4_87249, NM(57), SITE(127407))); }), Value(({ Value t194031 = ({ const Value t194029[] = {Value((num(s2_87247) - num(get(h4_87249, NM(126), SITE(127408))))), Value((-26.0)), Value(60.0)}; call(G.ease_259, undefined, t194029, uint32_t(3)); }); (num(t194031) * num(({ const Value t194030[] = {Value((num(get(h4_87249, NM(127), SITE(127409))) - num(s2_87247))), Value((-26.0)), Value(60.0)}; call(G.ease_259, undefined, t194030, uint32_t(3)); }))); }))}; call(G.mix3_257, undefined, t194027, uint32_t(3)); }))); }));
}
return Value(v_87248);
}
// function 111245
Value w14473(const Call& c) { (void)c;     Value f3_87486 = c[0]; 
return Value(((-num(get(f3_87486, NM(1698), SITE(127707)))) - 0.5));
}
// function 111425
Value w14519(const Call& c) { (void)c;     Value f3_87739 = c[0]; 
return add(get(f3_87739, NM(1714), SITE(127872)), Value(0.5));
}
// U2 111575
Value f14553(Value v_87954) { 
return listed({element(v_87954, 0.0), add(element(v_87954, 1.0), Value(1.4)), element(v_87954, 2.0)});
}
// function 111617
Value w14562(const Call& c) { (void)c;   Box* s2_88009 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_88011 = c[0]; 
return Value((({ Value t195153 = s2_88009->v; less(t195153, Value((num(get(e_88011, NM(126), SITE(128032))) - 2.0)), 1); }) && ({ Value t195154 = s2_88009->v; less(t195154, add(get(e_88011, NM(127), SITE(128033)), Value(2.0)), 0); })));
}
// u 112128
double f14673(Value m3_88521, Value d_88500, Value e_88499, Value N8_88490) { 
return (num(({ Value t195917 = get(d_88500, NM(7), SITE(128736)); add(t195917, Value(({ double t195916 = ({ Value t195915 = (truthy(get(e_88499, NM(1127), SITE(128739))) ? Value((num(({ Value t195914 = element(get(d_88500, NM(113), SITE(128737)), 0.0); add(t195914, element(get(d_88500, NM(113), SITE(128738)), 2.0)); })) - num(m3_88521))) : m3_88521); (num(t195915) - num(element(get(d_88500, NM(113), SITE(128740)), 0.0))); }); (t195916 * num(get(d_88500, NM(726), SITE(128741)))); }))); })) / num(N8_88490));
}
// across3 112192
Value f14693(Value key7_88620, double o_88621, double w_88622, double y_88623, double h4_88624, Value put7_88574, Value f3_88618, Value out10_88565) { 
return ({ const Value t196019[] = {key7_88620, f14686(f3_88618, Value((o_88621 - (w_88622 / 2.0))), Value(y_88623), out10_88565), f14686(f3_88618, Value((o_88621 + (w_88622 / 2.0))), Value(y_88623), out10_88565), f14686(f3_88618, Value((o_88621 + (w_88622 / 2.0))), Value((y_88623 + h4_88624)), out10_88565), f14686(f3_88618, Value((o_88621 - (w_88622 / 2.0))), Value((y_88623 + h4_88624)), out10_88565)}; call(put7_88574, undefined, t196019, uint32_t(5)); });
}
// call 113770
Value w14771(const Call& c) { Globals& G = *now_; (void)c;     Value pos_88830 = c[0]; Value phase2_88831 = c[1]; 
return (less(phase2_88831, Value(1.0), 3) ? TX(2523) : (less(pos_88830, Value(G.WIDE10_3836), 3) ? TX(348) : (less(pos_88830, Value((-G.EARLY_3837)), 3) ? TX(2522) : (less(pos_88830, Value((-1.5)), 1) ? TX(1002) : TX(1674)))));
}
// flow 114057
Value w14793(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_88900 = c[0]; Value rate_88901 = c[1]; Value dt_88902 = c[2]; 
Value a2_88903 = get(self, NM(563), SITE(129186));
(void)({ const Value t196469 = a2_88903; const Value t196470 = n3_88900; const Value t196471 = element(t196469, t196470); const Value t196472 = add(t196471, Value((num(rate_88901) * num(dt_88902)))); put(t196469, t196470, t196472); t196472; });
double k_88904 = double(i32(num(element(a2_88903, n3_88900))) | i32(0.0));
(void)({ const Value t196473 = a2_88903; const Value t196474 = n3_88900; const Value t196475 = element(t196473, t196474); const double t196476 = (num(t196475) - k_88904); put(t196473, t196474, Value(t196476)); t196476; });
return Value(Jmin(k_88904, 6.0));
}
// function 116653
Value w14992(const Call& c) { (void)c;   const Value X2_89924 = c.fn->held_()[0]; const Value r_89925 = c.fn->held_()[1];  Value q2_89928 = c[0]; 
return Value((less(X2_89924, Value((num(get(q2_89928, NM(78), SITE(131075))) - num(r_89925))), 1) && less(X2_89924, add(get(q2_89928, NM(76), SITE(131076)), r_89925), 0)));
}
// sg 117213
Value w15103(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value a2_90531 = c.fn->held_()[0]; const Value b_90532 = c.fn->held_()[1]; const Value i_90545 = c.fn->held_()[2]; const Value out10_90522 = c.fn->held_()[3];  Value X_90547 = c[0]; 
if (((less(X_90547, a2_90531, 3) && less(X_90547, b_90532, 0)) && !truthy(({ const Value t200033 = get(self, NM(351), SITE(132095)); !truthy(t200033) ? t200033 : ({ const Value t200031 = get(self, NM(351), SITE(132096)); ({ const Value t200032[] = {X_90547}; invoke(t200031, NM(3290), SITE(132097), t200032, uint32_t(1)); }); }); })))) {
(void)f15099(made(SHAPE(630), {TX(1558), i_90545, X_90547, Value(1.0)}), out10_90522);
}
return undefined;
}
// function 117523
Value w15140(const Call& c) { (void)c;   const Value i_90627 = c.fn->held_()[0];  Value t_90735 = c[0]; 
return Value((((equal(get(t_90735, NM(57), SITE(132811)), TX(61)) && !truthy(get(t_90735, NM(125), SITE(132812)))) && ({ Value t200568 = get(i_90627, NM(114), SITE(132813)); less(t200568, add(get(t_90735, NM(78), SITE(132814)), Value(70.0)), 1); })) && ({ Value t200569 = get(i_90627, NM(114), SITE(132815)); less(t200569, Value((num(get(t_90735, NM(76), SITE(132816))) - 120.0)), 0); })));
}
// nose 121135
Value w15384(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91857 = c[0]; 
Value v_91858 = listed({Value(132.0), Value(118.0), Value(322.0), Value(108.0), Value(20.0), Value((-2.0)), Value(4.0)});
(void)f4930(P15_91857, v_91858, made(SHAPE(702), {Value(0.0), Value(2.4)}));
(void)({ const Value t203649[] = {P15_91857, ({ Arr* t203650 = array(1); spread(t203650, v_91858); const Value t203650r = call(G.pan2_4027, undefined, t203650->a, uint32_t(t203650->n)); keep(t203650); t203650r; }), Value(function(w15385, "", 0, {P15_91857}, 2))}; call(G.inside9_4032, undefined, t203649, uint32_t(3)); });
(void)({ const Value t203651[] = {P15_91857, Value(136.0), Value(112.0)}; call(G.wipe2_4042, undefined, t203651, uint32_t(3)); });
(void)({ Value t203653 = ({ const Value t203652[] = {listed({Value(74.0), Value(80.0), Value(6.0)}), listed({Value(114.0), Value(84.0), Value(10.0)}), listed({Value(123.0), Value(112.0), Value(14.0)}), listed({Value(84.0), Value(104.0), Value(10.0)})}; call(G.pp_4024, undefined, t203652, uint32_t(4)); }); f4912(P15_91857, t203653, Value(80.0), Value(112.0), Value(94.0), Value(94.0), 9.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t203654 = P15_91857; ({ const Value t203655[] = {({ const Value t203656[] = {Value(110.0), Value(98.0), Value(5.6)}; call(G.ov2_4026, undefined, t203656, uint32_t(3)); }), Value(0.8), TX(2619), Value(0.7)}; invoke(t203654, NM(570), SITE(134889), t203655, uint32_t(4)); }); });
(void)({ const Value t203657 = P15_91857; ({ const Value t203658[] = {TX(1937), ({ const Value t203659[] = {listed({Value(116.0), Value(86.0), Value(4.0)}), listed({Value(125.0), Value(92.0), Value(4.0)}), listed({Value(124.6), Value(112.0), Value(4.0)}), listed({Value(120.0), Value(110.0), Value(3.0)})}; call(G.pp_4024, undefined, t203659, uint32_t(4)); })}; invoke(t203657, NM(287), SITE(134890), t203658, uint32_t(2)); }); });
(void)({ const Value t203660[] = {P15_91857, ({ const Value t203661[] = {Value(76.0), Value(56.0), Value(92.0), Value(62.0), Value(6.0)}; call(G.pan2_4027, undefined, t203661, uint32_t(5)); }), Value(76.0), Value(92.0)}; call(G.hole2_4050, undefined, t203660, uint32_t(4)); });
(void)({ const Value t203662[] = {P15_91857, Value(78.0), Value(91.0), Value(2.0), Value(54.0), Value(60.0)}; call(G.slats_4049, undefined, t203662, uint32_t(6)); });
(void)({ const Value t203663[] = {P15_91857, Value(42.0), Value(70.0), TX(387), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump2_7255, undefined, t203663, uint32_t(7)); });
(void)({ const Value t203664[] = {P15_91857, Value(57.0), TX(2597)}; call(G.plate5_7256, undefined, t203664, uint32_t(3)); });
(void)({ const Value t203665 = P15_91857; ({ const Value t203666[] = {({ const Value t203667[] = {Value(88.0), Value(57.0), Value(7.0), Value(6.0)}; call(G.ov2_4026, undefined, t203667, uint32_t(4)); }), TX(242)}; invoke(t203665, NM(127), SITE(134891), t203666, uint32_t(2)); }); });
(void)f4922(P15_91857, 88.0, 57.0, 4.6);
(void)({ const Value t203668 = P15_91857; ({ const Value t203669[] = {({ const Value t203670[] = {Value(94.0), Value(340.0), Value(102.0), Value(344.0), Value(1.4)}; call(G.bx2_4025, undefined, t203670, uint32_t(5)); }), TX(365)}; invoke(t203668, NM(127), SITE(134892), t203669, uint32_t(2)); }); });
return undefined;
}
// back 121497
Value w15411(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91917 = c[0]; 
Value g_91918 = ({ const Value t204061[] = {Value(222.0), Value(88.0), Value(292.0), Value(82.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan2_4027, undefined, t204061, uint32_t(7)); });
(void)({ const Value t204062[] = {P15_91917, g_91918, Value(222.0), Value(294.0), Value(3.0)}; call(G.one6_4068, undefined, t204062, uint32_t(5)); });
(void)({ const Value t204063 = P15_91917; ({ const Value t204064[] = {TX(9125), Value(2.0), TX(242), Value(0.9)}; invoke(t204063, NM(204), SITE(135009), t204064, uint32_t(4)); }); });
(void)({ const Value t204065 = P15_91917; ({ const Value t204066[] = {({ const Value t204067[] = {Value((-98.0)), Value(74.0), Value(98.0), Value(206.0), Value(5.0)}; call(G.bx2_4025, undefined, t204067, uint32_t(5)); }), Value(0.9), TX(2576), Value(0.7)}; invoke(t204065, NM(204), SITE(135010), t204066, uint32_t(4)); }); });
(void)({ const Value t204068[] = {P15_91917, Value((-80.0)), Value(80.0), Value(156.0), Value(198.0), Value(7.0)}; call(G.vents2_4088, undefined, t204068, uint32_t(6)); });
(void)({ const Value t204069[] = {P15_91917, Value((-80.0)), Value(80.0), Value(82.0), Value(106.0), Value(4.0)}; call(G.vents2_4088, undefined, t204069, uint32_t(6)); });
(void)({ const Value t204070 = P15_91917; ({ const Value t204071[] = {TX(9126), Value(0.5), TX(2576), Value(0.5)}; invoke(t204070, NM(204), SITE(135011), t204071, uint32_t(4)); }); });
(void)({ const Value t204072[] = {P15_91917, listed({listed({Value(104.0), Value(88.0)}), listed({Value(121.0), Value(88.0)}), listed({Value(121.0), Value(136.0)}), listed({Value(104.0), Value(136.0)})}), TX(9099), Value(true), Value(1.4), TX(2581)}; call(G.lam_7252, undefined, t204072, uint32_t(6)); });
(void)({ const Value t204073[] = {P15_91917, Value(54.0), Value(74.0), TX(2581), Value(126.0), Value(116.0), Value(0.0)}; call(G.bump2_7255, undefined, t204073, uint32_t(7)); });
(void)({ const Value t204074[] = {P15_91917, Value(122.0), TX(2597)}; call(G.plate5_7256, undefined, t204074, uint32_t(3)); });
(void)({ const Value t204075 = P15_91917; ({ const Value t204076[] = {({ const Value t204077[] = {Value(102.0), Value(312.0), Value(109.0), Value(316.0), Value(1.0)}; call(G.bx2_4025, undefined, t204077, uint32_t(5)); }), TX(46)}; invoke(t204075, NM(127), SITE(135012), t204076, uint32_t(2)); }); });
(void)({ const Value t204078[] = {P15_91917, Value(84.0), Value(100.0), Value(214.0), Value(322.0), Value(5.0)}; call(G.rungs_4069, undefined, t204078, uint32_t(6)); });
(void)({ const Value t204079[] = {P15_91917, Value((-92.0)), Value(52.0), Value(5.0)}; call(G.pipe2_4040, undefined, t204079, uint32_t(4)); });
return undefined;
}
// nose 121512
Value w15412(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91919 = c[0]; 
Value v_91920 = listed({Value(150.0), Value(116.0), Value(290.0), Value(108.0), Value(12.0), Value(0.0), Value(2.0)});
(void)f4930(P15_91919, v_91920, made(SHAPE(702), {Value(0.0), Value(2.6)}));
(void)({ const Value t204080 = P15_91919; ({ const Value t204081[] = {TX(9127), Value(3.0), TX(242), Value(1.0)}; invoke(t204080, NM(204), SITE(135013), t204081, uint32_t(4)); }); });
(void)({ const Value t204082[] = {P15_91919, Value(154.0), Value(108.0)}; call(G.wipe2_4042, undefined, t204082, uint32_t(3)); });
(void)({ const Value t204083 = P15_91919; ({ const Value t204084[] = {({ const Value t204085[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx2_4025, undefined, t204085, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t204083, NM(202), SITE(135014), t204084, uint32_t(2)); }); });
(void)({ const Value t204086 = P15_91919; ({ const Value t204087[] = {({ const Value t204088[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx2_4025, undefined, t204088, uint32_t(5)); }), Value(0.8), TX(2603), Value(0.6)}; invoke(t204086, NM(204), SITE(135015), t204087, uint32_t(4)); }); });
Value d_91921 = ({ const Value t204089[] = {Value((-54.0)), Value(82.0), Value(54.0), Value(106.0), Value(3.0)}; call(G.bx2_4025, undefined, t204089, uint32_t(5)); });
(void)({ const Value t204090[] = {P15_91919, d_91921, Value(82.0), Value(106.0)}; call(G.hole2_4050, undefined, t204090, uint32_t(4)); });
(void)({ const Value t204091[] = {P15_91919, Value(83.0), Value(105.0), Value(4.0), Value(52.0), Value(52.0), TX(2619), Value(0.6), Value(1.4)}; call(G.slats_4049, undefined, t204091, uint32_t(9)); });
for (Walk t204092(listed({Value(72.0), Value(94.0)})); t204092.next();) { Value x_91922 = t204092.now();
(void)({ const Value t204093 = P15_91919; ({ const Value t204094[] = {TX(212), ({ const Value t204095[] = {Value((num(x_91922) - 9.0)), Value(84.0), add(x_91922, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx2_4025, undefined, t204095, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t204093, NM(287), SITE(135016), t204094, uint32_t(3)); }); });
(void)({ const Value t204096 = P15_91919; ({ const Value t204097[] = {({ const Value t204098[] = {Value((num(x_91922) - 9.0)), Value(84.0), add(x_91922, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx2_4025, undefined, t204098, uint32_t(5)); }), Value(1.4), TX(2581), Value(1.0)}; invoke(t204096, NM(570), SITE(135017), t204097, uint32_t(4)); }); });
}
(void)({ const Value t204099 = P15_91919; ({ const Value t204100[] = {TX(1937), ({ const Value t204101[] = {Value(106.0), Value(84.0), Value(118.0), Value(102.0), Value(2.0)}; call(G.bx2_4025, undefined, t204101, uint32_t(5)); })}; invoke(t204099, NM(287), SITE(135018), t204100, uint32_t(2)); }); });
(void)({ const Value t204102[] = {P15_91919, Value(54.0), Value(78.0), TX(2581), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump2_7255, undefined, t204102, uint32_t(7)); });
(void)({ const Value t204103[] = {P15_91919, Value(66.0), TX(2597)}; call(G.plate5_7256, undefined, t204103, uint32_t(3)); });
(void)({ const Value t204104 = P15_91919; ({ const Value t204105[] = {({ const Value t204106[] = {Value(100.0), Value(318.0), Value(108.0), Value(322.0), Value(1.0)}; call(G.bx2_4025, undefined, t204106, uint32_t(5)); }), TX(365)}; invoke(t204104, NM(127), SITE(135019), t204105, uint32_t(2)); }); });
return undefined;
}
// lid 121539
Value w15413(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91923 = c[0]; 
(void)({ const Value t204107 = P15_91923; ({ const Value t204108[] = {({ const Value t204109[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx2_4025, undefined, t204109, uint32_t(4)); }), TX(2632)}; invoke(t204107, NM(202), SITE(135020), t204108, uint32_t(2)); }); });
(void)({ const Value t204110 = P15_91923; ({ const Value t204111[] = {({ const Value t204112[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx2_4025, undefined, t204112, uint32_t(4)); }), TX(2632), Value(0.8)}; invoke(t204110, NM(202), SITE(135021), t204111, uint32_t(3)); }); });
return undefined;
}
// face 123197
Value w15543(const Call& c) { (void)c;     Value P15_92223 = c[0]; 
(void)({ const Value t205748 = P15_92223; ({ const Value t205749[] = {TX(9219), TX(2632), Value(0.92)}; invoke(t205748, NM(202), SITE(135515), t205749, uint32_t(3)); }); });
(void)({ const Value t205750 = P15_92223; ({ const Value t205751[] = {TX(9220), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t205750, NM(202), SITE(135516), t205751, uint32_t(3)); }); });
return undefined;
}
// lid 124084
Value w15597(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92401 = c[0]; 
(void)({ const Value t206920 = P15_92401; ({ const Value t206921[] = {({ const Value t206922[] = {Value((-92.0)), Value(108.0), Value(92.0), Value(122.0)}; call(G.bx2_4025, undefined, t206922, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t206920, NM(202), SITE(135968), t206921, uint32_t(3)); }); });
return undefined;
}
// back 124372
Value w15623(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92465 = c[0]; 
(void)({ const Value t207215[] = {P15_92465, Value((-128.0)), Value(66.0), Value(128.0), Value(122.0)}; call(G.dust_4149, undefined, t207215, uint32_t(5)); });
(void)({ const Value t207216 = P15_92465; ({ const Value t207217[] = {TX(9317), Value(1.6), TX(356), Value(0.9)}; invoke(t207216, NM(204), SITE(136056), t207217, uint32_t(4)); }); });
(void)({ const Value t207218[] = {P15_92465, ({ const Value t207219[] = {Value(232.0), Value(88.0), Value(306.0), Value(86.0), Value(14.0), Value(0.0), Value(1.4)}; call(G.pan2_4027, undefined, t207219, uint32_t(7)); }), Value(232.0), Value(307.0), Value(3.0)}; call(G.one6_4068, undefined, t207218, uint32_t(5)); });
(void)({ const Value t207220 = P15_92465; ({ const Value t207221[] = {({ const Value t207222[] = {Value((-84.0)), Value(156.0), Value(84.0), Value(218.0), Value(6.0)}; call(G.bx2_4025, undefined, t207222, uint32_t(5)); }), Value(0.8), TX(2576), Value(0.7)}; invoke(t207220, NM(204), SITE(136057), t207221, uint32_t(4)); }); });
(void)({ const Value t207223[] = {P15_92465, Value((-70.0)), Value(70.0), Value(166.0), Value(208.0), Value(6.0)}; call(G.vents2_4088, undefined, t207223, uint32_t(6)); });
(void)({ const Value t207224[] = {P15_92465, TX(47), ({ const Value t207225[] = {Value(108.0), Value(160.0), Value(120.0), Value(214.0), Value(4.0)}; call(G.bx2_4025, undefined, t207225, uint32_t(5)); })}; call(G.strip2_4144, undefined, t207224, uint32_t(3)); });
(void)({ const Value t207226[] = {P15_92465, TX(1937), ({ const Value t207227[] = {Value(108.0), Value(152.0), Value(120.0), Value(157.0), Value(2.0)}; call(G.bx2_4025, undefined, t207227, uint32_t(5)); })}; call(G.strip2_4144, undefined, t207226, uint32_t(3)); });
(void)({ const Value t207228 = P15_92465; ({ const Value t207229[] = {TX(362), ({ const Value t207230[] = {Value((-26.0)), Value(316.0), Value(26.0), Value(320.0), Value(1.6)}; call(G.bx2_4025, undefined, t207230, uint32_t(5)); })}; invoke(t207228, NM(287), SITE(136058), t207229, uint32_t(2)); }); });
(void)({ const Value t207231[] = {P15_92465, Value(66.0), Value(100.0), TX(2603), Value(125.0), Value(118.0)}; call(G.bump2_7255, undefined, t207231, uint32_t(6)); });
(void)({ const Value t207232 = P15_92465; ({ const Value t207233[] = {TX(2595), ({ const Value t207234[] = {Value(86.0), Value(80.0), Value(106.0), Value(88.0), Value(2.0)}; call(G.bx2_4025, undefined, t207234, uint32_t(5)); })}; invoke(t207232, NM(287), SITE(136059), t207233, uint32_t(2)); }); });
(void)({ const Value t207235 = P15_92465; ({ const Value t207236[] = {({ const Value t207237[] = {Value(56.0), Value(40.0), Value(60.0), Value(62.0)}; call(G.bx2_4025, undefined, t207237, uint32_t(4)); }), TX(2581)}; invoke(t207235, NM(127), SITE(136060), t207236, uint32_t(2)); }); });
return undefined;
}
// dash 126551
Value w15725(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92988 = c[0]; 
Value TW_92989 = listed({Value(226.0), Value(229.0), Value(230.0)});
(void)({ const Value t211287 = P15_92988; ({ const Value t211288[] = {({ const Value t211289[] = {TX(10100)}; call(G.s_4156, undefined, t211289, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(99.0)})}; invoke(t211287, NM(202), SITE(137452), t211288, uint32_t(2)); }); });
(void)({ const Value t211290 = P15_92988; ({ const Value t211291[] = {({ const Value t211292[] = {TX(10100)}; call(G.s_4156, undefined, t211292, uint32_t(1)); }), Value((-62.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0)}), listed({Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(155.0), Value(158.0)}), Value(0.6)})})}; invoke(t211290, NM(266), SITE(137453), t211291, uint32_t(4)); }); });
(void)({ const Value t211293 = P15_92988; ({ const Value t211294[] = {({ const Value t211295[] = {TX(10101)}; call(G.s_4156, undefined, t211295, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t211293, NM(202), SITE(137454), t211294, uint32_t(2)); }); });
(void)({ const Value t211296 = P15_92988; ({ const Value t211297[] = {({ const Value t211298[] = {TX(10101)}; call(G.s_4156, undefined, t211298, uint32_t(1)); }), Value((-17.4)), Value((-12.6)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t211296, NM(266), SITE(137455), t211297, uint32_t(4)); }); });
for (Walk t211299(listed({Value((-22.0)), Value((-6.0)), Value(10.0), Value(26.0), Value(42.0), Value(58.0), Value(74.0)})); t211299.next();) { Value x_92996 = t211299.now();
(void)({ const Value t211300 = P15_92988; ({ const Value t211301[] = {glue({TX(260), x_92996, TX(10102), add(x_92996, Value(12.0)), TX(10103)}), Value(0.7), TX(242), Value(0.9)}; invoke(t211300, NM(204), SITE(137456), t211301, uint32_t(4)); }); });
}
(void)({ const Value t211302 = P15_92988; ({ const Value t211303[] = {({ const Value t211304[] = {TX(10104)}; call(G.s_4156, undefined, t211304, uint32_t(1)); }), Value(0.7), TX(242), Value(1.0)}; invoke(t211302, NM(204), SITE(137457), t211303, uint32_t(4)); }); });
(void)({ const Value t211305 = P15_92988; ({ const Value t211306[] = {({ const Value t211307[] = {TX(10105)}; call(G.s_4156, undefined, t211307, uint32_t(1)); }), Value(0.7), TX(242), Value(1.0)}; invoke(t211305, NM(204), SITE(137458), t211306, uint32_t(4)); }); });
Value K_92991 = ({ const Value t211308[] = {TX(10106)}; call(G.s_4156, undefined, t211308, uint32_t(1)); });
(void)({ const Value t211309 = P15_92988; ({ const Value t211310[] = {K_92991, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t211309, NM(202), SITE(137459), t211310, uint32_t(2)); }); });
(void)({ const Value t211311 = P15_92988; ({ const Value t211312[] = {K_92991, Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)})})}; invoke(t211311, NM(266), SITE(137460), t211312, uint32_t(4)); }); });
(void)({ const Value t211313 = P15_92988; ({ const Value t211314[] = {K_92991, Value(0.4), TX(242), Value(0.8)}; invoke(t211313, NM(204), SITE(137461), t211314, uint32_t(4)); }); });
(void)({ const Value t211315 = P15_92988; ({ const Value t211316[] = {TX(10107), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.5)}; invoke(t211315, NM(204), SITE(137462), t211316, uint32_t(4)); }); });
(void)({ const Value t211317 = P15_92988; ({ const Value t211318[] = {({ const Value t211319[] = {Value((-10.6)), Value((-29.6)), Value(1.1)}; call(G.ring4_4159, undefined, t211319, uint32_t(3)); }), TX(365), Value(0.85)}; invoke(t211317, NM(202), SITE(137463), t211318, uint32_t(3)); }); });
(void)({ const Value t211320 = P15_92988; ({ const Value t211321[] = {({ const Value t211322[] = {Value(28.0), Value((-22.4)), Value(2.5)}; call(G.ring4_4159, undefined, t211322, uint32_t(3)); }), TX(242)}; invoke(t211320, NM(202), SITE(137464), t211321, uint32_t(2)); }); });
(void)({ const Value t211323 = P15_92988; ({ const Value t211324[] = {({ const Value t211325[] = {Value(28.0), Value((-22.4)), Value(2.1)}; call(G.ring4_4159, undefined, t211325, uint32_t(3)); }), listed({Value(196.0), Value(62.0), Value(44.0)})}; invoke(t211323, NM(202), SITE(137465), t211324, uint32_t(2)); }); });
(void)({ const Value t211326 = P15_92988; ({ const Value t211327[] = {({ const Value t211328[] = {Value(27.4), Value((-21.7)), Value(0.8)}; call(G.ring4_4159, undefined, t211328, uint32_t(3)); }), TX(263), Value(0.3)}; invoke(t211326, NM(202), SITE(137466), t211327, uint32_t(3)); }); });
for (Walk t211329(listed({Value((-27.6)), Value((-30.4))})); t211329.next();) { Value y_92997 = t211329.now();
{
(void)({ const Value t211330 = P15_92988; ({ const Value t211331[] = {({ const Value t211332[] = {Value(28.6), y_92997, Value(1.0)}; call(G.ring4_4159, undefined, t211332, uint32_t(3)); }), TX(2619)}; invoke(t211330, NM(202), SITE(137467), t211331, uint32_t(2)); }); });
(void)({ const Value t211333 = P15_92988; ({ const Value t211334[] = {glue({TX(10108), y_92997, TX(10109), add(y_92997, Value(0.5))}), Value(0.7), listed({Value(220.0), Value(224.0), Value(226.0)}), Value(1.0)}; invoke(t211333, NM(204), SITE(137468), t211334, uint32_t(4)); }); });
}
}
(void)({ const Value t211335 = P15_92988; ({ const Value t211336[] = {({ const Value t211337[] = {Value(23.4), Value((-36.4)), Value(13.0), Value(5.4), Value(0.4)}; call(G.box5_4160, undefined, t211337, uint32_t(5)); }), TX(242)}; invoke(t211335, NM(202), SITE(137469), t211336, uint32_t(2)); }); });
{ double y_92998 = (-38.2);
for (; (y_92998 < (-34.0)); (void)(y_92998 = (y_92998 + 1.2))) {
(void)({ const Value t211339 = P15_92988; ({ const Value t211340[] = {glue({TX(10110), Value(y_92998), TX(10111), Value(y_92998)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t211339, NM(204), SITE(137470), t211340, uint32_t(4)); }); });
} }
Value Q6_92992 = ({ const Value t211341[] = {TX(10112)}; call(G.s_4156, undefined, t211341, uint32_t(1)); });
(void)({ const Value t211342 = P15_92988; ({ const Value t211343[] = {Q6_92992, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t211342, NM(202), SITE(137471), t211343, uint32_t(2)); }); });
(void)({ const Value t211344 = P15_92988; ({ const Value t211345[] = {Q6_92992, Value(0.35), TX(242), Value(0.8)}; invoke(t211344, NM(204), SITE(137472), t211345, uint32_t(4)); }); });
for (Walk t211346(listed({Value((-20.8)), Value((-24.4))})); t211346.next();) { Value y_92999 = t211346.now();
{ double x_93000 = 41.0;
for (; (x_93000 < 57.0); (void)(x_93000 = (x_93000 + 3.0))) {
{
(void)({ const Value t211348 = P15_92988; ({ const Value t211349[] = {({ const Value t211350[] = {Value(x_93000), y_92999, Value(1.0)}; call(G.ring4_4159, undefined, t211350, uint32_t(3)); }), TX(242)}; invoke(t211348, NM(202), SITE(137473), t211349, uint32_t(2)); }); });
(void)({ const Value t211351 = P15_92988; ({ const Value t211352[] = {({ const Value t211353[] = {Value(x_93000), y_92999, Value(0.5)}; call(G.ring4_4159, undefined, t211353, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t211351, NM(202), SITE(137474), t211352, uint32_t(2)); }); });
}
} }
}
for (Walk t211354(listed({Value((-29.4)), Value((-34.2))})); t211354.next();) { Value y_93001 = t211354.now();
{ double x_93002 = 41.6;
for (; (x_93002 < 56.0); (void)(x_93002 = (x_93002 + 4.4))) {
{
(void)({ const Value t211356 = P15_92988; ({ const Value t211357[] = {({ const Value t211358[] = {Value(x_93002), y_93001, Value(3.6), Value(3.6), Value(0.3)}; call(G.box5_4160, undefined, t211358, uint32_t(5)); }), TX(242)}; invoke(t211356, NM(202), SITE(137475), t211357, uint32_t(2)); }); });
(void)({ const Value t211359 = P15_92988; ({ const Value t211360[] = {({ const Value t211361[] = {Value(x_93002), y_93001, Value(3.6), Value(3.6), Value(0.3)}; call(G.box5_4160, undefined, t211361, uint32_t(5)); }), Value(0.25), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.6)}; invoke(t211359, NM(204), SITE(137476), t211360, uint32_t(4)); }); });
}
} }
}
{ double x_93003 = 41.0;
for (; (x_93003 < 57.0); (void)(x_93003 = (x_93003 + 3.0))) {
{
(void)({ const Value t211363 = P15_92988; ({ const Value t211364[] = {({ const Value t211365[] = {Value(x_93003), Value((-39.4)), Value(1.0)}; call(G.ring4_4159, undefined, t211365, uint32_t(3)); }), TX(242)}; invoke(t211363, NM(202), SITE(137477), t211364, uint32_t(2)); }); });
(void)({ const Value t211366 = P15_92988; ({ const Value t211367[] = {({ const Value t211368[] = {Value(x_93003), Value((-39.4)), Value(0.5)}; call(G.ring4_4159, undefined, t211368, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t211366, NM(202), SITE(137478), t211367, uint32_t(2)); }); });
}
} }
for (Walk t211369(listed({listed({Value(42.6), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(47.0), listed({Value(206.0), Value(210.0), Value(212.0)})}), listed({Value(51.4), listed({Value(190.0), Value(40.0), Value(34.0)})})})); t211369.next();) { const Value t211370 = listOf(t211369.now()); Value x_93004 = element(t211370, 0.0); Value c2_93005 = element(t211370, 1.0);
{
(void)({ const Value t211371 = P15_92988; ({ const Value t211372[] = {({ const Value t211373[] = {x_93004, Value((-45.0)), Value(3.0), Value(4.6), Value(0.4)}; call(G.box5_4160, undefined, t211373, uint32_t(5)); }), TX(242)}; invoke(t211371, NM(202), SITE(137479), t211372, uint32_t(2)); }); });
(void)({ const Value t211374 = P15_92988; ({ const Value t211375[] = {({ const Value t211376[] = {x_93004, Value((-44.6)), Value(2.0), Value(3.2), Value(0.3)}; call(G.box5_4160, undefined, t211376, uint32_t(5)); }), c2_93005}; invoke(t211374, NM(202), SITE(137480), t211375, uint32_t(2)); }); });
}
}
Value Z6_92993 = ({ const Value t211377[] = {TX(10113)}; call(G.s_4156, undefined, t211377, uint32_t(1)); });
(void)({ const Value t211378 = P15_92988; ({ const Value t211379[] = {Z6_92993, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t211378, NM(202), SITE(137481), t211379, uint32_t(2)); }); });
(void)({ const Value t211380 = P15_92988; ({ const Value t211381[] = {Z6_92993, Value(0.35), TX(242), Value(0.8)}; invoke(t211380, NM(204), SITE(137482), t211381, uint32_t(4)); }); });
(void)({ const Value t211382 = P15_92988; ({ const Value t211383[] = {({ const Value t211384[] = {TX(10114)}; call(G.s_4156, undefined, t211384, uint32_t(1)); }), TX(242)}; invoke(t211382, NM(202), SITE(137483), t211383, uint32_t(2)); }); });
{ double y_93006 = (-36.0);
for (; (y_93006 < (-31.6)); (void)(y_93006 = (y_93006 + 1.1))) {
(void)({ const Value t211386 = P15_92988; ({ const Value t211387[] = {glue({TX(10115), Value(y_93006), TX(10116), Value(y_93006)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t211386, NM(204), SITE(137484), t211387, uint32_t(4)); }); });
} }
(void)f15726(TX(10117), 3.2, P15_92988);
(void)({ const Value t211388 = P15_92988; ({ const Value t211389[] = {({ const Value t211390[] = {TX(10118)}; call(G.s_4156, undefined, t211390, uint32_t(1)); }), TW_92989}; invoke(t211388, NM(202), SITE(137485), t211389, uint32_t(2)); }); });
(void)({ const Value t211391 = P15_92988; ({ const Value t211392[] = {({ const Value t211393[] = {TX(10118)}; call(G.s_4156, undefined, t211393, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.02)})})}; invoke(t211391, NM(266), SITE(137486), t211392, uint32_t(4)); }); });
(void)({ const Value t211394 = P15_92988; ({ const Value t211395[] = {({ const Value t211396[] = {Value((-41.6)), Value((-26.0)), Value(3.8)}; call(G.ring4_4159, undefined, t211396, uint32_t(3)); }), TX(242)}; invoke(t211394, NM(202), SITE(137487), t211395, uint32_t(2)); }); });
(void)({ const Value t211397 = P15_92988; ({ const Value t211398[] = {({ const Value t211399[] = {Value((-41.6)), Value((-26.0)), Value(2.8)}; call(G.ring4_4159, undefined, t211399, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t211397, NM(204), SITE(137488), t211398, uint32_t(4)); }); });
(void)({ const Value t211400 = P15_92988; ({ const Value t211401[] = {({ const Value t211402[] = {Value((-42.4)), Value((-25.0)), Value(0.9)}; call(G.ring4_4159, undefined, t211402, uint32_t(3)); }), TX(263), Value(0.25)}; invoke(t211400, NM(202), SITE(137489), t211401, uint32_t(3)); }); });
(void)({ const Value t211403 = P15_92988; ({ const Value t211404[] = {({ const Value t211405[] = {TX(9510)}; call(G.s_4156, undefined, t211405, uint32_t(1)); }), TX(242)}; invoke(t211403, NM(202), SITE(137490), t211404, uint32_t(2)); }); });
(void)({ const Value t211406 = P15_92988; ({ const Value t211407[] = {({ const Value t211408[] = {TX(10119)}; call(G.s_4156, undefined, t211408, uint32_t(1)); }), TX(242)}; invoke(t211406, NM(202), SITE(137491), t211407, uint32_t(2)); }); });
(void)({ const Value t211409 = P15_92988; ({ const Value t211410[] = {({ const Value t211411[] = {TX(10120)}; call(G.s_4156, undefined, t211411, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t211409, NM(202), SITE(137492), t211410, uint32_t(2)); }); });
return undefined;
}
// front 127188
Value w15778(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93287 = c[0]; 
(void)({ const Value t212486 = P15_93287; ({ const Value t212487[] = {({ const Value t212488[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box6_4186, undefined, t212488, uint32_t(4)); }), TX(242)}; invoke(t212486, NM(202), SITE(137861), t212487, uint32_t(2)); }); });
(void)({ const Value t212489 = P15_93287; ({ const Value t212490[] = {Value(70.4), Value(30.4), Value(21.5)}; invoke(t212489, NM(719), SITE(137862), t212490, uint32_t(3)); }); });
(void)({ const Value t212491[] = {P15_93287, ({ const Value t212492[] = {G.E41f_4211}; call(G.half2_4181, undefined, t212492, uint32_t(1)); }), Value(164.7), Value(16.0), Value(147.2), Value(98.0)}; call(G.paint2_4188, undefined, t212491, uint32_t(6)); });
(void)({ const Value t212493[] = {P15_93287, ({ const Value t212494[] = {TX(10282)}; call(G.half2_4181, undefined, t212494, uint32_t(1)); }), ({ const Value t212495[] = {TX(10283)}; call(G.half2_4181, undefined, t212495, uint32_t(1)); }), Value(101.0), Value(134.0)}; call(G.pane6_4190, undefined, t212493, uint32_t(5)); });
(void)({ const Value t212496 = P15_93287; ({ const Value t212497[] = {({ const Value t212498[] = {TX(10284)}; call(G.half2_4181, undefined, t212498, uint32_t(1)); }), Value(101.0), Value(106.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.1)})})}; invoke(t212496, NM(266), SITE(137863), t212497, uint32_t(4)); }); });
(void)({ const Value t212499 = P15_93287; ({ const Value t212500[] = {({ const Value t212501[] = {TX(10285)}; call(G.run4_4184, undefined, t212501, uint32_t(1)); }), Value(1.1), TX(242), Value(1.0)}; invoke(t212499, NM(204), SITE(137864), t212500, uint32_t(4)); }); });
(void)({ const Value t212502 = P15_93287; ({ const Value t212503[] = {({ const Value t212504[] = {TX(10286)}; call(G.run4_4184, undefined, t212504, uint32_t(1)); }), Value(1.1), TX(242), Value(1.0)}; invoke(t212502, NM(204), SITE(137865), t212503, uint32_t(4)); }); });
(void)({ const Value t212505 = P15_93287; ({ const Value t212506[] = {({ const Value t212507[] = {TX(10287)}; call(G.run4_4184, undefined, t212507, uint32_t(1)); }), Value(0.8), TX(242), Value(0.9)}; invoke(t212505, NM(204), SITE(137866), t212506, uint32_t(4)); }); });
(void)({ const Value t212508 = P15_93287; ({ const Value t212509[] = {({ const Value t212510[] = {TX(10288)}; call(G.run4_4184, undefined, t212510, uint32_t(1)); }), Value(0.8), TX(242), Value(0.9)}; invoke(t212508, NM(204), SITE(137867), t212509, uint32_t(4)); }); });
(void)({ const Value t212511 = P15_93287; ({ const Value t212512[] = {({ const Value t212513[] = {TX(10289)}; call(G.half2_4181, undefined, t212513, uint32_t(1)); }), Value(66.0), Value(98.0), listed({listed({Value(0.0), TX(289), Value(0.26)}), listed({Value(0.25), TX(289), Value(0.34)}), listed({Value(0.6), TX(289), Value(0.06)}), listed({Value(1.0), TX(356), Value(0.12)})})}; invoke(t212511, NM(266), SITE(137868), t212512, uint32_t(4)); }); });
(void)({ const Value t212514 = P15_93287; ({ const Value t212515[] = {({ const Value t212516[] = {TX(10290)}; call(G.arch2_4182, undefined, t212516, uint32_t(1)); }), Value(0.6), TX(2576), Value(0.85)}; invoke(t212514, NM(204), SITE(137869), t212515, uint32_t(4)); }); });
(void)({ const Value t212517 = P15_93287; ({ const Value t212518[] = {({ const Value t212519[] = {TX(10291)}; call(G.run4_4184, undefined, t212519, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.6)}; invoke(t212517, NM(570), SITE(137870), t212518, uint32_t(4)); }); });
for (Walk t212520(listed({Value((-1.0)), Value(1.0)})); t212520.next();) { Value s2_93289 = t212520.now();
{
Value q2_93290 = ({ const Value t212521[] = {glue({Value((num(s2_93289) * 8.0)), TX(10292), Value((num(s2_93289) * 8.4)), TX(10293), Value((num(s2_93289) * 9.6)), TX(10294), Value((num(s2_93289) * 13.0)), TX(10295), Value((num(s2_93289) * 17.0)), TX(10296), Value((num(s2_93289) * 21.0)), TX(10297)})}; call(G.shut_4183, undefined, t212521, uint32_t(1)); });
(void)({ const Value t212522 = P15_93287; ({ const Value t212523[] = {q2_93290, Value(({ double t212524 = (num(s2_93289) * 8.0); Jmin(t212524, (num(s2_93289) * 21.0)); })), Value(({ double t212525 = (num(s2_93289) * 8.0); Jmax(t212525, (num(s2_93289) * 21.0)); })), (less(s2_93289, Value(0.0), 1) ? listed({listed({Value(0.0), TX(356), Value(0.4)}), listed({Value(0.22), TX(289), Value(0.5)}), listed({Value(1.0), TX(289), Value(0.0)})}) : listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.78), TX(289), Value(0.5)}), listed({Value(1.0), TX(356), Value(0.4)})}))}; invoke(t212522, NM(1868), SITE(137871), t212523, uint32_t(4)); }); });
}
}
(void)({ const Value t212526 = P15_93287; ({ const Value t212527[] = {({ const Value t212528[] = {Value(62.8), Value(68.0), Value(11.6), Value(13.0)}; call(G.ov3_4185, undefined, t212528, uint32_t(4)); }), Value(55.0), Value(81.0), listed({listed({Value(0.0), TX(289), Value(0.3)}), listed({Value(0.5), TX(356), Value(0.15)}), listed({Value(1.0), TX(356), Value(0.3)})})}; invoke(t212526, NM(1869), SITE(137872), t212527, uint32_t(4)); }); });
(void)({ const Value t212529 = P15_93287; ({ const Value t212530[] = {({ const Value t212531[] = {Value(62.8), Value(68.0), Value(10.0), Value(11.4)}; call(G.ov3_4185, undefined, t212531, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t212529, NM(127), SITE(137873), t212530, uint32_t(2)); }); });
(void)({ const Value t212532 = P15_93287; ({ const Value t212533[] = {({ const Value t212534[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov3_4185, undefined, t212534, uint32_t(4)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t212532, NM(127), SITE(137874), t212533, uint32_t(2)); }); });
(void)({ const Value t212535 = P15_93287; ({ const Value t212536[] = {({ const Value t212537[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov3_4185, undefined, t212537, uint32_t(4)); }), Value(57.0), Value(79.0), listed({listed({Value(0.0), TX(263), Value(0.3)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t212535, NM(1869), SITE(137875), t212536, uint32_t(4)); }); });
(void)({ const Value t212538 = P15_93287; ({ const Value t212539[] = {TX(1937), ({ const Value t212540[] = {TX(10298)}; call(G.shut_4183, undefined, t212540, uint32_t(1)); }), listed({Value(176.0), Value(116.0), Value(58.0)})}; invoke(t212538, NM(287), SITE(137876), t212539, uint32_t(3)); }); });
(void)({ const Value t212541 = P15_93287; ({ const Value t212542[] = {({ const Value t212543[] = {Value(62.8), Value(66.4), Value(7.2), Value(7.8)}; call(G.ov3_4185, undefined, t212543, uint32_t(4)); }), listed({Value(62.0), Value(68.0), Value(72.0)})}; invoke(t212541, NM(127), SITE(137877), t212542, uint32_t(2)); }); });
(void)({ const Value t212544 = P15_93287; ({ const Value t212545[] = {TX(212), ({ const Value t212546[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov3_4185, undefined, t212546, uint32_t(3)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t212544, NM(287), SITE(137878), t212545, uint32_t(3)); }); });
(void)({ const Value t212547 = P15_93287; ({ const Value t212548[] = {TX(8999), TX(10299), listed({Value(226.0), Value(230.0), Value(231.0)})}; invoke(t212547, NM(287), SITE(137879), t212548, uint32_t(3)); }); });
(void)({ const Value t212549 = P15_93287; ({ const Value t212550[] = {({ const Value t212551[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov3_4185, undefined, t212551, uint32_t(3)); }), Value(60.0), Value(73.0), listed({listed({Value(0.0), TX(263), Value(0.25)}), listed({Value(0.6), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t212549, NM(1869), SITE(137880), t212550, uint32_t(4)); }); });
(void)({ const Value t212552 = P15_93287; ({ const Value t212553[] = {({ const Value t212554[] = {Value(62.8), Value(67.6), Value(1.9)}; call(G.ov3_4185, undefined, t212554, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.8)}; invoke(t212552, NM(127), SITE(137881), t212553, uint32_t(3)); }); });
(void)({ const Value t212555 = P15_93287; ({ const Value t212556[] = {({ const Value t212557[] = {Value(71.8), Value(52.6), Value(6.4), Value(8.2)}; call(G.ov3_4185, undefined, t212557, uint32_t(4)); }), Value(44.0), Value(61.0), listed({listed({Value(0.0), TX(289), Value(0.3)}), listed({Value(1.0), TX(356), Value(0.4)})})}; invoke(t212555, NM(1869), SITE(137882), t212556, uint32_t(4)); }); });
(void)({ const Value t212558 = P15_93287; ({ const Value t212559[] = {({ const Value t212560[] = {Value(71.8), Value(53.0), Value(4.7), Value(6.2)}; call(G.ov3_4185, undefined, t212560, uint32_t(4)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t212558, NM(127), SITE(137883), t212559, uint32_t(2)); }); });
(void)({ const Value t212561 = P15_93287; ({ const Value t212562[] = {TX(8999), ({ const Value t212563[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov3_4185, undefined, t212563, uint32_t(4)); }), listed({Value(168.0), Value(175.0), Value(179.0)})}; invoke(t212561, NM(287), SITE(137884), t212562, uint32_t(3)); }); });
(void)({ const Value t212564 = P15_93287; ({ const Value t212565[] = {({ const Value t212566[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov3_4185, undefined, t212566, uint32_t(4)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(263), Value(0.35)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.5)})})}; invoke(t212564, NM(1869), SITE(137885), t212565, uint32_t(4)); }); });
(void)({ const Value t212567 = P15_93287; ({ const Value t212568[] = {({ const Value t212569[] = {Value(71.8), Value(51.8), Value(2.6), Value(3.2)}; call(G.ov3_4185, undefined, t212569, uint32_t(4)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t212567, NM(570), SITE(137886), t212568, uint32_t(4)); }); });
(void)({ const Value t212570 = P15_93287; ({ const Value t212571[] = {({ const Value t212572[] = {TX(10300)}; call(G.half2_4181, undefined, t212572, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(356), Value(0.0)}), listed({Value(0.6), TX(356), Value(0.1)}), listed({Value(0.9), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.28)})})}; invoke(t212570, NM(266), SITE(137887), t212571, uint32_t(4)); }); });
(void)({ const Value t212573 = P15_93287; ({ const Value t212574[] = {({ const Value t212575[] = {TX(10301)}; call(G.arch2_4182, undefined, t212575, uint32_t(1)); }), Value(0.5), TX(289), Value(0.35)}; invoke(t212573, NM(204), SITE(137888), t212574, uint32_t(4)); }); });
(void)({ const Value t212576 = P15_93287; ({ const Value t212577[] = {({ const Value t212578[] = {TX(10302)}; call(G.shut_4183, undefined, t212578, uint32_t(1)); }), TX(363)}; invoke(t212576, NM(127), SITE(137889), t212577, uint32_t(2)); }); });
(void)({ const Value t212579 = P15_93287; ({ const Value t212580[] = {({ const Value t212581[] = {TX(10302)}; call(G.shut_4183, undefined, t212581, uint32_t(1)); }), Value(55.0), Value(59.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(81.0)}), Value(0.8)}), listed({Value(0.5), TX(363), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.7)})})}; invoke(t212579, NM(1869), SITE(137890), t212580, uint32_t(4)); }); });
(void)({ const Value t212582 = P15_93287; ({ const Value t212583[] = {({ const Value t212584[] = {TX(10302)}; call(G.shut_4183, undefined, t212584, uint32_t(1)); }), Value(0.3), TX(2576), Value(0.6)}; invoke(t212582, NM(570), SITE(137891), t212583, uint32_t(4)); }); });
(void)({ const Value t212585 = P15_93287; ({ const Value t212586[] = {({ const Value t212587[] = {TX(10303)}; call(G.half2_4181, undefined, t212587, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t212585, NM(202), SITE(137892), t212586, uint32_t(2)); }); });
(void)({ const Value t212588 = P15_93287; ({ const Value t212589[] = {({ const Value t212590[] = {TX(10303)}; call(G.half2_4181, undefined, t212590, uint32_t(1)); }), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t212588, NM(204), SITE(137893), t212589, uint32_t(4)); }); });
(void)({ const Value t212591 = P15_93287; ({ const Value t212592[] = {({ const Value t212593[] = {TX(10304)}; call(G.half2_4181, undefined, t212593, uint32_t(1)); }), TX(242)}; invoke(t212591, NM(202), SITE(137894), t212592, uint32_t(2)); }); });
(void)({ const Value t212594 = P15_93287; ({ const Value t212595[] = {({ const Value t212596[] = {TX(10305)}; call(G.arch2_4182, undefined, t212596, uint32_t(1)); }), Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t212594, NM(204), SITE(137895), t212595, uint32_t(4)); }); });
(void)({ const Value t212597 = P15_93287; ({ const Value t212598[] = {({ const Value t212599[] = {TX(10306)}; call(G.half2_4181, undefined, t212599, uint32_t(1)); }), Value(37.0), Value(45.0), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t212597, NM(266), SITE(137896), t212598, uint32_t(4)); }); });
(void)({ const Value t212600 = P15_93287; ({ const Value t212601[] = {({ const Value t212602[] = {TX(10307)}; call(G.run4_4184, undefined, t212602, uint32_t(1)); }), Value(0.5), TX(289), Value(0.4)}; invoke(t212600, NM(570), SITE(137897), t212601, uint32_t(4)); }); });
Value M7_93288 = ({ const Value t212603[] = {TX(10308)}; call(G.half2_4181, undefined, t212603, uint32_t(1)); });
(void)({ const Value t212604 = P15_93287; ({ const Value t212605[] = {M7_93288, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t212604, NM(202), SITE(137898), t212605, uint32_t(2)); }); });
(void)({ const Value t212606 = P15_93287; ({ const Value t212607[] = {M7_93288, Value(17.0), Value(38.4), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)}), listed({Value(0.4), TX(242), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.55)})})}; invoke(t212606, NM(266), SITE(137899), t212607, uint32_t(4)); }); });
(void)({ const Value t212608 = P15_93287; ({ const Value t212609[] = {M7_93288, Value(0.4), TX(2576), Value(0.7)}; invoke(t212608, NM(204), SITE(137900), t212609, uint32_t(4)); }); });
(void)({ const Value t212610 = P15_93287; ({ const Value t212611[] = {({ const Value t212612[] = {TX(10309)}; call(G.half2_4181, undefined, t212612, uint32_t(1)); }), TX(242)}; invoke(t212610, NM(202), SITE(137901), t212611, uint32_t(2)); }); });
for (Walk t212613(listed({Value(22.6), Value(25.0), Value(27.4), Value(29.8), Value(32.2)})); t212613.next();) { Value y_93291 = t212613.now();
(void)({ const Value t212614 = P15_93287; ({ const Value t212615[] = {glue({TX(260), ({ const Value t212616[] = {Value(((-41.0) - ((num(y_93291) - 22.0) * 0.6)))}; call(G.R_4177, undefined, t212616, uint32_t(1)); }), TX(1), y_93291, TX(9422), ({ const Value t212617[] = {Value((41.0 + ((num(y_93291) - 22.0) * 0.6)))}; call(G.R_4177, undefined, t212617, uint32_t(1)); })}), Value(0.4), listed({Value(50.0), Value(54.0), Value(58.0)}), Value(0.85)}; invoke(t212614, NM(204), SITE(137902), t212615, uint32_t(4)); }); });
}
(void)({ const Value t212618 = P15_93287; ({ const Value t212619[] = {({ const Value t212620[] = {TX(10310)}; call(G.arch2_4182, undefined, t212620, uint32_t(1)); }), Value(0.6), listed({Value(108.0), Value(114.0), Value(119.0)}), Value(0.7)}; invoke(t212618, NM(204), SITE(137903), t212619, uint32_t(4)); }); });
(void)({ const Value t212621 = P15_93287; ({ const Value t212622[] = {({ const Value t212623[] = {TX(10311)}; call(G.shut_4183, undefined, t212623, uint32_t(1)); }), TX(242)}; invoke(t212621, NM(127), SITE(137904), t212622, uint32_t(2)); }); });
(void)({ const Value t212624 = P15_93287; ({ const Value t212625[] = {({ const Value t212626[] = {TX(10312)}; call(G.shut_4183, undefined, t212626, uint32_t(1)); }), Value(23.0), Value(30.0), listed({listed({Value(0.0), listed({Value(66.0), Value(71.0), Value(75.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)})})})}; invoke(t212624, NM(1869), SITE(137905), t212625, uint32_t(4)); }); });
(void)({ const Value t212627 = P15_93287; ({ const Value t212628[] = {({ const Value t212629[] = {TX(10313)}; call(G.run4_4184, undefined, t212629, uint32_t(1)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.6)}; invoke(t212627, NM(570), SITE(137906), t212628, uint32_t(4)); }); });
(void)({ const Value t212630 = P15_93287; ({ const Value t212631[] = {({ const Value t212632[] = {TX(10314)}; call(G.half2_4181, undefined, t212632, uint32_t(1)); }), Value(13.0), Value(18.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t212630, NM(266), SITE(137907), t212631, uint32_t(4)); }); });
(void)({ const Value t212633 = P15_93287; ({ const Value t212634[] = {({ const Value t212635[] = {TX(10315)}; call(G.shut_4183, undefined, t212635, uint32_t(1)); }), Value(13.0), Value(22.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t212633, NM(1869), SITE(137908), t212634, uint32_t(4)); }); });
(void)({ const Value t212636 = P15_93287; ({ const Value t212637[] = {({ const Value t212638[] = {TX(10316)}; call(G.run4_4184, undefined, t212638, uint32_t(1)); }), Value(0.6), TX(242), Value(0.9)}; invoke(t212636, NM(570), SITE(137909), t212637, uint32_t(4)); }); });
(void)({ const Value t212639 = P15_93287; ({ const Value t212640[] = {Value(0.0), Value(33.4), Value(52.0), Value(11.0)}; invoke(t212639, NM(631), SITE(137910), t212640, uint32_t(4)); }); });
(void)({ const Value t212641 = P15_93287; ({ const Value t212642[] = {({ const Value t212643[] = {TX(10317)}; call(G.run4_4184, undefined, t212643, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.7)}; invoke(t212641, NM(570), SITE(137911), t212642, uint32_t(4)); }); });
return undefined;
}
// dash 129812
Value w15877(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93803 = c[0]; 
(void)({ const Value t217599 = P15_93803; ({ const Value t217600[] = {TX(11278), listed({Value(38.0), Value(42.0), Value(50.0)})}; invoke(t217599, NM(202), SITE(139611), t217600, uint32_t(2)); }); });
(void)({ const Value t217601 = P15_93803; ({ const Value t217602[] = {TX(11279), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(118.0)}), Value(0.7)})})}; invoke(t217601, NM(266), SITE(139612), t217602, uint32_t(4)); }); });
(void)({ const Value t217603 = P15_93803; ({ const Value t217604[] = {TX(11280), listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t217603, NM(202), SITE(139613), t217604, uint32_t(2)); }); });
(void)({ const Value t217605 = P15_93803; ({ const Value t217606[] = {TX(11281), Value(0.6), TX(242), Value(0.7)}; invoke(t217605, NM(204), SITE(139614), t217606, uint32_t(4)); }); });
(void)({ const Value t217607 = P15_93803; ({ const Value t217608[] = {TX(11282), TX(242)}; invoke(t217607, NM(202), SITE(139615), t217608, uint32_t(2)); }); });
(void)({ const Value t217609 = P15_93803; ({ const Value t217610[] = {TX(11283), Value(0.6), listed({Value(84.0), Value(91.0), Value(102.0)}), Value(0.7)}; invoke(t217609, NM(204), SITE(139616), t217610, uint32_t(4)); }); });
(void)({ const Value t217611[] = {P15_93803, Value((-33.0)), Value((-28.6)), Value(10.0), Value(8.0), Value(4.0)}; call(G.slats2_4261, undefined, t217611, uint32_t(6)); });
(void)({ const Value t217612[] = {P15_93803, Value(31.6), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_4261, undefined, t217612, uint32_t(6)); });
(void)({ const Value t217613[] = {P15_93803, Value(46.0), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_4261, undefined, t217613, uint32_t(6)); });
for (Walk t217614(listed({Value(27.6), Value(33.0), Value(38.6), Value(44.4), Value(50.0)})); t217614.next();) { Value x_93804 = t217614.now();
(void)({ const Value t217615 = P15_93803; ({ const Value t217616[] = {({ const Value t217617[] = {x_93804, Value((-32.6)), Value(4.8), Value(3.0), Value(0.6)}; call(G.box7_4235, undefined, t217617, uint32_t(5)); }), TX(242), Value(0.75)}; invoke(t217615, NM(202), SITE(139617), t217616, uint32_t(3)); }); });
}
(void)({ const Value t217618 = P15_93803; ({ const Value t217619[] = {TX(11284), TX(46)}; invoke(t217618, NM(202), SITE(139618), t217619, uint32_t(2)); }); });
(void)({ const Value t217620 = P15_93803; ({ const Value t217621[] = {TX(11285), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t217620, NM(202), SITE(139619), t217621, uint32_t(2)); }); });
(void)({ const Value t217622 = P15_93803; ({ const Value t217623[] = {({ const Value t217624[] = {Value(39.0), Value((-42.0)), Value(19.0), Value(4.4), Value(0.6)}; call(G.box7_4235, undefined, t217624, uint32_t(5)); }), TX(242)}; invoke(t217622, NM(202), SITE(139620), t217623, uint32_t(2)); }); });
(void)({ const Value t217625 = P15_93803; ({ const Value t217626[] = {({ const Value t217627[] = {Value(39.0), Value((-48.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box7_4235, undefined, t217627, uint32_t(5)); }), TX(242)}; invoke(t217625, NM(202), SITE(139621), t217626, uint32_t(2)); }); });
(void)({ const Value t217628 = P15_93803; ({ const Value t217629[] = {({ const Value t217630[] = {Value(39.0), Value((-47.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box7_4235, undefined, t217630, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t217628, NM(202), SITE(139622), t217629, uint32_t(2)); }); });
(void)({ const Value t217631 = P15_93803; ({ const Value t217632[] = {({ const Value t217633[] = {Value(39.0), Value((-55.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box7_4235, undefined, t217633, uint32_t(5)); }), TX(242)}; invoke(t217631, NM(202), SITE(139623), t217632, uint32_t(2)); }); });
(void)({ const Value t217634 = P15_93803; ({ const Value t217635[] = {({ const Value t217636[] = {Value(39.0), Value((-54.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box7_4235, undefined, t217636, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t217634, NM(202), SITE(139624), t217635, uint32_t(2)); }); });
(void)({ const Value t217637 = P15_93803; ({ const Value t217638[] = {TX(11286), Value(0.5), TX(242), Value(0.5)}; invoke(t217637, NM(204), SITE(139625), t217638, uint32_t(4)); }); });
(void)({ const Value t217639[] = {P15_93803, Value(73.6), Value((-26.4)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_4261, undefined, t217639, uint32_t(6)); });
(void)({ const Value t217640 = P15_93803; ({ const Value t217641[] = {TX(11287), Value(0.4), TX(242), Value(0.5)}; invoke(t217640, NM(204), SITE(139626), t217641, uint32_t(4)); }); });
(void)({ const Value t217642 = P15_93803; ({ const Value t217643[] = {({ const Value t217644[] = {Value(68.0), Value((-47.4)), Value(6.0), Value(1.8), Value(0.6)}; call(G.box7_4235, undefined, t217644, uint32_t(5)); }), TX(242), Value(0.6)}; invoke(t217642, NM(202), SITE(139627), t217643, uint32_t(3)); }); });
(void)({ const Value t217645[] = {P15_93803, Value(51.0), Value(20.0)}; call(G.mirror7_4240, undefined, t217645, uint32_t(3)); });
return undefined;
}
// hull5 130848
Value w15920(const Call& c) { Globals& G = *now_; (void)c;     Value p_94053 = c[0]; 
Value e_94054 = element(p_94053, (num(lengthOf(p_94053, SITE(140323))) - 1.0)); Value all6_94055 = ({ Arr* t219382 = array(2); spread(t219382, p_94053); spread(t219382, ({ const Value t219386 = ({ const Value t219385 = ({ const Value t219383 = p_94053; ({ const Value t219384[] = {Value(0.0), Value((-1.0))}; invoke(t219383, NM(232), SITE(140324), t219384, uint32_t(2)); }); }); invoke(t219385, NM(222), SITE(140325), nullptr, uint32_t(0)); }); ({ const Value t219387[] = {Value(function(w15921, "", 1, {}, 2))}; invoke(t219386, NM(16), SITE(140326), t219387, uint32_t(1)); }); })); Value{t219382}; });
if ((std::fabs(num(element(e_94054, 0.0))) > 0.01)) {
(void)({ const Value t219388 = all6_94055; ({ const Value t219389[] = {lengthOf(p_94053, SITE(140327)), Value(0.0), listed({Value((-num(element(e_94054, 0.0)))), element(e_94054, 1.0), element(e_94054, 2.0)})}; invoke(t219388, NM(344), SITE(140328), t219389, uint32_t(3)); }); });
}
Value s2_94056 = element(p_94053, 0.0);
return glue({TX(260), element(s2_94056, 0.0), TX(1), element(s2_94056, 1.0), ({ const Value t219390[] = {all6_94055}; call(G.seg_4263, undefined, t219390, uint32_t(1)); }), TX(3766)});
}
// T5 132739
Value f16013(double d_94571) { 
return glue({TX(260), Value((14.4 - d_94571)), TX(1), Value((77.0 + d_94571)), TX(2599), Value((13.8 - d_94571)), TX(1), Value(74.6), TX(231), Value((13.8 - d_94571)), TX(1), Value(72.6), TX(231), Value((14.4 - d_94571)), TX(1), Value((71.6 - d_94571)), TX(12288), Value((71.4 - d_94571)), TX(12289), Value((71.2 - d_94571)), TX(12290), Value((69.6 - d_94571)), TX(12283), Value((69.4 - d_94571)), TX(241), Value((79.6 + d_94571)), TX(1), Value((69.6 - d_94571)), TX(2599), Value((80.8 + d_94571)), TX(12291), Value((81.4 + d_94571)), TX(11383), Value((81.2 + d_94571)), TX(1), Value((77.4 + d_94571)), TX(11403), Value((78.0 + d_94571)), TX(12292), Value((78.0 + d_94571)), TX(2680), Value((77.2 + d_94571)), TX(12293), Value((77.1 + d_94571)), TX(262)});
}
// draw 136470
Value w16180(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95686 = c[0]; Value L3_95687 = c[1]; Value X_95688 = c[2]; 
const Value t229454 = listOf(({ const Value t229453[] = {P15_95686, L3_95687, X_95688, made(SHAPE(2154), {Value(0.8), Value(0.8), Value(7.0), Value(5.0), Value(4.0)})}; call(G.gap2_4355, undefined, t229453, uint32_t(4)); })); Value x_95689 = element(t229454, 0.0); Value y_95690 = element(t229454, 1.0);
(void)({ const Value t229455[] = {P15_95686, ({ const Value t229456[] = {Value((num(x_95689) * 0.44)), Value((num(L3_95687) * 0.2)), Value((num(x_95689) * 0.52)), Value((num(y_95690) - 4.0))}; call(G.two7_4364, undefined, t229456, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_4357, undefined, t229455, uint32_t(4)); });
(void)({ const Value t229457[] = {P15_95686, ({ const Value t229458[] = {Value((num(x_95689) * 0.47)), Value((num(L3_95687) * 0.2)), Value((num(x_95689) * 0.55)), Value((num(y_95690) - 4.0))}; call(G.two7_4364, undefined, t229458, uint32_t(4)); }), Value(1.8), Value(0.18)}; call(G.dim13_4354, undefined, t229457, uint32_t(4)); });
Value q2_95691 = listed({Value((num(x_95689) * 0.22)), Value((num(L3_95687) * 0.16)), Value((num(x_95689) * 0.6)), Value((num(L3_95687) * 0.34))});
(void)({ const Value t229459[] = {P15_95686, Value((num(x_95689) * 0.6)), Value((num(x_95689) * 0.6)), Value((num(L3_95687) * 0.16)), Value((num(L3_95687) * 0.34)), Value((-2.2)), Value(3.0), made(SHAPE(2162), {Value(4.0), Value(4.0)})}; call(G.swell_4352, undefined, t229459, uint32_t(8)); });
(void)({ const Value t229460[] = {P15_95686, Value((num(x_95689) * 0.22)), Value((num(x_95689) * 0.22)), Value((num(L3_95687) * 0.16)), Value((num(L3_95687) * 0.34)), Value(2.2), Value(3.0), made(SHAPE(2162), {Value(4.0), Value(4.0)})}; call(G.swell_4352, undefined, t229460, uint32_t(8)); });
(void)({ const Value t229461[] = {P15_95686, Value((num(x_95689) * 0.48)), Value((num(x_95689) * 0.56)), Value((num(L3_95687) * 0.2)), Value((num(y_95690) - 2.0)), Value(1.8), Value(10.0), made(SHAPE(2169), {Value(30.0)})}; call(G.swell_4352, undefined, t229461, uint32_t(8)); });
if (!truthy(get(get(P15_95686, NM(143), SITE(144003)), NM(409), SITE(144004)))) {
(void)({ const Value t229462 = P15_95686; ({ const Value t229463[] = {({ Arr* t229464 = array(2); spread(t229464, q2_95691); t229464->push(Value(3.0)); const Value t229464r = call(G.box8_4361, undefined, t229464->a, uint32_t(t229464->n)); keep(t229464); t229464r; }), TX(242), Value(0.3)}; invoke(t229462, NM(127), SITE(144005), t229463, uint32_t(3)); }); });
}
(void)({ const Value t229465 = P15_95686; ({ const Value t229466[] = {({ Arr* t229467 = array(2); spread(t229467, q2_95691); t229467->push(Value(3.0)); const Value t229467r = call(G.box8_4361, undefined, t229467->a, uint32_t(t229467->n)); keep(t229467); t229467r; }), Value(0.5), TX(242), Value(0.7)}; invoke(t229465, NM(570), SITE(144006), t229466, uint32_t(4)); }); });
(void)({ const Value t229468[] = {P15_95686, Value((num(x_95689) * 0.41)), Value((num(L3_95687) * 0.2)), Value((num(L3_95687) * 0.3)), Value((num(x_95689) * 0.13)), Value(4.0)}; call(G.slits_4360, undefined, t229468, uint32_t(6)); });
return undefined;
}
// function 136541
Value w16189(const Call& c) { Globals& G = *now_; (void)c;   const Value X_95733 = c.fn->held_()[0]; const Value L3_95732 = c.fn->held_()[1];  const Value t229611 = listOf(c[0]); Value x_95738 = element(t229611, 0.0); Value d_95739 = element(t229611, 1.0); 
return glue({({ const Value t229612[] = {Value(Jmin(num(x_95738), (num(({ const Value t229613[] = {Value((num(L3_95732) - num(d_95739)))}; call(X_95733, undefined, t229613, uint32_t(1)); })) * 0.97)))}; call(G.N5_4351, undefined, t229612, uint32_t(1)); }), TX(1), ({ const Value t229614[] = {Value((num(L3_95732) - num(d_95739)))}; call(G.N5_4351, undefined, t229614, uint32_t(1)); })});
}
// draw 136570
Value w16194(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95755 = c[0]; Value L3_95756 = c[1]; Value X_95757 = c[2]; 
const Value t229631 = listOf(({ const Value t229630[] = {P15_95755, L3_95756, X_95757, made(SHAPE(2154), {Value(0.8), Value(0.5), Value(12.0), Value(14.0), Value(5.0)})}; call(G.gap2_4355, undefined, t229630, uint32_t(4)); })); Value x_95758 = element(t229631, 0.0); Value y_95759 = element(t229631, 1.0);
(void)({ const Value t229632[] = {P15_95755, ({ const Value t229633[] = {Value((num(x_95758) * 0.62)), Value(0.0), Value((num(x_95758) * 0.5)), Value((num(y_95759) - 3.0)), Value(3.0)}; call(G.between4_4366, undefined, t229633, uint32_t(5)); }), Value(0.0), y_95759, Value(0.08)}; call(G.raise_4358, undefined, t229632, uint32_t(5)); });
(void)({ const Value t229634[] = {P15_95755, ({ const Value t229635[] = {Value((num(x_95758) * 0.62)), Value(0.0), Value((num(x_95758) * 0.5)), Value((num(y_95759) - 3.0)), Value(3.0)}; call(G.two7_4364, undefined, t229635, uint32_t(5)); }), Value(0.24), Value(1.6)}; call(G.fold_4357, undefined, t229634, uint32_t(4)); });
Value q2_95760 = ({ const Value t229636[] = {Value((num(L3_95756) - 28.0))}; call(X_95757, undefined, t229636, uint32_t(1)); });
(void)({ const Value t229637[] = {P15_95755, Value((num(q2_95760) * 0.84)), Value((num(q2_95760) * 0.76)), Value(0.0), add(L3_95756, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(2150), {Value(3.0)})}; call(G.wing2_4353, undefined, t229637, uint32_t(8)); });
(void)({ const Value t229638[] = {P15_95755, Value((num(q2_95760) * 0.54)), Value((num(q2_95760) * 0.86)), Value((num(L3_95756) - 44.0)), Value((num(L3_95756) - 13.0))}; call(G.lid4_4362, undefined, t229638, uint32_t(5)); });
return undefined;
}
// draw 136656
Value w16206(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95825 = c[0]; Value L3_95826 = c[1]; Value X_95827 = c[2]; 
const Value t229797 = listOf(({ const Value t229796[] = {P15_95825, L3_95826, X_95827, made(SHAPE(2154), {Value(0.88), Value(0.86), Value(5.0), Value(4.0), Value(2.0)})}; call(G.gap2_4355, undefined, t229796, uint32_t(4)); })); Value x_95828 = element(t229797, 0.0); Value y_95829 = element(t229797, 1.0); double a2_95830 = (num(x_95828) * 0.66); double b_95831 = (num(x_95828) * 0.52);
(void)({ const Value t229798[] = {P15_95825, ({ const Value t229799[] = {Value(a2_95830), Value(0.0), Value(b_95831), Value((num(y_95829) - 3.0))}; call(G.between4_4366, undefined, t229799, uint32_t(4)); }), Value(0.0), y_95829, Value(0.11)}; call(G.raise_4358, undefined, t229798, uint32_t(5)); });
(void)({ const Value t229800[] = {P15_95825, ({ const Value t229801[] = {Value(a2_95830), Value(0.0), Value(b_95831), Value((num(y_95829) - 3.0))}; call(G.two7_4364, undefined, t229801, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_4357, undefined, t229800, uint32_t(4)); });
(void)({ const Value t229802[] = {P15_95825, ({ const Value t229803[] = {Value((a2_95830 + 2.4)), Value(0.0), Value((b_95831 + 2.4)), Value((num(y_95829) - 3.0))}; call(G.two7_4364, undefined, t229803, uint32_t(4)); }), Value(2.0), Value(0.16)}; call(G.dim13_4354, undefined, t229802, uint32_t(4)); });
(void)({ const Value t229804[] = {P15_95825, Value(a2_95830), Value(b_95831), Value(0.0), Value((num(y_95829) - 3.0)), Value(1.8), Value(7.0)}; call(G.swell_4352, undefined, t229804, uint32_t(7)); });
(void)({ const Value t229805[] = {P15_95825, Value(0.0), Value(5.0), Value(12.0), Value((num(x_95828) * 0.46)), Value(3.0), Value(false)}; call(G.slits_4360, undefined, t229805, uint32_t(7)); });
(void)({ const Value t229806[] = {P15_95825, Value(0.0), Value((num(y_95829) * 0.62)), Value((num(y_95829) * 0.82)), Value((num(x_95828) * 0.38)), Value(6.0), Value(false)}; call(G.slits_4360, undefined, t229806, uint32_t(7)); });
(void)({ const Value t229807[] = {P15_95825, Value((num(x_95828) * 0.76)), Value((num(y_95829) * 0.72)), Value((num(y_95829) * 0.84)), Value((num(x_95828) * 0.1)), Value(4.0)}; call(G.slits_4360, undefined, t229807, uint32_t(6)); });
(void)({ const Value t229808[] = {P15_95825, Value((num(x_95828) * 0.3)), Value(2.6)}; call(G.jets_4363, undefined, t229808, uint32_t(3)); });
return undefined;
}
// function 136844
Value w16243(const Call& c) { Globals& G = *now_; (void)c;   Box* u_95953 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value d_95957 = c.fn->held_()[1];  Value v_95960 = c[0]; 
return Value((num(v_95960) * num(({ const Value t230035[] = {u_95953->v, d_95957}; call(G.dot2_4376, undefined, t230035, uint32_t(2)); }))));
}
// hex8 137009
Value w16272(const Call& c) { (void)c;     Value s2_96098 = c[0]; 
Value q2_96099 = ({ const Value t230181 = regex(TX(13504), "i"); ({ const Value t230182[] = {({ const Value t230183 = s2_96098; truthy(t230183) ? t230183 : TX(2); })}; invoke(t230181, NM(260), SITE(144218), t230182, uint32_t(1)); }); });
return (truthy(q2_96099) ? ({ const Value t230184 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t230185[] = {Value(function(w16273, "", 1, {q2_96099}, 2))}; invoke(t230184, NM(16), SITE(144219), t230185, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// stopWay 137614
Value w16335(const Call& c) { (void)c;     Value d_96277 = c[0]; Value chute2_96278 = c[1]; Value t230853 = c[2]; if (t230853.undef()) t230853 = Value(1.0); Value more8_96279 = t230853; Value t230854 = c[3]; if (t230854.undef()) t230854 = Value(1.0); Value hold4_96280 = t230854; 
double v0_96281 = (num(get(d_96277, NM(1939), SITE(144950))) / 3.6); double way3_96282 = (Jmax(5.0, (less(more8_96279, Value(1.03), 1) ? ({ double t230855 = ((num(get(d_96277, NM(1940), SITE(144951))) * num(more8_96279)) - (0.45 * v0_96281)); (t230855 * (0.8 + (0.2 * num(more8_96279)))); }) : (({ double t230856 = (num(get(d_96277, NM(1940), SITE(144952))) - 10.0); (t230856 - ((truthy(chute2_96278) ? 1.2 : 0.4) * v0_96281)); }) / 1.2))) / Jmin(1.0, num(hold4_96280)));
return Value(function(w16336, "", 1, {Value(way3_96282), chute2_96278, Value(v0_96281)}, 2));
}
// step 138979
Value w16450(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_97033 = c[0]; 
(void)({ const Value t232621 = self; const Value t232623 = get(t232621, NM(154), SITE(146430)); const Value t232624 = add(t232623, dt_97033); set(t232621, NM(154), t232624, SITE(146431)); t232624; });
return undefined;
}
// function 140571
Value w16575(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st4_97648 = c.fn->held_()[0];   
return f4563(self, st4_97648);
}
// state 143036
Value w16799(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// X 143486
Value f16846(Value d_99054, Value cx_99018, Value fx2_99044, double w_99051, Value dir_99048, Value k_99017) { 
return add(cx_99018, Value((num(add(fx2_99044, Value(((std::cos(w_99051) * num(d_99054)) * num(dir_99048))))) * num(k_99017))));
}
// driver 145035
Value w16957(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99506 = c[0]; Value layer_99507 = c[1]; 
Value a2_99508 = ({ const Value t240168 = ({ const Value t240167[] = {TX(4481), x_99506, layer_99507}; construct(G.Actor2_4687, t240167, uint32_t(3)); }); set(self, NM(1692), t240168, SITE(152073)); t240168; });
(void)({ const Value t240171 = ({ const Value t240170 = ({ const Value t240169 = self; invoke(t240169, NM(798), SITE(152074), nullptr, uint32_t(0)); }); set(a2_99508, NM(122), t240170, SITE(152075)); t240170; }); set(a2_99508, NM(119), t240171, SITE(152076)); t240171; });
if (truthy(get(self, NM(1014), SITE(152077)))) {
(void)({ const bool t240172 = false; set(a2_99508, NM(599), Value(t240172), SITE(152078)); t240172; });
}
(void)({ const Value t240173 = get(self, NM(161), SITE(152079)); ({ const Value t240174[] = {a2_99508}; invoke(t240173, NM(2), SITE(152080), t240174, uint32_t(1)); }); });
return a2_99508;
}
// P15 146400
double f17042(Value q2_100220, Value X_100215, Value k_100213) { 
return (num(X_100215) - (num(q2_100220) * num(k_100213)));
}
// ground 146826
Value w17071(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_100422 = c[0]; Value L3_100423 = c[1]; Value k_100424 = c[2]; Value u_100425 = c[3]; 
Value m3_100426 = get(self, NM(265), SITE(154553)); Value C6_100427 = get(self, NM(160), SITE(154554)); Value v_100428 = get(self, NM(1045), SITE(154555)); double ca_100429 = std::cos(num(get(m3_100426, NM(126), SITE(154556)))); double sa_100430 = std::sin(num(get(m3_100426, NM(126), SITE(154557)))); double slip3_100431 = std::fabs(({ double t243057 = ((-num(get(m3_100426, NM(2716), SITE(154558)))) * sa_100430); (t243057 + (num(get(m3_100426, NM(3601), SITE(154559))) * ca_100429)); })); Value hot3_100432 = (equal(k_100424, TX(5059)) ? ({ const Value t243058[] = {Value((num(v_100428) / 14.0))}; call(G.clamp20_4720, undefined, t243058, uint32_t(1)); }) : ({ const Value t243059[] = {Value((slip3_100431 / 6.0))}; call(G.clamp20_4720, undefined, t243059, uint32_t(1)); }));
if (less(hot3_100432, Value(0.06), 1)) {
{
{ Value i_100433 = ({ const Value t243061 = L3_100423; ({ const Value t243062[] = {Value(3.0), Value((55.0 * num(hot3_100432))), dt_100422}; invoke(t243061, NM(2876), SITE(154560), t243062, uint32_t(3)); }); });
for (; truthy(({ const double t243063 = num(i_100433); i_100433 = Value((t243063 - 1.0)); t243063; })); ) {
(void)({ const Value t243064 = L3_100423; ({ const Value t243065[] = {Value(0.0), ({ Value t243066 = get(m3_100426, NM(7), SITE(154561)); add(t243066, Value((num((truthy(double(i32(num(i_100433)) & i32(1.0))) ? get(C6_100427, NM(387), SITE(154562)) : get(C6_100427, NM(727), SITE(154563)))) * ca_100429))); }), Value(0.06), Value((num(get(m3_100426, NM(2716), SITE(154564))) * 0.35)), Value(0.4), Value((1.0 + (1.3 * num(({ const Value t243067[] = {({ double t243068 = (num(u_100425) * 50.0); add(Value(t243068), i_100433); })}; call(G.rand_4726, undefined, t243067, uint32_t(1)); }))))), Value((0.6 + (0.6 * num(hot3_100432))))}; invoke(t243064, NM(946), SITE(154565), t243065, uint32_t(7)); }); });
} }
}
}
for (Walk t243069(({ const Value t243071 = listed({get(C6_100427, NM(387), SITE(154566)), get(C6_100427, NM(727), SITE(154567))}); invoke(t243071, NM(52), SITE(154568), nullptr, uint32_t(0)); })); t243069.next();) { const Value t243070 = listOf(t243069.now()); Value j_100434 = element(t243070, 0.0); Value d_100435 = element(t243070, 1.0);
for (Walk t243072(listed({Value((-1.0)), Value(1.0)})); t243072.next();) { Value s2_100436 = t243072.now();
{
double o_100437 = ((num(s2_100436) * num(get(C6_100427, NM(4), SITE(154569)))) * 0.42); double X_100438 = (num(({ Value t243073 = get(m3_100426, NM(7), SITE(154570)); add(t243073, Value((num(d_100435) * ca_100429))); })) - (o_100437 * sa_100430)); Value Z6_100439 = add(({ Value t243074 = get(m3_100426, NM(139), SITE(154571)); add(t243074, Value((num(d_100435) * sa_100430))); }), Value((o_100437 * ca_100429))); double n3_100440 = ({ double t243075 = (num(j_100434) * 2.0); (t243075 + (less(s2_100436, Value(0.0), 1) ? 1.0 : 0.0)); }); Value was_100441 = element(({ const Value t243077 = self; Value t243076 = get(t243077, NM(1311), SITE(154572)); if (!truthy(t243076)) { t243076 = Value(array()); set(t243077, NM(1311), t243076, SITE(154573)); } t243076; }), n3_100440); Value on13_100442 = ({ const bool t243080 = less(hot3_100432, Value(0.1), 1); t243080 ? Value(t243080) : ({ const Value t243079 = ({ const bool t243078 = equal(k_100424, TX(6987)); !t243078 ? Value(t243078) : j_100434; }); !truthy(t243079) ? t243079 : Value(less(s2_100436, Value(0.0), 1)); }); });
if (truthy(({ const Value t243083 = ({ const Value t243081 = on13_100442; !truthy(t243081) ? t243081 : was_100441; }); !truthy(t243083) ? t243083 : Value((({ double t243082 = (X_100438 - num(element(was_100441, 0.0))); Jhypot(t243082, (num(Z6_100439) - num(element(was_100441, 1.0)))); }) > 0.22)); }))) {
{
if (less(lengthOf(get(self, NM(3598), SITE(154574)), SITE(154575)), Value(700.0), 0)) {
(void)({ const Value t243084 = get(self, NM(3598), SITE(154576)); ({ const Value t243085[] = {listed({element(was_100441, 0.0), element(was_100441, 1.0), Value(X_100438), Z6_100439, Value((equal(k_100424, TX(6987)) ? 0.7 : (0.35 + (0.5 * num(hot3_100432))))), Value((equal(k_100424, TX(6987)) ? 2.0 : 0.0))})}; invoke(t243084, NM(2), SITE(154577), t243085, uint32_t(1)); }); });
}
(void)({ Value t243087 = get(self, NM(1311), SITE(154578)); ({ const Value t243086 = listed({Value(X_100438), Z6_100439}); put(t243087, Value(n3_100440), t243086); t243086; }); });
}
} else {
if ((!truthy(on13_100442) || !truthy(was_100441))) {
(void)({ Value t243089 = get(self, NM(1311), SITE(154579)); ({ const Value t243088 = listed({Value(X_100438), Z6_100439}); put(t243089, Value(n3_100440), t243088); t243088; }); });
}
}
}
}
}
if (truthy(({ const Value t243090 = get(self, NM(3604), SITE(154580)); !truthy(t243090) ? t243090 : Value(less(v_100428, Value(3.0), 1)); }))) {
{ Value i_100443 = ({ const Value t243092 = L3_100423; ({ const Value t243093[] = {Value(1.0), Value((80.0 * num(({ const Value t243094[] = {Value((num(v_100428) / 20.0))}; call(G.clamp20_4720, undefined, t243094, uint32_t(1)); })))), dt_100422}; invoke(t243092, NM(2876), SITE(154581), t243093, uint32_t(3)); }); });
for (; truthy(({ const double t243095 = num(i_100443); i_100443 = Value((t243095 - 1.0)); t243095; })); ) {
(void)({ const Value t243096 = L3_100423; ({ const Value t243097[] = {element(get(self, NM(1363), SITE(154582)), 0.0), Value((0.3 + (0.4 * num(({ const Value t243098[] = {({ double t243099 = (num(u_100425) * 60.0); add(Value(t243099), i_100443); })}; call(G.rand_4726, undefined, t243098, uint32_t(1)); }))))), Value(({ Value t243101 = get(m3_100426, NM(2716), SITE(154583)); (num(t243101) * (0.5 + (0.4 * num(({ const Value t243100[] = {add(u_100425, i_100443)}; call(G.rand_4726, undefined, t243100, uint32_t(1)); }))))); })), Value((3.0 * num(({ const Value t243102[] = {({ double t243103 = (num(u_100425) * 20.0); add(Value(t243103), i_100443); })}; call(G.rand_4726, undefined, t243102, uint32_t(1)); })))), Value((0.2 + (0.35 * num(({ const Value t243104[] = {i_100443}; call(G.rand_4726, undefined, t243104, uint32_t(1)); })))))}; invoke(t243096, NM(3241), SITE(154584), t243097, uint32_t(5)); }); });
} }
}
if (equal(k_100424, TX(1441))) {
{ Value i_100444 = ({ const Value t243106 = L3_100423; ({ const Value t243107[] = {Value(0.0), Value((34.0 * std::exp(((-num(u_100425)) * 0.32)))), dt_100422}; invoke(t243106, NM(2876), SITE(154585), t243107, uint32_t(3)); }); });
for (; truthy(({ const double t243108 = num(i_100444); i_100444 = Value((t243108 - 1.0)); t243108; })); ) {
(void)({ const Value t243109 = L3_100423; ({ const Value t243110[] = {Value((less(({ const Value t243111[] = {({ double t243112 = (num(u_100425) * 70.0); add(Value(t243112), i_100444); })}; call(G.rand_4726, undefined, t243111, uint32_t(1)); }), Value(0.7), 0) ? 3.0 : 1.0)), ({ Value t243113 = get(m3_100426, NM(7), SITE(154586)); add(t243113, get(C6_100427, NM(1996), SITE(154587))); }), Value((num(get(C6_100427, NM(203), SITE(154588))) * 0.5)), Value((num(v_100428) * 0.8)), Value(1.2), Value(1.8), Value(1.1)}; invoke(t243109, NM(946), SITE(154589), t243110, uint32_t(7)); }); });
} }
}
if ((equal(k_100424, TX(13897)) || equal(k_100424, TX(6987)))) {
{ Value i_100445 = ({ const Value t243115 = L3_100423; ({ const Value t243116[] = {Value(1.0), Value((num(({ const Value t243117[] = {Value((num(v_100428) / 20.0))}; call(G.clamp20_4720, undefined, t243117, uint32_t(1)); })) * 70.0)), dt_100422}; invoke(t243115, NM(2876), SITE(154590), t243116, uint32_t(3)); }); });
for (; truthy(({ const double t243118 = num(i_100445); i_100445 = Value((t243118 - 1.0)); t243118; })); ) {
(void)({ const Value t243119 = L3_100423; ({ const Value t243120[] = {({ Value t243121 = get(m3_100426, NM(7), SITE(154591)); add(t243121, (equal(k_100424, TX(6987)) ? get(C6_100427, NM(727), SITE(154592)) : Value(0.0))); }), Value(0.03), Value((num(v_100428) * (0.5 + (0.4 * num(({ const Value t243122[] = {({ double t243123 = (num(u_100425) * 40.0); add(Value(t243123), i_100445); })}; call(G.rand_4726, undefined, t243122, uint32_t(1)); })))))), Value((3.0 * num(({ const Value t243124[] = {({ double t243125 = (num(u_100425) * 17.0); add(Value(t243125), i_100445); })}; call(G.rand_4726, undefined, t243124, uint32_t(1)); })))), Value((0.2 + (0.3 * num(({ const Value t243126[] = {i_100445}; call(G.rand_4726, undefined, t243126, uint32_t(1)); })))))}; invoke(t243119, NM(3241), SITE(154593), t243120, uint32_t(5)); }); });
} }
}
return undefined;
}
// clocks 147432
Value w17119(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value box10_100801 = c[0]; 
Value i_100802 = get(self, NM(1072), SITE(155244));
if (!truthy(({ Value t243839; t243839 = ({ const Value t243840 = element(G.ENDS2_4370, i_100802); if (t243840.none()) goto L243838; get(t243840, NM(1489), SITE(155245)); }); L243838: t243839; }))) {
return listed({Value(0.0), Value(0.0)});
}
Value k_100803 = ({ const Value t243841[] = {box10_100801}; call(G.scaleOf_4737, undefined, t243841, uint32_t(1)); }); Value m3_100804 = ({ const Value t243842[] = {i_100802, box10_100801, k_100803}; call(G.aside4_4598, undefined, t243842, uint32_t(3)); }); Value D10_100805 = ({ const Value t243843[] = {i_100802, get(element(G.ENDS2_4370, i_100802), NM(1489), SITE(155246))}; call(G.chief_228, undefined, t243843, uint32_t(2)); }); Value l_100806 = ({ const Value t243845 = ({ const Value t243844[] = {i_100802}; call(G.reach_220, undefined, t243844, uint32_t(1)); }); truthy(t243845) ? t243845 : listed({get(D10_100805, NM(7), SITE(155247)), get(D10_100805, NM(7), SITE(155248))}); });
return listed({Value(f17120(({ Value t243847 = element(l_100806, 0.0); Jmin(num(t243847), ({ Value t243846 = get(D10_100805, NM(7), SITE(155249)); (num(t243846) - num(get(D10_100805, NM(158), SITE(155250)))); })); }), box10_100801, m3_100804, k_100803)), Value(f17120(({ Value t243849 = element(l_100806, 1.0); Jmax(num(t243849), num(({ Value t243848 = get(D10_100805, NM(7), SITE(155251)); add(t243848, get(D10_100805, NM(158), SITE(155252))); }))); }), box10_100801, m3_100804, k_100803))});
}
// paint 147513
Value w17132(const Call& c) { (void)c;     Value v_100866 = c[0]; 
return ({ const Value t244133 = v_100866; ({ const Value t244134[] = {Value(function(w17133, "", 2, {}, 2))}; invoke(t244133, NM(16), SITE(155577), t244134, uint32_t(1)); }); });
}
// read4 148367
Value w17206(const Call& c) { (void)c;     Value k_101238 = c[0]; Value d_101239 = c[1]; 
{ try {
return ({ const Value t245358 = ({ const Value t245354 = global(NM(2668), SITE(156807)); ({ const Value t245355[] = {({ const Value t245356 = global(NM(3648), SITE(156808)); ({ const Value t245357[] = {k_101238}; invoke(t245356, NM(3649), SITE(156809), t245357, uint32_t(1)); }); })}; invoke(t245354, NM(3650), SITE(156810), t245355, uint32_t(1)); }); }); !t245358.none() ? t245358 : d_101239; });
}
 catch (Thrown& t245353) { (void)t245353; 
return d_101239;
} }
}
// again 148804
Value w17277(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t245943 = self; invoke(t245943, NM(115), SITE(157397), nullptr, uint32_t(0)); });
}
// function 149791
Value w17360(const Call& c) { (void)c;   const Value c2_101640 = c.fn->held_()[0];  Value x_101645 = c[0]; 
return Value(!equal(x_101645, get(c2_101640, NM(50), SITE(158387))));
}
// function 150212
Value w17461(const Call& c) { Globals& G = *now_; (void)c;     Value e_101859 = c[0]; 
return Value((({ double t248022 = ({ Value t248019 = ({ const Value t248016[] = {e_101859, TX(1988)}; call(G.at13_4830, undefined, t248016, uint32_t(2)); }); (num(t248019) * num(({ const Value t248017 = e_101859; ({ const Value t248018[] = {Value((-1.0)), Value(4.0)}; invoke(t248017, NM(405), SITE(159217), t248018, uint32_t(2)); }); }))); }); (t248022 * num(({ const Value t248020 = e_101859; ({ const Value t248021[] = {Value(100.0), Value(200.0)}; invoke(t248020, NM(422), SITE(159218), t248021, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150296
Value w17537(const Call& c) { Globals& G = *now_; (void)c;     Value e_101935 = c[0]; 
return Value((({ Value t248527 = (equal(get(e_101935, NM(79), SITE(159461)), TX(36)) ? Value(({ Value t248518 = ({ const Value t248514 = e_101935; ({ const Value t248515[] = {TX(239), TX(1882)}; invoke(t248514, NM(54), SITE(159455), t248515, uint32_t(2)); }); }); (num(t248518) * num(({ const Value t248516 = e_101935; ({ const Value t248517[] = {Value(140.0), Value(225.0)}; invoke(t248516, NM(422), SITE(159456), t248517, uint32_t(2)); }); }))); })) : (equal(get(e_101935, NM(79), SITE(159460)), TX(146)) ? Value(({ Value t248523 = ({ const Value t248519 = e_101935; ({ const Value t248520[] = {TX(3405)}; invoke(t248519, NM(54), SITE(159457), t248520, uint32_t(1)); }); }); (num(t248523) * num(({ const Value t248521 = e_101935; ({ const Value t248522[] = {Value(170.0), Value(280.0)}; invoke(t248521, NM(422), SITE(159458), t248522, uint32_t(2)); }); }))); })) : (equal(get(e_101935, NM(79), SITE(159459)), TX(62)) ? ({ const Value t248524[] = {e_101935, TX(14156), TX(14157), TX(14161)}; call(G.at13_4830, undefined, t248524, uint32_t(4)); }) : ({ const Value t248525[] = {e_101935, TX(1132), TX(1988), TX(7860), TX(6938)}; call(G.at13_4830, undefined, t248525, uint32_t(5)); })))); (num(t248527) * num(({ const Value t248526[] = {e_101935, Value(1.8), Value(4.0)}; call(G.airy_4835, undefined, t248526, uint32_t(3)); }))); }) * 0.7));
}
// function 150346
Value w17584(const Call& c) { (void)c;     Value e_101982 = c[0]; 
return Value((equal(get(e_101982, NM(446), SITE(159631)), TX(2182)) ? 1.0 : (equal(get(e_101982, NM(446), SITE(159630)), TX(213)) ? 0.7 : 0.0)));
}
// function 150347
Value w17585(const Call& c) { (void)c;     Value e_101983 = c[0]; 
return Value((equal(get(e_101983, NM(446), SITE(159633)), TX(1868)) ? 0.8 : (equal(get(e_101983, NM(446), SITE(159632)), TX(2182)) ? 0.2 : 0.0)));
}
// function 150407
Value w17632(const Call& c) { Globals& G = *now_; (void)c;     Value e_102033 = c[0]; 
return ({ const Value t249063 = ({ const Value t249062[] = {Value(18.0), Value(21.5)}; call(G.run6_4847, undefined, t249062, uint32_t(2)); }); ({ const Value t249064[] = {e_102033}; call(t249063, undefined, t249064, uint32_t(1)); }); });
}
// function 150479
Value w17659(const Call& c) { (void)c;     Value e_102065 = c[0]; 
return Value((({ double t249258 = ({ double t249255 = ({ Value t249252 = ({ const Value t249250 = e_102065; ({ const Value t249251[] = {TX(1934)}; invoke(t249250, NM(54), SITE(159790), t249251, uint32_t(1)); }); }); (num(t249252) * double((less(get(e_102065, NM(203), SITE(159791)), Value(1000.0), 1) && less(get(e_102065, NM(203), SITE(159792)), Value(2100.0), 0)))); }); (t249255 * num(({ const Value t249253 = e_102065; ({ const Value t249254[] = {Value(0.0), Value(5.0)}; invoke(t249253, NM(405), SITE(159793), t249254, uint32_t(2)); }); }))); }); (t249258 * num(add(Value(0.4), ({ const Value t249256 = e_102065; ({ const Value t249257[] = {Value(210.0), Value(310.0)}; invoke(t249256, NM(422), SITE(159794), t249257, uint32_t(2)); }); })))); }) * 0.8));
}
// function 150808
Value w17804(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value far7_102263 = c.fn->held_()[0]; const Value t_102262 = c.fn->held_()[1];  Value r_102271 = c[0]; 
return Value((!truthy(({ const Value t250500 = ({ const Value t250497[] = {r_102271}; call(far7_102263, undefined, t250497, uint32_t(1)); }); truthy(t250500) ? t250500 : Value(((less(get(r_102271, NM(526), SITE(160623)), t_102262, 1) && less(get(r_102271, NM(146), SITE(160624)), Value(0.0), 2)) && (less(t_102262, get(r_102271, NM(1013), SITE(160625)), 1) || less(({ const Value t250498 = self; ({ const Value t250499[] = {get(r_102271, NM(188), SITE(160626))}; invoke(t250498, NM(1969), SITE(160627), t250499, uint32_t(1)); }); }), Value(0.0), 2)))); })) || ({ ({ const Value t250501 = get(self, NM(12), SITE(160628)); ({ const Value t250502[] = {get(r_102271, NM(188), SITE(160629)), t_102262}; invoke(t250501, NM(200), SITE(160630), t250502, uint32_t(2)); }); }); (false); })));
}
// build 152532
Value w17994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_103048 = c[0]; 
(void)({ const Value t253222 = c2_103048; set(self, NM(2070), t253222, SITE(163257)); t253222; });

(void)({ const Value t253223 = f17995(Value(1.0), c2_103048); set(self, NM(458), t253223, SITE(163258)); t253223; });
(void)({ const double t253224 = 1.0; set(get(self, NM(458), SITE(163259)), NM(3865), Value(t253224), SITE(163260)); t253224; });
(void)({ const Value t253225 = TX(14248); set(get(self, NM(458), SITE(163261)), NM(3866), t253225, SITE(163262)); t253225; });
Value w_103052 = ({ const Value t253226 = c2_103048; invoke(t253226, NM(3843), SITE(163263), nullptr, uint32_t(0)); }); Value l_103053 = ({ const Value t253227[] = {Value(513.0)}; construct(global(NM(540), SITE(163264)), t253227, uint32_t(1)); });
{ double i_103066 = 0.0;
for (; (i_103066 < 513.0); (i_103066 = (i_103066 + 1.0))) {
{
double x_103067 = ((i_103066 / 256.0) - 1.0);
(void)({ const double t253229 = (std::tanh((1.5 * (x_103067 + ((0.1 * x_103067) * x_103067)))) / 1.5); put(l_103053, Value(i_103066), Value(t253229)); t253229; });
}
} }
(void)({ const Value t253230 = l_103053; set(w_103052, NM(513), t253230, SITE(163265)); t253230; });
Value n3_103054 = get(self, NM(458), SITE(163266));
for (Walk t253231(listed({f17996(TX(14136), Value(260.0), MISSING, MISSING, c2_103048), f17996(TX(14136), Value(220.0), MISSING, MISSING, c2_103048), w_103052, f17996(TX(14244), Value(1500.0), 0.8, 4.0, c2_103048), f17996(TX(14135), Value(4600.0), MISSING, MISSING, c2_103048), f17996(TX(14135), Value(5600.0), MISSING, MISSING, c2_103048)})); t253231.next();) { Value f3_103068 = t253231.now();
{
(void)({ const Value t253232 = n3_103054; ({ const Value t253233[] = {f3_103068}; invoke(t253232, NM(3745), SITE(163267), t253233, uint32_t(1)); }); });
(void)(n3_103054 = f3_103068);
}
}
(void)({ const Value t253234 = f17995(Value(0.0), c2_103048); set(self, NM(581), t253234, SITE(163268)); t253234; });
Value lev_103055 = f17995(({ const Value t253235[] = {Value(G.LEVEL9_4880)}; call(G.db3_4883, undefined, t253235, uint32_t(1)); }), c2_103048);
(void)({ const Value t253237 = f17996(TX(14135), element(({ Value t253236 = G.PLACE3_4881; element(t253236, get(self, NM(881), SITE(163269))); }), 1.0), MISSING, MISSING, c2_103048); set(self, NM(367), t253237, SITE(163270)); t253237; });
(void)({ const Value t253238 = lev_103055; ({ const Value t253239[] = {get(self, NM(367), SITE(163271))}; invoke(t253238, NM(3745), SITE(163272), t253239, uint32_t(1)); }); });
(void)({ const Value t253240 = get(self, NM(367), SITE(163273)); ({ const Value t253241[] = {get(self, NM(581), SITE(163274))}; invoke(t253240, NM(3745), SITE(163275), t253241, uint32_t(1)); }); });
(void)({ const Value t253242 = get(self, NM(581), SITE(163276)); ({ const Value t253243[] = {get(c2_103048, NM(3743), SITE(163277))}; invoke(t253242, NM(3745), SITE(163278), t253243, uint32_t(1)); }); });
(void)({ const Value t253244 = f17997(n3_103054, Value((-0.45)), c2_103048); ({ const Value t253245[] = {lev_103055}; invoke(t253244, NM(3745), SITE(163279), t253245, uint32_t(1)); }); });
for (Walk t253246(listed({listed({Value(0.011), Value(0.5), Value(0.5)}), listed({Value(0.019), Value(0.42), Value((-0.7))}), listed({Value(0.031), Value(0.36), Value(0.8)}), listed({Value(0.047), Value(0.28), Value((-0.3))}), listed({Value(0.071), Value(0.2), Value(0.4)}), listed({Value(0.103), Value(0.13), Value((-0.6))})})); t253246.next();) { const Value t253247 = listOf(t253246.now()); Value s2_103069 = element(t253247, 0.0); Value g_103070 = element(t253247, 1.0); Value p_103071 = element(t253247, 2.0);
{
Value d_103072 = ({ const Value t253248 = c2_103048; ({ const Value t253249[] = {Value(0.2)}; invoke(t253248, NM(3750), SITE(163280), t253249, uint32_t(1)); }); }); Value f3_103073 = f17996(TX(14135), Value(2800.0), MISSING, MISSING, c2_103048); Value e_103074 = f17995(g_103070, c2_103048);
(void)({ const Value t253250 = s2_103069; set(get(d_103072, NM(3751), SITE(163281)), NM(527), t253250, SITE(163282)); t253250; });
(void)({ const Value t253251 = n3_103054; ({ const Value t253252[] = {d_103072}; invoke(t253251, NM(3745), SITE(163283), t253252, uint32_t(1)); }); });
(void)({ const Value t253253 = d_103072; ({ const Value t253254[] = {f3_103073}; invoke(t253253, NM(3745), SITE(163284), t253254, uint32_t(1)); }); });
(void)({ const Value t253255 = f3_103073; ({ const Value t253256[] = {e_103074}; invoke(t253255, NM(3745), SITE(163285), t253256, uint32_t(1)); }); });
(void)({ const Value t253257 = f17997(e_103074, p_103071, c2_103048); ({ const Value t253258[] = {lev_103055}; invoke(t253257, NM(3745), SITE(163286), t253258, uint32_t(1)); }); });
}
}
(void)({ const Value t253259 = self; ({ const Value t253260[] = {Value(0.01)}; invoke(t253259, NM(391), SITE(163287), t253260, uint32_t(1)); }); });
return undefined;
}
// speaker 152860
Value w18065(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_103254 = c[0]; 
Value l_103255 = ({ const Value t253784 = global(NM(51), SITE(163684)); ({ const Value t253785[] = {get(self, NM(577), SITE(163685))}; invoke(t253784, NM(469), SITE(163686), t253785, uint32_t(1)); }); });
if (less(lengthOf(l_103255, SITE(163687)), Value(2.0), 0)) {
return element(l_103255, 0.0);
}
Value o_103256 = get(self, NM(2239), SITE(163688)); Value c2_103257 = ({ const Value t253793 = ({ Value t253787; t253787 = ({ const Value t253788 = element(element(get(self, NM(577), SITE(163689)), o_103256), g_103254); if (t253788.none()) goto L253786; element(t253788, 0.0); }); L253786: t253787; }); truthy(t253793) ? t253793 : ({ Value t253790; t253790 = ({ const Value t253792 = ({ Value t253791 = element(get(self, NM(577), SITE(163690)), o_103256); element(t253791, element(G.ELSE_4896, g_103254)); }); if (t253792.none()) goto L253789; element(t253792, 0.0); }); L253789: t253790; }); }); double p_103258 = (truthy(({ const Value t253796 = c2_103257; !truthy(t253796) ? t253796 : ({ const Value t253794 = G.LOUD3_4903; ({ const Value t253795[] = {get(c2_103257, NM(2120), SITE(163691))}; invoke(t253794, NM(58), SITE(163692), t253795, uint32_t(1)); }); }); })) ? 0.4 : 0.34);
return (less(({ const Value t253797 = self; invoke(t253797, NM(1305), SITE(163693), nullptr, uint32_t(0)); }), Value(p_103258), 0) ? o_103256 : TX(1850));
}
// room 154317
Value w18191(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_103892 = get(self, NM(151), SITE(165409));
return (truthy(({ const Value t255849 = ({ const bool t255848 = !truthy(h4_103892); t255848 ? Value(t255848) : get(self, NM(1198), SITE(165410)); }); truthy(t255849) ? t255849 : get(self, NM(2206), SITE(165411)); })) ? Value(1.0) : ({ const Value t255847[] = {h4_103892}; call(G.stretch2_4799, undefined, t255847, uint32_t(1)); }));
}
// step 155177
Value w18316(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t257273 = c[0]; needObject(t257273); Value s2_104556 = get(t257273, NM(78), SITE(166644)); Value v_104557 = get(t257273, NM(188), SITE(166645)); Value dt_104558 = get(t257273, NM(2481), SITE(166646)); Value t257274 = get(t257273, NM(530), SITE(166647)); if (t257274.undef()) t257274 = Value(0.92); Value hold4_104559 = t257274; Value t257275 = get(t257273, NM(547), SITE(166648)); if (t257275.undef()) t257275 = Value(false); Value ask2_104560 = t257275; Value t257276 = get(t257273, NM(681), SITE(166649)); if (t257276.undef()) t257276 = Value(1.0); Value hand7_104561 = t257276; Value t257277 = get(t257273, NM(446), SITE(166650)); if (t257277.undef()) t257277 = Value(0.0); Value room8_104562 = t257277; Value t257278 = get(t257273, NM(548), SITE(166651)); if (t257278.undef()) t257278 = Value(60.0); Value tank3_104563 = t257278; Value t257279 = get(t257273, NM(1158), SITE(166652)); if (t257279.undef()) t257279 = Value(1.0); Value mode_104564 = t257279; Value t257280 = get(t257273, NM(479), SITE(166653)); if (t257280.undef()) t257280 = Value(false); Value low9_104565 = t257280; Value t257281 = get(t257273, NM(59), SITE(166654)); if (t257281.undef()) t257281 = Value(4.5); Value len2_104566 = t257281; Value t257282 = get(t257273, NM(1399), SITE(166655)); if (t257282.undef()) t257282 = Value(array()); Value things21_104567 = t257282; 
Value w_104568 = get(self, NM(4), SITE(166656)); Value tap_104569 = ({ const Value t257283 = ask2_104560; !truthy(t257283) ? t257283 : Value(!truthy(get(self, NM(1235), SITE(166657)))); }); Value span7_104570 = ({ const Value t257287 = ({ const Value t257284 = w_104568; ({ const Value t257285[] = {Value((num(s2_104556) - 1600.0)), ({ Value t257286 = add(s2_104556, get(G.FUEL_820, NM(407), SITE(166658))); add(t257286, get(G.STOP_813, NM(131), SITE(166659))); })}; invoke(t257284, NM(75), SITE(166660), t257285, uint32_t(2)); }); }); ({ const Value t257288[] = {Value(function(w18317, "", 1, {}, 2))}; invoke(t257287, NM(53), SITE(166661), t257288, uint32_t(1)); }); });
(void)({ const Value t257289 = ask2_104560; set(self, NM(1235), t257289, SITE(166662)); t257289; });
Value ahead3_104571 = ({ const Value t257294 = element(({ const Value t257292 = ({ const Value t257290 = span7_104570; ({ const Value t257291[] = {Value(function(w18318, "", 1, {s2_104556}, 2))}; invoke(t257290, NM(53), SITE(166663), t257291, uint32_t(1)); }); }); ({ const Value t257293[] = {Value(function(w18319, "", 2, {}, 2))}; invoke(t257292, NM(68), SITE(166664), t257293, uint32_t(1)); }); }), 0.0); truthy(t257294) ? t257294 : null; }); Value behind6_104572 = ({ const Value t257300 = ({ const Value t257299 = ({ const Value t257297 = ({ const Value t257295 = span7_104570; ({ const Value t257296[] = {Value(function(w18320, "", 1, {s2_104556}, 2))}; invoke(t257295, NM(53), SITE(166665), t257296, uint32_t(1)); }); }); ({ const Value t257298[] = {Value(function(w18321, "", 2, {}, 2))}; invoke(t257297, NM(68), SITE(166666), t257298, uint32_t(1)); }); }); invoke(t257299, NM(223), SITE(166667), nullptr, uint32_t(0)); }); truthy(t257300) ? t257300 : null; }); Value here3_104573 = ({ const Value t257303 = ({ const Value t257301 = span7_104570; ({ const Value t257302[] = {Value(function(w18322, "", 1, {s2_104556}, 2))}; invoke(t257301, NM(381), SITE(166668), t257302, uint32_t(1)); }); }); truthy(t257303) ? t257303 : null; });
Value back5_104574 = (truthy(({ const Value t257309 = ({ const Value t257306 = ({ const Value t257305 = ({ const Value t257304 = tap_104569; !truthy(t257304) ? t257304 : Value(less(v_104557, Value(0.3), 0)); }); !truthy(t257305) ? t257305 : behind6_104572; }); !truthy(t257306) ? t257306 : Value(((num(s2_104556) - num(get(behind6_104572, NM(78), SITE(166669)))) < 1500.0)); }); !truthy(t257309) ? t257309 : Value(!truthy(({ const Value t257308 = ahead3_104571; !truthy(t257308) ? t257308 : Value(({ double t257307 = (num(get(ahead3_104571, NM(78), SITE(166670))) - num(s2_104556)); (t257307 < (num(s2_104556) - num(get(behind6_104572, NM(78), SITE(166671))))); })); }))); })) ? behind6_104572 : null);
Value i_104575 = ({ const Value t257319 = ({ const Value t257312 = ({ const Value t257311 = here3_104573; truthy(t257311) ? t257311 : ({ const bool t257310 = less(v_104557, Value((-0.3)), 0); !t257310 ? Value(t257310) : behind6_104572; }); }); truthy(t257312) ? t257312 : back5_104574; }); truthy(t257319) ? t257319 : (truthy(({ const Value t257318 = ({ const Value t257316 = ({ const Value t257313 = behind6_104572; !truthy(t257313) ? t257313 : Value(equal(behind6_104572, get(self, NM(1311), SITE(166672)))); }); !truthy(t257316) ? t257316 : ({ const Value t257315 = get(self, NM(391), SITE(166673)); truthy(t257315) ? t257315 : ({ const Value t257314 = low9_104565; !truthy(t257314) ? t257314 : Value(equal(get(behind6_104572, NM(57), SITE(166674)), TX(41))); }); }); }); !truthy(t257318) ? t257318 : Value(({ double t257317 = (num(s2_104556) - num(get(behind6_104572, NM(78), SITE(166675)))); (t257317 < (truthy(ahead3_104571) ? 500.0 : 1500.0)); })); })) ? behind6_104572 : ahead3_104571); });
if (truthy(({ const Value t257320 = i_104575; !truthy(t257320) ? t257320 : Value(!equal(i_104575, get(self, NM(1311), SITE(166676)))); }))) {
{
(void)({ const Value t257321 = i_104575; set(self, NM(1311), t257321, SITE(166677)); t257321; });
(void)({ const Value t257326 = ({ const Value t257325 = ({ const bool t257323 = less(v_104557, Value((-0.3)), 0); !t257323 ? Value(t257323) : ({ const Value t257322 = get(self, NM(391), SITE(166678)); truthy(t257322) ? t257322 : get(self, NM(2950), SITE(166679)); }); }); truthy(t257325) ? t257325 : Value(({ Value t257324 = get(self, NM(526), SITE(166680)); equal(t257324, get(i_104575, NM(57), SITE(166681))); })); }); set(self, NM(391), t257326, SITE(166682)); t257326; });
(void)({ const bool t257327 = false; set(self, NM(2950), Value(t257327), SITE(166683)); t257327; });
if (truthy(get(self, NM(391), SITE(166684)))) {
(void)({ const Value t257328 = null; set(self, NM(526), t257328, SITE(166685)); t257328; });
}
}
}
if (equal(({ Value t257330; t257330 = ({ const Value t257331 = i_104575; if (t257331.none()) goto L257329; get(t257331, NM(57), SITE(166686)); }); L257329: t257330; }), TX(42))) {
(void)(mode_104564 = Value(1.0));
}
if (!equal(i_104575, get(self, NM(54), SITE(166687)))) {
{
(void)({ const Value t257332 = i_104575; set(self, NM(54), t257332, SITE(166688)); t257332; });
(void)({ const Value t257335 = (truthy(({ const Value t257334 = i_104575; !truthy(t257334) ? t257334 : get(w_104568, NM(79), SITE(166691)); })) ? ({ const Value t257333[] = {get(get(w_104568, NM(79), SITE(166689)), NM(50), SITE(166690)), i_104575}; call(G.bayOf_4934, undefined, t257333, uint32_t(2)); }) : Value(0.0)); set(self, NM(1423), t257335, SITE(166692)); t257335; });
}
}
if (!truthy(i_104575)) {
{
if (truthy(tap_104569)) {
(void)({ const Value t257336 = null; set(self, NM(526), t257336, SITE(166693)); t257336; });
}
(void)({ const bool t257337 = false; set(self, NM(458), Value(t257337), SITE(166694)); t257337; });
(void)({ const Value t257338 = self; ({ const Value t257339[] = {Value(0.0), v_104557, dt_104558, hold4_104559, s2_104556, Value(false)}; invoke(t257338, NM(1228), SITE(166695), t257339, uint32_t(6)); }); });
(void)({ const bool t257340 = false; set(self, NM(391), Value(t257340), SITE(166696)); t257340; });
return ({ const Value t257341 = made(SHAPE(2472), {TX(237), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(468), t257341, SITE(166697)); t257341; });
}
}
double d_104576 = (num(s2_104556) - num(get(i_104575, NM(78), SITE(166698)))); double a2_104577 = std::fabs(d_104576); double gate3_104578 = (-Jmax(95.0, ({ double t257342 = (num(get(G.STOP_813, NM(131), SITE(166699))) - 12.0); Jmin(t257342, (26.0 + (num(v_104557) * 2.6))); })));
if (truthy(({ const Value t257343 = tap_104569; !truthy(t257343) ? t257343 : Value(!truthy(get(self, NM(458), SITE(166700)))); }))) {
{
if (truthy(({ const Value t257346 = ({ const Value t257345 = ({ const bool t257344 = !truthy(get(self, NM(391), SITE(166701))); !t257344 ? Value(t257344) : get(self, NM(526), SITE(166702)); }); !truthy(t257345) ? t257345 : Value((d_104576 > gate3_104578)); }); !truthy(t257346) ? t257346 : Value(less(v_104557, Value(1.0), 1)); }))) {
(void)({ const Value t257347 = null; set(self, NM(526), t257347, SITE(166703)); t257347; });
} else {
{
(void)({ const bool t257348 = !truthy(get(self, NM(391), SITE(166704))); set(self, NM(391), Value(t257348), SITE(166705)); t257348; });
(void)({ const Value t257349 = null; set(self, NM(526), t257349, SITE(166706)); t257349; });
if (truthy(({ const Value t257351 = ({ const Value t257350 = get(self, NM(391), SITE(166707)); !truthy(t257350) ? t257350 : Value(less(v_104557, Value(1.0), 1)); }); !truthy(t257351) ? t257351 : Value((d_104576 > gate3_104578)); }))) {
(void)({ const Value t257352 = self; invoke(t257352, NM(444), SITE(166708), nullptr, uint32_t(0)); });
}
}
}
if (!truthy(get(self, NM(526), SITE(166709)))) {
(void)({ const bool t257353 = false; set(self, NM(2950), Value(t257353), SITE(166710)); t257353; });
}
}
}
if (truthy(({ const Value t257356 = ({ const Value t257355 = ({ const Value t257354 = get(self, NM(391), SITE(166711)); !truthy(t257354) ? t257354 : Value(!truthy(get(self, NM(458), SITE(166712)))); }); !truthy(t257355) ? t257355 : Value(less(v_104557, Value(1.0), 1)); }); !truthy(t257356) ? t257356 : Value((d_104576 > gate3_104578)); }))) {
(void)({ const Value t257357 = self; invoke(t257357, NM(444), SITE(166713), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t257358 = get(self, NM(2950), SITE(166714)); !truthy(t257358) ? t257358 : Value(less(v_104557, Value((-0.3)), 0)); }))) {
{
(void)({ const bool t257359 = true; set(self, NM(391), Value(t257359), SITE(166715)); t257359; });
(void)({ const bool t257360 = false; set(self, NM(2950), Value(t257360), SITE(166716)); t257360; });
(void)({ const Value t257361 = null; set(self, NM(526), t257361, SITE(166717)); t257361; });
}
}
if (truthy(get(self, NM(458), SITE(166718)))) {
(void)({ const Value t257362 = null; set(self, NM(526), t257362, SITE(166719)); t257362; });
}
Value wants_104579 = ({ const Value t257363 = get(self, NM(391), SITE(166720)); truthy(t257363) ? t257363 : get(self, NM(2950), SITE(166721)); });
if (less(Value(a2_104577), get(G.STOP_813, NM(131), SITE(166722)), 1)) {
{
if (truthy(({ const Value t257364 = get(self, NM(458), SITE(166723)); !truthy(t257364) ? t257364 : Value(less(v_104557, Value(0.0), 1)); }))) {
(void)({ const bool t257365 = false; set(self, NM(391), Value(t257365), SITE(166724)); t257365; });
}
(void)({ const bool t257366 = false; set(self, NM(458), Value(t257366), SITE(166725)); t257366; });
}
} else {
if (!truthy(get(self, NM(458), SITE(166726)))) {
{
if (((less(v_104557, Value(0.0), 1) && (d_104576 < gate3_104578)) && !truthy(get(self, NM(1222), SITE(166727))))) {
{
if (truthy(({ const Value t257369 = get(self, NM(391), SITE(166728)); truthy(t257369) ? t257369 : ({ const Value t257368 = ({ const Value t257367 = mode_104564; !truthy(t257367) ? t257367 : Value(less(v_104557, Value(8.0), 0)); }); !truthy(t257368) ? t257368 : Value((d_104576 > (-180.0))); }); }))) {
(void)({ const bool t257370 = true; set(self, NM(458), Value(t257370), SITE(166729)); t257370; });
}
}
} else {
if (truthy(({ const bool t257373 = (less(v_104557, Value(0.0), 0) && (d_104576 > 95.0)); !t257373 ? Value(t257373) : ({ const Value t257372 = wants_104579; truthy(t257372) ? t257372 : ({ const Value t257371 = low9_104565; !truthy(t257371) ? t257371 : Value(equal(get(i_104575, NM(57), SITE(166730)), TX(41))); }); }); }))) {
(void)({ const bool t257374 = true; set(self, NM(458), Value(t257374), SITE(166731)); t257374; });
}
}
}
}
}
if (truthy(({ const Value t257376 = ({ const Value t257375 = get(self, NM(458), SITE(166732)); !truthy(t257375) ? t257375 : Value((d_104576 > (num(get(G.STOP_813, NM(131), SITE(166733))) - 8.0))); }); !truthy(t257376) ? t257376 : Value(less(v_104557, Value(0.0), 1)); }))) {
{
(void)({ const bool t257377 = false; set(self, NM(391), Value(t257377), SITE(166734)); t257377; });
}
}
(void)({ const Value t257378 = self; ({ const Value t257379[] = {Value(d_104576), v_104557, dt_104558, hold4_104559, s2_104556, ({ const Value t257383 = get(self, NM(458), SITE(166735)); truthy(t257383) ? t257383 : ({ const Value t257382 = ({ const Value t257381 = ({ const Value t257380 = get(self, NM(391), SITE(166736)); !truthy(t257380) ? t257380 : Value(!truthy(get(self, NM(1222), SITE(166737)))); }); !truthy(t257381) ? t257381 : Value(less(v_104557, Value(0.0), 1)); }); !truthy(t257382) ? t257382 : Value((d_104576 < gate3_104578)); }); })}; invoke(t257378, NM(1228), SITE(166738), t257379, uint32_t(6)); }); });
(void)({ const Value t257384 = self; ({ const Value t257385[] = {s2_104556, v_104557, dt_104558, Value(d_104576), len2_104566, things21_104567, get(i_104575, NM(57), SITE(166739))}; invoke(t257384, NM(2831), SITE(166740), t257385, uint32_t(7)); }); });
double near13_104580 = (truthy(({ const Value t257386 = get(self, NM(458), SITE(166742)); truthy(t257386) ? t257386 : Value((a2_104577 < 250.0)); })) ? (Jmax(0.0, (1.0 - (Jmax(0.0, (a2_104577 - 20.0)) / 230.0))) * (truthy(get(self, NM(458), SITE(166741))) ? 1.0 : 0.6)) : 0.0); Value out10_104581 = made(SHAPE(2472), {TX(237), Value(0.0), Value(near13_104580), Value(false), Value((-1.0)), Value(0.0), Value((num(get(i_104575, NM(78), SITE(166743))) - num(s2_104556))), i_104575});
(void)({ const Value t257387 = out10_104581; set(self, NM(468), t257387, SITE(166744)); t257387; });
if (equal(mode_104564, Value(0.0))) {
{
Value at15_104591 = ({ const bool t257388 = less(Value(std::fabs(num(v_104557))), get(G.FUEL_820, NM(553), SITE(166745)), 0); !t257388 ? Value(t257388) : get(self, NM(458), SITE(166746)); });
(void)({ const Value t257389 = (truthy(at15_104591) ? add(get(self, NM(153), SITE(166747)), dt_104558) : Value(0.0)); set(self, NM(153), t257389, SITE(166748)); t257389; });
Value f3_104592 = ({ const Value t257390[] = {w_104568, Value((num(s2_104556) - (num(v_104557) * num(dt_104558)))), s2_104556, dt_104558, made(SHAPE(2473), {({ const Value t257391 = at15_104591; !truthy(t257391) ? t257391 : Value(less(get(self, NM(153), SITE(166749)), Value(0.7), 1)); }), room8_104562, tank3_104563})}; call(G.fuelStop_6491, undefined, t257390, uint32_t(5)); });
(void)({ const Value t257395 = (truthy(({ const Value t257394 = get(self, NM(458), SITE(166752)); !truthy(t257394) ? t257394 : Value((d_104576 < (-num(get(G.FUEL_820, NM(549), SITE(166753)))))); })) ? TX(2820) : (truthy(({ const Value t257393 = ({ const Value t257392 = wants_104579; !truthy(t257392) ? t257392 : Value(!truthy(get(self, NM(458), SITE(166751)))); }); !truthy(t257393) ? t257393 : Value((d_104576 > gate3_104578)); })) ? TX(14104) : get(f3_104592, NM(550), SITE(166750)))); set(out10_104581, NM(550), t257395, SITE(166754)); t257395; });
(void)({ const Value t257396 = get(f3_104592, NM(551), SITE(166755)); set(out10_104581, NM(551), t257396, SITE(166756)); t257396; });
(void)({ const bool t257397 = less(get(f3_104592, NM(551), SITE(166757)), Value(0.0), 1); set(out10_104581, NM(3822), Value(t257397), SITE(166758)); t257397; });
if (!equal(get(f3_104592, NM(550), SITE(166759)), TX(237))) {
(void)({ const Value t257398 = get(f3_104592, NM(12), SITE(166760)); set(out10_104581, NM(12), t257398, SITE(166761)); t257398; });
}
(void)({ const Value t257402 = (truthy(({ const bool t257401 = (equal(get(out10_104581, NM(550), SITE(166764)), TX(239)) || equal(get(out10_104581, NM(550), SITE(166765)), TX(50))); t257401 ? Value(t257401) : ({ const Value t257400 = ({ const Value t257399 = get(self, NM(391), SITE(166766)); !truthy(t257399) ? t257399 : Value(!truthy(get(self, NM(458), SITE(166767)))); }); !truthy(t257400) ? t257400 : Value((d_104576 < (-num(get(G.STOP_813, NM(131), SITE(166768)))))); }); })) ? Value(Jmax(0.0, ((-num(get(G.STOP_813, NM(131), SITE(166762)))) - d_104576))) : get(f3_104592, NM(12), SITE(166763))); set(out10_104581, NM(3896), t257402, SITE(166769)); t257402; });
(void)({ const Value t257403 = get(f3_104592, NM(555), SITE(166770)); set(out10_104581, NM(555), t257403, SITE(166771)); t257403; });
if (truthy(get(f3_104592, NM(552), SITE(166772)))) {
(void)({ const Value t257404 = get(f3_104592, NM(552), SITE(166773)); set(out10_104581, NM(552), t257404, SITE(166774)); t257404; });
}
return out10_104581;
}
}
if (truthy(({ const Value t257405 = get(self, NM(458), SITE(166775)); !truthy(t257405) ? t257405 : Value(equal(get(i_104575, NM(57), SITE(166776)), TX(42))); }))) {
{
(void)({ const double t257406 = 0.0; set(out10_104581, NM(1032), Value(t257406), SITE(166777)); t257406; });
{ double q2_104593 = 1.0;
for (; ({ double t257408 = q2_104593; less(Value(t257408), get(G.STOP_813, NM(1022), SITE(166778)), 0); }); (q2_104593 = (q2_104593 + 1.0))) {
if (({ double t257411 = std::fabs((num(({ const Value t257409[] = {i_104575, Value(q2_104593)}; call(G.dockAt_819, undefined, t257409, uint32_t(2)); })) - num(s2_104556))); (t257411 < std::fabs((num(({ const Value t257410[] = {i_104575, get(out10_104581, NM(1032), SITE(166779))}; call(G.dockAt_819, undefined, t257410, uint32_t(2)); })) - num(s2_104556)))); })) {
(void)({ const double t257412 = q2_104593; set(out10_104581, NM(1032), Value(t257412), SITE(166780)); t257412; });
}
} }
(void)({ const Value t257413 = ((d_104576 < (-num(get(G.STOP_813, NM(534), SITE(166784))))) ? TX(2820) : (less(Value(d_104576), get(G.STOP_813, NM(534), SITE(166783)), 1) ? TX(4793) : ((((std::fabs(num(v_104557)) < 0.3) && less(Value(std::fabs(d_104576)), get(G.REST4_4935, NM(218), SITE(166781)), 2)) && less(get(self, NM(706), SITE(166782)), Value(12.0), 1)) ? TX(42) : TX(27)))); set(out10_104581, NM(550), t257413, SITE(166785)); t257413; });
(void)({ const double t257414 = ((d_104576 < (-num(get(G.REST4_4935, NM(218), SITE(166789))))) ? ((-num(get(G.REST4_4935, NM(218), SITE(166786)))) - d_104576) : (less(Value(d_104576), get(G.REST4_4935, NM(218), SITE(166788)), 1) ? (num(get(G.REST4_4935, NM(218), SITE(166787))) - d_104576) : 0.0)); set(out10_104581, NM(3896), Value(t257414), SITE(166790)); t257414; });
return out10_104581;
}
}
if (truthy(get(self, NM(458), SITE(166791)))) {
{
double n3_104594 = (-1.0); double best2_104595 = 1000000000.0;
{ double q2_104598 = 0.0;
for (; ({ double t257416 = q2_104598; less(Value(t257416), get(G.STOP_813, NM(1022), SITE(166792)), 0); }); (q2_104598 = (q2_104598 + 1.0))) {
{
double e_104599 = (num(({ const Value t257417[] = {i_104575, Value(q2_104598)}; call(G.dockAt_819, undefined, t257417, uint32_t(2)); })) - num(s2_104556));
if (((e_104599 > (-num(get(G.STOP_813, NM(218), SITE(166793))))) && (e_104599 < best2_104595))) {
{
(void)(best2_104595 = e_104599);
(void)(n3_104594 = q2_104598);
}
}
}
} }
if ((n3_104594 < 0.0)) {
{
(void)(n3_104594 = (num(get(G.STOP_813, NM(1022), SITE(166794))) - 1.0));
(void)(best2_104595 = (num(({ const Value t257418[] = {i_104575, Value(n3_104594)}; call(G.dockAt_819, undefined, t257418, uint32_t(2)); })) - num(s2_104556)));
}
}
(void)({ const double t257419 = n3_104594; set(out10_104581, NM(1032), Value(t257419), SITE(166795)); t257419; });
(void)({ const double t257420 = best2_104595; set(out10_104581, NM(3896), Value(t257420), SITE(166796)); t257420; });
bool still12_104596 = (std::fabs(num(v_104557)) < 0.15); bool on13_104597 = ((still12_104596 && ({ double t257421 = std::fabs(best2_104595); less(Value(t257421), get(G.STOP_813, NM(218), SITE(166797)), 2); })) && (std::fabs(({ Value t257422 = get(self, NM(706), SITE(166798)); (num(t257422) - num(get(G.STOP_813, NM(706), SITE(166799)))); })) < 0.7));
(void)({ const Value t257423 = ((d_104576 < (-num(get(G.STOP_813, NM(534), SITE(166801))))) ? TX(2820) : (less(Value(d_104576), get(G.STOP_813, NM(534), SITE(166800)), 1) ? TX(4793) : TX(27))); set(out10_104581, NM(550), t257423, SITE(166802)); t257423; });
if (on13_104597) {
{
(void)({ const Value t257424 = (less(hand7_104561, Value(0.5), 1) ? (less(room8_104562, Value(0.05), 0) ? TX(980) : TX(107)) : TX(979)); set(out10_104581, NM(550), t257424, SITE(166803)); t257424; });
(void)({ const Value t257425 = (less(hand7_104561, Value(0.5), 1) ? add(get(self, NM(153), SITE(166804)), dt_104558) : Value(0.0)); set(self, NM(153), t257425, SITE(166805)); t257425; });
if ((equal(get(out10_104581, NM(550), SITE(166806)), TX(107)) && ({ Value t257426 = get(self, NM(153), SITE(166807)); less(t257426, get(G.STOP_813, NM(1074), SITE(166808)), 1); }))) {
{
(void)({ const double t257427 = Jmin(num(room8_104562), (num(get(G.FUEL_820, NM(1089), SITE(166809))) * num(dt_104558))); set(out10_104581, NM(551), Value(t257427), SITE(166810)); t257427; });
(void)({ const bool t257428 = true; set(out10_104581, NM(3822), Value(t257428), SITE(166811)); t257428; });
(void)({ const double t257430 = ({ Value t257429 = get(out10_104581, NM(551), SITE(166812)); (num(t257429) * num(get(i_104575, NM(508), SITE(166813)))); }); set(out10_104581, NM(555), Value(t257430), SITE(166814)); t257430; });
}
}
}
} else {
(void)({ const double t257431 = 0.0; set(self, NM(153), Value(t257431), SITE(166815)); t257431; });
}
return out10_104581;
}
}
(void)({ const double t257432 = 0.0; set(self, NM(153), Value(t257432), SITE(166816)); t257432; });
double to2_104582 = ((-num(get(G.STOP_813, NM(131), SITE(166817)))) - d_104576);
if (((d_104576 > gate3_104578) && (d_104576 < 1500.0))) {
{
(void)({ const Value t257434 = (truthy(({ const bool t257433 = (d_104576 > 0.0); t257433 ? Value(t257433) : wants_104579; })) ? TX(14104) : TX(237)); set(out10_104581, NM(550), t257434, SITE(166818)); t257434; });
(void)({ const double t257435 = (d_104576 - gate3_104578); set(out10_104581, NM(3896), Value(t257435), SITE(166819)); t257435; });
if ((((d_104576 > 0.0) && (!truthy(low9_104565) || equal(get(i_104575, NM(57), SITE(166820)), TX(42)))) && !truthy(wants_104579))) {
(void)({ const Value t257436 = TX(237); set(out10_104581, NM(550), t257436, SITE(166821)); t257436; });
}
}
} else {
if (less(Value(to2_104582), (equal(get(i_104575, NM(57), SITE(166824)), TX(42)) ? get(G.REST4_4935, NM(407), SITE(166822)) : get(G.FUEL_820, NM(407), SITE(166823))), 0)) {
{
(void)({ const Value t257437 = (less(Value(to2_104582), get(G.FUEL_820, NM(399), SITE(166825)), 0) ? TX(239) : TX(50)); set(out10_104581, NM(550), t257437, SITE(166826)); t257437; });
(void)({ const double t257438 = Jmax(0.0, to2_104582); set(out10_104581, NM(3896), Value(t257438), SITE(166827)); t257438; });
}
}
}
return out10_104581;
}
// function 155811
Value w18360(const Call& c) { (void)c;     Value a2_104798 = c[0]; Value b_104799 = c[1]; 
return Value(({ Value t258074 = get(a2_104798, NM(78), SITE(167432)); (num(t258074) - num(get(b_104799, NM(78), SITE(167433)))); }));
}
// out 156095
Value w18394(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t258395 = ({ Value t258393; t258393 = ({ const Value t258394 = get(self, NM(1015), SITE(167879)); if (t258394.none()) goto L258392; get(t258394, NM(1799), SITE(167880)); }); L258392: t258393; }); truthy(t258395) ? t258395 : null; });
}
// function 156793
Value w18469(const Call& c) { (void)c;   const Value x_105038 = c.fn->held_()[0];  Value s2_105247 = c[0]; Value q3_105248 = c[1]; 
return add(add(s2_105247, f18465(q3_105248, x_105038)), Value(7.0));
}
// crooked 157039
double f18494(Value v_105322) { Globals& G = *now_; 
return ({ double t260030 = (-G.SLANT_4981); Jmax(t260030, Jmin(G.SLANT_4981, num(v_105322))); });
}
// function 157511
Value w18549(const Call& c) { (void)c;     Value q2_105535 = c[0]; 
return Value(equal(element(q2_105535, 0.0), TX(2596)));
}
// ask 158897
Value w18641(const Call& c) { (void)c;     Value x_105866 = c[0]; 
return listed({TX(14620), listed({listed({TX(4007), TX(14621), TX(14622), (less(get(get(x_105866, NM(78), SITE(171064)), NM(1966), SITE(171065)), Value(2.0), 0) ? TX(3272) : TX(2))}), listed({TX(4807), TX(14623), TX(14624)})})});
}
// then 159187
Value w18729(const Call& c) { (void)c;     Value x_105947 = c[0]; Value k_105948 = c[1]; 
return (equal(k_105948, TX(2528)) ? listed({listed({TX(2), TX(15004)})}) : (equal(k_105948, TX(2526)) ? listed({listed({TX(2), TX(15005)})}) : (equal(k_105948, TX(3237)) ? listed({listed({TX(2), TX(15006)})}) : listed({listed({TX(2), TX(15007)})}))));
}
// only 159217
Value w18740(const Call& c) { Globals& G = *now_; (void)c;     Value x_105958 = c[0]; 
return ({ const Value t261467 = ({ const Value t261466[] = {x_105958}; call(G.know_5037, undefined, t261466, uint32_t(1)); }); !truthy(t261467) ? t261467 : Value(equal(get(get(x_105958, NM(248), SITE(171151)), NM(3993), SITE(171152)), TX(2526))); });
}
// with 159423
Value w18804(const Call& c) { (void)c;      
return made(SHAPE(2531), {TX(15251)});
}
// function 159745
Value w18907(const Call& c) { (void)c;     Value x_106119 = c[0]; 
return ({ const Value t261605 = ({ Value t261603; t261603 = ({ const Value t261604 = get(x_106119, NM(202), SITE(171423)); if (t261604.none()) goto L261602; get(t261604, NM(2080), SITE(171424)); }); L261602: t261603; }); !truthy(t261605) ? t261605 : Value(less(get(x_106119, NM(146), SITE(171425)), Value(13.0), 1)); });
}
// function 160358
Value w19001(const Call& c) { (void)c;   const Value ground5_106307 = c.fn->held_()[0];  Value q2_106313 = c[0]; 
return Value(equal(({ const Value t261914 = get(q2_106313, NM(266), SITE(171611)); truthy(t261914) ? t261914 : TX(2); }), ground5_106307));
}
// learn 160474
Value w19030(const Call& c) { Globals& G = *now_; (void)c;     Value car3_106363 = c[0]; Value k_106364 = c[1]; 
if (!truthy(get(car3_106363, NM(2030), SITE(171669)))) {
(void)({ const Value t262007 = ({ const Value t262002[] = {({ const Value t262003[] = {({ Value t262006 = ({ const Value t262004 = get(car3_106363, NM(2051), SITE(171670)); truthy(t262004) ? t262004 : Value(0.0); }); add(t262006, Value(((100.0 - num(({ const Value t262005 = get(car3_106363, NM(2051), SITE(171671)); truthy(t262005) ? t262005 : Value(0.0); }))) * num(k_106364)))); }), Value(0.0), Value(100.0)}; call(G.clamp31_5055, undefined, t262003, uint32_t(3)); })}; call(G.r2_5056, undefined, t262002, uint32_t(1)); }); set(car3_106363, NM(2051), t262007, SITE(171672)); t262007; });
}
return undefined;
}
// jobsNow 160530
Value w19051(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106398 = c[0]; 
Value j_106399 = (truthy(({ const Value t262092[] = {s2_106398, Value(Jmin(0.75, ({ double t262094 = (0.36 + (num(get(s2_106398, NM(65), SITE(171723))) / 400.0)); (t262094 + (0.03 * num(({ const Value t262093 = get(s2_106398, NM(2154), SITE(171724)); truthy(t262093) ? t262093 : Value(0.0); })))); })))}; call(G.hit_5066, undefined, t262092, uint32_t(2)); })) ? f5361(s2_106398, undefined) : null);
return (truthy(j_106399) ? listed({j_106399}) : Value(array()));
}
// text 160920
Value w19138(const Call& c) { (void)c;      
return TX(15631);
}
// ok 160922
Value w19142(const Call& c) { (void)c;     Value s2_106488 = c[0]; 
return ({ const Value t262238 = get(s2_106488, NM(1431), SITE(171858)); ({ const Value t262239[] = {Value(function(w19143, "", 1, {s2_106488}, 2))}; invoke(t262238, NM(56), SITE(171859), t262239, uint32_t(1)); }); });
}
// title 160925
Value w19160(const Call& c) { (void)c;      
return TX(15644);
}
// unhorn 161329
Value w19216(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106643 = c[0]; Value id_106644 = c[1]; 
(void)({ const Value t262784[] = {s2_106643}; call(G.free2_5247, undefined, t262784, uint32_t(1)); });
Value c2_106645 = ({ const Value t262785[] = {s2_106643, id_106644}; call(G.own8_5174, undefined, t262785, uint32_t(2)); });
(void)({ const Value t262786[] = {({ const Value t262792 = ({ const Value t262789 = ({ const Value t262788 = c2_106645; !truthy(t262788) ? t262788 : ({ const Value t262787[] = {c2_106645}; call(G.hornOf_5187, undefined, t262787, uint32_t(1)); }); }); !truthy(t262789) ? t262789 : Value(!truthy(get(c2_106645, NM(1995), SITE(172276)))); }); !truthy(t262792) ? t262792 : Value(({ Value t262791 = get(c2_106645, NM(581), SITE(172277)); less(t262791, ({ const Value t262790[] = {s2_106643}; call(G.stamp2_5173, undefined, t262790, uint32_t(1)); }), 2); })); }), TX(2883)}; call(G.need2_5246, undefined, t262786, uint32_t(2)); });
(void)({ const Value t262795 = ({ const Value t262794 = s2_106643; Value t262793 = get(t262794, NM(3193), SITE(172278)); if (!truthy(t262793)) { t262793 = Value(array()); set(t262794, NM(3193), t262793, SITE(172279)); } t262793; }); ({ const Value t262796[] = {get(c2_106645, NM(939), SITE(172280))}; invoke(t262795, NM(2), SITE(172281), t262796, uint32_t(1)); }); });
(void)({ const double t262797 = 0.0; set(c2_106645, NM(939), Value(t262797), SITE(172282)); t262797; });
return undefined;
}
// dial 161764
Value w19259(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106772 = c[0]; Value v_106773 = c[1]; 
Value e_106774 = get(s2_106772, NM(2113), SITE(172729));
(void)({ const Value t263406[] = {({ const Value t263408 = ({ const Value t263407 = e_106774; !truthy(t263407) ? t263407 : Value(equal(get(e_106774, NM(1820), SITE(172730)), TX(3387))); }); !truthy(t263408) ? t263408 : get(e_106774, NM(2131), SITE(172731)); }), TX(15845)}; call(G.need2_5246, undefined, t263406, uint32_t(2)); });
(void)(v_106773 = ({ const Value t263409[] = {Value(num(v_106773))}; call(G.r2_5056, undefined, t263409, uint32_t(1)); }));
Value c2_106775 = ({ Value t263410 = G.CLASSES_5106; element(t263410, get(e_106774, NM(2136), SITE(172732))); });
if (truthy(({ const Value t263411 = c2_106775; !truthy(t263411) ? t263411 : Value(equal(get(e_106774, NM(1374), SITE(172733)), Value(2.0))); }))) {
(void)(v_106773 = ({ const Value t263412[] = {v_106773, get(c2_106775, NM(608), SITE(172734)), get(c2_106775, NM(609), SITE(172735))}; call(G.clamp31_5055, undefined, t263412, uint32_t(3)); }));
}
(void)({ const Value t263413 = v_106773; set(e_106774, NM(2132), t263413, SITE(172736)); t263413; });
return undefined;
}
// between 161779
Value w19261(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106779 = c[0]; Value k_106780 = c[1]; 
Value e_106781 = get(s2_106779, NM(2113), SITE(172743));
Value c2_106782 = ({ const Value t263421[] = {s2_106779}; call(G.carOf_5270, undefined, t263421, uint32_t(1)); }); Value p_106783 = ({ const Value t263422[] = {s2_106779, get(e_106781, NM(2178), SITE(172744))}; call(G.person5_5178, undefined, t263422, uint32_t(2)); }); bool ear_106784 = (equal(k_106780, TX(2458)) && less(({ const Value t263423 = get(c2_106782, NM(2051), SITE(172745)); truthy(t263423) ? t263423 : Value(0.0); }), Value(45.0), 3));
(void)({ const Value t263424[] = {({ const Value t263427 = ({ const Value t263426 = ({ const Value t263425 = e_106781; !truthy(t263425) ? t263425 : Value(equal(get(e_106781, NM(1820), SITE(172746)), TX(3387))); }); !truthy(t263426) ? t263426 : get(e_106781, NM(1361), SITE(172747)); }); !truthy(t263427) ? t263427 : Value(!truthy((ear_106784 ? get(e_106781, NM(2126), SITE(172748)) : get(e_106781, NM(1983), SITE(172749))))); }), TX(15846)}; call(G.need2_5246, undefined, t263424, uint32_t(2)); });
if (!ear_106784) {
(void)({ const Value t263428 = k_106780; set(e_106781, NM(1983), t263428, SITE(172750)); t263428; });
}
if (equal(k_106780, TX(15847))) {
(void)({ const bool t263429 = true; set(e_106781, NM(2189), Value(t263429), SITE(172751)); t263429; });
}
if (equal(k_106780, TX(2458))) {
{
for (Walk t263430(get(c2_106782, NM(1992), SITE(172752))); t263430.next();) { Value x_106785 = t263430.now();
{
(void)({ const bool t263431 = true; set(x_106785, NM(1976), Value(t263431), SITE(172753)); t263431; });
if (less(({ const Value t263432 = get(c2_106782, NM(2051), SITE(172754)); truthy(t263432) ? t263432 : Value(0.0); }), Value(70.0), 3)) {
(void)({ const bool t263433 = true; set(x_106785, NM(1956), Value(t263433), SITE(172755)); t263433; });
}
}
}
(void)({ const bool t263434 = true; set(e_106781, NM(2126), Value(t263434), SITE(172756)); t263434; });
}
}
if (equal(k_106780, TX(5121))) {
(void)({ const bool t263435 = true; set(e_106781, NM(2188), Value(t263435), SITE(172757)); t263435; });
}
if (equal(k_106780, TX(13859))) {
(void)({ const Value t263441 = glue({({ const Value t263436[] = {s2_106779, get(e_106781, NM(2178), SITE(172758))}; call(G.nameOf_5179, undefined, t263436, uint32_t(2)); }), TX(15848), ({ const Value t263437[] = {Value(({ Value t263440 = ({ Value t263439 = get(({ Value t263438 = G.T4_5075; element(t263438, get(p_106783, NM(141), SITE(172759))); }), NM(1938), SITE(172760)); element(t263439, get(e_106781, NM(1374), SITE(172761))); }); (num(t263440) * num(get(p_106783, NM(706), SITE(172762)))); }))}; call(G.sec5_5061, undefined, t263437, uint32_t(1)); }), TX(15849), (less(get(p_106783, NM(1508), SITE(172764)), Value(0.06), 0) ? TX(4866) : (less(get(p_106783, NM(1508), SITE(172763)), Value(0.1), 0) ? TX(15850) : TX(3302))), TX(2873)}); set(e_106781, NM(2190), t263441, SITE(172765)); t263441; });
}
return undefined;
}
// winter 161830
Value w19266(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106793 = c[0]; Value k_106794 = c[1]; 
(void)({ const Value t263471[] = {({ const Value t263472 = get(s2_106793, NM(511), SITE(172796)); !truthy(t263472) ? t263472 : Value(!truthy(get(s2_106793, NM(2072), SITE(172797)))); }), TX(15857)}; call(G.need2_5246, undefined, t263471, uint32_t(2)); });
(void)f5517(s2_106793, k_106794);
return undefined;
}
// function 162004
Value w19306(const Call& c) { Globals& G = *now_; (void)c;     const Value t263607 = listOf(c[0]); Value k_106863 = element(t263607, 0.0); Value v_106864 = element(t263607, 1.0); 
return glue({k_106863, TX(231), ({ const Value t263608[] = {v_106864}; call(G.money_5059, undefined, t263608, uint32_t(1)); })});
}
// base9 162984
Value w19349(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106959 = c[0]; 
return ({ Arr* t263784 = array(3); t263784->push(listed({TX(3723), ({ const Value t263785[] = {get(s2_106959, NM(1966), SITE(173101))}; call(G.money_5059, undefined, t263785, uint32_t(1)); })})); t263784->push(listed({TX(2922), Value(toStr(get(s2_106959, NM(2036), SITE(173102))))})); spread(t263784, (truthy(get(s2_106959, NM(2038), SITE(173105))) ? listed({listed({TX(15929), ({ const Value t263786[] = {get(get(s2_106959, NM(2038), SITE(173103)), NM(12), SITE(173104))}; call(G.money_5059, undefined, t263786, uint32_t(1)); })})}) : Value(array()))); Value{t263784}; });
}
// function 163134
Value w19450(const Call& c) { (void)c;     Value x_107158 = c[0]; 
return ({ const Value t264865 = ({ const Value t264861 = ({ const Value t264860 = get(x_107158, NM(726), SITE(174186)); !truthy(t264860) ? t264860 : Value(!truthy(get(get(x_107158, NM(726), SITE(174187)), NM(1054), SITE(174188)))); }); !truthy(t264861) ? t264861 : Value(!truthy(get(get(x_107158, NM(726), SITE(174189)), NM(266), SITE(174190)))); }); !truthy(t264865) ? t264865 : ({ const bool t264864 = !truthy(get(get(x_107158, NM(265), SITE(174191)), NM(706), SITE(174192))); t264864 ? Value(t264864) : ({ const Value t264862 = regex(TX(15956), ""); ({ const Value t264863[] = {get(get(x_107158, NM(265), SITE(174193)), NM(706), SITE(174194))}; invoke(t264862, NM(231), SITE(174195), t264863, uint32_t(1)); }); }); }); });
}
// sum5 163393
bool f19534(Value k_107339, bool yes_107340, double need3_107341, Value n3_107329, double q2_107330) { 
if (yes_107340) {
(void)({ const Value t265487 = add(({ const Value t265486 = element(n3_107329, k_107339); truthy(t265486) ? t265486 : Value(0.0); }), Value(q2_107330)); put(n3_107329, k_107339, t265487); t265487; });
}
return less(element(n3_107329, k_107339), Value(need3_107341), 3);
}
// fuel 163449
Value w19538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_107348 = c[0]; 
return Value(({ Value t265527 = get(({ const Value t265522[] = {get(({ Value t265523 = get(get(self, NM(3636), SITE(174934)), NM(1431), SITE(174935)); element(t265523, get(get(r_107348, NM(1072), SITE(174936)), NM(141), SITE(174937))); }), NM(1205), SITE(174938))}; call(G.tankOf_27, undefined, t265522, uint32_t(1)); }), NM(251), SITE(174939)); Jmin(num(t265527), num(({ const Value t265526 = get(get(r_107348, NM(1072), SITE(174940)), NM(468), SITE(174941)); !t265526.none() ? t265526 : Value((num(get(({ const Value t265524[] = {get(({ Value t265525 = get(get(self, NM(3636), SITE(174942)), NM(1431), SITE(174943)); element(t265525, get(get(r_107348, NM(1072), SITE(174944)), NM(141), SITE(174945))); }), NM(1205), SITE(174946))}; call(G.tankOf_27, undefined, t265524, uint32_t(1)); }), NM(251), SITE(174947))) * 0.35)); }))); }));
}
// row7 163528
Value f19556(Value n3_107417, Value a2_107418, Value b_107419, Value th2_107410) { 
return glue({TX(2773), n3_107417, TX(2774), a2_107418, TX(16410), (truthy(th2_107410) ? glue({TX(16411), b_107419, TX(16410)}) : TX(2)), TX(16406)});
}
// function 164182
Value w19610(const Call& c) { (void)c;   const double e_107496 = num(c.fn->held_()[0]); const double u_107495 = num(c.fn->held_()[1]); const double q2_107494 = num(c.fn->held_()[2]); Box* n3_107493 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value c2_107490 = c.fn->held_()[4];  Value p2_107497 = c[0]; 
return ({ const Value t265871 = p2_107497; ({ const Value t265872[] = {Value((0.04 + e_107496)), Value((0.02 + ((0.24 * u_107495) * (0.4 + (0.6 * q2_107494))))), Value((0.006 + (0.012 * Jmod((num(n3_107493->v) * 0.23), 1.0)))), get(get(c2_107490, NM(78), SITE(175409)), NM(511), SITE(175410)), Value(0.0)}; invoke(t265871, NM(143), SITE(175411), t265872, uint32_t(5)); }); });
}
// function 164657
Value w19664(const Call& c) { (void)c;     Value c2_107677 = c[0]; 
return ({ const Value t266374 = c2_107677; ({ const Value t266375[] = {TX(3975), Value(function(w19665, "", 1, {c2_107677}, 2))}; invoke(t266374, NM(2286), SITE(175895), t266375, uint32_t(2)); }); });
}
// bl 165621
Value f19807(Value q2_107975, double a2_107969, double R5_107970, Value p_107972) { Globals& G = *now_; 
double u_107976 = std::cos(num(add(Value(a2_107969), q2_107975))); double v_107977 = std::sin(num(add(Value(a2_107969), q2_107975))); double y_107978 = (v_107977 * 0.05); double e_107979 = (u_107976 * R5_107970); double th2_107980 = (0.035 + (0.03 * std::fabs(v_107977)));
(void)({ const Value t267103 = p_107972; ({ const Value t267104[] = {listed({listed({Value(0.0), Value(0.045)}), listed({Value((e_107979 * 0.3)), Value(((y_107978 * 0.3) + (th2_107980 * 1.25)))}), listed({Value((e_107979 * 0.8)), Value(((y_107978 * 0.8) + th2_107980))}), listed({Value(e_107979), Value((y_107978 + (th2_107980 * 0.4)))}), listed({Value(e_107979), Value((y_107978 - (th2_107980 * 0.4)))}), listed({Value((e_107979 * 0.8)), Value(((y_107978 * 0.8) - th2_107980))}), listed({Value((e_107979 * 0.3)), Value(((y_107978 * 0.3) - (th2_107980 * 1.25)))}), listed({Value(0.0), Value((-0.045))})}), ((v_107977 > 0.0) ? TX(16563) : TX(16564))}; invoke(t267103, NM(254), SITE(176403), t267104, uint32_t(2)); }); });
(void)({ const Value t267105 = p_107972; ({ const Value t267106[] = {listed({listed({Value((e_107979 * 0.12)), Value((y_107978 * 0.1))}), listed({Value((e_107979 * 0.78)), Value((y_107978 * 0.78))})}), TX(16565), Value(0.008)}; invoke(t267105, NM(204), SITE(176404), t267106, uint32_t(3)); }); });
(void)({ const Value t267107 = p_107972; ({ const Value t267108[] = {listed({listed({Value((e_107979 * 0.86)), Value(((y_107978 * 0.86) + (th2_107980 * 0.8)))}), listed({Value(e_107979), Value((y_107978 + (th2_107980 * 0.4)))}), listed({Value(e_107979), Value((y_107978 - (th2_107980 * 0.4)))}), listed({Value((e_107979 * 0.86)), Value(((y_107978 * 0.86) - (th2_107980 * 0.8)))})}), G.BRASS_5417}; invoke(t267107, NM(254), SITE(176405), t267108, uint32_t(2)); }); });
return undefined;
}
// function 165879
Value w19844(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108099 = c[0]; 
const Value t267318 = c2_108099; needObject(t267318); Value P15_108100 = get(t267318, NM(794), SITE(176588)); Value w_108101 = ({ const Value t267319[] = {TX(2957), get(P15_108100, NM(476), SITE(176589))}; construct(G.Way2_5384, t267319, uint32_t(2)); }); Value x_108102 = add(get(P15_108100, NM(158), SITE(176590)), Value(0.02));
(void)({ const Value t267324 = ({ const Value t267322 = ({ const Value t267320 = w_108101; ({ const Value t267321[] = {x_108102, Value(1.0)}; invoke(t267320, NM(1062), SITE(176591), t267321, uint32_t(2)); }); }); ({ const Value t267323[] = {Value(1.0)}; invoke(t267322, NM(801), SITE(176592), t267323, uint32_t(1)); }); }); ({ const Value t267325[] = {TX(4152), Value(1.2), made(SHAPE(927), {made(SHAPE(976), {listed({Value(0.3), Value((-0.1))})})})}; invoke(t267324, NM(1066), SITE(176593), t267325, uint32_t(3)); }); });
Value t0_108103 = get(w_108101, NM(153), SITE(176594));
(void)({ const Value t267336 = ({ const Value t267334 = ({ const Value t267332 = ({ const Value t267330 = ({ const Value t267328 = ({ const Value t267326 = w_108101; ({ const Value t267327[] = {TX(678), Value(2.4)}; invoke(t267326, NM(1066), SITE(176595), t267327, uint32_t(2)); }); }); ({ const Value t267329[] = {TX(998), Value(2.4), made(SHAPE(143), {TX(949), TX(4143)})}; invoke(t267328, NM(1066), SITE(176596), t267329, uint32_t(3)); }); }); ({ const Value t267331[] = {get(P15_108100, NM(476), SITE(176597)), Value(0.95), made(SHAPE(143), {TX(949), TX(4143)})}; invoke(t267330, NM(1062), SITE(176598), t267331, uint32_t(3)); }); }); ({ const Value t267333[] = {Value(1.0)}; invoke(t267332, NM(801), SITE(176599), t267333, uint32_t(1)); }); }); ({ const Value t267335[] = {TX(1086), Value(1.0)}; invoke(t267334, NM(1066), SITE(176600), t267335, uint32_t(2)); }); }); invoke(t267336, NM(76), SITE(176601), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108101, NM(153), SITE(176602)), listed({listed({add(t0_108103, Value(2.6)), TX(2957), TX(16584)})}), listed({listed({t0_108103, TX(1535), Value(3.0), Value(0.8), add(t0_108103, Value(2.4))})}), Value(function(w19845, "at", 1, {w_108101, t0_108103, x_108102}, 2))});
}
// HALF 166025
Value w19899(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF7_5502);
}
// function 167549
Value w20115(const Call& c) { (void)c;      
return Value(1.0);
}
// function 167561
Value w20120(const Call& c) { (void)c;   Box* s2_108649 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_108649->v = Value(Jmod((num(s2_108649->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// key 167843
Value w20147(const Call& c) { (void)c;     Value s2_108727 = c[0]; 
return ({ const Value t269264 = listed({TX(4523), Value(Jround(num(get(s2_108727, NM(133), SITE(177950)))))}); invoke(t269264, NM(17), SITE(177951), nullptr, uint32_t(0)); });
}
// function 167891
Value w20161(const Call& c) { (void)c;   const double L3_108761 = num(c.fn->held_()[0]); const Value R5_108759 = c.fn->held_()[1];  Value p2_108763 = c[0]; 
{ double a2_108764 = (-0.2);
for (; (a2_108764 < L3_108761); (void)(a2_108764 = (a2_108764 + 0.5))) {
(void)({ const Value t269355 = p2_108763; ({ const Value t269356[] = {Value(a2_108764), Value((0.7 + (num(call(R5_108759, undefined, nullptr, uint32_t(0))) * 0.5))), Value(0.55), glue({TX(2477), Value(double(i32((70.0 + (num(call(R5_108759, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(1), Value(double(i32((100.0 + (num(call(R5_108759, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(1), Value(double(i32((66.0 + (num(call(R5_108759, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t269355, NM(143), SITE(178032), t269356, uint32_t(5)); }); });
} }
(void)({ const Value t269357 = p2_108763; ({ const Value t269358[] = {Value(0.0), Value(0.0), Value(L3_108761), Value(0.8), TX(16829), Value(0.0)}; invoke(t269357, NM(158), SITE(178033), t269358, uint32_t(6)); }); });
(void)({ const Value t269359 = p2_108763; ({ const Value t269360[] = {Value(0.0), Value(0.2), Value(L3_108761), Value(0.3), TX(1814), Value(0.0)}; invoke(t269359, NM(158), SITE(178034), t269360, uint32_t(6)); }); });
(void)({ const Value t269361 = p2_108763; ({ const Value t269362[] = {Value(0.0), Value(0.26), Value(L3_108761), Value(0.05), TX(4208), Value(0.0)}; invoke(t269361, NM(158), SITE(178035), t269362, uint32_t(6)); }); });
{ double a2_108765 = 0.1;
for (; (a2_108765 < L3_108761); (void)(a2_108765 = (a2_108765 + 1.5))) {
(void)({ const Value t269364 = p2_108763; ({ const Value t269365[] = {Value(a2_108765), Value(0.0), Value(0.06), Value(2.1), TX(1723), Value(0.0)}; invoke(t269364, NM(158), SITE(178036), t269365, uint32_t(6)); }); });
} }
{ double y_108766 = 0.55;
for (; (y_108766 < 2.1); (void)(y_108766 = (y_108766 + 0.13))) {
(void)({ const Value t269367 = p2_108763; ({ const Value t269368[] = {listed({listed({Value(0.0), Value(y_108766)}), listed({Value(L3_108761), Value(y_108766)})}), TX(16830), Value(0.007)}; invoke(t269367, NM(204), SITE(178037), t269368, uint32_t(3)); }); });
} }
{ double a2_108767 = 0.0;
for (; (a2_108767 < L3_108761); (void)(a2_108767 = (a2_108767 + 0.13))) {
(void)({ const Value t269370 = p2_108763; ({ const Value t269371[] = {listed({listed({Value(a2_108767), Value(0.5)}), listed({Value(a2_108767), Value(2.1)})}), TX(16831), Value(0.006)}; invoke(t269370, NM(204), SITE(178038), t269371, uint32_t(3)); }); });
} }
(void)({ const Value t269372 = p2_108763; ({ const Value t269373[] = {Value((L3_108761 * 0.3)), Value(1.45), Value(1.7), Value(0.56), TX(4235)}; invoke(t269372, NM(158), SITE(178039), t269373, uint32_t(5)); }); });
(void)({ const Value t269374 = p2_108763; ({ const Value t269375[] = {TX(16832), Value(((L3_108761 * 0.3) + 0.85)), Value(1.72), Value(0.17), TX(7355), TX(11), Value(600.0)}; invoke(t269374, NM(153), SITE(178040), t269375, uint32_t(7)); }); });
(void)({ const Value t269376 = p2_108763; ({ const Value t269377[] = {TX(16833), Value(((L3_108761 * 0.3) + 0.85)), Value(1.53), Value(0.1), TX(1723)}; invoke(t269376, NM(153), SITE(178041), t269377, uint32_t(5)); }); });
return undefined;
}
// loader 168036
Value w20177(const Call& c) { Globals& G = *now_; (void)c;     Value p_108836 = c[0]; Value t_108837 = c[1]; Value u_108838 = c[2]; Value load_108839 = c[3]; Value t269545 = c[4]; if (t269545.undef()) t269545 = Value(function(w20178, "what", 1, {}, 2)); Value what_108840 = t269545; 
double hy2_108842 = (0.5 + (num(u_108838) * 1.5)); Value lamp8_108843 = TX(7290);
(void)({ const Value t269546 = p_108836; ({ const Value t269547[] = {Value(0.6), Value(1.7), Value(0.5)}; invoke(t269546, NM(341), SITE(178140), t269547, uint32_t(3)); }); });
(void)({ const Value t269548 = p_108836; ({ const Value t269549[] = {listed({listed({Value(0.2), Value(1.15)}), listed({Value((-1.25)), Value((hy2_108842 + 0.22))})}), TX(16854), Value(0.13)}; invoke(t269548, NM(285), SITE(178141), t269549, uint32_t(3)); }); });
(void)({ const Value t269550 = p_108836; ({ const Value t269551[] = {listed({listed({Value(0.35), Value(0.8)}), listed({Value((-0.45)), Value((num(({ const Value t269552[] = {Value(1.15), Value((hy2_108842 + 0.22)), Value(0.5)}; call(G.mix25_5538, undefined, t269552, uint32_t(3)); })) - 0.06))})}), TX(4232), Value(0.07)}; invoke(t269550, NM(285), SITE(178142), t269551, uint32_t(3)); }); });
(void)({ const Value t269553 = p_108836; ({ const Value t269554[] = {Value((-1.5)), Value((hy2_108842 + 0.1)), Value(0.32), Value(0.3), TX(16855)}; invoke(t269553, NM(158), SITE(178143), t269554, uint32_t(5)); }); });
for (Walk t269555(listed({Value(0.0)})); t269555.next();) { Value a2_108844 = t269555.now();
(void)({ const Value t269556 = p_108836; ({ const Value t269557[] = {listed({listed({Value((-1.45)), Value((hy2_108842 + 0.1))}), listed({Value((-2.35)), Value((hy2_108842 + 0.02))}), listed({Value((-2.35)), Value((hy2_108842 - 0.03))}), listed({Value((-1.45)), Value((hy2_108842 - 0.03))})}), TX(1723)}; invoke(t269556, NM(254), SITE(178144), t269557, uint32_t(2)); }); });
}
if (truthy(load_108839)) {
(void)({ const Value t269558 = p_108836; ({ const Value t269559[] = {Value((-1.95)), Value((hy2_108842 - 0.02)), Value(function(w20179, "", 1, {what_108840, t_108837}, 2))}; invoke(t269558, NM(458), SITE(178145), t269559, uint32_t(3)); }); });
}
(void)({ const Value t269560 = p_108836; ({ const Value t269561[] = {Value((-0.1)), Value(0.72), Value(1.3), Value(0.42), TX(16856), G.INK14_5542, Value(0.06)}; invoke(t269560, NM(158), SITE(178146), t269561, uint32_t(7)); }); });
(void)({ const Value t269562 = p_108836; ({ const Value t269563[] = {Value(0.75), Value(0.95), Value(1.0), Value(0.85), Value(0.0), TX(535), Value(0.07)}; invoke(t269562, NM(158), SITE(178147), t269563, uint32_t(7)); }); });
(void)({ const Value t269564 = p_108836; ({ const Value t269565[] = {listed({listed({Value(0.72), Value(0.9)}), listed({Value(1.85), Value(0.9)}), listed({Value(1.75), Value(2.35)}), listed({Value(0.86), Value(2.35)})}), TX(16857), G.INK14_5542, Value(0.02)}; invoke(t269564, NM(254), SITE(178148), t269565, uint32_t(4)); }); });
(void)({ const Value t269566 = p_108836; ({ const Value t269567[] = {Value(0.72), Value(2.33), Value(1.16), Value(0.1), TX(16856), G.INK14_5542, Value(0.03)}; invoke(t269566, NM(158), SITE(178149), t269567, uint32_t(7)); }); });
(void)({ const Value t269568 = p_108836; ({ const Value t269569[] = {listed({listed({Value(0.42), Value(1.14)}), listed({Value(0.42), Value(1.75)})}), TX(535), Value(0.06)}; invoke(t269568, NM(285), SITE(178150), t269569, uint32_t(3)); }); });
(void)({ const Value t269570 = p_108836; ({ const Value t269571[] = {Value((-0.02)), Value(0.95), Value(0.07), lamp8_108843}; invoke(t269570, NM(143), SITE(178151), t269571, uint32_t(4)); }); });
(void)({ const Value t269572 = p_108836; ({ const Value t269573[] = {Value((-0.4)), Value(0.9), Value(1.4), listed({Value(255.0), Value(230.0), Value(160.0)}), Value(0.3)}; invoke(t269572, NM(240), SITE(178152), t269573, uint32_t(5)); }); });
for (Walk t269574(listed({listed({Value(0.08), Value(0.46)}), listed({Value(1.45), Value(0.8)})})); t269574.next();) { const Value t269575 = listOf(t269574.now()); Value x_108847 = element(t269575, 0.0); Value r_108848 = element(t269575, 1.0);
(void)({ const Value t269576 = p_108836; ({ const Value t269577[] = {x_108847, r_108848, Value(function(w20181, "", 1, {r_108848, t_108837}, 2))}; invoke(t269576, NM(458), SITE(178153), t269577, uint32_t(3)); }); });
}
return undefined;
}
// low7 168185
Value w20216(const Call& c) { (void)c;     Value d_108921 = c[0]; 
return (equal(get(d_108921, NM(164), SITE(178235)), TX(1615)) ? made(SHAPE(2693), {Value((-0.05)), Value(true)}) : (equal(get(d_108921, NM(164), SITE(178234)), TX(2655)) ? made(SHAPE(2693), {Value((-0.025)), Value(true)}) : (equal(get(d_108921, NM(164), SITE(178233)), TX(4461)) ? made(SHAPE(2694), {Value(0.035)}) : Value(object()))));
}
// function 168193
Value w20222(const Call& c) { (void)c;     Value p3_108932 = c[0]; 
return f5917(p3_108932, made(SHAPE(2695), {Value(0.0)}));
}
// fumes2 168386
Value w20238(const Call& c) { (void)c;     Value x_108980 = c[0]; Value V5_108981 = c[1]; Value G17_108982 = c[2]; Value t_108983 = c[3]; Value a2_108984 = c[4]; Value t269841 = c[5]; if (t269841.undef()) t269841 = Value(0.0); Value dx_108985 = t269841; 
{ double q2_108986 = 0.0;
for (; (q2_108986 < 9.0); (q2_108986 = (q2_108986 + 1.0))) {
{
Value f3_108987 = f61(t_108983, 0.42, q2_108986, Value(9.0), undefined);
(void)({ Value t269851 = ({ const Value t269843 = V5_108981; ({ const Value t269844[] = {Value(({ Value t269846 = ({ Value t269845 = add(Value((num(get(G17_108982, NM(716), SITE(178297))) - 0.1)), dx_108985); add(t269845, Value((0.14 * std::sin((q2_108986 * 5.0))))); }); (num(t269846) - (num(f3_108987) * 0.3)); }))}; invoke(t269843, NM(114), SITE(178298), t269844, uint32_t(1)); }); }); double t269852 = ({ Value t269849 = get(V5_108981, NM(8), SITE(178299)); (num(t269849) - ({ double t269848 = ({ double t269847 = (0.5 + (Jmod(q2_108986, 4.0) * 0.24)); (t269847 + (num(f3_108987) * 0.9)); }); (t269848 * num(get(V5_108981, NM(164), SITE(178300)))); })); }); double t269853 = ({ double t269850 = (0.07 + (num(f3_108987) * 0.3)); (t269850 * num(get(V5_108981, NM(164), SITE(178301)))); }); Value t269854 = (truthy(double(i32(q2_108986) & i32(1.0))) ? listed({Value(214.0), Value(218.0), Value(224.0)}) : listed({Value(176.0), Value(186.0), Value(204.0)})); double t269855 = (num(a2_108984) * (1.0 - num(f3_108987))); f69(x_108980, t269851, Value(t269852), t269853, t269854, Value(t269855), Value(q2_108986)); });
}
} }
return undefined;
}
// function 169555
Value w20282(const Call& c) { (void)c;     Value l_109108 = c[0]; 
return element(l_109108, 0.0);
}
// function 169799
Value w20349(const Call& c) { (void)c;     Value p2_109296 = c[0]; 
return ({ const Value t270454 = p2_109296; ({ const Value t270455[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t270454, NM(341), SITE(178775), t270455, uint32_t(3)); }); });
}
// up6 169925
double f20386(Value t_109408, double b_109401, double UP3_109402, Value t3_109405, double DOWN4_109406) { Globals& G = *now_; 
return ({ double t270746 = (0.62 * num(({ const Value t270744[] = {Value(((num(t_109408) - b_109401) / UP3_109402))}; call(G.clamp43_5624, undefined, t270744, uint32_t(1)); }))); (t270746 * (1.0 - num(({ const Value t270745[] = {t_109408, add(t3_109405, Value(0.05)), add(t3_109405, Value(DOWN4_109406))}; call(G.S23_5628, undefined, t270745, uint32_t(3)); })))); });
}
// get 170424
static Sleeper g20456(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value u_109556 = c[0]; Value how_109557 = c[1]; 
Value r_109558 = (co_await Wait{({ const Value t271197[] = {({ const Value t271198[] = {u_109556, TX(13516)}; construct(global(NM(3354), SITE(179419)), t271198, uint32_t(2)); })}; call(global(NM(1244), SITE(179418)), undefined, t271197, uint32_t(1)); })});
if (!truthy(get(r_109558, NM(1251), SITE(179420)))) {
throw Thrown{({ const Value t271199[] = {u_109556}; construct(global(NM(1528), SITE(179421)), t271199, uint32_t(1)); })};
}
co_return ({ const Value t271200 = r_109558; const Value t271201 = element(t271200, how_109557); call(t271201, t271200, nullptr, uint32_t(0)); });
}
Value w20456(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g20456(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// HOST 170678
Value w20487(const Call& c) { Globals& G = *now_; (void)c;     Value room8_109655 = c[0]; 
return (truthy(element(G.OWN9_5582, room8_109655)) ? get(element(G.OWN9_5582, room8_109655), NM(2267), SITE(179731)) : room8_109655);
}
// paint 171051
Value w20551(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_109811 = c[0]; Value w_109812 = c[1]; Value h4_109813 = c[2]; Value t272266 = c[3]; if (t272266.undef()) t272266 = Value(1.0); Value d_109814 = t272266; 
(void)({ const Value t272267 = self; ({ const Value t272268[] = {w_109812, h4_109813}; invoke(t272267, NM(3975), SITE(180510), t272268, uint32_t(2)); }); });
Value V5_109815 = get(self, NM(561), SITE(180511)); Value P15_109816 = get(self, NM(474), SITE(180512)); Value k_109817 = get(V5_109815, NM(164), SITE(180513)); Value run9_109818 = get(self, NM(362), SITE(180514)); Value tell_109819 = get(self, NM(2190), SITE(180515)); Value cam_109820 = get(self, NM(1380), SITE(180516)); Value z_109821 = get(cam_109820, NM(139), SITE(180517)); double ox_109822 = ({ double t272269 = (num(w_109812) / 2.0); (t272269 - (num(get(cam_109820, NM(7), SITE(180518))) * num(z_109821))); }); double oy_109823 = ({ double t272270 = (num(h4_109813) / 2.0); (t272270 - (num(get(cam_109820, NM(8), SITE(180519))) * num(z_109821))); }); Value s2_109824 = ({ const Value t272271 = self; invoke(t272271, NM(550), SITE(180520), nullptr, uint32_t(0)); }); Value G17_109825 = get(self, NM(452), SITE(180521)); bool rudy_109826 = equal(get(self, NM(446), SITE(180522)), TX(2956)); Value R5_109827 = ({ Value t272272 = G.PLACE5_5584; element(t272272, get(self, NM(446), SITE(180523))); }); bool marta_109828 = equal(get(self, NM(446), SITE(180524)), TX(2958)); Value a2_109829 = (truthy(run9_109818) ? ({ const Value t272273 = run9_109818; ({ const Value t272274[] = {get(run9_109818, NM(569), SITE(180525))}; invoke(t272273, NM(54), SITE(180526), t272274, uint32_t(1)); }); }) : ({ const Value t272275 = self; ({ const Value t272276[] = {(truthy(tell_109819) ? ({ const Value t272277 = tell_109819; ({ const Value t272278[] = {get(tell_109819, NM(153), SITE(180527))}; invoke(t272277, NM(54), SITE(180528), t272278, uint32_t(1)); }); }) : Value(object()))}; invoke(t272275, NM(4113), SITE(180529), t272276, uint32_t(1)); }); })); bool busy3_109830 = !!truthy(run9_109818);
(void)({ const Value t272279 = global(NM(51), SITE(180530)); ({ const Value t272280[] = {s2_109824, get(a2_109829, NM(200), SITE(180531))}; invoke(t272279, NM(454), SITE(180532), t272280, uint32_t(2)); }); });
(void)({ const Value t272281 = get(a2_109829, NM(1483), SITE(180533)); set(s2_109824, NM(1483), t272281, SITE(180534)); t272281; });
(void)({ const Value t272282 = s2_109824; set(self, NM(200), t272282, SITE(180535)); t272282; });
(void)({ const Value t272283 = z_109821; set(G.Pen2_1764, NM(139), t272283, SITE(180536)); t272283; });
Value part2_109831 = get(get(self, NM(726), SITE(180537)), NM(399), SITE(180538)); Value car3_109832 = ({ Obj* t272284 = object(3); copyInto(t272284, (truthy(({ const bool t272287 = !busy3_109830; !t272287 ? Value(t272287) : part2_109831; })) ? (truthy(({ const Value t272285 = listed({TX(2823), TX(2824)}); ({ const Value t272286[] = {part2_109831}; invoke(t272285, NM(306), SITE(180540), t272286, uint32_t(1)); }); })) ? made(SHAPE(1014), {Value(1.0)}) : made(SHAPE(294), {Value((truthy(get(G17_109825, NM(1072), SITE(180539))) ? 0.3 : 0.0))})) : Value(0.0))); copyInto(t272284, (truthy(({ Value t272289; t272289 = ({ const Value t272290 = tell_109819; if (t272290.none()) goto L272288; get(t272290, NM(664), SITE(180542)); }); L272288: t272289; })) ? made(SHAPE(294), {get(tell_109819, NM(664), SITE(180541))}) : Value(0.0))); copyInto(t272284, get(a2_109829, NM(1072), SITE(180543))); Value{t272284}; }); double up6_109833 = ({ Value t272298 = ({ const Value t272291 = get(car3_109832, NM(664), SITE(180544)); truthy(t272291) ? t272291 : Value(0.0); }); Jmax(num(t272298), num(({ const Value t272297 = ({ Value t272293; t272293 = ({ const Value t272294 = R5_109827; if (t272294.none()) goto L272292; const Value t272295 = get(t272294, NM(487), SITE(180545)); if (t272295.none()) goto L272292; ({ const Value t272296[] = {G17_109825}; call(t272295, t272294, t272296, uint32_t(1)); }); }); L272292: t272293; }); truthy(t272297) ? t272297 : Value(0.0); }))); }); Value B13_109834 = get(V5_109815, NM(119), SITE(180546)); Value p_109835 = ({ const Value t272299[] = {x_109811, k_109817}; construct(G.Pen2_1764, t272299, uint32_t(2)); }); Value X_109836 = get(V5_109815, NM(114), SITE(180547));
(void)({ const double t272300 = up6_109833; set(car3_109832, NM(664), Value(t272300), SITE(180548)); t272300; });
(void)({ const Value t272301 = made(SHAPE(2753), {get(a2_109829, NM(402), SITE(180549)), get(a2_109829, NM(1182), SITE(180550))}); set(s2_109824, NM(1072), t272301, SITE(180551)); t272301; });
Value april_109837 = get(s2_109824, NM(2249), SITE(180552)); Value plain11_109838 = ({ const Value t272303 = april_109837; !truthy(t272303) ? t272303 : ({ const Value t272302[] = {x_109811}; call(G.readable_5677, undefined, t272302, uint32_t(1)); }); });
(void)({ const Value t272304 = x_109811; invoke(t272304, NM(35), SITE(180553), nullptr, uint32_t(0)); });
if (truthy(april_109837)) {
{
(void)({ const Value t272305 = x_109811; ({ const Value t272306[] = {w_109812, Value(0.0)}; invoke(t272305, NM(201), SITE(180554), t272306, uint32_t(2)); }); });
(void)({ const Value t272307 = x_109811; ({ const Value t272308[] = {Value((-1.0)), Value(1.0)}; invoke(t272307, NM(176), SITE(180555), t272308, uint32_t(2)); }); });
}
}
if (!truthy(get(a2_109829, NM(2067), SITE(180556)))) {
(void)({ const Value t272309 = self; ({ const Value t272310[] = {x_109811, w_109812, h4_109813, d_109814, z_109821, Value(ox_109822), Value(oy_109823), s2_109824, a2_109829}; invoke(t272309, NM(553), SITE(180557), t272310, uint32_t(9)); }); });
}
if (!equal(z_109821, Value(1.0))) {
{
(void)({ const Value t272311 = x_109811; ({ const Value t272312[] = {Value(ox_109822), Value(oy_109823)}; invoke(t272311, NM(201), SITE(180558), t272312, uint32_t(2)); }); });
(void)({ const Value t272313 = x_109811; ({ const Value t272314[] = {z_109821, z_109821}; invoke(t272313, NM(176), SITE(180559), t272314, uint32_t(2)); }); });
}
}
Value live3_109839 = get(({ const Value t272315 = R5_109827; truthy(t272315) ? t272315 : (rudy_109826 ? G.shoprudy_exports_5337 : G.shopmarta_exports_5357); }), NM(4114), SITE(180560)); Value c2_109840 = made(SHAPE(2754), {x_109811, V5_109815, P15_109816, p_109835, get(self, NM(153), SITE(180561)), s2_109824, X_109836, get(self, NM(1621), SITE(180562)), G17_109825, run9_109818, Value(up6_109833), a2_109829, self, Value(function(w20552, "hang", 2, {P15_109816, p_109835, X_109836, B13_109834, k_109817}, 2))});
(void)({ Value t272317 = get(self, NM(1621), SITE(180564)); ({ const Value t272316 = get(self, NM(153), SITE(180563)); set(t272317, NM(154), t272316, SITE(180565)); t272316; }); });
(void)({ Value t272319 = get(get(self, NM(1621), SITE(180569)), NM(188), SITE(180570)); ({ const Value t272318 = get(get(get(self, NM(1621), SITE(180566)), NM(188), SITE(180567)), NM(114), SITE(180568)); set(t272319, NM(114), t272318, SITE(180571)); t272318; }); });
if (marta_109828) {
(void)({ Value t272321 = get(self, NM(1621), SITE(180573)); ({ const Value t272320 = get(V5_109815, NM(613), SITE(180572)); set(t272321, NM(613), t272320, SITE(180574)); t272320; }); });
}
(void)f20553(TX(1409), a2_109829, live3_109839, run9_109818, marta_109828, c2_109840);
if (truthy(get(a2_109829, NM(2067), SITE(180575)))) {
(void)({ const Value t272322 = a2_109829; ({ const Value t272323[] = {x_109811, V5_109815, X_109836, w_109812, h4_109813, get(self, NM(153), SITE(180576)), ({ Value t272324 = G.LOOKS5_5630; element(t272324, get(self, NM(446), SITE(180577))); })}; invoke(t272322, NM(2067), SITE(180578), t272323, uint32_t(7)); }); });
} else {
(void)({ const Value t272325 = self; ({ const Value t272326[] = {c2_109840, TX(1409)}; invoke(t272325, NM(3592), SITE(180579), t272326, uint32_t(2)); }); });
}
Value floor9_109842 = Value(function(w20554, "floor9", 1, {p_109835, X_109836, V5_109815}, 2));
if (((rudy_109826 && !truthy(get(a2_109829, NM(2067), SITE(180580)))) && !(less(get(s2_109824, NM(133), SITE(180581)), Value(6.6), 1) && less(get(s2_109824, NM(133), SITE(180582)), Value(19.0), 0)))) {
{
(void)({ const Value t272327 = TX(16961); set(x_109811, NM(27), t272327, SITE(180583)); t272327; });
(void)({ const Value t272328 = x_109811; ({ const Value t272329[] = {Value(0.0), Value(0.0), w_109812, get(V5_109815, NM(8), SITE(180584))}; invoke(t272328, NM(46), SITE(180585), t272329, uint32_t(4)); }); });
}
}
if ((rudy_109826 && !truthy(get(a2_109829, NM(2067), SITE(180586))))) {
{
const Value t272331 = listOf(({ const Value t272330[] = {get(self, NM(153), SITE(180587)), s2_109824}; call(G.lampOf2_5354, undefined, t272330, uint32_t(2)); })); Value la_109854 = element(t272331, 0.0); Value lb_109855 = element(t272331, 1.0); double dk_109856 = (0.24 * (1.0 - (num(add(la_109854, lb_109855)) / 2.0)));
if ((dk_109856 > 0.01)) {
{
(void)({ const Value t272332 = glue({TX(16962), Value(dk_109856), TX(22)}); set(x_109811, NM(27), t272332, SITE(180588)); t272332; });
(void)({ const Value t272333 = x_109811; ({ const Value t272334[] = {Value(0.0), Value(0.0), w_109812, h4_109813}; invoke(t272333, NM(46), SITE(180589), t272334, uint32_t(4)); }); });
}
}
if (!truthy(get(a2_109829, NM(402), SITE(180590)))) {
(void)({ const Value t272335 = p_109835; ({ const Value t272336[] = {({ const Value t272337[] = {element(get(P15_109816, NM(402), SITE(180591)), 0.0)}; call(X_109836, undefined, t272337, uint32_t(1)); }), get(V5_109815, NM(8), SITE(180592)), Value(function(w20556, "", 1, {P15_109816}, 2))}; invoke(t272335, NM(54), SITE(180593), t272336, uint32_t(3)); }); });
} else {
(void)({ const Value t272338 = p_109835; ({ const Value t272339[] = {({ const Value t272340[] = {element(get(P15_109816, NM(402), SITE(180594)), 0.0)}; call(X_109836, undefined, t272340, uint32_t(1)); }), get(V5_109815, NM(8), SITE(180595)), Value(function(w20557, "", 1, {P15_109816}, 2))}; invoke(t272338, NM(54), SITE(180596), t272339, uint32_t(3)); }); });
}
(void)f20553(TX(2672), a2_109829, live3_109839, run9_109818, marta_109828, c2_109840);
}
}
if (truthy(get(a2_109829, NM(4080), SITE(180597)))) {
for (Walk t272341(get(a2_109829, NM(4080), SITE(180598))); t272341.next();) { const Value t272342 = listOf(t272341.now()); Value m3_109859 = element(t272342, 0.0); Value dir_109860 = element(t272342, 1.0); Value side7_109861 = element(t272342, 2.0); Value wet7_109862 = element(t272342, 3.0);
(void)({ Value t272345 = ({ const Value t272343[] = {m3_109859}; call(X_109836, undefined, t272343, uint32_t(1)); }); f5153(x_109811, t272345, ({ Value t272344 = get(V5_109815, NM(8), SITE(180599)); (num(t272344) - ((truthy(side7_109861) ? 0.1 : 0.17) * num(k_109817))); }), k_109817, dir_109860, wet7_109862, undefined); });
}
}
(void)f20553(TX(2482), a2_109829, live3_109839, run9_109818, marta_109828, c2_109840);
(void)f20553(TX(348), a2_109829, live3_109839, run9_109818, marta_109828, c2_109840);
Value men_109844 = ({ const Value t272351 = ({ Arr* t272346 = array(2); spread(t272346, ({ const Value t272347 = get(a2_109829, NM(2265), SITE(180600)); truthy(t272347) ? t272347 : Value(array()); })); t272346->push(((({ Value t272350 = get(a2_109829, NM(2267), SITE(180603)); equal(t272350, ({ 0.0; undefined; })); }) && !busy3_109830) ? ({ const Value t272348 = self; ({ const Value t272349[] = {s2_109824}; invoke(t272348, NM(2759), SITE(180601), t272349, uint32_t(1)); }); }) : get(a2_109829, NM(2267), SITE(180602)))); Value{t272346}; }); ({ const Value t272352[] = {global(NM(531), SITE(180604))}; invoke(t272351, NM(53), SITE(180605), t272352, uint32_t(1)); }); });
(void)({ const Value t272353 = men_109844; set(self, NM(2265), t272353, SITE(180606)); t272353; });
if (truthy(({ Value t272355; t272355 = ({ const Value t272356 = run9_109818; if (t272356.none()) goto L272354; get(t272356, NM(681), SITE(180607)); }); L272354: t272355; }))) {
{
for (Walk t272357(men_109844); t272357.next();) { Value m3_109863 = t272357.now();
if (({ Value t272358 = get(m3_109863, NM(696), SITE(180608)); equal(t272358, get(self, NM(446), SITE(180609))); })) {
(void)({ const Value t272359 = get(run9_109818, NM(681), SITE(180610)); set(m3_109863, NM(122), t272359, SITE(180611)); t272359; });
}
}
}
}
for (Walk t272360(({ const Value t272361 = get(a2_109829, NM(367), SITE(180612)); truthy(t272361) ? t272361 : Value(array()); })); t272360.next();) { Value f3_109864 = t272360.now();
(void)f20555(f3_109864, p_109835, X_109836, V5_109815, marta_109828, k_109817);
}
for (Walk t272362(men_109844); t272362.next();) { Value m3_109865 = t272362.now();
if (truthy(({ const Value t272363 = get(m3_109865, NM(139), SITE(180613)); !truthy(t272363) ? t272363 : Value(!truthy(get(m3_109865, NM(709), SITE(180614)))); }))) {
(void)({ const Value t272364 = self; ({ const Value t272365[] = {x_109811, m3_109865, s2_109824}; invoke(t272364, NM(1523), SITE(180615), t272365, uint32_t(3)); }); });
}
}
for (Walk t272366(({ const Value t272367 = get(a2_109829, NM(653), SITE(180616)); truthy(t272367) ? t272367 : Value(array()); })); t272366.next();) { Value f3_109866 = t272366.now();
(void)f20555(f3_109866, p_109835, X_109836, V5_109815, marta_109828, k_109817);
}
Value nocar_109845 = ({ const Value t272371 = ({ Value t272369; t272369 = ({ const Value t272370 = R5_109827; if (t272370.none()) goto L272368; get(t272370, NM(2306), SITE(180617)); }); L272368: t272369; }); truthy(t272371) ? t272371 : get(a2_109829, NM(2306), SITE(180618)); });
if (!truthy(nocar_109845)) {
(void)({ Value t272376 = ({ const Value t272372[] = {({ double t272375 = (num(({ Value t272373 = get(G17_109825, NM(665), SITE(180619)); add(t272373, get(G17_109825, NM(716), SITE(180620))); })) / 2.0); add(Value(t272375), ({ const Value t272374 = get(car3_109832, NM(267), SITE(180621)); truthy(t272374) ? t272374 : Value(0.0); })); })}; call(X_109836, undefined, t272372, uint32_t(1)); }); double t272377 = (num(get(V5_109815, NM(8), SITE(180622))) - 1.0); double t272378 = ((num(get(G17_109825, NM(59), SITE(180623))) * (0.56 + (0.06 * up6_109833))) * num(k_109817)); double t272379 = ((0.12 + (0.05 * up6_109833)) * num(k_109817)); f1856(x_109811, t272376, Value(t272377), Value(t272378), Value(t272379), listed({Value(6.0), Value(8.0), Value(10.0)}), Value((0.66 / (1.0 + (up6_109833 * 0.9))))); });
}
if (truthy(({ const bool t272380 = marta_109828; !t272380 ? Value(t272380) : get(a2_109829, NM(802), SITE(180624)); }))) {
(void)f20554(Value(function(w20558, "", 1, {G17_109825, Value(up6_109833)}, 2)), p_109835, X_109836, V5_109815);
}
(void)({ Value t272382; t272382 = ({ const Value t272383 = R5_109827; if (t272383.none()) goto L272381; const Value t272384 = get(t272383, NM(802), SITE(180625)); if (t272384.none()) goto L272381; ({ const Value t272385[] = {floor9_109842, G17_109825, Value(up6_109833), Value(false), P15_109816, s2_109824}; call(t272384, t272383, t272385, uint32_t(6)); }); }); L272381: t272382; });
for (Walk t272386(({ const Value t272387 = get(a2_109829, NM(479), SITE(180626)); truthy(t272387) ? t272387 : Value(array()); })); t272386.next();) { Value f3_109868 = t272386.now();
(void)f20554(f3_109868, p_109835, X_109836, V5_109815);
}
for (Walk t272388(({ const Value t272389 = get(a2_109829, NM(620), SITE(180627)); truthy(t272389) ? t272389 : Value(array()); })); t272388.next();) { Value f3_109869 = t272388.now();
(void)f20554(f3_109869, p_109835, X_109836, V5_109815);
}
for (Walk t272390(({ const Value t272391 = get(a2_109829, NM(1422), SITE(180628)); truthy(t272391) ? t272391 : Value(array()); })); t272390.next();) { Value f3_109870 = t272390.now();
(void)f20554(f3_109870, p_109835, X_109836, V5_109815);
}
for (Walk t272392(men_109844); t272392.next();) { Value m3_109871 = t272392.now();
if (truthy(({ const bool t272394 = !truthy(get(m3_109871, NM(139), SITE(180629))); !t272394 ? Value(t272394) : ({ const bool t272393 = less(get(m3_109871, NM(8), SITE(180630)), Value((-0.1)), 0); t272393 ? Value(t272393) : get(m3_109871, NM(1019), SITE(180631)); }); }))) {
(void)({ const Value t272395 = self; ({ const Value t272396[] = {x_109811, m3_109871, s2_109824}; invoke(t272395, NM(1523), SITE(180632), t272396, uint32_t(3)); }); });
}
}
if (truthy(get(a2_109829, NM(402), SITE(180633)))) {
for (Walk t272397(({ const Value t272398 = get(a2_109829, NM(1019), SITE(180634)); truthy(t272398) ? t272398 : Value(array()); })); t272397.next();) { Value f3_109872 = t272397.now();
(void)f20554(f3_109872, p_109835, X_109836, V5_109815);
}
} else {
for (Walk t272399(({ const Value t272400 = get(a2_109829, NM(1019), SITE(180635)); truthy(t272400) ? t272400 : Value(array()); })); t272399.next();) { Value f3_109873 = t272399.now();
(void)f20554(f3_109873, p_109835, X_109836, V5_109815);
}
}
if (!truthy(nocar_109845)) {
{
(void)({ const Value t272401 = get(self, NM(1072), SITE(180636)); ({ const Value t272402[] = {x_109811, V5_109815, ({ Obj* t272403 = object(2); copyInto(t272403, car3_109832); t272403->put(NM(240), ({ Value t272405; t272405 = ({ const Value t272406 = get(a2_109829, NM(819), SITE(180637)); if (t272406.none()) goto L272404; get(t272406, NM(126), SITE(180638)); }); L272404: t272405; })); Value{t272403}; })}; invoke(t272401, NM(334), SITE(180639), t272402, uint32_t(3)); }); });
if (truthy(({ Value t272408; t272408 = ({ const Value t272409 = R5_109827; if (t272409.none()) goto L272407; get(t272409, NM(1761), SITE(180640)); }); L272407: t272408; }))) {
{
if ((up6_109833 > 0.02)) {
(void)f20554(Value(function(w20559, "", 1, {R5_109827, G17_109825, Value(up6_109833), a2_109829}, 2)), p_109835, X_109836, V5_109815);
}
}
} else {
if ((((up6_109833 > 0.02) && (!truthy(get(a2_109829, NM(802), SITE(180641))) || ((!marta_109828 && !truthy(({ Value t272411; t272411 = ({ const Value t272412 = R5_109827; if (t272412.none()) goto L272410; get(t272412, NM(802), SITE(180642)); }); L272410: t272411; }))) && !rudy_109826))) && equal(get(G17_109825, NM(57), SITE(180643)), TX(1555)))) {
(void)f20554(Value(function(w20560, "", 1, {G17_109825, Value(up6_109833)}, 2)), p_109835, X_109836, V5_109815);
} else {
if (((up6_109833 > 0.02) && (!truthy(get(a2_109829, NM(802), SITE(180644))) || ((!marta_109828 && !truthy(({ Value t272414; t272414 = ({ const Value t272415 = R5_109827; if (t272415.none()) goto L272413; get(t272415, NM(802), SITE(180645)); }); L272413: t272414; }))) && !rudy_109826)))) {
(void)f20554(Value(function(w20562, "", 1, {G17_109825, Value(up6_109833)}, 2)), p_109835, X_109836, V5_109815);
} else {
if (((rudy_109826 && (up6_109833 > 0.02)) && equal(get(G17_109825, NM(57), SITE(180646)), TX(1555)))) {
(void)f20554(Value(function(w20564, "", 1, {G17_109825, Value(up6_109833)}, 2)), p_109835, X_109836, V5_109815);
} else {
if ((rudy_109826 && (up6_109833 > 0.02))) {
(void)f20554(Value(function(w20566, "", 1, {G17_109825, Value(up6_109833)}, 2)), p_109835, X_109836, V5_109815);
}
}
}
}
}
if (truthy(({ const bool t272416 = marta_109828; !t272416 ? Value(t272416) : get(a2_109829, NM(802), SITE(180647)); }))) {
(void)f20554(Value(function(w20568, "", 1, {G17_109825, Value(up6_109833)}, 2)), p_109835, X_109836, V5_109815);
}
}
}
(void)({ Value t272418; t272418 = ({ const Value t272419 = R5_109827; if (t272419.none()) goto L272417; const Value t272420 = get(t272419, NM(802), SITE(180648)); if (t272420.none()) goto L272417; ({ const Value t272421[] = {floor9_109842, G17_109825, Value(up6_109833), Value(true), P15_109816, s2_109824}; call(t272420, t272419, t272421, uint32_t(6)); }); }); L272417: t272418; });
if (((!truthy(nocar_109845) && equal(get(G17_109825, NM(57), SITE(180649)), TX(1555))) && !(up6_109833 > 0.02))) {
(void)f20554(Value(function(w20569, "", 1, {G17_109825, car3_109832, self}, 2)), p_109835, X_109836, V5_109815);
}
if (truthy(({ const Value t272422 = get(s2_109824, NM(4111), SITE(180650)); !truthy(t272422) ? t272422 : Value(!busy3_109830); }))) {
(void)({ const Value t272423 = p_109835; ({ const Value t272424[] = {({ const Value t272425[] = {Value((num(get(get(self, NM(452), SITE(180651)), NM(160), SITE(180652))) - 0.3))}; call(X_109836, undefined, t272425, uint32_t(1)); }), Value(({ Value t272426 = get(V5_109815, NM(8), SITE(180653)); (num(t272426) - (num(add(get(G17_109825, NM(455), SITE(180654)), Value(up6_109833))) * num(k_109817))); })), Value(function(w20570, "", 1, {s2_109824, self}, 2))}; invoke(t272423, NM(54), SITE(180655), t272424, uint32_t(3)); }); });
}
if (truthy(get(a2_109829, NM(2289), SITE(180656)))) {
(void)({ const Value t272427 = self; ({ const Value t272428[] = {p_109835, V5_109815, G17_109825, Value(rudy_109826), R5_109827}; invoke(t272427, NM(2289), SITE(180657), t272428, uint32_t(5)); }); });
}
(void)f20553(TX(986), a2_109829, live3_109839, run9_109818, marta_109828, c2_109840);
if (truthy(({ Value t272430; t272430 = ({ const Value t272431 = get(a2_109829, NM(819), SITE(180658)); if (t272431.none()) goto L272429; get(t272431, NM(126), SITE(180659)); }); L272429: t272430; }))) {
{
Value f3_109890 = get(get(a2_109829, NM(819), SITE(180660)), NM(126), SITE(180661)); const Value t272434 = listOf(listed({({ const Value t272432[] = {get(get(a2_109829, NM(819), SITE(180662)), NM(7), SITE(180663))}; call(X_109836, undefined, t272432, uint32_t(1)); }), Value(({ Value t272433 = get(V5_109815, NM(8), SITE(180664)); (num(t272433) - (num(get(get(a2_109829, NM(819), SITE(180665)), NM(8), SITE(180666))) * num(k_109817))); }))})); Value wx_109891 = element(t272434, 0.0); Value wy_109892 = element(t272434, 1.0);
(void)({ const Value t272435 = glue({TX(127), Value((0.42 * num(f3_109890))), TX(22)}); set(x_109811, NM(27), t272435, SITE(180667)); t272435; });
(void)({ const Value t272436 = x_109811; ({ const Value t272437[] = {Value(0.0), Value(0.0), w_109812, h4_109813}; invoke(t272436, NM(46), SITE(180668), t272437, uint32_t(4)); }); });
(void)({ const Value t272438 = x_109811; invoke(t272438, NM(35), SITE(180669), nullptr, uint32_t(0)); });
(void)({ const Value t272439 = TX(623); set(x_109811, NM(238), t272439, SITE(180670)); t272439; });
(void)({ double t272440 = (2.9 * num(k_109817)); double t272441 = (2.1 * num(k_109817)); Value t272442 = listed({Value(120.0), Value(170.0), Value(255.0)}); f1856(x_109811, wx_109891, wy_109892, Value(t272440), Value(t272441), t272442, Value((0.42 * num(f3_109890)))); });
(void)({ Value t272443 = get(V5_109815, NM(8), SITE(180671)); double t272444 = (1.7 * num(k_109817)); double t272445 = (0.16 * num(k_109817)); Value t272446 = listed({Value(190.0), Value(216.0), Value(255.0)}); f1856(x_109811, wx_109891, t272443, Value(t272444), Value(t272445), t272446, Value((0.5 * num(f3_109890)))); });
(void)({ double t272447 = (0.5 * num(k_109817)); double t272448 = (0.5 * num(k_109817)); f1856(x_109811, wx_109891, wy_109892, Value(t272447), Value(t272448), listed({Value(220.0), Value(236.0), Value(255.0)}), f3_109890); });
(void)({ double t272449 = (0.13 * num(k_109817)); double t272450 = (0.13 * num(k_109817)); f1856(x_109811, wx_109891, wy_109892, Value(t272449), Value(t272450), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(1.0)); });
(void)({ const Value t272451 = x_109811; invoke(t272451, NM(40), SITE(180672), nullptr, uint32_t(0)); });
{ double n3_109893 = 0.0;
for (; (n3_109893 < 3.0); (n3_109893 = (n3_109893 + 1.0))) {
{
Value u_109894 = ({ Value t272453 = get(self, NM(153), SITE(180673)); f61(t272453, 0.7, n3_109893, Value(3.0), undefined); });
(void)({ Value t272455 = add(wx_109891, Value(((0.1 * std::sin(({ double t272454 = (num(u_109894) * 7.0); (t272454 + n3_109893); }))) * num(k_109817)))); double t272456 = (num(wy_109892) - ((num(u_109894) * 0.9) * num(k_109817))); double t272457 = ((0.08 + (0.2 * num(u_109894))) * num(k_109817)); double t272458 = ((0.08 + (0.2 * num(u_109894))) * num(k_109817)); Value t272459 = listed({Value(190.0), Value(206.0), Value(222.0)}); f1856(x_109811, t272455, Value(t272456), Value(t272457), Value(t272458), t272459, Value((0.16 * (1.0 - num(u_109894))))); });
}
} }
}
}
(void)({ Value t272461; t272461 = ({ const Value t272462 = a2_109829; const Value t272463 = get(t272462, NM(1106), SITE(180674)); if (t272463.none()) goto L272460; ({ const Value t272464[] = {x_109811, V5_109815, X_109836}; call(t272463, t272462, t272464, uint32_t(3)); }); }); L272460: t272461; });
for (Walk t272465(({ const Value t272466 = get(a2_109829, NM(387), SITE(180675)); truthy(t272466) ? t272466 : Value(array()); })); t272465.next();) { Value f3_109895 = t272465.now();
(void)f20554(f3_109895, p_109835, X_109836, V5_109815);
}
for (Walk t272467(men_109844); t272467.next();) { Value m3_109896 = t272467.now();
if (((!truthy(get(m3_109896, NM(139), SITE(180676))) && !less(get(m3_109896, NM(8), SITE(180677)), Value((-0.1)), 0)) && !truthy(get(m3_109896, NM(1019), SITE(180678))))) {
(void)({ const Value t272468 = self; ({ const Value t272469[] = {x_109811, m3_109896, s2_109824}; invoke(t272468, NM(1523), SITE(180679), t272469, uint32_t(3)); }); });
}
}
if (!truthy(get(a2_109829, NM(2067), SITE(180680)))) {
(void)({ const Value t272470 = self; ({ const Value t272471[] = {c2_109840, TX(986)}; invoke(t272470, NM(3592), SITE(180681), t272471, uint32_t(2)); }); });
}
if (truthy(get(a2_109829, NM(290), SITE(180682)))) {
(void)({ const Value t272472 = self; ({ const Value t272473[] = {x_109811, V5_109815, get(a2_109829, NM(290), SITE(180683))}; invoke(t272472, NM(290), SITE(180684), t272473, uint32_t(3)); }); });
}
if (truthy(get(a2_109829, NM(2319), SITE(180685)))) {
{
const Value t272474 = listOf(get(a2_109829, NM(2319), SITE(180686))); Value q2_109897 = element(t272474, 0.0); Value b_109898 = element(t272474, 1.0); Value e_109899 = element(t272474, 2.0); Value f3_109900 = element(t272474, 3.0);
(void)({ const Value t272475 = TX(3849); set(x_109811, NM(179), t272475, SITE(180687)); t272475; });
(void)({ const double t272476 = Jmax(1.0, (0.012 * num(k_109817))); set(x_109811, NM(183), Value(t272476), SITE(180688)); t272476; });
(void)({ const Value t272477 = x_109811; invoke(t272477, NM(180), SITE(180689), nullptr, uint32_t(0)); });
(void)({ const Value t272478 = x_109811; ({ const Value t272479[] = {({ const Value t272480[] = {q2_109897}; call(X_109836, undefined, t272480, uint32_t(1)); }), Value(({ Value t272481 = get(V5_109815, NM(8), SITE(180690)); (num(t272481) - (num(b_109898) * num(k_109817))); }))}; invoke(t272478, NM(187), SITE(180691), t272479, uint32_t(2)); }); });
(void)({ const Value t272482 = x_109811; ({ const Value t272483[] = {({ const Value t272484[] = {Value((num(add(q2_109897, e_109899)) / 2.0))}; call(X_109836, undefined, t272484, uint32_t(1)); }), Value(({ double t272486 = ({ Value t272485 = get(V5_109815, NM(8), SITE(180692)); (num(t272485) - (Jmin(num(b_109898), num(f3_109900)) * num(k_109817))); }); (t272486 + (0.4 * num(k_109817))); })), ({ const Value t272487[] = {e_109899}; call(X_109836, undefined, t272487, uint32_t(1)); }), Value(({ Value t272488 = get(V5_109815, NM(8), SITE(180693)); (num(t272488) - (num(f3_109900) * num(k_109817))); }))}; invoke(t272482, NM(243), SITE(180694), t272483, uint32_t(4)); }); });
(void)({ const Value t272489 = x_109811; invoke(t272489, NM(184), SITE(180695), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_109829, NM(139), SITE(180696)))) {
{ double n3_109901 = 0.0;
for (; (n3_109901 < 2.0); (n3_109901 = (n3_109901 + 1.0))) {
{
const Value t272492 = listOf(({ Value t272491 = get(self, NM(153), SITE(180697)); f62(t272491, Value(0.5), Value(n3_109901), Value(3.0)); })); Value f3_109902 = element(t272492, 0.0);
(void)({ const Value t272493 = p_109835; ({ const Value t272494[] = {({ const Value t272495[] = {({ Value t272496 = element(get(a2_109829, NM(139), SITE(180698)), 0.0); add(t272496, Value((num(f3_109902) * 0.2))); })}; call(X_109836, undefined, t272495, uint32_t(1)); }), Value(({ Value t272498 = get(V5_109815, NM(8), SITE(180699)); (num(t272498) - (num(({ Value t272497 = element(get(a2_109829, NM(139), SITE(180700)), 1.0); add(t272497, Value((num(f3_109902) * 0.4))); })) * num(k_109817))); })), Value(function(w20571, "", 1, {f3_109902}, 2))}; invoke(t272493, NM(54), SITE(180701), t272494, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t272499 = x_109811; invoke(t272499, NM(40), SITE(180702), nullptr, uint32_t(0)); });
if (truthy(plain11_109838)) { (void)call(plain11_109838, undefined, nullptr, uint32_t(0));
 }
if (truthy(run9_109818)) {
{
double e_109904 = num(({ const Value t272500 = global(NM(14), SITE(180703)); ({ Arr* t272501 = array(3); t272501->push(Value(({ Value t272502 = get(run9_109818, NM(569), SITE(180704)); (num(t272502) - num(get(run9_109818, NM(131), SITE(180705)))); }))); t272501->push(Value(({ Value t272503 = get(run9_109818, NM(534), SITE(180706)); (num(t272503) - num(get(run9_109818, NM(569), SITE(180707)))); }))); spread(t272501, ({ const Value t272505 = ({ const Value t272504 = get(run9_109818, NM(2266), SITE(180708)); truthy(t272504) ? t272504 : Value(array()); }); ({ const Value t272506[] = {Value(function(w20572, "", 1, {run9_109818}, 2))}; invoke(t272505, NM(16), SITE(180709), t272506, uint32_t(1)); }); })); const Value t272501r = invoke(t272500, NM(252), SITE(180710), t272501->a, uint32_t(t272501->n)); keep(t272501); t272501r; }); }));
if ((e_109904 < G.BLINK_5670)) {
{
(void)({ const Value t272508 = glue({TX(16963), Value((0.9 * (1.0 - num(({ const Value t272507[] = {Value((e_109904 / G.BLINK_5670))}; call(G.clamp44_5666, undefined, t272507, uint32_t(1)); }))))), TX(22)}); set(x_109811, NM(27), t272508, SITE(180711)); t272508; });
(void)({ const Value t272509 = x_109811; ({ const Value t272510[] = {Value(0.0), Value(0.0), w_109812, h4_109813}; invoke(t272509, NM(46), SITE(180712), t272510, uint32_t(4)); }); });
}
}
}
}
Value S37_109846 = get(self, NM(2117), SITE(180713));
if (truthy(({ const Value t272512 = ({ const Value t272511 = S37_109846; !truthy(t272511) ? t272511 : Value(less(get(S37_109846, NM(153), SITE(180714)), Value(0.0), 1)); }); !truthy(t272512) ? t272512 : get(self, NM(2435), SITE(180715)); }))) {
{
Value m3_109906 = ({ const Value t272515 = ({ const Value t272513 = men_109844; ({ const Value t272514[] = {Value(function(w20573, "", 1, {S37_109846}, 2))}; invoke(t272513, NM(381), SITE(180716), t272514, uint32_t(1)); }); }); truthy(t272515) ? t272515 : made(SHAPE(93), {(equal(get(S37_109846, NM(696), SITE(180719)), TX(2956)) ? get(P15_109816, NM(476), SITE(180717)) : get(P15_109816, NM(476), SITE(180718))), Value(0.0)}); }); Value top3_109907 = (less(get(m3_109906, NM(8), SITE(180725)), Value((-0.1)), 0) ? add(Value(1.95), get(m3_109906, NM(8), SITE(180720))) : Value((truthy(({ const Value t272520 = ({ const Value t272518 = get(m3_109906, NM(144), SITE(180721)); !truthy(t272518) ? t272518 : ({ const Value t272516 = listed({TX(4564), TX(212), TX(4004), TX(2214), TX(2745), TX(1112), TX(1446)}); ({ const Value t272517[] = {get(m3_109906, NM(144), SITE(180722))}; invoke(t272516, NM(306), SITE(180723), t272517, uint32_t(1)); }); }); }); !truthy(t272520) ? t272520 : Value(({ Value t272519 = get(m3_109906, NM(142), SITE(180724)); equal(t272519, ({ 0.0; undefined; })); })); })) ? 1.45 : 1.98)));
(void)({ const Value t272535 = ({ Value t272531 = get(S37_109846, NM(39), SITE(180726)); double t272532 = (truthy(april_109837) ? ((num(w_109812) - (num(({ const Value t272521[] = {get(m3_109906, NM(7), SITE(180727))}; call(X_109836, undefined, t272521, uint32_t(1)); })) * num(z_109821))) - ox_109822) : ((num(({ const Value t272522[] = {get(m3_109906, NM(7), SITE(180728))}; call(X_109836, undefined, t272522, uint32_t(1)); })) * num(z_109821)) + ox_109822)); double t272533 = ((({ Value t272523 = get(V5_109815, NM(8), SITE(180729)); (num(t272523) - (num(top3_109907) * num(k_109817))); }) * num(z_109821)) + oy_109823); double t272534 = ({ Value t272527 = ({ const Value t272524[] = {Value((num(get(S37_109846, NM(153), SITE(180730))) * 6.0))}; call(G.clamp44_5666, undefined, t272524, uint32_t(1)); }); (num(t272527) * num(({ const Value t272525[] = {Value((({ Value t272526 = get(S37_109846, NM(78), SITE(180731)); (num(t272526) - num(get(S37_109846, NM(153), SITE(180732)))); }) * 5.0))}; call(G.clamp44_5666, undefined, t272525, uint32_t(1)); }))); }); f5150(x_109811, t272531, Value(t272532), t272533, w_109812, t272534, ({ const Value t272529 = S37_109846; Value t272528 = get(t272529, NM(326), SITE(180733)); if (!truthy(t272528)) { t272528 = ({ const Value t272530[] = {x_109811, get(S37_109846, NM(39), SITE(180735))}; call(G.wideOf2_5676, undefined, t272530, uint32_t(2)); }); set(t272529, NM(326), t272528, SITE(180734)); } t272528; })); }); set(self, NM(113), t272535, SITE(180736)); t272535; });
}
}
return undefined;
}
// function 171598
Value w20652(const Call& c) { (void)c;   const Value p2_110123 = c.fn->held_()[0];  Value s2_110124 = c[0]; Value n3_110125 = c[1]; 
return ({ const Value t273198 = p2_110123; ({ const Value t273199[] = {s2_110124, Value(0.0), Value((0.19 - (num(n3_110125) * 0.11))), Value(0.085), TX(17003), TX(11), Value(600.0)}; invoke(t273198, NM(153), SITE(181408), t273199, uint32_t(7)); }); });
}
// round 171803
Value w20688(const Call& c) { Globals& G = *now_; (void)c;     Value d_110213 = c[0]; 
return made(SHAPE(2692), {TX(17022), listed({({ const Value t273338[] = {d_110213, Value(function(w20689, "", 1, {d_110213}, 2))}; call(G.scene2_5700, undefined, t273338, uint32_t(2)); })})});
}
// sounds 172103
Value w20732(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Film_110309 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_110318 = c[0]; Value info_110319 = c[1]; 
Value f3_110320 = ({ const Value t273551[] = {null}; construct(_Film_110309->v, t273551, uint32_t(1)); }); Value l_110321 = ({ const Value t273552[] = {(equal(get(q2_110318, NM(446), SITE(181681)), TX(2956)) ? listed({TX(4258), TX(17056), TX(1463)}) : Value(array()))}; construct(global(NM(483), SITE(181682)), t273552, uint32_t(1)); });
{ try {
(void)({ const Value t273554 = f3_110320; ({ const Value t273555[] = {({ Obj* t273556 = object(2); copyInto(t273556, q2_110318); t273556->put(NM(3526), info_110319); Value{t273556}; })}; invoke(t273554, NM(585), SITE(181683), t273555, uint32_t(1)); }); });
(void)({ const Value t273557 = f3_110320; ({ const Value t273558[] = {Value(440.0), Value(330.0)}; invoke(t273557, NM(3975), SITE(181684), t273558, uint32_t(2)); }); });
for (Walk t273559(({ const Value t273564 = get(({ const Value t273560 = q2_110318; ({ const Value t273561[] = {({ Obj* t273562 = object(3); copyInto(t273562, ({ const Value t273563 = f3_110320; invoke(t273563, NM(2070), SITE(181685), nullptr, uint32_t(0)); })); t273562->put(NM(446), get(q2_110318, NM(446), SITE(181686))); t273562->put(NM(726), get(f3_110320, NM(726), SITE(181687))); Value{t273562}; })}; invoke(t273560, NM(1037), SITE(181688), t273561, uint32_t(1)); }); }), NM(2264), SITE(181689)); truthy(t273564) ? t273564 : Value(array()); })); t273559.next();) { Value c2_110322 = t273559.now();
(void)({ const Value t273565 = l_110321; ({ const Value t273566[] = {element(c2_110322, 1.0)}; invoke(t273565, NM(241), SITE(181690), t273566, uint32_t(1)); }); });
}
}
 catch (Thrown& t273553) { (void)t273553; Value e_110323 = t273553.v;
(void)({ const Value t273567 = global(NM(2352), SITE(181691)); ({ const Value t273568[] = {TX(4687), e_110323}; invoke(t273567, NM(32), SITE(181692), t273568, uint32_t(2)); }); });
} }
return l_110321;
}
// sky 172280
Value w20769(const Call& c) { Globals& G = *now_; (void)c;     Value p_110406 = c[0]; Value b_110407 = c[1]; 
return ({ const Value t273829 = p_110406; ({ const Value t273830[] = {element(b_110407, 0.0), Value(G.DEEP6_5747), Value(({ Value t273831 = element(b_110407, 1.0); (num(t273831) - num(element(b_110407, 0.0))); })), Value(({ double t273832 = G.HIGH9_5746; (t273832 - G.DEEP6_5747); })), ({ const Value t273833 = p_110406; ({ const Value t273834[] = {Value(0.0), Value(0.0), Value(0.0), Value(G.HIGH9_5746), listed({Value(0.0), TX(17063)}), listed({Value(0.5), TX(17064)}), listed({Value(1.0), TX(17065)})}; invoke(t273833, NM(266), SITE(181898), t273834, uint32_t(7)); }); }), Value(0.0)}; invoke(t273829, NM(158), SITE(181899), t273830, uint32_t(6)); }); });
}
// box 172468
Value w20789(const Call& c) { (void)c;     Value v_110530 = c[0]; 
return listed({Value(((0.62 - (num(v_110530) / 2.0)) - 0.4)), Value(((0.62 + (num(v_110530) / 2.0)) + 0.4))});
}
// wake 173107
Value w20878(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_110873 = c[0]; 
(void)({ const Value t275026 = self; invoke(t275026, NM(2181), SITE(182579), nullptr, uint32_t(0)); });
(void)({ const Value t275028 = ({ const Value t275027 = id_110873; set(self, NM(1311), t275027, SITE(182580)); t275027; }); set(self, NM(132), t275028, SITE(182581)); t275028; });
(void)({ const Value t275034 = (truthy(get(self, NM(553), SITE(182584))) ? element(G.END_5805, id_110873) : (equal(({ const Value t275033 = ({ Value t275030; t275030 = ({ const Value t275031 = get(self, NM(3636), SITE(182582)); const Value t275032 = get(t275031, NM(2435), SITE(182583)); if (t275032.none()) goto L275029; call(t275032, t275031, nullptr, uint32_t(0)); }); L275029: t275030; }); !t275033.none() ? t275033 : Value(2.0); }), Value(1.0)) ? element(G.SHORT7_5806, id_110873) : Value(0.0))); set(self, NM(153), t275034, SITE(182585)); t275034; });
(void)({ const Value t275037 = ({ const Value t275035 = element(G.CUES_5810, id_110873); ({ const Value t275036[] = {Value(function(w20879, "", 1, {self}, 2))}; invoke(t275035, NM(471), SITE(182586), t275036, uint32_t(1)); }); }); set(self, NM(3732), t275037, SITE(182587)); t275037; });
if (less(get(self, NM(3732), SITE(182588)), Value(0.0), 0)) {
(void)({ const double t275038 = 99.0; set(self, NM(3732), Value(t275038), SITE(182589)); t275038; });
}
(void)({ const Value t275040 = ({ const Value t275039 = get(self, NM(553), SITE(182590)); !truthy(t275039) ? t275039 : Value(equal(id_110873, TX(3086))); }); set(self, NM(362), t275040, SITE(182591)); t275040; });
(void)({ const Value t275041 = (truthy(get(self, NM(362), SITE(182592))) ? Value((G.START4_5767 + 0.4)) : null); set(self, NM(4123), t275041, SITE(182593)); t275041; });
(void)({ const double t275042 = (truthy(get(self, NM(362), SITE(182594))) ? 9.0 : 0.0); set(self, NM(2214), Value(t275042), SITE(182595)); t275042; });
(void)({ const double t275043 = 0.0; set(self, NM(1482), Value(t275043), SITE(182596)); t275043; });
(void)({ const bool t275044 = true; set(self, NM(1313), Value(t275044), SITE(182597)); t275044; });
if (equal(id_110873, TX(3086))) {
{
(void)({ const Value t275049 = (truthy(({ Value t275046; t275046 = ({ const Value t275047 = get(get(self, NM(3636), SITE(182598)), NM(1074), SITE(182599)); if (t275047.none()) goto L275045; ({ const Value t275048[] = {get(get(get(self, NM(248), SITE(182600)), NM(2101), SITE(182601)), NM(2353), SITE(182602))}; invoke(t275047, NM(399), SITE(182603), t275048, uint32_t(1)); }); }); L275045: t275046; })) ? made(SHAPE(555), {Value(false)}) : null); set(self, NM(1996), t275049, SITE(182604)); t275049; });
}
}
(void)({ const Value t275050 = self; ({ const Value t275051[] = {id_110873}; invoke(t275050, NM(585), SITE(182605), t275051, uint32_t(1)); }); });
(void)({ const Value t275052 = self; invoke(t275052, NM(2032), SITE(182606), nullptr, uint32_t(0)); });
return undefined;
}
// function 173691
Value w20927(const Call& c) { Globals& G = *now_; (void)c;   const double l_111172 = num(c.fn->held_()[0]);  Value p3_111186 = c[0]; 
(void)({ const Value t275940 = p3_111186; ({ const Value t275941[] = {Value(0.0), Value((-0.019)), Value((l_111172 - 0.06)), Value(0.038), TX(4209), Value(1.0), Value(0.006), Value(0.005)}; invoke(t275940, NM(158), SITE(183491), t275941, uint32_t(8)); }); });
(void)({ const Value t275942 = p3_111186; ({ const Value t275943[] = {listed({listed({Value((l_111172 - 0.06)), Value((-0.019))}), listed({Value(l_111172), Value(0.0)}), listed({Value((l_111172 - 0.06)), Value(0.019)})}), TX(17316), G.INK18_5795, Value(0.005)}; invoke(t275942, NM(254), SITE(183492), t275943, uint32_t(4)); }); });
(void)({ const Value t275944 = p3_111186; ({ const Value t275945[] = {listed({listed({Value((l_111172 - 0.018)), Value((-0.006))}), listed({Value(l_111172), Value(0.0)}), listed({Value((l_111172 - 0.018)), Value(0.006)})}), TX(17314), Value(0.0)}; invoke(t275944, NM(254), SITE(183493), t275945, uint32_t(3)); }); });
(void)({ const Value t275946 = p3_111186; ({ const Value t275947[] = {Value(0.0), Value((-0.019)), Value(0.03), Value(0.038), TX(4349), G.INK18_5795, Value(0.0), Value(0.005)}; invoke(t275946, NM(158), SITE(183494), t275947, uint32_t(8)); }); });
return undefined;
}
// function 173846
Value w20959(const Call& c) { (void)c;   const Value b_111273 = c.fn->held_()[0]; const double h4_111269 = num(c.fn->held_()[1]); Box* z_111303 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th2_111267 = num(c.fn->held_()[3]); const double rot_111270 = num(c.fn->held_()[4]);  Value p_111304 = c[0]; 
return ({ const Value t276220 = p_111304; ({ const Value t276221[] = {Value(0.0), Value(0.0), Value(function(w20960, "", 1, {b_111273, Value(h4_111269), Value(reinterpret_cast<uint64_t>(z_111303), 0), Value(th2_111267)}, 2)), Value(rot_111270)}; invoke(t276220, NM(458), SITE(183658), t276221, uint32_t(4)); }); });
}
// function 173865
Value w20966(const Call& c) { (void)c;   const double w_111326 = num(c.fn->held_()[0]); const double h4_111327 = num(c.fn->held_()[1]); const Value col_111356 = c.fn->held_()[2]; const Value more8_111358 = c.fn->held_()[3]; const Value r_111355 = c.fn->held_()[4];  Value p_111359 = c[0]; 
return ({ const Value t276267 = p_111359; ({ const Value t276268[] = {Value((-0.012)), Value(0.0), Value(function(w20967, "", 1, {Value(w_111326), Value(h4_111327), col_111356, more8_111358}, 2)), r_111355}; invoke(t276267, NM(458), SITE(183685), t276268, uint32_t(4)); }); });
}
// function 175301
Value w21167(const Call& c) { (void)c;     Value p2_112100 = c[0]; 
{ double i_112101 = 0.0;
for (; (i_112101 < 4.0); (i_112101 = (i_112101 + 1.0))) {
(void)({ const Value t278130 = p2_112100; ({ const Value t278131[] = {Value(0.0), Value(0.0), Value(function(w21168, "", 1, {}, 2)), Value((0.5 - (i_112101 * 0.28)))}; invoke(t278130, NM(458), SITE(184787), t278131, uint32_t(4)); }); });
} }
return undefined;
}
// live 175317
Value w21172(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112103 = c.fn->held_()[0]; const double a2_112107 = num(c.fn->held_()[1]); const Value b_112108 = c.fn->held_()[2]; const Value la_112104 = c.fn->held_()[3];  Value p_112114 = c[0]; Value t_112115 = c[1]; 
(void)({ const Value t278142[] = {p_112114, get(q2_112103, NM(994), SITE(184792)), Value(a2_112107)}; call(G.auto_5882, undefined, t278142, uint32_t(3)); });
(void)({ const Value t278143[] = {p_112114, get(q2_112103, NM(2772), SITE(184793)), b_112108}; call(G.auto_5882, undefined, t278143, uint32_t(3)); });
double u_112116 = (less(t_112115, Value(3.2), 0) ? (-1.0) : (less(t_112115, Value(4.4), 0) ? 1.0 : (-1.0)));
if (less(t_112115, Value(1.8), 0)) {
(void)({ const Value t278144[] = {p_112114, t_112115, get(q2_112103, NM(50), SITE(184794)), listed({listed({Value(0.0), add(la_112104, Value(2.9))}), listed({Value(1.8), add(la_112104, Value(1.7))})})}; call(G.walk4_5879, undefined, t278144, uint32_t(4)); });
} else {
(void)({ const Value t278145[] = {p_112114, add(la_112104, Value(1.7)), get(q2_112103, NM(50), SITE(184795)), ({ Obj* t278146 = object(4); t278146->put(NM(153), t_112115); t278146->put(NM(145), Value(u_112116)); t278146->put(NM(144), (less(t_112115, Value(4.6), 0) ? TX(1086) : TX(800))); copyInto(t278146, (less(t_112115, Value(4.6), 1) ? made(SHAPE(927), {made(SHAPE(976), {listed({({ const Value t278147[] = {Value(0.1), Value(0.52), ({ const Value t278148[] = {t_112115, Value(4.6), Value(5.0)}; call(G.st3_5825, undefined, t278148, uint32_t(3)); })}; call(G.mix38_5870, undefined, t278147, uint32_t(3)); }), ({ const Value t278149[] = {Value((-0.4)), Value((-0.02)), ({ const Value t278150[] = {t_112115, Value(4.6), Value(5.0)}; call(G.st3_5825, undefined, t278150, uint32_t(3)); })}; call(G.mix38_5870, undefined, t278149, uint32_t(3)); })})})}) : Value(0.0))); Value{t278146}; })}; call(G.man2_5878, undefined, t278145, uint32_t(4)); });
}
return undefined;
}
// torch 175577
Value w21212(const Call& c) { Globals& G = *now_; (void)c;     Value t_112215 = c[0]; 
Value w_112216 = listed({listed({Value(0.0), Value(0.5), Value(0.9)}), listed({Value(1.0), Value(1.95), Value(0.86)}), listed({Value(3.2), Value(1.95), Value(0.86)}), listed({Value(4.2), Value(2.65), Value((-0.02))}), listed({Value(5.7), Value(2.65), Value((-0.02))}), listed({Value(6.6), Value(3.75), Value((-0.02))}), listed({Value(7.4), Value(3.75), Value((-0.02))}), listed({Value(8.3), Value(2.7), Value(0.4)})});
double i_112217 = 0.0;
while ((({ double t278432 = i_112217; (t278432 < (num(lengthOf(w_112216, SITE(184918))) - 2.0)); }) && less(element(element(w_112216, (i_112217 + 1.0)), 0.0), t_112215, 2))) {
(i_112217 = (i_112217 + 1.0));
}
Value u_112218 = ({ const Value t278433[] = {t_112215, element(element(w_112216, i_112217), 0.0), element(element(w_112216, (i_112217 + 1.0)), 0.0)}; call(G.st3_5825, undefined, t278433, uint32_t(3)); }); Value x_112219 = ({ const Value t278434[] = {element(element(w_112216, i_112217), 1.0), element(element(w_112216, (i_112217 + 1.0)), 1.0), u_112218}; call(G.mix38_5870, undefined, t278434, uint32_t(3)); }); Value y_112220 = ({ const Value t278435[] = {element(element(w_112216, i_112217), 2.0), element(element(w_112216, (i_112217 + 1.0)), 2.0), u_112218}; call(G.mix38_5870, undefined, t278435, uint32_t(3)); }); double k_112221 = (less(t_112215, Value(7.4), 1) ? (1.0 + (1.6 * num(({ const Value t278436[] = {t_112215, Value(7.4), Value(8.3)}; call(G.st3_5825, undefined, t278436, uint32_t(3)); })))) : 1.0);
return listed({listed({x_112219, y_112220, Value((0.95 * k_112221)), Value((0.62 * k_112221)), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}), listed({x_112219, y_112220, Value((0.5 * k_112221)), Value((0.34 * k_112221)), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(0.6)})});
}
// back 175829
Value w21256(const Call& c) { Globals& G = *now_; (void)c;     Value p_112330 = c[0]; Value w_112331 = c[1]; Value h4_112332 = c[2]; 
(void)({ const Value t278798 = p_112330; ({ const Value t278799[] = {Value((-0.1)), Value(0.0), add(w_112331, Value(0.2)), add(h4_112332, Value(0.1)), TX(17262), Value(0.0)}; invoke(t278798, NM(158), SITE(185033), t278799, uint32_t(6)); }); });
{ double a2_112333 = 0.0;
for (; less(Value(a2_112333), w_112331, 0); (void)(a2_112333 = (a2_112333 + 0.3))) {
(void)({ const Value t278801 = p_112330; ({ const Value t278802[] = {Value(a2_112333), Value(0.0), Value(0.14), h4_112332, TX(17374), Value(0.0)}; invoke(t278801, NM(158), SITE(185034), t278802, uint32_t(6)); }); });
} }
(void)({ const Value t278803 = p_112330; ({ const Value t278804[] = {Value((-0.1)), Value(0.0), add(w_112331, Value(0.2)), Value(0.7), TX(17674), Value(0.0)}; invoke(t278803, NM(158), SITE(185035), t278804, uint32_t(6)); }); });
(void)({ const Value t278805 = p_112330; ({ const Value t278806[] = {Value((-0.1)), Value(0.7), add(w_112331, Value(0.2)), Value(0.03), TX(17675), Value(0.0)}; invoke(t278805, NM(158), SITE(185036), t278806, uint32_t(6)); }); });
(void)({ const Value t278807 = p_112330; ({ const Value t278808[] = {Value(1.95), Value(1.0), Value(1.5), Value(0.95), TX(17270)}; invoke(t278807, NM(158), SITE(185037), t278808, uint32_t(5)); }); });
(void)({ const Value t278809 = p_112330; ({ const Value t278810[] = {Value(2.02), Value(1.07), Value(1.36), Value(0.9), ({ const Value t278811 = p_112330; ({ const Value t278812[] = {Value(0.0), Value(1.07), Value(0.0), Value(1.9), listed({Value(0.0), TX(17676)}), listed({Value(1.0), TX(17677)})}; invoke(t278811, NM(266), SITE(185038), t278812, uint32_t(6)); }); }), G.INK21_5868}; invoke(t278809, NM(158), SITE(185039), t278810, uint32_t(6)); }); });
for (Walk t278813(listed({listed({Value(2.05), Value(0.28)}), listed({Value(2.55), Value(0.22)}), listed({Value(2.95), Value(0.3)})})); t278813.next();) { const Value t278814 = listOf(t278813.now()); Value a2_112334 = element(t278814, 0.0); Value z_112335 = element(t278814, 1.0);
{
(void)({ const Value t278815 = p_112330; ({ const Value t278816[] = {a2_112334, Value(1.07), Value(0.4), Value((num(z_112335) * 0.6)), TX(17678), Value(0.0)}; invoke(t278815, NM(158), SITE(185040), t278816, uint32_t(6)); }); });
(void)({ const Value t278817 = p_112330; ({ const Value t278818[] = {listed({listed({Value((num(a2_112334) - 0.04)), Value((1.07 + (num(z_112335) * 0.6)))}), listed({add(a2_112334, Value(0.2)), add(Value(1.07), z_112335)}), listed({add(a2_112334, Value(0.44)), Value((1.07 + (num(z_112335) * 0.6)))})}), TX(17679), Value(0.0)}; invoke(t278817, NM(254), SITE(185041), t278818, uint32_t(3)); }); });
(void)({ const Value t278819 = p_112330; ({ const Value t278820[] = {add(a2_112334, Value(0.14)), Value(1.1), Value(0.07), Value(0.07), TX(4179), Value(0.0)}; invoke(t278819, NM(158), SITE(185042), t278820, uint32_t(6)); }); });
}
}
(void)({ const Value t278821 = p_112330; ({ const Value t278822[] = {Value(2.67), Value(1.07), Value(0.06), Value(0.9), TX(17270), G.INK21_5868}; invoke(t278821, NM(158), SITE(185043), t278822, uint32_t(6)); }); });
(void)({ const Value t278823 = p_112330; ({ const Value t278824[] = {TX(17680), TX(4143), G.INK21_5868, Value(0.008)}; invoke(t278823, NM(248), SITE(185044), t278824, uint32_t(4)); }); });
(void)({ const Value t278825 = p_112330; ({ const Value t278826[] = {TX(17681), TX(4143), G.INK21_5868, Value(0.008)}; invoke(t278825, NM(248), SITE(185045), t278826, uint32_t(4)); }); });
(void)({ const Value t278827 = p_112330; ({ const Value t278828[] = {Value(4.3), Value(1.42), Value(0.95), Value(0.03), TX(17505)}; invoke(t278827, NM(158), SITE(185046), t278828, uint32_t(5)); }); });
for (Walk t278829(listed({listed({Value(4.4), TX(4143)}), listed({Value(4.62), TX(3926)}), listed({Value(4.84), TX(3901)}), listed({Value(5.06), TX(4349)})})); t278829.next();) { const Value t278830 = listOf(t278829.now()); Value a2_112336 = element(t278830, 0.0); Value c2_112337 = element(t278830, 1.0);
(void)({ const Value t278831 = p_112330; ({ const Value t278832[] = {a2_112336, Value(1.45), Value(function(w21257, "", 1, {c2_112337}, 2))}; invoke(t278831, NM(458), SITE(185047), t278832, uint32_t(3)); }); });
}
(void)({ const Value t278833 = p_112330; ({ const Value t278834[] = {Value(0.35), Value(1.05), Value(function(w21258, "", 1, {}, 2))}; invoke(t278833, NM(458), SITE(185048), t278834, uint32_t(3)); }); });
return undefined;
}
// function 176033
Value w21291(const Call& c) { Globals& G = *now_; (void)c;   const double H6_112410 = num(c.fn->held_()[0]);  Value p3_112422 = c[0]; 
(void)({ const Value t279088 = p3_112422; ({ const Value t279089[] = {TX(17708), Value(0.078), Value((H6_112410 - 0.05)), Value(0.019), TX(17707)}; invoke(t279088, NM(153), SITE(185142), t279089, uint32_t(5)); }); });
(void)({ const Value t279090 = p3_112422; ({ const Value t279091[] = {Value(0.078), Value(0.245), Value(function(w21292, "", 1, {}, 2)), Value(0.12)}; invoke(t279090, NM(458), SITE(185143), t279091, uint32_t(4)); }); });
(void)({ const Value t279092[] = {p3_112422, Value(0.015), Value(0.2), Value(0.13), Value(18.0)}; call(G.lines4_5902, undefined, t279092, uint32_t(5)); });
(void)({ const Value t279093 = p3_112422; ({ const Value t279094[] = {Value(0.165), Value(0.1), Value(0.24), Value(0.2), TX(17709), TX(17710), Value(0.0), Value(0.0025)}; invoke(t279093, NM(158), SITE(185144), t279094, uint32_t(8)); }); });
(void)({ const Value t279095 = p3_112422; ({ const Value t279096[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.1)}), listed({Value(0.405), Value(0.3)}), listed({Value(0.165), Value(0.3)})}), Value(0.0), TX(17711), Value(0.002)}; invoke(t279095, NM(254), SITE(185145), t279096, uint32_t(4)); }); });
(void)({ const Value t279097 = p3_112422; ({ const Value t279098[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.3)})}), TX(17712), Value(0.002)}; invoke(t279097, NM(204), SITE(185146), t279098, uint32_t(3)); }); });
(void)({ const Value t279099 = p3_112422; ({ const Value t279100[] = {listed({listed({Value(0.165), Value(0.3)}), listed({Value(0.405), Value(0.1)})}), TX(17712), Value(0.002)}; invoke(t279099, NM(204), SITE(185147), t279100, uint32_t(3)); }); });
(void)({ const Value t279101 = p3_112422; ({ const Value t279102[] = {Value(0.215), Value(0.182), Value(0.14), Value(0.036), TX(17709), Value(0.0)}; invoke(t279101, NM(158), SITE(185148), t279102, uint32_t(6)); }); });
(void)({ const Value t279103 = p3_112422; ({ const Value t279104[] = {TX(17713), Value(0.285), Value(0.192), Value(0.026), TX(17714), TX(11), Value(500.0)}; invoke(t279103, NM(153), SITE(185149), t279104, uint32_t(7)); }); });
(void)({ const Value t279105[] = {p3_112422, Value(0.165), Value(0.085), Value(0.24), Value(4.0)}; call(G.lines4_5902, undefined, t279105, uint32_t(5)); });
(void)({ const Value t279106 = p3_112422; ({ const Value t279107[] = {TX(17715), Value(0.285), Value((H6_112410 - 0.05)), Value(0.024), TX(17707)}; invoke(t279106, NM(153), SITE(185150), t279107, uint32_t(5)); }); });
(void)({ const Value t279108 = p3_112422; ({ const Value t279109[] = {TX(17716), Value(0.463), Value((H6_112410 - 0.05)), Value(0.019), TX(17707)}; invoke(t279108, NM(153), SITE(185151), t279109, uint32_t(5)); }); });
(void)({ const Value t279110 = p3_112422; ({ const Value t279111[] = {TX(17717), Value(0.0), TX(17718), Value(0.004)}; invoke(t279110, NM(248), SITE(185152), t279111, uint32_t(4)); }); });
{ double i_112425 = 0.0;
for (; (i_112425 < 19.0); (i_112425 = (i_112425 + 1.0))) {
{
(void)({ const Value t279113 = p3_112422; ({ const Value t279114[] = {Value(0.42), Value((0.28 - (i_112425 * 0.0125))), Value(0.03), Value(0.0045), TX(17719), Value(0.0)}; invoke(t279113, NM(158), SITE(185153), t279114, uint32_t(6)); }); });
(void)({ const Value t279115 = p3_112422; ({ const Value t279116[] = {Value(0.462), Value((0.28 - (i_112425 * 0.0125))), Value(0.044), Value(0.0045), (truthy(Jmod(i_112425, 2.0)) ? TX(17720) : TX(17721)), Value(0.0)}; invoke(t279115, NM(158), SITE(185154), t279116, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 176694
Value w21370(const Call& c) { Globals& G = *now_; (void)c;   const Value t_112735 = c.fn->held_()[0];  Value p2_112737 = c[0]; 
return ({ const Value t279750[] = {p2_112737, t_112735, Value(1.8), Value(2.5), Value(26.0), Value(2.0)}; call(G.rain_5883, undefined, t279750, uint32_t(6)); });
}
// back 177143
Value w21451(const Call& c) { Globals& G = *now_; (void)c;     Value p_112919 = c[0]; Value w_112920 = c[1]; Value h4_112921 = c[2]; 
(void)({ const Value t280337 = p_112919; ({ const Value t280338[] = {Value((-0.1)), Value(0.0), add(w_112920, Value(0.2)), add(h4_112921, Value(0.2)), ({ const Value t280339 = p_112919; ({ const Value t280340[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.4), listed({Value(0.0), TX(17935)}), listed({Value(1.0), TX(17936)})}; invoke(t280339, NM(266), SITE(185807), t280340, uint32_t(6)); }); }), Value(0.0)}; invoke(t280337, NM(158), SITE(185808), t280338, uint32_t(6)); }); });
(void)({ const Value t280341 = p_112919; ({ const Value t280342[] = {Value((-0.1)), Value(0.0), add(w_112920, Value(0.2)), Value(0.82), TX(17937), Value(0.0)}; invoke(t280341, NM(158), SITE(185809), t280342, uint32_t(6)); }); });
(void)({ const Value t280343 = p_112919; ({ const Value t280344[] = {Value((-0.1)), Value(0.8), add(w_112920, Value(0.2)), Value(0.05), TX(17938)}; invoke(t280343, NM(158), SITE(185810), t280344, uint32_t(5)); }); });
(void)({ const Value t280345 = p_112919; ({ const Value t280346[] = {glue({TX(17939), Value((num(w_112920) / 2.0)), TX(17940), add(w_112920, Value(0.1)), TX(17941)}), TX(16914)}; invoke(t280345, NM(248), SITE(185811), t280346, uint32_t(2)); }); });
for (Walk t280347(listed({Value(0.18), Value(1.42), Value(2.66)})); t280347.next();) { Value a2_112922 = t280347.now();
{
(void)({ const Value t280348 = p_112919; ({ const Value t280349[] = {a2_112922, Value(1.12), Value(1.08), Value(0.78), ({ const Value t280350 = p_112919; ({ const Value t280351[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.9), listed({Value(0.0), TX(17942)}), listed({Value(0.35), TX(17943)}), listed({Value(1.0), TX(17944)})}; invoke(t280350, NM(266), SITE(185812), t280351, uint32_t(7)); }); }), TX(17938), Value(0.08), Value(0.05)}; invoke(t280348, NM(158), SITE(185813), t280349, uint32_t(8)); }); });
(void)({ const Value t280352 = p_112919; ({ const Value t280353[] = {listed({listed({a2_112922, Value(1.9)}), listed({add(a2_112922, Value(0.22)), Value(1.9)}), listed({add(a2_112922, Value(0.1)), Value(1.12)}), listed({a2_112922, Value(1.12)})}), TX(17945)}; invoke(t280352, NM(254), SITE(185814), t280353, uint32_t(2)); }); });
}
}
(void)({ const Value t280354 = p_112919; ({ const Value t280355[] = {Value((-0.1)), Value((-2.0)), add(w_112920, Value(0.2)), Value(2.02), ({ const Value t280356 = p_112919; ({ const Value t280357[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.5)), listed({Value(0.0), TX(17946)}), listed({Value(1.0), TX(17947)})}; invoke(t280356, NM(266), SITE(185815), t280357, uint32_t(6)); }); }), Value(0.0)}; invoke(t280354, NM(158), SITE(185816), t280355, uint32_t(6)); }); });
(void)({ const Value t280358 = p_112919; ({ const Value t280359[] = {Value(3.62), Value(0.0), Value(0.66), Value(0.84), TX(17095), G.INK22_5923, Value(0.03)}; invoke(t280358, NM(158), SITE(185817), t280359, uint32_t(7)); }); });
(void)({ const Value t280360 = p_112919; ({ const Value t280361[] = {Value(3.7), Value(0.15), Value(0.3), Value(0.34), TX(17948), G.INK22_5923, Value(0.02)}; invoke(t280360, NM(158), SITE(185818), t280361, uint32_t(7)); }); });
(void)({ const Value t280362 = p_112919; ({ const Value t280363[] = {Value(3.73), Value(0.2), Value(0.24), Value(0.2), TX(6302), Value(0.0)}; invoke(t280362, NM(158), SITE(185819), t280363, uint32_t(6)); }); });
(void)({ const Value t280364 = p_112919; ({ const Value t280365[] = {listed({listed({Value(4.1), Value(0.84)}), listed({Value(4.1), Value(3.0)})}), TX(5669), Value(0.09)}; invoke(t280364, NM(285), SITE(185820), t280365, uint32_t(3)); }); });
(void)({ const Value t280366 = p_112919; ({ const Value t280367[] = {Value(3.82), Value(0.86), Value(function(w21452, "", 1, {}, 2))}; invoke(t280366, NM(458), SITE(185821), t280367, uint32_t(3)); }); });
(void)({ const Value t280368 = p_112919; ({ const Value t280369[] = {Value(0.32), Value(2.0), Value(0.5), Value(0.28), TX(17804)}; invoke(t280368, NM(158), SITE(185822), t280369, uint32_t(5)); }); });
(void)({ const Value t280370 = p_112919; ({ const Value t280371[] = {Value(0.35), Value(2.03), Value(0.44), Value(0.22), TX(17949), Value(0.0)}; invoke(t280370, NM(158), SITE(185823), t280371, uint32_t(6)); }); });
{ double r_112924 = 0.0;
for (; (r_112924 < 2.0); (r_112924 = (r_112924 + 1.0))) {
{ double i_112925 = 0.0;
for (; (i_112925 < 6.0); (i_112925 = (i_112925 + 1.0))) {
{
(void)({ const Value t280374 = p_112919; ({ const Value t280375[] = {Value((0.4 + (i_112925 * 0.068))), Value((2.13 + (r_112924 * 0.06))), Value((0.018 + (truthy(({ const double t280376 = r_112924; !truthy(t280376) ? Value(t280376) : Value((i_112925 == 3.0)); })) ? 0.006 : 0.0))), TX(16619), Value(0.0)}; invoke(t280374, NM(143), SITE(185824), t280375, uint32_t(5)); }); });
(void)({ const Value t280377 = p_112919; ({ const Value t280378[] = {Value((0.38 + (i_112925 * 0.068))), Value((2.05 + (r_112924 * 0.06))), Value(0.04), Value(0.065), ({ Value t280380 = listed({TX(17490), TX(17950), TX(17951), TX(17811)}); element(t280380, Jmod(({ double t280379 = i_112925; (t280379 + r_112924); }), 4.0)); }), Value(0.0)}; invoke(t280377, NM(158), SITE(185825), t280378, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t280381 = p_112919; ({ const Value t280382[] = {listed({listed({Value(0.62), Value(2.06)}), listed({Value(0.62), Value(2.24)})}), TX(3792), Value(0.006)}; invoke(t280381, NM(204), SITE(185826), t280382, uint32_t(3)); }); });
(void)({ const Value t280383 = p_112919; ({ const Value t280384[] = {Value(0.62), Value(2.055), Value(0.018), Value(0.0), TX(3792), Value(0.005)}; invoke(t280383, NM(143), SITE(185827), t280384, uint32_t(6)); }); });
(void)({ const Value t280385 = p_112919; ({ const Value t280386[] = {Value(0.95), Value(1.98), Value(2.5), Value(0.03), TX(17515)}; invoke(t280385, NM(158), SITE(185828), t280386, uint32_t(5)); }); });
{ double i_112926 = 0.0;
for (; (i_112926 < 26.0); (i_112926 = (i_112926 + 1.0))) {
(void)({ const Value t280388 = p_112919; ({ const Value t280389[] = {Value((1.0 + (i_112926 * 0.09))), Value(2.01), Value(0.07), Value((0.2 + (0.05 * num(({ const Value t280390[] = {Value(i_112926), Value(2.0)}; call(G.hash_260, undefined, t280390, uint32_t(2)); }))))), ({ Value t280392 = listed({TX(4231), TX(17490), TX(17030), TX(17927)}); element(t280392, double(i32((num(({ const Value t280391[] = {Value(i_112926), Value(5.0)}; call(G.hash_260, undefined, t280391, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), G.INK22_5923, Value(0.004)}; invoke(t280388, NM(158), SITE(185829), t280389, uint32_t(7)); }); });
} }
for (Walk t280393(listed({Value(0.75), Value(2.6)})); t280393.next();) { Value a2_112927 = t280393.now();
{
(void)({ const Value t280394 = p_112919; ({ const Value t280395[] = {Value((num(a2_112927) - 0.34)), Value(0.0), Value(0.62), Value(0.44), TX(17490), G.INK22_5923, Value(0.03)}; invoke(t280394, NM(158), SITE(185830), t280395, uint32_t(7)); }); });
(void)({ const Value t280396 = p_112919; ({ const Value t280397[] = {add(a2_112927, Value((less(a2_112927, Value(2.0), 0) ? (-0.4) : 0.2))), Value(0.1), Value(0.14), Value(1.0), TX(17490), G.INK22_5923, Value(0.04)}; invoke(t280396, NM(158), SITE(185831), t280397, uint32_t(7)); }); });
}
}
(void)({ const Value t280398[] = {p_112919, Value(1.22), Value(0.92), Value(0.72), TX(1723)}; call(G.table9_5949, undefined, t280398, uint32_t(5)); });
for (Walk t280399(listed({Value(1.42), Value(1.98)})); t280399.next();) { Value a2_112928 = t280399.now();
(void)({ const Value t280400 = p_112919; ({ const Value t280401[] = {a2_112928, Value(0.72), Value(function(w21453, "", 1, {a2_112928}, 2))}; invoke(t280400, NM(458), SITE(185832), t280401, uint32_t(3)); }); });
}
(void)({ const Value t280402 = p_112919; ({ const Value t280403[] = {Value(1.7), Value(0.72), Value(function(w21454, "", 1, {}, 2))}; invoke(t280402, NM(458), SITE(185833), t280403, uint32_t(3)); }); });
return undefined;
}
// function 177374
Value w21490(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113016 = c[0]; 
return ({ const Value t280670[] = {p2_113016, made(SHAPE(814), {Value(0.0)})}; call(G.compressor_1793, undefined, t280670, uint32_t(2)); });
}
// inspect 177482
Value w21509(const Call& c) { (void)c;     Value q2_113058 = c[0]; 
return made(SHAPE(2871), {listed({Value(5.7), Value(0.55), Value(0.34)}), Value(6.6), Value(0.55), listed({Value(222.0), Value(222.0), Value(218.0)}), listed({listed({Value(0.6), TX(4475), Value((-6.0)), Value(0.4)}), listed({Value(1.4), TX(4475), Value((-6.0)), Value(0.45)}), listed({Value(2.2), TX(4475), Value((-6.0)), Value(0.5)}), listed({Value(3.0), TX(4475), Value((-6.0)), Value(0.55)}), listed({Value(4.0), TX(18017), Value((-16.0)), Value(0.9), Value(0.8)})}), Value(function(w21510, "back", 3, {q2_113058}, 2)), Value(function(w21511, "live", 3, {}, 2))});
}
// back 177581
Value w21522(const Call& c) { Globals& G = *now_; (void)c;     Value p_113095 = c[0]; Value w_113096 = c[1]; Value h4_113097 = c[2]; 
(void)({ const Value t280932[] = {p_113095, w_113096, h4_113097, TX(18037), TX(18038)}; call(G.night10_5887, undefined, t280932, uint32_t(5)); });
(void)({ const Value t280933[] = {p_113095, w_113096, h4_113097, Value(2.0), Value(30.0)}; call(G.stars_5935, undefined, t280933, uint32_t(5)); });
(void)({ const Value t280934 = p_113095; ({ const Value t280935[] = {Value((-0.1)), Value(0.3), add(w_113096, Value(0.2)), Value(0.5), TX(18039), Value(0.0)}; invoke(t280934, NM(158), SITE(186057), t280935, uint32_t(6)); }); });
{ double i_113098 = 0.0;
for (; (i_113098 < 26.0); (i_113098 = (i_113098 + 1.0))) {
(void)({ const Value t280937 = p_113095; ({ const Value t280938[] = {Value((num(({ const Value t280939[] = {Value(i_113098), Value(1.0)}; call(G.hash_260, undefined, t280939, uint32_t(2)); })) * num(w_113096))), Value((0.34 + (0.4 * num(({ const Value t280940[] = {Value(i_113098), Value(2.0)}; call(G.hash_260, undefined, t280940, uint32_t(2)); }))))), Value(0.3), Value(0.012), TX(18040), Value(0.0)}; invoke(t280937, NM(158), SITE(186058), t280938, uint32_t(6)); }); });
} }
(void)({ const Value t280941 = p_113095; ({ const Value t280942[] = {listed({listed({Value(4.9), Value(0.7)}), listed({Value(8.2), Value(0.7)}), listed({Value(8.2), Value(1.5)}), listed({Value(5.4), Value(1.5)}), listed({Value(5.1), Value(1.1)})}), TX(17844)}; invoke(t280941, NM(254), SITE(186059), t280942, uint32_t(2)); }); });
{ double i_113099 = 0.0;
for (; (i_113099 < 9.0); (i_113099 = (i_113099 + 1.0))) {
(void)({ const Value t280944 = p_113095; ({ const Value t280945[] = {Value((5.7 + (Jmod(i_113099, 5.0) * 0.5))), Value((1.5 + (double(i32((i_113099 / 5.0)) | i32(0.0)) * 0.32))), Value(0.48), Value(0.3), ({ Value t280946 = listed({TX(17490), TX(4231), TX(17811), TX(18041)}); element(t280946, Jmod(i_113099, 4.0)); })}; invoke(t280944, NM(158), SITE(186060), t280945, uint32_t(5)); }); });
} }
(void)({ const Value t280947 = p_113095; ({ const Value t280948[] = {listed({listed({Value(2.6), Value(0.3)}), listed({Value(3.0), Value(3.4)})}), TX(4142), Value(0.12)}; invoke(t280947, NM(285), SITE(186061), t280948, uint32_t(3)); }); });
(void)({ const Value t280949 = p_113095; ({ const Value t280950[] = {listed({listed({Value(3.6), Value(0.3)}), listed({Value(3.2), Value(3.4)})}), TX(4142), Value(0.12)}; invoke(t280949, NM(285), SITE(186062), t280950, uint32_t(3)); }); });
(void)({ const Value t280951 = p_113095; ({ const Value t280952[] = {listed({listed({Value(1.2), Value(3.4)}), listed({Value(6.4), Value(3.4)})}), TX(4142), Value(0.14)}; invoke(t280951, NM(285), SITE(186063), t280952, uint32_t(3)); }); });
(void)({ const Value t280953 = p_113095; ({ const Value t280954[] = {listed({listed({Value(3.1), Value(3.4)}), listed({Value(3.1), Value(4.2)}), listed({Value(6.2), Value(3.45)})}), TX(18042), Value(0.05)}; invoke(t280953, NM(285), SITE(186064), t280954, uint32_t(3)); }); });
(void)({ const Value t280955 = p_113095; ({ const Value t280956[] = {Value(3.5), Value(3.0), Value(0.5), Value(0.4), TX(17701), G.INK22_5923, Value(0.02)}; invoke(t280955, NM(158), SITE(186065), t280956, uint32_t(7)); }); });
(void)({ const Value t280957[] = {p_113095, w_113096, TX(18043), Value(0.36)}; call(G.tarmac2_5889, undefined, t280957, uint32_t(4)); });
(void)({ const Value t280958 = p_113095; ({ const Value t280959[] = {Value((-0.1)), Value(0.36), add(w_113096, Value(0.2)), Value(0.1), TX(4303)}; invoke(t280958, NM(158), SITE(186066), t280959, uint32_t(5)); }); });
{ double a2_113100 = 0.0;
for (; less(Value(a2_113100), w_113096, 0); (void)(a2_113100 = (a2_113100 + 0.5))) {
(void)({ const Value t280961 = p_113095; ({ const Value t280962[] = {Value(a2_113100), Value(0.36), Value(0.25), Value(0.1), TX(4547), Value(0.0)}; invoke(t280961, NM(158), SITE(186067), t280962, uint32_t(6)); }); });
} }
(void)({ const Value t280963[] = {p_113095, Value(4.86), Value((-0.6)), Value(0.36)}; call(G.flagline_5938, undefined, t280963, uint32_t(4)); });
for (Walk t280964(listed({Value(0.6), Value(7.2)})); t280964.next();) { Value a2_113101 = t280964.now();
{
(void)({ const Value t280965 = p_113095; ({ const Value t280966[] = {Value((num(a2_113101) - 0.1)), Value(0.3), Value(0.2), Value(0.3), TX(5669)}; invoke(t280965, NM(158), SITE(186068), t280966, uint32_t(5)); }); });
(void)({ const Value t280967 = p_113095; ({ const Value t280968[] = {Value((num(a2_113101) - 0.16)), Value(0.56), Value(0.32), Value(0.08), TX(5669)}; invoke(t280967, NM(158), SITE(186069), t280968, uint32_t(5)); }); });
}
}
return undefined;
}
// function 178199
Value w21643(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113487 = c[0]; 
{ double i_113488 = 0.0;
for (; (i_113488 < 4.0); (i_113488 = (i_113488 + 1.0))) {
(void)({ const Value t281876 = p2_113487; ({ const Value t281877[] = {Value((-0.08)), Value((0.04 - (i_113488 * 0.02))), Value((0.15 - (0.04 * num(({ const Value t281878[] = {Value(i_113488), Value(2.0)}; call(G.hash_260, undefined, t281878, uint32_t(2)); }))))), Value(0.003), TX(18189), Value(0.0)}; invoke(t281876, NM(158), SITE(186503), t281877, uint32_t(6)); }); });
} }
(void)({ const Value t281879[] = {p2_113487, TX(18113), Value((-0.02)), Value((-0.05)), Value(0.024), TX(17852), Value(0.06)}; call(G.hand5_5967, undefined, t281879, uint32_t(7)); });
return undefined;
}
// function 178288
Value w21666(const Call& c) { Globals& G = *now_; (void)c;   const Value q3_113551 = c.fn->held_()[0];  Value p2_113552 = c[0]; 
(void)({ const Value t282005 = p2_113552; ({ const Value t282006[] = {Value((-0.17)), Value((-0.215)), Value(0.34), Value(0.43), TX(17780), G.INK22_5923, Value(0.003), Value(0.002)}; invoke(t282005, NM(158), SITE(186564), t282006, uint32_t(8)); }); });
if (equal(get(q3_113551, NM(1063), SITE(186565)), TX(2855))) {
{
(void)({ const Value t282007 = p2_113552; ({ const Value t282008[] = {TX(18208), Value(0.0), Value(0.15), Value(0.044), TX(3893)}; invoke(t282007, NM(153), SITE(186566), t282008, uint32_t(5)); }); });
for (Walk t282009(listed({listed({Value(0.0), TX(18209)}), listed({Value(1.0), TX(18210)}), listed({Value(2.0), TX(18211)}), listed({Value(3.0), TX(17905)})})); t282009.next();) { const Value t282010 = listOf(t282009.now()); Value i_113553 = element(t282010, 0.0); Value s2_113554 = element(t282010, 1.0);
{
(void)({ const Value t282011 = p2_113552; ({ const Value t282012[] = {s2_113554, Value((-0.13)), Value((0.09 - (num(i_113553) * 0.05))), Value(0.03), TX(17388), TX(13)}; invoke(t282011, NM(153), SITE(186567), t282012, uint32_t(6)); }); });
(void)({ const Value t282013 = p2_113552; ({ const Value t282014[] = {TX(18212), Value(0.13), Value((0.09 - (num(i_113553) * 0.05))), Value(0.03), TX(17388), TX(9)}; invoke(t282013, NM(153), SITE(186568), t282014, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t282015 = p2_113552; ({ const Value t282016[] = {listed({listed({Value((-0.15)), Value(0.02)}), listed({Value(0.15), Value(0.02)})}), TX(17388), Value(0.003)}; invoke(t282015, NM(204), SITE(186569), t282016, uint32_t(3)); }); });
(void)({ const Value t282017 = p2_113552; ({ const Value t282018[] = {listed({listed({Value((-0.15)), Value((-0.05))}), listed({Value(0.15), Value((-0.05))})}), TX(17388), Value(0.003)}; invoke(t282017, NM(204), SITE(186570), t282018, uint32_t(3)); }); });
for (Walk t282019(listed({listed({Value((-0.02)), TX(17882), TX(17388)}), listed({Value(0.09), TX(18213), TX(3893)})})); t282019.next();) { const Value t282020 = listOf(t282019.now()); Value a2_113555 = element(t282020, 0.0); Value s2_113556 = element(t282020, 1.0); Value c2_113557 = element(t282020, 2.0);
{
(void)({ const Value t282021 = p2_113552; ({ const Value t282022[] = {listed({listed({a2_113555, Value(0.06)}), listed({a2_113555, Value((-0.09))})}), c2_113557, Value(0.004)}; invoke(t282021, NM(204), SITE(186571), t282022, uint32_t(3)); }); });
(void)({ const Value t282023[] = {p2_113552, s2_113556, Value((num(a2_113555) - 0.022)), Value(0.075), Value(0.026), c2_113557}; call(G.hand5_5967, undefined, t282023, uint32_t(6)); });
}
}
(void)({ const Value t282024 = p2_113552; ({ const Value t282025[] = {listed({listed({Value((-0.015)), Value((-0.075))}), listed({Value(0.085), Value((-0.075))})}), TX(3893), Value(0.0025)}; invoke(t282024, NM(204), SITE(186572), t282025, uint32_t(3)); }); });
(void)({ const Value t282026 = p2_113552; ({ const Value t282027[] = {listed({listed({Value(0.075), Value((-0.069))}), listed({Value(0.085), Value((-0.075))}), listed({Value(0.075), Value((-0.081))})}), TX(3893), Value(0.0025)}; invoke(t282026, NM(204), SITE(186573), t282027, uint32_t(3)); }); });
(void)({ const Value t282028[] = {p2_113552, TX(18214), Value((-0.14)), Value((-0.13)), Value(0.026), TX(17852)}; call(G.hand5_5967, undefined, t282028, uint32_t(6)); });
(void)({ const Value t282029[] = {p2_113552, TX(18215), Value(0.03), Value((-0.13)), Value(0.026), TX(17852)}; call(G.hand5_5967, undefined, t282029, uint32_t(6)); });
(void)({ const Value t282030 = p2_113552; ({ const Value t282031[] = {Value((-0.09)), Value(0.13), Value(function(w21667, "", 1, {}, 2))}; invoke(t282030, NM(458), SITE(186574), t282031, uint32_t(3)); }); });
if (equal(get(q3_113551, NM(1063), SITE(186575)), TX(3036))) {
{
(void)({ const Value t282032 = p2_113552; ({ const Value t282033[] = {Value(0.09), Value(0.16), Value(0.028), Value(1.2), Value(5.2), TX(17852), Value(0.003)}; invoke(t282032, NM(196), SITE(186576), t282033, uint32_t(7)); }); });
{ double i_113559 = 0.0;
for (; (i_113559 < 5.0); (i_113559 = (i_113559 + 1.0))) {
(void)({ const Value t282035 = p2_113552; ({ const Value t282036[] = {listed({listed({Value((0.04 + (i_113559 * 0.024))), Value(0.125)}), listed({Value((0.034 + (i_113559 * 0.024))), Value(0.105)})}), TX(17852), Value(0.0025)}; invoke(t282035, NM(204), SITE(186577), t282036, uint32_t(3)); }); });
} }
}
}
if (equal(get(q3_113551, NM(1063), SITE(186578)), TX(3035))) {
{
(void)({ const Value t282037 = p2_113552; ({ const Value t282038[] = {Value(0.09), Value(0.15), Value(0.022), Value(0.0), TX(17864), Value(0.003)}; invoke(t282037, NM(143), SITE(186579), t282038, uint32_t(6)); }); });
{ double i_113560 = 0.0;
for (; (i_113560 < 8.0); (i_113560 = (i_113560 + 1.0))) {
(void)({ const Value t282040 = p2_113552; ({ const Value t282041[] = {listed({listed({Value((0.09 + (0.03 * num(({ const Value t282042[] = {Value((i_113560 * 0.785))}; call(G.cos10_5927, undefined, t282042, uint32_t(1)); }))))), Value((0.15 + (0.03 * num(({ const Value t282043[] = {Value((i_113560 * 0.785))}; call(G.sin11_5926, undefined, t282043, uint32_t(1)); })))))}), listed({Value((0.09 + (0.042 * num(({ const Value t282044[] = {Value((i_113560 * 0.785))}; call(G.cos10_5927, undefined, t282044, uint32_t(1)); }))))), Value((0.15 + (0.042 * num(({ const Value t282045[] = {Value((i_113560 * 0.785))}; call(G.sin11_5926, undefined, t282045, uint32_t(1)); })))))})}), TX(17864), Value(0.003)}; invoke(t282040, NM(204), SITE(186580), t282041, uint32_t(3)); }); });
} }
}
}
if (equal(get(q3_113551, NM(1063), SITE(186581)), TX(2470))) {
{
(void)({ const Value t282046[] = {p2_113552, TX(14996), Value(0.03), Value(0.14), Value(0.034), TX(17864)}; call(G.hand5_5967, undefined, t282046, uint32_t(6)); });
(void)({ const Value t282047 = p2_113552; ({ const Value t282048[] = {listed({listed({Value(0.03), Value(0.128)}), listed({Value(0.13), Value(0.132)})}), TX(17864), Value(0.003)}; invoke(t282047, NM(204), SITE(186582), t282048, uint32_t(3)); }); });
}
}
return undefined;
}
// function 178553
Value w21720(const Call& c) { Globals& G = *now_; (void)c;     Value p_113719 = c[0]; Value w_113720 = c[1]; Value h4_113721 = c[2]; 
(void)({ const Value t282401[] = {p_113719, w_113720, h4_113721, made(SHAPE(2938), {Value(0.4), Value(0.16), listed({TX(17910), TX(17911)})})}; call(G.FAR13_5974, undefined, t282401, uint32_t(4)); });
return undefined;
}
// near12 178981
Value w21780(const Call& c) { (void)c;     Value v_113875 = c[0]; 
return ({ const Value t283019 = Value((less(v_113875, Value(1000.0), 3) ? (Jround((num(v_113875) / 1000.0)) * 1000.0) : (less(v_113875, Value(100.0), 3) ? (Jround((num(v_113875) / 10.0)) * 10.0) : Jround(num(v_113875))))); ({ const Value t283020[] = {TX(1921)}; invoke(t283019, NM(1493), SITE(187375), t283020, uint32_t(1)); }); });
}
// low8 179041
Value w21791(const Call& c) { (void)c;     Value v_113890 = c[0]; 
return (less(v_113890, Value(15.0), 0) ? TX(2815) : (less(v_113890, Value(38.0), 0) ? TX(212) : TX(2)));
}
// function 179514
Value w21883(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_114073 = c[0]; 
return glue({TX(18430), Value((num(({ const Value t283973 = get(self, NM(75), SITE(188422)); ({ const Value t283974[] = {c2_114073}; invoke(t283973, NM(2), SITE(188423), t283974, uint32_t(1)); }); })) - 1.0)), TX(14057), (truthy(get(c2_114073, NM(706), SITE(188424))) ? TX(14058) : TX(2)), TX(14064), ({ const Value t283975[] = {get(c2_114073, NM(2032), SITE(188425))}; call(G.h3_5999, undefined, t283975, uint32_t(1)); }), (truthy(({ const Value t283977[] = {c2_114073}; call(G.sum4_6002, undefined, t283977, uint32_t(1)); })) ? glue({TX(18403), ({ const Value t283976[] = {c2_114073}; call(G.sum4_6002, undefined, t283976, uint32_t(1)); }), TX(53)}) : TX(2)), TX(18304), ({ const Value t283978[] = {({ const Value t283979 = get(c2_114073, NM(706), SITE(188426)); truthy(t283979) ? t283979 : get(c2_114073, NM(507), SITE(188427)); })}; call(G.h3_5999, undefined, t283978, uint32_t(1)); }), TX(14050)});
}
// function 179595
Value w21923(const Call& c) { (void)c;   const Value b_114154 = c.fn->held_()[0];  const Value t284213 = listOf(c[0]); Value v_114155 = element(t284213, 0.0); Value n3_114156 = element(t284213, 1.0); 
return glue({TX(18474), v_114155, TX(14039), (equal(v_114155, b_114154) ? TX(2490) : TX(2)), TX(14038), Value(equal(v_114155, b_114154)), TX(4865), n3_114156, TX(4908)});
}
// ruled2 180828
Value w22087(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Obj* t285445 = object(3); copyInto(t285445, get(G.S36_6039, NM(2396), SITE(189835))); t285445->put(NM(113), call(G.boxNow_6115, undefined, nullptr, uint32_t(0))); t285445->put(NM(1847), Value(equal(get(G.S36_6039, NM(1158), SITE(189836)), TX(39)))); Value{t285445}; });
}
// handName 180877
Value w22096(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t285466 = G.BIKE_6128; ({ const Value t285467[] = {get(G.S36_6039, NM(141), SITE(189871))}; invoke(t285466, NM(306), SITE(189872), t285467, uint32_t(1)); }); })) ? TX(18684) : (equal(get(G.S36_6039, NM(141), SITE(189870)), Value(1.0)) ? TX(18685) : (equal(get(G.S36_6039, NM(141), SITE(189869)), Value(15.0)) ? TX(18686) : TX(18687))));
}
// function 181261
Value w22173(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285759[] = {Value(1.0)}; call(G.next2_6204, undefined, t285759, uint32_t(1)); });
}
// function 181448
Value w22197(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_114536 = c.fn->held_()[0];  Value e_114539 = c[0]; 
if (equal(get(G.S36_6039, NM(348), SITE(190302)), TX(2859))) {
{
(void)f22196(e_114539);
{ try {
(void)({ const Value t285906 = f3_114536; ({ const Value t285907[] = {get(e_114539, NM(2425), SITE(190303))}; invoke(t285906, NM(2426), SITE(190304), t285907, uint32_t(1)); }); });
}
 catch (Thrown& t285905) { (void)t285905; 
} }
}
}
return undefined;
}
// padPart 181720
Value w22293(const Call& c) { (void)c;     const Value t286400 = listOf(c[0]); Value n3_114690 = element(t286400, 0.0); Value x_114691 = element(t286400, 1.0); Value y_114692 = element(t286400, 2.0); Value i_114693 = c[1]; Value side7_114694 = c[2]; 
Value c2_114695 = add(TX(246), n3_114690); bool r_114696 = equal(side7_114694, TX(9)); double ly2_114697 = ((-229.0) + ((19.0 + (42.0 * num(i_114693))) * 1.875)); double ex_114698 = (r_114696 ? 330.0 : 0.0); double bend3_114699 = (r_114696 ? (312.0 - (num((less(i_114693, Value(3.0), 1) ? Value((7.0 - num(i_114693))) : i_114693)) * 5.0)) : (18.0 + (num((less(i_114693, Value(3.0), 1) ? Value((7.0 - num(i_114693))) : i_114693)) * 5.0)));
return glue({TX(19007), Value(ex_114698), TX(1), Value(ly2_114697), TX(231), Value(bend3_114699), TX(1), Value(ly2_114697), TX(231), x_114691, TX(1), y_114692, TX(19008), x_114691, TX(19009), y_114692, TX(19010)});
}
// function 181870
Value w22347(const Call& c) { Globals& G = *now_; (void)c;     Value k_114760 = c[0]; 
return Value(({ Value t286701 = element(get(G.S36_6039, NM(2357), SITE(190949)), k_114760); equal(t286701, element(G.TALKS_6038, k_114760)); }));
}
// function 183447
Value w22525(const Call& c) { (void)c;     Value w_114922 = c[0]; 
return ({ const Value t287539 = get(global(NM(5), SITE(191691)), NM(4116), SITE(191692)); ({ const Value t287540[] = {add(w_114922, TX(19241))}; invoke(t287539, NM(738), SITE(191693), t287540, uint32_t(1)); }); });
}
void endOf37() {}
extern const Place PLACES37[] = {{(const void*)f67, "trains.js:11 r"}, {(const void*)w67, "trains.js:11 r"},
{(const void*)f186, "waterface.js:8 at15"},
{(const void*)w212, "germanyview.js:108 function"},
{(const void*)f267, "alpsview.js:121 foot8"},
{(const void*)f271, "alpsview.js:183 gallery"}, {(const void*)w271, "alpsview.js:183 gallery"},
{(const void*)f273, "alpsview.js:184 strip5"},
{(const void*)f503, "loads.js:51 ROUND2"},
{(const void*)f545, "carvents.js:44 vent2"},
{(const void*)f568, "carart.js:1192 curve8"},
{(const void*)w697, "roadfine.js:50 function"},
{(const void*)f700, "roadfine.js:65 at15"},
{(const void*)f776, "figure.js:158 bone0"},
{(const void*)w803, "figure.js:205 foil"},
{(const void*)f910, "fauna.js:185 locks2"},
{(const void*)f972, "wildkin.js:118 run9"},
{(const void*)f1062, "roadstop.js:27 lanes"},
{(const void*)w1168, "stationlocal.js:58 function"},
{(const void*)w1444, "stationwild.js:54 function"},
{(const void*)g1561, "stationrest.js:67 function"}, {(const void*)w1561, "stationrest.js:67 function"},
{(const void*)g1565, "stationrest.js:71 function"}, {(const void*)w1565, "stationrest.js:71 function"},
{(const void*)g1596, "stationmoonrest.js:30 function"}, {(const void*)w1596, "stationmoonrest.js:30 function"},
{(const void*)g1621, "stationmoonrest.js:41 function"}, {(const void*)w1621, "stationmoonrest.js:41 function"},
{(const void*)g1628, "stationmoonrest.js:44 function"}, {(const void*)w1628, "stationmoonrest.js:44 function"},
{(const void*)w1659, "stationmoon.js:16 function"},
{(const void*)f1739, "stationway.js:56 clear2"},
{(const void*)w1801, "cloudpaint.js:190 f3"},
{(const void*)w1890, "roadcut.js:18 function"},
{(const void*)w1989, "roadpaint.js:70 function"},
{(const void*)f2144, "roadview.js:414 ribs3"},
{(const void*)f2174, "roadview.js:457 pave2"},
{(const void*)w2179, "roadview.js:469 function"},
{(const void*)f2212, "roadview.js:524 footLow"},
{(const void*)f2303, "roadview.js:702 run9"},
{(const void*)f2489, "roadview.js:868 edge5"},
{(const void*)w2500, "roadview.js:881 function"},
{(const void*)f2527, "alpsland.js:51 long4"},
{(const void*)w2555, "nevadaview.js:78 function"},
{(const void*)w2578, "nevadaview.js:131 function"},
{(const void*)f2615, "nevadaland.js:51 crust"},
{(const void*)w2634, "nevadaland.js:71 function"},
{(const void*)w2674, "nevadaland.js:163 function"},
{(const void*)f2718, "nevadacity.js:141 digger"},
{(const void*)f2724, "nevadacity.js:154 r"}, {(const void*)w2724, "nevadacity.js:154 r"},
{(const void*)f2852, "asiaview.js:89 hi"},
{(const void*)f2868, "asiaview.js:117 r"}, {(const void*)w2868, "asiaview.js:117 r"},
{(const void*)f2937, "asiaplaces.js:51 mat5"}, {(const void*)w2937, "asiaplaces.js:51 mat5"},
{(const void*)f3001, "africaplaces.js:61 over12"}, {(const void*)w3001, "africaplaces.js:61 over12"},
{(const void*)f3006, "africaplaces.js:76 mat5"}, {(const void*)w3006, "africaplaces.js:76 mat5"},
{(const void*)w3044, "floridaview.js:81 function"},
{(const void*)f3076, "floridaview.js:317 r"}, {(const void*)w3076, "floridaview.js:317 r"},
{(const void*)w3081, "floridaview.js:323 function"},
{(const void*)f3112, "floridaplaces.js:82 over14"}, {(const void*)w3112, "floridaplaces.js:82 over14"},
{(const void*)f3171, "moonlock.js:82 lockWord"}, {(const void*)w3171, "moonlock.js:82 lockWord"},
{(const void*)f3174, "moonstamp.js:38 make6"},
{(const void*)f3214, "mooncity.js:56 falls"},
{(const void*)f3276, "mooncity.js:125 rails"},
{(const void*)f3404, "moonsky.js:63 heaven3"}, {(const void*)w3404, "moonsky.js:63 heaven3"},
{(const void*)f3447, "moonlockview.js:111 G17"},
{(const void*)f3478, "dreamview.js:36 span7"},
{(const void*)f3655, "japantokyo.js:192 ok2"},
{(const void*)w3682, "japantokyo.js:231 function"},
{(const void*)f3912, "bridges.js:49 strip5"},
{(const void*)f3915, "bridges.js:53 q2"},
{(const void*)w3950, "earth.js:75 function"},
{(const void*)f4021, "roofs.js:100 bar3"},
{(const void*)f4123, "fans.js:35 P15"},
{(const void*)f4200, "mend.js:23 way3"},
{(const void*)w4256, "form3.js:17 function"},
{(const void*)f4387, "form3.js:177 deep4"},
{(const void*)f4576, "meet.js:127 Q6"},
{(const void*)f4638, "wetland.js:24 clump"},
{(const void*)w4718, "solid.js:12 draw"},
{(const void*)w4767, "solid.js:53 function"},
{(const void*)w4787, "solid.js:68 function"},
{(const void*)w5025, "rear.js:27 function"},
{(const void*)f5060, "scene.js:105 foot6"}, {(const void*)w5060, "scene.js:105 foot6"},
{(const void*)f5177, "builder.js:63 over23"},
{(const void*)w5461, "career.js:728 function"},
{(const void*)f5471, "career.js:745 simOf"}, {(const void*)w5471, "career.js:745 simOf"},
{(const void*)w5501, "career.js:843 function"},
{(const void*)f5532, "career.js:904 car3"}, {(const void*)w5532, "career.js:904 car3"},
{(const void*)f5599, "shoprudy.js:10 put7"},
{(const void*)w5603, "shoprudy.js:25 function"},
{(const void*)f5606, "shoprudy.js:30 hang2"},
{(const void*)w5620, "shoprudy.js:35 function"},
{(const void*)f5665, "shopmarta.js:15 still7"}, {(const void*)w5665, "shopmarta.js:15 still7"},
{(const void*)f5719, "shopollie.js:49 still8"}, {(const void*)w5719, "shopollie.js:49 still8"},
{(const void*)w5971, "shopshed.js:184 view"},
{(const void*)w6016, "shopshed.js:233 fx"},
{(const void*)f6205, "shopacts.js:156 swapBelow"},
{(const void*)w6264, "shopdeal.js:91 function"},
{(const void*)w6280, "shopdeal.js:115 function"},
{(const void*)w6282, "shopdeal.js:115 function"},
{(const void*)w6286, "shopbig.js:12 function"},
{(const void*)w6332, "shopfilm.js:52 function"},
{(const void*)w6348, "storynear.js:75 function"},
{(const void*)w6383, "main.js:94 function"},
{(const void*)f6402, "main.js:206 lowAt"},
{(const void*)f6442, "main.js:579 clock5"},
{(const void*)w6531, "draw.js:105 metric"},
{(const void*)w6551, "draw.js:168 stoop"},
{(const void*)w6621, "draw.js:269 function"},
{(const void*)w6986, "dials.js:211 X"},
{(const void*)w6989, "dials.js:216 back"},
{(const void*)w7015, "dials.js:292 back"},
{(const void*)w7161, "dials.js:551 function"},
{(const void*)f7173, "dials.js:589 put7"},
{(const void*)w7215, "clocks.js:61 on"},
{(const void*)w7237, "clocks.js:184 on"},
{(const void*)w7299, "clocks.js:286 at15"},
{(const void*)w7402, "roadshape.js:21 farOf"},
{(const void*)w7405, "roadshape.js:39 wantOf"},
{(const void*)w7449, "shelter.js:16 function"},
{(const void*)w7497, "townfolk.js:29 function"},
{(const void*)w7527, "many.js:26 function"},
{(const void*)w7625, "germanyview.js:57 rowers"},
{(const void*)w7633, "germanyview.js:81 run2"},
{(const void*)w7645, "germanyview.js:89 function"},
{(const void*)w7730, "germanydom.js:61 domview"},
{(const void*)w7749, "slabs.js:4 function"},
{(const void*)w7781, "pumproofs.js:39 function"},
{(const void*)w7794, "pumproofs.js:40 function"},
{(const void*)f7835, "germanystation.js:67 face5"},
{(const void*)f7981, "germanysights.js:6 side7"},
{(const void*)w8051, "germanysights.js:143 kirk"},
{(const void*)w8055, "germanysights.js:152 function"},
{(const void*)w8176, "germanylittles.js:4 warm3"},
{(const void*)w8237, "germanylittles.js:103 function"},
{(const void*)w8330, "loads.js:54 function"},
{(const void*)w8352, "bodylight.js:12 room"},
{(const void*)f8571, "roadfast.js:57 hold4"},
{(const void*)w8627, "roadclose.js:85 function"},
{(const void*)w8804, "traffic.js:123 halt"},
{(const void*)w8864, "figure.js:41 sitdrink"},
{(const void*)w8871, "figure.js:49 lotus"},
{(const void*)w8878, "figure.js:56 dance"},
{(const void*)w8926, "figure.js:104 golf"},
{(const void*)w8935, "figure.js:113 itch"},
{(const void*)w8943, "figure.js:121 jump"},
{(const void*)w8961, "figure.js:141 joint"},
{(const void*)w9016, "roadbeasts.js:40 veil"},
{(const void*)f9038, "roadside.js:48 x"},
{(const void*)w9091, "roadyard.js:66 function"},
{(const void*)w9163, "stationkinds.js:99 function"},
{(const void*)f9164, "stationkinds.js:104 at15"},
{(const void*)f9568, "stationlife.js:213 at15"},
{(const void*)w9655, "stationlife.js:267 kite"},
{(const void*)f9710, "roadherd.js:50 near13"},
{(const void*)w9733, "shopwrecks.js:1 starSide"},
{(const void*)w9744, "shopthings.js:1 boxjack"},
{(const void*)w9785, "shopthings.js:1 stand"},
{(const void*)w9960, "cloudpaint.js:173 st"},
{(const void*)w9988, "clouds.js:116 begin"},
{(const void*)w9992, "clouds.js:129 get"},
{(const void*)w10002, "clouds.js:158 show"},
{(const void*)w10055, "weather.js:224 dry"},
{(const void*)w10152, "weatherview.js:30 W"},
{(const void*)w10236, "shopthings.js:37 car"},
{(const void*)w10251, "shopthings.js:68 fires"},
{(const void*)w10261, "shopthings.js:94 boxjack"},
{(const void*)w10400, "roaddust.js:52 soil"},
{(const void*)w10455, "light.js:194 function"},
{(const void*)f10600, "alpssights.js:92 ink2"},
{(const void*)w10624, "alpsvillage.js:16 function"},
{(const void*)f10934, "nevadaview.js:255 X"},
{(const void*)w11032, "nevadaland.js:31 palmtree"},
{(const void*)w11057, "nevadaland.js:144 greatsOf"},
{(const void*)w11112, "nevadathird.js:10 species"},
{(const void*)w11114, "nevadathird.js:26 species"},
{(const void*)w11148, "nevadasights.js:31 ironflower"},
{(const void*)w11231, "nevadasights.js:128 function"},
{(const void*)w11239, "nevadasights.js:133 function"},
{(const void*)w11240, "nevadasights.js:135 smelter"},
{(const void*)w11263, "nevadasights.js:159 function"},
{(const void*)w11343, "nevadalittles.js:98 yardsale"},
{(const void*)w11369, "nevadalittles.js:127 function"},
{(const void*)w11381, "nevadalittles.js:138 function"},
{(const void*)w11587, "africalittles.js:18 can2"},
{(const void*)w11686, "africaview.js:6 SKIRT"},
{(const void*)w12038, "asiaview.js:341 kite"},
{(const void*)w12118, "asiaplaces.js:174 jeeps"},
{(const void*)w12143, "asiaplaces.js:199 function"},
{(const void*)w12310, "africaplaces.js:233 woolmules"},
{(const void*)w12364, "africa.js:120 species"},
{(const void*)w12396, "asiabazaar.js:19 fish"},
{(const void*)w12447, "asiabazaar.js:75 tapthe"},
{(const void*)w12475, "asia.js:33 kh"},
{(const void*)f12569, "floridaview.js:158 rocket2"},
{(const void*)w12582, "floridaview.js:176 function"},
{(const void*)w12608, "floridaview.js:209 speedway"},
{(const void*)w12625, "floridaview.js:229 function"},
{(const void*)f12739, "floridaplaces.js:149 s2"},
{(const void*)w12743, "floridaplaces.js:156 stadiumbowl"},
{(const void*)w12774, "floridaplaces.js:188 barnrow"},
{(const void*)w12799, "floridaplaces.js:209 function"},
{(const void*)w12968, "florida.js:94 function"},
{(const void*)w12971, "florida.js:99 function"},
{(const void*)w13113, "moontown.js:56 swing"},
{(const void*)w13183, "mooncity.js:15 function"},
{(const void*)w13209, "mooncity.js:90 PLAY"},
{(const void*)w13295, "moonlockview.js:118 height"},
{(const void*)w13329, "moonsights.js:56 picnic"},
{(const void*)w13341, "moonstation.js:34 rock"},
{(const void*)w13374, "dreamview.js:15 tone_"},
{(const void*)w13471, "japankit.js:16 ginkgo"},
{(const void*)w13517, "japankit.js:96 twigs"},
{(const void*)w13572, "japantokyo.js:87 mirror6"},
{(const void*)w13588, "japantokyo.js:156 function"},
{(const void*)w13639, "japanplaces.js:29 greenhouses"},
{(const void*)w13791, "japanlittles.js:92 policebox"},
{(const void*)w13803, "japanlittles.js:106 truckshow"},
{(const void*)f13981, "stamps.js:49 see3"},
{(const void*)w13991, "stamps.js:57 function"},
{(const void*)f14077, "roofs.js:64 head6"},
{(const void*)w14129, "rails.js:25 build"},
{(const void*)w14211, "sites.js:59 flag"},
{(const void*)w14267, "sites.js:137 function"},
{(const void*)w14286, "sites.js:147 function"},
{(const void*)w14340, "sites.js:284 build"},
{(const void*)w14344, "sites.js:308 puffs3"},
{(const void*)w14409, "close.js:23 function"},
{(const void*)w14414, "close.js:38 function"},
{(const void*)w14423, "moon.js:19 share7"},
{(const void*)w14473, "moon.js:74 function"},
{(const void*)w14519, "moon.js:112 function"},
{(const void*)f14553, "moon.js:135 U2"},
{(const void*)w14562, "moon.js:146 function"},
{(const void*)f14673, "moon.js:222 u"},
{(const void*)f14693, "moon.js:242 across3"},
{(const void*)w14771, "lineup.js:25 call"},
{(const void*)w14793, "loose.js:43 flow"},
{(const void*)w14992, "scene.js:213 function"},
{(const void*)w15103, "scene.js:332 sg"},
{(const void*)w15140, "scene.js:372 function"},
{(const void*)w15384, "traffic.js:236 nose"},
{(const void*)w15411, "traffic.js:278 back"},
{(const void*)w15412, "traffic.js:279 nose"},
{(const void*)w15413, "traffic.js:282 lid"},
{(const void*)w15543, "traffic.js:508 face"},
{(const void*)w15597, "traffic.js:613 lid"},
{(const void*)w15623, "traffic.js:650 back"},
{(const void*)w15725, "eight.js:630 dash"},
{(const void*)w15778, "young.js:89 front"},
{(const void*)w15877, "street.js:198 dash"},
{(const void*)w15920, "icons.js:4 hull5"},
{(const void*)f16013, "cars3.js:56 T5"},
{(const void*)w16180, "hoods.js:77 draw"},
{(const void*)w16189, "hoods.js:87 function"},
{(const void*)w16194, "hoods.js:91 draw"},
{(const void*)w16206, "hoods.js:106 draw"},
{(const void*)w16243, "out.js:29 function"},
{(const void*)w16272, "fleet.js:6 hex8"},
{(const void*)w16335, "rules.js:43 stopWay"},
{(const void*)w16450, "rubber.js:10 step"},
{(const void*)w16575, "view.js:66 function"},
{(const void*)w16799, "cab.js:26 state"},
{(const void*)f16846, "glass.js:23 X"},
{(const void*)w16957, "scene.js:356 driver"},
{(const void*)f17042, "scene.js:655 P15"},
{(const void*)w17071, "crash.js:58 ground"},
{(const void*)w17119, "ride.js:47 clocks"},
{(const void*)w17132, "ride.js:67 paint"},
{(const void*)w17206, "profile.js:2 read4"},
{(const void*)w17277, "garage.js:75 again"},
{(const void*)w17360, "crowd.js:232 function"},
{(const void*)w17461, "surroundlife.js:60 function"},
{(const void*)w17537, "surroundlife.js:141 function"},
{(const void*)w17584, "surroundlife.js:191 function"},
{(const void*)w17585, "surroundlife.js:192 function"},
{(const void*)w17632, "surroundlife.js:212 function"},
{(const void*)w17659, "surround.js:58 function"},
{(const void*)w17804, "surround.js:216 function"},
{(const void*)w17994, "radio.js:52 build"},
{(const void*)w18065, "announcer.js:88 speaker"},
{(const void*)w18191, "venue.js:31 room"},
{(const void*)w18316, "roaddock.js:24 step"},
{(const void*)w18360, "tour.js:26 function"},
{(const void*)w18394, "tour.js:80 out"},
{(const void*)w18469, "tour.js:241 function"},
{(const void*)f18494, "tilt.js:18 crooked"},
{(const void*)w18549, "hello.js:54 function"},
{(const void*)w18641, "story.js:53 ask"},
{(const void*)w18729, "story.js:221 then"},
{(const void*)w18740, "story.js:240 only"},
{(const void*)w18804, "story.js:339 with"},
{(const void*)w18907, "story.js:516 function"},
{(const void*)w19001, "career.js:245 function"},
{(const void*)w19030, "career.js:313 learn"},
{(const void*)w19051, "career.js:348 jobsNow"},
{(const void*)w19138, "career.js:497 text"},
{(const void*)w19142, "career.js:499 ok"},
{(const void*)w19160, "career.js:502 title"},
{(const void*)w19216, "career.js:576 unhorn"},
{(const void*)w19259, "career.js:628 dial"},
{(const void*)w19261, "career.js:630 between"},
{(const void*)w19266, "career.js:635 winter"},
{(const void*)w19306, "career.js:705 function"},
{(const void*)w19349, "career.js:956 base9"},
{(const void*)w19450, "career.js:1029 function"},
{(const void*)f19534, "careerrun.js:62 sum5"},
{(const void*)w19538, "careerrun.js:78 fuel"},
{(const void*)f19556, "careerrun.js:105 row7"},
{(const void*)w19610, "shoprudy.js:71 function"},
{(const void*)w19664, "shopmarta.js:40 function"},
{(const void*)f19807, "shopollie.js:108 bl"},
{(const void*)w19844, "shopollie.js:177 function"},
{(const void*)w19899, "shophome.js:1 HALF"},
{(const void*)w20115, "shophome.js:146 function"},
{(const void*)w20120, "shopshed.js:5 function"},
{(const void*)w20147, "shopshed.js:55 key"},
{(const void*)w20161, "shopshed.js:69 function"},
{(const void*)w20177, "shopshed.js:94 loader"},
{(const void*)w20216, "shopshed.js:149 low7"},
{(const void*)w20222, "shopshed.js:156 function"},
{(const void*)w20238, "shopshed.js:211 fumes2"},
{(const void*)w20282, "shoplines.js:37 function"},
{(const void*)w20349, "shoplife.js:36 function"},
{(const void*)f20386, "shoplife.js:48 up6"},
{(const void*)g20456, "shopsound.js:30 get"}, {(const void*)w20456, "shopsound.js:30 get"},
{(const void*)w20487, "shop.js:9 HOST"},
{(const void*)w20551, "shop.js:79 paint"},
{(const void*)w20652, "shopdeal.js:38 function"},
{(const void*)w20688, "shopdeal.js:104 round"},
{(const void*)w20732, "shopfilm.js:28 sounds"},
{(const void*)w20769, "firstplaces.js:15 sky"},
{(const void*)w20789, "firstplaces.js:61 box"},
{(const void*)w20878, "firstevening.js:47 wake"},
{(const void*)w20927, "firstevening.js:153 function"},
{(const void*)w20959, "firstevening.js:181 function"},
{(const void*)w20966, "firstevening.js:186 function"},
{(const void*)w21167, "weekcard.js:112 function"},
{(const void*)w21172, "weekcard.js:114 live"},
{(const void*)w21212, "weekcard.js:141 torch"},
{(const void*)w21256, "weekcard.js:173 back"},
{(const void*)w21291, "weekcard.js:191 function"},
{(const void*)w21370, "storyart.js:63 function"},
{(const void*)w21451, "storyart.js:113 back"},
{(const void*)w21490, "storyart.js:131 function"},
{(const void*)w21509, "storyart.js:138 inspect"},
{(const void*)w21522, "storyart.js:143 back"},
{(const void*)w21643, "storyart.js:204 function"},
{(const void*)w21666, "storyart.js:211 function"},
{(const void*)w21720, "storyart.js:230 function"},
{(const void*)w21780, "careerview.js:11 near12"},
{(const void*)w21791, "careerview.js:65 low8"},
{(const void*)w21883, "careerview.js:176 function"},
{(const void*)w21923, "careerview.js:213 function"},
{(const void*)w22087, "main.js:249 ruled2"},
{(const void*)w22096, "main.js:260 handName"},
{(const void*)w22173, "main.js:302 function"},
{(const void*)w22197, "main.js:330 function"},
{(const void*)w22293, "main.js:414 padPart"},
{(const void*)w22347, "main.js:452 function"},
{(const void*)w22525, "main.js:720 function"},
{(const void*)endOf37, nullptr}};
extern const size_t PLACED37 = sizeof PLACES37 / sizeof(Place);
