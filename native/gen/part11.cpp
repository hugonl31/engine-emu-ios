#include "game.hpp"
// h4 9952
Value f38(double e_7823, Value w_7790, Value side7_7794, double f3_7792, double j_7793) { Globals& G = *now_; 
return ({ const Value t474[] = {get(w_7790, NM(136), SITE(365)), Value(((5210.0 + e_7823) + (less(side7_7794, Value(0.0), 1) ? 400.0 : 0.0))), Value(f3_7792), Value(j_7793)}; call(G.hash_259, undefined, t474, uint32_t(4)); });
}
// function 10000
Value w48(const Call& c) { (void)c;   const double X_7853 = num(c.fn->held_()[0]);  Value t_7862 = c[0]; 
return Value((less(Value(X_7853), add(get(t_7862, NM(125), SITE(412)), Value(5.0)), 1) && (X_7853 < (num(get(t_7862, NM(126), SITE(413))) - 5.0))));
}
// disc 10054
Value f55(Value x_7907, Value y_7908, double rx_7909, double ry_7910, Value col_7911, Value L3_7890) { 
return ({ const Value t619 = L3_7890; ({ const Value t620[] = {listed({Value(1.0), listed({x_7907, y_7908, Value(rx_7909), Value(ry_7910)}), Value(0.0), col_7911})}; invoke(t619, NM(2), SITE(506), t620, uint32_t(1)); }); });
}
// puff 10276
Value f69(Value c2_7988, Value x_7989, Value y_7990, double r_7991, Value col_7992, Value a2_7993, Value n3_7994) { Globals& G = *now_; if (missing(n3_7994)) n3_7994 = Value(0.0); 
if (truthy(G.list_407)) {
{
if (less(a2_7993, Value(0.004), 1)) {
(void)({ const Value t673[] = {c2_7988, x_7989, y_7990, Value(r_7991), col_7992, a2_7993, n3_7994}; call(G.ball_411, undefined, t673, uint32_t(7)); });
}
return undefined;
}
}
if ((!less(a2_7993, Value(0.004), 1) || !(r_7991 > 0.2))) {
return undefined;
}
const Value t676 = listOf(({ const Value t674 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t675[] = {Value(function(w70, "", 1, {col_7992}, 2))}; invoke(t674, NM(16), SITE(543), t675, uint32_t(1)); }); })); Value p_7995 = element(t676, 0.0); Value q2_7996 = element(t676, 1.0); Value s2_7997 = element(t676, 2.0);
if ((equal(Value(kindOf(globalOr(NM(5)))), TX(0)) || (r_7991 < 1.6))) {
{
(void)({ const Value t679 = glue({TX(94), p_7995, TX(1), q2_7996, TX(1), s2_7997, TX(1), ({ const Value t677 = Value((num(a2_7993) * 0.8)); ({ const Value t678[] = {Value(3.0)}; invoke(t677, NM(194), SITE(544), t678, uint32_t(1)); }); }), TX(22)}); set(c2_7988, NM(27), t679, SITE(545)); t679; });
(void)({ const Value t680 = c2_7988; invoke(t680, NM(179), SITE(546), nullptr, uint32_t(0)); });
(void)({ const Value t681 = c2_7988; ({ const Value t682[] = {x_7989, y_7990, Value(r_7991), Value(0.0), Value((M_PI * 2.0))}; invoke(t681, NM(195), SITE(547), t682, uint32_t(5)); }); });
(void)({ const Value t683 = c2_7988; invoke(t683, NM(181), SITE(548), nullptr, uint32_t(0)); });
return undefined;
}
}
double k_7998 = ({ double t686 = ({ double t685 = ({ double t684 = double(int32_t(u32(num(p_7995)) << (u32(18.0) & 31))); double(i32(t684) | i32(double(int32_t(u32(num(q2_7996)) << (u32(10.0) & 31))))); }); double(i32(t685) | i32(double(int32_t(u32(num(s2_7997)) << (u32(2.0) & 31))))); }); double(i32(t686) | i32(Jmod((Jmod(num(n3_7994), 3.0) + 3.0), 3.0))); });
Value cv_7999 = ({ const Value t687 = G.kept_403; ({ const Value t688[] = {Value(k_7998)}; invoke(t687, NM(196), SITE(549), t688, uint32_t(1)); }); });
if (({ Value t689 = cv_7999; equal(t689, ({ 0.0; undefined; })); })) {
{
if (less(get(G.kept_403, NM(197), SITE(550)), Value(72.0), 1)) {
(void)({ const Value t690 = G.kept_403; invoke(t690, NM(198), SITE(551), nullptr, uint32_t(0)); });
}
(void)({ const Value t691 = G.kept_403; ({ const Value t692[] = {Value(k_7998), (cv_7999 = ({ const Value t693[] = {p_7995, q2_7996, s2_7997, Value(Jmod((Jmod(num(n3_7994), 3.0) + 3.0), 3.0))}; call(G.make_406, undefined, t693, uint32_t(4)); }))}; invoke(t691, NM(199), SITE(552), t692, uint32_t(2)); }); });
}
}
if (!truthy(cv_7999)) {
return undefined;
}
Value al_8000 = get(c2_7988, NM(30), SITE(553)); double R4_8001 = (r_7991 * 1.25);
(void)({ const double t694 = (num(al_8000) * Jmin(1.0, (num(a2_7993) * 1.5))); set(c2_7988, NM(30), Value(t694), SITE(554)); t694; });
(void)({ const Value t695 = c2_7988; ({ const Value t696[] = {cv_7999, Value((num(x_7989) - R4_8001)), Value((num(y_7990) - R4_8001)), Value((R4_8001 * 2.0)), Value((R4_8001 * 2.0))}; invoke(t695, NM(47), SITE(555), t696, uint32_t(5)); }); });
(void)({ const Value t697 = al_8000; set(c2_7988, NM(30), t697, SITE(556)); t697; });
return undefined;
}
// h4 10488
Value f80(double u_8077, double t0_8069, Value H6_8056, Value memo2_8062) { 
double q2_8078 = Jmin(1.2, (u_8077 / t0_8069));
return ((q2_8078 < 0.5) ? add(H6_8056, Value((((num(get(memo2_8062, NM(125), SITE(630))) - num(H6_8056)) * q2_8078) * 2.0))) : ({ Value t797 = get(memo2_8062, NM(125), SITE(631)); add(t797, Value((({ Value t796 = get(memo2_8062, NM(126), SITE(632)); (num(t796) - num(get(memo2_8062, NM(125), SITE(633)))); }) * ((q2_8078 * 2.0) - 1.0)))); }));
}
// moveTo 10980
Value w122(const Call& c) { (void)c; Value self = c.self;  Box* cur_8358 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8355 = c.fn->held_()[1]; Box* subs_8357 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_8356 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_8410 = c[0]; Value y_8411 = c[1]; 
(void)(cur_8358->v = null);
(void)f116(self, x_8410, y_8411, undefined, cur_8358, subs_8357, M7_8356);
(void)({ const Value t1221 = get(own9_8355, NM(186), SITE(844)); ({ const Value t1222[] = {self, x_8410, y_8411}; invoke(t1221, NM(236), SITE(845), t1222, uint32_t(3)); }); });
return undefined;
}
// gallery 16268
Value f271(Value K_9634, Value g_9635, Value after_9636) { Globals& G = *now_; 
const Value t3698 = K_9634; needObject(t3698); Value c2_9637 = get(t3698, NM(159), SITE(2410)); Value css12_9638 = get(t3698, NM(262), SITE(2411)); Value mixc17_9639 = get(t3698, NM(263), SITE(2412)); Value L3_9640 = get(t3698, NM(191), SITE(2413)); Value world_9641 = get(t3698, NM(149), SITE(2414)); Value PX_9642 = get(t3698, NM(322), SITE(2415)); Value PY_9643 = get(t3698, NM(323), SITE(2416)); Value f3_9644 = get(t3698, NM(201), SITE(2417)); Value dz_9645 = get(t3698, NM(313), SITE(2418)); double a2_9646 = ({ Value t3699 = get(g_9635, NM(78), SITE(2419)); Jmax(num(t3699), num(get(K_9634, NM(147), SITE(2420)))); }); double b_9647 = ({ Value t3700 = get(g_9635, NM(76), SITE(2421)); Jmin(num(t3700), num(get(K_9634, NM(148), SITE(2422)))); }); Value XS_9648 = ((b_9647 > a2_9646) ? ({ const Value t3701 = K_9634; ({ const Value t3702[] = {Value(a2_9646), Value(b_9647), Value(4.0)}; invoke(t3701, NM(393), SITE(2423), t3702, uint32_t(3)); }); }) : Value(array())); double n3_9649 = (num(lengthOf(XS_9648, SITE(2424))) - 1.0); Value con_9651 = ({ const Value t3703 = L3_9640; ({ const Value t3704[] = {listed({Value(146.0), Value(144.0), Value(138.0)})}; invoke(t3703, NM(296), SITE(2425), t3704, uint32_t(1)); }); });
if (truthy(({ const bool t3705 = (b_9647 <= a2_9646); !t3705 ? Value(t3705) : after_9636; }))) {
return undefined;
}

if (!truthy(after_9636)) {
{
double z_9666 = 80.0; double m4_9667 = (num(f3_9644) / num(add(Value(z_9666), dz_9645))); double A3_9668 = (num(get(g_9635, NM(78), SITE(2426))) - 110.0); Value B13_9669 = add(get(g_9635, NM(76), SITE(2427)), Value(110.0)); Value sd_9670 = get(world_9641, NM(136), SITE(2428)); double xa_9672 = Jmax(A3_9668, (({ Value t3707 = get(K_9634, NM(78), SITE(2429)); (num(t3707) - (({ Value t3706 = get(K_9634, NM(78), SITE(2430)); (num(t3706) - num(get(K_9634, NM(147), SITE(2431)))); }) * 1.7)); }) - 30.0)); double xb_9673 = Jmin(num(B13_9669), num(add(({ Value t3709 = get(K_9634, NM(78), SITE(2432)); add(t3709, Value((({ Value t3708 = get(K_9634, NM(148), SITE(2433)); (num(t3708) - num(get(K_9634, NM(78), SITE(2434)))); }) * 1.7))); }), Value(30.0)))); double nn_9674 = Jmax(4.0, std::ceil(((xb_9673 - xa_9672) / 5.0)));
if ((xb_9673 <= xa_9672)) {
return undefined;
}
(void)({ const Value t3710 = c2_9637; invoke(t3710, NM(179), SITE(2435), nullptr, uint32_t(0)); });
{ double i_9678 = 0.0;
for (; (i_9678 <= nn_9674); (i_9678 = (i_9678 + 1.0))) {
{
double X_9679 = (xa_9672 + (((xb_9673 - xa_9672) * i_9678) / nn_9674));
(void)({ const Value t3712 = c2_9637; ({ const Value t3713[] = {({ const Value t3714[] = {Value(X_9679), Value(z_9666)}; call(PX_9642, undefined, t3714, uint32_t(2)); }), ({ const Value t3715[] = {({ Value t3716 = f272(Value(X_9679), world_9641); add(t3716, Value(f274(X_9679, A3_9668, g_9635, B13_9669, sd_9670))); }), Value(z_9666)}; call(PY_9643, undefined, t3715, uint32_t(2)); })}; invoke(t3712, NM(185), SITE(2436), t3713, uint32_t(2)); }); });
}
} }
for (Walk t3717(listed({Value(xb_9673), Value(xa_9672)})); t3717.next();) { Value X_9680 = t3717.now();
(void)({ const Value t3718 = c2_9637; ({ const Value t3719[] = {({ const Value t3720[] = {X_9680, Value(z_9666)}; call(PX_9642, undefined, t3720, uint32_t(2)); }), ({ const Value t3721[] = {Value((num(f272(X_9680, world_9641)) - 4.4)), Value(z_9666)}; call(PY_9643, undefined, t3721, uint32_t(2)); })}; invoke(t3718, NM(185), SITE(2437), t3719, uint32_t(2)); }); });
}
(void)({ const Value t3722 = c2_9637; invoke(t3722, NM(184), SITE(2438), nullptr, uint32_t(0)); });
(void)({ const Value t3724 = ({ const Value t3723[] = {get(K_9634, NM(391), SITE(2439))}; call(css12_9638, undefined, t3723, uint32_t(1)); }); set(c2_9637, NM(27), t3724, SITE(2440)); t3724; });
(void)({ const Value t3725 = c2_9637; invoke(t3725, NM(181), SITE(2441), nullptr, uint32_t(0)); });
(void)({ const Value t3728 = ({ const Value t3726[] = {({ const Value t3727[] = {get(K_9634, NM(49), SITE(2442)), get(K_9634, NM(391), SITE(2443)), Value(0.35)}; call(mixc17_9639, undefined, t3727, uint32_t(3)); }), Value(0.8)}; call(css12_9638, undefined, t3726, uint32_t(2)); }); set(c2_9637, NM(178), t3728, SITE(2444)); t3728; });
(void)({ const double t3729 = 0.9; set(c2_9637, NM(182), Value(t3729), SITE(2445)); t3729; });
(void)({ const Value t3730 = c2_9637; invoke(t3730, NM(183), SITE(2446), nullptr, uint32_t(0)); });
Value S37_9675 = made(SHAPE(37), {listed({construct(global(NM(396), SITE(2447)), nullptr, uint32_t(0)), (less(get(K_9634, NM(357), SITE(2448)), Value(0.3), 1) ? listed({Value(92.0), Value(112.0), Value(104.0)}) : listed({Value(42.0), Value(68.0), Value(50.0)}))}), listed({construct(global(NM(396), SITE(2449)), nullptr, uint32_t(0)), listed({Value(118.0), Value(116.0), Value(112.0)})})}); double G17_9676 = 6.5;
{ double i_9681 = std::floor((xa_9672 / G17_9676));
for (; ((i_9681 * G17_9676) < xb_9673); (i_9681 = (i_9681 + 1.0))) {
{
double X_9682 = (({ double t3733 = i_9681; (t3733 + (0.7 * num(({ const Value t3732[] = {sd_9670, Value(852.0), Value(i_9681)}; call(G.hash_259, undefined, t3732, uint32_t(3)); })))); }) * G17_9676); double up6_9683 = f274(X_9682, A3_9668, g_9635, B13_9669, sd_9670); Value q2_9684 = ({ const Value t3734[] = {sd_9670, Value(853.0), Value(i_9681)}; call(G.hash_259, undefined, t3734, uint32_t(3)); });
if (((up6_9683 < 5.0) || less(q2_9684, Value(0.62), 1))) {
continue;
}
Value k_9685 = (less(q2_9684, Value(0.42), 0) ? TX(119) : TX(124)); Value l_9686 = ({ Value t3736 = ({ Value t3735 = get(K_9634, NM(303), SITE(2450)); element(t3735, (equal(k_9685, TX(119)) ? TX(181) : k_9685)); }); element(t3736, double(i32(i_9681) & i32(3.0))); }); double T5_9687 = ((equal(k_9685, TX(119)) ? (5.0 + (5.0 * num(({ const Value t3737[] = {sd_9670, Value(854.0), Value(i_9681)}; call(G.hash_259, undefined, t3737, uint32_t(3)); })))) : (1.0 + (1.4 * num(({ const Value t3738[] = {sd_9670, Value(854.0), Value(i_9681)}; call(G.hash_259, undefined, t3738, uint32_t(3)); }))))) * m4_9667); double u_9688 = (0.45 + (0.55 * num(({ const Value t3739[] = {sd_9670, Value(855.0), Value(i_9681)}; call(G.hash_259, undefined, t3739, uint32_t(3)); }))));
(void)({ const Value t3740 = K_9634; ({ const Value t3741[] = {element(element(S37_9675, k_9685), 0.0), l_9686, ({ const Value t3742[] = {Value(X_9682), Value(z_9666)}; call(PX_9642, undefined, t3742, uint32_t(2)); }), add(({ const Value t3743[] = {add(f272(Value(X_9682), world_9641), Value((up6_9683 * u_9688))), Value(z_9666)}; call(PY_9643, undefined, t3743, uint32_t(2)); }), Value(2.0)), Value(T5_9687)}; invoke(t3740, NM(306), SITE(2451), t3741, uint32_t(5)); }); });
}
} }
for (Keys t3744(S37_9675); t3744.next();) { Value k_9689 = t3744.now();
{
(void)({ const Value t3749 = ({ const Value t3745[] = {({ const Value t3746[] = {({ const Value t3747 = L3_9640; ({ const Value t3748[] = {element(element(S37_9675, k_9689), 1.0)}; invoke(t3747, NM(296), SITE(2452), t3748, uint32_t(1)); }); }), get(L3_9640, NM(79), SITE(2453)), Value((0.5 * (1.0 - num(get(L3_9640, NM(292), SITE(2454))))))}; call(mixc17_9639, undefined, t3746, uint32_t(3)); })}; call(css12_9638, undefined, t3745, uint32_t(1)); }); set(c2_9637, NM(27), t3749, SITE(2455)); t3749; });
(void)({ const Value t3750 = c2_9637; ({ const Value t3751[] = {element(element(S37_9675, k_9689), 0.0)}; invoke(t3750, NM(181), SITE(2456), t3751, uint32_t(1)); }); });
(void)({ const double t3752 = 0.7; set(c2_9637, NM(182), Value(t3752), SITE(2457)); t3752; });
(void)({ const Value t3754 = ({ const Value t3753[] = {get(K_9634, NM(49), SITE(2458)), Value(0.3)}; call(css12_9638, undefined, t3753, uint32_t(2)); }); set(c2_9637, NM(178), t3754, SITE(2459)); t3754; });
(void)({ const Value t3755 = c2_9637; ({ const Value t3756[] = {element(element(S37_9675, k_9689), 0.0)}; invoke(t3755, NM(183), SITE(2460), t3756, uint32_t(1)); }); });
}
}
if ((b_9647 <= a2_9646)) {
return undefined;
}
(void)f273(37.0, 0.0, 37.0, 5.4, ({ const Value t3757[] = {con_9651, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.55)}; call(mixc17_9639, undefined, t3757, uint32_t(3)); }), undefined, c2_9637, n3_9649, XS_9648, PX_9642, PY_9643, css12_9638, K_9634, world_9641);
(void)f273(37.0, 5.4, 27.6, 5.3, ({ const Value t3758[] = {con_9651, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.68)}; call(mixc17_9639, undefined, t3758, uint32_t(3)); }), Value(false), c2_9637, n3_9649, XS_9648, PX_9642, PY_9643, css12_9638, K_9634, world_9641);
if (less(get(L3_9640, NM(223), SITE(2461)), Value(0.01), 1)) {
{
(void)({ const Value t3760 = ({ const Value t3759[] = {listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.8 * num(get(L3_9640, NM(223), SITE(2462)))))}; call(css12_9638, undefined, t3759, uint32_t(2)); }); set(c2_9637, NM(27), t3760, SITE(2463)); t3760; });
{ double X_9690 = (std::ceil((a2_9646 / 12.0)) * 12.0);
for (; (X_9690 < b_9647); (void)(X_9690 = (X_9690 + 12.0))) {
(void)({ const Value t3762 = c2_9637; ({ const Value t3763[] = {({ const Value t3764[] = {Value(X_9690), Value(34.0)}; call(PX_9642, undefined, t3764, uint32_t(2)); }), ({ const Value t3765[] = {add(f272(Value(X_9690), world_9641), Value(5.1)), Value(34.0)}; call(PY_9643, undefined, t3765, uint32_t(2)); }), Value(5.0), Value(1.4)}; invoke(t3762, NM(46), SITE(2464), t3763, uint32_t(4)); }); });
} }
}
}
return undefined;
}
}
(void)f273(27.4, 5.3, 27.4, 6.3, con_9651, undefined, c2_9637, n3_9649, XS_9648, PX_9642, PY_9643, css12_9638, K_9634, world_9641);
(void)f273(27.4, 6.3, 40.0, 8.2, (less(get(K_9634, NM(357), SITE(2468)), Value(0.2), 1) ? ({ const Value t3766[] = {get(L3_9640, NM(79), SITE(2465)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L3_9640, NM(292), SITE(2466))))))}; call(mixc17_9639, undefined, t3766, uint32_t(3)); }) : ({ const Value t3767 = L3_9640; ({ const Value t3768[] = {listed({Value(105.0), Value(115.0), Value(77.0)})}; invoke(t3767, NM(296), SITE(2467), t3768, uint32_t(1)); }); })), undefined, c2_9637, n3_9649, XS_9648, PX_9642, PY_9643, css12_9638, K_9634, world_9641);
double m3_9653 = (num(f3_9644) / num(add(Value(27.4), dz_9645))); double blur3_9654 = ((num(get(K_9634, NM(397), SITE(2469))) * m3_9653) * 0.5);
(void)({ const Value t3772 = ({ const Value t3769[] = {({ const Value t3770[] = {con_9651, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.1)}; call(mixc17_9639, undefined, t3770, uint32_t(3)); }), Value((1.0 - (0.45 * num(({ const Value t3771[] = {Value((blur3_9654 / 20.0))}; call(G.clamp4_255, undefined, t3771, uint32_t(1)); })))))}; call(css12_9638, undefined, t3769, uint32_t(2)); }); set(c2_9637, NM(27), t3772, SITE(2470)); t3772; });
(void)({ const Value t3773 = get(K_9634, NM(268), SITE(2471)); set(c2_9637, NM(178), t3773, SITE(2472)); t3773; });
(void)({ const double t3774 = 0.8; set(c2_9637, NM(182), Value(t3774), SITE(2473)); t3774; });
{ double X_9691 = (std::ceil((a2_9646 / 7.0)) * 7.0);
for (; (X_9691 <= b_9647); (void)(X_9691 = (X_9691 + 7.0))) {
{
Value x_9692 = ({ const Value t3776[] = {Value(X_9691), Value(27.4)}; call(PX_9642, undefined, t3776, uint32_t(2)); }); Value y_9693 = ({ const Value t3777[] = {f272(Value(X_9691), world_9641), Value(27.4)}; call(PY_9643, undefined, t3777, uint32_t(2)); }); double w_9694 = ((0.42 * m3_9653) + blur3_9654);
(void)({ const Value t3778 = c2_9637; invoke(t3778, NM(179), SITE(2474), nullptr, uint32_t(0)); });
(void)({ const Value t3779 = c2_9637; ({ const Value t3780[] = {Value((num(x_9692) - (w_9694 / 2.0))), Value((num(y_9693) - (5.3 * m3_9653))), Value(w_9694), Value((5.3 * m3_9653))}; invoke(t3779, NM(244), SITE(2475), t3780, uint32_t(4)); }); });
(void)({ const Value t3781 = c2_9637; invoke(t3781, NM(181), SITE(2476), nullptr, uint32_t(0)); });
if ((blur3_9654 < 5.0)) {
(void)({ const Value t3782 = c2_9637; invoke(t3782, NM(183), SITE(2477), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
Value w271(const Call& c) { (void)c;  return Value(f271(c[0], c[1], c[2])); }
// sun 18173
Value f293(Value q2_9827, Value K_9799, Value dim15_9812, Value css12_9805, Value mixc17_9806, Value o_9803, Value L3_9807) { 
return (less(get(K_9799, NM(357), SITE(2641)), Value(0.3), 1) ? f292(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_9805, mixc17_9806, K_9799, o_9803, L3_9807) : ({ const Value t4116[] = {({ const Value t4117[] = {({ const Value t4118 = K_9799; ({ const Value t4119[] = {get(o_9803, NM(138), SITE(2636)), ({ const Value t4120 = L3_9807; ({ const Value t4121[] = {q2_9827}; invoke(t4120, NM(404), SITE(2637), t4121, uint32_t(1)); }); })}; invoke(t4118, NM(312), SITE(2638), t4119, uint32_t(2)); }); }), get(L3_9807, NM(79), SITE(2639)), Value((0.2 + (0.5 * (1.0 - num(get(L3_9807, NM(292), SITE(2640)))))))}; call(mixc17_9806, undefined, t4117, uint32_t(3)); })}; call(css12_9805, undefined, t4116, uint32_t(1)); }));
}
// open_ 20632
Value f362(Value sights9_10150, Value seen2_10149, Box* x2_10332, Value was_10151, Value put__10152) { 
Value l_10339 = ({ const Value t5202 = sights9_10150; ({ const Value t5203[] = {Value(function(w363, "", 1, {seen2_10149, Value(reinterpret_cast<uint64_t>(x2_10332), 0), put__10152}, 2))}; invoke(t5202, NM(53), SITE(3293), t5203, uint32_t(1)); }); }); Value n4_10340 = ({ const Value t5204 = l_10339; ({ const Value t5205[] = {Value(function(w364, "", 1, {was_10151}, 2))}; invoke(t5204, NM(53), SITE(3294), t5205, uint32_t(1)); }); });
return (truthy(lengthOf(n4_10340, SITE(3295))) ? n4_10340 : l_10339);
}
// lights3 20753
Value f390(Value out10_10420, Value put7_10421, Box* seed2_10028) { Globals& G = *now_; 
Value L3_10422 = get(out10_10420, NM(191), SITE(3344)); Value gap3_10423 = get(get(out10_10420, NM(120), SITE(3345)), NM(73), SITE(3346));
{ Box* x_10424 = box(Value((500.0 + (num(gap3_10423) * (0.3 + (0.5 * num(({ const Value t5269[] = {seed2_10028->v, Value(981.0), get(out10_10420, NM(50), SITE(3347))}; call(G.hash_259, undefined, t5269, uint32_t(3)); })))))))); double k_10425 = 0.0;
for (bool t5268 = false;; t5268 = true) { if (t5268) { x_10424 = box(x_10424->v); (k_10425 = (k_10425 + 1.0));
 } if (!({ Value t5270 = x_10424->v; less(t5270, Value((num(L3_10422) - 500.0)), 0); })) break;
{
if (!truthy(({ const Value t5271 = get(out10_10420, NM(466), SITE(3348)); ({ const Value t5272[] = {Value(function(w391, "", 1, {Value(reinterpret_cast<uint64_t>(x_10424), 0)}, 2))}; invoke(t5271, NM(56), SITE(3349), t5272, uint32_t(1)); }); }))) {
{
double long5_10427 = (62.0 + (24.0 * num(({ const Value t5273[] = {seed2_10028->v, Value(982.0), get(out10_10420, NM(50), SITE(3350))}; call(G.hash_259, undefined, t5273, uint32_t(3)); })))); double v_10428 = (num(({ const Value t5274 = get(get(out10_10420, NM(120), SITE(3351)), NM(511), SITE(3352)); truthy(t5274) ? t5274 : Value(13.0); })) * 0.95);
(void)({ const Value t5275[] = {TX(230), x_10424->v, made(SHAPE(68), {Value(k_10425), Value(long5_10427), Value((0.52 + (0.12 * num(({ const Value t5276[] = {seed2_10028->v, Value(983.0), get(out10_10420, NM(50), SITE(3353)), Value(k_10425)}; call(G.hash_259, undefined, t5276, uint32_t(4)); }))))), Value(({ double t5278 = (num(x_10424->v) / v_10428); (t5278 + (6.0 * (num(({ const Value t5277[] = {seed2_10028->v, Value(984.0), get(out10_10420, NM(50), SITE(3354)), Value(k_10425)}; call(G.hash_259, undefined, t5277, uint32_t(4)); })) - 0.5))); }))})}; call(put7_10421, undefined, t5275, uint32_t(3)); });
}
}
(void)(x_10424->v = ({ Value t5280 = x_10424->v; add(t5280, Value((num(gap3_10423) * (0.7 + (0.6 * num(({ const Value t5279[] = {seed2_10028->v, Value(985.0), get(out10_10420, NM(50), SITE(3355)), Value(k_10425)}; call(G.hash_259, undefined, t5279, uint32_t(4)); }))))))); }));
}
} }
return undefined;
}
// nameOf2 20376
Value f423(Value t_10523) { Globals& G = *now_; 
return ({ const Value t5426 = element(G.SAME_430, t_10523); truthy(t5426) ? t5426 : t_10523; });
}
// function 21515
Value w510(const Call& c) { (void)c;     Value v_11012 = c[0]; 
return Value((num(v_11012) * 0.85));
}
// bottle 27719
Value w629(const Call& c) { Globals& G = *now_; (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value o_11921 = c.fn->held_()[3]; const Value t_11914 = c.fn->held_()[4]; const Value c2_11912 = c.fn->held_()[5]; const Value w_11913 = c.fn->held_()[6]; const Value time_11922 = c.fn->held_()[7]; const Value S37_11920 = c.fn->held_()[8]; const Value area5_11918 = c.fn->held_()[9];   
(void)({ double t8519 = (num(x_11923) - 0.03); double t8520 = (num(y_11924) - 0.04); f618(Value(t8519), Value(t8520), 0.07, 0.17, ({ const Value t8517[] = {({ const Value t8518 = get(o_11921, NM(170), SITE(5825)); truthy(t8518) ? t8518 : TX(441); })}; call(tint4_11915, undefined, t8517, uint32_t(1)); }), undefined, area5_11918); });
(void)({ double t8522 = (num(x_11923) - 0.01); Value t8523 = add(y_11924, Value(0.13)); f618(Value(t8522), t8523, 0.03, 0.05, ({ const Value t8521[] = {TX(442)}; call(tint4_11915, undefined, t8521, uint32_t(1)); }), Value(false), area5_11918); });
if ((equal(get(o_11921, NM(143), SITE(5826)), TX(443)) && less(t_11914, Value(0.6), 1))) {
{
(void)({ const Value t8525 = ({ const Value t8524[] = {TX(444)}; call(tint4_11915, undefined, t8524, uint32_t(1)); }); set(c2_11912, NM(178), t8525, SITE(5827)); t8525; });
(void)({ const Value t8527 = ({ const Value t8526[] = {Value(0.025), Value((0.9 * num(w_11913)))}; call(G.max2_1068, undefined, t8526, uint32_t(2)); }); set(c2_11912, NM(182), t8527, SITE(5828)); t8527; });
(void)({ const Value t8528 = c2_11912; invoke(t8528, NM(179), SITE(5829), nullptr, uint32_t(0)); });
{ double i_11952 = 0.0;
for (; (i_11952 < 7.0); (i_11952 = (i_11952 + 1.0))) {
{
Value u_11953 = f61(time_11922, 1.9, i_11952, Value(7.0), undefined); Value X_11954 = ({ Value t8531 = add(element(S37_11920, 0.0), Value(0.02)); add(t8531, Value((0.16 * num(({ const Value t8530[] = {Value((i_11952 * 2.4))}; call(G.sin2_1065, undefined, t8530, uint32_t(1)); }))))); }); double Y_11955 = ({ Value t8532 = add(element(S37_11920, 1.0), Value(0.34)); (num(t8532) - ((num(u_11953) * num(u_11953)) * 1.5)); });
(void)({ const Value t8533 = c2_11912; ({ const Value t8534[] = {X_11954, Value(Y_11955)}; invoke(t8533, NM(186), SITE(5830), t8534, uint32_t(2)); }); });
(void)({ const Value t8535 = c2_11912; ({ const Value t8536[] = {X_11954, Value((Y_11955 - 0.09))}; invoke(t8535, NM(185), SITE(5831), t8536, uint32_t(2)); }); });
}
} }
(void)({ const Value t8537 = c2_11912; invoke(t8537, NM(183), SITE(5832), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// broom 27799
Value w647(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value area5_11918 = c.fn->held_()[3]; const Value line8_11916 = c.fn->held_()[4]; const Value c2_11912 = c.fn->held_()[5]; const Value w_11913 = c.fn->held_()[6];   
(void)({ Value t8615 = listed({listed({Value((num(x_11923) - 0.06)), add(y_11924, Value(0.5))}), listed({add(x_11923, Value(0.16)), Value(0.06)})}); f619(t8615, 0.03, ({ const Value t8614[] = {TX(465)}; call(tint4_11915, undefined, t8614, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
(void)({ const Value t8616[] = {listed({listed({add(x_11923, Value(0.1)), Value(0.12)}), listed({add(x_11923, Value(0.2)), Value(0.12)}), listed({add(x_11923, Value(0.3)), Value(0.0)}), listed({add(x_11923, Value(0.06)), Value(0.0)})}), ({ const Value t8617[] = {TX(466)}; call(tint4_11915, undefined, t8617, uint32_t(1)); })}; call(area5_11918, undefined, t8616, uint32_t(2)); });
return undefined;
}
// sticks 27845
Value w661(const Call& c) { (void)c;   const Value L3_11911 = c.fn->held_()[0]; const Value x_11923 = c.fn->held_()[1]; const Value y_11924 = c.fn->held_()[2]; const Value tint4_11915 = c.fn->held_()[3]; const Value line8_11916 = c.fn->held_()[4]; const Value c2_11912 = c.fn->held_()[5]; const Value w_11913 = c.fn->held_()[6];   
const Value t8667 = listOf(L3_11911); Value a2_11962 = element(t8667, 0.0); Value b_11963 = element(t8667, 1.0);
(void)({ Value t8669 = listed({listed({Value((num(x_11923) - 0.02)), add(y_11924, Value(0.06))}), listed({add(x_11923, Value(0.1)), Value(0.02)})}); f619(t8669, 0.024, ({ const Value t8668[] = {TX(476)}; call(tint4_11915, undefined, t8668, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
(void)({ Value t8671 = listed({listed({Value((num(a2_11962) - 0.02)), add(b_11963, Value(0.06))}), listed({add(a2_11962, Value(0.08)), Value(0.02)})}); f619(t8671, 0.024, ({ const Value t8670[] = {TX(476)}; call(tint4_11915, undefined, t8670, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
return undefined;
}
// wing3 29587
Value f763(bool far7_12472, double L3_12429, double rise_12432, Value S110_12435, Value a2_12398, Value flare_12402, Value ph1_12433, Value ph2_12434, Value w_12382, Value b_12399, Value F6_12437, Value q2_12370, Value S210_12436, Value c2_12364, bool near13_12378, Value back5_12391, bool fine_12377, Value tipc_12392, double lw_12380, Value al_12420, Value line8_12381, Value o_12369) { Globals& G = *now_; 
double e_12473 = (far7_12472 ? (-0.46) : 0.36); double l1_12474 = (L3_12429 * 0.45); double l2_12475 = ((L3_12429 * 0.55) * rise_12432); Value W9_12476 = listed({Value(({ Value t11012 = ({ Value t11011 = element(S110_12435, 0.0); add(t11011, Value((num(({ const Value t11010[] = {Value((-0.08)), Value(0.02), Value(1.0)}; call(G.mix3_256, undefined, t11010, uint32_t(3)); })) * num(a2_12398)))); }); (num(t11012) - ((num(flare_12402) * 0.1) * L3_12429)); })), ({ Value t11016 = element(S110_12435, 1.0); add(t11016, Value((l1_12474 * num(({ Value t11015 = ({ const Value t11013[] = {ph1_12433}; call(G.sin3_1087, undefined, t11013, uint32_t(1)); }); add(t11015, Value((num(({ const Value t11014[] = {ph1_12433}; call(G.cos3_1088, undefined, t11014, uint32_t(1)); })) * e_12473))); }))))); })}); Value P1_12477 = listed({Value(({ Value t11017 = element(W9_12476, 0.0); (num(t11017) - (l2_12475 * ((0.42 + (0.3 * (1.0 - rise_12432))) - (num(flare_12402) * 0.1)))); })), ({ Value t11021 = element(W9_12476, 1.0); add(t11021, Value((l2_12475 * num(({ Value t11020 = ({ const Value t11018[] = {ph2_12434}; call(G.sin3_1087, undefined, t11018, uint32_t(1)); }); add(t11020, Value((num(({ const Value t11019[] = {ph2_12434}; call(G.cos3_1088, undefined, t11019, uint32_t(1)); })) * e_12473))); }))))); })});
Value G17_12478 = listed({({ const Value t11022[] = {element(S110_12435, 0.0), element(W9_12476, 0.0), w_12382}; call(G.mix3_256, undefined, t11022, uint32_t(3)); }), ({ const Value t11023[] = {Value(({ Value t11024 = element(S110_12435, 1.0); (num(t11024) - (num(b_12399) * 0.2)); })), element(W9_12476, 1.0), w_12382}; call(G.mix3_256, undefined, t11023, uint32_t(3)); })}); Value E2_12479 = listed({({ const Value t11025[] = {element(F6_12437, 0.0), element(P1_12477, 0.0), w_12382}; call(G.mix3_256, undefined, t11025, uint32_t(3)); }), ({ const Value t11026[] = {element(F6_12437, 1.0), element(P1_12477, 1.0), w_12382}; call(G.mix3_256, undefined, t11026, uint32_t(3)); })}); Value ch2_12480 = get(q2_12370, NM(868), SITE(7214)); Value t1_12481 = listed({({ const Value t11027[] = {element(S210_12436, 0.0), Value(({ Value t11028 = element(W9_12476, 0.0); (num(t11028) - (num(ch2_12480) * 0.95)); })), w_12382}; call(G.mix3_256, undefined, t11027, uint32_t(3)); }), ({ const Value t11029[] = {element(S210_12436, 1.0), Value(({ Value t11030 = element(W9_12476, 1.0); (num(t11030) - ((l1_12474 * 0.02) * num(w_12382))); })), w_12382}; call(G.mix3_256, undefined, t11029, uint32_t(3)); })}); Value t2_12482 = listed({({ const Value t11031[] = {element(F6_12437, 0.0), ({ const Value t11032[] = {Value(({ Value t11033 = element(W9_12476, 0.0); (num(t11033) - (num(ch2_12480) * 0.75)); })), Value(({ Value t11034 = element(P1_12477, 0.0); (num(t11034) - (num(ch2_12480) * 0.25)); })), Value(0.55)}; call(G.mix3_256, undefined, t11032, uint32_t(3)); }), w_12382}; call(G.mix3_256, undefined, t11031, uint32_t(3)); }), ({ const Value t11035[] = {add(element(F6_12437, 1.0), Value(0.01)), ({ const Value t11036[] = {element(W9_12476, 1.0), element(P1_12477, 1.0), Value(0.55)}; call(G.mix3_256, undefined, t11036, uint32_t(3)); }), w_12382}; call(G.mix3_256, undefined, t11035, uint32_t(3)); })}); Value root_12483 = listed({Value(({ Value t11037 = element(S210_12436, 0.0); (num(t11037) - ((num(ch2_12480) * 0.15) * num(w_12382))); })), element(S210_12436, 1.0)});
(void)({ const Value t11038 = c2_12364; invoke(t11038, NM(179), SITE(7215), nullptr, uint32_t(0)); });
(void)({ const Value t11039 = c2_12364; ({ Arr* t11040 = array(1); spread(t11040, S110_12435); const Value t11040r = invoke(t11039, NM(186), SITE(7216), t11040->a, uint32_t(t11040->n)); keep(t11040); t11040r; }); });
(void)({ const Value t11041[] = {c2_12364, ({ Value t11043 = ({ const Value t11042[] = {element(S110_12435, 0.0), element(G17_12478, 0.0), Value(0.5)}; call(G.mix3_256, undefined, t11042, uint32_t(3)); }); add(t11043, Value((0.06 * num(a2_12398)))); }), ({ const Value t11044[] = {element(S110_12435, 1.0), element(G17_12478, 1.0), Value(0.5)}; call(G.mix3_256, undefined, t11044, uint32_t(3)); }), G17_12478}; call(G.curveTo_1137, undefined, t11041, uint32_t(4)); });
(void)({ const Value t11045[] = {c2_12364, ({ Value t11047 = ({ const Value t11046[] = {element(G17_12478, 0.0), element(E2_12479, 0.0), Value(0.4)}; call(G.mix3_256, undefined, t11046, uint32_t(3)); }); add(t11047, Value(((num(ch2_12480) * 0.14) * num(w_12382)))); }), ({ const Value t11048[] = {element(G17_12478, 1.0), element(E2_12479, 1.0), Value(0.5)}; call(G.mix3_256, undefined, t11048, uint32_t(3)); }), E2_12479}; call(G.curveTo_1137, undefined, t11045, uint32_t(4)); });
if (truthy(({ const Value t11049 = get(q2_12370, NM(869), SITE(7217)); !truthy(t11049) ? t11049 : Value(near13_12378); }))) {
{
Value d_12485 = listed({Value(({ Value t11050 = element(E2_12479, 0.0); (num(t11050) - num(element(G17_12478, 0.0))); })), Value(({ Value t11051 = element(E2_12479, 1.0); (num(t11051) - num(element(G17_12478, 1.0))); }))});
{ double i_12486 = 1.0;
for (; (i_12486 <= 4.0); (i_12486 = (i_12486 + 1.0))) {
{
double s2_12487 = (1.0 - (i_12486 * 0.16));
(void)({ const Value t11053 = c2_12364; ({ const Value t11054[] = {Value(({ double t11058 = ({ Value t11056 = element(E2_12479, 0.0); (num(t11056) - (({ double t11055 = (num(element(d_12485, 0.0)) * 0.2); (t11055 * i_12486); }) * 0.55)); }); (t11058 - ({ double t11057 = (num(ch2_12480) * 0.1); (t11057 * i_12486); })); })), Value(({ Value t11060 = element(E2_12479, 1.0); (num(t11060) - (({ double t11059 = (num(element(d_12485, 1.0)) * 0.2); (t11059 * i_12486); }) * 0.6)); }))}; invoke(t11053, NM(185), SITE(7218), t11054, uint32_t(2)); }); });
(void)({ const Value t11061 = c2_12364; ({ const Value t11062[] = {Value(({ Value t11065 = ({ Value t11063 = element(G17_12478, 0.0); add(t11063, Value((num(element(d_12485, 0.0)) * (s2_12487 + 0.1)))); }); (num(t11065) - ({ double t11064 = (num(ch2_12480) * 0.2); (t11064 * (i_12486 + 0.3)); })); })), ({ Value t11066 = element(G17_12478, 1.0); add(t11066, Value((num(element(d_12485, 1.0)) * (s2_12487 + 0.06)))); })}; invoke(t11061, NM(185), SITE(7219), t11062, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t11067[] = {c2_12364, Value(({ Value t11069 = ({ const Value t11068[] = {element(E2_12479, 0.0), element(t2_12482, 0.0), Value(0.5)}; call(G.mix3_256, undefined, t11068, uint32_t(3)); }); (num(t11069) - (num(ch2_12480) * 0.1)); })), ({ const Value t11070[] = {element(E2_12479, 1.0), element(t2_12482, 1.0), Value(0.5)}; call(G.mix3_256, undefined, t11070, uint32_t(3)); }), t2_12482}; call(G.curveTo_1137, undefined, t11067, uint32_t(4)); });
(void)({ const Value t11071[] = {c2_12364, Value(({ Value t11073 = ({ const Value t11072[] = {element(t2_12482, 0.0), element(t1_12481, 0.0), Value(0.5)}; call(G.mix3_256, undefined, t11072, uint32_t(3)); }); (num(t11073) - (num(ch2_12480) * 0.12)); })), ({ const Value t11074[] = {element(t2_12482, 1.0), element(t1_12481, 1.0), Value(0.5)}; call(G.mix3_256, undefined, t11074, uint32_t(3)); }), t1_12481}; call(G.curveTo_1137, undefined, t11071, uint32_t(4)); });
(void)({ const Value t11075[] = {c2_12364, Value(({ Value t11077 = ({ const Value t11076[] = {element(t1_12481, 0.0), element(root_12483, 0.0), Value(0.5)}; call(G.mix3_256, undefined, t11076, uint32_t(3)); }); (num(t11077) - (num(ch2_12480) * 0.06)); })), ({ const Value t11078[] = {element(t1_12481, 1.0), element(root_12483, 1.0), Value(0.5)}; call(G.mix3_256, undefined, t11078, uint32_t(3)); }), root_12483}; call(G.curveTo_1137, undefined, t11075, uint32_t(4)); });
(void)({ const Value t11079 = c2_12364; invoke(t11079, NM(184), SITE(7220), nullptr, uint32_t(0)); });
Value col_12484 = (far7_12472 ? ({ const Value t11080[] = {back5_12391, TX(655), Value(0.28)}; call(G.blend3_1101, undefined, t11080, uint32_t(3)); }) : back5_12391);
(void)f761(2.0, fine_12377, al_12420, c2_12364, line8_12381, lw_12380);
(void)({ const Value t11081 = col_12484; set(c2_12364, NM(27), t11081, SITE(7221)); t11081; });
(void)({ const Value t11082 = c2_12364; invoke(t11082, NM(181), SITE(7222), nullptr, uint32_t(0)); });
if (fine_12377) {
{
(void)({ const Value t11083 = c2_12364; invoke(t11083, NM(35), SITE(7223), nullptr, uint32_t(0)); });
(void)({ const Value t11084 = c2_12364; invoke(t11084, NM(316), SITE(7224), nullptr, uint32_t(0)); });
Value g_12488 = ({ const Value t11085 = c2_12364; ({ const Value t11086[] = {element(G17_12478, 0.0), element(G17_12478, 1.0), element(E2_12479, 0.0), element(E2_12479, 1.0)}; invoke(t11085, NM(294), SITE(7225), t11086, uint32_t(4)); }); });
(void)({ const Value t11087 = g_12488; ({ const Value t11088[] = {Value(0.0), ({ const Value t11089[] = {tipc_12392, col_12484, Value(1.0)}; call(G.blend3_1101, undefined, t11089, uint32_t(3)); })}; invoke(t11087, NM(45), SITE(7226), t11088, uint32_t(2)); }); });
(void)({ const Value t11090 = g_12488; ({ const Value t11091[] = {Value(0.35), col_12484}; invoke(t11090, NM(45), SITE(7227), t11091, uint32_t(2)); }); });
(void)({ const Value t11092 = g_12488; ({ const Value t11093[] = {Value(0.62), (far7_12472 ? ({ const Value t11094[] = {tipc_12392, TX(655), Value(0.2)}; call(G.blend3_1101, undefined, t11094, uint32_t(3)); }) : tipc_12392)}; invoke(t11092, NM(45), SITE(7228), t11093, uint32_t(2)); }); });
(void)({ const Value t11095 = g_12488; ({ const Value t11096[] = {Value(1.0), (far7_12472 ? ({ const Value t11097[] = {tipc_12392, TX(655), Value(0.2)}; call(G.blend3_1101, undefined, t11097, uint32_t(3)); }) : tipc_12392)}; invoke(t11095, NM(45), SITE(7229), t11096, uint32_t(2)); }); });
if (less(w_12382, Value(0.3), 1)) {
{
(void)({ const Value t11098 = c2_12364; invoke(t11098, NM(179), SITE(7230), nullptr, uint32_t(0)); });
(void)({ const Value t11099 = c2_12364; ({ Arr* t11100 = array(1); spread(t11100, G17_12478); const Value t11100r = invoke(t11099, NM(186), SITE(7231), t11100->a, uint32_t(t11100->n)); keep(t11100); t11100r; }); });
(void)({ const Value t11101 = c2_12364; ({ const Value t11102[] = {add(({ Value t11104 = element(E2_12479, 0.0); add(t11104, Value((({ Value t11103 = element(E2_12479, 0.0); (num(t11103) - num(element(G17_12478, 0.0))); }) * 0.3))); }), ch2_12480), ({ Value t11106 = element(E2_12479, 1.0); add(t11106, Value((({ Value t11105 = element(E2_12479, 1.0); (num(t11105) - num(element(G17_12478, 1.0))); }) * 0.3))); })}; invoke(t11101, NM(185), SITE(7232), t11102, uint32_t(2)); }); });
(void)({ const Value t11107 = c2_12364; ({ const Value t11108[] = {Value(({ Value t11109 = element(E2_12479, 0.0); (num(t11109) - (num(ch2_12480) * 1.5)); })), element(E2_12479, 1.0)}; invoke(t11107, NM(185), SITE(7233), t11108, uint32_t(2)); }); });
(void)({ const Value t11110 = c2_12364; ({ const Value t11111[] = {Value(({ Value t11112 = element(G17_12478, 0.0); (num(t11112) - (num(ch2_12480) * 1.6)); })), element(G17_12478, 1.0)}; invoke(t11110, NM(185), SITE(7234), t11111, uint32_t(2)); }); });
(void)({ const Value t11113 = c2_12364; invoke(t11113, NM(184), SITE(7235), nullptr, uint32_t(0)); });
(void)({ const Value t11114 = g_12488; set(c2_12364, NM(27), t11114, SITE(7236)); t11114; });
(void)({ const Value t11115 = c2_12364; invoke(t11115, NM(181), SITE(7237), nullptr, uint32_t(0)); });
}
}
if ((near13_12378 && less(w_12382, Value(0.5), 1))) {
{
(void)({ const Value t11116 = TX(656); set(c2_12364, NM(178), t11116, SITE(7238)); t11116; });
(void)({ const double t11117 = (lw_12380 * 0.9); set(c2_12364, NM(182), Value(t11117), SITE(7239)); t11117; });
(void)({ const Value t11118 = c2_12364; invoke(t11118, NM(179), SITE(7240), nullptr, uint32_t(0)); });
{ double i_12489 = 1.0;
for (; (i_12489 < 6.0); (i_12489 = (i_12489 + 1.0))) {
{
double s2_12490 = (i_12489 / 6.0);
(void)({ const Value t11120 = c2_12364; ({ const Value t11121[] = {Value(({ Value t11123 = ({ const Value t11122[] = {element(G17_12478, 0.0), element(E2_12479, 0.0), Value(s2_12490)}; call(G.mix3_256, undefined, t11122, uint32_t(3)); }); (num(t11123) - (num(ch2_12480) * 0.2)); })), ({ const Value t11124[] = {element(G17_12478, 1.0), element(E2_12479, 1.0), Value(s2_12490)}; call(G.mix3_256, undefined, t11124, uint32_t(3)); })}; invoke(t11120, NM(186), SITE(7241), t11121, uint32_t(2)); }); });
(void)({ const Value t11125 = c2_12364; ({ const Value t11126[] = {Value(({ Value t11128 = ({ const Value t11127[] = {element(t1_12481, 0.0), element(E2_12479, 0.0), Value(s2_12490)}; call(G.mix3_256, undefined, t11127, uint32_t(3)); }); (num(t11128) - (num(ch2_12480) * 0.2)); })), ({ const Value t11129[] = {element(t1_12481, 1.0), element(E2_12479, 1.0), Value(s2_12490)}; call(G.mix3_256, undefined, t11129, uint32_t(3)); })}; invoke(t11125, NM(185), SITE(7242), t11126, uint32_t(2)); }); });
Value X_12491 = ({ const Value t11130[] = {element(S110_12435, 0.0), element(G17_12478, 0.0), Value(s2_12490)}; call(G.mix3_256, undefined, t11130, uint32_t(3)); }); Value Y_12492 = ({ const Value t11131[] = {element(S110_12435, 1.0), element(G17_12478, 1.0), Value(s2_12490)}; call(G.mix3_256, undefined, t11131, uint32_t(3)); });
(void)({ const Value t11132 = c2_12364; ({ const Value t11133[] = {Value((num(X_12491) - (num(ch2_12480) * 0.4))), Y_12492}; invoke(t11132, NM(186), SITE(7243), t11133, uint32_t(2)); }); });
(void)({ const Value t11134 = c2_12364; ({ const Value t11135[] = {Value((num(X_12491) - (num(ch2_12480) * 1.1))), Y_12492}; invoke(t11134, NM(185), SITE(7244), t11135, uint32_t(2)); }); });
}
} }
(void)({ const Value t11136 = c2_12364; invoke(t11136, NM(183), SITE(7245), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t11138 = ({ const Value t11137 = get(q2_12370, NM(867), SITE(7246)); !truthy(t11137) ? t11137 : Value(near13_12378); }); !truthy(t11138) ? t11138 : Value(less(w_12382, Value(0.5), 1)); }))) {
{
(void)({ const Value t11139 = c2_12364; invoke(t11139, NM(179), SITE(7247), nullptr, uint32_t(0)); });
(void)({ const Value t11140 = c2_12364; ({ const Value t11141[] = {({ const Value t11142[] = {element(G17_12478, 0.0), element(E2_12479, 0.0), Value(0.9)}; call(G.mix3_256, undefined, t11142, uint32_t(3)); }), ({ const Value t11143[] = {element(G17_12478, 1.0), element(E2_12479, 1.0), Value(0.9)}; call(G.mix3_256, undefined, t11143, uint32_t(3)); }), Value(0.02), Value(0.0), Value(G.TAU16_1086)}; invoke(t11140, NM(195), SITE(7248), t11141, uint32_t(5)); }); });
(void)({ const Value t11144 = f758(TX(657), o_12369); set(c2_12364, NM(27), t11144, SITE(7249)); t11144; });
(void)({ const Value t11145 = c2_12364; invoke(t11145, NM(181), SITE(7250), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11146 = c2_12364; invoke(t11146, NM(40), SITE(7251), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// wear3 31612
Value f823(Value id_13043, Value o_13044) { Globals& G = *now_; if (missing(o_13044)) o_13044 = Value(object()); 
bool kid3_13045 = less(({ const Value t12754 = get(o_13044, NM(163), SITE(8245)); truthy(t12754) ? t12754 : Value(1.0); }), Value(0.8), 0); double cut3_13046 = std::floor((num(({ const Value t12755[] = {id_13043, Value(8101.0)}; call(G.hash_259, undefined, t12755, uint32_t(2)); })) * 6.0)); Value top3_13047 = (equal(get(o_13044, NM(57), SITE(8247)), TX(727)) ? TX(726) : ({ const Value t12757 = get(o_13044, NM(13), SITE(8246)); truthy(t12757) ? t12757 : ({ const Value t12756[] = {(kid3_13045 ? G.KIDS_1251 : G.TOPS_1249), id_13043, Value(8102.0)}; call(G.q_1254, undefined, t12756, uint32_t(3)); }); })); Value legs_13048 = ((kid3_13045 && less(({ const Value t12759[] = {id_13043, Value(8103.0)}; call(G.hash_259, undefined, t12759, uint32_t(2)); }), Value(0.5), 0)) ? top3_13047 : ((cut3_13046 == 0.0) ? top3_13047 : ({ const Value t12758[] = {G.LEGS4_1250, id_13043, Value(8104.0)}; call(G.q_1254, undefined, t12758, uint32_t(3)); })));
return made(SHAPE(106), {top3_13047, legs_13048, ({ const Value t12760[] = {G.BOOTS_1252, id_13043, Value(8105.0)}; call(G.q_1254, undefined, t12760, uint32_t(3)); }), ({ const Value t12761[] = {G.PACKS_1253, id_13043, Value(8106.0)}; call(G.q_1254, undefined, t12761, uint32_t(3)); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ const Value t12762 = get(o_13044, NM(699), SITE(8248)); truthy(t12762) ? t12762 : ((cut3_13046 == 1.0) ? TX(728) : Value(0.0)); }), ({ const Value t12763 = get(o_13044, NM(701), SITE(8249)); truthy(t12763) ? t12763 : Value(0.0); }), get(o_13044, NM(167), SITE(8250)), Value((truthy(({ const Value t12766 = get(o_13044, NM(84), SITE(8251)); !truthy(t12766) ? t12766 : Value(less(({ const Value t12765[] = {id_13043, Value(8107.0)}; call(G.hash_259, undefined, t12765, uint32_t(2)); }), Value(0.38), 0)); })) ? (0.5 + (0.22 * num(({ const Value t12764[] = {id_13043, Value(8108.0)}; call(G.hash_259, undefined, t12764, uint32_t(2)); })))) : 0.0)), ({ const Value t12767[] = {(kid3_13045 ? G.KIDS_1251 : G.TOPS_1249), id_13043, Value(8109.0)}; call(G.q_1254, undefined, t12767, uint32_t(3)); }), Value(0.0), Value(0.0), ({ const Value t12769 = ({ const Value t12768 = get(o_13044, NM(173), SITE(8252)); truthy(t12768) ? t12768 : get(o_13044, NM(577), SITE(8253)); }); truthy(t12769) ? t12769 : Value(0.0); }), ({ const Value t12770 = get(o_13044, NM(95), SITE(8254)); truthy(t12770) ? t12770 : Value(0.0); }), made(SHAPE(107), {(less(({ const Value t12772[] = {id_13043, Value(8110.0)}; call(G.hash_259, undefined, t12772, uint32_t(2)); }), Value(0.5), 0) ? legs_13048 : ({ const Value t12771[] = {G.BOOTS_1252, id_13043, Value(8111.0)}; call(G.q_1254, undefined, t12771, uint32_t(3)); })), (((cut3_13046 == 2.0) || kid3_13045) ? ({ const Value t12773[] = {listed({TX(729), TX(730), TX(459), TX(731)}), id_13043, Value(8112.0)}; call(G.q_1254, undefined, t12773, uint32_t(3)); }) : Value(0.0)), ((cut3_13046 == 3.0) ? ({ const Value t12774[] = {G.TOPS_1249, id_13043, Value(8113.0)}; call(G.q_1254, undefined, t12774, uint32_t(3)); }) : Value(0.0)), Value((((cut3_13046 == 1.0) || (cut3_13046 == 4.0)) || (cut3_13046 == 5.0))), Value((cut3_13046 == 4.0))})});
}
// layout 31661
Value f824(Value R4_13049, Value seed2_13050) { Globals& G = *now_; if (missing(seed2_13050)) seed2_13050 = Value(1.0); 
if (truthy(get(R4_13049, NM(473), SITE(8255)))) {
return get(R4_13049, NM(473), SITE(8256));
}
const Value t12775 = listOf(get(R4_13049, NM(899), SITE(8257))); Value dx_13051 = element(t12775, 0.0); Value dw_13052 = element(t12775, 1.0); Value D10_13053 = add(dx_13051, Value((num(dw_13052) / 2.0))); Value L3_13055 = f825((-1.0), R4_13049, D10_13053); Value Q5_13056 = f825(1.0, R4_13049, D10_13053); bool big3_13057 = less(({ const Value t12776[] = {L3_13055, Q5_13056}; call(G.max6_1262, undefined, t12776, uint32_t(2)); }), Value(8.5), 1); Value s2_13058 = ({ const Value t12778 = get(R4_13049, NM(114), SITE(8258)); truthy(t12778) ? t12778 : Value((big3_13057 ? (less(L3_13055, Q5_13056, 1) ? (-1.0) : 1.0) : (less(({ const Value t12777[] = {seed2_13050, Value(5.0)}; call(G.hash2_1271, undefined, t12777, uint32_t(2)); }), Value(0.5), 0) ? (-1.0) : 1.0))); }); double o_13059 = (-num(s2_13058)); Value own9_13060 = (less(s2_13058, Value(0.0), 0) ? L3_13055 : Q5_13056); Value other2_13061 = (less(s2_13058, Value(0.0), 0) ? Q5_13056 : L3_13055);
Value p_13062 = made(SHAPE(108), {D10_13053, s2_13058, add(D10_13053, Value((num(s2_13058) * num(({ const Value t12779[] = {Value((num(own9_13060) - 1.7)), Value((big3_13057 ? 3.3 : 2.9))}; call(G.min6_1261, undefined, t12779, uint32_t(2)); })))))});
(void)({ const double t12781 = ({ Value t12780 = get(p_13062, NM(566), SITE(8259)); (num(t12780) - (num(s2_13058) * 0.95)); }); set(p_13062, NM(901), Value(t12781), SITE(8260)); t12781; });
(void)({ const Value t12783 = ({ Value t12782 = get(p_13062, NM(566), SITE(8261)); add(t12782, Value((num(s2_13058) * 0.92))); }); set(p_13062, NM(902), t12783, SITE(8262)); t12783; });
Value G17_13063 = (big3_13057 ? listed({({ Value t12784 = get(p_13062, NM(566), SITE(8263)); add(t12784, Value((num(s2_13058) * 2.6))); }), ({ Value t12788 = get(p_13062, NM(566), SITE(8264)); add(t12788, Value((num(s2_13058) * num(({ const Value t12785[] = {Value(({ double t12787 = (num(own9_13060) - 1.2); (t12787 - num(({ const Value t12786[] = {Value((num(get(p_13062, NM(566), SITE(8265))) - num(D10_13053)))}; call(G.abs5_1263, undefined, t12786, uint32_t(1)); }))); })), Value(7.0)}; call(G.min6_1261, undefined, t12785, uint32_t(2)); }))))); })}) : (less(other2_13061, Value(5.0), 1) ? listed({add(D10_13053, Value((o_13059 * 1.5))), add(D10_13053, Value((o_13059 * (num(other2_13061) - 2.2))))}) : null));
(void)({ const Value t12794 = (truthy(({ const Value t12793 = G17_13063; !truthy(t12793) ? t12793 : Value(less(({ const Value t12791[] = {Value(({ Value t12792 = element(G17_13063, 1.0); (num(t12792) - num(element(G17_13063, 0.0))); }))}; call(G.abs5_1263, undefined, t12791, uint32_t(1)); }), Value(1.0), 1)); })) ? listed({({ Arr* t12789 = array(1); spread(t12789, G17_13063); const Value t12789r = call(G.min6_1261, undefined, t12789->a, uint32_t(t12789->n)); keep(t12789); t12789r; }), ({ Arr* t12790 = array(1); spread(t12790, G17_13063); const Value t12790r = call(G.max6_1262, undefined, t12790->a, uint32_t(t12790->n)); keep(t12790); t12790r; })}) : null); set(p_13062, NM(451), t12794, SITE(8266)); t12794; });
(void)({ const Value t12795 = (less(other2_13061, Value(2.6), 1) ? add(D10_13053, Value((o_13059 * (num(other2_13061) - 1.15)))) : null); set(p_13062, NM(561), t12795, SITE(8267)); t12795; });
(void)({ const Value t12796 = Value(array()); set(p_13062, NM(903), t12796, SITE(8268)); t12796; });
Value x_13064 = add(get(R4_13049, NM(125), SITE(8269)), Value(0.15)); double n3_13065 = 0.0;

while (({ Value t12797 = x_13064; less(t12797, Value((num(get(R4_13049, NM(126), SITE(8270))) - 0.8)), 0); })) {
{
Value w_13075 = ({ const Value t12798[] = {Value(({ double t12799 = (num(get(R4_13049, NM(126), SITE(8271))) - 0.1); (t12799 - num(x_13064)); })), Value((1.25 + (0.3 * num(({ const Value t12800[] = {seed2_13050, Value(11.0), Value(n3_13065)}; call(G.hash2_1271, undefined, t12800, uint32_t(3)); })))))}; call(G.min6_1261, undefined, t12798, uint32_t(2)); }); Value m3_13076 = ({ Value t12801 = x_13064; add(t12801, Value((num(w_13075) / 2.0))); }); Value k_13077 = (f826(m3_13076, 1.1, p_13062) ? TX(732) : (less(({ const Value t12804[] = {seed2_13050, Value(12.0), Value(n3_13065)}; call(G.hash2_1271, undefined, t12804, uint32_t(3)); }), Value(0.26), 0) ? TX(249) : (less(({ const Value t12803[] = {seed2_13050, Value(13.0), Value(n3_13065)}; call(G.hash2_1271, undefined, t12803, uint32_t(3)); }), Value(0.16), 0) ? TX(733) : (less(({ const Value t12802[] = {seed2_13050, Value(14.0), Value(n3_13065)}; call(G.hash2_1271, undefined, t12802, uint32_t(3)); }), Value(0.14), 0) ? TX(734) : TX(182)))));
(void)({ const Value t12805 = get(p_13062, NM(903), SITE(8272)); ({ const Value t12806[] = {made(SHAPE(109), {x_13064, w_13075, k_13077, Value(n3_13065)})}; invoke(t12805, NM(2), SITE(8273), t12806, uint32_t(1)); }); });
(void)(x_13064 = ({ Value t12807 = x_13064; add(t12807, add(w_13075, Value(0.04))); }));
(n3_13065 = (n3_13065 + 1.0));
}
}
Value free4_13067 = ({ const Value t12808 = get(p_13062, NM(903), SITE(8274)); ({ const Value t12809[] = {Value(function(w827, "", 1, {}, 2))}; invoke(t12808, NM(53), SITE(8275), t12809, uint32_t(1)); }); }); Value far7_13068 = ({ const Value t12810 = free4_13067; ({ const Value t12811[] = {Value(function(w828, "", 2, {D10_13053}, 2)), null}; invoke(t12810, NM(469), SITE(8276), t12811, uint32_t(2)); }); });
if (truthy(({ const Value t12812 = far7_13068; !truthy(t12812) ? t12812 : Value(less(lengthOf(free4_13067, SITE(8277)), Value(3.0), 1)); }))) {
(void)({ const Value t12813 = TX(735); set(far7_13068, NM(163), t12813, SITE(8278)); t12813; });
}
{
double one9_13081 = 0.0;
for (Walk t12814(get(p_13062, NM(903), SITE(8279))); t12814.next();) { Value u_13082 = t12814.now();
if (truthy(({ const bool t12816 = equal(get(u_13082, NM(163), SITE(8280)), TX(733)); !t12816 ? Value(t12816) : Value(({ const double t12815 = one9_13081; one9_13081 = (t12815 + 1.0); t12815; })); }))) {
(void)({ const Value t12817 = TX(182); set(u_13082, NM(163), t12817, SITE(8281)); t12817; });
}
}
}
for (Walk t12818(listed({TX(249), TX(733)})); t12818.next();) { Value k_13083 = t12818.now();
if ((less(lengthOf(free4_13067, SITE(8282)), Value(4.0), 1) && !truthy(({ const Value t12819 = free4_13067; ({ const Value t12820[] = {Value(function(w829, "", 1, {k_13083}, 2))}; invoke(t12819, NM(56), SITE(8283), t12820, uint32_t(1)); }); })))) {
{
Value u_13085 = ({ const Value t12821 = free4_13067; ({ const Value t12822[] = {Value(function(w830, "", 1, {}, 2))}; invoke(t12821, NM(380), SITE(8284), t12822, uint32_t(1)); }); });
if (truthy(u_13085)) {
(void)({ const Value t12823 = k_13083; set(u_13085, NM(163), t12823, SITE(8285)); t12823; });
}
}
}
}
(void)({ const Value t12825 = (truthy(far7_13068) ? ({ Value t12824 = get(far7_13068, NM(7), SITE(8286)); add(t12824, Value((num(get(far7_13068, NM(4), SITE(8287))) / 2.0))); }) : get(p_13062, NM(902), SITE(8288))); set(p_13062, NM(109), t12825, SITE(8289)); t12825; });
return ({ const Value t12826 = p_13062; set(R4_13049, NM(473), t12826, SITE(8290)); t12826; });
}
// function 31990
Value w843(const Call& c) { (void)c;      
return Value(array());
}
// run9 32762
Value f882(Value z_13412, double al_13413, double w_13414, Value c2_13382, double n3_13396, Value XS_13395, Value PX_13387, Value PY_13388, Value world_13383, Value css12_13384, Value mark2_13401) { 
(void)({ const Value t13684 = c2_13382; invoke(t13684, NM(179), SITE(8837), nullptr, uint32_t(0)); });
{ double q2_13415 = 0.0;
for (; (q2_13415 <= n3_13396); (q2_13415 = (q2_13415 + 1.0))) {
{
Value X_13416 = element(XS_13395, q2_13415); Value Z6_13417 = ({ const Value t13686[] = {X_13416}; call(z_13412, undefined, t13686, uint32_t(1)); });
(void)({ const Value t13687 = c2_13382; const Value t13688 = element(t13687, (truthy(q2_13415) ? TX(116) : TX(117))); ({ const Value t13689[] = {({ const Value t13690[] = {X_13416, Z6_13417}; call(PX_13387, undefined, t13690, uint32_t(2)); }), ({ const Value t13691[] = {({ const Value t13692 = world_13383; ({ const Value t13693[] = {X_13416}; invoke(t13692, NM(42), SITE(8838), t13693, uint32_t(1)); }); }), Z6_13417}; call(PY_13388, undefined, t13691, uint32_t(2)); })}; call(t13688, t13687, t13689, uint32_t(2)); }); });
}
} }
(void)({ const Value t13695 = ({ const Value t13694[] = {mark2_13401, Value(al_13413)}; call(css12_13384, undefined, t13694, uint32_t(2)); }); set(c2_13382, NM(178), t13695, SITE(8839)); t13695; });
(void)({ const double t13696 = w_13414; set(c2_13382, NM(182), Value(t13696), SITE(8840)); t13696; });
(void)({ const Value t13697 = c2_13382; invoke(t13697, NM(183), SITE(8841), nullptr, uint32_t(0)); });
return undefined;
}
// function 34101
static Sleeper g980(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13920 = c[0]; 
Value o_13921 = ({ const Value t14941 = S37_13920; ({ const Value t14942[] = {({ const Value t14943 = S37_13920; ({ const Value t14944[] = {TX(40), TX(766), TX(815)}; invoke(t14943, NM(959), SITE(9550), t14944, uint32_t(3)); }); }), ({ const Value t14945 = S37_13920; ({ const Value t14946[] = {TX(13), TX(9)}; invoke(t14945, NM(959), SITE(9551), t14946, uint32_t(2)); }); })}; invoke(t14941, NM(960), SITE(9552), t14942, uint32_t(2)); }); }); Value g_13922 = ({ const Value t14947 = S37_13920; ({ const Value t14948[] = {TX(789), o_13921, made(SHAPE(209), {TX(1029)})}; invoke(t14947, NM(961), SITE(9553), t14948, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14949 = o_13921; ({ const Value t14950[] = {get(S37_13920, NM(7), SITE(9554)), get(S37_13920, NM(138), SITE(9555)), made(SHAPE(208), {Value(0.9)})}; invoke(t14949, NM(958), SITE(9556), t14950, uint32_t(3)); }); })});
(void)({ const Value t14951 = S37_13920; ({ const Value t14952[] = {TX(789), Value((-16.0)), g_13922}; invoke(t14951, NM(943), SITE(9557), t14952, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14953[] = {S37_13920, g_13922, Value(3.0)}; call(G.sniff_6531, undefined, t14953, uint32_t(3)); })});
(void)({ const bool t14954 = true; set(g_13922, NM(963), Value(t14954), SITE(9558)); t14954; });
Value b_13923 = ({ const Value t14955 = S37_13920; ({ const Value t14956[] = {TX(778), TX(9)}; invoke(t14955, NM(960), SITE(9559), t14956, uint32_t(2)); }); });
(void)({ const Value t14957 = TX(786); set(b_13923, NM(58), t14957, SITE(9560)); t14957; });
(void)(co_await Each{({ const Value t14958 = b_13923; ({ const Value t14959[] = {add(get(S37_13920, NM(7), SITE(9561)), Value(1.6)), get(S37_13920, NM(138), SITE(9562))}; invoke(t14958, NM(958), SITE(9563), t14959, uint32_t(2)); }); })});
(void)({ const Value t14960 = TX(1030); set(b_13923, NM(143), t14960, SITE(9564)); t14960; });
(void)(co_await Each{({ const Value t14961 = g_13922; ({ const Value t14962[] = {Value((num(get(b_13923, NM(7), SITE(9565))) - 0.5)), Value((num(get(S37_13920, NM(138), SITE(9566))) - 0.05)), made(SHAPE(208), {Value(0.8)})}; invoke(t14961, NM(958), SITE(9567), t14962, uint32_t(3)); }); })});
(void)({ const double t14963 = 1.0; set(g_13922, NM(144), Value(t14963), SITE(9568)); t14963; });
(void)({ const double t14964 = 0.3; set(g_13922, NM(804), Value(t14964), SITE(9569)); t14964; });
(void)(co_await Each{({ const Value t14965 = S37_13920; ({ const Value t14966[] = {Value(1.5)}; invoke(t14965, NM(894), SITE(9570), t14966, uint32_t(1)); }); })});
(void)({ const Value t14967 = ({ 0.0; undefined; }); set(b_13923, NM(58), t14967, SITE(9571)); t14967; });
(void)(co_await Each{({ const Value t14968 = b_13923; ({ const Value t14969[] = {TX(1031), Value(2.0)}; invoke(t14968, NM(962), SITE(9572), t14969, uint32_t(2)); }); })});
(void)({ const double t14970 = 1.0; set(g_13922, NM(804), Value(t14970), SITE(9573)); t14970; });
(void)({ const Value t14971 = S37_13920; ({ const Value t14972[] = {TX(789), Value((-18.0)), g_13922}; invoke(t14971, NM(943), SITE(9574), t14972, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14973 = S37_13920; ({ const Value t14974[] = {({ const Value t14975 = o_13921; ({ const Value t14976[] = {TX(1032), Value(3.0), made(SHAPE(210), {Value(1.0)})}; invoke(t14975, NM(962), SITE(9575), t14976, uint32_t(3)); }); }), ({ const Value t14977 = b_13923; ({ const Value t14978[] = {TX(1028), Value(3.0)}; invoke(t14977, NM(962), SITE(9576), t14978, uint32_t(2)); }); })}; invoke(t14973, NM(299), SITE(9577), t14974, uint32_t(2)); }); })});
(void)({ const double t14979 = 0.0; set(g_13922, NM(804), Value(t14979), SITE(9578)); t14979; });
(void)({ const bool t14980 = false; set(g_13922, NM(963), Value(t14980), SITE(9579)); t14980; });
(void)(co_await Each{({ const Value t14981[] = {S37_13920, g_13922}; call(G.pee_6532, undefined, t14981, uint32_t(2)); })});
(void)({ const Value t14982 = S37_13920; ({ const Value t14983[] = {({ const Value t14984 = b_13923; ({ const Value t14985[] = {Value(1.0)}; invoke(t14984, NM(964), SITE(9580), t14985, uint32_t(1)); }); })}; invoke(t14982, NM(342), SITE(9581), t14983, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14986 = o_13921; ({ const Value t14987[] = {Value((-1.0))}; invoke(t14986, NM(964), SITE(9582), t14987, uint32_t(1)); }); })});
co_return undefined;
}
Value w980(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g980(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34510
Value w1057(const Call& c) { (void)c;   const Value S37_14071 = c.fn->held_()[0];  Value b_14077 = c[0]; 
return ({ const Value t15869 = b_14077; ({ const Value t15870[] = {({ const Value t15871 = S37_14071; ({ const Value t15872[] = {TX(885), TX(1078), TX(714)}; invoke(t15871, NM(959), SITE(10162), t15872, uint32_t(3)); }); }), Value(7.0), made(SHAPE(119), {({ 0.0; undefined; })})}; invoke(t15869, NM(962), SITE(10163), t15870, uint32_t(3)); }); });
}
// function 34654
Value w1075(const Call& c) { (void)c;     Value q2_14117 = c[0]; 
return Value(({ const bool t16138 = true; set(q2_14117, NM(968), Value(t16138), SITE(10359)); t16138; }));
}
// function 34801
Value w1100(const Call& c) { (void)c;   const Value s2_14168 = c.fn->held_()[0]; const Value S37_14163 = c.fn->held_()[1];  Value a2_14169 = c[0]; 
return (equal(a2_14169, s2_14168) ? ({ const Value t16460 = a2_14169; ({ const Value t16461[] = {TX(831), Value(8.0), made(SHAPE(119), {TX(1098)})}; invoke(t16460, NM(962), SITE(10594), t16461, uint32_t(3)); }); }) : ({ const Value t16462 = a2_14169; ({ const Value t16463[] = {({ const Value t16464 = S37_14163; ({ const Value t16465[] = {TX(1078), TX(1077), TX(826), TX(1031)}; invoke(t16464, NM(959), SITE(10595), t16465, uint32_t(4)); }); }), Value(8.0)}; invoke(t16462, NM(962), SITE(10596), t16463, uint32_t(2)); }); }));
}
// n 35001
Value w1135(const Call& c) { (void)c;     Value S37_14242 = c[0]; 
return ({ const Value t16892 = S37_14242; ({ const Value t16893[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t16892, NM(959), SITE(10905), t16893, uint32_t(3)); }); });
}
// function 35468
static Sleeper g1208(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14397 = c[0]; 
Value a2_14398 = ({ const Value t17989 = S37_14397; ({ const Value t17990[] = {TX(812), TX(13)}; invoke(t17989, NM(960), SITE(11591), t17990, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17991 = a2_14398; ({ const Value t17992[] = {get(S37_14397, NM(7), SITE(11592)), get(S37_14397, NM(138), SITE(11593))}; invoke(t17991, NM(958), SITE(11594), t17992, uint32_t(2)); }); })});
(void)({ const Value t17993 = S37_14397; ({ const Value t17994[] = {({ const Value t17995 = a2_14398; ({ const Value t17996[] = {TX(1077), Value(26.0)}; invoke(t17995, NM(962), SITE(11595), t17996, uint32_t(2)); }); })}; invoke(t17993, NM(342), SITE(11596), t17994, uint32_t(1)); }); });
Value l_14399 = Value(array());
{ double i_14400 = 0.0;
for (; (i_14400 < 5.0); (i_14400 = (i_14400 + 1.0))) {
{
Value b_14401 = ({ const Value t17998 = S37_14397; ({ const Value t17999[] = {TX(778), ({ const Value t18000 = S37_14397; ({ const Value t18001[] = {TX(13), TX(9)}; invoke(t18000, NM(959), SITE(11597), t18001, uint32_t(2)); }); })}; invoke(t17998, NM(960), SITE(11598), t17999, uint32_t(2)); }); });
(void)({ const Value t18002 = l_14399; ({ const Value t18003[] = {b_14401}; invoke(t18002, NM(2), SITE(11599), t18003, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18004 = b_14401; ({ const Value t18005[] = {({ Value t18007 = get(S37_14397, NM(7), SITE(11600)); add(t18007, Value(({ double t18006 = (truthy(double(i32(i_14400) & i32(1.0))) ? 1.0 : (-1.0)); (t18006 * (0.9 + (double(i32(i_14400) >> (u32(1.0) & 31)) * 0.85))); }))); }), get(S37_14397, NM(138), SITE(11601))}; invoke(t18004, NM(958), SITE(11602), t18005, uint32_t(2)); }); })});
(void)({ const double t18008 = 1.0; set(b_14401, NM(144), Value(t18008), SITE(11603)); t18008; });
(void)({ const Value t18009 = S37_14397; ({ const Value t18010[] = {({ const Value t18011 = b_14401; ({ const Value t18012[] = {TX(1077), Value((26.0 - (i_14400 * 3.0)))}; invoke(t18011, NM(962), SITE(11604), t18012, uint32_t(2)); }); })}; invoke(t18009, NM(342), SITE(11605), t18010, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t18013 = S37_14397; ({ const Value t18014[] = {Value(4.0)}; invoke(t18013, NM(894), SITE(11606), t18014, uint32_t(1)); }); })});
for (Walk t18015(listed({TX(1079), TX(1078), TX(884)})); t18015.next();) { Value p_14402 = t18015.now();
(void)(co_await Each{({ const Value t18016 = S37_14397; ({ Arr* t18017 = array(1); spread(t18017, ({ const Value t18018 = l_14399; ({ const Value t18019[] = {Value(function(w1209, "", 1, {p_14402}, 2))}; invoke(t18018, NM(16), SITE(11607), t18019, uint32_t(1)); }); })); const Value t18017r = invoke(t18016, NM(299), SITE(11608), t18017->a, uint32_t(t18017->n)); keep(t18017); t18017r; }); })});
}
(void)({ const Value t18020 = S37_14397; ({ const Value t18021[] = {TX(885), Value((-14.0)), a2_14398}; invoke(t18020, NM(943), SITE(11609), t18021, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18022 = S37_14397; ({ Arr* t18023 = array(2); t18023->push(({ const Value t18024 = a2_14398; ({ const Value t18025[] = {TX(1013), Value(2.0)}; invoke(t18024, NM(962), SITE(11610), t18025, uint32_t(2)); }); })); spread(t18023, ({ const Value t18026 = l_14399; ({ const Value t18027[] = {Value(function(w1210, "", 1, {}, 2))}; invoke(t18026, NM(16), SITE(11611), t18027, uint32_t(1)); }); })); const Value t18023r = invoke(t18022, NM(299), SITE(11612), t18023->a, uint32_t(t18023->n)); keep(t18023); t18023r; }); })});
(void)(co_await Each{({ const Value t18028 = S37_14397; ({ Arr* t18029 = array(2); t18029->push(({ const Value t18030 = a2_14398; ({ const Value t18031[] = {Value(1.0)}; invoke(t18030, NM(964), SITE(11613), t18031, uint32_t(1)); }); })); spread(t18029, ({ const Value t18032 = l_14399; ({ const Value t18033[] = {Value(function(w1211, "", 1, {}, 2))}; invoke(t18032, NM(16), SITE(11614), t18033, uint32_t(1)); }); })); const Value t18029r = invoke(t18028, NM(299), SITE(11615), t18029->a, uint32_t(t18029->n)); keep(t18029); t18029r; }); })});
co_return undefined;
}
Value w1208(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1208(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35694
static Sleeper g1232(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14454 = c.fn->held_()[0]; const Value l_14457 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18483 = S37_14454; ({ const Value t18484[] = {Value(1.4)}; invoke(t18483, NM(894), SITE(11944), t18484, uint32_t(1)); }); })});
(void)({ const Value t18485 = l_14457; ({ const Value t18486[] = {Value(function(w1233, "", 1, {}, 2))}; invoke(t18485, NM(21), SITE(11945), t18486, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18487 = S37_14454; ({ Arr* t18488 = array(1); spread(t18488, ({ const Value t18489 = l_14457; ({ const Value t18490[] = {Value(function(w1234, "", 1, {S37_14454}, 2))}; invoke(t18489, NM(16), SITE(11946), t18490, uint32_t(1)); }); })); const Value t18488r = invoke(t18487, NM(299), SITE(11947), t18488->a, uint32_t(t18488->n)); keep(t18488); t18488r; }); })});
(void)({ const Value t18491 = l_14457; ({ const Value t18492[] = {Value(function(w1235, "", 1, {}, 2))}; invoke(t18491, NM(21), SITE(11948), t18492, uint32_t(1)); }); });
co_return undefined;
}
Value w1232(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1232(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36286
Value w1294(const Call& c) { (void)c;   const Value S37_14589 = c.fn->held_()[0];  Value a2_14595 = c[0]; Value i_14596 = c[1]; 
return ({ const Value t19741 = a2_14595; ({ const Value t19742[] = {({ Value t19743 = add(get(S37_14589, NM(7), SITE(12831)), Value(3.4)); add(t19743, Value((num(i_14596) * 0.8))); }), get(S37_14589, NM(138), SITE(12832))}; invoke(t19741, NM(958), SITE(12833), t19742, uint32_t(2)); }); });
}
// function 36940
Value w1378(const Call& c) { (void)c;   const Value b_14796 = c.fn->held_()[0];  Value a2_14806 = c[0]; Value i_14807 = c[1]; 
(void)({ Value t21000 = element(b_14796, i_14807); ({ const Value t20999 = ({ Value t20998 = get(a2_14806, NM(7), SITE(13621)); add(t20998, Value((num(get(a2_14806, NM(144), SITE(13622))) * 0.5))); }); set(t21000, NM(7), t20999, SITE(13623)); t20999; }); });
(void)({ Value t21002 = element(b_14796, i_14807); ({ const Value t21001 = get(a2_14806, NM(144), SITE(13624)); set(t21002, NM(144), t21001, SITE(13625)); t21001; }); });
return undefined;
}
// R4 37252
Value f1409(Value id_14916, double r_14917, Value o_14918, Value f3_14919, Value P15_14908) { 
return f1408(id_14916, r_14917, ({ Obj* t21625 = object(2); t21625->put(NM(54), TX(42)); copyInto(t21625, o_14918); Value{t21625}; }), f3_14919, P15_14908);
}
// function 39352
Value w1528(const Call& c) { (void)c;     Value a2_15287 = c[0]; 
return ({ const Value t23979 = a2_15287; ({ const Value t23980[] = {Value(1.0)}; invoke(t23979, NM(964), SITE(15574), t23980, uint32_t(1)); }); });
}
// function 43875
Value w1635(const Call& c) { (void)c;     Value f3_16058 = c[0]; 
return Value(equal(get(f3_16058, NM(57), SITE(17036)), TX(1454)));
}
// spline 46947
Value f1659(Value p_16293, Value q2_16294, Value ring7_16295) { Globals& G = *now_; 
double n3_16296 = (num(lengthOf(q2_16294, SITE(17314))) - 1.0); Value h4_16297 = Value(array());
{ double i_16298 = 0.0;
for (; (i_16298 < n3_16296); (i_16298 = (i_16298 + 1.0))) {
(void)({ const Value t26310 = h4_16297; ({ const Value t26311[] = {Value(({ const double t26315 = Jpow(({ double t26314 = ({ Value t26312 = get(element(q2_16294, (i_16298 + 1.0)), NM(7), SITE(17315)); (num(t26312) - num(get(element(q2_16294, i_16298), NM(7), SITE(17316)))); }); Jhypot(t26314, ({ Value t26313 = get(element(q2_16294, (i_16298 + 1.0)), NM(8), SITE(17317)); (num(t26313) - num(get(element(q2_16294, i_16298), NM(8), SITE(17318)))); })); }), 0.7); truthy(t26315) ? t26315 : 0.000001; }))}; invoke(t26310, NM(2), SITE(17319), t26311, uint32_t(1)); }); });
} }
if (truthy(ring7_16295)) {
{
double k_16299 = Jmin(3.0, n3_16296); Value a2_16300 = Value(array());
{ double i_16301 = (-k_16299);
for (; (i_16301 <= (n3_16296 + k_16299)); (i_16301 = (i_16301 + 1.0))) {
(void)({ const Value t26317 = a2_16300; ({ const Value t26318[] = {element(q2_16294, Jmod((i_16301 + (n3_16296 * 4.0)), n3_16296))}; invoke(t26317, NM(2), SITE(17320), t26318, uint32_t(1)); }); });
} }
(void)({ const Value t26319 = G.spline_6577; ({ const Value t26320[] = {p_16293, a2_16300, Value(k_16299), Value((n3_16296 + k_16299))}; invoke(t26319, NM(398), SITE(17321), t26320, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t26321 = G.spline_6577; ({ const Value t26322[] = {p_16293, q2_16294, Value(0.0), Value(n3_16296), h4_16297}; invoke(t26321, NM(398), SITE(17322), t26322, uint32_t(5)); }); });
return undefined;
}
Value w1659(const Call& c) { (void)c;  return Value(f1659(c[0], c[1], c[2])); }
// function 47492
Value w1713(const Call& c) { (void)c;     Value t_16686 = c[0]; 
return ({ const Value t27028 = t_16686; ({ const Value t27029[] = {TX(1488)}; invoke(t27028, NM(20), SITE(17767), t27029, uint32_t(1)); }); });
}
// fromReport 51985
Value f1841(Value d_18086) { Globals& G = *now_; 
Value c2_18087 = ({ Value t30249; t30249 = ({ const Value t30250 = d_18086; if (t30250.none()) goto L30248; get(t30250, NM(1256), SITE(19855)); }); L30248: t30249; });
if (((!truthy(c2_18087) || !truthy(({ const Value t30251 = global(NM(1085), SITE(19856)); ({ const Value t30252[] = {get(c2_18087, NM(1257), SITE(19857))}; invoke(t30251, NM(1258), SITE(19858), t30252, uint32_t(1)); }); }))) || !truthy(({ const Value t30253 = global(NM(1085), SITE(19859)); ({ const Value t30254[] = {get(c2_18087, NM(1259), SITE(19860))}; invoke(t30253, NM(1258), SITE(19861), t30254, uint32_t(1)); }); })))) {
return null;
}
Value k_18088 = get(c2_18087, NM(1259), SITE(19862)); double i_18090 = (num(f1842(get(c2_18087, NM(1260), SITE(19863)))) * 4.0);
Value least_18091 = ({ const Value t30255 = element(made(SHAPE(354), {Value(0.12), Value(0.18), Value(0.25), Value(0.15), Value(0.22), Value(0.3), Value(0.5), Value(0.72), Value(0.3), Value(0.6), Value(0.3), Value(0.5), Value(0.75), Value(0.2), Value(0.35), Value(0.55), Value(0.85), Value(0.4), Value(0.7), Value(0.7), Value(0.7), Value(0.8)}), k_18088); truthy(t30255) ? t30255 : Value(0.0); }); Value rain2_18092 = ({ const Value t30256[] = {Value(Jmax(num(least_18091), ((i_18090 > 0.1) ? Jpow((i_18090 / 60.0), (1.0 / 2.6)) : 0.0)))}; call(G.clamp4_255, undefined, t30256, uint32_t(1)); }); Value w_18093 = f1842(get(c2_18087, NM(1283), SITE(19864))); Value see3_18094 = (truthy(({ const Value t30257 = global(NM(1085), SITE(19866)); ({ const Value t30258[] = {get(c2_18087, NM(1284), SITE(19867))}; invoke(t30257, NM(1258), SITE(19868), t30258, uint32_t(1)); }); })) ? get(c2_18087, NM(1284), SITE(19865)) : Value(20000.0));
Value fog_18095 = (((equal(k_18088, Value(45.0)) || equal(k_18088, Value(48.0))) || less(see3_18094, Value(1000.0), 0)) ? ({ const Value t30259[] = {Value(Jpow((std::log((30000.0 / Jmax(62.0, num(see3_18094)))) / std::log((30000.0 / 62.0))), (1.0 / 0.55)))}; call(G.clamp4_255, undefined, t30259, uint32_t(1)); }) : Value(((less(see3_18094, Value(5000.0), 0) && less(rain2_18092, Value(0.1), 0)) ? 0.06 : 0.0)));
double cc_18096 = (num(f1842(get(c2_18087, NM(1285), SITE(19869)))) / 100.0); double lo_18097 = (truthy(({ const Value t30260 = global(NM(1085), SITE(19871)); ({ const Value t30261[] = {get(c2_18087, NM(1286), SITE(19872))}; invoke(t30260, NM(1258), SITE(19873), t30261, uint32_t(1)); }); })) ? (num(get(c2_18087, NM(1286), SITE(19870))) / 100.0) : cc_18096); double mi_18098 = (num(f1842(get(c2_18087, NM(1287), SITE(19874)))) / 100.0); double hi_18099 = (num(f1842(get(c2_18087, NM(1288), SITE(19875)))) / 100.0); double open11_18100 = (1.0 - Jmax(lo_18097, (0.8 * mi_18098)));
return made(SHAPE(355), {Value(lo_18097), Value(mi_18098), Value(hi_18099), ({ const Value t30262[] = {Value(((1.1 * open11_18100) + 0.1))}; call(G.clamp4_255, undefined, t30262, uint32_t(1)); }), ({ const Value t30263[] = {Value(((1.15 * open11_18100) + 0.08))}; call(G.clamp4_255, undefined, t30263, uint32_t(1)); }), Value(cc_18096), rain2_18092, Value(((equal(k_18088, Value(96.0)) || equal(k_18088, Value(99.0))) ? 0.6 : 0.0)), fog_18095, w_18093, ({ const Value t30264[] = {Value(((num(f1842(get(c2_18087, NM(1295), SITE(19876)))) - num(w_18093)) / 10.0))}; call(G.clamp4_255, undefined, t30264, uint32_t(1)); }), Value(({ Value t30265 = f1842(get(c2_18087, NM(1296), SITE(19877))); (num(t30265) * G.RAD5_1685); })), Value((less(k_18088, Value(95.0), 3) ? 0.7 : 0.0)), Value(0.0), get(c2_18087, NM(1257), SITE(19878)), f1842(get(d_18086, NM(1293), SITE(19879))), (less(see3_18094, Value(1000.0), 0) ? Value(0.1) : ({ const Value t30266[] = {Value((std::log((42000.0 / Jmin(42000.0, num(see3_18094)))) / 2.6))}; call(G.clamp4_255, undefined, t30266, uint32_t(1)); })), k_18088});
}
// function 54839
Value w1865(const Call& c) { (void)c;     Value p2_18222 = c[0]; 
(void)({ const Value t30597 = p2_18222; ({ const Value t30598[] = {Value(0.0), Value(0.0), Value(0.06), TX(1750)}; invoke(t30597, NM(142), SITE(20044), t30598, uint32_t(4)); }); });
(void)({ const Value t30599 = p2_18222; ({ const Value t30600[] = {listed({listed({Value((-0.036)), Value(0.0)}), listed({Value(0.036), Value(0.0)}), listed({Value(0.05), Value(0.1)}), listed({Value((-0.02)), Value(0.105)})}), TX(1754)}; invoke(t30599, NM(253), SITE(20045), t30600, uint32_t(2)); }); });
{ double e_18223 = 0.0;
for (; (e_18223 < 4.0); (e_18223 = (e_18223 + 1.0))) {
(void)({ const Value t30602 = p2_18222; ({ const Value t30603[] = {listed({listed({Value(((-0.01) + (e_18223 * 0.014))), Value(0.02)}), listed({Value((e_18223 * 0.014)), Value(0.1)})}), TX(1771), Value(0.004)}; invoke(t30602, NM(203), SITE(20046), t30603, uint32_t(3)); }); });
} }
return undefined;
}
// function 55236
Value w1885(const Call& c) { Globals& G = *now_; (void)c;   const double v_18339 = num(c.fn->held_()[0]); const Value sd_18314 = c.fn->held_()[1]; const Value m3_18304 = c.fn->held_()[2];  Value p_18340 = c[0]; 
return Value(({ Value t31100 = element(p_18340, 1.0); (num(t31100) - ((v_18339 + (0.5 * num(({ const Value t31099[] = {sd_18314, Value(1010.0), Value((num(element(p_18340, 3.0)) / 13.0))}; call(G.noise_260, undefined, t31099, uint32_t(3)); })))) * num(m3_18304))); }));
}
// function 55856
Value w1933(const Call& c) { (void)c;     Value q2_18710 = c[0]; 
return Value(!equal(get(get(q2_18710, NM(163), SITE(20633)), NM(57), SITE(20634)), TX(29)));
}
// ends4 55989
double f1955(Value X_18848, double w_18849, Value t_18816) { 
return Jmin(1.0, Jmax(0.0, (({ double t31794 = (num(X_18848) - num(get(t_18816, NM(125), SITE(20751)))); Jmin(t31794, (num(get(t_18816, NM(126), SITE(20752))) - num(X_18848))); }) / w_18849)));
}
// light5 56048
Value f1963(Value q2_18925, Value mixc17_18887, Value L3_18888) { 
return ({ const Value t31902[] = {get(L3_18888, NM(49), SITE(20821)), ({ const Value t31903 = L3_18888; ({ const Value t31904[] = {q2_18925}; invoke(t31903, NM(296), SITE(20822), t31904, uint32_t(1)); }); }), Value(0.75)}; call(mixc17_18887, undefined, t31902, uint32_t(3)); });
}
// e 56140
double f1990(Value i_19011, Value Q5_18894) { 
return Jmax(0.16, (num(get(element(Q5_18894, i_19011), NM(1341), SITE(20878))) * 0.36));
}
// function 56255
Value w2023(const Call& c) { Globals& G = *now_; (void)c;   const Value R4_19083 = c.fn->held_()[0];  Value i_19092 = c[0]; 
return ({ const Value t32080[] = {element(get(R4_19083, NM(1192), SITE(20927)), i_19092)}; call(G.nearOf_273, undefined, t32080, uint32_t(1)); });
}
// show4 58902
Value f2092(Value q2_20200, Box* f3_19776, Box* dz_19768, Box* PX_19791, Box* PY_19792, Value world_19757, Box* airy2_19853, Box* tone3_19855, Box* L3_19812, Value MATS_19842, Value line__19852, Box* win3_19834, Box* c2_19755, Box* time_19770, Box* bot_19789, Box* big3_19859, Box* here3_19783, Box* land2_19773, Box* turn6_19772, Value box10_19756, Box* right_19790, Box* hour_19830, Box* k_19775, Box* rests_19759, Box* carX_19786, Box* s2_19778, Value st4_19758, Box* yh_19788, Box* H0_19785, Box* ground5_19848, Box* gone__19771, Box* keep4_19866, Box* sunX_19797, Box* view10_19793, Box* along3_19973, Box* inTunnel_19872, Box* v_19765, Box* vel_19764, Box* X02_19890, Box* X12_19891, Box* line8_19851, Box* pale2_19850, Box* white2_19806, Box* here__19810, Box* sky2_19794, Box* lamps3_19825, Box* lampK_19822, Box* glare2_19829, Box* thick_19831, Box* dew_19858, Box* doy_19801, Box* sunEl_19795, Box* bare6_19803, Box* autumn2_19802, Box* snow2_19804, Box* ra_19807, Box* rb_19808, Box* rt_19809, Box* RG_19769, Box* now4_19837, Box* own9_19763, Box* len2_19774, Box* water5_19871, Box* seaNow_19880, Box* FARS2_19885, Box* motor_19886, Box* across3_19931, Box* frost_19845, Box* dry6_19846, Box* rock3_19849, Box* smear_19856, Box* ride6_20010, Box* veh_20012, Box* folk3_19966, Box* lives_19962, Box* herd_19970, Box* animal_19968, Box* stroll2_19967, Box* looks_19965, Box* dust2_19971, Box* blinkOn_19972, Box* headlamp_20014, Box* near13_19899, Box* clearOf_19906, Box* kit__19862, Box* SOFT9_19815, Box* LEAFS2_19840, Box* WX_19813, Box* note2_19860, Box* snowy7_19844, Box* mo_19762, Box* need3_19820, Box* facing_19799, Box* w_19760) { 
if (truthy(get(q2_20200, NM(333), SITE(22742)))) { (void)({ const Value t35102 = q2_20200; invoke(t35102, NM(333), SITE(22743), nullptr, uint32_t(0)); });
 } else { if (truthy(get(q2_20200, NM(115), SITE(22744)))) { (void)f2206(q2_20200, f3_19776, dz_19768, PX_19791, PY_19792, world_19757, airy2_19853, tone3_19855, L3_19812, MATS_19842, line__19852, win3_19834, c2_19755, time_19770, bot_19789, big3_19859, here3_19783, land2_19773, turn6_19772, box10_19756, right_19790, hour_19830, k_19775, carX_19786, s2_19778, st4_19758, yh_19788, H0_19785, ground5_19848, gone__19771, keep4_19866, sunX_19797, view10_19793, along3_19973, inTunnel_19872, v_19765, vel_19764, X02_19890, X12_19891, line8_19851, pale2_19850, white2_19806, here__19810, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, across3_19931, frost_19845, dry6_19846, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862);
 } else { (void)f2228(q2_20200, rests_19759, f3_19776, dz_19768, PX_19791, PY_19792, world_19757, land2_19773, line8_19851, airy2_19853, tone3_19855, L3_19812, c2_19755, SOFT9_19815, herd_19970, time_19770, here3_19783, dust2_19971, veh_20012, turn6_19772, white2_19806, blinkOn_19972, folk3_19966, looks_19965, RG_19769, v_19765, s2_19778, frost_19845, LEAFS2_19840, stroll2_19967, st4_19758, carX_19786, yh_19788, H0_19785, keep4_19866, big3_19859, sunX_19797, view10_19793, along3_19973, inTunnel_19872, box10_19756, right_19790, vel_19764, k_19775, bot_19789, X02_19890, X12_19891, pale2_19850, here__19810, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, across3_19931, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, lives_19962, animal_19968, headlamp_20014, near13_19899, clearOf_19906, kit__19862, WX_19813, note2_19860, gone__19771, snowy7_19844, mo_19762, need3_19820, facing_19799, w_19760);
 }
 }
return undefined;
}
// function 59919
Value w2192(const Call& c) { (void)c;     Value w2_20947 = c[0]; 
return get(w2_20947, NM(226), SITE(23620));
}
// done2 60043
Value f2212(Box* c2_19755) { 
(void)({ const Value t37549 = c2_19755->v; invoke(t37549, NM(181), SITE(24067), nullptr, uint32_t(0)); });
(void)({ const Value t37550 = c2_19755->v; invoke(t37550, NM(183), SITE(24068), nullptr, uint32_t(0)); });
return undefined;
}
Value w2212(const Call& c) { (void)c; Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2212(c2_19755)); }
// posts3 61503
Value f2298(Value far7_21709, Box* X02_19890, Box* X12_19891, Value world_19757, Box* blocked_19905, Box* land2_19773, Box* stop2_19903, Box* near13_19899, Box* f3_19776, Box* dz_19768, Box* PX_19791, Box* PY_19792, Box* hot3_19993, Box* smear_19856, Box* mo_19762, Box* tunnels_19901, Box* stations_19902, Value st4_19758, Box* keep4_19866, Box* big3_19859, Box* turn6_19772, Box* sunX_19797, Box* view10_19793, Box* along3_19973, Box* inTunnel_19872, Box* c2_19755, Value box10_19756, Box* right_19790, Box* s2_19778, Box* v_19765, Box* vel_19764, Box* k_19775, Box* H0_19785, Box* yh_19788, Box* bot_19789, Box* L3_19812, Box* line8_19851, Box* pale2_19850, Box* white2_19806, Box* here3_19783, Box* here__19810, Box* time_19770, Box* sky2_19794, Box* lamps3_19825, Box* lampK_19822, Box* glare2_19829, Box* thick_19831, Box* win3_19834, Box* hour_19830, Box* dew_19858, Box* doy_19801, Box* sunEl_19795, Box* bare6_19803, Box* autumn2_19802, Box* snow2_19804, Box* ra_19807, Box* rb_19808, Box* rt_19809, Box* RG_19769, Box* now4_19837, Box* own9_19763, Box* len2_19774, Box* water5_19871, Box* seaNow_19880, Box* FARS2_19885, Box* motor_19886, Box* tone3_19855, Box* across3_19931, Box* airy2_19853, Box* frost_19845, Box* dry6_19846, Box* ground5_19848, Box* rock3_19849, Box* ride6_20010, Box* veh_20012, Box* folk3_19966, Box* lives_19962, Box* herd_19970, Box* animal_19968, Box* stroll2_19967, Box* looks_19965, Box* dust2_19971, Box* blinkOn_19972, Box* headlamp_20014, Box* clearOf_19906, Box* kit__19862, Box* carX_19786, Box* highK_19823) { Globals& G = *now_; 
{ double k2_21710 = std::floor(((num(X02_19890->v) - 4.0) / 100.0));
for (; ({ double t38931 = (k2_21710 * 100.0); less(Value(t38931), add(X12_19891->v, Value(4.0)), 0); }); (k2_21710 = (k2_21710 + 1.0))) {
for (Walk t38932(f560(world_19757, k2_21710)); t38932.next();) { Value e_21711 = t38932.now();
{
Value X_21712 = get(e_21711, NM(113), SITE(24854));
if (truthy(({ const Value t38948 = ({ const Value t38945 = ({ const Value t38941 = ({ const Value t38937 = ({ const Value t38936 = ({ const bool t38935 = (less(X_21712, Value((num(X02_19890->v) - 4.0)), 0) || less(X_21712, add(X12_19891->v, Value(4.0)), 1)); t38935 ? Value(t38935) : ({ const Value t38934 = get(e_21711, NM(114), SITE(24855)); !truthy(t38934) ? t38934 : Value(({ Value t38933 = get(e_21711, NM(114), SITE(24856)); !equal(t38933, Value((truthy(far7_21709) ? (-1.0) : 1.0))); })); }); }); truthy(t38936) ? t38936 : Value(f2409(X_21712, tunnels_19901, stations_19902)); }); truthy(t38937) ? t38937 : f2457(X_21712, near13_19899); }); truthy(t38941) ? t38941 : ({ const Value t38940 = far7_21709; !truthy(t38940) ? t38940 : Value(less(({ const Value t38938 = get(land2_19773->v, NM(114), SITE(24857)); ({ const Value t38939[] = {X_21712, Value((-1.0))}; invoke(t38938, NM(1419), SITE(24858), t38939, uint32_t(2)); }); }), Value(0.3), 1)); }); }); truthy(t38945) ? t38945 : ({ const Value t38944 = ({ const bool t38942 = !truthy(far7_21709); !t38942 ? Value(t38942) : stop2_19903->v; }); !truthy(t38944) ? t38944 : Value(({ double t38943 = std::fabs((num(X_21712) - num(get(stop2_19903->v, NM(78), SITE(24859))))); less(Value(t38943), add(get(G.STOP_811, NM(130), SITE(24860)), Value(8.0)), 0); })); }); }); truthy(t38948) ? t38948 : ({ const Value t38946 = near13_19899->v; ({ const Value t38947[] = {Value(function(w2299, "", 1, {X_21712}, 2))}; invoke(t38946, NM(56), SITE(24861), t38947, uint32_t(1)); }); }); }))) {
continue;
}
Value q__21713 = ({ const Value t38949 = world_19757; ({ const Value t38950[] = {X_21712}; invoke(t38949, NM(146), SITE(24862), t38950, uint32_t(1)); }); }); Value rail4_21714 = ({ const Value t38953 = far7_21709; !truthy(t38953) ? t38953 : ({ const Value t38951 = get(land2_19773->v, NM(114), SITE(24863)); ({ const Value t38952[] = {X_21712, Value((-1.0))}; invoke(t38951, NM(534), SITE(24864), t38952, uint32_t(2)); }); }); });
if (truthy(({ const Value t38954 = rail4_21714; !truthy(t38954) ? t38954 : Value(equal(get(e_21711, NM(57), SITE(24865)), TX(409))); }))) {
continue;
}
Value z_21715 = (truthy(far7_21709) ? ({ Value t38958 = ({ const Value t38955[] = {q__21713}; call(G.farOf_274, undefined, t38955, uint32_t(1)); }); add(t38958, (truthy(rail4_21714) ? Value((num(({ const Value t38956[] = {q__21713, Value((-1.0))}; call(G.railOff_1202, undefined, t38956, uint32_t(2)); })) - 0.12)) : ({ const Value t38957[] = {q__21713, Value((-1.0))}; call(G.postOff_1203, undefined, t38957, uint32_t(2)); }))); }) : Value(({ Value t38961 = ({ const Value t38959[] = {q__21713}; call(G.nearOf_273, undefined, t38959, uint32_t(1)); }); (num(t38961) - Jmin(1.7, num(({ const Value t38960[] = {q__21713, Value(1.0)}; call(G.postOff_1203, undefined, t38960, uint32_t(2)); })))); }))); double m3_21716 = (num(f3_19776->v) / num(add(z_21715, dz_19768->v)));
(void)({ Value t38964 = f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862); Value t38965 = get(e_21711, NM(57), SITE(24866)); Value t38966 = f2357(X_21712, z_21715, carX_19786, s2_19778, f3_19776, dz_19768); double t38967 = f2358(({ const Value t38962 = world_19757; ({ const Value t38963[] = {X_21712}; invoke(t38962, NM(42), SITE(24867), t38963, uint32_t(1)); }); }), z_21715, yh_19788, H0_19785, f3_19776, dz_19768); f1603(t38964, t38965, t38966, t38967, m3_21716, far7_21709, f2456(X_21712, lamps3_19825, lampK_19822, glare2_19829, own9_19763, highK_19823), num(smear_19856->v), mo_19762->v); });
}
}
} }
return undefined;
}
Value w2298(const Call& c) { (void)c; Box* X02_19890 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_19891 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_19757 = c.fn->held_()[2]; Box* blocked_19905 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land2_19773 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* stop2_19903 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* near13_19899 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* hot3_19993 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* smear_19856 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* mo_19762 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* tunnels_19901 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* stations_19902 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value st4_19758 = c.fn->held_()[16]; Box* keep4_19866 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* big3_19859 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn6_19772 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sunX_19797 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* view10_19793 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* along3_19973 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* inTunnel_19872 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value box10_19756 = c.fn->held_()[25]; Box* right_19790 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_19765 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_19764 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_19775 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_19789 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* line8_19851 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_19850 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_19806 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__19810 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* time_19770 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky2_19794 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps3_19825 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lampK_19822 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* glare2_19829 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* thick_19831 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* win3_19834 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* hour_19830 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* dew_19858 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* doy_19801 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* sunEl_19795 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* bare6_19803 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* autumn2_19802 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* snow2_19804 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* ra_19807 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rb_19808 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rt_19809 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* RG_19769 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* now4_19837 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* own9_19763 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len2_19774 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_19871 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_19880 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_19885 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_19886 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_19855 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across3_19931 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_19853 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_19845 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_19846 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground5_19848 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_19849 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ride6_20010 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* veh_20012 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk3_19966 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_19962 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_19970 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_19968 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_19967 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_19965 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_19971 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_19972 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* headlamp_20014 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* clearOf_19906 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* kit__19862 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* carX_19786 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* highK_19823 = reinterpret_cast<Box*>(c.fn->held_()[86].b); return Value(f2298(c[0], X02_19890, X12_19891, world_19757, blocked_19905, land2_19773, stop2_19903, near13_19899, f3_19776, dz_19768, PX_19791, PY_19792, hot3_19993, smear_19856, mo_19762, tunnels_19901, stations_19902, st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, s2_19778, v_19765, vel_19764, k_19775, H0_19785, yh_19788, bot_19789, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, clearOf_19906, kit__19862, carX_19786, highK_19823)); }
// part_ 58742
Value f2435(Value k2_22459, Value way3_22460, double u2_22450, double q2_22451) { Globals& G = *now_; 
double u_22461 = (u2_22450 + (num(k2_22459) * q2_22451)); double m3_22462 = Jround(u_22461);
return ({ const Value t40581[] = {Value(((less(way3_22460, Value(0.0), 1) ? ((u_22461 - m3_22462) + 0.5) : ((m3_22462 + 0.5) - u_22461)) / q2_22451)), Value(0.001), Value(1.0)}; call(G.clamp4_255, undefined, t40581, uint32_t(3)); });
}
// back5 60944
Value f2442(Value z_22510, Value up6_22511, double M7_19892, Box* c2_19755, Box* PX_19791, Box* X02_19890, double dX_19889, Box* PY_19792, Value P15_19893, Box* carX_19786, Box* s2_19778, Box* f3_19776, Box* dz_19768, Box* yh_19788, Box* H0_19785) { if (missing(up6_22511)) up6_22511 = Value(0.0); 
{ double i_22512 = M7_19892;
for (; (i_22512 >= 0.0); (i_22512 = (i_22512 - 1.0))) {
{
Value q2_22513 = f2440(i_22512, z_22510);
(void)({ const Value t40598 = c2_19755->v; ({ const Value t40599[] = {f2357(add(X02_19890->v, Value((i_22512 * dX_19889))), q2_22513, carX_19786, s2_19778, f3_19776, dz_19768), Value(f2358(add(element(P15_19893, i_22512), up6_22511), q2_22513, yh_19788, H0_19785, f3_19776, dz_19768))}; invoke(t40598, NM(185), SITE(25872), t40599, uint32_t(2)); }); });
}
} }
return undefined;
}
Value w2442(const Call& c) { (void)c; const double M7_19892 = num(c.fn->held_()[0]); Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X02_19890 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double dX_19889 = num(c.fn->held_()[4]); Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P15_19893 = c.fn->held_()[6]; Box* carX_19786 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2442(c[0], c[1], M7_19892, c2_19755, PX_19791, X02_19890, dX_19889, PY_19792, P15_19893, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785)); }
// joint2 65420
Value f2534(Value name_23003, Value front6_23004, Value tow_23005, Value can5_23006) { Globals& G = *now_; 
const Value t41504 = listOf(get(front6_23004, NM(462), SITE(26566))); Value x_23007 = element(t41504, 0.0); Value t_23008 = ({ Obj* t41505 = object(5); copyInto(t41505, tow_23005); t41505->put(NM(575), Value((num(get(tow_23005, NM(575), SITE(26567))) - num(x_23007)))); t41505->put(NM(576), Value((num(get(tow_23005, NM(576), SITE(26568))) - num(x_23007)))); t41505->put(NM(4), ({ const Value t41506 = get(tow_23005, NM(4), SITE(26569)); ({ const Value t41507[] = {Value(function(w2535, "", 1, {x_23007}, 2))}; invoke(t41506, NM(16), SITE(26570), t41507, uint32_t(1)); }); })); t41505->put(NM(577), listed({Value((num(element(get(tow_23005, NM(577), SITE(26571)), 0.0)) - num(x_23007))), element(get(tow_23005, NM(577), SITE(26572)), 1.0)})); Value{t41505}; });
for (Walk t41508(G.KEYS2_2133); t41508.next();) { Value k_23011 = t41508.now();
if (equal(Value(kindOf(element(t_23008, k_23011))), TX(112))) {
(void)({ const Value t41510 = ({ const Value t41509[] = {element(t_23008, k_23011), Value((-num(x_23007)))}; call(G.slide2_2132, undefined, t41509, uint32_t(2)); }); put(t_23008, k_23011, t41510); t41510; });
}
}
(void)({ const Value t41511[] = {front6_23004}; call(G.ready5_2134, undefined, t41511, uint32_t(1)); });
(void)({ const Value t41512[] = {t_23008}; call(G.ready5_2134, undefined, t41512, uint32_t(1)); });
(void)({ const Value t41514 = G.JOINT_918; const Value t41515 = name_23003; Value t41513 = element(t41514, t41515); if (!truthy(t41513)) { t41513 = Value(function(w2536, "", 0, {front6_23004, t_23008}, 2)); put(t41514, t41515, t41513); } t41513; });
if (truthy(can5_23006)) {
(void)({ const Value t41517 = G.CAN_947; const Value t41518 = name_23003; Value t41516 = element(t41517, t41518); if (!truthy(t41516)) { t41516 = can5_23006; put(t41517, t41518, t41516); } t41516; });
}
return undefined;
}
// dim15 65431
Value f2538(Value v_23024, Value K_23012, Value L3_23019) { 
return ({ const Value t41544 = K_23012; ({ const Value t41545[] = {({ const Value t41546 = K_23012; ({ const Value t41547[] = {({ const Value t41548 = K_23012; ({ const Value t41549[] = {({ const Value t41550 = L3_23019; ({ const Value t41551[] = {v_23024}; invoke(t41550, NM(296), SITE(26600), t41551, uint32_t(1)); }); }), get(L3_23019, NM(79), SITE(26601)), Value(0.1)}; invoke(t41548, NM(263), SITE(26602), t41549, uint32_t(3)); }); }), listed({Value(8.0), Value(10.0), Value(12.0)}), Value((0.2 * num(get(L3_23019, NM(223), SITE(26603)))))}; invoke(t41546, NM(263), SITE(26604), t41547, uint32_t(3)); }); })}; invoke(t41544, NM(262), SITE(26605), t41545, uint32_t(1)); }); });
}
Value w2538(const Call& c) { (void)c; const Value K_23012 = c.fn->held_()[0]; const Value L3_23019 = c.fn->held_()[1]; return Value(f2538(c[0], K_23012, L3_23019)); }
// flush2 65987
Value f2574(Value top3_23285, Value c2_23275, Value low9_23286, Value css12_23276, Value K_23268, double z_23282, Value L3_23278, Value mixc17_23277, Value wet7_23284, Value sd_23281, double m3_23283) { Globals& G = *now_; 
if (less(lengthOf(top3_23285, SITE(26923)), Value(3.0), 1)) {
{

(void)f2575(MISSING, c2_23275, top3_23285, low9_23286);
(void)({ const Value t42043 = ({ const Value t42037[] = {({ const Value t42038 = K_23268; ({ const Value t42039[] = {Value(z_23282), ({ const Value t42040 = L3_23278; ({ const Value t42041[] = {({ const Value t42042[] = {listed({Value(226.0), Value(204.0), Value(166.0)}), listed({Value(122.0), Value(88.0), Value(62.0)}), wet7_23284}; call(mixc17_23277, undefined, t42042, uint32_t(3)); })}; invoke(t42040, NM(296), SITE(26924), t42041, uint32_t(1)); }); })}; invoke(t42038, NM(312), SITE(26925), t42039, uint32_t(2)); }); })}; call(css12_23276, undefined, t42037, uint32_t(1)); }); set(c2_23275, NM(27), t42043, SITE(26926)); t42043; });
(void)({ const Value t42044 = c2_23275; invoke(t42044, NM(181), SITE(26927), nullptr, uint32_t(0)); });
(void)({ const Value t42045 = c2_23275; invoke(t42045, NM(179), SITE(26928), nullptr, uint32_t(0)); });
(void)({ const Value t42046 = top3_23285; ({ const Value t42047[] = {Value(function(w2577, "", 2, {c2_23275}, 2))}; invoke(t42046, NM(21), SITE(26929), t42047, uint32_t(1)); }); });
{ double i_23299 = (num(lengthOf(top3_23285, SITE(26930))) - 1.0);
for (; (i_23299 >= 0.0); (i_23299 = (i_23299 - 1.0))) {
(void)({ const Value t42049 = c2_23275; ({ const Value t42050[] = {element(element(top3_23285, i_23299), 0.0), ({ Value t42053 = element(element(top3_23285, i_23299), 1.0); add(t42053, Value(({ double t42052 = ((0.1 + (0.22 * num(({ const Value t42051[] = {sd_23281, Value(1812.0), Value(Jround((num(element(element(top3_23285, i_23299), 2.0)) / 3.0)))}; call(G.hash_259, undefined, t42051, uint32_t(3)); })))) * m3_23283); (t42052 * num(element(element(top3_23285, i_23299), 3.0))); }))); })}; invoke(t42049, NM(185), SITE(26931), t42050, uint32_t(2)); }); });
} }
(void)({ const Value t42054 = c2_23275; invoke(t42054, NM(184), SITE(26932), nullptr, uint32_t(0)); });
(void)({ const Value t42059 = ({ const Value t42055[] = {({ const Value t42056[] = {({ const Value t42057 = L3_23278; ({ const Value t42058[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t42057, NM(296), SITE(26933), t42058, uint32_t(1)); }); }), get(L3_23278, NM(79), SITE(26934)), Value(0.25)}; call(mixc17_23277, undefined, t42056, uint32_t(3)); })}; call(css12_23276, undefined, t42055, uint32_t(1)); }); set(c2_23275, NM(27), t42059, SITE(26935)); t42059; });
(void)({ const Value t42060 = c2_23275; invoke(t42060, NM(181), SITE(26936), nullptr, uint32_t(0)); });
(void)({ const Value t42061 = c2_23275; invoke(t42061, NM(179), SITE(26937), nullptr, uint32_t(0)); });
(void)({ const Value t42062 = top3_23285; ({ const Value t42063[] = {Value(function(w2578, "", 2, {c2_23275}, 2))}; invoke(t42062, NM(21), SITE(26938), t42063, uint32_t(1)); }); });
(void)({ const Value t42065 = ({ const Value t42064[] = {get(K_23268, NM(49), SITE(26939)), Value(0.5)}; call(css12_23276, undefined, t42064, uint32_t(2)); }); set(c2_23275, NM(178), t42065, SITE(26940)); t42065; });
(void)({ const double t42066 = 0.9; set(c2_23275, NM(182), Value(t42066), SITE(26941)); t42066; });
(void)({ const Value t42067 = c2_23275; invoke(t42067, NM(183), SITE(26942), nullptr, uint32_t(0)); });
if (less(wet7_23284, Value(0.1), 1)) {
{
(void)({ const Value t42070 = ({ const Value t42068[] = {({ const Value t42069[] = {get(L3_23278, NM(302), SITE(26943)), G.WHITE10_2137, Value(0.2)}; call(mixc17_23277, undefined, t42069, uint32_t(3)); }), Value((0.4 * num(wet7_23284)))}; call(css12_23276, undefined, t42068, uint32_t(2)); }); set(c2_23275, NM(27), t42070, SITE(26944)); t42070; });
{ double i_23302 = 1.0;
for (; ({ double t42072 = i_23302; (t42072 < (num(lengthOf(top3_23285, SITE(26945))) - 1.0)); }); (void)(i_23302 = (i_23302 + 2.0))) {
(void)({ const Value t42073 = c2_23275; ({ const Value t42074[] = {({ Value t42075 = element(element(top3_23285, i_23302), 0.0); add(t42075, Value(Jmod((num(get(K_23268, NM(153), SITE(26946))) * 14.0), 20.0))); }), ({ const Value t42076[] = {element(element(top3_23285, i_23302), 1.0), element(element(low9_23286, i_23302), 1.0), Value((0.3 + (0.5 * num(({ const Value t42077[] = {Value(i_23302), Value(9.0)}; call(G.hash_259, undefined, t42077, uint32_t(2)); })))))}; call(G.mix3_256, undefined, t42076, uint32_t(3)); }), Value(9.0), Value(0.9)}; invoke(t42073, NM(46), SITE(26947), t42074, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const double t42079 = ({ const double t42078 = 0.0; set(low9_23286, NM(55), Value(t42078), SITE(26948)); t42078; }); set(top3_23285, NM(55), Value(t42079), SITE(26949)); t42079; });
return undefined;
}
// function 68129
Value w2680(const Call& c) { (void)c;   const double X_24001 = num(c.fn->held_()[0]); const double G17_23995 = num(c.fn->held_()[1]);  Value t_24004 = c[0]; 
return Value(((equal(get(t_24004, NM(57), SITE(27824)), TX(61)) && less(Value(X_24001), add(get(t_24004, NM(78), SITE(27825)), Value(60.0)), 1)) && ((X_24001 + G17_23995) < (num(get(t_24004, NM(76), SITE(27826))) - 60.0))));
}
// h4 72728
double f2729(Value X_24359, Value K_24336) { Globals& G = *now_; 
return (9.4 + (0.4 * num(({ const Value t44424[] = {get(get(K_24336, NM(149), SITE(28359)), NM(136), SITE(28360)), Value(1931.0), Value((num(X_24359) / 300.0))}; call(G.noise_260, undefined, t44424, uint32_t(3)); }))));
}
// counter2 75051
Value f2771(double a2_24629, double w_24630, double b_24631, double h4_24632, Value P15_24609, Value K_24608, Value r_24610, Value lit7_24615, bool all6_24619) { Globals& G = *now_; if (missing(b_24631)) b_24631 = 0.9; if (missing(h4_24632)) h4_24632 = 1.3; 
(void)({ const Value t45056 = P15_24609; ({ const Value t45057[] = {Value(a2_24629), Value(b_24631), Value(w_24630), Value(h4_24632), ({ const Value t45058 = K_24608; ({ const Value t45059[] = {({ const Value t45060 = K_24608; ({ const Value t45061[] = {({ const Value t45062 = get(K_24608, NM(191), SITE(28699)); ({ const Value t45063[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t45062, NM(296), SITE(28700), t45063, uint32_t(1)); }); }), G.WARM12_2404, Value(((less(({ const Value t45064[] = {Value(9.0)}; call(r_24610, undefined, t45064, uint32_t(1)); }), Value(0.75), 0) ? 0.7 : 0.1) * num(lit7_24615)))}; invoke(t45060, NM(263), SITE(28701), t45061, uint32_t(3)); }); })}; invoke(t45058, NM(262), SITE(28702), t45059, uint32_t(1)); }); })}; invoke(t45056, NM(112), SITE(28703), t45057, uint32_t(5)); }); });
if (all6_24619) {
(void)({ const Value t45065 = P15_24609; ({ const Value t45066[] = {listed({listed({listed({Value((a2_24629 + (w_24630 / 3.0))), Value(b_24631)}), listed({Value((a2_24629 + (w_24630 / 3.0))), Value((b_24631 + h4_24632))})}), listed({listed({Value((a2_24629 + (w_24630 * 0.66))), Value(b_24631)}), listed({Value((a2_24629 + (w_24630 * 0.66))), Value((b_24631 + h4_24632))})})}), ({ const Value t45067 = K_24608; ({ const Value t45068[] = {G.BLACK9_2405, Value(0.45)}; invoke(t45067, NM(262), SITE(28704), t45068, uint32_t(2)); }); }), Value(0.7)}; invoke(t45065, NM(275), SITE(28705), t45066, uint32_t(3)); }); });
}
return undefined;
}
// door4 75054
Value f2772(double a2_24633, Value P15_24609, Value mat5_24611, Value col_24616) { 
return ({ const Value t45069 = P15_24609; ({ const Value t45070[] = {Value(a2_24633), Value(0.0), Value(1.0), Value(2.1), ({ const Value t45071[] = {(f2769(col_24616) ? listed({Value(226.0), Value(216.0), Value(190.0)}) : listed({Value(92.0), Value(74.0), Value(62.0)}))}; call(mat5_24611, undefined, t45071, uint32_t(1)); })}; invoke(t45069, NM(112), SITE(28706), t45070, uint32_t(5)); }); });
}
// function 75107
Value w2779(const Call& c) { Globals& G = *now_; (void)c;   const double X_24665 = num(c.fn->held_()[0]);  Value q2_24670 = c[0]; 
return Value(((equal(get(q2_24670, NM(57), SITE(28730)), TX(204)) && less(get(q2_24670, NM(138), SITE(28731)), Value(90.0), 0)) && ({ double t45108 = std::fabs(((X_24665 + 5.0) - num(get(q2_24670, NM(78), SITE(28732))))); less(Value(t45108), add(({ const Value t45107 = ({ Value t45106 = G.ROOM5_2446; element(t45106, get(q2_24670, NM(115), SITE(28733))); }); !t45107.none() ? t45107 : Value(16.0); }), Value(5.0)), 0); })));
}
// water3 76892
Value f2873(Value K_25386) { Globals& G = *now_; 
const Value t46512 = K_25386; needObject(t46512); Value c2_25387 = get(t46512, NM(159), SITE(29603)); Value L3_25388 = get(t46512, NM(191), SITE(29604)); Value world_25389 = get(t46512, NM(149), SITE(29605)); Value PX_25390 = get(t46512, NM(322), SITE(29606)); Value PY_25391 = get(t46512, NM(323), SITE(29607)); Value css12_25392 = get(t46512, NM(262), SITE(29608)); Value mixc17_25393 = get(t46512, NM(263), SITE(29609)); Value tone3_25394 = get(t46512, NM(312), SITE(29610)); Value box10_25395 = get(t46512, NM(112), SITE(29611)); Value right_25396 = get(t46512, NM(326), SITE(29612)); Value f3_25397 = get(t46512, NM(201), SITE(29613)); Value dz_25398 = get(t46512, NM(313), SITE(29614)); Value R4_25399 = get((less(({ Value t46516; t46516 = ({ const Value t46518 = get(({ Value t46517 = get(K_25386, NM(399), SITE(29619)); element(t46517, get(K_25386, NM(400), SITE(29620))); }), NM(447), SITE(29621)); if (t46518.none()) goto L46515; get(t46518, NM(448), SITE(29622)); }); L46515: t46516; }), Value(1.0), 1) ? ({ Value t46513 = get(K_25386, NM(399), SITE(29615)); element(t46513, get(K_25386, NM(400), SITE(29616))); }) : ({ Value t46514 = get(K_25386, NM(399), SITE(29617)); element(t46514, get(K_25386, NM(402), SITE(29618))); })), NM(447), SITE(29623)); Value top3_25400 = Value(array()); double step4_25401 = 8.0;
bool any2_25402 = false;
{ double i_25411 = std::floor((num(({ Value t46523 = get(K_25386, NM(78), SITE(29624)); add(t46523, Value((({ double t46522 = ({ double t46521 = (num(get(box10_25395, NM(7), SITE(29625))) - 20.0); (t46521 - num(({ const Value t46520[] = {get(K_25386, NM(78), SITE(29626)), Value(300.0)}; call(PX_25390, undefined, t46520, uint32_t(2)); }))); }); (t46522 * num(add(Value(300.0), dz_25398))); }) / num(f3_25397)))); })) / step4_25401)); Value x_25412 = Value((-9000000000.0));
for (; ({ Value t46524 = x_25412; less(t46524, add(right_25396, Value(20.0)), 2); }); (i_25411 = (i_25411 + 1.0))) {
{
(void)(x_25412 = ({ const Value t46525[] = {Value((i_25411 * step4_25401)), Value(300.0)}; call(PX_25390, undefined, t46525, uint32_t(2)); }));
Value zf_25413 = Value(300.0);
{ double e_25414 = 0.0;
for (; (e_25414 < 2.0); (e_25414 = (e_25414 + 1.0))) {
(void)(zf_25413 = ({ const Value t46527[] = {world_25389, ({ Value t46531 = get(K_25386, NM(78), SITE(29627)); add(t46531, Value((({ double t46530 = ({ Value t46529 = x_25412; (num(t46529) - num(({ const Value t46528[] = {get(K_25386, NM(78), SITE(29628)), Value(30.0)}; call(PX_25390, undefined, t46528, uint32_t(2)); }))); }); (t46530 * num(add(zf_25413, dz_25398))); }) / num(f3_25397)))); })}; call(G.far2_542, undefined, t46527, uint32_t(2)); }));
} }
if (less(({ const Value t46532 = world_25389; ({ const Value t46533[] = {({ Value t46537 = get(K_25386, NM(78), SITE(29629)); add(t46537, Value((({ double t46536 = ({ Value t46535 = x_25412; (num(t46535) - num(({ const Value t46534[] = {get(K_25386, NM(78), SITE(29630)), Value(30.0)}; call(PX_25390, undefined, t46534, uint32_t(2)); }))); }); (t46536 * num(add(Value(120.0), dz_25398))); }) / num(f3_25397)))); })}; invoke(t46532, NM(42), SITE(29631), t46533, uint32_t(1)); }); }), Value(9.5), 1)) {
(void)(zf_25413 = Value(78.0));
}
if (less(zf_25413, Value(84.0), 1)) {
(void)(any2_25402 = true);
}
(void)({ const Value t46538 = top3_25400; ({ const Value t46539[] = {listed({x_25412, ({ const Value t46540[] = {get(R4_25399, NM(448), SITE(29632)), zf_25413}; call(PY_25391, undefined, t46540, uint32_t(2)); })})}; invoke(t46538, NM(2), SITE(29633), t46539, uint32_t(1)); }); });
}
} }
if (!any2_25402) {
return undefined;
}
Value y12_25403 = ({ const Value t46541[] = {get(R4_25399, NM(448), SITE(29634)), Value(78.0)}; call(PY_25391, undefined, t46541, uint32_t(2)); }); double y02_25404 = num(({ const Value t46542 = global(NM(14), SITE(29635)); ({ Arr* t46543 = array(1); spread(t46543, ({ const Value t46544 = top3_25400; ({ const Value t46545[] = {Value(function(w2874, "", 1, {}, 2))}; invoke(t46544, NM(16), SITE(29636), t46545, uint32_t(1)); }); })); const Value t46543r = invoke(t46542, NM(251), SITE(29637), t46543->a, uint32_t(t46543->n)); keep(t46543); t46543r; }); })); Value g_25405 = ({ const Value t46546 = c2_25387; ({ const Value t46547[] = {Value(0.0), Value(y02_25404), Value(0.0), Value(Jmax(num(y12_25403), (y02_25404 + 4.0)))}; invoke(t46546, NM(294), SITE(29638), t46547, uint32_t(4)); }); }); Value wood4_25406 = ({ const Value t46548[] = {({ const Value t46549[] = {Value(500.0), ({ const Value t46550 = L3_25388; ({ const Value t46551[] = {listed({Value(75.0), Value(89.0), Value(57.0)})}; invoke(t46550, NM(296), SITE(29639), t46551, uint32_t(1)); }); })}; call(tone3_25394, undefined, t46549, uint32_t(2)); }), get(L3_25388, NM(79), SITE(29640)), Value(0.3)}; call(mixc17_25393, undefined, t46548, uint32_t(3)); }); Value sky2_25407 = ({ const Value t46552[] = {get(L3_25388, NM(13), SITE(29641)), get(L3_25388, NM(302), SITE(29642)), Value(0.7)}; call(mixc17_25393, undefined, t46552, uint32_t(3)); }); Value deep4_25408 = ({ const Value t46553[] = {sky2_25407, ({ const Value t46554 = L3_25388; ({ const Value t46555[] = {listed({Value(150.0), Value(128.0), Value(92.0)})}; invoke(t46554, NM(296), SITE(29643), t46555, uint32_t(1)); }); }), Value(0.42)}; call(mixc17_25393, undefined, t46553, uint32_t(3)); });
(void)({ const Value t46556 = g_25405; ({ const Value t46557[] = {Value(0.0), ({ const Value t46558[] = {({ const Value t46559[] = {wood4_25406, deep4_25408, Value(0.3)}; call(mixc17_25393, undefined, t46559, uint32_t(3)); })}; call(css12_25392, undefined, t46558, uint32_t(1)); })}; invoke(t46556, NM(45), SITE(29644), t46557, uint32_t(2)); }); });
(void)({ const Value t46560 = g_25405; ({ const Value t46561[] = {Value(0.28), ({ const Value t46562[] = {({ const Value t46563[] = {wood4_25406, deep4_25408, Value(0.75)}; call(mixc17_25393, undefined, t46563, uint32_t(3)); })}; call(css12_25392, undefined, t46562, uint32_t(1)); })}; invoke(t46560, NM(45), SITE(29645), t46561, uint32_t(2)); }); });
(void)({ const Value t46564 = g_25405; ({ const Value t46565[] = {Value(0.7), ({ const Value t46566[] = {deep4_25408}; call(css12_25392, undefined, t46566, uint32_t(1)); })}; invoke(t46564, NM(45), SITE(29646), t46565, uint32_t(2)); }); });
(void)({ const Value t46567 = g_25405; ({ const Value t46568[] = {Value(1.0), ({ const Value t46569[] = {({ const Value t46570[] = {deep4_25408, get(L3_25388, NM(79), SITE(29647)), Value(0.3)}; call(mixc17_25393, undefined, t46570, uint32_t(3)); })}; call(css12_25392, undefined, t46569, uint32_t(1)); })}; invoke(t46567, NM(45), SITE(29648), t46568, uint32_t(2)); }); });
(void)f2875(c2_25387, top3_25400, y12_25403);
(void)({ const Value t46571 = g_25405; set(c2_25387, NM(27), t46571, SITE(29649)); t46571; });
(void)({ const Value t46572 = c2_25387; invoke(t46572, NM(181), SITE(29650), nullptr, uint32_t(0)); });
(void)f191(K_25386, 0.7);
(void)({ const Value t46573 = c2_25387; invoke(t46573, NM(179), SITE(29651), nullptr, uint32_t(0)); });
(void)({ const Value t46574 = top3_25400; ({ const Value t46575[] = {Value(function(w2876, "", 2, {c2_25387}, 2))}; invoke(t46574, NM(21), SITE(29652), t46575, uint32_t(1)); }); });
(void)({ const Value t46578 = ({ const Value t46576[] = {({ const Value t46577[] = {get(K_25386, NM(49), SITE(29653)), wood4_25406, Value(0.3)}; call(mixc17_25393, undefined, t46577, uint32_t(3)); }), Value(0.6)}; call(css12_25392, undefined, t46576, uint32_t(2)); }); set(c2_25387, NM(178), t46578, SITE(29654)); t46578; });
(void)({ const double t46579 = 0.9; set(c2_25387, NM(182), Value(t46579), SITE(29655)); t46579; });
(void)({ const Value t46580 = c2_25387; invoke(t46580, NM(183), SITE(29656), nullptr, uint32_t(0)); });
(void)({ const Value t46581 = c2_25387; invoke(t46581, NM(35), SITE(29657), nullptr, uint32_t(0)); });
(void)f2875(c2_25387, top3_25400, y12_25403);
(void)({ const Value t46582 = c2_25387; invoke(t46582, NM(316), SITE(29658), nullptr, uint32_t(0)); });
(void)({ const Value t46583[] = {K_25386, made(SHAPE(465), {get(R4_25399, NM(448), SITE(29659)), Value(80.0), Value(290.0), Value(92.0), listed({Value(150.0), Value(128.0), Value(92.0)})})}; call(G.waves_6384, undefined, t46583, uint32_t(2)); });
(void)({ const Value t46584 = c2_25387; invoke(t46584, NM(179), SITE(29660), nullptr, uint32_t(0)); });
double T5_25410 = (num(get(K_25386, NM(153), SITE(29661))) * 0.5);
for (Walk t46585(listed({Value(96.0), Value(118.0), Value(150.0), Value(190.0)})); t46585.next();) { Value zz_25421 = t46585.now();
{
double G17_25422 = (46.0 + (num(zz_25421) * 0.2)); double m3_25423 = (num(f3_25397) / num(add(zz_25421, dz_25398))); Value y_25424 = ({ const Value t46586[] = {get(R4_25399, NM(448), SITE(29662)), zz_25421}; call(PY_25391, undefined, t46586, uint32_t(2)); });
{ double i_25425 = (std::floor(((({ Value t46588 = get(K_25386, NM(78), SITE(29663)); (num(t46588) - ((40.0 * num(zz_25421)) / 30.0)); }) - T5_25410) / G17_25422)) - 1.0);
for (; ({ double t46590 = i_25425; (t46590 <= (std::ceil(((num(({ Value t46589 = get(K_25386, NM(78), SITE(29664)); add(t46589, Value(((60.0 * num(zz_25421)) / 30.0))); })) - T5_25410) / G17_25422)) + 1.0)); }); (i_25425 = (i_25425 + 1.0))) {
{
if (less(({ const Value t46591[] = {get(world_25389, NM(136), SITE(29665)), Value(1460.0), Value(i_25425), zz_25421}; call(G.hash_259, undefined, t46591, uint32_t(4)); }), Value(0.5), 1)) {
continue;
}
double X_25426 = ((num(({ double t46593 = i_25425; add(Value(t46593), ({ const Value t46592[] = {get(world_25389, NM(136), SITE(29666)), Value(1461.0), Value(i_25425), zz_25421}; call(G.hash_259, undefined, t46592, uint32_t(4)); })); })) * G17_25422) + T5_25410); Value x_25427 = ({ const Value t46594[] = {Value(X_25426), zz_25421}; call(PX_25390, undefined, t46594, uint32_t(2)); }); double w_25428 = ((1.6 + (5.0 * num(({ const Value t46595[] = {get(world_25389, NM(136), SITE(29667)), Value(1462.0), Value(i_25425), zz_25421}; call(G.hash_259, undefined, t46595, uint32_t(4)); })))) * m3_25423);
if ((less(x_25427, Value((num(get(box10_25395, NM(7), SITE(29668))) - 60.0)), 0) || less(x_25427, add(right_25396, Value(60.0)), 1))) {
continue;
}
(void)({ const Value t46596 = c2_25387; ({ const Value t46597[] = {add(x_25427, Value(w_25428)), y_25424}; invoke(t46596, NM(186), SITE(29669), t46597, uint32_t(2)); }); });
(void)({ const Value t46598 = c2_25387; ({ const Value t46599[] = {x_25427, y_25424, Value(w_25428), Value(Jmax(0.9, (0.2 * m3_25423))), Value(0.0), Value(0.0), Value(G.TAU40_2481)}; invoke(t46598, NM(180), SITE(29670), t46599, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t46604 = ({ const Value t46600[] = {({ const Value t46601[] = {({ const Value t46602 = L3_25388; ({ const Value t46603[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t46602, NM(296), SITE(29671), t46603, uint32_t(1)); }); }), get(L3_25388, NM(79), SITE(29672)), Value(0.25)}; call(mixc17_25393, undefined, t46601, uint32_t(3)); }), Value(0.9)}; call(css12_25392, undefined, t46600, uint32_t(2)); }); set(c2_25387, NM(27), t46604, SITE(29673)); t46604; });
(void)({ const Value t46605 = c2_25387; invoke(t46605, NM(181), SITE(29674), nullptr, uint32_t(0)); });
(void)({ const Value t46606 = c2_25387; invoke(t46606, NM(40), SITE(29675), nullptr, uint32_t(0)); });
return undefined;
}
// wall 76944
Value f2877(Value K_25429, Value z_25430, Value i0_25431, Value N8_25432, Value x02_25433, Value dx_25434, Value SP_25435, Value Y_25436) { Globals& G = *now_; 
const Value t46623 = K_25429; needObject(t46623); Value c2_25437 = get(t46623, NM(159), SITE(29682)); Value L3_25438 = get(t46623, NM(191), SITE(29683)); Value css12_25439 = get(t46623, NM(262), SITE(29684)); Value mixc17_25440 = get(t46623, NM(263), SITE(29685)); Value tone3_25441 = get(t46623, NM(312), SITE(29686)); Value world_25442 = get(t46623, NM(149), SITE(29687)); Value sd_25443 = add(get(world_25442, NM(136), SITE(29688)), z_25430); double m3_25444 = ({ Value t46624 = get(K_25429, NM(201), SITE(29689)); (num(t46624) / num(add(z_25430, get(K_25429, NM(313), SITE(29690))))); }); bool deepRow_25445 = less(z_25430, Value(100.0), 1); double G17_25446 = (deepRow_25445 ? 7.5 : (less(z_25430, Value(80.0), 1) ? 4.6 : 2.3)); Value tall2_25447 = (deepRow_25445 ? listed({Value(9.0), Value(8.5)}) : (less(z_25430, Value(80.0), 1) ? listed({Value(2.0), Value(3.4)}) : listed({Value(0.7), Value(2.8)}))); Value l_25448 = Value(array()); Value share8_25449 = ({ const Value t46626 = get(K_25429, NM(79), SITE(29693)); Value t46625 = get(t46626, NM(1590), SITE(29691)); if (!truthy(t46625)) { t46625 = construct(global(NM(422), SITE(29694)), nullptr, uint32_t(0)); set(t46626, NM(1590), t46625, SITE(29692)); } t46625; }); Value block7_25450 = ({ const Value t46629 = ({ const Value t46627 = get(K_25429, NM(217), SITE(29695)); ({ const Value t46628[] = {Value(function(w2878, "", 1, {z_25430}, 2))}; invoke(t46627, NM(53), SITE(29696), t46628, uint32_t(1)); }); }); ({ const Value t46630[] = {Value(function(w2879, "", 1, {}, 2))}; invoke(t46629, NM(16), SITE(29697), t46630, uint32_t(1)); }); });
{ double k_25459 = (std::floor(((num(i0_25431) * num(dx_25434)) / G17_25446)) - 1.0);
for (; ({ double t46632 = k_25459; (t46632 <= (std::ceil(((num(add(i0_25431, N8_25432)) * num(dx_25434)) / G17_25446)) + 1.0)); }); (k_25459 = (k_25459 + 1.0))) {
{
double X_25460 = (k_25459 * G17_25446); Value key7_25461 = add(add(Value(k_25459), TX(129)), z_25430);
Value h4_25462 = ({ const Value t46633 = share8_25449; ({ const Value t46634[] = {key7_25461}; invoke(t46633, NM(196), SITE(29698), t46634, uint32_t(1)); }); });
if (({ Value t46635 = h4_25462; equal(t46635, ({ 0.0; undefined; })); })) {
{
Value a2_25463 = ({ const Value t46636 = world_25442; ({ const Value t46637[] = {Value(X_25460), Value(function(w2880, "", 1, {}, 2))}; invoke(t46636, NM(328), SITE(29699), t46637, uint32_t(2)); }); }); double g2_25464 = ({ double t46640 = (num(({ const Value t46638[] = {sd_25443, Value(1940.0), Value((X_25460 / 150.0))}; call(G.noise_260, undefined, t46638, uint32_t(3)); })) * 0.9); (t46640 + (num(({ const Value t46639[] = {sd_25443, Value(1941.0), Value((X_25460 / 47.0))}; call(G.noise_260, undefined, t46639, uint32_t(3)); })) * 0.4)); });
(void)(h4_25462 = Value((less(a2_25463, Value(0.05), 0) ? 0.0 : ({ double t46654 = ({ double t46650 = ({ Value t46645 = ({ const Value t46641[] = {Value(g2_25464), Value((0.62 - (1.25 * num(a2_25463)))), Value((0.95 - (1.25 * num(a2_25463))))}; call(G.ease_258, undefined, t46641, uint32_t(3)); }); (num(t46645) * num(({ const Value t46642[] = {({ const Value t46643 = get(K_25429, NM(79), SITE(29700)); ({ const Value t46644[] = {Value(X_25460), z_25430}; invoke(t46643, NM(398), SITE(29701), t46644, uint32_t(2)); }); })}; call(G.clamp4_255, undefined, t46642, uint32_t(1)); }))); }); (t46650 * ((less(({ const Value t46646 = get(K_25429, NM(79), SITE(29702)); ({ const Value t46647[] = {Value(X_25460), z_25430}; invoke(t46646, NM(332), SITE(29703), t46647, uint32_t(2)); }); }), Value(1.0), 1) || less(({ const Value t46648 = get(K_25429, NM(79), SITE(29704)); ({ const Value t46649[] = {Value(X_25460), z_25430}; invoke(t46648, NM(54), SITE(29705), t46649, uint32_t(2)); }); }), Value(0.6), 0)) ? 0.0 : 1.0)); }); (t46654 * num(({ Value t46653 = element(tall2_25447, 0.0); add(t46653, Value(({ Value t46652 = element(tall2_25447, 1.0); (num(t46652) * num(({ const Value t46651[] = {sd_25443, Value(1942.0), Value(k_25459)}; call(G.hash_259, undefined, t46651, uint32_t(3)); }))); }))); }))); }))));
if (less(get(share8_25449, NM(197), SITE(29706)), Value(4000.0), 1)) {
(void)({ const Value t46655 = share8_25449; invoke(t46655, NM(198), SITE(29707), nullptr, uint32_t(0)); });
}
(void)({ const Value t46656 = share8_25449; ({ const Value t46657[] = {key7_25461, h4_25462}; invoke(t46656, NM(199), SITE(29708), t46657, uint32_t(2)); }); });
}
}
for (Walk t46658(block7_25450); t46658.next();) { const Value t46659 = listOf(t46658.now()); Value p_25466 = element(t46659, 0.0); Value q2_25467 = element(t46659, 1.0);
{
double e_25468 = ({ double t46660 = (num(p_25466) - X_25460); Jmax(t46660, (X_25460 - num(q2_25467))); });
if ((e_25468 < 26.0)) {
(void)(h4_25462 = Value(({ Value t46662 = h4_25462; (num(t46662) * num(({ const Value t46661[] = {Value((e_25468 / 26.0))}; call(G.clamp4_255, undefined, t46661, uint32_t(1)); }))); })));
}
}
}
(void)({ const Value t46663 = l_25448; ({ const Value t46664[] = {listed({({ const Value t46665 = K_25429; ({ const Value t46666[] = {Value(X_25460), z_25430}; invoke(t46665, NM(322), SITE(29709), t46666, uint32_t(2)); }); }), element(Y_25436, ({ const Value t46667[] = {Value((Jround((X_25460 / num(dx_25434))) - num(i0_25431))), Value(0.0), Value((num(N8_25432) - 1.0))}; call(G.clamp4_255, undefined, t46667, uint32_t(3)); })), h4_25462, Value(k_25459)})}; invoke(t46663, NM(2), SITE(29710), t46664, uint32_t(1)); }); });
}
} }
if (!truthy(({ const Value t46668 = l_25448; ({ const Value t46669[] = {Value(function(w2881, "", 1, {tall2_25447}, 2))}; invoke(t46668, NM(56), SITE(29711), t46669, uint32_t(1)); }); }))) {
return undefined;
}
double W9_25451 = (G17_25446 * m3_25444); Value leaf4_25452 = ({ const Value t46670[] = {({ const Value t46671[] = {z_25430, ({ const Value t46672 = L3_25438; ({ const Value t46673[] = {(deepRow_25445 ? listed({Value(69.0), Value(85.0), Value(53.0)}) : (less(z_25430, Value(80.0), 1) ? listed({Value(81.0), Value(98.0), Value(59.0)}) : listed({Value(98.0), Value(118.0), Value(70.0)})))}; invoke(t46672, NM(296), SITE(29712), t46673, uint32_t(1)); }); })}; call(tone3_25441, undefined, t46671, uint32_t(2)); }), get(L3_25438, NM(79), SITE(29713)), Value((0.12 + (0.4 * (1.0 - num(get(L3_25438, NM(292), SITE(29714)))))))}; call(mixc17_25440, undefined, t46670, uint32_t(3)); }); Value deep4_25453 = ({ const Value t46674[] = {leaf4_25452, ({ const Value t46675[] = {get(L3_25438, NM(79), SITE(29715)), G.BLACK11_2484, Value(0.3)}; call(mixc17_25440, undefined, t46675, uint32_t(3)); }), Value(0.48)}; call(mixc17_25440, undefined, t46674, uint32_t(3)); }); double ys_25454 = num(({ const Value t46676 = global(NM(14), SITE(29716)); ({ Arr* t46677 = array(1); spread(t46677, ({ const Value t46678 = l_25448; ({ const Value t46679[] = {Value(function(w2882, "", 1, {Value(m3_25444)}, 2))}; invoke(t46678, NM(16), SITE(29717), t46679, uint32_t(1)); }); })); const Value t46677r = invoke(t46676, NM(251), SITE(29718), t46677->a, uint32_t(t46677->n)); keep(t46677); t46677r; }); })); Value g_25455 = ({ const Value t46680 = c2_25437; ({ const Value t46681[] = {Value(0.0), Value(ys_25454), Value(0.0), ({ const Value t46682 = global(NM(14), SITE(29719)); ({ Arr* t46683 = array(1); spread(t46683, ({ const Value t46684 = l_25448; ({ const Value t46685[] = {Value(function(w2883, "", 1, {}, 2))}; invoke(t46684, NM(16), SITE(29720), t46685, uint32_t(1)); }); })); const Value t46683r = invoke(t46682, NM(250), SITE(29721), t46683->a, uint32_t(t46683->n)); keep(t46683); t46683r; }); })}; invoke(t46680, NM(294), SITE(29722), t46681, uint32_t(4)); }); });
(void)({ const Value t46686 = g_25455; ({ const Value t46687[] = {Value(0.0), ({ const Value t46688[] = {leaf4_25452}; call(css12_25439, undefined, t46688, uint32_t(1)); })}; invoke(t46686, NM(45), SITE(29723), t46687, uint32_t(2)); }); });
(void)({ const Value t46689 = g_25455; ({ const Value t46690[] = {Value(0.45), ({ const Value t46691[] = {({ const Value t46692[] = {leaf4_25452, deep4_25453, Value(0.4)}; call(mixc17_25440, undefined, t46692, uint32_t(3)); })}; call(css12_25439, undefined, t46691, uint32_t(1)); })}; invoke(t46689, NM(45), SITE(29724), t46690, uint32_t(2)); }); });
(void)({ const Value t46693 = g_25455; ({ const Value t46694[] = {Value(1.0), ({ const Value t46695[] = {deep4_25453}; call(css12_25439, undefined, t46695, uint32_t(1)); })}; invoke(t46693, NM(45), SITE(29725), t46694, uint32_t(2)); }); });

(void)({ const Value t46696 = c2_25437; invoke(t46696, NM(179), SITE(29726), nullptr, uint32_t(0)); });
for (Walk t46697(l_25448); t46697.next();) { const Value t46698 = listOf(t46697.now()); Value x_25473 = element(t46698, 0.0); Value y_25474 = element(t46698, 1.0); Value h4_25475 = element(t46698, 2.0); Value k_25476 = element(t46698, 3.0);
{
if (((less(h4_25475, Value((num(element(tall2_25447, 0.0)) * 0.5)), 0) || less(x_25473, Value((num(get(get(K_25429, NM(112), SITE(29727)), NM(7), SITE(29728))) - (W9_25451 * 2.0))), 0)) || less(x_25473, add(get(K_25429, NM(326), SITE(29729)), Value((W9_25451 * 2.0))), 1))) {
continue;
}
double b_25478 = (num(h4_25475) * m3_25444);
(void)({ const Value t46699 = c2_25437; ({ const Value t46700[] = {Value((num(x_25473) - (W9_25451 * 0.75))), add(y_25474, Value(2.0))}; invoke(t46699, NM(186), SITE(29730), t46700, uint32_t(2)); }); });
(void)({ const Value t46701 = c2_25437; ({ const Value t46702[] = {Value((num(x_25473) - (W9_25451 * 0.5))), Value((num(y_25474) - (b_25478 * 0.6)))}; invoke(t46701, NM(185), SITE(29731), t46702, uint32_t(2)); }); });
(void)({ const Value t46703 = c2_25437; ({ const Value t46704[] = {add(x_25473, Value((W9_25451 * 0.5))), Value((num(y_25474) - (b_25478 * 0.6)))}; invoke(t46703, NM(185), SITE(29732), t46704, uint32_t(2)); }); });
(void)({ const Value t46705 = c2_25437; ({ const Value t46706[] = {add(x_25473, Value((W9_25451 * 0.75))), add(y_25474, Value(2.0))}; invoke(t46705, NM(185), SITE(29733), t46706, uint32_t(2)); }); });
(void)({ const Value t46707 = c2_25437; invoke(t46707, NM(184), SITE(29734), nullptr, uint32_t(0)); });
{ double e_25480 = 0.0;
for (; (e_25480 < 3.0); (e_25480 = (e_25480 + 1.0))) {
{
double w_25481 = (W9_25451 * (0.42 + (0.4 * num(f2885(e_25480, sd_25443, k_25476))))); double v_25482 = (b_25478 * (0.16 + (0.12 * num(f2885((e_25480 + 3.0), sd_25443, k_25476))))); Value X_25483 = ({ Value t46709 = add(x_25473, Value((((e_25480 - 1.0) * W9_25451) * 0.42))); add(t46709, Value((((num(f2885((e_25480 + 6.0), sd_25443, k_25476)) - 0.5) * W9_25451) * 0.3))); }); double T5_25484 = (num(y_25474) - (b_25478 * ((e_25480 == 1.0) ? 0.84 : (0.6 + (0.14 * num(f2885((e_25480 + 9.0), sd_25443, k_25476)))))));
(void)({ const Value t46710 = c2_25437; ({ const Value t46711[] = {add(X_25483, Value(w_25481)), Value(T5_25484)}; invoke(t46710, NM(186), SITE(29735), t46711, uint32_t(2)); }); });
(void)({ const Value t46712 = c2_25437; ({ const Value t46713[] = {X_25483, Value(T5_25484), Value(w_25481), Value(v_25482), Value(0.0), Value(0.0), Value(G.TAU40_2481)}; invoke(t46712, NM(180), SITE(29736), t46713, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t46714 = g_25455; set(c2_25437, NM(27), t46714, SITE(29737)); t46714; });
(void)({ const Value t46715 = c2_25437; invoke(t46715, NM(181), SITE(29738), nullptr, uint32_t(0)); });
(void)({ const Value t46716 = c2_25437; invoke(t46716, NM(179), SITE(29739), nullptr, uint32_t(0)); });
for (Walk t46717(l_25448); t46717.next();) { Value q2_25485 = t46717.now();
{
if (((less(z_25430, Value(80.0), 0) || less(element(q2_25485, 2.0), Value(2.4), 0)) || !f2884(q2_25485, K_25429, W9_25451))) {
continue;
}
{ Box* e_25486 = box(Value(0.0));
for (bool t46718 = false;; t46718 = true) { if (t46718) { e_25486 = box(e_25486->v); (e_25486->v = Value((num(e_25486->v) + 1.0)));
 } if (!less(e_25486->v, Value(2.0), 0)) break;
{

if (less(f2886(0.0, sd_25443, q2_25485, e_25486), Value(0.72), 1)) {
continue;
}
double w_25488 = (W9_25451 * (0.3 + (0.28 * num(f2886(1.0, sd_25443, q2_25485, e_25486))))); Value x_25489 = ({ Value t46719 = element(q2_25485, 0.0); add(t46719, Value(((num(f2886(2.0, sd_25443, q2_25485, e_25486)) - 0.5) * W9_25451))); }); double y_25490 = ({ Value t46721 = element(q2_25485, 1.0); (num(t46721) - ({ double t46720 = (num(element(q2_25485, 2.0)) * m3_25444); (t46720 * (0.24 + (0.42 * num(f2886(3.0, sd_25443, q2_25485, e_25486))))); })); });
(void)({ const Value t46722 = c2_25437; ({ const Value t46723[] = {Value((num(x_25489) - w_25488)), Value((y_25490 + (w_25488 * 0.4)))}; invoke(t46722, NM(186), SITE(29740), t46723, uint32_t(2)); }); });
(void)({ const Value t46724 = c2_25437; ({ const Value t46725[] = {Value((num(x_25489) - (w_25488 * 0.9))), Value((y_25490 - (w_25488 * 0.3))), Value((num(x_25489) - (w_25488 * 0.3))), Value((y_25490 - (w_25488 * 0.5))), add(x_25489, Value((w_25488 * 0.1))), Value((y_25490 - (w_25488 * 0.44)))}; invoke(t46724, NM(243), SITE(29741), t46725, uint32_t(6)); }); });
(void)({ const Value t46726 = c2_25437; ({ const Value t46727[] = {add(x_25489, Value((w_25488 * 0.6))), Value((y_25490 - (w_25488 * 0.4))), add(x_25489, Value(w_25488)), Value(y_25490), add(x_25489, Value(w_25488)), Value((y_25490 + (w_25488 * 0.3)))}; invoke(t46726, NM(243), SITE(29742), t46727, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t46732 = ({ const Value t46728[] = {({ const Value t46729[] = {leaf4_25452, ({ const Value t46730 = L3_25438; ({ const Value t46731[] = {listed({Value(158.0), Value(182.0), Value(115.0)})}; invoke(t46730, NM(296), SITE(29743), t46731, uint32_t(1)); }); }), Value(0.3)}; call(mixc17_25440, undefined, t46729, uint32_t(3)); }), Value(((0.5 * num(get(L3_25438, NM(292), SITE(29744)))) + 0.08))}; call(css12_25439, undefined, t46728, uint32_t(2)); }); set(c2_25437, NM(178), t46732, SITE(29745)); t46732; });
(void)({ const double t46733 = 0.9; set(c2_25437, NM(182), Value(t46733), SITE(29746)); t46733; });
(void)({ const Value t46734 = c2_25437; invoke(t46734, NM(183), SITE(29747), nullptr, uint32_t(0)); });
if (!deepRow_25445) {
return undefined;
}
(void)({ const Value t46735 = c2_25437; invoke(t46735, NM(179), SITE(29748), nullptr, uint32_t(0)); });
for (Walk t46736(l_25448); t46736.next();) { Value q2_25492 = t46736.now();
{
if (((less(element(q2_25492, 2.0), Value(6.0), 0) || !f2884(q2_25492, K_25429, W9_25451)) || less(({ const Value t46737[] = {sd_25443, Value(1947.0), element(q2_25492, 3.0)}; call(G.hash_259, undefined, t46737, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value x_25493 = ({ Value t46739 = element(q2_25492, 0.0); add(t46739, Value(((num(({ const Value t46738[] = {sd_25443, Value(1948.0), element(q2_25492, 3.0)}; call(G.hash_259, undefined, t46738, uint32_t(3)); })) - 0.5) * W9_25451))); }); double w_25494 = ((0.14 + (0.2 * num(({ const Value t46740[] = {sd_25443, Value(1949.0), element(q2_25492, 3.0)}; call(G.hash_259, undefined, t46740, uint32_t(3)); })))) * m3_25444); double h4_25495 = ({ double t46742 = (num(element(q2_25492, 2.0)) * m3_25444); (t46742 * (0.42 + (0.2 * num(({ const Value t46741[] = {sd_25443, Value(1938.0), element(q2_25492, 3.0)}; call(G.hash_259, undefined, t46741, uint32_t(3)); }))))); });
(void)({ const Value t46743 = c2_25437; ({ const Value t46744[] = {Value((num(x_25493) - (w_25494 * 1.8))), add(element(q2_25492, 1.0), Value(2.0))}; invoke(t46743, NM(186), SITE(29749), t46744, uint32_t(2)); }); });
(void)({ const Value t46745 = c2_25437; ({ const Value t46746[] = {Value((num(x_25493) - (w_25494 * 0.7))), Value((num(element(q2_25492, 1.0)) - (h4_25495 * 0.3)))}; invoke(t46745, NM(185), SITE(29750), t46746, uint32_t(2)); }); });
(void)({ const Value t46747 = c2_25437; ({ const Value t46748[] = {Value((num(x_25493) - (w_25494 * 0.5))), Value((num(element(q2_25492, 1.0)) - h4_25495))}; invoke(t46747, NM(185), SITE(29751), t46748, uint32_t(2)); }); });
(void)({ const Value t46749 = c2_25437; ({ const Value t46750[] = {add(x_25493, Value((w_25494 * 0.5))), Value((num(element(q2_25492, 1.0)) - h4_25495))}; invoke(t46749, NM(185), SITE(29752), t46750, uint32_t(2)); }); });
(void)({ const Value t46751 = c2_25437; ({ const Value t46752[] = {add(x_25493, Value((w_25494 * 0.7))), Value((num(element(q2_25492, 1.0)) - (h4_25495 * 0.3)))}; invoke(t46751, NM(185), SITE(29753), t46752, uint32_t(2)); }); });
(void)({ const Value t46753 = c2_25437; ({ const Value t46754[] = {add(x_25493, Value((w_25494 * 1.8))), add(element(q2_25492, 1.0), Value(2.0))}; invoke(t46753, NM(185), SITE(29754), t46754, uint32_t(2)); }); });
}
}
(void)({ const Value t46760 = ({ const Value t46755[] = {({ const Value t46756[] = {({ const Value t46757[] = {z_25430, ({ const Value t46758 = L3_25438; ({ const Value t46759[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t46758, NM(296), SITE(29755), t46759, uint32_t(1)); }); })}; call(tone3_25441, undefined, t46757, uint32_t(2)); }), get(L3_25438, NM(79), SITE(29756)), Value((0.34 + (0.4 * (1.0 - num(get(L3_25438, NM(292), SITE(29757)))))))}; call(mixc17_25440, undefined, t46756, uint32_t(3)); }), Value(0.75)}; call(css12_25439, undefined, t46755, uint32_t(2)); }); set(c2_25437, NM(27), t46760, SITE(29758)); t46760; });
(void)({ const Value t46761 = c2_25437; invoke(t46761, NM(181), SITE(29759), nullptr, uint32_t(0)); });
(void)({ const Value t46762 = c2_25437; invoke(t46762, NM(179), SITE(29760), nullptr, uint32_t(0)); });
for (Walk t46763(l_25448); t46763.next();) { Value q2_25496 = t46763.now();
{
if ((less(element(q2_25496, 2.0), Value(5.0), 0) || !f2884(q2_25496, K_25429, W9_25451))) {
continue;
}
{ Box* e_25497 = box(Value(0.0));
for (bool t46764 = false;; t46764 = true) { if (t46764) { e_25497 = box(e_25497->v); (e_25497->v = Value((num(e_25497->v) + 1.0)));
 } if (!less(e_25497->v, Value(2.0), 0)) break;
{

if (less(f2887(0.0, sd_25443, q2_25496, e_25497), Value(0.4), 1)) {
continue;
}
Value x_25499 = ({ Value t46765 = element(q2_25496, 0.0); add(t46765, Value(((num(f2887(1.0, sd_25443, q2_25496, e_25497)) - 0.5) * W9_25451))); }); double y_25500 = ({ Value t46767 = element(q2_25496, 1.0); (num(t46767) - ({ double t46766 = (num(element(q2_25496, 2.0)) * m3_25444); (t46766 * (0.55 + (0.2 * num(f2887(2.0, sd_25443, q2_25496, e_25497))))); })); }); double h4_25501 = ({ double t46768 = (num(element(q2_25496, 2.0)) * m3_25444); (t46768 * (0.2 + (0.3 * num(f2887(3.0, sd_25443, q2_25496, e_25497))))); });
(void)({ const Value t46769 = c2_25437; ({ const Value t46770[] = {x_25499, Value(y_25500)}; invoke(t46769, NM(186), SITE(29761), t46770, uint32_t(2)); }); });
(void)({ const Value t46771 = c2_25437; ({ const Value t46772[] = {add(x_25499, Value(1.5)), Value((y_25500 + (h4_25501 * 0.5))), add(x_25499, Value((0.8 * std::sin(num(({ double t46773 = (num(get(K_25429, NM(153), SITE(29762))) * 0.7); add(Value(t46773), element(q2_25496, 3.0)); })))))), Value((y_25500 + h4_25501))}; invoke(t46771, NM(242), SITE(29763), t46772, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t46776 = ({ const Value t46774[] = {({ const Value t46775[] = {leaf4_25452, G.BLACK11_2484, Value(0.45)}; call(mixc17_25440, undefined, t46775, uint32_t(3)); }), Value(0.7)}; call(css12_25439, undefined, t46774, uint32_t(2)); }); set(c2_25437, NM(178), t46776, SITE(29764)); t46776; });
(void)({ const double t46777 = 0.8; set(c2_25437, NM(182), Value(t46777), SITE(29765)); t46777; });
(void)({ const Value t46778 = c2_25437; invoke(t46778, NM(183), SITE(29766), nullptr, uint32_t(0)); });
return undefined;
}
// function 78725
Value w2922(const Call& c) { (void)c;   const double w_25820 = num(c.fn->held_()[0]);  Value y_25832 = c[0]; 
return listed({listed({Value(0.3), y_25832}), listed({Value((w_25820 - 0.3)), y_25832})});
}
// function 79470
Value w2964(const Call& c) { Globals& G = *now_; (void)c;   const double i_26198 = num(c.fn->held_()[0]);  Value K2_26259 = c[0]; Value P16_26260 = c[1]; 
const Value t48519 = K2_26259; needObject(t48519); Value c3_26261 = get(t48519, NM(159), SITE(30708)); Value L5_26262 = get(t48519, NM(191), SITE(30709)); Value time_26263 = get(t48519, NM(153), SITE(30710)); double T5_26264 = ((num(time_26263) / 6.0) + i_26198); double k_26265 = Jmod((Jmod(std::floor(T5_26264), 3.0) + 3.0), 3.0); double v_26266 = (T5_26264 - std::floor(T5_26264)); Value q2_26267 = ({ Value t48520 = G.NEON3_2487; element(t48520, element(G.COLS3_2488, Jmod(double(i32(i_26198) & i32(255.0)), 7.0))); }); Value q22_26268 = ({ Value t48521 = G.NEON3_2487; element(t48521, element(G.COLS3_2488, Jmod(double(i32((i_26198 + 2.0)) & i32(255.0)), 7.0))); }); double on13_26269 = (0.4 + (0.6 * num(get(L5_26262, NM(223), SITE(30711)))));
(void)({ const Value t48522 = c3_26261; invoke(t48522, NM(35), SITE(30712), nullptr, uint32_t(0)); });
(void)({ const Value t48523 = c3_26261; invoke(t48523, NM(179), SITE(30713), nullptr, uint32_t(0)); });
(void)({ const Value t48524 = c3_26261; ({ const Value t48525[] = {({ const Value t48526 = P16_26260; ({ const Value t48527[] = {Value(0.9)}; invoke(t48526, NM(113), SITE(30714), t48527, uint32_t(1)); }); }), ({ const Value t48528 = P16_26260; ({ const Value t48529[] = {Value(18.7)}; invoke(t48528, NM(270), SITE(30715), t48529, uint32_t(1)); }); }), Value((9.8 * num(get(P16_26260, NM(264), SITE(30716))))), Value((12.4 * num(get(P16_26260, NM(264), SITE(30717)))))}; invoke(t48524, NM(244), SITE(30718), t48525, uint32_t(4)); }); });
(void)({ const Value t48530 = c3_26261; invoke(t48530, NM(316), SITE(30719), nullptr, uint32_t(0)); });
(void)({ const Value t48531 = P16_26260; ({ const Value t48532[] = {Value(0.9), Value(6.3), Value(9.8), Value(12.4), ({ const Value t48533 = K2_26259; ({ const Value t48534[] = {({ const Value t48535 = K2_26259; ({ const Value t48536[] = {G.BLACK12_2566, q2_26267, Value((0.3 * on13_26269))}; invoke(t48535, NM(263), SITE(30720), t48536, uint32_t(3)); }); })}; invoke(t48533, NM(262), SITE(30721), t48534, uint32_t(1)); }); }), Value(false)}; invoke(t48531, NM(112), SITE(30722), t48532, uint32_t(6)); }); });
if ((k_26265 == 0.0)) {
{ double e_26270 = 0.0;
for (; (e_26270 < 7.0); (e_26270 = (e_26270 + 1.0))) {
(void)({ const Value t48538 = P16_26260; ({ const Value t48539[] = {Value((1.6 + (e_26270 * 1.4))), Value((6.3 + Jmod(((v_26266 * 14.0) + (e_26270 * 5.3)), 14.0))), Value(0.8), ({ const Value t48540 = K2_26259; ({ const Value t48541[] = {(truthy(double(i32(e_26270) & i32(1.0))) ? q2_26267 : q22_26268), Value((0.8 * on13_26269))}; invoke(t48540, NM(262), SITE(30723), t48541, uint32_t(2)); }); }), Value(false)}; invoke(t48538, NM(261), SITE(30724), t48539, uint32_t(5)); }); });
} }
} else {
if ((k_26265 == 1.0)) {
{ double e_26271 = 0.0;
for (; (e_26271 < 5.0); (e_26271 = (e_26271 + 1.0))) {
(void)({ const Value t48543 = P16_26260; ({ const Value t48544[] = {listed({listed({Value((((-6.0) + (v_26266 * 8.0)) + (e_26271 * 4.0))), Value(6.3)}), listed({Value((((-2.0) + (v_26266 * 8.0)) + (e_26271 * 4.0))), Value(18.7)}), listed({Value(((v_26266 * 8.0) + (e_26271 * 4.0))), Value(18.7)}), listed({Value((((-4.0) + (v_26266 * 8.0)) + (e_26271 * 4.0))), Value(6.3)})}), ({ const Value t48545 = K2_26259; ({ const Value t48546[] = {q22_26268, Value((0.5 * on13_26269))}; invoke(t48545, NM(262), SITE(30725), t48546, uint32_t(2)); }); }), Value(false)}; invoke(t48543, NM(274), SITE(30726), t48544, uint32_t(3)); }); });
} }
} else {
{
(void)({ const Value t48547 = P16_26260; ({ const Value t48548[] = {Value(5.8), Value(12.4), Value((1.0 + (3.4 * v_26266))), null, Value(true)}; invoke(t48547, NM(261), SITE(30727), t48548, uint32_t(5)); }); });
(void)({ const Value t48549 = P16_26260; ({ const Value t48550[] = {Value(5.8), Value(12.4), Value((3.6 * (1.0 - std::fabs(((2.0 * v_26266) - 1.0))))), ({ const Value t48551 = K2_26259; ({ const Value t48552[] = {q2_26267, Value((0.8 * on13_26269))}; invoke(t48551, NM(262), SITE(30728), t48552, uint32_t(2)); }); }), Value(false)}; invoke(t48549, NM(261), SITE(30729), t48550, uint32_t(5)); }); });
(void)({ const Value t48553 = P16_26260; ({ const Value t48554[] = {TX(2097), Value(5.8), Value(11.4), Value(2.4), ({ const Value t48555 = K2_26259; ({ const Value t48556[] = {G.WHITE14_2564, Value(on13_26269)}; invoke(t48555, NM(262), SITE(30730), t48556, uint32_t(2)); }); })}; invoke(t48553, NM(39), SITE(30731), t48554, uint32_t(5)); }); });
}
}
}
(void)({ const Value t48557 = c3_26261; invoke(t48557, NM(40), SITE(30732), nullptr, uint32_t(0)); });
(void)({ const Value t48558[] = {K2_26259, ({ const Value t48559 = P16_26260; ({ const Value t48560[] = {Value(5.8)}; invoke(t48559, NM(113), SITE(30733), t48560, uint32_t(1)); }); }), ({ const Value t48561 = P16_26260; ({ const Value t48562[] = {Value(12.4)}; invoke(t48561, NM(270), SITE(30734), t48562, uint32_t(1)); }); }), Value((11.0 * num(get(P16_26260, NM(264), SITE(30735))))), q2_26267, Value((0.3 * num(get(L5_26262, NM(223), SITE(30736)))))}; call(G.glow3_2493, undefined, t48558, uint32_t(6)); });
return undefined;
}
// function 85166
Value w3040(const Call& c) { (void)c;     Value b_26954 = c[0]; 
return ({ const Value t49965 = get(b_26954, NM(398), SITE(31517)); !truthy(t49965) ? t49965 : Value(less(get(b_26954, NM(59), SITE(31518)), Value(1450.0), 1)); });
}
// airboat 86252
Value f3059(Value K_27189, Value P15_27190, Value mat5_27191, Value seed2_27192, Value run9_27193, bool on13_27194) { Globals& G = *now_; 
const Value t50339 = K_27189; needObject(t50339); Value c2_27195 = get(t50339, NM(159), SITE(31776)); Value css12_27196 = get(t50339, NM(262), SITE(31777)); Value time_27197 = get(t50339, NM(153), SITE(31778));
(void)({ const Value t50340 = P15_27190; ({ const Value t50341[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.8)), Value(0.55)}), listed({Value(2.3), Value(0.6)}), listed({Value(2.7), Value(0.7), Value(2.9), Value(0.95)}), listed({Value(2.4), Value(0.1), Value(1.8), Value(0.05)})}), ({ const Value t50342[] = {({ Value t50343 = listed({listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(96.0), Value(140.0), Value(112.0)}), listed({Value(176.0), Value(92.0), Value(72.0)})}); element(t50343, Jmod(num(seed2_27192), 3.0)); })}; call(mat5_27191, undefined, t50342, uint32_t(1)); })}; invoke(t50340, NM(512), SITE(31779), t50341, uint32_t(2)); }); });
(void)({ const Value t50344 = P15_27190; ({ const Value t50345[] = {listed({listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.2)), Value(1.7)}), listed({Value((-0.3)), Value(1.7)}), listed({Value((-0.3)), Value(0.6)})}), listed({listed({Value(0.3), Value(0.6)}), listed({Value(0.3), Value(1.1)}), listed({Value(1.1), Value(1.1)}), listed({Value(1.1), Value(0.6)})})}), ({ const Value t50346[] = {listed({Value(80.0), Value(84.0), Value(86.0)})}; call(mat5_27191, undefined, t50346, uint32_t(1)); }), Value(1.2)}; invoke(t50344, NM(275), SITE(31780), t50345, uint32_t(3)); }); });
(void)({ const Value t50347 = P15_27190; ({ const Value t50348[] = {Value((-2.2)), Value(0.6), Value(0.8), Value(1.0), ({ const Value t50349[] = {listed({Value(70.0), Value(72.0), Value(74.0)})}; call(mat5_27191, undefined, t50349, uint32_t(1)); })}; invoke(t50347, NM(112), SITE(31781), t50348, uint32_t(5)); }); });
(void)({ const Value t50350 = c2_27195; invoke(t50350, NM(179), SITE(31782), nullptr, uint32_t(0)); });
(void)({ const Value t50351 = c2_27195; ({ const Value t50352[] = {({ const Value t50353 = P15_27190; ({ const Value t50354[] = {Value((-2.3))}; invoke(t50353, NM(113), SITE(31783), t50354, uint32_t(1)); }); }), ({ const Value t50355 = P15_27190; ({ const Value t50356[] = {Value(1.7)}; invoke(t50355, NM(270), SITE(31784), t50356, uint32_t(1)); }); }), Value((0.26 * num(get(P15_27190, NM(264), SITE(31785))))), Value((1.12 * num(get(P15_27190, NM(264), SITE(31786))))), Value(0.0), Value(0.0), Value(G.TAU43_2725)}; invoke(t50351, NM(180), SITE(31787), t50352, uint32_t(7)); }); });
(void)({ const Value t50357 = get(P15_27190, NM(268), SITE(31788)); set(c2_27195, NM(178), t50357, SITE(31789)); t50357; });
(void)({ const Value t50363 = ({ const Value t50358[] = {({ const Value t50359 = K_27189; ({ const Value t50360[] = {({ const Value t50361 = get(K_27189, NM(191), SITE(31790)); ({ const Value t50362[] = {listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t50361, NM(296), SITE(31791), t50362, uint32_t(1)); }); }), get(get(K_27189, NM(191), SITE(31792)), NM(79), SITE(31793)), Value(0.1)}; invoke(t50359, NM(263), SITE(31794), t50360, uint32_t(3)); }); }), Value((on13_27194 ? 0.5 : 0.18))}; call(css12_27196, undefined, t50358, uint32_t(2)); }); set(c2_27195, NM(27), t50363, SITE(31795)); t50363; });
(void)({ const Value t50364 = c2_27195; invoke(t50364, NM(181), SITE(31796), nullptr, uint32_t(0)); });
(void)({ const Value t50365 = c2_27195; invoke(t50365, NM(183), SITE(31797), nullptr, uint32_t(0)); });
if (!on13_27194) {
(void)({ const Value t50366 = P15_27190; ({ const Value t50367[] = {listed({listed({listed({Value((-2.3)), Value(0.7)}), listed({Value((-2.3)), Value(2.7)})})}), ({ const Value t50368[] = {listed({Value(150.0), Value(110.0), Value(74.0)})}; call(mat5_27191, undefined, t50368, uint32_t(1)); }), Value(1.4)}; invoke(t50366, NM(275), SITE(31798), t50367, uint32_t(3)); }); });
}
(void)({ const Value t50369 = P15_27190; ({ const Value t50370[] = {listed({listed({Value((-2.9)), Value(0.9)}), listed({Value((-3.2)), Value(0.9)}), listed({Value((-3.2)), Value(2.5)}), listed({Value((-2.9)), Value(2.5)})}), ({ const Value t50371[] = {listed({Value(210.0), Value(84.0), Value(72.0)})}; call(mat5_27191, undefined, t50371, uint32_t(1)); })}; invoke(t50369, NM(274), SITE(31799), t50370, uint32_t(2)); }); });
if (on13_27194) {
{
(void)({ const Value t50372 = P15_27190; ({ const Value t50373[] = {Value((-0.7)), Value(2.5), Value(0.15), ({ const Value t50374[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_27191, undefined, t50374, uint32_t(1)); }), Value(false)}; invoke(t50372, NM(261), SITE(31800), t50373, uint32_t(5)); }); });
(void)({ const Value t50375 = P15_27190; ({ const Value t50376[] = {Value((-0.95)), Value(1.7), Value(0.5), Value(0.7), ({ const Value t50377[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; call(mat5_27191, undefined, t50377, uint32_t(1)); }), Value(false)}; invoke(t50375, NM(112), SITE(31801), t50376, uint32_t(6)); }); });
for (Walk t50378(listed({Value(0.55), Value(0.95)})); t50378.next();) { Value x_27198 = t50378.now();
{
(void)({ const Value t50379 = P15_27190; ({ const Value t50380[] = {x_27198, Value(1.85), Value(0.14), ({ const Value t50381[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_27191, undefined, t50381, uint32_t(1)); }), Value(false)}; invoke(t50379, NM(261), SITE(31802), t50380, uint32_t(5)); }); });
(void)({ const Value t50382 = P15_27190; ({ const Value t50383[] = {Value((num(x_27198) - 0.18)), Value(1.1), Value(0.36), Value(0.62), ({ const Value t50384[] = {({ Value t50385 = G.SHADE_2733; element(t50385, Jmod(num(add(seed2_27192, Value((less(x_27198, Value(0.6), 1) ? 1.0 : 0.0)))), 6.0)); })}; call(mat5_27191, undefined, t50384, uint32_t(1)); }), Value(false)}; invoke(t50382, NM(112), SITE(31803), t50383, uint32_t(6)); }); });
}
}
(void)({ const Value t50386 = P15_27190; ({ const Value t50387[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.7)}), listed({Value((-13.0)), Value(0.4)}), listed({Value((-13.0)), Value(0.0)})}), ({ const Value t50388[] = {({ const Value t50389 = K_27189; ({ const Value t50390[] = {get(get(K_27189, NM(191), SITE(31804)), NM(302), SITE(31805)), G.WHITE16_2726, Value((0.5 * num(get(get(K_27189, NM(191), SITE(31806)), NM(292), SITE(31807)))))}; invoke(t50389, NM(263), SITE(31808), t50390, uint32_t(3)); }); }), Value(0.5)}; call(css12_27196, undefined, t50388, uint32_t(2)); }), Value(false)}; invoke(t50386, NM(274), SITE(31809), t50387, uint32_t(3)); }); });
}
}
(void)({ run9_27193; undefined; });
(void)({ time_27197; undefined; });
return undefined;
}
// function 90867
Value w3160(const Call& c) { (void)c;   const Value eager_27962 = c.fn->held_()[0]; Box* S37_27959 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value m3_28049 = c[0]; Value k_28050 = c[1]; 
return ({ const Value t52535 = ({ const Value t52534 = m3_28049; !truthy(t52534) ? t52534 : Value(f3156(k_28050, S37_27959)); }); !truthy(t52535) ? t52535 : Value(less(element(eager_27962, k_28050), Value(5.0), 0)); });
}
// towers 92472
Value f3188(Value K_28253, Value Q5_28254, Value z_28255, Value o_28256) { Globals& G = *now_; 
const Value t52857 = listOf(({ const Value t52856[] = {K_28253, z_28255, Value(46.0)}; call(G.span3_2998, undefined, t52856, uint32_t(3)); })); Value x02_28257 = element(t52857, 0.0); Value x12_28258 = element(t52857, 1.0); Value a2_28259 = ({ const Value t52858 = Q5_28254; ({ const Value t52859[] = {z_28255}; invoke(t52858, NM(125), SITE(33234), t52859, uint32_t(1)); }); }); Value b_28260 = ({ const Value t52860 = Q5_28254; ({ const Value t52861[] = {z_28255}; invoke(t52860, NM(126), SITE(33235), t52861, uint32_t(1)); }); }); double i0_28261 = std::floor((Jmax(num(x02_28257), num(a2_28259)) / num(get(o_28256, NM(1636), SITE(33236))))); double i1_28262 = std::ceil((Jmin(num(x12_28258), num(b_28260)) / num(get(o_28256, NM(1636), SITE(33237)))));
{ Box* i_28263 = box(Value(i0_28261));
for (bool t52862 = false;; t52862 = true) { if (t52862) { i_28263 = box(i_28263->v); (i_28263->v = Value((num(i_28263->v) + 1.0)));
 } if (!less(i_28263->v, Value(i1_28262), 2)) break;
{

if (({ Value t52864 = f3189(0.0, Q5_28254, z_28255, i_28263); less(t52864, ({ const Value t52863 = get(o_28256, NM(61), SITE(33238)); !t52863.none() ? t52863 : Value(0.85); }), 1); })) {
continue;
}
double X_28266 = ({ Value t52866 = ({ Value t52865 = add(i_28263->v, Value(0.5)); add(t52865, Value((0.3 * (num(f3189(1.0, Q5_28254, z_28255, i_28263)) - 0.5)))); }); (num(t52866) * num(get(o_28256, NM(1636), SITE(33239)))); }); Value D10_28267 = ({ Obj* t52867 = object(1); copyInto(t52867, f3184(Q5_28254, z_28255, (({ double t52868 = f3190(num(i_28263->v), Q5_28254, z_28255, o_28256); (t52868 == f3190((num(i_28263->v) - 1.0), Q5_28254, z_28255, o_28256)); }) ? (f3190(num(i_28263->v), Q5_28254, z_28255, o_28256) + 1.0) : f3190(num(i_28263->v), Q5_28254, z_28255, o_28256)), o_28256)); Value{t52867}; });
if ((({ double t52869 = (X_28266 - (num(get(D10_28267, NM(4), SITE(33240))) / 2.0)); less(Value(t52869), add(a2_28259, Value(3.0)), 0); }) || ({ double t52870 = (X_28266 + (num(get(D10_28267, NM(4), SITE(33241))) / 2.0)); (t52870 > (num(b_28260) - 3.0)); }))) {
continue;
}
Value most_28268 = ({ const Value t52871 = Q5_28254; ({ const Value t52872[] = {Value(X_28266), z_28255}; invoke(t52871, NM(1632), SITE(33242), t52872, uint32_t(2)); }); });
if (less(get(D10_28267, NM(202), SITE(33243)), most_28268, 1)) {
{
if (less(most_28268, Value(7.0), 0)) {
continue;
}
(void)({ const double t52873 = Jmax(6.0, (std::floor((num(most_28268) / 12.0)) * 12.0)); set(D10_28267, NM(202), Value(t52873), SITE(33244)); t52873; });
}
}
(void)({ Value t52878 = ({ Value t52877 = ({ const Value t52874 = Q5_28254; ({ const Value t52875[] = {Value(X_28266)}; invoke(t52874, NM(391), SITE(33245), t52875, uint32_t(1)); }); }); add(t52877, ({ const Value t52876 = get(o_28256, NM(689), SITE(33246)); truthy(t52876) ? t52876 : Value(0.0); })); }); f3186(K_28253, Q5_28254, D10_28267, Value(X_28266), z_28255, t52878, ((equal(get(o_28256, NM(57), SITE(33247)), TX(2190)) && less(f3189(8.0, Q5_28254, z_28255, i_28263), Value(0.5), 0)) ? made(SHAPE(491), {Value(true)}) : Value(object()))); });
if (({ Value t52879 = get(o_28256, NM(1137), SITE(33248)); !equal(t52879, ({ 0.0; undefined; })); })) {
(void)f3191(K_28253, Q5_28254, D10_28267, X_28266, z_28255, o_28256);
}
if (truthy(({ const Value t52882 = ({ const Value t52881 = get(o_28256, NM(1012), SITE(33249)); !truthy(t52881) ? t52881 : Value(({ Value t52880 = f3189(5.0, Q5_28254, z_28255, i_28263); less(t52880, get(o_28256, NM(1012), SITE(33250)), 0); })); }); !truthy(t52882) ? t52882 : Value(less(get(D10_28267, NM(202), SITE(33251)), Value(40.0), 1)); }))) {
(void)({ double t52888 = (X_28266 + (({ double t52883 = (num(f3189(6.0, Q5_28254, z_28255, i_28263)) - 0.5); (t52883 * num(get(D10_28267, NM(4), SITE(33252)))); }) * 0.8)); Value t52889 = ({ const Value t52884 = Q5_28254; ({ const Value t52885[] = {Value(X_28266)}; invoke(t52884, NM(391), SITE(33253), t52885, uint32_t(1)); }); }); double t52890 = ({ double t52887 = (num(get(D10_28267, NM(202), SITE(33254))) - 4.0); Jmin(t52887, num(({ const Value t52886[] = {K_28253, z_28255}; call(G.up2_3011, undefined, t52886, uint32_t(2)); }))); }); f3192(K_28253, t52888, z_28255, t52889, t52890, f3189(7.0, Q5_28254, z_28255, i_28263)); });
}
}
} }
return undefined;
}
// function 92926
Value w3234(const Call& c) { Globals& G = *now_; (void)c;   const Value Q5_28568 = c.fn->held_()[0]; const Value own9_28610 = c.fn->held_()[1]; const double sd_28609 = num(c.fn->held_()[2]); const Value i_28605 = c.fn->held_()[3];  Value B13_28612 = c[0]; 
return ({ const Value t53755 = G.FRONT_2978; const Value t53756 = element(t53755, get(Q5_28568, NM(1191), SITE(33817))); ({ const Value t53757[] = {B13_28612, Value(14.4), get(own9_28610, NM(202), SITE(33818)), Value(sd_28609), i_28605}; call(t53756, t53755, t53757, uint32_t(5)); }); });
}
// function 93014
Value w3243(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_28569 = c.fn->held_()[0]; const Value thing2_28579 = c.fn->held_()[1]; const double X_28655 = num(c.fn->held_()[2]); const double z_28657 = num(c.fn->held_()[3]); const double sd_28658 = num(c.fn->held_()[4]); const Value seen2_28577 = c.fn->held_()[5]; const Value K_28567 = c.fn->held_()[6]; const Value Q5_28568 = c.fn->held_()[7];   
const Value t53792 = listOf(({ const Value t53791 = get(st4_28569, NM(290), SITE(33845)); truthy(t53791) ? t53791 : listed({Value(4.0), Value(7.0)}); })); Value a2_28663 = element(t53792, 0.0); Value b_28664 = element(t53792, 1.0);
(void)({ Value t53793 = add(a2_28663, Value(Jmod(sd_28658, ((num(b_28664) - num(a2_28663)) + 1.0)))); Value t53794 = add(add(a2_28663, Value(2.0)), Value(Jmod(sd_28658, 5.0))); f3231(TX(333), Value(X_28655), Value(z_28657), t53793, t53794, Value(sd_28658), get(G.TOWER2_2958, NM(290), SITE(33846)), seen2_28577, K_28567, Q5_28568); });
return undefined;
}
// function 93172
Value w3280(const Call& c) { (void)c;   const Value K_28746 = c.fn->held_()[0]; const Value Q5_28747 = c.fn->held_()[1];   
return f3291(K_28746, Q5_28747, 48.0, 1.0, 4.2, 74.0);
}
// flood 93252
Value f3287(Value K_28823, Value Q5_28824, Value U2_28825, Value X_28826, Value r_28827) { Globals& G = *now_; 
if (truthy(get(K_28823, NM(1629), SITE(34032)))) {
return ({ const Value t54193[] = {K_28823, Q5_28824, TX(2225), G.flood_6858, X_28826, Value(57.6), Value((less(r_28827, Value(0.5), 0) ? 0.0 : 1.0)), Value(36.0), Value(18.0)}; call(G.still5_3031, undefined, t54193, uint32_t(9)); });
}
const Value t54195 = listOf(({ const Value t54194[] = {K_28823, Q5_28824, U2_28825, X_28826, Value(57.6)}; call(G.spot3_3032, undefined, t54194, uint32_t(5)); })); Value P15_28828 = element(t54195, 0.0); Value m3_28829 = element(t54195, 1.0); Value t_28830 = element(t54195, 2.0); const Value t54196 = K_28823; needObject(t54196); Value c2_28831 = get(t54196, NM(159), SITE(34033)); Value time_28832 = get(t54196, NM(153), SITE(34034)); double d_28833 = (less(r_28827, Value(0.5), 0) ? 1.0 : (-1.0)); double y_28834 = 11.0;
(void)({ const Value t54197 = P15_28828; ({ const Value t54198[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(y_28834)})})}), ({ const Value t54199[] = {listed({Value(112.0), Value(118.0), Value(124.0)})}; call(t_28830, undefined, t54199, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(m3_28829))))}; invoke(t54197, NM(275), SITE(34035), t54198, uint32_t(3)); }); });
(void)({ const Value t54200 = P15_28828; ({ const Value t54201[] = {Value((-1.1)), Value((y_28834 - 0.1)), Value(2.2), Value(0.7), ({ const Value t54202[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_28830, undefined, t54202, uint32_t(1)); }), Value(true)}; invoke(t54200, NM(112), SITE(34036), t54201, uint32_t(6)); }); });
Value g_28835 = ({ const Value t54203 = c2_28831; ({ const Value t54204[] = {({ const Value t54205 = P15_28828; ({ const Value t54206[] = {Value(0.0)}; invoke(t54205, NM(113), SITE(34037), t54206, uint32_t(1)); }); }), ({ const Value t54207 = P15_28828; ({ const Value t54208[] = {Value(y_28834)}; invoke(t54207, NM(270), SITE(34038), t54208, uint32_t(1)); }); }), ({ const Value t54209 = P15_28828; ({ const Value t54210[] = {Value((d_28833 * 8.0))}; invoke(t54209, NM(113), SITE(34039), t54210, uint32_t(1)); }); }), ({ const Value t54211 = P15_28828; ({ const Value t54212[] = {Value(0.0)}; invoke(t54211, NM(270), SITE(34040), t54212, uint32_t(1)); }); })}; invoke(t54203, NM(294), SITE(34041), t54204, uint32_t(4)); }); });
(void)({ const Value t54213 = g_28835; ({ const Value t54214[] = {Value(0.0), ({ const Value t54215 = K_28823; ({ const Value t54216[] = {listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.42)}; invoke(t54215, NM(262), SITE(34042), t54216, uint32_t(2)); }); })}; invoke(t54213, NM(45), SITE(34043), t54214, uint32_t(2)); }); });
(void)({ const Value t54217 = g_28835; ({ const Value t54218[] = {Value(1.0), ({ const Value t54219 = K_28823; ({ const Value t54220[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.03)}; invoke(t54219, NM(262), SITE(34044), t54220, uint32_t(2)); }); })}; invoke(t54217, NM(45), SITE(34045), t54218, uint32_t(2)); }); });
(void)({ const Value t54221 = g_28835; set(c2_28831, NM(27), t54221, SITE(34046)); t54221; });
(void)({ const Value t54222 = c2_28831; invoke(t54222, NM(179), SITE(34047), nullptr, uint32_t(0)); });
(void)({ const Value t54223 = c2_28831; ({ const Value t54224[] = {({ const Value t54225 = P15_28828; ({ const Value t54226[] = {Value((-0.9))}; invoke(t54225, NM(113), SITE(34048), t54226, uint32_t(1)); }); }), ({ const Value t54227 = P15_28828; ({ const Value t54228[] = {Value(y_28834)}; invoke(t54227, NM(270), SITE(34049), t54228, uint32_t(1)); }); })}; invoke(t54223, NM(186), SITE(34050), t54224, uint32_t(2)); }); });
(void)({ const Value t54229 = c2_28831; ({ const Value t54230[] = {({ const Value t54231 = P15_28828; ({ const Value t54232[] = {Value(0.9)}; invoke(t54231, NM(113), SITE(34051), t54232, uint32_t(1)); }); }), ({ const Value t54233 = P15_28828; ({ const Value t54234[] = {Value(y_28834)}; invoke(t54233, NM(270), SITE(34052), t54234, uint32_t(1)); }); })}; invoke(t54229, NM(185), SITE(34053), t54230, uint32_t(2)); }); });
(void)({ const Value t54235 = c2_28831; ({ const Value t54236[] = {({ const Value t54237 = P15_28828; ({ const Value t54238[] = {Value(((d_28833 * 8.0) + 5.0))}; invoke(t54237, NM(113), SITE(34054), t54238, uint32_t(1)); }); }), ({ const Value t54239 = P15_28828; ({ const Value t54240[] = {Value(0.0)}; invoke(t54239, NM(270), SITE(34055), t54240, uint32_t(1)); }); })}; invoke(t54235, NM(185), SITE(34056), t54236, uint32_t(2)); }); });
(void)({ const Value t54241 = c2_28831; ({ const Value t54242[] = {({ const Value t54243 = P15_28828; ({ const Value t54244[] = {Value(((d_28833 * 8.0) - 5.0))}; invoke(t54243, NM(113), SITE(34057), t54244, uint32_t(1)); }); }), ({ const Value t54245 = P15_28828; ({ const Value t54246[] = {Value(0.0)}; invoke(t54245, NM(270), SITE(34058), t54246, uint32_t(1)); }); })}; invoke(t54241, NM(185), SITE(34059), t54242, uint32_t(2)); }); });
(void)({ const Value t54247 = c2_28831; invoke(t54247, NM(181), SITE(34060), nullptr, uint32_t(0)); });
(void)({ const Value t54248 = TX(2226); set(c2_28831, NM(27), t54248, SITE(34061)); t54248; });
for (Walk t54249(listed({Value((-0.7)), Value(0.1)})); t54249.next();) { Value x_28836 = t54249.now();
(void)({ const Value t54250 = c2_28831; ({ const Value t54251[] = {({ const Value t54252 = P15_28828; ({ const Value t54253[] = {x_28836}; invoke(t54252, NM(113), SITE(34062), t54253, uint32_t(1)); }); }), ({ const Value t54254 = P15_28828; ({ const Value t54255[] = {Value((y_28834 + 0.4))}; invoke(t54254, NM(270), SITE(34063), t54255, uint32_t(1)); }); }), Value((0.6 * num(m3_28829))), Value((0.32 * num(m3_28829)))}; invoke(t54250, NM(46), SITE(34064), t54251, uint32_t(4)); }); });
}
(void)({ const Value t54256[] = {K_28823, ({ const Value t54257 = P15_28828; ({ const Value t54258[] = {Value(0.0)}; invoke(t54257, NM(113), SITE(34065), t54258, uint32_t(1)); }); }), ({ const Value t54259 = P15_28828; ({ const Value t54260[] = {Value((y_28834 + 0.2))}; invoke(t54259, NM(270), SITE(34066), t54260, uint32_t(1)); }); }), Value((3.4 * num(m3_28829))), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.8)}; call(G.glow3_2493, undefined, t54256, uint32_t(6)); });
(void)({ const Value t54263 = ({ const Value t54261 = K_28823; ({ const Value t54262[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.5)}; invoke(t54261, NM(262), SITE(34067), t54262, uint32_t(2)); }); }); set(c2_28831, NM(27), t54263, SITE(34068)); t54263; });
{ double i_28837 = 0.0;
for (; (i_28837 < 16.0); (i_28837 = (i_28837 + 1.0))) {
{
const Value t54265 = listOf(f62(time_28832, Value(0.03), Value(i_28837), Value(19.0))); Value u_28838 = element(t54265, 0.0); Value r4_28839 = element(t54265, 1.0); double Y_28840 = (y_28834 * (1.0 - num(u_28838))); double w_28841 = (1.0 + ((1.0 - (Y_28840 / y_28834)) * 5.0));
(void)({ const Value t54266 = c2_28831; ({ const Value t54267[] = {({ const Value t54268 = P15_28828; ({ const Value t54269[] = {Value(({ double t54271 = ((d_28833 * 8.0) * num(u_28838)); (t54271 + (((num(({ const Value t54270[] = {Value(1.0)}; call(r4_28839, undefined, t54270, uint32_t(1)); })) - 0.5) * 1.6) * w_28841)); }))}; invoke(t54268, NM(113), SITE(34069), t54269, uint32_t(1)); }); }), ({ const Value t54272 = P15_28828; ({ const Value t54273[] = {Value(Y_28840)}; invoke(t54272, NM(270), SITE(34070), t54273, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t54266, NM(46), SITE(34071), t54267, uint32_t(4)); }); });
}
} }
return undefined;
}
Value w3287(const Call& c) { (void)c;  return Value(f3287(c[0], c[1], c[2], c[3], c[4])); }
// function 93764
Value w3331(const Call& c) { (void)c;   const Value PX_29153 = c.fn->held_()[0]; const double TZ2_29161 = num(c.fn->held_()[1]); const Value PY_29154 = c.fn->held_()[2];  const Value t55154 = listOf(c[0]); Value X_29175 = element(t55154, 0.0); Value H6_29176 = element(t55154, 1.0); 
return listed({({ const Value t55155[] = {X_29175, Value(TZ2_29161)}; call(PX_29153, undefined, t55155, uint32_t(2)); }), ({ const Value t55156[] = {H6_29176, Value(TZ2_29161)}; call(PY_29154, undefined, t55156, uint32_t(2)); })});
}
// r 94032
Value f3357(double n3_29372, Value Q5_29361, Box* i_29366) { Globals& G = *now_; 
return ({ const Value t55604[] = {get(Q5_29361, NM(136), SITE(34923)), Value((7800.0 + n3_29372)), i_29366->v}; call(G.hash_259, undefined, t55604, uint32_t(3)); });
}
// function 95044
Value w3425(const Call& c) { (void)c;   const Value K_29886 = c.fn->held_()[0]; const Value q2_29890 = c.fn->held_()[1];   
return f3429(K_29886, q2_29890);
}
// r 98322
Value f3557(double e_30907, Value sd_30894, Value n3_30879, Box* i_30897) { Globals& G = *now_; 
return ({ const Value t58782[] = {sd_30894, Value(((3560.0 + (num(n3_30879) * 10.0)) + e_30907)), i_30897->v}; call(G.hash_259, undefined, t58782, uint32_t(3)); });
}
// function 98863
Value w3601(const Call& c) { (void)c;     Value v_31272 = c[0]; 
return Value((num(v_31272) * 0.55));
}
// put7 98880
Value f3603(Value K2_31288, Value P16_31289, double x_31278, double g_31250, Box* e_31283, double hh_31280, double SW_31259, Value s2_31241, bool white2_31284, Value q2_31285, Value on13_31255, bool tired2_31286) { Globals& G = *now_; 
return ({ const Value t59693[] = {K2_31288, P16_31289, Value(x_31278), Value(((g_31250 + 0.3) + (num(e_31283->v) * hh_31280))), Value(SW_31259), Value((hh_31280 - 0.14)), ({ const Value t59694[] = {get(G.WORD_3221, NM(1042), SITE(37348)), ({ const Value t59695[] = {s2_31241, e_31283->v, Value(63.0)}; call(G.hash_259, undefined, t59695, uint32_t(3)); })}; call(G.pickOf3_3279, undefined, t59694, uint32_t(2)); }), (white2_31284 ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_31285), made(SHAPE(563), {Value(true), Value((num(on13_31255) * (tired2_31286 ? (0.4 + (0.6 * (less(({ const Value t59696[] = {Value(std::floor((num(get(K2_31288, NM(153), SITE(37349))) * 6.0))), s2_31241}; call(G.hash_259, undefined, t59696, uint32_t(2)); }), Value(0.3), 1) ? 1.0 : 0.0))) : 1.0))), (white2_31284 ? q2_31285 : null), Value((white2_31284 ? 0.0 : (truthy(double(i32(num(e_31283->v)) & i32(1.0))) ? 1.4 : 0.0)))})}; call(G.plate4_3230, undefined, t59693, uint32_t(9)); });
}
Value w3603(const Call& c) { (void)c; const double x_31278 = num(c.fn->held_()[0]); const double g_31250 = num(c.fn->held_()[1]); Box* e_31283 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double hh_31280 = num(c.fn->held_()[3]); const double SW_31259 = num(c.fn->held_()[4]); const Value s2_31241 = c.fn->held_()[5]; const bool white2_31284 = truthy(c.fn->held_()[6]); const Value q2_31285 = c.fn->held_()[7]; const Value on13_31255 = c.fn->held_()[8]; const bool tired2_31286 = truthy(c.fn->held_()[9]); return Value(f3603(c[0], c[1], x_31278, g_31250, e_31283, hh_31280, SW_31259, s2_31241, white2_31284, q2_31285, on13_31255, tired2_31286)); }
// function 99929
Value w3714(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_31964 = c.fn->held_()[0]; const double a2_31965 = num(c.fn->held_()[1]); const double h4_31975 = num(c.fn->held_()[2]); const double bh_31978 = num(c.fn->held_()[3]); const double w_31966 = num(c.fn->held_()[4]); const Value K_31963 = c.fn->held_()[5]; const double on13_31977 = num(c.fn->held_()[6]);  Value q2_31985 = c[0]; Value e_31986 = c[1]; 
return ({ const Value t61504 = P15_31964; ({ const Value t61505[] = {Value((a2_31965 - 0.1)), Value(((h4_31975 - 0.06) - ((num(add(e_31986, Value(1.0))) * bh_31978) / 3.0))), Value((w_31966 + 0.2)), Value(((bh_31978 / 3.0) + 0.02)), ({ const Value t61506[] = {K_31963, q2_31985, Value(on13_31977)}; call(G.lit6_3226, undefined, t61506, uint32_t(3)); }), Value(false)}; invoke(t61504, NM(112), SITE(38198), t61505, uint32_t(6)); }); });
}
// either3 102975
Value f3788(Value k_32650, Value A3_32647, Value B13_32648) { 
return ({ const Value t63477 = element(A3_32647, k_32650); truthy(t63477) ? t63477 : element(B13_32648, k_32650); });
}
// function 105466
Value w3935(const Call& c) { (void)c;     Value n3_33871 = c[0]; Value e_33872 = c[1]; 
return add(n3_33871, Value((!equal(get(e_33872, NM(519), SITE(40345)), null) ? 1.0 : 0.0)));
}
// function 105551
Value w3963(const Call& c) { (void)c;   Box* I2_33912 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* far7_33915 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sc_33873 = c.fn->held_()[2];  Value e_33941 = c[0]; 
return f3956(e_33941, (({ Value t65559 = get(get(e_33941, NM(1029), SITE(40563)), NM(201), SITE(40564)); equal(t65559, I2_33912->v); }) ? far7_33915->v : get(e_33941, NM(1029), SITE(40562))), sc_33873);
}
// function 105573
Value w3983(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33965 = c.fn->held_()[0];  Value e_33972 = c[0]; 
return ({ const Value t65596[] = {sc_33965, get(e_33972, NM(1029), SITE(40619))}; call(G.R__3536, undefined, t65596, uint32_t(2)); });
}
// g 105951
Value f4011(Value v_34186, Value S37_34144, double z_34182, double mid5_34152) { 
return listed({({ Value t65916 = element(v_34186, 0.0); add(t65916, Value((({ Value t65915 = element(v_34186, 0.0); less(t65915, Value((num(({ Value t65914 = get(S37_34144, NM(125), SITE(40877)); add(t65914, get(S37_34144, NM(126), SITE(40878))); })) / 2.0)), 1); }) ? z_34182 : (-z_34182)))); }), ({ Value t65917 = element(v_34186, 1.0); add(t65917, Value((less(element(v_34186, 1.0), Value(mid5_34152), 1) ? z_34182 : (-z_34182)))); })});
}
// wx 107004
double f4080(Value s2_34729, Value t_34672, Value K_34676) { 
return ({ double t67177 = Jmod((num(s2_34729) - num(get(t_34672, NM(78), SITE(41502)))), 3600.0); (t67177 + (truthy(get(K_34676, NM(66), SITE(41503))) ? 10000.0 : 1.0)); });
}
// function 109841
Value w4188(const Call& c) { (void)c;   const Value q2_35554 = c.fn->held_()[0]; const Value r_35555 = c.fn->held_()[1];  Value v_35558 = c[0]; 
return Value((({ double t68070 = (num(element(q2_35554, 1.0)) - num(v_35558)); (t68070 * (num(element(r_35555, 1.0)) - num(v_35558))); }) < 0.0));
}
// r 110481
Value f4247(double n4_36175, Value w_36166, Value i_36167) { Globals& G = *now_; 
return ({ const Value t68964[] = {get(w_36166, NM(136), SITE(42261)), Value(1471.0), ({ const Value t68965 = get(i_36167, NM(136), SITE(42262)); truthy(t68965) ? t68965 : Value(double(i32(num(get(i_36167, NM(78), SITE(42263)))) | i32(0.0))); }), Value(n4_36175)}; call(G.hash_259, undefined, t68964, uint32_t(4)); });
}
// function 112959
Value w4387(const Call& c) { (void)c;     Value s2_36869 = c[0]; 
return get(s2_36869, NM(126), SITE(43701));
}
// dl 113196
double f4412(Value x_37059, Value b_37060, double sn_37026, Value sg_37016, double cs2_37025) { 
return ({ double t70680 = (num(x_37059) * sn_37026); (t70680 + (num((less(sg_37016, Value(0.0), 0) ? Value((-num(b_37060))) : b_37060)) * cs2_37025)); });
}
// function 114051
Value w4474(const Call& c) { (void)c;   const Value X_37456 = c.fn->held_()[0]; const double u_37459 = num(c.fn->held_()[1]); const Value d_37457 = c.fn->held_()[2]; const double v_37460 = num(c.fn->held_()[3]);  const Value t71312 = listOf(c[0]); Value x_37463 = element(t71312, 0.0); Value y_37464 = element(t71312, 1.0); Value e_37465 = element(t71312, 2.0); 
return listed({Value(({ Value t71313 = add(X_37456, Value(((num(x_37463) - num(X_37456)) * u_37459))); (num(t71313) - ((num(e_37465) - num(d_37457)) * v_37460)); })), y_37464, ({ Value t71314 = add(d_37457, Value(((num(x_37463) - num(X_37456)) * v_37460))); add(t71314, Value(((num(e_37465) - num(d_37457)) * u_37459))); })});
}
// foot8 114567
Value f4516(Value g_37670, Value S37_37636, Value low9_37666, double a2_37623, Value b_37624, Value sc_37618, Value s2_37662, Value S03_37622, Value cache2_37625, Value out10_37620) { Globals& G = *now_; 
if (truthy(({ const bool t72030 = less(element(g_37670, 1.0), Value(13.0), 0); t72030 ? Value(t72030) : get(S37_37636, NM(278), SITE(44856)); }))) {
return Value(0.0);
}
Value k_37671 = ({ double t72031 = (num(element(g_37670, 0.0)) * 100.0); add(Value(t72031), element(g_37670, 1.0)); });
Value v_37672 = ({ const Value t72032 = low9_37666; ({ const Value t72033[] = {k_37671}; invoke(t72032, NM(196), SITE(44857), t72033, uint32_t(1)); }); });
if (({ Value t72034 = v_37672; equal(t72034, ({ 0.0; undefined; })); })) {
{
Value X_37673 = ({ const Value t72035[] = {element(g_37670, 0.0), Value(a2_37623), Value((num(b_37624) - 0.01))}; call(G.clamp4_255, undefined, t72035, uint32_t(3)); }); Value p_37674 = f4528(X_37673, cache2_37625, sc_37618, S03_37622, out10_37620);
(void)({ const Value t72036 = low9_37666; ({ const Value t72037[] = {k_37671, (v_37672 = Value(({ Value t72040 = ({ const Value t72038 = sc_37618; ({ const Value t72039[] = {p_37674, s2_37662, Value(std::fabs(num(f4515(element(g_37670, 1.0), s2_37662)))), add(S03_37622, X_37673)}; invoke(t72038, NM(1204), SITE(44858), t72039, uint32_t(4)); }); }); (num(t72040) - num(get(p_37674, NM(220), SITE(44859)))); })))}; invoke(t72036, NM(199), SITE(44860), t72037, uint32_t(2)); }); });
}
}
return v_37672;
}
// paint 115288
Value w4615(const Call& c) { (void)c;   const Value i_38344 = c.fn->held_()[0]; Box* x_38343 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value W9_38338 = c.fn->held_()[2];  Value K_38345 = c[0]; 
return f4248(K_38345, i_38344, ({ Value t72964 = x_38343->v; add(t72964, Value((num(W9_38338) / 2.0))); }));
}
// function 118414
Value w4683(const Call& c) { Globals& G = *now_; (void)c;   Box* h4_38719 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value have2_38714 = c.fn->held_()[1]; const Value l_38712 = c.fn->held_()[2]; const Value e_38718 = c.fn->held_()[3];  Value v_38720 = c[0]; Value i_38721 = c[1]; 
while ((({ Value t73522 = h4_38719->v; less(t73522, Value((num(lengthOf(have2_38714, SITE(45798))) - 1.0)), 0); }) && less(element(have2_38714, add(h4_38719->v, Value(1.0))), i_38721, 2))) {
(h4_38719->v = Value((num(h4_38719->v) + 1.0)));
}
Value a2_38722 = element(have2_38714, h4_38719->v); Value b_38723 = element(have2_38714, ({ double t73523 = (num(lengthOf(have2_38714, SITE(45799))) - 1.0); Jmin(t73523, num(add(h4_38719->v, Value(1.0)))); }));
return ((less(i_38721, a2_38722, 2) || equal(a2_38722, b_38723)) ? element(element(l_38712, a2_38722), e_38718) : ({ const Value t73524[] = {element(element(l_38712, a2_38722), e_38718), element(element(l_38712, b_38723), e_38718), Value(({ double t73525 = (num(i_38721) - num(a2_38722)); (t73525 / (num(b_38723) - num(a2_38722))); }))}; call(G.mix3_256, undefined, t73524, uint32_t(3)); }));
}
// f3 119018
Value w4790(const Call& c) { (void)c;   const double tw_38983 = num(c.fn->held_()[0]); const double kE_38985 = num(c.fn->held_()[1]); const double S37_38973 = num(c.fn->held_()[2]); const double sideY_38982 = num(c.fn->held_()[3]); const double th2_38984 = num(c.fn->held_()[4]); const double TT_38975 = num(c.fn->held_()[5]);  Value p_39331 = c[0]; 
return ({ double t74886 = (-num(element(p_39331, 0.0))); f4763(Value(t74886), element(p_39331, 1.0), Value(1.0), tw_38983, kE_38985, S37_38973, sideY_38982, th2_38984, TT_38975); });
}
// b 119267
Value f4849(double e2_39651, double g2_39652, Value x02_39625, Value H6_39624, Value z0_39626, Value R4_39627) { 
const Value t75118 = listOf(f4847(e2_39651, g2_39652, R4_39627, x02_39625, H6_39624, z0_39626)); Value n4_39653 = element(t75118, 1.0);
return listed({listed({add(x02_39625, Value((num(element(n4_39653, 0.0)) * 19.0))), Value(({ double t75119 = (num(get(H6_39624, NM(8), SITE(46683))) - 29.0); (t75119 + (num(element(n4_39653, 1.0)) * 16.0)); })), Value(({ double t75120 = (num(z0_39626) - 2.0); (t75120 + (num(element(n4_39653, 2.0)) * 9.0)); }))}), n4_39653});
}
// function 137784
Value w4997(const Call& c) { (void)c;     Value i_40465 = c[0]; 
return Value((equal(get(i_40465, NM(57), SITE(47412)), TX(41)) || equal(get(i_40465, NM(57), SITE(47413)), TX(42))));
}
// traces 138987
Value f5007(Value A3_40547, Value st4_40548, Value s2_40549, Value side7_40550, Value out10_40551) { Globals& G = *now_; 
(void)({ const double t76789 = 0.0; set(out10_40551, NM(55), Value(t76789), SITE(47472)); t76789; });
Value R4_40552 = get(st4_40548, NM(1887), SITE(47473)); Value m3_40553 = ({ Value t76791; t76791 = ({ const Value t76792 = R4_40552; if (t76792.none()) goto L76790; get(t76792, NM(264), SITE(47474)); }); L76790: t76791; });
if ((!truthy(m3_40553) || !truthy(get(m3_40553, NM(1888), SITE(47475))))) {
return out10_40551;
}
Value P15_40554 = get(m3_40553, NM(677), SITE(47476)); Value F6_40555 = ({ const Value t76793[] = {A3_40547, R4_40552}; call(G.feet2_4455, undefined, t76793, uint32_t(2)); }); double pair3_40556 = (truthy(get(R4_40552, NM(643), SITE(47477))) ? 1.0 : 2.0);
{ double i_40557 = 0.0;
for (; ({ double t76795 = i_40557; (t76795 < G.NR_4440); }); (i_40557 = (i_40557 + 1.0))) {
{
if (!truthy(({ Value t76796 = get(m3_40553, NM(560), SITE(47478)); element(t76796, i_40557); }))) {
continue;
}
double j_40558 = ({ double t76797 = i_40557; (t76797 * G.RP_4441); }); double a2_40559 = ({ double t76798 = (num(s2_40549) - num(element(P15_40554, j_40558))); (t76798 - num(get(R4_40552, NM(78), SITE(47479)))); }); double b_40560 = ({ double t76799 = (num(s2_40549) - num(element(P15_40554, (j_40558 + 3.0)))); (t76799 - num(get(R4_40552, NM(78), SITE(47480)))); });
if (((Jmax(a2_40559, b_40560) < 2.2) || (Jmin(a2_40559, b_40560) > 60.0))) {
continue;
}
double k_40561 = ({ double t76803 = ({ Value t76800 = element(P15_40554, (j_40558 + 2.0)); Jmax(num(t76800), num(element(P15_40554, (j_40558 + 5.0)))); }); (t76803 * num(({ const Value t76801 = m3_40553; ({ const Value t76802[] = {Value(i_40557)}; invoke(t76801, NM(12), SITE(47481), t76802, uint32_t(1)); }); }))); });
if ((k_40561 < 0.06)) {
continue;
}
Value half5_40562 = element(F6_40555, (num(element(P15_40554, (j_40558 + 6.0))) * 2.0)); Value h4_40563 = element(F6_40555, ((num(element(P15_40554, (j_40558 + 6.0))) * 2.0) + 1.0));
{ double t_40564 = 0.0;
for (; (t_40564 < pair3_40556); (t_40564 = (t_40564 + 1.0))) {
{
Value g_40565 = ({ double t76805 = (num(get(R4_40552, NM(142), SITE(47482))) - num(side7_40550)); add(Value(t76805), ((pair3_40556 == 1.0) ? Value(0.0) : (truthy(t_40564) ? half5_40562 : Value((-num(half5_40562)))))); });
(void)({ const Value t76806 = out10_40551; ({ const Value t76807[] = {listed({Value(a2_40559), add(element(P15_40554, (j_40558 + 1.0)), g_40565), Value(b_40560), add(element(P15_40554, (j_40558 + 4.0)), g_40565), h4_40563, Value(k_40561)})}; invoke(t76806, NM(2), SITE(47483), t76807, uint32_t(1)); }); });
}
} }
}
} }
return out10_40551;
}
// function 158119
Value w5165(const Call& c) { (void)c;   Box* FAULTS2_41637 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_41749 = c[0]; 
return ({ const Value t79122 = listed({TX(2834), TX(2835)}); ({ const Value t79123[] = {get(element(FAULTS2_41637->v, get(x2_41749, NM(201), SITE(49129))), NM(1849), SITE(49130))}; invoke(t79122, NM(305), SITE(49131), t79123, uint32_t(1)); }); });
}
// hands2 158095
Value f5226(Value x_41916) { 
return ({ Arr* t79591 = array(3); t79591->push(TX(2963)); t79591->push(TX(2967)); spread(t79591, (truthy(({ const Value t79592 = listed({TX(60), TX(2991)}); ({ const Value t79593[] = {get(x_41916, NM(1849), SITE(49646))}; invoke(t79592, NM(305), SITE(49647), t79593, uint32_t(1)); }); })) ? listed({TX(2968)}) : Value(array()))); Value{t79591}; });
}
// makeCar 159973
Value f5335(Value s2_42244, Value i_42245, Value wear5_42246) { Globals& G = *now_; if (missing(wear5_42246)) wear5_42246 = Value(0.5); 
Value c2_42247 = element(G.CARS4_5039, i_42245); Value car3_42249 = ({ Obj* t80428 = object(19); t80428->put(NM(50), Value(({ const Value t80429 = s2_42244; const double t80431 = num(get(t80429, NM(50), SITE(50413))); const double t80432 = (t80431 + 1.0); set(t80429, NM(50), Value(t80432), SITE(50414)); t80431; }))); t80428->put(NM(140), i_42245); t80428->put(NM(1914), f5336(wear5_42246, s2_42244)); t80428->put(NM(1921), f5336(wear5_42246, s2_42244)); t80428->put(NM(1996), f5336(wear5_42246, s2_42244)); t80428->put(NM(1998), (truthy(get(c2_42247, NM(1995), SITE(50415))) ? f5336(wear5_42246, s2_42244) : Value(100.0))); t80428->put(NM(6), ({ const Value t80433[] = {Value((100.0 - (num(wear5_42246) * num(({ const Value t80434[] = {s2_42244, Value(20.0), Value(60.0)}; call(G.between5_5034, undefined, t80434, uint32_t(3)); }))))), Value(30.0), Value(98.0)}; call(G.clamp31_5024, undefined, t80433, uint32_t(3)); })); t80428->put(NM(1755), made(SHAPE(796), {get(c2_42247, NM(124), SITE(50416)), ({ const Value t80435[] = {Value((100.0 - (70.0 * f5321(s2_42244)))), Value(8.0), Value(95.0)}; call(G.clamp31_5024, undefined, t80435, uint32_t(3)); })})); t80428->put(NM(906), Value(array())); t80428->put(NM(1989), Value(array())); t80428->put(NM(1535), Value(9999.0)); t80428->put(NM(574), Value(object())); t80428->put(NM(1999), Value(1.0)); t80428->put(NM(2124), Value(object())); t80428->put(NM(964), Value(0.0)); t80428->put(NM(1992), null); t80428->put(NM(1990), Value(array())); t80428->put(NM(1485), Value(0.0)); copyInto(t80428, (truthy(({ Value t80437; t80437 = ({ const Value t80438 = get(s2_42244, NM(2060), SITE(50417)); if (t80438.none()) goto L80436; get(t80438, NM(49), SITE(50418)); }); L80436: t80437; })) ? made(SHAPE(799), {Value(1.0)}) : Value(object()))); Value{t80428}; });
if (equal(get(c2_42247, NM(57), SITE(50419)), TX(3108))) {
(void)({ const Value t80439 = made(SHAPE(800), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_42249, NM(2124), t80439, SITE(50420)); t80439; });
}
(void)({ const double t80446 = ({ const double t80445 = (Jround((({ double t80444 = ({ Value t80442 = ({ const Value t80441 = element(G.ODO_5113, i_42245); !t80441.none() ? t80441 : Value((9000.0 * num(({ const Value t80440[] = {Value((2026.0 - num(get(c2_42247, NM(421), SITE(50421))))), Value(2.0), Value(18.0)}; call(G.clamp31_5024, undefined, t80440, uint32_t(3)); })))); }); (num(t80442) * (0.65 + (0.7 * num(wear5_42246)))); }); (t80444 * num(({ const Value t80443[] = {s2_42244, Value(0.85), Value(1.15)}; call(G.between5_5034, undefined, t80443, uint32_t(3)); }))); }) / 100.0)) * 100.0); set(car3_42249, NM(1236), Value(t80445), SITE(50422)); t80445; }); set(car3_42249, NM(2009), Value(t80446), SITE(50423)); t80446; });
(void)({ const double t80447 = 0.0; set(car3_42249, NM(2049), Value(t80447), SITE(50424)); t80447; });
for (Walk t80448(({ const Value t80449[] = {s2_42244, ({ const Value t80450[] = {i_42245}; call(G.canHave_5066, undefined, t80450, uint32_t(1)); })}; call(G.shuffle_5036, undefined, t80449, uint32_t(2)); })); t80448.next();) { Value f3_42250 = t80448.now();
if (truthy(({ const bool t80452 = less(lengthOf(get(car3_42249, NM(1989), SITE(50425)), SITE(50426)), Value(3.0), 0); !t80452 ? Value(t80452) : ({ const Value t80451[] = {s2_42244, Value((0.1 + (0.16 * num(wear5_42246))))}; call(G.hit_5035, undefined, t80451, uint32_t(2)); }); }))) {
{
(void)({ const Value t80453 = get(car3_42249, NM(1989), SITE(50427)); ({ const Value t80454[] = {made(SHAPE(739), {f3_42250, Value(false)})}; invoke(t80453, NM(2), SITE(50428), t80454, uint32_t(1)); }); });
if (equal(f3_42250, TX(2831))) {
(void)({ const double t80455 = Jmin(num(get(car3_42249, NM(1996), SITE(50429))), 18.0); set(car3_42249, NM(1996), Value(t80455), SITE(50430)); t80455; });
}
if (equal(f3_42250, TX(1322))) {
(void)({ const double t80456 = Jmin(num(get(car3_42249, NM(1998), SITE(50431))), 24.0); set(car3_42249, NM(1998), Value(t80456), SITE(50432)); t80456; });
}
if (equal(f3_42250, TX(3109))) {
(void)({ const double t80457 = Jmin(num(get(car3_42249, NM(1914), SITE(50433))), 40.0); set(car3_42249, NM(1914), Value(t80457), SITE(50434)); t80457; });
}
}
}
}
for (Walk t80458(listed({TX(1213), TX(2811), TX(2812), TX(2810), TX(1544)})); t80458.next();) { Value k_42251 = t80458.now();
(void)({ const double t80459 = Jround(num(element(car3_42249, k_42251))); put(car3_42249, k_42251, Value(t80459)); t80459; });
}
(void)({ Value t80461 = get(car3_42249, NM(1755), SITE(50437)); ({ const double t80460 = Jround(num(get(get(car3_42249, NM(1755), SITE(50435)), NM(12), SITE(50436)))); set(t80461, NM(12), Value(t80460), SITE(50438)); t80460; }); });
(void)({ const Value t80464 = ({ const Value t80462[] = {({ const Value t80463 = get(s2_42244, NM(136), SITE(50439)); truthy(t80463) ? t80463 : Value(1.0); }), i_42245, get(car3_42249, NM(50), SITE(50440))}; call(G.coatFor_5117, undefined, t80462, uint32_t(3)); }); set(car3_42249, NM(1062), t80464, SITE(50441)); t80464; });
return car3_42249;
}
Value w5335(const Call& c) { (void)c;  return Value(f5335(c[0], c[1], c[2])); }
// act2 161579
Value w5426(const Call& c) { Globals& G = *now_; (void)c;     Value s0_42576 = c[0]; Value name_42577 = c[1]; Value x_42578 = restArgs(c, 2); 
Value s2_42579 = ({ const Value t81506[] = {s0_42576}; call(global(NM(2051), SITE(51333)), undefined, t81506, uint32_t(1)); });
(void)({ Arr* t81507 = array(3); t81507->push(s2_42579); t81507->push(name_42577); spread(t81507, x_42578); const Value t81507r = call(G.run7_7305, undefined, t81507->a, uint32_t(t81507->n)); keep(t81507); t81507r; });
return s2_42579;
}
// function 162170
Value w5483(const Call& c) { (void)c;   const Value car3_42786 = c.fn->held_()[0];  Value x_42803 = c[0]; 
return Value(!equal(x_42803, car3_42786));
}
// lying3 164571
Value f5676(Value id_43465, Value c2_43466, Value ACTS3_43467) { 
const Value t84520 = c2_43466; needObject(t84520); Value G17_43468 = get(t84520, NM(451), SITE(54060));
if (truthy(get(G17_43468, NM(92), SITE(54061)))) {
return null;
}
Value who4_43469 = get(c2_43466, NM(949), SITE(54062));
if ((equal(id_43465, TX(2811)) || equal(id_43465, TX(2812)))) {
return (equal(get(G17_43468, NM(57), SITE(54063)), TX(1387)) ? f5683(c2_43466, id_43465) : f5677(c2_43466, id_43465));
}
if (truthy(({ const bool t84521 = equal(id_43465, TX(4011)); !t84521 ? Value(t84521) : ACTS3_43467; }))) {
return f5689(c2_43466, ACTS3_43467);
}
if (equal(id_43465, TX(4012))) {
return f5695(c2_43466);
}
if (truthy(({ const Value t84524 = ({ const Value t84523 = ({ const bool t84522 = !equal(get(G17_43468, NM(57), SITE(54064)), TX(1387)); !t84522 ? Value(t84522) : get(G17_43468, NM(2244), SITE(54065)); }); !truthy(t84523) ? t84523 : Value((equal(id_43465, TX(1213)) || equal(id_43465, TX(2825)))); }); !truthy(t84524) ? t84524 : ACTS3_43467; }))) {
return f5702(c2_43466, id_43465, ACTS3_43467);
}
return null;
}
// function 168124
Value w5995(const Call& c) { (void)c;   const Value G17_44465 = c.fn->held_()[0];  Value p_44483 = c[0]; 
return ({ const Value t87262 = p_44483; ({ const Value t87263[] = {add(get(G17_44465, NM(575), SITE(55528)), Value(0.1)), Value(1.36), Value(function(w5996, "", 1, {}, 2))}; invoke(t87262, NM(457), SITE(55529), t87263, uint32_t(3)); }); });
}
// at 168224
Value w6035(const Call& c) { Globals& G = *now_; (void)c;   const double half__44601 = num(c.fn->held_()[0]); const Value P15_44597 = c.fn->held_()[1]; const Value X_44599 = c.fn->held_()[2]; const double hit2_44600 = num(c.fn->held_()[3]);  Value t_44606 = c[0]; 
double dx_44607 = f6033(t_44606, hit2_44600); bool second3_44608 = less(t_44606, Value(half__44601), 1); double s2_44609 = (num(t_44606) - half__44601); Value up6_44610 = (second3_44608 ? ({ const Value t87455[] = {Value(s2_44609), Value(2.2), Value(4.2)}; call(G.S19_5512, undefined, t87455, uint32_t(3)); }) : Value(0.0)); bool off3_44611 = (s2_44609 > 3.8); Value lx2_44612 = (second3_44608 ? ({ Value t87459 = ({ const Value t87456[] = {add(get(P15_44597, NM(326), SITE(55681)), Value(2.4)), add(X_44599, Value(1.72)), ({ const Value t87457[] = {Value(s2_44609), Value(0.0), Value(2.0)}; call(G.S19_5512, undefined, t87457, uint32_t(3)); })}; call(G.mix25_5507, undefined, t87456, uint32_t(3)); }); add(t87459, Value((num(({ const Value t87458[] = {Value(s2_44609), Value(4.8), Value(7.0)}; call(G.S19_5512, undefined, t87458, uint32_t(3)); })) * 2.6))); }) : Value(99.0)); Value M7_44613 = Value(array());
if (!second3_44608) {
{
if (less(t_44606, Value(3.8), 1)) {
(void)({ const Value t87460 = M7_44613; ({ const Value t87461[] = {({ Obj* t87462 = object(3); copyInto(t87462, ({ Value t87463 = listed({listed({Value(0.0), Value((num(X_44599) - 3.0)), TX(70)}), listed({Value(5.6), Value((num(X_44599) - 3.0)), TX(1063)}), listed({Value(6.6), Value((num(X_44599) - 3.0)), TX(4015)})}); f5674(t_44606, TX(4501), t87463, Value(object())); })); t87462->put(NM(8), Value(0.0)); t87462->put(NM(144), Value((less(t_44606, Value(5.6), 0) ? 1.0 : 1.0))); Value{t87462}; })}; invoke(t87460, NM(2), SITE(55682), t87461, uint32_t(1)); }); });
}
(void)({ const Value t87464 = M7_44613; ({ const Value t87465[] = {({ Value t87466 = listed({listed({Value(0.0), add(X_44599, Value(1.5)), TX(70)}), listed({Value(2.2), add(X_44599, Value(1.5)), TX(1031)}), listed({Value(4.2), add(X_44599, Value(1.5)), TX(70)}), listed({Value(5.4), add(X_44599, Value(1.3)), TX(856)})}); f5674(t_44606, TX(4502), t87466, made(SHAPE(210), {Value((-1.0))})); })}; invoke(t87464, NM(2), SITE(55683), t87465, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t87467 = M7_44613; ({ const Value t87468[] = {made(SHAPE(965), {TX(4502), Value((num(get(P15_44597, NM(159), SITE(55684))) - 1.9)), Value(1.0), TX(882), t_44606}), made(SHAPE(965), {TX(4501), Value((num(get(P15_44597, NM(159), SITE(55685))) - 1.2)), Value((-1.0)), TX(883), t_44606}), made(SHAPE(965), {TX(3397), Value((num(get(P15_44597, NM(159), SITE(55686))) - 2.8)), Value(1.0), TX(883), add(t_44606, Value(1.0))}), made(SHAPE(969), {TX(2859), add(lx2_44612, Value(1.25)), Value((-1.0)), TX(2284), t_44606, Value(0.72), Value(1.0), TX(4503)})}; invoke(t87467, NM(2), SITE(55687), t87468, uint32_t(4)); }); });
}
}
return made(SHAPE(970), {Value(1.0), made(SHAPE(971), {Value(dx_44607)}), M7_44613, listed({Value(function(w6036, "", 1, {X_44599, Value(dx_44607), t_44606, Value(off3_44611)}, 2))}), made(SHAPE(273), {up6_44610}), listed({Value(function(w6038, "", 1, {P15_44597, t_44606}, 2))}), listed({Value(function(w6039, "", 1, {Value(second3_44608), lx2_44612, t_44606, up6_44610, Value(off3_44611), P15_44597}, 2))}), Value(function(w6045, "fx", 2, {t_44606, Value(hit2_44600), X_44599}, 2))});
}
// function 168264
Value w6055(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44650 = c[0]; 
(void)({ const Value t87537 = p2_44650; ({ const Value t87538[] = {Value(0.0), Value(0.0), Value(0.1), TX(1754)}; invoke(t87537, NM(142), SITE(55743), t87538, uint32_t(4)); }); });
(void)({ const Value t87539 = p2_44650; ({ const Value t87540[] = {Value(0.0), Value(0.0), Value(0.03), TX(1803), Value(0.0)}; invoke(t87539, NM(142), SITE(55744), t87540, uint32_t(5)); }); });
{ double n3_44651 = 0.0;
for (; (n3_44651 < 5.0); (n3_44651 = (n3_44651 + 1.0))) {
(void)({ const Value t87542 = p2_44650; ({ const Value t87543[] = {listed({listed({Value((std::cos((({ double t87544 = n3_44651; (t87544 * num(G.TAU75_5510)); }) / 5.0)) * 0.04)), Value((std::sin((({ double t87545 = n3_44651; (t87545 * num(G.TAU75_5510)); }) / 5.0)) * 0.04))}), listed({Value((std::cos((({ double t87546 = n3_44651; (t87546 * num(G.TAU75_5510)); }) / 5.0)) * 0.085)), Value((std::sin((({ double t87547 = n3_44651; (t87547 * num(G.TAU75_5510)); }) / 5.0)) * 0.085))})}), TX(1730), Value(0.012)}; invoke(t87542, NM(203), SITE(55745), t87543, uint32_t(3)); }); });
} }
return undefined;
}
// function 168503
Value w6104(const Call& c) { (void)c;   const Value X_44847 = c.fn->held_()[0]; const double py2_44848 = num(c.fn->held_()[1]); const Value hot3_44846 = c.fn->held_()[2]; const Value G17_44823 = c.fn->held_()[3];  Value p_44853 = c[0]; 
return f6106(p_44853, X_44847, py2_44848, hot3_44846, G17_44823);
}
// wheels 168609
Value f6112(Value c2_44902) { 
const Value t88035 = c2_44902; needObject(t88035); Value G17_44903 = get(t88035, NM(451), SITE(56070)); Value n3_44904 = get(G17_44903, NM(582), SITE(56071)); Value w_44905 = get(G17_44903, NM(386), SITE(56072)); Value up6_44906 = ({ const Value t88036 = get(c2_44902, NM(679), SITE(56073)); !t88036.none() ? t88036 : Value((equal(get(c2_44902, NM(949), SITE(56074)), TX(2969)) ? 0.5 : 0.2)); }); Value hx7_44907 = get(w_44905, NM(7), SITE(56075)); Value hy2_44908 = add(up6_44906, get(w_44905, NM(157), SITE(56076))); Value r_44909 = get(w_44905, NM(157), SITE(56077)); Value mx_44910 = ({ Value t88037 = add(hx7_44907, r_44909); add(t88037, Value((equal(get(c2_44902, NM(949), SITE(56078)), TX(2969)) ? 0.3 : 0.22))); }); Value pose3_44911 = (equal(get(c2_44902, NM(949), SITE(56079)), TX(2969)) ? TX(212) : TX(4575)); double wait_44912 = ((num(hx7_44907) - (num(r_44909) * 2.0)) - 0.32);
bool one9_44913 = equal(get(G17_44903, NM(57), SITE(56080)), TX(1327)); bool marta_44914 = equal(get(c2_44902, NM(949), SITE(56081)), TX(2969)); double from3_44915 = 3.02; Value light5_44916 = (truthy(get(G17_44903, NM(92), SITE(56082))) ? TX(4495) : TX(4483)); Value gun_44917 = made(SHAPE(122), {TX(4575), TX(4153)}); double CLICK_44918 = 4.62;
return made(SHAPE(891), {TX(3176), listed({add(hx7_44907, Value(0.1)), Value((0.95 + (num(up6_44906) * 0.3))), Value(1.75)}), Value(5.0), listed({Value(2.12), Value(5.0)}), listed({listed({Value(2.6), get(c2_44902, NM(949), SITE(56083)), TX(3176)})}), ({ Arr* t88038 = array(5); spread(t88038, (one9_44913 ? listed({listed({Value(0.03), TX(4576)})}) : ({ const Value t88039 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t88040[] = {Value(function(w6113, "", 1, {}, 2))}; invoke(t88039, NM(16), SITE(56084), t88040, uint32_t(1)); }); }))); t88038->push(listed({Value(1.3), light5_44916, Value((-2.0))})); t88038->push(listed({Value(1.4), TX(4455), Value((-2.0)), Value(0.4), Value((marta_44914 ? 2.18 : 2.97))})); t88038->push(listed({Value(2.95), TX(4495), Value((-7.0))})); spread(t88038, (marta_44914 ? listed({listed({Value(4.05), TX(2756)}), listed({Value(CLICK_44918), TX(4486)})}) : (one9_44913 ? listed({listed({Value((from3_44915 + 0.02)), TX(4576)})}) : ({ const Value t88041 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t88042[] = {Value(function(w6114, "", 1, {Value(from3_44915)}, 2))}; invoke(t88041, NM(16), SITE(56085), t88042, uint32_t(1)); }); })))); Value{t88038}; }), Value(function(w6115, "at", 1, {hx7_44907, Value(marta_44914), mx_44910, hy2_44908, r_44909, Value(wait_44912), Value(from3_44915), Value(one9_44913), c2_44902, pose3_44911, gun_44917, Value(CLICK_44918), up6_44906, n3_44904, G17_44903}, 0))});
}
Value w6112(const Call& c) { (void)c;  return Value(f6112(c[0])); }
// function 168668
Value w6129(const Call& c) { Globals& G = *now_; (void)c;   const double R4_44963 = num(c.fn->held_()[0]);  Value p2_44976 = c[0]; 
return ({ const Value t88174[] = {p2_44976, made(SHAPE(1009), {Value(R4_44963), null})}; call(G.hub_1756, undefined, t88174, uint32_t(2)); });
}
// function 169277
Value w6215(const Call& c) { (void)c;   const Value visit3_45274 = c.fn->held_()[0]; const Value mem_45271 = c.fn->held_()[1];  Value id2_45280 = c[0]; 
return Value(((num(visit3_45274) - num(({ const Value t88677 = element(mem_45271, id2_45280); !t88677.none() ? t88677 : Value((-99.0)); }))) > 10.0));
}
// view 171575
Value w6283(const Call& c) { (void)c;   const double cut3_45593 = num(c.fn->held_()[0]); const Value e_45590 = c.fn->held_()[1]; const Value G17_45589 = c.fn->held_()[2]; const Value a2_45591 = c.fn->held_()[3];  Value t_45595 = c[0]; 
return (less(t_45595, Value(cut3_45593), 0) ? listed({add(get(e_45590, NM(7), SITE(56894)), Value(0.25)), Value(0.42), Value(3.4)}) : listed({Value((num(add(add(get(G17_45589, NM(577), SITE(56895)), a2_45591), Value(1.6))) / 2.0)), Value(1.15), Value(1.2)}));
}
// function 171697
Value w6317(const Call& c) { (void)c;     Value p2_45726 = c[0]; 
(void)({ const Value t89423 = p2_45726; ({ const Value t89424[] = {TX(4695), TX(4696)}; invoke(t89423, NM(247), SITE(56980), t89424, uint32_t(2)); }); });
(void)({ const Value t89425 = p2_45726; ({ const Value t89426[] = {listed({listed({Value((-0.09)), Value(0.07)}), listed({Value((-0.19)), Value(0.13)})}), TX(4696), Value(0.026)}; invoke(t89425, NM(203), SITE(56981), t89426, uint32_t(3)); }); });
(void)({ const Value t89427 = p2_45726; ({ const Value t89428[] = {Value(0.0), Value(0.17), Value(0.07), Value(0.2), Value(2.9), TX(287), Value(0.014)}; invoke(t89427, NM(195), SITE(56982), t89428, uint32_t(7)); }); });
return undefined;
}
// function 171765
Value w6322(const Call& c) { (void)c;     Value c3_45749 = c[0]; 
return Value(!truthy(get(c3_45749, NM(2006), SITE(57074))));
}
// spray2 180364
Value f6404(Value v_46085) { Globals& G = *now_; 
(void)(v_46085 = ({ const Value t90514 = v_46085; !truthy(t90514) ? t90514 : call(G.nosOn_6064, undefined, nullptr, uint32_t(0)); }));
if (({ Value t90515 = v_46085; equal(t90515, G.spraying_6066); })) {
return undefined;
}
(void)(G.spraying_6066 = v_46085);
(void)({ const Value t90516 = G.host3_5989; ({ const Value t90517[] = {TX(2815), made(SHAPE(1096), {Value(11.0), Value(num(v_46085))})}; invoke(t90516, NM(2386), SITE(58043), t90517, uint32_t(2)); }); });
if (truthy(v_46085)) {
(void)({ const Value t90518[] = {Value(15.0)}; call(G.buzz_6046, undefined, t90518, uint32_t(1)); });
}
return undefined;
}
// rulesChanged 181174
Value f6408(Value tuning_46104) { Globals& G = *now_; 
if (truthy(get(G.S36_6008, NM(1847), SITE(58150)))) {
{
(void)({ Value t90620 = get(G.runs4_6267, NM(1413), SITE(58162)); ({ const Value t90619 = ({ Obj* t90614 = object(5); copyInto(t90614, get(get(G.runs4_6267, NM(1413), SITE(58151)), NM(2395), SITE(58152))); t90614->put(NM(112), get(get(G.S36_6008, NM(2395), SITE(58153)), NM(112), SITE(58154))); t90614->put(NM(241), get(get(G.S36_6008, NM(2395), SITE(58155)), NM(241), SITE(58156))); t90614->put(NM(1089), get(get(G.S36_6008, NM(2395), SITE(58157)), NM(1089), SITE(58158))); copyInto(t90614, ({ const Value t90615 = global(NM(51), SITE(58159)); ({ const Value t90616[] = {({ const Value t90617 = G.TASTE_4387; ({ const Value t90618[] = {Value(function(w6409, "", 1, {}, 2))}; invoke(t90617, NM(16), SITE(58160), t90618, uint32_t(1)); }); })}; invoke(t90615, NM(1122), SITE(58161), t90616, uint32_t(1)); }); })); Value{t90614}; }); set(t90620, NM(2395), t90619, SITE(58163)); t90619; }); });
(void)({ const Value t90621 = G.store4_4747; ({ const Value t90622[] = {TX(4907), get(get(G.runs4_6267, NM(1413), SITE(58164)), NM(2395), SITE(58165))}; invoke(t90621, NM(199), SITE(58166), t90622, uint32_t(2)); }); });
(void)f6377();
(void)f6417();
return undefined;
}
}
(void)({ const Value t90623 = G.store4_4747; ({ const Value t90624[] = {TX(3057), get(G.S36_6008, NM(448), SITE(58167))}; invoke(t90623, NM(199), SITE(58168), t90624, uint32_t(2)); }); });
(void)({ const Value t90625 = G.store4_4747; ({ const Value t90626[] = {TX(4907), get(G.S36_6008, NM(2395), SITE(58169))}; invoke(t90625, NM(199), SITE(58170), t90626, uint32_t(2)); }); });
if (truthy(({ const bool t90629 = less(get(get(G.S36_6008, NM(2395), SITE(58171)), NM(2396), SITE(58172)), Value(2.0), 0); !t90629 ? Value(t90629) : lengthOf(({ const Value t90627 = global(NM(51), SITE(58173)); ({ const Value t90628[] = {get(G.S36_6008, NM(155), SITE(58174))}; invoke(t90627, NM(468), SITE(58175), t90628, uint32_t(1)); }); }), SITE(58176)); }))) {
{
(void)({ Value t90631 = G.S36_6008; ({ const Value t90630 = Value(object()); set(t90631, NM(155), t90630, SITE(58177)); t90630; }); });
(void)({ const Value t90632 = G.store4_4747; ({ const Value t90633[] = {TX(4825), Value(object())}; invoke(t90632, NM(199), SITE(58178), t90633, uint32_t(2)); }); });
}
}
(void)f6377();
if (equal(get(G.S36_6008, NM(1060), SITE(58179)), TX(39))) {
{
(void)({ const Value t90634 = G.host3_5989; ({ const Value t90635[] = {TX(4880)}; invoke(t90634, NM(2386), SITE(58180), t90635, uint32_t(1)); }); });
if (less(get(get(G.S36_6008, NM(2395), SITE(58181)), NM(2396), SITE(58182)), Value(2.0), 0)) {
(void)({ const Value t90636 = G.host3_5989; ({ const Value t90637[] = {TX(3275)}; invoke(t90636, NM(2386), SITE(58183), t90637, uint32_t(1)); }); });
}
}
}
(void)f6369(Value(false));
if (truthy(({ const bool t90638 = !equal(get(G.S36_6008, NM(1060), SITE(58184)), TX(2870)); t90638 ? Value(t90638) : get(G.S36_6008, NM(1847), SITE(58185)); }))) {
(void)({ const Value t90639 = G.host3_5989; ({ const Value t90640[] = {TX(2815), made(SHAPE(1096), {Value(13.0), get(get(get(G.S36_6008, NM(970), SITE(58186)), NM(2193), SITE(58187)), NM(467), SITE(58188))})}; invoke(t90639, NM(2386), SITE(58189), t90640, uint32_t(2)); }); });
}
if (equal(get(G.S36_6008, NM(347), SITE(58190)), TX(223))) {
(void)({ const Value t90641 = G.garage2_6265; ({ const Value t90642[] = {call(G.mineNow_6025, undefined, nullptr, uint32_t(0))}; invoke(t90641, NM(398), SITE(58191), t90642, uint32_t(1)); }); });
}
return undefined;
}
// function 181753
Value w6420(const Call& c) { Globals& G = *now_; (void)c;     Value k_46127 = c[0]; 
return glue({TX(4956), Value(((num(k_46127) * 4.0) + 0.5)), TX(4957), Value((11.0 - (2.5 * num(k_46127)))), TX(4958), Value((4.0 + (2.5 * num(k_46127)))), TX(4959), Value((less(k_46127, get(G.S36_6008, NM(448), SITE(58396)), 2) ? 1.0 : 0.28)), TX(4960)});
}
// hud 182325
Value f6439(Value t_46174) { Globals& G = *now_; 
bool st4_46175 = equal(get(G.S36_6008, NM(1060), SITE(58658)), TX(39)); Value ph_46176 = get(t_46174, NM(1820), SITE(58659)); Value tn_46177 = get(get(G.S36_6008, NM(970), SITE(58660)), NM(2193), SITE(58661)); Value moving_46178 = (st4_46175 ? ({ const bool t91107 = ((less(ph_46176, Value(1.0), 3) && less(ph_46176, Value(3.0), 2)) && !truthy(get(get(G.S36_6008, NM(361), SITE(58662)), NM(354), SITE(58663)))); t91107 ? Value(t91107) : ({ const Value t91106 = ({ const Value t91103 = ({ const bool t91099 = (!truthy(ph_46176) && !truthy(G.sheet9_6210)); !t91099 ? Value(t91099) : ({ const Value t91097 = get(G.body2_5982, NM(18), SITE(58664)); ({ const Value t91098[] = {TX(4832)}; invoke(t91097, NM(2413), SITE(58665), t91098, uint32_t(1)); }); }); }); !truthy(t91103) ? t91103 : Value(!truthy(({ Value t91101; t91101 = ({ const Value t91102 = get(G.S36_6008, NM(1847), SITE(58666)); if (t91102.none()) goto L91100; get(t91102, NM(2453), SITE(58667)); }); L91100: t91101; }))); }); !truthy(t91106) ? t91106 : Value((({ Value t91105 = ({ const Value t91104 = global(NM(1071), SITE(58668)); invoke(t91104, NM(979), SITE(58669), nullptr, uint32_t(0)); }); (num(t91105) - num(G.woke_6174)); }) > 5000.0)); }); }) : Value(((less(get(t_46174, NM(1904), SITE(58670)), Value(4.0), 1) || less(get(G.S36_6008, NM(1940), SITE(58671)), Value(0.1), 1)) || (((equal(get(G.S36_6008, NM(347), SITE(58672)), TX(2870)) && !truthy(G.sheet9_6210)) && (({ Value t91109 = ({ const Value t91108 = global(NM(1071), SITE(58673)); invoke(t91108, NM(979), SITE(58674), nullptr, uint32_t(0)); }); (num(t91109) - num(G.woke_6174)); }) > 5000.0)) && !truthy(({ Value t91111; t91111 = ({ const Value t91112 = get(G.S36_6008, NM(1847), SITE(58675)); if (t91112.none()) goto L91110; get(t91112, NM(2151), SITE(58676)); }); L91110: t91111; }))))));
(void)({ const Value t91113 = get(G.body2_5982, NM(18), SITE(58677)); ({ const Value t91114[] = {TX(4965), ({ const bool t91115 = !truthy(call(G.away2_6258, undefined, nullptr, uint32_t(0))); !t91115 ? Value(t91115) : moving_46178; })}; invoke(t91113, NM(19), SITE(58678), t91114, uint32_t(2)); }); });
(void)({ const Value t91116 = get(G.body2_5982, NM(18), SITE(58679)); ({ const Value t91117[] = {TX(1886), Value(less(get(t_46174, NM(1904), SITE(58680)), Value(4.0), 1))}; invoke(t91116, NM(19), SITE(58681), t91117, uint32_t(2)); }); });
(void)({ const Value t91118 = get(G.body2_5982, NM(18), SITE(58682)); ({ const Value t91119[] = {TX(5006), Value((!less(get(t_46174, NM(2390), SITE(58683)), Value(0.0), 1) && !less(get(t_46174, NM(1904), SITE(58684)), Value(4.0), 1)))}; invoke(t91118, NM(19), SITE(58685), t91119, uint32_t(2)); }); });
(void)f6405();
(void)f6406();
(void)f6407();
(void)({ const Value t91120 = get(G.body2_5982, NM(18), SITE(58686)); ({ const Value t91121[] = {TX(5007), Value((equal(get(get(G.S36_6008, NM(2395), SITE(58687)), NM(2396), SITE(58688)), Value(0.0)) || ((less(get(t_46174, NM(1914), SITE(58689)), Value(99.0), 1) && less(get(t_46174, NM(1921), SITE(58690)), Value(99.0), 1)) && less(get(t_46174, NM(1755), SITE(58691)), Value(99.0), 1))))}; invoke(t91120, NM(19), SITE(58692), t91121, uint32_t(2)); }); });
Value tips_46179 = get(get(G.S36_6008, NM(2395), SITE(58693)), NM(1089), SITE(58694)); Value light5_46180 = get(get(G.S36_6008, NM(2395), SITE(58695)), NM(241), SITE(58696));
if (truthy(({ const Value t91122 = G.cranking_6151; !truthy(t91122) ? t91122 : Value(less(get(t_46174, NM(2390), SITE(58697)), Value(0.0), 1)); }))) {
(void)({ const Value t91123[] = {Value(false)}; call(G.crank6_6152, undefined, t91123, uint32_t(1)); });
}
if (((((((((st4_46175 && equal(ph_46176, Value(0.0))) && less(get(t_46174, NM(2390), SITE(58698)), Value(0.0), 1)) && !equal(get(t_46174, NM(38), SITE(58699)), Value(1.0))) && less(get(t_46174, NM(38), SITE(58700)), Value(0.0), 3)) && !truthy(get(t_46174, NM(2454), SITE(58701)))) && less(get(G.S36_6008, NM(578), SITE(58702)), Value(0.4), 1)) && !truthy(call(G.pro_6084, undefined, nullptr, uint32_t(0)))) && ({ Value t91126 = ({ const Value t91124 = global(NM(1071), SITE(58703)); invoke(t91124, NM(979), SITE(58704), nullptr, uint32_t(0)); }); less(t91126, ({ const Value t91125 = get(G.S36_6008, NM(485), SITE(58705)); truthy(t91125) ? t91125 : Value(0.0); }), 1); }))) {
{
(void)({ Value t91129 = G.S36_6008; ({ const Value t91128 = add(({ const Value t91127 = global(NM(1071), SITE(58706)); invoke(t91127, NM(979), SITE(58707), nullptr, uint32_t(0)); }), Value(600.0)); set(t91129, NM(485), t91128, SITE(58708)); t91128; }); });
(void)({ const Value t91130 = G.host3_5989; ({ const Value t91131[] = {TX(4969), made(SHAPE(67), {Value((less(get(t_46174, NM(38), SITE(58709)), Value(1.0), 1) ? (-1.0) : 1.0))})}; invoke(t91130, NM(2386), SITE(58710), t91131, uint32_t(2)); }); });
}
}
bool dead2_46181 = less(get(t_46174, NM(1914), SITE(58711)), Value(0.0), 2); bool idle5_46182 = (!less(get(t_46174, NM(2390), SITE(58712)), Value(0.0), 1) && !dead2_46181);
(void)({ const Value t91132 = get(G.body2_5982, NM(18), SITE(58713)); ({ const Value t91133[] = {TX(5008), Value(dead2_46181)}; invoke(t91132, NM(19), SITE(58714), t91133, uint32_t(2)); }); });
(void)({ const Value t91134 = get(G.body2_5982, NM(18), SITE(58715)); ({ const Value t91135[] = {TX(5009), Value(!less(get(t_46174, NM(1430), SITE(58716)), Value(0.0), 1))}; invoke(t91134, NM(19), SITE(58717), t91135, uint32_t(2)); }); });
(void)({ const Value t91136 = get(G.body2_5982, NM(18), SITE(58718)); ({ const Value t91137[] = {TX(212), Value(((!st4_46175 && less(get(t_46174, NM(2455), SITE(58719)), Value(30.0), 0)) && less(get(t_46174, NM(1904), SITE(58720)), Value(3.0), 0)))}; invoke(t91136, NM(19), SITE(58721), t91137, uint32_t(2)); }); });
(void)({ const Value t91139 = get(({ const Value t91138[] = {TX(4883)}; call(G.__5981, undefined, t91138, uint32_t(1)); }), NM(18), SITE(58722)); ({ const Value t91140[] = {TX(3317), Value((idle5_46182 && !truthy(G.cranking_6151)))}; invoke(t91139, NM(19), SITE(58723), t91140, uint32_t(2)); }); });
if (less(get(t_46174, NM(529), SITE(58724)), Value(0.0), 1)) {
{
double m3_46189 = Jround((Jmin(0.97, num(get(t_46174, NM(529), SITE(58725)))) * 100.0));
if (!equal(Value(m3_46189), get(G.S36_6008, NM(800), SITE(58726)))) {
{
(void)({ const double t91141 = m3_46189; set(G.S36_6008, NM(800), Value(t91141), SITE(58727)); t91141; });
(void)({ Value t91144 = get(({ const Value t91142[] = {TX(5010)}; call(G.__5981, undefined, t91142, uint32_t(1)); }), NM(22), SITE(58728)); ({ const Value t91143 = add(Value(m3_46189), TX(4892)); set(t91144, NM(1946), t91143, SITE(58729)); t91143; }); });
}
}
}
}
if (idle5_46182) {
{
(void)({ Value t91145 = G.slotA_6289; f6436(t91145, (less(get(t_46174, NM(1430), SITE(58730)), Value(0.0), 1) ? TX(5011) : TX(5012))); });
(void)({ const bool t91146 = false; set(G.slotA_6289, NM(2456), Value(t91146), SITE(58731)); t91146; });
(void)({ const Value t91147 = get(G.slotA_6289, NM(18), SITE(58732)); ({ const Value t91148[] = {TX(4909), Value(!less(get(t_46174, NM(1430), SITE(58733)), Value(0.0), 1))}; invoke(t91147, NM(19), SITE(58734), t91148, uint32_t(2)); }); });
}
} else {
if ((st4_46175 && equal(ph_46176, Value(0.0)))) {
{
(void)f6436(G.slotA_6289, TX(5013));
(void)({ Value t91150 = G.slotA_6289; ({ const bool t91149 = less(get(t_46174, NM(1914), SITE(58735)), Value(0.0), 2); set(t91150, NM(2456), Value(t91149), SITE(58736)); t91149; }); });
(void)({ const Value t91151 = get(G.slotA_6289, NM(18), SITE(58737)); ({ const Value t91152[] = {TX(4909), Value((!!truthy(tips_46179) && equal(({ const Value t91153[] = {t_46174}; call(G.warmth_6048, undefined, t91153, uint32_t(1)); }), Value(0.0))))}; invoke(t91151, NM(19), SITE(58738), t91152, uint32_t(2)); }); });
}
} else {
{
(void)f6436(G.slotA_6289, TX(5014));
(void)({ const bool t91154 = st4_46175; set(G.slotA_6289, NM(2456), Value(t91154), SITE(58739)); t91154; });
(void)({ const Value t91155 = get(G.slotA_6289, NM(18), SITE(58740)); ({ const Value t91156[] = {TX(4909)}; invoke(t91155, NM(2442), SITE(58741), t91156, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t91158 = (!idle5_46182 && !(st4_46175 && equal(ph_46176, Value(0.0)))); !t91158 ? Value(t91158) : ({ const Value t91157[] = {t_46174}; call(G.isHand_6146, undefined, t91157, uint32_t(1)); }); }))) {
{
(void)({ Value t91159 = G.slotA_6289; f6436(t91159, call(G.handName_6097, undefined, nullptr, uint32_t(0))); });
(void)({ const bool t91160 = false; set(G.slotA_6289, NM(2456), Value(t91160), SITE(58742)); t91160; });
}
}
(void)({ Value t91162 = G.slotA_6289; ({ const bool t91161 = (((st4_46175 && less(ph_46176, Value(0.0), 1)) && !idle5_46182) || (!!truthy(get(get(G.S36_6008, NM(970), SITE(58743)), NM(967), SITE(58744))) && less(get(t_46174, NM(1904), SITE(58745)), Value(4.0), 1))); set(t91162, NM(992), Value(t91161), SITE(58746)); t91161; }); });
Value am_46183 = call(G.auto2_6166, undefined, nullptr, uint32_t(0)); Value bot_46184 = ({ const bool t91163 = less(get(tn_46177, NM(2127), SITE(58747)), Value(0.0), 1); !t91163 ? Value(t91163) : call(G.nosNow_6065, undefined, nullptr, uint32_t(0)); });
(void)({ Value t91169 = G.up5_6291; ({ const Value t91168 = ({ const Value t91167 = ({ const bool t91166 = !!truthy(get(get(G.S36_6008, NM(970), SITE(58748)), NM(967), SITE(58749))); t91166 ? Value(t91166) : ({ const Value t91165 = ({ const Value t91164 = am_46183; !truthy(t91164) ? t91164 : Value(less(get(t_46174, NM(38), SITE(58750)), Value(0.0), 1)); }); !truthy(t91165) ? t91165 : Value(!truthy(call(G.live2_6096, undefined, nullptr, uint32_t(0)))); }); }); truthy(t91167) ? t91167 : Value(((idle5_46182 && !truthy(G.cranking_6151)) && !truthy(call(G.live2_6096, undefined, nullptr, uint32_t(0))))); }); set(t91169, NM(992), t91168, SITE(58751)); t91168; }); });
bool ch2_46185 = (st4_46175 && less(get(get(get(G.S36_6008, NM(970), SITE(58752)), NM(1468), SITE(58753)), NM(2457), SITE(58754)), Value(0.0), 1));
if (truthy(get(G.pad2_6284, NM(131), SITE(58755)))) {
{
(void)({ const Value t91170[] = {G.slotA_6289, (truthy(call(G.live2_6096, undefined, nullptr, uint32_t(0))) ? ((st4_46175 && equal(ph_46176, Value(0.0))) ? TX(4982) : TX(3118)) : (idle5_46182 ? TX(4652) : ((st4_46175 && equal(ph_46176, Value(0.0))) ? TX(4982) : (st4_46175 ? TX(2) : TX(4652)))))}; call(G.hint2_6286, undefined, t91170, uint32_t(2)); });
(void)({ const Value t91171[] = {G.slotB_6290, (truthy(call(G.live2_6096, undefined, nullptr, uint32_t(0))) ? TX(2808) : (idle5_46182 ? TX(4652) : (truthy(bot_46184) ? TX(4982) : ((ch2_46185 && less(ph_46176, Value(2.0), 3)) ? TX(3118) : TX(2808)))))}; call(G.hint2_6286, undefined, t91171, uint32_t(2)); });
}
}
if (idle5_46182) {
{
(void)({ Value t91172 = G.slotB_6290; f6436(t91172, (less(get(t_46174, NM(2458), SITE(58756)), Value(0.0), 1) ? TX(5015) : (truthy(call(G.easy_6162, undefined, nullptr, uint32_t(0))) ? TX(5016) : TX(5017)))); });
(void)({ const bool t91173 = false; set(G.slotB_6290, NM(2456), Value(t91173), SITE(58757)); t91173; });
(void)({ const Value t91174 = get(G.slotB_6290, NM(18), SITE(58758)); ({ const Value t91175[] = {TX(1525)}; invoke(t91174, NM(240), SITE(58759), t91175, uint32_t(1)); }); });
}
} else {
if (truthy(bot_46184)) {
{
(void)({ Value t91176 = G.slotB_6290; f6436(t91176, (less(get(t_46174, NM(720), SITE(58761)), Value(0.0), 1) ? (less(get(t_46174, NM(2127), SITE(58760)), Value(0.1), 1) ? TX(5018) : TX(5019)) : TX(5020))); });
(void)({ const bool t91177 = false; set(G.slotB_6290, NM(2456), Value(t91177), SITE(58762)); t91177; });
(void)({ const Value t91178 = get(G.slotB_6290, NM(18), SITE(58763)); ({ const Value t91179[] = {TX(1525), Value(less(get(t_46174, NM(2127), SITE(58764)), Value(0.1), 1))}; invoke(t91178, NM(19), SITE(58765), t91179, uint32_t(2)); }); });
(void)({ Value t91181 = get(get(G.slotB_6290, NM(2431), SITE(58767)), NM(22), SITE(58768)); ({ const Value t91180 = add(get(t_46174, NM(720), SITE(58766)), TX(4892)); set(t91181, NM(29), t91180, SITE(58769)); t91180; }); });
}
} else {
{
if (truthy(get(G.slotB_6290, NM(2431), SITE(58770)))) { (void)({ const double t91182 = 0.0; set(get(get(G.slotB_6290, NM(2431), SITE(58771)), NM(22), SITE(58772)), NM(29), Value(t91182), SITE(58773)); t91182; });
 }
(void)({ Value t91184 = G.slotB_6290; f6436(t91184, ((ch2_46185 && less(ph_46176, Value(2.0), 3)) ? (equal(get(t_46174, NM(1837), SITE(58775)), Value(1.0)) ? TX(5021) : (equal(get(t_46174, NM(1837), SITE(58774)), Value(2.0)) ? TX(5022) : TX(5023))) : ({ const Value t91183[] = {t_46174, am_46183}; call(G.lower_6298, undefined, t91183, uint32_t(2)); }))); });
(void)({ const Value t91185 = get(G.slotB_6290, NM(18), SITE(58776)); ({ const Value t91186[] = {TX(1525), Value(((((!!truthy(tips_46179) && ch2_46185) && equal(ph_46176, Value(3.0))) && equal(get(t_46174, NM(1837), SITE(58777)), Value(0.0))) && ({ Value t91187 = get(t_46174, NM(1904), SITE(58778)); less(t91187, get(get(get(G.S36_6008, NM(970), SITE(58779)), NM(1468), SITE(58780)), NM(2457), SITE(58781)), 0); })))}; invoke(t91185, NM(19), SITE(58782), t91186, uint32_t(2)); }); });
(void)({ Value t91193 = G.slotB_6290; ({ const Value t91192 = ({ const Value t91191 = ({ const bool t91189 = ((ch2_46185 && less(ph_46176, Value(2.0), 3)) && less(get(t_46174, NM(1837), SITE(58783)), Value(0.0), 1)); t91189 ? Value(t91189) : ({ const Value t91188 = am_46183; !truthy(t91188) ? t91188 : Value(less(get(t_46174, NM(38), SITE(58784)), Value(0.0), 0)); }); }); truthy(t91191) ? t91191 : ({ const Value t91190[] = {t_46174}; call(G.noBack_6160, undefined, t91190, uint32_t(1)); }); }); set(t91193, NM(2456), t91192, SITE(58785)); t91192; }); });
}
}
}
if (truthy(call(G.live2_6096, undefined, nullptr, uint32_t(0)))) {
{
Value k_46190 = ({ const Value t91194[] = {TX(4978)}; call(G.__5981, undefined, t91194, uint32_t(1)); }); bool pw_46191 = less(get(t_46174, NM(1430), SITE(58786)), Value(0.0), 1);
(void)f6436(k_46190, ((dead2_46181 && !truthy(get(G.S36_6008, NM(1847), SITE(58791)))) ? ((st4_46175 && less(get(get(G.S36_6008, NM(2395), SITE(58787)), NM(2396), SITE(58788)), Value(2.0), 0)) ? TX(5024) : TX(5025)) : (less(get(t_46174, NM(2458), SITE(58790)), Value(0.0), 1) ? TX(5015) : ((!pw_46191 && !truthy(call(G.easy_6162, undefined, nullptr, uint32_t(0)))) ? TX(5026) : (less(get(t_46174, NM(2390), SITE(58789)), Value(0.0), 1) ? TX(5014) : (truthy(call(G.easy_6162, undefined, nullptr, uint32_t(0))) ? TX(5016) : TX(5017)))))));
(void)({ const Value t91195 = get(k_46190, NM(18), SITE(58792)); ({ const Value t91196[] = {TX(4909), Value((!pw_46191 || !less(get(t_46174, NM(2390), SITE(58793)), Value(0.0), 1)))}; invoke(t91195, NM(19), SITE(58794), t91196, uint32_t(2)); }); });
(void)({ const Value t91197 = get(k_46190, NM(18), SITE(58795)); ({ const Value t91198[] = {TX(1525), Value(less(get(t_46174, NM(2458), SITE(58796)), Value(0.0), 1))}; invoke(t91197, NM(19), SITE(58797), t91198, uint32_t(2)); }); });
bool burn2_46192 = ((st4_46175 && equal(ph_46176, Value(0.0))) && !truthy(call(G.weak_6149, undefined, nullptr, uint32_t(0))));
(void)({ Value t91200 = G.slotA_6289; ({ const bool t91199 = (!burn2_46192 && !((ch2_46185 && less(ph_46176, Value(2.0), 3)) && less(ph_46176, Value(4.0), 0))); set(t91200, NM(992), Value(t91199), SITE(58798)); t91199; }); });
if (burn2_46192) {
{
(void)f6436(G.slotA_6289, TX(5013));
(void)({ Value t91202 = G.slotA_6289; ({ const bool t91201 = less(get(t_46174, NM(1914), SITE(58799)), Value(0.0), 2); set(t91202, NM(2456), Value(t91201), SITE(58800)); t91201; }); });
(void)({ const Value t91203 = get(G.slotA_6289, NM(18), SITE(58801)); ({ const Value t91204[] = {TX(4909), Value((!!truthy(tips_46179) && less(({ const Value t91205[] = {t_46174}; call(G.warmth_6048, undefined, t91205, uint32_t(1)); }), Value(0.0), 0)))}; invoke(t91203, NM(19), SITE(58802), t91204, uint32_t(2)); }); });
(void)({ const Value t91206 = get(G.slotA_6289, NM(18), SITE(58803)); ({ const Value t91207[] = {TX(2502), Value(less(get(t_46174, NM(289), SITE(58804)), Value(0.2), 1))}; invoke(t91206, NM(19), SITE(58805), t91207, uint32_t(2)); }); });
}
} else {
if (!truthy(get(G.slotA_6289, NM(992), SITE(58806)))) {
{
(void)({ Value t91208 = G.slotA_6289; f6436(t91208, (equal(get(t_46174, NM(1837), SITE(58808)), Value(1.0)) ? TX(5021) : (equal(get(t_46174, NM(1837), SITE(58807)), Value(2.0)) ? TX(5022) : TX(5023)))); });
(void)({ Value t91210 = G.slotA_6289; ({ const bool t91209 = less(get(t_46174, NM(1837), SITE(58809)), Value(0.0), 1); set(t91210, NM(2456), Value(t91209), SITE(58810)); t91209; }); });
(void)({ const Value t91211 = get(G.slotA_6289, NM(18), SITE(58811)); ({ const Value t91212[] = {TX(4909), Value((((!!truthy(tips_46179) && equal(ph_46176, Value(3.0))) && equal(get(t_46174, NM(1837), SITE(58812)), Value(0.0))) && ({ Value t91213 = get(t_46174, NM(1904), SITE(58813)); less(t91213, get(get(get(G.S36_6008, NM(970), SITE(58814)), NM(1468), SITE(58815)), NM(2457), SITE(58816)), 0); })))}; invoke(t91211, NM(19), SITE(58817), t91212, uint32_t(2)); }); });
}
}
}
(void)({ Value t91216 = ({ const Value t91214[] = {TX(4977)}; call(G.__5981, undefined, t91214, uint32_t(1)); }); ({ const bool t91215 = (!truthy(get(G.slotA_6289, NM(992), SITE(58818))) || !!truthy(get(get(G.S36_6008, NM(970), SITE(58819)), NM(967), SITE(58820)))); set(t91216, NM(992), Value(t91215), SITE(58821)); t91215; }); });
(void)({ Value t91218 = G.slotB_6290; ({ const bool t91217 = !!truthy(get(get(G.S36_6008, NM(970), SITE(58822)), NM(967), SITE(58823))); set(t91218, NM(992), Value(t91217), SITE(58824)); t91217; }); });
(void)({ Value t91220 = G.slotB_6290; f6436(t91220, ({ const Value t91219[] = {t_46174, am_46183}; call(G.lower_6298, undefined, t91219, uint32_t(2)); })); });
(void)({ Value t91225 = G.slotB_6290; ({ const Value t91224 = ({ const Value t91223 = ({ const Value t91221 = am_46183; !truthy(t91221) ? t91221 : Value(less(get(t_46174, NM(38), SITE(58825)), Value(0.0), 0)); }); truthy(t91223) ? t91223 : ({ const Value t91222[] = {t_46174}; call(G.noBack_6160, undefined, t91222, uint32_t(1)); }); }); set(t91225, NM(2456), t91224, SITE(58826)); t91224; }); });
(void)({ const Value t91226 = get(G.slotB_6290, NM(18), SITE(58827)); ({ const Value t91227[] = {TX(1525)}; invoke(t91226, NM(2442), SITE(58828), t91227, uint32_t(1)); }); });
(void)({ const Value t91229 = get(({ const Value t91228[] = {TX(4883)}; call(G.__5981, undefined, t91228, uint32_t(1)); }), NM(18), SITE(58829)); ({ const Value t91230[] = {TX(3317)}; invoke(t91229, NM(2442), SITE(58830), t91230, uint32_t(1)); }); });
}
} else {
{
(void)({ const bool t91232 = true; set(({ const Value t91231[] = {TX(4977)}; call(G.__5981, undefined, t91231, uint32_t(1)); }), NM(992), Value(t91232), SITE(58831)); t91232; });
(void)({ const bool t91233 = false; set(G.slotB_6290, NM(992), Value(t91233), SITE(58832)); t91233; });
}
}
(void)({ Value t91236 = G.up5_6291; ({ const Value t91235 = ({ const Value t91234 = am_46183; !truthy(t91234) ? t91234 : Value(less(get(t_46174, NM(38), SITE(58833)), Value(0.0), 1)); }); set(t91236, NM(2456), t91235, SITE(58834)); t91235; }); });
(void)({ const Value t91237 = get(G.up5_6291, NM(18), SITE(58835)); ({ const Value t91238[] = {TX(5027), ({ const Value t91239 = am_46183; !truthy(t91239) ? t91239 : Value(less(get(t_46174, NM(38), SITE(58836)), Value(0.0), 1)); })}; invoke(t91237, NM(19), SITE(58837), t91238, uint32_t(2)); }); });
(void)({ Value t91242 = ({ const Value t91240[] = {TX(4978)}; call(G.__5981, undefined, t91240, uint32_t(1)); }); ({ const bool t91241 = !truthy(call(G.live2_6096, undefined, nullptr, uint32_t(0))); set(t91242, NM(992), Value(t91241), SITE(58838)); t91241; }); });
{
Value l_46193 = ({ const Value t91243[] = {TX(5028)}; call(G.__5981, undefined, t91243, uint32_t(1)); });
(void)({ const bool t91244 = ((!equal(get(G.S36_6008, NM(1060), SITE(58839)), TX(2870)) || !!truthy(get(G.S36_6008, NM(1847), SITE(58840)))) || less(get(t_46174, NM(1904), SITE(58841)), Value(15.0), 1)); set(l_46193, NM(992), Value(t91244), SITE(58842)); t91244; });
if (({ Value t91246 = get(get(l_46193, NM(80), SITE(58843)), NM(78), SITE(58844)); !equal(t91246, ({ Value t91245 = G.LANDS6_4934; element(t91245, get(get(G.tour_6259, NM(199), SITE(58845)), NM(79), SITE(58846))); })); })) {
{
(void)({ Value t91249 = get(l_46193, NM(80), SITE(58849)); ({ const Value t91248 = ({ Value t91247 = G.LANDS6_4934; element(t91247, get(get(G.tour_6259, NM(199), SITE(58847)), NM(79), SITE(58848))); }); set(t91249, NM(78), t91248, SITE(58850)); t91248; }); });
(void)({ Value t91253 = get(l_46193, NM(2459), SITE(58854)); ({ const Value t91252 = ({ const Value t91250 = get(get(l_46193, NM(80), SITE(58851)), NM(78), SITE(58852)); ({ const Value t91251[] = {TX(5029), TX(2)}; invoke(t91250, NM(1570), SITE(58853), t91251, uint32_t(2)); }); }); set(t91253, NM(83), t91252, SITE(58855)); t91252; }); });
}
}
}
(void)({ Value t91256 = ({ const Value t91254[] = {TX(4979)}; call(G.__5981, undefined, t91254, uint32_t(1)); }); ({ const bool t91255 = !!truthy(get(get(G.S36_6008, NM(970), SITE(58856)), NM(967), SITE(58857))); set(t91256, NM(992), Value(t91255), SITE(58858)); t91255; }); });
(void)({ Value t91258 = ({ const Value t91257[] = {TX(4977)}; call(G.__5981, undefined, t91257, uint32_t(1)); }); f6436(t91258, call(G.handName_6097, undefined, nullptr, uint32_t(0))); });
(void)({ const Value t91260 = get(({ const Value t91259[] = {TX(4977)}; call(G.__5981, undefined, t91259, uint32_t(1)); }), NM(18), SITE(58859)); ({ const Value t91261[] = {TX(2502), G.handOn_6098}; invoke(t91260, NM(19), SITE(58860), t91261, uint32_t(2)); }); });
(void)({ const Value t91262 = get(G.slotA_6289, NM(18), SITE(58861)); ({ const Value t91263[] = {TX(2502), ({ const Value t91266 = ({ const Value t91265 = ({ const bool t91264 = !truthy(call(G.live2_6096, undefined, nullptr, uint32_t(0))); !t91264 ? Value(t91264) : G.handOn_6098; }); !truthy(t91265) ? t91265 : Value(!idle5_46182); }); !truthy(t91266) ? t91266 : Value(!(st4_46175 && equal(ph_46176, Value(0.0)))); })}; invoke(t91262, NM(19), SITE(58862), t91263, uint32_t(2)); }); });
if (({ Value t91270 = get(get(G.up5_6291, NM(80), SITE(58863)), NM(78), SITE(58864)); !equal(t91270, ({ Value t91269 = get(G.up5_6291, NM(80), SITE(58865)); ({ const Value t91268 = ({ const Value t91267[] = {t_46174, am_46183}; call(G.higher_6299, undefined, t91267, uint32_t(2)); }); set(t91269, NM(78), t91268, SITE(58866)); t91268; }); })); })) {
(void)({ Value t91272 = get(G.up5_6291, NM(2459), SITE(58869)); ({ const Value t91271 = get(get(G.up5_6291, NM(80), SITE(58867)), NM(78), SITE(58868)); set(t91272, NM(83), t91271, SITE(58870)); t91271; }); });
}
(void)({ const Value t91274 = get(({ const Value t91273[] = {TX(4981)}; call(G.__5981, undefined, t91273, uint32_t(1)); }), NM(18), SITE(58871)); ({ const Value t91275[] = {TX(2502), Value(less(get(t_46174, NM(289), SITE(58872)), Value(0.2), 1))}; invoke(t91274, NM(19), SITE(58873), t91275, uint32_t(2)); }); });
if (less(get(tn_46177, NM(2127), SITE(58874)), Value(0.0), 1)) {
{
Value g_46194 = ({ const Value t91276[] = {TX(5030)}; call(G.__5981, undefined, t91276, uint32_t(1)); }); Value s2_46195 = (truthy(({ const Value t91277 = call(G.live2_6096, undefined, nullptr, uint32_t(0)); !truthy(t91277) ? t91277 : bot_46184; })) ? (less(get(t_46174, NM(720), SITE(58876)), Value(0.0), 1) ? (less(get(t_46174, NM(2127), SITE(58875)), Value(0.1), 1) ? TX(5018) : TX(5019)) : TX(5020)) : TX(5031));
if (!equal(get(g_46194, NM(83), SITE(58877)), s2_46195)) {
(void)({ const Value t91278 = s2_46195; set(g_46194, NM(83), t91278, SITE(58878)); t91278; });
}
}
}
(void)({ const Value t91279 = get(G.up5_6291, NM(18), SITE(58879)); ({ const Value t91280[] = {TX(5032), Value((((!!truthy(light5_46180) && less(get(t_46174, NM(2460), SITE(58880)), Value(0.0), 1)) && ({ Value t91282 = get(t_46174, NM(0), SITE(58881)); less(t91282, Value(({ Value t91281 = get(t_46174, NM(2460), SITE(58882)); (num(t91281) - (num(get(t_46174, NM(1919), SITE(58883))) * 0.02)); })), 1); })) && !truthy(get(t_46174, NM(2454), SITE(58884)))))}; invoke(t91279, NM(19), SITE(58885), t91280, uint32_t(2)); }); });
if (((!st4_46175 && equal(get(get(G.S36_6008, NM(2395), SITE(58886)), NM(2396), SITE(58887)), Value(0.0))) && ((dead2_46181 || less(get(t_46174, NM(1921), SITE(58888)), Value(0.0), 2)) || less(get(t_46174, NM(2147), SITE(58889)), Value(0.0), 1)))) {
{
if (!truthy(get(G.S36_6008, NM(2461), SITE(58890)))) {
(void)({ Value t91284 = G.S36_6008; ({ const Value t91283 = get(t_46174, NM(152), SITE(58891)); set(t91284, NM(2461), t91283, SITE(58892)); t91283; }); });
} else {
if ((({ double t91286 = ({ Value t91285 = get(t_46174, NM(152), SITE(58893)); (num(t91285) - num(get(G.S36_6008, NM(2461), SITE(58894)))); }); (t91286 > (truthy(get(get(G.S36_6008, NM(1077), SITE(58895)), NM(2434), SITE(58896))) ? 14.0 : 4.0)); }) || ({ Value t91287 = get(t_46174, NM(152), SITE(58897)); less(t91287, get(G.S36_6008, NM(2461), SITE(58898)), 0); }))) {
{
(void)({ const double t91288 = 0.0; set(G.S36_6008, NM(2461), Value(t91288), SITE(58899)); t91288; });
(void)f6376();
if (dead2_46181) {
(void)({ const Value t91289 = G.host3_5989; ({ const Value t91290[] = {TX(3259), made(SHAPE(1097), {Value(false)})}; invoke(t91289, NM(2386), SITE(58900), t91290, uint32_t(2)); }); });
}
}
}
}
}
} else {
(void)({ const double t91291 = 0.0; set(G.S36_6008, NM(2461), Value(t91291), SITE(58901)); t91291; });
}
Value fixIt_46186 = (equal(get(get(G.S36_6008, NM(2395), SITE(58904)), NM(2396), SITE(58905)), Value(0.0)) ? TX(5033) : ((equal(get(get(G.S36_6008, NM(2395), SITE(58902)), NM(2396), SITE(58903)), Value(1.0)) && st4_46175) ? TX(5034) : TX(5035)));
if (st4_46175) {
{
if (less(get(t_46174, NM(1914), SITE(58906)), Value(0.0), 2)) {
(void)({ const Value t91292[] = {add(TX(5036), fixIt_46186), TX(2837)}; call(G.say4_7485, undefined, t91292, uint32_t(2)); });
} else {
if (less(get(t_46174, NM(1921), SITE(58907)), Value(0.0), 2)) {
(void)({ const Value t91293[] = {add(TX(5037), fixIt_46186), TX(2837)}; call(G.say4_7485, undefined, t91293, uint32_t(2)); });
} else {
if (((equal(ph_46176, Value(0.0)) && ({ Value t91294 = get(t_46174, NM(2462), SITE(58908)); less(t91294, Value(G.ASTRAY_3817), 1); })) && less(get(t_46174, NM(1904), SITE(58909)), Value(1.0), 0))) {
{
(void)({ const Value t91295 = G.host3_5989; ({ const Value t91296[] = {TX(4880)}; invoke(t91295, NM(2386), SITE(58910), t91296, uint32_t(1)); }); });
(void)({ const Value t91297[] = {TX(5038), TX(2), Value(3000.0)}; call(G.say4_7485, undefined, t91297, uint32_t(3)); });
}
} else {
if (truthy(({ const Value t91300 = ({ const bool t91298 = (((equal(ph_46176, Value(0.0)) && !idle5_46182) && !equal(get(t_46174, NM(38), SITE(58911)), Value(1.0))) && !truthy(get(t_46174, NM(2454), SITE(58912)))); !t91298 ? Value(t91298) : call(G.pro_6084, undefined, nullptr, uint32_t(0)); }); !truthy(t91300) ? t91300 : Value(!truthy(get(({ const Value t91299[] = {get(t_46174, NM(2462), SITE(58913))}; call(G.beams2_3818, undefined, t91299, uint32_t(1)); }), NM(510), SITE(58914)))); }))) {
(void)({ const Value t91301[] = {glue({TX(5039), (truthy(get(({ const Value t91302[] = {get(t_46174, NM(2462), SITE(58915))}; call(G.beams2_3818, undefined, t91302, uint32_t(1)); }), NM(1527), SITE(58916))) ? TX(2) : TX(5040))}), TX(2)}; call(G.say4_7485, undefined, t91301, uint32_t(2)); });
} else {
if ((equal(ph_46176, Value(0.0)) && idle5_46182)) {
(void)({ const Value t91303[] = {({ const Value t91304[] = {t_46174}; call(G.wake4_6306, undefined, t91304, uint32_t(1)); }), (less(get(t_46174, NM(2458), SITE(58917)), Value(0.0), 1) ? TX(2869) : TX(2))}; call(G.say4_7485, undefined, t91303, uint32_t(2)); });
} else {
if ((idle5_46182 && less(ph_46176, Value(4.0), 0))) {
(void)({ const Value t91305[] = {(less(get(t_46174, NM(2445), SITE(58918)), Value(0.0), 2) ? TX(5041) : TX(5042)), TX(2837)}; call(G.say4_7485, undefined, t91305, uint32_t(2)); });
} else {
if (truthy(({ const bool t91307 = (equal(ph_46176, Value(0.0)) && less(get(t_46174, NM(289), SITE(58919)), Value(0.1), 0)); !t91307 ? Value(t91307) : ({ const Value t91306[] = {get(t_46174, NM(2462), SITE(58920)), get(get(G.S36_6008, NM(2395), SITE(58921)), NM(1487), SITE(58922))}; call(G.word3_3819, undefined, t91306, uint32_t(2)); }); }))) {
(void)({ Arr* t91308 = array(1); spread(t91308, ({ const Value t91309[] = {get(t_46174, NM(2462), SITE(58923)), get(get(G.S36_6008, NM(2395), SITE(58924)), NM(1487), SITE(58925)), get(G.S36_6008, NM(1812), SITE(58926)), Value(equal(call(G.boxNow_6082, undefined, nullptr, uint32_t(0)), Value(2.0)))}; call(G.word3_3819, undefined, t91309, uint32_t(4)); })); const Value t91308r = call(G.say4_7485, undefined, t91308->a, uint32_t(t91308->n)); keep(t91308); t91308r; });
} else {
if (!truthy(tips_46179)) {
(void)({ const Value t91310[] = {(equal(ph_46176, Value(0.0)) ? glue({TX(5043), ({ const Value t91311 = G.U_21; ({ const Value t91312[] = {TX(5044), get(t_46174, NM(2463), SITE(58927))}; invoke(t91311, NM(78), SITE(58928), t91312, uint32_t(2)); }); })}) : ((equal(ph_46176, Value(3.0)) && less(get(t_46174, NM(1025), SITE(58929)), Value(0.8), 0)) ? TX(5045) : TX(2))), (equal(ph_46176, Value(3.0)) ? TX(5046) : TX(2))}; call(G.say4_7485, undefined, t91310, uint32_t(2)); });
} else {
if (truthy(({ const Value t91318 = ({ const Value t91317 = ({ const bool t91316 = equal(ph_46176, Value(0.0)); !t91316 ? Value(t91316) : ({ Value t91314; t91314 = ({ const Value t91315 = get(G.venue_6260, NM(1078), SITE(58930)); if (t91315.none()) goto L91313; get(t91315, NM(963), SITE(58931)); }); L91313: t91314; }); }); !truthy(t91317) ? t91317 : Value(less(get(t_46174, NM(1819), SITE(58932)), Value((-1.0)), 1)); }); !truthy(t91318) ? t91318 : Value(less(get(t_46174, NM(1904), SITE(58933)), Value(1.0), 0)); }))) {
(void)({ const Value t91319[] = {TX(5047), TX(5046)}; call(G.say4_7485, undefined, t91319, uint32_t(2)); });
} else {
if (equal(ph_46176, Value(0.0))) {
{
Value w_46197 = ({ const Value t91320[] = {t_46174}; call(G.warmth_6048, undefined, t91320, uint32_t(1)); }); Value T5_46198 = glue({TX(5043), ({ const Value t91321 = G.U_21; ({ const Value t91322[] = {TX(5044), get(t_46174, NM(2463), SITE(58934))}; invoke(t91321, NM(78), SITE(58935), t91322, uint32_t(2)); }); })});
(void)({ const Value t91323[] = {(truthy(({ const bool t91327 = less(w_46197, Value(0.0), 0); !t91327 ? Value(t91327) : call(G.weak_6149, undefined, nullptr, uint32_t(0)); })) ? glue({T5_46198, TX(5048)}) : (less(w_46197, Value(0.0), 0) ? glue({T5_46198, TX(5049), ({ const Value t91324 = G.U_21; ({ const Value t91325[] = {TX(5044), Value(std::ceil(num(({ const Value t91326 = get(t_46174, NM(2464), SITE(58936)); !t91326.none() ? t91326 : Value(78.0); }))))}; invoke(t91324, NM(78), SITE(58937), t91325, uint32_t(2)); }); }), TX(5050)}) : (less(w_46197, Value(0.0), 1) ? glue({T5_46198, TX(5051)}) : glue({T5_46198, TX(5052)})))), (truthy(w_46197) ? TX(2) : TX(2869))}; call(G.say4_7485, undefined, t91323, uint32_t(2)); });
}
} else {
if (truthy(({ const bool t91330 = equal(ph_46176, Value(1.0)); !t91330 ? Value(t91330) : ({ const Value t91328 = G.runs4_6267; ({ const Value t91329[] = {t_46174}; invoke(t91328, NM(1549), SITE(58938), t91329, uint32_t(1)); }); }); }))) {
(void)({ const Value t91331[] = {({ const Value t91332 = G.runs4_6267; ({ const Value t91333[] = {t_46174}; invoke(t91332, NM(1549), SITE(58939), t91333, uint32_t(1)); }); }), TX(5046)}; call(G.say4_7485, undefined, t91331, uint32_t(2)); });
} else {
if ((equal(ph_46176, Value(1.0)) && less(get(t_46174, NM(72), SITE(58940)), Value(0.8), 1))) {
(void)({ const Value t91334[] = {((equal(get(t_46174, NM(38), SITE(58942)), Value(0.0)) && !truthy(get(t_46174, NM(2454), SITE(58943)))) ? TX(5053) : (less(get(G.S36_6008, NM(578), SITE(58941)), Value(0.05), 1) ? TX(5054) : TX(5055))), TX(5046)}; call(G.say4_7485, undefined, t91334, uint32_t(2)); });
} else {
if (equal(ph_46176, Value(1.0))) {
(void)({ const Value t91335[] = {(truthy(get(G.S36_6008, NM(1802), SITE(58944))) ? TX(5056) : TX(5057))}; call(G.say4_7485, undefined, t91335, uint32_t(1)); });
} else {
if (equal(ph_46176, Value(2.0))) {
(void)({ const Value t91336[] = {((equal(get(t_46174, NM(38), SITE(58945)), Value(0.0)) && !truthy(get(t_46174, NM(2454), SITE(58946)))) ? TX(5053) : TX(2))}; call(G.say4_7485, undefined, t91336, uint32_t(1)); });
} else {
if (equal(ph_46176, Value(3.0))) {
(void)({ const Value t91337[] = {((ch2_46185 && equal(get(t_46174, NM(1837), SITE(58960)), Value(0.0))) ? (({ Value t91340 = get(t_46174, NM(1904), SITE(58952)); less(t91340, get(get(get(G.S36_6008, NM(970), SITE(58953)), NM(1468), SITE(58954)), NM(2457), SITE(58955)), 1); }) ? glue({TX(5058), ({ const Value t91338 = G.U_21; ({ const Value t91339[] = {get(get(get(G.S36_6008, NM(970), SITE(58947)), NM(1468), SITE(58948)), NM(2457), SITE(58949))}; invoke(t91338, NM(187), SITE(58950), t91339, uint32_t(1)); }); }), TX(231), get(G.U_21, NM(145), SITE(58951)), TX(5059)}) : TX(5060)) : (less(get(t_46174, NM(2147), SITE(58959)), Value(0.0), 1) ? TX(5061) : ((less(get(t_46174, NM(1018), SITE(58957)), Value(0.4), 1) && !truthy(get(t_46174, NM(1724), SITE(58958)))) ? TX(5062) : (less(get(t_46174, NM(1025), SITE(58956)), Value(0.8), 0) ? TX(5045) : TX(2))))), ((less(get(t_46174, NM(1018), SITE(58961)), Value(0.4), 1) || less(get(t_46174, NM(1025), SITE(58962)), Value(0.8), 0)) ? TX(5046) : TX(2))}; call(G.say4_7485, undefined, t91337, uint32_t(2)); });
} else {
if (less(ph_46176, Value(4.0), 3)) {
(void)({ const Value t91341[] = {TX(2)}; call(G.say4_7485, undefined, t91341, uint32_t(1)); });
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
}
}
}
}
if ((equal(ph_46176, Value(0.0)) && !idle5_46182)) {
(void)({ const Value t91342 = G.pa_5990; ({ const Value t91343[] = {TX(69), TX(5063), TX(3417), (less(get(t_46174, NM(2391), SITE(58963)), Value(45.0), 0) ? TX(5064) : TX(5065))}; invoke(t91342, NM(1938), SITE(58964), t91343, uint32_t(4)); }); });
}
if ((((equal(ph_46176, Value(2.0)) && !truthy(get(get(G.S36_6008, NM(2408), SITE(58965)), NM(892), SITE(58966)))) && less(get(t_46174, NM(1819), SITE(58967)), Value(1.0), 1)) && less(get(t_46174, NM(1819), SITE(58968)), Value(25.0), 0))) {
{
if (less(get(t_46174, NM(2070), SITE(58969)), Value(0.6), 1)) {
{
(void)({ const double t91344 = 1.0; set(get(G.S36_6008, NM(2408), SITE(58970)), NM(892), Value(t91344), SITE(58971)); t91344; });
(void)({ const Value t91345 = G.pa_5990; ({ const Value t91346[] = {Value(0.0), TX(5066)}; invoke(t91345, NM(1007), SITE(58972), t91346, uint32_t(2)); }); });
}
} else {
if ((({ Value t91347 = get(t_46174, NM(0), SITE(58973)); less(t91347, Value((num(get(get(G.S36_6008, NM(970), SITE(58974)), NM(1938), SITE(58975))) * 1.25)), 0); }) && less(get(t_46174, NM(588), SITE(58976)), Value(0.5), 1))) {
{
(void)({ const double t91348 = 1.0; set(get(G.S36_6008, NM(2408), SITE(58977)), NM(892), Value(t91348), SITE(58978)); t91348; });
(void)({ const Value t91349 = G.pa_5990; ({ const Value t91350[] = {Value(0.0), TX(5067)}; invoke(t91349, NM(1007), SITE(58979), t91350, uint32_t(2)); }); });
}
}
}
}
}
if ((((equal(ph_46176, Value(0.0)) && !idle5_46182) && !truthy(get(get(G.S36_6008, NM(2408), SITE(58980)), NM(467), SITE(58981)))) && ({ Value t91351 = get(t_46174, NM(2445), SITE(58982)); less(t91351, call(G.lasts_6018, undefined, nullptr, uint32_t(0)), 0); }))) {
{
(void)({ const double t91352 = 1.0; set(get(G.S36_6008, NM(2408), SITE(58983)), NM(467), Value(t91352), SITE(58984)); t91352; });
(void)({ const Value t91353[] = {glue({TX(5068), ({ const Value t91354 = G.U_21; ({ const Value t91355[] = {TX(5069), get(t_46174, NM(2445), SITE(58985)), Value(1.0)}; invoke(t91354, NM(78), SITE(58986), t91355, uint32_t(3)); }); })}), TX(5046), Value(4000.0)}; call(G.say4_7485, undefined, t91353, uint32_t(3)); });
}
}
if ((((((equal(ph_46176, Value(0.0)) && !idle5_46182) && !truthy(get(get(G.S36_6008, NM(2408), SITE(58987)), NM(1527), SITE(58988)))) && less(get(G.S36_6008, NM(578), SITE(58989)), Value(0.3), 1)) && less(get(t_46174, NM(1819), SITE(58990)), Value((-3.0)), 1)) && less(get(t_46174, NM(1904), SITE(58991)), Value(0.3), 1))) {
{
(void)({ const double t91356 = 1.0; set(get(G.S36_6008, NM(2408), SITE(58992)), NM(1527), Value(t91356), SITE(58993)); t91356; });
(void)({ const Value t91357 = G.pa_5990; ({ const Value t91358[] = {Value(0.0), TX(5070)}; invoke(t91357, NM(1007), SITE(58994), t91358, uint32_t(2)); }); });
}
}
(void)({ const Value t91359[] = {t_46174}; call(G.rein_6057, undefined, t91359, uint32_t(1)); });
(void)({ const Value t91360[] = {t_46174}; call(G.reach6_6159, undefined, t91360, uint32_t(1)); });
if (less(ph_46176, Value(1.0), 3)) {
(void)f6437(t_46174);
} else {
{
(void)({ Value t91363 = get(G.HUD_66, NM(361), SITE(58997)); ({ const Value t91362 = ({ const Value t91361 = TX(2); set(get(G.HUD_66, NM(361), SITE(58995)), NM(329), t91361, SITE(58996)); t91361; }); set(t91363, NM(153), t91362, SITE(58998)); t91362; }); });
(void)({ const Value t91364[] = {call(G.rivalData_6040, undefined, nullptr, uint32_t(0))}; call(G.beside5_6296, undefined, t91364, uint32_t(1)); });
}
}
bool over22_46196 = (((less(ph_46176, Value(1.0), 3) && less(ph_46176, Value(4.0), 0)) && less(get(t_46174, NM(1904), SITE(58999)), Value(1.0), 0)) && ((dead2_46181 || less(get(t_46174, NM(1921), SITE(59000)), Value(0.0), 2)) || less(get(t_46174, NM(2445), SITE(59001)), Value(0.0), 2)));
if (((equal(ph_46176, Value(3.0)) && !truthy(get(get(G.S36_6008, NM(2408), SITE(59002)), NM(2465), SITE(59003)))) && !truthy(get(get(G.S36_6008, NM(361), SITE(59004)), NM(354), SITE(59005))))) {
{
double left_46199 = ({ Value t91366 = ({ Value t91365 = get(get(get(G.S36_6008, NM(970), SITE(59006)), NM(1468), SITE(59007)), NM(1763), SITE(59008)); add(t91365, get(get(get(G.S36_6008, NM(970), SITE(59009)), NM(1468), SITE(59010)), NM(1937), SITE(59011))); }); (num(t91366) - num(get(t_46174, NM(1819), SITE(59012)))); }); double v_46200 = (num(get(t_46174, NM(1904), SITE(59013))) / 3.6);
if ((((((v_46200 * v_46200) / 2.0) / Jmax(1.0, left_46199)) > ((less(get(get(get(G.S36_6008, NM(970), SITE(59014)), NM(1468), SITE(59015)), NM(2466), SITE(59016)), Value(1.0), 0) && !equal(get(t_46174, NM(1837), SITE(59017)), Value(1.0))) ? 9.0 : 7.2)) && less(get(t_46174, NM(1904), SITE(59018)), Value(60.0), 1))) {
{
(void)({ const double t91367 = 1.0; set(get(G.S36_6008, NM(2408), SITE(59019)), NM(2465), Value(t91367), SITE(59020)); t91367; });
(void)({ const Value t91368 = G.pa_5990; ({ const Value t91369[] = {Value(0.0), TX(4166)}; invoke(t91368, NM(1007), SITE(59021), t91369, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t91371 = ({ const bool t91370 = equal(ph_46176, Value(2.0)); !t91370 ? Value(t91370) : get(G.S36_6008, NM(2410), SITE(59022)); }); !truthy(t91371) ? t91371 : Value(!looseEqual(get(get(G.S36_6008, NM(361), SITE(59023)), NM(329), SITE(59024)), null)); }))) {
{
double q2_46201 = ({ Value t91372 = get(t_46174, NM(1819), SITE(59025)); (num(t91372) / num(get(get(get(G.S36_6008, NM(970), SITE(59026)), NM(1468), SITE(59027)), NM(1763), SITE(59028)))); });
Value d0_46202 = get(get(G.S36_6008, NM(361), SITE(59029)), NM(329), SITE(59030)); double side7_46203 = ((std::fabs(num(d0_46202)) < 0.04) ? 0.0 : (less(d0_46202, Value(0.0), 0) ? 1.0 : (-1.0)));
if (truthy(({ const double t91373 = side7_46203; !truthy(t91373) ? Value(t91373) : Value(less(get(t_46174, NM(1819), SITE(59031)), Value(40.0), 1)); }))) {
{
if (truthy(({ const Value t91374 = get(get(G.S36_6008, NM(2408), SITE(59032)), NM(114), SITE(59033)); !truthy(t91374) ? t91374 : Value(!equal(get(get(G.S36_6008, NM(2408), SITE(59034)), NM(114), SITE(59035)), Value(side7_46203))); }))) {
(void)({ const Value t91375 = G.pa_5990; ({ const Value t91376[] = {Value(0.0), ((side7_46203 > 0.0) ? TX(5071) : TX(3424))}; invoke(t91375, NM(1007), SITE(59036), t91376, uint32_t(2)); }); });
}
(void)({ const double t91377 = side7_46203; set(get(G.S36_6008, NM(2408), SITE(59037)), NM(114), Value(t91377), SITE(59038)); t91377; });
}
}
if (((q2_46201 > 0.8) && !truthy(get(get(G.S36_6008, NM(2408), SITE(59039)), NM(34), SITE(59040))))) {
{
(void)({ const double t91378 = 1.0; set(get(G.S36_6008, NM(2408), SITE(59041)), NM(34), Value(t91378), SITE(59042)); t91378; });
(void)({ const Value t91379 = G.pa_5990; ({ const Value t91380[] = {Value(0.0), TX(5072)}; invoke(t91379, NM(1007), SITE(59043), t91380, uint32_t(2)); }); });
}
}
if (((q2_46201 > 0.5) && !truthy(get(get(G.S36_6008, NM(2408), SITE(59044)), NM(370), SITE(59045))))) {
{
(void)({ const double t91381 = 1.0; set(get(G.S36_6008, NM(2408), SITE(59046)), NM(370), Value(t91381), SITE(59047)); t91381; });
Value d_46204 = get(get(G.S36_6008, NM(361), SITE(59048)), NM(329), SITE(59049));
(void)({ const Value t91382 = G.pa_5990; ({ const Value t91383[] = {Value(0.0), ((std::fabs(num(d_46204)) < 0.08) ? TX(5073) : (less(d_46204, Value(0.0), 0) ? TX(4940) : TX(5001)))}; invoke(t91382, NM(1007), SITE(59050), t91383, uint32_t(2)); }); });
}
}
}
}
if (((less(ph_46176, Value(4.0), 3) || over22_46196) && !truthy(get(get(G.S36_6008, NM(361), SITE(59051)), NM(354), SITE(59052))))) {
{
(void)({ const Value t91385 = get(G.S36_6008, NM(361), SITE(59055)); Value t91384 = get(t91385, NM(894), SITE(59053)); if (!truthy(t91384)) { t91384 = ({ const Value t91386 = global(NM(1071), SITE(59056)); invoke(t91386, NM(979), SITE(59057), nullptr, uint32_t(0)); }); set(t91385, NM(894), t91384, SITE(59054)); } t91384; });
double w_46205 = ({ Value t91388 = ({ const Value t91387 = global(NM(1071), SITE(59058)); invoke(t91387, NM(979), SITE(59059), nullptr, uint32_t(0)); }); (num(t91388) - num(get(get(G.S36_6008, NM(361), SITE(59060)), NM(894), SITE(59061)))); });
if ((w_46205 > (over22_46196 ? 3000.0 : 850.0))) {
(void)f6391(t_46174);
}
}
}
if (truthy(({ const Value t91393 = ({ const Value t91390 = get(get(G.S36_6008, NM(361), SITE(59062)), NM(354), SITE(59063)); !truthy(t91390) ? t91390 : Value(({ Value t91389 = get(get(G.S36_6008, NM(361), SITE(59064)), NM(1730), SITE(59065)); equal(t91389, ({ 0.0; undefined; })); })); }); !truthy(t91393) ? t91393 : Value((({ Value t91392 = ({ const Value t91391 = global(NM(1071), SITE(59066)); invoke(t91391, NM(979), SITE(59067), nullptr, uint32_t(0)); }); (num(t91392) - num(get(get(G.S36_6008, NM(361), SITE(59068)), NM(894), SITE(59069)))); }) > 1700.0)); }))) {
{
if (!truthy(get(get(G.strip4_6000, NM(2065), SITE(59070)), NM(2467), SITE(59071)))) {
(void)f6390(true);
} else {
if (truthy(({ const bool t91397 = (({ Value t91395 = ({ const Value t91394 = global(NM(1071), SITE(59072)); invoke(t91394, NM(979), SITE(59073), nullptr, uint32_t(0)); }); (num(t91395) - num(get(get(G.S36_6008, NM(361), SITE(59074)), NM(894), SITE(59075)))); }) > 3500.0); !t91397 ? Value(t91397) : get(({ const Value t91396[] = {TX(4841)}; call(G.__5981, undefined, t91396, uint32_t(1)); }), NM(992), SITE(59076)); }))) {
(void)({ const bool t91399 = false; set(({ const Value t91398[] = {TX(4841)}; call(G.__5981, undefined, t91398, uint32_t(1)); }), NM(992), Value(t91399), SITE(59077)); t91399; });
}
}
}
}
}
} else {
(void)f6438(t_46174);
}
{
bool o_46206 = (equal(get(G.S36_6008, NM(1060), SITE(59078)), TX(2870)) && !!truthy(get(G.tour_6259, NM(964), SITE(59079))));
if (!(o_46206 == G.shut2_6023)) {
{
(void)(G.shut2_6023 = o_46206);
(void)({ const Value t91400 = get(G.body2_5982, NM(18), SITE(59080)); ({ const Value t91401[] = {TX(71), Value(o_46206)}; invoke(t91400, NM(19), SITE(59081), t91401, uint32_t(2)); }); });
if (!o_46206) {
{
(void)call(G.pedals_6056, undefined, nullptr, uint32_t(0));
if (truthy(G.inD_6263)) {
(void)({ const Value t91402 = G.host3_5989; ({ const Value t91403[] = {TX(4969), made(SHAPE(67), {Value(1.0)})}; invoke(t91402, NM(2386), SITE(59082), t91403, uint32_t(2)); }); });
}
(void)(G.inD_6263 = Value(false));
}
}
}
}
if (truthy(({ const Value t91406 = ({ const bool t91404 = equal(get(G.S36_6008, NM(1060), SITE(59083)), TX(2870)); !t91404 ? Value(t91404) : get(G.tour_6259, NM(149), SITE(59084)); }); !truthy(t91406) ? t91406 : Value(({ Value t91405 = G.parkedIn_6116; !equal(t91405, get(G.tour_6259, NM(149), SITE(59085))); })); }))) {
{
bool first3_46207 = !truthy(G.parkedIn_6116);
(void)(G.parkedIn_6116 = get(G.tour_6259, NM(149), SITE(59086)));
(void)({ const Value t91407[] = {Value(!first3_46207)}; call(G.parkIt_6117, undefined, t91407, uint32_t(1)); });
}
}
if (!o_46206) {
(void)({ const Value t91408[] = {t_46174}; call(G.unpark_6119, undefined, t91408, uint32_t(1)); });
}
}
(void)({ const Value t91409[] = {({ const Value t91410 = global(NM(1071), SITE(59087)); invoke(t91410, NM(979), SITE(59088), nullptr, uint32_t(0)); })}; call(G.parks_6115, undefined, t91409, uint32_t(1)); });
Value place9_46187 = ({ const bool t91412 = equal(get(G.S36_6008, NM(1060), SITE(59089)), TX(2870)); !t91412 ? Value(t91412) : ({ const Value t91411 = get(G.tour_6259, NM(964), SITE(59090)); truthy(t91411) ? t91411 : get(G.tour_6259, NM(2447), SITE(59091)); }); }); Value tw_46188 = (truthy(({ const bool t91416 = equal(get(G.S36_6008, NM(1060), SITE(59093)), TX(2870)); !t91416 ? Value(t91416) : ({ const Value t91415 = place9_46187; truthy(t91415) ? t91415 : Value(((!idle5_46182 && !dead2_46181) && less(get(t_46174, NM(1921), SITE(59094)), Value(0.0), 1))); }); })) ? ({ const Value t91413 = G.tour_6259; ({ const Value t91414[] = {t_46174}; invoke(t91413, NM(1549), SITE(59092), t91414, uint32_t(1)); }); }) : null);
if (equal(get(G.S36_6008, NM(1060), SITE(59095)), TX(2870))) {
{
Value fs_46208 = get(get(G.tour_6259, NM(467), SITE(59096)), NM(549), SITE(59097)); bool rs_46209 = ((equal(({ Value t91418; t91418 = ({ const Value t91419 = get(get(G.tour_6259, NM(467), SITE(59098)), NM(551), SITE(59099)); if (t91419.none()) goto L91417; get(t91419, NM(57), SITE(59100)); }); L91417: t91418; }), TX(42)) && !equal(fs_46208, TX(237))) && less(get(t_46174, NM(2445), SITE(59101)), Value(0.0), 1)); Value w_46210 = (truthy(get(G.tour_6259, NM(964), SITE(59103))) ? TX(5074) : (truthy(get(G.tour_6259, NM(2447), SITE(59102))) ? TX(3732) : (rs_46209 ? TX(5075) : TX(4967)))); Value f3_46211 = ({ const Value t91420[] = {TX(4966)}; call(G.__5981, undefined, t91420, uint32_t(1)); });
(void)f26(f3_46211, w_46210, undefined);
Value on13_46212 = ({ const bool t91423 = (!!truthy(get(G.tour_6259, NM(927), SITE(59104))) && !truthy(get(get(G.tour_6259, NM(927), SITE(59105)), NM(457), SITE(59106)))); !t91423 ? Value(t91423) : ({ const Value t91422 = ({ const Value t91421 = get(get(G.tour_6259, NM(927), SITE(59107)), NM(390), SITE(59108)); truthy(t91421) ? t91421 : Value(equal(get(get(G.tour_6259, NM(927), SITE(59109)), NM(525), SITE(59110)), (rs_46209 ? TX(42) : TX(41)))); }); truthy(t91422) ? t91422 : Value((!!truthy(get(get(G.tour_6259, NM(927), SITE(59111)), NM(525), SITE(59112))) && equal(fs_46208, TX(237)))); }); });
if (!equal(({ const Value t91424 = get(f3_46211, NM(18), SITE(59113)); ({ const Value t91425[] = {TX(5076)}; invoke(t91424, NM(2413), SITE(59114), t91425, uint32_t(1)); }); }), on13_46212)) {
{
(void)({ const Value t91426 = get(f3_46211, NM(18), SITE(59115)); ({ const Value t91427[] = {TX(5076), on13_46212}; invoke(t91426, NM(19), SITE(59116), t91427, uint32_t(2)); }); });
(void)({ const Value t91428 = f3_46211; ({ const Value t91429[] = {TX(4935), on13_46212}; invoke(t91428, NM(81), SITE(59117), t91429, uint32_t(2)); }); });
}
}
(void)({ const Value t91430 = get(f3_46211, NM(18), SITE(59118)); ({ const Value t91431[] = {TX(4909), ({ const Value t91435 = ({ const Value t91434 = ({ const Value t91432 = listed({TX(239), TX(27), TX(238), TX(50), TX(2831), TX(747), TX(42)}); ({ const Value t91433[] = {fs_46208}; invoke(t91432, NM(305), SITE(59119), t91433, uint32_t(1)); }); }); truthy(t91434) ? t91434 : Value(!!truthy(get(G.tour_6259, NM(964), SITE(59120)))); }); truthy(t91435) ? t91435 : Value(less(get(t_46174, NM(2445), SITE(59121)), Value(0.0), 2)); })}; invoke(t91430, NM(19), SITE(59122), t91431, uint32_t(2)); }); });
}
}
if ((((((equal(get(G.S36_6008, NM(1060), SITE(59123)), TX(2870)) && !idle5_46182) && !dead2_46181) && less(get(t_46174, NM(38), SITE(59124)), Value(0.0), 3)) && less(get(t_46174, NM(1438), SITE(59125)), Value((-1.0)), 0)) && !G.shut2_6023)) {
(void)({ const Value t91436[] = {TX(5077), TX(5046)}; call(G.say4_7485, undefined, t91436, uint32_t(2)); });
} else {
if (truthy(({ const Value t91437[] = {t_46174}; call(G.pressed_6302, undefined, t91437, uint32_t(1)); }))) {
(void)({ const Value t91438[] = {TX(5078)}; call(G.say4_7485, undefined, t91438, uint32_t(1)); });
} else {
if (truthy(({ const Value t91439[] = {t_46174}; call(G.idleRev_6303, undefined, t91439, uint32_t(1)); }))) {
(void)({ const Value t91440[] = {(truthy(call(G.auto2_6166, undefined, nullptr, uint32_t(0))) ? TX(5079) : TX(5080)), TX(5046)}; call(G.say4_7485, undefined, t91440, uint32_t(2)); });
} else {
if (truthy(tw_46188)) {
(void)({ const Value t91441[] = {element(tw_46188, 0.0), element(tw_46188, 1.0)}; call(G.say4_7485, undefined, t91441, uint32_t(2)); });
} else {
if (truthy(({ const Value t91449 = ({ const Value t91448 = ({ const Value t91447 = ({ const Value t91446 = ({ const Value t91445 = ({ const Value t91444 = ({ const Value t91443 = ({ const bool t91442 = st4_46175; !t91442 ? Value(t91442) : G.handOn_6098; }); !truthy(t91443) ? t91443 : Value(!G.pulled_6103); }); !truthy(t91444) ? t91444 : Value(!idle5_46182); }); !truthy(t91445) ? t91445 : Value(!dead2_46181); }); !truthy(t91446) ? t91446 : Value(less(get(G.S36_6008, NM(1940), SITE(59126)), Value(0.2), 1)); }); !truthy(t91447) ? t91447 : Value(!equal(get(t_46174, NM(38), SITE(59127)), Value(0.0))); }); !truthy(t91448) ? t91448 : Value(less(get(t_46174, NM(1904), SITE(59128)), Value(2.0), 0)); }); !truthy(t91449) ? t91449 : Value(!less(get(t_46174, NM(289), SITE(59129)), Value(0.2), 1)); }))) {
(void)({ const Value t91450[] = {glue({call(G.handName_6097, undefined, nullptr, uint32_t(0)), TX(5081)}), TX(5046)}; call(G.say4_7485, undefined, t91450, uint32_t(2)); });
} else {
if (!st4_46175) {
(void)({ const Value t91451[] = {(equal(get(G.host3_5989, NM(2192), SITE(59149)), TX(5091)) ? TX(5082) : (less(get(t_46174, NM(1914), SITE(59148)), Value(0.0), 2) ? add(TX(5083), fixIt_46186) : (less(get(t_46174, NM(1921), SITE(59147)), Value(0.0), 2) ? add(TX(5084), fixIt_46186) : (truthy(get(get(G.S36_6008, NM(970), SITE(59145)), NM(967), SITE(59146))) ? TX(2) : (idle5_46182 ? ({ const Value t91452[] = {t_46174}; call(G.wake4_6306, undefined, t91452, uint32_t(1)); }) : (truthy(({ const Value t91468 = ({ const Value t91466 = ({ const Value t91465 = G.handOn_6098; !truthy(t91465) ? t91465 : Value(((equal(get(G.S36_6008, NM(1060), SITE(59142)), TX(2870)) && G.handSelf_6101) || !G.pulled_6103)); }); !truthy(t91466) ? t91466 : Value(less(get(t_46174, NM(1904), SITE(59143)), Value(1.0), 0)); }); !truthy(t91468) ? t91468 : ({ const bool t91467 = (!truthy(call(G.easy_6162, undefined, nullptr, uint32_t(0))) || !equal(get(t_46174, NM(38), SITE(59144)), Value(0.0))); t91467 ? Value(t91467) : call(G.auto2_6166, undefined, nullptr, uint32_t(0)); }); })) ? (truthy(call(G.easy_6162, undefined, nullptr, uint32_t(0))) ? glue({call(G.handName_6097, undefined, nullptr, uint32_t(0)), TX(5085)}) : (truthy(get(G.S36_6008, NM(1812), SITE(59130))) ? TX(5086) : glue({call(G.handName_6097, undefined, nullptr, uint32_t(0)), TX(5087)}))) : (truthy(({ const Value t91464 = ({ const Value t91462 = tips_46179; !truthy(t91462) ? t91462 : Value(less(get(t_46174, NM(2391), SITE(59139)), Value(45.0), 0)); }); !truthy(t91464) ? t91464 : Value(({ Value t91463 = get(t_46174, NM(0), SITE(59140)); less(t91463, Value((num(get(t_46174, NM(1919), SITE(59141))) * 0.6)), 1); })); })) ? TX(5088) : (truthy(({ const Value t91461 = ({ const Value t91460 = ({ const Value t91459 = ({ const Value t91458 = tips_46179; !truthy(t91458) ? t91458 : Value(equal(get(t_46174, NM(38), SITE(59136)), Value(0.0))); }); !truthy(t91459) ? t91459 : get(t_46174, NM(2390), SITE(59137)); }); !truthy(t91460) ? t91460 : Value(!equal(call(G.boxNow_6082, undefined, nullptr, uint32_t(0)), Value(0.0))); }); !truthy(t91461) ? t91461 : Value(less(get(t_46174, NM(1904), SITE(59138)), Value(2.0), 0)); })) ? TX(5089) : (truthy(({ const Value t91457 = ({ const Value t91456 = ({ const Value t91455 = ({ const Value t91454 = ({ const Value t91453 = tips_46179; !truthy(t91453) ? t91453 : Value(equal(get(t_46174, NM(38), SITE(59131)), Value(0.0))); }); !truthy(t91454) ? t91454 : get(t_46174, NM(2390), SITE(59132)); }); !truthy(t91455) ? t91455 : Value(less(get(t_46174, NM(1904), SITE(59133)), Value(2.0), 0)); }); !truthy(t91456) ? t91456 : Value(equal(get(G.S36_6008, NM(1060), SITE(59134)), TX(2284))); }); !truthy(t91457) ? t91457 : Value(!truthy(get(G.S36_6008, NM(2392), SITE(59135)))); })) ? TX(5090) : TX(2)))))))))), ((less(get(t_46174, NM(1914), SITE(59150)), Value(0.0), 2) || less(get(t_46174, NM(1921), SITE(59151)), Value(0.0), 2)) ? TX(2837) : TX(2))}; call(G.say4_7485, undefined, t91451, uint32_t(2)); });
}
}
}
}
}
}
return undefined;
}
// function 182834
Value w6449(const Call& c) { Globals& G = *now_; (void)c;   Box* t_46241 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double dt_46240 = num(c.fn->held_()[1]);   
return ({ const Value t91850 = G.strip4_6000; ({ const Value t91851[] = {t_46241->v, f6387(t_46241->v), Value(dt_46240)}; invoke(t91850, NM(333), SITE(59565), t91851, uint32_t(3)); }); });
}
// num 77
Value w6487(const Call& c) { (void)c; Value self = c.self;    Value kind3_46282 = c[0]; Value v_46283 = c[1]; Value t91934 = c[2]; if (t91934.undef()) t91934 = Value(0.0); Value d_46284 = t91934; 
return ({ const Value t91941 = ({ const Value t91937 = ({ const Value t91935 = self; ({ const Value t91936[] = {kind3_46282, v_46283}; invoke(t91935, NM(328), SITE(59655), t91936, uint32_t(2)); }); }); ({ const Value t91938[] = {({ const Value t91939 = self; ({ const Value t91940[] = {kind3_46282, d_46284}; invoke(t91939, NM(2505), SITE(59656), t91940, uint32_t(2)); }); })}; invoke(t91937, NM(194), SITE(59657), t91938, uint32_t(1)); }); }); ({ const Value t91942[] = {regex(TX(5114), ""), TX(2)}; invoke(t91941, NM(1570), SITE(59658), t91942, uint32_t(2)); }); });
}
// wear 879
Value w6588(const Call& c) { Globals& G = *now_; (void)c;     Value x_46637 = c[0]; Value name_46638 = c[1]; Value l_46639 = c[2]; Value y_46640 = c[3]; Value w_46641 = c[4]; Value v_46642 = c[5]; 
Value c2_46643 = (less(v_46642, Value(60.0), 1) ? get(G.C_30, NM(895), SITE(60496)) : (less(v_46642, Value(25.0), 1) ? get(G.C_30, NM(32), SITE(60497)) : get(G.C_30, NM(24), SITE(60498))));
(void)({ const Value t92851[] = {x_46637, name_46638, l_46639, Value((num(y_46640) - 18.2)), Value(11.5), TX(5189)}; call(G.label_55, undefined, t92851, uint32_t(6)); });
(void)({ double t92853 = (num(y_46640) - 4.5); Value t92854 = ({ const Value t92852[] = {Value(15.5), Value(600.0)}; call(G.F_31, undefined, t92852, uint32_t(2)); }); f4(x_46637, Value(std::ceil(num(v_46642))), l_46639, Value(t92853), t92854, (equal(c2_46643, get(G.C_30, NM(895), SITE(60500))) ? get(G.C_30, NM(39), SITE(60499)) : c2_46643), TX(13)); });
(void)({ const Value t92855 = TX(5190); set(x_46637, NM(27), t92855, SITE(60501)); t92855; });
(void)({ const Value t92856 = x_46637; ({ const Value t92857[] = {l_46639, y_46640, w_46641, Value(2.0)}; invoke(t92856, NM(46), SITE(60502), t92857, uint32_t(4)); }); });
(void)({ const Value t92858 = c2_46643; set(x_46637, NM(27), t92858, SITE(60503)); t92858; });
(void)({ const Value t92859 = x_46637; ({ const Value t92860[] = {l_46639, y_46640, Value((num(w_46641) * num(({ const Value t92861[] = {Value((num(v_46642) / 100.0))}; call(G.clamp_34, undefined, t92861, uint32_t(1)); })))), Value(2.0)}; invoke(t92859, NM(46), SITE(60504), t92860, uint32_t(4)); }); });
(void)({ const Value t92862 = get(G.C_30, NM(39), SITE(60505)); set(x_46637, NM(27), t92862, SITE(60506)); t92862; });
(void)({ const Value t92863 = x_46637; ({ const Value t92864[] = {Value((num(add(l_46639, Value((num(w_46641) * num(({ const Value t92865[] = {Value((num(v_46642) / 100.0))}; call(G.clamp_34, undefined, t92865, uint32_t(1)); })))))) - 1.0)), Value((num(y_46640) - 1.5)), Value(2.0), Value(5.0)}; invoke(t92863, NM(46), SITE(60507), t92864, uint32_t(4)); }); });
return undefined;
}
// seen 944
Value w6605(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_46675 = c[0]; Value cab3_46676 = c[1]; 
return ((!truthy(get(G.EYE_104, NM(1847), SITE(60573))) || !truthy(call(G.there_64, undefined, nullptr, uint32_t(0)))) ? get(self, NM(159), SITE(60567)) : (truthy(cab3_46676) ? get(self, NM(2543), SITE(60568)) : (less(n3_46675, lengthOf(get(self, NM(1485), SITE(60571)), SITE(60572)), 0) ? get(self, NM(159), SITE(60569)) : get(self, NM(1485), SITE(60570)))));
}
// mph 1456
bool f6675(Value U2_47046) { 
return equal(get(U2_47046, NM(145), SITE(61317)), TX(750));
}
// back 1776
Value w6709(const Call& c) { (void)c;   const Value SOFT9_47053 = c.fn->held_()[0]; const Value clk2_47035 = c.fn->held_()[1];  Value p_47260 = c[0]; Value S37_47261 = c[1]; 
(void)({ const Value t94181 = p_47260; ({ const Value t94182[] = {Value((-142.0)), Value(40.0), Value(284.0), Value(46.0), Value(12.0), ({ const Value t94183 = p_47260; ({ const Value t94184[] = {Value(0.0), Value(40.0), Value(0.0), Value(86.0), TX(5399), TX(5400), TX(5401)}; invoke(t94183, NM(1103), SITE(61586), t94184, uint32_t(7)); }); }), TX(5402), Value(1.2)}; invoke(t94181, NM(112), SITE(61587), t94182, uint32_t(8)); }); });
(void)({ const Value t94185 = p_47260; ({ const Value t94186[] = {Value((-136.0)), Value(46.0), Value(272.0), Value(8.0), Value(4.0), TX(4138)}; invoke(t94185, NM(112), SITE(61588), t94186, uint32_t(6)); }); });
{ double i_47262 = 0.0;
for (; (i_47262 < 16.0); (i_47262 = (i_47262 + 1.0))) {
(void)({ const Value t94188 = p_47260; ({ const Value t94189[] = {Value((66.0 + (i_47262 * 4.4))), Value(62.0), Value(1.8), Value(15.0), Value(0.9), TX(5402)}; invoke(t94188, NM(112), SITE(61589), t94189, uint32_t(6)); }); });
} }
(void)({ const Value t94190 = p_47260; ({ const Value t94191[] = {row({-124.0, -78.0, -106.0, -96.0, 38.0, -96.0, 56.0, -78.0, 56.0, 60.0, -124.0, 60.0}), listed({Value(16.0), Value(16.0), Value(16.0), Value(16.0), Value(7.0), Value(7.0)}), ({ const Value t94192 = p_47260; ({ const Value t94193[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(60.0), TX(5403), TX(5404), TX(5405)}; invoke(t94192, NM(1103), SITE(61590), t94193, uint32_t(7)); }); }), TX(5406), Value(1.4)}; invoke(t94190, NM(306), SITE(61591), t94191, uint32_t(5)); }); });
(void)({ const Value t94194 = p_47260; ({ const Value t94195[] = {Value((-34.0)), Value((-14.0)), Value(74.0), TX(5407)}; invoke(t94194, NM(261), SITE(61592), t94195, uint32_t(4)); }); });
(void)({ const Value t94196 = p_47260; ({ const Value t94197[] = {Value((-34.0)), Value((-14.0)), Value(72.0), TX(5408), TX(5409)}; invoke(t94196, NM(726), SITE(61593), t94197, uint32_t(5)); }); });
(void)({ const Value t94198 = p_47260; ({ const Value t94199[] = {S37_47261, Value(68.0), made(SHAPE(1161), {listed({Value(11.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({TX(5410), TX(5410), TX(5411)}), TX(5412)})}; invoke(t94198, NM(2581), SITE(61594), t94199, uint32_t(3)); }); });
(void)({ const Value t94200 = p_47260; ({ const Value t94201[] = {S37_47261, get(S37_47261, NM(24), SITE(61595)), get(S37_47261, NM(250), SITE(61596)), Value(69.0), Value(2.6), TX(5412)}; invoke(t94200, NM(942), SITE(61597), t94201, uint32_t(6)); }); });
(void)({ const Value t94202 = p_47260; ({ const Value t94203[] = {S37_47261, Value(49.0), Value(14.0), TX(5410), made(SHAPE(1162), {SOFT9_47053, TX(5412)})}; invoke(t94202, NM(2582), SITE(61598), t94203, uint32_t(5)); }); });
(void)({ const Value t94204 = p_47260; ({ const Value t94205[] = {add(TX(5370), get(S37_47261, NM(2583), SITE(61599))), Value((-34.0)), Value((-36.0)), Value(7.6), TX(5413)}; invoke(t94204, NM(108), SITE(61600), t94205, uint32_t(5)); }); });
(void)({ const Value t94206 = p_47260; ({ const Value t94207[] = {Value(70.0), Value((-76.0)), Value(62.0), Value(104.0), Value(8.0), ({ const Value t94208 = p_47260; ({ const Value t94209[] = {Value(0.0), Value((-76.0)), Value(0.0), Value(28.0), TX(5403), TX(5414)}; invoke(t94208, NM(1103), SITE(61601), t94209, uint32_t(6)); }); }), TX(5406), Value(1.2)}; invoke(t94206, NM(112), SITE(61602), t94207, uint32_t(8)); }); });
(void)({ const Value t94210 = p_47260; ({ const Value t94211[] = {Value(80.0), Value((-68.0)), Value(14.0), Value(84.0), Value(2.0), TX(5408), TX(5406)}; invoke(t94210, NM(112), SITE(61603), t94211, uint32_t(7)); }); });
{ double i_47263 = 0.0;
for (; (i_47263 <= 4.0); (i_47263 = (i_47263 + 1.0))) {
(void)({ const Value t94213 = p_47260; ({ const Value t94214[] = {((i_47263 == 4.0) ? TX(5412) : TX(5410)), Value(1.4), Value(80.0), Value(((-64.0) + (i_47263 * 19.0))), Value(87.0), Value(((-64.0) + (i_47263 * 19.0)))}; invoke(t94213, NM(49), SITE(61604), t94214, uint32_t(6)); }); });
} }
(void)({ const Value t94215 = p_47260; ({ const Value t94216[] = {TX(5375), Value(87.0), Value(22.0), Value(7.0), TX(5415), made(SHAPE(1173), {Value(5.6), Value(28.0)})}; invoke(t94215, NM(108), SITE(61605), t94216, uint32_t(6)); }); });
(void)({ const Value t94217 = p_47260; ({ const Value t94218[] = {Value(103.0), Value((-68.0)), Value(22.0), Value(40.0), Value(2.0), TX(5408), TX(5406)}; invoke(t94217, NM(112), SITE(61606), t94218, uint32_t(7)); }); });
(void)({ const Value t94219 = p_47260; ({ const Value t94220[] = {TX(5352), Value(114.0), Value((-21.0)), Value(7.0), TX(5415), made(SHAPE(1173), {Value(5.6), Value(24.0)})}; invoke(t94219, NM(108), SITE(61607), t94220, uint32_t(6)); }); });
{ double i_47264 = 0.0;
for (; (i_47264 < 3.0); (i_47264 = (i_47264 + 1.0))) {
{
Value a2_47265 = ({ const Value t94222[] = {Value(((-38.0) + (i_47264 * 38.0)))}; call(clk2_47035, undefined, t94222, uint32_t(1)); });
(void)({ const Value t94223 = p_47260; ({ const Value t94224[] = {TX(5410), Value(1.4), Value((114.0 + (std::cos(num(a2_47265)) * 15.0))), Value(((-38.0) + (std::sin(num(a2_47265)) * 26.0))), Value((114.0 + (std::cos(num(a2_47265)) * 11.0))), Value(((-38.0) + (std::sin(num(a2_47265)) * 20.0)))}; invoke(t94223, NM(49), SITE(61608), t94224, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 3280
Value w6828(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_48143 = c.fn->held_()[0]; const Value clk2_47035 = c.fn->held_()[1]; const Value clamp54_47037 = c.fn->held_()[2]; const Value N8_48148 = c.fn->held_()[3]; const Value hub2_48149 = c.fn->held_()[4];  Value f3_48150 = c[0]; Value i_48151 = c[1]; 
const Value t96462 = listOf(element(get(self, NM(1192), SITE(62904)), i_48151)); Value X_48152 = element(t96462, 0.0); Value y_48153 = element(t96462, 1.0);
(void)({ const Value t96463 = p_48143; ({ const Value t96464[] = {X_48152, y_48153, ({ const Value t96465[] = {Value(((-56.0) + (112.0 * num(({ const Value t96466[] = {f3_48150, Value((-0.02)), Value(1.02)}; call(clamp54_47037, undefined, t96466, uint32_t(3)); })))))}; call(clk2_47035, undefined, t96465, uint32_t(1)); }), TX(5309), Value(19.0), Value(2.4), N8_48148, Value(0.0), made(SHAPE(1174), {Value(1.0)})}; invoke(t96463, NM(593), SITE(62905), t96464, uint32_t(9)); }); });
(void)({ const Value t96467 = p_48143; ({ const Value t96468[] = {X_48152, y_48153, Value(5.4), hub2_48149}; invoke(t96467, NM(261), SITE(62906), t96468, uint32_t(4)); }); });
return undefined;
}
// kitOf 4156
Value w6858(const Call& c) { Globals& G = *now_; (void)c;     Value place9_48345 = c[0]; 
return ({ const Value t96896 = ({ const Value t96894 = ({ const Value t96892 = global(NM(51), SITE(63153)); ({ const Value t96893[] = {G.KITS_121}; invoke(t96892, NM(468), SITE(63154), t96893, uint32_t(1)); }); }); ({ const Value t96895[] = {Value(function(w6859, "", 1, {place9_48345}, 2))}; invoke(t96894, NM(380), SITE(63155), t96895, uint32_t(1)); }); }); truthy(t96896) ? t96896 : TX(2); });
}
// gone 4252
Value w6873(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_48411 = c[0]; Value Y_48412 = c[1]; Value t96967 = c[2]; if (t96967.undef()) t96967 = Value(0.96); Value f3_48413 = t96967; Value t96968 = c[3]; if (t96968.undef()) t96968 = Value(0.0); Value more7_48414 = t96968; 
Value o_48415 = get(self, NM(321), SITE(63198));
return Value((!!truthy(o_48415) && ({ double t96970 = ({ double t96969 = (num(X_48411) - num(element(o_48415, 0.0))); Jhypot(t96969, (num(Y_48412) - num(element(o_48415, 1.0)))); }); less(Value(t96970), add(Value((num(element(o_48415, 2.0)) * num(f3_48413))), more7_48414), 1); })));
}
// bright 4756
Value w6925(const Call& c) { Globals& G = *now_; (void)c;     Value c2_48795 = c[0]; 
return Value(less(get(({ const Value t97648[] = {c2_48795}; call(G.hue_140, undefined, t97648, uint32_t(1)); }), NM(203), SITE(63669)), Value(0.24), 1));
}
// volt 4853
Value w6954(const Call& c) { (void)c;     Value t_48889 = c[0]; 
return Value((truthy(get(t_48889, NM(2390), SITE(63768))) ? 0.72 : (truthy(get(t_48889, NM(1430), SITE(63767))) ? 0.52 : 0.0)));
}
// live 5488
Value w7000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49130 = c[0]; Value S37_49131 = c[1]; Value D10_49132 = c[2]; Value v_49133 = c[3]; 
Value f3_49134 = ({ const Value t98775[] = {Value(({ Value t98776 = get(v_49133, NM(0), SITE(64376)); (num(t98776) / num(get(S37_49131, NM(250), SITE(64377)))); }))}; call(G.clamp2_127, undefined, t98775, uint32_t(1)); }); double R4_49135 = ({ Value t98777 = get(S37_49131, NM(24), SITE(64378)); (num(t98777) / num(get(S37_49131, NM(250), SITE(64379)))); }); Value t_49136 = get(v_49133, NM(152), SITE(64380));
(void)({ const Value t98778 = self; ({ const Value t98779[] = {p_49130, Value(0.0), Value(Jmin(num(f3_49134), R4_49135)), (truthy(get(v_49133, NM(87), SITE(64381))) ? TX(6091) : TX(342))}; invoke(t98778, NM(609), SITE(64382), t98779, uint32_t(4)); }); });
if (less(f3_49134, Value(R4_49135), 1)) {
(void)({ const Value t98780 = self; ({ const Value t98781[] = {p_49130, Value(R4_49135), f3_49134, TX(6092)}; invoke(t98780, NM(609), SITE(64383), t98781, uint32_t(4)); }); });
}
(void)({ const Value t98782[] = {p_49130, get(v_49133, NM(940), SITE(64384)), Value(17.0), Value(14.0), Value(50.0), TX(342), Value(74.0), made(SHAPE(1219), {TX(9), Value(700.0), Value(1.0)})}; call(G.num2_164, undefined, t98782, uint32_t(8)); });
(void)({ const Value t98783 = p_49130; ({ const Value t98784[] = {get(v_49133, NM(2588), SITE(64385)), Value(27.0), Value(28.0), Value(9.5), TX(6088), made(SHAPE(1220), {TX(13), Value(1.0), Value(27.0)})}; invoke(t98783, NM(39), SITE(64386), t98784, uint32_t(6)); }); });
if (!truthy(get(p_49130, NM(1798), SITE(64387)))) {
(void)({ const Value t98785 = p_49130; ({ const Value t98786[] = {Value(58.0), Value((-11.0)), Value(44.0), Value(47.0), Value(4.0), ({ const Value t98787 = v_49133; ({ const Value t98788[] = {TX(6093), TX(6094)}; invoke(t98787, NM(268), SITE(64388), t98788, uint32_t(2)); }); })}; invoke(t98785, NM(112), SITE(64389), t98786, uint32_t(6)); }); });
}
(void)({ const Value t98789 = p_49130; ({ const Value t98790[] = {get(v_49133, NM(38), SITE(64390)), Value(80.0), Value(13.5), Value(42.0), TX(342), made(SHAPE(1221), {Value(700.0), Value(1.0), Value(38.0)})}; invoke(t98789, NM(39), SITE(64391), t98790, uint32_t(6)); }); });
Value s2_49137 = ({ const Value t98791[] = {Value((std::fabs(num(({ const Value t98792 = get(t_49136, NM(2070), SITE(64392)); truthy(t98792) ? t98792 : Value(0.0); }))) / 0.3))}; call(G.clamp2_127, undefined, t98791, uint32_t(1)); });
(void)({ const Value t98793 = p_49130; ({ const Value t98794[] = {Value((-74.0)), Value(49.0), Value((68.0 * (1.0 - num(s2_49137)))), Value(7.0), (less(s2_49137, Value(0.66), 1) ? TX(6092) : (less(s2_49137, Value(0.4), 1) ? TX(6095) : TX(6096)))}; invoke(t98793, NM(244), SITE(64393), t98794, uint32_t(5)); }); });
(void)({ const Value t98795 = p_49130; ({ const Value t98796[] = {Value(32.0), Value(49.0), Value((72.0 * num(({ const Value t98797[] = {({ const Value t98798 = get(t_49136, NM(588), SITE(64394)); truthy(t98798) ? t98798 : Value(0.0); })}; call(G.clamp2_127, undefined, t98797, uint32_t(1)); })))), Value(7.0), TX(6097)}; invoke(t98795, NM(244), SITE(64395), t98796, uint32_t(5)); }); });
(void)({ const Value t98799 = p_49130; ({ const Value t98800[] = {Value(0.0), Value((-77.5)), Value(4.6), TX(342), get(v_49133, NM(271), SITE(64396)), TX(5942)}; invoke(t98799, NM(286), SITE(64397), t98800, uint32_t(6)); }); });
for (Walk t98801(listed({listed({Value((-129.0)), Value((-34.0)), TX(6083), Value(equal(get(v_49133, NM(38), SITE(64398)), TX(18)))}), listed({Value((-129.0)), Value((-8.0)), TX(6095), get(t_49136, NM(2609), SITE(64399))}), listed({Value((-129.0)), Value(18.0), TX(6095), get(t_49136, NM(1724), SITE(64400))}), listed({Value(129.0), Value((-34.0)), TX(6082), Value(less(get(t_49136, NM(2539), SITE(64401)), Value(0.7), 0))}), listed({Value(129.0), Value((-8.0)), TX(6082), Value(less(get(t_49136, NM(2538), SITE(64402)), Value(108.0), 1))}), listed({Value(129.0), Value(18.0), TX(6095), Value(less(get(t_49136, NM(2445), SITE(64403)), Value(1.5), 0))})})); t98801.next();) { const Value t98802 = listOf(t98801.now()); Value px3_49138 = element(t98802, 0.0); Value py2_49139 = element(t98802, 1.0); Value c2_49140 = element(t98802, 2.0); Value on13_49141 = element(t98802, 3.0);
(void)({ const Value t98803 = p_49130; ({ const Value t98804[] = {px3_49138, py2_49139, Value(5.0), (truthy(({ const Value t98806 = get(v_49133, NM(131), SITE(64404)); !truthy(t98806) ? t98806 : ({ const Value t98805 = on13_49141; truthy(t98805) ? t98805 : get(v_49133, NM(230), SITE(64405)); }); })) ? c2_49140 : TX(6098))}; invoke(t98803, NM(261), SITE(64406), t98804, uint32_t(4)); }); });
}
return undefined;
}
// live 6674
Value w7122(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49690 = c[0]; Value S37_49691 = c[1]; Value D10_49692 = c[2]; Value v_49693 = c[3]; 
Value x_49694 = get(p_49690, NM(7), SITE(65510));
(void)({ const Value t100498 = x_49694; invoke(t100498, NM(35), SITE(65511), nullptr, uint32_t(0)); });
(void)({ const Value t100499 = x_49694; invoke(t100499, NM(179), SITE(65512), nullptr, uint32_t(0)); });
(void)({ const Value t100500 = x_49694; ({ const Value t100501[] = {Value((-50.0)), Value(2.0), Value(57.5), Value(0.0), Value(G.TAU2_126)}; invoke(t100500, NM(195), SITE(65513), t100501, uint32_t(5)); }); });
(void)({ const Value t100502 = x_49694; invoke(t100502, NM(316), SITE(65514), nullptr, uint32_t(0)); });
(void)({ const Value t100503 = p_49690; ({ const Value t100504[] = {Value((-110.0)), Value((-34.0)), Value(120.0), Value(64.0), ({ const Value t100505 = p_49690; ({ const Value t100506[] = {Value((-107.0)), Value(0.0), Value(7.0), Value(0.0), TX(5431), TX(6397), TX(6398), TX(6397), TX(5431)}; invoke(t100505, NM(1103), SITE(65515), t100506, uint32_t(9)); }); })}; invoke(t100503, NM(244), SITE(65516), t100504, uint32_t(5)); }); });
{ double q2_49696 = 0.0;
for (; ({ double t100509 = q2_49696; less(Value(t100509), add(get(S37_49691, NM(250), SITE(65518)), Value(1.0)), 2); }); (void)(q2_49696 = ({ double t100507 = q2_49696; (t100507 + (num(get(S37_49691, NM(2603), SITE(65517))) / 10.0)); }))) {
{
const Value t100512 = listOf(({ const Value t100510 = self; ({ const Value t100511[] = {S37_49691, Value(q2_49696), get(v_49693, NM(0), SITE(65519))}; invoke(t100510, NM(677), SITE(65520), t100511, uint32_t(3)); }); })); Value a2_49697 = element(t100512, 0.0); Value px3_49698 = element(t100512, 1.0);
if ((std::fabs(num(a2_49697)) > 1.45)) {
continue;
}
double c2_49699 = std::cos(num(a2_49697)); double i_49700 = Jround(({ double t100513 = q2_49696; (t100513 / (num(get(S37_49691, NM(2603), SITE(65521))) / 10.0)); })); bool red_49701 = ({ double t100514 = q2_49696; (t100514 >= (num(get(S37_49691, NM(24), SITE(65522))) - 1.0)); }); double h4_49702 = ((Jmod(i_49700, 10.0) == 0.0) ? 14.0 : ((Jmod(i_49700, 5.0) == 0.0) ? 10.0 : 6.0));
(void)({ const Value t100515 = p_49690; ({ const Value t100516[] = {Value((num(px3_49698) - (1.2 * c2_49699))), Value((-34.0)), Value((2.4 * c2_49699)), Value(h4_49702), (red_49701 ? TX(5369) : TX(6399))}; invoke(t100515, NM(244), SITE(65523), t100516, uint32_t(5)); }); });
if ((Jmod(i_49700, 10.0) == 0.0)) {
{
(void)({ const Value t100517 = x_49694; invoke(t100517, NM(35), SITE(65524), nullptr, uint32_t(0)); });
(void)({ const Value t100518 = x_49694; ({ const Value t100519[] = {px3_49698, Value(7.0)}; invoke(t100518, NM(200), SITE(65525), t100519, uint32_t(2)); }); });
(void)({ const Value t100520 = x_49694; ({ const Value t100521[] = {Value((Jmax(0.25, c2_49699) * (1.0 + (0.12 * c2_49699)))), Value((1.0 + (0.12 * c2_49699)))}; invoke(t100520, NM(175), SITE(65526), t100521, uint32_t(2)); }); });
(void)({ const Value t100522 = p_49690; ({ const Value t100523[] = {Value(({ double t100524 = q2_49696; (t100524 / num(get(S37_49691, NM(2583), SITE(65527)))); })), Value(0.0), Value(0.0), Value(30.0), (red_49701 ? TX(5369) : TX(6399)), ({ Obj* t100525 = object(2); copyInto(t100525, G.AIR2_162); t100525->put(NM(2432), Value(44.0)); Value{t100525}; })}; invoke(t100522, NM(2580), SITE(65528), t100523, uint32_t(6)); }); });
(void)({ const Value t100526 = x_49694; invoke(t100526, NM(40), SITE(65529), nullptr, uint32_t(0)); });
}
}
}
} }
Value g_49695 = ({ const Value t100527 = x_49694; ({ const Value t100528[] = {Value((-66.0)), Value((-20.0)), Value(4.0), Value((-50.0)), Value(2.0), Value(58.0)}; invoke(t100527, NM(44), SITE(65530), t100528, uint32_t(6)); }); });
(void)({ const Value t100529 = g_49695; ({ const Value t100530[] = {Value(0.0), TX(6400)}; invoke(t100529, NM(45), SITE(65531), t100530, uint32_t(2)); }); });
(void)({ const Value t100531 = g_49695; ({ const Value t100532[] = {Value(0.45), TX(6401)}; invoke(t100531, NM(45), SITE(65532), t100532, uint32_t(2)); }); });
(void)({ const Value t100533 = g_49695; ({ const Value t100534[] = {Value(1.0), TX(4192)}; invoke(t100533, NM(45), SITE(65533), t100534, uint32_t(2)); }); });
(void)({ const Value t100535 = g_49695; set(x_49694, NM(27), t100535, SITE(65534)); t100535; });
(void)({ const Value t100536 = x_49694; ({ const Value t100537[] = {Value((-110.0)), Value((-56.0)), Value(120.0), Value(116.0)}; invoke(t100536, NM(46), SITE(65535), t100537, uint32_t(4)); }); });
(void)({ const Value t100538 = x_49694; invoke(t100538, NM(40), SITE(65536), nullptr, uint32_t(0)); });
(void)({ const Value t100539 = p_49690; ({ const Value t100540[] = {TX(5305), Value(2.2), Value((-50.0)), Value((-36.0)), Value((-50.0)), Value((-18.0))}; invoke(t100539, NM(49), SITE(65537), t100540, uint32_t(6)); }); });
(void)({ const Value t100541 = p_49690; ({ const Value t100542[] = {TX(5305), Value(2.2), Value((-50.0)), Value(24.0), Value((-50.0)), Value(32.0)}; invoke(t100541, NM(49), SITE(65538), t100542, uint32_t(6)); }); });
(void)({ const Value t100543 = p_49690; ({ const Value t100544[] = {Value(38.0), Value((-31.0)), Value(56.0), Value(28.0), Value(4.0), TX(5587)}; invoke(t100543, NM(112), SITE(65539), t100544, uint32_t(6)); }); });
(void)({ const Value t100545 = p_49690; ({ const Value t100546[] = {get(v_49693, NM(940), SITE(65540)), Value(66.0), Value((-17.0)), Value(20.0), TX(6399), ({ Obj* t100547 = object(2); copyInto(t100547, G.AIR2_162); t100547->put(NM(2432), Value(50.0)); Value{t100547}; })}; invoke(t100545, NM(2580), SITE(65541), t100546, uint32_t(6)); }); });
(void)({ const Value t100548 = p_49690; ({ const Value t100549[] = {get(v_49693, NM(2588), SITE(65542)), Value(66.0), Value(6.0), Value(8.4), TX(6396), made(SHAPE(1165), {Value(40.0)})}; invoke(t100548, NM(39), SITE(65543), t100549, uint32_t(6)); }); });
(void)({ const Value t100550 = p_49690; ({ const Value t100551[] = {get(v_49693, NM(38), SITE(65544)), Value(66.0), Value(24.0), Value(17.0), ({ const Value t100552 = v_49693; ({ const Value t100553[] = {TX(6402), TX(6403)}; invoke(t100552, NM(268), SITE(65545), t100553, uint32_t(2)); }); }), ({ Obj* t100554 = object(1); copyInto(t100554, G.AIR2_162); Value{t100554}; })}; invoke(t100550, NM(2580), SITE(65546), t100551, uint32_t(6)); }); });
return undefined;
}
// function 6737
Value w7127(const Call& c) { (void)c;   const Value v_49714 = c.fn->held_()[0]; const Value S37_49712 = c.fn->held_()[1];  Value f3_49716 = c[0]; 
return (truthy(({ const Value t100599 = v_49714; ({ const Value t100600[] = {f3_49716}; invoke(t100599, NM(224), SITE(65575), t100600, uint32_t(1)); }); })) ? (less(f3_49716, get(S37_49712, NM(24), SITE(65574)), 3) ? TX(5599) : TX(6406)) : Value(0.0));
}
// function 7880
Value w7255(const Call& c) { (void)c;     Value c3_50321 = c[0]; 
return Value((equal(get(c3_50321, NM(163), SITE(66855)), TX(5206)) && less(get(c3_50321, NM(157), SITE(66856)), Value(7.4), 3)));
}
// ink2 7986
Value f7271(Value day17_50383, Value night11_50384, Value a2_50385, Value tone3_50368, Value glow4_50369) { Globals& G = *now_; 
return ({ const Value t102062[] = {f7269(day17_50383, night11_50384, tone3_50368, glow4_50369), a2_50385}; call(G.css_184, undefined, t102062, uint32_t(2)); });
}
Value w7271(const Call& c) { (void)c; const Value tone3_50368 = c.fn->held_()[0]; const Value glow4_50369 = c.fn->held_()[1]; return Value(f7271(c[0], c[1], c[2], tone3_50368, glow4_50369)); }
// dial 8134
Value w7287(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_50451 = c[0]; Value c2_50452 = c[1]; Value ink2_50453 = c[2]; Value on13_50454 = c[3]; 
const Value t102189 = c2_50452; needObject(t102189); Value X_50455 = get(t102189, NM(7), SITE(67187)); Value Y_50456 = get(t102189, NM(270), SITE(67188)); Value r_50457 = get(t102189, NM(157), SITE(67189)); Value hi_50458 = get(t102189, NM(668), SITE(67190)); Value step4_50459 = get(t102189, NM(423), SITE(67191)); Value kc_50460 = get(p_50451, NM(2622), SITE(67192)); Value x_50461 = get(p_50451, NM(7), SITE(67193)); Value I2_50462 = get(c2_50452, NM(2579), SITE(67194)); Value H6_50463 = ({ const Value t102190[] = {get(c2_50452, NM(87), SITE(67195)), ({ const Value t102191[] = {get(c2_50452, NM(87), SITE(67196)), c2_50452}; call(G.glowOf_230, undefined, t102191, uint32_t(2)); })}; call(ink2_50453, undefined, t102190, uint32_t(2)); }); double ro_50464 = (num(r_50457) * 0.95); Value sub2_50465 = (equal(get(c2_50452, NM(163), SITE(67200)), TX(5207)) ? ({ const Value t102192 = get(c2_50452, NM(1550), SITE(67197)); truthy(t102192) ? t102192 : get(c2_50452, NM(127), SITE(67198)); }) : ({ const Value t102193 = get(c2_50452, NM(1550), SITE(67199)); truthy(t102193) ? t102193 : Value((less(step4_50459, Value(1000.0), 3) ? (((num(r_50457) * num(kc_50460)) > 38.0) ? 10.0 : 5.0) : 5.0)); })); double half5_50466 = (num(sub2_50465) / 2.0); Value redden_50467 = (less(get(c2_50452, NM(24), SITE(67202)), hi_50458, 0) ? get(c2_50452, NM(24), SITE(67201)) : Value(INFINITY));
if (truthy(get(c2_50452, NM(350), SITE(67203)))) {
(void)({ const Value t102194 = p_50451; ({ const Value t102195[] = {X_50455, Y_50456, Value((num(r_50457) * (truthy(get(c2_50452, NM(92), SITE(67204))) ? 0.42 : 0.52))), ({ const Value t102196[] = {get(c2_50452, NM(350), SITE(67205)), ({ Value t102198; t102198 = ({ const Value t102199 = get(c2_50452, NM(2628), SITE(67206)); if (t102199.none()) goto L102197; element(t102199, 0.0); }); L102197: t102198; })}; call(ink2_50453, undefined, t102196, uint32_t(2)); })}; invoke(t102194, NM(261), SITE(67207), t102195, uint32_t(4)); }); });
}
if (truthy(get(c2_50452, NM(48), SITE(67208)))) {
(void)({ const Value t102200 = p_50451; ({ const Value t102201[] = {X_50455, Y_50456, Value((num(r_50457) * num(element(get(c2_50452, NM(48), SITE(67209)), 1.0)))), Value(f7288(Value(0.03), r_50457, kc_50460)), ({ const Value t102202[] = {element(get(c2_50452, NM(48), SITE(67210)), 0.0), TX(5331)}; call(ink2_50453, undefined, t102202, uint32_t(2)); })}; invoke(t102200, NM(48), SITE(67211), t102201, uint32_t(5)); }); });
}
if (truthy(get(c2_50452, NM(609), SITE(67212)))) {
(void)({ const Value t102203 = p_50451; ({ const Value t102204[] = {X_50455, Y_50456, Value((num(r_50457) * 0.9)), Value((num(r_50457) * 0.06)), ({ const Value t102205[] = {get(c2_50452, NM(609), SITE(67213)), get(c2_50452, NM(145), SITE(67214))}; call(ink2_50453, undefined, t102205, uint32_t(2)); }), ({ const Value t102206 = self; ({ const Value t102207[] = {c2_50452, Value(0.0)}; invoke(t102206, NM(2489), SITE(67215), t102207, uint32_t(2)); }); }), ({ const Value t102208 = self; ({ const Value t102209[] = {c2_50452, hi_50458}; invoke(t102208, NM(2489), SITE(67216), t102209, uint32_t(2)); }); })}; invoke(t102203, NM(48), SITE(67217), t102204, uint32_t(7)); }); });
}
if (truthy(({ const Value t102211 = get(c2_50452, NM(72), SITE(67218)); !truthy(t102211) ? t102211 : Value(({ Value t102210 = element(get(c2_50452, NM(72), SITE(67219)), 1.0); less(t102210, get(c2_50452, NM(24), SITE(67220)), 0); })); }))) {
(void)({ const Value t102212 = p_50451; ({ const Value t102213[] = {X_50455, Y_50456, Value((num(r_50457) * 0.9)), Value((num(r_50457) * 0.07)), ({ const Value t102214[] = {TX(6501), TX(6501)}; call(ink2_50453, undefined, t102214, uint32_t(2)); }), ({ const Value t102215 = self; ({ const Value t102216[] = {c2_50452, element(get(c2_50452, NM(72), SITE(67221)), 0.0)}; invoke(t102215, NM(2489), SITE(67222), t102216, uint32_t(2)); }); }), ({ const Value t102217 = self; ({ const Value t102218[] = {c2_50452, element(get(c2_50452, NM(72), SITE(67223)), 1.0)}; invoke(t102217, NM(2489), SITE(67224), t102218, uint32_t(2)); }); })}; invoke(t102212, NM(48), SITE(67225), t102213, uint32_t(7)); }); });
}
Value kind3_50469 = (equal(get(c2_50452, NM(163), SITE(67227)), TX(5206)) ? ({ const Value t102219 = get(c2_50452, NM(800), SITE(67226)); truthy(t102219) ? t102219 : TX(6502); }) : Value(0.0));
if ((less(redden_50467, hi_50458, 0) && equal(kind3_50469, TX(1700)))) {
(void)({ const Value t102220 = p_50451; ({ const Value t102221[] = {X_50455, Y_50456, Value((num(r_50457) * 0.91)), Value((num(r_50457) * 0.07)), H6_50463, ({ const Value t102222 = self; ({ const Value t102223[] = {c2_50452, redden_50467}; invoke(t102222, NM(2489), SITE(67228), t102223, uint32_t(2)); }); }), ({ const Value t102224 = self; ({ const Value t102225[] = {c2_50452, hi_50458}; invoke(t102224, NM(2489), SITE(67229), t102225, uint32_t(2)); }); })}; invoke(t102220, NM(48), SITE(67230), t102221, uint32_t(7)); }); });
}
if ((less(redden_50467, hi_50458, 0) && equal(kind3_50469, TX(2338)))) {
{
double n4_50485 = Jmax(3.0, Jround(((num(hi_50458) - num(redden_50467)) / 125.0)));
{ double i_50486 = 0.0;
for (; (i_50486 < n4_50485); (i_50486 = (i_50486 + 1.0))) {
{
Value a2_50487 = ({ const Value t102227 = self; ({ const Value t102228[] = {c2_50452, ({ const Value t102229[] = {redden_50467, hi_50458, Value((i_50486 / n4_50485))}; call(G.mix2_180, undefined, t102229, uint32_t(3)); })}; invoke(t102227, NM(2489), SITE(67231), t102228, uint32_t(2)); }); }); Value b_50488 = ({ const Value t102230 = self; ({ const Value t102231[] = {c2_50452, ({ const Value t102232[] = {redden_50467, hi_50458, Value(((i_50486 + 0.6) / n4_50485))}; call(G.mix2_180, undefined, t102232, uint32_t(3)); })}; invoke(t102230, NM(2489), SITE(67232), t102231, uint32_t(2)); }); });
(void)({ const Value t102233 = p_50451; ({ const Value t102234[] = {X_50455, Y_50456, Value((num(r_50457) * 0.9)), Value((num(r_50457) * 0.1)), H6_50463, a2_50487, b_50488}; invoke(t102233, NM(48), SITE(67233), t102234, uint32_t(7)); }); });
}
} }
}
}
if (truthy(({ const Value t102235 = get(c2_50452, NM(616), SITE(67234)); !truthy(t102235) ? t102235 : Value(less(get(c2_50452, NM(616), SITE(67235)), redden_50467, 0)); }))) {
{
double n4_50489 = Jmax(2.0, Jround(((num(redden_50467) - num(get(c2_50452, NM(616), SITE(67236)))) / 250.0)));
{ double i_50490 = 0.0;
for (; (i_50490 < n4_50489); (i_50490 = (i_50490 + 1.0))) {
(void)({ const Value t102237 = p_50451; ({ const Value t102238[] = {X_50455, Y_50456, Value((num(r_50457) * 0.9)), Value((num(r_50457) * 0.07)), ({ const Value t102239[] = {TX(6503), TX(6503)}; call(ink2_50453, undefined, t102239, uint32_t(2)); }), ({ const Value t102240 = self; ({ const Value t102241[] = {c2_50452, ({ const Value t102242[] = {get(c2_50452, NM(616), SITE(67237)), redden_50467, Value((i_50490 / n4_50489))}; call(G.mix2_180, undefined, t102242, uint32_t(3)); })}; invoke(t102240, NM(2489), SITE(67238), t102241, uint32_t(2)); }); }), ({ const Value t102243 = self; ({ const Value t102244[] = {c2_50452, ({ const Value t102245[] = {get(c2_50452, NM(616), SITE(67239)), redden_50467, Value(((i_50490 + 0.6) / n4_50489))}; call(G.mix2_180, undefined, t102245, uint32_t(3)); })}; invoke(t102243, NM(2489), SITE(67240), t102244, uint32_t(2)); }); })}; invoke(t102237, NM(48), SITE(67241), t102238, uint32_t(7)); }); });
} }
}
}
double st4_50470 = (num(step4_50459) / num(sub2_50465));
double gap3_50471 = ((std::fabs(({ Value t102250 = ({ const Value t102246 = self; ({ const Value t102247[] = {c2_50452, Value(st4_50470)}; invoke(t102246, NM(2489), SITE(67242), t102247, uint32_t(2)); }); }); (num(t102250) - num(({ const Value t102248 = self; ({ const Value t102249[] = {c2_50452, Value(0.0)}; invoke(t102248, NM(2489), SITE(67243), t102249, uint32_t(2)); }); }))); })) * ro_50464) * num(kc_50460));
Value skip_50472 = ((gap3_50471 < 2.6) ? (truthy(Jmod(num(sub2_50465), 2.0)) ? sub2_50465 : Value(2.0)) : Value(1.0));
(void)(st4_50470 = (st4_50470 * num(skip_50472)));
double n3_50473 = Jround((num(hi_50458) / st4_50470));
{ double i_50491 = 0.0;
for (; (i_50491 <= n3_50473); (i_50491 = (i_50491 + 1.0))) {
{
double v_50492 = ({ double t102252 = i_50491; (t102252 * st4_50470); }); double b_50493 = ((std::fabs(({ double t102254 = (v_50492 / num(step4_50459)); (t102254 - Jround((v_50492 / num(step4_50459)))); })) < 0.000001) ? 0.0 : (((Jmod(half5_50466, 1.0) == 0.0) && (std::fabs(({ double t102253 = ((v_50492 / num(step4_50459)) * 2.0); (t102253 - Jround(((v_50492 / num(step4_50459)) * 2.0))); })) < 0.000001)) ? 1.0 : 2.0)); Value a2_50494 = ({ const Value t102255 = self; ({ const Value t102256[] = {c2_50452, Value(v_50492)}; invoke(t102255, NM(2489), SITE(67244), t102256, uint32_t(2)); }); }); double C6_50495 = std::cos(num(a2_50494)); double s2_50496 = std::sin(num(a2_50494)); double l_50497 = (num(element(listed({Value((truthy(get(c2_50452, NM(2627), SITE(67245))) ? 0.1 : 0.14)), Value(0.1), Value(0.065)}), b_50493)) * num(r_50457));
(void)({ const Value t102257 = p_50451; ({ const Value t102258[] = {((v_50492 >= (num(redden_50467) - 1.0)) ? H6_50463 : I2_50462), Value(f7288(element(listed({Value((truthy(get(c2_50452, NM(2627), SITE(67246))) ? 0.07 : 0.034)), Value(0.024), Value(0.016)}), b_50493), r_50457, kc_50460)), add(X_50455, Value((C6_50495 * ro_50464))), add(Y_50456, Value((s2_50496 * ro_50464))), add(X_50455, Value((C6_50495 * (ro_50464 - l_50497)))), add(Y_50456, Value((s2_50496 * (ro_50464 - l_50497))))}; invoke(t102257, NM(49), SITE(67247), t102258, uint32_t(6)); }); });
}
} }
Box* h4_50474 = box(Value(0.0));
double full_50475 = ({ double t102260 = (num(r_50457) * num(({ const Value t102259 = get(c2_50452, NM(2633), SITE(67248)); truthy(t102259) ? t102259 : Value((truthy(get(c2_50452, NM(92), SITE(67249))) ? 0.145 : 0.165)); }))); Jmax(t102260, (G.LEAST2_188 / num(kc_50460))); }); double least_50476 = (G.LEAST2_188 / num(kc_50460)); Value far7_50477 = ({ Value t102263 = ({ const Value t102261 = get(get(c2_50452, NM(151), SITE(67250)), NM(4), SITE(67251)); truthy(t102261) ? t102261 : Value(0.6); }); add(t102263, ({ const Value t102262 = get(get(c2_50452, NM(151), SITE(67252)), NM(329), SITE(67253)); !t102262.none() ? t102262 : Value(0.24); })); }); Value at15_50479 = Value(function(w7290, "at15", 1, {c2_50452, Value(reinterpret_cast<uint64_t>(h4_50474), 0), Value(ro_50464), r_50457, X_50455, Y_50456, far7_50477, self}, 2));
Value from3_50480 = ({ const Value t102264 = get(c2_50452, NM(130), SITE(67254)); truthy(t102264) ? t102264 : Value(0.0); });
Box* list5_50481 = box(Value(array()));
for (Walk t102265(listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(10.0)})); t102265.next();) { Value every2_50507 = t102265.now();
for (Walk t102266(listed({Value(1.0), Value(0.88), Value(0.77)})); t102266.next();) { Value f3_50508 = t102266.now();
{
(void)(h4_50474->v = Value(Jmax((full_50475 * num(f3_50508)), least_50476)));
(void)(list5_50481->v = Value(array()));
{ Value v_50509 = from3_50480;
for (; ({ Value t102269 = v_50509; less(t102269, add(hi_50458, Value(1.0)), 2); }); (void)(v_50509 = ({ Value t102267 = v_50509; add(t102267, Value((num(step4_50459) * num(every2_50507)))); }))) {
(void)({ const Value t102270 = list5_50481->v; ({ const Value t102271[] = {({ const Value t102272[] = {v_50509}; call(at15_50479, undefined, t102272, uint32_t(1)); })}; invoke(t102270, NM(2), SITE(67255), t102271, uint32_t(1)); }); });
} }
if (truthy(({ const Value t102273 = list5_50481->v; ({ const Value t102274[] = {Value(function(w7291, "", 2, {Value(reinterpret_cast<uint64_t>(list5_50481), 0), Value(reinterpret_cast<uint64_t>(h4_50474), 0)}, 2))}; invoke(t102273, NM(330), SITE(67256), t102274, uint32_t(1)); }); }))) {
goto brk_out;
}
if (less(h4_50474->v, Value(least_50476), 2)) {
break;
}
}
}
}
brk_out:;
(void)({ const Value t102275 = get(c2_50452, NM(163), SITE(67257)); set(self, NM(54), t102275, SITE(67258)); t102275; });
for (Walk t102276(list5_50481->v); t102276.next();) { const Value t102277 = listOf(t102276.now()); Value s2_50512 = element(t102277, 0.0); Value a2_50513 = element(t102277, 1.0); Value b_50514 = element(t102277, 2.0); Value v_50515 = element(t102277, 4.0);
(void)({ const Value t102278 = self; ({ const Value t102279[] = {p_50451, s2_50512, a2_50513, b_50514, h4_50474->v, ((less(v_50515, Value((num(redden_50467) - 1.0)), 3) && !equal(kind3_50469, TX(6504))) ? H6_50463 : I2_50462), get(c2_50452, NM(151), SITE(67259))}; invoke(t102278, NM(1808), SITE(67260), t102279, uint32_t(7)); }); });
}
double small11_50482 = Jmax((num(r_50457) * 0.115), least_50476); Value dim15_50483 = ({ const Value t102280[] = {get(c2_50452, NM(268), SITE(67261)), get(c2_50452, NM(145), SITE(67262)), Value(0.8)}; call(ink2_50453, undefined, t102280, uint32_t(3)); });
if ((small11_50482 < (num(r_50457) * 0.2))) {
{
if (equal(get(c2_50452, NM(163), SITE(67263)), TX(5207))) {
{
Value y_50516 = ({ const Value t102282 = get(c2_50452, NM(2634), SITE(67264)); !t102282.none() ? t102282 : Value((truthy(({ const bool t102281 = less(get(c2_50452, NM(787), SITE(67266)), Value(0.0), 1); t102281 ? Value(t102281) : get(c2_50452, NM(2605), SITE(67267)); })) ? (-0.34) : (equal(get(c2_50452, NM(208), SITE(67265)), Value(1.0)) ? 0.37 : 0.5))); });
(void)({ const Value t102283 = p_50451; ({ const Value t102284[] = {get(G.U_21, NM(145), SITE(67268)), X_50455, add(Y_50456, Value((num(r_50457) * num(y_50516)))), Value(small11_50482), (truthy(({ const Value t102286 = get(c2_50452, NM(350), SITE(67269)); !truthy(t102286) ? t102286 : get(c2_50452, NM(223), SITE(67270)); })) ? ({ const Value t102285[] = {TX(6505)}; call(ink2_50453, undefined, t102285, uint32_t(1)); }) : dim15_50483), TX(11), Value(500.0)}; invoke(t102283, NM(2624), SITE(67271), t102284, uint32_t(7)); }); });
}
} else {
for (Walk t102287(({ const Value t102289 = get(c2_50452, NM(108), SITE(67272)); truthy(t102289) ? t102289 : Value(array()); })); t102287.next();) { const Value t102288 = listOf(t102287.now()); Value s2_50517 = element(t102288, 0.0); Value a2_50518 = element(t102288, 1.0); Value b_50519 = element(t102288, 2.0);
if (((num(r_50457) * num(kc_50460)) > 34.0)) {
(void)({ const Value t102290 = p_50451; ({ const Value t102291[] = {s2_50517, add(X_50455, Value((num(a2_50518) * num(r_50457)))), add(Y_50456, Value((num(b_50519) * num(r_50457)))), Value(Jmin(small11_50482, (num(r_50457) * 0.125))), dim15_50483, TX(11), Value(500.0), Value(0.9)}; invoke(t102290, NM(2624), SITE(67273), t102291, uint32_t(8)); }); });
}
}
}
}
}
if (equal(get(c2_50452, NM(208), SITE(67274)), Value(1.0))) {
{
(void)({ const Value t102292 = p_50451; ({ const Value t102293[] = {listed({Value((num(X_50455) - (num(r_50457) * 0.4))), add(Y_50456, Value((num(r_50457) * 0.5))), add(X_50455, Value((num(r_50457) * 0.4))), add(Y_50456, Value((num(r_50457) * 0.5))), add(X_50455, Value((num(r_50457) * 0.52))), add(Y_50456, Value((num(r_50457) * 0.97))), Value((num(X_50455) - (num(r_50457) * 0.52))), add(Y_50456, Value((num(r_50457) * 0.97)))}), Value(0.3), ({ const Value t102294[] = {TX(5651)}; call(ink2_50453, undefined, t102294, uint32_t(1)); }), ({ const Value t102295[] = {TX(5879)}; call(ink2_50453, undefined, t102295, uint32_t(1)); }), Value(0.14)}; invoke(t102292, NM(306), SITE(67275), t102293, uint32_t(5)); }); });
}
}
if (truthy(get(c2_50452, NM(2605), SITE(67276)))) {
{
double h1_50520 = Jmax((num(r_50457) * 0.15), least_50476);
(void)({ const Value t102296 = made(SHAPE(1255), {X_50455, add(Y_50456, Value((num(r_50457) * 0.52))), Value(Jmax((h1_50520 * 4.6), (num(r_50457) * 0.62))), Value((h1_50520 * 1.55)), get(c2_50452, NM(2605), SITE(67277)), (truthy(get(c2_50452, NM(2636), SITE(67278))) ? TX(6506) : TX(6507)), TX(6508), TX(6509), get(c2_50452, NM(2636), SITE(67279)), get(c2_50452, NM(151), SITE(67280))}); set(c2_50452, NM(298), t102296, SITE(67281)); t102296; });
(void)({ const Value t102297 = self; ({ const Value t102298[] = {p_50451, get(c2_50452, NM(298), SITE(67282)), ink2_50453, on13_50454}; invoke(t102297, NM(2605), SITE(67283), t102298, uint32_t(4)); }); });
}
}
if (truthy(get(c2_50452, NM(787), SITE(67284)))) {
{
double h1_50521 = Jmax((num(r_50457) * 0.125), least_50476);
(void)({ const Value t102299 = made(SHAPE(1256), {add(Y_50456, Value((num(r_50457) * num(get(c2_50452, NM(787), SITE(67285)))))), Value(h1_50521)}); set(c2_50452, NM(2632), t102299, SITE(67286)); t102299; });
(void)({ Value t102305 = get(c2_50452, NM(2632), SITE(67288)); ({ const Value t102304 = listed({({ const Value t102300[] = {TX(5441)}; call(ink2_50453, undefined, t102300, uint32_t(1)); }), ({ const Value t102301[] = {TX(6510), ({ const Value t102302 = get(c2_50452, NM(145), SITE(67287)); truthy(t102302) ? t102302 : TX(6511); })}; call(ink2_50453, undefined, t102301, uint32_t(2)); }), ({ const Value t102303[] = {TX(6512)}; call(ink2_50453, undefined, t102303, uint32_t(1)); })}); set(t102305, NM(193), t102304, SITE(67289)); t102304; }); });
}
}
return undefined;
}
// smear 9259
Value w7419(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_51013 = c[0]; 
return Value((truthy(({ const Value t103702 = get(self, NM(131), SITE(68529)); !truthy(t103702) ? t103702 : ({ const Value t103701[] = {TX(6554)}; call(G.lively_302, undefined, t103701, uint32_t(1)); }); })) ? ((std::fabs(num(get(self, NM(187), SITE(68528)))) * 0.02) * num(k_51013)) : 0.0));
}
// fitOf 9705
Value w7472(const Call& c) { Globals& G = *now_; (void)c;     Value t_51379 = c[0]; Value w_51380 = c[1]; Value h4_51381 = c[2]; 
return Value(({ double t104258 = (num(h4_51381) * num(({ const Value t104256 = ({ Value t104255 = G.BIG2_347; element(t104255, ({ const Value t104254[] = {t_51379}; call(G.script_346, undefined, t104254, uint32_t(1)); })); }); truthy(t104256) ? t104256 : Value(1.0); }))); Jmin(t104258, (num(w_51380) / Jmax(0.5, num(({ const Value t104257[] = {t_51379}; call(G.wideOf_350, undefined, t104257, uint32_t(1)); }))))); }));
}
// rowers 12491
Value w7616(const Call& c) { Globals& G = *now_; (void)c;     Value K_51978 = c[0]; Value i_51979 = c[1]; Value T5_51980 = c[2]; 
const Value t105336 = T5_51980; needObject(t105336); Value r_51981 = get(t105336, NM(157), SITE(69763)); Value R4_51982 = ({ const Value t105337[] = {K_51978}; call(G.river_534, undefined, t105337, uint32_t(1)); });
if (((!truthy(R4_51982) || less(get(get(K_51978, NM(191), SITE(69764)), NM(377), SITE(69765)), Value((-2.5)), 0)) || less(get(get(K_51978, NM(150), SITE(69766)), NM(134), SITE(69767)), Value(8.0), 0))) {
return undefined;
}
double z_51983 = (130.0 + (30.0 * num(({ const Value t105338[] = {Value(1.0)}; call(r_51981, undefined, t105338, uint32_t(1)); })))); double dir_51984 = (less(({ const Value t105339[] = {Value(2.0)}; call(r_51981, undefined, t105339, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double m3_51985 = ({ Value t105340 = get(K_51978, NM(201), SITE(69768)); (num(t105340) / num(add(Value(z_51983), get(K_51978, NM(313), SITE(69769))))); }); Value y_51986 = ({ const Value t105341 = K_51978; ({ const Value t105342[] = {get(R4_51982, NM(448), SITE(69770)), Value(z_51983)}; invoke(t105341, NM(323), SITE(69771), t105342, uint32_t(2)); }); }); double h4_51987 = Jmod(num(get(get(K_51978, NM(151), SITE(69772)), NM(152), SITE(69773))), 24.0); bool eight_51988 = ((h4_51987 < 10.0) || (h4_51987 > 16.5)); Value x_51989 = ({ Value t105345 = get(i_51979, NM(78), SITE(69774)); add(t105345, ({ const Value t105343[] = {K_51978, Value(400.0), Value((eight_51988 ? 4.6 : 1.4)), ({ const Value t105344[] = {Value(3.0)}; call(r_51981, undefined, t105344, uint32_t(1)); }), Value(dir_51984)}; call(G.run2_535, undefined, t105343, uint32_t(5)); })); }); const Value t105346 = K_51978; needObject(t105346); Value c2_51990 = get(t105346, NM(159), SITE(69775));
{ double b_51991 = 0.0;
for (; (b_51991 < (eight_51988 ? 1.0 : 4.0)); (b_51991 = (b_51991 + 1.0))) {
{
Value X_51992 = ({ const Value t105348 = K_51978; ({ const Value t105349[] = {Value((num(add(x_51989, Value((b_51991 * 9.0)))) - 12.0)), Value((z_51983 + (b_51991 * 3.0)))}; invoke(t105348, NM(322), SITE(69776), t105349, uint32_t(2)); }); }); double L3_51993 = (eight_51988 ? 17.6 : 4.4); double n3_51994 = (eight_51988 ? 9.0 : 1.0);
if ((less(X_51992, Value((num(get(get(K_51978, NM(112), SITE(69777)), NM(7), SITE(69778))) - 40.0)), 0) || less(X_51992, add(get(K_51978, NM(326), SITE(69779)), Value(40.0)), 1))) {
continue;
}
Value P15_51995 = ({ const Value t105350[] = {K_51978, X_51992, y_51986, Value(m3_51985), get(T5_51980, NM(49), SITE(69780)), Value(dir_51984)}; call(G.pen_530, undefined, t105350, uint32_t(6)); });
(void)({ const double t105351 = 0.7; set(get(K_51978, NM(159), SITE(69781)), NM(182), Value(t105351), SITE(69782)); t105351; });
(void)({ const Value t105352 = P15_51995; ({ const Value t105353[] = {listed({listed({Value(((-L3_51993) / 2.0)), Value(0.05)}), listed({Value((((-L3_51993) / 2.0) + 0.8)), Value(0.32)}), listed({Value(((L3_51993 / 2.0) - 0.8)), Value(0.32)}), listed({Value((L3_51993 / 2.0)), Value(0.05)})}), ({ const Value t105354 = T5_51980; ({ const Value t105355[] = {(eight_51988 ? listed({Value(206.0), Value(186.0), Value(132.0)}) : ({ Value t105356 = listed({listed({Value(186.0), Value(74.0), Value(54.0)}), listed({Value(212.0), Value(172.0), Value(66.0)}), listed({Value(72.0), Value(118.0), Value(96.0)})}); element(t105356, Jmod(b_51991, 3.0)); }))}; invoke(t105354, NM(269), SITE(69783), t105355, uint32_t(1)); }); })}; invoke(t105352, NM(274), SITE(69784), t105353, uint32_t(2)); }); });
double beat3_51996 = (({ Value t105357 = get(K_51978, NM(153), SITE(69785)); (num(t105357) * G.TAU10_525); }) / (eight_51988 ? 2.0 : 2.6)); double lean5_51997 = (0.34 * std::sin(beat3_51996));
{ double e_51998 = 0.0;
for (; (e_51998 < n3_51994); (e_51998 = (e_51998 + 1.0))) {
{
double a2_51999 = (eight_51988 ? ((-6.6) + (e_51998 * 1.55)) : 0.0);
(void)({ const Value t105359 = P15_51995; ({ const Value t105360[] = {listed({listed({listed({Value(a2_51999), Value(0.3)}), listed({Value((a2_51999 + lean5_51997)), Value(1.1)})})}), ({ const Value t105361 = T5_51980; ({ const Value t105362[] = {listed({Value(64.0), Value(92.0), Value(130.0)})}; invoke(t105361, NM(269), SITE(69786), t105362, uint32_t(1)); }); }), Value(Jmax(1.1, (0.3 * m3_51985)))}; invoke(t105359, NM(275), SITE(69787), t105360, uint32_t(3)); }); });
(void)({ const Value t105365 = ({ const Value t105363 = T5_51980; ({ const Value t105364[] = {listed({Value(188.0), Value(152.0), Value(126.0)})}; invoke(t105363, NM(269), SITE(69788), t105364, uint32_t(1)); }); }); set(c2_51990, NM(27), t105365, SITE(69789)); t105365; });
(void)({ const Value t105366 = c2_51990; invoke(t105366, NM(179), SITE(69790), nullptr, uint32_t(0)); });
(void)({ const Value t105367 = c2_51990; ({ const Value t105368[] = {({ const Value t105369 = P15_51995; ({ const Value t105370[] = {Value((a2_51999 + (lean5_51997 * 1.1)))}; invoke(t105369, NM(113), SITE(69791), t105370, uint32_t(1)); }); }), ({ const Value t105371 = P15_51995; ({ const Value t105372[] = {Value(1.28)}; invoke(t105371, NM(270), SITE(69792), t105372, uint32_t(1)); }); }), Value(Jmax(0.7, (0.15 * m3_51985))), Value(0.0), Value(G.TAU10_525)}; invoke(t105367, NM(195), SITE(69793), t105368, uint32_t(5)); }); });
(void)({ const Value t105373 = c2_51990; invoke(t105373, NM(181), SITE(69794), nullptr, uint32_t(0)); });
if ((e_51998 < 8.0)) {
{
double q2_52000 = (std::cos(beat3_51996) * 1.3);
(void)({ const Value t105374 = P15_51995; ({ const Value t105375[] = {listed({listed({listed({Value((a2_51999 + lean5_51997)), Value(0.75)}), listed({Value((a2_51999 + q2_52000)), Value((0.02 + ((std::sin(beat3_51996) > 0.0) ? 0.5 : 0.0)))})})}), get(T5_51980, NM(49), SITE(69795)), Value(0.7)}; invoke(t105374, NM(275), SITE(69796), t105375, uint32_t(3)); }); });
}
}
}
} }
}
} }
return undefined;
}
// win 12948
Value w7656(const Call& c) { (void)c;     Value P15_52257 = c[0]; Value a2_52258 = c[1]; Value b_52259 = c[2]; Value n3_52260 = c[3]; Value d_52261 = c[4]; Value w_52262 = c[5]; Value h4_52263 = c[6]; Value s2_52264 = c[7]; Value t105966 = c[8]; if (t105966.undef()) t105966 = Value(0.28); Value al_52265 = t105966; 
return ({ const Value t105967 = P15_52257; ({ const Value t105968[] = {a2_52258, b_52259, n3_52260, Value(1.0), d_52261, Value(0.0), w_52262, h4_52263, s2_52264, made(SHAPE(451), {Value(1.0), al_52265})}; invoke(t105967, NM(283), SITE(70218), t105968, uint32_t(10)); }); });
}
// function 14218
Value w7812(const Call& c) { (void)c;     Value q2_52972 = c[0]; 
return Value((num(q2_52972) * 0.55));
}
// race 16151
Value w7962(const Call& c) { (void)c;     Value K_53906 = c[0]; Value q2_53907 = c[1]; Value T5_53908 = c[2]; 
{ double j_53909 = 0.0;
for (; (j_53909 < 9.0); (j_53909 = (j_53909 + 1.0))) {
(void)({ const Value t110704 = K_53906; ({ const Value t110705[] = {({ Value t110706 = get(q2_53907, NM(78), SITE(73411)); add(t110706, Value(((j_53909 - 4.0) * 1.5))); }), get(q2_53907, NM(138), SITE(73412)), ({ Obj* t110707 = object(4); copyInto(t110707, ({ const Value t110708 = K_53906; ({ const Value t110709[] = {({ Value t110710 = get(q2_53907, NM(140), SITE(73413)); add(t110710, Value(j_53909)); })}; invoke(t110708, NM(378), SITE(73414), t110709, uint32_t(1)); }); })); t110707->put(NM(143), ((Jmod(({ double t110716 = ({ Value t110713 = get(K_53906, NM(153), SITE(73415)); (num(t110713) * (1.0 + (0.6 * num(({ const Value t110711 = T5_53908; ({ const Value t110712[] = {Value((40.0 + j_53909))}; invoke(t110711, NM(157), SITE(73416), t110712, uint32_t(1)); }); }))))); }); (t110716 + (9.0 * num(({ const Value t110714 = T5_53908; ({ const Value t110715[] = {Value((50.0 + j_53909))}; invoke(t110714, NM(157), SITE(73417), t110715, uint32_t(1)); }); })))); }), 2.0) < 1.2) ? TX(1063) : TX(70))); t110707->put(NM(144), Value((truthy(double(i32(j_53909) & i32(1.0))) ? 1.0 : (-1.0)))); t110707->put(NM(163), Value(((Jmod(j_53909, 4.0) == 2.0) ? 0.68 : 1.0))); Value{t110707}; })}; invoke(t110704, NM(156), SITE(73418), t110705, uint32_t(3)); }); });
} }
(void)({ Value t110718 = ({ Value t110717 = get(T5_53908, NM(7), SITE(73419)); add(t110717, Value((7.0 * num(get(T5_53908, NM(264), SITE(73420)))))); }); Value t110719 = get(T5_53908, NM(8), SITE(73421)); f249(K_53906, t110718, t110719, get(T5_53908, NM(264), SITE(73422)), 3.0, Value(1.0)); });
(void)({ double t110721 = ({ Value t110720 = get(T5_53908, NM(7), SITE(73423)); (num(t110720) - (8.0 * num(get(T5_53908, NM(264), SITE(73424))))); }); Value t110722 = get(T5_53908, NM(8), SITE(73425)); f249(K_53906, Value(t110721), t110722, get(T5_53908, NM(264), SITE(73426)), 3.0, Value(2.0)); });
return undefined;
}
// hops 17876
Value w8075(const Call& c) { Globals& G = *now_; (void)c;     Value K_54838 = c[0]; Value l_54839 = c[1]; Value T5_54840 = c[2]; 
const Value t113435 = K_54838; needObject(t113435); Value c2_54841 = get(t113435, NM(159), SITE(75022)); Value css12_54842 = get(t113435, NM(262), SITE(75023)); Value mixc17_54843 = get(t113435, NM(263), SITE(75024)); Value L3_54844 = get(t113435, NM(191), SITE(75025)); const Value t113436 = T5_54840; needObject(t113436); Value m3_54845 = get(t113436, NM(264), SITE(75026)); Value doy_54846 = ({ const Value t113437[] = {K_54838}; call(G.doyOf_467, undefined, t113437, uint32_t(1)); }); Value up6_54847 = ({ const Value t113438[] = {doy_54846, Value(118.0), Value(190.0)}; call(G.ease_258, undefined, t113438, uint32_t(3)); }); double on13_54848 = (num(up6_54847) * (1.0 - num(({ const Value t113439[] = {doy_54846, Value((236.0 + (20.0 * num(({ const Value t113440 = T5_54840; ({ const Value t113441[] = {Value(1.0)}; invoke(t113440, NM(157), SITE(75027), t113441, uint32_t(1)); }); }))))), Value((240.0 + (20.0 * num(({ const Value t113442 = T5_54840; ({ const Value t113443[] = {Value(1.0)}; invoke(t113442, NM(157), SITE(75028), t113443, uint32_t(1)); }); })))))}; call(G.ease_258, undefined, t113439, uint32_t(3)); })))); double H6_54849 = 7.0;
(void)({ const Value t113444 = c2_54841; invoke(t113444, NM(179), SITE(75029), nullptr, uint32_t(0)); });
for (Walk t113445(l_54839); t113445.next();) { Value p_54851 = t113445.now();
if ((Jmod(num(get(p_54851, NM(140), SITE(75030))), 4.0) == 0.0)) {
{
(void)({ const Value t113446 = c2_54841; ({ const Value t113447[] = {get(p_54851, NM(7), SITE(75031)), get(p_54851, NM(8), SITE(75032))}; invoke(t113446, NM(186), SITE(75033), t113447, uint32_t(2)); }); });
(void)({ const Value t113448 = c2_54841; ({ const Value t113449[] = {get(p_54851, NM(7), SITE(75034)), Value(({ Value t113450 = get(p_54851, NM(8), SITE(75035)); (num(t113450) - (H6_54849 * num(m3_54845))); }))}; invoke(t113448, NM(185), SITE(75036), t113449, uint32_t(2)); }); });
}
}
}
(void)({ const Value t113453 = ({ const Value t113451 = T5_54840; ({ const Value t113452[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t113451, NM(181), SITE(75037), t113452, uint32_t(1)); }); }); set(c2_54841, NM(178), t113453, SITE(75038)); t113453; });
(void)({ const double t113454 = Jmax(0.9, (0.16 * num(m3_54845))); set(c2_54841, NM(182), Value(t113454), SITE(75039)); t113454; });
(void)({ const Value t113455 = c2_54841; invoke(t113455, NM(183), SITE(75040), nullptr, uint32_t(0)); });
(void)({ const Value t113456 = c2_54841; invoke(t113456, NM(179), SITE(75041), nullptr, uint32_t(0)); });
(void)({ const Value t113457 = c2_54841; ({ const Value t113458[] = {get(element(l_54839, 0.0), NM(7), SITE(75042)), Value(({ Value t113459 = get(element(l_54839, 0.0), NM(8), SITE(75043)); (num(t113459) - (H6_54849 * num(m3_54845))); }))}; invoke(t113457, NM(186), SITE(75044), t113458, uint32_t(2)); }); });
for (Walk t113460(l_54839); t113460.next();) { Value p_54852 = t113460.now();
(void)({ const Value t113461 = c2_54841; ({ const Value t113462[] = {get(p_54852, NM(7), SITE(75045)), Value(({ Value t113463 = get(p_54852, NM(8), SITE(75046)); (num(t113463) - (H6_54849 * num(m3_54845))); }))}; invoke(t113461, NM(185), SITE(75047), t113462, uint32_t(2)); }); });
}
if (equal(get(element(l_54839, 0.0), NM(140), SITE(75048)), Value(0.0))) {
{
(void)({ const Value t113464 = c2_54841; ({ const Value t113465[] = {get(element(l_54839, 0.0), NM(7), SITE(75049)), Value(({ Value t113466 = get(element(l_54839, 0.0), NM(8), SITE(75050)); (num(t113466) - (H6_54849 * num(m3_54845))); }))}; invoke(t113464, NM(186), SITE(75051), t113465, uint32_t(2)); }); });
(void)({ const Value t113467 = c2_54841; ({ const Value t113468[] = {Value(({ Value t113469 = get(element(l_54839, 0.0), NM(7), SITE(75052)); (num(t113469) - (3.0 * num(m3_54845))); })), get(element(l_54839, 0.0), NM(8), SITE(75053))}; invoke(t113467, NM(185), SITE(75054), t113468, uint32_t(2)); }); });
}
}
(void)({ const Value t113470 = get(T5_54840, NM(268), SITE(75055)); set(c2_54841, NM(178), t113470, SITE(75056)); t113470; });
(void)({ const double t113471 = 0.7; set(c2_54841, NM(182), Value(t113471), SITE(75057)); t113471; });
(void)({ const Value t113472 = c2_54841; invoke(t113472, NM(183), SITE(75058), nullptr, uint32_t(0)); });
if ((on13_54848 < 0.04)) {
return undefined;
}
double h4_54850 = (H6_54849 * Jmin(1.0, (on13_54848 * 1.05)));
(void)({ const Value t113473 = c2_54841; invoke(t113473, NM(179), SITE(75059), nullptr, uint32_t(0)); });
for (Walk t113474(l_54839); t113474.next();) { Value p_54853 = t113474.now();
{
double w_54854 = ((0.16 + (0.3 * on13_54848)) * num(m3_54845)); double lean5_54855 = (((truthy(double(i32(num(get(p_54853, NM(140), SITE(75060)))) & i32(1.0))) ? 1.0 : (-1.0)) * 0.35) * num(m3_54845)); double n3_54856 = 7.0;
{ double e_54857 = 0.0;
for (; (e_54857 <= n3_54856); (e_54857 = (e_54857 + 1.0))) {
{
double u_54858 = (e_54857 / n3_54856);
(void)({ const Value t113476 = c2_54841; const Value t113477 = element(t113476, (truthy(e_54857) ? TX(116) : TX(117))); ({ const Value t113478[] = {Value(({ Value t113480 = add(get(p_54853, NM(7), SITE(75061)), Value((lean5_54855 * u_54858))); (num(t113480) - ((w_54854 * (0.55 + (0.5 * num(({ const Value t113479[] = {get(p_54853, NM(140), SITE(75062)), Value(e_54857), get(T5_54840, NM(265), SITE(75063))}; call(G.hash_259, undefined, t113479, uint32_t(3)); }))))) * (0.6 + (0.6 * u_54858)))); })), Value(({ Value t113481 = get(p_54853, NM(8), SITE(75064)); (num(t113481) - ((u_54858 * h4_54850) * num(m3_54845))); }))}; call(t113477, t113476, t113478, uint32_t(2)); }); });
}
} }
{ double e_54859 = n3_54856;
for (; (e_54859 >= 0.0); (e_54859 = (e_54859 - 1.0))) {
{
double u_54860 = (e_54859 / n3_54856);
(void)({ const Value t113483 = c2_54841; ({ const Value t113484[] = {({ Value t113486 = add(get(p_54853, NM(7), SITE(75065)), Value((lean5_54855 * u_54860))); add(t113486, Value(((w_54854 * (0.55 + (0.5 * num(({ const Value t113485[] = {get(p_54853, NM(140), SITE(75066)), Value(e_54859), add(get(T5_54840, NM(265), SITE(75067)), Value(1.0))}; call(G.hash_259, undefined, t113485, uint32_t(3)); }))))) * (0.6 + (0.6 * u_54860))))); }), Value(({ Value t113487 = get(p_54853, NM(8), SITE(75068)); (num(t113487) - ((u_54860 * h4_54850) * num(m3_54845))); }))}; invoke(t113483, NM(185), SITE(75069), t113484, uint32_t(2)); }); });
}
} }
(void)({ const Value t113488 = c2_54841; invoke(t113488, NM(184), SITE(75070), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t113497 = ({ const Value t113489[] = {({ const Value t113490[] = {({ const Value t113491 = K_54838; ({ const Value t113492[] = {get(T5_54840, NM(138), SITE(75071)), ({ const Value t113493 = L3_54844; ({ const Value t113494[] = {({ const Value t113495[] = {listed({Value(104.0), Value(124.0), Value(74.0)}), listed({Value(134.0), Value(148.0), Value(91.0)}), ({ const Value t113496[] = {doy_54846, Value(215.0), Value(245.0)}; call(G.ease_258, undefined, t113496, uint32_t(3)); })}; call(mixc17_54843, undefined, t113495, uint32_t(3)); })}; invoke(t113493, NM(296), SITE(75072), t113494, uint32_t(1)); }); })}; invoke(t113491, NM(312), SITE(75073), t113492, uint32_t(2)); }); }), get(L3_54844, NM(79), SITE(75074)), Value((0.35 * num(get(L3_54844, NM(223), SITE(75075)))))}; call(mixc17_54843, undefined, t113490, uint32_t(3)); })}; call(css12_54842, undefined, t113489, uint32_t(1)); }); set(c2_54841, NM(27), t113497, SITE(75076)); t113497; });
(void)({ const Value t113498 = c2_54841; invoke(t113498, NM(181), SITE(75077), nullptr, uint32_t(0)); });
if (less(m3_54845, Value(3.0), 1)) {
{
(void)({ const Value t113499 = get(T5_54840, NM(268), SITE(75078)); set(c2_54841, NM(178), t113499, SITE(75079)); t113499; });
(void)({ const double t113500 = 0.6; set(c2_54841, NM(182), Value(t113500), SITE(75080)); t113500; });
(void)({ const Value t113501 = c2_54841; invoke(t113501, NM(35), SITE(75081), nullptr, uint32_t(0)); });
(void)({ const Value t113502 = c2_54841; const Value t113504 = get(t113502, NM(30), SITE(75082)); const double t113505 = (num(t113504) * 0.35); set(t113502, NM(30), Value(t113505), SITE(75083)); t113505; });
(void)({ const Value t113506 = c2_54841; invoke(t113506, NM(183), SITE(75084), nullptr, uint32_t(0)); });
(void)({ const Value t113507 = c2_54841; invoke(t113507, NM(40), SITE(75085), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// a2 18278
double f8117(Value q2_55089, Value sd_55084, Value n3_55086) { Globals& G = *now_; 
return double(i32((num(({ const Value t113934[] = {sd_55084, Value(1752.0), q2_55089}; call(G.hash_259, undefined, t113934, uint32_t(3)); })) * num(n3_55086))) | i32(0.0));
}
// cop 23215
Value w8398(const Call& c) { (void)c;     Value T5_56191 = c[0]; Value t116461 = c[1]; if (t116461.undef()) t116461 = get(get(T5_56191, NM(2770), SITE(77000)), NM(121), SITE(77001)); Value look7_56192 = t116461; 
return made(SHAPE(1373), {element(element(get(get(T5_56191, NM(2770), SITE(77002)), NM(1427), SITE(77003)), 0.0), 0.0), look7_56192, get(get(T5_56191, NM(2770), SITE(77004)), NM(73), SITE(77005)), Value(true), ({ const Value t116462 = element(made(SHAPE(1374), {TX(6799), TX(6800), TX(361), TX(6801), TX(6801), TX(6802), TX(6801), TX(6802), TX(6803), TX(361), TX(6804), TX(6802)}), look7_56192); truthy(t116462) ? t116462 : TX(6805); })});
}
// ask 25831
Value w8651(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_57553 = c[0]; 
Value H6_57554 = get(self, NM(593), SITE(80942));
if (truthy(get(H6_57554, NM(131), SITE(80943)))) {
{
return ({ const Value t120230 = H6_57554; ({ const Value t120231[] = {side7_57553}; invoke(t120230, NM(546), SITE(80944), t120231, uint32_t(1)); }); });
}
}
if (less(side7_57553, Value(0.0), 0)) {
{
Value N8_57555 = get(self, NM(1428), SITE(80945)); Value out10_57556 = ({ const Value t120233 = ({ const Value t120232 = get(self, NM(12), SITE(80946)); truthy(t120232) ? t120232 : Value(less(get(self, NM(958), SITE(80947)), Value(0.0), 1)); }); truthy(t120233) ? t120233 : Value(less(get(self, NM(964), SITE(80948)), Value(0.5), 1)); }); Value busy3_57557 = ({ const bool t120236 = less(N8_57555, Value(2.0), 0); !t120236 ? Value(t120236) : ({ const Value t120234 = get(self, NM(203), SITE(80949)); ({ const Value t120235[] = {Value(function(w8652, "", 1, {self}, 2))}; invoke(t120234, NM(56), SITE(80950), t120235, uint32_t(1)); }); }); });
if (truthy((less(N8_57555, Value(2.0), 0) ? ({ const Value t120237 = out10_57556; truthy(t120237) ? t120237 : Value(!truthy(busy3_57557)); }) : out10_57556))) {
{
(void)({ const Value t120238 = N8_57555; set(H6_57554, NM(145), t120238, SITE(80951)); t120238; });
(void)({ const double t120241 = (less(N8_57555, Value(2.0), 0) ? 0.0 : Jmax(0.0, ({ double t120240 = (num(N8_57555) - 1.0); Jmin(t120240, Jround(({ Value t120239 = get(self, NM(964), SITE(80952)); Jmax(num(t120239), num(get(self, NM(563), SITE(80953)))); }))); }))); set(H6_57554, NM(548), Value(t120241), SITE(80954)); t120241; });
Value ok2_57559 = ({ const Value t120242 = H6_57554; ({ const Value t120243[] = {Value((-1.0))}; invoke(t120242, NM(546), SITE(80955), t120243, uint32_t(1)); }); });
if (truthy(ok2_57559)) {
{
(void)({ const bool t120245 = ({ const bool t120244 = true; set(H6_57554, NM(131), Value(t120244), SITE(80956)); t120244; }); set(self, NM(1799), Value(t120245), SITE(80957)); t120245; });
(void)({ const bool t120246 = false; set(self, NM(12), Value(t120246), SITE(80958)); t120246; });
(void)({ const double t120247 = 0.0; set(self, NM(958), Value(t120247), SITE(80959)); t120247; });
return Value(true);
}
}
if (less(N8_57555, Value(2.0), 0)) {
return Value(false);
}
}
}
}
}
if (less(get(self, NM(1428), SITE(80960)), Value(1.0), 1)) {
(void)({ const bool t120248 = less(side7_57553, Value(0.0), 0); set(self, NM(12), Value(t120248), SITE(80961)); t120248; });
} else {
{
(void)({ const bool t120249 = false; set(self, NM(12), Value(t120249), SITE(80962)); t120249; });
(void)({ const double t120250 = (less(side7_57553, Value(0.0), 0) ? 5.0 : 0.0); set(self, NM(958), Value(t120250), SITE(80963)); t120250; });
(void)({ const double t120251 = (less(side7_57553, Value(0.0), 1) ? 6.0 : 0.0); set(self, NM(954), Value(t120251), SITE(80964)); t120251; });
}
}
return Value(true);
}
// pocket 26928
Value w8686(const Call& c) { Globals& G = *now_; (void)c;     Value t_57881 = c[0]; 
Value u_57882 = ({ const Value t121473[] = {t_57881, Value(13.0), Value(5.0), Value(1.0)}; call(G.tog_1076, undefined, t121473, uint32_t(4)); });
return made(SHAPE(1423), {({ const Value t121474[] = {Value(0.05), Value((-0.03)), u_57882}; call(G.mix4_1074, undefined, t121474, uint32_t(3)); }), Value(0.885), ({ Value t121477 = ({ const Value t121475[] = {Value((-0.07)), Value(0.0), u_57882}; call(G.mix4_1074, undefined, t121475, uint32_t(3)); }); add(t121477, Value((0.008 * num(({ const Value t121476[] = {Value((num(t_57881) * 0.8))}; call(G.sin2_1065, undefined, t121476, uint32_t(1)); }))))); }), listed({Value(0.035), Value((-0.4))}), listed({Value(0.07), Value((-0.42))}), Value(1.0), listed({listed({({ const Value t121478[] = {Value(0.17), Value(0.1), u_57882}; call(G.mix4_1074, undefined, t121478, uint32_t(3)); }), Value(0.0)}), listed({({ const Value t121479[] = {Value((-0.03)), Value((-0.09)), u_57882}; call(G.mix4_1074, undefined, t121479, uint32_t(3)); }), Value(0.0)})}), Value((0.05 * num(({ const Value t121480[] = {Value((num(t_57881) * 0.3))}; call(G.sin2_1065, undefined, t121480, uint32_t(1)); }))))});
}
// partner 27026
Value w8729(const Call& c) { Globals& G = *now_; (void)c;     Value t_57943 = c[0]; 
double b_57944 = (num(t_57943) * 3.4);
return made(SHAPE(1439), {Value((0.08 * num(({ const Value t121582[] = {Value(b_57944)}; call(G.sin2_1065, undefined, t121582, uint32_t(1)); })))), Value(0.88), Value(0.02), listed({Value(0.42), Value(0.02)}), listed({Value(0.3), Value((-0.2))}), listed({listed({Value(0.1), Value((0.05 * num(({ const Value t121583[] = {Value(0.0), ({ const Value t121584[] = {Value(b_57944)}; call(G.sin2_1065, undefined, t121584, uint32_t(1)); })}; call(G.max2_1068, undefined, t121583, uint32_t(2)); }))))}), listed({Value((-0.08)), Value((0.05 * num(({ const Value t121585[] = {Value(0.0), Value((-num(({ const Value t121586[] = {Value(b_57944)}; call(G.sin2_1065, undefined, t121586, uint32_t(1)); }))))}; call(G.max2_1068, undefined, t121585, uint32_t(2)); }))))})})});
}
// ready 30076
Value w8843(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58215 = c[0]; 
if (!truthy(get(q2_58215, NM(1251), SITE(82636)))) {
{
(void)({ const double t122017 = 1.0; set(q2_58215, NM(1251), Value(t122017), SITE(82637)); t122017; });
(void)({ const Value t122021 = ({ const Value t122018[] = {(truthy(get(q2_58215, NM(823), SITE(82640))) ? ({ const Value t122019[] = {get(q2_58215, NM(812), SITE(82638)), Value(1.0), Value(7.0), Value((-0.009)), Value(0.062)}; call(G.furry_1150, undefined, t122019, uint32_t(5)); }) : ({ const Value t122020[] = {get(q2_58215, NM(812), SITE(82639)), Value(0.55)}; call(G.smooth_1102, undefined, t122020, uint32_t(2)); }))}; call(G.P6_1147, undefined, t122018, uint32_t(1)); }); set(q2_58215, NM(645), t122021, SITE(82641)); t122021; });
(void)({ const Value t122025 = ({ const Value t122022[] = {(truthy(get(q2_58215, NM(823), SITE(82644))) ? ({ const Value t122023[] = {get(q2_58215, NM(141), SITE(82642)), Value(1.0), Value(11.0), Value((-0.009)), Value(0.062)}; call(G.furry_1150, undefined, t122023, uint32_t(5)); }) : ({ const Value t122024[] = {get(q2_58215, NM(141), SITE(82643)), Value(0.55)}; call(G.smooth_1102, undefined, t122024, uint32_t(2)); }))}; call(G.P6_1147, undefined, t122022, uint32_t(1)); }); set(q2_58215, NM(813), t122025, SITE(82645)); t122025; });
(void)({ const Value t122028 = ({ const Value t122026[] = {({ const Value t122027[] = {get(q2_58215, NM(2888), SITE(82646)), Value(0.55)}; call(G.smooth_1102, undefined, t122027, uint32_t(2)); })}; call(G.P6_1147, undefined, t122026, uint32_t(1)); }); set(q2_58215, NM(220), t122028, SITE(82647)); t122028; });
(void)({ const Value t122030 = ({ const Value t122029[] = {get(q2_58215, NM(688), SITE(82648))}; call(G.P6_1147, undefined, t122029, uint32_t(1)); }); set(q2_58215, NM(311), t122030, SITE(82649)); t122030; });
(void)({ const Value t122033 = ({ const Value t122032 = get(q2_58215, NM(823), SITE(82650)); !truthy(t122032) ? t122032 : ({ const Value t122031[] = {G.RUFF_1156}; call(G.P6_1147, undefined, t122031, uint32_t(1)); }); }); set(q2_58215, NM(120), t122033, SITE(82651)); t122033; });
}
}
return q2_58215;
}
// function 30789
Value w8861(const Call& c) { (void)c;     Value p_58273 = c[0]; 
return element(p_58273, 1.0);
}
// inner 31427
Value w8921(const Call& c) { Globals& G = *now_; (void)c;     Value d_58533 = c[0]; 
return Value((2.1 - (0.15 * num(({ const Value t122643[] = {({ const Value t122644[] = {d_58533}; call(G.abs4_1213, undefined, t122644, uint32_t(1)); }), get(G.STOP_811, NM(533), SITE(83063)), add(get(G.STOP_811, NM(533), SITE(83064)), Value(30.0))}; call(G.ease_258, undefined, t122643, uint32_t(3)); })))));
}
// inLane 31478
Value w8930(const Call& c) { Globals& G = *now_; (void)c;     Value du_58549 = c[0]; Value yaw_58550 = c[1]; 
return Value((less(({ const Value t122674[] = {du_58549}; call(G.abs4_1213, undefined, t122674, uint32_t(1)); }), Value(0.2), 0) && less(({ const Value t122675[] = {yaw_58550}; call(G.abs4_1213, undefined, t122675, uint32_t(1)); }), Value(0.06), 0)));
}
// reach3 33684
Value w9104(const Call& c) { Globals& G = *now_; (void)c;     Value S37_59294 = c[0]; Value name_59295 = c[1]; 
Value w_59296 = ({ const Value t125136 = G.WIDE4_1336; ({ const Value t125137[] = {element(S37_59294, name_59295)}; invoke(t125136, NM(196), SITE(84940), t125137, uint32_t(1)); }); });
if (({ Value t125138 = w_59296; equal(t125138, ({ 0.0; undefined; })); })) {
{
(void)(w_59296 = Value(0.6));
for (Walk t125139(listed({element(S37_59294, name_59295), element(S37_59294, add(name_59295, TX(118)))})); t125139.next();) { Value l_59297 = t125139.now();
for (Walk t125140(({ const Value t125141 = l_59297; truthy(t125141) ? t125141 : Value(array()); })); t125140.next();) { Value g_59298 = t125140.now();
for (Walk t125142((truthy(get(g_59298, NM(228), SITE(84942))) ? get(g_59298, NM(228), SITE(84941)) : listed({g_59298}))); t125142.next();) { Value q2_59299 = t125142.now();
for (Walk t125143(q2_59299); t125143.next();) { Value p_59300 = t125143.now();
(void)(w_59296 = Value(({ Value t125144 = w_59296; double t125145 = (std::fabs(num(element(p_59300, 0.0))) + 0.02); Jmax(Jmax(num(t125144), t125145), (less(lengthOf(p_59300, SITE(84943)), Value(2.0), 1) ? (std::fabs(num(element(p_59300, 2.0))) + 0.02) : 0.0)); })));
}
}
}
}
(void)({ const Value t125146 = G.WIDE4_1336; ({ const Value t125147[] = {element(S37_59294, name_59295), w_59296}; invoke(t125146, NM(199), SITE(84944), t125147, uint32_t(2)); }); });
}
}
return w_59296;
}
// function 38234
Value w9188(const Call& c) { (void)c;   const Value buy2_59552 = c.fn->held_()[0];   
return get(buy2_59552, NM(898), SITE(85873));
}
// function 38386
static Sleeper g9199(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_59585 = c[0]; 
Value a2_59586 = ({ const Value t126646 = S37_59585; ({ const Value t126647[] = {TX(778)}; invoke(t126646, NM(960), SITE(86053), t126647, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t126648 = a2_59586; ({ const Value t126649[] = {get(S37_59585, NM(7), SITE(86054)), get(S37_59585, NM(138), SITE(86055))}; invoke(t126648, NM(958), SITE(86056), t126649, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126650 = a2_59586; ({ const Value t126651[] = {TX(1030), ({ const Value t126652 = S37_59585; ({ const Value t126653[] = {Value(5.0), Value(9.0)}; invoke(t126652, NM(145), SITE(86057), t126653, uint32_t(2)); }); }), made(SHAPE(119), {TX(1313)})}; invoke(t126650, NM(962), SITE(86058), t126651, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t126654 = a2_59586; ({ const Value t126655[] = {TX(565), Value(1.6)}; invoke(t126654, NM(962), SITE(86059), t126655, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126656 = a2_59586; ({ const Value t126657[] = {TX(565), Value(1.6), made(SHAPE(210), {Value((-num(get(a2_59586, NM(144), SITE(86060)))))})}; invoke(t126656, NM(962), SITE(86061), t126657, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t126658 = a2_59586; ({ const Value t126659[] = {TX(1092), Value(2.5), made(SHAPE(119), {TX(1313)})}; invoke(t126658, NM(962), SITE(86062), t126659, uint32_t(3)); }); })});
if (truthy(({ const Value t126660 = S37_59585; ({ const Value t126661[] = {Value(0.6)}; invoke(t126660, NM(253), SITE(86063), t126661, uint32_t(1)); }); }))) {
{
Value b_59587 = ({ const Value t126662 = S37_59585; ({ const Value t126663[] = {({ const Value t126664 = S37_59585; ({ const Value t126665[] = {TX(40), TX(766), TX(765), TX(1012)}; invoke(t126664, NM(959), SITE(86064), t126665, uint32_t(4)); }); })}; invoke(t126662, NM(960), SITE(86065), t126663, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t126666 = b_59587; ({ const Value t126667[] = {add(get(S37_59585, NM(7), SITE(86066)), Value(1.0)), get(S37_59585, NM(138), SITE(86067))}; invoke(t126666, NM(958), SITE(86068), t126667, uint32_t(2)); }); })});
(void)({ const double t126668 = 1.0; set(a2_59586, NM(144), Value(t126668), SITE(86069)); t126668; });
(void)(co_await Each{({ const Value t126669 = b_59587; ({ const Value t126670[] = {TX(67), Value(3.0), made(SHAPE(210), {Value((-1.0))})}; invoke(t126669, NM(962), SITE(86070), t126670, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t126671 = S37_59585; ({ const Value t126672[] = {({ const Value t126673 = b_59587; ({ const Value t126674[] = {TX(565), Value(3.0), made(SHAPE(210), {({ const Value t126675 = S37_59585; ({ const Value t126676[] = {Value((-1.0)), Value(1.0)}; invoke(t126675, NM(959), SITE(86071), t126676, uint32_t(2)); }); })})}; invoke(t126673, NM(962), SITE(86072), t126674, uint32_t(3)); }); }), ({ const Value t126677 = a2_59586; ({ const Value t126678[] = {TX(856), Value(3.0)}; invoke(t126677, NM(962), SITE(86073), t126678, uint32_t(2)); }); })}; invoke(t126671, NM(299), SITE(86074), t126672, uint32_t(2)); }); })});
if (truthy(({ const Value t126679 = S37_59585; ({ const Value t126680[] = {Value(0.35)}; invoke(t126679, NM(253), SITE(86075), t126680, uint32_t(1)); }); }))) {
{
Value c2_59588 = ({ const Value t126681 = S37_59585; ({ const Value t126682[] = {TX(778)}; invoke(t126681, NM(960), SITE(86076), t126682, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t126683 = c2_59588; ({ const Value t126684[] = {add(get(S37_59585, NM(7), SITE(86077)), Value(2.0)), get(S37_59585, NM(138), SITE(86078))}; invoke(t126683, NM(958), SITE(86079), t126684, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126685 = S37_59585; ({ const Value t126686[] = {({ const Value t126687 = c2_59588; ({ const Value t126688[] = {TX(565), Value(3.0), made(SHAPE(210), {Value((-num(get(b_59587, NM(144), SITE(86080)))))})}; invoke(t126687, NM(962), SITE(86081), t126688, uint32_t(3)); }); }), ({ const Value t126689 = b_59587; ({ const Value t126690[] = {TX(1028), Value(3.0)}; invoke(t126689, NM(962), SITE(86082), t126690, uint32_t(2)); }); })}; invoke(t126685, NM(299), SITE(86083), t126686, uint32_t(2)); }); })});
(void)({ const Value t126691 = S37_59585; ({ const Value t126692[] = {({ const Value t126693 = c2_59588; invoke(t126693, NM(964), SITE(86084), nullptr, uint32_t(0)); })}; invoke(t126691, NM(342), SITE(86085), t126692, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t126694 = S37_59585; ({ const Value t126695[] = {({ const Value t126696 = a2_59586; ({ const Value t126697[] = {TX(1214), Value(1.6)}; invoke(t126696, NM(962), SITE(86086), t126697, uint32_t(2)); }); }), ({ const Value t126698 = b_59587; ({ const Value t126699[] = {TX(1214), Value(1.6)}; invoke(t126698, NM(962), SITE(86087), t126699, uint32_t(2)); }); })}; invoke(t126694, NM(299), SITE(86088), t126695, uint32_t(2)); }); })});
(void)({ const Value t126700 = S37_59585; ({ const Value t126701[] = {({ const Value t126702 = b_59587; invoke(t126702, NM(964), SITE(86089), nullptr, uint32_t(0)); })}; invoke(t126700, NM(342), SITE(86090), t126701, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t126703 = a2_59586; invoke(t126703, NM(964), SITE(86091), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9199(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9199(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38523
static Sleeper g9209(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_59612 = c[0]; 
Value a2_59613 = ({ const Value t126948 = S37_59612; ({ const Value t126949[] = {TX(778)}; invoke(t126948, NM(960), SITE(86255), t126949, uint32_t(1)); }); }); Value n3_59614 = ({ const Value t126950 = S37_59612; ({ const Value t126951[] = {Value(1.0), Value(2.0), Value(3.0), Value(5.0)}; invoke(t126950, NM(959), SITE(86256), t126951, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t126952 = a2_59613; ({ const Value t126953[] = {get(S37_59612, NM(7), SITE(86257)), get(S37_59612, NM(138), SITE(86258))}; invoke(t126952, NM(958), SITE(86259), t126953, uint32_t(2)); }); })});
{ double i_59615 = 0.0;
for (; less(Value(i_59615), n3_59614, 0); (i_59615 = (i_59615 + 1.0))) {
{
(void)({ const Value t126955 = S37_59612; ({ const Value t126956[] = {TX(1120), Value((-14.0)), a2_59613, Value(1.0)}; invoke(t126955, NM(943), SITE(86260), t126956, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t126957 = a2_59613; ({ const Value t126958[] = {TX(1120), Value(2.0)}; invoke(t126957, NM(962), SITE(86261), t126958, uint32_t(2)); }); })});
}
} }
if (less(n3_59614, Value(3.0), 1)) {
(void)(co_await Each{({ const Value t126959 = a2_59613; ({ const Value t126960[] = {TX(1031), Value(1.6)}; invoke(t126959, NM(962), SITE(86262), t126960, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t126961 = a2_59613; ({ const Value t126962[] = {TX(785), Value(1.4), made(SHAPE(122), {TX(875), TX(89)})}; invoke(t126961, NM(962), SITE(86263), t126962, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t126963 = a2_59613; invoke(t126963, NM(964), SITE(86264), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9209(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9209(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38713
Value w9228(const Call& c) { (void)c;   const Value S37_59664 = c.fn->held_()[0]; const Value n3_59668 = c.fn->held_()[1]; const bool walks2_59667 = truthy(c.fn->held_()[2]);  Value b_59676 = c[0]; Value i_59677 = c[1]; 
return ({ const Value t127374 = Value(function(w9229, "", 0, {S37_59664, i_59677, n3_59668, Value(walks2_59667), b_59676}, 0)); call(t127374, undefined, nullptr, uint32_t(0)); });
}
// function 38913
static Sleeper g9252(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_59732 = c[0]; 
Value a2_59733 = ({ const Value t127765 = S37_59732; ({ const Value t127766[] = {TX(812)}; invoke(t127765, NM(960), SITE(86825), t127766, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t127767 = a2_59733; ({ const Value t127768[] = {get(S37_59732, NM(7), SITE(86826)), get(S37_59732, NM(138), SITE(86827))}; invoke(t127767, NM(958), SITE(86828), t127768, uint32_t(2)); }); })});
(void)({ const Value t127769 = TX(723); set(a2_59733, NM(486), t127769, SITE(86829)); t127769; });
(void)(co_await Each{({ const Value t127770 = a2_59733; ({ const Value t127771[] = {TX(723), ({ const Value t127772 = S37_59732; ({ const Value t127773[] = {Value(20.0), Value(50.0)}; invoke(t127772, NM(145), SITE(86830), t127773, uint32_t(2)); }); }), made(SHAPE(119), {TX(68)})}; invoke(t127770, NM(962), SITE(86831), t127771, uint32_t(3)); }); })});
(void)({ const double t127774 = 0.0; set(a2_59733, NM(486), Value(t127774), SITE(86832)); t127774; });
(void)(co_await Each{({ const Value t127775 = a2_59733; ({ const Value t127776[] = {TX(780), Value(1.4)}; invoke(t127775, NM(962), SITE(86833), t127776, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127777 = a2_59733; invoke(t127777, NM(964), SITE(86834), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9252(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9252(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38945
Value w9256(const Call& c) { (void)c;     Value a2_59744 = c[0]; 
return Value(({ const double t127859 = 1.0; set(a2_59744, NM(144), Value(t127859), SITE(86882)); t127859; }));
}
// side 40163
Value w9326(const Call& c) { Globals& G = *now_; (void)c;   const Value g_59981 = c.fn->held_()[0]; const bool near13_59984 = truthy(c.fn->held_()[1]);   
double w_59985 = ((num(({ const Value t128640[] = {g_59981}; call(G.width_1232, undefined, t128640, uint32_t(1)); })) / 2.0) + 0.42);
return ({ double t128643 = f9323(g_59981); add(Value(t128643), (near13_59984 ? Value((-num(({ const Value t128641[] = {Value(1.35), Value(w_59985)}; call(G.max8_1404, undefined, t128641, uint32_t(2)); })))) : ({ const Value t128642[] = {Value(1.45), Value(w_59985)}; call(G.max8_1404, undefined, t128642, uint32_t(2)); }))); });
}
// net 41699
Value w9532(const Call& c) { Globals& G = *now_; (void)c;     Value x02_61002 = c[0]; Value x12_61003 = c[1]; Value y02_61004 = c[2]; Value y12_61005 = c[3]; Value g_61006 = c[4]; Value sd_61007 = c[5]; 
Value t_61008 = TX(2);
{ double j_61009 = 0.0; Value y_61010 = y02_61004;
for (; less(y_61010, y12_61005, 0); (void)(y_61010 = ({ Value t131091 = y_61010; add(t131091, Value((num(g_61006) * 0.86))); })), (j_61009 = (j_61009 + 1.0))) {
{ double i_61011 = 0.0; Value x_61012 = add(x02_61002, Value(((double(i32(j_61009) & i32(1.0)) * num(g_61006)) / 2.0)));
for (; less(x_61012, x12_61003, 0); (void)(x_61012 = add(x_61012, g_61006)), (i_61011 = (i_61011 + 1.0))) {
{
Value p_61013 = TX(2);
{ double e_61014 = 0.0;
for (; (e_61014 < 6.0); (e_61014 = (e_61014 + 1.0))) {
{
double a2_61015 = ((({ double t131095 = e_61014; (t131095 * G.TAU21_1437); }) / 6.0) + 0.5); double r_61016 = (num(g_61006) * (0.41 + (0.12 * num(({ const Value t131096[] = {sd_61007, Value(i_61011), Value(j_61009), Value(e_61014)}; call(G.hash_259, undefined, t131096, uint32_t(4)); })))));
(void)(p_61013 = ({ Value t131106 = p_61013; add(t131106, ({ Value t131105 = add(({ Value t131102 = (truthy(e_61014) ? TX(1982) : TX(260)); add(t131102, ({ const Value t131100 = ({ Value t131099 = add(x_61012, Value((std::cos(a2_61015) * r_61016))); add(t131099, Value(({ double t131098 = (num(g_61006) * 0.12); (t131098 * (num(({ const Value t131097[] = {sd_61007, Value(i_61011), Value(j_61009)}; call(G.hash_259, undefined, t131097, uint32_t(3)); })) - 0.5)); }))); }); ({ const Value t131101[] = {Value(3.0)}; invoke(t131100, NM(194), SITE(89435), t131101, uint32_t(1)); }); })); }), TX(231)); add(t131105, ({ const Value t131103 = add(y_61010, Value((std::sin(a2_61015) * r_61016))); ({ const Value t131104[] = {Value(3.0)}; invoke(t131103, NM(194), SITE(89436), t131104, uint32_t(1)); }); })); })); }));
}
} }
(void)(t_61008 = ({ Value t131107 = t_61008; add(t131107, add(p_61013, TX(3777))); }));
}
} }
} }
return t_61008;
}
// ruby 44362
Value w9621(const Call& c) { Globals& G = *now_; (void)c;     Value q2_61444 = c[0]; Value b_61445 = c[1]; Value lamp8_61446 = c[2]; 
Value r_61447 = element(q2_61444, 0.0);
if (((((less(r_61447, Value(40.0), 2) || (less(r_61447, Value(190.0), 3) && !truthy(lamp8_61446))) || less(r_61447, Value((num(element(q2_61444, 1.0)) * 2.4)), 0)) || less(r_61447, Value((num(element(q2_61444, 2.0)) * 2.0)), 0)) || (less(element(q2_61444, 1.0), Value(58.0), 1) && ({ Value t131894 = element(q2_61444, 1.0); less(t131894, Value((num(element(q2_61444, 2.0)) * 1.8)), 1); })))) {
return q2_61444;
}
bool red_61448 = (({ Value t131895 = element(b_61445, 0.0); less(t131895, Value((num(element(b_61445, 1.0)) * 1.8)), 1); }) && ({ Value t131896 = element(b_61445, 0.0); less(t131896, Value((num(element(b_61445, 2.0)) * 1.4)), 1); })); double low9_61449 = (red_61448 ? Jmax(0.0, Jmin(1.0, ((176.0 - num(element(b_61445, 0.0))) / 34.0))) : 0.0); double to_61450 = (truthy(({ const Value t131897[] = {b_61445}; call(G.darkRed_1518, undefined, t131897, uint32_t(1)); })) ? Jmin(188.0, (50.0 + (num(r_61447) * 0.92))) : Jmin(Jmin(num(r_61447), (97.0 - (low9_61449 * 14.0))), ((38.0 - (low9_61449 * 10.0)) + (num(r_61447) * (0.37 - (low9_61449 * 0.09)))))); double k_61451 = (to_61450 / num(r_61447));
return listed({Value(to_61450), Value((num(element(q2_61444, 1.0)) * k_61451)), Value((num(element(q2_61444, 2.0)) * k_61451))});
}
// f3 47567
Value f9668(Value c2_61611) { 
return (equal(element(c2_61611, 0.0), TX(1442)) ? ({ const Value t132239 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t132240[] = {Value(function(w9669, "", 1, {c2_61611}, 2))}; invoke(t132239, NM(16), SITE(90218), t132240, uint32_t(1)); }); }) : ({ const Value t132245 = ({ const Value t132243 = ({ const Value t132241 = c2_61611; ({ const Value t132242[] = {regex(TX(6830), "g")}; invoke(t132241, NM(1086), SITE(90219), t132242, uint32_t(1)); }); }); ({ const Value t132244[] = {Value(0.0), Value(3.0)}; invoke(t132243, NM(231), SITE(90220), t132244, uint32_t(2)); }); }); ({ const Value t132246[] = {global(NM(1085), SITE(90221))}; invoke(t132245, NM(16), SITE(90222), t132246, uint32_t(1)); }); }));
}
// turbo 49020
Value w9777(const Call& c) { Globals& G = *now_; (void)c;      
return G.turbo_1767;
}
// bumps 49489
Value w9880(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_62163 = c[0]; Value b_62164 = c[1]; 
Value out10_62165 = Value(array());
{ Box* j_62166 = box(({ const Value t133334[] = {Value((num(a2_62163) / G.CELL7_1584))}; call(G.floor4_1588, undefined, t133334, uint32_t(1)); }));
for (bool t133333 = false;; t133333 = true) { if (t133333) { j_62166 = box(j_62166->v); (j_62166->v = Value((num(j_62166->v) + 1.0)));
 } if (!less(Value(({ Value t133335 = j_62166->v; (num(t133335) * G.CELL7_1584); })), b_62164, 0)) break;
for (Walk t133336(({ const Value t133337 = self; ({ const Value t133338[] = {get(self, NM(840), SITE(90690)), j_62166->v, Value(function(w9881, "", 0, {Value(reinterpret_cast<uint64_t>(j_62166), 0), self}, 2)), Value(200.0)}; invoke(t133337, NM(682), SITE(90691), t133338, uint32_t(4)); }); })); t133336.next();) { Value s2_62174 = t133336.now();
if (((less(s2_62174, a2_62163, 3) && less(s2_62174, b_62164, 0)) && (!truthy(lengthOf(out10_62165, SITE(90692))) || ((num(s2_62174) - num(({ const Value t133339 = out10_62165; ({ const Value t133340[] = {Value((-1.0))}; invoke(t133339, NM(54), SITE(90693), t133340, uint32_t(1)); }); }))) > 70.0)))) {
(void)({ const Value t133341 = out10_62165; ({ const Value t133342[] = {s2_62174}; invoke(t133341, NM(2), SITE(90694), t133342, uint32_t(1)); }); });
}
}
} }
return out10_62165;
}
// function 50031
Value w9927(const Call& c) { Globals& G = *now_; (void)c;   const Value lean5_62584 = c.fn->held_()[0]; const Value s2_62582 = c.fn->held_()[1]; const Value ph_62580 = c.fn->held_()[2]; const Value s22_62583 = c.fn->held_()[3]; const Value W9_62578 = c.fn->held_()[4];  Value x_62585 = c[0]; Value y_62586 = c[1]; 
double X_62587 = (num(x_62585) - (num(lean5_62584) * (num(y_62586) - 0.5))); Value m3_62588 = ({ const Value t133897[] = {add(Value((X_62587 * 0.55)), s2_62582), Value(({ double t133898 = (num(y_62586) * 0.8); (t133898 + (num(ph_62580) * 0.05)); }))}; call(G.fb_1622, undefined, t133897, uint32_t(2)); }); Value f3_62589 = ({ const Value t133899[] = {add(Value((X_62587 * 1.6)), s22_62583), Value(({ double t133900 = (num(y_62586) * 2.6); (t133900 + (num(ph_62580) * 0.08)); }))}; call(G.fb_1622, undefined, t133899, uint32_t(2)); }); Value g_62590 = ({ const Value t133901[] = {add(Value((X_62587 * 4.2)), s2_62582), Value((num(y_62586) * 5.5))}; call(G.fb_1622, undefined, t133901, uint32_t(2)); }); double u_62591 = (((num(x_62585) / num(W9_62578)) - 0.5) * 2.0); double v_62592 = ((num(y_62586) - 0.48) * 2.0);
(void)(G.A_1624 = ({ const Value t133902[] = {Value(({ double t133904 = ({ double t133903 = (((0.62 - ((0.62 * u_62591) * u_62591)) - ((0.95 * v_62592) * v_62592)) + (1.05 * num(m3_62588))); (t133903 + (0.55 * num(f3_62589))); }); (t133904 + (0.22 * num(g_62590))); })), Value(0.16), Value(0.95)}; call(G.ease_258, undefined, t133902, uint32_t(3)); }));
(void)(G.H2_1625 = Value(({ double t133905 = (0.1 * num(m3_62588)); (t133905 + (0.05 * num(f3_62589))); })));
(void)(G.O_1626 = Value(((0.42 - (0.25 * v_62592)) + (0.3 * num(f3_62589)))));
return undefined;
}
// tiles 52345
Value w10063(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63352 = c[0]; Value e_63353 = c[1]; Value c2_63354 = c[2]; Value P15_63355 = c[3]; Value t_63356 = c[4]; 
(void)({ const Value t136078 = ({ const Value t136077[] = {listed({Value(152.0), Value(78.0), Value(58.0)})}; call(P15_63355, undefined, t136077, uint32_t(1)); }); set(c2_63354, NM(27), t136078, SITE(92549)); t136078; });
{ double i_63357 = 0.0;
for (; (i_63357 < 5.0); (i_63357 = (i_63357 + 1.0))) {
{
(void)({ const Value t136080 = c2_63354; invoke(t136080, NM(35), SITE(92550), nullptr, uint32_t(0)); });
(void)({ const Value t136081 = c2_63354; ({ const Value t136082[] = {Value(({ double t136084 = ((-i_63357) * 0.9); (t136084 + (0.5 * std::sin(({ double t136083 = (num(t_63356) * 2.0); (t136083 + (i_63357 * 2.0)); })))); })), Value((0.8 * std::sin(({ double t136085 = (num(t_63356) * 1.7); (t136085 + (i_63357 * 1.3)); }))))}; invoke(t136081, NM(200), SITE(92551), t136082, uint32_t(2)); }); });
(void)({ const Value t136086 = c2_63354; ({ const Value t136087[] = {Value(({ double t136088 = (num(t_63356) * (4.0 + i_63357)); (t136088 + i_63357); }))}; invoke(t136086, NM(597), SITE(92552), t136087, uint32_t(1)); }); });
(void)({ const Value t136089 = c2_63354; invoke(t136089, NM(179), SITE(92553), nullptr, uint32_t(0)); });
(void)({ const Value t136090 = c2_63354; ({ const Value t136091[] = {Value((-0.2)), Value((-0.06))}; invoke(t136090, NM(186), SITE(92554), t136091, uint32_t(2)); }); });
(void)({ const Value t136092 = c2_63354; ({ const Value t136093[] = {Value(0.0), Value(0.1), Value(0.2), Value((-0.06))}; invoke(t136092, NM(242), SITE(92555), t136093, uint32_t(4)); }); });
(void)({ const Value t136094 = c2_63354; ({ const Value t136095[] = {Value(0.2), Value(0.02)}; invoke(t136094, NM(185), SITE(92556), t136095, uint32_t(2)); }); });
(void)({ const Value t136096 = c2_63354; ({ const Value t136097[] = {Value(0.0), Value(0.18), Value((-0.2)), Value(0.02)}; invoke(t136096, NM(242), SITE(92557), t136097, uint32_t(4)); }); });
(void)({ const Value t136098 = c2_63354; invoke(t136098, NM(184), SITE(92558), nullptr, uint32_t(0)); });
(void)({ const Value t136099 = c2_63354; invoke(t136099, NM(181), SITE(92559), nullptr, uint32_t(0)); });
(void)({ const Value t136100 = c2_63354; invoke(t136100, NM(40), SITE(92560), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// shape11 52975
Value f10116(double a2_63646, double b_63647, double al_63648, Value col_63649, Value c2_63580, double N8_63600, Value hs_63601, double m3_63588, Value K_63578, Value q2_63579, Value time_63585, Value z_63587, double slim4_63594, double H6_63590, double tip2_63593, Value G17_63589) { 
Value l_63650 = f10112((-1.0), a2_63646, hs_63601, m3_63588, K_63578, q2_63579, time_63585, z_63587, slim4_63594, H6_63590, tip2_63593, G17_63589); Value r_63651 = f10112(1.0, b_63647, hs_63601, m3_63588, K_63578, q2_63579, time_63585, z_63587, slim4_63594, H6_63590, tip2_63593, G17_63589);
(void)({ const Value t137121 = c2_63580; invoke(t137121, NM(179), SITE(93352), nullptr, uint32_t(0)); });
(void)({ const Value t137122 = l_63650; ({ const Value t137123[] = {Value(function(w10117, "", 2, {c2_63580}, 2))}; invoke(t137122, NM(21), SITE(93353), t137123, uint32_t(1)); }); });
{ double i_63654 = N8_63600;
for (; (i_63654 >= 0.0); (i_63654 = (i_63654 - 1.0))) {
(void)({ const Value t137125 = c2_63580; ({ const Value t137126[] = {element(element(r_63651, i_63654), 0.0), element(element(r_63651, i_63654), 1.0)}; invoke(t137125, NM(185), SITE(93354), t137126, uint32_t(2)); }); });
} }
(void)({ const Value t137127 = c2_63580; invoke(t137127, NM(184), SITE(93355), nullptr, uint32_t(0)); });
(void)({ const double t137128 = al_63648; set(c2_63580, NM(30), Value(t137128), SITE(93356)); t137128; });
(void)({ const Value t137129 = col_63649; set(c2_63580, NM(27), t137129, SITE(93357)); t137129; });
(void)({ const Value t137130 = c2_63580; invoke(t137130, NM(181), SITE(93358), nullptr, uint32_t(0)); });
return undefined;
}
// dress 53192
Value w10131(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63749 = c[0]; Value X_63750 = c[1]; Value o_63751 = c[2]; 
return ({ const Value t137305 = get(self, NM(1083), SITE(93543)); ({ const Value t137306[] = {o_63751, X_63750, K_63749}; invoke(t137305, NM(1478), SITE(93544), t137306, uint32_t(3)); }); });
}
// leaf 54797
Value w10298(const Call& c) { (void)c;     Value p_64922 = c[0]; Value h4_64923 = c[1]; 
(void)({ const Value t139683 = p_64922; ({ const Value t139684[] = {glue({TX(1808), Value((num(h4_64923) * 0.1)), TX(231), Value((num(h4_64923) * 0.5)), TX(231), Value(((-num(h4_64923)) * 0.08)), TX(231), h4_64923}), Value(0.0), TX(7297), Value(0.012)}; invoke(t139683, NM(247), SITE(95251), t139684, uint32_t(4)); }); });
for (Walk t139685(listed({listed({Value(0.45), Value(1.0)}), listed({Value(0.62), Value((-1.0))}), listed({Value(0.85), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t139685.next();) { const Value t139686 = listOf(t139685.now()); Value y_64924 = element(t139686, 0.0); Value d_64925 = element(t139686, 1.0);
(void)({ const Value t139687 = p_64922; ({ const Value t139688[] = {glue({TX(4139), Value((num(h4_64923) * num(y_64924))), TX(7298), Value(((num(d_64925) * num(h4_64923)) * 0.16)), TX(231), Value((num(h4_64923) * 0.16)), TX(231), Value(((num(d_64925) * num(h4_64923)) * 0.34)), TX(231), Value((num(h4_64923) * 0.04)), TX(7298), Value((((-num(d_64925)) * num(h4_64923)) * 0.14)), TX(231), Value(((-num(h4_64923)) * 0.16)), TX(231), Value((((-num(d_64925)) * num(h4_64923)) * 0.34)), TX(231), Value(((-num(h4_64923)) * 0.04)), TX(3777)}), TX(4433), TX(7299), Value(0.005)}; invoke(t139687, NM(247), SITE(95252), t139688, uint32_t(4)); }); });
}
return undefined;
}
// hump 54939
Value w10302(const Call& c) { (void)c;     Value p_64930 = c[0]; Value G17_64931 = c[1]; Value t139697 = c[2]; if (t139697.undef()) t139697 = Value(0.0); Value pitch_64932 = t139697; Value t139698 = c[3]; if (t139698.undef()) t139698 = Value(0.0); Value j_64933 = t139698; Value t139699 = c[4]; if (t139699.undef()) t139699 = Value(object()); Value o_64934 = t139699; 
if (truthy(get(o_64934, NM(304), SITE(95257)))) {
return undefined;
}
const Value t139700 = listOf(listed({Value(1.66), Value(0.963)})); Value hx7_64935 = element(t139700, 0.0); Value hy2_64936 = element(t139700, 1.0); double a2_64937 = (((num(({ const Value t139701 = get(o_64934, NM(1314), SITE(95258)); truthy(t139701) ? t139701 : Value(0.0); })) * 47.0) * M_PI) / 180.0);
(void)({ const Value t139702 = p_64930; ({ const Value t139703[] = {Value(0.0), get(G17_64931, NM(157), SITE(95259)), Value(function(w10305, "", 1, {G17_64931, p_64930, hx7_64935, hy2_64936, Value(a2_64937)}, 2)), pitch_64932}; invoke(t139702, NM(457), SITE(95260), t139703, uint32_t(4)); }); });
return undefined;
}
// aero 54971
Value w10310(const Call& c) { (void)c;     Value p_64960 = c[0]; Value G17_64961 = c[1]; Value t139750 = c[2]; if (t139750.undef()) t139750 = Value(0.0); Value pitch_64962 = t139750; Value t139751 = c[3]; if (t139751.undef()) t139751 = Value(0.0); Value j_64963 = t139751; Value t139752 = c[4]; if (t139752.undef()) t139752 = Value(object()); Value o_64964 = t139752; 
return ({ const Value t139753 = p_64960; ({ const Value t139754[] = {Value(0.0), get(G17_64961, NM(157), SITE(95286)), Value(function(w10311, "", 1, {G17_64961, j_64963, o_64964}, 2)), pitch_64962}; invoke(t139753, NM(457), SITE(95287), t139754, uint32_t(4)); }); });
}
// still 55094
Value w10334(const Call& c) { Globals& G = *now_; (void)c;     Value x_65031 = c[0]; Value V4_65032 = c[1]; Value P15_65033 = c[2]; Value s2_65034 = c[3]; 
const Value t139881 = V4_65032; needObject(t139881); Value k_65035 = get(t139881, NM(163), SITE(95372)); Value X_65036 = get(t139881, NM(113), SITE(95373)); Value g_65037 = get(t139881, NM(8), SITE(95374)); Value w_65038 = get(t139881, NM(4), SITE(95375)); Value h4_65039 = get(t139881, NM(202), SITE(95376)); Value B13_65040 = get(V4_65032, NM(118), SITE(95377)); Value R4_65041 = ({ const Value t139882[] = {Value(37.0)}; call(G.rng_1810, undefined, t139882, uint32_t(1)); }); Value p_65042 = ({ const Value t139883[] = {x_65031, k_65035}; construct(G.Pen2_1744, t139883, uint32_t(2)); }); double L3_65043 = (num(w_65038) / num(k_65035));
Value G17_65044 = ({ const Value t139884 = x_65031; ({ const Value t139885[] = {Value(0.0), Value(0.0), Value(0.0), B13_65040}; invoke(t139884, NM(294), SITE(95378), t139885, uint32_t(4)); }); });
(void)({ const Value t139886 = G17_65044; ({ const Value t139887[] = {Value(0.0), TX(7369)}; invoke(t139886, NM(45), SITE(95379), t139887, uint32_t(2)); }); });
(void)({ const Value t139888 = G17_65044; ({ const Value t139889[] = {Value(1.0), TX(7370)}; invoke(t139888, NM(45), SITE(95380), t139889, uint32_t(2)); }); });
(void)({ const Value t139890 = G17_65044; set(x_65031, NM(27), t139890, SITE(95381)); t139890; });
(void)({ const Value t139891 = x_65031; ({ const Value t139892[] = {Value(0.0), Value(0.0), w_65038, B13_65040}; invoke(t139891, NM(46), SITE(95382), t139892, uint32_t(4)); }); });
(void)({ const Value t139893 = p_65042; ({ const Value t139894[] = {Value(0.0), B13_65040, Value(function(w10335, "", 1, {Value(L3_65043), R4_65041}, 2))}; invoke(t139893, NM(54), SITE(95383), t139894, uint32_t(3)); }); });
(void)(G17_65044 = ({ const Value t139895 = x_65031; ({ const Value t139896[] = {Value(0.0), B13_65040, Value(0.0), g_65037}; invoke(t139895, NM(294), SITE(95384), t139896, uint32_t(4)); }); }));
(void)({ const Value t139897 = G17_65044; ({ const Value t139898[] = {Value(0.0), TX(7371)}; invoke(t139897, NM(45), SITE(95385), t139898, uint32_t(2)); }); });
(void)({ const Value t139899 = G17_65044; ({ const Value t139900[] = {Value(1.0), TX(7372)}; invoke(t139899, NM(45), SITE(95386), t139900, uint32_t(2)); }); });
(void)({ const Value t139901 = G17_65044; set(x_65031, NM(27), t139901, SITE(95387)); t139901; });
(void)({ const Value t139902 = x_65031; ({ const Value t139903[] = {Value(0.0), B13_65040, w_65038, Value((num(h4_65039) - num(B13_65040)))}; invoke(t139902, NM(46), SITE(95388), t139903, uint32_t(4)); }); });
{ double n3_65052 = 0.0;
for (; (n3_65052 < (L3_65043 * 110.0)); (n3_65052 = (n3_65052 + 1.0))) {
{
(void)({ const Value t139905 = (less(call(R4_65041, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(7373) : TX(7374)); set(x_65031, NM(27), t139905, SITE(95389)); t139905; });
(void)({ const Value t139906 = x_65031; ({ const Value t139907[] = {Value((num(call(R4_65041, undefined, nullptr, uint32_t(0))) * num(w_65038))), add(B13_65040, Value(({ Value t139908 = call(R4_65041, undefined, nullptr, uint32_t(0)); (num(t139908) * (num(h4_65039) - num(B13_65040))); }))), Value(2.0), Value(1.4)}; invoke(t139906, NM(46), SITE(95390), t139907, uint32_t(4)); }); });
}
} }
(void)({ const Value t139909 = TX(7375); set(x_65031, NM(178), t139909, SITE(95391)); t139909; });
for (Walk t139910(listed({Value(0.2), Value(0.04)})); t139910.next();) { Value y_65053 = t139910.now();
{
(void)({ const double t139911 = (0.1 * num(k_65035)); set(x_65031, NM(182), Value(t139911), SITE(95392)); t139911; });
(void)({ const Value t139912 = x_65031; invoke(t139912, NM(179), SITE(95393), nullptr, uint32_t(0)); });
(void)({ const Value t139913 = x_65031; ({ const Value t139914[] = {Value(0.0), Value((num(g_65037) - (num(y_65053) * num(k_65035))))}; invoke(t139913, NM(186), SITE(95394), t139914, uint32_t(2)); }); });
(void)({ const Value t139915 = x_65031; ({ const Value t139916[] = {({ const Value t139917[] = {Value((num(get(P15_65033, NM(366), SITE(95395))) - 0.5))}; call(X_65036, undefined, t139917, uint32_t(1)); }), Value((num(g_65037) - (num(y_65053) * num(k_65035))))}; invoke(t139915, NM(185), SITE(95396), t139916, uint32_t(2)); }); });
(void)({ const Value t139918 = x_65031; invoke(t139918, NM(183), SITE(95397), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// draw 57074
Value w10435(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_65497 = c[0]; Value key7_65498 = c[1]; Value x_65499 = c[2]; Value y_65500 = c[3]; Value m3_65501 = c[4]; Value box10_65502 = c[5]; Value turn6_65503 = c[6]; Value paint4_65504 = c[7]; Value again4_65505 = c[8]; Value t140772 = c[9]; if (t140772.undef()) t140772 = Value(1000000000.0); Value high4_65506 = t140772; 
if (truthy(({ const Value t140775 = ({ const Value t140773 = get(self, NM(2123), SITE(95935)); ({ const Value t140774[] = {key7_65498}; invoke(t140773, NM(58), SITE(95936), t140774, uint32_t(1)); }); }); truthy(t140775) ? t140775 : Value(equal(Value(kindOf(globalOr(NM(5)))), TX(0))); }))) {
return call(paint4_65504, undefined, nullptr, uint32_t(0));
}
Value e_65507 = ({ const Value t140776 = get(self, NM(264), SITE(95937)); ({ const Value t140777[] = {key7_65498}; invoke(t140776, NM(196), SITE(95938), t140777, uint32_t(1)); }); });
if (truthy(({ const Value t140779 = e_65507; !truthy(t140779) ? t140779 : Value(({ Value t140778 = get(get(e_65507, NM(349), SITE(95939)), NM(311), SITE(95940)); !equal(t140778, (equal(get(c2_65497, NM(338), SITE(95942)), Value(true)) ? get(c2_65497, NM(311), SITE(95941)) : ({ 0.0; undefined; }))); })); }))) {
{
(void)({ const Value t140780 = self; ({ const Value t140781[] = {key7_65498, e_65507}; invoke(t140780, NM(953), SITE(95943), t140781, uint32_t(2)); }); });
(void)(e_65507 = null);
}
}
if (truthy(e_65507)) {
{
(void)({ Value t140783 = e_65507; ({ const Value t140782 = get(self, NM(145), SITE(95944)); set(t140783, NM(2953), t140782, SITE(95945)); t140782; }); });
(void)({ const Value t140784 = m3_65501; set(e_65507, NM(3031), t140784, SITE(95946)); t140784; });
if ((({ Value t140785 = get(e_65507, NM(679), SITE(95947)); less(t140785, element(box10_65502, 1.0), 0); }) && less(get(e_65507, NM(679), SITE(95948)), high4_65506, 0))) {
{
(void)({ const Value t140786 = self; ({ const Value t140787[] = {key7_65498, e_65507}; invoke(t140786, NM(953), SITE(95949), t140787, uint32_t(2)); }); });
(void)(e_65507 = null);
}
}
}
}
if (!truthy(e_65507)) {
{
Value d_65509 = get(self, NM(247), SITE(95950)); double up6_65510 = ({ Value t140788 = element(box10_65502, 1.0); Jmin(num(t140788), num(add(high4_65506, Value((60.0 / num(m3_65501)))))); }); double ox_65511 = (std::ceil((((-num(element(box10_65502, 0.0))) * num(m3_65501)) * num(d_65509))) + 3.0); double oy_65512 = (std::ceil(((up6_65510 * num(m3_65501)) * num(d_65509))) + 3.0); double W9_65513 = ((ox_65511 + std::ceil(((num(element(box10_65502, 2.0)) * num(m3_65501)) * num(d_65509)))) + 3.0); double H6_65514 = ((oy_65512 + std::ceil(((num(element(box10_65502, 3.0)) * num(m3_65501)) * num(d_65509)))) + 3.0);
if ((((!((W9_65513 > 0.0) && (H6_65514 > 0.0)) || ((W9_65513 * H6_65514) > G.BIG4_1933)) || less(get(self, NM(12), SITE(95951)), Value(0.0), 2)) || ({ Value t140789 = add(get(self, NM(3030), SITE(95952)), Value(((W9_65513 * H6_65514) * 4.0))); less(t140789, Value(G.MOST9_1932), 1); }))) {
return call(paint4_65504, undefined, nullptr, uint32_t(0));
}
Value el2_65515 = (equal(get(c2_65497, NM(338), SITE(95957)), Value(true)) ? ({ const Value t140790 = get(c2_65497, NM(311), SITE(95953)); ({ const Value t140791[] = {Value(W9_65513), Value(H6_65514)}; invoke(t140790, NM(1204), SITE(95954), t140791, uint32_t(2)); }); }) : ({ const Value t140792 = global(NM(5), SITE(95955)); ({ const Value t140793[] = {TX(19)}; invoke(t140792, NM(41), SITE(95956), t140793, uint32_t(1)); }); }));
(void)({ const double t140794 = W9_65513; set(el2_65515, NM(29), Value(t140794), SITE(95958)); t140794; });
(void)({ const double t140795 = H6_65514; set(el2_65515, NM(42), Value(t140795), SITE(95959)); t140795; });
Value X_65516 = ({ const Value t140796 = el2_65515; ({ const Value t140797[] = {TX(20)}; invoke(t140796, NM(43), SITE(95960), t140797, uint32_t(1)); }); });
if (!truthy(X_65516)) {
return call(paint4_65504, undefined, nullptr, uint32_t(0));
}
(void)(e_65507 = made(SHAPE(1633), {el2_65515, X_65516, Value(up6_65510), Value(W9_65513), Value(H6_65514), Value(ox_65511), Value(oy_65512), m3_65501, m3_65501, m3_65501, null, null, get(self, NM(145), SITE(95961))}));
if (truthy(({ const Value t140798 = self; ({ const Value t140799[] = {e_65507, x_65499, y_65500, turn6_65503, paint4_65504}; invoke(t140798, NM(181), SITE(95962), t140799, uint32_t(5)); }); }))) {
{
(void)({ const Value t140800 = get(self, NM(2123), SITE(95963)); ({ const Value t140801[] = {key7_65498}; invoke(t140800, NM(240), SITE(95964), t140801, uint32_t(1)); }); });
(void)({ const double t140803 = ({ const double t140802 = 0.0; set(el2_65515, NM(42), Value(t140802), SITE(95965)); t140802; }); set(el2_65515, NM(29), Value(t140803), SITE(95966)); t140803; });
return call(paint4_65504, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t140804 = get(self, NM(264), SITE(95967)); ({ const Value t140805[] = {key7_65498, e_65507}; invoke(t140804, NM(199), SITE(95968), t140805, uint32_t(2)); }); });
(void)({ const Value t140806 = self; const Value t140808 = get(t140806, NM(3030), SITE(95969)); const Value t140809 = add(t140808, Value(((W9_65513 * H6_65514) * 4.0))); set(t140806, NM(3030), t140809, SITE(95970)); t140809; });
}
} else {
if (truthy(({ const bool t140813 = (less(get(self, NM(12), SITE(95971)), Value(0.0), 1) && ({ Value t140810 = get(e_65507, NM(54), SITE(95972)); !equal(t140810, get(self, NM(145), SITE(95973))); })); !t140813 ? Value(t140813) : ({ const Value t140811 = self; ({ const Value t140812[] = {e_65507}; invoke(t140811, NM(86), SITE(95974), t140812, uint32_t(1)); }); }); }))) {
{
double q3_65517 = (num(m3_65501) / num(get(e_65507, NM(3032), SITE(95975))));
if (((q3_65517 > 1.008) || (q3_65517 < 0.97))) {
{
(void)({ const Value t140814 = self; ({ const Value t140815[] = {key7_65498, e_65507}; invoke(t140814, NM(953), SITE(95976), t140815, uint32_t(2)); }); });
return ({ const Value t140816 = self; ({ const Value t140817[] = {c2_65497, key7_65498, x_65499, y_65500, m3_65501, box10_65502, turn6_65503, paint4_65504, again4_65505, high4_65506}; invoke(t140816, NM(333), SITE(95977), t140817, uint32_t(10)); }); });
}
}
(void)({ const Value t140818 = m3_65501; set(e_65507, NM(264), t140818, SITE(95978)); t140818; });
(void)({ const Value t140819 = get(e_65507, NM(113), SITE(95979)); ({ const Value t140820[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t140819, NM(567), SITE(95980), t140820, uint32_t(6)); }); });
(void)({ const Value t140821 = get(e_65507, NM(113), SITE(95981)); ({ const Value t140822[] = {Value(0.0), Value(0.0), get(e_65507, NM(813), SITE(95982)), get(e_65507, NM(220), SITE(95983))}; invoke(t140821, NM(1835), SITE(95984), t140822, uint32_t(4)); }); });
(void)({ const Value t140823 = self; ({ const Value t140824[] = {e_65507, x_65499, y_65500, turn6_65503, paint4_65504}; invoke(t140823, NM(181), SITE(95985), t140824, uint32_t(5)); }); });
}
}
}
if (truthy(lengthOf(get(get(e_65507, NM(529), SITE(95986)), NM(913), SITE(95987)), SITE(95988)))) {
(void)({ const Value t140825[] = {get(get(e_65507, NM(529), SITE(95989)), NM(913), SITE(95990))}; call(again4_65505, undefined, t140825, uint32_t(1)); });
}
double q2_65508 = ({ double t140826 = (num(m3_65501) / num(get(e_65507, NM(264), SITE(95991)))); (t140826 / num(get(self, NM(247), SITE(95992)))); });
(void)({ const Value t140827 = c2_65497; ({ const Value t140828[] = {get(e_65507, NM(349), SITE(95993)), Value((num(x_65499) - (num(get(e_65507, NM(1767), SITE(95994))) * q2_65508))), Value((num(y_65500) - (num(get(e_65507, NM(1769), SITE(95995))) * q2_65508))), Value((num(get(e_65507, NM(813), SITE(95996))) * q2_65508)), Value((num(get(e_65507, NM(220), SITE(95997))) * q2_65508))}; invoke(t140827, NM(47), SITE(95998), t140828, uint32_t(5)); }); });
({ const Value t140829 = self; const Value t140831 = get(t140829, NM(354), SITE(95999)); const double t140832 = (num(t140831) + 1.0); set(t140829, NM(354), Value(t140832), SITE(96000)); t140832; });
if (truthy(lengthOf(get(e_65507, NM(529), SITE(96001)), SITE(96002)))) {
(void)({ const Value t140833[] = {get(e_65507, NM(529), SITE(96003))}; call(again4_65505, undefined, t140833, uint32_t(1)); });
}
return undefined;
}
// M7 57444
Value f10445(double k_65602, double sg_65595, Value e_65600) { 
return add(add(Value((1730.0 + sg_65595)), e_65600), Value(k_65602));
}
// liveOf 57960
Value w10505(const Call& c) { Globals& G = *now_; (void)c;     Value w_65970 = c[0]; 
return ({ const Value t141751[] = {w_65970}; call(G.landOf_1987, undefined, t141751, uint32_t(1)); });
}
// river3 62628
Value w10513(const Call& c) { (void)c;     Value K_66003 = c[0]; 
return ({ const Value t141837 = get(({ Value t141835 = get(K_66003, NM(399), SITE(96589)); element(t141835, get(K_66003, NM(400), SITE(96590))); }), NM(447), SITE(96591)); truthy(t141837) ? t141837 : get(({ Value t141836 = get(K_66003, NM(399), SITE(96592)); element(t141836, get(K_66003, NM(402), SITE(96593))); }), NM(447), SITE(96594)); });
}
// function 63319
Value w10568(const Call& c) { (void)c;   const double N8_66483 = num(c.fn->held_()[0]); const Value i_66474 = c.fn->held_()[1]; const double z1_66481 = num(c.fn->held_()[2]); const Value K_66473 = c.fn->held_()[3]; const Value s0_66480 = c.fn->held_()[4]; const double dir_66476 = num(c.fn->held_()[5]);  Value __66492 = c[0]; Value e_66493 = c[1]; 
return f10567((num(e_66493) / N8_66483), i_66474, z1_66481, K_66473, s0_66480, dir_66476);
}
// way3 63327
Value f10570(double e_66496, double v_66497, Value o_66498, Value M7_66484) { Globals& G = *now_; 
Value a2_66499 = element(M7_66484, e_66496); Value b_66500 = element(M7_66484, (e_66496 + 1.0)); double k_66501 = (1.0 - v_66497);
return listed({Value(({ double t143233 = ({ double t143229 = (num(get(a2_66499, NM(7), SITE(97427))) * k_66501); (t143229 + (num(get(b_66500, NM(7), SITE(97428))) * v_66497)); }); (t143233 + (num(o_66498) * num(({ const Value t143230[] = {Value(({ Value t143231 = get(a2_66499, NM(4), SITE(97429)); (num(t143231) * num(get(a2_66499, NM(264), SITE(97430)))); })), Value(({ Value t143232 = get(b_66500, NM(4), SITE(97431)); (num(t143232) * num(get(b_66500, NM(264), SITE(97432)))); })), Value(v_66497)}; call(G.mix3_256, undefined, t143230, uint32_t(3)); })))); })), ({ Value t143240 = ({ const Value t143234[] = {Value(({ Value t143236 = get(a2_66499, NM(8), SITE(97433)); (num(t143236) - ({ Value t143235 = get(a2_66499, NM(202), SITE(97434)); (num(t143235) * num(get(a2_66499, NM(264), SITE(97435)))); })); })), Value(({ Value t143238 = get(b_66500, NM(8), SITE(97436)); (num(t143238) - ({ Value t143237 = get(b_66500, NM(202), SITE(97437)); (num(t143237) * num(get(b_66500, NM(264), SITE(97438)))); })); })), Value(v_66497)}; call(G.mix3_256, undefined, t143234, uint32_t(3)); }); add(t143240, Value(((((4.0 * v_66497) * k_66501) * 2.2) * num(({ const Value t143239[] = {get(a2_66499, NM(264), SITE(97439)), get(b_66500, NM(264), SITE(97440)), Value(v_66497)}; call(G.mix3_256, undefined, t143239, uint32_t(3)); }))))); })});
}
// function 63519
Value w10593(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_66617 = c.fn->held_()[0];  Value K_66618 = c[0]; Value n3_66619 = c[1]; Value z_66620 = c[2]; Value i0_66621 = c[3]; Value N8_66622 = c[4]; Value x02_66623 = c[5]; Value dx_66624 = c[6]; Value SP_66625 = c[7]; Value Y_66626 = c[8]; 
(void)({ const Value t143472[] = {K_66618, n3_66619, z_66620, i0_66621, N8_66622, x02_66623, dx_66624, SP_66625, Y_66626}; call(first3_66617, undefined, t143472, uint32_t(9)); });
if (((!truthy(get(({ Value t143473 = get(K_66618, NM(399), SITE(97596)); element(t143473, get(K_66618, NM(400), SITE(97597))); }), NM(1543), SITE(97598))) && !truthy(get(({ Value t143474 = get(K_66618, NM(399), SITE(97599)); element(t143474, get(K_66618, NM(402), SITE(97600))); }), NM(1543), SITE(97601)))) || !truthy(element(G.rows2_2040, z_66620)))) {
return undefined;
}
for (Walk t143475(element(G.rows2_2040, z_66620)); t143475.next();) { Value zz_66627 = t143475.now();
(void)f173(K_66618, made(SHAPE(453), {zz_66627, Value(16.5), Value(62.0), Value(0.0), Value((less(zz_66627, Value(200.0), 1) ? 0.62 : 0.9)), add(Value(200.0), zz_66627), Value(10.0), Value(true), Value(function(w10594, "has", 1, {}, 2)), Value(function(w10595, "draw", 3, {}, 2))}));
}
return undefined;
}
// wet3 64248
Value w10682(const Call& c) { (void)c;     Value K_67046 = c[0]; Value i_67047 = c[1]; 
Value R4_67048 = ({ const Value t144445 = get(({ Value t144443 = get(K_67046, NM(399), SITE(98176)); element(t144443, get(K_67046, NM(400), SITE(98177))); }), NM(447), SITE(98178)); truthy(t144445) ? t144445 : get(({ Value t144444 = get(K_67046, NM(399), SITE(98179)); element(t144444, get(K_67046, NM(402), SITE(98180))); }), NM(447), SITE(98181)); });
return ({ const Value t144450 = ({ const Value t144446 = R4_67048; !truthy(t144446) ? t144446 : Value(less(get(i_67047, NM(138), SITE(98182)), Value(70.0), 1)); }); !truthy(t144450) ? t144450 : Value(({ Value t144449 = ({ const Value t144447 = get(K_67046, NM(79), SITE(98183)); ({ const Value t144448[] = {get(i_67047, NM(78), SITE(98184)), get(i_67047, NM(138), SITE(98185))}; invoke(t144447, NM(54), SITE(98186), t144448, uint32_t(2)); }); }); less(t144449, add(get(R4_67048, NM(448), SITE(98187)), Value(0.3)), 0); })); });
}
// snowy3 64537
Value w10716(const Call& c) { (void)c;     Value K_67105 = c[0]; 
return Value(less(get(K_67105, NM(357), SITE(98260)), Value(0.4), 1));
}
// function 64751
Value w10739(const Call& c) { (void)c;   const Value K_67236 = c.fn->held_()[0]; const Value q2_67237 = c.fn->held_()[1];  Value X_67242 = c[0]; 
return ({ const Value t144806 = get(K_67236, NM(79), SITE(98421)); ({ const Value t144807[] = {X_67242, get(q2_67237, NM(138), SITE(98422))}; invoke(t144806, NM(54), SITE(98423), t144807, uint32_t(2)); }); });
}
// function 64834
Value w10749(const Call& c) { (void)c;   const Value P15_67292 = c.fn->held_()[0];  const Value t144908 = listOf(c[0]); Value t_67293 = element(t144908, 0.0); Value a2_67294 = element(t144908, 1.0); 
(void)({ const Value t144909 = P15_67292; ({ const Value t144910[] = {Value((num(a2_67294) - 0.08)), Value(0.0), Value(0.16), Value(1.9), listed({Value(206.0), Value(120.0), Value(60.0)})}; invoke(t144909, NM(112), SITE(98483), t144910, uint32_t(5)); }); });
(void)({ const Value t144911 = P15_67292; ({ const Value t144912[] = {Value((num(a2_67294) - 0.75)), Value(1.35), Value(1.5), Value(0.6), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t144911, NM(112), SITE(98484), t144912, uint32_t(5)); }); });
(void)({ const Value t144913 = P15_67292; ({ const Value t144914[] = {t_67293, a2_67294, Value(1.48), Value(0.5), listed({Value(60.0), Value(80.0), Value(110.0)})}; invoke(t144913, NM(39), SITE(98485), t144914, uint32_t(5)); }); });
return undefined;
}
// snowy4 65018
Value w10771(const Call& c) { Globals& G = *now_; (void)c;     Value e_67402 = c[0]; 
return ({ const Value t145172 = ({ const Value t145170[] = {e_67402}; call(G.cold_2120, undefined, t145170, uint32_t(1)); }); !truthy(t145172) ? t145172 : ({ const Value t145171[] = {e_67402}; call(G.day3_2121, undefined, t145171, uint32_t(1)); }); });
}
// slide2 65408
Value w10796(const Call& c) { (void)c;     Value d_67486 = c[0]; Value dx_67487 = c[1]; 
return ({ const Value t145379 = d_67486; ({ const Value t145380[] = {regex(TX(7555), "g"), Value(function(w10797, "", 3, {dx_67487}, 2))}; invoke(t145379, NM(1570), SITE(98774), t145380, uint32_t(2)); }); });
}
// pinyon 65642
Value w10834(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67671 = c[0]; 
double lean5_67672 = ((num(({ const Value t145661[] = {s2_67671, Value(1.0)}; call(G.hash_259, undefined, t145661, uint32_t(2)); })) - 0.5) * 0.12); Value m3_67673 = listed({({ const Value t145662[] = {Value(0.0), Value(0.0), Value(lean5_67672), Value(0.5), Value(0.04), Value(0.022)}; call(G.stick_2152, undefined, t145662, uint32_t(6)); })}); double n3_67674 = 11.0;
{ double i_67676 = 0.0;
for (; (i_67676 < n3_67674); (i_67676 = (i_67676 + 1.0))) {
{
Value a2_67677 = add(Value((i_67676 * 2.4)), s2_67671); double q2_67678 = std::sqrt(((i_67676 + 0.4) / n3_67674)); double x_67679 = (lean5_67672 + ((std::cos(num(a2_67677)) * 0.34) * q2_67678)); double y_67680 = (0.56 + ((std::sin(num(a2_67677)) * 0.33) * q2_67678));
(void)({ const Value t145664 = m3_67673; ({ const Value t145665[] = {({ const Value t145666[] = {Value(({ double t145667 = (num(s2_67671) * 5.0); (t145667 + i_67676); })), Value(x_67679), Value(y_67680), Value((0.15 + (0.07 * num(({ const Value t145668[] = {s2_67671, Value(i_67676), Value(3.0)}; call(G.hash_259, undefined, t145668, uint32_t(3)); }))))), Value(13.0)}; call(G.head3_2159, undefined, t145666, uint32_t(5)); })}; invoke(t145664, NM(2), SITE(98908), t145665, uint32_t(1)); }); });
}
} }
(void)({ const Value t145669 = m3_67673; ({ const Value t145670[] = {({ const Value t145671[] = {s2_67671, Value(lean5_67672), Value(0.86), Value(0.13), Value(11.0)}; call(G.head3_2159, undefined, t145671, uint32_t(5)); })}; invoke(t145669, NM(2), SITE(98909), t145670, uint32_t(1)); }); });
Value g_67675 = ({ const Value t145672[] = {m3_67673}; call(G.many_2150, undefined, t145672, uint32_t(1)); });
(void)({ const Value t145674 = listed({({ const Value t145673[] = {Value(0.0), Value(0.0), Value((lean5_67672 * 0.6)), Value(0.27), Value(0.04), Value(0.03)}; call(G.stick_2152, undefined, t145673, uint32_t(6)); })}); set(g_67675, NM(665), t145674, SITE(98910)); t145674; });
return g_67675;
}
// plot 67023
Value w10949(const Call& c) { Globals& G = *now_; (void)c;     Value sd_68354 = c[0]; Value i_68355 = c[1]; 
double b_68356 = std::floor((num(i_68355) / 16.0)); Value l_68357 = f2580(sd_68354, b_68356); Value k_68358 = element(l_68357, (num(i_68355) - (b_68356 * 16.0))); double N8_68359 = (equal(k_68358, Value(0.0)) ? 9.0 : 4.0); Value all6_68360 = lengthOf(({ const Value t147896 = l_68357; ({ const Value t147897[] = {Value(function(w10950, "", 1, {k_68358}, 2))}; invoke(t147896, NM(53), SITE(100361), t147897, uint32_t(1)); }); }), SITE(100362)); Value o_68361 = lengthOf(({ const Value t147900 = ({ const Value t147898 = l_68357; ({ const Value t147899[] = {Value(0.0), Value((num(i_68355) - (b_68356 * 16.0)))}; invoke(t147898, NM(231), SITE(100363), t147899, uint32_t(2)); }); }); ({ const Value t147901[] = {Value(function(w10951, "", 1, {k_68358}, 2))}; invoke(t147900, NM(53), SITE(100364), t147901, uint32_t(1)); }); }), SITE(100365)); double at15_68362 = ((N8_68359 == 9.0) ? Jmod((Jmod(num(add(o_68361, Value((b_68356 * 5.0)))), 9.0) + 9.0), 9.0) : (equal(all6_68360, Value(1.0)) ? (1.0 + double(i32(b_68356) & i32(1.0))) : (equal(o_68361, Value((num(all6_68360) - 1.0))) ? 3.0 : Jmod(num(o_68361), 3.0))));
return made(SHAPE(1687), {element(element(G.KIND11_2191, k_68358), 0.0), element(element(G.KIND11_2191, k_68358), 1.0), Value((less(k_68358, Value(2.0), 0) ? 6.0 : ((equal(k_68358, Value(3.0)) || equal(k_68358, Value(4.0))) ? 7.0 : (-1.0)))), Value(((at15_68362 + 0.5) / N8_68359))});
}
// badlands 67289
Value w10978(const Call& c) { Globals& G = *now_; (void)c;     Value X_68475 = c[0]; Value z_68476 = c[1]; Value base10_68477 = c[2]; Value k_68478 = c[3]; Value sd_68479 = c[4]; 
double off3_68480 = Jmax(0.0, (num(z_68476) - 36.0)); double R4_68481 = (0.5 + (0.5 * num(({ const Value t148151[] = {sd_68479, add(Value(1430.0), k_68478), Value((num(X_68475) / ((num(z_68476) * 0.9) + 300.0)))}; call(G.noise_260, undefined, t148151, uint32_t(3)); }))));
if (less(z_68476, Value(60.0), 0)) {
return base10_68477;
}
if (less(z_68476, Value(5000.0), 1)) {
return ({ const Value t148153 = ({ const Value t148152[] = {Value(300.0), Value(900.0), Value(9000.0)}; call(G.range2_2203, undefined, t148152, uint32_t(3)); }); ({ const Value t148154[] = {X_68475, z_68476, base10_68477, k_68478, sd_68479}; call(t148153, undefined, t148154, uint32_t(5)); }); });
}
Value on13_68482 = ({ const Value t148155[] = {({ const Value t148156[] = {sd_68479, Value((1435.0 + (less(z_68476, Value(1200.0), 1) ? 1.0 : 0.0))), Value((num(X_68475) / (900.0 + (num(z_68476) * 0.4))))}; call(G.noise_260, undefined, t148156, uint32_t(3)); }), Value((-0.34)), Value(0.1)}; call(G.ease_258, undefined, t148155, uint32_t(3)); }); double w_68483 = (less(z_68476, Value(120.0), 0) ? 26.0 : ((num(z_68476) * 0.16) + 22.0)); double h4_68484 = (less(z_68476, Value(120.0), 0) ? 3.0 : (less(z_68476, Value(200.0), 0) ? 8.0 : (less(z_68476, Value(300.0), 0) ? 19.0 : (less(z_68476, Value(600.0), 0) ? 36.0 : (less(z_68476, Value(1200.0), 0) ? 62.0 : (less(z_68476, Value(2400.0), 0) ? 96.0 : 140.0))))));
return ({ Value t148159 = add(base10_68477, Value((off3_68480 * 0.004))); add(t148159, Value((({ double t148158 = ((h4_68484 * 0.1) + (h4_68484 * num(({ const Value t148157[] = {sd_68479, Value((1770.0 + (num(k_68478) * 3.0))), X_68475, Value(w_68483)}; call(G.cone3_2202, undefined, t148157, uint32_t(4)); })))); (t148158 * (0.12 + (0.88 * num(on13_68482)))); }) * (0.6 + (0.5 * R4_68481))))); });
}
// has5 67311
Value w10981(const Call& c) { (void)c;     Value K_68505 = c[0]; Value k_68506 = c[1]; 
return ({ const Value t148172 = element(({ Value t148170 = get(K_68505, NM(399), SITE(100495)); element(t148170, get(K_68505, NM(400), SITE(100496))); }), k_68506); truthy(t148172) ? t148172 : element(({ Value t148171 = get(K_68505, NM(399), SITE(100497)); element(t148171, get(K_68505, NM(402), SITE(100498))); }), k_68506); });
}
// over8 67631
Value w11003(const Call& c) { (void)c;     Value first3_68576 = c[0]; Value water5_68577 = c[1]; 
return Value(function(w11004, "", 9, {first3_68576, water5_68577}, 2));
}
// species 68189
Value w11049(const Call& c) { (void)c;     Value r_68737 = c[0]; 
return (less(r_68737, Value(0.7), 0) ? listed({TX(1901), Value(0.3), Value(0.8)}) : listed({TX(1920), Value(0.3), Value(0.7)}));
}
// hidden 69131
Value w11098(const Call& c) { (void)c;     Value K_68876 = c[0]; Value X_68877 = c[1]; Value z_68878 = c[2]; Value H6_68879 = c[3]; 
Value eye4_68880 = (truthy(({ Value t148697 = ({ const Value t148693 = K_68876; ({ const Value t148694[] = {Value(0.0), Value(100.0)}; invoke(t148693, NM(323), SITE(100794), t148694, uint32_t(2)); }); }); (num(t148697) - num(({ const Value t148695 = K_68876; ({ const Value t148696[] = {Value(1.0), Value(100.0)}; invoke(t148695, NM(323), SITE(100795), t148696, uint32_t(2)); }); }))); })) ? ({ Value t148692 = ({ const Value t148679 = get(K_68876, NM(149), SITE(100785)); ({ const Value t148680[] = {X_68877}; invoke(t148679, NM(42), SITE(100786), t148680, uint32_t(1)); }); }); add(t148692, Value(({ double t148691 = ({ Value t148685 = get(K_68876, NM(656), SITE(100787)); (num(t148685) - num(({ const Value t148681 = K_68876; ({ const Value t148682[] = {({ const Value t148683 = get(K_68876, NM(149), SITE(100788)); ({ const Value t148684[] = {get(K_68876, NM(78), SITE(100789))}; invoke(t148683, NM(42), SITE(100790), t148684, uint32_t(1)); }); }), Value(100.0)}; invoke(t148681, NM(323), SITE(100791), t148682, uint32_t(2)); }); }))); }); (t148691 / ({ Value t148690 = ({ const Value t148686 = K_68876; ({ const Value t148687[] = {Value(1.0), Value(100.0)}; invoke(t148686, NM(323), SITE(100792), t148687, uint32_t(2)); }); }); (num(t148690) - num(({ const Value t148688 = K_68876; ({ const Value t148689[] = {Value(0.0), Value(100.0)}; invoke(t148688, NM(323), SITE(100793), t148689, uint32_t(2)); }); }))); })); }))); }) : Value(0.0));
double up6_68881 = 0.0;
{ double e_68882 = 56.0;
for (; ({ double t148699 = e_68882; (t148699 < (num(z_68878) - 20.0)); }); (void)(e_68882 = (e_68882 * 1.12))) {
{
double r_68883 = ({ Value t148701 = ({ double t148700 = e_68882; add(Value(t148700), get(K_68876, NM(313), SITE(100796))); }); (num(t148701) / num(add(z_68878, get(K_68876, NM(313), SITE(100797))))); });
(void)(up6_68881 = ({ double t148704 = up6_68881; Jmax(t148704, (num(add(Value(((num(({ const Value t148702 = get(K_68876, NM(79), SITE(100798)); ({ const Value t148703[] = {X_68877, Value(e_68882)}; invoke(t148702, NM(54), SITE(100799), t148703, uint32_t(2)); }); })) - num(eye4_68880)) / r_68883)), eye4_68880)) - num(H6_68879))); }));
}
} }
return Value(up6_68881);
}
// shore3 70622
Value w11243(const Call& c) { (void)c;     Value K_69810 = c[0]; Value X_69811 = c[1]; Value T5_69812 = c[2]; Value P15_69813 = c[3]; 
Value R4_69814 = ({ const Value t151349 = get(({ Value t151347 = get(K_69810, NM(399), SITE(102362)); element(t151347, get(K_69810, NM(400), SITE(102363))); }), NM(447), SITE(102364)); truthy(t151349) ? t151349 : get(({ Value t151348 = get(K_69810, NM(399), SITE(102365)); element(t151348, get(K_69810, NM(402), SITE(102366))); }), NM(447), SITE(102367)); });
double low9_69815 = 1000000000.0;
if (truthy(R4_69814)) {
{ double z_69816 = 40.0;
for (; (z_69816 < 260.0); (void)(z_69816 = (z_69816 + 6.0))) {
{
Value h4_69817 = ({ const Value t151351 = get(K_69810, NM(79), SITE(102368)); ({ const Value t151352[] = {X_69811, Value(z_69816)}; invoke(t151351, NM(54), SITE(102369), t151352, uint32_t(2)); }); });
if (less(h4_69817, get(R4_69814, NM(448), SITE(102370)), 1)) {
(void)(low9_69815 = ({ double t151355 = low9_69815; Jmin(t151355, num(({ const Value t151353 = K_69810; ({ const Value t151354[] = {h4_69817, Value(z_69816)}; invoke(t151353, NM(323), SITE(102371), t151354, uint32_t(2)); }); }))); }));
} else {
if (({ Value t151358 = ({ const Value t151356 = K_69810; ({ const Value t151357[] = {get(R4_69814, NM(448), SITE(102372)), Value(z_69816)}; invoke(t151356, NM(323), SITE(102373), t151357, uint32_t(2)); }); }); less(t151358, Value((low9_69815 - 5.0)), 0); })) {
return listed({Value(({ double t151362 = ({ Value t151361 = ({ const Value t151359 = K_69810; ({ const Value t151360[] = {X_69811, Value(z_69816)}; invoke(t151359, NM(322), SITE(102374), t151360, uint32_t(2)); }); }); (num(t151361) - num(get(T5_69812, NM(7), SITE(102375)))); }); (t151362 / num(get(T5_69812, NM(264), SITE(102376)))); })), Value(({ double t151366 = ({ Value t151365 = get(T5_69812, NM(8), SITE(102377)); (num(t151365) - num(({ const Value t151363 = K_69810; ({ const Value t151364[] = {get(R4_69814, NM(448), SITE(102378)), Value(z_69816)}; invoke(t151363, NM(323), SITE(102379), t151364, uint32_t(2)); }); }))); }); (t151366 / num(get(T5_69812, NM(264), SITE(102380)))); }))});
}
}
}
} }
}
return null;
}
// doer 70643
Value w11250(const Call& c) { Globals& G = *now_; (void)c;     Value K_69834 = c[0]; Value q2_69835 = c[1]; Value d_69836 = c[2]; Value o_69837 = c[3]; Value t151397 = c[4]; if (t151397.undef()) t151397 = Value(0.0); Value i_69838 = t151397; 
if ((less(get(get(K_69834, NM(191), SITE(102418)), NM(377), SITE(102419)), Value((-14.0)), 0) && !truthy(get(o_69837, NM(351), SITE(102420))))) {
return undefined;
}
Value z_69839 = get(q2_69835, NM(138), SITE(102421)); Value X_69840 = add(get(q2_69835, NM(78), SITE(102422)), d_69836); Value x_69841 = ({ const Value t151398 = K_69834; ({ const Value t151399[] = {X_69840, z_69839}; invoke(t151398, NM(322), SITE(102423), t151399, uint32_t(2)); }); }); Value y_69842 = (less(z_69839, Value(52.0), 0) ? ({ const Value t151400 = K_69834; ({ const Value t151401[] = {({ const Value t151402 = get(K_69834, NM(149), SITE(102424)); ({ const Value t151403[] = {X_69840}; invoke(t151402, NM(42), SITE(102425), t151403, uint32_t(1)); }); }), z_69839}; invoke(t151400, NM(323), SITE(102426), t151401, uint32_t(2)); }); }) : add(({ const Value t151404 = K_69834; ({ const Value t151405[] = {({ const Value t151406 = get(K_69834, NM(79), SITE(102427)); ({ const Value t151407[] = {X_69840, z_69839}; invoke(t151406, NM(54), SITE(102428), t151407, uint32_t(2)); }); }), z_69839}; invoke(t151404, NM(323), SITE(102429), t151405, uint32_t(2)); }); }), Value(1.0)));
(void)({ const Value t151408[] = {K_69834, z_69839, x_69841, y_69842, add(Value((num(get(q2_69835, NM(140), SITE(102430))) * 3.0)), i_69838), o_69837}; call(G.manAt_2323, undefined, t151408, uint32_t(6)); });
return undefined;
}
// balewagon 71641
Value w11367(const Call& c) { Globals& G = *now_; (void)c;     Value K_70480 = c[0]; Value q2_70481 = c[1]; Value T5_70482 = c[2]; 
Value g_70483 = ({ const Value t152904[] = {K_70480, Value(120.0), Value(2.4), Value((num(({ const Value t152905 = T5_70482; ({ const Value t152906[] = {Value(1.0)}; invoke(t152905, NM(157), SITE(103368), t152906, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_466, undefined, t152904, uint32_t(4)); }); Value d_70484 = ({ const Value t152907 = get(g_70483, NM(144), SITE(103369)); truthy(t152907) ? t152907 : Value(1.0); }); Value X_70485 = ({ Value t152908 = get(q2_70481, NM(78), SITE(103370)); add(t152908, get(g_70483, NM(7), SITE(103371))); }); const Value t152911 = listOf(({ const Value t152909 = T5_70482; ({ const Value t152910[] = {Value((num(X_70485) - (6.6 * num(d_70484))))}; invoke(t152909, NM(54), SITE(103372), t152910, uint32_t(1)); }); })); Value x_70486 = element(t152911, 0.0); Value y_70487 = element(t152911, 1.0); Value P15_70488 = ({ Value t152913 = ({ Obj* t152912 = object(3); copyInto(t152912, T5_70482); t152912->put(NM(7), x_70486); t152912->put(NM(8), y_70487); Value{t152912}; }); f139(K_70480, t152913, made(SHAPE(210), {d_70484})); });
(void)({ const Value t152914 = K_70480; ({ const Value t152915[] = {made(SHAPE(421), {TX(1889), X_70485, d_70484, Value(2.4), Value(5.0), TX(1893), get(g_70483, NM(7), SITE(103373))}), get(q2_70481, NM(138), SITE(103374)), Value(function(w11368, "", 1, {K_70480, q2_70481}, 2))}; invoke(t152914, NM(1510), SITE(103375), t152915, uint32_t(3)); }); });
(void)({ const Value t152916 = P15_70488; ({ const Value t152917[] = {Value((-3.4)), Value(0.8), Value(6.8), Value(0.2), listed({Value(120.0), Value(96.0), Value(72.0)})}; invoke(t152916, NM(112), SITE(103376), t152917, uint32_t(5)); }); });
(void)({ const Value t152918 = P15_70488; ({ const Value t152919[] = {listed({listed({listed({Value(3.4), Value(0.7)}), listed({Value(4.6), Value(0.7)})})}), get(P15_70488, NM(268), SITE(103377)), Value(1.4)}; invoke(t152918, NM(275), SITE(103378), t152919, uint32_t(3)); }); });
for (Walk t152920(listed({Value((-2.2)), Value(1.8)})); t152920.next();) { Value a2_70490 = t152920.now();
(void)({ const Value t152921 = P15_70488; ({ const Value t152922[] = {a2_70490, Value(0.5), Value(0.5), listed({Value(50.0), Value(48.0), Value(46.0)})}; invoke(t152921, NM(261), SITE(103379), t152922, uint32_t(4)); }); });
}
{ double r_70491 = 0.0;
for (; (r_70491 < 3.0); (r_70491 = (r_70491 + 1.0))) {
{ double e_70492 = 0.0;
for (; (e_70492 < 5.0); (e_70492 = (e_70492 + 1.0))) {
(void)({ const Value t152925 = P15_70488; ({ const Value t152926[] = {Value(((-3.2) + (e_70492 * 1.28))), Value((1.0 + (r_70491 * 0.7))), Value(1.24), Value(0.68), (truthy(double(i32(({ double t152927 = r_70491; (t152927 + e_70492); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(184.0), Value(166.0), Value(94.0)}))}; invoke(t152925, NM(112), SITE(103380), t152926, uint32_t(5)); }); });
} }
} }
return undefined;
}
// wash3 71871
Value w11398(const Call& c) { (void)c;     Value K_70641 = c[0]; Value P15_70642 = c[1]; Value l_70643 = c[2]; Value col_70644 = c[3]; Value t153318 = c[4]; if (t153318.undef()) t153318 = Value(0.5); Value al_70645 = t153318; 
double v_70646 = (num(get(get(K_70641, NM(191), SITE(103649)), NM(223), SITE(103650))) * num(al_70645));
if ((v_70646 < 0.02)) {
return undefined;
}
Value c2_70647 = get(K_70641, NM(159), SITE(103651));
double a0_70648 = 1000000000.0; double a1_70649 = (-1000000000.0);
for (Walk t153319(l_70643); t153319.next();) { const Value t153320 = listOf(t153319.now()); Value b_70651 = element(t153320, 1.0);
{
(void)(a0_70648 = Jmin(a0_70648, Jmax(0.0, num(b_70651))));
(void)(a1_70649 = Jmax(a1_70649, num(b_70651)));
}
}
Value g_70650 = ({ const Value t153321 = c2_70647; ({ const Value t153322[] = {Value(0.0), ({ const Value t153323 = P15_70642; ({ const Value t153324[] = {Value(a0_70648)}; invoke(t153323, NM(270), SITE(103652), t153324, uint32_t(1)); }); }), Value(0.0), ({ const Value t153325 = P15_70642; ({ const Value t153326[] = {Value(a1_70649)}; invoke(t153325, NM(270), SITE(103653), t153326, uint32_t(1)); }); })}; invoke(t153321, NM(294), SITE(103654), t153322, uint32_t(4)); }); });
(void)({ const Value t153327 = g_70650; ({ const Value t153328[] = {Value(0.0), ({ const Value t153329 = K_70641; ({ const Value t153330[] = {col_70644, Value(v_70646)}; invoke(t153329, NM(262), SITE(103655), t153330, uint32_t(2)); }); })}; invoke(t153327, NM(45), SITE(103656), t153328, uint32_t(2)); }); });
(void)({ const Value t153331 = g_70650; ({ const Value t153332[] = {Value(0.5), ({ const Value t153333 = K_70641; ({ const Value t153334[] = {col_70644, Value((v_70646 * 0.55))}; invoke(t153333, NM(262), SITE(103657), t153334, uint32_t(2)); }); })}; invoke(t153331, NM(45), SITE(103658), t153332, uint32_t(2)); }); });
(void)({ const Value t153335 = g_70650; ({ const Value t153336[] = {Value(1.0), ({ const Value t153337 = K_70641; ({ const Value t153338[] = {col_70644, Value((v_70646 * 0.22))}; invoke(t153337, NM(262), SITE(103659), t153338, uint32_t(2)); }); })}; invoke(t153335, NM(45), SITE(103660), t153336, uint32_t(2)); }); });
(void)({ const Value t153339 = P15_70642; ({ const Value t153340[] = {l_70643}; invoke(t153339, NM(273), SITE(103661), t153340, uint32_t(1)); }); });
(void)({ const Value t153341 = g_70650; set(c2_70647, NM(27), t153341, SITE(103662)); t153341; });
(void)({ const Value t153342 = c2_70647; invoke(t153342, NM(181), SITE(103663), nullptr, uint32_t(0)); });
return undefined;
}
// h4 72433
Value f11444(double q2_71012, Value i_70993, Box* e_71004, Value z_70999) { Globals& G = *now_; 
return ({ const Value t154398[] = {get(i_70993, NM(136), SITE(104274)), e_71004->v, add(Value(q2_71012), z_70999)}; call(G.hash_259, undefined, t154398, uint32_t(3)); });
}
// function 72631
Value w11452(const Call& c) { (void)c;   const Value first3_71049 = c.fn->held_()[0];  Value K_71050 = c[0]; Value n3_71051 = c[1]; Value z_71052 = c[2]; Value i0_71053 = c[3]; Value N8_71054 = c[4]; Value x02_71055 = c[5]; Value dx_71056 = c[6]; Value SP_71057 = c[7]; Value Y_71058 = c[8]; 
bool wet7_71059 = (equal(get(({ Value t154497 = get(K_71050, NM(399), SITE(104356)); element(t154497, get(K_71050, NM(400), SITE(104357))); }), NM(1569), SITE(104358)), TX(1991)) || equal(get(({ Value t154498 = get(K_71050, NM(399), SITE(104359)); element(t154498, get(K_71050, NM(402), SITE(104360))); }), NM(1569), SITE(104361)), TX(1991)));
if (wet7_71059) {
(void)f2683(K_71050, n3_71051, z_71052, i0_71053, N8_71054, x02_71055, dx_71056, SP_71057, Y_71058);
}
(void)({ const Value t154499[] = {K_71050, n3_71051, z_71052, i0_71053, N8_71054, x02_71055, dx_71056, SP_71057, Y_71058}; call(first3_71049, undefined, t154499, uint32_t(9)); });
if (!wet7_71059) {
(void)f2683(K_71050, n3_71051, z_71052, i0_71053, N8_71054, x02_71055, dx_71056, SP_71057, Y_71058);
}
(void)f2692(K_71050, z_71052, i0_71053, N8_71054, x02_71055, dx_71056);
if (equal(z_71052, Value(900.0))) {
(void)f2713(K_71050);
}
(void)f2715(K_71050, z_71052);
if (equal(z_71052, Value(95.0))) {
(void)f2724(K_71050);
}
return undefined;
}
// species 72965
Value w11468(const Call& c) { (void)c;     Value r_71098 = c[0]; 
return (less(r_71098, Value(0.3), 0) ? listed({TX(6865), Value(4.0), Value(11.0)}) : (less(r_71098, Value(0.46), 0) ? listed({TX(8054), Value(2.4), Value(4.6)}) : (less(r_71098, Value(0.66), 0) ? listed({TX(7872), Value(3.0), Value(6.5)}) : (less(r_71098, Value(0.82), 0) ? listed({TX(7693), Value(0.7), Value(1.6)}) : listed({TX(7691), Value(1.0), Value(2.2)})))));
}
// function 73164
Value w11473(const Call& c) { (void)c;      
return Value(0.0);
}
// each 73742
Value w11571(const Call& c) { (void)c;     Value j_71519 = c[0]; 
return made(SHAPE(167), {Value((equal(j_71519, Value(1.0)) ? 0.7 : 1.0))});
}
// kudus 73814
Value w11589(const Call& c) { Globals& G = *now_; (void)c;     Value K_71589 = c[0]; Value q2_71590 = c[1]; Value T5_71591 = c[2]; 
(void)({ Value t155196 = ({ const Value t155195[] = {T5_71591, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_2416, undefined, t155195, uint32_t(4)); }); f2751(K_71589, q2_71590, T5_71591, TX(8097), t155196, 14.0, made(SHAPE(1786), {Value(function(w11590, "each", 1, {}, 2)), Value(0.0)})); });
return undefined;
}
// oryxes 73841
Value w11599(const Call& c) { Globals& G = *now_; (void)c;     Value K_71616 = c[0]; Value q2_71617 = c[1]; Value T5_71618 = c[2]; 
if (less(({ const Value t155241 = T5_71618; ({ const Value t155242[] = {Value(2.0)}; invoke(t155241, NM(157), SITE(104670), t155242, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)f2753(K_71616, q2_71617, T5_71618, TX(8103), Value(3.0), 4.6, 1.2, 110.0, undefined);
} else {
(void)({ Value t155244 = ({ const Value t155243[] = {T5_71618, Value(1.0), Value(2.0), Value(7.0)}; call(G.some_2416, undefined, t155243, uint32_t(4)); }); f2751(K_71616, q2_71617, T5_71618, TX(8103), t155244, 22.0, made(SHAPE(1791), {Value(0.1)})); });
}
return undefined;
}
// function 75539
Value w11758(const Call& c) { (void)c;   const Value K_72523 = c.fn->held_()[0]; const Value i_72524 = c.fn->held_()[1]; const Value T5_72525 = c.fn->held_()[2]; const Value w_72526 = c.fn->held_()[3]; const double n3_72529 = num(c.fn->held_()[4]);  Value __72535 = c[0]; Value e_72536 = c[1]; 
return Value(({ Value t158185 = ({ const Value t158181 = K_72523; ({ const Value t158182[] = {({ const Value t158183 = get(K_72523, NM(79), SITE(106619)); ({ const Value t158184[] = {Value(f11757(e_72536, i_72524, w_72526, n3_72529)), get(i_72524, NM(138), SITE(106620))}; invoke(t158183, NM(54), SITE(106621), t158184, uint32_t(2)); }); }), get(i_72524, NM(138), SITE(106622))}; invoke(t158181, NM(323), SITE(106623), t158182, uint32_t(2)); }); }); (num(t158185) - num(get(T5_72525, NM(8), SITE(106624)))); }));
}
// plastic 75803
Value w11802(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72653 = c[0]; 
const Value t158462 = S37_72653; needObject(t158462); Value P15_72654 = get(t158462, NM(677), SITE(106785)); Value mat5_72655 = get(t158462, NM(269), SITE(106786)); Value r_72656 = get(t158462, NM(157), SITE(106787));
(void)({ const Value t158463 = S37_72653; ({ const Value t158464[] = {Value(function(w11803, "", 0, {r_72656, S37_72653, P15_72654, mat5_72655}, 2))}; invoke(t158463, NM(1077), SITE(106788), t158464, uint32_t(1)); }); });
(void)({ const Value t158465 = P15_72654; ({ const Value t158466[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(1.95)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(2.05)})})}), get(S37_72653, NM(665), SITE(106789)), get(S37_72653, NM(587), SITE(106790))}; invoke(t158465, NM(275), SITE(106791), t158466, uint32_t(3)); }); });
(void)({ const Value t158467[] = {S37_72653, Value(0.2)}; call(G.seller_2470, undefined, t158467, uint32_t(2)); });
(void)({ const Value t158468[] = {S37_72653, listed({Value(1.2)})}; call(G.buyers_2471, undefined, t158468, uint32_t(2)); });
return undefined;
}
// tinhouses 77610
Value w11956(const Call& c) { Globals& G = *now_; (void)c;     Value K_73426 = c[0]; Value i_73427 = c[1]; Value T5_73428 = c[2]; 
const Value t160423 = T5_73428; needObject(t160423); Value r_73429 = get(t160423, NM(157), SITE(107912)); Value sea_73430 = get(({ Value t160426 = get(K_73426, NM(399), SITE(107913)); element(t160426, get(({ const Value t160424 = get(K_73426, NM(149), SITE(107914)); ({ const Value t160425[] = {get(i_73427, NM(78), SITE(107915)), Value(12.0)}; invoke(t160424, NM(54), SITE(107916), t160425, uint32_t(2)); }); }), NM(403), SITE(107917))); }), NM(487), SITE(107918)); Value lev_73431 = (less(({ Value t160428; t160428 = ({ const Value t160432 = get(({ Value t160431 = get(K_73426, NM(399), SITE(107919)); element(t160431, get(({ const Value t160429 = get(K_73426, NM(149), SITE(107920)); ({ const Value t160430[] = {get(i_73427, NM(78), SITE(107921)), Value(12.0)}; invoke(t160429, NM(54), SITE(107922), t160430, uint32_t(2)); }); }), NM(403), SITE(107923))); }), NM(447), SITE(107924)); if (t160432.none()) goto L160427; get(t160432, NM(448), SITE(107925)); }); L160427: t160428; }), Value(1.0), 1) ? Value(3.0) : null); Value B13_73432 = (truthy(({ const Value t160434 = lev_73431; !truthy(t160434) ? t160434 : Value(less(get(i_73427, NM(138), SITE(107929)), Value(150.0), 1)); })) ? Value((num(({ const Value t160433[] = {get(K_73426, NM(149), SITE(107926)), get(i_73427, NM(78), SITE(107927))}; call(G.far2_542, undefined, t160433, uint32_t(2)); })) - 5.0)) : get(i_73427, NM(138), SITE(107928))); Value y_73433 = (!equal(B13_73432, get(i_73427, NM(138), SITE(107932))) ? ({ const Value t160435 = K_73426; ({ const Value t160436[] = {lev_73431, B13_73432}; invoke(t160435, NM(323), SITE(107930), t160436, uint32_t(2)); }); }) : get(T5_73428, NM(8), SITE(107931))); Value P15_73434 = ({ const Value t160437[] = {K_73426, (!equal(B13_73432, get(i_73427, NM(138), SITE(107936))) ? ({ const Value t160438 = K_73426; ({ const Value t160439[] = {get(i_73427, NM(78), SITE(107933)), B13_73432}; invoke(t160438, NM(322), SITE(107934), t160439, uint32_t(2)); }); }) : get(T5_73428, NM(113), SITE(107935))), y_73433, Value(({ Value t160440 = get(K_73426, NM(201), SITE(107937)); (num(t160440) / num(add(B13_73432, get(K_73426, NM(313), SITE(107938))))); })), get(T5_73428, NM(49), SITE(107939))}; call(G.pen5_2492, undefined, t160437, uint32_t(5)); }); double n3_73435 = (5.0 + double(i32((num(({ const Value t160441[] = {Value(1.0)}; call(r_73429, undefined, t160441, uint32_t(1)); })) * 3.0)) | i32(0.0))); const Value t160442 = K_73426; needObject(t160442); Value c2_73436 = get(t160442, NM(159), SITE(107940));
(void)({ const double t160443 = 0.9; set(c2_73436, NM(182), Value(t160443), SITE(107941)); t160443; });
double a2_73437 = ((-n3_73435) * 4.6);
(void)({ const Value t160444[] = {K_73426, P15_73434, Value((a2_73437 - 3.0)), Value(12.0), Value(4.0), ({ const Value t160445 = T5_73428; ({ const Value t160446[] = {listed({Value(85.0), Value(102.0), Value(64.0)})}; invoke(t160445, NM(269), SITE(107942), t160446, uint32_t(1)); }); })}; call(G.plant4_2542, undefined, t160444, uint32_t(6)); });
(void)({ const Value t160447[] = {K_73426, P15_73434, Value((a2_73437 + (n3_73435 * 5.0))), Value(14.0), Value(6.0), ({ const Value t160448 = T5_73428; ({ const Value t160449[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t160448, NM(269), SITE(107943), t160449, uint32_t(1)); }); })}; call(G.plant4_2542, undefined, t160447, uint32_t(6)); });
{ Box* j_73438 = box(Value(0.0));
for (bool t160450 = false;; t160450 = true) { if (t160450) { j_73438 = box(j_73438->v); (j_73438->v = Value((num(j_73438->v) + 1.0)));
 } if (!less(j_73438->v, Value(n3_73435), 0)) break;
{
double w_73439 = (5.4 + (2.6 * num(({ const Value t160451[] = {add(Value(10.0), j_73438->v)}; call(r_73429, undefined, t160451, uint32_t(1)); })))); double up6_73440 = (2.5 + (0.5 * num(({ const Value t160452[] = {add(Value(16.0), j_73438->v)}; call(r_73429, undefined, t160452, uint32_t(1)); }))));
if (less(({ const Value t160453[] = {add(Value(80.0), j_73438->v)}; call(r_73429, undefined, t160453, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t160454[] = {K_73426, P15_73434, Value((a2_73437 + (w_73439 * 0.5))), Value((11.0 + (4.0 * num(({ const Value t160455[] = {add(Value(84.0), j_73438->v)}; call(r_73429, undefined, t160455, uint32_t(1)); }))))), add(Value(2.0), j_73438->v), ({ const Value t160456 = T5_73428; ({ const Value t160457[] = {listed({Value(83.0), Value(100.0), Value(62.0)})}; invoke(t160456, NM(269), SITE(107944), t160457, uint32_t(1)); }); })}; call(G.plant4_2542, undefined, t160454, uint32_t(6)); });
}
(void)({ double t160460 = a2_73437; Value t160461 = ({ const Value t160458 = Value(function(w11957, "", 1, {Value(reinterpret_cast<uint64_t>(j_73438), 0)}, 2)); ({ const Value t160459[] = {r_73429}; call(t160458, undefined, t160459, uint32_t(1)); }); }); Value t160462 = get(T5_73428, NM(269), SITE(107945)); f2908(K_73426, P15_73434, t160460, w_73439, up6_73440, t160461, 30.0, t160462, made(SHAPE(579), {Value(0.6)})); });
if (truthy(({ const Value t160464 = lev_73431; !truthy(t160464) ? t160464 : Value(less(({ const Value t160463[] = {add(Value(60.0), j_73438->v)}; call(r_73429, undefined, t160463, uint32_t(1)); }), Value(0.5), 0)); }))) {
(void)({ const Value t160465[] = {K_73426, P15_73434, Value((a2_73437 + (w_73439 * 0.5))), Value(4.4), ({ const Value t160466 = T5_73428; ({ const Value t160467[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t160466, NM(269), SITE(107946), t160467, uint32_t(1)); }); })}; call(G.boat_2544, undefined, t160465, uint32_t(5)); });
}
(void)(a2_73437 = ({ double t160469 = a2_73437; (t160469 + ((w_73439 + 1.0) + (1.6 * num(({ const Value t160468[] = {add(Value(70.0), j_73438->v)}; call(r_73429, undefined, t160468, uint32_t(1)); }))))); }));
}
} }
if (truthy(lev_73431)) {
(void)({ const Value t160470[] = {K_73426, ({ const Value t160471 = P15_73434; ({ const Value t160472[] = {Value((((-n3_73435) * 4.6) + (n3_73435 * 4.0)))}; invoke(t160471, NM(113), SITE(107947), t160472, uint32_t(1)); }); }), add(y_73433, Value(1.0)), Value(((n3_73435 * 8.4) * num(get(P15_73434, NM(264), SITE(107948))))), Value((2.0 * num(get(P15_73434, NM(264), SITE(107949))))), Value(0.22)}; call(G.mirrorOf_2545, undefined, t160470, uint32_t(6)); });
}
if (less(get(get(K_73426, NM(191), SITE(107950)), NM(223), SITE(107951)), Value(0.01), 1)) {
{
Value l_73444 = Value(array());
{ double j_73445 = 0.0;
for (; (j_73445 < n3_73435); (j_73445 = (j_73445 + 1.0))) {
(void)({ const Value t160474 = l_73444; ({ const Value t160475[] = {listed({Value(((((-n3_73435) * 4.6) + 3.0) + (j_73445 * 8.0))), Value(4.2)})}; invoke(t160474, NM(2), SITE(107952), t160475, uint32_t(1)); }); });
} }
(void)({ const Value t160476[] = {K_73426, P15_73434, l_73444, G.KEROSENE_2533, Value(0.9), Value(2.6)}; call(G.lampRow_2548, undefined, t160476, uint32_t(6)); });
(void)({ const Value t160479 = ({ const Value t160477 = K_73426; ({ const Value t160478[] = {G.KEROSENE_2533, Value((0.2 * num(get(get(K_73426, NM(191), SITE(107953)), NM(223), SITE(107954)))))}; invoke(t160477, NM(262), SITE(107955), t160478, uint32_t(2)); }); }); set(c2_73436, NM(27), t160479, SITE(107956)); t160479; });
for (Walk t160480(l_73444); t160480.next();) { const Value t160481 = listOf(t160480.now()); Value x_73446 = element(t160481, 0.0);
(void)({ const Value t160482 = c2_73436; ({ const Value t160483[] = {Value((num(({ const Value t160484 = P15_73434; ({ const Value t160485[] = {x_73446}; invoke(t160484, NM(113), SITE(107957), t160485, uint32_t(1)); }); })) - 0.6)), add(y_73433, Value(2.0)), Value(1.2), Value(7.0)}; invoke(t160482, NM(46), SITE(107958), t160483, uint32_t(4)); }); });
}
}
}
(void)({ sea_73430; undefined; });
return undefined;
}
// lot 81082
Value w12181(const Call& c) { Globals& G = *now_; (void)c;     Value raw_75229 = c[0]; Value i_75230 = c[1]; 
Value own9_75232 = f12182(i_75230, raw_75229);
if (!truthy(double(i32(num(i_75230)) & i32(1.0)))) {
return ({ const Value t165506[] = {i_75230}; call(raw_75229, undefined, t165506, uint32_t(1)); });
}
Value by3_75233 = listed({f12182(Value((num(i_75230) - 1.0)), raw_75229), f12182(add(i_75230, Value(1.0)), raw_75229)});
Value k_75234 = own9_75232;
while (truthy(({ const Value t165507 = by3_75233; ({ const Value t165508[] = {k_75234}; invoke(t165507, NM(305), SITE(111139), t165508, uint32_t(1)); }); }))) {
(void)(k_75234 = Value(Jmod(num(add(k_75234, Value(1.0))), 6.0)));
}
return (equal(k_75234, own9_75232) ? ({ const Value t165509[] = {i_75230}; call(raw_75229, undefined, t165509, uint32_t(1)); }) : Value((num(({ Value t165510 = G.LOTS2_2627; element(t165510, k_75234); })) - 0.03)));
}
// rosehouses 81471
Value w12211(const Call& c) { Globals& G = *now_; (void)c;     Value K_75425 = c[0]; Value i_75426 = c[1]; Value T5_75427 = c[2]; 
Value P15_75428 = ({ const Value t166135[] = {K_75425, T5_75427}; call(G.P02_2606, undefined, t166135, uint32_t(2)); }); const Value t166136 = K_75425; needObject(t166136); Value L3_75429 = get(t166136, NM(191), SITE(111509));
{ double y_75430 = 1.0;
for (; (y_75430 >= 0.0); (y_75430 = (y_75430 - 1.0))) {
{ double e_75431 = 0.0;
for (; (e_75431 < 11.0); (e_75431 = (e_75431 + 1.0))) {
{
double a2_75432 = ({ double t166139 = ((-46.0) + (e_75431 * 8.4)); (t166139 + (y_75430 * 3.0)); }); double b_75433 = (y_75430 * 2.6);
(void)({ const Value t166140 = P15_75428; ({ const Value t166141[] = {listed({listed({Value(a2_75432), Value(b_75433)}), listed({Value(a2_75432), Value((b_75433 + 2.6))}), listed({Value((a2_75432 + 1.0)), Value((b_75433 + 4.6)), Value((a2_75432 + 4.2)), Value((b_75433 + 4.7))}), listed({Value((a2_75432 + 7.4)), Value((b_75433 + 4.6)), Value((a2_75432 + 8.4)), Value((b_75433 + 2.6))}), listed({Value((a2_75432 + 8.4)), Value(b_75433)})}), ({ const Value t166142 = K_75425; ({ const Value t166143[] = {({ const Value t166144 = K_75425; ({ const Value t166145[] = {({ const Value t166146 = K_75425; ({ const Value t166147[] = {({ const Value t166148 = L3_75429; ({ const Value t166149[] = {listed({Value(222.0), Value(224.0), Value(214.0)})}; invoke(t166148, NM(296), SITE(111510), t166149, uint32_t(1)); }); }), get(L3_75429, NM(302), SITE(111511)), Value(0.2)}; invoke(t166146, NM(263), SITE(111512), t166147, uint32_t(3)); }); }), listed({Value(255.0), Value(214.0), Value(190.0)}), Value(({ double t166153 = (0.5 * num(get(L3_75429, NM(223), SITE(111513)))); (t166153 * num(({ const Value t166150 = L3_75429; ({ const Value t166151[] = {({ const Value t166152[] = {Value(e_75431), Value(y_75430), get(i_75426, NM(136), SITE(111514))}; call(G.hash_259, undefined, t166152, uint32_t(3)); }), Value(0.4)}; invoke(t166150, NM(298), SITE(111515), t166151, uint32_t(2)); }); }))); }))}; invoke(t166144, NM(263), SITE(111516), t166145, uint32_t(3)); }); })}; invoke(t166142, NM(262), SITE(111517), t166143, uint32_t(1)); }); })}; invoke(t166140, NM(512), SITE(111518), t166141, uint32_t(2)); }); });
}
} }
} }
{ double e_75434 = 0.0;
for (; (e_75434 < 11.0); (e_75434 = (e_75434 + 1.0))) {
{
double a2_75435 = ((-46.0) + (e_75434 * 8.4));
(void)({ const Value t166155 = P15_75428; ({ const Value t166156[] = {Value((a2_75435 + 0.9)), Value(0.1), Value(6.6), Value(1.9), ({ const Value t166157 = T5_75427; ({ const Value t166158[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; invoke(t166157, NM(269), SITE(111519), t166158, uint32_t(1)); }); }), Value(false)}; invoke(t166155, NM(112), SITE(111520), t166156, uint32_t(6)); }); });
{ double k_75436 = 0.0;
for (; (k_75436 < 11.0); (k_75436 = (k_75436 + 1.0))) {
(void)({ const Value t166160 = P15_75428; ({ const Value t166161[] = {Value(((a2_75435 + 1.3) + (k_75436 * 0.58))), Value((1.5 + (0.25 * double(i32(k_75436) & i32(1.0))))), Value(0.2), ({ const Value t166162 = T5_75427; ({ const Value t166163[] = {({ Value t166164 = listed({listed({Value(206.0), Value(66.0), Value(84.0)}), listed({Value(232.0), Value(156.0), Value(156.0)}), listed({Value(222.0), Value(198.0), Value(96.0)})}); element(t166164, Jmod(e_75434, 3.0)); })}; invoke(t166162, NM(269), SITE(111521), t166163, uint32_t(1)); }); }), Value(false)}; invoke(t166160, NM(261), SITE(111522), t166161, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t166165 = K_75425; ({ const Value t166166[] = {made(SHAPE(461), {TX(8006), Value((num(get(i_75426, NM(78), SITE(111523))) - 54.0)), Value(1.0), Value(0.0), Value(6.0), TX(8132), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_75426, NM(138), SITE(111524))) - 1.0)), Value(function(w12212, "", 1, {K_75425, i_75426}, 2))}; invoke(t166165, NM(1510), SITE(111525), t166166, uint32_t(3)); }); });
return undefined;
}
// plain4 82179
Value w12295(const Call& c) { (void)c;     Value t167738 = c[0]; if (t167738.undef()) t167738 = Value(object()); const Value t167739 = t167738; needObject(t167739); Value t167740 = get(t167739, NM(478), SITE(112507)); if (t167740.undef()) t167740 = Value(260.0); Value low9_75966 = t167740; Value t167741 = get(t167739, NM(3104), SITE(112508)); if (t167741.undef()) t167741 = Value(1.4); Value bumps_75967 = t167741; Value t167742 = get(t167739, NM(689), SITE(112509)); if (t167742.undef()) t167742 = Value(0.002); Value lift6_75968 = t167742; 
return Value(function(w12296, "", 5, {bumps_75967, lift6_75968, low9_75966}, 2));
}
// hills2 82212
Value w12300(const Call& c) { Globals& G = *now_; (void)c;     Value X_76017 = c[0]; Value z_76018 = c[1]; Value base10_76019 = c[2]; Value k_76020 = c[3]; Value sd_76021 = c[4]; 
Value n3_76022 = ({ const Value t167802[] = {sd_76021, k_76020, X_76017, z_76018}; call(G.roll2_2649, undefined, t167802, uint32_t(4)); }); double off3_76023 = Jmax(0.0, (num(z_76018) - 45.0));
return Value((num(({ Value t167809 = ({ Value t167806 = add(base10_76019, Value(((num(({ const Value t167803[] = {Value(off3_76023), Value(10.0), Value(220.0)}; call(G.ease_258, undefined, t167803, uint32_t(3)); })) * 7.0) * num(n3_76022)))); add(t167806, Value(({ Value t167805 = ({ const Value t167804[] = {z_76018, Value(120.0), Value(1800.0)}; call(G.ease_258, undefined, t167804, uint32_t(3)); }); (num(t167805) * (16.0 + (74.0 * num(add(n3_76022, Value(0.2)))))); }))); }); add(t167809, Value(({ Value t167808 = ({ const Value t167807[] = {z_76018, Value(1500.0), Value(15000.0)}; call(G.ease_258, undefined, t167807, uint32_t(3)); }); (num(t167808) * (120.0 + (330.0 * num(n3_76022)))); }))); })) - 1.2));
}
// capeGreen 82229
Value w12304(const Call& c) { Globals& G = *now_; (void)c;     Value d_76055 = c[0]; 
return Value(({ Value t167836 = ({ const Value t167834[] = {d_76055, Value(110.0), Value(165.0)}; call(G.ease_258, undefined, t167834, uint32_t(3)); }); (num(t167836) * (1.0 - num(({ const Value t167835[] = {d_76055, Value(285.0), Value(330.0)}; call(G.ease_258, undefined, t167835, uint32_t(3)); })))); }));
}
// cane 83601
Value w12369(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76170 = c[0]; 
const Value t168078 = S37_76170; needObject(t168078); Value P15_76171 = get(t168078, NM(677), SITE(112644)); Value mat5_76172 = get(t168078, NM(269), SITE(112645)); Value K_76173 = get(t168078, NM(1029), SITE(112646));
(void)({ const Value t168079[] = {S37_76170, Value(0.0), Value(1.7), listed({Value(84.0), Value(146.0), Value(96.0)})}; call(G.cart_2677, undefined, t168079, uint32_t(4)); });
(void)({ const Value t168080 = P15_76171; ({ const Value t168081[] = {Value((-0.6)), Value(1.12), Value(0.7), Value(0.8), ({ const Value t168082[] = {listed({Value(178.0), Value(184.0), Value(184.0)})}; call(mat5_76172, undefined, t168082, uint32_t(1)); })}; invoke(t168080, NM(112), SITE(112647), t168081, uint32_t(5)); }); });
(void)({ const Value t168083 = P15_76171; ({ const Value t168084[] = {Value((-0.25)), Value(1.55), Value(0.36), ({ const Value t168085[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(mat5_76172, undefined, t168085, uint32_t(1)); })}; invoke(t168083, NM(261), SITE(112648), t168084, uint32_t(4)); }); });
(void)({ const Value t168086 = P15_76171; ({ const Value t168087[] = {({ const Value t168088 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t168089[] = {Value(function(w12370, "", 1, {K_76173, S37_76170}, 2))}; invoke(t168088, NM(16), SITE(112649), t168089, uint32_t(1)); }); }), get(S37_76170, NM(268), SITE(112650)), Value(1.0)}; invoke(t168086, NM(275), SITE(112651), t168087, uint32_t(3)); }); });
(void)({ const Value t168090 = S37_76170; ({ const Value t168091[] = {Value(function(w12371, "", 0, {P15_76171, S37_76170, mat5_76172}, 2))}; invoke(t168090, NM(1077), SITE(112652), t168091, uint32_t(1)); }); });
(void)({ const Value t168092[] = {S37_76170, Value(0.1), ({ const Value t168093 = S37_76170; ({ const Value t168094[] = {G.CLOTHS_2456, Value(2.0)}; invoke(t168093, NM(959), SITE(112653), t168094, uint32_t(2)); }); }), made(SHAPE(241), {Value(2.6)})}; call(G.sunshade_6726, undefined, t168092, uint32_t(4)); });
(void)({ const Value t168095[] = {S37_76170, listed({Value(0.5)})}; call(G.buyers2_2675, undefined, t168095, uint32_t(2)); });
return undefined;
}
// wave 85597
double f12533(double q2_76826, Value time_76808) { 
return (0.35 * std::sin(((q2_76826 * 0.5) + (num(time_76808) * 5.0))));
}
// slough 87349
Value w12694(const Call& c) { Globals& G = *now_; (void)c;     Value sd_77936 = c[0]; Value X_77937 = c[1]; 
Value q2_77938 = ({ const Value t172905[] = {sd_77936, Value(std::floor((num(X_77937) / G.POOL2_2824)))}; call(G.pool3_2825, undefined, t172905, uint32_t(2)); });
return Value((truthy(q2_77938) ? Jmax(0.0, (1.0 - (({ double t172906 = std::fabs((num(X_77937) - num(element(q2_77938, 0.0)))); (t172906 / num(element(q2_77938, 1.0))); }) / 0.9))) : 0.0));
}
// brickfort 88327
Value w12741(const Call& c) { Globals& G = *now_; (void)c;     Value K_78259 = c[0]; Value i_78260 = c[1]; Value T5_78261 = c[2]; 
Value P15_78262 = ({ const Value t173927[] = {K_78259, T5_78261}; call(G.P04_2801, undefined, t173927, uint32_t(2)); }); const Value t173928 = T5_78261; needObject(t173928); Value mat5_78263 = get(t173928, NM(269), SITE(116093)); Value br_78264 = ({ const Value t173929[] = {listed({Value(168.0), Value(96.0), Value(76.0)})}; call(mat5_78263, undefined, t173929, uint32_t(1)); }); Value dk_78265 = ({ const Value t173930[] = {listed({Value(92.0), Value(62.0), Value(54.0)})}; call(mat5_78263, undefined, t173930, uint32_t(1)); }); Value g_78266 = ({ const Value t173931[] = {listed({Value(135.0), Value(145.0), Value(98.0)})}; call(mat5_78263, undefined, t173931, uint32_t(1)); });
(void)({ const Value t173932 = P15_78262; ({ const Value t173933[] = {listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-46.0)), Value(7.0)}), listed({Value(46.0), Value(7.0)}), listed({Value(52.0), Value(0.0)})}), br_78264}; invoke(t173932, NM(274), SITE(116094), t173933, uint32_t(2)); }); });
(void)({ const Value t173934 = P15_78262; ({ const Value t173935[] = {listed({listed({Value((-46.0)), Value(7.0)}), listed({Value((-40.0)), Value(9.6)}), listed({Value(40.0), Value(9.6)}), listed({Value(46.0), Value(7.0)})}), g_78266}; invoke(t173934, NM(274), SITE(116095), t173935, uint32_t(2)); }); });
{ double e_78268 = 0.0;
for (; (e_78268 < 13.0); (e_78268 = (e_78268 + 1.0))) {
{
double x_78269 = ((-39.0) + (e_78268 * 6.5));
if ((e_78268 == 6.0)) {
continue;
}
(void)({ const Value t173937 = P15_78262; ({ const Value t173938[] = {listed({listed({Value((x_78269 - 1.9)), Value(0.4)}), listed({Value((x_78269 - 1.9)), Value(3.0)}), listed({Value(x_78269), Value(5.4), Value((x_78269 + 1.9)), Value(3.0)}), listed({Value((x_78269 + 1.9)), Value(0.4)})}), dk_78265}; invoke(t173937, NM(512), SITE(116096), t173938, uint32_t(2)); }); });
}
} }
(void)({ const Value t173939 = P15_78262; ({ const Value t173940[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(8.6), ({ const Value t173941[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_78263, undefined, t173941, uint32_t(1)); })}; invoke(t173939, NM(112), SITE(116097), t173940, uint32_t(5)); }); });
(void)({ const Value t173942 = P15_78262; ({ const Value t173943[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(0.0), Value(5.8), Value(2.0), Value(3.6)}), listed({Value(2.0), Value(0.0)})}), dk_78265}; invoke(t173942, NM(512), SITE(116098), t173943, uint32_t(2)); }); });
(void)({ const Value t173944 = P15_78262; ({ const Value t173945[] = {Value((-46.0)), Value(6.7), Value(92.0), Value(0.5), ({ const Value t173946[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_78263, undefined, t173946, uint32_t(1)); }), Value(false)}; invoke(t173944, NM(112), SITE(116099), t173945, uint32_t(6)); }); });
(void)({ const Value t173947 = P15_78262; ({ const Value t173948[] = {listed({listed({listed({Value(22.0), Value(10.2)}), listed({Value(25.4), Value(10.7)})})}), ({ const Value t173949[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_78263, undefined, t173949, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P15_78262, NM(264), SITE(116100))))))}; invoke(t173947, NM(275), SITE(116101), t173948, uint32_t(3)); }); });
(void)({ const Value t173950 = P15_78262; ({ const Value t173951[] = {Value(21.0), Value(9.4), Value(2.6), Value(0.7), ({ const Value t173952[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_78263, undefined, t173952, uint32_t(1)); })}; invoke(t173950, NM(112), SITE(116102), t173951, uint32_t(5)); }); });
(void)({ const Value t173953 = P15_78262; ({ const Value t173954[] = {listed({listed({listed({Value((-26.0)), Value(10.2)}), listed({Value((-22.6)), Value(10.7)})})}), ({ const Value t173955[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_78263, undefined, t173955, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P15_78262, NM(264), SITE(116103))))))}; invoke(t173953, NM(275), SITE(116104), t173954, uint32_t(3)); }); });
(void)({ const Value t173956 = P15_78262; ({ const Value t173957[] = {Value((-27.0)), Value(9.4), Value(2.6), Value(0.7), ({ const Value t173958[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_78263, undefined, t173958, uint32_t(1)); })}; invoke(t173956, NM(112), SITE(116105), t173957, uint32_t(5)); }); });
(void)({ const Value t173959 = P15_78262; ({ const Value t173960[] = {listed({listed({listed({Value(0.0), Value(8.6)}), listed({Value(0.0), Value(19.0)})})}), ({ const Value t173961[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_78263, undefined, t173961, uint32_t(1)); }), Value(1.4)}; invoke(t173959, NM(275), SITE(116106), t173960, uint32_t(3)); }); });
double s2_78267 = (0.3 * std::sin((num(get(K_78259, NM(153), SITE(116107))) * 2.0)));
{ double e_78270 = 0.0;
for (; (e_78270 < 5.0); (e_78270 = (e_78270 + 1.0))) {
(void)({ const Value t173963 = P15_78262; ({ const Value t173964[] = {listed({listed({Value(0.0), Value((18.8 - (e_78270 * 0.7)))}), listed({Value(3.0), Value(((18.8 - (e_78270 * 0.7)) + s2_78267))}), listed({Value(5.6), Value(((18.8 - (e_78270 * 0.7)) - (s2_78267 * 0.4)))}), listed({Value(5.6), Value(((18.1 - (e_78270 * 0.7)) - (s2_78267 * 0.4)))}), listed({Value(3.0), Value(((18.1 - (e_78270 * 0.7)) + s2_78267))}), listed({Value(0.0), Value((18.1 - (e_78270 * 0.7)))})}), ({ const Value t173965[] = {(truthy(double(i32(e_78270) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(226.0)}) : listed({Value(190.0), Value(62.0), Value(56.0)}))}; call(mat5_78263, undefined, t173965, uint32_t(1)); }), Value(false)}; invoke(t173963, NM(274), SITE(116108), t173964, uint32_t(3)); }); });
} }
(void)({ const Value t173966 = P15_78262; ({ const Value t173967[] = {Value(0.0), Value(17.0), Value(2.4), Value(1.8), ({ const Value t173968[] = {listed({Value(54.0), Value(76.0), Value(116.0)})}; call(mat5_78263, undefined, t173968, uint32_t(1)); }), Value(false)}; invoke(t173966, NM(112), SITE(116109), t173967, uint32_t(6)); }); });
return undefined;
}
// feedstore 88447
Value w12748(const Call& c) { Globals& G = *now_; (void)c;     Value K_78336 = c[0]; Value i_78337 = c[1]; Value T5_78338 = c[2]; 
Value P15_78339 = ({ const Value t174191[] = {K_78336, T5_78338}; call(G.P04_2801, undefined, t174191, uint32_t(2)); }); const Value t174192 = T5_78338; needObject(t174192); Value mat5_78340 = get(t174192, NM(269), SITE(116235)); Value r_78341 = get(t174192, NM(157), SITE(116236)); double k_78342 = Jmod(num(get(i_78337, NM(136), SITE(116237))), 3.0); Value wall5_78343 = ({ const Value t174193[] = {element(listed({listed({Value(176.0), Value(84.0), Value(66.0)}), listed({Value(226.0), Value(214.0), Value(178.0)}), listed({Value(112.0), Value(136.0), Value(128.0)})}), k_78342)}; call(mat5_78340, undefined, t174193, uint32_t(1)); }); Value w_78344 = ({ const Value t174194[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_78340, undefined, t174194, uint32_t(1)); });
(void)({ const Value t174195 = P15_78339; ({ const Value t174196[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(5.0), wall5_78343}; invoke(t174195, NM(112), SITE(116238), t174196, uint32_t(5)); }); });
(void)({ const Value t174197 = P15_78339; ({ const Value t174198[] = {Value((-10.0)), Value(4.8), Value(20.0), Value(3.0), wall5_78343}; invoke(t174197, NM(112), SITE(116239), t174198, uint32_t(5)); }); });
(void)({ const Value t174199 = P15_78339; ({ const Value t174200[] = {TX(8542), Value(0.0), Value(5.8), Value(1.5), w_78344}; invoke(t174199, NM(39), SITE(116240), t174200, uint32_t(5)); }); });
(void)({ const Value t174201 = P15_78339; ({ const Value t174202[] = {listed({listed({Value((-14.6)), Value(3.4)}), listed({Value((-13.0)), Value(4.2)}), listed({Value(13.0), Value(4.2)}), listed({Value(14.6), Value(3.4)})}), ({ const Value t174203[] = {G.TIN5_2799}; call(mat5_78340, undefined, t174203, uint32_t(1)); })}; invoke(t174201, NM(274), SITE(116241), t174202, uint32_t(2)); }); });
(void)({ const Value t174204 = P15_78339; ({ const Value t174205[] = {({ const Value t174206 = listed({Value((-14.0)), Value((-7.0)), Value(0.0), Value(7.0), Value(14.0)}); ({ const Value t174207[] = {Value(function(w12749, "", 1, {}, 2))}; invoke(t174206, NM(16), SITE(116242), t174207, uint32_t(1)); }); }), w_78344, Value(1.6)}; invoke(t174204, NM(275), SITE(116243), t174205, uint32_t(3)); }); });
for (Walk t174208(listed({Value((-11.0)), Value(4.4)})); t174208.next();) { Value x_78346 = t174208.now();
(void)({ const Value t174209 = P15_78339; ({ const Value t174210[] = {x_78346, Value(0.9), Value(5.0), Value(1.8), ({ const Value t174211[] = {K_78336, ({ const Value t174212[] = {add(x_78346, Value(20.0))}; call(r_78341, undefined, t174212, uint32_t(1)); })}; call(G.pane3_2491, undefined, t174211, uint32_t(2)); })}; invoke(t174209, NM(112), SITE(116244), t174210, uint32_t(5)); }); });
}
(void)({ const Value t174213 = P15_78339; ({ const Value t174214[] = {Value((-1.6)), Value(0.0), Value(3.0), Value(2.7), ({ const Value t174215[] = {listed({Value(84.0), Value(74.0), Value(66.0)})}; call(mat5_78340, undefined, t174215, uint32_t(1)); })}; invoke(t174213, NM(112), SITE(116245), t174214, uint32_t(5)); }); });
{ double e_78347 = 0.0;
for (; (e_78347 < 6.0); (e_78347 = (e_78347 + 1.0))) {
(void)({ const Value t174217 = P15_78339; ({ const Value t174218[] = {Value((14.6 + (Jmod(e_78347, 3.0) * 1.5))), Value((double(i32((e_78347 / 3.0)) | i32(0.0)) * 0.9)), Value(1.4), Value(0.85), ({ const Value t174219[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_78340, undefined, t174219, uint32_t(1)); })}; invoke(t174217, NM(112), SITE(116246), t174218, uint32_t(5)); }); });
} }
{ double e_78348 = 0.0;
for (; (e_78348 < 4.0); (e_78348 = (e_78348 + 1.0))) {
(void)({ const Value t174221 = P15_78339; ({ const Value t174222[] = {Value(((-6.0) + (e_78348 * 0.9))), Value(0.0), Value(0.8), Value((0.5 + (0.2 * double(i32(e_78348) & i32(1.0))))), ({ const Value t174223[] = {(truthy(double(i32(e_78348) & i32(1.0))) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(186.0), Value(160.0), Value(120.0)}))}; call(mat5_78340, undefined, t174223, uint32_t(1)); })}; invoke(t174221, NM(112), SITE(116247), t174222, uint32_t(5)); }); });
} }
(void)({ const Value t174224 = K_78336; ({ const Value t174225[] = {TX(1081), get(i_78337, NM(78), SITE(116248)), get(i_78337, NM(138), SITE(116249)), made(SHAPE(1882), {({ const Value t174226 = P15_78339; ({ const Value t174227[] = {Value(7.8)}; invoke(t174226, NM(270), SITE(116250), t174227, uint32_t(1)); }); }), Value(1.0), Value(0.0), TX(6963), TX(8543), Value(0.8)})}; invoke(t174224, NM(986), SITE(116251), t174225, uint32_t(4)); }); });
(void)({ const Value t174228[] = {K_78336, made(SHAPE(461), {TX(1386), Value((num(get(i_78337, NM(78), SITE(116252))) - 19.0)), Value(1.0), Value(0.0), Value(5.0), ({ Value t174229 = G.COATS4_2742; element(t174229, Jmod(num(get(i_78337, NM(136), SITE(116253))), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_78337, NM(138), SITE(116254))) - 2.0)), Value(function(w12750, "", 1, {K_78336, i_78337}, 2))}; call(G.park_2741, undefined, t174228, uint32_t(4)); });
if (truthy(({ const Value t174230[] = {K_78336}; call(G.day13_2806, undefined, t174230, uint32_t(1)); }))) {
(void)({ const Value t174231 = K_78336; ({ const Value t174232[] = {add(get(i_78337, NM(78), SITE(116255)), Value(13.6)), Value((num(get(i_78337, NM(138), SITE(116256))) - 1.6)), ({ Obj* t174233 = object(3); copyInto(t174233, ({ const Value t174234 = K_78336; ({ const Value t174235[] = {get(i_78337, NM(136), SITE(116257))}; invoke(t174234, NM(378), SITE(116258), t174235, uint32_t(1)); }); })); t174233->put(NM(143), TX(719)); t174233->put(NM(144), Value(1.0)); Value{t174233}; })}; invoke(t174231, NM(156), SITE(116259), t174232, uint32_t(3)); }); });
}
(void)({ const Value t174236[] = {K_78336, P15_78339, listed({listed({Value((-7.0)), Value(3.2)}), listed({Value(7.0), Value(3.2)})}), G.WARM18_2794, Value(1.0), Value(3.0)}; call(G.lampRow_2548, undefined, t174236, uint32_t(6)); });
return undefined;
}
// ring7 88923
Value f12800(double k_78705, double R4_78694, double H6_78695) { 
return listed({({ const Value t175413 = global(NM(174), SITE(116878)); ({ const Value t175414[] = {made(SHAPE(12), {Value(49.0)}), Value(function(w12801, "", 2, {Value(k_78705), Value(R4_78694), Value(H6_78695)}, 2))}; invoke(t175413, NM(130), SITE(116879), t175414, uint32_t(2)); }); })});
}
// function 89291
Value w12842(const Call& c) { (void)c;   const double n3_78976 = num(c.fn->held_()[0]); const Value K_78972 = c.fn->held_()[1]; const Value q2_78973 = c.fn->held_()[2]; const double dir_78975 = num(c.fn->held_()[3]); const Value u_78977 = c.fn->held_()[4]; const Value T5_78974 = c.fn->held_()[5];   
{ double e_78979 = 0.0;
for (; (e_78979 < n3_78976); (e_78979 = (e_78979 + 1.0))) {
(void)({ Value t176234 = ({ Value t176230 = get(q2_78973, NM(78), SITE(117330)); add(t176230, Value((dir_78975 * (num(u_78977) - (e_78979 * 3.6))))); }); Value t176235 = ({ Value t176231 = get(q2_78973, NM(138), SITE(117331)); add(t176231, Value((double(i32(e_78979) & i32(1.0)) * 1.2))); }); Value t176236 = ({ Value t176232 = get(q2_78973, NM(140), SITE(117332)); add(t176232, Value(e_78979)); }); f3129(K_78972, t176234, t176235, t176236, dir_78975, ({ double t176233 = (num(u_78977) * 1.3); (t176233 + e_78979); }), T5_78974, false); });
} }
return undefined;
}
// poolhotel 89665
Value w12880(const Call& c) { Globals& G = *now_; (void)c;     Value K_79142 = c[0]; Value i_79143 = c[1]; Value T5_79144 = c[2]; 
Value P15_79145 = ({ const Value t176637[] = {K_79142, get(T5_79144, NM(113), SITE(117574)), add(({ const Value t176638 = K_79142; ({ const Value t176639[] = {({ const Value t176640 = get(K_79142, NM(149), SITE(117575)); ({ const Value t176641[] = {get(i_79143, NM(78), SITE(117576))}; invoke(t176640, NM(42), SITE(117577), t176641, uint32_t(1)); }); }), get(i_79143, NM(138), SITE(117578))}; invoke(t176638, NM(323), SITE(117579), t176639, uint32_t(2)); }); }), Value(1.0)), get(T5_79144, NM(264), SITE(117580)), get(T5_79144, NM(49), SITE(117581))}; call(G.pen5_2492, undefined, t176637, uint32_t(5)); }); Value mat5_79146 = ({ const Value t176642[] = {K_79142}; call(G.near6_2489, undefined, t176642, uint32_t(1)); }); const Value t176643 = K_79142; needObject(t176643); Value L3_79147 = get(t176643, NM(191), SITE(117582)); double w_79148 = 52.0; double a2_79149 = (-26.0); Value wall5_79150 = ({ const Value t176644[] = {listed({Value(240.0), Value(236.0), Value(226.0)})}; call(mat5_79146, undefined, t176644, uint32_t(1)); });
(void)({ const double t176645 = 0.9; set(get(K_79142, NM(159), SITE(117583)), NM(182), Value(t176645), SITE(117584)); t176645; });
(void)({ const Value t176646 = P15_79145; ({ const Value t176647[] = {listed({listed({Value(a2_79149), Value(0.0)}), listed({Value(a2_79149), Value(30.0)}), listed({Value(0.0), Value(34.0), Value((a2_79149 + w_79148)), Value(30.0)}), listed({Value((a2_79149 + w_79148)), Value(0.0)})}), wall5_79150}; invoke(t176646, NM(512), SITE(117585), t176647, uint32_t(2)); }); });
{ double f3_79151 = 0.0;
for (; (f3_79151 < 8.0); (f3_79151 = (f3_79151 + 1.0))) {
{
double y_79152 = (5.0 + (f3_79151 * 3.2));
(void)({ const Value t176649 = P15_79145; ({ const Value t176650[] = {listed({listed({Value((a2_79149 + 1.0)), Value(y_79152)}), listed({Value((a2_79149 + 1.0)), Value((y_79152 + 1.7))}), listed({Value(0.0), Value(((y_79152 + 1.7) + ((0.4 * f3_79151) / 2.0))), Value(((a2_79149 + w_79148) - 1.0)), Value((y_79152 + 1.7))}), listed({Value(((a2_79149 + w_79148) - 1.0)), Value(y_79152)}), listed({Value(0.0), Value((y_79152 + ((0.4 * f3_79151) / 2.0))), Value((a2_79149 + 1.0)), Value(y_79152)})}), ({ const Value t176651 = K_79142; ({ const Value t176652[] = {({ const Value t176653 = K_79142; ({ const Value t176654[] = {({ const Value t176655 = L3_79147; ({ const Value t176656[] = {listed({Value(84.0), Value(132.0), Value(146.0)})}; invoke(t176655, NM(296), SITE(117586), t176656, uint32_t(1)); }); }), get(L3_79147, NM(302), SITE(117587)), Value(0.2)}; invoke(t176653, NM(263), SITE(117588), t176654, uint32_t(3)); }); })}; invoke(t176651, NM(262), SITE(117589), t176652, uint32_t(1)); }); }), Value(false)}; invoke(t176649, NM(512), SITE(117590), t176650, uint32_t(3)); }); });
if (less(get(L3_79147, NM(223), SITE(117591)), Value(0.01), 1)) {
{ double e_79153 = 0.0;
for (; (e_79153 < 16.0); (e_79153 = (e_79153 + 1.0))) {
{
Value on13_79154 = ({ const Value t176658 = L3_79147; ({ const Value t176659[] = {({ const Value t176660[] = {get(i_79143, NM(136), SITE(117592)), Value(f3_79151), Value(e_79153)}; call(G.hash_259, undefined, t176660, uint32_t(3)); }), ({ const Value t176661[] = {get(i_79143, NM(136), SITE(117593)), Value(e_79153), Value((f3_79151 + 9.0))}; call(G.hash_259, undefined, t176661, uint32_t(3)); })}; invoke(t176658, NM(298), SITE(117594), t176659, uint32_t(2)); }); });
if (less(on13_79154, Value(0.03), 1)) {
(void)({ const Value t176662 = P15_79145; ({ const Value t176663[] = {Value(((a2_79149 + 2.0) + (e_79153 * 3.1))), Value(((y_79152 + 0.1) + ({ double t176664 = (0.2 * f3_79151); (t176664 * (1.0 - (std::fabs((e_79153 - 7.5)) / 8.0))); }))), Value(2.0), Value(1.6), ({ const Value t176665 = K_79142; ({ const Value t176666[] = {G.WARM19_2852, Value((0.84 * num(on13_79154)))}; invoke(t176665, NM(262), SITE(117595), t176666, uint32_t(2)); }); }), Value(false)}; invoke(t176662, NM(112), SITE(117596), t176663, uint32_t(6)); }); });
}
}
} }
}
}
} }
(void)({ const Value t176667 = P15_79145; ({ const Value t176668[] = {({ const Value t176669 = global(NM(174), SITE(117597)); ({ const Value t176670[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w12881, "", 2, {Value(a2_79149)}, 2))}; invoke(t176669, NM(130), SITE(117598), t176670, uint32_t(2)); }); }), wall5_79150, Value(1.4)}; invoke(t176667, NM(275), SITE(117599), t176668, uint32_t(3)); }); });
(void)({ const Value t176671 = P15_79145; ({ const Value t176672[] = {Value((a2_79149 - 2.0)), Value(0.0), Value((w_79148 + 4.0)), Value(3.6), ({ const Value t176673[] = {listed({Value(226.0), Value(218.0), Value(202.0)})}; call(mat5_79146, undefined, t176673, uint32_t(1)); })}; invoke(t176671, NM(112), SITE(117600), t176672, uint32_t(5)); }); });
(void)({ const Value t176674 = P15_79145; ({ const Value t176675[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.2), ({ const Value t176676 = K_79142; ({ const Value t176677[] = {({ const Value t176678 = K_79142; ({ const Value t176679[] = {({ const Value t176680 = L3_79147; ({ const Value t176681[] = {listed({Value(90.0), Value(124.0), Value(132.0)})}; invoke(t176680, NM(296), SITE(117601), t176681, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(({ const Value t176682 = L3_79147; ({ const Value t176683[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t176682, NM(131), SITE(117602), t176683, uint32_t(4)); }); }))))}; invoke(t176678, NM(263), SITE(117603), t176679, uint32_t(3)); }); })}; invoke(t176676, NM(262), SITE(117604), t176677, uint32_t(1)); }); })}; invoke(t176674, NM(112), SITE(117605), t176675, uint32_t(5)); }); });
(void)({ Value t176686 = get(i_79143, NM(136), SITE(117606)); f282(K_79142, P15_79145, Value((-9.0)), 0.0, 18.0, 3.2, t176686, ({ const Value t176684 = L3_79147; ({ const Value t176685[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t176684, NM(131), SITE(117607), t176685, uint32_t(4)); }); })); });
(void)({ const Value t176687 = P15_79145; ({ const Value t176688[] = {({ Arr* t176689 = array(2); t176689->push(listed({listed({Value((-9.6)), Value(32.5)}), listed({Value(9.6), Value(32.5)})})); spread(t176689, ({ const Value t176690 = listed({Value((-9.0)), Value((-4.5)), Value(0.0), Value(4.5), Value(9.0)}); ({ const Value t176691[] = {Value(function(w12882, "", 1, {}, 2))}; invoke(t176690, NM(16), SITE(117608), t176691, uint32_t(1)); }); })); Value{t176689}; }), ({ const Value t176692[] = {listed({Value(120.0), Value(124.0), Value(128.0)})}; call(mat5_79146, undefined, t176692, uint32_t(1)); }), Value(1.4)}; invoke(t176687, NM(275), SITE(117609), t176688, uint32_t(3)); }); });
(void)({ const Value t176693[] = {K_79142, P15_79145, TX(8562), Value(0.0), Value(32.65), Value(3.0), get(G.NEON3_2487, NM(849), SITE(117610)), Value(1.0)}; call(G.neonText2_2495, undefined, t176693, uint32_t(8)); });
for (Walk t176694(listed({Value((-30.0)), Value((-23.0)), Value(23.0), Value(30.0)})); t176694.next();) { Value x_79158 = t176694.now();
(void)({ double t176696 = (10.0 + double(i32(num(x_79158)) & i32(3.0))); Value t176697 = add(x_79158, Value(40.0)); f3055(K_79142, P15_79145, x_79158, Value(t176696), t176697, ({ const Value t176695[] = {G.LEAF3_2853}; call(mat5_79146, undefined, t176695, uint32_t(1)); }), TX(2132)); });
}
(void)({ const Value t176698 = P15_79145; ({ const Value t176699[] = {Value(12.0), Value(0.0), Value(15.0), Value(0.5), ({ const Value t176700[] = {listed({Value(214.0), Value(232.0), Value(232.0)})}; call(mat5_79146, undefined, t176700, uint32_t(1)); })}; invoke(t176698, NM(112), SITE(117611), t176699, uint32_t(5)); }); });
(void)({ const Value t176701 = P15_79145; ({ const Value t176702[] = {Value(12.4), Value(0.5), Value(14.2), Value(0.16), ({ const Value t176703[] = {listed({Value(72.0), Value(176.0), Value(190.0)})}; call(mat5_79146, undefined, t176703, uint32_t(1)); }), Value(false)}; invoke(t176701, NM(112), SITE(117612), t176702, uint32_t(6)); }); });
(void)({ const Value t176704 = P15_79145; ({ const Value t176705[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(5.0)}), listed({Value(15.4), Value(5.0)})}), listed({listed({Value(13.8), Value(0.5)}), listed({Value(13.8), Value(5.0)})})}), ({ const Value t176706[] = {G.CREAM6_2854}; call(mat5_79146, undefined, t176706, uint32_t(1)); }), Value(1.6)}; invoke(t176704, NM(275), SITE(117613), t176705, uint32_t(3)); }); });
if (truthy(({ const Value t176707[] = {K_79142}; call(G.fair2_2866, undefined, t176707, uint32_t(1)); }))) {
{ double e_79159 = 0.0;
for (; (e_79159 < 4.0); (e_79159 = (e_79159 + 1.0))) {
{
(void)({ const Value t176709[] = {P15_79145, Value((13.0 + (e_79159 * 3.4))), ({ const Value t176710[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_79146, undefined, t176710, uint32_t(1)); }), Value(double(i32(e_79159) & i32(1.0)))}; call(G.lounger_2773, undefined, t176709, uint32_t(4)); });
(void)({ const Value t176711[] = {K_79142, P15_79145, Value((14.4 + (e_79159 * 3.4))), Value(2.3), ({ const Value t176712[] = {({ Value t176713 = G.SHADE_2733; element(t176713, e_79159); })}; call(mat5_79146, undefined, t176712, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_2774, undefined, t176711, uint32_t(6)); });
}
} }
}
return undefined;
}
// tiles2 91597
Value w13055(const Call& c) { (void)c;     Value B13_79782 = c[0]; Value l_79783 = c[1]; Value q2_79784 = c[2]; 
(void)({ const Value t177688 = B13_79782; ({ const Value t177689[] = {l_79783, q2_79784, Value(0.5)}; invoke(t177688, NM(274), SITE(118197), t177689, uint32_t(3)); }); });
const Value t177690 = B13_79782; needObject(t177690); Value c2_79785 = get(t177690, NM(159), SITE(118198)); Value xs_79786 = ({ const Value t177691 = l_79783; ({ const Value t177692[] = {Value(function(w13056, "", 1, {}, 2))}; invoke(t177691, NM(16), SITE(118199), t177692, uint32_t(1)); }); }); Value ys_79787 = ({ const Value t177693 = l_79783; ({ const Value t177694[] = {Value(function(w13057, "", 1, {}, 2))}; invoke(t177693, NM(16), SITE(118200), t177694, uint32_t(1)); }); }); double x02_79788 = num(({ const Value t177695 = global(NM(14), SITE(118201)); ({ Arr* t177696 = array(1); spread(t177696, xs_79786); const Value t177696r = invoke(t177695, NM(251), SITE(118202), t177696->a, uint32_t(t177696->n)); keep(t177696); t177696r; }); })); double x12_79789 = num(({ const Value t177697 = global(NM(14), SITE(118203)); ({ Arr* t177698 = array(1); spread(t177698, xs_79786); const Value t177698r = invoke(t177697, NM(250), SITE(118204), t177698->a, uint32_t(t177698->n)); keep(t177698); t177698r; }); })); double y02_79790 = num(({ const Value t177699 = global(NM(14), SITE(118205)); ({ Arr* t177700 = array(1); spread(t177700, ys_79787); const Value t177700r = invoke(t177699, NM(251), SITE(118206), t177700->a, uint32_t(t177700->n)); keep(t177700); t177700r; }); })); double y12_79791 = num(({ const Value t177701 = global(NM(14), SITE(118207)); ({ Arr* t177702 = array(1); spread(t177702, ys_79787); const Value t177702r = invoke(t177701, NM(250), SITE(118208), t177702->a, uint32_t(t177702->n)); keep(t177702); t177702r; }); }));
(void)({ const Value t177703 = c2_79785; invoke(t177703, NM(35), SITE(118209), nullptr, uint32_t(0)); });
(void)({ const Value t177704 = B13_79782; ({ const Value t177705[] = {l_79783}; invoke(t177704, NM(273), SITE(118210), t177705, uint32_t(1)); }); });
(void)({ const Value t177706 = c2_79785; invoke(t177706, NM(184), SITE(118211), nullptr, uint32_t(0)); });
(void)({ const Value t177707 = c2_79785; invoke(t177707, NM(316), SITE(118212), nullptr, uint32_t(0)); });
{ double y_79794 = (y02_79790 + 0.34);
for (; (y_79794 < y12_79791); (void)(y_79794 = (y_79794 + 0.34))) {
(void)({ const Value t177709 = B13_79782; ({ const Value t177710[] = {listed({listed({Value(x02_79788), Value(y_79794)}), listed({Value(x12_79789), Value(y_79794)})}), null, Value(0.0), Value(0.22)}; invoke(t177709, NM(49), SITE(118213), t177710, uint32_t(4)); }); });
} }
(void)({ const Value t177711 = c2_79785; invoke(t177711, NM(40), SITE(118214), nullptr, uint32_t(0)); });
return undefined;
}
// s2 94067
double f13205(Value X_80354, Value sum5_80349) { 
return (num(sum5_80349) - num(X_80354));
}
Value w13205(const Call& c) { (void)c; const Value sum5_80349 = c.fn->held_()[0]; return Value(f13205(c[0], sum5_80349)); }
// a 94073
Value w13210(const Call& c) { (void)c;   const Value q2_80345 = c.fn->held_()[0];  Value z_80362 = c[0]; 
return Value((({ Value t178981 = get(q2_80345, NM(1099), SITE(118978)); (num(t178981) - f13209(z_80362, q2_80345)); }) + 14.0));
}
// function 96546
Value w13356(const Call& c) { (void)c;   const Value K_81081 = c.fn->held_()[0];  Value q2_81085 = c[0]; 
return ({ const Value t180931 = K_81081; ({ const Value t180932[] = {({ const Value t180933 = get(K_81081, NM(191), SITE(120082)); ({ const Value t180934[] = {q2_81085}; invoke(t180933, NM(296), SITE(120083), t180934, uint32_t(1)); }); }), get(get(K_81081, NM(191), SITE(120084)), NM(79), SITE(120085)), Value((0.3 * num(get(get(K_81081, NM(191), SITE(120086)), NM(223), SITE(120087)))))}; invoke(t180931, NM(263), SITE(120088), t180932, uint32_t(3)); }); });
}
// deepdish 96608
Value w13361(const Call& c) { Globals& G = *now_; (void)c;     Value K_81111 = c[0]; Value i_81112 = c[1]; Value T5_81113 = c[2]; 
Value P15_81114 = ({ const Value t181001[] = {K_81111, i_81112, T5_81113}; call(G.begin2_3158, undefined, t181001, uint32_t(3)); }); Value mat5_81115 = ({ const Value t181002[] = {K_81111, T5_81113}; call(G.matOf_3175, undefined, t181002, uint32_t(2)); }); double R4_81116 = 95.0; const Value t181003 = K_81111; needObject(t181003); Value c2_81117 = get(t181003, NM(159), SITE(120128)); Value L3_81118 = get(t181003, NM(191), SITE(120129));
(void)({ const Value t181004 = c2_81117; invoke(t181004, NM(179), SITE(120130), nullptr, uint32_t(0)); });
(void)({ const Value t181005 = c2_81117; ({ const Value t181006[] = {({ const Value t181007 = P15_81114; ({ const Value t181008[] = {Value(0.0)}; invoke(t181007, NM(113), SITE(120131), t181008, uint32_t(1)); }); }), ({ const Value t181009 = P15_81114; ({ const Value t181010[] = {Value(6.0)}; invoke(t181009, NM(270), SITE(120132), t181010, uint32_t(1)); }); }), Value(((R4_81116 * 1.12) * num(get(P15_81114, NM(264), SITE(120133))))), Value((14.0 * num(get(P15_81114, NM(264), SITE(120134))))), Value(0.0), Value(0.0), Value(G.TAU53_3146)}; invoke(t181005, NM(180), SITE(120135), t181006, uint32_t(7)); }); });
(void)({ const Value t181012 = ({ const Value t181011[] = {listed({Value(176.0), Value(174.0), Value(168.0)})}; call(mat5_81115, undefined, t181011, uint32_t(1)); }); set(c2_81117, NM(27), t181012, SITE(120136)); t181012; });
(void)({ const Value t181013 = c2_81117; invoke(t181013, NM(181), SITE(120137), nullptr, uint32_t(0)); });
(void)({ const Value t181014 = c2_81117; invoke(t181014, NM(183), SITE(120138), nullptr, uint32_t(0)); });
(void)({ const Value t181015 = c2_81117; invoke(t181015, NM(179), SITE(120139), nullptr, uint32_t(0)); });
(void)({ const Value t181016 = c2_81117; ({ const Value t181017[] = {({ const Value t181018 = P15_81114; ({ const Value t181019[] = {Value(0.0)}; invoke(t181018, NM(113), SITE(120140), t181019, uint32_t(1)); }); }), ({ const Value t181020 = P15_81114; ({ const Value t181021[] = {Value(7.0)}; invoke(t181020, NM(270), SITE(120141), t181021, uint32_t(1)); }); }), Value((R4_81116 * num(get(P15_81114, NM(264), SITE(120142))))), Value((10.5 * num(get(P15_81114, NM(264), SITE(120143))))), Value(0.0), Value(0.0), Value(G.TAU53_3146)}; invoke(t181016, NM(180), SITE(120144), t181017, uint32_t(7)); }); });
(void)({ const Value t181023 = ({ const Value t181022[] = {listed({Value(126.0), Value(130.0), Value(138.0)})}; call(mat5_81115, undefined, t181022, uint32_t(1)); }); set(c2_81117, NM(27), t181023, SITE(120145)); t181023; });
(void)({ const Value t181024 = c2_81117; invoke(t181024, NM(181), SITE(120146), nullptr, uint32_t(0)); });
(void)({ const Value t181025 = c2_81117; invoke(t181025, NM(183), SITE(120147), nullptr, uint32_t(0)); });
(void)({ const Value t181026 = c2_81117; invoke(t181026, NM(35), SITE(120148), nullptr, uint32_t(0)); });
(void)({ const Value t181027 = c2_81117; invoke(t181027, NM(316), SITE(120149), nullptr, uint32_t(0)); });
(void)({ const Value t181028 = c2_81117; const Value t181030 = get(t181028, NM(30), SITE(120150)); const double t181031 = (num(t181030) * 0.5); set(t181028, NM(30), Value(t181031), SITE(120151)); t181031; });
{ double e_81119 = 1.0;
for (; (e_81119 < 6.0); (e_81119 = (e_81119 + 1.0))) {
{
(void)({ const Value t181033 = c2_81117; invoke(t181033, NM(179), SITE(120152), nullptr, uint32_t(0)); });
(void)({ const Value t181034 = c2_81117; ({ const Value t181035[] = {({ const Value t181036 = P15_81114; ({ const Value t181037[] = {Value(0.0)}; invoke(t181036, NM(113), SITE(120153), t181037, uint32_t(1)); }); }), ({ const Value t181038 = P15_81114; ({ const Value t181039[] = {Value((7.0 - (e_81119 * 1.1)))}; invoke(t181038, NM(270), SITE(120154), t181039, uint32_t(1)); }); }), Value(({ double t181040 = (R4_81116 * num(get(P15_81114, NM(264), SITE(120155)))); (t181040 * (1.0 - (e_81119 * 0.17))); })), Value(({ double t181041 = (10.5 * num(get(P15_81114, NM(264), SITE(120156)))); (t181041 * (1.0 - (e_81119 * 0.17))); })), Value(0.0), Value(0.0), Value(G.TAU53_3146)}; invoke(t181034, NM(180), SITE(120157), t181035, uint32_t(7)); }); });
(void)({ const Value t181042 = c2_81117; invoke(t181042, NM(183), SITE(120158), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t181043 = P15_81114; ({ const Value t181044[] = {({ const Value t181045 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t181046[] = {Value(function(w13362, "", 1, {Value(R4_81116)}, 2))}; invoke(t181045, NM(16), SITE(120159), t181046, uint32_t(1)); }); }), null, Value(0.6)}; invoke(t181043, NM(275), SITE(120160), t181044, uint32_t(3)); }); });
(void)({ const Value t181047 = c2_81117; invoke(t181047, NM(40), SITE(120161), nullptr, uint32_t(0)); });
for (Walk t181048(listed({Value(((-R4_81116) * 1.1)), Value((R4_81116 * 1.1)), Value(14.0)})); t181048.next();) { Value x_81121 = t181048.now();
(void)({ const Value t181049 = P15_81114; ({ const Value t181050[] = {f3498(P15_81114, x_81121, 3.0, 1.2, Value((equal(x_81121, Value(14.0)) ? 52.0 : 46.0)), 5.0), null, Value(0.9)}; invoke(t181049, NM(275), SITE(120162), t181050, uint32_t(3)); }); });
}
(void)({ const Value t181051 = P15_81114; ({ const Value t181052[] = {listed({listed({listed({Value(((-R4_81116) * 1.1)), Value(46.0)}), listed({Value((-3.0)), Value(34.0)}), listed({Value(14.0), Value(52.0)})}), listed({listed({Value((R4_81116 * 1.1)), Value(46.0)}), listed({Value(3.0), Value(34.0)})})}), null, Value(0.8)}; invoke(t181051, NM(275), SITE(120163), t181052, uint32_t(3)); }); });
(void)({ const Value t181053 = P15_81114; ({ const Value t181054[] = {listed({listed({Value((-6.0)), Value(34.0)}), listed({Value(6.0), Value(34.0)}), listed({Value(3.0), Value(30.0)}), listed({Value((-3.0)), Value(30.0)})}), ({ const Value t181055[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_81115, undefined, t181055, uint32_t(1)); })}; invoke(t181053, NM(274), SITE(120164), t181054, uint32_t(2)); }); });
for (Walk t181056(listed({Value(((-R4_81116) * 1.1)), Value(14.0), Value((R4_81116 * 1.1))})); t181056.next();) { Value x_81122 = t181056.now();
(void)({ const Value t181057[] = {K_81111, P15_81114, x_81122, Value((equal(x_81122, Value(14.0)) ? 53.0 : 47.0)), ({ 0.0; undefined; }), Value(3.0), x_81122}; call(G.blinker_3176, undefined, t181057, uint32_t(7)); });
}
(void)({ L3_81118; undefined; });
return undefined;
}
// matsu 97727
Value w13482(const Call& c) { Globals& G = *now_; (void)c;     Value s2_81783 = c[0]; 
double b_81784 = ((num(({ const Value t182501[] = {s2_81783, Value(1.0)}; call(G.hash_259, undefined, t182501, uint32_t(2)); })) - 0.5) * 0.5); Value m3_81786 = Value(array()); Value bark2_81787 = Value(array());
{ double i_81791 = 0.0;
for (; (i_81791 <= 8.0); (i_81791 = (i_81791 + 1.0))) {
(void)({ const Value t182503 = bark2_81787; ({ const Value t182504[] = {listed({Value(({ double t182505 = f13483(((i_81791 / 8.0) * 0.86), b_81784, s2_81783); (t182505 - (0.03 * (1.0 - (i_81791 / 11.0)))); })), Value(((i_81791 / 8.0) * 0.86))})}; invoke(t182503, NM(2), SITE(120975), t182504, uint32_t(1)); }); });
} }
{ double i_81792 = 8.0;
for (; (i_81792 >= 0.0); (i_81792 = (i_81792 - 1.0))) {
(void)({ const Value t182507 = bark2_81787; ({ const Value t182508[] = {listed({Value(({ double t182509 = f13483(((i_81792 / 8.0) * 0.86), b_81784, s2_81783); (t182509 + (0.03 * (1.0 - (i_81792 / 11.0)))); })), Value(((i_81792 / 8.0) * 0.86))})}; invoke(t182507, NM(2), SITE(120976), t182508, uint32_t(1)); }); });
} }
(void)({ const Value t182510 = m3_81786; ({ const Value t182511[] = {bark2_81787}; invoke(t182510, NM(2), SITE(120977), t182511, uint32_t(1)); }); });
double n3_81788 = 6.0;
{ double i_81793 = 0.0;
for (; (i_81793 < n3_81788); (i_81793 = (i_81793 + 1.0))) {
{
double u_81794 = (0.4 + ((0.56 * i_81793) / (n3_81788 - 1.0))); double d_81795 = (truthy(double(i32(i_81793) & i32(1.0))) ? 1.0 : (-1.0)); double w_81796 = ((0.27 * (1.15 - u_81794)) + 0.1); double x_81797 = ({ double t182513 = f13483((u_81794 * 0.86), b_81784, s2_81783); (t182513 + (((d_81795 * w_81796) * 0.72) * ((i_81793 == (n3_81788 - 1.0)) ? 0.0 : 1.0))); });
(void)({ const Value t182514 = m3_81786; ({ const Value t182515[] = {({ const Value t182516[] = {Value(f13483((u_81794 * 0.8), b_81784, s2_81783)), Value((u_81794 * 0.8)), Value(x_81797), Value((u_81794 * 0.95)), Value(0.011), Value(0.007)}; call(G.stick3_2503, undefined, t182516, uint32_t(6)); }), ({ const Value t182517[] = {Value(({ double t182518 = (num(s2_81783) * 11.0); (t182518 + i_81793); })), Value(x_81797), Value((u_81794 * 0.97)), Value(w_81796), Value((0.05 + (0.016 * num(({ const Value t182519[] = {s2_81783, Value(i_81793)}; call(G.hash_259, undefined, t182519, uint32_t(2)); }))))), Value(13.0), Value(0.16)}; call(G.blob2_2506, undefined, t182517, uint32_t(7)); }), ({ const Value t182520[] = {Value(({ double t182521 = (num(s2_81783) * 5.0); (t182521 + i_81793); })), Value((x_81797 + ((d_81795 * w_81796) * 0.2))), Value(((u_81794 * 0.97) + 0.035)), Value((w_81796 * 0.6)), Value(0.035), Value(9.0), Value(0.2)}; call(G.blob2_2506, undefined, t182520, uint32_t(7)); })}; invoke(t182514, NM(2), SITE(120978), t182515, uint32_t(3)); }); });
}
} }
Value g_81789 = ({ const Value t182522[] = {m3_81786}; call(G.many3_2502, undefined, t182522, uint32_t(1)); });
(void)({ const Value t182523 = bark2_81787; set(g_81789, NM(229), t182523, SITE(120979)); t182523; });
(void)({ const double t182524 = 20.0; set(g_81789, NM(1456), Value(t182524), SITE(120980)); t182524; });
(void)({ const Value t182525 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((f13483(0.3, b_81784, s2_81783) - 0.02)), Value(0.3)}), listed({Value((f13483(0.4, b_81784, s2_81783) - 0.34)), Value(0.42)}), listed({Value((f13483(0.6, b_81784, s2_81783) - 0.1)), Value(0.56)}), listed({Value((f13483(0.6, b_81784, s2_81783) - 0.26)), Value(0.68)}), listed({Value((f13483(0.8, b_81784, s2_81783) - 0.2)), Value(0.88)}), listed({Value(f13483(0.86, b_81784, s2_81783)), Value(1.0)}), listed({Value((f13483(0.8, b_81784, s2_81783) + 0.22)), Value(0.86)}), listed({Value((f13483(0.7, b_81784, s2_81783) + 0.06)), Value(0.72)}), listed({Value((f13483(0.6, b_81784, s2_81783) + 0.32)), Value(0.6)}), listed({Value((f13483(0.4, b_81784, s2_81783) + 0.05)), Value(0.44)}), listed({Value(0.03), Value(0.0)})}); set(g_81789, NM(362), t182525, SITE(120981)); t182525; });
return g_81789;
}
// grow2 97892
Value w13505(const Call& c) { Globals& G = *now_; (void)c;     Value K_81920 = c[0]; Value P15_81921 = c[1]; Value a2_81922 = c[2]; Value h4_81923 = c[3]; Value name_81924 = c[4]; Value s2_81925 = c[5]; Value q2_81926 = c[6]; Value t182721 = c[7]; if (t182721.undef()) t182721 = Value(0.0); Value y02_81927 = t182721; Value t182722 = c[8]; if (t182722.undef()) t182722 = Value(1.0); Value w_81928 = t182722; 
const Value t182723 = K_81920; needObject(t182723); Value c2_81929 = get(t182723, NM(159), SITE(121024)); Value g_81930 = ({ const Value t182724[] = {name_81924, s2_81925}; call(G.treeOf_3261, undefined, t182724, uint32_t(2)); }); Value l_81931 = (truthy(({ const Value t182726 = get(g_81930, NM(228), SITE(121029)); !truthy(t182726) ? t182726 : Value(((num(h4_81923) * num(get(P15_81921, NM(264), SITE(121030)))) > 16.0)); })) ? get(g_81930, NM(228), SITE(121025)) : (truthy(get(g_81930, NM(362), SITE(121028))) ? listed({get(g_81930, NM(362), SITE(121026))}) : ({ const Value t182725 = get(g_81930, NM(228), SITE(121027)); truthy(t182725) ? t182725 : listed({g_81930}); }))); Value at15_81932 = Value(function(w13506, "at15", 1, {P15_81921, a2_81922, h4_81923, w_81928, y02_81927}, 2));
Value col_81934 = ({ const Value t182734 = ({ const Value t182733 = ({ const Value t182730 = q2_81926; truthy(t182730) ? t182730 : ({ Value t182728; t182728 = ({ const Value t182729 = get(K_81920, NM(3140), SITE(121031)); if (t182729.none()) goto L182727; element(t182729, name_81924); }); L182727: t182728; }); }); truthy(t182733) ? t182733 : element(({ const Value t182731[] = {get(get(K_81920, NM(79), SITE(121032)), NM(891), SITE(121033)), ({ const Value t182732[] = {K_81920}; call(G.dayOf2_3212, undefined, t182732, uint32_t(1)); })}; call(G.season3_3264, undefined, t182731, uint32_t(2)); }), name_81924); }); truthy(t182734) ? t182734 : listed({Value(80.0), Value(110.0), Value(60.0)}); });
(void)({ const Value t182735 = c2_81929; invoke(t182735, NM(179), SITE(121034), nullptr, uint32_t(0)); });
for (Walk t182736(l_81931); t182736.next();) { Value e_81940 = t182736.now();
if (less(lengthOf(e_81940, SITE(121035)), Value(2.0), 1)) {
(void)f13507(e_81940, c2_81929, at15_81932);
}
}
(void)({ const Value t182742 = (equal(Value(kindOf(col_81934)), TX(112)) ? col_81934 : ({ const Value t182738 = ({ const Value t182737[] = {K_81920}; call(G.near6_2489, undefined, t182737, uint32_t(1)); }); ({ const Value t182739[] = {(truthy(get(K_81920, NM(309), SITE(121037))) ? ({ const Value t182740 = K_81920; ({ const Value t182741[] = {col_81934, Value(0.7)}; invoke(t182740, NM(309), SITE(121036), t182741, uint32_t(2)); }); }) : col_81934)}; call(t182738, undefined, t182739, uint32_t(1)); }); })); set(c2_81929, NM(27), t182742, SITE(121038)); t182742; });
(void)({ const Value t182743 = c2_81929; invoke(t182743, NM(181), SITE(121039), nullptr, uint32_t(0)); });
if (truthy(({ const Value t182744 = get(g_81930, NM(229), SITE(121040)); !truthy(t182744) ? t182744 : Value(((num(h4_81923) * num(get(P15_81921, NM(264), SITE(121041)))) > 16.0)); }))) {
{
(void)({ const Value t182745 = c2_81929; invoke(t182745, NM(179), SITE(121042), nullptr, uint32_t(0)); });
(void)f13507(get(g_81930, NM(229), SITE(121043)), c2_81929, at15_81932);
(void)({ const Value t182749 = ({ const Value t182747 = ({ const Value t182746[] = {K_81920}; call(G.near6_2489, undefined, t182746, uint32_t(1)); }); ({ const Value t182748[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; call(t182747, undefined, t182748, uint32_t(1)); }); }); set(c2_81929, NM(27), t182749, SITE(121044)); t182749; });
(void)({ const Value t182750 = c2_81929; invoke(t182750, NM(181), SITE(121045), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 98418
Value f13532(double e_82063, double k_82064, double n3_82065) { Globals& G = *now_; 
return ({ const Value t182989[] = {Value((777.0 + n3_82065)), Value(e_82063), Value(k_82064)}; call(G.hash_259, undefined, t182989, uint32_t(3)); });
}
// pair 99009
Value w13546(const Call& c) { (void)c;     Value K_82150 = c[0]; Value X_82151 = c[1]; Value G17_82152 = c[2]; Value p_82153 = c[3]; Value q2_82154 = c[4]; 
if (({ Value t183090 = add(X_82151, Value((num(G17_82152) / 2.0))); less(t183090, get(K_82150, NM(78), SITE(121236)), 0); })) {
{
(void)call(p_82153, undefined, nullptr, uint32_t(0));
(void)call(q2_82154, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)call(q2_82154, undefined, nullptr, uint32_t(0));
(void)call(p_82153, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 101259
Value w13660(const Call& c) { (void)c;   const Value T5_82911 = c.fn->held_()[0];  Value __82916 = c[0]; Value e_82917 = c[1]; 
return listed({Value(((-34.0) + (num(e_82917) * 8.6))), Value((12.0 + (5.0 * num(({ const Value t185115 = T5_82911; ({ const Value t185116[] = {e_82917}; invoke(t185115, NM(157), SITE(122269), t185116, uint32_t(1)); }); }))))), ({ Value t185117 = listed({TX(2376), TX(2413), TX(2396)}); element(t185117, Jmod(num(e_82917), 3.0)); })});
}
// vending 101791
Value w13714(const Call& c) { Globals& G = *now_; (void)c;     Value K_83230 = c[0]; Value q2_83231 = c[1]; Value T5_83232 = c[2]; 
Value P15_83233 = ({ const Value t185817[] = {K_83230, T5_83232}; call(G.at8_3370, undefined, t185817, uint32_t(2)); }); double n3_83234 = (1.0 + double(i32((num(({ const Value t185818 = T5_83232; ({ const Value t185819[] = {Value(1.0)}; invoke(t185818, NM(157), SITE(122616), t185819, uint32_t(1)); }); })) * 2.4)) | i32(0.0))); Value f3_83235 = ({ const Value t185820[] = {K_83230}; call(G.near6_2489, undefined, t185820, uint32_t(1)); }); const Value t185821 = K_83230; needObject(t185821); Value L3_83236 = get(t185821, NM(191), SITE(122617));
(void)({ const Value t185822 = T5_83232; ({ const Value t185823[] = {get(T5_83232, NM(7), SITE(122618)), get(T5_83232, NM(8), SITE(122619)), Value((n3_83234 * 0.7))}; invoke(t185822, NM(340), SITE(122620), t185823, uint32_t(3)); }); });
(void)({ const Value t185824 = P15_83233; ({ const Value t185825[] = {Value((((-n3_83234) * 0.55) - 0.1)), Value(0.0), Value(((n3_83234 * 1.1) + 0.2)), Value(0.08), ({ const Value t185826[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; call(f3_83235, undefined, t185826, uint32_t(1)); })}; invoke(t185824, NM(112), SITE(122621), t185825, uint32_t(5)); }); });
{ double e_83237 = 0.0;
for (; (e_83237 < n3_83234); (e_83237 = (e_83237 + 1.0))) {
(void)({ double t185829 = (((-n3_83234) * 0.55) + (e_83237 * 1.1)); f3597(K_83230, P15_83233, Value(t185829), ({ Value t185828 = get(q2_83231, NM(140), SITE(122622)); add(t185828, Value(e_83237)); }), MISSING); });
} }
(void)({ const Value t185830 = P15_83233; ({ const Value t185831[] = {Value(((n3_83234 * 0.55) + 0.15)), Value(0.0), Value(0.45), Value(0.95), ({ const Value t185832[] = {listed({Value(60.0), Value(110.0), Value(170.0)})}; call(f3_83235, undefined, t185832, uint32_t(1)); })}; invoke(t185830, NM(112), SITE(122623), t185831, uint32_t(5)); }); });
(void)({ const Value t185833 = P15_83233; ({ const Value t185834[] = {Value(((n3_83234 * 0.55) + 0.27)), Value(0.72), Value(0.07), ({ const Value t185835[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_83235, undefined, t185835, uint32_t(1)); }), Value(false)}; invoke(t185833, NM(261), SITE(122624), t185834, uint32_t(5)); }); });
(void)({ const Value t185836 = P15_83233; ({ const Value t185837[] = {Value(((n3_83234 * 0.55) + 0.48)), Value(0.72), Value(0.07), ({ const Value t185838[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_83235, undefined, t185838, uint32_t(1)); }), Value(false)}; invoke(t185836, NM(261), SITE(122625), t185837, uint32_t(5)); }); });
if (less(({ const Value t185839[] = {K_83230}; call(G.eve3_3224, undefined, t185839, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t185840 = get(K_83230, NM(159), SITE(122626)); invoke(t185840, NM(35), SITE(122627), nullptr, uint32_t(0)); });
(void)({ const Value t185841 = get(K_83230, NM(159), SITE(122628)); ({ const Value t185842[] = {({ const Value t185843 = P15_83233; ({ const Value t185844[] = {Value(0.0)}; invoke(t185843, NM(113), SITE(122629), t185844, uint32_t(1)); }); }), ({ const Value t185845 = P15_83233; ({ const Value t185846[] = {Value((-0.05))}; invoke(t185845, NM(270), SITE(122630), t185846, uint32_t(1)); }); })}; invoke(t185841, NM(200), SITE(122631), t185842, uint32_t(2)); }); });
(void)({ const Value t185847 = get(K_83230, NM(159), SITE(122632)); ({ const Value t185848[] = {Value(1.0), Value(0.16)}; invoke(t185847, NM(175), SITE(122633), t185848, uint32_t(2)); }); });
(void)({ const Value t185849[] = {K_83230, Value(0.0), Value(0.0), Value((5.0 * num(get(P15_83233, NM(264), SITE(122634))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.7 * num(({ const Value t185850[] = {K_83230}; call(G.eve3_3224, undefined, t185850, uint32_t(1)); }))))}; call(G.glow3_2493, undefined, t185849, uint32_t(6)); });
(void)({ const Value t185851 = get(K_83230, NM(159), SITE(122635)); invoke(t185851, NM(40), SITE(122636), nullptr, uint32_t(0)); });
{ double e_83238 = 0.0;
for (; (e_83238 < 4.0); (e_83238 = (e_83238 + 1.0))) {
{
double a2_83239 = ({ double t185854 = ({ Value t185853 = get(K_83230, NM(153), SITE(122637)); (num(t185853) * (1.7 + (e_83238 * 0.3))); }); (t185854 + (e_83238 * 2.0)); });
(void)({ const Value t185855 = P15_83233; ({ const Value t185856[] = {Value((std::sin(a2_83239) * 1.1)), Value((2.1 + (0.3 * std::sin(((a2_83239 * 1.7) + e_83238))))), Value(0.03), ({ const Value t185857 = K_83230; ({ const Value t185858[] = {listed({Value(250.0), Value(246.0), Value(220.0)}), Value((0.7 * num(({ const Value t185859[] = {K_83230}; call(G.eve3_3224, undefined, t185859, uint32_t(1)); }))))}; invoke(t185857, NM(262), SITE(122638), t185858, uint32_t(2)); }); }), Value(false)}; invoke(t185855, NM(261), SITE(122639), t185856, uint32_t(5)); }); });
}
} }
}
}
if ((less(({ const Value t185860 = T5_83232; ({ const Value t185861[] = {Value(3.0)}; invoke(t185860, NM(157), SITE(122640), t185861, uint32_t(1)); }); }), Value(0.3), 0) && less(({ const Value t185862[] = {K_83230}; call(G.hourOf_3213, undefined, t185862, uint32_t(1)); }), Value(5.0), 1))) {
(void)({ const Value t185863 = K_83230; ({ const Value t185864[] = {Value((num(get(q2_83231, NM(78), SITE(122641))) - 0.3)), Value((num(get(q2_83231, NM(138), SITE(122642))) - 0.3)), ({ Obj* t185865 = object(3); copyInto(t185865, ({ const Value t185866 = K_83230; ({ const Value t185867[] = {get(q2_83231, NM(140), SITE(122643))}; invoke(t185866, NM(378), SITE(122644), t185867, uint32_t(1)); }); })); t185865->put(NM(143), TX(107)); t185865->put(NM(144), Value(1.0)); Value{t185865}; })}; invoke(t185863, NM(156), SITE(122645), t185864, uint32_t(3)); }); });
}
return undefined;
}
// hasa 102019
Value w13735(const Call& c) { Globals& G = *now_; (void)c;     Value K_83380 = c[0]; Value q2_83381 = c[1]; Value T5_83382 = c[2]; 
Value P15_83383 = ({ const Value t186367[] = {K_83380, T5_83382}; call(G.at8_3370, undefined, t186367, uint32_t(2)); }); Value f3_83384 = ({ const Value t186368[] = {K_83380}; call(G.near6_2489, undefined, t186368, uint32_t(1)); }); double n3_83385 = 5.0;
{ double e_83386 = 0.0;
for (; (e_83386 <= n3_83385); (e_83386 = (e_83386 + 1.0))) {
{
double a2_83387 = ((-6.0) + (e_83386 * 2.4));
(void)({ const Value t186370 = P15_83383; ({ const Value t186371[] = {listed({listed({listed({Value((a2_83387 - 0.3)), Value(0.0)}), listed({Value(a2_83387), Value(1.7)})}), listed({listed({Value((a2_83387 + 0.3)), Value(0.0)}), listed({Value(a2_83387), Value(1.7)})})}), ({ const Value t186372[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_83384, undefined, t186372, uint32_t(1)); }), Value(1.2)}; invoke(t186370, NM(275), SITE(122941), t186371, uint32_t(3)); }); });
}
} }
(void)({ const Value t186373 = P15_83383; ({ const Value t186374[] = {listed({listed({listed({Value((-6.3)), Value(1.5)}), listed({Value(6.3), Value(1.5)})})}), ({ const Value t186375[] = {listed({Value(150.0), Value(124.0), Value(90.0)})}; call(f3_83384, undefined, t186375, uint32_t(1)); }), Value(1.4)}; invoke(t186373, NM(275), SITE(122942), t186374, uint32_t(3)); }); });
{ double e_83388 = 0.0;
for (; (e_83388 < 30.0); (e_83388 = (e_83388 + 1.0))) {
{
double a2_83389 = ((-6.0) + (e_83388 * 0.4));
(void)({ const Value t186377 = P15_83383; ({ const Value t186378[] = {listed({listed({Value(a2_83389), Value(1.6)}), listed({Value((a2_83389 + 0.38)), Value(1.6)}), listed({Value((a2_83389 + 0.46)), Value((0.55 + (0.1 * num(({ const Value t186379[] = {get(q2_83381, NM(140), SITE(122943)), Value(e_83388)}; call(G.hash_259, undefined, t186379, uint32_t(2)); })))))}), listed({Value((a2_83389 - 0.06)), Value((0.55 + (0.1 * num(({ const Value t186380[] = {get(q2_83381, NM(140), SITE(122944)), Value((e_83388 + 40.0))}; call(G.hash_259, undefined, t186380, uint32_t(2)); })))))})}), ({ const Value t186381[] = {({ const Value t186382[] = {listed({Value(214.0), Value(182.0), Value(104.0)}), listed({Value(186.0), Value(150.0), Value(78.0)}), ({ const Value t186383[] = {get(q2_83381, NM(140), SITE(122945)), Value(e_83388), Value(3.0)}; call(G.hash_259, undefined, t186383, uint32_t(3)); })}; call(G.rgb7_3219, undefined, t186382, uint32_t(3)); })}; call(f3_83384, undefined, t186381, uint32_t(1)); }), Value((less(get(P15_83383, NM(264), SITE(122946)), Value(7.0), 1) && (Jmod(e_83388, 3.0) == 0.0)))}; invoke(t186377, NM(274), SITE(122947), t186378, uint32_t(3)); }); });
}
} }
return undefined;
}
// surfers 102470
Value w13783(const Call& c) { Globals& G = *now_; (void)c;     Value K_83724 = c[0]; Value q2_83725 = c[1]; Value T5_83726 = c[2]; 
(void)({ const Value t187383[] = {K_83724, get(q2_83725, NM(78), SITE(123561)), get(q2_83725, NM(138), SITE(123562)), get(q2_83725, NM(140), SITE(123563)), Value(40.0), Value(1.1), Value(object()), Value(function(w13784, "", 3, {K_83724, q2_83725, T5_83726}, 2))}; call(G.goes_3335, undefined, t187383, uint32_t(8)); });
return undefined;
}
// deerpark 102579
Value w13796(const Call& c) { Globals& G = *now_; (void)c;     Value K_83805 = c[0]; Value q2_83806 = c[1]; Value T5_83807 = c[2]; 
double n3_83808 = (3.0 + double(i32((num(({ const Value t187621 = T5_83807; ({ const Value t187622[] = {Value(1.0)}; invoke(t187621, NM(157), SITE(123668), t187622, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_83811 = 0.0;
for (; (j_83811 < n3_83808); (j_83811 = (j_83811 + 1.0))) {
(void)({ const Value t187624 = K_83805; ({ const Value t187625[] = {TX(8875), ({ Value t187626 = get(q2_83806, NM(78), SITE(123669)); add(t187626, Value(((j_83811 - (n3_83808 / 2.0)) * 1.9))); }), Value(({ Value t187627 = get(q2_83806, NM(138), SITE(123670)); (num(t187627) - (0.4 * double(i32(j_83811) & i32(1.0)))); })), made(SHAPE(1981), {Value((truthy(double(i32(j_83811) & i32(1.0))) ? (-1.0) : 1.0)), Value((less(({ const Value t187628 = T5_83807; ({ const Value t187629[] = {Value((5.0 + j_83811))}; invoke(t187628, NM(157), SITE(123671), t187629, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)), TX(8878), TX(8877), Value(((Jmod(j_83811, 3.0) == 2.0) ? 0.72 : 1.0)), Value(({ double t187630 = (num(get(K_83805, NM(153), SITE(123672))) * 3.0); (t187630 + j_83811); }))})}; invoke(t187624, NM(986), SITE(123673), t187625, uint32_t(4)); }); });
} }
(void)({ const Value t187631 = K_83805; ({ const Value t187632[] = {add(add(get(q2_83806, NM(78), SITE(123674)), Value((n3_83808 * 0.95))), Value(0.6)), get(q2_83806, NM(138), SITE(123675)), ({ Obj* t187633 = object(3); copyInto(t187633, ({ const Value t187634 = K_83805; ({ const Value t187635[] = {get(q2_83806, NM(140), SITE(123676))}; invoke(t187634, NM(378), SITE(123677), t187635, uint32_t(1)); }); })); t187633->put(NM(143), TX(107)); t187633->put(NM(144), Value((-1.0))); Value{t187633}; })}; invoke(t187631, NM(156), SITE(123678), t187632, uint32_t(3)); }); });
Value P15_83809 = ({ const Value t187636[] = {K_83805, T5_83807}; call(G.at8_3370, undefined, t187636, uint32_t(2)); }); Value f3_83810 = ({ const Value t187637[] = {K_83805}; call(G.near6_2489, undefined, t187637, uint32_t(1)); });
(void)({ const Value t187638 = P15_83809; ({ const Value t187639[] = {Value((n3_83808 + 1.2)), Value(0.8), Value(0.6), Value(0.5), ({ const Value t187640[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(f3_83810, undefined, t187640, uint32_t(1)); })}; invoke(t187638, NM(112), SITE(123679), t187639, uint32_t(5)); }); });
(void)({ const Value t187641 = P15_83809; ({ const Value t187642[] = {TX(8879), Value((n3_83808 + 1.5)), Value(0.9), Value(0.3), ({ const Value t187643[] = {listed({Value(120.0), Value(70.0), Value(40.0)})}; call(f3_83810, undefined, t187643, uint32_t(1)); })}; invoke(t187641, NM(39), SITE(123680), t187642, uint32_t(5)); }); });
(void)({ const Value t187644 = P15_83809; ({ const Value t187645[] = {listed({listed({listed({Value((n3_83808 + 1.5)), Value(0.0)}), listed({Value((n3_83808 + 1.5)), Value(0.8)})})}), ({ const Value t187646[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_83810, undefined, t187646, uint32_t(1)); }), Value(1.0)}; invoke(t187644, NM(275), SITE(123681), t187645, uint32_t(3)); }); });
return undefined;
}
// pick 104283
Value w13940(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value out10_84361 = c.fn->held_()[0]; const double TW_84356 = num(c.fn->held_()[1]); const double TH2_84357 = num(c.fn->held_()[2]); const double X02_84372 = num(c.fn->held_()[3]); const double sx_84374 = num(c.fn->held_()[4]); const double Y12_84373 = num(c.fn->held_()[5]); const double sy_84375 = num(c.fn->held_()[6]); Box* tone3_84341 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value x_84434 = c[0]; Value y_84435 = c[1]; 
Value d_84436 = get(({ const Value t188842 = self; Value t188841 = get(t188842, NM(864), SITE(124399)); if (!truthy(t188841)) { t188841 = ({ const Value t188843 = out10_84361; ({ const Value t188844[] = {Value(0.0), Value(0.0), Value(TW_84356), Value(TH2_84357)}; invoke(t188843, NM(1082), SITE(124401), t188844, uint32_t(4)); }); }); set(t188842, NM(864), t188841, SITE(124400)); } t188841; }), NM(673), SITE(124402)); Value x02_84437 = ({ const Value t188845[] = {Value((Jround(((num(x_84434) - X02_84372) * sx_84374)) - 1.0)), Value(0.0), Value((TW_84356 - 3.0))}; call(G.clamp4_255, undefined, t188845, uint32_t(3)); }); Value y02_84438 = ({ const Value t188846[] = {Value((Jround(((Y12_84373 - num(y_84435)) * sy_84375)) - 1.0)), Value(0.0), Value((TH2_84357 - 3.0))}; call(G.clamp4_255, undefined, t188846, uint32_t(3)); });
Value a2_84439 = Value(0.0); double r_84440 = 0.0; double g_84441 = 0.0; double b_84442 = 0.0;
{ double e_84443 = 0.0;
for (; (e_84443 < 9.0); (e_84443 = (e_84443 + 1.0))) {
{
double i_84444 = (num(({ Value t188848 = add(Value((num(add(y02_84438, Value(double(i32((e_84443 / 3.0)) | i32(0.0))))) * TW_84356)), x02_84437); add(t188848, Value(Jmod(e_84443, 3.0))); })) * 4.0); Value k2_84445 = element(d_84436, (i_84444 + 3.0));
(void)(a2_84439 = add(a2_84439, k2_84445));
(void)(r_84440 = ({ double t188849 = r_84440; (t188849 + (num(element(d_84436, i_84444)) * num(k2_84445))); }));
(void)(g_84441 = ({ double t188850 = g_84441; (t188850 + (num(element(d_84436, (i_84444 + 1.0))) * num(k2_84445))); }));
(void)(b_84442 = ({ double t188851 = b_84442; (t188851 + (num(element(d_84436, (i_84444 + 2.0))) * num(k2_84445))); }));
}
} }
return (truthy(a2_84439) ? listed({Value(({ double t188852 = r_84440; (t188852 / num(a2_84439)); })), Value(({ double t188853 = g_84441; (t188853 / num(a2_84439)); })), Value(({ double t188854 = b_84442; (t188854 / num(a2_84439)); }))}) : get(tone3_84341->v, NM(933), SITE(124403)));
}
// HOME3 104729
Value w13975(const Call& c) { (void)c;     Value z_84559 = c[0]; Value i_84560 = c[1]; 
return Value((((num(i_84560) * 30.0) * num(z_84559)) / 600.0));
}
// A_ 105439
Value w14003(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84651 = c[0]; Value K_84652 = c[1]; 
return ({ const Value t189168 = K_84652; Value t189167 = get(t189168, NM(1421), SITE(124682)); if (t189167.none()) { t189167 = ({ const Value t189169 = sc_84651; ({ const Value t189170[] = {({ const Value t189171[] = {(less(get(K_84652, NM(1323), SITE(124687)), Value(0.01), 1) ? ({ const Value t189172[] = {get(K_84652, NM(159), SITE(124684)), listed({Value(96.0), Value(84.0), Value(58.0)}), get(K_84652, NM(1323), SITE(124685))}; call(G.mixc6_3517, undefined, t189172, uint32_t(3)); }) : get(K_84652, NM(159), SITE(124686))), get(K_84652, NM(590), SITE(124688))}; call(G.dim3_3518, undefined, t189171, uint32_t(2)); })}; invoke(t189169, NM(309), SITE(124689), t189170, uint32_t(1)); }); }); set(t189168, NM(1421), t189167, SITE(124683)); } t189167; });
}
// stone 110596
Value w14352(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_86746 = c[0]; 
return ({ const Value t193409 = self; ({ const Value t193410[] = {TX(98), pick7_86746, Value(function(w14353, "", 2, {}, 2)), Value(2.7)}; invoke(t193409, NM(1636), SITE(126915), t193410, uint32_t(4)); }); });
}
// function 110705
Value w14369(const Call& c) { (void)c;   const Value s2_86830 = c.fn->held_()[0];  Value q2_86849 = c[0]; 
return Value((less(s2_86830, add(get(q2_86849, NM(78), SITE(127117)), Value(40.0)), 1) && less(s2_86830, Value((num(get(q2_86849, NM(76), SITE(127118))) - 40.0)), 0)));
}
// glowed 111020
Value f14426(Value f3_87140, Value q2_87141, Value fine_87128) { Globals& G = *now_; 
return ({ const Value t194146[] = {q2_87141, Value(({ double t194147 = (0.72 + (0.42 * Jpow(std::cos((((Jmod(num(get(f3_87140, NM(78), SITE(127466))), 24.0) / 24.0) * M_PI) * 2.0)), 2.0))); (t194147 + (truthy(fine_87128) ? 0.0 : 0.1)); }))}; call(G.dim10_3746, undefined, t194146, uint32_t(2)); });
}
// Y 111826
Value f14620(double y_88121, double h4_88101, double q2_88098, Value d_88095) { 
return add(Value(((h4_88101 - y_88121) / q2_88098)), get(d_88095, NM(1095), SITE(128365)));
}
// lean2 112380
Value w14669(const Call& c) { Globals& G = *now_; (void)c;     Value s2_88378 = c[0]; Value y_88379 = c[1]; 
return (equal(get(s2_88378, NM(57), SITE(128682)), TX(725)) ? ({ Value t195835 = get(s2_88378, NM(126), SITE(128664)); add(t195835, Value(({ Value t195834 = ({ const Value t195830[] = {Value(({ double t195831 = (num(y_88379) - num(get(s2_88378, NM(256), SITE(128665)))); (t195831 / num(get(s2_88378, NM(202), SITE(128666)))); }))}; call(G.clamp4_255, undefined, t195830, uint32_t(1)); }); (num(t195834) * num(({ const Value t195832[] = {Value((({ Value t195833 = get(s2_88378, NM(4), SITE(128667)); (num(t195833) - num(get(s2_88378, NM(13), SITE(128668)))); }) / 2.0)), Value(0.0), Value((num(get(s2_88378, NM(900), SITE(128669))) / 2.0))}; call(G.clamp4_255, undefined, t195832, uint32_t(3)); }))); }))); }) : (truthy(({ const Value t195841 = ({ const Value t195840 = get(s2_88378, NM(278), SITE(128677)); !truthy(t195840) ? t195840 : Value(!equal(get(get(s2_88378, NM(278), SITE(128678)), NM(57), SITE(128679)), TX(1946))); }); !truthy(t195841) ? t195841 : Value(less(y_88379, get(get(s2_88378, NM(278), SITE(128680)), NM(256), SITE(128681)), 1)); })) ? ({ Value t195839 = get(s2_88378, NM(126), SITE(128670)); add(t195839, Value((({ Value t195838 = ({ const Value t195836[] = {Value(({ double t195837 = (num(y_88379) - num(get(get(s2_88378, NM(278), SITE(128671)), NM(256), SITE(128672)))); (t195837 / num(get(get(s2_88378, NM(278), SITE(128673)), NM(202), SITE(128674)))); }))}; call(G.clamp4_255, undefined, t195836, uint32_t(1)); }); (num(t195838) * num(get(s2_88378, NM(900), SITE(128675)))); }) / 2.0))); }) : get(s2_88378, NM(126), SITE(128676))));
}
// d 112485
double f14673(Value q2_88392, Value b_88388, Value a2_88387, Value keep4_88389) { 
return (({ double t195873 = ({ double t195869 = ({ Value t195867 = element(b_88388, 0.0); (num(t195867) - num(element(a2_88387, 0.0))); }); (t195869 * ({ Value t195868 = element(q2_88392, 1.0); (num(t195868) - num(element(a2_88387, 1.0))); })); }); (t195873 - ({ double t195872 = ({ Value t195870 = element(b_88388, 1.0); (num(t195870) - num(element(a2_88387, 1.0))); }); (t195872 * ({ Value t195871 = element(q2_88392, 0.0); (num(t195871) - num(element(a2_88387, 0.0))); })); })); }) * num(keep4_88389));
}
// boards 113442
Value w14711(const Call& c) { Globals& G = *now_; (void)c;      
return G.boards9_3894;
}
// clear 113836
Value w14749(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t196156 = get(self, NM(645), SITE(128933)); ({ const Value t196157[] = {Value(0.0)}; invoke(t196156, NM(181), SITE(128934), t196157, uint32_t(1)); }); });
(void)({ const Value t196158 = get(self, NM(1029), SITE(128935)); ({ const Value t196159[] = {Value(0.0)}; invoke(t196158, NM(181), SITE(128936), t196159, uint32_t(1)); }); });
(void)({ const Value t196160 = get(self, NM(840), SITE(128937)); ({ const Value t196161[] = {Value(0.0)}; invoke(t196160, NM(181), SITE(128938), t196161, uint32_t(1)); }); });
(void)({ const double t196164 = ({ const double t196163 = ({ const double t196162 = 0.0; set(self, NM(3227), Value(t196162), SITE(128939)); t196162; }); set(self, NM(3228), Value(t196163), SITE(128940)); t196163; }); set(self, NM(2623), Value(t196164), SITE(128941)); t196164; });
(void)({ const Value t196165 = get(self, NM(562), SITE(128942)); ({ const Value t196166[] = {Value(0.0)}; invoke(t196165, NM(181), SITE(128943), t196166, uint32_t(1)); }); });
return undefined;
}
// function 116506
Value w14963(const Call& c) { (void)c;   const Value p_89638 = c.fn->held_()[0];  Value q2_89643 = c[0]; 
return Value((std::fabs(({ Value t198586 = get(q2_89643, NM(78), SITE(130906)); (num(t198586) - num(get(p_89638, NM(78), SITE(130907)))); })) < 45.0));
}
// function 116993
Value w15057(const Call& c) { (void)c;   const Value X_90200 = c.fn->held_()[0]; const Value r_90201 = c.fn->held_()[1];  Value q2_90203 = c[0]; 
return Value((less(X_90200, Value((num(get(q2_90203, NM(78), SITE(131836))) - num(r_90201))), 1) && less(X_90200, add(get(q2_90203, NM(76), SITE(131837)), r_90201), 0)));
}
// nose 120589
Value w15316(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91454 = c[0]; 
Value roof5_91455 = ({ const Value t202854[] = {Value(208.0), Value(90.0), Value(264.0), Value(100.0), Value(20.0), Value(0.0), Value(3.0)}; call(G.pan2_4005, undefined, t202854, uint32_t(7)); });
(void)({ const Value t202855 = P15_91454; ({ const Value t202856[] = {roof5_91455, Value(208.0), Value(268.0), listed({listed({Value(0.0), TX(1517), Value(0.5)}), listed({Value(0.4), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.6)})})}; invoke(t202855, NM(265), SITE(134478), t202856, uint32_t(4)); }); });
(void)({ const Value t202857[] = {P15_91454, ({ const Value t202858[] = {Value(226.0), Value(40.0), Value(246.0), Value(44.0), Value(7.0), Value(0.0), Value(1.0)}; call(G.pan2_4005, undefined, t202858, uint32_t(7)); }), Value(226.0), Value(248.0), Value(2.0)}; call(G.one6_4046, undefined, t202857, uint32_t(5)); });
Value c2_91456 = ({ const Value t202859[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(138.0), Value(10.0)}), listed({Value(87.0), Value(206.0), Value(10.0)}), listed({Value((-87.0)), Value(206.0), Value(10.0)}), listed({Value((-98.0)), Value(138.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_4002, undefined, t202859, uint32_t(8)); });
(void)({ const Value t202860 = P15_91454; ({ const Value t202861[] = {TX(9078), Value(1.4), TX(242), Value(0.35)}; invoke(t202860, NM(569), SITE(134479), t202861, uint32_t(4)); }); });
(void)({ const Value t202862 = P15_91454; ({ const Value t202863[] = {c2_91456, Value(40.0), Value(206.0), listed({listed({Value(0.0), G.SH_4011, Value(0.45)}), listed({Value(0.3), G.SH_4011, Value(0.0)})})}; invoke(t202862, NM(265), SITE(134480), t202863, uint32_t(4)); }); });
(void)({ Value t202864 = listed({Value(138.0), Value(86.0), Value(204.0), Value(78.0), Value(9.0), Value((-1.4)), Value(1.6)}); f4927(P15_91454, t202864, TX(13), made(SHAPE(2118), {Value(174.0), Value(42.0), Value(0.95)})); });
(void)({ const Value t202865 = P15_91454; ({ const Value t202866[] = {({ const Value t202867[] = {Value(100.0), Value(62.0), Value(135.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_4005, undefined, t202867, uint32_t(7)); }), Value(100.0), Value(135.0), listed({listed({Value(0.0), TX(1456), Value(0.1)}), listed({Value(0.5), TX(1456), Value(0.4)}), listed({Value(1.0), TX(1456), Value(0.1)})})}; invoke(t202865, NM(265), SITE(134481), t202866, uint32_t(4)); }); });
(void)({ const Value t202868[] = {P15_91454, TX(9079), TX(9080)}; call(G.line5_4026, undefined, t202868, uint32_t(3)); });
(void)({ const Value t202869[] = {P15_91454, Value(90.0)}; call(G.vanface_4056, undefined, t202869, uint32_t(2)); });
(void)({ const Value t202870[] = {P15_91454, ({ const Value t202871[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4005, undefined, t202871, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole2_4028, undefined, t202870, uint32_t(4)); });
(void)({ const Value t202872[] = {P15_91454, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2632), Value(0.7), Value(1.2)}; call(G.slats_4027, undefined, t202872, uint32_t(9)); });
(void)({ const Value t202873[] = {P15_91454, Value(38.0), Value(70.0), TX(2594), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump2_7179, undefined, t202873, uint32_t(7)); });
(void)({ const Value t202874[] = {P15_91454, Value(56.0), TX(2611)}; call(G.plate5_7180, undefined, t202874, uint32_t(3)); });
return undefined;
}
// lid 120979
Value w15340(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91518 = c[0]; 
(void)({ const Value t203344 = P15_91518; ({ const Value t203345[] = {({ const Value t203346[] = {Value((-86.0)), Value(84.0), Value(86.0), Value(91.0)}; call(G.bx2_4003, undefined, t203346, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t203344, NM(201), SITE(134608), t203345, uint32_t(3)); }); });
(void)({ const Value t203347 = P15_91518; ({ const Value t203348[] = {({ const Value t203349[] = {Value((-86.0)), Value(92.5), Value(86.0), Value(95.0)}; call(G.bx2_4003, undefined, t203349, uint32_t(4)); }), listed({Value(52.0), Value(60.0), Value(66.0)}), Value(0.8)}; invoke(t203347, NM(201), SITE(134609), t203348, uint32_t(3)); }); });
return undefined;
}
// first 122891
Value w15495(const Call& c) { (void)c;     Value P15_91867 = c[0]; 
(void)f4953(P15_91867);
return undefined;
}
// trunk2 123203
Value w15517(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91930 = c[0]; Value y02_91931 = c[1]; Value y12_91932 = c[2]; Value x02_91933 = c[3]; Value x12_91934 = c[4]; Value col_91935 = c[5]; 
Value d_91936 = glue({TX(260), Value((-num(x02_91933))), TX(1), y02_91931, TX(2610), Value(((-num(x02_91933)) * 0.9)), TX(1), ({ const Value t205669[] = {y02_91931, y12_91932, Value(0.35)}; call(G.I_4001, undefined, t205669, uint32_t(3)); }), TX(231), Value(((-num(x12_91934)) * 0.86)), TX(1), ({ const Value t205670[] = {y02_91931, y12_91932, Value(0.5)}; call(G.I_4001, undefined, t205670, uint32_t(3)); }), TX(231), Value((-num(x12_91934))), TX(1), Value((num(y12_91932) - 9.0)), TX(2610), Value(((-num(x12_91934)) * 0.96)), TX(1), Value((num(y12_91932) - 1.0)), TX(231), Value(((-num(x12_91934)) * 0.5)), TX(1), add(y12_91932, Value(2.0)), TX(2640), add(y12_91932, Value(4.0)), TX(2610), Value((num(x12_91934) * 0.5)), TX(1), add(y12_91932, Value(2.0)), TX(231), Value((num(x12_91934) * 0.96)), TX(1), Value((num(y12_91932) - 1.0)), TX(231), x12_91934, TX(1), Value((num(y12_91932) - 9.0)), TX(2610), Value((num(x12_91934) * 0.86)), TX(1), ({ const Value t205671[] = {y02_91931, y12_91932, Value(0.5)}; call(G.I_4001, undefined, t205671, uint32_t(3)); }), TX(231), Value((num(x02_91933) * 0.9)), TX(1), ({ const Value t205672[] = {y02_91931, y12_91932, Value(0.35)}; call(G.I_4001, undefined, t205672, uint32_t(3)); }), TX(231), x02_91933, TX(1), y02_91931, TX(262)});
(void)({ const Value t205673 = P15_91930; ({ const Value t205674[] = {d_91936, col_91935}; invoke(t205673, NM(201), SITE(135303), t205674, uint32_t(2)); }); });
(void)({ const Value t205675 = P15_91930; ({ const Value t205676[] = {d_91936, y02_91931, add(y12_91932, Value(4.0)), listed({listed({Value(0.0), TX(242), Value(0.42)}), listed({Value(0.5), TX(242), Value(0.08)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t205675, NM(265), SITE(135304), t205676, uint32_t(4)); }); });
(void)({ const Value t205677 = P15_91930; ({ const Value t205678[] = {d_91936, Value((-num(x12_91934))), x12_91934, listed({listed({Value(0.0), TX(242), Value(0.34)}), listed({Value(0.25), TX(242), Value(0.0)}), listed({Value(0.75), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.34)})})}; invoke(t205677, NM(1868), SITE(135305), t205678, uint32_t(4)); }); });
return d_91936;
}
// first 124307
Value w15599(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92146 = c[0]; Value back5_92147 = c[1]; 
for (Walk t207034(listed({Value(118.0)})); t207034.next();) { Value x_92149 = t207034.now();
{
Value d_92150 = ({ const Value t207035[] = {Value((num(x_92149) - 33.0)), Value(0.0), add(x_92149, Value(33.0)), Value(122.0), Value(12.0)}; call(G.bx2_4003, undefined, t207035, uint32_t(5)); });
(void)({ const Value t207036 = P15_92146; ({ const Value t207037[] = {d_92150, listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t207036, NM(126), SITE(135768), t207037, uint32_t(2)); }); });
{ double y_92151 = 5.0;
for (; (y_92151 < 118.0); (void)(y_92151 = (y_92151 + 12.0))) {
{
(void)({ const Value t207039 = P15_92146; ({ const Value t207040[] = {({ const Value t207041[] = {Value((num(x_92149) - 31.0)), Value(y_92151), add(x_92149, Value(31.0)), Value((y_92151 + 7.0)), Value(1.6)}; call(G.bx2_4003, undefined, t207041, uint32_t(5)); }), listed({Value(74.0), Value(79.0), Value(83.0)})}; invoke(t207039, NM(126), SITE(135769), t207040, uint32_t(2)); }); });
(void)({ const Value t207042 = P15_92146; ({ const Value t207043[] = {glue({TX(260), Value((num(x_92149) - 31.0)), TX(1), Value((y_92151 + 7.0)), TX(241), add(x_92149, Value(31.0)), TX(1), Value((y_92151 + 7.0))}), Value(1.0), listed({Value(130.0), Value(136.0), Value(138.0)}), Value(0.6)}; invoke(t207042, NM(569), SITE(135770), t207043, uint32_t(4)); }); });
(void)({ const Value t207044 = P15_92146; ({ const Value t207045[] = {({ const Value t207046[] = {Value((num(x_92149) - 5.0)), Value((y_92151 + 1.0)), add(x_92149, Value(5.0)), Value((y_92151 + 6.0)), Value(1.0)}; call(G.bx2_4003, undefined, t207046, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t207044, NM(126), SITE(135771), t207045, uint32_t(2)); }); });
}
} }
(void)({ const Value t207047 = P15_92146; ({ const Value t207048[] = {d_92150, Value(0.0), Value(122.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.2)})})}; invoke(t207047, NM(1869), SITE(135772), t207048, uint32_t(4)); }); });
(void)({ const Value t207049 = P15_92146; ({ const Value t207050[] = {({ const Value t207051[] = {Value((num(x_92149) - 34.0)), Value(116.0), add(x_92149, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx2_4003, undefined, t207051, uint32_t(5)); }), TX(1544)}; invoke(t207049, NM(126), SITE(135773), t207050, uint32_t(2)); }); });
(void)({ const Value t207052 = P15_92146; ({ const Value t207053[] = {({ const Value t207054[] = {Value((num(x_92149) - 34.0)), Value(116.0), add(x_92149, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx2_4003, undefined, t207054, uint32_t(5)); }), Value(116.0), Value(128.0), listed({listed({Value(0.0), G.SH_4011, Value(0.5)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t207052, NM(1869), SITE(135774), t207053, uint32_t(4)); }); });
}
}
Value c2_92148 = ({ const Value t207055[] = {listed({Value((-104.0)), Value(174.0), Value(3.0)}), listed({Value(104.0), Value(174.0), Value(3.0)}), listed({Value(106.0), Value(300.0), Value(14.0)}), listed({Value(92.0), Value(342.0), Value(16.0)}), listed({Value((-92.0)), Value(342.0), Value(16.0)}), listed({Value((-106.0)), Value(300.0), Value(14.0)})}; call(G.pp_4002, undefined, t207055, uint32_t(6)); });
if (truthy(back5_92147)) {
{
(void)({ const Value t207056 = P15_92146; ({ const Value t207057[] = {c2_92148, TX(1517)}; invoke(t207056, NM(201), SITE(135775), t207057, uint32_t(2)); }); });
(void)({ const Value t207058 = P15_92146; ({ const Value t207059[] = {c2_92148, Value(174.0), Value(342.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.05)})})}; invoke(t207058, NM(265), SITE(135776), t207059, uint32_t(4)); }); });
(void)({ const Value t207060[] = {P15_92146, ({ const Value t207061[] = {Value((-70.0)), Value(276.0), Value(70.0), Value(322.0), Value(10.0)}; call(G.bx2_4003, undefined, t207061, uint32_t(5)); }), Value(276.0), Value(322.0), Value(3.0)}; call(G.one6_4046, undefined, t207060, uint32_t(5)); });
(void)({ const Value t207062 = P15_92146; ({ const Value t207063[] = {({ const Value t207064[] = {Value(78.0), Value(176.0), Value(88.0), Value(336.0), Value(2.0)}; call(G.bx2_4003, undefined, t207064, uint32_t(5)); }), TX(2616)}; invoke(t207062, NM(126), SITE(135777), t207063, uint32_t(2)); }); });
Value k_92152 = listed({listed({Value((-96.0)), Value(176.0), Value(88.0), Value(82.0), listed({Value(182.0), Value(184.0), Value(178.0)})}), listed({Value((-4.0)), Value(176.0), Value(96.0), Value(62.0), listed({Value(96.0), Value(126.0), Value(132.0)})}), listed({Value(2.0), Value(240.0), Value(80.0), Value(40.0), listed({Value(186.0), Value(120.0), Value(58.0)})})});
for (Walk t207065(k_92152); t207065.next();) { const Value t207066 = listOf(t207065.now()); Value x_92153 = element(t207066, 0.0); Value y_92154 = element(t207066, 1.0); Value w_92155 = element(t207066, 2.0); Value h4_92156 = element(t207066, 3.0); Value col_92157 = element(t207066, 4.0);
{
Value d_92158 = ({ const Value t207067[] = {x_92153, y_92154, add(x_92153, w_92155), add(y_92154, h4_92156), Value(3.0)}; call(G.bx2_4003, undefined, t207067, uint32_t(5)); });
(void)({ const Value t207068 = P15_92146; ({ const Value t207069[] = {d_92158, col_92157}; invoke(t207068, NM(201), SITE(135778), t207069, uint32_t(2)); }); });
(void)({ const Value t207070 = P15_92146; ({ const Value t207071[] = {d_92158, y_92154, add(y_92154, h4_92156), listed({listed({Value(0.0), TX(242), Value(0.42)}), listed({Value(0.6), TX(242), Value(0.06)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t207070, NM(265), SITE(135779), t207071, uint32_t(4)); }); });
(void)({ const Value t207072 = P15_92146; ({ const Value t207073[] = {d_92158, Value(0.9), TX(242), Value(0.7)}; invoke(t207072, NM(203), SITE(135780), t207073, uint32_t(4)); }); });
(void)({ const Value t207074 = P15_92146; ({ const Value t207075[] = {({ const Value t207076[] = {add(x_92153, Value(6.0)), add(y_92154, Value(6.0)), Value((num(add(x_92153, w_92155)) - 6.0)), Value((num(add(y_92154, h4_92156)) - 6.0)), Value(2.0)}; call(G.bx2_4003, undefined, t207076, uint32_t(5)); }), Value(0.8), TX(242), Value(0.35)}; invoke(t207074, NM(203), SITE(135781), t207075, uint32_t(4)); }); });
(void)({ const Value t207077 = P15_92146; ({ const Value t207078[] = {({ const Value t207079[] = {Value((num(add(x_92153, Value((num(w_92155) / 2.0)))) - 8.0)), Value((num(add(y_92154, h4_92156)) - 16.0)), add(add(x_92153, Value((num(w_92155) / 2.0))), Value(8.0)), Value((num(add(y_92154, h4_92156)) - 11.0)), Value(1.0)}; call(G.bx2_4003, undefined, t207079, uint32_t(5)); }), TX(242), Value(0.6)}; invoke(t207077, NM(201), SITE(135782), t207078, uint32_t(3)); }); });
}
}
(void)({ const Value t207080 = P15_92146; ({ const Value t207081[] = {TX(9326), Value(3.4), TX(2632), Value(1.0)}; invoke(t207080, NM(569), SITE(135783), t207081, uint32_t(4)); }); });
(void)({ const Value t207082 = P15_92146; ({ const Value t207083[] = {TX(9327), Value(3.0), TX(2632), Value(1.0)}; invoke(t207082, NM(203), SITE(135784), t207083, uint32_t(4)); }); });
(void)({ const Value t207084 = P15_92146; ({ const Value t207085[] = {TX(9328), Value(2.0), TX(2632), Value(1.0)}; invoke(t207084, NM(203), SITE(135785), t207085, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t207086 = P15_92146; ({ const Value t207087[] = {c2_92148, TX(1544)}; invoke(t207086, NM(201), SITE(135786), t207087, uint32_t(2)); }); });
(void)({ const Value t207088 = P15_92146; ({ const Value t207089[] = {c2_92148, Value(174.0), Value(342.0), listed({listed({Value(0.0), G.SH_4011, Value(0.35)}), listed({Value(0.4), G.SH_4011, Value(0.0)}), listed({Value(1.0), TX(263), Value(0.26)})})}; invoke(t207088, NM(265), SITE(135787), t207089, uint32_t(4)); }); });
(void)({ const Value t207090 = P15_92146; ({ const Value t207091[] = {c2_92148, Value((-106.0)), Value(106.0), listed({listed({Value(0.0), G.SH_4011, Value(0.34)}), listed({Value(0.1), G.SH_4011, Value(0.0)}), listed({Value(0.9), G.SH_4011, Value(0.0)}), listed({Value(1.0), G.SH_4011, Value(0.34)})})}; invoke(t207090, NM(1868), SITE(135788), t207091, uint32_t(4)); }); });
(void)({ const Value t207092 = P15_92146; ({ const Value t207093[] = {c2_92148, Value(0.7), TX(2589), Value(0.7)}; invoke(t207092, NM(203), SITE(135789), t207093, uint32_t(4)); }); });
(void)({ Value t207094 = listed({Value(208.0), Value(90.0), Value(314.0), Value(82.0), Value(16.0), Value((-2.0)), Value(2.0)}); f4927(P15_92146, t207094, TX(13), made(SHAPE(703), {Value(260.0), Value(44.0), Value(1.25), Value(1.0), Value(3.4)})); });
(void)({ const Value t207095 = P15_92146; ({ const Value t207096[] = {TX(9329), Value(2.6), TX(1544), Value(1.0)}; invoke(t207095, NM(203), SITE(135790), t207096, uint32_t(4)); }); });
for (Walk t207097(listed({Value(34.0), Value(70.0)})); t207097.next();) { Value x_92159 = t207097.now();
{
(void)({ const Value t207098 = P15_92146; ({ const Value t207099[] = {({ const Value t207100[] = {Value((num(x_92159) - 9.0)), Value(322.0), add(x_92159, Value(9.0)), Value(334.0), Value(2.0)}; call(G.bx2_4003, undefined, t207100, uint32_t(5)); }), TX(242)}; invoke(t207098, NM(126), SITE(135791), t207099, uint32_t(2)); }); });
(void)({ const Value t207101 = P15_92146; ({ const Value t207102[] = {({ const Value t207103[] = {Value((num(x_92159) - 7.0)), Value(323.6), add(x_92159, Value(7.0)), Value(332.4), Value(2.0)}; call(G.bx2_4003, undefined, t207103, uint32_t(5)); }), TX(1692)}; invoke(t207101, NM(126), SITE(135792), t207102, uint32_t(2)); }); });
}
}
(void)({ const Value t207104 = P15_92146; ({ const Value t207105[] = {({ const Value t207106[] = {Value((-24.0)), Value(188.0), Value(24.0), Value(194.0), Value(2.0)}; call(G.bx2_4003, undefined, t207106, uint32_t(5)); }), TX(2645)}; invoke(t207104, NM(201), SITE(135793), t207105, uint32_t(2)); }); });
}
}
(void)({ const Value t207107[] = {P15_92146, Value(40.0), Value(341.0)}; call(G.beacon2_4126, undefined, t207107, uint32_t(3)); });
return undefined;
}
// bonnet 125054
Value w15649(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92310 = c[0]; 
Value d_92311 = ({ const Value t208307[] = {TX(9581)}; call(G.s_4134, undefined, t208307, uint32_t(1)); });
(void)({ const Value t208308 = P15_92310; ({ const Value t208309[] = {d_92311}; invoke(t208308, NM(201), SITE(136196), t208309, uint32_t(1)); }); });
(void)({ const Value t208310 = P15_92310; ({ const Value t208311[] = {d_92311, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1517), Value(0.5)}), listed({Value(0.55), TX(1456), Value(0.06)}), listed({Value(1.0), TX(1456), Value(0.55)})})}; invoke(t208310, NM(265), SITE(136197), t208311, uint32_t(4)); }); });
(void)({ const Value t208312 = P15_92310; ({ const Value t208313[] = {({ const Value t208314[] = {TX(9582)}; call(G.s_4134, undefined, t208314, uint32_t(1)); }), Value(0.45), TX(2589), Value(0.7)}; invoke(t208312, NM(203), SITE(136198), t208313, uint32_t(4)); }); });
(void)({ const Value t208315 = P15_92310; ({ const Value t208316[] = {({ const Value t208317[] = {TX(9583)}; call(G.s_4134, undefined, t208317, uint32_t(1)); }), Value(0.45), TX(2589), Value(0.7)}; invoke(t208315, NM(203), SITE(136199), t208316, uint32_t(4)); }); });
return undefined;
}
// front 128558
Value w15792(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93199 = c[0]; 
(void)({ const Value t215546 = P15_93199; ({ const Value t215547[] = {({ const Value t215548[] = {Value(15.0), Value(24.4), Value(20.0), Value(2.6), Value(0.8)}; call(G.box6_4164, undefined, t215548, uint32_t(5)); }), TX(242)}; invoke(t215546, NM(126), SITE(138651), t215547, uint32_t(2)); }); });
(void)({ const Value t215549 = P15_93199; ({ const Value t215550[] = {TX(10938), Value(0.4), TX(1523), Value(0.6)}; invoke(t215549, NM(569), SITE(138652), t215550, uint32_t(4)); }); });
(void)({ const Value t215551 = P15_93199; ({ const Value t215552[] = {({ const Value t215553[] = {TX(10939)}; call(G.shut_4161, undefined, t215553, uint32_t(1)); }), TX(1523)}; invoke(t215551, NM(201), SITE(138653), t215552, uint32_t(2)); }); });
(void)({ const Value t215554 = P15_93199; ({ const Value t215555[] = {({ const Value t215556[] = {TX(10939)}; call(G.shut_4161, undefined, t215556, uint32_t(1)); }), Value(14.0), Value(34.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(0.6), TX(1523), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t215554, NM(265), SITE(138654), t215555, uint32_t(4)); }); });
(void)({ const Value t215557 = P15_93199; ({ const Value t215558[] = {({ const Value t215559[] = {TX(10940)}; call(G.half2_4159, undefined, t215559, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t215557, NM(201), SITE(138655), t215558, uint32_t(2)); }); });
(void)({ const Value t215560 = P15_93199; ({ const Value t215561[] = {({ const Value t215562[] = {TX(10941)}; call(G.shut_4161, undefined, t215562, uint32_t(1)); }), TX(1523)}; invoke(t215560, NM(201), SITE(138656), t215561, uint32_t(2)); }); });
(void)({ const Value t215563 = P15_93199; ({ const Value t215564[] = {({ const Value t215565[] = {TX(10941)}; call(G.shut_4161, undefined, t215565, uint32_t(1)); }), Value(24.0), Value(42.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t215563, NM(265), SITE(138657), t215564, uint32_t(4)); }); });
(void)({ const Value t215566[] = {P15_93199, ({ const Value t215567[] = {TX(10942)}; call(G.half2_4159, undefined, t215567, uint32_t(1)); }), Value(72.0), Value(132.0)}; call(G.back3_4178, undefined, t215566, uint32_t(4)); });
(void)({ const Value t215568 = P15_93199; ({ const Value t215569[] = {TX(10943), Value(0.5), TX(242), Value(0.6)}; invoke(t215568, NM(203), SITE(138658), t215569, uint32_t(4)); }); });
(void)({ const Value t215570[] = {P15_93199, listed({listed({Value(14.0), Value(80.0), Value(9.6)}), listed({Value(25.0), Value(76.0), Value(8.8)}), listed({Value(29.0), Value(66.0), Value(7.4)}), listed({Value(28.0), Value(48.0), Value(5.8)}), listed({Value(27.0), Value(34.0), Value(4.8)})})}; call(G.limb4_4177, undefined, t215570, uint32_t(2)); });
(void)({ const Value t215571[] = {P15_93199, listed({listed({Value(27.0), Value(33.6), Value(5.0)}), listed({Value(27.6), Value(29.6), Value(5.0)})}), G.GLOVE_4179}; call(G.limb4_4177, undefined, t215571, uint32_t(3)); });
(void)({ const Value t215572[] = {P15_93199, listed({listed({Value(21.0), Value(121.0), Value(6.6)}), listed({Value(34.0), Value(109.0), Value(5.6)}), listed({Value(42.0), Value(104.0), Value(4.0)})})}; call(G.limb4_4177, undefined, t215572, uint32_t(2)); });
(void)({ const Value t215573[] = {P15_93199, Value(143.0), Value(1.0)}; call(G.hat3_4180, undefined, t215573, uint32_t(3)); });
{ double y_93203 = 46.0;
for (; (y_93203 < 68.0); (void)(y_93203 = (y_93203 + 2.4))) {
(void)({ const Value t215575 = P15_93199; ({ const Value t215576[] = {glue({TX(10944), ({ const Value t215577[] = {Value(y_93203)}; call(G.R_4155, undefined, t215577, uint32_t(1)); }), TX(10945)}), Value(0.9), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t215575, NM(203), SITE(138659), t215576, uint32_t(4)); }); });
} }
(void)({ const Value t215578 = P15_93199; ({ const Value t215579[] = {({ const Value t215580[] = {Value((-23.0)), Value(53.0), Value(9.0), Value(17.0), Value(4.0)}; call(G.box6_4164, undefined, t215580, uint32_t(5)); }), TX(1523)}; invoke(t215578, NM(201), SITE(138660), t215579, uint32_t(2)); }); });
(void)({ const Value t215581 = P15_93199; ({ const Value t215582[] = {({ const Value t215583[] = {Value((-23.0)), Value(53.0), Value(9.0), Value(17.0), Value(4.0)}; call(G.box6_4164, undefined, t215583, uint32_t(5)); }), Value(53.0), Value(70.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(0.6), TX(1523), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t215581, NM(265), SITE(138661), t215582, uint32_t(4)); }); });
(void)({ const Value t215584 = P15_93199; ({ const Value t215585[] = {TX(10946), Value(2.4), TX(242), Value(1.0)}; invoke(t215584, NM(569), SITE(138662), t215585, uint32_t(4)); }); });
Value t_93200 = ({ const Value t215586[] = {TX(10947)}; call(G.half2_4159, undefined, t215586, uint32_t(1)); });
(void)({ const Value t215587 = P15_93199; ({ const Value t215588[] = {t_93200}; invoke(t215587, NM(201), SITE(138663), t215588, uint32_t(1)); }); });
(void)({ const Value t215589 = P15_93199; ({ const Value t215590[] = {t_93200, Value(74.0), Value(98.0), listed({listed({Value(0.0), TX(1857), Value(0.8)}), listed({Value(0.5), TX(1544), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.8)})})}; invoke(t215589, NM(265), SITE(138664), t215590, uint32_t(4)); }); });
(void)({ const Value t215591 = P15_93199; ({ const Value t215592[] = {t_93200, Value(0.4), TX(2589), Value(0.7)}; invoke(t215591, NM(203), SITE(138665), t215592, uint32_t(4)); }); });
(void)({ const Value t215593[] = {P15_93199, ({ const Value t215594[] = {TX(10948)}; call(G.run4_4162, undefined, t215594, uint32_t(1)); }), Value(2.5), TX(1523)}; call(G.tube6_4185, undefined, t215593, uint32_t(4)); });
(void)({ const Value t215595 = P15_93199; ({ const Value t215596[] = {TX(10916), Value(0.9), TX(1523), Value(1.0)}; invoke(t215595, NM(569), SITE(138666), t215596, uint32_t(4)); }); });
(void)({ const Value t215597 = P15_93199; ({ const Value t215598[] = {({ const Value t215599[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov3_4163, undefined, t215599, uint32_t(4)); }), TX(1523)}; invoke(t215597, NM(126), SITE(138667), t215598, uint32_t(2)); }); });
(void)({ const Value t215600 = P15_93199; ({ const Value t215601[] = {({ const Value t215602[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov3_4163, undefined, t215602, uint32_t(4)); }), Value(115.0), Value(124.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.7)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t215600, NM(1869), SITE(138668), t215601, uint32_t(4)); }); });
(void)({ const Value t215603[] = {P15_93199, TX(10949), Value(3.8), TX(242), Value(0.1)}; call(G.tube6_4185, undefined, t215603, uint32_t(5)); });
(void)({ const Value t215604[] = {P15_93199, listed({listed({Value(41.0), Value(104.6), Value(4.0)}), listed({Value(44.0), Value(103.0), Value(4.0)})}), G.GLOVE_4179}; call(G.limb4_4177, undefined, t215604, uint32_t(3)); });
(void)({ const Value t215605[] = {P15_93199, Value(32.0), Value(13.0)}; call(G.tread_4184, undefined, t215605, uint32_t(3)); });
(void)({ const Value t215606 = P15_93199; ({ const Value t215607[] = {TX(10950), Value(0.9), listed({Value(214.0), Value(214.0), Value(208.0)}), Value(0.75)}; invoke(t215606, NM(569), SITE(138669), t215607, uint32_t(4)); }); });
Value g_93201 = ({ const Value t215608[] = {TX(10951)}; call(G.half2_4159, undefined, t215608, uint32_t(1)); });
(void)({ const Value t215609 = P15_93199; ({ const Value t215610[] = {({ const Value t215611[] = {TX(10952)}; call(G.shut_4161, undefined, t215611, uint32_t(1)); }), TX(1517)}; invoke(t215609, NM(126), SITE(138670), t215610, uint32_t(2)); }); });
(void)({ const Value t215612 = P15_93199; ({ const Value t215613[] = {g_93201}; invoke(t215612, NM(201), SITE(138671), t215613, uint32_t(1)); }); });
(void)({ const Value t215614 = P15_93199; ({ const Value t215615[] = {g_93201, Value(52.0), Value(71.0), listed({listed({Value(0.0), TX(1857), Value(0.7)}), listed({Value(0.6), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.9)})})}; invoke(t215614, NM(265), SITE(138672), t215615, uint32_t(4)); }); });
(void)({ const Value t215616 = P15_93199; ({ const Value t215617[] = {g_93201, Value((-10.0)), Value(10.0), listed({listed({Value(0.0), TX(1857), Value(0.8)}), listed({Value(0.25), TX(1857), Value(0.0)}), listed({Value(0.45), TX(1456), Value(0.4)}), listed({Value(0.6), TX(1857), Value(0.0)}), listed({Value(1.0), TX(1857), Value(0.8)})})}; invoke(t215616, NM(1868), SITE(138673), t215617, uint32_t(4)); }); });
(void)({ const Value t215618 = P15_93199; ({ const Value t215619[] = {g_93201, Value(0.4), TX(2589), Value(0.8)}; invoke(t215618, NM(203), SITE(138674), t215619, uint32_t(4)); }); });
(void)({ const Value t215620 = P15_93199; ({ const Value t215621[] = {({ const Value t215622[] = {TX(10953)}; call(G.run4_4162, undefined, t215622, uint32_t(1)); }), Value(0.8), TX(1523), Value(1.0)}; invoke(t215620, NM(569), SITE(138675), t215621, uint32_t(4)); }); });
for (Walk t215623(listed({listed({TX(10954), Value(5.0)}), listed({TX(10955), Value(6.8)})})); t215623.next();) { const Value t215624 = listOf(t215623.now()); Value d_93204 = element(t215624, 0.0); Value w_93205 = element(t215624, 1.0);
{
(void)({ const Value t215625 = P15_93199; ({ const Value t215626[] = {d_93204, add(w_93205, Value(0.5)), TX(242), Value(0.6)}; invoke(t215625, NM(569), SITE(138676), t215626, uint32_t(4)); }); });
(void)({ const Value t215627 = P15_93199; ({ const Value t215628[] = {d_93204, w_93205, TX(2615), Value(1.0)}; invoke(t215627, NM(569), SITE(138677), t215628, uint32_t(4)); }); });
(void)({ const Value t215629 = P15_93199; ({ const Value t215630[] = {d_93204, Value((num(w_93205) * 0.5)), TX(1523), Value(1.0)}; invoke(t215629, NM(569), SITE(138678), t215630, uint32_t(4)); }); });
(void)({ const Value t215631 = P15_93199; ({ const Value t215632[] = {d_93204, Value((num(w_93205) * 0.16)), TX(263), Value(0.8)}; invoke(t215631, NM(569), SITE(138679), t215632, uint32_t(4)); }); });
}
}
(void)({ const Value t215633 = P15_93199; ({ const Value t215634[] = {({ const Value t215635[] = {Value(12.6), Value(31.6), Value(3.0)}; call(G.ov3_4163, undefined, t215635, uint32_t(3)); }), TX(1523)}; invoke(t215633, NM(126), SITE(138680), t215634, uint32_t(2)); }); });
(void)({ const Value t215636 = P15_93199; ({ const Value t215637[] = {({ const Value t215638[] = {Value(12.6), Value(31.6), Value(3.0)}; call(G.ov3_4163, undefined, t215638, uint32_t(3)); }), Value(0.4), TX(242), Value(0.6)}; invoke(t215636, NM(569), SITE(138681), t215637, uint32_t(4)); }); });
(void)({ const Value t215639 = P15_93199; ({ const Value t215640[] = {({ const Value t215641[] = {TX(10956)}; call(G.run4_4162, undefined, t215641, uint32_t(1)); }), Value(1.8), TX(1523), Value(1.0)}; invoke(t215639, NM(569), SITE(138682), t215640, uint32_t(4)); }); });

(void)f15793(18.4, 83.4, 6.2, TX(9002), listed({Value(150.0), Value(158.0), Value(162.0)}), P15_93199);
(void)f15793(25.6, 77.6, 3.6, TX(1946), listed({Value(206.0), Value(120.0), Value(40.0)}), P15_93199);
(void)({ const Value t215642 = P15_93199; ({ const Value t215643[] = {({ const Value t215644[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov3_4163, undefined, t215644, uint32_t(3)); }), TX(1523)}; invoke(t215642, NM(201), SITE(138683), t215643, uint32_t(2)); }); });
(void)({ const Value t215645 = P15_93199; ({ const Value t215646[] = {({ const Value t215647[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov3_4163, undefined, t215647, uint32_t(3)); }), Value(83.0), Value(104.0), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}), listed({Value(0.5), TX(1523), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t215645, NM(265), SITE(138684), t215646, uint32_t(4)); }); });
(void)({ const Value t215648 = P15_93199; ({ const Value t215649[] = {({ const Value t215650[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov3_4163, undefined, t215650, uint32_t(3)); }), Value(0.4), TX(242), Value(0.6)}; invoke(t215648, NM(203), SITE(138685), t215649, uint32_t(4)); }); });
(void)({ const Value t215651 = P15_93199; ({ const Value t215652[] = {TX(212), glue({TX(10957)}), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t215651, NM(286), SITE(138686), t215652, uint32_t(3)); }); });
(void)({ const Value t215653 = P15_93199; ({ const Value t215654[] = {({ const Value t215655[] = {Value(0.0), Value(93.4), Value(8.8)}; call(G.ov3_4163, undefined, t215655, uint32_t(3)); }), Value(84.0), Value(103.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t215653, NM(265), SITE(138687), t215654, uint32_t(4)); }); });
for (Walk t215656(listed({Value((-4.8)), Value((-1.6)), Value(1.6), Value(4.8)})); t215656.next();) { Value x_93212 = t215656.now();
(void)({ const Value t215657 = P15_93199; ({ const Value t215658[] = {glue({TX(260), x_93212, TX(1), ({ const Value t215659[] = {Value((93.4 - std::sqrt((74.0 - (num(x_93212) * num(x_93212))))))}; call(G.R_4155, undefined, t215659, uint32_t(1)); }), TX(9764), ({ const Value t215660[] = {Value((93.4 + std::sqrt((74.0 - (num(x_93212) * num(x_93212))))))}; call(G.R_4155, undefined, t215660, uint32_t(1)); })}), Value(0.25), TX(2594), Value(0.4)}; invoke(t215657, NM(203), SITE(138688), t215658, uint32_t(4)); }); });
}
return undefined;
}
// glassRound 130741
Value w15897(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93775 = c[0]; Value x_93776 = c[1]; Value y_93777 = c[2]; Value r_93778 = c[3]; Value kind3_93779 = c[4]; Value t219276 = c[5]; if (t219276.undef()) t219276 = TX(1523); Value ring7_93780 = t219276; 
(void)({ const Value t219277 = P15_93775; ({ const Value t219278[] = {({ const Value t219279[] = {x_93776, y_93777, Value((num(r_93778) * 1.2))}; call(G.el_4245, undefined, t219279, uint32_t(3)); }), TX(242)}; invoke(t219277, NM(126), SITE(140082), t219278, uint32_t(2)); }); });
(void)({ const Value t219280 = P15_93775; ({ const Value t219281[] = {({ const Value t219282[] = {x_93776, y_93777, Value((num(r_93778) * 1.12))}; call(G.el_4245, undefined, t219282, uint32_t(3)); }), ring7_93780}; invoke(t219280, NM(126), SITE(140083), t219281, uint32_t(2)); }); });
(void)({ const Value t219283 = P15_93775; ({ const Value t219284[] = {({ const Value t219285[] = {x_93776, y_93777, Value((num(r_93778) * 1.12))}; call(G.el_4245, undefined, t219285, uint32_t(3)); }), Value((num(y_93777) - num(r_93778))), add(y_93777, r_93778), listed({listed({Value(0.0), TX(2615), Value(0.7)}), listed({Value(0.6), ring7_93780, Value(0.0)}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t219283, NM(1869), SITE(140084), t219284, uint32_t(4)); }); });
if (truthy(kind3_93779)) {
(void)({ const Value t219286 = P15_93775; ({ const Value t219287[] = {kind3_93779, ({ const Value t219288[] = {x_93776, y_93777, r_93778}; call(G.el_4245, undefined, t219288, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t219286, NM(286), SITE(140085), t219287, uint32_t(3)); }); });
} else {
(void)({ const Value t219289 = P15_93775; ({ const Value t219290[] = {({ const Value t219291[] = {x_93776, y_93777, r_93778}; call(G.el_4245, undefined, t219291, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t219289, NM(126), SITE(140086), t219290, uint32_t(2)); }); });
}
if (truthy(({ const Value t219293 = kind3_93779; !truthy(t219293) ? t219293 : ({ const Value t219292[] = {P15_93775, kind3_93779}; call(G.on2_4248, undefined, t219292, uint32_t(2)); }); }))) {
return undefined;
}
(void)({ const Value t219294 = P15_93775; ({ const Value t219295[] = {({ const Value t219296[] = {x_93776, y_93777, r_93778}; call(G.el_4245, undefined, t219296, uint32_t(3)); }), Value((num(y_93777) - num(r_93778))), add(y_93777, r_93778), listed({listed({Value(0.0), listed({Value(214.0), Value(221.0), Value(224.0)}), Value(0.9)}), listed({Value(0.3), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.9)}), listed({Value(0.55), listed({Value(116.0), Value(126.0), Value(132.0)}), Value(0.95)}), listed({Value(0.75), listed({Value(156.0), Value(165.0), Value(170.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(198.0), Value(206.0), Value(210.0)}), Value(0.9)})})}; invoke(t219294, NM(1869), SITE(140087), t219295, uint32_t(4)); }); });
(void)({ const Value t219297 = P15_93775; ({ const Value t219298[] = {({ const Value t219299[] = {x_93776, Value((num(y_93777) - (num(r_93778) * 0.06))), Value((num(r_93778) * 0.42))}; call(G.el_4245, undefined, t219299, uint32_t(3)); }), listed({Value(62.0), Value(70.0), Value(76.0)}), Value(0.55)}; invoke(t219297, NM(126), SITE(140088), t219298, uint32_t(3)); }); });
(void)({ const Value t219300 = P15_93775; ({ const Value t219301[] = {({ const Value t219302[] = {x_93776, y_93777, Value((num(r_93778) * 0.17))}; call(G.el_4245, undefined, t219302, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)}), Value(0.8)}; invoke(t219300, NM(126), SITE(140089), t219301, uint32_t(3)); }); });
{ double i_93781 = (-3.0);
for (; (i_93781 < 4.0); (i_93781 = (i_93781 + 1.0))) {
{
double h4_93782 = ((num(r_93778) * std::sqrt((1.0 - Jpow((i_93781 / 4.0), 2.0)))) * 0.94);
(void)({ const Value t219304 = P15_93775; ({ const Value t219305[] = {glue({TX(260), add(x_93776, Value(((i_93781 * num(r_93778)) / 4.0))), TX(1), Value((num(y_93777) - h4_93782)), TX(241), add(x_93776, Value(((i_93781 * num(r_93778)) / 4.0))), TX(1), add(y_93777, Value(h4_93782))}), Value((num(r_93778) * 0.035)), listed({Value(235.0), Value(240.0), Value(242.0)}), Value(0.3)}; invoke(t219304, NM(569), SITE(140090), t219305, uint32_t(4)); }); });
}
} }
(void)({ const Value t219306 = P15_93775; ({ const Value t219307[] = {glue({TX(260), Value((num(x_93776) - (num(r_93778) * 0.72))), TX(1), add(y_93777, Value((num(r_93778) * 0.2))), TX(261), Value((num(x_93776) - (num(r_93778) * 0.5))), TX(1), add(y_93777, Value((num(r_93778) * 0.74))), TX(231), add(x_93776, Value((num(r_93778) * 0.1))), TX(1), add(y_93777, Value((num(r_93778) * 0.82))), TX(261), Value((num(x_93776) - (num(r_93778) * 0.3))), TX(1), add(y_93777, Value((num(r_93778) * 0.5))), TX(231), Value((num(x_93776) - (num(r_93778) * 0.72))), TX(1), add(y_93777, Value((num(r_93778) * 0.2))), TX(262)}), TX(263), Value(0.5)}; invoke(t219306, NM(126), SITE(140091), t219307, uint32_t(3)); }); });
return undefined;
}
// dash 131683
Value w15935(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93981 = c[0]; 
(void)({ const Value t220965[] = {P15_93981, TX(12031), Value((-28.0)), Value((-15.4)), listed({Value(30.0), Value(32.0), Value(34.0)}), listed({Value(88.0), Value(92.0), Value(96.0)})}; call(G.lid3_4256, undefined, t220965, uint32_t(6)); });
Value p_93982 = TX(12032);
(void)({ const Value t220966 = P15_93981; ({ const Value t220967[] = {p_93982, listed({Value(170.0), Value(172.0), Value(170.0)})}; invoke(t220966, NM(201), SITE(140721), t220967, uint32_t(2)); }); });
(void)({ const Value t220968 = P15_93981; ({ const Value t220969[] = {p_93982, Value((-48.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(98.0), Value(98.0)}), Value(0.8)}), listed({Value(0.6), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(70.0), Value(72.0), Value(73.0)}), Value(0.75)})})}; invoke(t220968, NM(265), SITE(140722), t220969, uint32_t(4)); }); });
(void)({ const Value t220970 = P15_93981; ({ const Value t220971[] = {p_93982, Value(0.7), TX(242), Value(0.9)}; invoke(t220970, NM(203), SITE(140723), t220971, uint32_t(4)); }); });
(void)({ const Value t220972 = P15_93981; ({ const Value t220973[] = {({ const Value t220974[] = {Value(16.4), Value((-36.6)), Value(1.3)}; call(G.el_4245, undefined, t220974, uint32_t(3)); }), TX(242)}; invoke(t220972, NM(201), SITE(140724), t220973, uint32_t(2)); }); });
{ double i_93983 = 0.0;
for (; (i_93983 < 4.0); (i_93983 = (i_93983 + 1.0))) {
{
(void)({ const Value t220976 = P15_93981; ({ const Value t220977[] = {({ const Value t220978[] = {Value((18.6 + (i_93983 * 4.3))), Value((-43.6)), Value(3.6), Value(4.6), Value(0.4)}; call(G.rr_4244, undefined, t220978, uint32_t(5)); }), TX(242)}; invoke(t220976, NM(201), SITE(140725), t220977, uint32_t(2)); }); });
(void)({ const Value t220979 = P15_93981; ({ const Value t220980[] = {({ const Value t220981[] = {Value((19.2 + (i_93983 * 4.3))), Value((-41.2)), Value(2.4), Value(1.8), Value(0.2)}; call(G.rr_4244, undefined, t220981, uint32_t(5)); }), listed({Value(64.0), Value(68.0), Value(71.0)})}; invoke(t220979, NM(201), SITE(140726), t220980, uint32_t(2)); }); });
}
} }
(void)({ const Value t220982 = P15_93981; ({ const Value t220983[] = {TX(12033), Value(0.5), TX(242), Value(0.8)}; invoke(t220982, NM(203), SITE(140727), t220983, uint32_t(4)); }); });
(void)({ const Value t220984 = P15_93981; ({ const Value t220985[] = {TX(12034), Value(0.5), TX(242), Value(0.8)}; invoke(t220984, NM(203), SITE(140728), t220985, uint32_t(4)); }); });
(void)({ const Value t220986 = P15_93981; ({ const Value t220987[] = {TX(12035), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t220986, NM(265), SITE(140729), t220987, uint32_t(4)); }); });
(void)({ const Value t220988[] = {P15_93981, Value(20.0), Value(17.0), Value(20.0), Value(5.6)}; call(G.mirror8_4257, undefined, t220988, uint32_t(5)); });
return undefined;
}
// mesh2 132532
Value w15971(const Call& c) { (void)c;     Value P15_94199 = c[0]; Value x02_94200 = c[1]; Value x12_94201 = c[2]; Value y02_94202 = c[3]; Value y12_94203 = c[4]; Value t222325 = c[5]; if (t222325.undef()) t222325 = Value(3.0); Value n3_94204 = t222325; Value t222326 = c[6]; if (t222326.undef()) t222326 = listed({Value(84.0), Value(90.0), Value(94.0)}); Value col_94205 = t222326; Value t222327 = c[7]; if (t222327.undef()) t222327 = Value(0.55); Value a2_94206 = t222327; 
{ Box* x_94207 = box(Value((num(x02_94200) - (num(y12_94203) - num(y02_94202)))));
for (bool t222328 = false;; t222328 = true) { if (t222328) { x_94207 = box(x_94207->v); (void)(x_94207->v = add(x_94207->v, n3_94204));
 } if (!less(x_94207->v, x12_94201, 0)) break;
{

(void)f15972(y02_94202, y12_94203, x02_94200, x_94207, y12_94203, y02_94202, x12_94201, P15_94199, col_94205, a2_94206);
(void)f15972(y12_94203, y02_94202, x02_94200, x_94207, y12_94203, y02_94202, x12_94201, P15_94199, col_94205, a2_94206);
}
} }
return undefined;
}
// rgb9 135438
Value w16076(const Call& c) { (void)c;     Value h4_94939 = c[0]; 
return ({ const Value t227736 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t227737[] = {Value(function(w16077, "", 1, {h4_94939}, 2))}; invoke(t227736, NM(16), SITE(143240), t227737, uint32_t(1)); }); });
}
// function 136081
Value w16104(const Call& c) { Globals& G = *now_; (void)c;     Value q2_95152 = c[0]; 
return glue({({ const Value t228953[] = {element(q2_95152, 0.0)}; call(G.N5_4329, undefined, t228953, uint32_t(1)); }), TX(1), ({ const Value t228954[] = {element(q2_95152, 1.0)}; call(G.N5_4329, undefined, t228954, uint32_t(1)); })});
}
// draw 136311
Value w16137(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95329 = c[0]; Value L3_95330 = c[1]; Value X_95331 = c[2]; 
Value q2_95332 = ({ const Value t229332[] = {Value((num(L3_95330) * 0.5))}; call(X_95331, undefined, t229332, uint32_t(1)); }); double y_95333 = (num(L3_95330) * 0.34);
for (Walk t229333(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t229333.next();) { Value e_95334 = t229333.now();
(void)({ const Value t229334[] = {P15_95329, Value((num(e_95334) * 24.0)), Value(y_95333), Value((y_95333 + (num(L3_95330) * 0.3))), Value(10.4), Value(8.0), Value(false)}; call(G.slits_4338, undefined, t229334, uint32_t(7)); });
}
(void)({ const Value t229335[] = {P15_95329, Value((num(q2_95332) * 0.86)), Value((num(q2_95332) * 0.84)), Value(0.0), add(L3_95330, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(2148), {Value(3.0)})}; call(G.wing2_4331, undefined, t229335, uint32_t(8)); });
(void)({ const Value t229336[] = {P15_95329, glue({TX(260), ({ const Value t229337[] = {Value((num(q2_95332) * 0.74))}; call(G.N5_4329, undefined, t229337, uint32_t(1)); }), TX(6781), ({ const Value t229338[] = {Value((num(q2_95332) * 0.62))}; call(G.N5_4329, undefined, t229338, uint32_t(1)); }), TX(1), ({ const Value t229339[] = {Value((num(L3_95330) - 12.0))}; call(G.N5_4329, undefined, t229339, uint32_t(1)); })}), Value(0.34), Value(1.4)}; call(G.fold_4335, undefined, t229336, uint32_t(4)); });
(void)({ const Value t229340[] = {P15_95329, Value((num(q2_95332) * 0.44)), Value((num(q2_95332) * 0.8)), Value((num(L3_95330) * 0.7)), Value((num(L3_95330) * 0.9))}; call(G.lid4_4340, undefined, t229340, uint32_t(5)); });
return undefined;
}
// draw 136529
Value w16167(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95490 = c[0]; Value L3_95491 = c[1]; Value X_95492 = c[2]; 
const Value t229713 = listOf(({ const Value t229712[] = {P15_95490, L3_95491, X_95492, made(SHAPE(2152), {Value(0.82), Value(0.54), Value(14.0), Value(18.0), Value(7.0)})}; call(G.gap2_4333, undefined, t229712, uint32_t(4)); })); Value x_95493 = element(t229713, 0.0); Value y_95494 = element(t229713, 1.0);
(void)({ const Value t229714[] = {P15_95490, ({ const Value t229715[] = {Value((num(x_95493) * 0.66)), Value(0.0), Value((num(x_95493) * 0.34)), Value((num(y_95494) - 6.0)), Value(6.0)}; call(G.between4_4344, undefined, t229715, uint32_t(5)); }), Value(0.0), y_95494, Value(0.1)}; call(G.raise_4336, undefined, t229714, uint32_t(5)); });
(void)({ const Value t229716[] = {P15_95490, ({ const Value t229717[] = {Value((num(x_95493) * 0.66)), Value(0.0), Value((num(x_95493) * 0.34)), Value((num(y_95494) - 6.0)), Value(6.0)}; call(G.two7_4342, undefined, t229717, uint32_t(5)); }), Value(0.24), Value(2.0)}; call(G.fold_4335, undefined, t229716, uint32_t(4)); });
Value q2_95495 = ({ const Value t229718[] = {Value((num(L3_95491) - 26.0))}; call(X_95492, undefined, t229718, uint32_t(1)); });
(void)({ const Value t229719[] = {P15_95490, Value((num(({ const Value t229720[] = {Value(4.0)}; call(X_95492, undefined, t229720, uint32_t(1)); })) * 0.86)), Value((num(q2_95495) * 0.76)), Value(0.0), add(L3_95491, Value(20.0)), Value(2.4), Value(26.0), made(SHAPE(2148), {Value(3.0)})}; call(G.wing2_4331, undefined, t229719, uint32_t(8)); });
(void)({ const Value t229721[] = {P15_95490, Value((num(q2_95495) * 0.54)), Value((num(q2_95495) * 0.88)), Value((num(L3_95491) - 36.0)), Value((num(L3_95491) - 15.0))}; call(G.lid4_4340, undefined, t229721, uint32_t(5)); });
return undefined;
}
// draw 136537
Value w16168(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95496 = c[0]; Value L3_95497 = c[1]; Value X_95498 = c[2]; 
(void)({ const Value t229722[] = {P15_95496, L3_95497, X_95498, made(SHAPE(2167), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.82), Value(0.56), Value(0.26), Value(14.0)})}; call(G.plain9_4345, undefined, t229722, uint32_t(4)); });
return undefined;
}
// wears 136932
Value w16239(const Call& c) { Globals& G = *now_; (void)c;     Value o_95782 = c[0]; 
return ((equal(get(o_95782, NM(163), SITE(143988)), TX(1264)) && ({ Value t230136 = get(o_95782, NM(50), SITE(143989)); !equal(t230136, ({ 0.0; undefined; })); })) ? ({ const Value t230135[] = {o_95782}; call(G.clad_899, undefined, t230135, uint32_t(1)); }) : ({ 0.0; undefined; }));
}
// back5 137284
Value f16285(Value k_95901, Value s2_95902) { 
if (!truthy(k_95901)) {
return s2_95902;
}
if (truthy(s2_95902)) {
{
(void)({ const Value t230552 = k_95901; invoke(t230552, NM(3351), SITE(144506), nullptr, uint32_t(0)); });
return s2_95902;
}
}
(void)({ const Value t230554 = ({ const Value t230553 = null; set(k_95901, NM(3354), t230553, SITE(144507)); t230553; }); set(k_95901, NM(3350), t230554, SITE(144508)); t230554; });
(void)({ const Value t230555 = k_95901; ({ const Value t230556[] = {made(SHAPE(2196), {Value(1.0)})}; invoke(t230555, NM(2653), SITE(144509), t230556, uint32_t(1)); }); });
return k_95901;
}
// function 137357
Value w16289(const Call& c) { (void)c;   const Value o_95922 = c.fn->held_()[0];  Value p_95924 = c[0]; 
Value m3_95925 = ({ const Value t230730 = o_95922; ({ const Value t230731[] = {get(p_95924, NM(1797), SITE(144665))}; invoke(t230730, NM(196), SITE(144666), t230731, uint32_t(1)); }); }); Value t_95926 = ({ const Value t230732 = o_95922; ({ const Value t230733[] = {get(p_95924, NM(1354), SITE(144667))}; invoke(t230732, NM(196), SITE(144668), t230733, uint32_t(1)); }); });
(void)({ const Value t230734 = o_95922; ({ const Value t230735[] = {get(p_95924, NM(1797), SITE(144669))}; invoke(t230734, NM(527), SITE(144670), t230735, uint32_t(1)); }); });
(void)({ const Value t230736 = o_95922; ({ const Value t230737[] = {get(p_95924, NM(1354), SITE(144671))}; invoke(t230736, NM(527), SITE(144672), t230737, uint32_t(1)); }); });
return ({ Obj* t230738 = object(3); copyInto(t230738, p_95924); t230738->put(NM(1797), m3_95925); t230738->put(NM(1354), t_95926); Value{t230738}; });
}
// full 137421
Value w16291(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95940 = c[0]; Value t230747 = c[1]; if (t230747.undef()) t230747 = Value(1500.0); Value far7_95941 = t230747; 
double b_95942 = (less(far7_95941, Value(100.0), 0) ? 12.0 : 30.0);
{ double k_95943 = std::floor(((num(s2_95940) - b_95942) / 100.0));
for (; ({ double t230749 = k_95943; (t230749 < std::floor((num(add(s2_95940, far7_95941)) / 100.0))); }); (k_95943 = (k_95943 + 1.0))) {
if (!truthy(({ const Value t230750 = get(self, NM(217), SITE(144677)); ({ const Value t230751[] = {Value(k_95943)}; invoke(t230750, NM(58), SITE(144678), t230751, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_95944 = std::floor(((num(s2_95940) - b_95942) / 200.0));
for (; ({ double t230753 = k_95944; (t230753 < std::floor((num(add(s2_95940, far7_95941)) / 200.0))); }); (k_95944 = (k_95944 + 1.0))) {
if (!truthy(({ const Value t230754 = get(self, NM(665), SITE(144679)); ({ const Value t230755[] = {Value(k_95944)}; invoke(t230754, NM(58), SITE(144680), t230755, uint32_t(1)); }); }))) {
return Value(false);
}
} }
return Value(!!truthy(({ Value t230757; t230757 = element(({ const Value t230758 = get(self, NM(346), SITE(144681)); if (t230758.none()) goto L230756; get(t230758, NM(163), SITE(144682)); }), 0.0); L230756: t230757; })));
}
// function 137500
Value w16294(const Call& c) { (void)c;     Value q2_95950 = c[0]; 
return element(q2_95950, 0.0);
}
// add10 137550
Value w16315(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value s2_95983 = c.fn->held_()[0]; const Value T5_95986 = c.fn->held_()[1]; const Value w_95988 = c.fn->held_()[2]; const Value eye4_95987 = c.fn->held_()[3]; const Value A3_95981 = c.fn->held_()[4]; const Value l_95989 = c.fn->held_()[5];  Value id_95995 = c[0]; Value X_95996 = c[1]; Value z_95997 = c[2]; Value wide4_95998 = c[3]; Value up6_95999 = c[4]; Value down5_96000 = c[5]; Value paint4_96001 = c[6]; Value still12_96002 = c[7]; 
double d2_96003 = (num(X_95996) - num(s2_95983));
if (((d2_96003 < (-5.0)) || (d2_96003 > G.FAR10_4398))) {
return undefined;
}
Value q2_96004 = ({ const Value t230913 = get(self, NM(595), SITE(144819)); ({ const Value t230914[] = {id_95995}; invoke(t230913, NM(196), SITE(144820), t230914, uint32_t(1)); }); });
if (!truthy(q2_96004)) {
(void)({ const Value t230915 = get(self, NM(595), SITE(144821)); ({ const Value t230916[] = {id_95995, (q2_96004 = made(SHAPE(2198), {Value(1000000000.0), null, z_95997}))}; invoke(t230915, NM(199), SITE(144822), t230916, uint32_t(2)); }); });
}
(void)({ Value t230918 = q2_96004; ({ const Value t230917 = get(self, NM(145), SITE(144823)); set(t230918, NM(979), t230917, SITE(144824)); t230917; }); });
(void)({ const Value t230919 = X_95996; set(q2_96004, NM(113), t230919, SITE(144825)); t230919; });
if ((std::fabs((num(z_95997) - num(get(q2_96004, NM(138), SITE(144826))))) > 0.004)) {
{
(void)({ Value t230921 = q2_96004; ({ const double t230920 = (less(z_95997, get(q2_96004, NM(138), SITE(144827)), 1) ? (-1.0) : 1.0); set(t230921, NM(533), Value(t230920), SITE(144828)); t230920; }); });
(void)({ const Value t230922 = z_95997; set(q2_96004, NM(138), t230922, SITE(144829)); t230922; });
}
}
Value p_96005 = ({ const Value t230923 = T5_95986; ({ const Value t230924[] = {X_95996, Value(object())}; invoke(t230923, NM(54), SITE(144830), t230924, uint32_t(2)); }); }); double o_96006 = (30.0 - num(z_95997));
(void)({ Value t230927 = q2_96004; ({ const Value t230926 = ({ Value t230925 = get(p_96005, NM(7), SITE(144831)); add(t230925, Value((std::cos(num(get(p_96005, NM(125), SITE(144832)))) * o_96006))); }); set(t230927, NM(7), t230926, SITE(144833)); t230926; }); });
(void)({ Value t230931 = q2_96004; ({ const Value t230930 = ({ const Value t230928 = w_95988; ({ const Value t230929[] = {X_95996}; invoke(t230928, NM(42), SITE(144834), t230929, uint32_t(1)); }); }); set(t230931, NM(8), t230930, SITE(144835)); t230930; }); });
(void)({ Value t230934 = q2_96004; ({ const Value t230933 = ({ Value t230932 = get(p_96005, NM(138), SITE(144836)); add(t230932, Value((std::sin(num(get(p_96005, NM(125), SITE(144837)))) * o_96006))); }); set(t230934, NM(4), t230933, SITE(144838)); t230933; }); });
(void)({ Value t230939 = q2_96004; ({ const double t230938 = Jmax(3.0, ({ double t230937 = ({ Value t230935 = get(q2_96004, NM(7), SITE(144839)); (num(t230935) - num(element(eye4_95987, 0.0))); }); Jhypot(t230937, ({ Value t230936 = get(q2_96004, NM(4), SITE(144840)); (num(t230936) - num(element(eye4_95987, 2.0))); })); })); set(t230939, NM(362), Value(t230938), SITE(144841)); t230938; }); });
(void)({ const Value t230940 = global(NM(51), SITE(144842)); ({ const Value t230941[] = {q2_96004, made(SHAPE(2199), {wide4_95998, up6_95999, down5_96000, paint4_96001, still12_96002})}; invoke(t230940, NM(453), SITE(144843), t230941, uint32_t(2)); }); });
({ const Value t230942 = q2_96004; const Value t230944 = get(t230942, NM(1174), SITE(144844)); const double t230945 = (num(t230944) + 1.0); set(t230942, NM(1174), Value(t230945), SITE(144845)); t230945; });
(void)({ Value t230948 = q2_96004; ({ const double t230947 = ({ double t230946 = (Jmax(num(up6_95999), num(wide4_95998)) / num(get(q2_96004, NM(362), SITE(144846)))); (t230946 * num(get(get(A3_95981, NM(675), SITE(144847)), NM(42), SITE(144848)))); }); set(t230948, NM(1882), Value(t230947), SITE(144849)); t230947; }); });
(void)({ const Value t230949 = l_95989; ({ const Value t230950[] = {q2_96004}; invoke(t230949, NM(2), SITE(144850), t230950, uint32_t(1)); }); });
return q2_96004;
}
// rooms 137998
Value w16368(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_96341 = get(get(self, NM(1421), SITE(145339)), NM(1236), SITE(145340)); Value w_96342 = get(self, NM(4), SITE(145341)); Value v_96343 = get(self, NM(1024), SITE(145342));
Box* n3_96344 = box(Value(0.0));

for (Walk t231560(get(self, NM(75), SITE(145343))); t231560.next();) { Value q2_96353 = t231560.now();
{
Value S37_96354 = ({ const Value t231561[] = {w_96342, q2_96353}; call(G.lockState_2914, undefined, t231561, uint32_t(2)); }); double jr_96355 = ((30.0 - num(({ const Value t231562[] = {({ const Value t231563 = w_96342; ({ const Value t231564[] = {get(q2_96353, NM(125), SITE(145344))}; invoke(t231563, NM(146), SITE(145345), t231564, uint32_t(1)); }); })}; call(G.nearOf_273, undefined, t231562, uint32_t(1)); }))) + 1.14); double jl_96356 = (-8.13);
{ Value i_96357 = get(q2_96353, NM(1620), SITE(145346));
for (; truthy(({ const double t231566 = num(i_96357); i_96357 = Value((t231566 - 1.0)); t231566; })); ) {
{
Value a2_96358 = add(({ Value t231567 = get(q2_96353, NM(1619), SITE(145347)); element(t231567, i_96357); }), Value(0.62)); double b_96359 = (num(({ Value t231568 = get(q2_96353, NM(1619), SITE(145348)); element(t231568, add(i_96357, Value(1.0))); })) - 0.62);
if (((b_96359 < (num(s2_96341) - 8.0)) || less(a2_96358, add(s2_96341, Value(700.0)), 1))) {
continue;
}
Value p_96360 = ({ Value t231569 = get(S37_96354, NM(253), SITE(145349)); element(t231569, i_96357); }); Value T5_96361 = (truthy(get(q2_96353, NM(114), SITE(145350))) ? ({ const Value t231570[] = {p_96360}; call(G.tone_3075, undefined, t231570, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double beat3_96362 = ((std::fabs(num(({ Value t231571 = get(S37_96354, NM(247), SITE(145353)); element(t231571, i_96357); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(get(self, NM(1421), SITE(145351)), NM(1307), SITE(145352))) * 7.0)))) : 0.0); double k_96363 = ((0.05 + (0.2 * (1.0 - num(p_96360)))) + (0.08 * beat3_96362)); Value P15_96364 = Value(function(w16370, "P15", 1, {Value(jl_96356), Value(jr_96355), self}, 2));
{ double x_96367 = Jmax(num(a2_96358), (num(s2_96341) - 10.0)); Value was_96368 = ({ const Value t231573[] = {Value(x_96367)}; call(P15_96364, undefined, t231573, uint32_t(1)); });
for (; (x_96367 < (b_96359 - 0.01)); ) {
{
(void)(x_96367 = Jmin(b_96359, (x_96367 + 12.0)));
Value to_96369 = ({ const Value t231574[] = {Value(x_96367)}; call(P15_96364, undefined, t231574, uint32_t(1)); });
{ double e_96370 = 0.0;
for (; (e_96370 < 3.0); (e_96370 = (e_96370 + 1.0))) {
(void)({ Value t231578 = ({ Value t231576 = was_96368; element(t231576, e_96370); }); Value t231579 = element(to_96369, e_96370); Value t231580 = element(to_96369, (e_96370 + 1.0)); Value t231581 = ({ Value t231577 = was_96368; element(t231577, (e_96370 + 1.0)); }); f16369(t231578, t231579, t231580, t231581, T5_96361, ((e_96370 == 1.0) ? (k_96363 * 1.2) : k_96363), n3_96344, v_96343); });
} }
(void)(was_96368 = to_96369);
}
} }
Value W9_96365 = ({ const Value t231582[] = {T5_96361, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.5)}; call(G.mixc13_4402, undefined, t231582, uint32_t(3)); });
{ double x_96371 = (std::floor((b_96359 / 6.0)) * 6.0);
for (; less(Value(x_96371), a2_96358, 1); (void)(x_96371 = (x_96371 - 6.0))) {
if (((({ double t231584 = (x_96371 - 1.9); less(Value(t231584), add(a2_96358, Value(0.4)), 1); }) && ((x_96371 + 1.9) < (b_96359 - 0.4))) && ({ double t231585 = x_96371; (t231585 > (num(s2_96341) - 8.0)); }))) {
(void)({ Value t231594 = ({ const Value t231586 = self; ({ const Value t231587[] = {Value((x_96371 - 1.9)), Value((-3.2)), Value(6.09)}; invoke(t231586, NM(54), SITE(145354), t231587, uint32_t(3)); }); }); Value t231595 = ({ const Value t231588 = self; ({ const Value t231589[] = {Value((x_96371 + 1.9)), Value((-3.2)), Value(6.09)}; invoke(t231588, NM(54), SITE(145355), t231589, uint32_t(3)); }); }); Value t231596 = ({ const Value t231590 = self; ({ const Value t231591[] = {Value((x_96371 + 1.9)), Value((-2.7)), Value(6.09)}; invoke(t231590, NM(54), SITE(145356), t231591, uint32_t(3)); }); }); f16369(t231594, t231595, t231596, ({ const Value t231592 = self; ({ const Value t231593[] = {Value((x_96371 - 1.9)), Value((-2.7)), Value(6.09)}; invoke(t231592, NM(54), SITE(145357), t231593, uint32_t(3)); }); }), W9_96365, 0.96, n3_96344, v_96343); });
}
} }
}
} }
}
}
return n3_96344->v;
}
// begin 139477
Value w16464(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_97032 = c[0]; 
(void)({ const double t233436 = 0.0; set(self, NM(145), Value(t233436), SITE(146997)); t233436; });
(void)({ const Value t233437 = A3_97032; set(self, NM(1421), t233437, SITE(146998)); t233437; });
return undefined;
}
// crank 141230
Value w16654(const Call& c) { (void)c;     Value D10_98108 = c[0]; Value b_98109 = c[1]; Value h4_98110 = c[2]; Value x_98111 = c[3]; Value y_98112 = c[4]; Value t236197 = c[5]; if (t236197.undef()) t236197 = TX(2632); Value col_98113 = t236197; 
(void)({ const Value t236198 = D10_98108; ({ const Value t236199[] = {({ const Value t236200 = D10_98108; ({ const Value t236201[] = {b_98109, h4_98110, Value(2.4)}; invoke(t236200, NM(15), SITE(149182), t236201, uint32_t(3)); }); }), TX(2594), Value(1.0), Value(1.0)}; invoke(t236198, NM(201), SITE(149183), t236199, uint32_t(4)); }); });
(void)({ const Value t236202 = D10_98108; ({ const Value t236203[] = {({ const Value t236204 = D10_98108; ({ const Value t236205[] = {b_98109, h4_98110, Value(2.4)}; invoke(t236204, NM(15), SITE(149184), t236205, uint32_t(3)); }); }), Value(0.3), TX(2616), Value(0.8), Value(1.0)}; invoke(t236202, NM(48), SITE(149185), t236203, uint32_t(5)); }); });
(void)({ const Value t236206 = D10_98108; ({ const Value t236207[] = {listed({listed({b_98109, h4_98110}), listed({add(b_98109, x_98111), add(h4_98110, y_98112)})}), Value(1.7), col_98113, Value(1.0), Value(3.0)}; invoke(t236206, NM(203), SITE(149186), t236207, uint32_t(5)); }); });
(void)({ const Value t236208 = D10_98108; ({ const Value t236209[] = {listed({listed({Value((num(b_98109) - 0.3)), h4_98110}), listed({Value((num(add(b_98109, x_98111)) - 0.3)), add(h4_98110, y_98112)})}), Value(0.3), TX(263), Value(0.3), Value(3.0)}; invoke(t236208, NM(203), SITE(149187), t236209, uint32_t(5)); }); });
(void)({ const Value t236210 = D10_98108; ({ const Value t236211[] = {({ const Value t236212 = D10_98108; ({ const Value t236213[] = {add(b_98109, x_98111), add(h4_98110, y_98112), Value(2.0)}; invoke(t236212, NM(15), SITE(149188), t236213, uint32_t(3)); }); }), TX(242), Value(1.0), Value(6.0)}; invoke(t236210, NM(201), SITE(149189), t236211, uint32_t(4)); }); });
(void)({ const Value t236214 = D10_98108; ({ const Value t236215[] = {({ const Value t236216 = D10_98108; ({ const Value t236217[] = {add(b_98109, x_98111), add(h4_98110, y_98112), Value(2.0)}; invoke(t236216, NM(15), SITE(149190), t236217, uint32_t(3)); }); }), Value(0.3), TX(2616), Value(0.7), Value(6.0)}; invoke(t236214, NM(48), SITE(149191), t236215, uint32_t(5)); }); });
return undefined;
}
// bow 143857
Value w16856(const Call& c) { Globals& G = *now_; (void)c;     Value o_98889 = c[0]; Value u_98890 = c[1]; Value d_98891 = c[2]; 
double s2_98892 = ({ Value t239150 = ({ const Value t239148[] = {Value((num(u_98890) * 2.2))}; call(G.ease9_4615, undefined, t239148, uint32_t(1)); }); (num(t239150) * (1.0 - num(({ const Value t239149[] = {Value((((num(u_98890) - num(d_98891)) + 0.6) * 2.0))}; call(G.ease9_4615, undefined, t239149, uint32_t(1)); })))); });
(void)({ const Value t239151[] = {o_98889, Value((G.STAND2_4635 - (0.02 * s2_98892))), Value((58.0 * s2_98892)), Value((14.0 * s2_98892)), TX(2194), TX(2194)}; call(G.pose2_4651, undefined, t239151, uint32_t(6)); });
(void)({ const Value t239153 = ({ const Value t239152[] = {element(o_98889, 9.0), Value((-0.2)), Value(s2_98892)}; call(G.mix13_4614, undefined, t239152, uint32_t(3)); }); put(o_98889, Value(9.0), t239153); t239153; });
(void)({ const Value t239155 = ({ const Value t239154[] = {element(o_98889, 11.0), Value(0.28), Value(s2_98892)}; call(G.mix13_4614, undefined, t239154, uint32_t(3)); }); put(o_98889, Value(11.0), t239155); t239155; });
(void)({ const Value t239157 = ({ const Value t239156[] = {element(o_98889, 12.0), Value((-0.28)), Value(s2_98892)}; call(G.mix13_4614, undefined, t239156, uint32_t(3)); }); put(o_98889, Value(12.0), t239157); t239157; });
return undefined;
}
// hot 143883
Value w16861(const Call& c) { Globals& G = *now_; (void)c;     Value o_98905 = c[0]; Value u_98906 = c[1]; 
(void)({ const Value t239179[] = {o_98905, Value(G.STAND2_4635), Value((-7.0)), Value((-4.0)), TX(603), TX(603)}; call(G.pose2_4651, undefined, t239179, uint32_t(6)); });
(void)({ const Value t239180 = o_98905; const Value t239181 = Value(9.0); const Value t239182 = element(t239180, t239181); const Value t239183 = add(t239182, Value(0.14)); put(t239180, t239181, t239183); t239183; });
(void)({ const Value t239184 = o_98905; const Value t239185 = Value(10.0); const Value t239186 = element(t239184, t239185); const Value t239187 = add(t239186, Value((0.1 * std::sin(((num(u_98906) * G.TAU63_4608) * 3.2))))); put(t239184, t239185, t239187); t239187; });
return undefined;
}
// function 144873
Value w16930(const Call& c) { (void)c;     Value s2_99230 = c[0]; 
(void)({ const bool t240360 = false; set(s2_99230, NM(1087), Value(t240360), SITE(151854)); t240360; });
(void)({ const Value t240361 = TX(2704); set(s2_99230, NM(58), t240361, SITE(151855)); t240361; });
return undefined;
}
// fetchGear 144938
Value w16938(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_99256 = c[0]; 
Value i_99257 = ({ const Value t240393 = get(self, NM(38), SITE(151890)); !t240393.none() ? t240393 : Value((-1.0)); }); Value x_99258 = (((less(i_99257, Value(0.0), 3) && ({ Value t240395 = ({ Value t240394 = get(self, NM(840), SITE(151892)); element(t240394, add(i_99257, Value(8.0))); }); equal(t240395, get(G.BIT_3841, NM(38), SITE(151893))); })) && less(({ Value t240396 = get(self, NM(840), SITE(151894)); element(t240396, add(i_99257, Value(9.0))); }), Value(0.0), 1)) ? element(get(self, NM(840), SITE(151891)), i_99257) : Value(NAN)); Value m3_99259 = ((std::fabs((num(x_99258) - num(get(s2_99256, NM(7), SITE(151896))))) < 9.0) ? listed({({ const Value t240397[] = {add(x_99258, Value((less(x_99258, get(s2_99256, NM(7), SITE(151895)), 1) ? (-0.3) : 0.3)))}; call(G.walk3_4666, undefined, t240397, uint32_t(1)); }), ({ const Value t240398[] = {TX(1386), Value(1.3)}; call(G.act_4670, undefined, t240398, uint32_t(2)); }), ({ const Value t240399[] = {Value(function(w16939, "", 1, {i_99257, self}, 2))}; call(G.call2_4671, undefined, t240399, uint32_t(1)); }), ({ const Value t240400[] = {TX(210), Value(1.8)}; call(G.act_4670, undefined, t240400, uint32_t(2)); }), ({ const Value t240401[] = {Value(90.0), Value(0.4)}; call(G.turn5_4669, undefined, t240401, uint32_t(2)); }), ({ const Value t240402[] = {TX(886), Value(1.4)}; call(G.act_4670, undefined, t240402, uint32_t(2)); }), ({ const Value t240403[] = {Value(180.0), Value(0.4)}; call(G.turn5_4669, undefined, t240403, uint32_t(2)); })}) : listed({({ const Value t240404[] = {TX(1218), Value(2.0)}; call(G.act_4670, undefined, t240404, uint32_t(2)); }), ({ const Value t240405[] = {TX(70), Value(0.4)}; call(G.act_4670, undefined, t240405, uint32_t(2)); })}));
(void)({ const Value t240406 = get(s2_99256, NM(595), SITE(151897)); ({ Arr* t240407 = array(3); t240407->push(add(get(s2_99256, NM(163), SITE(151898)), Value(1.0))); t240407->push(Value(0.0)); spread(t240407, m3_99259); const Value t240407r = invoke(t240406, NM(343), SITE(151899), t240407->a, uint32_t(t240407->n)); keep(t240407); t240407r; }); });
return undefined;
}
// warm 145964
Value w16989(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99775 = c[0]; Value ox_99776 = c[1]; Value y_99777 = c[2]; Value k_99778 = c[3]; Value from3_99779 = c[4]; 
Value S37_99780 = get(self, NM(57), SITE(153415)); double up6_99781 = ({ Value t242031 = get(get(self, NM(3231), SITE(153416)), NM(454), SITE(153417)); (num(t242031) * (equal(S37_99780, TX(1327)) ? 0.8 : (equal(S37_99780, TX(1387)) ? 0.72 : (equal(S37_99780, TX(144)) ? 0.62 : 0.72)))); });
(void)({ const Value t242032 = get(self, NM(2387), SITE(153418)); ({ const Value t242033[] = {x_99775, add(ox_99776, Value((num(get(get(self, NM(159), SITE(153419)), NM(1993), SITE(153420))) * num(k_99778)))), Value((num(y_99777) - (up6_99781 * num(k_99778)))), k_99778, Value((equal(S37_99780, TX(1327)) ? 0.22 : 0.46)), from3_99779}; invoke(t242032, NM(333), SITE(153421), t242033, uint32_t(6)); }); });
return undefined;
}
// truck 146180
Value w17006(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99863 = c[0]; Value v_99864 = c[1]; 
Value r_99865 = get(self, NM(2171), SITE(153636));
if (!truthy(r_99865)) {
return undefined;
}
Value k_99866 = get(v_99864, NM(163), SITE(153637)); Value y_99867 = get(v_99864, NM(8), SITE(153638)); Value X_99868 = ({ const Value t242296 = v_99864; ({ const Value t242297[] = {get(r_99865, NM(7), SITE(153639))}; invoke(t242296, NM(113), SITE(153640), t242297, uint32_t(1)); }); });
if ((less(X_99868, Value((-20.0)), 0) || ({ double t242298 = (num(X_99868) - (7.0 * num(k_99866))); less(Value(t242298), get(v_99864, NM(4), SITE(153641)), 1); }))) {
return undefined;
}

Value Tn_99871 = ({ const Value t242299 = get(self, NM(312), SITE(153642)); truthy(t242299) ? t242299 : Value(function(w17009, "", 1, {}, 2)); });
(void)({ const Value t242301 = ({ const Value t242300 = get(self, NM(2616), SITE(153643)); truthy(t242300) ? t242300 : G.EDGE4_4654; }); set(x_99863, NM(178), t242301, SITE(153644)); t242301; });
(void)({ const Value t242303 = ({ const Value t242302[] = {TX(13942)}; call(Tn_99871, undefined, t242302, uint32_t(1)); }); set(x_99863, NM(27), t242303, SITE(153645)); t242303; });
(void)({ const double t242304 = 1.2; set(x_99863, NM(182), Value(t242304), SITE(153646)); t242304; });
(void)({ const Value t242305 = x_99863; invoke(t242305, NM(179), SITE(153647), nullptr, uint32_t(0)); });
{ double i_99876 = 0.0;
for (; ({ double t242307 = i_99876; less(Value(t242307), lengthOf(G.TRUCK_4682, SITE(153648)), 0); }); (void)(i_99876 = (i_99876 + 2.0))) {
(void)({ const Value t242308 = x_99863; ({ const Value t242309[] = {Value(f17007(({ Value t242310 = G.TRUCK_4682; element(t242310, i_99876); }), X_99868, k_99866)), Value(f17008(({ Value t242311 = G.TRUCK_4682; element(t242311, (i_99876 + 1.0)); }), y_99867, k_99866))}; invoke(t242308, NM(185), SITE(153649), t242309, uint32_t(2)); }); });
} }
(void)({ const Value t242312 = x_99863; invoke(t242312, NM(184), SITE(153650), nullptr, uint32_t(0)); });
(void)({ const Value t242313 = x_99863; invoke(t242313, NM(181), SITE(153651), nullptr, uint32_t(0)); });
(void)({ const Value t242314 = x_99863; invoke(t242314, NM(183), SITE(153652), nullptr, uint32_t(0)); });
(void)({ const Value t242315 = x_99863; invoke(t242315, NM(179), SITE(153653), nullptr, uint32_t(0)); });
(void)({ const Value t242316 = x_99863; ({ const Value t242317[] = {Value(f17007(Value(3.75), X_99868, k_99866)), Value(f17008(Value(2.1), y_99867, k_99866))}; invoke(t242316, NM(186), SITE(153654), t242317, uint32_t(2)); }); });
(void)({ const Value t242318 = x_99863; ({ const Value t242319[] = {Value(f17007(Value(4.6), X_99868, k_99866)), Value(f17008(Value(2.1), y_99867, k_99866))}; invoke(t242318, NM(185), SITE(153655), t242319, uint32_t(2)); }); });
(void)({ const Value t242320 = x_99863; ({ const Value t242321[] = {Value(f17007(Value(5.02), X_99868, k_99866)), Value(f17008(Value(1.45), y_99867, k_99866))}; invoke(t242320, NM(185), SITE(153656), t242321, uint32_t(2)); }); });
(void)({ const Value t242322 = x_99863; ({ const Value t242323[] = {Value(f17007(Value(3.75), X_99868, k_99866)), Value(f17008(Value(1.45), y_99867, k_99866))}; invoke(t242322, NM(185), SITE(153657), t242323, uint32_t(2)); }); });
(void)({ const Value t242324 = x_99863; invoke(t242324, NM(184), SITE(153658), nullptr, uint32_t(0)); });
(void)({ const Value t242326 = ({ const Value t242325[] = {TX(13943)}; call(Tn_99871, undefined, t242325, uint32_t(1)); }); set(x_99863, NM(27), t242326, SITE(153659)); t242326; });
(void)({ const Value t242327 = x_99863; invoke(t242327, NM(181), SITE(153660), nullptr, uint32_t(0)); });
(void)({ const Value t242328 = x_99863; invoke(t242328, NM(183), SITE(153661), nullptr, uint32_t(0)); });
(void)({ const Value t242330 = ({ const Value t242329[] = {TX(13944)}; call(Tn_99871, undefined, t242329, uint32_t(1)); }); set(x_99863, NM(178), t242330, SITE(153662)); t242330; });
(void)({ const double t242331 = 1.6; set(x_99863, NM(182), Value(t242331), SITE(153663)); t242331; });
(void)({ const Value t242332 = x_99863; invoke(t242332, NM(179), SITE(153664), nullptr, uint32_t(0)); });
(void)({ const Value t242333 = x_99863; ({ const Value t242334[] = {Value(f17007(Value(2.3), X_99868, k_99866)), Value(f17008(Value(1.0), y_99867, k_99866))}; invoke(t242333, NM(186), SITE(153665), t242334, uint32_t(2)); }); });
(void)({ const Value t242335 = x_99863; ({ const Value t242336[] = {Value(f17007(Value(0.15), X_99868, k_99866)), Value(f17008(Value(2.1), y_99867, k_99866))}; invoke(t242335, NM(185), SITE(153666), t242336, uint32_t(2)); }); });
(void)({ const Value t242337 = x_99863; ({ const Value t242338[] = {Value(f17007(Value(1.2), X_99868, k_99866)), Value(f17008(Value(1.0), y_99867, k_99866))}; invoke(t242337, NM(185), SITE(153667), t242338, uint32_t(2)); }); });
(void)({ const Value t242339 = x_99863; ({ const Value t242340[] = {Value(f17007(Value(0.15), X_99868, k_99866)), Value(f17008(Value(2.1), y_99867, k_99866))}; invoke(t242339, NM(186), SITE(153668), t242340, uint32_t(2)); }); });
(void)({ const Value t242341 = x_99863; ({ const Value t242342[] = {Value(f17007(({ const Value t242343[] = {Value(0.15), Value((-0.5)), get(r_99865, NM(3577), SITE(153669))}; call(G.mix13_4614, undefined, t242343, uint32_t(3)); }), X_99868, k_99866)), Value(f17008(({ const Value t242344[] = {Value(1.7), Value((0.5 + (0.35 * num(get(r_99865, NM(679), SITE(153670)))))), get(r_99865, NM(3577), SITE(153671))}; call(G.mix13_4614, undefined, t242344, uint32_t(3)); }), y_99867, k_99866))}; invoke(t242341, NM(185), SITE(153672), t242342, uint32_t(2)); }); });
(void)({ const Value t242345 = x_99863; invoke(t242345, NM(183), SITE(153673), nullptr, uint32_t(0)); });
for (Walk t242346(listed({Value(1.25), Value(5.1)})); t242346.next();) { Value q2_99877 = t242346.now();
{
double a2_99878 = f17007(q2_99877, X_99868, k_99866); double b_99879 = f17008(Value(0.42), y_99867, k_99866); double R4_99880 = (0.42 * num(k_99866));
(void)({ const double t242347 = 1.1; set(x_99863, NM(182), Value(t242347), SITE(153674)); t242347; });
(void)({ const Value t242349 = ({ const Value t242348 = get(self, NM(2616), SITE(153675)); truthy(t242348) ? t242348 : G.EDGE4_4654; }); set(x_99863, NM(178), t242349, SITE(153676)); t242349; });
for (Walk t242350(listed({listed({Value(1.0), TX(310)}), listed({Value(0.6), TX(2711)}), listed({Value(0.46), TX(13945)}), listed({Value(0.2), TX(7215)})})); t242350.next();) { const Value t242351 = listOf(t242350.now()); Value m3_99881 = element(t242351, 0.0); Value c2_99882 = element(t242351, 1.0);
{
(void)({ const Value t242353 = ({ const Value t242352[] = {c2_99882}; call(Tn_99871, undefined, t242352, uint32_t(1)); }); set(x_99863, NM(27), t242353, SITE(153677)); t242353; });
(void)({ const Value t242354 = x_99863; invoke(t242354, NM(179), SITE(153678), nullptr, uint32_t(0)); });
(void)({ const Value t242355 = x_99863; ({ const Value t242356[] = {Value(a2_99878), Value(b_99879), Value((R4_99880 * num(m3_99881))), Value(0.0), Value(G.TAU63_4608)}; invoke(t242355, NM(195), SITE(153679), t242356, uint32_t(5)); }); });
(void)({ const Value t242357 = x_99863; invoke(t242357, NM(181), SITE(153680), nullptr, uint32_t(0)); });
if (less(m3_99881, Value(0.5), 1)) {
(void)({ const Value t242358 = x_99863; invoke(t242358, NM(183), SITE(153681), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t242360 = ({ const Value t242359[] = {TX(310)}; call(Tn_99871, undefined, t242359, uint32_t(1)); }); set(x_99863, NM(27), t242360, SITE(153682)); t242360; });
{ double n3_99883 = 0.0;
for (; (n3_99883 < 6.0); (n3_99883 = (n3_99883 + 1.0))) {
{
Value u_99884 = ({ Value t242363 = get(r_99865, NM(4), SITE(153683)); add(t242363, Value((({ double t242362 = n3_99883; (t242362 * G.TAU63_4608); }) / 6.0))); });
(void)({ const Value t242364 = x_99863; invoke(t242364, NM(179), SITE(153684), nullptr, uint32_t(0)); });
(void)({ const Value t242365 = x_99863; ({ const Value t242366[] = {Value((a2_99878 + ((std::cos(num(u_99884)) * R4_99880) * 0.36))), Value((b_99879 + ((std::sin(num(u_99884)) * R4_99880) * 0.36))), Value((R4_99880 * 0.075)), Value(0.0), Value(G.TAU63_4608)}; invoke(t242365, NM(195), SITE(153685), t242366, uint32_t(5)); }); });
(void)({ const Value t242367 = x_99863; invoke(t242367, NM(181), SITE(153686), nullptr, uint32_t(0)); });
}
} }
}
}
double s2_99872 = std::sin((num(get(self, NM(153), SITE(153687))) * 9.0));
(void)({ const Value t242368 = ((s2_99872 > 0.0) ? get(G.C_30, NM(32), SITE(153688)) : TX(13946)); set(x_99863, NM(27), t242368, SITE(153689)); t242368; });
(void)({ const Value t242369 = x_99863; ({ const Value t242370[] = {Value(f17007(Value(4.2), X_99868, k_99866)), Value(f17008(Value(2.38), y_99867, k_99866)), Value((0.3 * num(k_99866))), Value((0.12 * num(k_99866)))}; invoke(t242369, NM(46), SITE(153690), t242370, uint32_t(4)); }); });
if ((s2_99872 > 0.4)) {
{
(void)({ const Value t242371 = get(G.C_30, NM(32), SITE(153691)); set(x_99863, NM(178), t242371, SITE(153692)); t242371; });
(void)({ const double t242372 = 0.5; set(x_99863, NM(30), Value(t242372), SITE(153693)); t242372; });
(void)({ const double t242373 = 1.0; set(x_99863, NM(182), Value(t242373), SITE(153694)); t242373; });
(void)({ const Value t242374 = x_99863; invoke(t242374, NM(179), SITE(153695), nullptr, uint32_t(0)); });
{ double d_99885 = (-1.0);
for (; (d_99885 < 2.0); (void)(d_99885 = (d_99885 + 2.0))) {
{
(void)({ const Value t242376 = x_99863; ({ const Value t242377[] = {Value(({ double t242378 = f17007(Value(4.05), X_99868, k_99866); (t242378 + ((d_99885 * 0.4) * num(k_99866))); })), Value(f17008(Value(2.45), y_99867, k_99866))}; invoke(t242376, NM(186), SITE(153696), t242377, uint32_t(2)); }); });
(void)({ const Value t242379 = x_99863; ({ const Value t242380[] = {Value(({ double t242381 = f17007(Value(4.05), X_99868, k_99866); (t242381 + ((d_99885 * 0.8) * num(k_99866))); })), Value(f17008(Value(2.6), y_99867, k_99866))}; invoke(t242379, NM(185), SITE(153697), t242380, uint32_t(2)); }); });
}
} }
(void)({ const Value t242382 = x_99863; invoke(t242382, NM(183), SITE(153698), nullptr, uint32_t(0)); });
(void)({ const double t242383 = 1.0; set(x_99863, NM(30), Value(t242383), SITE(153699)); t242383; });
}
}
return undefined;
}
// stand 146447
Value w17027(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_99979 = c[0]; Value u_99980 = c[1]; Value h4_99981 = c[2]; Value pitch_99982 = c[3]; Value heave_99983 = c[4]; Value lie2_99984 = c[5]; 
Value C6_99985 = get(self, NM(159), SITE(153965)); Value s2_99986 = get(self, NM(136), SITE(153966)); double big3_99987 = Jmin(1.0, num(h4_99981)); Value k_99988 = get(C6_99985, NM(57), SITE(153967)); double heavy_99989 = ((equal(k_99988, TX(1387)) || equal(k_99988, TX(3060))) ? 0.35 : 1.0); double sw_99990 = (1.0 - std::exp(((-Jmax(0.0, (num(u_99980) - 0.03))) * 5.5))); double way3_99991 = ({ const double t242672 = (less(element(s2_99986, 0.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(110), Value(t242672), SITE(153968)); t242672; });
(void)({ const double t242673 = ((((way3_99991 * (0.06 + (0.17 * std::fabs(num(element(s2_99986, 0.0)))))) * big3_99987) * sw_99990) * heavy_99989); set(p_99979, NM(646), Value(t242673), SITE(153969)); t242673; });
(void)({ const double t242676 = ({ double t242675 = (-std::sin(num(get(p_99979, NM(646), SITE(153970))))); (t242675 * ({ double t242674 = (num(get(C6_99985, NM(59), SITE(153971))) / 2.0); (t242674 - num(get(p_99979, NM(1903), SITE(153972)))); })); }); set(p_99979, NM(114), Value(t242676), SITE(153973)); t242676; });
(void)({ const double t242679 = ({ double t242678 = ({ double t242677 = ((((way3_99991 * 0.1) * big3_99987) * heavy_99989) * std::exp(((-num(u_99980)) * 2.6))); (t242677 * std::sin(((num(u_99980) * G.TAU64_4692) * 1.35))); }); (t242678 + ((num(element(s2_99986, 1.0)) * 0.012) * big3_99987)); }); set(p_99979, NM(564), Value(t242679), SITE(153974)); t242679; });
(void)({ const Value t242680 = heave_99983; set(p_99979, NM(679), t242680, SITE(153975)); t242680; });
if (truthy(pitch_99982)) {
(void)({ const Value t242681 = self; ({ const Value t242682[] = {p_99979, pitch_99982, get(C6_99985, NM(386), SITE(153976))}; invoke(t242681, NM(683), SITE(153977), t242682, uint32_t(3)); }); });
}
if (less(lie2_99984, Value(0.0), 1)) {
{
(void)({ const double t242684 = ({ double t242683 = ((way3_99991 * num(lie2_99984)) * 82.0); (t242683 * G.D7_4693); }); set(p_99979, NM(564), Value(t242684), SITE(153978)); t242684; });
(void)({ const Value t242685 = p_99979; const Value t242687 = get(t242685, NM(679), SITE(153979)); const Value t242688 = add(t242687, Value((0.16 * num(lie2_99984)))); set(t242685, NM(679), t242688, SITE(153980)); t242688; });
(void)({ const Value t242689 = p_99979; const Value t242691 = get(t242689, NM(189), SITE(153981)); const double t242692 = (num(t242691) * (1.0 - num(lie2_99984))); set(t242689, NM(189), Value(t242692), SITE(153982)); t242692; });
}
}
return undefined;
}
// look 146658
Value w17038(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye4_100119 = c[0]; Value e_100120 = c[1]; Value t243053 = c[2]; if (t243053.undef()) t243053 = Value(object()); Value q2_100121 = t243053; 
Value p_100122 = get(self, NM(253), SITE(154304)); Value C6_100123 = get(self, NM(159), SITE(154305)); double u_100124 = Jmax(0.0, num(get(self, NM(152), SITE(154306)))); Value o_100125 = ({ const Value t243055 = self; Value t243054 = get(t243055, NM(381), SITE(154307)); if (!truthy(t243054)) { t243054 = Value(object()); set(t243055, NM(381), t243054, SITE(154308)); } t243054; });
(void)({ const Value t243056 = global(NM(51), SITE(154309)); ({ const Value t243057[] = {o_100125, made(SHAPE(2287), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null})}; invoke(t243056, NM(453), SITE(154310), t243057, uint32_t(2)); }); });
if ((less(get(self, NM(152), SITE(154311)), Value(0.0), 0) && !truthy(get(p_100122, NM(189), SITE(154312))))) {
return null;
}
Value crash2_100126 = ({ const bool t243061 = equal(get(self, NM(57), SITE(154313)), TX(2717)); t243061 ? Value(t243061) : ({ const Value t243060 = get(self, NM(124), SITE(154314)); !truthy(t243060) ? t243060 : ({ const Value t243058 = listed({TX(5066), TX(1181), TX(13953)}); ({ const Value t243059[] = {get(self, NM(57), SITE(154315))}; invoke(t243058, NM(305), SITE(154316), t243059, uint32_t(1)); }); }); }); });
if (equal(eye4_100119, TX(401))) {
{
if (!truthy(crash2_100126)) {
return null;
}
bool k_100144 = equal(get(self, NM(57), SITE(154317)), TX(2717)); Value s2_100145 = ({ const Value t243062[] = {Value(((u_100124 - (k_100144 ? 0.04 : 0.25)) / (k_100144 ? 1.05 : 2.2)))}; call(G.ease10_4691, undefined, t243062, uint32_t(1)); }); Value free4_100146 = ({ const Value t243063 = get(q2_100121, NM(498), SITE(154318)); truthy(t243063) ? t243063 : Value((-1.0)); }); Value deep4_100147 = (k_100144 ? ({ const Value t243064[] = {Value(((num(get(p_100122, NM(393), SITE(154319))) - 0.9) / 2.0))}; call(G.clamp20_4689, undefined, t243064, uint32_t(1)); }) : Value(0.0)); double al_100148 = (({ double t243065 = (num(s2_100145) * (k_100144 ? (64.0 - (26.0 * num(deep4_100147))) : 34.0)); (t243065 * G.D7_4693); }) * num(free4_100146)); Value far7_100149 = ({ const Value t243066[] = {Value((-num(element(e_100120, 2.0)))), Value((k_100144 ? (2.9 + (num(get(C6_100123, NM(59), SITE(154320))) * 0.5)) : (6.2 + (num(get(C6_100123, NM(59), SITE(154321))) * 0.25)))), s2_100145}; call(G.mix14_4690, undefined, t243066, uint32_t(3)); }); Value high4_100150 = ({ const Value t243067[] = {element(e_100120, 1.0), Value((k_100144 ? ({ double t243068 = (1.2 + (num(get(C6_100123, NM(202), SITE(154322))) * 0.55)); (t243068 + (1.0 * num(deep4_100147))); }) : 2.5)), s2_100145}; call(G.mix14_4690, undefined, t243067, uint32_t(3)); }); Value tz_100151 = ({ const Value t243069[] = {Value(0.0), Value((k_100144 ? (num(get(C6_100123, NM(59), SITE(154323))) * 0.2) : 0.0)), s2_100145}; call(G.mix14_4690, undefined, t243069, uint32_t(3)); });
(void)({ const double t243071 = ({ double t243070 = (num(tz_100151) - (std::cos(al_100148) * num(far7_100149))); (t243070 - num(element(e_100120, 2.0))); }); set(o_100125, NM(201), Value(t243071), SITE(154324)); t243071; });
(void)({ const double t243073 = ({ double t243072 = (std::sin(al_100148) * num(far7_100149)); (t243072 + (num(get(p_100122, NM(114), SITE(154325))) * (k_100144 ? 0.5 : 1.0))); }); set(o_100125, NM(157), Value(t243073), SITE(154326)); t243073; });
(void)({ const double t243074 = (num(high4_100150) - num(element(e_100120, 1.0))); set(o_100125, NM(568), Value(t243074), SITE(154327)); t243074; });
double df_100152 = (num(tz_100151) - num(({ Value t243075 = element(e_100120, 2.0); add(t243075, get(o_100125, NM(201), SITE(154328))); }))); double dr_100153 = ({ Value t243076 = get(p_100122, NM(114), SITE(154329)); (num(t243076) - num(get(o_100125, NM(157), SITE(154330)))); });
(void)({ const double t243077 = (num(s2_100145) * std::atan2(dr_100153, Jmax(0.5, df_100152))); set(o_100125, NM(646), Value(t243077), SITE(154331)); t243077; });
(void)({ const double t243079 = (({ double t243078 = (-num(s2_100145)); (t243078 * std::atan2((num(high4_100150) - (num(get(C6_100123, NM(202), SITE(154332))) * 0.45)), Jhypot(df_100152, dr_100153))); }) * 0.62); set(o_100125, NM(189), Value(t243079), SITE(154333)); t243079; });
return o_100125;
}
}
Value a2_100127 = get(p_100122, NM(646), SITE(154334)); double ca_100128 = std::cos(num(a2_100127)); double sa_100129 = std::sin(num(a2_100127)); double cp_100130 = std::cos(num(get(p_100122, NM(189), SITE(154335)))); double sp_100131 = std::sin(num(get(p_100122, NM(189), SITE(154336)))); double cr_100132 = std::cos(num(get(p_100122, NM(564), SITE(154337)))); double sr_100133 = std::sin(num(get(p_100122, NM(564), SITE(154338))));
const Value t243080 = listOf(e_100120); Value x_100134 = element(t243080, 0.0); Value y_100135 = element(t243080, 1.0); Value z_100136 = element(t243080, 2.0); double head6_100137 = 0.0; double hp_100138 = 0.0; double hy2_100139 = 0.0;
if (truthy(({ const Value t243081 = crash2_100126; !truthy(t243081) ? t243081 : Value(equal(eye4_100119, TX(13619))); }))) {
{
double T5_100154 = (truthy(get(self, NM(1120), SITE(154341))) ? Jmax(0.09, (num(get(get(self, NM(1120), SITE(154339)), NM(561), SITE(154340))) * 1.15)) : 0.12); double h4_100155 = Jmin(1.0, num(get(self, NM(1340), SITE(154342)))); double w_100156 = (u_100124 - T5_100154);
(void)(head6_100137 = ((u_100124 < T5_100154) ? std::sin((((u_100124 / T5_100154) * M_PI) / 2.0)) : (std::exp(((-w_100156) * 5.5)) * std::cos((w_100156 * 7.5)))));
if (!truthy(get(self, NM(1120), SITE(154343)))) {
(void)(head6_100137 = (head6_100137 * 0.25));
}
(void)(hp_100138 = (((-head6_100137) * 0.3) * h4_100155));
(void)(hy2_100139 = ((({ double t243082 = head6_100137; (t243082 * num(element(get(self, NM(136), SITE(154344)), 2.0))); }) * 0.1) * h4_100155));
(void)(head6_100137 = (head6_100137 * (0.24 * std::sqrt(h4_100155))));
(void)(z_100136 = ({ Value t243083 = z_100136; add(t243083, Value(head6_100137)); }));
(void)(y_100135 = Value(({ Value t243084 = y_100135; (num(t243084) - (std::fabs(head6_100137) * 0.25)); })));
}
}
double X_100140 = ({ double t243085 = (num(x_100134) * cr_100132); (t243085 - (num(y_100135) * sr_100133)); }); double Y_100141 = ({ double t243086 = (num(x_100134) * sr_100133); (t243086 + (num(y_100135) * cr_100132)); }); double F6_100142 = ((num(z_100136) * cp_100130) - (Y_100141 * sp_100131)); double U2_100143 = ((num(z_100136) * sp_100131) + (Y_100141 * cp_100130));
(void)({ const double t243087 = (((F6_100142 * ca_100128) - (X_100140 * sa_100129)) - num(element(e_100120, 2.0))); set(o_100125, NM(201), Value(t243087), SITE(154345)); t243087; });
(void)({ const double t243089 = ({ Value t243088 = add(Value(((F6_100142 * sa_100129) + (X_100140 * ca_100128))), get(p_100122, NM(114), SITE(154346))); (num(t243088) - num(element(e_100120, 0.0))); }); set(o_100125, NM(157), Value(t243089), SITE(154347)); t243089; });
(void)({ const double t243091 = ({ Value t243090 = add(Value(U2_100143), get(p_100122, NM(679), SITE(154348))); (num(t243090) - num(element(e_100120, 1.0))); }); set(o_100125, NM(568), Value(t243091), SITE(154349)); t243091; });
(void)({ const Value t243092 = add(a2_100127, Value(hy2_100139)); set(o_100125, NM(646), t243092, SITE(154350)); t243092; });
(void)({ const Value t243095 = ({ const Value t243093[] = {({ Value t243094 = get(p_100122, NM(189), SITE(154351)); add(t243094, Value(hp_100138)); }), Value((-1.15)), Value(1.15)}; call(G.clamp20_4689, undefined, t243093, uint32_t(3)); }); set(o_100125, NM(189), t243095, SITE(154352)); t243095; });
(void)({ const Value t243097 = ({ const Value t243096[] = {get(p_100122, NM(564), SITE(154353)), Value((-0.5)), Value(0.5)}; call(G.clamp20_4689, undefined, t243096, uint32_t(3)); }); set(o_100125, NM(564), t243097, SITE(154354)); t243097; });
if ((equal(eye4_100119, TX(2480)) && equal(get(self, NM(57), SITE(154355)), TX(2717)))) {
{
(void)({ const Value t243098 = o_100125; const Value t243100 = get(t243098, NM(568), SITE(154356)); const Value t243101 = add(t243100, Value((0.15 * num(get(p_100122, NM(1903), SITE(154357)))))); set(t243098, NM(568), t243101, SITE(154358)); t243101; });
(void)({ const Value t243102 = o_100125; const Value t243104 = get(t243102, NM(189), SITE(154359)); const double t243105 = (num(t243104) - (0.03 * num(get(p_100122, NM(1903), SITE(154360))))); set(t243102, NM(189), Value(t243105), SITE(154361)); t243105; });
}
}
(void)({ const Value t243107 = made(SHAPE(2288), {Value((-hy2_100139)), Value((-hp_100138)), Value(head6_100137), Value((truthy(crash2_100126) ? ((({ double t243106 = (num(element(get(self, NM(136), SITE(154362)), 3.0)) * 1.5); (t243106 * Jmin(1.0, num(get(self, NM(1340), SITE(154363))))); }) * (1.0 - std::exp(((-u_100124) * 16.0)))) * (0.55 + (0.45 * std::exp(((-u_100124) * 3.0))))) : 0.0))}); set(o_100125, NM(1486), t243107, SITE(154364)); t243107; });
return o_100125;
}
// wants 147102
Value w17068(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(get(get(self, NM(152), SITE(154762)), NM(964), SITE(154763))));
}
// skip 147392
Value w17110(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t244055 = get(self, NM(2065), SITE(155280)); invoke(t244055, NM(1671), SITE(155281), nullptr, uint32_t(0)); });
return undefined;
}
// foot 147819
Value w17135(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100753 = c[0]; Value t_100754 = c[1]; Value w_100755 = c[2]; Value h4_100756 = c[3]; Value cab3_100757 = c[4]; Value shown3_100758 = c[5]; 
Value much2_100759 = get(G.HUD_66, NM(248), SITE(156143));
if (truthy(({ const Value t244903 = ({ const Value t244902 = ({ const Value t244901 = get(self, NM(970), SITE(156144)); !truthy(t244901) ? t244901 : cab3_100757; }); !truthy(t244902) ? t244902 : much2_100759; }); !truthy(t244903) ? t244903 : get(G.HUD_66, NM(215), SITE(156145)); }))) {
{
Value i_100764 = get(self, NM(57), SITE(156146)); Value says_100765 = (equal(({ Value t244908; t244908 = ({ const Value t244909 = get(self, NM(2164), SITE(156149)); if (t244909.none()) goto L244907; get(t244909, NM(140), SITE(156150)); }); L244907: t244908; }), i_100764) ? get(self, NM(2164), SITE(156147)) : ({ const Value t244906 = ({ Obj* t244904 = object(2); t244904->put(NM(140), i_100764); copyInto(t244904, ({ const Value t244905[] = {i_100764}; call(G.saying_214, undefined, t244905, uint32_t(1)); })); Value{t244904}; }); set(self, NM(2164), t244906, SITE(156148)); t244906; })); Value R4_100766 = get(G.HUD_66, NM(361), SITE(156151)); Value f3_100767 = ({ const Value t244910 = self; invoke(t244910, NM(297), SITE(156152), nullptr, uint32_t(0)); }); Value run9_100768 = ({ const Value t244911[] = {get(self, NM(970), SITE(156153)), t_100754, ({ const Value t244913 = self; Value t244912 = get(t244913, NM(552), SITE(156154)); if (!truthy(t244912)) { t244912 = construct(G.Calm_54, nullptr, uint32_t(0)); set(t244913, NM(552), t244912, SITE(156155)); } t244912; }), Value(1.0)}; call(G.raced_86, undefined, t244911, uint32_t(4)); }); Value dry6_100769 = (equal(element(({ const Value t244915 = run9_100768; ({ const Value t244916[] = {Value((-1.0))}; invoke(t244915, NM(54), SITE(156157), t244916, uint32_t(1)); }); }), 0.0), TX(4967)) ? listed({({ const Value t244914 = run9_100768; invoke(t244914, NM(222), SITE(156156), nullptr, uint32_t(0)); })}) : Value(array()));
(void)({ Value t244918 = element(run9_100768, 0.0); ({ const Value t244917 = (truthy(get(R4_100766, NM(329), SITE(156158))) ? TX(5174) : TX(2776)); put(t244918, Value(0.0), t244917); t244917; }); });
Value L3_100770 = (truthy(get(R4_100766, NM(329), SITE(156172))) ? ({ Arr* t244919 = array(4); t244919->push(listed({TX(5199), ({ Value t244920 = (truthy(get(R4_100766, NM(585), SITE(156159))) ? TX(4874) : TX(4873)); add(t244920, get(R4_100766, NM(329), SITE(156160))); }), TX(589), (truthy(get(R4_100766, NM(585), SITE(156162))) ? get(G.C_30, NM(32), SITE(156161)) : TX(12)), add(TX(4873), (less(lengthOf(get(R4_100766, NM(329), SITE(156164)), SITE(156165)), Value(4.0), 1) ? get(R4_100766, NM(329), SITE(156163)) : TX(5200)))})); t244919->push(listed({TX(5194), get(R4_100766, NM(153), SITE(156166)), TX(2), get(G.C_30, NM(39), SITE(156167)), TX(13982)})); spread(t244919, dry6_100769); spread(t244919, (equal(much2_100759, Value(1.0)) ? run9_100768 : Value(array()))); Value{t244919}; }) : ({ Arr* t244921 = array(3); t244921->push(element(run9_100768, 0.0)); spread(t244921, dry6_100769); spread(t244921, (truthy(get(R4_100766, NM(2385), SITE(156171))) ? listed({listed({TX(5201), get(R4_100766, NM(2385), SITE(156168)), TX(2), get(G.C_30, NM(39), SITE(156169)), get(R4_100766, NM(2385), SITE(156170))})}) : Value(array()))); Value{t244921}; }));
(void)({ const Value t244922[] = {x_100753, w_100755, Value(((num(h4_100756) - num(get(f3_100767, NM(1156), SITE(156173)))) - 60.0)), h4_100756, Value(0.35)}; call(G.dusk_93, undefined, t244922, uint32_t(5)); });
if (!truthy(({ const Value t244925 = shown3_100758; !truthy(t244925) ? t244925 : ({ const Value t244923 = get(get(global(NM(5), SITE(156174)), NM(6), SITE(156175)), NM(18), SITE(156176)); ({ const Value t244924[] = {TX(2821)}; invoke(t244923, NM(2413), SITE(156177), t244924, uint32_t(1)); }); }); }))) {
(void)({ const Value t244926[] = {x_100753, t_100754, Value(14.0), Value((num(w_100755) - 14.0)), Value(((num(h4_100756) - num(get(f3_100767, NM(1156), SITE(156178)))) - 10.0)), says_100765, L3_100770, Value(0.0), Value(0.0), Value(0.0), shown3_100758}; call(G.footing_91, undefined, t244926, uint32_t(11)); });
}
return undefined;
}
}
if (truthy(({ const bool t244932 = !truthy(get(self, NM(970), SITE(156179))); t244932 ? Value(t244932) : (truthy(cab3_100757) ? ({ const bool t244930 = !truthy(much2_100759); t244930 ? Value(t244930) : ({ const Value t244929 = shown3_100758; !truthy(t244929) ? t244929 : ({ const Value t244927 = get(get(global(NM(5), SITE(156180)), NM(6), SITE(156181)), NM(18), SITE(156182)); ({ const Value t244928[] = {TX(2821)}; invoke(t244927, NM(2413), SITE(156183), t244928, uint32_t(1)); }); }); }); }) : ({ const Value t244931 = much2_100759; truthy(t244931) ? t244931 : shown3_100758; })); }))) {
return undefined;
}
double up6_100760 = (48.0 + (34.0 * num(get(G.HUD_66, NM(1364), SITE(156184))))); Value q2_100761 = ({ const Value t244933 = x_100753; ({ const Value t244934[] = {Value(0.0), Value((num(h4_100756) - up6_100760)), Value(0.0), Value(({ double t244935 = (num(h4_100756) - 18.0); (t244935 - (16.0 * num(get(G.HUD_66, NM(1364), SITE(156185))))); }))}; invoke(t244933, NM(294), SITE(156186), t244934, uint32_t(4)); }); });
(void)({ const Value t244936 = q2_100761; ({ const Value t244937[] = {Value(0.0), TX(5185)}; invoke(t244936, NM(45), SITE(156187), t244937, uint32_t(2)); }); });
(void)({ const Value t244938 = q2_100761; ({ const Value t244939[] = {Value(1.0), TX(13983)}; invoke(t244938, NM(45), SITE(156188), t244939, uint32_t(2)); }); });
(void)({ const Value t244940 = q2_100761; set(x_100753, NM(27), t244940, SITE(156189)); t244940; });
(void)({ const Value t244941 = x_100753; ({ const Value t244942[] = {Value(0.0), Value((num(h4_100756) - up6_100760)), w_100755, Value(up6_100760)}; invoke(t244941, NM(46), SITE(156190), t244942, uint32_t(4)); }); });
Value X_100762 = add(({ const Value t244943[] = {x_100753, t_100754, Value(14.0), Value((num(h4_100756) - 9.0)), Value(less(w_100755, Value(400.0), 0)), cab3_100757}; call(G.bigSpeed_87, undefined, t244943, uint32_t(6)); }), Value(16.0));
if (truthy(shown3_100758)) {
return undefined;
}
Value M7_100763 = ({ const Value t244947 = ({ const Value t244944[] = {get(self, NM(970), SITE(156191)), t_100754, ({ const Value t244946 = self; Value t244945 = get(t244946, NM(552), SITE(156192)); if (!truthy(t244945)) { t244945 = construct(G.Calm_54, nullptr, uint32_t(0)); set(t244946, NM(552), t244945, SITE(156193)); } t244945; })}; call(G.raced_86, undefined, t244944, uint32_t(3)); }); ({ const Value t244948[] = {Value(function(w17136, "", 1, {cab3_100757}, 2))}; invoke(t244947, NM(53), SITE(156194), t244948, uint32_t(1)); }); });
(void)({ const Value t244949 = M7_100763; ({ const Value t244950[] = {Value(function(w17137, "", 2, {x_100753, X_100762, h4_100756}, 2))}; invoke(t244949, NM(21), SITE(156195), t244950, uint32_t(1)); }); });
return undefined;
}
// function 148128
Value w17160(const Call& c) { (void)c;     Value c2_100878 = c[0]; 
return Value(equal(get(get(c2_100878, NM(1206), SITE(156439)), NM(3636), SITE(156440)), Value(5.0)));
}
// function 148133
Value w17167(const Call& c) { (void)c;   const Value c2_100884 = c.fn->held_()[0];  Value h4_100885 = c[0]; 
return ({ const Value t245211 = h4_100885; const Value t245212 = element(t245211, Value(1.0)); ({ const Value t245213[] = {c2_100884}; call(t245212, t245211, t245213, uint32_t(1)); }); });
}
// naming 148559
Value w17237(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_101032 = ({ Value t245741 = get(get(self, NM(3625), SITE(156970)), NM(1427), SITE(156971)); element(t245741, get(self, NM(140), SITE(156972))); }); Value s2_101033 = get(c2_101032, NM(1206), SITE(156973)); Value el2_101034 = ({ const Value t245742 = get(self, NM(112), SITE(156974)); ({ const Value t245743[] = {TX(14133)}; invoke(t245742, NM(2436), SITE(156975), t245743, uint32_t(1)); }); });
(void)({ const Value t245747 = glue({TX(14134), Value(G.LONG9_4750), TX(14135), ({ const Value t245744[] = {get(s2_101033, NM(65), SITE(156976))}; call(G.h_4755, undefined, t245744, uint32_t(1)); }), TX(14136), ({ const Value t245745[] = {({ const Value t245746[] = {get(c2_101032, NM(140), SITE(156977))}; call(G.own7_4753, undefined, t245746, uint32_t(1)); })}; call(G.h_4755, undefined, t245745, uint32_t(1)); }), TX(4876)}); set(el2_101034, NM(82), t245747, SITE(156978)); t245747; });
Value f3_101035 = get(el2_101034, NM(3644), SITE(156979));
Box* over22_101036 = box(Value(false));
(void)({ const Value t245748 = f3_101035; invoke(t245748, NM(3510), SITE(156980), nullptr, uint32_t(0)); });
(void)({ const Value t245749 = f3_101035; invoke(t245749, NM(3667), SITE(156981), nullptr, uint32_t(0)); });
Value done2_101037 = Value(function(w17238, "done2", 1, {Value(reinterpret_cast<uint64_t>(over22_101036), 0), c2_101032, f3_101035, self}, 2));
(void)({ const Value t245750 = Value(function(w17239, "", 1, {done2_101037}, 2)); set(f3_101035, NM(3668), t245750, SITE(156982)); t245750; });
(void)({ const Value t245751 = Value(function(w17240, "", 0, {done2_101037}, 2)); set(f3_101035, NM(3669), t245751, SITE(156983)); t245751; });
return undefined;
}
// function 149530
Value w17313(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value S37_101255 = c.fn->held_()[0];  Value e_101267 = c[0]; 
return Value((((({ Value t246805 = get(e_101267, NM(1083), SITE(157966)); less(t246805, Value((0.36 + (0.7 * num(get(self, NM(1083), SITE(157967)))))), 2); }) && less(get(e_101267, NM(197), SITE(157968)), Value(0.0), 1)) && ({ Value t246806 = get(e_101267, NM(197), SITE(157969)); less(t246806, add(S37_101255, Value(1.0)), 2); })) && ({ double t246810 = ({ Value t246809 = get(self, NM(361), SITE(157970)); (num(t246809) - num(({ const Value t246808 = ({ Value t246807 = get(self, NM(2953), SITE(157971)); element(t246807, get(e_101267, NM(50), SITE(157972))); }); !t246808.none() ? t246808 : Value((-99.0)); }))); }); (t246810 > (G.AGAIN_4790 / 2.0)); })));
}
// function 149957
Value w17390(const Call& c) { Globals& G = *now_; (void)c;     Value e_101475 = c[0]; 
return Value(({ double t247592 = (({ Value t247591 = ({ const Value t247588 = get(e_101475, NM(1654), SITE(158716)); truthy(t247588) ? t247588 : ({ const Value t247587[] = {e_101475, TX(2105), TX(6630), TX(198), TX(1964), TX(14195), TX(132)}; call(G.at13_4799, undefined, t247587, uint32_t(7)); }); }); (num(t247591) * num(({ Value t247590 = ({ Value t247589 = get(e_101475, NM(292), SITE(158717)); add(t247589, get(e_101475, NM(3763), SITE(158718))); }); add(t247590, Value((0.25 * num(get(e_101475, NM(351), SITE(158719)))))); }))); }) * 0.7); (t247592 * double(less(get(e_101475, NM(202), SITE(158720)), Value(1500.0), 0))); }));
}
// function 149975
Value w17408(const Call& c) { (void)c;     Value e_101493 = c[0]; 
return Value((({ double t247750 = ({ double t247747 = ({ bool t247746 = (less(get(e_101493, NM(202), SITE(158797)), Value(1400.0), 1) && less(get(e_101493, NM(202), SITE(158798)), Value(2350.0), 0)); (double(t247746) * num(({ const Value t247744 = e_101493; ({ const Value t247745[] = {TX(14198)}; invoke(t247744, NM(54), SITE(158799), t247745, uint32_t(1)); }); }))); }); (t247747 * num(get(e_101493, NM(3762), SITE(158800)))); }); (t247750 * num(({ const Value t247748 = e_101493; ({ const Value t247749[] = {Value(85.0), Value(150.0)}; invoke(t247748, NM(421), SITE(158801), t247749, uint32_t(2)); }); }))); }) * 1.6));
}
// function 150181
Value w17592(const Call& c) { (void)c;     Value e_101680 = c[0]; 
return Value(1.0);
}
// function 150244
Value w17607(const Call& c) { (void)c;     Value e_101700 = c[0]; 
return Value((({ double t248998 = ({ double t248995 = ({ Value t248992 = ({ const Value t248990 = e_101700; ({ const Value t248991[] = {TX(1943)}; invoke(t248990, NM(54), SITE(159379), t248991, uint32_t(1)); }); }); (num(t248992) * (equal(get(e_101700, NM(79), SITE(159380)), TX(43)) ? 1.0 : 0.3)); }); (t248995 * num(({ const Value t248993 = e_101700; ({ const Value t248994[] = {Value((-2.0)), Value(3.0)}; invoke(t248993, NM(404), SITE(159381), t248994, uint32_t(2)); }); }))); }); (t248998 * num(add(({ const Value t248996 = e_101700; ({ const Value t248997[] = {Value(30.0), Value(190.0)}; invoke(t248996, NM(421), SITE(159382), t248997, uint32_t(2)); }); }), Value(0.1)))); }) * 0.8));
}
// function 150270
Value w17633(const Call& c) { (void)c;     Value e_101726 = c[0]; 
return Value(({ double t249206 = ({ double t249205 = ({ Value t249202 = ({ const Value t249198 = e_101726; ({ const Value t249199[] = {TX(1943), TX(1890)}; invoke(t249198, NM(54), SITE(159485), t249199, uint32_t(2)); }); }); (num(t249202) * num(({ const Value t249200 = e_101726; ({ const Value t249201[] = {Value(4.0), Value(9.0)}; invoke(t249200, NM(404), SITE(159486), t249201, uint32_t(2)); }); }))); }); (t249205 * num(({ const Value t249203 = e_101726; ({ const Value t249204[] = {Value(275.0), Value(95.0), Value(25.0)}; invoke(t249203, NM(421), SITE(159487), t249204, uint32_t(3)); }); }))); }); (t249206 * (truthy(get(e_101726, NM(3765), SITE(159488))) ? 0.0 : 0.55)); }));
}
// function 150285
Value w17647(const Call& c) { (void)c;     Value e_101740 = c[0]; 
return Value((({ double t249308 = ({ double t249307 = ({ Value t249304 = ({ Value t249301 = get(e_101740, NM(351), SITE(159540)); add(t249301, Value((0.6 * num(get(e_101740, NM(3763), SITE(159541)))))); }); (num(t249304) * num(({ const Value t249302 = e_101740; ({ const Value t249303[] = {TX(1852), TX(14199), TX(1920)}; invoke(t249302, NM(54), SITE(159542), t249303, uint32_t(3)); }); }))); }); (t249307 * num(({ const Value t249305 = e_101740; ({ const Value t249306[] = {Value(75.0), Value(280.0)}; invoke(t249305, NM(421), SITE(159543), t249306, uint32_t(2)); }); }))); }); (t249308 * double(less(get(e_101740, NM(134), SITE(159544)), Value(8.0), 1))); }) * 1.4));
}
// function 150303
Value w17663(const Call& c) { (void)c;     Value e_101756 = c[0]; 
return Value((({ Value t249406 = ({ const Value t249404 = e_101756; ({ const Value t249405[] = {TX(97), TX(61), TX(1890), TX(1991)}; invoke(t249404, NM(54), SITE(159595), t249405, uint32_t(4)); }); }); (num(t249406) * num(get(e_101756, NM(351), SITE(159596)))); }) * 1.0));
}
// function 150320
Value w17679(const Call& c) { (void)c;     Value e_101772 = c[0]; 
return Value(({ Value t249500 = ({ const Value t249496 = e_101772; ({ const Value t249497[] = {TX(214), TX(61), TX(8381), TX(3416)}; invoke(t249496, NM(54), SITE(159654), t249497, uint32_t(4)); }); }); (num(t249500) * num(({ Value t249499 = ({ double t249498 = (num(get(e_101772, NM(3762), SITE(159655))) * 2.0); add(Value(t249498), get(e_101772, NM(3763), SITE(159656))); }); add(t249499, Value((0.3 * num(get(e_101772, NM(292), SITE(159657)))))); }))); }));
}
// year 150466
Value w17754(const Call& c) { Globals& G = *now_; (void)c;   const double doy_101854 = num(c.fn->held_()[0]);  Value a3_101868 = c[0]; Value b_101869 = c[1]; Value t250133 = c[2]; if (t250133.undef()) t250133 = Value(14.0); Value f3_101870 = t250133; 
double n3_101871 = 365.0; double d_101872 = Jmod(((doy_101854 - num(a3_101868)) + n3_101871), n3_101871); double L3_101873 = Jmod(((num(b_101869) - num(a3_101868)) + n3_101871), n3_101871);
return ((d_101872 <= L3_101873) ? Value(1.0) : ({ const Value t250134[] = {Value((1.0 - (Jmin((d_101872 - L3_101873), (n3_101871 - d_101872)) / num(f3_101870))))}; call(G.lim4_4818, undefined, t250134, uint32_t(1)); }));
}
// function 150479
Value w17758(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value what_101876 = c.fn->held_()[0]; const Value r_101877 = c.fn->held_()[1];  Value i_101878 = c[0]; 
return Value((equal(get(i_101878, NM(115), SITE(160053)), what_101876) && less(Value(({ double t250144 = ({ Value t250143 = get(i_101878, NM(78), SITE(160054)); (num(t250143) - num(get(self, NM(1819), SITE(160055)))); }); Jhypot(t250144, num(get(i_101878, NM(138), SITE(160056)))); })), r_101877, 0)));
}
// function 150621
Value w17776(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_101953 = c[0]; 
return Value(!truthy(({ const Value t250461 = get(self, NM(832), SITE(160358)); ({ const Value t250462[] = {Value(function(w17777, "", 1, {g_101953}, 2))}; invoke(t250461, NM(56), SITE(160359), t250462, uint32_t(1)); }); })));
}
// function 151362
Value w17861(const Call& c) { (void)c;     Value p_102296 = c[0]; 
return Value((!equal(get(p_102296, NM(2169), SITE(161553)), TX(238)) || equal(get(p_102296, NM(163), SITE(161554)), TX(14294))));
}
// PX 154230
Value f18188(Value X_103633, Value z_103634, Value b_103593, Value at15_103598, Value own9_103610, double f3_103607, double dz_103608) { 
return ({ Value t256031 = ({ Value t256029 = get(b_103593, NM(7), SITE(165371)); add(t256029, Value((num(get(b_103593, NM(4), SITE(165372))) * num(at15_103598)))); }); add(t256031, Value(({ double t256030 = ((num(X_103633) - num(own9_103610)) * f3_103607); (t256030 / num(add(z_103634, Value(dz_103608)))); }))); });
}
Value w18188(const Call& c) { (void)c; const Value b_103593 = c.fn->held_()[0]; const Value at15_103598 = c.fn->held_()[1]; const Value own9_103610 = c.fn->held_()[2]; const double f3_103607 = num(c.fn->held_()[3]); const double dz_103608 = num(c.fn->held_()[4]); return Value(f18188(c[0], c[1], b_103593, at15_103598, own9_103610, f3_103607, dz_103608)); }
// function 154477
Value w18215(const Call& c) { (void)c;     Value f3_103821 = c[0]; 
return Value(less(get(f3_103821, NM(247), SITE(165649)), Value((-0.2)), 2));
}
// constructor 155331
Value w18302(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t257611 = self; invoke(t257611, NM(198), SITE(166769), nullptr, uint32_t(0)); });
(void)({ const double t257614 = ({ const double t257613 = ({ const double t257612 = 0.0; set(self, NM(498), Value(t257612), SITE(166770)); t257612; }); set(self, NM(3890), Value(t257613), SITE(166771)); t257613; }); set(self, NM(125), Value(t257614), SITE(166772)); t257614; });
(void)({ const double t257615 = (-0.3); set(self, NM(3891), Value(t257615), SITE(166773)); t257615; });
(void)({ const double t257616 = 4.5; set(self, NM(2940), Value(t257616), SITE(166774)); t257616; });
(void)({ const Value t257617 = made(SHAPE(2475), {Value(0.0), Value((-0.3)), Value(0.0), Value(0.0)}); set(self, NM(1334), t257617, SITE(166775)); t257617; });
return self;
}
// function 156731
Value w18451(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_104954 = c[0]; 
if ((equal(get(e_104954, NM(3935), SITE(169361)), null) || equal(get(e_104954, NM(3936), SITE(169362)), null))) {
return undefined;
}
(void)({ const Value t259773 = TX(2502); set(self, NM(549), t259773, SITE(169363)); t259773; });
(void)({ const Value t259774 = self; ({ const Value t259775[] = {Value(({ Value t259781 = get(e_104954, NM(3935), SITE(169364)); Value t259782 = get(e_104954, NM(3936), SITE(169365)); f5151(t259781, t259782, ({ const Value t259780 = ({ const Value t259779 = ({ Value t259777; t259777 = ({ const Value t259778 = get(global(NM(2031), SITE(169366)), NM(3937), SITE(169367)); if (t259778.none()) goto L259776; get(t259778, NM(2489), SITE(169368)); }); L259776: t259777; }); !t259779.none() ? t259779 : Value(Jmod(num(add(get(global(NM(2258), SITE(169369)), NM(3937), SITE(169370)), Value(360.0))), 360.0)); }); !t259780.none() ? t259780 : Value(0.0); })); })), ({ const Value t259783 = global(NM(1071), SITE(169371)); invoke(t259783, NM(979), SITE(169372), nullptr, uint32_t(0)); })}; invoke(t259774, NM(423), SITE(169373), t259775, uint32_t(2)); }); });
return undefined;
}
// crooked 156777
double f18456(Value v_104963) { Globals& G = *now_; 
return ({ double t259834 = (-G.SLANT_4950); Jmax(t259834, Jmin(G.SLANT_4950, num(v_104963))); });
}
// move3 157088
Value w18489(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* f3_105112 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_105108 = c.fn->held_()[1];  Value e_105130 = c[0]; 
if ((!truthy(f3_105112->v) || ({ Value t260188 = get(e_105130, NM(2424), SITE(169689)); !equal(t260188, get(f3_105112->v, NM(50), SITE(169690))); }))) {
return undefined;
}
double dx_105131 = ({ Value t260189 = get(e_105130, NM(2419), SITE(169691)); (num(t260189) - num(get(f3_105112->v, NM(7), SITE(169692)))); }); double dy_105132 = ({ Value t260190 = get(e_105130, NM(2420), SITE(169693)); (num(t260190) - num(get(f3_105112->v, NM(8), SITE(169694)))); });
if (!truthy(get(f3_105112->v, NM(131), SITE(169695)))) {
{
if (((std::fabs(dx_105131) < 9.0) || (std::fabs(dx_105131) < (1.2 * std::fabs(dy_105132))))) {
return undefined;
}
(void)({ const bool t260191 = true; set(f3_105112->v, NM(131), Value(t260191), SITE(169696)); t260191; });
(void)({ const bool t260192 = true; set(self, NM(3714), Value(t260192), SITE(169697)); t260192; });
(void)({ Value t260194 = f3_105112->v; ({ const Value t260193 = get(e_105130, NM(2419), SITE(169698)); set(t260194, NM(7), t260193, SITE(169699)); t260193; }); });
}
}
Value n3_105133 = ({ const Value t260195 = global(NM(1071), SITE(169700)); invoke(t260195, NM(979), SITE(169701), nullptr, uint32_t(0)); }); Value W9_105134 = ({ const Value t260196 = get(el2_105108, NM(3614), SITE(169702)); truthy(t260196) ? t260196 : Value(1.0); });
(void)({ Value t260201 = f3_105112->v; ({ const Value t260200 = ({ const Value t260197[] = {get(f3_105112->v, NM(187), SITE(169703)), Value(({ double t260199 = ({ Value t260198 = get(e_105130, NM(2419), SITE(169704)); (num(t260198) - num(get(f3_105112->v, NM(1236), SITE(169705)))); }); (t260199 / Jmax(4.0, (num(n3_105133) - num(get(f3_105112->v, NM(152), SITE(169706)))))); })), Value(0.5)}; call(G.mix16_4959, undefined, t260197, uint32_t(3)); }); set(t260201, NM(187), t260200, SITE(169707)); t260200; }); });
(void)({ Value t260203 = f3_105112->v; ({ const Value t260202 = get(e_105130, NM(2419), SITE(169708)); set(t260203, NM(1236), t260202, SITE(169709)); t260202; }); });
(void)({ const Value t260204 = n3_105133; set(f3_105112->v, NM(152), t260204, SITE(169710)); t260204; });
double a2_105135 = ({ Value t260206 = get(f3_105112->v, NM(54), SITE(169711)); (num(t260206) - (({ Value t260205 = get(e_105130, NM(2419), SITE(169712)); (num(t260205) - num(get(f3_105112->v, NM(7), SITE(169713)))); }) / num(W9_105134))); });
if ((a2_105135 < 0.0)) {
(void)(a2_105135 = (a2_105135 * 0.25));
}
if (({ double t260207 = a2_105135; (t260207 > (G.PAGES_4961 - 1.0)); })) {
(void)(a2_105135 = ({ double t260209 = (G.PAGES_4961 - 1.0); (t260209 + ((({ double t260208 = a2_105135; (t260208 - G.PAGES_4961); }) + 1.0) * 0.25)); }));
}
(void)({ const Value t260211 = ({ const Value t260210[] = {Value(a2_105135), Value((num(get(f3_105112->v, NM(54), SITE(169714))) - 1.0)), add(get(f3_105112->v, NM(54), SITE(169715)), Value(1.0))}; call(G.clamp28_4957, undefined, t260210, uint32_t(3)); }); set(self, NM(1479), t260211, SITE(169716)); t260211; });
return undefined;
}
// attempt 157189
static Sleeper g18505(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;   
if ((equal(get(self, NM(1060), SITE(169798)), TX(4909)) || equal(get(self, NM(1060), SITE(169799)), TX(14550)))) {
co_return undefined;
}
(void)({ const Value t260279 = TX(14550); set(self, NM(1060), t260279, SITE(169800)); t260279; });
(void)({ const double t260280 = 1.0; set(self, NM(548), Value(t260280), SITE(169801)); t260280; });
(void)({ const double t260281 = 0.0; set(self, NM(2625), Value(t260281), SITE(169802)); t260281; });
Value s2_105163 = (co_await Wait{({ const Value t260282 = get(get(self, NM(142), SITE(169803)), NM(1067), SITE(169804)); ({ const Value t260283[] = {Value(true)}; invoke(t260282, NM(546), SITE(169805), t260283, uint32_t(1)); }); })});
if (truthy(({ const Value t260284 = get(self, NM(510), SITE(169806)); truthy(t260284) ? t260284 : Value(!equal(get(self, NM(1060), SITE(169807)), TX(14550))); }))) {
co_return undefined;
}
if (equal(s2_105163, TX(2502))) {
{
(void)({ const Value t260285 = TX(4909); set(self, NM(1060), t260285, SITE(169808)); t260285; });
(void)({ const Value t260286 = self; ({ const Value t260287[] = {TX(4909)}; invoke(t260286, NM(2188), SITE(169809), t260287, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t260288 = TX(14543); set(self, NM(1060), t260288, SITE(169810)); t260288; });
(void)({ const Value t260289 = self; ({ const Value t260290[] = {(equal(s2_105163, TX(2866)) ? TX(2866) : TX(237))}; invoke(t260289, NM(2188), SITE(169811), t260290, uint32_t(1)); }); });
(void)({ const bool t260293 = false; set(({ const Value t260291 = get(self, NM(349), SITE(169812)); ({ const Value t260292[] = {TX(14551)}; invoke(t260291, NM(2436), SITE(169813), t260292, uint32_t(1)); }); }), NM(992), Value(t260293), SITE(169814)); t260293; });
}
}
(void)({ const bool t260296 = true; set(({ const Value t260294 = get(self, NM(349), SITE(169815)); ({ const Value t260295[] = {TX(14533)}; invoke(t260294, NM(2436), SITE(169816), t260295, uint32_t(1)); }); }), NM(992), Value(t260296), SITE(169817)); t260296; });
(void)({ const Value t260299 = get(({ const Value t260297 = get(self, NM(349), SITE(169818)); ({ const Value t260298[] = {TX(14552)}; invoke(t260297, NM(2436), SITE(169819), t260298, uint32_t(1)); }); }), NM(18), SITE(169820)); ({ const Value t260300[] = {TX(4909), Value(equal(s2_105163, TX(2502)))}; invoke(t260299, NM(19), SITE(169821), t260300, uint32_t(2)); }); });
(void)({ Value t260302; t260302 = ({ const Value t260303 = get(self, NM(142), SITE(169822)); const Value t260304 = get(t260303, NM(1785), SITE(169823)); if (t260304.none()) goto L260301; call(t260304, t260303, nullptr, uint32_t(0)); }); L260301: t260302; });
co_return undefined;
}
Value w18505(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18505(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// tell 157216
Value w18507(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_105164 = c[0]; 
if (equal(get(self, NM(2408), SITE(169837)), k_105164)) {
return undefined;
}
(void)({ const Value t260319 = k_105164; set(self, NM(2408), t260319, SITE(169838)); t260319; });
(void)({ Value t260321 = get(self, NM(1007), SITE(169839)); ({ const Value t260320 = element(G.SAY5_4968, k_105164); set(t260321, NM(83), t260320, SITE(169840)); t260320; }); });
(void)({ const Value t260322 = get(get(self, NM(1007), SITE(169841)), NM(18), SITE(169842)); ({ const Value t260323[] = {TX(2869), Value((equal(k_105164, TX(47)) || equal(k_105164, TX(2826))))}; invoke(t260322, NM(19), SITE(169843), t260323, uint32_t(2)); }); });
return undefined;
}
// steer 157222
Value w18508(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_105165 = c[0]; 
if ((!equal(get(self, NM(1982), SITE(169844)), Value(0.0)) || (!equal(get(self, NM(1060), SITE(169845)), TX(4909)) && !equal(get(self, NM(1060), SITE(169846)), TX(14543))))) {
return undefined;
}
Value n3_105166 = ({ const Value t260324[] = {add(get(self, NM(548), SITE(169847)), side7_105165), Value(0.0), Value(2.0)}; call(G.clamp28_4957, undefined, t260324, uint32_t(3)); });
if (equal(n3_105166, get(self, NM(548), SITE(169848)))) {
{
(void)({ const Value t260325 = side7_105165; set(self, NM(2617), t260325, SITE(169849)); t260325; });
if (equal(get(self, NM(1060), SITE(169850)), TX(4909))) {
(void)({ const Value t260326 = self; ({ const Value t260327[] = {TX(255)}; invoke(t260326, NM(2188), SITE(169851), t260327, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t260328 = n3_105166; set(self, NM(548), t260328, SITE(169852)); t260328; });
(void)({ const Value t260329 = self; const Value t260331 = get(t260329, NM(2625), SITE(169853)); const double t260332 = double(i32(num(t260331)) | i32((less(side7_105165, Value(0.0), 0) ? 1.0 : 2.0))); set(t260329, NM(2625), Value(t260332), SITE(169854)); t260332; });
if (equal(get(self, NM(1060), SITE(169855)), TX(4909))) {
(void)({ const Value t260333 = self; ({ const Value t260334[] = {(equal(get(self, NM(2625), SITE(169856)), Value(3.0)) ? TX(47) : TX(2826))}; invoke(t260333, NM(2188), SITE(169857), t260334, uint32_t(1)); }); });
}
return undefined;
}
// clutch2 157603
Value w18532(const Call& c) { (void)c;     Value v_105353 = c[0]; 
return Value((less(v_105353, Value(0.2), 0) ? (num(v_105353) * 2.25) : (less(v_105353, Value(0.85), 0) ? (0.45 + (((num(v_105353) - 0.2) * 0.35) / 0.65)) : (0.8 + ((num(v_105353) - 0.85) / 0.75)))));
}
// act 158927
Value w18698(const Call& c) { (void)c;     Value x_105588 = c[0]; 
(void)({ const double t261245 = 1.0; set(get(x_105588, NM(201), SITE(170709)), NM(2078), Value(t261245), SITE(170710)); t261245; });
return undefined;
}
// lines 158939
Value w18703(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15090)}), listed({TX(2538), TX(15091), TX(15092)}), listed({TX(2), TX(15093)}), listed({TX(2538), TX(15094), TX(6504)}), listed({TX(2538), TX(15095), TX(6504)}), listed({TX(2538), TX(15096), TX(15097)})});
}
// title 159329
Value w18810(const Call& c) { (void)c;     Value x_105702 = c[0]; 
return (equal(get(get(get(x_105702, NM(78), SITE(170881)), NM(2060), SITE(170882)), NM(76), SITE(170883)), TX(3047)) ? TX(15513) : (equal(get(get(get(x_105702, NM(78), SITE(170878)), NM(2060), SITE(170879)), NM(76), SITE(170880)), TX(3048)) ? TX(15514) : TX(15515)));
}
// lines 159372
Value w18829(const Call& c) { (void)c;      
return listed({listed({TX(3650), TX(15579), TX(14660)}), listed({TX(15580), TX(15581), TX(15582)}), listed({TX(2), TX(15583)}), listed({TX(15580), TX(15584), TX(15585)})});
}
// useNames 159795
Value w18890(const Call& c) { Globals& G = *now_; (void)c;     Value f3_105805 = c[0]; 
(void)(G.given_5046 = f3_105805);
return undefined;
}
// faultCost 159848
Value w18905(const Call& c) { Globals& G = *now_; (void)c;     Value x_105828 = c[0]; Value b_105829 = c[1]; 
return Value(({ double t261480 = ({ Value t261476 = get(({ Value t261473 = G.FAULTS_5061; element(t261473, get(x_105828, NM(201), SITE(171014))); }), NM(554), SITE(171015)); (num(t261476) * num(({ const Value t261475 = element(b_105829, get(({ Value t261474 = G.FAULTS_5061; element(t261474, get(x_105828, NM(201), SITE(171016))); }), NM(1849), SITE(171017))); truthy(t261475) ? t261475 : Value(0.0); }))); }); (t261480 * num((truthy(({ const Value t261478 = G.ONCE3_5064; ({ const Value t261479[] = {get(x_105828, NM(201), SITE(171018))}; invoke(t261478, NM(305), SITE(171019), t261479, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t261477[] = {x_105828}; call(G.grown3_5063, undefined, t261477, uint32_t(1)); })))); }));
}
// edgeOf4 159906
Value w18913(const Call& c) { Globals& G = *now_; (void)c;     Value id_105841 = c[0]; Value m3_105842 = c[1]; Value s2_105843 = c[2]; 
return Value(({ double t261509 = ({ double t261507 = (num(element(G.EDGE5_5093, id_105841)) - 0.08); (t261507 + (0.07 * num(({ const Value t261506 = get(m3_105842, NM(2224), SITE(171034)); truthy(t261506) ? t261506 : Value(0.0); })))); }); (t261509 + (0.02 * Jmin(6.0, num(({ const Value t261508 = get(get(s2_105843, NM(2003), SITE(171035)), NM(1579), SITE(171036)); truthy(t261508) ? t261508 : Value(0.0); }))))); }));
}
// odoCurve 159997
Value w18932(const Call& c) { Globals& G = *now_; (void)c;     Value i_105872 = c[0]; Value km_105873 = c[1]; 
Value c2_105874 = element(G.CARS4_5039, i_105872); double f3_105875 = (less(get(c2_105874, NM(421), SITE(171075)), Value(1981.0), 0) ? 0.75 : 0.3);
return Value((f3_105875 + ((1.0 - f3_105875) * std::exp(({ double t261554 = (-num(km_105873)); (t261554 / num(({ const Value t261553 = ({ Value t261552 = made(SHAPE(2539), {Value(900000.0), Value(40000.0)}); element(t261552, get(c2_105874, NM(57), SITE(171076))); }); truthy(t261553) ? t261553 : Value(100000.0); }))); })))));
}
// ok 160628
Value w19070(const Call& c) { (void)c;     Value s2_106103 = c[0]; 
return ({ const Value t261983 = get(s2_106103, NM(1427), SITE(171390)); ({ const Value t261984[] = {Value(function(w19071, "", 1, {s2_106103}, 2))}; invoke(t261983, NM(56), SITE(171391), t261984, uint32_t(1)); }); });
}
// title 160635
Value w19086(const Call& c) { (void)c;      
return TX(15677);
}
// text 160640
Value w19106(const Call& c) { (void)c;      
return TX(15689);
}
// function 162719
Value w19324(const Call& c) { (void)c;     Value m3_106621 = c[0]; 
return ({ const bool t263720 = !truthy(get(m3_106621, NM(892), SITE(172836))); t263720 ? Value(t263720) : ({ const Value t263718 = regex(TX(16010), ""); ({ const Value t263719[] = {get(m3_106621, NM(892), SITE(172837))}; invoke(t263718, NM(230), SITE(172838), t263719, uint32_t(1)); }); }); });
}
// function 162829
Value w19394(const Call& c) { (void)c;   const Value s2_106731 = c.fn->held_()[0];  Value x_106768 = c[0]; Value y_106769 = c[1]; 
return Value(({ const double t264581 = ({ Value t264579 = ({ const Value t264574 = ({ const Value t264573 = get(s2_106731, NM(3188), SITE(173675)); truthy(t264573) ? t264573 : Value(array()); }); ({ const Value t264575[] = {get(y_106769, NM(145), SITE(173676))}; invoke(t264574, NM(305), SITE(173677), t264575, uint32_t(1)); }); }); (num(t264579) - num(({ const Value t264577 = ({ const Value t264576 = get(s2_106731, NM(3188), SITE(173678)); truthy(t264576) ? t264576 : Value(array()); }); ({ const Value t264578[] = {get(x_106768, NM(145), SITE(173679))}; invoke(t264577, NM(305), SITE(173680), t264578, uint32_t(1)); }); }))); }); truthy(t264581) ? t264581 : ({ Value t264580 = get(x_106768, NM(507), SITE(173681)); (num(t264580) - num(get(y_106769, NM(507), SITE(173682)))); }); }));
}
// function 162841
Value w19405(const Call& c) { (void)c;   const Value c2_106734 = c.fn->held_()[0];  Value x_106782 = c[0]; 
return Value(!truthy(element(get(c2_106734, NM(2124), SITE(173722)), x_106782)));
}
// set8 163187
Value f19504(double k_106994, Value v_106995, Value host4_106991) { 
return ({ const Value t265331 = host4_106991; ({ const Value t265332[] = {TX(2815), made(SHAPE(1096), {Value(k_106994), v_106995})}; invoke(t265331, NM(2386), SITE(174562), t265332, uint32_t(2)); }); });
}
// plan 163310
Value w19530(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan4_7347;
}
// pumping 163937
Value w19579(const Call& c) { (void)c;     Value t_107153 = c[0]; Value s2_107154 = c[1]; 
return (({ Value t265697 = get(s2_107154, NM(922), SITE(175031)); !equal(t265697, ({ 0.0; undefined; })); }) ? get(s2_107154, NM(922), SITE(175030)) : Value((Jmod(num(t_107153), 53.0) > 43.0)));
}
// function 166906
Value w19986(const Call& c) { (void)c;     Value c2_108071 = c[0]; 
return ({ const Value t268150 = c2_108071; ({ const Value t268151[] = {TX(3867), Value(function(w19987, "", 1, {c2_108071}, 2))}; invoke(t268150, NM(2285), SITE(176892), t268151, uint32_t(2)); }); });
}
// function 166943
Value w19997(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_108098 = c.fn->held_()[0];  Value p_108099 = c[0]; 
return ({ const Value t268213[] = {p_108099, get(c2_108098, NM(152), SITE(176947)), get(c2_108098, NM(78), SITE(176948))}; call(G.boiler_5478, undefined, t268213, uint32_t(3)); });
}
// at 167158
Value w20033(const Call& c) { (void)c;   const Value g_108181 = c.fn->held_()[0]; const Value h4_108182 = c.fn->held_()[1]; const Value t1_108185 = c.fn->held_()[2];  Value t_108186 = c[0]; 
Value m3_108187 = ({ const Value t268457 = g_108181; ({ const Value t268458[] = {t_108186}; invoke(t268457, NM(54), SITE(177167), t268458, uint32_t(1)); }); });
return made(SHAPE(2677), {({ const Value t268459 = h4_108182; ({ const Value t268460[] = {t_108186}; invoke(t268459, NM(54), SITE(177168), t268460, uint32_t(1)); }); }), listed({m3_108187}), (truthy(({ const bool t268461 = less(t_108186, t1_108185, 3); !t268461 ? Value(t268461) : m3_108187; })) ? listed({Value(function(w20034, "", 1, {m3_108187}, 2))}) : Value(array()))});
}
// function 169543
Value w20322(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108954 = c[0]; 
const Value t270291 = c2_108954; needObject(t270291); Value P15_108955 = get(t270291, NM(677), SITE(178376)); Value k_108956 = ({ const Value t270292[] = {TX(1048), Value((num(get(P15_108955, NM(12), SITE(178377))) - 0.5))}; construct(G.Way2_5353, t270292, uint32_t(2)); }); Value h4_108957 = ({ const Value t270293[] = {TX(2969), get(P15_108955, NM(475), SITE(178378))}; construct(G.Way2_5353, t270293, uint32_t(2)); }); double a2_108958 = (num(get(P15_108955, NM(475), SITE(178379))) - 1.1);
(void)({ const Value t270296 = ({ const Value t270294 = k_108956; ({ const Value t270295[] = {Value(Jmin(a2_108958, num(get(P15_108955, NM(4066), SITE(178380))))), Value(1.25), made(SHAPE(2682), {TX(60), TX(16968), made(SHAPE(98), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t270294, NM(958), SITE(178381), t270295, uint32_t(3)); }); }); ({ const Value t270297[] = {Value(1.0)}; invoke(t270296, NM(688), SITE(178382), t270297, uint32_t(1)); }); });
Value t0_108959 = get(k_108956, NM(152), SITE(178383));
(void)({ const Value t270302 = ({ const Value t270300 = ({ const Value t270298 = k_108956; ({ const Value t270299[] = {TX(1024), Value(5.0), made(SHAPE(122), {TX(60), TX(16968)})}; invoke(t270298, NM(962), SITE(178384), t270299, uint32_t(3)); }); }); ({ const Value t270301[] = {Value((num(get(P15_108955, NM(12), SITE(178385))) - 0.5)), Value(1.3), made(SHAPE(2682), {TX(60), TX(16968), made(SHAPE(98), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t270300, NM(958), SITE(178386), t270301, uint32_t(3)); }); }); ({ const Value t270303[] = {Value(1.0)}; invoke(t270302, NM(76), SITE(178387), t270303, uint32_t(1)); }); });
(void)({ const Value t270310 = ({ const Value t270308 = ({ const Value t270306 = ({ const Value t270304 = h4_108957; ({ const Value t270305[] = {Value((num(t0_108959) - 0.3))}; invoke(t270304, NM(975), SITE(178388), t270305, uint32_t(1)); }); }); ({ const Value t270307[] = {Value((-1.0))}; invoke(t270306, NM(688), SITE(178389), t270307, uint32_t(1)); }); }); ({ const Value t270309[] = {TX(1045), Value(5.2)}; invoke(t270308, NM(962), SITE(178390), t270309, uint32_t(2)); }); }); invoke(t270310, NM(76), SITE(178391), nullptr, uint32_t(0)); });
return made(SHAPE(2685), {get(k_108956, NM(152), SITE(178392)), listed({listed({add(t0_108959, Value(0.1)), TX(1048), TX(16969)}), listed({add(t0_108959, Value(3.0)), TX(2969), TX(16970)})}), Value(array()), TX(16971), Value(function(w20323, "at", 1, {h4_108957, k_108956}, 2))});
}
// hear 170604
Value w20474(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_109358 = c[0]; 
(void)({ const Value t271674 = dt_109358; set(self, NM(4085), t271674, SITE(179669)); t271674; });
Value h4_109359 = get(self, NM(2266), SITE(179670)); Value cues_109360 = Value(function(w20475, "cues", 4, {dt_109358, h4_109359, self}, 2)); Value r_109361 = get(self, NM(361), SITE(179671)); Value s2_109362 = get(self, NM(2188), SITE(179672));
if (truthy(r_109361)) {
(void)({ const Value t271675[] = {r_109361, Value(function(w20478, "", 0, {r_109361, self}, 2)), get(r_109361, NM(130), SITE(179673)), get(r_109361, NM(533), SITE(179674))}; call(cues_109360, undefined, t271675, uint32_t(4)); });
} else {
if (truthy(s2_109362)) {
(void)({ const Value t271676[] = {s2_109362, Value(function(w20479, "", 0, {s2_109362, self}, 2)), Value(0.0), get(s2_109362, NM(59), SITE(179675))}; call(cues_109360, undefined, t271676, uint32_t(4)); });
}
}
if (truthy(({ const bool t271677 = equal(get(self, NM(445), SITE(179676)), TX(2967)); !t271677 ? Value(t271677) : get(self, NM(199), SITE(179677)); }))) {
(void)({ Value t271679; t271679 = ({ const Value t271680 = h4_109359; const Value t271681 = get(t271680, NM(529), SITE(179678)); if (t271681.none()) goto L271678; ({ const Value t271682[] = {TX(4269), ({ const bool t271684 = !!truthy(get(self, NM(2434), SITE(179679))); !t271684 ? Value(t271684) : ({ const Value t271683[] = {get(self, NM(152), SITE(179680)), get(self, NM(199), SITE(179681))}; call(G.pumping_5325, undefined, t271683, uint32_t(2)); }); }), ({ const Value t271685 = self; ({ const Value t271686[] = {(truthy(({ Value t271692; t271692 = get(({ const Value t271693 = get(self, NM(473), SITE(179690)); if (t271693.none()) goto L271691; get(t271693, NM(54), SITE(179691)); }), NM(4086), SITE(179692)); L271691: t271692; })) ? ({ const Value t271687[] = {Value(({ Value t271690 = ({ const Value t271688 = get(self, NM(560), SITE(179682)); ({ const Value t271689[] = {add(get(get(get(get(self, NM(473), SITE(179683)), NM(54), SITE(179684)), NM(4086), SITE(179685)), NM(7), SITE(179686)), Value(0.3))}; invoke(t271688, NM(113), SITE(179687), t271689, uint32_t(1)); }); }); (num(t271690) / num(get(get(self, NM(560), SITE(179688)), NM(4), SITE(179689)))); }))}; call(G.clamp44_5635, undefined, t271687, uint32_t(1)); }) : Value(0.8))}; invoke(t271685, NM(2087), SITE(179693), t271686, uint32_t(1)); }); })}; call(t271681, t271680, t271682, uint32_t(3)); }); }); L271678: t271679; });
} else {
(void)({ Value t271695; t271695 = ({ const Value t271696 = h4_109359; const Value t271697 = get(t271696, NM(529), SITE(179694)); if (t271697.none()) goto L271694; ({ const Value t271698[] = {TX(4269), null}; call(t271697, t271696, t271698, uint32_t(2)); }); }); L271694: t271695; });
}
(void)({ Value t271700; t271700 = ({ const Value t271701 = h4_109359; const Value t271702 = get(t271701, NM(2476), SITE(179695)); if (t271702.none()) goto L271699; ({ const Value t271703[] = {({ const Value t271704 = listed({r_109361, s2_109362}); ({ const Value t271705[] = {global(NM(530), SITE(179696))}; invoke(t271704, NM(53), SITE(179697), t271705, uint32_t(1)); }); })}; call(t271702, t271701, t271703, uint32_t(1)); }); }); L271699: t271700; });
(void)({ const double t271706 = 0.0; set(self, NM(4085), Value(t271706), SITE(179698)); t271706; });
return undefined;
}
// h 170651
Value w20487(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t271775 = ({ const Value t271774 = ({ Value t271769; t271769 = ({ const Value t271770 = get(self, NM(78), SITE(179761)); if (t271770.none()) goto L271768; get(t271770, NM(202), SITE(179762)); }); L271768: t271769; }); truthy(t271774) ? t271774 : ({ Value t271772; t271772 = ({ const Value t271773 = get(self, NM(197), SITE(179763)); if (t271773.none()) goto L271771; element(t271773, 1.0); }); L271771: t271772; }); }); truthy(t271775) ? t271775 : Value(0.0); });
}
// function 172780
Value w20833(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t274765 = Value(object()); set(self, NM(4109), t274765, SITE(182095)); t274765; });
return undefined;
}
// taken 172822
Value w20838(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_110505 = c[0]; 
(void)({ const Value t274803 = null; set(self, NM(1346), t274803, SITE(182138)); t274803; });
(void)({ const Value t274804 = self; invoke(t274804, NM(2179), SITE(182139), nullptr, uint32_t(0)); });
(void)({ Value t274806; t274806 = ({ const Value t274807 = self; const Value t274808 = get(t274807, NM(133), SITE(182140)); if (t274808.none()) goto L274805; call(t274808, t274807, nullptr, uint32_t(0)); }); L274805: t274806; });
(void)({ const Value t274809 = null; set(self, NM(133), t274809, SITE(182141)); t274809; });
(void)({ const Value t274810 = self; ({ const Value t274811[] = {id_110505}; invoke(t274810, NM(1084), SITE(182142), t274811, uint32_t(1)); }); });
return undefined;
}
// quiet 172880
Value w20844(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t274866; t274866 = ({ const Value t274867 = get(get(self, NM(3625), SITE(182207)), NM(943), SITE(182208)); if (t274867.none()) goto L274865; invoke(t274867, NM(4076), SITE(182209), nullptr, uint32_t(0)); }); L274865: t274866; });
if (truthy(get(self, NM(1993), SITE(182210)))) {
{
(void)({ const Value t274868 = null; set(self, NM(1993), t274868, SITE(182211)); t274868; });
(void)({ Value t274870; t274870 = ({ const Value t274871 = get(get(self, NM(3625), SITE(182212)), NM(972), SITE(182213)); if (t274871.none()) goto L274869; invoke(t274871, NM(873), SITE(182214), nullptr, uint32_t(0)); }); L274869: t274870; });
}
}
return undefined;
}
// function 173414
Value w20888(const Call& c) { Globals& G = *now_; (void)c;   const double l_110805 = num(c.fn->held_()[0]);  Value p3_110819 = c[0]; 
(void)({ const Value t275726 = p3_110819; ({ const Value t275727[] = {Value(0.0), Value((-0.019)), Value((l_110805 - 0.06)), Value(0.038), TX(4220), Value(1.0), Value(0.006), Value(0.005)}; invoke(t275726, NM(157), SITE(183055), t275727, uint32_t(8)); }); });
(void)({ const Value t275728 = p3_110819; ({ const Value t275729[] = {listed({listed({Value((l_110805 - 0.06)), Value((-0.019))}), listed({Value(l_110805), Value(0.0)}), listed({Value((l_110805 - 0.06)), Value(0.019)})}), TX(17372), G.INK18_5764, Value(0.005)}; invoke(t275728, NM(253), SITE(183056), t275729, uint32_t(4)); }); });
(void)({ const Value t275730 = p3_110819; ({ const Value t275731[] = {listed({listed({Value((l_110805 - 0.018)), Value((-0.006))}), listed({Value(l_110805), Value(0.0)}), listed({Value((l_110805 - 0.018)), Value(0.006)})}), TX(17370), Value(0.0)}; invoke(t275730, NM(253), SITE(183057), t275731, uint32_t(3)); }); });
(void)({ const Value t275732 = p3_110819; ({ const Value t275733[] = {Value(0.0), Value((-0.019)), Value(0.03), Value(0.038), TX(4360), G.INK18_5764, Value(0.0), Value(0.005)}; invoke(t275732, NM(157), SITE(183058), t275733, uint32_t(8)); }); });
return undefined;
}
// live 174818
Value w21089(const Call& c) { Globals& G = *now_; (void)c;     Value p_111648 = c[0]; Value t_111649 = c[1]; 
bool dead2_111650 = less(t_111649, Value(1.9), 1); Value on13_111651 = ({ const Value t277705[] = {Value((1.0 - ((num(t_111649) - 1.9) * 6.0)))}; call(G.clamp52_5838, undefined, t277705, uint32_t(1)); }); double hit2_111652 = ({ double t277706 = (1.0 - (std::fabs((num(t_111649) - 3.62)) * 9.0)); Jmax(Jmax(0.0, t277706), (1.0 - (std::fabs((num(t_111649) - 4.37)) * 9.0))); });
(void)({ const Value t277707[] = {p_111648, Value(3.95), TX(2705), made(SHAPE(2806), {t_111649, Value((-1.0)), (less(t_111649, Value(5.0), 0) ? TX(1045) : TX(1030)), (less(t_111649, Value(5.0), 0) ? Value(0.0) : TX(786))})}; call(G.man2_5847, undefined, t277707, uint32_t(4)); });
(void)({ const Value t277708[] = {p_111648, Value(1.55), TX(17611), made(SHAPE(2807), {TX(4156), TX(17612), TX(16674), Value(1.0), TX(17613), TX(16673), G.L_5845, t_111649, TX(719), (less(t_111649, Value(3.2), 0) ? made(SHAPE(1422), {Value(0.16), listed({Value(0.42), Value(((-0.3) + ((0.03 * num(({ const Value t277709[] = {Value((num(t_111649) * 13.0))}; call(G.sin9_5842, undefined, t277709, uint32_t(1)); }))) * (dead2_111650 ? 0.0 : 1.0))))}), listed({Value(0.36), Value((-0.32))}), Value(0.2)}) : (less(t_111649, Value(4.9), 0) ? made(SHAPE(1422), {Value(0.2), listed({Value(0.52), Value((0.18 - (0.32 * hit2_111652)))}), listed({Value(0.3), Value((-0.34))}), Value(0.2)}) : made(SHAPE(1422), {Value((-0.04)), listed({Value(0.04), Value((0.2 + (0.015 * num(({ const Value t277710[] = {Value((num(t_111649) * 9.0))}; call(G.sin9_5842, undefined, t277710, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.15)})))})}; call(G.man2_5847, undefined, t277708, uint32_t(4)); });
(void)({ const Value t277711 = p_111648; ({ const Value t277712[] = {Value(1.85), Value(0.0), Value(function(w21090, "", 1, {Value(dead2_111650), Value(hit2_111652), on13_111651}, 2))}; invoke(t277711, NM(457), SITE(184260), t277712, uint32_t(3)); }); });
if (dead2_111650) {
(void)({ const Value t277713[] = {p_111648, t_111649, Value(2.7), Value(1.34), Value(6.0), Value(0.34), Value(0.1), listed({Value(96.0), Value(98.0), Value(100.0)}), Value((0.55 * num(({ const Value t277714[] = {Value(((num(t_111649) - 1.9) * 2.0))}; call(G.clamp52_5838, undefined, t277714, uint32_t(1)); })))), Value(0.22), Value(0.5)}; call(G.smoke5_5854, undefined, t277713, uint32_t(11)); });
}
return undefined;
}
// heardcard 174888
Value w21099(const Call& c) { (void)c;     Value q2_111669 = c[0]; 
return made(SHAPE(2812), {Value(6.2), Value((-0.12)), Value(7.6), listed({TX(3398), Value(2.2), Value(16.0)}), listed({Value(226.0), Value(218.0), Value(204.0)}), listed({listed({Value(1.7), TX(786), Value((-2.0)), Value(0.4)}), listed({Value(4.4), TX(786), Value((-4.0)), Value(0.4)}), listed({Value(0.6), TX(4671), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w21100, "back", 1, {}, 2)), Value(function(w21102, "live", 2, {}, 2))});
}
// function 175379
Value w21185(const Call& c) { Globals& G = *now_; (void)c;   const Value u_111886 = c.fn->held_()[0];  Value p2_111889 = c[0]; 
(void)({ const Value t278334 = p2_111889; ({ const Value t278335[] = {Value(0.35), Value(0.9), Value(0.5)}; invoke(t278334, NM(340), SITE(184521), t278335, uint32_t(3)); }); });
(void)({ const Value t278336[] = {p2_111889, Value(3.0)}; call(G.lying_1753, undefined, t278336, uint32_t(2)); });
(void)({ const Value t278337 = p2_111889; ({ const Value t278338[] = {Value(0.72), Value(0.0), Value(function(w21186, "", 1, {}, 2))}; invoke(t278337, NM(457), SITE(184522), t278338, uint32_t(3)); }); });
if (less(u_111886, Value(1.0), 0)) {
(void)({ const Value t278339 = p2_111889; ({ const Value t278340[] = {Value(1.0), Value(function(w21187, "", 0, {}, 2))}; invoke(t278339, NM(1025), SITE(184523), t278340, uint32_t(2)); }); });
}
Value a2_111890 = ({ const Value t278341[] = {Value((-0.4)), Value(0.6), u_111886}; call(G.mix38_5839, undefined, t278341, uint32_t(3)); });
(void)({ const Value t278342 = p2_111889; ({ const Value t278343[] = {glue({TX(260), a2_111890, TX(4512), add(a2_111890, Value(0.03)), TX(231), ({ const Value t278344[] = {Value(0.64), Value(0.6), u_111886}; call(G.mix38_5839, undefined, t278344, uint32_t(3)); }), TX(231), add(a2_111890, ({ const Value t278345[] = {Value(0.35), Value(0.22), u_111886}; call(G.mix38_5839, undefined, t278345, uint32_t(3)); })), TX(17688), ({ const Value t278346[] = {Value(0.75), Value(1.0), u_111886}; call(G.mix38_5839, undefined, t278346, uint32_t(3)); }), TX(17689), ({ const Value t278347[] = {Value(1.1), Value(1.2), u_111886}; call(G.mix38_5839, undefined, t278347, uint32_t(3)); }), TX(231), ({ const Value t278348[] = {Value(0.68), Value(0.74), u_111886}; call(G.mix38_5839, undefined, t278348, uint32_t(3)); }), TX(231), ({ const Value t278349[] = {Value(1.12), Value(1.52), u_111886}; call(G.mix38_5839, undefined, t278349, uint32_t(3)); }), TX(231), ({ const Value t278350[] = {Value(0.4), Value(0.86), u_111886}; call(G.mix38_5839, undefined, t278350, uint32_t(3)); }), TX(1982), ({ const Value t278351[] = {Value(1.14), Value(1.5), u_111886}; call(G.mix38_5839, undefined, t278351, uint32_t(3)); }), TX(231), ({ const Value t278352[] = {Value(0.2), Value(0.7), u_111886}; call(G.mix38_5839, undefined, t278352, uint32_t(3)); }), TX(17690), ({ const Value t278353[] = {Value(0.1), Value(0.4), u_111886}; call(G.mix38_5839, undefined, t278353, uint32_t(3)); }), TX(17691), ({ const Value t278354[] = {Value(0.7), Value(0.9), u_111886}; call(G.mix38_5839, undefined, t278354, uint32_t(3)); }), TX(4512), ({ const Value t278355[] = {Value(0.4), Value(0.8), u_111886}; call(G.mix38_5839, undefined, t278355, uint32_t(3)); }), TX(1809), ({ const Value t278356[] = {Value(0.2), Value(0.72), u_111886}; call(G.mix38_5839, undefined, t278356, uint32_t(3)); }), TX(4512), ({ const Value t278357[] = {Value((-0.1)), Value(0.66), u_111886}; call(G.mix38_5839, undefined, t278357, uint32_t(3)); }), TX(17692), a2_111890, TX(17693)}), TX(17694), G.INK21_5837, Value(0.02)}; invoke(t278342, NM(247), SITE(184524), t278343, uint32_t(4)); }); });
for (Walk t278358(listed({Value(0.8), Value(0.95), Value(1.05)})); t278358.next();) { Value b_111892 = t278358.now();
(void)({ const Value t278359 = p2_111889; ({ const Value t278360[] = {listed({listed({b_111892, Value(0.08)}), listed({Value((num(b_111892) - 0.03)), Value(0.5)})}), TX(17695), Value(0.015)}; invoke(t278359, NM(203), SITE(184525), t278360, uint32_t(3)); }); });
}
return undefined;
}
// function 175721
Value w21243(const Call& c) { Globals& G = *now_; (void)c;   const Value t_112029 = c.fn->held_()[0];  Value p2_112032 = c[0]; 
double a2_112033 = ({ double t278825 = (0.16 * num(({ const Value t278824[] = {Value((num(t_112029) * 5.0))}; call(G.sin9_5842, undefined, t278824, uint32_t(1)); }))); (t278825 * (less(t_112029, Value(7.0), 0) ? std::exp(((-(num(t_112029) - 3.4)) * 0.5)) : 0.0)); });
(void)({ const Value t278826 = p2_112032; ({ const Value t278827[] = {Value(0.0), Value(0.0), Value(function(w21244, "", 1, {}, 2)), Value(a2_112033)}; invoke(t278826, NM(457), SITE(184687), t278827, uint32_t(4)); }); });
return undefined;
}
// left 175753
Value f21249(Value p2_112051, double W9_112042, double H6_112043) { Globals& G = *now_; 
return ({ const Value t278868[] = {p2_112051, Value(W9_112042), Value(H6_112043), Value(10.0), Value(function(w21250, "", 1, {Value(W9_112042), Value(H6_112043)}, 2))}; call(G.page3_5870, undefined, t278868, uint32_t(5)); });
}
Value w21249(const Call& c) { (void)c; const double W9_112042 = num(c.fn->held_()[0]); const double H6_112043 = num(c.fn->held_()[1]); return Value(f21249(c[0], W9_112042, H6_112043)); }
// chair2 176309
Value w21311(const Call& c) { (void)c;     Value p_112300 = c[0]; Value a2_112301 = c[1]; Value t279323 = c[2]; if (t279323.undef()) t279323 = Value(1.0); Value dir_112302 = t279323; Value t279324 = c[3]; if (t279324.undef()) t279324 = TX(17571); Value c2_112303 = t279324; 
(void)({ const Value t279325 = p_112300; ({ const Value t279326[] = {Value((num(a2_112301) - 0.2)), Value(0.42), Value(0.44), Value(0.05), c2_112303}; invoke(t279325, NM(157), SITE(184992), t279326, uint32_t(5)); }); });
for (Walk t279327(listed({Value((-0.18)), Value(0.2)})); t279327.next();) { Value x_112304 = t279327.now();
(void)({ const Value t279328 = p_112300; ({ const Value t279329[] = {Value((num(add(a2_112301, x_112304)) - 0.02)), Value(0.0), Value(0.04), Value(0.43), c2_112303}; invoke(t279328, NM(157), SITE(184993), t279329, uint32_t(5)); }); });
}
(void)({ const Value t279330 = p_112300; ({ const Value t279331[] = {Value(((num(a2_112301) - (num(dir_112302) * 0.22)) - 0.02)), Value(0.42), Value(0.045), Value(0.5), c2_112303}; invoke(t279330, NM(157), SITE(184994), t279331, uint32_t(5)); }); });
return undefined;
}
// shed3 176394
Value w21324(const Call& c) { Globals& G = *now_; (void)c;     Value p_112355 = c[0]; Value w_112356 = c[1]; Value h4_112357 = c[2]; Value wet7_112358 = c[3]; 
(void)({ const Value t279475[] = {p_112355, Value((-0.1)), add(w_112356, Value(0.2)), add(h4_112357, Value(0.2)), TX(17867), Value(0.26)}; call(G.planks3_5868, undefined, t279475, uint32_t(6)); });
(void)({ const Value t279476 = p_112355; ({ const Value t279477[] = {Value((-0.1)), Value((-2.0)), add(w_112356, Value(0.2)), Value(2.0), ({ const Value t279478 = p_112355; ({ const Value t279479[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(17868)}), listed({Value(1.0), TX(17869)})}; invoke(t279478, NM(265), SITE(185063), t279479, uint32_t(6)); }); }), Value(0.0)}; invoke(t279476, NM(157), SITE(185064), t279477, uint32_t(6)); }); });
{ double i_112359 = 0.0;
for (; (i_112359 < 6.0); (i_112359 = (i_112359 + 1.0))) {
(void)({ const Value t279481 = p_112355; ({ const Value t279482[] = {Value((num(({ const Value t279483[] = {Value(i_112359), Value(1.0)}; call(G.hash_259, undefined, t279483, uint32_t(2)); })) * num(w_112356))), Value(((-0.1) - (0.25 * num(({ const Value t279484[] = {Value(i_112359), Value(2.0)}; call(G.hash_259, undefined, t279484, uint32_t(2)); }))))), Value(0.2), Value(0.03), TX(17870), Value(0.0)}; invoke(t279481, NM(246), SITE(185065), t279482, uint32_t(6)); }); });
} }
(void)({ const Value t279485 = p_112355; ({ const Value t279486[] = {Value(0.2), Value(0.0), Value(1.5), Value(2.35), (truthy(wet7_112358) ? ({ const Value t279487 = p_112355; ({ const Value t279488[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.3), listed({Value(0.0), TX(17871)}), listed({Value(1.0), TX(17872)})}; invoke(t279487, NM(265), SITE(185066), t279488, uint32_t(6)); }); }) : ({ const Value t279489 = p_112355; ({ const Value t279490[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.3), listed({Value(0.0), TX(17873)}), listed({Value(0.4), TX(17874)}), listed({Value(1.0), TX(17875)})}; invoke(t279489, NM(265), SITE(185067), t279490, uint32_t(7)); }); })), TX(7176), Value(0.0), Value(0.07)}; invoke(t279485, NM(157), SITE(185068), t279486, uint32_t(8)); }); });
(void)({ const Value t279491 = p_112355; ({ const Value t279492[] = {Value(0.2), Value(0.0), Value(1.5), Value(0.3), (truthy(wet7_112358) ? TX(17876) : TX(17877)), Value(0.0)}; invoke(t279491, NM(157), SITE(185069), t279492, uint32_t(6)); }); });
(void)({ const Value t279493 = p_112355; ({ const Value t279494[] = {Value(2.15), Value(1.3), Value(function(w21325, "", 1, {}, 2))}; invoke(t279493, NM(457), SITE(185070), t279494, uint32_t(3)); }); });
(void)({ const Value t279495 = p_112355; ({ const Value t279496[] = {Value(2.0), Value(0.0), Value(function(w21326, "", 1, {}, 2))}; invoke(t279495, NM(457), SITE(185071), t279496, uint32_t(3)); }); });
(void)({ const Value t279497 = p_112355; ({ const Value t279498[] = {Value(4.05), Value(0.0), Value(function(w21327, "", 1, {}, 2))}; invoke(t279497, NM(457), SITE(185072), t279498, uint32_t(3)); }); });
(void)({ const Value t279499 = p_112355; ({ const Value t279500[] = {Value(4.45), Value(1.85), Value(0.66), Value(0.74), TX(17878)}; invoke(t279499, NM(157), SITE(185073), t279500, uint32_t(5)); }); });
(void)({ const Value t279501 = p_112355; ({ const Value t279502[] = {TX(3918), Value(4.78), Value(2.36), Value(0.16), TX(3904)}; invoke(t279501, NM(152), SITE(185074), t279502, uint32_t(5)); }); });
(void)({ const Value t279503 = p_112355; ({ const Value t279504[] = {TX(17879), Value(4.78), Value(2.14), Value(0.11), TX(17444)}; invoke(t279503, NM(152), SITE(185075), t279504, uint32_t(5)); }); });
(void)({ const Value t279505 = p_112355; ({ const Value t279506[] = {TX(17880), Value(4.78), Value(1.98), Value(0.11), TX(17444)}; invoke(t279505, NM(152), SITE(185076), t279506, uint32_t(5)); }); });
return undefined;
}
// kitchen 176588
Value w21357(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.KITCHEN_5922, undefined, nullptr, uint32_t(0));
}
// function 176654
Value w21370(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112460 = c.fn->held_()[0];  Value p2_112470 = c[0]; 
(void)({ const Value t279829 = p2_112470; ({ const Value t279830[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4473), G.INK22_5892, Value(0.002), Value(0.0015)}; invoke(t279829, NM(157), SITE(185254), t279830, uint32_t(8)); }); });
(void)({ const Value t279831 = p2_112470; ({ const Value t279832[] = {Value(0.015), Value(0.04), Value(0.27), Value(0.185), ({ const Value t279833 = p2_112470; ({ const Value t279834[] = {Value(0.0), Value(0.04), Value(0.0), Value(0.225), listed({Value(0.0), TX(17877)}), listed({Value(0.4), TX(17930)}), listed({Value(1.0), TX(17931)})}; invoke(t279833, NM(265), SITE(185255), t279834, uint32_t(7)); }); }), Value(0.0)}; invoke(t279831, NM(157), SITE(185256), t279832, uint32_t(6)); }); });
(void)({ const Value t279835 = p2_112470; ({ const Value t279836[] = {Value(0.15), Value(0.055), Value(function(w21371, "", 1, {q2_112460}, 2))}; invoke(t279835, NM(457), SITE(185257), t279836, uint32_t(3)); }); });
(void)({ const Value t279837[] = {p2_112470, Value(0.15), Value(0.225), TX(17838)}; call(G.magnet_5937, undefined, t279837, uint32_t(4)); });
return undefined;
}
// live 177783
Value w21572(const Call& c) { Globals& G = *now_; (void)c;     Value p_113015 = c[0]; Value t_113016 = c[1]; Value q3_113017 = c[2]; 
double y_113018 = ((num(get(q3_113017, NM(220), SITE(185956))) / 2.0) - 0.12); Value took_113019 = (equal(get(q3_113017, NM(959), SITE(185957)), TX(733)) ? ({ const Value t281435[] = {({ const Value t281436[] = {q3_113017, t_113016}; call(G.now3_5941, undefined, t281436, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st3_5794, undefined, t281435, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t281437 = p_113015; ({ const Value t281438[] = {listed({listed({Value(0.26), Value((y_113018 - 0.02))}), listed({Value(0.5), Value((y_113018 - 0.02))}), listed({Value(0.5), Value((y_113018 + 0.02))}), listed({Value(0.3), Value((y_113018 + 0.02))}), listed({Value(0.3), Value((y_113018 + 0.2))}), listed({Value(0.26), Value((y_113018 + 0.2))})}), ({ const Value t281439 = p_113015; ({ const Value t281440[] = {Value(0.26), Value(0.0), Value(0.5), Value(0.0), listed({Value(0.0), TX(4243)}), listed({Value(0.5), TX(4798)}), listed({Value(1.0), TX(4125)})}; invoke(t281439, NM(265), SITE(185958), t281440, uint32_t(7)); }); }), G.INK22_5892, Value(0.003)}; invoke(t281437, NM(253), SITE(185959), t281438, uint32_t(4)); }); });
(void)({ const Value t281441 = p_113015; ({ const Value t281442[] = {listed({listed({Value(0.3), Value((y_113018 + 0.02))}), listed({Value(0.36), Value((y_113018 + 0.02))}), listed({Value(0.3), Value((y_113018 + 0.08))})}), TX(18215), G.INK22_5892, Value(0.002)}; invoke(t281441, NM(253), SITE(185960), t281442, uint32_t(4)); }); });
(void)({ const Value t281443 = p_113015; ({ const Value t281444[] = {Value(0.33), Value((y_113018 + 0.1)), Value(0.22), Value(0.03), ({ const Value t281445 = p_113015; ({ const Value t281446[] = {Value(0.0), Value((y_113018 + 0.1)), Value(0.0), Value((y_113018 + 0.13)), listed({Value(0.0), TX(4243)}), listed({Value(0.5), TX(18216)}), listed({Value(1.0), TX(4243)})}; invoke(t281445, NM(265), SITE(185961), t281446, uint32_t(7)); }); }), G.INK22_5892, Value(0.004), Value(0.003)}; invoke(t281443, NM(157), SITE(185962), t281444, uint32_t(8)); }); });
for (Walk t281447(listed({listed({Value(0.28), Value((y_113018 + 0.16))}), listed({Value(0.28), Value((y_113018 + 0.06))}), listed({Value(0.36), Value(y_113018)}), listed({Value(0.46), Value(y_113018)})})); t281447.next();) { const Value t281448 = listOf(t281447.now()); Value a2_113020 = element(t281448, 0.0); Value b_113021 = element(t281448, 1.0);
{
(void)({ const Value t281449 = p_113015; ({ const Value t281450[] = {a2_113020, b_113021, Value(0.0085), TX(18216), G.INK22_5892, Value(0.0016)}; invoke(t281449, NM(142), SITE(185963), t281450, uint32_t(6)); }); });
(void)({ const Value t281451 = p_113015; ({ const Value t281452[] = {Value((num(a2_113020) - 0.002)), add(b_113021, Value(0.002)), Value(0.003), TX(342), Value(0.0)}; invoke(t281451, NM(142), SITE(185964), t281452, uint32_t(5)); }); });
}
}
(void)({ const Value t281453 = p_113015; ({ const Value t281454[] = {Value(0.36), Value((y_113018 + 0.02)), Value(0.15), Value(0.26), TX(17540), G.INK22_5892, Value(0.02), Value(0.003)}; invoke(t281453, NM(157), SITE(185965), t281454, uint32_t(8)); }); });
(void)({ const Value t281455 = p_113015; ({ const Value t281456[] = {Value(0.375), Value((y_113018 + 0.03)), Value(0.02), Value(0.23), TX(4547), Value(0.0)}; invoke(t281455, NM(157), SITE(185966), t281456, uint32_t(6)); }); });
(void)({ const Value t281457 = p_113015; ({ const Value t281458[] = {Value(0.365), Value((y_113018 + 0.25)), Value(0.14), Value(0.02), TX(1754), G.INK22_5892, Value(0.004), Value(0.002)}; invoke(t281457, NM(157), SITE(185967), t281458, uint32_t(8)); }); });
(void)({ const Value t281459 = p_113015; ({ const Value t281460[] = {Value(0.385), Value((y_113018 + 0.27)), Value(0.1), Value(0.06), TX(1754), G.INK22_5892, Value(0.012), Value(0.003)}; invoke(t281459, NM(157), SITE(185968), t281460, uint32_t(8)); }); });
(void)({ const Value t281461 = p_113015; ({ const Value t281462[] = {Value(0.33), Value((y_113018 + 0.1)), Value(0.06), Value(0.03), TX(1754), Value(0.0)}; invoke(t281461, NM(157), SITE(185969), t281462, uint32_t(6)); }); });
(void)({ const Value t281463[] = {p_113015, Value((0.63 + (0.02 * num(took_113019)))), Value(((y_113018 - 0.02) + (0.09 * num(took_113019)))), TX(1754), Value(0.9)}; call(G.MUG_5952, undefined, t281463, uint32_t(5)); });
if (truthy(took_113019)) {
(void)({ double t281465 = ((y_113018 + 0.03) + (0.09 * num(took_113019))); f6345(p_113015, TX(4758), Value(0.82), Value(t281465), Value(0.05), 0.9, ({ Obj* t281464 = object(2); copyInto(t281464, get(G.CUFF_5944, NM(2135), SITE(185970))); t281464->put(NM(144), Value((-1.0))); Value{t281464}; })); });
}
(void)({ const Value t281466[] = {p_113015, t_113016, Value(0.63), Value(((y_113018 + 0.09) + (0.09 * num(took_113019)))), Value(4.0)}; call(G.steam3_5855, undefined, t281466, uint32_t(5)); });
return undefined;
}
// live 178194
Value w21661(const Call& c) { Globals& G = *now_; (void)c;     Value p_113291 = c[0]; Value t_113292 = c[1]; Value q3_113293 = c[2]; 
double j_113294 = (truthy(get(q3_113293, NM(552), SITE(186246))) ? 0.0 : ({ double t282068 = (std::fabs(num(({ const Value t282066[] = {Value((num(t_113292) * 7.0))}; call(G.sin11_5895, undefined, t282066, uint32_t(1)); }))) * 0.012); (t282068 * (0.6 + (0.4 * num(({ const Value t282067[] = {Value((num(t_113292) * 0.9))}; call(G.sin11_5895, undefined, t282067, uint32_t(1)); }))))); }));
(void)({ double t282072 = ((num(({ const Value t282069[] = {q3_113293, Value(1.2)}; call(G.pit2_5939, undefined, t282069, uint32_t(2)); })) - 0.12) + j_113294); f6337(p_113291, TX(2540), 0.54, Value(t282072), 1.2, made(SHAPE(2931), {t_113292, TX(1024), listed({Value(0.44), Value((-0.3))}), listed({Value(0.06), Value((-0.46))}), listed({Value(0.46), Value((-0.26))}), TX(4758), TX(4758), Value(function(w21662, "what", 1, {}, 2)), TX(4731), ((Jmod(num(t_113292), 5.0) < 3.0) ? TX(4711) : TX(2)), Value((-0.12)), Value(1.0), ({ const Value t282070 = q3_113293; ({ const Value t282071[] = {TX(2540), t_113292}; invoke(t282070, NM(2356), SITE(186247), t282071, uint32_t(2)); }); }), Value(!truthy(get(q3_113293, NM(552), SITE(186248)))), Value(0.0)})); });
(void)({ const Value t282073 = p_113291; ({ const Value t282074[] = {Value((-0.1)), Value((-0.1)), Value(2.0), Value((num(get(q3_113293, NM(220), SITE(186249))) * 0.16)), TX(18179), G.INK22_5892, Value(0.0), Value(0.005)}; invoke(t282073, NM(157), SITE(186250), t282074, uint32_t(8)); }); });
(void)({ const Value t282075 = p_113291; ({ const Value t282076[] = {Value((-0.1)), Value(((num(get(q3_113293, NM(220), SITE(186251))) * 0.16) - 0.12)), Value(2.0), Value(0.014), TX(311), Value(0.0)}; invoke(t282075, NM(157), SITE(186252), t282076, uint32_t(6)); }); });
return undefined;
}
// play 178943
Value w21784(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_113570 = ({ Value t283106; t283106 = ({ const Value t283107 = get(self, NM(525), SITE(187232)); if (t283107.none()) goto L283105; invoke(t283107, NM(271), SITE(187233), nullptr, uint32_t(0)); }); L283105: t283106; });
if (!truthy(({ Value t283109; t283109 = ({ const Value t283110 = get(self, NM(525), SITE(187234)); if (t283110.none()) goto L283108; lengthOf(t283110, SITE(187235)); }); L283108: t283109; }))) {
(void)({ const Value t283111 = null; set(self, NM(525), t283111, SITE(187236)); t283111; });
}
if (truthy(({ const Value t283112 = f3_113570; !truthy(t283112) ? t283112 : Value(!truthy(get(get(self, NM(349), SITE(187237)), NM(992), SITE(187238)))); }))) {
(void)({ const Value t283113 = get(self, NM(538), SITE(187239)); ({ const Value t283114[] = {f3_113570, Value(function(w21785, "", 0, {self}, 2))}; invoke(t283113, NM(398), SITE(187240), t283114, uint32_t(2)); }); });
}
return undefined;
}
// box 179197
Value w21826(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_113657 = c[0]; Value t283547 = c[1]; if (t283547.undef()) t283547 = get(g_113657, NM(2029), SITE(187765)); Value rows4_113658 = t283547; 
if (equal(get(g_113657, NM(57), SITE(187766)), TX(3032))) {
return ({ const Value t283548 = self; ({ const Value t283549[] = {g_113657}; invoke(t283548, NM(4146), SITE(187767), t283549, uint32_t(1)); }); });
}
return glue({TX(18436), (truthy(get(g_113657, NM(1371), SITE(187768))) ? TX(18437) : TX(2)), TX(4876), (truthy(get(g_113657, NM(2015), SITE(187770))) ? glue({TX(18438), ({ const Value t283550[] = {get(g_113657, NM(2015), SITE(187769))}; call(G.h3_5968, undefined, t283550, uint32_t(1)); }), TX(18439)}) : TX(2)), (truthy(get(g_113657, NM(39), SITE(187772))) ? glue({TX(2791), ({ const Value t283551[] = {get(g_113657, NM(39), SITE(187771))}; call(G.h3_5968, undefined, t283551, uint32_t(1)); }), TX(2733)}) : TX(2)), ({ const Value t283554 = ({ const Value t283552 = rows4_113658; ({ const Value t283553[] = {Value(function(w21827, "", 1, {self}, 2))}; invoke(t283552, NM(16), SITE(187773), t283553, uint32_t(1)); }); }); ({ const Value t283555[] = {TX(2)}; invoke(t283554, NM(17), SITE(187774), t283555, uint32_t(1)); }); }), TX(2778)});
}
// set 179457
Value w21947(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_113920 = c[0]; 
(void)({ const Value t284444 = get(self, NM(187), SITE(188655)); ({ const Value t284445[] = {o_113920}; invoke(t284444, NM(199), SITE(188656), t284445, uint32_t(1)); }); });
return undefined;
}
// load 179460
Value w21948(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value people9_113921 = c[0]; 
Value x_113922 = ({ const Value t284446 = self; invoke(t284446, NM(130), SITE(188657), nullptr, uint32_t(0)); });
return (truthy(x_113922) ? ({ const Value t284447 = get(self, NM(187), SITE(188658)); ({ const Value t284448[] = {x_113922, ({ Arr* t284449 = array(1); spread(t284449, people9_113921); Value{t284449}; })}; invoke(t284447, NM(611), SITE(188659), t284448, uint32_t(2)); }); }) : ({ const Value t284450 = global(NM(3024), SITE(188660)); ({ const Value t284451[] = {Value(false)}; invoke(t284450, NM(3025), SITE(188661), t284451, uint32_t(1)); }); }));
}
// nosNow 180362
Value w22027(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285056 = call(G.nosOn_6064, undefined, nullptr, uint32_t(0)); !truthy(t285056) ? t285056 : Value(less(get(G.S36_6008, NM(1940), SITE(189214)), Value(0.5), 1)); });
}
// function 180789
Value w22085(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6138 = Value(0.0));
(void)({ const Value t285387[] = {Value(false)}; call(G.power_6144, undefined, t285387, uint32_t(1)); });
return undefined;
}
// function 180908
Value w22112(const Call& c) { Globals& G = *now_; (void)c;     Value v_114125 = c[0]; 
(void)(G.byDown_6089 = (truthy(v_114125) ? 0.0 : 1.0));
(void)call(G.foot7_6092, undefined, nullptr, uint32_t(0));
return undefined;
}
// togTc 181114
Value w22148(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285648[] = {TX(4933)}; call(G.flip3_6190, undefined, t285648, uint32_t(1)); });
}
// padRow 181345
Value w22214(const Call& c) { Globals& G = *now_; (void)c;     Value side7_114247 = c[0]; 
return ({ const Value t285993 = ({ const Value t285991 = element(G.PLACES5_4976, side7_114247); ({ const Value t285992[] = {Value(function(w22215, "", 1, {}, 2))}; invoke(t285991, NM(16), SITE(190186), t285992, uint32_t(1)); }); }); ({ const Value t285994[] = {TX(2)}; invoke(t285993, NM(17), SITE(190187), t285994, uint32_t(1)); }); });
}
// key 181814
Value w22300(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286528 = ({ const Value t286527 = get(G.pad2_6284, NM(131), SITE(190637)); !truthy(t286527) ? t286527 : ({ const Value t286525 = G.pad2_6284; ({ const Value t286526[] = {get(get(G.pad2_6284, NM(16), SITE(190638)), NM(467), SITE(190639))}; invoke(t286525, NM(65), SITE(190640), t286526, uint32_t(1)); }); }); }); truthy(t286528) ? t286528 : TX(5075); });
}
void endOf11() {}
extern const Place PLACES11[] = {{(const void*)f38, "townfolk.js:32 h4"},
{(const void*)w48, "townfolk.js:50 function"},
{(const void*)f55, "townfolk.js:66 disc"},
{(const void*)f69, "puff.js:16 puff"},
{(const void*)f80, "shadows.js:28 h4"},
{(const void*)w122, "mould.js:34 moveTo"},
{(const void*)f271, "alpsview.js:183 gallery"}, {(const void*)w271, "alpsview.js:183 gallery"},
{(const void*)f293, "germanyland.js:84 sun"},
{(const void*)f362, "road.js:142 open_"},
{(const void*)f390, "road.js:170 lights3"},
{(const void*)f423, "road.js:48 nameOf2"},
{(const void*)w510, "loads.js:61 function"},
{(const void*)w629, "figure.js:206 bottle"},
{(const void*)w647, "figure.js:210 broom"},
{(const void*)w661, "figure.js:211 sticks"},
{(const void*)f763, "fauna.js:287 wing3"},
{(const void*)f823, "moonsuit.js:8 wear3"},
{(const void*)f824, "stationroom.js:10 layout"},
{(const void*)w843, "stationroom.js:83 function"},
{(const void*)f882, "roadstop.js:19 run9"},
{(const void*)g980, "stationlocal.js:51 function"}, {(const void*)w980, "stationlocal.js:51 function"},
{(const void*)w1057, "stationlocal.js:95 function"},
{(const void*)w1075, "stationlocal.js:110 function"},
{(const void*)w1100, "stationlocal.js:125 function"},
{(const void*)w1135, "stationlocal.js:142 n"},
{(const void*)g1208, "stationwild.js:24 function"}, {(const void*)w1208, "stationwild.js:24 function"},
{(const void*)g1232, "stationwild.js:33 function"}, {(const void*)w1232, "stationwild.js:33 function"},
{(const void*)w1294, "stationwild.js:59 function"},
{(const void*)w1378, "stationrest.js:63 function"},
{(const void*)f1409, "stationmoonrest.js:13 R4"},
{(const void*)w1528, "stationmoon.js:31 function"},
{(const void*)w1635, "bodylight.js:34 function"},
{(const void*)f1659, "carart.js:1160 spline"}, {(const void*)w1659, "carart.js:1160 spline"},
{(const void*)w1713, "carart.js:1300 function"},
{(const void*)f1841, "weather.js:226 fromReport"},
{(const void*)w1865, "shopwrecks.js:30 function"},
{(const void*)w1885, "roadcut.js:18 function"},
{(const void*)w1933, "roadpaint.js:17 function"},
{(const void*)f1955, "roadpaint.js:46 ends4"},
{(const void*)f1963, "roadpaint.js:57 light5"},
{(const void*)f1990, "roadpaint.js:73 e"},
{(const void*)w2023, "roadpaint.js:93 function"},
{(const void*)f2092, "roadview.js:353 show4"},
{(const void*)w2192, "roadview.js:508 function"},
{(const void*)f2212, "roadview.js:527 done2"}, {(const void*)w2212, "roadview.js:527 done2"},
{(const void*)f2298, "roadview.js:714 posts3"}, {(const void*)w2298, "roadview.js:714 posts3"},
{(const void*)f2435, "roadview.js:328 part_"},
{(const void*)f2442, "roadview.js:626 back5"}, {(const void*)w2442, "roadview.js:626 back5"},
{(const void*)f2534, "tow.js:8 joint2"},
{(const void*)f2538, "tow.js:14 dim15"}, {(const void*)w2538, "tow.js:14 dim15"},
{(const void*)f2574, "nevadaview.js:131 flush2"},
{(const void*)w2680, "nevadaland.js:181 function"},
{(const void*)f2729, "nevadacity.js:160 h4"},
{(const void*)f2771, "africaview.js:87 counter2"},
{(const void*)f2772, "africaview.js:87 door4"},
{(const void*)w2779, "africaview.js:97 function"},
{(const void*)f2873, "asiaview.js:132 water3"},
{(const void*)f2877, "asiaview.js:141 wall"},
{(const void*)w2922, "asiaview.js:414 function"},
{(const void*)w2964, "asiaplaces.js:120 function"},
{(const void*)w3040, "floridaview.js:85 function"},
{(const void*)f3059, "floridaview.js:219 airboat"},
{(const void*)w3160, "moonlock.js:62 function"},
{(const void*)f3188, "mooncity.js:29 towers"},
{(const void*)w3234, "mooncity.js:97 function"},
{(const void*)w3243, "mooncity.js:108 function"},
{(const void*)w3280, "mooncity.js:129 function"},
{(const void*)f3287, "mooncity.js:140 flood"}, {(const void*)w3287, "mooncity.js:140 flood"},
{(const void*)w3331, "mooncity.js:193 function"},
{(const void*)f3357, "mooncity.js:231 r"},
{(const void*)w3425, "moonlockview.js:90 function"},
{(const void*)f3557, "japankit.js:184 r"},
{(const void*)w3601, "japantokyo.js:124 function"},
{(const void*)f3603, "japantokyo.js:128 put7"}, {(const void*)w3603, "japantokyo.js:128 put7"},
{(const void*)w3714, "japansights.js:21 function"},
{(const void*)f3788, "japanview.js:10 either3"},
{(const void*)w3935, "earth.js:65 function"},
{(const void*)w3963, "earth.js:83 function"},
{(const void*)w3983, "earth.js:91 function"},
{(const void*)f4011, "roofs.js:80 g"},
{(const void*)f4080, "borewall.js:11 wx"},
{(const void*)w4188, "mend.js:19 function"},
{(const void*)f4247, "stop.js:85 r"},
{(const void*)w4387, "form3.js:190 function"},
{(const void*)f4412, "houses.js:16 dl"},
{(const void*)w4474, "storypeople.js:13 function"},
{(const void*)f4516, "meet.js:41 foot8"},
{(const void*)w4615, "skyline.js:14 paint"},
{(const void*)w4683, "skin.js:22 function"},
{(const void*)w4790, "solid.js:70 f3"},
{(const void*)f4849, "solid.js:110 b"},
{(const void*)w4997, "moonview.js:38 function"},
{(const void*)f5007, "marks.js:19 traces"},
{(const void*)w5165, "builder.js:28 function"},
{(const void*)f5226, "builder.js:18 hands2"},
{(const void*)f5335, "career.js:195 makeCar"}, {(const void*)w5335, "career.js:195 makeCar"},
{(const void*)w5426, "career.js:650 act2"},
{(const void*)w5483, "career.js:800 function"},
{(const void*)f5676, "shopunder.js:11 lying3"},
{(const void*)w5995, "shopshed.js:219 function"},
{(const void*)w6035, "shopshed.js:259 at"},
{(const void*)w6055, "shopshed.js:272 function"},
{(const void*)w6104, "shoppaint.js:47 function"},
{(const void*)f6112, "shopacts.js:14 wheels"}, {(const void*)w6112, "shopacts.js:14 wheels"},
{(const void*)w6129, "shopacts.js:39 function"},
{(const void*)w6215, "shoplines.js:39 function"},
{(const void*)w6283, "shopbig.js:15 view"},
{(const void*)w6317, "shopbig.js:54 function"},
{(const void*)w6322, "shopbig.js:78 function"},
{(const void*)f6404, "main.js:218 spray2"},
{(const void*)f6408, "main.js:331 rulesChanged"},
{(const void*)w6420, "main.js:460 function"},
{(const void*)f6439, "main.js:552 hud"},
{(const void*)w6449, "main.js:658 function"},
{(const void*)w6487, "units.js:22 num"},
{(const void*)w6588, "draw.js:234 wear"},
{(const void*)w6605, "draw.js:249 seen"},
{(const void*)f6675, "dials2.js:12 mph"},
{(const void*)w6709, "dials2.js:75 back"},
{(const void*)w6828, "dials2.js:388 function"},
{(const void*)w6858, "swaps.js:420 kitOf"},
{(const void*)w6873, "dials.js:37 gone"},
{(const void*)w6925, "dials.js:128 bright"},
{(const void*)w6954, "dials.js:151 volt"},
{(const void*)w7000, "dials.js:278 live"},
{(const void*)w7122, "dials.js:459 live"},
{(const void*)w7127, "dials.js:464 function"},
{(const void*)w7255, "clocks.js:223 function"},
{(const void*)f7271, "clocks.js:244 ink2"}, {(const void*)w7271, "clocks.js:244 ink2"},
{(const void*)w7287, "clocks.js:277 dial"},
{(const void*)w7419, "motion.js:76 smear"},
{(const void*)w7472, "peoples.js:51 fitOf"},
{(const void*)w7616, "germanyview.js:57 rowers"},
{(const void*)w7656, "germanchurches.js:6 win"},
{(const void*)w7812, "germanystation.js:38 function"},
{(const void*)w7962, "alpsview.js:169 race"},
{(const void*)w8075, "germanyland.js:33 hops"},
{(const void*)f8117, "germanyland.js:111 a2"},
{(const void*)w8398, "roadfast.js:7 cop"},
{(const void*)w8651, "traffic.js:113 ask"},
{(const void*)w8686, "figure.js:14 pocket"},
{(const void*)w8729, "figure.js:58 partner"},
{(const void*)w8843, "wildkin.js:30 ready"},
{(const void*)w8861, "roadbeasts.js:31 function"},
{(const void*)w8921, "roadyard.js:12 inner"},
{(const void*)w8930, "roadyard.js:41 inLane"},
{(const void*)w9104, "restplace.js:62 reach3"},
{(const void*)w9188, "stationplays.js:87 function"},
{(const void*)g9199, "stationplays.js:94 function"}, {(const void*)w9199, "stationplays.js:94 function"},
{(const void*)g9209, "stationplays.js:100 function"}, {(const void*)w9209, "stationplays.js:100 function"},
{(const void*)w9228, "stationplays.js:112 function"},
{(const void*)g9252, "stationplays.js:125 function"}, {(const void*)w9252, "stationplays.js:125 function"},
{(const void*)w9256, "stationplays.js:127 function"},
{(const void*)w9326, "stationlife.js:106 side"},
{(const void*)w9532, "africabeasts.js:8 net"},
{(const void*)w9621, "paint.js:109 ruby"},
{(const void*)f9668, "carart.js:1322 f3"},
{(const void*)w9777, "shopthings.js:1 turbo"},
{(const void*)w9880, "roadage.js:157 bumps"},
{(const void*)w9927, "cloudpaint.js:155 function"},
{(const void*)w10063, "wild.js:70 tiles"},
{(const void*)f10116, "wild.js:152 shape11"},
{(const void*)w10131, "weatherview.js:56 dress"},
{(const void*)w10298, "shopwrecks.js:10 leaf"},
{(const void*)w10302, "shopwrecks.js:67 hump"},
{(const void*)w10310, "shopwrecks.js:77 aero"},
{(const void*)w10334, "shopwrecks.js:108 still"},
{(const void*)w10435, "stills.js:24 draw"},
{(const void*)f10445, "roadview.js:61 M7"},
{(const void*)w10505, "roadview.js:173 liveOf"},
{(const void*)w10513, "alpssights.js:4 river3"},
{(const void*)w10568, "alpssights.js:91 function"},
{(const void*)f10570, "alpssights.js:92 way3"},
{(const void*)w10593, "alpsvillage.js:16 function"},
{(const void*)w10682, "alpsland.js:93 wet3"},
{(const void*)w10716, "alpslittles.js:4 snowy3"},
{(const void*)w10739, "alpslittles.js:40 function"},
{(const void*)w10749, "alpslittles.js:56 function"},
{(const void*)w10771, "alps.js:4 snowy4"},
{(const void*)w10796, "tow.js:6 slide2"},
{(const void*)w10834, "nevadaview.js:41 pinyon"},
{(const void*)w10949, "nevadaview.js:312 plot"},
{(const void*)w10978, "nevadaland.js:17 badlands"},
{(const void*)w10981, "nevadaland.js:23 has5"},
{(const void*)w11003, "nevadaland.js:73 over8"},
{(const void*)w11049, "nevadaregions.js:12 species"},
{(const void*)w11098, "nevadasights.js:10 hidden"},
{(const void*)w11243, "nevadalittles.js:11 shore3"},
{(const void*)w11250, "nevadalittles.js:16 doer"},
{(const void*)w11367, "nevadalittles.js:161 balewagon"},
{(const void*)w11398, "nevadacity.js:10 wash3"},
{(const void*)f11444, "nevadacity.js:110 h4"},
{(const void*)w11452, "nevadacity.js:144 function"},
{(const void*)w11468, "nevada.js:42 species"},
{(const void*)w11473, "nevada.js:91 function"},
{(const void*)w11571, "africalittles.js:34 each"},
{(const void*)w11589, "africalittles.js:44 kudus"},
{(const void*)w11599, "africalittles.js:49 oryxes"},
{(const void*)w11758, "stalls.js:9 function"},
{(const void*)w11802, "africamarket.js:19 plastic"},
{(const void*)w11956, "asiaview.js:261 tinhouses"},
{(const void*)w12181, "africaplaces.js:94 lot"},
{(const void*)w12211, "africaplaces.js:148 rosehouses"},
{(const void*)w12295, "africa.js:14 plain4"},
{(const void*)w12300, "africa.js:22 hills2"},
{(const void*)w12304, "africa.js:32 capeGreen"},
{(const void*)w12369, "asiabazaar.js:23 cane"},
{(const void*)f12533, "floridaview.js:154 wave"},
{(const void*)w12694, "floridaplaces.js:38 slough"},
{(const void*)w12741, "floridaplaces.js:183 brickfort"},
{(const void*)w12748, "floridaplaces.js:194 feedstore"},
{(const void*)f12800, "floridaplaces.js:238 ring7"},
{(const void*)w12842, "floridaplaces.js:284 function"},
{(const void*)w12880, "floridacity.js:52 poolhotel"},
{(const void*)w13055, "moontown.js:16 tiles2"},
{(const void*)f13205, "mooncity.js:240 s2"}, {(const void*)w13205, "mooncity.js:240 s2"},
{(const void*)w13210, "mooncity.js:242 a"},
{(const void*)w13356, "dreamview.js:95 function"},
{(const void*)w13361, "dreamview.js:107 deepdish"},
{(const void*)w13482, "japankit.js:91 matsu"},
{(const void*)w13505, "japankit.js:116 grow2"},
{(const void*)f13532, "japantokyo.js:26 r"},
{(const void*)w13546, "japantokyo.js:151 pair"},
{(const void*)w13660, "japanplaces.js:76 function"},
{(const void*)w13714, "japanlittles.js:51 vending"},
{(const void*)w13735, "japanlittles.js:70 hasa"},
{(const void*)w13783, "japanlittles.js:117 surfers"},
{(const void*)w13796, "japanlittles.js:131 deerpark"},
{(const void*)w13940, "stamps.js:34 pick"},
{(const void*)w13975, "coarse.js:75 HOME3"},
{(const void*)w14003, "earth.js:50 A_"},
{(const void*)w14352, "close.js:17 stone"},
{(const void*)w14369, "close.js:26 function"},
{(const void*)f14426, "moon.js:69 glowed"},
{(const void*)f14620, "moon.js:207 Y"},
{(const void*)w14669, "form3.js:73 lean2"},
{(const void*)f14673, "form3.js:90 d"},
{(const void*)w14711, "meet.js:1 boards"},
{(const void*)w14749, "loose.js:41 clear"},
{(const void*)w14963, "scene.js:223 function"},
{(const void*)w15057, "scene.js:324 function"},
{(const void*)w15316, "traffic.js:193 nose"},
{(const void*)w15340, "traffic.js:249 lid"},
{(const void*)w15495, "traffic.js:501 first"},
{(const void*)w15517, "traffic.js:538 trunk2"},
{(const void*)w15599, "traffic.js:664 first"},
{(const void*)w15649, "eight.js:201 bonnet"},
{(const void*)w15792, "young.js:622 front"},
{(const void*)w15897, "icons.js:19 glassRound"},
{(const void*)w15935, "icons.js:432 dash"},
{(const void*)w15971, "cars3.js:19 mesh2"},
{(const void*)w16076, "groupc.js:13 rgb9"},
{(const void*)w16104, "hoods.js:16 function"},
{(const void*)w16137, "hoods.js:68 draw"},
{(const void*)w16167, "hoods.js:101 draw"},
{(const void*)w16168, "hoods.js:102 draw"},
{(const void*)w16239, "fleet.js:15 wears"},
{(const void*)f16285, "mirror.js:24 back5"},
{(const void*)w16289, "mirror.js:32 function"},
{(const void*)w16291, "mirror.js:43 full"},
{(const void*)w16294, "rules.js:38 function"},
{(const void*)w16315, "herd.js:13 add10"},
{(const void*)w16368, "moonview.js:88 rooms"},
{(const void*)w16464, "fall.js:32 begin"},
{(const void*)w16654, "young.js:3 crank"},
{(const void*)w16856, "scene.js:137 bow"},
{(const void*)w16861, "scene.js:142 hot"},
{(const void*)w16930, "scene.js:387 function"},
{(const void*)w16938, "scene.js:406 fetchGear"},
{(const void*)w16989, "scene.js:617 warm"},
{(const void*)w17006, "scene.js:662 truck"},
{(const void*)w17027, "crash.js:25 stand"},
{(const void*)w17038, "crash.js:68 look"},
{(const void*)w17068, "ride.js:11 wants"},
{(const void*)w17110, "strip.js:16 skip"},
{(const void*)w17135, "strip.js:80 foot"},
{(const void*)w17160, "order.js:4 function"},
{(const void*)w17167, "order.js:7 function"},
{(const void*)w17237, "garage.js:69 naming"},
{(const void*)w17313, "crowd.js:217 function"},
{(const void*)w17390, "surroundlife.js:23 function"},
{(const void*)w17408, "surroundlife.js:41 function"},
{(const void*)w17592, "surroundlife.js:211 function"},
{(const void*)w17607, "surround.js:41 function"},
{(const void*)w17633, "surround.js:67 function"},
{(const void*)w17647, "surround.js:82 function"},
{(const void*)w17663, "surround.js:99 function"},
{(const void*)w17679, "surround.js:116 function"},
{(const void*)w17754, "surround.js:186 year"},
{(const void*)w17758, "surround.js:189 function"},
{(const void*)w17776, "surround.js:222 function"},
{(const void*)w17861, "station.js:100 function"},
{(const void*)f18188, "venue.js:76 PX"}, {(const void*)w18188, "venue.js:76 PX"},
{(const void*)w18215, "venue.js:119 function"},
{(const void*)w18302, "roadaid.js:55 constructor"},
{(const void*)w18451, "tilt.js:10 function"},
{(const void*)f18456, "tilt.js:18 crooked"},
{(const void*)w18489, "hello.js:33 move3"},
{(const void*)g18505, "hello.js:47 attempt"}, {(const void*)w18505, "hello.js:47 attempt"},
{(const void*)w18507, "hello.js:49 tell"},
{(const void*)w18508, "hello.js:50 steer"},
{(const void*)w18532, "pad.js:22 clutch2"},
{(const void*)w18698, "story.js:235 act"},
{(const void*)w18703, "story.js:241 lines"},
{(const void*)w18810, "story.js:418 title"},
{(const void*)w18829, "story.js:441 lines"},
{(const void*)w18890, "career.js:79 useNames"},
{(const void*)w18905, "career.js:113 faultCost"},
{(const void*)w18913, "career.js:166 edgeOf4"},
{(const void*)w18932, "career.js:206 odoCurve"},
{(const void*)w19070, "career.js:490 ok"},
{(const void*)w19086, "career.js:494 title"},
{(const void*)w19106, "career.js:499 text"},
{(const void*)w19324, "career.js:966 function"},
{(const void*)w19394, "career.js:1018 function"},
{(const void*)w19405, "career.js:1023 function"},
{(const void*)f19504, "careerrun.js:85 set8"},
{(const void*)w19530, "shoprudy.js:1 plan"},
{(const void*)w19579, "shoprudy.js:76 pumping"},
{(const void*)w19986, "shophome.js:88 function"},
{(const void*)w19997, "shophome.js:92 function"},
{(const void*)w20033, "shophome.js:131 at"},
{(const void*)w20322, "shoplife.js:39 function"},
{(const void*)w20474, "shop.js:46 hear"},
{(const void*)w20487, "shop.js:56 h"},
{(const void*)w20833, "firstevening.js:40 function"},
{(const void*)w20838, "firstevening.js:46 taken"},
{(const void*)w20844, "firstevening.js:54 quiet"},
{(const void*)w20888, "firstevening.js:153 function"},
{(const void*)w21089, "weekcard.js:82 live"},
{(const void*)w21099, "weekcard.js:93 heardcard"},
{(const void*)w21185, "weekcard.js:147 function"},
{(const void*)w21243, "weekcard.js:186 function"},
{(const void*)f21249, "weekcard.js:191 left"}, {(const void*)w21249, "weekcard.js:191 left"},
{(const void*)w21311, "storyart.js:41 chair2"},
{(const void*)w21324, "storyart.js:59 shed3"},
{(const void*)w21357, "storyart.js:89 kitchen"},
{(const void*)w21370, "storyart.js:93 function"},
{(const void*)w21572, "storyart.js:192 live"},
{(const void*)w21661, "storyart.js:223 live"},
{(const void*)w21784, "careerview.js:101 play"},
{(const void*)w21826, "careerview.js:157 box"},
{(const void*)w21947, "storyvoice.js:16 set"},
{(const void*)w21948, "storyvoice.js:17 load"},
{(const void*)w22027, "main.js:217 nosNow"},
{(const void*)w22085, "main.js:281 function"},
{(const void*)w22112, "main.js:296 function"},
{(const void*)w22148, "main.js:325 togTc"},
{(const void*)w22214, "main.js:385 padRow"},
{(const void*)w22300, "main.js:469 key"},
{(const void*)endOf11, nullptr}};
extern const size_t PLACED11 = sizeof PLACES11 / sizeof(Place);
