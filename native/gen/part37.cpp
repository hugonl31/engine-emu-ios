#include "game.hpp"
// surfaces 9015
Value f15(Value top3_7721, Value land2_7722, Value R5_7723, Value road6_7724, Value seed2_7725, Value id_7726, Value L3_7727, Value items_7728) { Globals& G = *now_; 
Value out10_7729 = Value(array());
(void)({ const Value t173 = top3_7721; ({ const Value t174[] = {Value(function(w16, "", 2, {seed2_7725, id_7726, top3_7721, L3_7727, out10_7729, land2_7722}, 2))}; invoke(t173, NM(21), SITE(109), t174, uint32_t(1)); }); });
Value D10_7730 = ({ Value t175 = G.DIRT_287; element(t175, get(land2_7722, NM(50), SITE(110))); }); Value share9_7731 = ({ const Value t180 = get(R5_7723, NM(60), SITE(111)); !t180.none() ? t180 : (truthy(({ const Value t179 = ({ const Value t178 = ({ const Value t177 = ({ const bool t176 = equal(road6_7724, TX(28)); !t176 ? Value(t176) : D10_7730; }); !truthy(t177) ? t177 : Value(!truthy(get(R5_7723, NM(62), SITE(113)))); }); !truthy(t178) ? t178 : Value(!truthy(get(R5_7723, NM(63), SITE(114)))); }); !truthy(t179) ? t179 : Value(!truthy(get(R5_7723, NM(64), SITE(115)))); })) ? get(D10_7730, NM(61), SITE(112)) : Value(0.0)); });
if ((less(share9_7731, Value(0.0), 1) && less(L3_7727, Value(6000.0), 1))) {
{ Box* k_7745 = box(Value(0.0));
for (bool t181 = false;; t181 = true) { if (t181) { k_7745 = box(k_7745->v); (k_7745->v = Value((num(k_7745->v) + 1.0)));
 } if (!({ double t182 = (num(add(k_7745->v, Value(0.5))) * 9000.0); (t182 < (num(L3_7727) - 2000.0)); })) break;
{

if (({ Value t183 = f18(0.0, seed2_7725, id_7726, k_7745); less(t183, Value((num(share9_7731) * 4.2)), 1); })) {
continue;
}
double a2_7747 = Jmax(1800.0, ({ double t184 = (num(k_7745->v) * 9000.0); (t184 + (5200.0 * num(f18(1.0, seed2_7725, id_7726, k_7745)))); })); double b_7748 = ({ double t185 = (num(L3_7727) - 1800.0); Jmin(t185, ((a2_7747 + 1200.0) + (1700.0 * num(f18(2.0, seed2_7725, id_7726, k_7745))))); });
if (truthy(({ const bool t188 = ((b_7748 - a2_7747) < 700.0); t188 ? Value(t188) : ({ const Value t186 = items_7728; ({ const Value t187[] = {Value(function(w19, "", 1, {Value(b_7748), Value(a2_7747)}, 2))}; invoke(t186, NM(56), SITE(116), t187, uint32_t(1)); }); }); }))) {
continue;
}
Value after_7750 = f20(b_7748, out10_7729); Value keep4_7751 = ({ const Value t189 = out10_7729; ({ const Value t190[] = {Value(function(w21, "", 1, {Value(a2_7747), Value(b_7748)}, 2))}; invoke(t189, NM(53), SITE(117), t190, uint32_t(1)); }); });
(void)({ const double t191 = 0.0; set(out10_7729, NM(55), Value(t191), SITE(118)); t191; });
(void)({ const Value t192 = out10_7729; ({ Arr* t193 = array(3); spread(t193, keep4_7751); t193->push(made(SHAPE(1), {Value(a2_7747), TX(29), Value(0.7), TX(29)})); t193->push(({ Obj* t194 = object(2); copyInto(t194, after_7750); t194->put(NM(7), Value(b_7748)); Value{t194}; })); const Value t193r = invoke(t192, NM(2), SITE(119), t193->a, uint32_t(t193->n)); keep(t193); t193r; }); });
(void)({ const Value t195 = out10_7729; ({ const Value t196[] = {Value(function(w22, "", 2, {}, 2))}; invoke(t195, NM(68), SITE(120), t196, uint32_t(1)); }); });
}
} }
}
return out10_7729;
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
// grade 20460
Value f334(double m3_10194, Value H6_10198, Value X_10192, Value G17_10199) { 
{ double i_10269 = 0.0;
for (; (i_10269 < m3_10194); (i_10269 = (i_10269 + 1.0))) {
(void)({ double t5058 = i_10269; ({ const double t5057 = ({ double t5056 = ({ Value t5054 = element(H6_10198, (i_10269 + 1.0)); (num(t5054) - num(element(H6_10198, i_10269))); }); (t5056 / ({ Value t5055 = element(X_10192, (i_10269 + 1.0)); (num(t5055) - num(element(X_10192, i_10269))); })); }); put(G17_10199, Value(t5058), Value(t5057)); t5057; }); });
} }
return undefined;
}
// function 20701
Value w371(const Call& c) { (void)c;   const double y_10434 = num(c.fn->held_()[0]);  Value t_10437 = c[0]; 
return Value((less(Value((y_10434 + 300.0)), element(t_10437, 0.0), 1) && less(Value((y_10434 - 300.0)), element(t_10437, 1.0), 0)));
}
// heading 20993
Value w477(const Call& c) { Globals& G = *now_; (void)c;   Box* find2_10146 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_10145 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_10123 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_10117 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_10141 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_10770 = c[0]; 
Value c2_10771 = f436(s2_10770, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141); double u_10772 = ({ double t5640 = (num(s2_10770) - num(get(c2_10771, NM(129), SITE(3669)))); (t5640 / num(get(c2_10771, NM(192), SITE(3670)))); });
return ({ const Value t5641[] = {Value(f434(c2_10771, seed2_10105)), Value(f434(f406(c2_10771, journeys9_10115, JOURNEYS_10109, seed2_10105), seed2_10105)), ({ const Value t5642[] = {Value(u_10772)}; call(G.S2_258, undefined, t5642, uint32_t(1)); })}; call(G.mix3_257, undefined, t5641, uint32_t(3)); });
}
// heavens 21006
Value f479(Value year_10774, Value day0_10775, Value t_10776, double lat2_10777, double lon_10778, double zone_10779) { Globals& G = *now_; if (missing(lon_10778)) lon_10778 = 10.0; if (missing(zone_10779)) zone_10779 = 1.0; 
Value day17_10780 = add(day0_10775, Value(std::floor((num(t_10776) / 24.0)))); double hr_10781 = (num(t_10776) - (std::floor((num(t_10776) / 24.0)) * 24.0)); double y_10782 = ({ double t5643 = ((2.0 * G.PI2_798) / 365.0); (t5643 * ((num(day17_10780) - 1.0) + ((hr_10781 - 12.0) / 24.0))); });
double eq_10783 = (229.18 * ((((0.000075 + (0.001868 * std::cos(y_10782))) - (0.032077 * std::sin(y_10782))) - (0.014615 * std::cos((2.0 * y_10782)))) - (0.040849 * std::sin((2.0 * y_10782)))));
double dec_10784 = ((((((0.006918 - (0.399912 * std::cos(y_10782))) + (0.070257 * std::sin(y_10782))) - (0.006758 * std::cos((2.0 * y_10782)))) + (0.000907 * std::sin((2.0 * y_10782)))) - (0.002697 * std::cos((3.0 * y_10782)))) + (0.00148 * std::sin((3.0 * y_10782))));
double ha_10785 = (((((((hr_10781 * 60.0) + eq_10783) + (4.0 * lon_10778)) - (60.0 * zone_10779)) / 4.0) - 180.0) * G.RAD2_799); Value sun_10786 = ({ const Value t5644[] = {Value(ha_10785), Value(dec_10784), Value(lat2_10777)}; call(G.altaz_811, undefined, t5644, uint32_t(3)); });
double d_10787 = ((num(add(Value(((num(({ const Value t5645 = global(NM(541), SITE(3671)); ({ const Value t5646[] = {year_10774, Value(0.0), Value(1.0)}; invoke(t5645, NM(542), SITE(3672), t5646, uint32_t(3)); }); })) / 86400000.0) - 10957.5)), day17_10780)) - 1.0) + ((hr_10781 - zone_10779) / 24.0)); double L3_10789 = f480(Value((218.316 + (13.176396 * d_10787)))); double M7_10790 = f480(Value((134.963 + (13.064993 * d_10787)))); double F7_10791 = f480(Value((93.272 + (13.22935 * d_10787)))); double lam2_10792 = (L3_10789 + ((6.289 * G.RAD2_799) * std::sin(M7_10790))); double bet_10793 = ((5.128 * G.RAD2_799) * std::sin(F7_10791)); double e_10794 = (23.439 * G.RAD2_799);
double ra_10795 = std::atan2(((std::sin(lam2_10792) * std::cos(e_10794)) - (std::tan(bet_10793) * std::sin(e_10794))), std::cos(lam2_10792)); double md_10796 = std::asin(((std::sin(bet_10793) * std::cos(e_10794)) + ((std::cos(bet_10793) * std::sin(e_10794)) * std::sin(lam2_10792)))); double lst_10797 = f480(Value(((280.46062 + (360.98564737 * d_10787)) + lon_10778)));
double g_10798 = f480(Value((357.528 + (0.9856003 * d_10787)))); double slon_10799 = ({ double t5648 = ({ double t5647 = f480(Value((280.46 + (0.9856474 * d_10787)))); (t5647 + ((1.915 * G.RAD2_799) * std::sin(g_10798))); }); (t5648 + ((0.02 * G.RAD2_799) * std::sin((2.0 * g_10798)))); }); double el2_10800 = std::acos(num(({ const Value t5649[] = {Value((std::cos(bet_10793) * std::cos((lam2_10792 - slon_10799)))), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t5649, uint32_t(3)); }))); bool wax_10801 = (std::sin((lam2_10792 - slon_10799)) > 0.0);
Value orbit_10802 = Value(function(w481, "orbit", 1, {Value(d_10787)}, 2)); Value E2_10803 = ({ const Value t5650[] = {listed({Value(100.466), Value(0.9856091), Value(1.0), Value(0.0167), Value(102.937), Value(0.0), Value(0.0)})}; call(orbit_10802, undefined, t5650, uint32_t(1)); });
Value planets_10804 = ({ const Value t5651 = G.PLANETS_809; ({ const Value t5652[] = {Value(function(w482, "", 1, {orbit_10802, E2_10803, Value(e_10794), Value(lst_10797), Value(lat2_10777)}, 2))}; invoke(t5651, NM(16), SITE(3673), t5652, uint32_t(1)); }); });
return made(SHAPE(74), {sun_10786, ({ Obj* t5653 = object(3); copyInto(t5653, ({ const Value t5654[] = {Value((lst_10797 - ra_10795)), Value(md_10796), Value(lat2_10777)}; call(G.altaz_811, undefined, t5654, uint32_t(3)); })); t5653->put(NM(225), Value(((1.0 - std::cos(el2_10800)) / 2.0))); t5653->put(NM(545), Value(wax_10801)); Value{t5653}; }), planets_10804, Value(lst_10797), Value(lat2_10777)});
}
// function 21018
Value w482(const Call& c) { Globals& G = *now_; (void)c;   const Value orbit_10802 = c.fn->held_()[0]; const Value E2_10803 = c.fn->held_()[1]; const double e_10794 = num(c.fn->held_()[2]); const double lst_10797 = num(c.fn->held_()[3]); const double lat2_10777 = num(c.fn->held_()[4]);  const Value t5661 = listOf(c[0]); Value name_10816 = element(t5661, 0.0); Value col_10817 = element(t5661, 1.0); Value mag_10818 = element(t5661, 2.0); Value o_10819 = tail(t5661, 3); 
Value p_10820 = ({ const Value t5662[] = {o_10819}; call(orbit_10802, undefined, t5662, uint32_t(1)); }); double x_10821 = ({ Value t5663 = element(p_10820, 0.0); (num(t5663) - num(element(E2_10803, 0.0))); }); double y__10822 = ({ Value t5664 = element(p_10820, 1.0); (num(t5664) - num(element(E2_10803, 1.0))); }); Value z_10823 = element(p_10820, 2.0); double far7_10824 = Jhypot({x_10821, y__10822, num(z_10823)}); double l_10825 = std::atan2(y__10822, x_10821); double b_10826 = std::asin((num(z_10823) / far7_10824)); double pr_10827 = std::atan2(((std::sin(l_10825) * std::cos(e_10794)) - (std::tan(b_10826) * std::sin(e_10794))), std::cos(l_10825)); double pd_10828 = std::asin(((std::sin(b_10826) * std::cos(e_10794)) + ((std::cos(b_10826) * std::sin(e_10794)) * std::sin(l_10825))));
return ({ Obj* t5665 = object(4); t5665->put(NM(65), name_10816); t5665->put(NM(194), col_10817); t5665->put(NM(546), (equal(name_10816, TX(236)) ? mag_10818 : add(mag_10818, Value((5.0 * std::log10((num(element(p_10820, 3.0)) * far7_10824))))))); copyInto(t5665, ({ const Value t5666[] = {Value((lst_10797 - pr_10827)), Value(pd_10828), Value(lat2_10777)}; call(G.altaz_811, undefined, t5666, uint32_t(3)); })); Value{t5665}; });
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
// seg2 26885
Value f661(double r0_12242, double r12_12243, double e_12244, Value h4_12245, double v_12246, Value ctx_12009, Value tone3_12027, Value base10_12037) { if (missing(v_12246)) v_12246 = 1.0; 
(void)({ const Value t8841 = ctx_12009; invoke(t8841, NM(180), SITE(5799), nullptr, uint32_t(0)); });
(void)({ const Value t8842 = ctx_12009; ({ const Value t8843[] = {Value(0.0), Value(0.0), Value(r12_12243), Value((-e_12244)), Value(e_12244)}; invoke(t8842, NM(196), SITE(5800), t8843, uint32_t(5)); }); });
(void)({ const Value t8844 = ctx_12009; ({ const Value t8845[] = {Value(0.0), Value(0.0), Value(r0_12242), Value((e_12244 * 0.94)), Value(((-e_12244) * 0.94)), Value(true)}; invoke(t8844, NM(196), SITE(5801), t8845, uint32_t(6)); }); });
(void)({ const Value t8846 = ctx_12009; invoke(t8846, NM(185), SITE(5802), nullptr, uint32_t(0)); });
(void)({ const Value t8848 = ({ const Value t8847[] = {h4_12245}; call(tone3_12027, undefined, t8847, uint32_t(1)); }); set(ctx_12009, NM(27), t8848, SITE(5803)); t8848; });
(void)({ const double t8849 = (num(base10_12037) * v_12246); set(ctx_12009, NM(30), Value(t8849), SITE(5804)); t8849; });
(void)({ const Value t8850 = ctx_12009; invoke(t8850, NM(182), SITE(5805), nullptr, uint32_t(0)); });
return undefined;
}
// arm3 27963
Value f702(double dx_12555, Value R5_12529, Value jac_12534, Value sk_12533, Value T5_12525, Value c2_12523, bool big3_12537, Value ink2_12526, double w_12527) { Globals& G = *now_; 
const Value t9715 = listOf(({ const Value t9714[] = {listed({add(element(get(R5_12529, NM(659), SITE(6407)), 0.0), Value(dx_12555)), Value((num(element(get(R5_12529, NM(659), SITE(6408)), 1.0)) - 0.05))}), get(R5_12529, NM(681), SITE(6409)), Value(0.3), Value(0.29), Value((-1.0))}; call(G.limb2_1017, undefined, t9714, uint32_t(5)); })); Value a2_12556 = element(t9715, 0.0); Value e_12557 = element(t9715, 1.0); Value h4_12558 = element(t9715, 2.0);
(void)f699(listed({a2_12556, e_12557}), 0.09, jac_12534, c2_12523, big3_12537, ink2_12526, w_12527);
(void)({ Value t9716 = listed({e_12557, h4_12558}); f699(t9716, 0.075, (truthy(get(R5_12529, NM(305), SITE(6410))) ? sk_12533 : jac_12534), c2_12523, big3_12537, ink2_12526, w_12527); });
(void)({ const Value t9718 = (truthy(get(R5_12529, NM(305), SITE(6411))) ? sk_12533 : ({ const Value t9717[] = {TX(568)}; call(T5_12525, undefined, t9717, uint32_t(1)); })); set(c2_12523, NM(27), t9718, SITE(6412)); t9718; });
(void)({ const Value t9719 = c2_12523; invoke(t9719, NM(180), SITE(6413), nullptr, uint32_t(0)); });
(void)({ const Value t9720 = c2_12523; ({ const Value t9721[] = {element(h4_12558, 0.0), element(h4_12558, 1.0), Value(0.042), Value(0.0), Value(G.TAU13_993)}; invoke(t9720, NM(196), SITE(6414), t9721, uint32_t(5)); }); });
(void)({ const Value t9722 = c2_12523; invoke(t9722, NM(182), SITE(6415), nullptr, uint32_t(0)); });
return undefined;
}
// function 29116
Value w732(const Call& c) { (void)c;     Value e_12828 = c[0]; 
return Value((!equal(element(e_12828, 0.0), TX(639)) && !equal(element(e_12828, 0.0), TX(640))));
}
// function 33528
Value w789(const Call& c) { (void)c;   const Value kit5_13193 = c.fn->held_()[0]; const Value o_13163 = c.fn->held_()[1]; const Value R5_13198 = c.fn->held_()[2]; const Value L3_13199 = c.fn->held_()[3];   
return f794(kit5_13193, get(o_13163, NM(58), SITE(7786)), R5_13198, false, L3_13199);
}
// cone 33871
Value w808(const Call& c) { (void)c;   const Value area5_13330 = c.fn->held_()[0]; const Value x_13335 = c.fn->held_()[1]; const Value y_13336 = c.fn->held_()[2]; const Value tint4_13327 = c.fn->held_()[3]; const Value disc_13331 = c.fn->held_()[4]; const Value o_13333 = c.fn->held_()[5];   
(void)({ const Value t11797[] = {listed({listed({Value((num(x_13335) - 0.03)), add(y_13336, Value(0.06))}), listed({add(x_13335, Value(0.045)), add(y_13336, Value(0.06))}), listed({add(x_13335, Value(0.008)), Value((num(y_13336) - 0.08))})}), ({ const Value t11798[] = {TX(682)}; call(tint4_13327, undefined, t11798, uint32_t(1)); })}; call(area5_13330, undefined, t11797, uint32_t(2)); });
(void)({ const Value t11799[] = {add(x_13335, Value(0.008)), add(y_13336, Value(0.1)), Value(0.055), ({ const Value t11800[] = {({ const Value t11801 = get(o_13333, NM(171), SITE(8047)); truthy(t11801) ? t11801 : TX(683); })}; call(tint4_13327, undefined, t11800, uint32_t(1)); })}; call(disc_13331, undefined, t11799, uint32_t(4)); });
return undefined;
}
// bag 33911
Value w819(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value o_13333 = c.fn->held_()[3]; const Value area5_13330 = c.fn->held_()[4]; const Value line9_13328 = c.fn->held_()[5]; const Value c2_13324 = c.fn->held_()[6]; const Value w_13325 = c.fn->held_()[7];   
(void)({ double t11853 = (num(x_13335) - 0.11); double t11854 = (num(y_13336) - 0.3); f795(Value(t11853), Value(t11854), 0.24, 0.26, ({ const Value t11851[] = {({ const Value t11852 = get(o_13333, NM(168), SITE(8063)); truthy(t11852) ? t11852 : TX(694); })}; call(tint4_13327, undefined, t11851, uint32_t(1)); }), undefined, area5_13330); });
(void)f796(listed({listed({Value((num(x_13335) - 0.05)), Value((num(y_13336) - 0.04))}), listed({x_13335, add(y_13336, Value(0.02))}), listed({add(x_13335, Value(0.06)), Value((num(y_13336) - 0.04))})}), 0.015, undefined, line9_13328, c2_13324, w_13325);
return undefined;
}
// toe 34770
Value f906(Value l_13628, Value q2_13422, Box* c2_13416, Value suit2_13436, Value L42_13445, bool close3_13433, double down5_13462, Value o_13421, Value base10_13439) { Globals& G = *now_; 
const Value t12922 = listOf(element(get(l_13628, NM(254), SITE(8531)), 4.0)); Value fx2_13629 = element(t12922, 0.0); Value fy2_13630 = element(t12922, 1.0); Value w_13631 = element(get(l_13628, NM(4), SITE(8532)), 4.0);
if (truthy(get(q2_13422, NM(921), SITE(8533)))) {
{
(void)({ const Value t12923 = c2_13416->v; invoke(t12923, NM(180), SITE(8534), nullptr, uint32_t(0)); });
(void)({ const Value t12924 = c2_13416->v; ({ const Value t12925[] = {add(fx2_13629, Value(0.022)), add(fy2_13630, Value(0.004)), Value((num(w_13631) * 1.5)), Value((num(w_13631) * 0.86)), Value(0.0), Value(0.0), Value(G.TAU17_1213)}; invoke(t12924, NM(181), SITE(8535), t12925, uint32_t(7)); }); });
(void)({ Value t12928 = c2_13416->v; ({ const Value t12927 = (truthy(suit2_13436) ? get(suit2_13436, NM(677), SITE(8536)) : (truthy(get(l_13628, NM(363), SITE(8537))) ? ({ const Value t12926[] = {L42_13445, TX(786), Value(0.34)}; call(G.blend3_1228, undefined, t12926, uint32_t(3)); }) : L42_13445)); set(t12928, NM(27), t12927, SITE(8538)); t12927; }); });
(void)({ const Value t12929 = c2_13416->v; invoke(t12929, NM(182), SITE(8539), nullptr, uint32_t(0)); });
if (((close3_13433 && !truthy(get(l_13628, NM(363), SITE(8540)))) && !truthy(suit2_13436))) {
{
(void)({ const Value t12930 = c2_13416->v; invoke(t12930, NM(180), SITE(8541), nullptr, uint32_t(0)); });
for (Walk t12931(listed({Value(0.0), Value(0.032)})); t12931.next();) { Value d_13633 = t12931.now();
{
(void)({ const Value t12932 = c2_13416->v; ({ const Value t12933[] = {add(add(fx2_13629, d_13633), Value(0.012)), add(fy2_13630, Value(0.012))}; invoke(t12932, NM(187), SITE(8542), t12933, uint32_t(2)); }); });
(void)({ const Value t12934 = c2_13416->v; ({ const Value t12935[] = {add(add(fx2_13629, d_13633), Value(0.022)), Value((num(fy2_13630) - 0.016))}; invoke(t12934, NM(186), SITE(8543), t12935, uint32_t(2)); }); });
}
}
(void)({ const Value t12936 = TX(815); set(c2_13416->v, NM(179), t12936, SITE(8544)); t12936; });
(void)({ const double t12937 = 0.008; set(c2_13416->v, NM(183), Value(t12937), SITE(8545)); t12937; });
(void)({ const Value t12938 = c2_13416->v; invoke(t12938, NM(184), SITE(8546), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
double up6_13632 = (less(fy2_13630, Value(0.03), 1) ? (-0.5) : 0.0);
(void)({ const Value t12939 = c2_13416->v; invoke(t12939, NM(35), SITE(8547), nullptr, uint32_t(0)); });
(void)({ const Value t12940 = c2_13416->v; ({ const Value t12941[] = {fx2_13629, fy2_13630}; invoke(t12940, NM(201), SITE(8548), t12941, uint32_t(2)); }); });
(void)({ const Value t12942 = c2_13416->v; ({ const Value t12943[] = {Value((truthy(down5_13462) ? (-1.2) : up6_13632))}; invoke(t12942, NM(650), SITE(8549), t12943, uint32_t(1)); }); });
(void)({ const Value t12944 = c2_13416->v; invoke(t12944, NM(180), SITE(8550), nullptr, uint32_t(0)); });
(void)({ const Value t12945 = c2_13416->v; ({ const Value t12946[] = {Value(((-num(w_13631)) * 0.85)), Value(0.035)}; invoke(t12945, NM(187), SITE(8551), t12946, uint32_t(2)); }); });
(void)({ const Value t12947 = c2_13416->v; ({ const Value t12948[] = {Value((num(w_13631) * 0.8)), Value(0.035)}; invoke(t12947, NM(186), SITE(8552), t12948, uint32_t(2)); }); });
(void)({ const Value t12949 = c2_13416->v; ({ const Value t12950[] = {Value((num(w_13631) * 1.55)), Value((-0.02))}; invoke(t12949, NM(186), SITE(8553), t12950, uint32_t(2)); }); });
(void)({ const Value t12951 = c2_13416->v; ({ const Value t12952[] = {Value(((-num(w_13631)) * 1.05)), Value((-0.02))}; invoke(t12951, NM(186), SITE(8554), t12952, uint32_t(2)); }); });
(void)({ const Value t12953 = c2_13416->v; invoke(t12953, NM(185), SITE(8555), nullptr, uint32_t(0)); });
(void)({ Value t12959 = c2_13416->v; ({ const Value t12958 = (truthy(suit2_13436) ? get(suit2_13436, NM(677), SITE(8556)) : (truthy(({ const Value t12957 = get(o_13421, NM(318), SITE(8559)); !truthy(t12957) ? t12957 : get(q2_13422, NM(947), SITE(8560)); })) ? ({ const Value t12954 = o_13421; ({ const Value t12955[] = {get(q2_13422, NM(947), SITE(8557))}; invoke(t12954, NM(318), SITE(8558), t12955, uint32_t(1)); }); }) : ({ const Value t12956[] = {base10_13439, TX(816), Value(0.75)}; call(G.blend3_1228, undefined, t12956, uint32_t(3)); }))); set(t12959, NM(27), t12958, SITE(8561)); t12958; }); });
if (truthy(get(l_13628, NM(363), SITE(8562)))) {
(void)({ Value t12962 = c2_13416->v; ({ const Value t12961 = ({ const Value t12960[] = {get(c2_13416->v, NM(27), SITE(8563)), TX(786), Value(0.3)}; call(G.blend3_1228, undefined, t12960, uint32_t(3)); }); set(t12962, NM(27), t12961, SITE(8564)); t12961; }); });
}
(void)({ const Value t12963 = c2_13416->v; invoke(t12963, NM(182), SITE(8565), nullptr, uint32_t(0)); });
(void)({ const Value t12964 = c2_13416->v; invoke(t12964, NM(40), SITE(8566), nullptr, uint32_t(0)); });
return undefined;
}
Value w906(const Call& c) { (void)c; const Value q2_13422 = c.fn->held_()[0]; Box* c2_13416 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value suit2_13436 = c.fn->held_()[2]; const Value L42_13445 = c.fn->held_()[3]; const bool close3_13433 = truthy(c.fn->held_()[4]); const double down5_13462 = num(c.fn->held_()[5]); const Value o_13421 = c.fn->held_()[6]; const Value base10_13439 = c.fn->held_()[7]; return Value(f906(c[0], q2_13422, c2_13416, suit2_13436, L42_13445, close3_13433, down5_13462, o_13421, base10_13439)); }
// head6 34818
Value f909(double X_13636, double Y_13637, Value N8_13483, Value ha_13484, double hs_13481) { Globals& G = *now_; 
return listed({({ Value t12968 = element(N8_13483, 0.0); add(t12968, Value((({ double t12967 = (X_13636 * num(({ const Value t12965[] = {ha_13484}; call(G.cos3_1215, undefined, t12965, uint32_t(1)); }))); (t12967 - (Y_13637 * num(({ const Value t12966[] = {ha_13484}; call(G.sin3_1214, undefined, t12966, uint32_t(1)); })))); }) * hs_13481))); }), ({ Value t12972 = element(N8_13483, 1.0); add(t12972, Value((({ double t12971 = (X_13636 * num(({ const Value t12969[] = {ha_13484}; call(G.sin3_1214, undefined, t12969, uint32_t(1)); }))); (t12971 + (Y_13637 * num(({ const Value t12970[] = {ha_13484}; call(G.cos3_1215, undefined, t12970, uint32_t(1)); })))); }) * hs_13481))); })});
}
// fill 36157
Value w949(const Call& c) { (void)c;   Box* c2_13955 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value col_13974 = c[0]; 
(void)({ const Value t14532 = col_13974; set(c2_13955->v, NM(27), t14532, SITE(9536)); t14532; });
(void)({ const Value t14533 = c2_13955->v; invoke(t14533, NM(182), SITE(9537), nullptr, uint32_t(0)); });
return undefined;
}
// veil 36167
Value w951(const Call& c) { (void)c;   const bool fine_13968 = truthy(c.fn->held_()[0]); Box* c2_13955 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value top3_13977 = c[0]; Value t14539 = c[1]; if (t14539.undef()) t14539 = Value(0.26); Value low9_13978 = t14539; Value t14540 = c[2]; if (t14540.undef()) t14540 = Value(0.0); Value hi_13979 = t14540; 
if (!fine_13968) {
return undefined;
}
Value g_13980 = ({ const Value t14541 = c2_13955->v; ({ const Value t14542[] = {Value(0.0), top3_13977, Value(0.0), Value(0.0)}; invoke(t14541, NM(295), SITE(9541), t14542, uint32_t(4)); }); });
(void)({ const Value t14543 = g_13980; ({ const Value t14544[] = {Value(0.0), glue({TX(893), hi_13979, TX(22)})}; invoke(t14543, NM(45), SITE(9542), t14544, uint32_t(2)); }); });
(void)({ const Value t14545 = g_13980; ({ const Value t14546[] = {Value(0.34), TX(828)}; invoke(t14545, NM(45), SITE(9543), t14546, uint32_t(2)); }); });
(void)({ const Value t14547 = g_13980; ({ const Value t14548[] = {Value(0.45), TX(792)}; invoke(t14547, NM(45), SITE(9544), t14548, uint32_t(2)); }); });
(void)({ const Value t14549 = g_13980; ({ const Value t14550[] = {Value(1.0), glue({TX(894), low9_13978, TX(22)})}; invoke(t14549, NM(45), SITE(9545), t14550, uint32_t(2)); }); });
(void)({ const Value t14551 = g_13980; set(c2_13955->v, NM(27), t14551, SITE(9546)); t14551; });
(void)({ const Value t14552 = c2_13955->v; invoke(t14552, NM(182), SITE(9547), nullptr, uint32_t(0)); });
return undefined;
}
// legs 36720
Value f973(double d_14204, Value c2_14158, bool go4_14173, Value B13_14182, Value fr_14184, Value tall2_14176, Value eat_14171, double f3_14174, double big3_14175) { Globals& G = *now_; 
(void)({ const Value t15374 = c2_14158; invoke(t15374, NM(180), SITE(9986), nullptr, uint32_t(0)); });
double e_14205 = ((d_14204 == 1.0) ? 0.035 : 0.0);
if (go4_14173) {
{
Value h4_14206 = f972((truthy(e_14205) ? 0.05 : 0.0), 0.06, 0.38, 0.15, (-0.33), 0.1, f3_14174, big3_14175); Value a2_14207 = f972((truthy(e_14205) ? 0.08 : 0.0), 0.56, 0.88, 0.25, (-0.1), 0.09, f3_14174, big3_14175); Value hip_14208 = listed({add(add(({ const Value t15375[] = {element(element(B13_14182, 2.0), 0.0), element(element(B13_14182, 4.0), 0.0), Value(0.42)}; call(G.mix3_257, undefined, t15375, uint32_t(3)); }), Value(0.02)), Value((e_14205 * 0.5))), Value((num(element(element(B13_14182, 2.0), 1.0)) - 0.035))}); Value sh3_14209 = listed({Value(((num(element(fr_14184, 0.0)) - 0.06) + (e_14205 * 0.5))), Value((num(element(fr_14184, 1.0)) - 0.06))}); Value toe_14210 = listed({({ Value t15376 = add(element(hip_14208, 0.0), Value(0.02)); add(t15376, element(h4_14206, 0.0)); }), add(Value(0.012), element(h4_14206, 1.0))}); double up6_14211 = (less(element(h4_14206, 1.0), Value(0.0), 1) ? (0.7 + (0.5 * num(element(h4_14206, 2.0)))) : (Jpow(num(element(h4_14206, 2.0)), 1.5) * 1.15)); Value hk_14212 = listed({Value(({ Value t15378 = element(toe_14210, 0.0); (num(t15378) - (num(({ const Value t15377[] = {Value(up6_14211)}; call(G.cos4_1267, undefined, t15377, uint32_t(1)); })) * 0.125)); })), add(({ Value t15380 = element(toe_14210, 1.0); add(t15380, Value((num(({ const Value t15379[] = {Value(up6_14211)}; call(G.sin4_1266, undefined, t15379, uint32_t(1)); })) * 0.125))); }), Value(0.006))}); Value kn_14213 = ({ const Value t15381[] = {element(hip_14208, 0.0), element(hip_14208, 1.0), element(hk_14212, 0.0), element(hk_14212, 1.0), Value(0.125), Value(0.13), Value(1.0)}; call(G.bend_1246, undefined, t15381, uint32_t(7)); });
(void)({ Value t15384 = listed({hip_14208, listed({({ const Value t15382[] = {element(hip_14208, 0.0), element(kn_14213, 0.0), Value(0.55)}; call(G.mix3_257, undefined, t15382, uint32_t(3)); }), ({ const Value t15383[] = {element(hip_14208, 1.0), element(kn_14213, 1.0), Value(0.5)}; call(G.mix3_257, undefined, t15383, uint32_t(3)); })}), kn_14213}); f892(c2_14158, t15384, listed({Value(0.075), Value(0.062), Value(0.036)})); });
(void)({ Value t15387 = listed({kn_14213, listed({({ const Value t15385[] = {element(kn_14213, 0.0), element(hk_14212, 0.0), Value(0.5)}; call(G.mix3_257, undefined, t15385, uint32_t(3)); }), ({ const Value t15386[] = {element(kn_14213, 1.0), element(hk_14212, 1.0), Value(0.5)}; call(G.mix3_257, undefined, t15386, uint32_t(3)); })}), hk_14212}); f892(c2_14158, t15387, listed({Value(0.038), Value(0.026), Value(0.016)})); });
(void)({ Value t15390 = listed({hk_14212, listed({({ const Value t15388[] = {element(hk_14212, 0.0), element(toe_14210, 0.0), Value(0.5)}; call(G.mix3_257, undefined, t15388, uint32_t(3)); }), ({ const Value t15389[] = {element(hk_14212, 1.0), element(toe_14210, 1.0), Value(0.5)}; call(G.mix3_257, undefined, t15389, uint32_t(3)); })}), toe_14210}); f892(c2_14158, t15390, listed({Value(0.016), Value(0.015), Value(0.012)})); });
Value paw_14214 = listed({({ Value t15391 = add(element(sh3_14209, 0.0), Value(0.02)); add(t15391, element(a2_14207, 0.0)); }), add(Value(0.012), element(a2_14207, 1.0))}); Value el2_14215 = ({ const Value t15392[] = {element(sh3_14209, 0.0), element(sh3_14209, 1.0), element(paw_14214, 0.0), element(paw_14214, 1.0), Value(0.12), Value(0.15), Value((truthy(element(a2_14207, 1.0)) ? 0.7 : (-0.35)))}; call(G.bend_1246, undefined, t15392, uint32_t(7)); });
(void)({ Value t15395 = listed({sh3_14209, el2_14215, listed({({ const Value t15393[] = {element(el2_14215, 0.0), element(paw_14214, 0.0), Value(0.7)}; call(G.mix3_257, undefined, t15393, uint32_t(3)); }), ({ const Value t15394[] = {element(el2_14215, 1.0), element(paw_14214, 1.0), Value(0.7)}; call(G.mix3_257, undefined, t15394, uint32_t(3)); })}), paw_14214}); f892(c2_14158, t15395, listed({Value(0.036), Value(0.024), Value(0.015), Value(0.012)})); });
}
} else {
{
if (!(d_14204 == 2.0)) {
(void)({ Value t15396 = listed({listed({Value(((-0.2) + e_14205)), Value(0.022)}), listed({Value(((-0.12) + e_14205)), Value(0.02)}), listed({Value((((-0.02) + e_14205) - (0.02 * num(tall2_14176)))), Value(0.013)})}); f892(c2_14158, t15396, listed({Value(0.019), Value(0.02), Value(0.012)})); });
}
if ((d_14204 == 0.0)) {
return undefined;
}
if (less(tall2_14176, Value(0.98), 0)) {
{
Value k_14216 = tall2_14176; Value a2_14217 = listed({add(({ const Value t15397[] = {Value(0.115), Value(0.06), k_14216}; call(G.mix3_257, undefined, t15397, uint32_t(3)); }), Value(e_14205)), Value(({ Value t15399 = ({ const Value t15398[] = {Value(0.17), Value(0.3), k_14216}; call(G.mix3_257, undefined, t15398, uint32_t(3)); }); (num(t15399) - (0.05 * num(eat_14171))); }))}); Value w_14218 = listed({add(({ const Value t15400[] = {Value(0.135), Value(0.1), k_14216}; call(G.mix3_257, undefined, t15400, uint32_t(3)); }), Value(e_14205)), Value(({ Value t15402 = ({ const Value t15401[] = {Value(0.08), Value(0.235), k_14216}; call(G.mix3_257, undefined, t15401, uint32_t(3)); }); (num(t15402) - (0.03 * num(eat_14171))); }))}); Value p_14219 = listed({add(({ const Value t15403[] = {Value(0.15), Value(0.118), k_14216}; call(G.mix3_257, undefined, t15403, uint32_t(3)); }), Value(e_14205)), ({ const Value t15404[] = {Value(0.013), Value(0.2), k_14216}; call(G.mix3_257, undefined, t15404, uint32_t(3)); })});
(void)({ Value t15405 = listed({a2_14217, w_14218, p_14219}); f892(c2_14158, t15405, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
} else {
(void)({ Value t15406 = listed({listed({Value((0.055 + e_14205)), Value(0.3)}), listed({Value((0.1 + e_14205)), Value(0.235)}), listed({Value((0.118 + e_14205)), Value(0.2)})}); f892(c2_14158, t15406, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
}
}
return undefined;
}
// function 37273
Value w988(const Call& c) { (void)c;     Value q2_14355 = c[0]; 
return (less(lengthOf(q2_14355, SITE(10310)), Value(4.0), 1) ? ({ Arr* t15792 = array(3); spread(t15792, ({ const Value t15793 = q2_14355; ({ const Value t15794[] = {Value(0.0), Value(4.0)}; invoke(t15793, NM(232), SITE(10308), t15794, uint32_t(2)); }); })); t15792->push(f983(element(q2_14355, 4.0), true)); spread(t15792, ({ const Value t15795 = q2_14355; ({ const Value t15796[] = {Value(5.0)}; invoke(t15795, NM(232), SITE(10309), t15796, uint32_t(1)); }); })); Value{t15792}; }) : q2_14355);
}
// drive2 37590
Value f996(Value q2_14406, Value U2_14407, Value ds_14408, Value v_14409, Value len2_14410, Value soft9_14411, Value tightest_14412) { Globals& G = *now_; if (missing(soft9_14411)) soft9_14411 = Value(2.5); if (missing(tightest_14412)) tightest_14412 = ({ const Value t15907[] = {len2_14410}; call(G.tight_1362, undefined, t15907, uint32_t(1)); }); 
double e_14413 = (G.BACK_1361 * num(len2_14410)); double ru_14414 = ({ Value t15909 = get(q2_14406, NM(569), SITE(10390)); (num(t15909) - (e_14413 * num(({ const Value t15908[] = {get(q2_14406, NM(767), SITE(10391))}; call(G.sin5_1341, undefined, t15908, uint32_t(1)); })))); }); double rs_14415 = ({ Value t15911 = get(q2_14406, NM(78), SITE(10392)); (num(t15911) - (e_14413 * num(({ const Value t15910[] = {get(q2_14406, NM(767), SITE(10393))}; call(G.cos5_1342, undefined, t15910, uint32_t(1)); })))); }); Value R5_14416 = (less(v_14409, Value(3.3), 0) ? tightest_14412 : ({ const Value t15912[] = {tightest_14412, Value(((num(v_14409) * num(v_14409)) / num(soft9_14411)))}; call(G.max5_1344, undefined, t15912, uint32_t(2)); })); double E2_14417 = (num(U2_14407) - ru_14414);
Value turn6_14418 = undefined;
if (less(ds_14408, Value(0.0), 1)) {
{
Value ahead3_14420 = ({ const Value t15913[] = {Value(({ double t15916 = (0.8 * num(len2_14410)); (t15916 * num(({ const Value t15914[] = {Value(1.0), Value((num(tightest_14412) / num(({ const Value t15915[] = {len2_14410}; call(G.tight_1362, undefined, t15915, uint32_t(1)); }))))}; call(G.min5_1343, undefined, t15914, uint32_t(2)); }))); })), Value((less(v_14409, Value(4.0), 1) ? (num(v_14409) * 1.1) : 0.0))}; call(G.max5_1344, undefined, t15913, uint32_t(2)); }); double a2_14421 = ({ double t15922 = std::atan2(E2_14417, num(({ const Value t15917[] = {({ const Value t15918[] = {Value(0.2), Value(({ double t15921 = (num(ahead3_14420) * num(ahead3_14420)); (t15921 - Jpow(num(({ const Value t15919[] = {({ const Value t15920[] = {Value(E2_14417)}; call(G.abs4_1340, undefined, t15920, uint32_t(1)); }), Value((0.9 * num(ahead3_14420)))}; call(G.min5_1343, undefined, t15919, uint32_t(2)); })), 2.0)); }))}; call(G.max5_1344, undefined, t15918, uint32_t(2)); })}; call(G.sqrt4_1346, undefined, t15917, uint32_t(1)); }))); (t15922 - num(get(q2_14406, NM(767), SITE(10394)))); });
(void)(turn6_14418 = ({ const Value t15923[] = {Value(((-num(ds_14408)) / num(R5_14416))), ({ const Value t15924[] = {Value((num(ds_14408) / num(R5_14416))), Value((({ double t15928 = (2.0 * num(({ const Value t15925[] = {Value(a2_14421)}; call(G.sin5_1341, undefined, t15925, uint32_t(1)); }))); (t15928 / num(({ const Value t15926[] = {ahead3_14420, ({ const Value t15927[] = {Value(E2_14417)}; call(G.abs4_1340, undefined, t15927, uint32_t(1)); })}; call(G.max5_1344, undefined, t15926, uint32_t(2)); }))); }) * num(ds_14408)))}; call(G.min5_1343, undefined, t15924, uint32_t(2)); })}; call(G.max5_1344, undefined, t15923, uint32_t(2)); }));
}
} else {
{
Value most2_14422 = (less(({ const Value t15934[] = {Value(E2_14417)}; call(G.abs4_1340, undefined, t15934, uint32_t(1)); }), Value(0.02), 0) ? Value(0.0) : ({ const Value t15929[] = {Value(0.6), ({ const Value t15930[] = {({ const Value t15931[] = {Value(0.5), Value((1.0 - ({ Value t15933 = ({ const Value t15932[] = {Value(E2_14417)}; call(G.abs4_1340, undefined, t15932, uint32_t(1)); }); (num(t15933) / (num(R5_14416) * 1.3)); })))}; call(G.max5_1344, undefined, t15931, uint32_t(2)); })}; call(G.acos_1345, undefined, t15930, uint32_t(1)); })}; call(G.min5_1343, undefined, t15929, uint32_t(2)); })); double want_14423 = ((-num(({ const Value t15935[] = {Value(E2_14417)}; call(G.sign_1347, undefined, t15935, uint32_t(1)); }))) * num(most2_14422));
(void)(turn6_14418 = ({ const Value t15936[] = {Value((num(ds_14408) / num(R5_14416))), ({ const Value t15937[] = {Value(((-num(ds_14408)) / num(R5_14416))), Value((want_14423 - num(get(q2_14406, NM(767), SITE(10395)))))}; call(G.min5_1343, undefined, t15937, uint32_t(2)); })}; call(G.max5_1344, undefined, t15936, uint32_t(2)); }));
}
}
(void)({ const Value t15938 = q2_14406; const Value t15940 = get(t15938, NM(767), SITE(10396)); const Value t15941 = add(t15940, turn6_14418); set(t15938, NM(767), t15941, SITE(10397)); t15941; });
bool done2_14419 = (less(({ const Value t15942[] = {Value(E2_14417)}; call(G.abs4_1340, undefined, t15942, uint32_t(1)); }), Value(0.03), 0) && less(({ const Value t15943[] = {get(q2_14406, NM(767), SITE(10398))}; call(G.abs4_1340, undefined, t15943, uint32_t(1)); }), Value(0.02), 0));
if (done2_14419) {
(void)({ const double t15944 = 0.0; set(q2_14406, NM(767), Value(t15944), SITE(10399)); t15944; });
}
(void)({ const double t15947 = (rs_14415 + ({ Value t15946 = add(ds_14408, Value(e_14413)); (num(t15946) * num(({ const Value t15945[] = {get(q2_14406, NM(767), SITE(10400))}; call(G.cos5_1342, undefined, t15945, uint32_t(1)); }))); })); set(q2_14406, NM(78), Value(t15947), SITE(10401)); t15947; });
(void)({ const Value t15950 = (done2_14419 ? U2_14407 : Value((ru_14414 + ({ Value t15949 = add(ds_14408, Value(e_14413)); (num(t15949) * num(({ const Value t15948[] = {get(q2_14406, NM(767), SITE(10402))}; call(G.sin5_1341, undefined, t15948, uint32_t(1)); }))); })))); set(q2_14406, NM(569), t15950, SITE(10403)); t15950; });
return q2_14406;
}
// function 38937
Value w1064(const Call& c) { (void)c;   const Value c2_14847 = c.fn->held_()[0]; const Value PX_14850 = c.fn->held_()[1]; const Value X_14859 = c.fn->held_()[2]; const Value z_14857 = c.fn->held_()[3]; const Value PY_14851 = c.fn->held_()[4]; const Value world_14848 = c.fn->held_()[5];  const Value t16995 = listOf(c[0]); Value a2_14863 = element(t16995, 0.0); Value b_14864 = element(t16995, 1.0); Value q2_14865 = c[1]; 
return ({ const Value t16996 = c2_14847; const Value t16997 = element(t16996, (truthy(q2_14865) ? TX(116) : TX(117))); ({ Arr* t16998 = array(1); spread(t16998, f1063(a2_14863, b_14864, PX_14850, X_14859, z_14857, PY_14851, world_14848)); const Value t16998r = call(t16997, t16996, t16998->a, uint32_t(t16998->n)); keep(t16998); t16998r; }); });
}
// function 39746
Value w1113(const Call& c) { (void)c;   const Value c2_15095 = c.fn->held_()[0]; const Value K_15093 = c.fn->held_()[1]; const Value i_15094 = c.fn->held_()[2]; const Value key7_15119 = c.fn->held_()[3]; const Value B13_15126 = c.fn->held_()[4]; const double x_15127 = num(c.fn->held_()[5]); const double w_15128 = num(c.fn->held_()[6]); const double up6_15123 = num(c.fn->held_()[7]); const Value draw4_15124 = c.fn->held_()[8]; const Value ink2_15102 = c.fn->held_()[9]; const Value z_15120 = c.fn->held_()[10];   
(void)({ const Value t17556 = c2_15095; invoke(t17556, NM(35), SITE(11487), nullptr, uint32_t(0)); });
(void)({ const Value t17557 = K_15093; ({ const Value t17558[] = {glue({TX(42), Value(Jround(num(get(i_15094, NM(78), SITE(11488))))), TX(129), key7_15119}), ({ const Value t17559 = B13_15126; ({ const Value t17560[] = {Value(x_15127)}; invoke(t17559, NM(114), SITE(11489), t17560, uint32_t(1)); }); }), ({ const Value t17561 = B13_15126; ({ const Value t17562[] = {Value(0.0), Value(x_15127)}; invoke(t17561, NM(271), SITE(11490), t17562, uint32_t(2)); }); }), get(B13_15126, NM(265), SITE(11491)), listed({Value((-w_15128)), Value(up6_15123), Value(w_15128), Value(1.6)}), Value(function(w1114, "", 2, {draw4_15124}, 2)), Value(function(w1115, "", 1, {i_15094, ink2_15102, z_15120}, 2))}; invoke(t17557, NM(673), SITE(11492), t17558, uint32_t(7)); }); });
(void)({ const Value t17563 = c2_15095; invoke(t17563, NM(40), SITE(11493), nullptr, uint32_t(0)); });
return undefined;
}
// function 40299
static Sleeper g1165(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15349 = c[0]; 
Value a2_15350 = ({ const Value t18334 = S37_15349; ({ const Value t18335[] = {({ const Value t18336 = S37_15349; ({ const Value t18337[] = {TX(40), TX(1219), TX(996)}; invoke(t18336, NM(1063), SITE(11854), t18337, uint32_t(3)); }); }), ({ const Value t18338 = S37_15349; ({ const Value t18339[] = {TX(13), TX(9)}; invoke(t18338, NM(1063), SITE(11855), t18339, uint32_t(2)); }); })}; invoke(t18334, NM(1064), SITE(11856), t18335, uint32_t(2)); }); });
(void)({ const double t18340 = 1.0; set(a2_15350, NM(167), Value(t18340), SITE(11857)); t18340; });
(void)({ const Value t18341 = TX(1261); set(a2_15350, NM(58), t18341, SITE(11858)); t18341; });
(void)({ const Value t18343 = ({ const Value t18342 = TX(1262); set(a2_15350, NM(144), t18342, SITE(11859)); t18342; }); set(a2_15350, NM(487), t18343, SITE(11860)); t18343; });
(void)(co_await Each{({ const Value t18344 = a2_15350; ({ const Value t18345[] = {get(S37_15349, NM(7), SITE(11861)), get(S37_15349, NM(139), SITE(11862)), made(SHAPE(234), {Value(true), Value(0.9)})}; invoke(t18344, NM(1062), SITE(11863), t18345, uint32_t(3)); }); })});
Value c2_15351 = ({ const Value t18346 = S37_15349; ({ const Value t18347[] = {TX(1261), add(get(S37_15349, NM(7), SITE(11864)), Value(0.7)), get(S37_15349, NM(139), SITE(11865))}; invoke(t18346, NM(684), SITE(11866), t18347, uint32_t(3)); }); });
(void)({ const Value t18348 = ({ 0.0; undefined; }); set(a2_15350, NM(58), t18348, SITE(11867)); t18348; });
(void)({ const double t18349 = 0.0; set(a2_15350, NM(487), Value(t18349), SITE(11868)); t18349; });
{ double i_15352 = 0.0;
for (; (i_15352 < 5.0); (i_15352 = (i_15352 + 1.0))) {
{
(void)(co_await Each{({ const Value t18351 = a2_15350; ({ const Value t18352[] = {TX(212), Value(1.3), made(SHAPE(235), {Value(1.0), TX(1136)})}; invoke(t18351, NM(1066), SITE(11869), t18352, uint32_t(3)); }); })});
(void)({ const Value t18353 = S37_15349; ({ const Value t18354[] = {TX(1263), Value((-20.0)), c2_15351}; invoke(t18353, NM(1048), SITE(11870), t18354, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t18355 = a2_15350; ({ const Value t18356[] = {TX(1010), Value(1.6)}; invoke(t18355, NM(1066), SITE(11871), t18356, uint32_t(2)); }); })});
(void)({ const bool t18357 = true; set(c2_15351, NM(1070), Value(t18357), SITE(11872)); t18357; });
(void)({ const Value t18358 = TX(1261); set(a2_15350, NM(58), t18358, SITE(11873)); t18358; });
(void)({ const Value t18360 = ({ const Value t18359 = TX(1262); set(a2_15350, NM(144), t18359, SITE(11874)); t18359; }); set(a2_15350, NM(487), t18360, SITE(11875)); t18360; });
(void)(co_await Each{({ const Value t18361 = a2_15350; ({ const Value t18362[] = {Value(6.0), made(SHAPE(236), {Value(true)})}; invoke(t18361, NM(388), SITE(11876), t18362, uint32_t(2)); }); })});
(void)({ const Value t18363 = ({ 0.0; undefined; }); set(a2_15350, NM(58), t18363, SITE(11877)); t18363; });
(void)({ const double t18364 = 0.0; set(a2_15350, NM(487), Value(t18364), SITE(11878)); t18364; });
(void)(co_await Each{({ const Value t18365 = a2_15350; ({ const Value t18366[] = {TX(1086), Value(2.0)}; invoke(t18365, NM(1066), SITE(11879), t18366, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18367 = a2_15350; invoke(t18367, NM(581), SITE(11880), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1165(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1165(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 40450
Value w1189(const Call& c) { (void)c;     Value S37_15405 = c[0]; 
return ({ const Value t18659 = S37_15405; ({ const Value t18660[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t18659, NM(1063), SITE(12078), t18660, uint32_t(3)); }); });
}
// function 40537
Value w1213(const Call& c) { (void)c;   const Value c2_15437 = c.fn->held_()[0];   
return ({ const Value t18876 = c2_15437; ({ const Value t18877[] = {Value(function(w1214, "", 1, {}, 2))}; invoke(t18876, NM(331), SITE(12215), t18877, uint32_t(1)); }); });
}
// function 40939
Value w1278(const Call& c) { (void)c;     Value a2_15581 = c[0]; 
return ({ const Value t19717 = a2_15581; ({ const Value t19718[] = {Value(1.0)}; invoke(t19717, NM(581), SITE(12809), t19718, uint32_t(1)); }); });
}
// function 41461
Value w1365(const Call& c) { (void)c;     Value a2_15766 = c[0]; 
return ({ const Value t20914 = a2_15766; ({ const Value t20915[] = {TX(1305), Value(6.0)}; invoke(t20914, NM(1066), SITE(13584), t20915, uint32_t(2)); }); });
}
// function 42603
Value w1497(const Call& c) { (void)c;     Value a2_16062 = c[0]; 
return ({ const Value t23350 = a2_16062; ({ const Value t23351[] = {TX(212), Value(3.0)}; invoke(t23350, NM(1066), SITE(15292), t23351, uint32_t(2)); }); });
}
// function 42904
Value w1528(const Call& c) { (void)c;   const Value S37_16143 = c.fn->held_()[0];  Value a2_16152 = c[0]; Value k_16153 = c[1]; 
return ({ const Value t23840 = a2_16152; ({ const Value t23841[] = {({ const Value t23842 = S37_16143; ({ const Value t23843[] = {TX(1006), TX(800), TX(1086), TX(1258)}; invoke(t23842, NM(1063), SITE(15575), t23843, uint32_t(4)); }); }), ({ const Value t23844 = S37_16143; ({ const Value t23845[] = {Value(3.0), Value(6.0)}; invoke(t23844, NM(146), SITE(15576), t23845, uint32_t(2)); }); }), made(SHAPE(140), {(truthy(k_16153) ? ({ 0.0; undefined; }) : ({ const Value t23846 = S37_16143; ({ const Value t23847[] = {({ 0.0; undefined; }), TX(1541)}; invoke(t23846, NM(1063), SITE(15577), t23847, uint32_t(2)); }); }))})}; invoke(t23840, NM(1066), SITE(15578), t23841, uint32_t(3)); }); });
}
// function 43247
Value w1566(const Call& c) { (void)c;   const Value S37_16262 = c.fn->held_()[0];  Value __16266 = c[0]; Value i_16267 = c[1]; 
Value a2_16268 = ({ const Value t24645 = S37_16262; ({ const Value t24646[] = {({ const Value t24647 = S37_16262; ({ const Value t24648[] = {TX(40), TX(995), TX(1219), TX(996)}; invoke(t24647, NM(1063), SITE(16110), t24648, uint32_t(4)); }); }), TX(13)}; invoke(t24645, NM(1064), SITE(16111), t24646, uint32_t(2)); }); });
(void)({ const Value t24649 = a2_16268; const Value t24651 = get(t24649, NM(7), SITE(16112)); const double t24652 = (num(t24651) - (num(i_16267) * 0.8)); set(t24649, NM(7), Value(t24652), SITE(16113)); t24652; });
(void)({ const Value t24653 = TX(1563); set(a2_16268, NM(92), t24653, SITE(16114)); t24653; });
(void)({ const double t24655 = ({ double t24654 = (num(get(S37_16262, NM(7), SITE(16115))) - 1.8); (t24654 + (num(i_16267) * 0.85)); }); set(a2_16268, NM(534), Value(t24655), SITE(16116)); t24655; });
return a2_16268;
}
// function 45457
Value w1694(const Call& c) { (void)c;     Value a2_16681 = c[0]; 
return Value(({ const double t27169 = 1.0; set(a2_16681, NM(145), Value(t27169), SITE(17750)); t27169; }));
}
// h4 50747
double f1814(double a2_17845, double b_17846, Value seed2_17834, Value r_17835, double i_17836, Box* n3_17840) { Globals& G = *now_; 
return (a2_17845 + ((b_17846 - a2_17845) * num(({ const Value t29760[] = {seed2_17834, add(Value(3260.0), get(r_17835, NM(1222), SITE(19407))), Value(i_17836), (n3_17840->v = Value((num(n3_17840->v) + 1.0)))}; call(G.hash_260, undefined, t29760, uint32_t(4)); }))));
}
// function 55109
Value w1877(const Call& c) { Globals& G = *now_; (void)c;   const Value hot3_18356 = c.fn->held_()[0];  Value p2_18375 = c[0]; 
return ({ const Value t30674[] = {p2_18375, Value(0.05), Value(less(hot3_18356, Value(0.7), 1))}; call(G.spud_1838, undefined, t30674, uint32_t(3)); });
}
// function 55485
Value w1900(const Call& c) { (void)c;   const Value c2_18420 = c.fn->held_()[0]; Box* e_18495 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value m3_18431 = c.fn->held_()[2]; const Value q2_18418 = c.fn->held_()[3]; const double mid5_18444 = num(c.fn->held_()[4]); const Value dip2_18443 = c.fn->held_()[5]; const Value sd_18441 = c.fn->held_()[6];  Value p_18498 = c[0]; Value i_18499 = c[1]; 
return ({ const Value t31142 = c2_18420; const Value t31143 = element(t31142, (truthy(i_18499) ? TX(116) : TX(117))); ({ const Value t31144[] = {element(p_18498, 0.0), Value(({ Value t31146 = element(p_18498, 1.0); (num(t31146) - (({ Value t31145 = e_18495->v; f1898(t31145, element(p_18498, 3.0), q2_18418, mid5_18444, dip2_18443, sd_18441); }) * num(m3_18431))); }))}; call(t31143, t31142, t31144, uint32_t(2)); }); });
}
// function 56456
Value w2020(const Call& c) { (void)c;   const Value z0_19200 = c.fn->held_()[0]; const Value Q6_19039 = c.fn->held_()[1]; const Value c2_19027 = c.fn->held_()[2]; const Value PX_19028 = c.fn->held_()[3]; const Value X02_19041 = c.fn->held_()[4]; const Value dX_19043 = c.fn->held_()[5]; const Value PY_19029 = c.fn->held_()[6]; const Value P15_19044 = c.fn->held_()[7]; const double a2_19202 = num(c.fn->held_()[8]);  Value i_19206 = c[0]; Value n3_19207 = c[1]; 
Value z_19208 = ({ const Value t32127[] = {element(Q6_19039, i_19206)}; call(z0_19200, undefined, t32127, uint32_t(1)); });
(void)({ const Value t32128 = c2_19027; const Value t32129 = element(t32128, (truthy(n3_19207) ? TX(116) : TX(117))); ({ const Value t32130[] = {({ const Value t32131[] = {add(X02_19041, Value((num(i_19206) * num(dX_19043)))), z_19208}; call(PX_19028, undefined, t32131, uint32_t(2)); }), ({ const Value t32132[] = {add(element(P15_19044, i_19206), Value(a2_19202)), z_19208}; call(PY_19029, undefined, t32132, uint32_t(2)); })}; call(t32129, t32128, t32130, uint32_t(2)); }); });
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
// high4 61545
double f2288(Value X_21732, Value up__21720, Value tip2_21722) { 
return (num(up__21720) * num((truthy(tip2_21722) ? ({ const Value t38736[] = {X_21732}; call(tip2_21722, undefined, t38736, uint32_t(1)); }) : Value(1.0))));
}
// function 62026
Value w2322(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21987 = c[0]; Value i_21988 = c[1]; 
return (truthy(i_21988) ? ({ const Value t39449 = c2_19900->v; ({ Arr* t39450 = array(1); spread(t39450, q2_21987); const Value t39450r = invoke(t39449, NM(186), SITE(25180), t39450->a, uint32_t(t39450->n)); keep(t39450); t39450r; }); }) : ({ const Value t39451 = c2_19900->v; ({ Arr* t39452 = array(1); spread(t39452, q2_21987); const Value t39452r = invoke(t39451, NM(187), SITE(25181), t39452->a, uint32_t(t39452->n)); keep(t39452); t39452r; }); }));
}
// edge5 61210
Value f2448(Value z_22649, Value up6_22650, double M7_20037, Box* PX_19936, Box* X02_20035, double dX_20034, Box* PY_19937, Value P15_20038, Box* c2_19900, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930) { if (missing(up6_22650)) up6_22650 = Value(0.0); 
{ double i_22651 = 0.0;
for (; (i_22651 <= M7_20037); (i_22651 = (i_22651 + 1.0))) {
{
Value q2_22652 = f2447(i_22651, z_22649); Value x_22653 = f2364(add(X02_20035->v, Value((i_22651 * dX_20034))), q2_22652, carX_19931, s2_19923, f3_19921, dz_19913); double y_22654 = f2365(add(element(P15_20038, i_22651), up6_22650), q2_22652, yh_19933, H0_19930, f3_19921, dz_19913);
if (truthy(i_22651)) { (void)({ const Value t40667 = c2_19900->v; ({ const Value t40668[] = {x_22653, Value(y_22654)}; invoke(t40667, NM(186), SITE(25904), t40668, uint32_t(2)); }); });
 } else { (void)({ const Value t40669 = c2_19900->v; ({ const Value t40670[] = {x_22653, Value(y_22654)}; invoke(t40669, NM(187), SITE(25905), t40670, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
Value w2448(const Call& c) { (void)c; const double M7_20037 = num(c.fn->held_()[0]); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double dX_20034 = num(c.fn->held_()[3]); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P15_20038 = c.fn->held_()[5]; Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2448(c[0], c[1], M7_20037, PX_19936, X02_20035, dX_20034, PY_19937, P15_20038, c2_19900, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930)); }
// low9 61234
Value f2452(Value i_22669, Value V5_20039, Value N__20041, Value A3_20040, Box* PX_19936, Box* X02_20035, double dX_20034, Box* PY_19937, Value P15_20038, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930) { 
Value z_22670 = (less(element(V5_20039, i_22669), Value(1.0), 1) ? element(N__20041, i_22669) : Value((num(element(A3_20040, i_22669)) - 1.0)));
return listed({f2364(add(X02_20035->v, Value((num(i_22669) * dX_20034))), z_22670, carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(Value(({ Value t40679 = element(P15_20038, i_22669); (num(t40679) - num((less(element(V5_20039, i_22669), Value(1.0), 1) ? element(V5_20039, i_22669) : Value(0.0)))); })), z_22670, yh_19933, H0_19930, f3_19921, dz_19913))});
}
// function 68382
Value w2685(const Call& c) { (void)c;     Value b_24132 = c[0]; 
return listed({listed({Value(0.0), b_24132}), listed({Value(21.0), b_24132})});
}
// function 70862
Value w2705(const Call& c) { (void)c;   const Value x_24303 = c.fn->held_()[0]; const double d_24305 = num(c.fn->held_()[1]); const double y_24304 = num(c.fn->held_()[2]);  const Value t44005 = listOf(c[0]); Value a2_24310 = element(t44005, 0.0); Value b_24311 = element(t44005, 1.0); 
return listed({add(x_24303, Value((num(a2_24310) * d_24305))), add(Value(y_24304), b_24311)});
}
// h4 73005
double f2736(Value X_24504, Value K_24481) { Globals& G = *now_; 
return (9.4 + (0.4 * num(({ const Value t44498[] = {get(get(K_24481, NM(150), SITE(28393)), NM(137), SITE(28394)), Value(1931.0), Value((num(X_24504) / 300.0))}; call(G.noise_261, undefined, t44498, uint32_t(3)); }))));
}
// function 73721
Value w2746(const Call& c) { (void)c;   const Value x_24539 = c.fn->held_()[0]; const Value H6_24546 = c.fn->held_()[1]; const double e_24547 = num(c.fn->held_()[2]); const double y_24548 = num(c.fn->held_()[3]); const Value h4_24541 = c.fn->held_()[4];  Value a2_24556 = c[0]; 
return listed({listed({add(x_24539, Value((num(a2_24556) * 0.12))), Value((num(H6_24546) - 0.1))}), listed({add(x_24539, Value(((num(a2_24556) * e_24547) * 0.6))), Value((y_24548 + ((num(H6_24546) - num(h4_24541)) * 0.34)))}), listed({add(x_24539, Value((num(a2_24556) * e_24547))), Value(y_24548)})});
}
// tarp 75908
Value w2820(const Call& c) { (void)c;     Value S37_25105 = c[0]; Value x_25106 = c[1]; Value w_25107 = c[2]; Value h4_25108 = c[3]; Value col_25109 = c[4]; Value t45778 = c[5]; if (t45778.undef()) t45778 = Value(object()); const Value t45779 = t45778; needObject(t45779); Value stripe_25110 = get(t45779, NM(632), SITE(29159)); Value t45780 = get(t45779, NM(445), SITE(29160)); if (t45780.undef()) t45780 = Value(0.25); Value slope2_25111 = t45780; 
const Value t45781 = S37_25105; needObject(t45781); Value P15_25112 = get(t45781, NM(794), SITE(29161)); Value mat5_25113 = get(t45781, NM(270), SITE(29162)); Value r_25114 = get(t45781, NM(158), SITE(29163));
(void)({ const Value t45782 = P15_25112; ({ const Value t45783[] = {listed({listed({listed({Value(((num(x_25106) - (num(w_25107) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_25106) - (num(w_25107) / 2.0)) + 0.1)), h4_25108})}), listed({listed({Value((num(add(x_25106, Value((num(w_25107) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_25106, Value((num(w_25107) / 2.0)))) - 0.1)), add(h4_25108, slope2_25111)})})}), get(S37_25105, NM(785), SITE(29164)), get(S37_25105, NM(679), SITE(29165))}; invoke(t45782, NM(276), SITE(29166), t45783, uint32_t(3)); }); });
Value top3_25115 = listed({listed({Value(((num(x_25106) - (num(w_25107) / 2.0)) - 0.3)), Value((num(h4_25108) - 0.16))}), listed({Value((num(x_25106) - (num(w_25107) / 2.0))), add(h4_25108, Value(0.12))}), listed({add(x_25106, Value((num(w_25107) * 0.1))), Value((num(add(h4_25108, Value((num(slope2_25111) * 0.6)))) - 0.05))}), listed({add(add(x_25106, Value((num(w_25107) / 2.0))), Value(0.1)), add(add(h4_25108, slope2_25111), Value(0.12))}), listed({add(add(x_25106, Value((num(w_25107) / 2.0))), Value(0.35)), Value((num(add(h4_25108, slope2_25111)) - 0.2))})}); Value low9_25116 = Value(array());
{ double e_25117 = 6.0;
for (; (e_25117 >= 0.0); (e_25117 = (e_25117 - 1.0))) {
(void)({ const Value t45785 = low9_25116; ({ const Value t45786[] = {listed({Value(({ double t45788 = ((num(x_25106) - (num(w_25107) / 2.0)) - 0.3); (t45788 + (({ Value t45787 = add(w_25107, Value(0.65)); (num(t45787) * e_25117); }) / 6.0)); })), Value(({ double t45792 = ({ double t45790 = ({ double t45789 = (num(h4_25108) - 0.18); (t45789 + (((num(slope2_25111) * e_25117) / 6.0) * 0.9)); }); (t45790 - (truthy(double(i32(e_25117) & i32(1.0))) ? 0.0 : 0.13)); }); (t45792 - (0.04 * num(({ const Value t45791[] = {Value((40.0 + e_25117))}; call(r_25114, undefined, t45791, uint32_t(1)); })))); }))})}; invoke(t45785, NM(2), SITE(29167), t45786, uint32_t(1)); }); });
} }
(void)({ const Value t45793 = P15_25112; ({ const Value t45794[] = {({ Arr* t45795 = array(2); spread(t45795, top3_25115); spread(t45795, low9_25116); Value{t45795}; }), ({ const Value t45796[] = {col_25109}; call(mat5_25113, undefined, t45796, uint32_t(1)); })}; invoke(t45793, NM(275), SITE(29168), t45794, uint32_t(2)); }); });
if (truthy(stripe_25110)) {
{ double e_25118 = 0.0;
for (; (e_25118 < 3.0); (e_25118 = (e_25118 + 1.0))) {
{
double a2_25119 = ({ double t45798 = (num(x_25106) - (num(w_25107) / 2.0)); (t45798 + (num(w_25107) * (0.08 + (e_25118 * 0.33)))); }); double b_25120 = (num(w_25107) * 0.15); Value y_25121 = add(h4_25108, Value((num(slope2_25111) * (0.08 + (e_25118 * 0.33)))));
(void)({ const Value t45799 = P15_25112; ({ const Value t45800[] = {listed({listed({Value(a2_25119), add(y_25121, Value(0.08))}), listed({Value((a2_25119 + b_25120)), add(y_25121, Value(0.1))}), listed({Value(((a2_25119 + b_25120) + 0.06)), Value((num(y_25121) - 0.24))}), listed({Value((a2_25119 - 0.04)), Value((num(y_25121) - 0.24))})}), ({ const Value t45801[] = {stripe_25110}; call(mat5_25113, undefined, t45801, uint32_t(1)); }), Value(false)}; invoke(t45799, NM(275), SITE(29169), t45800, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 77164
Value w2879(const Call& c) { (void)c;   const Value c2_25464 = c.fn->held_()[0];  Value p_25529 = c[0]; Value i_25530 = c[1]; 
return ({ const Value t46583 = c2_25464; const Value t46584 = element(t46583, (truthy(i_25530) ? TX(116) : TX(117))); ({ const Value t46585[] = {element(p_25529, 0.0), element(p_25529, 1.0)}; call(t46584, t46583, t46585, uint32_t(2)); }); });
}
// wave 77354
double f2901(Value p_25720, Value K_25683, Value sd_25700) { Globals& G = *now_; 
return (1.2 + (1.6 * Jmax(0.0, std::sin(({ double t47012 = ({ double t47010 = (num(get(K_25683, NM(154), SITE(29918))) * 0.7); (t47010 + (num(element(p_25720, 2.0)) * 0.06)); }); (t47012 + (2.0 * num(({ const Value t47011[] = {sd_25700, Value(1970.0), Value((num(element(p_25720, 2.0)) / 40.0))}; call(G.noise_261, undefined, t47011, uint32_t(3)); })))); })))));
}
// r 78787
Value f2916(double n3_25839, double id_25830) { Globals& G = *now_; 
return ({ const Value t47379[] = {Value(id_25830), Value(n3_25839), Value(91.0)}; call(G.hash_260, undefined, t47379, uint32_t(3)); });
}
// function 79310
Value w2938(const Call& c) { (void)c;   const Value z_26041 = c.fn->held_()[0];  Value q2_26064 = c[0]; 
return Value(((((equal(get(q2_26064, NM(57), SITE(30352)), TX(204)) && ({ Value t47796 = get(q2_26064, NM(139), SITE(30353)); less(t47796, add(z_26041, Value(60.0)), 0); })) && ({ Value t47797 = get(q2_26064, NM(139), SITE(30354)); less(t47797, Value((num(z_26041) - 60.0)), 1); })) || equal(get(q2_26064, NM(57), SITE(30355)), TX(41))) || equal(get(q2_26064, NM(57), SITE(30356)), TX(42))));
}
// thicket2 85317
Value f3040(Value K_26963, Value n3_26964, Value z_26965, Value i0_26966, Value N8_26967, Value x02_26968, Value dx_26969, Value SP_26970, Value Y_26971) { Globals& G = *now_; 
const Value t49752 = K_26963; needObject(t49752); Value c2_26972 = get(t49752, NM(160), SITE(31360)); Value css12_26973 = get(t49752, NM(263), SITE(31361)); Value L3_26974 = get(t49752, NM(192), SITE(31362)); Value PY_26975 = get(t49752, NM(324), SITE(31363)); Value land2_26976 = get(t49752, NM(79), SITE(31364)); Value world_26977 = get(t49752, NM(150), SITE(31365)); Value f3_26978 = get(t49752, NM(202), SITE(31366)); Value dz_26979 = get(t49752, NM(314), SITE(31367)); double m3_26980 = (num(f3_26978) / num(add(z_26965, dz_26979))); Value q2_26981 = element(get(land2_26976, NM(775), SITE(31368)), n3_26964); Value base10_26982 = ({ const Value t49753[] = {Value(0.0), z_26965}; call(PY_26975, undefined, t49753, uint32_t(2)); }); Value col_26983 = ({ const Value t49754 = K_26963; ({ const Value t49755[] = {z_26965, ({ const Value t49756 = L3_26974; ({ const Value t49757[] = {listed({Value(84.0), Value(100.0), Value(65.0)})}; invoke(t49756, NM(297), SITE(31369), t49757, uint32_t(1)); }); })}; invoke(t49754, NM(313), SITE(31370), t49755, uint32_t(2)); }); }); Value foot_2_26984 = ({ const Value t49758 = K_26963; ({ const Value t49759[] = {z_26965, ({ const Value t49760 = K_26963; ({ const Value t49761[] = {({ const Value t49762 = L3_26974; ({ const Value t49763[] = {listed({Value(52.0), Value(62.0), Value(46.0)})}; invoke(t49762, NM(297), SITE(31371), t49763, uint32_t(1)); }); }), G.BLACK14_2749, Value(0.2)}; invoke(t49760, NM(264), SITE(31372), t49761, uint32_t(3)); }); })}; invoke(t49758, NM(313), SITE(31373), t49759, uint32_t(2)); }); });
Box* l_26985 = box(Value(array()));

{ double i_26988 = 0.0;
for (; less(Value(i_26988), N8_26967, 0); (i_26988 = (i_26988 + 1.0))) {
{
Value h4_26989 = ({ Value t49767 = get(q2_26981, NM(203), SITE(31374)); element(t49767, ({ const Value t49765 = land2_26976; ({ const Value t49766[] = {n3_26964, f3_26978, add(i0_26966, Value(i_26988))}; invoke(t49765, NM(1417), SITE(31375), t49766, uint32_t(3)); }); })); }); double X_26990 = (num(add(i0_26966, Value(i_26988))) * num(dx_26969));
if ((less(h4_26989, Value(0.2), 1) && less(({ Value t49770 = ({ const Value t49768[] = {K_26963, Value(X_26990), TX(2118)}; call(G.share5_2783, undefined, t49768, uint32_t(3)); }); add(t49770, ({ const Value t49769[] = {K_26963, Value(X_26990), TX(2119)}; call(G.share5_2783, undefined, t49769, uint32_t(3)); })); }), Value(0.5), 1))) {
(void)({ const Value t49771 = l_26985->v; ({ const Value t49772[] = {listed({add(x02_26968, Value((i_26988 * num(SP_26970)))), ({ const Value t49773[] = {add(h4_26989, Value(({ Value t49777 = element(G.WALL2_2784, z_26965); (num(t49777) * ({ double t49776 = (0.55 + (0.5 * num(({ const Value t49774[] = {get(world_26977, NM(137), SITE(31376)), add(Value(1640.0), n3_26964), Value((num(add(i0_26966, Value(i_26988))) / 5.0))}; call(G.noise_261, undefined, t49774, uint32_t(3)); })))); (t49776 + (0.22 * num(({ const Value t49775[] = {get(world_26977, NM(137), SITE(31377)), Value(1641.0), add(i0_26966, Value(i_26988)), n3_26964}; call(G.hash_260, undefined, t49775, uint32_t(4)); })))); })); }))), z_26965}; call(PY_26975, undefined, t49773, uint32_t(2)); })})}; invoke(t49771, NM(2), SITE(31378), t49772, uint32_t(1)); }); });
} else {
(void)f3041(l_26985, c2_26972, base10_26982, css12_26973, col_26983, K_26963, L3_26974, z_26965, foot_2_26984, m3_26980);
}
}
} }
(void)f3041(l_26985, c2_26972, base10_26982, css12_26973, col_26983, K_26963, L3_26974, z_26965, foot_2_26984, m3_26980);
return undefined;
}
// function 87227
Value w3085(const Call& c) { (void)c;   const double a2_27404 = num(c.fn->held_()[0]); const double w_27405 = num(c.fn->held_()[1]); const double top3_27403 = num(c.fn->held_()[2]);  Value e_27437 = c[0]; 
return listed({listed({Value(((a2_27404 + 1.0) + ((num(e_27437) * (w_27405 - 4.0)) / 4.0))), Value((top3_27403 + 0.3))}), listed({Value(((a2_27404 + 1.0) + ((num(e_27437) * (w_27405 - 4.0)) / 4.0))), Value((top3_27403 + 1.1))})});
}
// function 93283
Value w3257(const Call& c) { (void)c;   const Value K_28678 = c.fn->held_()[0]; const Value Q6_28679 = c.fn->held_()[1]; const double S37_28694 = num(c.fn->held_()[2]); const Value st4_28680 = c.fn->held_()[3];   
return f3225(K_28678, Q6_28679, 45.2, (-1.25), 7.0, (0.55 * S37_28694), 2.0, st4_28680);
}
// y 93511
Value f3295(double X_28967, double h4_28968, Value K_28953, Value Q6_28954, double z_28956) { 
return ({ const Value t54344 = K_28953; ({ const Value t54345[] = {add(({ const Value t54346 = Q6_28954; ({ const Value t54347[] = {Value(X_28967)}; invoke(t54346, NM(392), SITE(34105), t54347, uint32_t(1)); }); }), Value(h4_28968)), Value(z_28956)}; invoke(t54344, NM(324), SITE(34106), t54345, uint32_t(2)); }); });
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
// function 95472
Value w3453(const Call& c) { (void)c;     Value v_30156 = c[0]; 
return Value((num(v_30156) * 0.72));
}
// much 96617
Value w3491(const Call& c) { Globals& G = *now_; (void)c;   const double v_30447 = num(c.fn->held_()[0]); const Value K_30442 = c.fn->held_()[1];  Value q2_30465 = c[0]; 
return Value(({ Value t57621 = ({ const Value t57619[] = {Value((v_30447 / 26.0))}; call(G.clamp4_256, undefined, t57619, uint32_t(1)); }); (num(t57621) * (0.3 + (0.7 * num(({ const Value t57620[] = {get(get(K_30442, NM(150), SITE(36155)), NM(137), SITE(36156)), Value(3600.0), Value((num(q2_30465) / 90.0))}; call(G.noise_261, undefined, t57620, uint32_t(3)); }))))); }));
}
// at15 98240
Value f3535(double a2_30773, double v_30774, Value l1_30758, Value r12_30759, Value l2_30760, Value r22_30761, Value ya_30762, Value yb_30763, Value yc_30764, Value yd_30765) { Globals& G = *now_; 
return listed({({ const Value t58299[] = {({ const Value t58300[] = {l1_30758, r12_30759, Value(a2_30773)}; call(G.mix3_257, undefined, t58300, uint32_t(3)); }), ({ const Value t58301[] = {l2_30760, r22_30761, Value(a2_30773)}; call(G.mix3_257, undefined, t58301, uint32_t(3)); }), Value(v_30774)}; call(G.mix3_257, undefined, t58299, uint32_t(3)); }), ({ const Value t58302[] = {({ const Value t58303[] = {ya_30762, yb_30763, Value(a2_30773)}; call(G.mix3_257, undefined, t58303, uint32_t(3)); }), ({ const Value t58304[] = {yc_30764, yd_30765, Value(a2_30773)}; call(G.mix3_257, undefined, t58304, uint32_t(3)); }), Value(v_30774)}; call(G.mix3_257, undefined, t58302, uint32_t(3)); })});
}
// function 98400
Value w3553(const Call& c) { (void)c;     Value q2_30924 = c[0]; 
return Value(equal(get(q2_30924, NM(57), SITE(36770)), TX(42)));
}
// function 98707
Value w3573(const Call& c) { (void)c;   const Value key7_31047 = c.fn->held_()[0];  Value q2_31104 = c[0]; 
return ({ const Value t58873 = element(q2_31104, key7_31047); truthy(t58873) ? t58873 : Value(0.0); });
}
// r 99112
Value f3617(double n3_31438, Value s2_31425) { Globals& G = *now_; 
return ({ const Value t59787[] = {s2_31425, Value(n3_31438), Value(35.0)}; call(G.hash_260, undefined, t59787, uint32_t(3)); });
}
// function 99119
Value w3619(const Call& c) { (void)c;     Value v_31440 = c[0]; 
return Value((num(v_31440) * 0.9));
}
// plaza 100268
Value f3724(Value K_32149, Value i_32150, Value T5_32151) { Globals& G = *now_; 
Value P15_32152 = ({ const Value t61688[] = {K_32149, T5_32151}; call(G.at7_3349, undefined, t61688, uint32_t(2)); }); Value f3_32153 = ({ const Value t61689[] = {K_32149}; call(G.near6_2510, undefined, t61689, uint32_t(1)); }); const Value t61690 = K_32149; needObject(t61690); Value L3_32154 = get(t61690, NM(192), SITE(38248)); Value s2_32155 = get(i_32150, NM(137), SITE(38249));
(void)({ const Value t61691 = P15_32152; ({ const Value t61692[] = {Value((-22.0)), Value(0.0), Value(44.0), Value(0.5), ({ const Value t61693[] = {listed({Value(190.0), Value(188.0), Value(182.0)})}; call(f3_32153, undefined, t61693, uint32_t(1)); })}; invoke(t61691, NM(113), SITE(38250), t61692, uint32_t(5)); }); });
(void)({ const Value t61694 = P15_32152; ({ const Value t61695[] = {Value((-15.0)), Value(0.5), Value(30.0), Value(9.0), ({ const Value t61696 = K_32149; ({ const Value t61697[] = {({ const Value t61698 = K_32149; ({ const Value t61699[] = {({ const Value t61700 = K_32149; ({ const Value t61701[] = {({ const Value t61702 = L3_32154; ({ const Value t61703[] = {listed({Value(110.0), Value(130.0), Value(146.0)})}; invoke(t61702, NM(297), SITE(38251), t61703, uint32_t(1)); }); }), get(L3_32154, NM(303), SITE(38252)), Value(0.35)}; invoke(t61700, NM(264), SITE(38253), t61701, uint32_t(3)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.6 * num(({ const Value t61704[] = {K_32149}; call(G.eve3_3242, undefined, t61704, uint32_t(1)); }))))}; invoke(t61698, NM(264), SITE(38254), t61699, uint32_t(3)); }); })}; invoke(t61696, NM(263), SITE(38255), t61697, uint32_t(1)); }); })}; invoke(t61694, NM(113), SITE(38256), t61695, uint32_t(5)); }); });
(void)({ const Value t61705 = P15_32152; ({ const Value t61706[] = {({ const Value t61707 = global(NM(175), SITE(38257)); ({ const Value t61708[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w3725, "", 2, {}, 2))}; invoke(t61707, NM(131), SITE(38258), t61708, uint32_t(2)); }); }), ({ const Value t61709[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(f3_32153, undefined, t61709, uint32_t(1)); }), Value(1.2)}; invoke(t61705, NM(276), SITE(38259), t61706, uint32_t(3)); }); });
(void)({ const Value t61710 = P15_32152; ({ const Value t61711[] = {Value((-17.0)), Value(9.4), Value(34.0), Value(0.7), ({ const Value t61712[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_32153, undefined, t61712, uint32_t(1)); })}; invoke(t61710, NM(113), SITE(38260), t61711, uint32_t(5)); }); });
(void)({ const Value t61713 = P15_32152; ({ const Value t61714[] = {Value((-3.0)), Value(0.5), Value(6.0), Value(3.0), ({ const Value t61715 = K_32149; ({ const Value t61716[] = {({ const Value t61717 = K_32149; ({ const Value t61718[] = {({ const Value t61719 = L3_32154; ({ const Value t61720[] = {listed({Value(90.0), Value(100.0), Value(110.0)})}; invoke(t61719, NM(297), SITE(38261), t61720, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(224.0)}), Value((0.4 + (0.5 * num(({ const Value t61721[] = {K_32149}; call(G.eve3_3242, undefined, t61721, uint32_t(1)); })))))}; invoke(t61717, NM(264), SITE(38262), t61718, uint32_t(3)); }); })}; invoke(t61715, NM(263), SITE(38263), t61716, uint32_t(1)); }); })}; invoke(t61713, NM(113), SITE(38264), t61714, uint32_t(5)); }); });
const Value t61722 = K_32149; needObject(t61722); Value c2_32156 = get(t61722, NM(160), SITE(38265));
(void)({ const double t61723 = Jmax(2.0, (0.55 * num(get(P15_32152, NM(265), SITE(38266))))); set(c2_32156, NM(183), Value(t61723), SITE(38267)); t61723; });
(void)({ const Value t61725 = ({ const Value t61724[] = {listed({Value(186.0), Value(62.0), Value(50.0)})}; call(f3_32153, undefined, t61724, uint32_t(1)); }); set(c2_32156, NM(179), t61725, SITE(38268)); t61725; });
(void)({ const Value t61726 = c2_32156; invoke(t61726, NM(180), SITE(38269), nullptr, uint32_t(0)); });
(void)({ const Value t61727 = c2_32156; ({ const Value t61728[] = {({ const Value t61729 = P15_32152; ({ const Value t61730[] = {Value((-9.6))}; invoke(t61729, NM(114), SITE(38270), t61730, uint32_t(1)); }); }), ({ const Value t61731 = P15_32152; ({ const Value t61732[] = {Value(2.9)}; invoke(t61731, NM(271), SITE(38271), t61732, uint32_t(1)); }); }), Value((2.3 * num(get(P15_32152, NM(265), SITE(38272))))), Value((2.4 * num(get(P15_32152, NM(265), SITE(38273))))), Value(0.5), Value(0.0), Value(G.TAU53_3221)}; invoke(t61727, NM(181), SITE(38274), t61728, uint32_t(7)); }); });
(void)({ const Value t61733 = c2_32156; invoke(t61733, NM(184), SITE(38275), nullptr, uint32_t(0)); });
(void)({ const double t61734 = 0.9; set(c2_32156, NM(183), Value(t61734), SITE(38276)); t61734; });
(void)({ const Value t61735[] = {K_32149, P15_32152, listed({listed({Value((-19.5)), Value(8.0), TX(2332)}), listed({Value(9.6), Value(7.0), TX(2332)}), listed({Value(14.4), Value(8.4), TX(2332)}), listed({Value(19.6), Value(7.4), TX(2318)})}), s2_32155}; call(G.trees_3354, undefined, t61735, uint32_t(4)); });
for (Walk t61736(listed({Value((-19.5)), Value(9.6), Value(14.4), Value(19.6)})); t61736.next();) { Value a2_32160 = t61736.now();
(void)({ const Value t61737 = P15_32152; ({ const Value t61738[] = {Value((num(a2_32160) - 1.1)), Value(0.4), Value(2.2), Value(0.7), ({ const Value t61739[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(f3_32153, undefined, t61739, uint32_t(1)); })}; invoke(t61737, NM(113), SITE(38277), t61738, uint32_t(5)); }); });
}
Value t_32157 = ({ const Value t61740[] = {K_32149}; call(G.hourOf_3231, undefined, t61740, uint32_t(1)); });
if ((less(t_32157, Value(7.0), 1) && less(t_32157, Value(21.0), 0))) {
(void)({ const Value t61741[] = {K_32149, add(get(i_32150, NM(78), SITE(38278)), Value(4.0)), Value((num(get(i_32150, NM(139), SITE(38279))) - 0.6)), Value((4.0 + ((less(t_32157, Value(11.5), 1) && less(t_32157, Value(13.5), 0)) ? 4.0 : 0.0))), s2_32155, Value(26.0), made(SHAPE(580), {TX(2375)})}; call(G.crowd_3351, undefined, t61741, uint32_t(7)); });
}
return undefined;
}
Value w3724(const Call& c) { (void)c;  return Value(f3724(c[0], c[1], c[2])); }
// walls 104650
Value f3794(Value c2_32760, double W9_32761, double H6_32762, double k_32763, double k2_32764, Value m3_32765, double ox_32766, double oy_32767) { 
Value d_32768 = get(({ const Value t63436 = c2_32760; ({ const Value t63437[] = {Value(0.0), Value(0.0), Value(W9_32761), Value(H6_32762)}; invoke(t63436, NM(592), SITE(39133), t63437, uint32_t(4)); }); }), NM(587), SITE(39134)); double step4_32769 = Jmax(1.0, Jround(((k_32763 * num(m3_32765)) * 0.5))); double foot8_32770 = std::floor(Jmin((H6_32762 - 1.0), Jround((oy_32767 * k2_32764)))); Value top3_32771 = Value(array()); Value out10_32772 = Value(array());
{ double x_32778 = 0.0;
for (; (x_32778 < W9_32761); (void)(x_32778 = (x_32778 + step4_32769))) {
{
double y_32779 = 0.0;
while (((y_32779 < foot8_32770) && less(element(d_32768, ((({ double t63439 = (y_32779 * W9_32761); (t63439 + x_32778); }) * 4.0) + 3.0)), Value(200.0), 0))) {
(y_32779 = (y_32779 + 1.0));
}
double full_32780 = 0.0;
{ double e_32782 = y_32779;
for (; (e_32782 < foot8_32770); (void)(e_32782 = (e_32782 + 4.0))) {
if (less(element(d_32768, ((({ double t63441 = (e_32782 * W9_32761); (t63441 + x_32778); }) * 4.0) + 3.0)), Value(200.0), 1)) {
(full_32780 = (full_32780 + 1.0));
}
} }
bool solid3_32781 = ({ double t63442 = (full_32780 * 4.0); (t63442 > ((foot8_32770 - y_32779) * 0.8)); });
(void)({ const Value t63443 = top3_32771; ({ const Value t63444[] = {Value((solid3_32781 ? (((foot8_32770 - y_32779) / k2_32764) / num(m3_32765)) : 0.0))}; invoke(t63443, NM(2), SITE(39135), t63444, uint32_t(1)); }); });
}
} }
Value raw_32773 = ({ const Value t63445 = top3_32771; invoke(t63445, NM(232), SITE(39136), nullptr, uint32_t(0)); }); double n3_32774 = Jmax(2.0, Jround((((2.6 * k_32763) * num(m3_32765)) / step4_32769))); Value low9_32775 = ({ const Value t63446 = top3_32771; ({ const Value t63447[] = {Value(function(w3795, "", 2, {Value(n3_32774), top3_32771}, 2))}; invoke(t63446, NM(16), SITE(39137), t63447, uint32_t(1)); }); });
{ double i_32787 = 0.0;
for (; ({ double t63449 = i_32787; less(Value(t63449), lengthOf(top3_32771, SITE(39138)), 0); }); (i_32787 = (i_32787 + 1.0))) {
{
double v_32788 = 0.0;
{ double e_32789 = Jmax(0.0, ((i_32787 - n3_32774) + 1.0));
for (; ({ double t63451 = e_32789; (t63451 <= i_32787); }); (e_32789 = (e_32789 + 1.0))) {
(void)(v_32788 = ({ double t63452 = v_32788; Jmax(t63452, num(element(low9_32775, e_32789))); }));
} }
(void)({ double t63454 = i_32787; ({ const double t63453 = v_32788; put(top3_32771, Value(t63454), Value(t63453)); t63453; }); });
}
} }
Value thin2_32776 = Value(array());
{ double i_32790 = 0.0;
for (; ({ double t63456 = i_32790; less(Value(t63456), lengthOf(raw_32773, SITE(39139)), 0); }); (i_32790 = (i_32790 + 1.0))) {
if ((less(element(raw_32773, i_32790), Value(3.5), 1) && less(element(top3_32771, i_32790), Value(2.0), 0))) {
{
double e_32791 = i_32790;
while (((({ double t63457 = (e_32791 + 1.0); less(Value(t63457), lengthOf(raw_32773, SITE(39140)), 0); }) && less(element(raw_32773, (e_32791 + 1.0)), Value(3.5), 1)) && less(element(top3_32771, (e_32791 + 1.0)), Value(2.0), 0))) {
(e_32791 = (e_32791 + 1.0));
}
(void)({ const Value t63458 = thin2_32776; ({ const Value t63459[] = {listed({Value(((((((({ double t63460 = i_32790; (t63460 + e_32791); }) + 1.0) / 2.0) * step4_32769) / k_32763) - ox_32766) / num(m3_32765))), ({ const Value t63461 = global(NM(14), SITE(39141)); ({ Arr* t63462 = array(1); spread(t63462, ({ const Value t63463 = raw_32773; ({ const Value t63464[] = {Value(i_32790), Value((e_32791 + 1.0))}; invoke(t63463, NM(232), SITE(39142), t63464, uint32_t(2)); }); })); const Value t63462r = invoke(t63461, NM(251), SITE(39143), t63462->a, uint32_t(t63462->n)); keep(t63462); t63462r; }); })})}; invoke(t63458, NM(2), SITE(39144), t63459, uint32_t(1)); }); });
(void)(i_32790 = e_32791);
}
}
} }
(void)({ const Value t63466 = made(SHAPE(592), {Value(((-ox_32766) / num(m3_32765))), Value(((step4_32769 / k_32763) / num(m3_32765))), ({ const Value t63465 = top3_32771; invoke(t63465, NM(232), SITE(39145), nullptr, uint32_t(0)); }), thin2_32776}); set(out10_32772, NM(431), t63466, SITE(39146)); t63466; });

{ double i_32806 = 1.0;
for (; ({ double t63468 = i_32806; less(Value(t63468), lengthOf(top3_32771, SITE(39147)), 0); }); (i_32806 = (i_32806 + 1.0))) {
for (Walk t63469(listed({Value(1.0), Value((-1.0))})); t63469.next();) { Value s2_32807 = t63469.now();
{
Value a2_32808 = (less(s2_32807, Value(0.0), 1) ? element(top3_32771, (i_32806 - 1.0)) : element(top3_32771, i_32806)); Value b_32809 = (less(s2_32807, Value(0.0), 1) ? element(top3_32771, i_32806) : element(top3_32771, (i_32806 - 1.0)));
if ((((num(b_32809) - num(a2_32808)) < 1.6) || less(b_32809, Value(2.5), 0))) {
continue;
}
double x_32810 = Jmin((W9_32761 - 1.0), Jmax(0.0, ((less(s2_32807, Value(0.0), 1) ? (i_32806 + 1.0) : (i_32806 - 2.0)) * step4_32769)));
Value up6_32811 = f3796(x_32810, s2_32807, 3.4, (num(b_32809) * 0.85), k_32763, m3_32765, k2_32764, foot8_32770, W9_32761, d_32768);
if (truthy(f3797(up6_32811))) {
continue;
}
Value l0_32813 = f3796(x_32810, s2_32807, 0.7, 2.5, k_32763, m3_32765, k2_32764, foot8_32770, W9_32761, d_32768); Value low10_32815 = (truthy(({ const bool t63478 = !truthy(up6_32811); t63478 ? Value(t63478) : ({ const Value t63477 = ({ const Value t63471 = l0_32813; !truthy(t63471) ? t63471 : Value(({ Value t63470 = f3798(l0_32813); less(t63470, add(f3798(up6_32811), Value(20.0)), 1); })); }); !truthy(t63477) ? t63477 : Value((({ Value t63476 = ({ const Value t63472 = global(NM(14), SITE(39148)); ({ Arr* t63473 = array(1); spread(t63473, l0_32813); const Value t63473r = invoke(t63472, NM(251), SITE(39149), t63473->a, uint32_t(t63473->n)); keep(t63473); t63473r; }); }); (num(t63476) - num(({ const Value t63474 = global(NM(14), SITE(39150)); ({ Arr* t63475 = array(1); spread(t63475, l0_32813); const Value t63475r = invoke(t63474, NM(252), SITE(39151), t63475->a, uint32_t(t63475->n)); keep(t63475); t63475r; }); }))); }) < 90.0)); }); })) ? l0_32813 : up6_32811);
if (truthy(low10_32815)) {
(void)({ const Value t63479 = out10_32772; ({ const Value t63480[] = {listed({Value(((((i_32806 * step4_32769) / k_32763) - ox_32766) / num(m3_32765))), b_32809, ({ const Value t63481 = up6_32811; truthy(t63481) ? t63481 : low10_32815; }), s2_32807, low10_32815})}; invoke(t63479, NM(2), SITE(39152), t63480, uint32_t(1)); }); });
}
}
}
} }
return out10_32772;
}
// e 104876
Value f3828(Value y_33018, Value d_33019, Value p_33013, double q2_33016, Value out10_33003) { Globals& G = *now_; 
Value v_33020 = ({ const Value t63805[] = {p_33013, add(Value(q2_33016), d_33019)}; call(G.bow2_3475, undefined, t63805, uint32_t(2)); });
return listed({({ Value t63806 = get(p_33013, NM(7), SITE(39308)); add(t63806, Value((num(get(p_33013, NM(160), SITE(39309))) * num(v_33020)))); }), Value((num(y_33018) - num(get(out10_33003, NM(8), SITE(39310))))), ({ Value t63807 = get(p_33013, NM(139), SITE(39311)); add(t63807, Value((num(get(p_33013, NM(146), SITE(39312))) * num(v_33020)))); })});
}
Value w3828(const Call& c) { (void)c; const Value p_33013 = c.fn->held_()[0]; const double q2_33016 = num(c.fn->held_()[1]); const Value out10_33003 = c.fn->held_()[2]; return Value(f3828(c[0], c[1], p_33013, q2_33016, out10_33003)); }
// function 105664
Value w3941(const Call& c) { (void)c;   const Value o_33975 = c.fn->held_()[0];   
return get(o_33975, NM(811), SITE(40416));
}
// near13 105833
Value f4003(Value l_34188, double v_34189) { 
return get(element(l_34188, Jround((v_34189 * (num(lengthOf(l_34188, SITE(40755))) - 1.0)))), NM(254), SITE(40756));
}
// mouths 107052
Value f4056(Value sc_34613, Value L3_34614, Value out10_34615) { Globals& G = *now_; 
Value w_34616 = get(sc_34613, NM(4), SITE(41094));
for (Walk t66348(({ const Value t66349[] = {w_34616, ({ Value t66350 = get(out10_34615, NM(78), SITE(41095)); add(t66350, Value((num(get(out10_34615, NM(59), SITE(41096))) / 2.0))); })}; call(G.near10_3633, undefined, t66349, uint32_t(2)); })); t66348.next();) { Value t_34617 = t66348.now();
for (Walk t66351(listed({listed({get(t_34617, NM(78), SITE(41097)), Value(1.0)}), listed({get(t_34617, NM(76), SITE(41098)), Value((-1.0))})})); t66351.next();) { const Value t66352 = listOf(t66351.now()); Value m3_34618 = element(t66352, 0.0); Value dir_34619 = element(t66352, 1.0);
if ((less(m3_34618, get(out10_34615, NM(78), SITE(41099)), 3) && less(m3_34618, ({ Value t66353 = get(out10_34615, NM(78), SITE(41100)); add(t66353, get(out10_34615, NM(59), SITE(41101))); }), 0))) {
(void)f4057(sc_34613, L3_34614, out10_34615, t_34617, m3_34618, dir_34619);
}
}
}
return undefined;
}
// patch6 109728
Value f4137(Value X_35333, Value o_35334, double l_35335, double w_35336, Value f3_35337, double k_35338, Value out10_35325) { if (missing(k_35338)) k_35338 = 0.0; 
return ({ const Value t67594 = out10_35325; ({ const Value t67595[] = {made(SHAPE(616), {listed({listed({X_35333, add(o_35334, Value(k_35338))}), listed({add(X_35333, Value((l_35335 * 0.3))), Value((num(o_35334) - (w_35336 * 0.1)))}), listed({add(X_35333, Value(l_35335)), add(o_35334, Value((k_35338 * 0.5)))}), listed({add(X_35333, Value((l_35335 * 0.85))), add(o_35334, Value((w_35336 * 0.9)))}), listed({add(X_35333, Value((l_35335 * 0.2))), add(o_35334, Value(w_35336))})}), f3_35337})}; invoke(t67594, NM(2), SITE(41683), t67595, uint32_t(1)); }); });
}
// g 109875
Value w4167(const Call& c) { Globals& G = *now_; (void)c;   Box* i_35514 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_35515 = c.fn->held_()[1];  Value e_35520 = restArgs(c, 0); 
return Value((0.08 * (num(({ Arr* t67779 = array(4); t67779->push(i_35514->v); t67779->push(j_35515); t67779->push(Value(661.0)); spread(t67779, e_35520); const Value t67779r = call(G.hash_260, undefined, t67779->a, uint32_t(t67779->n)); keep(t67779); t67779r; })) - 0.5)));
}
// function 109906
Value w4171(const Call& c) { (void)c;   const Value out10_35325 = c.fn->held_()[0];  Value i_35543 = c[0]; Value X_35544 = c[1]; 
if ((less(X_35544, Value(6.0), 0) && less(X_35544, Value((-8.0)), 1))) {
return undefined;
}
for (Walk t67808(listed({listed({Value((-3.7)), Value(1.0)}), listed({Value(0.0), Value(1.0)})})); t67808.next();) { const Value t67809 = listOf(t67808.now()); Value o_35545 = element(t67809, 0.0); Value g_35546 = element(t67809, 1.0);
{
Value c2_35547 = listed({Value(172.0), Value(172.0), Value(160.0)}); Value x_35548 = add(X_35544, Value(9.0));
(void)({ const Value t67810 = out10_35325; ({ const Value t67811[] = {made(SHAPE(615), {listed({listed({x_35548, Value((num(o_35545) - 0.09))}), listed({add(x_35548, Value(1.9)), Value((num(o_35545) - 0.09))}), listed({add(x_35548, Value(1.9)), add(o_35545, Value(0.09))}), listed({x_35548, add(o_35545, Value(0.09))})}), c2_35547})}; invoke(t67810, NM(2), SITE(41712), t67811, uint32_t(1)); }); });
(void)({ const Value t67812 = out10_35325; ({ const Value t67813[] = {made(SHAPE(615), {listed({listed({add(x_35548, Value(1.9)), Value((num(o_35545) - 0.32))}), listed({add(x_35548, Value(3.0)), o_35545}), listed({add(x_35548, Value(3.0)), o_35545}), listed({add(x_35548, Value(1.9)), add(o_35545, Value(0.32))})}), c2_35547})}; invoke(t67812, NM(2), SITE(41713), t67813, uint32_t(1)); }); });
(void)({ g_35546; undefined; });
}
}
return undefined;
}
// function 109947
Value w4175(const Call& c) { (void)c;   const Value L3_35326 = c.fn->held_()[0]; const Value R5_35327 = c.fn->held_()[1]; const Value out10_35325 = c.fn->held_()[2];  Value i_35572 = c[0]; Value X_35573 = c[1]; Value h4_35574 = c[2]; 
Value o_35575 = ({ Value t67841 = listed({add(L3_35326, Value(0.2)), Value((-2.2)), Value((num(R5_35327) - 1.2))}); element(t67841, double(i32((num(({ const Value t67840[] = {Value(0.0)}; call(h4_35574, undefined, t67840, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
Value p_35576 = listed({X_35573, o_35575});
{ double k_35577 = 0.0;
for (; (k_35577 < 3.0); (k_35577 = (k_35577 + 1.0))) {
{
Value t_35578 = listed({({ Value t67844 = add(element(p_35576, 0.0), Value(1.0)); add(t67844, Value((1.4 * num(({ const Value t67843[] = {Value(1.0), Value(k_35577)}; call(h4_35574, undefined, t67843, uint32_t(2)); }))))); }), add(o_35575, Value((1.3 * num(({ const Value t67845[] = {Value(2.0), Value(k_35577)}; call(h4_35574, undefined, t67845, uint32_t(2)); })))))});
(void)({ const Value t67846 = out10_35325; ({ const Value t67847[] = {made(SHAPE(617), {listed({p_35576, t_35578}), Value(0.05), listed({Value(1.12), Value(1.12), Value(1.12)})})}; invoke(t67846, NM(2), SITE(41717), t67847, uint32_t(1)); }); });
(void)(p_35576 = t_35578);
}
} }
if (less(({ const Value t67848[] = {Value(4.0)}; call(h4_35574, undefined, t67848, uint32_t(1)); }), Value(0.25), 0)) {
(void)({ Value t67852 = add(L3_35326, Value((9.0 * num(({ const Value t67849[] = {Value(5.0)}; call(h4_35574, undefined, t67849, uint32_t(1)); }))))); double t67853 = (2.0 + (2.0 * num(({ const Value t67850[] = {Value(6.0)}; call(h4_35574, undefined, t67850, uint32_t(1)); })))); double t67854 = (0.6 + (0.5 * num(({ const Value t67851[] = {Value(7.0)}; call(h4_35574, undefined, t67851, uint32_t(1)); })))); f4137(X_35573, t67852, t67853, t67854, listed({Value(0.92), Value(0.91), Value(0.88)}), MISSING, out10_35325); });
}
return undefined;
}
// under7 110162
double f4206(Value v_35759, double d_35760, double across3_35761) { Globals& G = *now_; 
double W9_35762 = ((2.0 * G.ROWS6_3708) + 1.0); double u_35763 = Jmax(0.0, ({ double t68102 = ((2.0 * G.FEET_3706) - 0.001); Jmin(t68102, ({ double t68101 = (d_35760 / G.STEP10_3707); (t68101 + G.FEET_3706); })); })); double q2_35764 = Jmax(0.0, ({ double t68104 = ((2.0 * G.ROWS6_3708) - 0.001); Jmin(t68104, ({ double t68103 = (across3_35761 / G.APART3_3709); (t68103 + G.ROWS6_3708); })); })); double i_35765 = std::floor(u_35763); double j_35766 = std::floor(q2_35764); double a2_35767 = (u_35763 - i_35765); double b_35768 = (q2_35764 - j_35766); Value F7_35769 = get(v_35759, NM(1764), SITE(41844)); double n3_35770 = ((i_35765 * W9_35762) + j_35766);
return ({ double t68107 = (({ double t68105 = (num(element(F7_35769, n3_35770)) * (1.0 - b_35768)); (t68105 + (num(element(F7_35769, (n3_35770 + 1.0))) * b_35768)); }) * (1.0 - a2_35767)); (t68107 + (({ double t68106 = (num(element(F7_35769, (n3_35770 + W9_35762))) * (1.0 - b_35768)); (t68106 + (num(element(F7_35769, ((n3_35770 + W9_35762) + 1.0))) * b_35768)); }) * a2_35767)); });
}
// function 112674
Value w4290(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_36465 = c.fn->held_()[0]; const Value b_36466 = c.fn->held_()[1]; const Value c2_36467 = c.fn->held_()[2];  Value q2_36469 = c[0]; 
return ({ const bool t69570 = ((!equal(q2_36469, a2_36465) && !equal(q2_36469, b_36466)) && !equal(q2_36469, c2_36467)); !t69570 ? Value(t69570) : ({ const Value t69569[] = {listed({a2_36465, b_36466, c2_36467}), element(q2_36469, 0.0), element(q2_36469, 1.0)}; call(G.inside8_3791, undefined, t69569, uint32_t(3)); }); });
}
// function 112940
Value w4347(const Call& c) { (void)c;   Box* B13_36536 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return B13_36536->v;
}
// function 113234
Value w4404(const Call& c) { (void)c;   const double nx_36987 = num(c.fn->held_()[0]); Box* y12_37021 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_37020 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_37017 = c.fn->held_()[3];   
double a2_37057 = nx_36987; double b2_37058 = 0.0; double u_37059 = nx_36987; double v_37060 = 0.0;
double h5_37061 = ({ Value t70456 = y12_37021->v; (num(t70456) - num(y02_37020->v)); });
for (Walk t70457(l_37017); t70457.next();) { Value e_37062 = t70457.now();
{
double x_37063 = Jmod(num(e_37062), nx_36987); double y_37064 = double(i32((num(e_37062) / nx_36987)) | i32(0.0));
if (less(Value(y_37064), add(y02_37020->v, Value((h5_37061 * 0.68))), 1)) {
{
(void)(a2_37057 = Jmin(a2_37057, x_37063));
(void)(b2_37058 = Jmax(b2_37058, (x_37063 + 1.0)));
}
}
if (less(Value(y_37064), add(y02_37020->v, Value((h5_37061 * 0.4))), 0)) {
{
(void)(u_37059 = Jmin(u_37059, x_37063));
(void)(v_37060 = Jmax(v_37060, (x_37063 + 1.0)));
}
}
}
}
return Value(({ double t70460 = ({ double t70458 = b2_37058; (t70458 - a2_37057); }); (t70460 < (0.42 * ({ double t70459 = v_37060; (t70459 - u_37059); }))); }));
}
// function 113820
Value w4471(const Call& c) { (void)c;   const Value c2_37468 = c.fn->held_()[0];  Value q2_37484 = c[0]; Value i_37485 = c[1]; 
return ({ const Value t71130 = c2_37468; const Value t71131 = element(t71130, (truthy(i_37485) ? TX(116) : TX(117))); ({ const Value t71132[] = {element(q2_37484, 0.0), element(q2_37484, 1.0)}; call(t71131, t71130, t71132, uint32_t(2)); }); });
}
// function 114787
Value w4526(const Call& c) { (void)c;   const Value S37_37738 = c.fn->held_()[0]; const Value out10_37722 = c.fn->held_()[1]; Box* n3_37765 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_37764 = c.fn->held_()[3]; const double a2_37725 = num(c.fn->held_()[4]); const Value b_37726 = c.fn->held_()[5]; const Value cache2_37727 = c.fn->held_()[6]; const Value sc_37720 = c.fn->held_()[7]; const Value S03_37724 = c.fn->held_()[8];  Value e_37790 = c[0]; Value i_37791 = c[1]; 
if (truthy(({ const bool t71980 = f4537(get(e_37790, NM(114), SITE(44812)), a2_37725, b_37726); !t71980 ? Value(t71980) : ({ const Value t71979 = ({ const bool t71978 = !truthy(get(e_37790, NM(93), SITE(44813))); t71978 ? Value(t71978) : get(S37_37738, NM(279), SITE(44814)); }); truthy(t71979) ? t71979 : Value((Jmod(num(i_37791), 2.0) == 0.0)); }); }))) {
(void)({ const Value t71981 = get(out10_37722, NM(288), SITE(44815)); ({ const Value t71982[] = {({ Obj* t71983 = object(7); t71983->put(NM(254), ({ Value t71984 = get(e_37790, NM(114), SITE(44816)); Value t71985 = f4521(get(e_37790, NM(248), SITE(44817)), s2_37764); f4535(t71984, t71985, get(e_37790, NM(8), SITE(44818)), out10_37722, cache2_37727, sc_37720, S03_37724); })); t71983->put(NM(158), get(e_37790, NM(158), SITE(44819))); t71983->put(NM(160), get(e_37790, NM(160), SITE(44820))); t71983->put(NM(126), get(e_37790, NM(126), SITE(44821))); t71983->put(NM(214), add(Value((num(n3_37765->v) * 2.0)), s2_37764)); copyInto(t71983, get(e_37790, NM(1652), SITE(44822))); copyInto(t71983, (truthy(get(e_37790, NM(1727), SITE(44826))) ? made(SHAPE(656), {({ Value t71987 = get(e_37790, NM(114), SITE(44823)); f4535(t71987, f4521(Value(({ Value t71986 = get(e_37790, NM(248), SITE(44824)); (num(t71986) - num(get(e_37790, NM(1727), SITE(44825)))); })), s2_37764), Value(0.05), out10_37722, cache2_37727, sc_37720, S03_37724); })}) : Value(object()))); Value{t71983}; })}; invoke(t71981, NM(2), SITE(44827), t71982, uint32_t(1)); }); });
}
return undefined;
}
// line9 115193
Value f4577(Value p_38176, Value X_38164, Value k_38168, Value b_38165, Value e_38163) { 
double d_38177 = 0.006; Value w_38178 = listed({Value((num(element(X_38164, 0.0)) * d_38177)), Value(0.0), Value((num(element(X_38164, 2.0)) * d_38177))});
for (Walk t72531(listed({listed({element(k_38168, 0.0), Value((-1.0))}), listed({element(k_38168, 0.0), Value(1.0)}), listed({p_38176, Value(1.0)}), listed({element(k_38168, 0.0), Value((-1.0))}), listed({p_38176, Value(1.0)}), listed({p_38176, Value((-1.0))})})); t72531.next();) { const Value t72532 = listOf(t72531.now()); Value o_38182 = element(t72532, 0.0); Value g_38183 = element(t72532, 1.0);
(void)f4575(f4578(o_38182, g_38183, w_38178), 0.012, 0.012, b_38165, e_38163);
}
return undefined;
}
// X 115215
double f4582(Value v_38201, double x02_38192, double u_38193) { 
return (x02_38192 + ((num(v_38201) * u_38193) * 0.52));
}
// smooth3 118646
Value f4685(Value l_38814, double r_38815) { 
Value have2_38816 = ({ const Value t73445 = ({ const Value t73443 = l_38814; ({ const Value t73444[] = {Value(function(w4686, "", 2, {}, 2))}; invoke(t73443, NM(16), SITE(45742), t73444, uint32_t(1)); }); }); ({ const Value t73446[] = {Value(function(w4687, "", 1, {}, 2))}; invoke(t73445, NM(53), SITE(45743), t73446, uint32_t(1)); }); });
if (!truthy(lengthOf(have2_38816, SITE(45744)))) {
return null;
}
return ({ const Value t73447 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t73448[] = {Value(function(w4688, "", 1, {l_38814, have2_38816, Value(r_38815)}, 2))}; invoke(t73447, NM(16), SITE(45745), t73448, uint32_t(1)); }); });
}
// function 118978
Value w4747(const Call& c) { (void)c;   const Value s2_39148 = c.fn->held_()[0];  const Value t74559 = listOf(c[0]); Value a2_39152 = element(t74559, 0.0); Value b_39153 = element(t74559, 1.0); Value i_39154 = c[1]; 
return listed({add(a2_39152, Value((truthy(a2_39152) ? 3.0 : 0.0))), add(b_39153, Value((less(i_39154, Value((num(lengthOf(s2_39148, SITE(46417))) - 4.0)), 1) ? 2.0 : 0.0)))});
}
// f3 119312
Value w4809(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 119401
Value w4832(const Call& c) { (void)c;   const Value q2_39569 = c.fn->held_()[0]; const Value ring7_39327 = c.fn->held_()[1]; const Value nor_39330 = c.fn->held_()[2];  const Value t74956 = listOf(c[0]); Value a2_39574 = element(t74956, 0.0); Value b_39575 = element(t74956, 1.0); 
return made(SHAPE(671), {({ const Value t74957[] = {element(element(ring7_39327, a2_39574), b_39575)}; call(q2_39569, undefined, t74957, uint32_t(1)); }), ({ const Value t74958[] = {element(element(nor_39330, a2_39574), b_39575)}; call(q2_39569, undefined, t74958, uint32_t(1)); })});
}
// U2 119414
Value f4836(Value p_39599, Value r_39587, double tw_39085, double kE_39087, double S37_39075, double sideY_39084, double th2_39086, double TT_39077) { 
return ({ Value t74966 = (truthy(r_39587) ? Value((-num(element(p_39599, 0.0)))) : element(p_39599, 0.0)); f4769(t74966, element(p_39599, 1.0), r_39587, tw_39085, kE_39087, S37_39075, sideY_39084, th2_39086, TT_39077); });
}
// function 121983
Value w4936(const Call& c) { (void)c;     Value v_40203 = c[0]; 
return Value((num(v_40203) * 0.45));
}
// function 158504
Value w5248(const Call& c) { (void)c;     Value x_42104 = c[0]; 
return Value(!equal(x_42104, TX(2815)));
}
// function 158559
Value w5253(const Call& c) { (void)c;   const Value c2_42121 = c.fn->held_()[0];  Value x2_42126 = c[0]; 
return Value(!truthy(({ const Value t79811 = get(get(c2_42121, NM(478), SITE(49848)), NM(1004), SITE(49849)); ({ const Value t79812[] = {get(x2_42126, NM(50), SITE(49850))}; invoke(t79811, NM(306), SITE(49851), t79812, uint32_t(1)); }); })));
}
// function 159904
Value w5320(const Call& c) { (void)c;   const Value s2_42327 = c.fn->held_()[0];  Value t2_42329 = c[0]; 
return Value(({ Value t80236 = element(t2_42329, 0.0); equal(t80236, get(get(s2_42327, NM(2062), SITE(50269)), NM(1108), SITE(50270))); }));
}
// standing 159952
Value w5325(const Call& c) { Globals& G = *now_; (void)c;   Box* ctx_42198 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_42197 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_42196 = c.fn->held_()[2];  Value s2_42336 = c[0]; Value o_42337 = c[1]; 
return ({ const Value t80253[] = {f5308(s2_42336, n3_42197, D10_42196), o_42337}; call(G.standing2_7348, undefined, t80253, uint32_t(2)); });
}
// function 160543
Value w5366(const Call& c) { Globals& G = *now_; (void)c;     Value c2_42497 = c[0]; 
return Value(equal(get(({ Value t80730 = G.CARS4_5070; element(t80730, get(c2_42497, NM(141), SITE(50644))); }), NM(57), SITE(50645)), TX(1555)));
}
// function 164910
Value w5696(const Call& c) { (void)c;   const Value c2_43648 = c.fn->held_()[0];  const Value t84577 = listOf(c[0]); Value t_43659 = element(t84577, 0.0); Value q2_43660 = element(t84577, 2.0); 
return listed({t_43659, ({ const Value t84578 = get(c2_43648, NM(1395), SITE(54109)); truthy(t84578) ? t84578 : get(c2_43648, NM(696), SITE(54110)); }), q2_43660});
}
// still8 165181
Value f5719(Value x_43742, Value V5_43743, Value P15_43744, Value s2_43745) { Globals& G = *now_; 
const Value t84709 = V5_43743; needObject(t84709); Value k_43746 = get(t84709, NM(164), SITE(54175)); Value X_43747 = get(t84709, NM(114), SITE(54176)); Value g_43748 = get(t84709, NM(8), SITE(54177)); Value w_43749 = get(t84709, NM(4), SITE(54178)); Value h4_43750 = get(t84709, NM(203), SITE(54179)); Value B13_43751 = get(V5_43743, NM(119), SITE(54180)); Value p_43752 = ({ const Value t84710[] = {x_43742, k_43746}; construct(G.Pen2_1764, t84710, uint32_t(2)); }); Value R5_43753 = ({ const Value t84711[] = {Value(29.0)}; call(G.rng3_5416, undefined, t84711, uint32_t(1)); }); double top3_43754 = (num(B13_43751) - (G.HIGH6_5409 * num(k_43746))); double y02_43755 = Jmax(0.0, top3_43754);
Value G17_43756 = undefined;
{ double a2_43761 = ((-0.2) * num(k_43746));
for (; less(Value(a2_43761), w_43749, 0); ) {
{
double b_43762 = ((0.11 + (num(call(R5_43753, undefined, nullptr, uint32_t(0))) * 0.07)) * num(k_43746)); Value u_43763 = call(R5_43753, undefined, nullptr, uint32_t(0));
(void)({ const Value t84713 = glue({TX(2477), Value(double(i32((88.0 + (num(u_43763) * 26.0))) | i32(0.0))), TX(1), Value(double(i32((62.0 + (num(u_43763) * 19.0))) | i32(0.0))), TX(1), Value(double(i32((40.0 + (num(u_43763) * 13.0))) | i32(0.0))), TX(22)}); set(x_43742, NM(27), t84713, SITE(54181)); t84713; });
(void)({ const Value t84714 = x_43742; ({ const Value t84715[] = {Value(a2_43761), Value(y02_43755), Value(b_43762), Value((num(B13_43751) - y02_43755))}; invoke(t84714, NM(46), SITE(54182), t84715, uint32_t(4)); }); });
(void)({ const Value t84716 = TX(4024); set(x_43742, NM(27), t84716, SITE(54183)); t84716; });
(void)({ const Value t84717 = x_43742; ({ const Value t84718[] = {Value(({ double t84719 = (a2_43761 + b_43762); (t84719 - Jmax(1.0, (0.008 * num(k_43746)))); })), Value(y02_43755), Value(Jmax(1.0, (0.008 * num(k_43746)))), Value((num(B13_43751) - y02_43755))}; invoke(t84717, NM(46), SITE(54184), t84718, uint32_t(4)); }); });
{ double n3_43764 = 0.0;
for (; (n3_43764 < 3.0); (n3_43764 = (n3_43764 + 1.0))) {
{
double q3_43765 = (y02_43755 + ({ Value t84721 = call(R5_43753, undefined, nullptr, uint32_t(0)); (num(t84721) * (num(B13_43751) - y02_43755)); }));
(void)({ const Value t84722 = TX(4025); set(x_43742, NM(27), t84722, SITE(54185)); t84722; });
(void)({ const Value t84723 = x_43742; invoke(t84723, NM(180), SITE(54186), nullptr, uint32_t(0)); });
(void)({ const Value t84724 = x_43742; ({ const Value t84725[] = {Value(({ double t84726 = a2_43761; (t84726 + (b_43762 * (0.3 + (0.4 * num(call(R5_43753, undefined, nullptr, uint32_t(0))))))); })), Value(q3_43765), Value((0.012 * num(k_43746))), Value((0.02 * num(k_43746))), Value(0.0), Value(0.0), G.TAU71_5400}; invoke(t84724, NM(181), SITE(54187), t84725, uint32_t(7)); }); });
(void)({ const Value t84727 = x_43742; invoke(t84727, NM(182), SITE(54188), nullptr, uint32_t(0)); });
}
} }
(void)(a2_43761 = (a2_43761 + b_43762));
}
} }
(void)(G17_43756 = ({ const Value t84728 = x_43742; ({ const Value t84729[] = {Value(0.0), Value(y02_43755), Value(0.0), B13_43751}; invoke(t84728, NM(295), SITE(54189), t84729, uint32_t(4)); }); }));
(void)({ const Value t84730 = G17_43756; ({ const Value t84731[] = {Value(0.0), TX(4026)}; invoke(t84730, NM(45), SITE(54190), t84731, uint32_t(2)); }); });
(void)({ const Value t84732 = G17_43756; ({ const Value t84733[] = {Value(0.4), TX(4027)}; invoke(t84732, NM(45), SITE(54191), t84733, uint32_t(2)); }); });
(void)({ const Value t84734 = G17_43756; ({ const Value t84735[] = {Value(1.0), TX(4028)}; invoke(t84734, NM(45), SITE(54192), t84735, uint32_t(2)); }); });
(void)({ const Value t84736 = G17_43756; set(x_43742, NM(27), t84736, SITE(54193)); t84736; });
(void)({ const Value t84737 = x_43742; ({ const Value t84738[] = {Value(0.0), Value(y02_43755), w_43749, Value((num(B13_43751) - y02_43755))}; invoke(t84737, NM(46), SITE(54194), t84738, uint32_t(4)); }); });
(void)({ const Value t84739 = p_43752; ({ const Value t84740[] = {Value(0.0), B13_43751, Value(function(w5720, "", 1, {w_43749, k_43746}, 2))}; invoke(t84739, NM(54), SITE(54195), t84740, uint32_t(3)); }); });
if ((top3_43754 > 0.0)) {
{
(void)({ const Value t84741 = TX(4029); set(x_43742, NM(27), t84741, SITE(54196)); t84741; });
(void)({ const Value t84742 = x_43742; ({ const Value t84743[] = {Value(0.0), Value(0.0), w_43749, Value(top3_43754)}; invoke(t84742, NM(46), SITE(54197), t84743, uint32_t(4)); }); });
(void)({ const Value t84744 = p_43752; ({ const Value t84745[] = {Value(0.0), Value(top3_43754), Value(function(w5721, "", 1, {w_43749, k_43746, Value(top3_43754), X_43747, P15_43744}, 2))}; invoke(t84744, NM(54), SITE(54198), t84745, uint32_t(3)); }); });
if ((top3_43754 > (0.55 * num(k_43746)))) {
(void)({ const Value t84746 = p_43752; ({ const Value t84747[] = {({ const Value t84748[] = {Value((num(get(P15_43744, NM(160), SITE(54199))) - 1.9))}; call(X_43747, undefined, t84748, uint32_t(1)); }), Value((top3_43754 - (0.15 * num(k_43746)))), Value(function(w5722, "", 1, {}, 2))}; invoke(t84746, NM(54), SITE(54200), t84747, uint32_t(3)); }); });
}
}
}
(void)({ const Value t84749 = p_43752; ({ const Value t84750[] = {Value(0.0), Value(top3_43754), Value(function(w5723, "", 1, {w_43749, k_43746, X_43747, P15_43744}, 2))}; invoke(t84749, NM(54), SITE(54201), t84750, uint32_t(3)); }); });
(void)({ const Value t84751 = p_43752; ({ const Value t84752[] = {Value(0.0), Value((num(g_43748) - (G.BEAM2_5414 * num(k_43746)))), Value(function(w5724, "", 1, {w_43749, k_43746, X_43747, P15_43744}, 2))}; invoke(t84751, NM(54), SITE(54202), t84752, uint32_t(3)); }); });
(void)(G17_43756 = ({ const Value t84753 = x_43742; ({ const Value t84754[] = {Value(0.0), B13_43751, Value(0.0), g_43748}; invoke(t84753, NM(295), SITE(54203), t84754, uint32_t(4)); }); }));
(void)({ const Value t84755 = G17_43756; ({ const Value t84756[] = {Value(0.0), TX(4030)}; invoke(t84755, NM(45), SITE(54204), t84756, uint32_t(2)); }); });
(void)({ const Value t84757 = G17_43756; ({ const Value t84758[] = {Value(1.0), TX(4031)}; invoke(t84757, NM(45), SITE(54205), t84758, uint32_t(2)); }); });
(void)({ const Value t84759 = G17_43756; set(x_43742, NM(27), t84759, SITE(54206)); t84759; });
(void)({ const Value t84760 = x_43742; ({ const Value t84761[] = {Value(0.0), B13_43751, w_43749, Value((num(g_43748) - num(B13_43751)))}; invoke(t84760, NM(46), SITE(54207), t84761, uint32_t(4)); }); });
{ double r_43778 = 0.0;
for (; (r_43778 < 4.0); (r_43778 = (r_43778 + 1.0))) {
{ double a2_43779 = 0.0;
for (; less(Value(a2_43779), w_43749, 0); (void)(a2_43779 = ({ double t84763 = a2_43779; (t84763 + (0.16 * num(k_43746))); }))) {
{
(void)({ const Value t84765 = glue({TX(94), (less(call(R5_43753, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(4032) : TX(4033)), TX(1), Value((0.08 + (num(call(R5_43753, undefined, nullptr, uint32_t(0))) * 0.12))), TX(22)}); set(x_43742, NM(27), t84765, SITE(54208)); t84765; });
(void)({ const Value t84766 = x_43742; ({ const Value t84767[] = {Value((({ double t84768 = a2_43779; (t84768 + (truthy(double(i32(r_43778) & i32(1.0))) ? (0.08 * num(k_43746)) : 0.0)); }) + 0.5)), add(add(B13_43751, Value((({ double t84769 = r_43778; (t84769 * (num(g_43748) - num(B13_43751))); }) / 4.0))), Value(0.5)), Value(((0.16 * num(k_43746)) - 1.0)), Value((((num(g_43748) - num(B13_43751)) / 4.0) - 1.0))}; invoke(t84766, NM(46), SITE(54209), t84767, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t84770 = TX(4034); set(x_43742, NM(27), t84770, SITE(54210)); t84770; });
for (Walk t84771(listed({listed({add(get(P15_43744, NM(160), SITE(54211)), Value(0.5)), Value(0.3)}), listed({Value((num(get(P15_43744, NM(160), SITE(54212))) - 0.9)), Value(0.18)})})); t84771.next();) { const Value t84772 = listOf(t84771.now()); Value a2_43780 = element(t84772, 0.0); Value r_43781 = element(t84772, 1.0);
{
(void)({ const Value t84773 = x_43742; invoke(t84773, NM(180), SITE(54213), nullptr, uint32_t(0)); });
(void)({ const Value t84774 = x_43742; ({ const Value t84775[] = {({ const Value t84776[] = {a2_43780}; call(X_43747, undefined, t84776, uint32_t(1)); }), Value((num(g_43748) - (0.17 * num(k_43746)))), Value((num(r_43781) * num(k_43746))), Value((0.05 * num(k_43746))), Value(0.0), Value(0.0), G.TAU71_5400}; invoke(t84774, NM(181), SITE(54214), t84775, uint32_t(7)); }); });
(void)({ const Value t84777 = x_43742; invoke(t84777, NM(182), SITE(54215), nullptr, uint32_t(0)); });
}
}
(void)(G17_43756 = ({ const Value t84778 = x_43742; ({ const Value t84779[] = {Value(0.0), g_43748, Value(0.0), h4_43750}; invoke(t84778, NM(295), SITE(54216), t84779, uint32_t(4)); }); }));
(void)({ const Value t84780 = G17_43756; ({ const Value t84781[] = {Value(0.0), TX(4035)}; invoke(t84780, NM(45), SITE(54217), t84781, uint32_t(2)); }); });
(void)({ const Value t84782 = G17_43756; ({ const Value t84783[] = {Value(1.0), TX(4036)}; invoke(t84782, NM(45), SITE(54218), t84783, uint32_t(2)); }); });
(void)({ const Value t84784 = G17_43756; set(x_43742, NM(27), t84784, SITE(54219)); t84784; });
(void)({ const Value t84785 = x_43742; ({ const Value t84786[] = {Value(0.0), g_43748, w_43749, Value((num(h4_43750) - num(g_43748)))}; invoke(t84785, NM(46), SITE(54220), t84786, uint32_t(4)); }); });
{ double n3_43782 = double(i32(((num(w_43749) * (num(h4_43750) - num(g_43748))) / 40.0)) | i32(0.0));
for (; truthy(({ const double t84788 = n3_43782; n3_43782 = (t84788 - 1.0); t84788; })); ) {
{
(void)({ const Value t84790 = ({ Value t84789 = listed({TX(3931), TX(3932), TX(3933)}); element(t84789, Jmod(n3_43782, 3.0)); }); set(x_43742, NM(27), t84790, SITE(54221)); t84790; });
double r_43783 = (0.6 + (num(call(R5_43753, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t84791 = x_43742; ({ const Value t84792[] = {Value((num(call(R5_43753, undefined, nullptr, uint32_t(0))) * num(w_43749))), ({ Value t84794 = add(g_43748, Value((0.12 * num(k_43746)))); add(t84794, Value(({ Value t84793 = call(R5_43753, undefined, nullptr, uint32_t(0)); (num(t84793) * (num(h4_43750) - num(g_43748))); }))); }), Value((r_43783 * 1.7)), Value(r_43783)}; invoke(t84791, NM(46), SITE(54222), t84792, uint32_t(4)); }); });
}
} }
{ double a2_43784 = 0.0;
for (; less(Value(a2_43784), w_43749, 0); (void)(a2_43784 = ({ double t84795 = a2_43784; (t84795 + (0.085 * num(k_43746))); }))) {
{
Value u_43785 = call(R5_43753, undefined, nullptr, uint32_t(0));
(void)({ const Value t84797 = glue({TX(2477), Value(double(i32((104.0 + (num(u_43785) * 30.0))) | i32(0.0))), TX(1), Value(double(i32((76.0 + (num(u_43785) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (num(u_43785) * 14.0))) | i32(0.0))), TX(22)}); set(x_43742, NM(27), t84797, SITE(54223)); t84797; });
(void)({ const Value t84798 = x_43742; ({ const Value t84799[] = {Value((a2_43784 + 0.5)), g_43748, Value(((0.085 * num(k_43746)) - 1.0)), Value((0.11 * num(k_43746)))}; invoke(t84798, NM(46), SITE(54224), t84799, uint32_t(4)); }); });
}
} }
(void)({ const Value t84800 = TX(4037); set(x_43742, NM(27), t84800, SITE(54225)); t84800; });
(void)({ const Value t84801 = x_43742; ({ const Value t84802[] = {Value(0.0), g_43748, w_43749, Value(1.0)}; invoke(t84801, NM(46), SITE(54226), t84802, uint32_t(4)); }); });

(void)({ Value t84803 = add(get(P15_43744, NM(158), SITE(54227)), Value(1.0)); f5725(t84803, 0.36, Value(function(w5727, "", 1, {}, 2)), 0.2, MISSING, p_43752, X_43747, g_43748, k_43746); });
(void)({ double t84804 = (num(get(P15_43744, NM(204), SITE(54228))) - 1.1); f5725(Value(t84804), 0.4, Value(function(w5729, "", 1, {}, 2)), 0.2, 1.2, p_43752, X_43747, g_43748, k_43746); });
(void)({ const Value t84805[] = {p_43752, V5_43743, P15_43744, s2_43745}; call(G.burrow_5439, undefined, t84805, uint32_t(4)); });

(void)f5731(TX(4012), Value(function(w5732, "", 1, {}, 2)), p_43752, X_43747, B13_43751, k_43746, P15_43744);
(void)f5731(TX(4013), Value(function(w5733, "", 1, {}, 2)), p_43752, X_43747, B13_43751, k_43746, P15_43744);
(void)f5731(TX(4014), Value(function(w5735, "", 1, {s2_43745}, 2)), p_43752, X_43747, B13_43751, k_43746, P15_43744);
(void)f5731(TX(4015), Value(function(w5736, "", 1, {}, 2)), p_43752, X_43747, B13_43751, k_43746, P15_43744);
(void)f5731(TX(4016), Value(function(w5738, "", 1, {s2_43745}, 2)), p_43752, X_43747, B13_43751, k_43746, P15_43744);
(void)f5731(TX(946), Value(function(w5739, "", 1, {}, 2)), p_43752, X_43747, B13_43751, k_43746, P15_43744);
(void)f5731(TX(4011), Value(function(w5741, "", 1, {}, 2)), p_43752, X_43747, B13_43751, k_43746, P15_43744);
(void)f5731(TX(4021), Value(function(w5744, "", 1, {}, 2)), p_43752, X_43747, B13_43751, k_43746, P15_43744);
Value q2_43760 = f5730(TX(4017), P15_43744);
(void)({ const Value t84806 = p_43752; ({ const Value t84807[] = {({ const Value t84808[] = {add(get(q2_43760, NM(7), SITE(54229)), Value(0.21))}; call(X_43747, undefined, t84808, uint32_t(1)); }), B13_43751, Value(function(w5747, "", 1, {}, 2))}; invoke(t84806, NM(54), SITE(54230), t84807, uint32_t(3)); }); });
(void)f5731(TX(4019), Value(function(w5748, "", 1, {s2_43745}, 2)), p_43752, X_43747, B13_43751, k_43746, P15_43744);
(void)f5731(TX(4020), Value(function(w5749, "", 1, {s2_43745}, 2)), p_43752, X_43747, B13_43751, k_43746, P15_43744);
(void)f5731(TX(4023), Value(function(w5750, "", 1, {}, 2)), p_43752, X_43747, B13_43751, k_43746, P15_43744);
(void)f5731(TX(4022), Value(function(w5751, "", 1, {s2_43745}, 2)), p_43752, X_43747, B13_43751, k_43746, P15_43744);
if (truthy(({ const Value t84809 = get(s2_43745, NM(305), SITE(54231)); !truthy(t84809) ? t84809 : f5730(TX(4019), P15_43744); }))) {
(void)({ const Value t84810 = p_43752; ({ const Value t84811[] = {({ const Value t84812[] = {add(get(f5730(TX(4019), P15_43744), NM(7), SITE(54232)), Value(1.06))}; call(X_43747, undefined, t84812, uint32_t(1)); }), Value((num(B13_43751) - (0.03 * num(k_43746)))), Value(function(w5752, "", 1, {}, 2))}; invoke(t84810, NM(54), SITE(54233), t84811, uint32_t(3)); }); });
}
if (!truthy(get(P15_43744, NM(802), SITE(54234)))) {
(void)({ const Value t84813[] = {p_43752, V5_43743, P15_43744, s2_43745}; call(G.parked_5440, undefined, t84813, uint32_t(4)); });
}
(void)({ const Value t84814[] = {p_43752, V5_43743, P15_43744, s2_43745}; call(G.cups_5438, undefined, t84814, uint32_t(4)); });
return undefined;
}
Value w5719(const Call& c) { (void)c;  return Value(f5719(c[0], c[1], c[2], c[3])); }
// function 165801
Value w5782(const Call& c) { (void)c;   const Value X_43931 = c.fn->held_()[0]; const Value y_43939 = c.fn->held_()[1]; const Value G17_43929 = c.fn->held_()[2]; const double down5_43938 = num(c.fn->held_()[3]); const Value show4_43940 = c.fn->held_()[4]; const Value hx7_43944 = c.fn->held_()[5]; const double dir_43935 = num(c.fn->held_()[6]); const Value hy2_43945 = c.fn->held_()[7]; const bool clu_43936 = truthy(c.fn->held_()[8]); const bool fresh4_43942 = truthy(c.fn->held_()[9]); const double nose2_43941 = num(c.fn->held_()[10]); const Value t_43937 = c.fn->held_()[11];  Value p_43946 = c[0]; 
(void)({ const Value t85252 = p_43946; ({ const Value t85253[] = {X_43931, Value(0.0), Value(function(w5783, "", 1, {y_43939}, 2))}; invoke(t85252, NM(458), SITE(54460), t85253, uint32_t(3)); }); });
(void)({ const Value t85254 = p_43946; ({ const Value t85255[] = {X_43931, y_43939, Value(function(w5784, "", 1, {G17_43929, Value(down5_43938)}, 2)), Value(0.0), get(G17_43929, NM(2256), SITE(54461)), Value(1.0)}; invoke(t85254, NM(458), SITE(54462), t85255, uint32_t(6)); }); });
if (truthy(show4_43940)) {
(void)({ const Value t85256 = p_43946; ({ const Value t85257[] = {add(hx7_43944, Value((dir_43935 * 0.04))), add(hy2_43945, Value(0.02)), Value(function(w5785, "", 1, {Value(clu_43936), Value(fresh4_43942)}, 2)), Value((clu_43936 ? 0.0 : (0.25 * dir_43935))), Value((clu_43936 ? 1.15 : 0.9))}; invoke(t85256, NM(458), SITE(54463), t85257, uint32_t(5)); }); });
}
if (truthy(({ const Value t85259 = ({ const Value t85258 = show4_43940; !truthy(t85258) ? t85258 : Value((nose2_43941 > 0.5)); }); !truthy(t85259) ? t85259 : Value(!clu_43936); }))) {
{ double n3_43950 = 0.0;
for (; (n3_43950 < 3.0); (n3_43950 = (n3_43950 + 1.0))) {
(void)({ const Value t85261 = p_43946; ({ const Value t85262[] = {listed({listed({add(hx7_43944, Value((dir_43935 * (0.02 + (n3_43950 * 0.03))))), add(hy2_43945, Value(0.06))}), listed({add(hx7_43944, Value((dir_43935 * (0.03 + (n3_43950 * 0.03))))), ({ Value t85264 = add(hy2_43945, Value(0.1)); add(t85264, Value((0.02 * std::sin(({ double t85263 = (num(t_43937) * 6.0); (t85263 + n3_43950); }))))); })})}), TX(4153), Value(0.006)}; invoke(t85261, NM(204), SITE(54464), t85262, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 166982
Value w5861(const Call& c) { (void)c;     Value p2_44245 = c[0]; 
(void)({ const Value t86284 = p2_44245; ({ const Value t86285[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4314)}; invoke(t86284, NM(158), SITE(54994), t86285, uint32_t(5)); }); });
(void)({ const Value t86286 = p2_44245; ({ const Value t86287[] = {TX(4315), Value(0.15), Value(0.11), Value(0.07), TX(4284)}; invoke(t86286, NM(153), SITE(54995), t86287, uint32_t(5)); }); });
(void)({ const Value t86288 = p2_44245; ({ const Value t86289[] = {TX(4316), Value(0.15), Value(0.05), Value(0.05), TX(4284)}; invoke(t86288, NM(153), SITE(54996), t86289, uint32_t(5)); }); });
return undefined;
}
// function 167047
Value w5873(const Call& c) { (void)c;   const double L3_44267 = num(c.fn->held_()[0]);  Value p3_44268 = c[0]; 
return ({ const Value t86395 = p3_44268; ({ const Value t86396[] = {Value(0.5), Value(function(w5874, "", 0, {p3_44268, Value(L3_44267)}, 2))}; invoke(t86395, NM(1126), SITE(55048), t86396, uint32_t(2)); }); });
}
// function 167655
Value w5923(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_44398 = c.fn->held_()[0]; const Value i_44405 = c.fn->held_()[1]; const Value j_44406 = c.fn->held_()[2];  Value q2_44408 = c[0]; Value k_44409 = c[1]; 
return (truthy(k_44409) ? ({ Value t86752 = ({ const Value t86751[] = {element(element(Q6_44398, i_44405), 1.0), element(element(Q6_44398, j_44406), 1.0), Value(0.3)}; call(G.mix25_5538, undefined, t86751, uint32_t(3)); }); add(t86752, Value((truthy(i_44405) ? 0.02 : 0.01))); }) : q2_44408);
}
// function 168513
Value w6041(const Call& c) { (void)c;   const Value X_44742 = c.fn->held_()[0]; const double dx_44750 = num(c.fn->held_()[1]); const Value t_44749 = c.fn->held_()[2]; const bool off3_44754 = truthy(c.fn->held_()[3]);  Value p_44757 = c[0]; 
return ({ const Value t87453 = p_44757; ({ const Value t87454[] = {add(X_44742, Value(dx_44750)), Value((-0.04)), Value(function(w6042, "", 1, {t_44749, Value(off3_44754)}, 2))}; invoke(t87453, NM(458), SITE(55693), t87454, uint32_t(3)); }); });
}
// function 168582
Value w6071(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44829 = c[0]; 
(void)({ const Value t87578 = p2_44829; ({ const Value t87579[] = {Value(0.0), Value(0.0), Value(0.09), Value(0.28), TX(4210), G.INK14_5542, Value(0.03)}; invoke(t87578, NM(158), SITE(55782), t87579, uint32_t(7)); }); });
(void)({ const Value t87580 = p2_44829; ({ const Value t87581[] = {Value(0.015), Value(0.28), Value(0.06), Value(0.05), TX(1747)}; invoke(t87580, NM(158), SITE(55783), t87581, uint32_t(5)); }); });
return undefined;
}
// function 171809
Value w6275(const Call& c) { (void)c;   const Value l2_45709 = c.fn->held_()[0];  Value q2_45710 = c[0]; 
return Value(({ Value t89226 = get(q2_45710, NM(50), SITE(56860)); equal(t89226, get(l2_45709, NM(50), SITE(56861))); }));
}
// view 171882
Value w6297(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_45768 = c.fn->held_()[0]; const Value a2_45770 = c.fn->held_()[1];  Value t_45779 = c[0]; 
return listed({({ const Value t89290[] = {Value((num(add(add(get(G17_45768, NM(665), SITE(56925)), a2_45770), Value(1.4))) / 2.0)), add(a2_45770, Value(0.25)), ({ const Value t89291[] = {t_45779, Value(1.5), Value(3.0)}; call(G.S35_5713, undefined, t89291, uint32_t(3)); })}; call(G.mix31_5710, undefined, t89290, uint32_t(3)); }), Value(1.25), ({ const Value t89292[] = {Value(1.2), Value(1.6), ({ const Value t89293[] = {t_45779, Value(1.5), Value(3.0)}; call(G.S35_5713, undefined, t89293, uint32_t(3)); })}; call(G.mix31_5710, undefined, t89292, uint32_t(3)); })});
}
// no 9
Value f6465() { 
return undefined;
}
Value w6465(const Call& c) { (void)c;  return Value(f6465()); }
// function 787
Value w6578(const Call& c) { Globals& G = *now_; (void)c;   const Value x_46700 = c.fn->held_()[0]; const Value fz_46711 = c.fn->held_()[1];  const Value t92747 = listOf(c[0]); Value name_46718 = element(t92747, 0.0); Value text2_46719 = element(t92747, 1.0); Value unit3_46720 = element(t92747, 2.0); Value most2_46721 = element(t92747, 4.0); 
(void)({ const Value t92749 = ({ const Value t92748[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t92748, uint32_t(2)); }); set(x_46700, NM(26), t92749, SITE(60451)); t92749; });
Value a2_46722 = get(({ const Value t92750 = x_46700; ({ const Value t92751[] = {name_46718}; invoke(t92750, NM(28), SITE(60452), t92751, uint32_t(1)); }); }), NM(29), SITE(60453));
(void)({ const Value t92753 = ({ const Value t92752[] = {fz_46711, Value(600.0)}; call(G.F_31, undefined, t92752, uint32_t(2)); }); set(x_46700, NM(26), t92753, SITE(60454)); t92753; });
Value b_46723 = get(({ const Value t92754 = x_46700; ({ const Value t92755[] = {Value(toStr(({ const Value t92756 = most2_46721; !t92756.none() ? t92756 : text2_46719; })))}; invoke(t92754, NM(28), SITE(60455), t92755, uint32_t(1)); }); }), NM(29), SITE(60456));
(void)({ const Value t92758 = ({ const Value t92757[] = {Value(11.5), Value(500.0)}; call(G.F_31, undefined, t92757, uint32_t(2)); }); set(x_46700, NM(26), t92758, SITE(60457)); t92758; });
return Value(Jmax(num(a2_46722), num(add(b_46723, (truthy(unit3_46720) ? add(Value(4.0), get(({ const Value t92759 = x_46700; ({ const Value t92760[] = {unit3_46720}; invoke(t92759, NM(28), SITE(60458), t92760, uint32_t(1)); }); }), NM(29), SITE(60459))) : Value(0.0))))));
}
// function 808
Value w6584(const Call& c) { (void)c;   const Value had_46736 = c.fn->held_()[0];  Value c2_46737 = c[0]; 
return Value(!truthy(({ const Value t92771 = had_46736; ({ const Value t92772[] = {element(c2_46737, 0.0)}; invoke(t92771, NM(306), SITE(60464), t92772, uint32_t(1)); }); })));
}
// function 922
Value w6606(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_46808 = c.fn->held_()[0]; const Value all6_46809 = c.fn->held_()[1];  Value k_46816 = c[0]; 
bool na_46817 = (equal(k_46816, TX(2557)) && equal(get(car3_46808, NM(2099), SITE(60613)), TX(1203))); Value c2_46818 = element(all6_46809, (equal(k_46816, TX(2557)) ? (na_46817 ? TX(1541) : TX(4974)) : k_46816));
if (!truthy(c2_46818)) {
return null;
}
Value o_46819 = ({ Arr* t92977 = array(1); spread(t92977, c2_46818); Value{t92977}; });
(void)({ const Value t92978 = (na_46817 ? TX(5133) : element(G.SIDE_108, k_46816)); put(o_46819, Value(1.0), t92978); t92978; });
return o_46819;
}
// function 1022
Value w6622(const Call& c) { Globals& G = *now_; (void)c;   const Value x_46862 = c.fn->held_()[0]; const Value G17_46845 = c.fn->held_()[1]; const double cw_46883 = num(c.fn->held_()[2]); const double y2_46882 = num(c.fn->held_()[3]); const Value h4_46843 = c.fn->held_()[4]; const double fz_46884 = num(c.fn->held_()[5]); const Value grey2_46849 = c.fn->held_()[6];  Value q2_46899 = c[0]; Value i_46900 = c[1]; 
return ({ const Value t93128[] = {x_46862, q2_46899, ({ Value t93129 = get(G17_46845, NM(7), SITE(60818)); add(t93129, Value((less(i_46900, Value(1.0), 1) ? cw_46883 : 0.0))); }), Value((truthy(double(i32(num(i_46900)) & i32(1.0))) ? y2_46882 : (num(h4_46843) - 70.0))), Value(fz_46884), grey2_46849}; call(G.figure_97, undefined, t93128, uint32_t(6)); });
}
// X 1329
Value w6663(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_47117 = c.fn->held_()[0];  Value r_47126 = c[0]; 
return Value(((num(r_47126) / num(get(self, NM(2554), SITE(61251)))) * num(w_47117)));
}
// function 1334
Value w6664(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value X_47121 = c.fn->held_()[0]; const Value h4_47118 = c.fn->held_()[1]; const double foot8_47119 = num(c.fn->held_()[2]); const Value w_47117 = c.fn->held_()[3]; const double H6_47120 = num(c.fn->held_()[4]); const Value hi_47122 = c.fn->held_()[5]; const Value best2_47123 = c.fn->held_()[6];  Value b_47127 = c[0]; 
double step4_47128 = (less(get(get(self, NM(1072), SITE(61256)), NM(1922), SITE(61257)), Value(12500.0), 1) ? 4000.0 : (less(get(get(self, NM(1072), SITE(61254)), NM(1922), SITE(61255)), Value(6000.0), 1) ? 2000.0 : (less(get(get(self, NM(1072), SITE(61252)), NM(1922), SITE(61253)), Value(3600.0), 1) ? 1000.0 : 500.0)));
{ double r_47129 = step4_47128;
for (; ({ double t93630 = r_47129; less(Value(t93630), get(self, NM(2554), SITE(61258)), 0); }); (void)(r_47129 = (r_47129 + step4_47128))) {
{
(void)({ const Value t93631 = TX(428); set(b_47127, NM(27), t93631, SITE(61259)); t93631; });
(void)({ const Value t93632 = b_47127; ({ const Value t93633[] = {({ const Value t93634[] = {Value(r_47129)}; call(X_47121, undefined, t93634, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_47118) - foot8_47119))}; invoke(t93632, NM(46), SITE(61260), t93633, uint32_t(4)); }); });
bool edge5_47130 = ({ Value t93636 = ({ const Value t93635[] = {Value(r_47129)}; call(X_47121, undefined, t93635, uint32_t(1)); }); less(t93636, Value((num(w_47117) - 14.0)), 1); });
(void)({ const Value t93637[] = {b_47127, add(({ const Value t93638 = Value((r_47129 / 1000.0)); invoke(t93638, NM(1128), SITE(61261), nullptr, uint32_t(0)); }), TX(2456)), (edge5_47130 ? Value((num(w_47117) - 1.0)) : ({ const Value t93639[] = {Value(r_47129)}; call(X_47121, undefined, t93639, uint32_t(1)); })), Value((num(h4_47118) - 3.0)), Value(11.0), get(G.C_30, NM(280), SITE(61262)), (edge5_47130 ? TX(9) : TX(11))}; call(G.label_55, undefined, t93637, uint32_t(7)); });
}
} }
(void)({ const Value t93640 = TX(5213); set(b_47127, NM(27), t93640, SITE(61263)); t93640; });
(void)({ const Value t93641 = b_47127; ({ const Value t93642[] = {({ const Value t93643[] = {get(get(self, NM(1072), SITE(61264)), NM(1922), SITE(61265))}; call(X_47121, undefined, t93643, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_47118) - foot8_47119))}; invoke(t93641, NM(46), SITE(61266), t93642, uint32_t(4)); }); });
(void)({ const Value t93644 = listed({TX(2741), TX(2744)}); ({ const Value t93645[] = {Value(function(w6665, "", 2, {Value(H6_47120), b_47127, w_47117, X_47121, hi_47122, best2_47123, self}, 2))}; invoke(t93644, NM(21), SITE(61267), t93645, uint32_t(1)); }); });
return undefined;
}
// kmh 1404
double f6675(Value r_47181, Value k_47182) { Globals& G = *now_; 
return ({ double t93719 = ((((num(r_47181) * M_PI) / 30.0) / num(k_47182)) * 3.6); (t93719 * num(get(G.U_21, NM(164), SITE(61329)))); });
}
// at15 1460
Value f6685(Value v_47241, Value km_47242, Value clamp54_47194, Value U2_47203) { 
return ({ const Value t93768[] = {Value(({ double t93770 = ({ Value t93769 = get(v_47241, NM(1907), SITE(61370)); (num(t93769) / (f6683(U2_47203) ? 1.609 : 1.0)); }); (t93770 / num(f6684(km_47242, U2_47203))); })), Value(0.0), Value(1.03)}; call(clamp54_47194, undefined, t93768, uint32_t(3)); });
}
// live 2156
Value w6737(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_47198 = c.fn->held_()[0]; const Value water5_47197 = c.fn->held_()[1]; const Value oilP2_47195 = c.fn->held_()[2]; const Value clamp54_47194 = c.fn->held_()[3]; const Value TAU87_47202 = c.fn->held_()[4]; const Value clk2_47192 = c.fn->held_()[5]; const Value SOFT9_47210 = c.fn->held_()[6]; const Value TOP13_47214 = c.fn->held_()[7]; const Value bodyOf3_47204 = c.fn->held_()[8]; const Value U2_47203 = c.fn->held_()[9];  Value p_47592 = c[0]; Value S37_47593 = c[1]; Value D10_47594 = c[2]; Value v_47595 = c[3]; 
Value t_47596 = get(v_47595, NM(153), SITE(61947)); Value N8_47597 = TX(5519); Value d_47598 = construct(global(NM(541), SITE(61948)), nullptr, uint32_t(0));
(void)({ const Value t94777 = listed({({ const Value t94773[] = {t_47596, D10_47594}; call(fuel2_47198, undefined, t94773, uint32_t(2)); }), ({ const Value t94774[] = {t_47596}; call(water5_47197, undefined, t94774, uint32_t(1)); }), ({ const Value t94775[] = {t_47596}; call(oilP2_47195, undefined, t94775, uint32_t(1)); }), ({ const Value t94776[] = {Value((truthy(get(t_47596, NM(2391), SITE(61950))) ? 0.56 : (truthy(get(v_47595, NM(132), SITE(61949))) ? 0.36 : 0.5)))}; call(clamp54_47194, undefined, t94776, uint32_t(1)); })}); ({ const Value t94778[] = {Value(function(w6738, "", 2, {p_47592, N8_47597, self}, 2))}; invoke(t94777, NM(21), SITE(61951), t94778, uint32_t(1)); }); });
double h4_47599 = ({ double t94781 = Jmod(num(({ const Value t94779 = d_47598; invoke(t94779, NM(1303), SITE(61952), nullptr, uint32_t(0)); })), 12.0); (t94781 + (num(({ const Value t94780 = d_47598; invoke(t94780, NM(1304), SITE(61953), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_47600 = ({ const Value t94782 = d_47598; invoke(t94782, NM(1304), SITE(61954), nullptr, uint32_t(0)); });
(void)({ const Value t94783 = p_47592; ({ const Value t94784[] = {Value((-110.0)), Value(2.0), Value((((h4_47599 / 12.0) * num(TAU87_47202)) - (M_PI / 2.0))), TX(5273), Value(14.0), Value(2.4), TX(5520), Value(0.0)}; invoke(t94783, NM(681), SITE(61955), t94784, uint32_t(8)); }); });
(void)({ const Value t94785 = p_47592; ({ const Value t94786[] = {Value((-110.0)), Value(2.0), Value((((num(m3_47600) / 60.0) * num(TAU87_47202)) - (M_PI / 2.0))), TX(5273), Value(21.0), Value(1.8), TX(5520), Value(0.0)}; invoke(t94785, NM(681), SITE(61956), t94786, uint32_t(8)); }); });
(void)({ const Value t94787 = p_47592; ({ const Value t94788[] = {Value((-110.0)), Value(2.0), Value(4.4), TX(5521)}; invoke(t94787, NM(262), SITE(61957), t94788, uint32_t(4)); }); });
{
Value a2_47603 = ({ const Value t94789 = p_47592; ({ const Value t94790[] = {S37_47593, get(v_47595, NM(0), SITE(61958))}; invoke(t94789, NM(1425), SITE(61959), t94790, uint32_t(2)); }); }); double c2_47604 = std::cos(num(a2_47603)); double s2_47605 = std::sin(num(a2_47603));
(void)({ const Value t94791 = p_47592; ({ const Value t94792[] = {TX(5522), Value(4.6), Value(((-110.0) + (c2_47604 * 34.0))), Value((2.0 + (s2_47605 * 34.0))), Value(((-110.0) + (c2_47604 * 50.0))), Value((2.0 + (s2_47605 * 50.0)))}; invoke(t94791, NM(49), SITE(61960), t94792, uint32_t(6)); }); });
(void)({ const Value t94793 = p_47592; ({ const Value t94794[] = {TX(5522), Value(3.0), Value(((-110.0) + (c2_47604 * 48.0))), Value((2.0 + (s2_47605 * 48.0))), Value(((-110.0) + (c2_47604 * 64.0))), Value((2.0 + (s2_47605 * 64.0)))}; invoke(t94793, NM(49), SITE(61961), t94794, uint32_t(6)); }); });
}
(void)f6680(p_47592, get(v_47595, NM(1045), SITE(61962)), Value(26.0), Value(33.0), 11.0, 3.0, undefined, undefined, SOFT9_47210);
(void)({ Value t94797 = get(v_47595, NM(38), SITE(61963)); f6680(p_47592, t94797, Value(132.0), Value(64.0), 13.0, 1.0, ({ const Value t94795 = v_47595; ({ const Value t94796[] = {TX(5251), TX(5272)}; invoke(t94795, NM(269), SITE(61964), t94796, uint32_t(2)); }); }), undefined, SOFT9_47210); });
(void)({ const Value t94798 = p_47592; ({ const Value t94799[] = {Value(26.0), Value(2.0), ({ const Value t94800[] = {Value(((-130.0) + (260.0 * num(f6685(v_47595, f6681(D10_47594, TOP13_47214, bodyOf3_47204), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t94800, uint32_t(1)); }), TX(5273), Value(52.0), Value(4.0), N8_47597, Value(9.0)}; invoke(t94798, NM(681), SITE(61965), t94799, uint32_t(8)); }); });
(void)({ const Value t94801 = p_47592; ({ const Value t94802[] = {Value(26.0), Value(2.0), Value(7.0), TX(5275)}; invoke(t94801, NM(262), SITE(61966), t94802, uint32_t(4)); }); });
(void)({ const Value t94803 = p_47592; ({ const Value t94804[] = {Value(26.0), Value(2.0), Value(7.0), Value(1.0), TX(5276)}; invoke(t94803, NM(48), SITE(61967), t94804, uint32_t(5)); }); });
return undefined;
}
// back 2611
Value w6777(const Call& c) { (void)c; Value self = c.self;  const Value figured_47222 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1];  Value p_47864 = c[0]; Value S37_47865 = c[1]; Value D10_47866 = c[2]; 
Value I2_47867 = TX(5255); Value st4_47868 = made(SHAPE(1136), {Value(0.6), Value(0.15), Value(0.9)}); const Value t95436 = listOf(get(self, NM(924), SITE(62341))); Value X_47869 = element(t95436, 0.0); Value Y_47870 = element(t95436, 1.0); Value w_47871 = element(t95436, 2.0); Value h4_47872 = element(t95436, 3.0);
(void)({ const Value t95437 = p_47864; ({ const Value t95438[] = {row({-166.0, 92.0, -164.0, -20.0, -136.0, -74.0, -96.0, -96.0, -56.0, -96.0, 0.0, -82.0, 56.0, -96.0, 96.0, -96.0, 136.0, -74.0, 164.0, -20.0, 166.0, 92.0}), row({12.0, 44.0, 36.0, 30.0, 30.0, 26.0, 30.0, 30.0, 36.0, 44.0, 12.0}), ({ const Value t95439 = p_47864; ({ const Value t95440[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5641), TX(5642), TX(5381)}; invoke(t95439, NM(618), SITE(62342), t95440, uint32_t(7)); }); }), TX(5280), Value(1.4)}; invoke(t95437, NM(307), SITE(62343), t95438, uint32_t(5)); }); });
(void)({ const Value t95441 = p_47864; ({ const Value t95442[] = {row({-155.0, 88.0, -153.0, -18.0, -128.0, -66.0, -92.0, -86.0, -58.0, -86.0, 0.0, -72.0, 58.0, -86.0, 92.0, -86.0, 128.0, -66.0, 153.0, -18.0, 155.0, 88.0}), row({8.0, 38.0, 32.0, 28.0, 28.0, 24.0, 28.0, 28.0, 32.0, 38.0, 8.0}), ({ const Value t95443 = p_47864; ({ const Value t95444[] = {Value(0.0), Value((-86.0)), Value(0.0), Value(88.0), TX(5643), TX(5644), TX(5645)}; invoke(t95443, NM(618), SITE(62344), t95444, uint32_t(7)); }); }), TX(5253), Value(1.2)}; invoke(t95441, NM(307), SITE(62345), t95442, uint32_t(5)); }); });
for (Walk t95445(listed({listed({Value((-76.0)), Value((-12.0)), Value(67.0)}), get(self, NM(121), SITE(62346))})); t95445.next();) { const Value t95446 = listOf(t95445.now()); Value x_47876 = element(t95446, 0.0); Value y_47877 = element(t95446, 1.0); Value r4_47878 = element(t95446, 2.0);
{
(void)({ const Value t95447 = p_47864; ({ const Value t95448[] = {x_47876, y_47877, add(r4_47878, Value(3.4)), TX(5646)}; invoke(t95447, NM(262), SITE(62347), t95448, uint32_t(4)); }); });
(void)({ const Value t95449 = p_47864; ({ const Value t95450[] = {x_47876, y_47877, add(r4_47878, Value(2.0)), ({ const Value t95451 = p_47864; ({ const Value t95452[] = {x_47876, y_47877, add(r4_47878, Value(2.0))}; invoke(t95451, NM(1758), SITE(62348), t95452, uint32_t(3)); }); })}; invoke(t95449, NM(262), SITE(62349), t95450, uint32_t(4)); }); });
(void)({ const Value t95453 = p_47864; ({ const Value t95454[] = {x_47876, y_47877, r4_47878, TX(5647), TX(5648)}; invoke(t95453, NM(838), SITE(62350), t95454, uint32_t(5)); }); });
}
}
(void)({ const Value t95455 = p_47864; ({ const Value t95456[] = {S37_47865, get(S37_47865, NM(24), SITE(62351)), get(S37_47865, NM(251), SITE(62352)), Value(63.0), Value(5.0), TX(5649)}; invoke(t95455, NM(1047), SITE(62353), t95456, uint32_t(6)); }); });
(void)({ const Value t95457 = p_47864; ({ const Value t95458[] = {S37_47865, Value(65.0), made(SHAPE(1162), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_47867, I2_47867, I2_47867}), TX(5650)})}; invoke(t95457, NM(2583), SITE(62354), t95458, uint32_t(3)); }); });
(void)({ const Value t95459 = p_47864; ({ const Value t95460[] = {S37_47865, Value(45.0), Value(11.4), I2_47867, made(SHAPE(1163), {st4_47868, TX(5651)})}; invoke(t95459, NM(2584), SITE(62355), t95460, uint32_t(5)); }); });
(void)({ const Value t95461 = p_47864; ({ const Value t95462[] = {TX(5199), Value((-76.0)), Value(14.0), Value(6.6), TX(5652), made(SHAPE(1166), {Value(34.0)})}; invoke(t95461, NM(109), SITE(62356), t95462, uint32_t(6)); }); });
(void)({ const Value t95463 = p_47864; ({ const Value t95464[] = {add(TX(5270), get(S37_47865, NM(2585), SITE(62357))), Value((-76.0)), Value(22.6), Value(6.0), TX(5652), made(SHAPE(1166), {Value(34.0)})}; invoke(t95463, NM(109), SITE(62358), t95464, uint32_t(6)); }); });
const Value t95465 = listOf(get(self, NM(121), SITE(62359))); Value a2_47873 = element(t95465, 0.0); Value b_47874 = element(t95465, 1.0); Value r_47875 = element(t95465, 2.0);
(void)({ const Value t95466[] = {p_47864, a2_47873, b_47874, r_47875, Value(280.0), made(SHAPE(1192), {Value((-134.0)), Value(134.0), Value(40.0), Value(9.4), st4_47868, I2_47867, listed({Value(0.15), Value(0.09)}), listed({Value(2.4), Value(1.2)}), Value(0.68)})}; call(figured_47222, undefined, t95466, uint32_t(6)); });
(void)({ const Value t95467 = p_47864; ({ const Value t95468[] = {get(U2_47203, NM(146), SITE(62360)), a2_47873, add(b_47874, Value(27.0)), Value(6.6), TX(5652), made(SHAPE(1166), {Value(34.0)})}; invoke(t95467, NM(109), SITE(62361), t95468, uint32_t(6)); }); });
(void)({ const Value t95469 = p_47864; ({ const Value t95470[] = {Value(((num(X_47869) - (num(w_47871) / 2.0)) - 3.0)), Value(((num(Y_47870) - (num(h4_47872) / 2.0)) - 3.0)), add(w_47871, Value(6.0)), add(h4_47872, Value(6.0)), Value(5.0), TX(5255), TX(5280)}; invoke(t95469, NM(113), SITE(62362), t95470, uint32_t(7)); }); });
(void)({ const Value t95471 = p_47864; ({ const Value t95472[] = {Value((num(X_47869) - (num(w_47871) / 2.0))), Value((num(Y_47870) - (num(h4_47872) / 2.0))), w_47871, h4_47872, Value(3.0), TX(5653), TX(5654)}; invoke(t95471, NM(113), SITE(62363), t95472, uint32_t(7)); }); });
return undefined;
}
// rnd5 4597
double f6918(Box* s2_48837) { 
return (num((s2_48837->v = Value(Jmod((num(s2_48837->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// front 5633
Value w7018(const Call& c) { Globals& G = *now_; (void)c;     Value p_49347 = c[0]; Value S37_49348 = c[1]; 
Value R5_49349 = get(S37_49348, NM(24), SITE(64581));
(void)({ const double t99060 = 0.9; set(get(p_49347, NM(7), SITE(64582)), NM(30), Value(t99060), SITE(64583)); t99060; });
(void)({ const Value t99061 = p_49347; ({ const Value t99062[] = {S37_49348, Value((num(R5_49349) * 0.54)), Value((num(R5_49349) * 0.86)), Value(81.6), Value(4.4), TX(6129)}; invoke(t99061, NM(1047), SITE(64584), t99062, uint32_t(6)); }); });
(void)({ const Value t99063 = p_49347; ({ const Value t99064[] = {S37_49348, Value((num(R5_49349) * 0.86)), R5_49349, Value(81.6), Value(4.4), TX(6130)}; invoke(t99063, NM(1047), SITE(64585), t99064, uint32_t(6)); }); });
Value a2_49350 = ({ const Value t99065 = p_49347; ({ const Value t99066[] = {S37_49348, R5_49349}; invoke(t99065, NM(1425), SITE(64586), t99066, uint32_t(2)); }); }); double c2_49351 = std::cos(num(a2_49350)); double s2_49352 = std::sin(num(a2_49350));
(void)({ const Value t99067 = p_49347; ({ const Value t99068[] = {TX(6131), Value(4.4), Value((c2_49351 * 64.0)), Value((s2_49352 * 64.0)), Value((c2_49351 * 84.0)), Value((s2_49352 * 84.0))}; invoke(t99067, NM(49), SITE(64587), t99068, uint32_t(6)); }); });
Value b_49353 = ({ const Value t99069[] = {Value((-149.0))}; call(G.clk_129, undefined, t99069, uint32_t(1)); }); double d_49354 = std::cos(num(b_49353)); double e_49355 = std::sin(num(b_49353));
(void)({ const Value t99070 = p_49347; ({ const Value t99071[] = {TX(6132), Value(2.6), Value((d_49354 * 78.0)), Value((e_49355 * 78.0)), Value((d_49354 * 92.0)), Value((e_49355 * 92.0))}; invoke(t99070, NM(49), SITE(64588), t99071, uint32_t(6)); }); });
(void)({ const double t99072 = 1.0; set(get(p_49347, NM(7), SITE(64589)), NM(30), Value(t99072), SITE(64590)); t99072; });
return undefined;
}
// T 6438
Value w7102(const Call& c) { Globals& G = *now_; (void)c;     Value f3_49736 = c[0]; 
double q2_49737 = Jmin(1.0, num(f3_49736));
return Value(((32.0 - (100.0 * Jpow(std::sin(((G.PI_126 * Jpow(((q2_49737 * 0.82) + 0.05), 1.15)) * 0.62)), 1.3))) + (46.0 * Jmax(0.0, (q2_49737 - 0.8)))));
}
// icon 7398
Value w7206(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_50266 = c[0]; Value x_50267 = c[1]; Value y_50268 = c[2]; Value h4_50269 = c[3]; Value c2_50270 = c[4]; 
if (((num(h4_50269) * num(get(self, NM(2624), SITE(66544)))) < 6.5)) {
return undefined;
}
(void)({ Value t101502 = get(self, NM(7), SITE(66547)); ({ const Value t101501 = ({ const Value t101500 = TX(91); set(get(self, NM(7), SITE(66545)), NM(177), t101500, SITE(66546)); t101500; }); set(t101502, NM(178), t101501, SITE(66548)); t101501; }); });
(void)({ const Value t101503 = c2_50270; set(get(self, NM(7), SITE(66549)), NM(179), t101503, SITE(66550)); t101503; });
(void)({ Value t101506 = get(self, NM(7), SITE(66552)); ({ const double t101505 = ({ double t101504 = (num(h4_50269) * 0.1); Jmax(t101504, (0.7 / num(get(self, NM(2624), SITE(66551))))); }); set(t101506, NM(183), Value(t101505), SITE(66553)); t101505; }); });
(void)({ const Value t101507 = G.icons_137; const Value t101508 = element(t101507, k_50266); ({ const Value t101509[] = {self, x_50267, y_50268, h4_50269, c2_50270, Value(({ double t101510 = (num(h4_50269) * 0.1); Jmax(t101510, (0.7 / num(get(self, NM(2624), SITE(66554))))); }))}; call(t101508, t101507, t101509, uint32_t(6)); }); });
(void)({ const Value t101511 = TX(320); set(get(self, NM(7), SITE(66555)), NM(178), t101511, SITE(66556)); t101511; });
(void)({ const Value t101512 = TX(1669); set(get(self, NM(7), SITE(66557)), NM(177), t101512, SITE(66558)); t101512; });
return undefined;
}
// constructor 7909
Value w7266(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own9_50491 = c[0]; 
(void)({ const Value t101908 = own9_50491; set(self, NM(125), t101908, SITE(66932)); t101908; });
(void)({ const Value t101910 = ({ const Value t101909[] = {null, Value(1.0)}; construct(G.Glass_207, t101909, uint32_t(2)); }); set(self, NM(254), t101910, SITE(66933)); t101910; });
(void)({ const double t101911 = 0.0; set(self, NM(111), Value(t101911), SITE(66934)); t101911; });
(void)({ const Value t101912 = made(SHAPE(1255), {Value(0.0), Value(0.0)}); set(self, NM(188), t101912, SITE(66935)); t101912; });
return self;
}
// patch6 8847
Value f7387(Value cx_51002, Value cy_51003, double rx_51004, double ry_51005, Value c2_51006, double s2_51007, Value x_50979, double a2_50987) { Globals& G = *now_; 
(void)({ const Value t103381 = x_50979; invoke(t103381, NM(35), SITE(68321), nullptr, uint32_t(0)); });
(void)({ const Value t103382 = x_50979; ({ const Value t103383[] = {cx_51002, cy_51003}; invoke(t103382, NM(201), SITE(68322), t103383, uint32_t(2)); }); });
(void)({ const Value t103384 = x_50979; ({ const Value t103385[] = {Value(1.0), Value((ry_51005 / rx_51004))}; invoke(t103384, NM(176), SITE(68323), t103385, uint32_t(2)); }); });
Value w_51008 = ({ const Value t103386 = x_50979; ({ const Value t103387[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_51004)}; invoke(t103386, NM(44), SITE(68324), t103387, uint32_t(6)); }); });
(void)({ const Value t103388 = w_51008; ({ const Value t103389[] = {Value(0.0), ({ const Value t103390[] = {c2_51006, Value((s2_51007 * a2_50987))}; call(G.rgb2_253, undefined, t103390, uint32_t(2)); })}; invoke(t103388, NM(45), SITE(68325), t103389, uint32_t(2)); }); });
(void)({ const Value t103391 = w_51008; ({ const Value t103392[] = {Value(0.45), ({ const Value t103393[] = {c2_51006, Value(((s2_51007 * a2_50987) * 0.62))}; call(G.rgb2_253, undefined, t103393, uint32_t(2)); })}; invoke(t103391, NM(45), SITE(68326), t103392, uint32_t(2)); }); });
(void)({ const Value t103394 = w_51008; ({ const Value t103395[] = {Value(1.0), ({ const Value t103396[] = {c2_51006, Value(0.0)}; call(G.rgb2_253, undefined, t103396, uint32_t(2)); })}; invoke(t103394, NM(45), SITE(68327), t103395, uint32_t(2)); }); });
(void)({ const Value t103397 = w_51008; set(x_50979, NM(27), t103397, SITE(68328)); t103397; });
(void)({ const Value t103398 = x_50979; ({ const Value t103399[] = {Value((-rx_51004)), Value((-rx_51004)), Value((rx_51004 * 2.0)), Value((rx_51004 * 2.0))}; invoke(t103398, NM(46), SITE(68329), t103399, uint32_t(4)); }); });
(void)({ const Value t103400 = x_50979; invoke(t103400, NM(40), SITE(68330), nullptr, uint32_t(0)); });
return undefined;
}
// streak 9071
Value w7411(const Call& c) { Globals& G = *now_; (void)c;     Value q2_51089 = c[0]; Value l_51090 = c[1]; Value e_51091 = c[2]; Value n3_51092 = c[3]; 
return (less(l_51090, n3_51092, 0) ? add(Value(({ double t103500 = G.OURS_265; (t103500 + ({ double t103499 = G.LANE_264; (t103499 * Jmin(num(l_51090), (num(get(q2_51089, NM(146), SITE(68374))) - 1.0))); })); })), e_51091) : add(({ Value t103504 = ({ const Value t103501[] = {q2_51089}; call(G.base_271, undefined, t103501, uint32_t(1)); }); add(t103504, Value(({ double t103503 = G.LANE_264; (t103503 * ({ double t103502 = (num(l_51090) - num(n3_51092)); Jmin(t103502, Jmax(0.0, (num(get(q2_51089, NM(265), SITE(68375))) - 1.0))); })); }))); }), e_51091));
}
// trailOf 9350
Value w7433(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_51247 = c[0]; Value o_51248 = c[1]; Value x_51249 = c[2]; Value y_51250 = c[3]; Value m3_51251 = c[4]; Value lit7_51252 = c[5]; 
if (((less(get(o_51248, NM(59), SITE(68687)), Value(8.0), 1) && less(get(o_51248, NM(188), SITE(68688)), Value(14.0), 1)) && less(get(get(K_51247, NM(151), SITE(68689)), NM(520), SITE(68690)), Value(0.3), 0))) {
(void)({ const Value t103884 = self; ({ const Value t103885[] = {K_51247, Value(({ Value t103887 = get(o_51248, NM(78), SITE(68691)); (num(t103887) - (({ Value t103886 = get(o_51248, NM(145), SITE(68692)); (num(t103886) * num(get(o_51248, NM(59), SITE(68693)))); }) * 0.5)); })), Value(({ Value t103888 = get(o_51248, NM(188), SITE(68694)); (num(t103888) * num(get(o_51248, NM(145), SITE(68695)))); })), Value(5.0), Value(({ double t103889 = (num(get(K_51247, NM(202), SITE(68696))) / num(m3_51251)); (t103889 - num(get(K_51247, NM(314), SITE(68697)))); })), Value(0.5)}; invoke(t103884, NM(2718), SITE(68698), t103885, uint32_t(6)); }); });
}
const Value t103890 = K_51247; needObject(t103890); Value c2_51253 = get(t103890, NM(160), SITE(68699)); Value css12_51254 = get(t103890, NM(263), SITE(68700)); Value L3_51255 = get(t103890, NM(192), SITE(68701));
if (((!truthy(lit7_51252) || !truthy(get(self, NM(1496), SITE(68702)))) || less(get(L3_51255, NM(224), SITE(68703)), Value(0.25), 0))) {
return undefined;
}
double rel_51256 = ({ Value t103892 = get(K_51247, NM(1442), SITE(68704)); (num(t103892) - ({ Value t103891 = get(o_51248, NM(145), SITE(68705)); (num(t103891) * num(get(o_51248, NM(188), SITE(68706)))); })); }); Value l_51257 = ({ const Value t103893[] = {Value(((rel_51256 * num(get(self, NM(1496), SITE(68707)))) * num(m3_51251))), Value((-170.0)), Value(170.0)}; call(G.clamp4_256, undefined, t103893, uint32_t(3)); });
if ((std::fabs(num(l_51257)) < 5.0)) {
return undefined;
}
double a2_51258 = ({ double t103895 = Jmin(0.75, num(get(L3_51255, NM(224), SITE(68708)))); (t103895 * num(({ const Value t103894[] = {Value((std::fabs(num(l_51257)) / 24.0)), Value(0.3), Value(1.0)}; call(G.clamp4_256, undefined, t103894, uint32_t(3)); }))); });
for (Walk t103896((less(get(o_51248, NM(145), SITE(68712)), Value(0.0), 1) ? listed({listed({Value((-0.49)), get(K_51247, NM(1369), SITE(68709)), Value(1.6)})}) : listed({listed({Value(0.49), get(K_51247, NM(1367), SITE(68710)), Value(2.0)}), listed({Value((-0.49)), get(K_51247, NM(1369), SITE(68711)), Value(1.4)})}))); t103896.next();) { const Value t103897 = listOf(t103896.now()); Value e_51259 = element(t103897, 0.0); Value col_51260 = element(t103897, 1.0); Value w_51261 = element(t103897, 2.0);
(void)({ const Value t103898 = self; ({ const Value t103899[] = {c2_51253, css12_51254, add(x_51249, Value((({ double t103900 = (num(get(o_51248, NM(145), SITE(68713))) * num(e_51259)); (t103900 * num(get(o_51248, NM(59), SITE(68714)))); }) * num(m3_51251)))), Value((num(y_51250) - (0.72 * num(m3_51251)))), l_51257, col_51260, Value((a2_51258 * (less(e_51259, Value(0.0), 1) ? 0.8 : 1.0))), w_51261}; invoke(t103898, NM(49), SITE(68715), t103899, uint32_t(8)); }); });
}
return undefined;
}
// whirlOf 9372
Value w7435(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_51271 = c[0]; Value r_51272 = c[1]; 
return (truthy(get(self, NM(1496), SITE(68728))) ? ({ const Value t103923[] = {Value(({ double t103927 = (std::fabs(num(v_51271)) / num(({ const Value t103924 = r_51272; truthy(t103924) ? t103924 : Value(0.33); }))); (t103927 * num(({ const Value t103925[] = {({ const Value t103926 = get(self, NM(1099), SITE(68727)); truthy(t103926) ? t103926 : Value((1.0 / 60.0)); }), Value((1.0 / 60.0)), Value((1.0 / 30.0))}; call(G.clamp4_256, undefined, t103925, uint32_t(3)); }))); })), Value(0.24), Value(0.72)}; call(G.ease_259, undefined, t103923, uint32_t(3)); }) : Value(0.0));
}
// ch 9665
Value w7472(const Call& c) { (void)c;     Value p_51520 = c[0]; 
return ({ const Value t104299 = Value((num(p_51520) * 1.1)); ({ const Value t104300[] = {Value(2.0)}; invoke(t104299, NM(195), SITE(69007), t104300, uint32_t(1)); }); });
}
// gateAt 10229
Value w7511(const Call& c) { Globals& G = *now_; (void)c;     Value i_51619 = c[0]; Value time_51620 = c[1]; 
double t_51621 = Jmod(num(add(time_51620, Value((74.0 * num(({ const Value t104445[] = {get(i_51619, NM(137), SITE(69143)), Value(4.0)}; call(G.hash_260, undefined, t104445, uint32_t(2)); })))))), 74.0);
return made(SHAPE(1282), {Value(t_51621), Value(((t_51621 > 4.0) && (t_51621 < (20.0 + ((78.0 + 60.0) / 17.0)))))});
}
// BOX 10379
Value w7520(const Call& c) { (void)c;     Value a2_51686 = c[0]; Value b_51687 = c[1]; Value d_51688 = c[2]; Value e_51689 = c[3]; 
return listed({listed({a2_51686, b_51687}), listed({a2_51686, e_51689}), listed({d_51688, e_51689}), listed({d_51688, b_51687}), listed({a2_51686, b_51687})});
}
// solid 11598
Value w7552(const Call& c) { Globals& G = *now_; (void)c;     Value s2_51816 = c[0]; 
Value r_51817 = undefined; Value g_51818 = undefined;
if (equal(lengthOf(s2_51816, SITE(69285)), Value(7.0))) {
{
(void)(r_51817 = ({ const Value t104698[] = {({ const Value t104699 = s2_51816; ({ const Value t104700[] = {Value(1.0), Value(3.0)}; invoke(t104699, NM(232), SITE(69287), t104700, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(69286)), undefined, t104698, uint32_t(2)); }));
(void)(g_51818 = ({ const Value t104701[] = {({ const Value t104702 = s2_51816; ({ const Value t104703[] = {Value(3.0), Value(5.0)}; invoke(t104702, NM(232), SITE(69289), t104703, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(69288)), undefined, t104701, uint32_t(2)); }));
}
} else {
{
if ((!equal(element(s2_51816, 0.0), TX(325)) || (num(({ const Value t104704 = s2_51816; ({ const Value t104705[] = {add(({ const Value t104706 = s2_51816; ({ const Value t104707[] = {TX(1)}; invoke(t104706, NM(582), SITE(69290), t104707, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t104704, NM(232), SITE(69291), t104705, uint32_t(2)); }); })) < 0.85))) {
return Value(false);
}
Value q2_51819 = ({ const Value t104710 = ({ const Value t104708 = s2_51816; ({ const Value t104709[] = {Value(5.0)}; invoke(t104708, NM(232), SITE(69292), t104709, uint32_t(1)); }); }); ({ const Value t104711[] = {TX(1)}; invoke(t104710, NM(20), SITE(69293), t104711, uint32_t(1)); }); });
(void)(r_51817 = Value(num(element(q2_51819, 0.0))));
(void)(g_51818 = Value(num(element(q2_51819, 1.0))));
}
}
return Value(({ double t104713 = ({ Value t104712 = r_51817; Jmax(num(t104712), num(g_51818)); }); less(Value(t104713), get(G.S4_479, NM(240), SITE(69294)), 2); }));
}
// function 13183
Value w7685(const Call& c) { (void)c;     Value __52527 = c[0]; Value e_52528 = c[1]; 
return listed({Value((3.4 + (num(e_52528) * 4.8))), Value(2.0), Value(2.2), Value(6.0)});
}
// stone 13368
Value w7705(const Call& c) { Globals& G = *now_; (void)c;     Value k_52621 = c[0]; 
Value q2_52622 = ({ const Value t106609 = G.STONE_577; ({ const Value t106610[] = {Value(function(w7706, "", 1, {k_52621}, 2))}; invoke(t106609, NM(16), SITE(70568), t106610, uint32_t(1)); }); });
(void)({ const double t106611 = 1.0; set(q2_52622, NM(1038), Value(t106611), SITE(70569)); t106611; });
return q2_52622;
}
// german 13966
Value w7754(const Call& c) { Globals& G = *now_; (void)c;     Value i_52920 = c[0]; 
if (equal(get(i_52920, NM(122), SITE(71091)), TX(140))) {
return ((Jmod(num(({ const Value t107374 = get(i_52920, NM(506), SITE(71093)); !t107374.none() ? t107374 : ({ const Value t107373 = get(i_52920, NM(137), SITE(71094)); truthy(t107373) ? t107373 : Value(0.0); }); })), 3.0) == 0.0) ? TX(141) : ({ const Value t107372 = ({ Value t107371 = G.AGE_619; element(t107371, get(i_52920, NM(404), SITE(71092))); }); truthy(t107372) ? t107372 : TX(6624); }));
}
Value u_52921 = ({ const Value t107375[] = {({ const Value t107376 = get(i_52920, NM(137), SITE(71095)); truthy(t107376) ? t107376 : Value(0.0); }), Value(91.0)}; call(G.hash_260, undefined, t107375, uint32_t(2)); }); bool odd3_52922 = !(Jmod(num(({ const Value t107378 = get(i_52920, NM(506), SITE(71096)); !t107378.none() ? t107378 : ({ const Value t107377 = get(i_52920, NM(137), SITE(71097)); truthy(t107377) ? t107377 : Value(0.0); }); })), 2.0) == 0.0); Value t_52923 = ({ const Value t107379 = G.STREETS_618; ({ const Value t107380[] = {get(i_52920, NM(404), SITE(71098))}; invoke(t107379, NM(58), SITE(71099), t107380, uint32_t(1)); }); }); Value l_52924 = ({ const Value t107381 = G.LOWLAND_616; ({ const Value t107382[] = {get(i_52920, NM(404), SITE(71100))}; invoke(t107381, NM(58), SITE(71101), t107382, uint32_t(1)); }); });
if (odd3_52922) {
return (truthy(({ const bool t107383 = less(u_52921, Value(0.85), 0); t107383 ? Value(t107383) : get(i_52920, NM(486), SITE(71102)); })) ? TX(148) : TX(2));
}
double c2_52925 = (truthy(({ const Value t107386 = t_52923; truthy(t107386) ? t107386 : ({ const Value t107384 = G.STEEP_617; ({ const Value t107385[] = {get(i_52920, NM(404), SITE(71103))}; invoke(t107384, NM(58), SITE(71104), t107385, uint32_t(1)); }); }); })) ? 0.0 : (truthy(l_52924) ? 0.7 : 0.35)); double f3_52926 = (truthy(c2_52925) ? (truthy(l_52924) ? 0.22 : 0.5) : 0.85);
return (truthy(({ const bool t107387 = less(u_52921, Value(f3_52926), 0); t107387 ? Value(t107387) : get(i_52920, NM(486), SITE(71105)); })) ? TX(149) : (less(u_52921, Value((f3_52926 + c2_52925)), 0) ? TX(139) : TX(2)));
}
// function 15114
Value w7918(const Call& c) { Globals& G = *now_; (void)c;   const Value i_53608 = c.fn->held_()[0]; const Value K_53607 = c.fn->held_()[1]; const double w_53618 = num(c.fn->held_()[2]); const double h4_53617 = num(c.fn->held_()[3]);  Value a2_53639 = c[0]; 
return Value(({ double t109311 = f7915(a2_53639, K_53607, i_53608, w_53618); Jmax(t109311, ({ double t109310 = f7914(a2_53639, h4_53617, i_53608); (t109310 + ({ double t109309 = (11.0 + (7.0 * std::fabs(num(({ const Value t109308[] = {get(i_53608, NM(137), SITE(72345)), Value(9.0), Value((num(a2_53639) * 9.0))}; call(G.noise_261, undefined, t109308, uint32_t(3)); }))))); (t109309 * (1.0 - (num(a2_53639) * num(a2_53639)))); })); })); }));
}
// hill2 15224
Value f7924(double d_53691, Value c2_53681, Value X_53685, double w_53687, Value m3_53684, Value y_53686, double h4_53688, double top3_53689, Value i_53679, Value K_53678, Value L3_53683, Value T5_53680, Value css12_53682) { Globals& G = *now_; 
(void)({ const Value t109374 = c2_53681; invoke(t109374, NM(180), SITE(72387), nullptr, uint32_t(0)); });
(void)({ const Value t109375 = c2_53681; ({ const Value t109376[] = {add(X_53685, Value((((d_53691 * w_53687) * 0.55) * num(m3_53684)))), add(y_53686, Value((8.0 * num(m3_53684))))}; invoke(t109375, NM(187), SITE(72388), t109376, uint32_t(2)); }); });
(void)({ const Value t109377 = c2_53681; ({ const Value t109378[] = {add(X_53685, Value((((d_53691 * w_53687) * 0.8) * num(m3_53684)))), Value((num(y_53686) - ((h4_53688 * 0.5) * num(m3_53684))))}; invoke(t109377, NM(186), SITE(72389), t109378, uint32_t(2)); }); });
(void)({ const Value t109379 = c2_53681; ({ const Value t109380[] = {add(X_53685, Value((((d_53691 * w_53687) * 0.97) * num(m3_53684)))), Value((top3_53689 - (3.0 * num(m3_53684))))}; invoke(t109379, NM(186), SITE(72390), t109380, uint32_t(2)); }); });
{ double e_53694 = 1.0;
for (; (e_53694 <= 6.0); (e_53694 = (e_53694 + 1.0))) {
(void)({ const Value t109382 = c2_53681; ({ const Value t109383[] = {add(X_53685, Value(((d_53691 * (w_53687 + (e_53694 * 34.0))) * num(m3_53684)))), Value((top3_53689 - (({ double t109387 = ({ double t109385 = (10.0 + (26.0 * std::sin((e_53694 * 0.52)))); (t109385 - (({ double t109384 = e_53694; (t109384 * e_53694); }) * 1.6)); }); (t109387 + (9.0 * num(({ const Value t109386[] = {add(get(i_53679, NM(137), SITE(72391)), Value(d_53691)), Value(5.0), Value((e_53694 * 1.3))}; call(G.noise_261, undefined, t109386, uint32_t(3)); })))); }) * num(m3_53684))))}; invoke(t109382, NM(186), SITE(72392), t109383, uint32_t(2)); }); });
} }
Value g_53692 = ({ const Value t109388 = c2_53681; ({ const Value t109389[] = {Value(0.0), Value(top3_53689), Value(0.0), add(y_53686, Value((8.0 * num(m3_53684))))}; invoke(t109388, NM(295), SITE(72393), t109389, uint32_t(4)); }); }); Value far7_53693 = ({ const Value t109390 = K_53678; ({ const Value t109391[] = {get(K_53678, NM(392), SITE(72394)), get(L3_53683, NM(303), SITE(72395)), get(T5_53680, NM(393), SITE(72396))}; invoke(t109390, NM(264), SITE(72397), t109391, uint32_t(3)); }); });
(void)({ const Value t109392 = g_53692; ({ const Value t109393[] = {Value(0.0), ({ const Value t109394[] = {K_53678, get(i_53679, NM(139), SITE(72398)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__690, undefined, t109394, uint32_t(3)); })}; invoke(t109392, NM(45), SITE(72399), t109393, uint32_t(2)); }); });
(void)({ const Value t109395 = g_53692; ({ const Value t109396[] = {Value(0.72), ({ const Value t109397[] = {K_53678, get(i_53679, NM(139), SITE(72400)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__690, undefined, t109397, uint32_t(3)); })}; invoke(t109395, NM(45), SITE(72401), t109396, uint32_t(2)); }); });
(void)({ const Value t109398 = g_53692; ({ const Value t109399[] = {Value(1.0), ({ const Value t109400[] = {far7_53693}; call(css12_53682, undefined, t109400, uint32_t(1)); })}; invoke(t109398, NM(45), SITE(72402), t109399, uint32_t(2)); }); });
(void)({ const Value t109401 = get(T5_53680, NM(49), SITE(72403)); set(c2_53681, NM(179), t109401, SITE(72404)); t109401; });
(void)({ const double t109402 = 0.8; set(c2_53681, NM(183), Value(t109402), SITE(72405)); t109402; });
(void)({ const Value t109403 = c2_53681; invoke(t109403, NM(184), SITE(72406), nullptr, uint32_t(0)); });
(void)({ const Value t109404 = c2_53681; ({ const Value t109405[] = {add(X_53685, Value(((d_53691 * (w_53687 + 260.0)) * num(m3_53684)))), add(y_53686, Value((8.0 * num(m3_53684))))}; invoke(t109404, NM(186), SITE(72407), t109405, uint32_t(2)); }); });
(void)({ const Value t109406 = c2_53681; invoke(t109406, NM(185), SITE(72408), nullptr, uint32_t(0)); });
(void)({ const Value t109407 = g_53692; set(c2_53681, NM(27), t109407, SITE(72409)); t109407; });
(void)({ const Value t109408 = c2_53681; invoke(t109408, NM(182), SITE(72410), nullptr, uint32_t(0)); });
return undefined;
}
// boxship 16731
Value w7998(const Call& c) { Globals& G = *now_; (void)c;     Value K_54287 = c[0]; Value i_54288 = c[1]; Value T5_54289 = c[2]; 
Value A3_54290 = ({ const Value t111344[] = {K_54287, i_54288, T5_54289, Value(4.2), Value(2400.0)}; call(G.afloat_713, undefined, t111344, uint32_t(5)); });
if ((!truthy(A3_54290) || ({ double t111346 = std::fabs((({ Value t111345 = get(A3_54290, NM(114), SITE(73839)); (num(t111345) - num(get(get(K_54287, NM(113), SITE(73840)), NM(7), SITE(73841)))); }) - 200.0)); (t111346 > (1100.0 + (240.0 * num(get(A3_54290, NM(265), SITE(73842)))))); }))) {
return undefined;
}
Value P15_54291 = ({ Value t111347 = get(A3_54290, NM(562), SITE(73843)); f139(K_54287, t111347, made(SHAPE(231), {get(A3_54290, NM(145), SITE(73844))})); }); double len2_54292 = 366.0; Value col_54293 = ({ Value t111350 = listed({listed({Value(46.0), Value(88.0), Value(120.0)}), listed({Value(148.0), Value(50.0), Value(46.0)}), listed({Value(52.0), Value(96.0), Value(76.0)}), listed({Value(60.0), Value(62.0), Value(72.0)})}); element(t111350, double(i32((num(({ const Value t111348 = T5_54289; ({ const Value t111349[] = {Value(4.0)}; invoke(t111348, NM(158), SITE(73845), t111349, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }); Value BOX6_54294 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t111351[] = {P15_54291, Value(len2_54292), Value(17.0), col_54293, listed({Value(128.0), Value(50.0), Value(44.0)})}; call(G.hull2_711, undefined, t111351, uint32_t(5)); });
(void)({ const Value t111352[] = {K_54287, P15_54291, Value((-183.0)), Value(120.0), Value(1.2)}; call(G.wake2_712, undefined, t111352, uint32_t(5)); });
{ double e_54295 = 0.0;
for (; (e_54295 < 21.0); (e_54295 = (e_54295 + 1.0))) {
{
double a2_54296 = ((-168.0) + (e_54295 * 15.4));
if (((e_54295 == 4.0) || (e_54295 == 14.0))) {
{
(void)({ const Value t111354 = P15_54291; ({ const Value t111355[] = {Value(a2_54296), Value(17.0), Value(13.0), Value(((e_54295 == 14.0) ? 42.0 : 34.0)), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t111354, NM(113), SITE(73846), t111355, uint32_t(5)); }); });
if ((e_54295 == 14.0)) {
{
(void)({ const Value t111356 = P15_54291; ({ const Value t111357[] = {Value((a2_54296 - 4.0)), Value(52.0), Value(21.0), Value(4.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t111356, NM(113), SITE(73847), t111357, uint32_t(5)); }); });
(void)({ const Value t111358 = P15_54291; ({ const Value t111359[] = {Value((a2_54296 + 1.0)), Value(22.0), Value(3.0), Value(7.0), Value(4.0), Value(4.2), Value(2.0), Value(1.5), get(i_54288, NM(137), SITE(73848))}; invoke(t111358, NM(284), SITE(73849), t111359, uint32_t(9)); }); });
(void)({ const Value t111360 = P15_54291; ({ const Value t111361[] = {Value((a2_54296 - 3.0)), Value(53.0), Value(6.0), Value(1.0), Value(3.4), Value(0.0), Value(2.6), Value(1.6), add(get(i_54288, NM(137), SITE(73850)), Value(1.0))}; invoke(t111360, NM(284), SITE(73851), t111361, uint32_t(9)); }); });
}
}
continue;
}
}
double hh_54297 = (5.0 + double(i32((num(({ const Value t111362 = T5_54289; ({ const Value t111363[] = {Value(5.0), Value(e_54295)}; invoke(t111362, NM(158), SITE(73852), t111363, uint32_t(2)); }); })) * 5.0)) | i32(0.0)));
{ double q2_54298 = 0.0;
for (; (q2_54298 < hh_54297); (q2_54298 = (q2_54298 + 1.0))) {
(void)({ const Value t111365 = P15_54291; ({ const Value t111366[] = {Value(a2_54296), Value((17.4 + (q2_54298 * 2.6))), Value(14.0), Value(2.6), element(BOX6_54294, double(i32((num(({ const Value t111367 = T5_54289; ({ const Value t111368[] = {Value(6.0), Value(({ double t111369 = (e_54295 * 11.0); (t111369 + q2_54298); }))}; invoke(t111367, NM(158), SITE(73853), t111368, uint32_t(2)); }); })) * 6.0)) | i32(0.0))), Value(less(get(A3_54290, NM(265), SITE(73854)), Value(1.6), 1))}; invoke(t111365, NM(113), SITE(73855), t111366, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t111370 = P15_54291; ({ const Value t111371[] = {Value(180.0), Value(30.0), Value(2.0), G.WHITE2_459, Value(0.9)}; invoke(t111370, NM(287), SITE(73856), t111371, uint32_t(5)); }); });
(void)({ const Value t111372 = P15_54291; ({ const Value t111373[] = {Value((-178.0)), Value(26.0), Value(1.8), G.WHITE2_459, Value(0.9)}; invoke(t111372, NM(287), SITE(73857), t111373, uint32_t(5)); }); });
(void)({ const Value t111374[] = {K_54287, P15_54291, Value((-183.0)), Value(183.0), Value(6.0)}; call(G.mirror_471, undefined, t111374, uint32_t(5)); });
for (Walk t111375(listed({Value(212.0), Value((-205.0))})); t111375.next();) { Value d_54299 = t111375.now();
{
(void)({ const Value t111376 = P15_54291; ({ const Value t111377[] = {listed({listed({Value((num(d_54299) - 14.0)), Value(0.0)}), listed({Value((num(d_54299) - 14.0)), Value(3.0)}), listed({add(d_54299, Value(9.0)), Value(3.0)}), listed({add(d_54299, Value(14.0)), Value(4.4)}), listed({add(d_54299, Value(12.0)), Value(0.0)})}), listed({Value(52.0), Value(60.0), Value(66.0)})}; invoke(t111376, NM(275), SITE(73858), t111377, uint32_t(2)); }); });
(void)({ const Value t111378 = P15_54291; ({ const Value t111379[] = {Value((num(d_54299) - 1.0)), Value(3.0), Value(9.0), Value(4.6), listed({Value(206.0), Value(74.0), Value(52.0)})}; invoke(t111378, NM(113), SITE(73859), t111379, uint32_t(5)); }); });
(void)({ const Value t111380 = P15_54291; ({ const Value t111381[] = {add(d_54299, Value(1.0)), Value(7.6), Value(5.0), Value(2.8), listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t111380, NM(113), SITE(73860), t111381, uint32_t(5)); }); });
(void)({ const Value t111382 = P15_54291; ({ const Value t111383[] = {listed({listed({listed({Value((num(d_54299) - 2.0)), Value(3.0)}), listed({Value((num(d_54299) - 2.0)), Value(12.0)})})}), get(P15_54291, NM(269), SITE(73861)), Value(0.8)}; invoke(t111382, NM(276), SITE(73862), t111383, uint32_t(3)); }); });
}
}
(void)({ const Value t111384 = P15_54291; ({ const Value t111385[] = {listed({listed({listed({Value(200.0), Value(5.0)}), listed({Value(186.0), Value(15.0)})}), listed({listed({Value((-191.0)), Value(5.0)}), listed({Value((-184.0)), Value(14.0)})})}), get(P15_54291, NM(269), SITE(73863)), Value(0.7)}; invoke(t111384, NM(276), SITE(73864), t111385, uint32_t(3)); }); });
return undefined;
}
// silo 18044
Value w8095(const Call& c) { (void)c;     Value P15_55096 = c[0]; Value r_55097 = c[1]; Value s2_55098 = c[2]; 
double n3_55099 = (5.0 + double(i32((num(({ const Value t113728[] = {Value(2.0)}; call(r_55097, undefined, t113728, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double e_55100 = 0.0;
for (; (e_55100 < n3_55099); (e_55100 = (e_55100 + 1.0))) {
(void)({ const Value t113730 = P15_55096; ({ const Value t113731[] = {Value(((e_55100 - (n3_55099 / 2.0)) * 8.0)), Value((-1.0)), Value(8.0), Value(34.0), listed({Value(204.0), Value(200.0), Value(188.0)})}; invoke(t113730, NM(285), SITE(75244), t113731, uint32_t(5)); }); });
} }
(void)({ const Value t113732 = P15_55096; ({ const Value t113733[] = {Value(((-n3_55099) * 4.0)), Value(33.0), Value((n3_55099 * 8.0)), Value(5.0), listed({Value(190.0), Value(186.0), Value(174.0)})}; invoke(t113732, NM(113), SITE(75245), t113733, uint32_t(5)); }); });
(void)({ const Value t113734 = P15_55096; ({ const Value t113735[] = {Value((n3_55099 * 4.0)), Value((-1.0)), Value(11.0), Value(46.0), listed({Value(198.0), Value(194.0), Value(182.0)})}; invoke(t113734, NM(113), SITE(75246), t113735, uint32_t(5)); }); });
(void)({ const Value t113736 = P15_55096; ({ const Value t113737[] = {Value(((n3_55099 * 4.0) + 2.0)), Value(6.0), Value(2.0), Value(7.0), Value(5.0), Value(5.4), Value(1.8), Value(1.6), s2_55098}; invoke(t113736, NM(284), SITE(75247), t113737, uint32_t(9)); }); });
(void)({ const Value t113738 = P15_55096; ({ const Value t113739[] = {Value(((n3_55099 * 4.0) + 5.0)), Value(46.6), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t113738, NM(287), SITE(75248), t113739, uint32_t(4)); }); });
return undefined;
}
// function 18150
Value w8120(const Call& c) { (void)c;   const Value c2_55200 = c.fn->held_()[0];  const Value t113948 = listOf(c[0]); Value x_55205 = element(t113948, 0.0); Value y_55206 = element(t113948, 1.0); Value e_55207 = c[1]; 
return ({ const Value t113949 = c2_55200; const Value t113950 = element(t113949, (truthy(e_55207) ? TX(116) : TX(117))); ({ const Value t113951[] = {x_55205, y_55206}; call(t113950, t113949, t113951, uint32_t(2)); }); });
}
// function 18823
Value w8166(const Call& c) { (void)c;     Value e_55359 = c[0]; 
return Value((less(get(e_55359, NM(359), SITE(75592)), Value(255.0), 1) && less(get(e_55359, NM(359), SITE(75593)), Value(290.0), 0)));
}
// blur 22481
Value w8351(const Call& c) { Globals& G = *now_; (void)c;     Value a2_56190 = c[0]; Value n3_56191 = c[1]; Value r_56192 = c[2]; 
if (less(r_56192, Value(1.0), 0)) {
return a2_56190;
}
Value b_56193 = ({ const Value t116057[] = {n3_56191}; construct(global(NM(540), SITE(76613)), t116057, uint32_t(1)); }); double w_56194 = ((2.0 * num(r_56192)) + 1.0);
{ double p_56195 = 0.0;
for (; (p_56195 < 3.0); (p_56195 = (p_56195 + 1.0))) {
{
Value s2_56196 = Value(0.0);
{ double i_56197 = (-num(r_56192));
for (; less(Value(i_56197), r_56192, 2); (i_56197 = (i_56197 + 1.0))) {
(void)(s2_56196 = ({ Value t116061 = s2_56196; add(t116061, element(a2_56190, ({ const Value t116060[] = {Value(i_56197), Value(0.0), Value((num(n3_56191) - 1.0))}; call(G.clamp5_889, undefined, t116060, uint32_t(3)); }))); }));
} }
{ double i_56198 = 0.0;
for (; less(Value(i_56198), n3_56191, 0); (i_56198 = (i_56198 + 1.0))) {
{
(void)({ double t116064 = i_56198; ({ const double t116063 = (num(s2_56196) / w_56194); put(b_56193, Value(t116064), Value(t116063)); t116063; }); });
(void)(s2_56196 = ({ Value t116067 = s2_56196; add(t116067, Value(({ Value t116066 = element(a2_56190, ({ double t116065 = (num(n3_56191) - 1.0); Jmin(t116065, num(add(add(Value(i_56198), r_56192), Value(1.0)))); })); (num(t116066) - num(element(a2_56190, Jmax(0.0, (i_56198 - num(r_56192)))))); }))); }));
}
} }
(void)({ const Value t116068 = a2_56190; ({ const Value t116069[] = {b_56193}; invoke(t116068, NM(200), SITE(76614), t116069, uint32_t(1)); }); });
}
} }
return a2_56190;
}
// hills 22882
Value w8356(const Call& c) { (void)c;     Value x_56214 = c[0]; Value w_56215 = c[1]; Value h4_56216 = c[2]; Value y_56217 = c[3]; Value a2_56218 = c[4]; Value col_56219 = c[5]; Value r_56220 = c[6]; 
(void)({ const Value t116107 = col_56219; set(x_56214, NM(27), t116107, SITE(76634)); t116107; });
(void)({ const Value t116108 = x_56214; invoke(t116108, NM(180), SITE(76635), nullptr, uint32_t(0)); });
(void)({ const Value t116109 = x_56214; ({ const Value t116110[] = {Value(0.0), h4_56216}; invoke(t116109, NM(187), SITE(76636), t116110, uint32_t(2)); }); });
{ double i_56221 = 0.0;
for (; (i_56221 <= 24.0); (i_56221 = (i_56221 + 1.0))) {
(void)({ const Value t116112 = x_56214; ({ const Value t116113[] = {Value(((num(w_56215) * i_56221) / 24.0)), Value(({ double t116115 = (num(h4_56216) * num(y_56217)); (t116115 + ({ double t116114 = (num(a2_56218) * num(h4_56216)); (t116114 * (num(call(r_56220, undefined, nullptr, uint32_t(0))) - 0.5)); })); }))}; invoke(t116112, NM(186), SITE(76637), t116113, uint32_t(2)); }); });
} }
(void)({ const Value t116116 = x_56214; ({ const Value t116117[] = {w_56215, h4_56216}; invoke(t116116, NM(186), SITE(76638), t116117, uint32_t(2)); }); });
(void)({ const Value t116118 = x_56214; invoke(t116118, NM(182), SITE(76639), nullptr, uint32_t(0)); });
return undefined;
}
// ventsOf 23157
Value w8389(const Call& c) { Globals& G = *now_; (void)c;     Value i_56382 = c[0]; Value d_56383 = c[1]; 
Value l_56384 = Value(array()); Value out10_56385 = Value(object());
for (Walk t116395(({ const Value t116396 = element(G.VENTS_932, i_56382); truthy(t116396) ? t116396 : Value(array()); })); t116395.next();) { Value row7_56386 = t116395.now();
{
if (truthy(({ const Value t116397 = row7_56386; ({ const Value t116398[] = {TX(6848)}; invoke(t116397, NM(380), SITE(76771), t116398, uint32_t(1)); }); }))) {
{
const Value t116403 = listOf(({ const Value t116401 = ({ const Value t116399 = row7_56386; ({ const Value t116400[] = {Value(5.0)}; invoke(t116399, NM(232), SITE(76772), t116400, uint32_t(1)); }); }); ({ const Value t116402[] = {TX(129)}; invoke(t116401, NM(20), SITE(76773), t116402, uint32_t(1)); }); })); Value k_56390 = element(t116403, 0.0); Value r_56391 = element(t116403, 1.0); const Value t116408 = listOf(({ const Value t116406 = ({ const Value t116404 = r_56391; ({ const Value t116405[] = {TX(306)}; invoke(t116404, NM(20), SITE(76774), t116405, uint32_t(1)); }); }); ({ const Value t116407[] = {global(NM(597), SITE(76775))}; invoke(t116406, NM(16), SITE(76776), t116407, uint32_t(1)); }); })); Value a2_56392 = element(t116408, 0.0); Value t116409 = element(t116408, 1.0); if (t116409.undef()) t116409 = a2_56392; Value b_56393 = t116409;
{ Value n3_56394 = a2_56392;
for (; less(n3_56394, b_56393, 2); (n3_56394 = Value((num(n3_56394) + 1.0)))) {
(void)({ const Value t116414 = ({ const Value t116412 = out10_56385; const Value t116413 = k_56390; Value t116411 = element(t116412, t116413); if (!truthy(t116411)) { t116411 = construct(global(NM(483), SITE(76777)), nullptr, uint32_t(0)); put(t116412, t116413, t116411); } t116411; }); ({ const Value t116415[] = {n3_56394}; invoke(t116414, NM(241), SITE(76778), t116415, uint32_t(1)); }); });
} }
continue;
}
}
Value m3_56387 = ({ const Value t116416 = row7_56386; ({ const Value t116417[] = {regex(TX(6849), "")}; invoke(t116416, NM(598), SITE(76779), t116417, uint32_t(1)); }); });
if (!truthy(m3_56387)) {
throw Thrown{({ const Value t116418[] = {add(add(add(TX(6850), i_56382), TX(2837)), row7_56386)}; call(global(NM(1528), SITE(76780)), undefined, t116418, uint32_t(1)); })};
}
Value v_56388 = ({ const Value t116422 = ({ const Value t116420 = ({ const Value t116419 = element(m3_56387, 2.0); invoke(t116419, NM(611), SITE(76781), nullptr, uint32_t(0)); }); ({ const Value t116421[] = {TX(231)}; invoke(t116420, NM(20), SITE(76782), t116421, uint32_t(1)); }); }); ({ const Value t116423[] = {global(NM(597), SITE(76783))}; invoke(t116422, NM(16), SITE(76784), t116423, uint32_t(1)); }); }); Value q2_56389 = ((equal(element(m3_56387, 1.0), TX(293)) || equal(element(m3_56387, 1.0), TX(292))) ? made(SHAPE(1373), {element(v_56388, 0.0), element(v_56388, 1.0), ({ const Value t116424 = element(v_56388, 2.0); truthy(t116424) ? t116424 : Value(0.0); }), ({ const Value t116425 = element(v_56388, 3.0); truthy(t116425) ? t116425 : Value(1.0); })}) : (equal(element(m3_56387, 1.0), TX(294)) ? made(SHAPE(1261), {element(v_56388, 0.0), element(v_56388, 1.0)}) : made(SHAPE(814), {element(v_56388, 0.0)})));
if (!truthy(({ const Value t116426 = regex(TX(6851), ""); ({ const Value t116427[] = {element(m3_56387, 3.0)}; invoke(t116426, NM(231), SITE(76785), t116427, uint32_t(1)); }); }))) {
{
(void)({ const Value t116428 = l_56384; ({ const Value t116429[] = {({ Obj* t116430 = object(3); t116430->put(NM(57), element(m3_56387, 1.0)); copyInto(t116430, q2_56389); t116430->put(NM(274), element(m3_56387, 3.0)); Value{t116430}; })}; invoke(t116428, NM(2), SITE(76786), t116429, uint32_t(1)); }); });
continue;
}
}
for (Walk t116431(({ const Value t116432 = element(m3_56387, 3.0); ({ const Value t116433[] = {TX(231)}; invoke(t116432, NM(20), SITE(76787), t116433, uint32_t(1)); }); })); t116431.next();) { Value ref_56395 = t116431.now();
{
const Value t116436 = listOf(({ const Value t116434 = ref_56395; ({ const Value t116435[] = {TX(129)}; invoke(t116434, NM(20), SITE(76788), t116435, uint32_t(1)); }); })); Value k_56396 = element(t116436, 0.0); Value r_56397 = element(t116436, 1.0); const Value t116441 = listOf(({ const Value t116439 = ({ const Value t116437 = r_56397; ({ const Value t116438[] = {TX(306)}; invoke(t116437, NM(20), SITE(76789), t116438, uint32_t(1)); }); }); ({ const Value t116440[] = {global(NM(597), SITE(76790))}; invoke(t116439, NM(16), SITE(76791), t116440, uint32_t(1)); }); })); Value a2_56398 = element(t116441, 0.0); Value t116442 = element(t116441, 1.0); if (t116442.undef()) t116442 = a2_56398; Value b_56399 = t116442; Value S37_56400 = ({ const Value t116443[] = {element(d_56383, k_56396)}; call(G.split_933, undefined, t116443, uint32_t(1)); });
{ Value n3_56401 = a2_56398;
for (; less(n3_56401, b_56399, 2); (n3_56401 = Value((num(n3_56401) + 1.0)))) {
{
if (!truthy(element(S37_56400, n3_56401))) {
throw Thrown{({ const Value t116445[] = {add(add(add(TX(6850), i_56382), TX(2837)), ref_56395)}; call(global(NM(1528), SITE(76792)), undefined, t116445, uint32_t(1)); })};
}
(void)({ const Value t116449 = ({ const Value t116447 = out10_56385; const Value t116448 = k_56396; Value t116446 = element(t116447, t116448); if (!truthy(t116446)) { t116446 = construct(global(NM(483), SITE(76793)), nullptr, uint32_t(0)); put(t116447, t116448, t116446); } t116446; }); ({ const Value t116450[] = {n3_56401}; invoke(t116449, NM(241), SITE(76794), t116450, uint32_t(1)); }); });
(void)({ const Value t116451 = l_56384; ({ const Value t116452[] = {({ Obj* t116453 = object(3); t116453->put(NM(57), element(m3_56387, 1.0)); copyInto(t116453, q2_56389); t116453->put(NM(274), element(S37_56400, n3_56401)); Value{t116453}; })}; invoke(t116451, NM(2), SITE(76795), t116452, uint32_t(1)); }); });
}
} }
}
}
}
}
return made(SHAPE(1374), {l_56384, out10_56385});
}
// skis 28150
Value w8493(const Call& c) { (void)c;     Value c2_56679 = c[0]; Value a2_56680 = c[1]; Value b_56681 = c[2]; Value y_56682 = c[3]; 
for (Walk t117023(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.07), Value(0.02)}), listed({Value(0.13), Value(0.12)})})); t117023.next();) { const Value t117024 = listOf(t117023.now()); Value u_56683 = element(t117024, 0.0); Value d_56684 = element(t117024, 1.0);
{
(void)({ const Value t117025 = c2_56679; ({ const Value t117026[] = {add(Value((num(a2_56680) - 0.1)), d_56684), add(add(y_56682, Value(0.1)), u_56683)}; invoke(t117025, NM(187), SITE(77105), t117026, uint32_t(2)); }); });
(void)({ const Value t117027 = c2_56679; ({ const Value t117028[] = {Value((num(add(b_56681, Value(0.25))) - num(d_56684))), add(add(y_56682, Value(0.1)), u_56683)}; invoke(t117027, NM(186), SITE(77106), t117028, uint32_t(2)); }); });
(void)({ const Value t117029 = c2_56679; ({ const Value t117030[] = {Value((num(add(b_56681, Value(0.4))) - num(d_56684))), add(add(y_56682, Value(0.1)), u_56683), Value((num(add(b_56681, Value(0.46))) - num(d_56684))), add(add(y_56682, Value(0.2)), u_56683)}; invoke(t117029, NM(243), SITE(77107), t117030, uint32_t(4)); }); });
}
}
(void)({ const Value t117031 = c2_56679; ({ const Value t117032[] = {add(a2_56680, Value(0.3)), y_56682}; invoke(t117031, NM(187), SITE(77108), t117032, uint32_t(2)); }); });
(void)({ const Value t117033 = c2_56679; ({ const Value t117034[] = {add(a2_56680, Value(0.3)), add(y_56682, Value(0.26))}; invoke(t117033, NM(186), SITE(77109), t117034, uint32_t(2)); }); });
(void)({ const Value t117035 = c2_56679; ({ const Value t117036[] = {Value((num(b_56681) - 0.2)), y_56682}; invoke(t117035, NM(187), SITE(77110), t117036, uint32_t(2)); }); });
(void)({ const Value t117037 = c2_56679; ({ const Value t117038[] = {Value((num(b_56681) - 0.2)), add(y_56682, Value(0.26))}; invoke(t117037, NM(186), SITE(77111), t117038, uint32_t(2)); }); });
return undefined;
}
// rush 28751
Value w8508(const Call& c) { Globals& G = *now_; (void)c;     Value o_56734 = c[0]; 
return (equal(get(o_56734, NM(164), SITE(77164)), TX(1278)) ? Value(24.0) : add(Value(20.0), ({ Value t117140 = G.PASS2_1057; element(t117140, ({ const Value t117139[] = {o_56734}; call(G.classOf_1056, undefined, t117139, uint32_t(1)); })); })));
}
// do 28912
Value w8524(const Call& c) { (void)c;   const double n3_56800 = num(c.fn->held_()[0]); const Value T5_56796 = c.fn->held_()[1];  Value q2_56804 = c[0]; 
(void)({ const double t117390 = n3_56800; set(q2_56804, NM(2770), Value(t117390), SITE(77431)); t117390; });
(void)({ const double t117391 = 0.0; set(q2_56804, NM(2771), Value(t117391), SITE(77432)); t117391; });
if (truthy(({ const Value t117395 = ({ const Value t117392 = get(T5_56796, NM(629), SITE(77433)); !truthy(t117392) ? t117392 : Value(equal(get(q2_56804, NM(549), SITE(77434)), Value(0.0))); }); !truthy(t117395) ? t117395 : Value(!truthy(get(({ const Value t117393 = get(T5_56796, NM(111), SITE(77435)); ({ const Value t117394[] = {get(q2_56804, NM(78), SITE(77436))}; invoke(t117393, NM(54), SITE(77437), t117394, uint32_t(1)); }); }), NM(482), SITE(77438)))); }))) {
(void)({ const double t117396 = n3_56800; set(q2_56804, NM(2307), Value(t117396), SITE(77439)); t117396; });
}
return undefined;
}
// rnd 29335
Value w8548(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t117511 = get(self, NM(562), SITE(77580)); invoke(t117511, NM(1305), SITE(77581), nullptr, uint32_t(0)); });
}
// function 29516
Value w8565(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value k0_56948 = c.fn->held_()[0]; const Value e_56947 = c.fn->held_()[1]; const Value S37_56946 = c.fn->held_()[2];  Value o_56972 = c[0]; 
(void)({ const Value t117839 = self; ({ const Value t117840[] = {o_56972, k0_56948, e_56947, S37_56946}; invoke(t117839, NM(1481), SITE(77902), t117840, uint32_t(4)); }); });
(void)({ const Value t117841 = TX(6889); set(o_56972, NM(765), t117841, SITE(77903)); t117841; });
(void)({ const bool t117842 = true; set(o_56972, NM(2769), Value(t117842), SITE(77904)); t117842; });
return undefined;
}
// things3 32700
Value w8824(const Call& c) { Globals& G = *now_; (void)c;     Value more8_58518 = c[0]; 
for (Keys t122496(more8_58518); t122496.next();) { Value k_58519 = t122496.now();
if (!truthy(element(G.LIFE_1180, k_58519))) {
(void)({ Value t122500 = G.LIFE_1180; ({ const Value t122499 = (G.DOM2_1178 ? made(SHAPE(1438), {(truthy(get(element(more8_58518, k_58519), NM(127), SITE(83045))) ? ({ const Value t122497[] = {get(element(more8_58518, k_58519), NM(127), SITE(83044))}; call(G.P4_1177, undefined, t122497, uint32_t(1)); }) : null), (truthy(get(element(more8_58518, k_58519), NM(204), SITE(83047))) ? ({ const Value t122498[] = {get(element(more8_58518, k_58519), NM(204), SITE(83046))}; call(G.P4_1177, undefined, t122498, uint32_t(1)); }) : null)}) : element(more8_58518, k_58519)); put(t122500, k_58519, t122499); t122499; }); });
}
}
return undefined;
}
// balance 33249
Value w8940(const Call& c) { Globals& G = *now_; (void)c;     Value t_58696 = c[0]; 
return made(SHAPE(934), {listed({Value(0.42), Value((0.02 + (0.1 * num(({ const Value t122785[] = {Value((num(t_58696) * 3.0))}; call(G.sin2_1192, undefined, t122785, uint32_t(1)); })))))}), listed({Value((-0.4)), Value((0.02 - (0.1 * num(({ const Value t122786[] = {Value((num(t_58696) * 3.0))}; call(G.sin2_1192, undefined, t122786, uint32_t(1)); })))))}), Value((0.06 * num(({ const Value t122787[] = {Value((num(t_58696) * 3.0))}; call(G.sin2_1192, undefined, t122787, uint32_t(1)); })))), Value(0.88)});
}
// build2 34428
Value w8984(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58834 = c[0]; 
if (truthy(get(q2_58834, NM(1251), SITE(83182)))) {
return q2_58834;
}
(void)({ const Value t123005 = ({ const Value t123003[] = {({ const Value t123004[] = {get(q2_58834, NM(6), SITE(83183)), Value(0.55)}; call(G.smooth_1229, undefined, t123004, uint32_t(2)); })}; call(G.P5_1230, undefined, t123003, uint32_t(1)); }); set(q2_58834, NM(644), t123005, SITE(83184)); t123005; });
if (truthy(get(q2_58834, NM(930), SITE(83185)))) {
{
Value l_58835 = Value(array()); Value n3_58836 = lengthOf(get(q2_58834, NM(6), SITE(83186)), SITE(83187));
{ double i_58838 = 0.0;
for (; less(Value(i_58838), n3_58836, 0); (i_58838 = (i_58838 + 1.0))) {
{
Value a2_58839 = ({ Value t123007 = get(q2_58834, NM(6), SITE(83188)); element(t123007, i_58838); }); Value b_58840 = ({ Value t123008 = get(q2_58834, NM(6), SITE(83189)); element(t123008, Jmod((i_58838 + 1.0), num(n3_58836))); }); Value d_58841 = ({ const Value t123009[] = {Value(({ Value t123010 = element(b_58840, 0.0); (num(t123010) - num(element(a2_58839, 0.0))); })), Value(({ Value t123011 = element(b_58840, 1.0); (num(t123011) - num(element(a2_58839, 1.0))); }))}; call(G.hypot3_1221, undefined, t123009, uint32_t(2)); }); Value k_58842 = ({ const Value t123012[] = {Value(1.0), Value(Jround((num(d_58841) / (0.115 / (less(get(q2_58834, NM(930), SITE(83190)), Value(0.8), 1) ? 1.0 : 1.2)))))}; call(G.max3_1217, undefined, t123012, uint32_t(2)); });
{ double e_58843 = 0.0;
for (; less(Value(e_58843), k_58842, 0); (e_58843 = (e_58843 + 1.0))) {
(void)({ const Value t123014 = l_58835; ({ const Value t123015[] = {listed({({ const Value t123016[] = {element(a2_58839, 0.0), element(b_58840, 0.0), Value((e_58843 / num(k_58842)))}; call(G.mix3_257, undefined, t123016, uint32_t(3)); }), ({ const Value t123017[] = {element(a2_58839, 1.0), element(b_58840, 1.0), Value((e_58843 / num(k_58842)))}; call(G.mix3_257, undefined, t123017, uint32_t(3)); })})}; invoke(t123014, NM(2), SITE(83191), t123015, uint32_t(1)); }); });
} }
}
} }
Value s2_58837 = glue({TX(260), ({ const Value t123018 = element(element(l_58835, 0.0), 0.0); ({ const Value t123019[] = {Value(3.0)}; invoke(t123018, NM(195), SITE(83192), t123019, uint32_t(1)); }); }), TX(231), ({ const Value t123020 = element(element(l_58835, 0.0), 1.0); ({ const Value t123021[] = {Value(3.0)}; invoke(t123020, NM(195), SITE(83193), t123021, uint32_t(1)); }); })});
{ double i_58844 = 0.0;
for (; ({ double t123023 = i_58844; less(Value(t123023), lengthOf(l_58835, SITE(83194)), 0); }); (i_58844 = (i_58844 + 1.0))) {
{
Value a2_58845 = element(l_58835, i_58844); Value b_58846 = element(l_58835, ({ double t123024 = (i_58844 + 1.0); Jmod(t123024, num(lengthOf(l_58835, SITE(83195)))); })); double r_58847 = (num(({ const Value t123025[] = {Value(({ Value t123026 = element(b_58846, 0.0); (num(t123026) - num(element(a2_58845, 0.0))); })), Value(({ Value t123027 = element(b_58846, 1.0); (num(t123027) - num(element(a2_58845, 1.0))); }))}; call(G.hypot3_1221, undefined, t123025, uint32_t(2)); })) * 0.62);
(void)(s2_58837 = ({ Value t123036 = s2_58837; add(t123036, glue({TX(6920), ({ const Value t123028 = Value(r_58847); ({ const Value t123029[] = {Value(3.0)}; invoke(t123028, NM(195), SITE(83196), t123029, uint32_t(1)); }); }), TX(231), ({ const Value t123030 = Value(r_58847); ({ const Value t123031[] = {Value(3.0)}; invoke(t123030, NM(195), SITE(83197), t123031, uint32_t(1)); }); }), TX(6921), ({ const Value t123032 = element(b_58846, 0.0); ({ const Value t123033[] = {Value(3.0)}; invoke(t123032, NM(195), SITE(83198), t123033, uint32_t(1)); }); }), TX(231), ({ const Value t123034 = element(b_58846, 1.0); ({ const Value t123035[] = {Value(3.0)}; invoke(t123034, NM(195), SITE(83199), t123035, uint32_t(1)); }); })})); }));
}
} }
(void)({ const Value t123038 = ({ const Value t123037[] = {add(s2_58837, TX(3766))}; call(G.P5_1230, undefined, t123037, uint32_t(1)); }); set(q2_58834, NM(644), t123038, SITE(83200)); t123038; });
}
}
(void)({ const Value t123041 = ({ const Value t123039[] = {({ const Value t123040[] = {get(q2_58834, NM(204), SITE(83201)), Value(0.55)}; call(G.smooth_1229, undefined, t123040, uint32_t(2)); })}; call(G.P5_1230, undefined, t123039, uint32_t(1)); }); set(q2_58834, NM(221), t123041, SITE(83202)); t123041; });
return ({ ({ const bool t123042 = true; set(q2_58834, NM(1251), Value(t123042), SITE(83203)); t123042; }); (q2_58834); });
}
// function 37858
Value w9120(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_59341 = c.fn->held_()[0];  Value a2_59342 = c[0]; 
return ({ const Value t123983 = ({ const Value t123980 = ({ const Value t123977 = get(a2_59342, NM(458), SITE(83880)); !truthy(t123977) ? t123977 : Value(!truthy(get(a2_59342, NM(1070), SITE(83881)))); }); !truthy(t123980) ? t123980 : Value(less(({ const Value t123978[] = {Value(({ Value t123979 = get(a2_59342, NM(7), SITE(83882)); (num(t123979) - num(get(q2_59341, NM(7), SITE(83883)))); }))}; call(G.abs5_1390, undefined, t123978, uint32_t(1)); }), Value(0.6), 0)); }); !truthy(t123983) ? t123983 : Value(less(({ const Value t123981[] = {Value(({ Value t123982 = get(a2_59342, NM(139), SITE(83884)); (num(t123982) - num(get(q2_59341, NM(139), SITE(83885)))); }))}; call(G.abs5_1390, undefined, t123981, uint32_t(1)); }), Value(0.5), 0)); });
}
// v 38484
double f9151(double u_59508, double t_59498, Value n3_59505) { 
return (0.1 * std::sin(num(add(Value((t_59498 + (u_59508 * 2.4))), n3_59505))));
}
// glow 39027
Value w9184(const Call& c) { (void)c;   const Value css12_59693 = c.fn->held_()[0]; const Value L3_59695 = c.fn->held_()[1];  Value t125191 = c[0]; if (t125191.undef()) t125191 = Value(1.0); Value al_59699 = t125191; 
return ({ const Value t125192[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L3_59695, NM(224), SITE(84564))))) * num(al_59699)))}; call(css12_59693, undefined, t125192, uint32_t(2)); });
}
// behind 39579
Value w9239(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_59946 = c[0]; Value i_59947 = c[1]; Value things21_59948 = c[2]; Value m3_59949 = c[3]; 
Value b_59950 = ({ const Value t126147 = self; ({ const Value t126148[] = {g_59946, i_59947, m3_59949}; invoke(t126147, NM(727), SITE(85453), t126148, uint32_t(3)); }); });
return Value(!truthy(({ const Value t126149 = things21_59948; ({ const Value t126150[] = {Value(function(w9240, "", 1, {b_59950}, 2))}; invoke(t126149, NM(56), SITE(85454), t126150, uint32_t(1)); }); })));
}
// L4 45565
Value w9418(const Call& c) { (void)c;     Value r_60460 = c[0]; Value f3_60461 = c[1]; Value H6_60462 = c[2]; Value T5_60463 = c[3]; Value t129100 = c[4]; if (t129100.undef()) t129100 = Value(0.08); Value g_60464 = t129100; 
return listed({listed({Value((num(r_60460) - num(g_60464))), H6_60462, T5_60463}), listed({r_60460, H6_60462, T5_60463}), listed({Value((num(f3_60461) - num(g_60464))), H6_60462, T5_60463}), listed({f3_60461, H6_60462, T5_60463})});
}
// play 46533
Value w9502(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_60763 = c[0]; Value spot6_60764 = c[1]; 
Value S37_60765 = ({ const Value t130135[] = {self, p_60763, spot6_60764}; construct(G.Scene_1546, t130135, uint32_t(3)); });
(void)({ const Value t130136 = self; ({ const Value t130137[] = {S37_60765, ({ const Value t130138 = p_60763; ({ const Value t130139[] = {S37_60765}; invoke(t130138, NM(1037), SITE(88525), t130139, uint32_t(1)); }); })}; invoke(t130136, NM(362), SITE(88526), t130137, uint32_t(2)); }); });
return S37_60765;
}
// function 46588
Value w9514(const Call& c) { (void)c;     Value S37_60786 = c[0]; 
return Value(!truthy(get(get(S37_60786, NM(1037), SITE(88612)), NM(125), SITE(88613))));
}
// function 46655
Value w9526(const Call& c) { (void)c;     Value S37_60824 = c[0]; 
return Value(less(get(get(S37_60824, NM(1037), SITE(88706)), NM(158), SITE(88707)), Value(1.0), 1));
}
// outside 46889
Value w9586(const Call& c) { (void)c;     Value K_61025 = c[0]; Value a2_61026 = c[1]; 
return Value(((equal(get(get(get(K_61025, NM(150), SITE(89153)), NM(79), SITE(89154)), NM(50), SITE(89155)), TX(64)) && !truthy(get(a2_61026, NM(458), SITE(89156)))) && !truthy(({ Value t130805; t130805 = ({ const Value t130807 = ({ const Value t130806 = get(K_61025, NM(1015), SITE(89157)); if (t130806.none()) goto L130804; get(t130806, NM(577), SITE(89158)); }); if (t130807.none()) goto L130804; get(t130807, NM(522), SITE(89159)); }); L130804: t130805; }))));
}
// herdsman 48776
Value w9719(const Call& c) { (void)c;     Value m3_61887 = c[0]; Value K_61888 = c[1]; 
return ({ Obj* t132557 = object(6); copyInto(t132557, ({ const Value t132558 = K_61888; ({ const Value t132559[] = {get(m3_61887, NM(122), SITE(90404))}; invoke(t132558, NM(379), SITE(90405), t132559, uint32_t(1)); }); })); t132557->put(NM(58), TX(1266)); t132557->put(NM(104), Value(2.0)); t132557->put(NM(105), TX(2056)); t132557->put(NM(145), Value(1.0)); t132557->put(NM(142), (truthy(get(m3_61887, NM(132), SITE(90407))) ? Value(((num(get(m3_61887, NM(265), SITE(90406))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); Value{t132557}; });
}
// INK 48970
Value w9736(const Call& c) { Globals& G = *now_; (void)c;      
return G.INK4_1760;
}
// spanner 49018
Value w9784(const Call& c) { Globals& G = *now_; (void)c;      
return G.spanner_1798;
}
// function 49140
Value w9804(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_61913 = c.fn->held_()[0];   
Value l_61914 = ({ const Value t132605 = get(self, NM(4), SITE(90445)); ({ const Value t132606[] = {Value(((num(k_61913) * 1000.0) - 260.0)), Value(((num(k_61913) * 1000.0) + 1260.0))}; invoke(t132605, NM(75), SITE(90446), t132606, uint32_t(2)); }); });
return made(SHAPE(1565), {f9805(Value(function(w9806, "", 1, {}, 2)), l_61914), f9805(Value(function(w9807, "", 1, {}, 2)), l_61914), f9805(Value(function(w9808, "", 1, {}, 2)), l_61914), f9805(Value(function(w9809, "", 1, {}, 2)), l_61914), f9805(Value(function(w9810, "", 1, {}, 2)), l_61914)});
}
// function 49204
Value w9826(const Call& c) { (void)c;     Value v_61988 = c[0]; 
return Value((1.0 - ((1.0 - num(v_61988)) * 0.8)));
}
// function 50735
Value w9982(const Call& c) { (void)c;     const Value t134354 = listOf(c[0]); Value z_63069 = element(t134354, 0.0); Value gap3_63070 = element(t134354, 1.0); Value share9_63071 = element(t134354, 2.0); Value i_63072 = c[1]; 
return made(SHAPE(1597), {TX(7083), z_63069, gap3_63070, listed({Value((420.0 + (num(z_63069) * 0.12))), Value((900.0 + (num(z_63069) * 0.22)))}), Value(0.34), listed({Value(260.0), Value(560.0)}), share9_63071, Value(0.0), Value(0.74), Value(1.7), i_63072});
}
// begin 50810
Value w9988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63082 = c[0]; 
Value dt_63083 = (equal(get(self, NM(154), SITE(90944)), null) ? Value(0.0) : ({ const Value t134387[] = {Value(({ Value t134388 = get(K_63082, NM(154), SITE(90942)); (num(t134388) - num(get(self, NM(154), SITE(90943)))); })), Value(0.0), Value(0.25)}; call(G.clamp4_256, undefined, t134387, uint32_t(3)); }));
if (((!equal(get(self, NM(154), SITE(90945)), null) && !truthy(get(get(K_63082, NM(152), SITE(90946)), NM(1058), SITE(90947)))) && (({ Value t134389 = get(K_63082, NM(154), SITE(90948)); (num(t134389) - num(get(self, NM(154), SITE(90949)))); }) > 0.4))) {
(void)({ const Value t134390 = add(get(self, NM(146), SITE(90950)), Value(24.0)); set(self, NM(2675), t134390, SITE(90951)); t134390; });
}
(void)({ const Value t134391 = get(K_63082, NM(154), SITE(90952)); set(self, NM(154), t134391, SITE(90953)); t134391; });
({ const Value t134392 = self; const Value t134394 = get(t134392, NM(146), SITE(90954)); const double t134395 = (num(t134394) + 1.0); set(t134392, NM(146), Value(t134395), SITE(90955)); t134395; });
const Value t134396 = K_63082; needObject(t134396); Value here3_63084 = get(t134396, NM(151), SITE(90956)); Value world_63085 = get(t134396, NM(150), SITE(90957)); Value s2_63086 = get(t134396, NM(78), SITE(90958)); Value st4_63087 = get(t134396, NM(152), SITE(90959)); Value sky2_63088 = get(t134396, NM(347), SITE(90960)); Value wind_63089 = ({ const Value t134397 = get(here3_63084, NM(345), SITE(90961)); !t134397.none() ? t134397 : Value(4.0); }); Value stay_63090 = get(st4_63087, NM(1058), SITE(90962));
if (truthy(stay_63090)) {
{
Value go4_63093 = ({ const Value t134398[] = {Value(({ Value t134400 = get(stay_63090, NM(577), SITE(90963)); (num(t134400) - num(({ const Value t134399 = get(self, NM(577), SITE(90964)); !t134399.none() ? t134399 : get(stay_63090, NM(577), SITE(90965)); }))); })), Value(0.0), Value(60.0)}; call(G.clamp4_256, undefined, t134398, uint32_t(3)); });
(void)({ const Value t134401 = get(stay_63090, NM(577), SITE(90966)); set(self, NM(577), t134401, SITE(90967)); t134401; });
(void)({ const Value t134406 = listed({Value(({ Value t134403 = ({ const Value t134402[] = {Value((3.0 + (num(wind_63089) * 0.9))), Value(3.0), Value(16.0)}; call(G.clamp4_256, undefined, t134402, uint32_t(3)); }); (num(t134403) * (truthy(double(i32(num(get(self, NM(137), SITE(90968)))) & i32(1.0))) ? 1.0 : (-1.0))); })), ({ const Value t134404[] = {Value((num(({ const Value t134405 = get(here3_63084, NM(302), SITE(90969)); truthy(t134405) ? t134405 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_256, undefined, t134404, uint32_t(3)); })}); set(self, NM(1292), t134406, SITE(90970)); t134406; });
(void)({ const Value t134407 = get(self, NM(1228), SITE(90971)); const Value t134408 = Value(0.0); const Value t134409 = element(t134407, t134408); const Value t134410 = add(t134409, Value((num(go4_63093) * num(element(get(self, NM(1292), SITE(90972)), 0.0))))); put(t134407, t134408, t134410); t134410; });
(void)({ const Value t134411 = get(self, NM(1228), SITE(90973)); const Value t134412 = Value(1.0); const Value t134413 = element(t134411, t134412); const Value t134414 = add(t134413, Value((num(go4_63093) * num(({ const Value t134415[] = {Value((9.0 + (num(wind_63089) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp4_256, undefined, t134415, uint32_t(3)); }))))); put(t134411, t134412, t134414); t134414; });
(void)({ const Value t134416 = get(self, NM(1228), SITE(90974)); const Value t134417 = Value(2.0); const Value t134418 = element(t134416, t134417); const Value t134419 = add(t134418, Value((num(go4_63093) * num(({ const Value t134420[] = {Value((num(({ const Value t134421 = get(here3_63084, NM(302), SITE(90975)); truthy(t134421) ? t134421 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_256, undefined, t134420, uint32_t(3)); }))))); put(t134416, t134417, t134419); t134419; });
}
} else {
(void)({ const Value t134422 = get(self, NM(1228), SITE(90976)); const Value t134423 = Value(0.0); const Value t134424 = element(t134422, t134423); const Value t134425 = add(t134424, Value((num(dt_63083) * num(({ const Value t134426[] = {Value((num(({ const Value t134427 = get(here3_63084, NM(302), SITE(90977)); truthy(t134427) ? t134427 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_256, undefined, t134426, uint32_t(3)); }))))); put(t134422, t134423, t134425); t134425; });
}
if (!truthy(stay_63090)) {
(void)({ const Value t134428 = get(self, NM(1228), SITE(90978)); const Value t134429 = Value(1.0); const Value t134430 = element(t134428, t134429); const Value t134431 = add(t134430, Value((num(dt_63083) * num(({ const Value t134432[] = {Value((9.0 + (num(wind_63089) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp4_256, undefined, t134432, uint32_t(3)); }))))); put(t134428, t134429, t134431); t134431; });
}
Value W9_63091 = get(world_63085, NM(437), SITE(90979)); Value kind3_63092 = ({ const Value t134436 = ({ Value t134434; t134434 = ({ const Value t134435 = W9_63091; if (t134435.none()) goto L134433; get(t134435, NM(57), SITE(90980)); }); L134433: t134434; }); truthy(t134436) ? t134436 : TX(2); });
(void)({ const Value t134440 = ({ Value t134439 = made(SHAPE(1598), {get(get(world_63085, NM(79), SITE(90981)), NM(50), SITE(90982)), made(SHAPE(1599), {Value(function(w9989, "blend_", 1, {world_63085, s2_63086}, 2))}), get(world_63085, NM(137), SITE(90983)), s2_63086, get(st4_63087, NM(153), SITE(90984)), get(world_63085, NM(377), SITE(90985)), get(world_63085, NM(421), SITE(90986)), Value(({ Value t134437 = get(get(sky2_63088, NM(292), SITE(90987)), NM(350), SITE(90988)); (num(t134437) / G.RAD4_1669); }))}); f1811(here3_63084, t134439, ({ const Value t134438 = get(self, NM(121), SITE(90989)); truthy(t134438) ? t134438 : Value(object()); })); }); set(self, NM(121), t134440, SITE(90990)); t134440; });
(void)({ const Value t134441 = self; ({ const Value t134442[] = {kind3_63092, W9_63091, dt_63083, here3_63084}; invoke(t134441, NM(2953), SITE(90991), t134442, uint32_t(4)); }); });
if (truthy(get(st4_63087, NM(2954), SITE(90992)))) {
{
for (Keys t134443(get(get(self, NM(121), SITE(90993)), NM(126), SITE(90994))); t134443.next();) { Value k_63096 = t134443.now();
(void)({ const double t134444 = 0.0; put(get(get(self, NM(121), SITE(90995)), NM(126), SITE(90996)), k_63096, Value(t134444)); t134444; });
}
(void)({ Value t134449 = get(self, NM(121), SITE(91001)); ({ const double t134448 = ({ Value t134447 = get(self, NM(121), SITE(90999)); ({ const double t134446 = ({ const double t134445 = 0.0; set(get(self, NM(121), SITE(90997)), NM(1220), Value(t134445), SITE(90998)); t134445; }); set(t134447, NM(333), Value(t134446), SITE(91000)); t134446; }); }); set(t134449, NM(1184), Value(t134448), SITE(91002)); t134448; }); });
for (Keys t134450(get(st4_63087, NM(2954), SITE(91003))); t134450.next();) { Value k_63097 = t134450.now();
if (isIn(k_63097, get(self, NM(121), SITE(91004)))) {
(void)({ Value t134452 = get(self, NM(121), SITE(91006)); ({ const Value t134451 = element(get(st4_63087, NM(2954), SITE(91005)), k_63097); put(t134452, k_63097, t134451); t134451; }); });
} else {
(void)({ Value t134454 = get(get(self, NM(121), SITE(91008)), NM(126), SITE(91009)); ({ const Value t134453 = element(get(st4_63087, NM(2954), SITE(91007)), k_63097); put(t134454, k_63097, t134453); t134453; }); });
}
}
}
}
return undefined;
}
// function 51617
Value w10022(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t134980 = listOf(c[0]); Value k_63261 = element(t134980, 0.0); Value w_63262 = element(t134980, 1.0); 
return listed({k_63261, Value((num(w_63262) * num(({ const Value t134981 = self; ({ const Value t134982[] = {k_63261}; invoke(t134981, NM(2823), SITE(91597), t134982, uint32_t(1)); }); }))))});
}
// name 51651
Value w10030(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_63279 = get(self, NM(1311), SITE(91654)); Value n3_63280 = get(self, NM(577), SITE(91655)); Value names6_63281 = made(SHAPE(1610), {TX(7085), TX(7105), TX(7106), TX(7097)});
if (truthy(({ const Value t135038 = ({ const Value t135037 = o_63279; !truthy(t135037) ? t135037 : Value(less(get(o_63279, NM(134), SITE(91656)), Value(0.05), 1)); }); !truthy(t135038) ? t135038 : Value(((equal(n3_63280, TX(7096)) || equal(n3_63280, TX(7095))) || equal(n3_63280, TX(7097)))); }))) {
return (less(get(o_63279, NM(1036), SITE(91657)), Value(0.5), 1) ? (equal(n3_63280, TX(7097)) ? TX(7107) : TX(7102)) : n3_63280);
}
return ({ const Value t135039 = element(names6_63281, n3_63280); truthy(t135039) ? t135039 : n3_63280; });
}
// broken 52352
Value w10081(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_63564 = c[0]; Value col_63565 = c[1]; Value y_63566 = c[2]; 
(void)({ const Value t136075 = c2_63564; invoke(t136075, NM(180), SITE(92576), nullptr, uint32_t(0)); });
(void)({ const Value t136076 = c2_63564; ({ const Value t136077[] = {Value(0.0), y_63566}; invoke(t136076, NM(187), SITE(92577), t136077, uint32_t(2)); }); });
(void)({ const Value t136078 = c2_63564; ({ const Value t136079[] = {Value(0.0), Value((num(y_63566) - 0.8))}; invoke(t136078, NM(186), SITE(92578), t136079, uint32_t(2)); }); });
(void)({ const Value t136080 = c2_63564; ({ const Value t136081[] = {Value(0.0), Value((num(y_63566) - 0.9)), Value(0.08), Value((num(y_63566) - 0.9))}; invoke(t136080, NM(243), SITE(92579), t136081, uint32_t(4)); }); });
(void)({ const Value t136082 = c2_63564; invoke(t136082, NM(184), SITE(92580), nullptr, uint32_t(0)); });
(void)({ const Value t136083 = c2_63564; invoke(t136083, NM(180), SITE(92581), nullptr, uint32_t(0)); });
(void)({ const Value t136084 = c2_63564; ({ const Value t136085[] = {Value(0.0), y_63566}; invoke(t136084, NM(187), SITE(92582), t136085, uint32_t(2)); }); });
(void)({ const Value t136086 = c2_63564; ({ const Value t136087[] = {Value((-0.3)), add(y_63566, Value(0.05)), Value((-0.52)), add(y_63566, Value(0.42))}; invoke(t136086, NM(243), SITE(92583), t136087, uint32_t(4)); }); });
(void)({ const Value t136088 = c2_63564; ({ const Value t136089[] = {Value((-0.34)), add(y_63566, Value(0.3))}; invoke(t136088, NM(186), SITE(92584), t136089, uint32_t(2)); }); });
(void)({ const Value t136090 = c2_63564; ({ const Value t136091[] = {Value((-0.2)), add(y_63566, Value(0.5))}; invoke(t136090, NM(186), SITE(92585), t136091, uint32_t(2)); }); });
(void)({ const Value t136092 = c2_63564; ({ const Value t136093[] = {Value(0.0), add(y_63566, Value(0.28))}; invoke(t136092, NM(186), SITE(92586), t136093, uint32_t(2)); }); });
(void)({ const Value t136094 = c2_63564; ({ const Value t136095[] = {Value(0.2), add(y_63566, Value(0.5))}; invoke(t136094, NM(186), SITE(92587), t136095, uint32_t(2)); }); });
(void)({ const Value t136096 = c2_63564; ({ const Value t136097[] = {Value(0.34), add(y_63566, Value(0.3))}; invoke(t136096, NM(186), SITE(92588), t136097, uint32_t(2)); }); });
(void)({ const Value t136098 = c2_63564; ({ const Value t136099[] = {Value(0.52), add(y_63566, Value(0.42))}; invoke(t136098, NM(186), SITE(92589), t136099, uint32_t(2)); }); });
(void)({ const Value t136100 = c2_63564; ({ const Value t136101[] = {Value(0.3), add(y_63566, Value(0.05)), Value(0.0), y_63566}; invoke(t136100, NM(243), SITE(92590), t136101, uint32_t(4)); }); });
(void)({ const Value t136102 = c2_63564; invoke(t136102, NM(185), SITE(92591), nullptr, uint32_t(0)); });
(void)({ const Value t136103 = col_63565; set(c2_63564, NM(27), t136103, SITE(92592)); t136103; });
(void)({ const Value t136104 = c2_63564; invoke(t136104, NM(182), SITE(92593), nullptr, uint32_t(0)); });
(void)({ const Value t136105 = c2_63564; invoke(t136105, NM(184), SITE(92594), nullptr, uint32_t(0)); });
return undefined;
}
// r 52873
Value w10117(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value id_63727 = c.fn->held_()[0];  Value n4_63732 = c[0]; 
return ({ const Value t136874[] = {get(get(self, NM(4), SITE(93106)), NM(137), SITE(93107)), add(Value(1330.0), n4_63732), id_63727}; call(G.hash_260, undefined, t136874, uint32_t(3)); });
}
// function 53009
Value w10130(const Call& c) { (void)c;   const Value time_63803 = c.fn->held_()[0];  Value e_63809 = c[0]; 
return Value((({ double t137080 = (num(time_63803) - num(get(e_63809, NM(1175), SITE(93306)))); less(Value(t137080), get(e_63809, NM(562), SITE(93307)), 0); }) && less(time_63803, get(e_63809, NM(1175), SITE(93308)), 3)));
}
// function 54301
Value w10232(const Call& c) { (void)c;   const Value q2_64907 = c.fn->held_()[0];  const Value t139016 = listOf(c[0]); Value u_64908 = element(t139016, 0.0); Value v_64909 = element(t139016, 1.0); 
return ({ const Value t139017 = q2_64907; ({ const Value t139018[] = {u_64908, v_64909}; invoke(t139017, NM(45), SITE(94947), t139018, uint32_t(2)); }); });
}
// boxstand 54377
Value w10243(const Call& c) { (void)c;     Value p_64965 = c[0]; Value h4_64966 = c[1]; 
(void)({ const Value t139090 = p_64965; ({ const Value t139091[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.17), h4_64966}), listed({Value((-0.17)), h4_64966})}), TX(7130)}; invoke(t139090, NM(254), SITE(94997), t139091, uint32_t(2)); }); });
(void)({ const Value t139092 = p_64965; ({ const Value t139093[] = {listed({listed({Value((-0.15)), Value(0.05)}), listed({Value(0.15), Value(0.05)}), listed({Value(0.1), Value((num(h4_64966) - 0.07))}), listed({Value((-0.1)), Value((num(h4_64966) - 0.07))})}), TX(7131), Value(0.0)}; invoke(t139092, NM(254), SITE(94998), t139093, uint32_t(3)); }); });
(void)({ const Value t139094 = p_64965; ({ const Value t139095[] = {Value((-0.19)), Value((num(h4_64966) - 0.025)), Value(0.38), Value(0.025), TX(535), Value(1.0), Value(0.008)}; invoke(t139094, NM(158), SITE(94999), t139095, uint32_t(7)); }); });
return undefined;
}
// engineSize 54448
Value w10252(const Call& c) { Globals& G = *now_; (void)c;     Value place9_64989 = c[0]; 
Value i_64990 = ({ const Value t139200[] = {place9_64989}; call(G.engineOf_120, undefined, t139200, uint32_t(1)); }); const Value t139202 = listOf(({ const Value t139201 = element(G.ENGINES_1780, i_64990); truthy(t139201) ? t139201 : listed({Value(4.0), TX(1708)}); })); Value n3_64991 = element(t139202, 0.0); Value k_64992 = element(t139202, 1.0); Value across3_64993 = element(t139202, 2.0); Value bank7_64994 = ((equal(k_64992, TX(1709)) || equal(k_64992, TX(1710))) ? Value((num(n3_64991) / 2.0)) : n3_64991);
return (truthy(({ const Value t139203 = across3_64993; !truthy(t139203) ? t139203 : Value(equal(k_64992, TX(1708))); })) ? listed({Value(0.46), Value(0.6)}) : (equal(k_64992, TX(1728)) ? listed({Value((0.26 + (0.13 * num(n3_64991)))), Value(0.46)}) : (equal(k_64992, TX(1710)) ? listed({Value((0.3 + (0.12 * num(bank7_64994)))), Value(0.4)}) : (equal(k_64992, TX(17)) ? listed({Value(0.5), Value(1.0)}) : (equal(k_64992, TX(1709)) ? listed({Value((truthy(across3_64993) ? 0.5 : (0.26 + (0.115 * num(bank7_64994))))), Value(0.6)}) : listed({Value((0.24 + (0.098 * num(bank7_64994)))), Value(0.6)}))))));
}
// bench 54669
Value w10267(const Call& c) { Globals& G = *now_; (void)c;     Value p_65045 = c[0]; Value t139410 = c[1]; if (t139410.undef()) t139410 = Value(object()); Value s2_65046 = t139410; 
(void)({ const Value t139411 = p_65045; ({ const Value t139412[] = {Value(0.8), Value(0.9), Value(0.5)}; invoke(t139411, NM(341), SITE(95166), t139412, uint32_t(3)); }); });
for (Walk t139413(listed({Value(0.06), Value(1.46)})); t139413.next();) { Value a2_65047 = t139413.now();
(void)({ const Value t139414 = p_65045; ({ const Value t139415[] = {a2_65047, Value(0.0), Value(0.08), Value(0.8), G.OLD_1768}; invoke(t139414, NM(158), SITE(95167), t139415, uint32_t(5)); }); });
}
(void)({ const Value t139416 = p_65045; ({ const Value t139417[] = {Value(0.1), Value(0.14), Value(1.4), Value(0.035), TX(7172)}; invoke(t139416, NM(158), SITE(95168), t139417, uint32_t(5)); }); });
(void)({ const Value t139418 = p_65045; ({ const Value t139419[] = {Value(0.0), Value(0.8), Value(1.6), Value(0.08), ({ const Value t139420 = p_65045; ({ const Value t139421[] = {Value(0.0), Value(0.8), Value(0.0), Value(0.88), listed({Value(0.0), TX(7173)}), listed({Value(1.0), TX(4305)})}; invoke(t139420, NM(266), SITE(95169), t139421, uint32_t(6)); }); })}; invoke(t139418, NM(158), SITE(95170), t139419, uint32_t(5)); }); });
for (Walk t139422(listed({listed({Value(0.2), Value(0.4)}), listed({Value(0.72), Value(0.86)}), listed({Value(1.1), Value(1.38)})})); t139422.next();) { const Value t139423 = listOf(t139422.now()); Value a2_65048 = element(t139423, 0.0); Value b_65049 = element(t139423, 1.0);
(void)({ const Value t139424 = p_65045; ({ const Value t139425[] = {listed({listed({a2_65048, Value(0.868)}), listed({b_65049, Value(0.866)})}), TX(7174), Value(0.012)}; invoke(t139424, NM(204), SITE(95171), t139425, uint32_t(3)); }); });
}
(void)({ const Value t139426 = p_65045; ({ const Value t139427[] = {Value(0.98), Value(0.62), Value(0.46), Value(0.16), TX(3905)}; invoke(t139426, NM(158), SITE(95172), t139427, uint32_t(5)); }); });
(void)({ const Value t139428 = p_65045; ({ const Value t139429[] = {Value(1.21), Value(0.7), Value(0.018), G.BLACK5_1770}; invoke(t139428, NM(143), SITE(95173), t139429, uint32_t(4)); }); });
return undefined;
}
// function 54693
Value w10271(const Call& c) { Globals& G = *now_; (void)c;   const double L3_65060 = num(c.fn->held_()[0]); const Value n3_65057 = c.fn->held_()[1];  Value p2_65061 = c[0]; 
return ({ const Value t139472[] = {p2_65061, Value(L3_65060), (equal(n3_65057, Value(10.0)) ? TX(4147) : TX(4114))}; call(G.spanner_1798, undefined, t139472, uint32_t(3)); });
}
// tarCol 56061
Value w10411(const Call& c) { Globals& G = *now_; (void)c;     Value K_65591 = c[0]; Value q2_65592 = c[1]; 
return ({ const Value t140677[] = {K_65591, q2_65592, Value((0.1 + (0.06 * (1.0 - num(get(get(K_65591, NM(192), SITE(95978)), NM(352), SITE(95979)))))))}; call(G.mixc__1882, undefined, t140677, uint32_t(3)); });
}
// function 56760
Value w10430(const Call& c) { Globals& G = *now_; (void)c;     Value r_65692 = c[0]; 
return ({ Arr* t140816 = array(2); spread(t140816, ({ const Value t140817[] = {({ const Value t140818[] = {element(r_65692, 1.0)}; call(G.hex3_1895, undefined, t140818, uint32_t(1)); })}; call(G.lab_1907, undefined, t140817, uint32_t(1)); })); spread(t140816, ({ const Value t140819[] = {({ const Value t140820[] = {element(r_65692, 2.0)}; call(G.hex3_1895, undefined, t140820, uint32_t(1)); })}; call(G.lab_1907, undefined, t140819, uint32_t(1)); })); Value{t140816}; });
}
// front6 57741
double f10478(double q2_65922, Value free4_65916) { 
return ((q2_65922 > 0.0) ? ((q2_65922 * q2_65922) / (q2_65922 + (2.5 * num(free4_65916)))) : 0.0);
}
// between 57879
Value w10492(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_66026 = c[0]; Value f3_66027 = c[1]; Value u_66028 = c[2]; 
double i_66029 = std::floor(num(u_66028)); Value r_66030 = element(get(self, NM(775), SITE(96523)), n3_66026); Value a2_66031 = ({ Value t141618 = get(r_66030, NM(203), SITE(96524)); element(t141618, ({ const Value t141616 = self; ({ const Value t141617[] = {n3_66026, f3_66027, Value(i_66029)}; invoke(t141616, NM(1417), SITE(96525), t141617, uint32_t(3)); }); })); }); Value b_66032 = ({ Value t141621 = get(r_66030, NM(203), SITE(96526)); element(t141621, ({ const Value t141619 = self; ({ const Value t141620[] = {n3_66026, f3_66027, Value((i_66029 + 1.0))}; invoke(t141619, NM(1417), SITE(96527), t141620, uint32_t(3)); }); })); });
return add(a2_66031, Value(({ double t141622 = (num(b_66032) - num(a2_66031)); (t141622 * (num(u_66028) - i_66029)); })));
}
// stage 57884
Value w10493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_66033 = c[0]; Value eye4_66034 = c[1]; 
if (truthy(({ Value t141624; t141624 = ({ const Value t141625 = get(get(get(self, NM(4), SITE(96528)), NM(79), SITE(96529)), NM(387), SITE(96530)); if (t141625.none()) goto L141623; ({ const Value t141626[] = {get(i_66033, NM(116), SITE(96531))}; invoke(t141625, NM(306), SITE(96532), t141626, uint32_t(1)); }); }); L141623: t141624; }))) {
{
Value m4_66037 = ({ const Value t141628 = self; Value t141627 = get(t141628, NM(3048), SITE(96533)); if (!truthy(t141627)) { t141627 = construct(global(NM(423), SITE(96535)), nullptr, uint32_t(0)); set(t141628, NM(3048), t141627, SITE(96534)); } t141627; });
Value g2_66038 = ({ const Value t141629 = m4_66037; ({ const Value t141630[] = {get(i_66033, NM(78), SITE(96536))}; invoke(t141629, NM(197), SITE(96537), t141630, uint32_t(1)); }); });
if (!truthy(g2_66038)) {
{
Value H6_66039 = add(({ const Value t141631 = get(self, NM(4), SITE(96538)); ({ const Value t141632[] = {get(i_66033, NM(78), SITE(96539))}; invoke(t141631, NM(42), SITE(96540), t141632, uint32_t(1)); }); }), eye4_66034); Value tan_66040 = Value(function(w10494, "tan", 1, {i_66033, H6_66039, self}, 2));
Value z_66041 = Value((less(get(i_66033, NM(139), SITE(96541)), Value(100.0), 0) ? 62.0 : 104.0));
{ Value q2_66043 = get(i_66033, NM(139), SITE(96542));
for (; ({ Value t141634 = q2_66043; less(t141634, z_66041, 1); }); (void)(q2_66043 = Value((num(q2_66043) * 0.94)))) {
{
bool ok2_66044 = true;
{ double p_66045 = 53.0;
for (; (({ double t141636 = p_66045; (t141636 < (num(q2_66043) - 1.0)); }) && ok2_66044); (void)(p_66045 = (p_66045 * 1.06))) {
if (({ Value t141639 = ({ const Value t141637[] = {Value(p_66045)}; call(tan_66040, undefined, t141637, uint32_t(1)); }); less(t141639, add(({ const Value t141638[] = {q2_66043}; call(tan_66040, undefined, t141638, uint32_t(1)); }), Value(0.012)), 1); })) {
(void)(ok2_66044 = false);
}
} }
if (ok2_66044) {
{
(void)(z_66041 = q2_66043);
break;
}
}
}
} }
if (less(get(m4_66037, NM(198), SITE(96543)), Value(300.0), 1)) {
(void)({ const Value t141640 = m4_66037; invoke(t141640, NM(199), SITE(96544), nullptr, uint32_t(0)); });
}
(void)({ const Value t141641 = m4_66037; ({ const Value t141642[] = {get(i_66033, NM(78), SITE(96545)), (g2_66038 = ({ Obj* t141643 = object(2); copyInto(t141643, i_66033); t141643->put(NM(139), z_66041); Value{t141643}; }))}; invoke(t141641, NM(200), SITE(96546), t141642, uint32_t(2)); }); });
}
}
return g2_66038;
}
}
if (((!truthy(get(get(get(self, NM(4), SITE(96547)), NM(79), SITE(96548)), NM(774), SITE(96549))) || equal(get(i_66033, NM(116), SITE(96550)), TX(213))) || less(get(i_66033, NM(139), SITE(96551)), Value(130.0), 0))) {
return i_66033;
}
Value m3_66035 = ({ const Value t141645 = self; Value t141644 = get(t141645, NM(3048), SITE(96552)); if (!truthy(t141644)) { t141644 = construct(global(NM(423), SITE(96554)), nullptr, uint32_t(0)); set(t141645, NM(3048), t141644, SITE(96553)); } t141644; });
Value g_66036 = ({ const Value t141646 = m3_66035; ({ const Value t141647[] = {get(i_66033, NM(78), SITE(96555))}; invoke(t141646, NM(197), SITE(96556), t141647, uint32_t(1)); }); });
if (!truthy(g_66036)) {
{
Value z_66046 = undefined; Value what_66047 = get(i_66033, NM(116), SITE(96557));
Value H6_66048 = add(({ const Value t141648 = get(self, NM(4), SITE(96558)); ({ const Value t141649[] = {get(i_66033, NM(78), SITE(96559))}; invoke(t141648, NM(42), SITE(96560), t141649, uint32_t(1)); }); }), eye4_66034); Value tan_66049 = Value(function(w10495, "tan", 1, {i_66033, H6_66048, self}, 2)); Value tall2_66050 = ({ const Value t141655 = ({ const Value t141654 = ({ Value t141651; t141651 = ({ const Value t141652 = get(get(get(self, NM(4), SITE(96561)), NM(79), SITE(96562)), NM(580), SITE(96563)); if (t141652.none()) goto L141650; element(t141652, get(i_66033, NM(116), SITE(96564))); }); L141650: t141651; }); truthy(t141654) ? t141654 : ({ Value t141653 = made(SHAPE(1640), {Value(8.0), Value(12.0), Value(24.0), Value(16.0), Value(14.0), Value(30.0), Value(16.0)}); element(t141653, get(i_66033, NM(116), SITE(96565))); }); }); truthy(t141655) ? t141655 : Value(60.0); });
{ Value q2_66057 = get(i_66033, NM(139), SITE(96566));
for (; ({ Value t141657 = q2_66057; less(t141657, Value(Jmax(120.0, (num(get(i_66033, NM(139), SITE(96567))) * 0.36))), 3); }); (void)(q2_66057 = Value((num(q2_66057) * 0.93)))) {
if (f10496(q2_66057, tall2_66050, tan_66049)) {
{
(void)(z_66046 = q2_66057);
break;
}
}
} }
if (!truthy(z_66046)) {
{
{ double q2_66058 = 140.0;
for (; (q2_66058 >= 60.0); (void)(q2_66058 = (q2_66058 * 0.95))) {
if (f10496(Value(q2_66058), Value(2.0), tan_66049)) {
{
(void)(z_66046 = Value(q2_66058));
(void)(what_66047 = (less(({ const Value t141659[] = {get(get(self, NM(4), SITE(96568)), NM(137), SITE(96569)), Value(990.0), get(i_66033, NM(137), SITE(96570))}; call(G.hash_260, undefined, t141659, uint32_t(3)); }), Value(0.75), 0) ? TX(7386) : TX(1882)));
break;
}
}
} }
}
}
if (less(get(m3_66035, NM(198), SITE(96571)), Value(300.0), 1)) {
(void)({ const Value t141660 = m3_66035; invoke(t141660, NM(199), SITE(96572), nullptr, uint32_t(0)); });
}
(void)({ const Value t141661 = m3_66035; ({ const Value t141662[] = {get(i_66033, NM(78), SITE(96573)), (g_66036 = ({ Obj* t141663 = object(3); copyInto(t141663, i_66033); t141663->put(NM(139), ({ const Value t141664 = z_66046; truthy(t141664) ? t141664 : get(i_66033, NM(139), SITE(96574)); })); t141663->put(NM(116), (truthy(z_66046) ? what_66047 : get(i_66033, NM(116), SITE(96575)))); Value{t141663}; }))}; invoke(t141661, NM(200), SITE(96576), t141662, uint32_t(2)); }); });
}
}
return g_66036;
}
// at 57939
Value w10498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66064 = c[0]; Value z_66065 = c[1]; 
if (({ Value t141680 = get(self, NM(449), SITE(96587)); !equal(t141680, ({ 0.0; undefined; })); })) {
return get(self, NM(449), SITE(96588));
}
double n3_66066 = 0.0;
while ((({ double t141681 = n3_66066; (t141681 < (num(lengthOf(G.Z3_1965, SITE(96589))) - 1.0)); }) && less(({ Value t141682 = G.Z3_1965; element(t141682, (n3_66066 + 1.0)); }), z_66065, 3))) {
(n3_66066 = (n3_66066 + 1.0));
}
double u_66067 = (({ double t141688 = (n3_66066 + 1.0); less(Value(t141688), lengthOf(G.Z3_1965, SITE(96590)), 0); }) ? ({ double t141687 = (num(z_66065) - num(({ Value t141683 = G.Z3_1965; element(t141683, n3_66066); }))); (t141687 / ({ Value t141686 = ({ Value t141684 = G.Z3_1965; element(t141684, (n3_66066 + 1.0)); }); (num(t141686) - num(({ Value t141685 = G.Z3_1965; element(t141685, n3_66066); }))); })); }) : 0.0); Value a2_66068 = element(({ const Value t141689 = self; ({ const Value t141690[] = {X_66064, ({ Value t141691 = G.Z3_1965; element(t141691, n3_66066); }), Value((700.0 + n3_66066))}; invoke(t141689, NM(42), SITE(96591), t141690, uint32_t(3)); }); }), 0.0);
return ((u_66067 > 0.01) ? ({ const Value t141692[] = {a2_66068, element(({ const Value t141693 = self; ({ const Value t141694[] = {X_66064, ({ Value t141695 = G.Z3_1965; element(t141695, (n3_66066 + 1.0)); }), Value((701.0 + n3_66066))}; invoke(t141693, NM(42), SITE(96592), t141694, uint32_t(3)); }); }), 0.0), Value(u_66067)}; call(G.mix3_257, undefined, t141692, uint32_t(3)); }) : a2_66068);
}
// carver 65096
Value w10778(const Call& c) { Globals& G = *now_; (void)c;     Value K_67584 = c[0]; Value q2_67585 = c[1]; Value T5_67586 = c[2]; 
Value P15_67587 = f139(K_67584, T5_67586, undefined);
for (Walk t145182(listed({listed({Value((-2.6)), Value(1.5)}), listed({Value((-1.3)), Value(1.05)}), listed({Value(2.4), Value(1.9)})})); t145182.next();) { const Value t145183 = listOf(t145182.now()); Value a2_67588 = element(t145183, 0.0); Value h4_67589 = element(t145183, 1.0);
{
(void)({ const Value t145184 = P15_67587; ({ const Value t145185[] = {listed({listed({Value((num(a2_67588) - 0.32)), Value(0.0)}), listed({Value((num(a2_67588) - 0.42)), Value((num(h4_67589) * 0.5))}), listed({Value((num(a2_67588) - 0.26)), Value((num(h4_67589) * 0.8))}), listed({Value((num(a2_67588) - 0.22)), h4_67589}), listed({add(a2_67588, Value(0.22)), h4_67589}), listed({add(a2_67588, Value(0.26)), Value((num(h4_67589) * 0.8))}), listed({add(a2_67588, Value(0.42)), Value((num(h4_67589) * 0.5))}), listed({add(a2_67588, Value(0.32)), Value(0.0)})}), listed({Value(156.0), Value(114.0), Value(76.0)})}; invoke(t145184, NM(275), SITE(98701), t145185, uint32_t(2)); }); });
(void)({ const Value t145186 = P15_67587; ({ const Value t145187[] = {Value((num(a2_67588) - 0.1)), Value((num(h4_67589) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t145186, NM(262), SITE(98702), t145187, uint32_t(5)); }); });
(void)({ const Value t145188 = P15_67587; ({ const Value t145189[] = {add(a2_67588, Value(0.12)), Value((num(h4_67589) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t145188, NM(262), SITE(98703), t145189, uint32_t(5)); }); });
}
}
(void)({ const Value t145190 = P15_67587; ({ const Value t145191[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(0.7), listed({Value(128.0), Value(96.0), Value(68.0)})}; invoke(t145190, NM(285), SITE(98704), t145191, uint32_t(5)); }); });
(void)({ const Value t145192 = P15_67587; ({ const Value t145193[] = {listed({listed({Value((-0.5)), Value(0.02)}), listed({Value((-0.9)), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.6), Value(0.02)})}), listed({Value(206.0), Value(172.0), Value(120.0)}), Value(false)}; invoke(t145192, NM(275), SITE(98705), t145193, uint32_t(3)); }); });
if (truthy(({ const Value t145194[] = {K_67584}; call(G.out4_2129, undefined, t145194, uint32_t(1)); }))) {
(void)({ const Value t145195[] = {K_67584, q2_67585, Value(0.9), made(SHAPE(1349), {TX(951), Value((-1.0)), Value(2.0), TX(7531)})}; call(G.one3_2132, undefined, t145195, uint32_t(4)); });
}
return undefined;
}
// hitch 67136
Value w10966(const Call& c) { (void)c;      
return undefined;
}
// slickrock 67560
Value w11008(const Call& c) { Globals& G = *now_; (void)c;     Value X_68765 = c[0]; Value z_68766 = c[1]; Value base10_68767 = c[2]; Value k_68768 = c[3]; Value sd_68769 = c[4]; 
double off3_68770 = Jmax(0.0, (num(z_68766) - 36.0)); Value q2_68771 = ({ const Value t148430[] = {sd_68769, add(Value(1440.0), k_68768), Value((num(X_68765) / ((num(z_68766) * 0.16) + 50.0)))}; call(G.noise_261, undefined, t148430, uint32_t(3)); }); Value R5_68772 = ({ const Value t148431[] = {sd_68769, add(Value(1430.0), k_68768), Value((num(X_68765) / ((num(z_68766) * 0.9) + 300.0)))}; call(G.noise_261, undefined, t148431, uint32_t(3)); });
if (less(z_68766, Value(400.0), 0)) {
return Value(({ Value t148434 = ({ Value t148432 = add(base10_68767, Value((off3_68770 * (0.012 + (0.03 * num(R5_68772)))))); add(t148432, Value(((0.6 + (off3_68770 * 0.012)) * num(q2_68771)))); }); (num(t148434) - (1.6 * num(({ const Value t148433[] = {Value(off3_68770), Value(0.0), Value(30.0)}; call(G.ease_259, undefined, t148433, uint32_t(3)); })))); }));
}
Value H6_68773 = ({ const Value t148435 = element(G.WALL_2227, z_68766); !t148435.none() ? t148435 : Value((less(z_68766, Value(700.0), 0) ? 17.0 : (less(z_68766, Value(1300.0), 0) ? 40.0 : (less(z_68766, Value(2600.0), 0) ? 92.0 : (less(z_68766, Value(5000.0), 0) ? 170.0 : (less(z_68766, Value(9000.0), 0) ? 260.0 : (less(z_68766, Value(20000.0), 0) ? 420.0 : 700.0))))))); }); Value M7_68774 = ({ const Value t148436[] = {sd_68769, X_68765, z_68766}; call(G.mesa2_2226, undefined, t148436, uint32_t(3)); }); double up6_68775 = (0.74 + (0.5 * num(add(Value(0.5), ({ const Value t148437[] = {sd_68769, add(Value(1764.0), k_68768), Value((num(X_68765) / ((num(z_68766) * 0.7) + 200.0)))}; call(G.noise_261, undefined, t148437, uint32_t(3)); })))));
return ({ Value t148443 = ({ Value t148440 = ({ Value t148439 = ({ Value t148438 = add(base10_68767, Value((off3_68770 * 0.01))); add(t148438, Value((6.0 * num(R5_68772)))); }); add(t148439, Value((1.6 * num(q2_68771)))); }); add(t148440, Value(((num(H6_68773) * num(M7_68774)) * up6_68775))); }); add(t148443, Value((({ double t148442 = (num(H6_68773) * 0.12); (t148442 * Jmax(0.0, num(({ const Value t148441[] = {sd_68769, add(Value(1766.0), k_68768), Value((num(X_68765) / ((num(z_68766) * 0.06) + 20.0)))}; call(G.noise_261, undefined, t148441, uint32_t(3)); })))); }) * num(M7_68774)))); });
}
// share3 67589
Value w11013(const Call& c) { (void)c;     Value K_68808 = c[0]; Value k_68809 = c[1]; 
return Value(function(w11014, "", 1, {K_68808, k_68809}, 2));
}
// dusk4 69180
Value w11108(const Call& c) { (void)c;     Value e_69104 = c[0]; 
return Value(less(get(e_69104, NM(224), SITE(100967)), Value(0.45), 1));
}
// framing 69993
Value w11188(const Call& c) { Globals& G = *now_; (void)c;     Value K_69583 = c[0]; Value i_69584 = c[1]; Value T5_69585 = c[2]; 
Value P15_69586 = ({ const Value t150056[] = {K_69583, T5_69585}; call(G.kit3_2317, undefined, t150056, uint32_t(2)); }); Value w_69587 = listed({Value(214.0), Value(176.0), Value(116.0)});
{ double h4_69588 = 0.0;
for (; (h4_69588 < 2.0); (h4_69588 = (h4_69588 + 1.0))) {
{
double a2_69589 = ((-22.0) + (h4_69588 * 24.0)); Value l_69590 = Value(array()); bool done2_69591 = ({ double t150058 = h4_69588; (t150058 == Jmod(num(get(i_69584, NM(137), SITE(101639))), 2.0)); });
if (done2_69591) {
{
(void)({ const Value t150059 = P15_69586; ({ const Value t150060[] = {Value(a2_69589), Value(0.0), Value(17.0), Value(5.8), listed({Value(212.0), Value(214.0), Value(206.0)})}; invoke(t150059, NM(113), SITE(101640), t150060, uint32_t(5)); }); });
(void)({ const Value t150061 = P15_69586; ({ const Value t150062[] = {Value((a2_69589 + 2.0)), Value(3.6), Value(4.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(1.4), Value(1.0), made(SHAPE(1337), {Value(1.0), Value(0.0), listed({Value(58.0), Value(56.0), Value(54.0)})})}; invoke(t150061, NM(284), SITE(101641), t150062, uint32_t(10)); }); });
(void)({ const Value t150063 = P15_69586; ({ const Value t150064[] = {Value((a2_69589 + 10.0)), Value(0.0), Value(5.0), Value(2.3), listed({Value(70.0), Value(62.0), Value(56.0)})}; invoke(t150063, NM(113), SITE(101642), t150064, uint32_t(5)); }); });
(void)({ const Value t150065 = P15_69586; ({ const Value t150066[] = {TX(7915), Value((a2_69589 + 5.0)), Value(1.6), Value(1.1), listed({Value(120.0), Value(150.0), Value(170.0)})}; invoke(t150065, NM(39), SITE(101643), t150066, uint32_t(5)); }); });
}
} else {
{
{ double e_69593 = 0.0;
for (; (e_69593 <= 12.0); (e_69593 = (e_69593 + 1.0))) {
(void)({ const Value t150068 = l_69590; ({ const Value t150069[] = {listed({listed({Value((a2_69589 + (e_69593 * 1.4))), Value(0.0)}), listed({Value((a2_69589 + (e_69593 * 1.4))), Value(5.8)})})}; invoke(t150068, NM(2), SITE(101644), t150069, uint32_t(1)); }); });
} }
(void)({ const Value t150070 = l_69590; ({ const Value t150071[] = {listed({listed({Value(a2_69589), Value(2.9)}), listed({Value((a2_69589 + 17.0)), Value(2.9)})}), listed({listed({Value(a2_69589), Value(5.8)}), listed({Value((a2_69589 + 17.0)), Value(5.8)})}), listed({listed({Value(a2_69589), Value(0.0)}), listed({Value((a2_69589 + 1.4)), Value(2.9)})}), listed({listed({Value((a2_69589 + 15.4)), Value(2.9)}), listed({Value((a2_69589 + 17.0)), Value(0.0)})})}; invoke(t150070, NM(2), SITE(101645), t150071, uint32_t(4)); }); });
(void)({ const Value t150072 = P15_69586; ({ const Value t150073[] = {l_69590, w_69587, Value(Jmax(1.1, (0.14 * num(get(P15_69586, NM(265), SITE(101646))))))}; invoke(t150072, NM(276), SITE(101647), t150073, uint32_t(3)); }); });
}
}
Value t_69592 = Value(array());
{ double e_69594 = 0.0;
for (; (e_69594 <= 6.0); (e_69594 = (e_69594 + 1.0))) {
(void)({ const Value t150075 = t_69592; ({ const Value t150076[] = {listed({listed({Value((a2_69589 + (e_69594 * 1.4))), Value(5.8)}), listed({Value((a2_69589 + 8.5)), Value(9.2)}), listed({Value(((a2_69589 + 17.0) - (e_69594 * 1.4))), Value(5.8)})})}; invoke(t150075, NM(2), SITE(101648), t150076, uint32_t(1)); }); });
} }
(void)({ const Value t150077 = P15_69586; ({ const Value t150078[] = {t_69592, w_69587, Value(Jmax(1.0, (0.12 * num(get(P15_69586, NM(265), SITE(101649))))))}; invoke(t150077, NM(276), SITE(101650), t150078, uint32_t(3)); }); });
}
} }
(void)({ const Value t150079 = P15_69586; ({ const Value t150080[] = {Value(28.0), Value(0.0), Value(5.0), Value(1.2), w_69587}; invoke(t150079, NM(113), SITE(101651), t150080, uint32_t(5)); }); });
(void)({ const Value t150081 = P15_69586; ({ const Value t150082[] = {Value(28.4), Value(1.2), Value(4.2), Value(0.8), w_69587}; invoke(t150081, NM(113), SITE(101652), t150082, uint32_t(5)); }); });
(void)({ const Value t150083 = P15_69586; ({ const Value t150084[] = {Value((-29.0)), Value(0.0), Value(1.2), Value(2.2), listed({Value(70.0), Value(130.0), Value(160.0)})}; invoke(t150083, NM(113), SITE(101653), t150084, uint32_t(5)); }); });
(void)({ const Value t150085[] = {K_69583, i_69584, Value((num(get(i_69584, NM(139), SITE(101654))) - 1.0)), listed({listed({Value((-10.0)), TX(1614), element(G.PAINT_2327, 2.0)}), listed({Value(20.0), TX(1614), element(G.PAINT_2327, 0.0), Value((-1.0))})})}; call(G.cars2_2324, undefined, t150085, uint32_t(4)); });
(void)({ const Value t150086[] = {K_69583, i_69584, Value((num(get(i_69584, NM(139), SITE(101655))) - 1.0)), listed({listed({Value(4.0), made(SHAPE(1357), {TX(951), Value(3.0), TX(7541), Value(1.0)})}), listed({Value(9.0), made(SHAPE(1357), {TX(951), Value(3.0), TX(7541), Value((-1.0))})}), listed({Value(26.0), made(SHAPE(1710), {TX(7916), Value(3.0), TX(7917), Value(1.0)})})})}; call(G.people3_2323, undefined, t150086, uint32_t(4)); });
return undefined;
}
// speedboats 70151
Value w11202(const Call& c) { Globals& G = *now_; (void)c;     Value K_69660 = c[0]; Value i_69661 = c[1]; Value T5_69662 = c[2]; 
Value o_69663 = ({ const Value t150309[] = {K_69660, i_69661, T5_69662, Value(11.0), Value(760.0)}; call(G.afloat2_2040, undefined, t150309, uint32_t(5)); });
if (!truthy(o_69663)) {
return undefined;
}
Value P15_69664 = ({ const Value t150310[] = {K_69660, get(o_69663, NM(562), SITE(101798)), made(SHAPE(1646), {get(o_69663, NM(145), SITE(101799)), Value(Jmax(1.0, (2.0 / num(get(o_69663, NM(265), SITE(101800))))))})}; call(G.kit3_2317, undefined, t150310, uint32_t(3)); });
(void)({ const Value t150311 = P15_69664; ({ const Value t150312[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.5)), Value(1.0)}), listed({Value(0.6), Value(1.15)}), listed({Value(3.8), Value(1.2)}), listed({Value(2.4), Value(0.05)})}), ({ Value t150313 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(44.0), Value(92.0), Value(150.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}); element(t150313, Jmod(num(get(i_69661, NM(137), SITE(101801))), 3.0)); })}; invoke(t150311, NM(275), SITE(101802), t150312, uint32_t(2)); }); });
(void)({ const Value t150314 = P15_69664; ({ const Value t150315[] = {listed({listed({Value((-0.6)), Value(1.1)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.2), Value(1.8)}), listed({Value(0.5), Value(1.1)})}), listed({Value(120.0), Value(150.0), Value(164.0)})}; invoke(t150314, NM(275), SITE(101803), t150315, uint32_t(2)); }); });
if (truthy(({ const Value t150316[] = {K_69660}; call(G.day6_2318, undefined, t150316, uint32_t(1)); }))) {
{
(void)({ const Value t150317 = P15_69664; ({ const Value t150318[] = {listed({listed({Value((-1.7)), Value(1.0)}), listed({Value((-1.62)), Value(1.62)}), listed({Value((-1.18)), Value(1.62)}), listed({Value((-1.1)), Value(1.0)})}), listed({Value(196.0), Value(92.0), Value(66.0)})}; invoke(t150317, NM(275), SITE(101804), t150318, uint32_t(2)); }); });
(void)({ const Value t150319 = P15_69664; ({ const Value t150320[] = {listed({listed({listed({Value((-1.3)), Value(1.5)}), listed({Value((-0.5)), Value(1.4)})})}), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(Jmax(1.0, (0.1 * num(get(P15_69664, NM(265), SITE(101805))))))}; invoke(t150319, NM(276), SITE(101806), t150320, uint32_t(3)); }); });
(void)({ const Value t150321 = P15_69664; ({ const Value t150322[] = {Value((-1.38)), Value(1.84), Value(0.15), listed({Value(206.0), Value(164.0), Value(130.0)})}; invoke(t150321, NM(262), SITE(101807), t150322, uint32_t(4)); }); });
(void)({ const Value t150323 = P15_69664; ({ const Value t150324[] = {listed({listed({Value((-1.54)), Value(1.88)}), listed({Value((-1.5)), Value(2.02)}), listed({Value((-1.26)), Value(2.02)}), listed({Value((-1.14)), Value(1.88)})}), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(false)}; invoke(t150323, NM(275), SITE(101808), t150324, uint32_t(3)); }); });
(void)({ const Value t150325 = P15_69664; ({ const Value t150326[] = {listed({listed({listed({Value((-3.2)), Value(1.0)}), listed({Value((-15.0)), Value(0.9)})})}), listed({Value(230.0), Value(230.0), Value(224.0)}), Value(0.7)}; invoke(t150325, NM(276), SITE(101809), t150326, uint32_t(3)); }); });
(void)({ const Value t150327 = P15_69664; ({ const Value t150328[] = {listed({listed({listed({Value((-15.0)), Value(0.9)}), listed({Value((-15.8)), Value(1.3)}), listed({Value((-15.5)), Value(0.1)})})}), listed({Value(60.0), Value(90.0), Value(120.0)}), Value(Jmax(1.4, (0.3 * num(get(P15_69664, NM(265), SITE(101810))))))}; invoke(t150327, NM(276), SITE(101811), t150328, uint32_t(3)); }); });
(void)({ const Value t150329 = P15_69664; ({ const Value t150330[] = {Value((-15.8)), Value(1.6), Value(0.2), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(false)}; invoke(t150329, NM(262), SITE(101812), t150330, uint32_t(5)); }); });
}
}
(void)({ const Value t150331 = P15_69664; ({ const Value t150332[] = {listed({listed({listed({Value((-3.4)), Value(0.2)}), listed({Value((-26.0)), Value((-0.3))})}), listed({listed({Value((-3.2)), Value((-0.1))}), listed({Value((-24.0)), Value((-1.0))})})}), ({ const Value t150333 = K_69660; ({ const Value t150334[] = {({ const Value t150335 = K_69660; ({ const Value t150336[] = {get(get(K_69660, NM(192), SITE(101813)), NM(79), SITE(101814)), G.WHITE2_459, Value((0.3 + (0.5 * num(get(get(K_69660, NM(192), SITE(101815)), NM(293), SITE(101816))))))}; invoke(t150335, NM(264), SITE(101817), t150336, uint32_t(3)); }); }), Value(0.6)}; invoke(t150333, NM(263), SITE(101818), t150334, uint32_t(2)); }); }), Value(1.6)}; invoke(t150331, NM(276), SITE(101819), t150332, uint32_t(3)); }); });
(void)({ const double t150337 = 1.0; set(get(K_69660, NM(160), SITE(101820)), NM(30), Value(t150337), SITE(101821)); t150337; });
return undefined;
}
// lowjets 71079
Value w11304(const Call& c) { Globals& G = *now_; (void)c;     Value K_70269 = c[0]; Value q2_70270 = c[1]; Value T5_70271 = c[2]; 
double w_70272 = 900.0; double t_70273 = Jmod(({ double t151953 = (num(get(K_70269, NM(154), SITE(102837))) * 150.0); (t151953 + (num(({ const Value t151951 = T5_70271; ({ const Value t151952[] = {Value(1.0)}; invoke(t151951, NM(158), SITE(102838), t151952, uint32_t(1)); }); })) * 9000.0)); }), 9000.0); double d_70274 = (less(({ const Value t151954 = T5_70271; ({ const Value t151955[] = {Value(2.0)}; invoke(t151954, NM(158), SITE(102839), t151955, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_70275 = 0.0;
for (; (e_70275 < 2.0); (e_70275 = (e_70275 + 1.0))) {
{
Value X_70276 = ({ Value t151957 = get(q2_70270, NM(78), SITE(102840)); add(t151957, Value((d_70274 * ((t_70273 - w_70272) - (e_70275 * 46.0))))); }); double a2_70277 = std::fabs((num(X_70276) - num(get(q2_70270, NM(78), SITE(102841)))));
if ((a2_70277 > w_70272)) {
continue;
}
const Value t151966 = listOf(listed({({ const Value t151958 = K_70269; ({ const Value t151959[] = {X_70276, get(q2_70270, NM(139), SITE(102842))}; invoke(t151958, NM(323), SITE(102843), t151959, uint32_t(2)); }); }), ({ const Value t151960 = K_70269; ({ const Value t151961[] = {({ Value t151965 = ({ Value t151964 = add(({ const Value t151962 = get(K_70269, NM(79), SITE(102844)); ({ const Value t151963[] = {X_70276, get(q2_70270, NM(139), SITE(102845))}; invoke(t151962, NM(54), SITE(102846), t151963, uint32_t(2)); }); }), Value(46.0)); add(t151964, Value((6.0 * std::sin((num(X_70276) / 160.0))))); }); add(t151965, Value((e_70275 * 7.0))); }), get(q2_70270, NM(139), SITE(102847))}; invoke(t151960, NM(324), SITE(102848), t151961, uint32_t(2)); }); })})); Value x_70278 = element(t151966, 0.0); Value y_70279 = element(t151966, 1.0); Value P15_70280 = ({ Value t151968 = ({ Obj* t151967 = object(3); copyInto(t151967, T5_70271); t151967->put(NM(7), x_70278); t151967->put(NM(8), y_70279); Value{t151967}; }); f139(K_70269, t151968, made(SHAPE(231), {Value(d_70274)})); });
(void)({ const Value t151969 = get(K_70269, NM(160), SITE(102849)); const Value t151971 = get(t151969, NM(30), SITE(102850)); const double t151972 = (num(t151971) * (1.0 - num(({ const Value t151973[] = {Value(a2_70277), Value((w_70272 * 0.8)), Value(w_70272)}; call(G.ease_259, undefined, t151973, uint32_t(3)); })))); set(t151969, NM(30), Value(t151972), SITE(102851)); t151972; });
(void)({ const Value t151974 = P15_70280; ({ const Value t151975[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(0.0), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(8.6), Value(0.3)}), listed({Value(2.0), Value((-0.4))}), listed({Value((-6.0)), Value((-0.4))})}), listed({Value(112.0), Value(120.0), Value(128.0)})}; invoke(t151974, NM(275), SITE(102852), t151975, uint32_t(2)); }); });
(void)({ const Value t151976 = P15_70280; ({ const Value t151977[] = {listed({listed({Value((-7.4)), Value(0.5)}), listed({Value((-8.4)), Value(3.4)}), listed({Value((-6.8)), Value(3.4)}), listed({Value((-4.4)), Value(0.8)})}), listed({Value(100.0), Value(108.0), Value(116.0)})}; invoke(t151976, NM(275), SITE(102853), t151977, uint32_t(2)); }); });
(void)({ const Value t151978 = P15_70280; ({ const Value t151979[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-6.4)), Value((-0.8))}), listed({Value(1.4), Value(0.0)})}), listed({Value(92.0), Value(100.0), Value(108.0)}), Value(false)}; invoke(t151978, NM(275), SITE(102854), t151979, uint32_t(3)); }); });
if (less(get(get(K_70269, NM(192), SITE(102855)), NM(224), SITE(102856)), Value(0.2), 1)) {
{
(void)({ const Value t151980 = P15_70280; ({ const Value t151981[] = {Value((-8.2)), Value(0.3), Value(3.0), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(0.95)}; invoke(t151980, NM(287), SITE(102857), t151981, uint32_t(5)); }); });
(void)({ const Value t151982 = P15_70280; ({ const Value t151983[] = {Value(8.0), Value(0.3), Value(1.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t151982, NM(287), SITE(102858), t151983, uint32_t(5)); }); });
}
}
(void)({ const Value t151984 = get(K_70269, NM(160), SITE(102859)); const Value t151986 = get(t151984, NM(30), SITE(102860)); const double t151987 = (num(t151986) / Jmax(0.001, (1.0 - num(({ const Value t151988[] = {Value(a2_70277), Value((w_70272 * 0.8)), Value(w_70272)}; call(G.ease_259, undefined, t151988, uint32_t(3)); }))))); set(t151984, NM(30), Value(t151987), SITE(102861)); t151987; });
}
} }
return undefined;
}
// petroglyphs 71163
Value w11313(const Call& c) { Globals& G = *now_; (void)c;     Value K_70323 = c[0]; Value q2_70324 = c[1]; Value T5_70325 = c[2]; 
Value P15_70326 = f139(K_70323, T5_70325, undefined);
(void)({ const Value t152077 = P15_70326; ({ const Value t152078[] = {listed({listed({Value((-3.6)), Value((-0.2))}), listed({Value((-3.3)), Value(2.0)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(1.4), Value(3.5)}), listed({Value(3.2), Value(2.5)}), listed({Value(3.8), Value((-0.2))})}), listed({Value(134.0), Value(80.0), Value(62.0)})}; invoke(t152077, NM(275), SITE(102913), t152078, uint32_t(2)); }); });
Value c2_70327 = listed({Value(232.0), Value(186.0), Value(148.0)}); double w_70328 = Jmax(1.0, (0.09 * num(get(T5_70325, NM(265), SITE(102914)))));
(void)({ const Value t152079 = P15_70326; ({ const Value t152080[] = {listed({listed({listed({Value((-2.6)), Value(1.6)}), listed({Value((-1.6)), Value(1.6)})}), listed({listed({Value((-2.5)), Value(1.6)}), listed({Value((-2.5)), Value(1.2)})}), listed({listed({Value((-1.7)), Value(1.6)}), listed({Value((-1.7)), Value(1.2)})}), listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.4)), Value(1.9)}), listed({Value((-1.7)), Value(2.1)})}), listed({listed({Value(1.6), Value(2.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.2), Value(2.4)}), listed({Value(1.6), Value(2.4)})}), listed({listed({Value(1.7), Value(1.5)}), listed({Value(1.6), Value(1.0)})}), listed({listed({Value(2.1), Value(1.5)}), listed({Value(2.2), Value(1.0)})}), listed({listed({Value(1.6), Value(2.2)}), listed({Value(1.2), Value(1.8)})}), listed({listed({Value(2.2), Value(2.2)}), listed({Value(2.6), Value(1.8)})})}), c2_70327, Value(w_70328)}; invoke(t152079, NM(276), SITE(102915), t152080, uint32_t(3)); }); });
Value s2_70329 = Value(array());
{ double e_70330 = 0.0;
for (; (e_70330 < 18.0); (e_70330 = (e_70330 + 1.0))) {
(void)({ const Value t152082 = s2_70329; ({ const Value t152083[] = {listed({Value((0.1 + (({ double t152084 = std::cos((e_70330 * 0.62)); (t152084 * e_70330); }) * 0.035))), Value((2.1 + (({ double t152085 = std::sin((e_70330 * 0.62)); (t152085 * e_70330); }) * 0.035)))})}; invoke(t152082, NM(2), SITE(102916), t152083, uint32_t(1)); }); });
} }
(void)({ const Value t152086 = P15_70326; ({ const Value t152087[] = {listed({s2_70329}), c2_70327, Value(w_70328)}; invoke(t152086, NM(276), SITE(102917), t152087, uint32_t(3)); }); });
if (truthy(({ const Value t152088[] = {K_70323}; call(G.out5_2340, undefined, t152088, uint32_t(1)); }))) {
(void)({ const Value t152089[] = {K_70323, q2_70324, Value((-5.0)), made(SHAPE(257), {TX(950), Value(1.0)})}; call(G.one4_2343, undefined, t152089, uint32_t(4)); });
}
return undefined;
}
// swimmers 71538
Value w11352(const Call& c) { Globals& G = *now_; (void)c;     Value K_70541 = c[0]; Value q2_70542 = c[1]; Value T5_70543 = c[2]; 
if (!truthy(({ const Value t152621[] = {K_70541, q2_70542}; call(G.byWater_2338, undefined, t152621, uint32_t(2)); }))) {
return undefined;
}
if (!truthy(({ const Value t152622[] = {K_70541}; call(G.out5_2340, undefined, t152622, uint32_t(1)); }))) {
return undefined;
}
Value P15_70544 = f139(K_70541, T5_70543, undefined);
{ double e_70545 = 0.0;
for (; (e_70545 < 3.0); (e_70545 = (e_70545 + 1.0))) {
{
(void)({ const Value t152624 = P15_70544; ({ const Value t152625[] = {Value(((-4.0) + (e_70545 * 2.7))), Value(0.0), Value(1.8), Value(0.07), ({ Value t152626 = listed({listed({Value(206.0), Value(80.0), Value(70.0)}), listed({Value(80.0), Value(140.0), Value(180.0)}), listed({Value(236.0), Value(200.0), Value(100.0)})}); element(t152626, e_70545); }), Value(false)}; invoke(t152624, NM(113), SITE(103243), t152625, uint32_t(6)); }); });
(void)({ const Value t152627[] = {K_70541, q2_70542, Value(((-3.0) + (e_70545 * 2.7))), made(SHAPE(1746), {((e_70545 == 1.0) ? TX(1291) : TX(1197)), TX(7968), Value((truthy(double(i32(e_70545) & i32(1.0))) ? (-1.0) : 1.0))}), Value(e_70545)}; call(G.one4_2343, undefined, t152627, uint32_t(5)); });
}
} }
(void)({ const Value t152628 = K_70541; ({ const Value t152629[] = {add(get(q2_70542, NM(78), SITE(103244)), Value(5.0)), get(q2_70542, NM(139), SITE(103245)), ({ const Value t152630[] = {K_70541, get(q2_70542, NM(141), SITE(103246)), made(SHAPE(1747), {Value(1.0), TX(7969), TX(1291)})}; call(G.kids_469, undefined, t152630, uint32_t(3)); })}; invoke(t152628, NM(157), SITE(103247), t152629, uint32_t(3)); }); });
(void)({ const Value t152631 = P15_70544; ({ const Value t152632[] = {Value(5.8), Value(0.42), Value(0.42), listed({Value(236.0), Value(120.0), Value(90.0)})}; invoke(t152631, NM(262), SITE(103248), t152632, uint32_t(4)); }); });
(void)({ const Value t152633 = P15_70544; ({ const Value t152634[] = {Value(5.8), Value(0.42), Value(0.2), listed({Value(240.0), Value(232.0), Value(214.0)}), Value(false)}; invoke(t152633, NM(262), SITE(103249), t152634, uint32_t(5)); }); });
return undefined;
}
// sleddogs 71606
Value w11361(const Call& c) { Globals& G = *now_; (void)c;     Value K_70581 = c[0]; Value q2_70582 = c[1]; Value T5_70583 = c[2]; 
Value g_70584 = ({ const Value t152730[] = {K_70581, Value(160.0), Value(4.6), Value((num(({ const Value t152731 = T5_70583; ({ const Value t152732[] = {Value(1.0)}; invoke(t152731, NM(158), SITE(103320), t152732, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t152730, uint32_t(4)); }); Value d_70585 = ({ const Value t152733 = get(g_70584, NM(145), SITE(103321)); truthy(t152733) ? t152733 : Value(1.0); }); Value X_70586 = ({ Value t152734 = get(q2_70582, NM(78), SITE(103322)); add(t152734, get(g_70584, NM(7), SITE(103323))); }); const Value t152737 = listOf(({ const Value t152735 = T5_70583; ({ const Value t152736[] = {X_70586}; invoke(t152735, NM(54), SITE(103324), t152736, uint32_t(1)); }); })); Value x_70587 = element(t152737, 0.0); Value y_70588 = element(t152737, 1.0); Value P15_70589 = ({ Value t152739 = ({ Obj* t152738 = object(3); copyInto(t152738, T5_70583); t152738->put(NM(7), x_70587); t152738->put(NM(8), y_70588); Value{t152738}; }); f139(K_70581, t152739, made(SHAPE(231), {d_70585})); });
{ double e_70590 = 0.0;
for (; (e_70590 < 8.0); (e_70590 = (e_70590 + 1.0))) {
(void)({ const Value t152741 = K_70581; ({ const Value t152742[] = {TX(841), add(X_70586, Value((num(d_70585) * ({ double t152743 = (3.4 + (double(i32(e_70590) >> (u32(1.0) & 31)) * 1.6)); (t152743 + (double(i32(e_70590) & i32(1.0)) * 0.3)); })))), ({ Value t152744 = get(q2_70582, NM(139), SITE(103325)); add(t152744, Value((double(i32(e_70590) & i32(1.0)) * 0.5))); }), made(SHAPE(456), {d_70585, Value(({ double t152745 = (num(get(K_70581, NM(154), SITE(103326))) * 9.0); (t152745 + e_70590); })), ({ Value t152746 = listed({TX(7975), TX(7976), TX(7977), TX(1097)}); element(t152746, Jmod(e_70590, 4.0)); }), TX(7978)})}; invoke(t152741, NM(1087), SITE(103327), t152742, uint32_t(4)); }); });
} }
(void)({ const Value t152747 = P15_70589; ({ const Value t152748[] = {listed({listed({listed({Value(1.2), Value(0.5)}), listed({Value(9.4), Value(0.45)})})}), get(P15_70589, NM(269), SITE(103328)), Value(0.8)}; invoke(t152747, NM(276), SITE(103329), t152748, uint32_t(3)); }); });
(void)({ const Value t152749 = P15_70589; ({ const Value t152750[] = {listed({listed({listed({Value((-1.4)), Value(0.12)}), listed({Value(1.3), Value(0.12)}), listed({Value(1.6), Value(0.4)})}), listed({listed({Value((-1.2)), Value(0.12)}), listed({Value((-1.3)), Value(1.0)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(110.0), Value(74.0)}), Value(1.6)}; invoke(t152749, NM(276), SITE(103330), t152750, uint32_t(3)); }); });
(void)({ const Value t152751 = P15_70589; ({ const Value t152752[] = {Value((-0.6)), Value(0.4), Value(1.6), Value(0.4), listed({Value(60.0), Value(100.0), Value(130.0)})}; invoke(t152751, NM(113), SITE(103331), t152752, uint32_t(5)); }); });
(void)({ const Value t152753 = K_70581; ({ const Value t152754[] = {Value((num(X_70586) - (1.5 * num(d_70585)))), get(q2_70582, NM(139), SITE(103332)), ({ Obj* t152755 = object(4); copyInto(t152755, ({ const Value t152756 = K_70581; ({ const Value t152757[] = {get(q2_70582, NM(141), SITE(103333))}; invoke(t152756, NM(379), SITE(103334), t152757, uint32_t(1)); }); })); t152755->put(NM(145), d_70585); t152755->put(NM(104), Value(3.0)); t152755->put(NM(92), TX(7979)); Value{t152755}; })}; invoke(t152753, NM(157), SITE(103335), t152754, uint32_t(3)); }); });
return undefined;
}
// arc2 72465
Value f11456(double u_71151, double W9_71137, double vx_71139, double vy_71140) { Globals& G = *now_; 
return ({ const Value t154328[] = {Value(16.0), Value(function(w11457, "", 1, {Value(W9_71137), Value(u_71151), Value(vx_71139), Value(vy_71140)}, 2))}; call(G.ring_2368, undefined, t154328, uint32_t(2)); });
}
// fig 73659
Value w11549(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155119[] = {Value(5.0), Value(function(w11550, "", 1, {}, 2))}; call(G.set6_2392, undefined, t155119, uint32_t(2)); });
}
// some 73928
Value w11583(const Call& c) { (void)c;     Value T5_71740 = c[0]; Value n3_71741 = c[1]; Value a2_71742 = c[2]; Value b_71743 = c[3]; 
return Value(double(i32(num(add(a2_71742, Value(({ Value t155285 = ({ const Value t155283 = T5_71740; ({ const Value t155284[] = {n3_71741}; invoke(t155283, NM(158), SITE(104737), t155284, uint32_t(1)); }); }); (num(t155285) * ((num(b_71743) - num(a2_71742)) + 0.99)); }))))) | i32(0.0)));
}
// hens 74267
Value w11656(const Call& c) { (void)c;     Value K_72048 = c[0]; Value q2_72049 = c[1]; Value T5_72050 = c[2]; 
{ double j_72051 = 0.0;
for (; (j_72051 < 5.0); (j_72051 = (j_72051 + 1.0))) {
{
double t_72052 = ({ double t155907 = (num(get(K_72048, NM(154), SITE(105127))) * 0.35); (t155907 + (j_72051 * 1.7)); });
(void)({ const Value t155908 = K_72048; ({ const Value t155909[] = {TX(1360), add(({ Value t155910 = get(q2_72049, NM(78), SITE(105128)); add(t155910, Value((j_72051 * 0.9))); }), Value((std::sin(t_72052) * 0.7))), Value((num(({ Value t155911 = get(q2_72049, NM(139), SITE(105129)); add(t155911, Value((0.5 * Jmod(j_72051, 3.0)))); })) - 0.5)), made(SHAPE(1805), {Value(((std::cos(t_72052) > 0.0) ? 1.0 : (-1.0))), Value((t_72052 * 7.0)), Value(((std::sin(({ double t155912 = (num(get(K_72048, NM(154), SITE(105130))) * 2.0); (t155912 + (j_72051 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), ({ Value t155913 = listed({TX(8113), TX(8114), TX(8115)}); element(t155913, Jmod(j_72051, 3.0)); })})}; invoke(t155908, NM(1087), SITE(105131), t155909, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 74754
Value w11715(const Call& c) { (void)c;   const Value K_72369 = c.fn->held_()[0]; const Value i_72370 = c.fn->held_()[1];   
{ double j_72380 = 0.0;
for (; (j_72380 < 7.0); (j_72380 = (j_72380 + 1.0))) {
{
double u_72381 = ({ double t156895 = (num(get(K_72369, NM(154), SITE(105767))) * 0.22); (t156895 + (j_72380 * 1.9)); });
(void)({ const Value t156896 = K_72369; ({ const Value t156897[] = {add(add(get(i_72370, NM(78), SITE(105768)), Value(6.0)), Value((13.0 * std::sin(u_72381)))), Value(({ double t156898 = (num(get(i_72370, NM(139), SITE(105769))) - 6.0); (t156898 + (j_72380 * 0.4)); })), ({ Obj* t156899 = object(6); copyInto(t156899, ({ const Value t156900 = K_72369; ({ const Value t156901[] = {Value(Jmod(num(({ Value t156902 = get(i_72370, NM(137), SITE(105770)); add(t156902, Value(j_72380)); })), 89.0))}; invoke(t156900, NM(379), SITE(105771), t156901, uint32_t(1)); }); })); t156899->put(NM(164), Value(0.7)); t156899->put(NM(92), TX(8103)); t156899->put(NM(98), TX(8104)); t156899->put(NM(145), Value(((std::cos(u_72381) > 0.0) ? 1.0 : (-1.0)))); t156899->put(NM(142), Value(({ double t156903 = (num(get(K_72369, NM(154), SITE(105772))) * 7.0); (t156903 + j_72380); }))); Value{t156899}; })}; invoke(t156896, NM(157), SITE(105773), t156897, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 74883
Value w11730(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_72449 = c.fn->held_()[0]; const double x_72453 = num(c.fn->held_()[1]); const double R5_72454 = num(c.fn->held_()[2]); const Value K_72446 = c.fn->held_()[3];   
return ({ const Value t157207 = P15_72449; ({ const Value t157208[] = {listed({listed({Value((x_72453 - (R5_72454 * 0.1))), Value((R5_72454 * 0.8))}), listed({Value((x_72453 - (R5_72454 * 0.05))), Value((R5_72454 * 1.69))}), listed({Value((x_72453 + (R5_72454 * 0.15))), Value((R5_72454 * 1.68))}), listed({Value((x_72453 + (R5_72454 * 0.1))), Value((R5_72454 * 0.8))})}), ({ const Value t157209 = K_72446; ({ const Value t157210[] = {G.BLACK9_2426, Value(0.9)}; invoke(t157209, NM(263), SITE(105984), t157210, uint32_t(2)); }); }), Value(false)}; invoke(t157207, NM(275), SITE(105985), t157208, uint32_t(3)); }); });
}
// r 75690
Value f11777(double n3_72768, Value i_72758) { Globals& G = *now_; 
return ({ const Value t158326[] = {get(i_72758, NM(137), SITE(106750)), Value(n3_72768)}; call(G.hash_260, undefined, t158326, uint32_t(2)); });
}
// function 76602
Value w11902(const Call& c) { (void)c;   const Value P15_73194 = c.fn->held_()[0];  const Value t159478 = listOf(c[0]); Value x_73202 = element(t159478, 0.0); Value y_73203 = element(t159478, 1.0); 
return listed({({ const Value t159479 = P15_73194; ({ const Value t159480[] = {x_73202}; invoke(t159479, NM(114), SITE(107454), t159480, uint32_t(1)); }); }), ({ const Value t159481 = P15_73194; ({ const Value t159482[] = {y_73203}; invoke(t159481, NM(271), SITE(107455), t159482, uint32_t(1)); }); })});
}
// bamboo 76866
Value w11938(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159826[] = {Value(5.0), ({ const Value t159827[] = {G.bamboo_2532}; call(G.mid3_2542, undefined, t159827, uint32_t(1)); })}; call(G.set7_2521, undefined, t159826, uint32_t(2)); });
}
// lampRow 77549
Value w11971(const Call& c) { Globals& G = *now_; (void)c;     Value K_73527 = c[0]; Value P15_73528 = c[1]; Value l_73529 = c[2]; Value q2_73530 = c[3]; Value t160047 = c[4]; if (t160047.undef()) t160047 = Value(1.0); Value a2_73531 = t160047; Value t160048 = c[5]; if (t160048.undef()) t160048 = Value(0.9); Value r_73532 = t160048; 
Value n3_73533 = get(get(K_73527, NM(192), SITE(107729)), NM(224), SITE(107730));
if (less(n3_73533, Value(0.01), 0)) {
return undefined;
}
const Value t160049 = K_73527; needObject(t160049); Value c2_73534 = get(t160049, NM(160), SITE(107731)); Value w_73535 = ({ const Value t160050[] = {Value((0.14 * num(get(P15_73528, NM(265), SITE(107732))))), Value(1.2), Value(2.6)}; call(G.clamp4_256, undefined, t160050, uint32_t(3)); });
for (Walk t160051(l_73529); t160051.next();) { const Value t160052 = listOf(t160051.now()); Value x_73536 = element(t160052, 0.0); Value y_73537 = element(t160052, 1.0);
{
if (truthy(r_73532)) {
(void)({ const Value t160053[] = {K_73527, ({ const Value t160054 = P15_73528; ({ const Value t160055[] = {x_73536}; invoke(t160054, NM(114), SITE(107733), t160055, uint32_t(1)); }); }), ({ const Value t160056 = P15_73528; ({ const Value t160057[] = {y_73537}; invoke(t160056, NM(271), SITE(107734), t160057, uint32_t(1)); }); }), Value(((num(r_73532) * num(get(P15_73528, NM(265), SITE(107735)))) + 3.0)), q2_73530, Value(((0.32 * num(n3_73533)) * num(a2_73531)))}; call(G.glow3_2514, undefined, t160053, uint32_t(6)); });
}
(void)({ const Value t160062 = ({ const Value t160058 = K_73527; ({ const Value t160059[] = {({ const Value t160060 = K_73527; ({ const Value t160061[] = {q2_73530, G.WHITE13_2503, Value(0.3)}; invoke(t160060, NM(264), SITE(107736), t160061, uint32_t(3)); }); }), Value((num(n3_73533) * num(a2_73531)))}; invoke(t160058, NM(263), SITE(107737), t160059, uint32_t(2)); }); }); set(c2_73534, NM(27), t160062, SITE(107738)); t160062; });
(void)({ const Value t160063 = c2_73534; ({ const Value t160064[] = {Value(({ Value t160067 = ({ const Value t160065 = P15_73528; ({ const Value t160066[] = {x_73536}; invoke(t160065, NM(114), SITE(107739), t160066, uint32_t(1)); }); }); (num(t160067) - (num(w_73535) / 2.0)); })), Value(({ Value t160070 = ({ const Value t160068 = P15_73528; ({ const Value t160069[] = {y_73537}; invoke(t160068, NM(271), SITE(107740), t160069, uint32_t(1)); }); }); (num(t160070) - (num(w_73535) / 2.0)); })), w_73535, w_73535}; invoke(t160063, NM(46), SITE(107741), t160064, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 78236
Value w12016(const Call& c) { Globals& G = *now_; (void)c;     Value P15_74027 = c[0]; Value k_74028 = c[1]; Value f3_74029 = c[2]; 
Value h4_74030 = ({ Value t161663 = G.BIKES_2572; element(t161663, Jmod(num(k_74028), 7.0)); }); Value q2_74031 = ({ const Value t161664 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t161665[] = {Value(function(w12017, "", 1, {h4_74030}, 2))}; invoke(t161664, NM(16), SITE(108760), t161665, uint32_t(1)); }); }); double g_74032 = ((Jmod((num(k_74028) * 7.0), 5.0) - 2.0) * 0.01);
(void)({ const Value t161666 = P15_74027; ({ const Value t161667[] = {Value((-0.055)), Value(0.0), Value(0.11), Value(0.56), ({ const Value t161668[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(f3_74029, undefined, t161668, uint32_t(1)); })}; invoke(t161666, NM(113), SITE(108761), t161667, uint32_t(5)); }); });
(void)({ const Value t161669 = P15_74027; ({ const Value t161670[] = {listed({listed({listed({Value(((-0.3) + g_74032)), Value(1.03)}), listed({Value((0.32 + g_74032)), Value(1.03)})}), listed({listed({Value((-0.24)), Value(1.03)}), listed({Value((-0.3)), Value(1.24)})}), listed({listed({Value(0.24), Value(1.03)}), listed({Value(0.3), Value(1.24)})}), listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(0.0)})})}), ({ const Value t161671[] = {listed({Value(58.0), Value(58.0), Value(62.0)})}; call(f3_74029, undefined, t161671, uint32_t(1)); }), Value(Jmax(1.1, (0.05 * num(get(P15_74027, NM(265), SITE(108762))))))}; invoke(t161669, NM(276), SITE(108763), t161670, uint32_t(3)); }); });
for (Walk t161672(listed({Value((-1.0)), Value(1.0)})); t161672.next();) { Value d_74034 = t161672.now();
(void)({ const Value t161673 = P15_74027; ({ const Value t161674[] = {Value(((num(d_74034) * 0.3) - 0.07)), Value(1.2), Value(0.14), Value(0.1), ({ const Value t161675[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(f3_74029, undefined, t161675, uint32_t(1)); })}; invoke(t161673, NM(113), SITE(108764), t161674, uint32_t(5)); }); });
}
(void)({ const Value t161676 = P15_74027; ({ const Value t161677[] = {listed({listed({Value((-0.12)), Value(0.92)}), listed({Value((-0.1)), Value(1.12)}), listed({Value(0.1), Value(1.12)}), listed({Value(0.12), Value(0.92)})}), ({ const Value t161678[] = {q2_74031}; call(f3_74029, undefined, t161678, uint32_t(1)); })}; invoke(t161676, NM(275), SITE(108765), t161677, uint32_t(2)); }); });
(void)({ const Value t161679 = P15_74027; ({ const Value t161680[] = {listed({listed({Value((-0.13)), Value(0.42)}), listed({Value((-0.17)), Value(0.7)}), listed({Value((-0.13)), Value(0.8)}), listed({Value(0.13), Value(0.8)}), listed({Value(0.17), Value(0.7)}), listed({Value(0.13), Value(0.42)})}), ({ const Value t161681[] = {q2_74031}; call(f3_74029, undefined, t161681, uint32_t(1)); })}; invoke(t161679, NM(275), SITE(108766), t161680, uint32_t(2)); }); });
(void)({ const Value t161682 = P15_74027; ({ const Value t161683[] = {listed({listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.11)), Value(0.86)}), listed({Value(0.11), Value(0.86)}), listed({Value(0.13), Value(0.78)})}), ({ const Value t161684[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; call(f3_74029, undefined, t161684, uint32_t(1)); })}; invoke(t161682, NM(275), SITE(108767), t161683, uint32_t(2)); }); });
(void)({ const Value t161685 = P15_74027; ({ const Value t161686[] = {Value((-0.07)), Value(0.62), Value(0.14), Value(0.08), ({ const Value t161687[] = {listed({Value(176.0), Value(48.0), Value(44.0)})}; call(f3_74029, undefined, t161687, uint32_t(1)); }), Value(false)}; invoke(t161685, NM(113), SITE(108768), t161686, uint32_t(6)); }); });
(void)({ const Value t161688 = P15_74027; ({ const Value t161689[] = {Value((-0.095)), Value(0.4), Value(0.19), Value(0.15), ({ const Value t161690[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; call(f3_74029, undefined, t161690, uint32_t(1)); })}; invoke(t161688, NM(113), SITE(108769), t161689, uint32_t(5)); }); });
(void)({ const Value t161691 = P15_74027; ({ const Value t161692[] = {Value(0.09), Value(0.22), Value(0.09), Value(0.16), ({ const Value t161693[] = {listed({Value(120.0), Value(122.0), Value(126.0)})}; call(f3_74029, undefined, t161693, uint32_t(1)); })}; invoke(t161691, NM(113), SITE(108770), t161692, uint32_t(5)); }); });
return undefined;
}
// kite 78480
Value w12038(const Call& c) { (void)c;     Value K_74230 = c[0]; Value q2_74231 = c[1]; Value T5_74232 = c[2]; 
const Value t162226 = T5_74232; needObject(t162226); Value m3_74233 = get(t162226, NM(265), SITE(109149)); const Value t162227 = K_74230; needObject(t162227); Value c2_74234 = get(t162227, NM(160), SITE(109150)); Value time_74235 = get(t162227, NM(154), SITE(109151)); Value x12_74236 = ({ Value t162228 = get(T5_74232, NM(7), SITE(109152)); add(t162228, Value(((9.0 + (1.5 * std::sin((num(time_74235) * 0.31)))) * num(m3_74233)))); }); double y12_74237 = ({ Value t162230 = add(get(get(K_74230, NM(113), SITE(109153)), NM(8), SITE(109154)), Value(96.0)); Jmax(num(t162230), ({ Value t162229 = get(T5_74232, NM(8), SITE(109155)); (num(t162229) - ((17.0 + (1.2 * std::sin((num(time_74235) * 0.47)))) * num(m3_74233))); })); }); double a2_74238 = ((-0.3) + (0.16 * std::sin((num(time_74235) * 0.8)))); double s2_74239 = Jmax((1.5 * num(m3_74233)), 7.0);
for (Walk t162231(listed({Value(0.0), Value(1.0)})); t162231.next();) { Value e_74240 = t162231.now();
(void)({ const Value t162232 = K_74230; ({ const Value t162233[] = {({ Value t162234 = get(q2_74231, NM(78), SITE(109156)); add(t162234, Value((num(e_74240) * 0.9))); }), get(q2_74231, NM(139), SITE(109157)), ({ Obj* t162235 = object(4); copyInto(t162235, ({ const Value t162236 = K_74230; ({ const Value t162237[] = {add(get(q2_74231, NM(141), SITE(109158)), e_74240)}; invoke(t162236, NM(379), SITE(109159), t162237, uint32_t(1)); }); })); t162235->put(NM(164), Value(0.7)); t162235->put(NM(144), (truthy(e_74240) ? TX(1291) : TX(70))); t162235->put(NM(145), Value(1.0)); Value{t162235}; })}; invoke(t162232, NM(157), SITE(109160), t162233, uint32_t(3)); }); });
}
(void)({ const Value t162238 = c2_74234; invoke(t162238, NM(180), SITE(109161), nullptr, uint32_t(0)); });
(void)({ const Value t162239 = c2_74234; ({ const Value t162240[] = {({ Value t162241 = get(T5_74232, NM(7), SITE(109162)); add(t162241, Value((0.3 * num(m3_74233)))); }), Value(({ Value t162242 = get(T5_74232, NM(8), SITE(109163)); (num(t162242) - (0.8 * num(m3_74233))); }))}; invoke(t162239, NM(187), SITE(109164), t162240, uint32_t(2)); }); });
(void)({ const Value t162243 = c2_74234; ({ const Value t162244[] = {Value(({ double t162245 = (num(add(get(T5_74232, NM(7), SITE(109165)), x12_74236)) / 2.0); (t162245 + (2.0 * num(m3_74233))); })), Value(({ double t162246 = (num(add(get(T5_74232, NM(8), SITE(109166)), Value(y12_74237))) / 2.0); (t162246 + (3.0 * num(m3_74233))); })), x12_74236, Value(y12_74237)}; invoke(t162243, NM(243), SITE(109167), t162244, uint32_t(4)); }); });
(void)({ const Value t162249 = ({ const Value t162247 = K_74230; ({ const Value t162248[] = {get(get(K_74230, NM(192), SITE(109168)), NM(49), SITE(109169)), Value(0.4)}; invoke(t162247, NM(263), SITE(109170), t162248, uint32_t(2)); }); }); set(c2_74234, NM(179), t162249, SITE(109171)); t162249; });
(void)({ const double t162250 = 0.7; set(c2_74234, NM(183), Value(t162250), SITE(109172)); t162250; });
(void)({ const Value t162251 = c2_74234; invoke(t162251, NM(184), SITE(109173), nullptr, uint32_t(0)); });
(void)({ const Value t162252 = c2_74234; invoke(t162252, NM(35), SITE(109174), nullptr, uint32_t(0)); });
(void)({ const Value t162253 = c2_74234; ({ const Value t162254[] = {x12_74236, Value(y12_74237)}; invoke(t162253, NM(201), SITE(109175), t162254, uint32_t(2)); }); });
(void)({ const Value t162255 = c2_74234; ({ const Value t162256[] = {Value(a2_74238)}; invoke(t162255, NM(650), SITE(109176), t162256, uint32_t(1)); }); });
(void)({ const Value t162257 = c2_74234; invoke(t162257, NM(180), SITE(109177), nullptr, uint32_t(0)); });
(void)({ const Value t162258 = c2_74234; ({ const Value t162259[] = {Value(0.0), Value((-s2_74239))}; invoke(t162258, NM(187), SITE(109178), t162259, uint32_t(2)); }); });
(void)({ const Value t162260 = c2_74234; ({ const Value t162261[] = {Value((s2_74239 * 1.5)), Value(((-s2_74239) * 0.3)), Value((s2_74239 * 1.2)), Value((s2_74239 * 0.5))}; invoke(t162260, NM(243), SITE(109179), t162261, uint32_t(4)); }); });
(void)({ const Value t162262 = c2_74234; ({ const Value t162263[] = {Value((s2_74239 * 0.4)), Value((s2_74239 * 0.1)), Value(0.0), Value((s2_74239 * 0.7))}; invoke(t162262, NM(243), SITE(109180), t162263, uint32_t(4)); }); });
(void)({ const Value t162264 = c2_74234; ({ const Value t162265[] = {Value(((-s2_74239) * 0.4)), Value((s2_74239 * 0.1)), Value(((-s2_74239) * 1.2)), Value((s2_74239 * 0.5))}; invoke(t162264, NM(243), SITE(109181), t162265, uint32_t(4)); }); });
(void)({ const Value t162266 = c2_74234; ({ const Value t162267[] = {Value(((-s2_74239) * 1.5)), Value(((-s2_74239) * 0.3)), Value(0.0), Value((-s2_74239))}; invoke(t162266, NM(243), SITE(109182), t162267, uint32_t(4)); }); });
(void)({ const Value t162275 = ({ const Value t162268 = K_74230; ({ const Value t162269[] = {({ const Value t162270 = get(K_74230, NM(192), SITE(109183)); ({ const Value t162271[] = {({ Value t162274 = listed({listed({Value(204.0), Value(72.0), Value(56.0)}), listed({Value(220.0), Value(166.0), Value(62.0)}), listed({Value(80.0), Value(130.0), Value(170.0)})}); element(t162274, double(i32((num(({ const Value t162272 = T5_74232; ({ const Value t162273[] = {Value(3.0)}; invoke(t162272, NM(158), SITE(109184), t162273, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t162270, NM(297), SITE(109185), t162271, uint32_t(1)); }); }), Value(0.95)}; invoke(t162268, NM(263), SITE(109186), t162269, uint32_t(2)); }); }); set(c2_74234, NM(27), t162275, SITE(109187)); t162275; });
(void)({ const Value t162276 = c2_74234; invoke(t162276, NM(182), SITE(109188), nullptr, uint32_t(0)); });
(void)({ const Value t162279 = ({ const Value t162277 = K_74230; ({ const Value t162278[] = {get(K_74230, NM(49), SITE(109189)), Value(0.7)}; invoke(t162277, NM(263), SITE(109190), t162278, uint32_t(2)); }); }); set(c2_74234, NM(179), t162279, SITE(109191)); t162279; });
(void)({ const Value t162280 = c2_74234; invoke(t162280, NM(184), SITE(109192), nullptr, uint32_t(0)); });
(void)({ const Value t162281 = c2_74234; invoke(t162281, NM(180), SITE(109193), nullptr, uint32_t(0)); });
(void)({ const Value t162282 = c2_74234; ({ const Value t162283[] = {Value(0.0), Value((s2_74239 * 0.7))}; invoke(t162282, NM(187), SITE(109194), t162283, uint32_t(2)); }); });
{ double e_74241 = 1.0;
for (; (e_74241 < 9.0); (e_74241 = (e_74241 + 1.0))) {
(void)({ const Value t162285 = c2_74234; ({ const Value t162286[] = {Value(((std::sin(({ double t162287 = (num(time_74235) * 3.0); (t162287 + e_74241); })) * s2_74239) * 0.14)), Value((s2_74239 * (0.7 + (e_74241 * 0.3))))}; invoke(t162285, NM(186), SITE(109195), t162286, uint32_t(2)); }); });
} }
(void)({ const Value t162288 = c2_74234; invoke(t162288, NM(184), SITE(109196), nullptr, uint32_t(0)); });
(void)({ const Value t162289 = c2_74234; invoke(t162289, NM(40), SITE(109197), nullptr, uint32_t(0)); });
return undefined;
}
// toddy 79180
Value w12081(const Call& c) { Globals& G = *now_; (void)c;     Value s2_74531 = c[0]; 
double b_74532 = ((num(({ const Value t163073[] = {s2_74531, Value(1.0)}; call(G.hash_260, undefined, t163073, uint32_t(2)); })) - 0.5) * 0.06); Value bark2_74533 = listed({listed({Value((-0.022)), Value(0.0)}), listed({Value(((-0.012) + b_74532)), Value(0.4)}), listed({Value(((-0.013) + b_74532)), Value(0.84)}), listed({Value((0.013 + b_74532)), Value(0.84)}), listed({Value((0.012 + b_74532)), Value(0.4)}), listed({Value(0.024), Value(0.0)})}); Value m3_74534 = listed({bark2_74533, ({ const Value t163074[] = {s2_74531, Value(b_74532), Value(0.87), Value(0.13)}; call(G.fan_2593, undefined, t163074, uint32_t(4)); }), ({ const Value t163075[] = {add(s2_74531, Value(3.0)), Value((b_74532 - 0.05)), Value(0.83), Value(0.08), Value(11.0)}; call(G.fan_2593, undefined, t163075, uint32_t(5)); }), ({ const Value t163076[] = {add(s2_74531, Value(5.0)), Value((b_74532 + 0.055)), Value(0.84), Value(0.08), Value(11.0)}; call(G.fan_2593, undefined, t163076, uint32_t(5)); })}); Value g_74535 = ({ const Value t163077[] = {m3_74534}; call(G.many3_2523, undefined, t163077, uint32_t(1)); });
(void)({ const Value t163078 = bark2_74533; set(g_74535, NM(230), t163078, SITE(109783)); t163078; });
(void)({ const double t163079 = 13.0; set(g_74535, NM(1459), Value(t163079), SITE(109784)); t163079; });
(void)({ const Value t163080 = listed({listed({Value((-0.014)), Value(0.0)}), listed({Value(((-0.01) + b_74532)), Value(0.74)}), listed({Value(((-0.12) + b_74532)), Value(0.8)}), listed({Value(((-0.11) + b_74532)), Value(0.92)}), listed({Value(b_74532), Value(1.0)}), listed({Value((0.11 + b_74532)), Value(0.92)}), listed({Value((0.12 + b_74532)), Value(0.8)}), listed({Value((0.012 + b_74532)), Value(0.74)}), listed({Value(0.016), Value(0.0)})}); set(g_74535, NM(363), t163080, SITE(109785)); t163080; });
return g_74535;
}
// dragonboat 80866
Value w12187(const Call& c) { Globals& G = *now_; (void)c;     Value K_75391 = c[0]; Value q2_75392 = c[1]; Value T5_75393 = c[2]; 
Value river4_75394 = ({ const Value t165612 = ({ Value t165609; t165609 = ({ const Value t165611 = get(({ Value t165610 = get(K_75391, NM(400), SITE(111290)); element(t165610, get(K_75391, NM(401), SITE(111291))); }), NM(448), SITE(111292)); if (t165611.none()) goto L165608; get(t165611, NM(449), SITE(111293)); }); L165608: t165609; }); truthy(t165612) ? t165612 : Value(0.0); }); Value z_75395 = get(q2_75392, NM(139), SITE(111294)); double dir_75396 = (less(({ const Value t165613 = T5_75393; ({ const Value t165614[] = {Value(1.0)}; invoke(t165613, NM(158), SITE(111295), t165614, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_75397 = (Jmod((Jmod(({ double t165617 = (num(get(K_75391, NM(154), SITE(111296))) * 3.4); (t165617 + (num(({ const Value t165615 = T5_75393; ({ const Value t165616[] = {Value(2.0)}; invoke(t165615, NM(158), SITE(111297), t165616, uint32_t(1)); }); })) * 200.0)); }), 128.0) + 128.0), 128.0) - 64.0); double m3_75398 = ({ Value t165618 = get(K_75391, NM(202), SITE(111298)); (num(t165618) / num(add(z_75395, get(K_75391, NM(314), SITE(111299))))); }); Value P15_75399 = ({ const Value t165619[] = {K_75391, ({ const Value t165620 = K_75391; ({ const Value t165621[] = {add(get(q2_75392, NM(78), SITE(111300)), Value((dir_75396 * u_75397))), z_75395}; invoke(t165620, NM(323), SITE(111301), t165621, uint32_t(2)); }); }), ({ const Value t165622 = K_75391; ({ const Value t165623[] = {river4_75394, z_75395}; invoke(t165622, NM(324), SITE(111302), t165623, uint32_t(2)); }); }), Value(m3_75398), get(T5_75393, NM(269), SITE(111303)), Value(dir_75396)}; call(G.pen5_2513, undefined, t165619, uint32_t(6)); }); Value f3_75400 = get(T5_75393, NM(182), SITE(111304)); double b_75401 = (num(get(K_75391, NM(154), SITE(111305))) * 5.4); const Value t165624 = K_75391; needObject(t165624); Value c2_75402 = get(t165624, NM(160), SITE(111306)); Value a2_75403 = get(c2_75402, NM(30), SITE(111307));
(void)({ const double t165626 = (num(a2_75403) * num(({ const Value t165625[] = {Value(std::fabs(u_75397)), Value(64.0), Value(54.0)}; call(G.ease_259, undefined, t165625, uint32_t(3)); }))); set(c2_75402, NM(30), Value(t165626), SITE(111308)); t165626; });
(void)({ const double t165627 = 0.9; set(c2_75402, NM(183), Value(t165627), SITE(111309)); t165627; });
(void)({ const Value t165628[] = {K_75391, ({ const Value t165629 = P15_75399; ({ const Value t165630[] = {Value(0.0)}; invoke(t165629, NM(114), SITE(111310), t165630, uint32_t(1)); }); }), ({ const Value t165631 = P15_75399; ({ const Value t165632[] = {Value(0.0)}; invoke(t165631, NM(271), SITE(111311), t165632, uint32_t(1)); }); }), Value((19.0 * m3_75398)), Value((0.8 * m3_75398))}; call(G.mirrorOf_2566, undefined, t165628, uint32_t(5)); });
(void)({ const Value t165633 = P15_75399; ({ const Value t165634[] = {listed({listed({Value((-9.4)), Value(1.6)}), listed({Value((-8.6)), Value(0.0), Value((-6.0)), Value((-0.05))}), listed({Value(6.6), Value((-0.05))}), listed({Value(9.0), Value(0.1), Value(9.6), Value(1.4)}), listed({Value(7.0), Value(0.7)}), listed({Value((-7.0)), Value(0.6)}), listed({Value((-9.4)), Value(1.6)})}), ({ const Value t165635[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; call(f3_75400, undefined, t165635, uint32_t(1)); })}; invoke(t165633, NM(513), SITE(111312), t165634, uint32_t(2)); }); });
(void)({ const Value t165636 = P15_75399; ({ const Value t165637[] = {listed({listed({listed({Value((-8.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)})})}), ({ const Value t165638[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_75400, undefined, t165638, uint32_t(1)); }), Value(1.2)}; invoke(t165636, NM(276), SITE(111313), t165637, uint32_t(3)); }); });
(void)({ const Value t165639 = P15_75399; ({ const Value t165640[] = {listed({listed({Value(9.2), Value(0.9)}), listed({Value(9.6), Value(2.2), Value(10.6), Value(2.1)}), listed({Value(11.4), Value(2.0), Value(11.5), Value(1.5)}), listed({Value(10.6), Value(1.4)}), listed({Value(10.0), Value(0.8)})}), ({ const Value t165641[] = {listed({Value(112.0), Value(143.0), Value(96.0)})}; call(f3_75400, undefined, t165641, uint32_t(1)); })}; invoke(t165639, NM(513), SITE(111314), t165640, uint32_t(2)); }); });
(void)({ const Value t165642 = P15_75399; ({ const Value t165643[] = {listed({listed({listed({Value(9.7), Value(2.0)}), listed({Value(9.0), Value(2.7)})}), listed({listed({Value(10.0), Value(2.1)}), listed({Value(9.6), Value(2.9)})})}), ({ const Value t165644[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_75400, undefined, t165644, uint32_t(1)); }), Value(1.4)}; invoke(t165642, NM(276), SITE(111315), t165643, uint32_t(3)); }); });
(void)({ const Value t165645 = P15_75399; ({ const Value t165646[] = {Value(10.6), Value(1.8), Value(0.13), ({ const Value t165647[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_75400, undefined, t165647, uint32_t(1)); }), Value(false)}; invoke(t165645, NM(262), SITE(111316), t165646, uint32_t(5)); }); });
{ double e_75404 = 0.0;
for (; (e_75404 < 9.0); (e_75404 = (e_75404 + 1.0))) {
{
double x_75405 = ((-6.4) + (e_75404 * 1.45)); double s2_75406 = (std::sin(b_75401) * 0.3);
(void)({ const Value t165649 = P15_75399; ({ const Value t165650[] = {listed({listed({Value((x_75405 - 0.2)), Value(0.5)}), listed({Value(((x_75405 - 0.08) + (s2_75406 * 0.5))), Value(1.24)}), listed({Value(((x_75405 + 0.22) + (s2_75406 * 0.5))), Value(1.24)}), listed({Value((x_75405 + 0.22)), Value(0.5)})}), ({ const Value t165651[] = {(truthy(double(i32(e_75404) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(210.0)}) : listed({Value(206.0), Value(84.0), Value(60.0)}))}; call(f3_75400, undefined, t165651, uint32_t(1)); }), Value(false)}; invoke(t165649, NM(275), SITE(111317), t165650, uint32_t(3)); }); });
(void)({ const Value t165652 = P15_75399; ({ const Value t165653[] = {Value(((x_75405 + 0.1) + (s2_75406 * 0.6))), Value(1.42), Value(0.13), ({ const Value t165654[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_75400, undefined, t165654, uint32_t(1)); }), Value(false)}; invoke(t165652, NM(262), SITE(111318), t165653, uint32_t(5)); }); });
(void)({ const Value t165655 = P15_75399; ({ const Value t165656[] = {listed({listed({listed({Value(((x_75405 + 0.2) + (s2_75406 * 0.5))), Value(1.1)}), listed({Value(((x_75405 + 0.5) + (s2_75406 * 1.6))), Value(((-0.15) + (0.3 * Jmax(0.0, (-std::cos(b_75401))))))})})}), get(T5_75393, NM(269), SITE(111319)), Value(1.0)}; invoke(t165655, NM(276), SITE(111320), t165656, uint32_t(3)); }); });
}
} }
(void)({ const Value t165657 = a2_75403; set(c2_75402, NM(30), t165657, SITE(111321)); t165657; });
return undefined;
}
// folk3 82025
Value f12275(Value X_75984, Value z_75985, Value q2_75986, Value c2_75979, Value P15_75977, Value K_75974) { 
(void)({ const Value t167313 = c2_75979; invoke(t167313, NM(35), SITE(112232), nullptr, uint32_t(0)); });
(void)({ const Value t167314 = c2_75979; ({ const Value t167315[] = {Value(0.0), Value(({ double t167322 = (num(({ const Value t167316 = P15_75977; ({ const Value t167317[] = {Value(0.0)}; invoke(t167316, NM(271), SITE(112233), t167317, uint32_t(1)); }); })) - 1.0); (t167322 - num(({ const Value t167318 = K_75974; ({ const Value t167319[] = {({ const Value t167320 = get(K_75974, NM(79), SITE(112234)); ({ const Value t167321[] = {X_75984, z_75985}; invoke(t167320, NM(54), SITE(112235), t167321, uint32_t(2)); }); }), z_75985}; invoke(t167318, NM(324), SITE(112236), t167319, uint32_t(2)); }); }))); }))}; invoke(t167314, NM(201), SITE(112237), t167315, uint32_t(2)); }); });
(void)({ const Value t167323 = K_75974; ({ const Value t167324[] = {X_75984, z_75985, q2_75986}; invoke(t167323, NM(157), SITE(112238), t167324, uint32_t(3)); }); });
(void)({ const Value t167325 = c2_75979; invoke(t167325, NM(40), SITE(112239), nullptr, uint32_t(0)); });
return undefined;
}
// strawhat 82132
Value w12283(const Call& c) { (void)c;     Value K_76036 = c[0]; Value P15_76037 = c[1]; Value x_76038 = c[2]; Value y_76039 = c[3]; 

(void)({ const Value t167490 = P15_76037; ({ const Value t167491[] = {listed({listed({Value((num(x_76038) - 0.3)), y_76039}), listed({Value((num(x_76038) - 0.06)), add(y_76039, Value(0.26))}), listed({x_76038, add(y_76039, Value(0.4))}), listed({add(x_76038, Value(0.06)), add(y_76039, Value(0.26))}), listed({add(x_76038, Value(0.3)), y_76039})}), f12284(listed({Value(206.0), Value(176.0), Value(114.0)}), K_76036)}; invoke(t167490, NM(275), SITE(112346), t167491, uint32_t(2)); }); });
(void)({ const Value t167492 = P15_76037; ({ const Value t167493[] = {x_76038, add(y_76039, Value(0.42)), Value(0.05), f12284(listed({Value(150.0), Value(116.0), Value(72.0)}), K_76036), Value(false)}; invoke(t167492, NM(262), SITE(112347), t167493, uint32_t(5)); }); });
return undefined;
}
// tapthe 84147
Value w12447(const Call& c) { Globals& G = *now_; (void)c;     Value K_76642 = c[0]; Value i_76643 = c[1]; Value T5_76644 = c[2]; 
Value P15_76645 = ({ const Value t168873[] = {K_76642, T5_76644, i_76643}; call(G.P03_2713, undefined, t168873, uint32_t(3)); }); Value mat5_76646 = ({ const Value t168874[] = {K_76642}; call(G.near6_2510, undefined, t168874, uint32_t(1)); }); const Value t168875 = K_76642; needObject(t168875); Value L3_76647 = get(t168875, NM(192), SITE(113166)); Value sd_76648 = get(i_76643, NM(137), SITE(113167)); Value wall5_76649 = ({ const Value t168876[] = {listed({Value(204.0), Value(182.0), Value(124.0)})}; call(mat5_76646, undefined, t168876, uint32_t(1)); }); double W9_76650 = 46.0; double F7_76651 = 3.2;
(void)({ const Value t168877 = P15_76645; ({ const Value t168878[] = {Value(((-W9_76650) / 2.0)), Value(0.0), Value(W9_76650), Value(((F7_76651 * 5.0) + 1.0)), wall5_76649}; invoke(t168877, NM(113), SITE(113168), t168878, uint32_t(5)); }); });
(void)({ const Value t168879 = P15_76645; ({ const Value t168880[] = {Value((((-W9_76650) / 2.0) - 0.3)), Value(((F7_76651 * 5.0) + 0.8)), Value((W9_76650 + 0.6)), Value(0.5), ({ const Value t168881[] = {listed({Value(176.0), Value(166.0), Value(144.0)})}; call(mat5_76646, undefined, t168881, uint32_t(1)); })}; invoke(t168879, NM(113), SITE(113169), t168880, uint32_t(5)); }); });
for (Walk t168882(listed({Value((-8.0)), Value(8.0)})); t168882.next();) { Value a2_76652 = t168882.now();
{
(void)({ const Value t168883 = P15_76645; ({ const Value t168884[] = {Value((num(a2_76652) - 1.6)), Value(0.0), Value(3.2), Value(((F7_76651 * 5.0) + 3.0)), ({ const Value t168885[] = {listed({Value(188.0), Value(166.0), Value(112.0)})}; call(mat5_76646, undefined, t168885, uint32_t(1)); })}; invoke(t168883, NM(113), SITE(113170), t168884, uint32_t(5)); }); });
{ double f3_76653 = 0.0;
for (; (f3_76653 < 4.0); (f3_76653 = (f3_76653 + 1.0))) {
(void)({ const Value t168887 = P15_76645; ({ const Value t168888[] = {Value((num(a2_76652) - 0.8)), Value((3.4 + (f3_76653 * F7_76651))), Value(1.6), Value(1.5), ({ const Value t168889 = K_76642; ({ const Value t168890[] = {({ const Value t168891 = K_76642; ({ const Value t168892[] = {({ const Value t168893 = L3_76647; ({ const Value t168894[] = {listed({Value(92.0), Value(88.0), Value(80.0)})}; invoke(t168893, NM(297), SITE(113171), t168894, uint32_t(1)); }); }), G.WARM13_2473, Value((0.5 * num(get(L3_76647, NM(224), SITE(113172)))))}; invoke(t168891, NM(264), SITE(113173), t168892, uint32_t(3)); }); })}; invoke(t168889, NM(263), SITE(113174), t168890, uint32_t(1)); }); })}; invoke(t168887, NM(113), SITE(113175), t168888, uint32_t(5)); }); });
} }
(void)({ const Value t168895 = P15_76645; ({ const Value t168896[] = {Value((num(a2_76652) - 0.9)), Value(0.0), Value(1.8), Value(2.3), ({ const Value t168897 = K_76642; ({ const Value t168898[] = {G.BLACK10_2475, Value(0.5)}; invoke(t168897, NM(263), SITE(113176), t168898, uint32_t(2)); }); })}; invoke(t168895, NM(113), SITE(113177), t168896, uint32_t(5)); }); });
}
}
{ Box* f3_76654 = box(Value(1.0));
for (bool t168899 = false;; t168899 = true) { if (t168899) { f3_76654 = box(f3_76654->v); (f3_76654->v = Value((num(f3_76654->v) + 1.0)));
 } if (!less(f3_76654->v, Value(5.0), 0)) break;
{ Box* e_76655 = box(Value(0.0));
for (bool t168900 = false;; t168900 = true) { if (t168900) { e_76655 = box(e_76655->v); (e_76655->v = Value((num(e_76655->v) + 1.0)));
 } if (!less(e_76655->v, Value(11.0), 0)) break;
{
double x_76656 = ((((-W9_76650) / 2.0) + 0.6) + (num(e_76655->v) * 4.12)); double y_76658 = (num(f3_76654->v) * F7_76651);
if ((std::fabs((std::fabs((x_76656 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t168901 = P15_76645; ({ const Value t168902[] = {Value(x_76656), Value((y_76658 + 0.4)), Value(3.4), Value(2.2), ({ const Value t168903[] = {K_76642, f12448(1.0, sd_76648, f3_76654, e_76655)}; call(G.pane3_2512, undefined, t168903, uint32_t(2)); })}; invoke(t168901, NM(113), SITE(113178), t168902, uint32_t(5)); }); });
if (less(f12448(2.0, sd_76648, f3_76654, e_76655), Value(0.62), 0)) {
{
double o_76660 = (0.25 + (0.5 * num(f12448(3.0, sd_76648, f3_76654, e_76655))));
(void)({ const Value t168904 = P15_76645; ({ const Value t168905[] = {Value((x_76656 - 0.2)), Value((y_76658 - 0.15)), Value(3.8), Value(0.22), ({ const Value t168906[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; call(mat5_76646, undefined, t168906, uint32_t(1)); })}; invoke(t168904, NM(113), SITE(113179), t168905, uint32_t(5)); }); });
(void)({ const Value t168907 = P15_76645; ({ const Value t168908[] = {({ Arr* t168909 = array(3); t168909->push(listed({listed({Value((x_76656 - 0.2)), Value(y_76658)}), listed({Value((x_76656 - 0.2)), Value((y_76658 + 2.2))}), listed({Value((x_76656 + 3.6)), Value((y_76658 + 2.2))}), listed({Value((x_76656 + 3.6)), Value(y_76658)})})); spread(t168909, ({ const Value t168910 = global(NM(175), SITE(113180)); ({ const Value t168911[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w12449, "", 2, {Value(x_76656), Value(y_76658)}, 2))}; invoke(t168910, NM(131), SITE(113181), t168911, uint32_t(2)); }); })); t168909->push(listed({listed({Value((x_76656 - 0.2)), Value((y_76658 + 1.1))}), listed({Value((x_76656 + 3.6)), Value((y_76658 + 1.1))})})); Value{t168909}; }), ({ const Value t168912[] = {({ Value t168913 = listed({listed({Value(176.0), Value(178.0), Value(172.0)}), listed({Value(92.0), Value(128.0), Value(108.0)}), listed({Value(150.0), Value(96.0), Value(72.0)})}); element(t168913, double(i32((num(f12448(4.0, sd_76648, f3_76654, e_76655)) * 3.0)) | i32(0.0))); })}; call(mat5_76646, undefined, t168912, uint32_t(1)); }), Value(0.9)}; invoke(t168907, NM(276), SITE(113182), t168908, uint32_t(3)); }); });
(void)({ const Value t168914 = P15_76645; ({ const Value t168915[] = {listed({listed({Value((x_76656 - 0.5)), Value((y_76658 + 2.5))}), listed({Value((x_76656 - 0.3)), Value((y_76658 + 2.75))}), listed({Value((x_76656 + 3.7)), Value((y_76658 + 2.75))}), listed({Value((x_76656 + 3.9)), Value((y_76658 + 2.5))})}), ({ const Value t168916[] = {({ Value t168917 = G.TIN3_2555; element(t168917, double(i32((num(f12448(5.0, sd_76648, f3_76654, e_76655)) * 5.0)) | i32(0.0))); })}; call(mat5_76646, undefined, t168916, uint32_t(1)); })}; invoke(t168914, NM(275), SITE(113183), t168915, uint32_t(2)); }); });
(void)({ o_76660; undefined; });
}
}
if (less(f12448(6.0, sd_76648, f3_76654, e_76655), Value(0.5), 0)) {
(void)({ const Value t168918 = P15_76645; ({ const Value t168919[] = {({ const Value t168920[] = {({ Value t168921 = e_76655->v; add(t168921, Value((num(f3_76654->v) * 9.0))); }), Value(((x_76656 + 0.6) + (2.0 * num(f12448(7.0, sd_76648, f3_76654, e_76655))))), Value((y_76658 + 0.35)), Value(0.7), Value(0.38), Value(9.0), Value(0.4)}; call(G.blob2_2527, undefined, t168920, uint32_t(7)); }), ({ const Value t168922[] = {listed({Value(104.0), Value(125.0), Value(77.0)})}; call(mat5_76646, undefined, t168922, uint32_t(1)); })}; invoke(t168918, NM(275), SITE(113184), t168919, uint32_t(2)); }); });
}
if (less(f12448(8.0, sd_76648, f3_76654, e_76655), Value(0.4), 0)) {
(void)({ Value t168924 = made(SHAPE(478), {K_76642, P15_76645, mat5_76646, Value(double(i32(num(({ Value t168923 = add(sd_76648, Value((num(e_76655->v) * 5.0))); add(t168923, f3_76654->v); }))) & i32(4095.0)))}); f2826(t168924, (x_76656 + 1.7), (y_76658 + 1.9), 2.4, 4.0, G.CLOTHS_2477, 0.7); });
}
}
} }
} }
{ Box* e_76663 = box(Value(0.0));
for (bool t168925 = false;; t168925 = true) { if (t168925) { e_76663 = box(e_76663->v); (e_76663->v = Value((num(e_76663->v) + 1.0)));
 } if (!less(e_76663->v, Value(11.0), 0)) break;
{
double x_76664 = ((((-W9_76650) / 2.0) + 0.5) + (num(e_76663->v) * 4.12));
if ((std::fabs((std::fabs((x_76664 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t168926 = P15_76645; ({ const Value t168927[] = {Value(x_76664), Value(0.1), Value(3.6), Value(2.5), ({ const Value t168928 = K_76642; ({ const Value t168929[] = {({ const Value t168930 = K_76642; ({ const Value t168931[] = {({ const Value t168932 = L3_76647; ({ const Value t168933[] = {listed({Value(64.0), Value(58.0), Value(52.0)})}; invoke(t168932, NM(297), SITE(113185), t168933, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L3_76647, NM(224), SITE(113186)))))}; invoke(t168930, NM(264), SITE(113187), t168931, uint32_t(3)); }); })}; invoke(t168928, NM(263), SITE(113188), t168929, uint32_t(1)); }); })}; invoke(t168926, NM(113), SITE(113189), t168927, uint32_t(5)); }); });
{ double k_76667 = 0.0;
for (; (k_76667 < 4.0); (k_76667 = (k_76667 + 1.0))) {
(void)({ const Value t168935 = P15_76645; ({ const Value t168936[] = {Value(((x_76664 + 0.2) + (k_76667 * 0.84))), Value(0.1), Value(0.64), Value((0.5 + (1.1 * num(f12450(k_76667, sd_76648, e_76663))))), ({ const Value t168937[] = {({ Value t168939 = G.FRUITS_2692; element(t168939, Jmod(num(({ double t168938 = (k_76667 * 3.0); add(Value(t168938), e_76663->v); })), 7.0)); })}; call(mat5_76646, undefined, t168937, uint32_t(1)); }), Value(false)}; invoke(t168935, NM(113), SITE(113190), t168936, uint32_t(6)); }); });
} }
(void)({ const Value t168940 = P15_76645; ({ const Value t168941[] = {listed({listed({Value((x_76664 - 0.2)), Value(2.9)}), listed({Value((x_76664 - 0.4)), Value(2.3)}), listed({Value((x_76664 + 4.0)), Value(2.3)}), listed({Value((x_76664 + 3.8)), Value(2.9)})}), ({ const Value t168942[] = {({ Value t168943 = G.CLOTHS_2477; element(t168943, double(i32((num(f12450(9.0, sd_76648, e_76663)) * 10.0)) | i32(0.0))); })}; call(mat5_76646, undefined, t168942, uint32_t(1)); })}; invoke(t168940, NM(275), SITE(113191), t168941, uint32_t(2)); }); });
}
} }
{ double e_76668 = 0.0;
for (; (e_76668 < 4.0); (e_76668 = (e_76668 + 1.0))) {
{
double x_76669 = ((-18.0) + (e_76668 * 12.0));
(void)({ const Value t168945 = P15_76645; ({ const Value t168946[] = {Value(x_76669), Value(((F7_76651 * 5.0) + 2.4)), Value(0.75), ({ const Value t168947[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_76646, undefined, t168947, uint32_t(1)); })}; invoke(t168945, NM(262), SITE(113192), t168946, uint32_t(4)); }); });
(void)({ const Value t168948 = P15_76645; ({ const Value t168949[] = {Value((x_76669 - 0.75)), Value(((F7_76651 * 5.0) + 1.3)), Value(1.5), Value(1.1), ({ const Value t168950[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_76646, undefined, t168950, uint32_t(1)); })}; invoke(t168948, NM(113), SITE(113193), t168949, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 85914
Value w12571(const Call& c) { (void)c;     Value a2_77202 = c[0]; Value b_77203 = c[1]; 
return Value(({ Value t170029 = element(b_77203, 3.0); (num(t170029) - num(element(a2_77202, 3.0))); }));
}
// speedway 86354
Value w12608(const Call& c) { Globals& G = *now_; (void)c;     Value K_77500 = c[0]; Value i_77501 = c[1]; Value T5_77502 = c[2]; 
const Value t171162 = T5_77502; needObject(t171162); Value r_77503 = get(t171162, NM(158), SITE(114458)); const Value t171163 = K_77500; needObject(t171163); Value c2_77504 = get(t171163, NM(160), SITE(114459)); Value css12_77505 = get(t171163, NM(263), SITE(114460)); Value L3_77506 = get(t171163, NM(192), SITE(114461)); Value time_77507 = get(t171163, NM(154), SITE(114462)); Value P15_77508 = ({ const Value t171164[] = {K_77500, i_77501, T5_77502}; call(G.begin_2758, undefined, t171164, uint32_t(3)); }); Value q2_77509 = ({ const Value t171165 = T5_77502; ({ const Value t171166[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t171165, NM(270), SITE(114463), t171166, uint32_t(1)); }); });
(void)({ const Value t171167 = P15_77508; ({ const Value t171168[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-96.0)), Value(26.0)}), listed({Value(96.0), Value(26.0)}), listed({Value(92.0), Value(0.0)})}), q2_77509}; invoke(t171167, NM(275), SITE(114464), t171168, uint32_t(2)); }); });
Value rows4_77510 = Value(array());
{ double e_77511 = 1.0;
for (; (e_77511 < 8.0); (e_77511 = (e_77511 + 1.0))) {
(void)({ const Value t171170 = rows4_77510; ({ const Value t171171[] = {listed({listed({Value(((-92.0) - (e_77511 * 0.5))), Value((e_77511 * 3.2))}), listed({Value((92.0 + (e_77511 * 0.5))), Value((e_77511 * 3.2))})})}; invoke(t171170, NM(2), SITE(114465), t171171, uint32_t(1)); }); });
} }
(void)({ const Value t171172 = P15_77508; ({ const Value t171173[] = {rows4_77510, ({ const Value t171174[] = {get(K_77500, NM(49), SITE(114466)), Value(0.4)}; call(css12_77505, undefined, t171174, uint32_t(2)); }), Value(0.7)}; invoke(t171172, NM(276), SITE(114467), t171173, uint32_t(3)); }); });
if (less(get(P15_77508, NM(265), SITE(114468)), Value(0.4), 1)) {
{ double e_77512 = 0.0;
for (; (e_77512 < 130.0); (e_77512 = (e_77512 + 1.0))) {
{
(void)({ const Value t171179 = ({ const Value t171176 = T5_77502; ({ const Value t171177[] = {({ Value t171178 = G.SHADE_2754; element(t171178, Jmod(e_77512, 6.0)); })}; invoke(t171176, NM(270), SITE(114469), t171177, uint32_t(1)); }); }); set(c2_77504, NM(27), t171179, SITE(114470)); t171179; });
(void)({ const Value t171180 = c2_77504; ({ const Value t171181[] = {({ const Value t171182 = P15_77508; ({ const Value t171183[] = {Value(((-88.0) + (176.0 * num(({ const Value t171184[] = {Value(e_77512), Value(1.0)}; call(G.hash_260, undefined, t171184, uint32_t(2)); })))))}; invoke(t171182, NM(114), SITE(114471), t171183, uint32_t(1)); }); }), ({ const Value t171185 = P15_77508; ({ const Value t171186[] = {Value((2.0 + (21.0 * num(({ const Value t171187[] = {Value(e_77512), Value(2.0)}; call(G.hash_260, undefined, t171187, uint32_t(2)); })))))}; invoke(t171185, NM(271), SITE(114472), t171186, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t171180, NM(46), SITE(114473), t171181, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t171188 = P15_77508; ({ const Value t171189[] = {Value((-40.0)), Value(26.0), Value(80.0), Value(7.0), ({ const Value t171190 = T5_77502; ({ const Value t171191[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t171190, NM(270), SITE(114474), t171191, uint32_t(1)); }); })}; invoke(t171188, NM(113), SITE(114475), t171189, uint32_t(5)); }); });
(void)({ const Value t171192 = P15_77508; ({ const Value t171193[] = {Value((-38.0)), Value(27.6), Value(76.0), Value(3.4), ({ const Value t171194[] = {K_77500, ({ const Value t171195[] = {Value(1.0)}; call(r_77503, undefined, t171195, uint32_t(1)); }), listed({Value(190.0), Value(220.0), Value(255.0)})}; call(G.pane3_2512, undefined, t171194, uint32_t(3)); }), Value(false)}; invoke(t171192, NM(113), SITE(114476), t171193, uint32_t(6)); }); });
(void)({ const Value t171196 = P15_77508; ({ const Value t171197[] = {TX(8453), Value(0.0), Value(34.0), Value(5.0), ({ const Value t171198[] = {({ const Value t171199 = K_77500; ({ const Value t171200[] = {({ const Value t171201 = L3_77506; ({ const Value t171202[] = {listed({Value(180.0), Value(56.0), Value(52.0)})}; invoke(t171201, NM(297), SITE(114477), t171202, uint32_t(1)); }); }), get(L3_77506, NM(79), SITE(114478)), Value(0.05)}; invoke(t171199, NM(264), SITE(114479), t171200, uint32_t(3)); }); })}; call(css12_77505, undefined, t171198, uint32_t(1)); })}; invoke(t171196, NM(39), SITE(114480), t171197, uint32_t(5)); }); });
for (Walk t171203(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t171203.next();) { Value x_77513 = t171203.now();
{
(void)({ const Value t171204 = P15_77508; ({ const Value t171205[] = {listed({listed({listed({x_77513, Value(26.0)}), listed({x_77513, Value(48.0)})})}), ({ const Value t171206 = T5_77502; ({ const Value t171207[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t171206, NM(270), SITE(114481), t171207, uint32_t(1)); }); }), Value(1.1)}; invoke(t171204, NM(276), SITE(114482), t171205, uint32_t(3)); }); });
(void)({ const Value t171208 = P15_77508; ({ const Value t171209[] = {Value((num(x_77513) - 4.0)), Value(47.0), Value(8.0), Value(3.0), ({ const Value t171210 = T5_77502; ({ const Value t171211[] = {listed({Value(190.0), Value(194.0), Value(196.0)})}; invoke(t171210, NM(270), SITE(114483), t171211, uint32_t(1)); }); })}; invoke(t171208, NM(113), SITE(114484), t171209, uint32_t(5)); }); });
if (less(get(L3_77506, NM(224), SITE(114485)), Value(0.02), 1)) {
{
(void)({ const Value t171212[] = {K_77500, ({ const Value t171213 = P15_77508; ({ const Value t171214[] = {x_77513}; invoke(t171213, NM(114), SITE(114486), t171214, uint32_t(1)); }); }), ({ const Value t171215 = P15_77508; ({ const Value t171216[] = {Value(48.0)}; invoke(t171215, NM(271), SITE(114487), t171216, uint32_t(1)); }); }), Value(((40.0 * num(get(P15_77508, NM(265), SITE(114488)))) + 8.0)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(get(L3_77506, NM(224), SITE(114489)))))}; call(G.glow3_2514, undefined, t171212, uint32_t(6)); });
(void)({ const Value t171218 = ({ const Value t171217[] = {listed({Value(246.0), Value(250.0), Value(255.0)}), get(L3_77506, NM(224), SITE(114490))}; call(css12_77505, undefined, t171217, uint32_t(2)); }); set(c2_77504, NM(27), t171218, SITE(114491)); t171218; });
(void)({ const Value t171219 = c2_77504; ({ const Value t171220[] = {({ const Value t171221 = P15_77508; ({ const Value t171222[] = {Value((num(x_77513) - 3.6))}; invoke(t171221, NM(114), SITE(114492), t171222, uint32_t(1)); }); }), ({ const Value t171223 = P15_77508; ({ const Value t171224[] = {Value(49.4)}; invoke(t171223, NM(271), SITE(114493), t171224, uint32_t(1)); }); }), Value((7.2 * num(get(P15_77508, NM(265), SITE(114494))))), Value((1.8 * num(get(P15_77508, NM(265), SITE(114495)))))}; invoke(t171219, NM(46), SITE(114496), t171220, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t171225 = P15_77508; ({ const Value t171226[] = {Value((-110.0)), Value(0.0), Value(220.0), Value(3.4), ({ const Value t171227 = T5_77502; ({ const Value t171228[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t171227, NM(270), SITE(114497), t171228, uint32_t(1)); }); })}; invoke(t171225, NM(113), SITE(114498), t171226, uint32_t(5)); }); });
{ double e_77514 = 0.0;
for (; (e_77514 < 7.0); (e_77514 = (e_77514 + 1.0))) {
{
double x_77515 = (Jmod(({ double t171235 = ({ double t171233 = ({ double t171231 = (num(time_77507) * (59.0 + (6.0 * num(({ const Value t171230[] = {Value(e_77514), Value(61.0)}; call(G.hash_260, undefined, t171230, uint32_t(2)); }))))); (t171231 + (e_77514 * 17.0)); }); (t171233 + (12.0 * num(({ const Value t171232[] = {Value(e_77514), Value(62.0)}; call(G.hash_260, undefined, t171232, uint32_t(2)); })))); }); (t171235 + (num(({ const Value t171234[] = {Value(3.0)}; call(r_77503, undefined, t171234, uint32_t(1)); })) * 100.0)); }), 260.0) - 130.0);
if ((std::fabs(x_77515) < 108.0)) {
(void)({ const Value t171236 = P15_77508; ({ const Value t171237[] = {listed({listed({Value((x_77515 - 2.4)), Value(3.4)}), listed({Value((x_77515 - 2.0)), Value(4.3)}), listed({Value((x_77515 - 0.6)), Value(5.0)}), listed({Value((x_77515 + 0.9)), Value(4.9)}), listed({Value((x_77515 + 2.4)), Value(4.2)}), listed({Value((x_77515 + 2.6)), Value(3.4)})}), ({ const Value t171238 = T5_77502; ({ const Value t171239[] = {({ Value t171240 = G.SHADE_2754; element(t171240, Jmod(e_77514, 6.0)); })}; invoke(t171238, NM(270), SITE(114499), t171239, uint32_t(1)); }); }), Value(false)}; invoke(t171236, NM(275), SITE(114500), t171237, uint32_t(3)); }); });
}
}
} }
{ double e_77516 = 0.0;
for (; (e_77516 < 8.0); (e_77516 = (e_77516 + 1.0))) {
{
double x_77517 = ((-90.0) + (e_77516 * 25.6));
(void)({ const Value t171242 = P15_77508; ({ const Value t171243[] = {listed({listed({listed({Value(x_77517), Value(33.0)}), listed({Value(x_77517), Value(38.0)})})}), ({ const Value t171244[] = {get(K_77500, NM(49), SITE(114501)), Value(0.5)}; call(css12_77505, undefined, t171244, uint32_t(2)); }), Value(0.7)}; invoke(t171242, NM(276), SITE(114502), t171243, uint32_t(3)); }); });
(void)({ const Value t171245 = P15_77508; ({ const Value t171246[] = {listed({listed({Value(x_77517), Value(38.0)}), listed({Value((x_77517 + 4.0)), Value((37.4 + (0.5 * std::sin(({ double t171247 = (num(time_77507) * 4.0); (t171247 + e_77516); })))))}), listed({Value(x_77517), Value(35.6)})}), ({ const Value t171248 = T5_77502; ({ const Value t171249[] = {({ Value t171250 = G.SHADE_2754; element(t171250, Jmod(e_77516, 6.0)); })}; invoke(t171248, NM(270), SITE(114503), t171249, uint32_t(1)); }); }), Value(false)}; invoke(t171245, NM(275), SITE(114504), t171246, uint32_t(3)); }); });
}
} }
return undefined;
}
// room 87313
Value w12693(const Call& c) { (void)c;      
return made(SHAPE(1846), {Value((-7.8)), Value(8.8), Value(2.95), listed({listed({Value((-7.3)), Value(0.5), Value(6.2), Value(2.35), Value(3.0)}), listed({Value(2.5), Value(0.5), Value(6.0), Value(2.35), Value(3.0)})}), listed({Value((-0.75)), Value(2.7), Value(2.6), TX(968)}), listed({Value(226.0), Value(232.0), Value(222.0)}), listed({Value(186.0), Value(178.0), Value(160.0)}), listed({Value(150.0), Value(176.0), Value(176.0)})});
}
// stadiumbowl 88251
Value w12743(const Call& c) { Globals& G = *now_; (void)c;     Value K_78366 = c[0]; Value i_78367 = c[1]; Value T5_78368 = c[2]; 
Value P15_78369 = ({ const Value t173532[] = {K_78366, i_78367, T5_78368}; call(G.PT3_2823, undefined, t173532, uint32_t(3)); }); const Value t173533 = T5_78368; needObject(t173533); Value r_78370 = get(t173533, NM(158), SITE(115952)); Value mat5_78371 = get(T5_78368, NM(270), SITE(115953)); double W9_78372 = 64.0; Value w_78373 = ({ const Value t173534[] = {listed({Value(232.0), Value(234.0), Value(232.0)})}; call(mat5_78371, undefined, t173534, uint32_t(1)); }); Value gl_78374 = ({ const Value t173535 = K_78366; ({ const Value t173536[] = {({ const Value t173537 = K_78366; ({ const Value t173538[] = {({ const Value t173539 = get(K_78366, NM(192), SITE(115954)); ({ const Value t173540[] = {listed({Value(84.0), Value(116.0), Value(134.0)})}; invoke(t173539, NM(297), SITE(115955), t173540, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.7 * num(get(get(K_78366, NM(192), SITE(115956)), NM(224), SITE(115957)))))}; invoke(t173537, NM(264), SITE(115958), t173538, uint32_t(3)); }); })}; invoke(t173535, NM(263), SITE(115959), t173536, uint32_t(1)); }); });
(void)({ const Value t173541 = P15_78369; ({ const Value t173542[] = {listed({listed({Value((-W9_78372)), Value(0.0)}), listed({Value(((-W9_78372) - 3.0)), Value(14.0)}), listed({Value(((-W9_78372) + 4.0)), Value(24.0), Value((-30.0)), Value(28.0)}), listed({Value(0.0), Value(31.0), Value(30.0), Value(28.0)}), listed({Value((W9_78372 - 4.0)), Value(24.0), Value((W9_78372 + 3.0)), Value(14.0)}), listed({Value(W9_78372), Value(0.0)})}), w_78373}; invoke(t173541, NM(513), SITE(115960), t173542, uint32_t(2)); }); });
(void)({ const Value t173543 = P15_78369; ({ const Value t173544[] = {listed({listed({Value(((-W9_78372) + 5.0)), Value(3.0)}), listed({Value(((-W9_78372) + 3.0)), Value(14.0)}), listed({Value(((-W9_78372) + 8.0)), Value(20.0), Value((-30.0)), Value(23.0)}), listed({Value(0.0), Value(25.6), Value(30.0), Value(23.0)}), listed({Value((W9_78372 - 8.0)), Value(20.0), Value((W9_78372 - 3.0)), Value(14.0)}), listed({Value((W9_78372 - 5.0)), Value(3.0)})}), gl_78374}; invoke(t173543, NM(513), SITE(115961), t173544, uint32_t(2)); }); });
(void)({ const Value t173545 = P15_78369; ({ const Value t173546[] = {({ const Value t173547 = global(NM(175), SITE(115962)); ({ const Value t173548[] = {made(SHAPE(12), {Value(23.0)}), Value(function(w12744, "", 2, {Value(W9_78372)}, 2))}; invoke(t173547, NM(131), SITE(115963), t173548, uint32_t(2)); }); }), w_78373, Value(Jmax(1.4, (1.0 * num(get(P15_78369, NM(265), SITE(115964))))))}; invoke(t173545, NM(276), SITE(115965), t173546, uint32_t(3)); }); });
(void)({ const Value t173549 = P15_78369; ({ const Value t173550[] = {Value((-26.0)), Value(8.0), Value(30.0), Value(12.0), ({ const Value t173551[] = {listed({Value(40.0), Value(44.0), Value(52.0)})}; call(mat5_78371, undefined, t173551, uint32_t(1)); })}; invoke(t173549, NM(113), SITE(115966), t173550, uint32_t(5)); }); });
Value on13_78375 = ({ Value t173553 = listed({listed({Value(206.0), Value(72.0), Value(96.0)}), listed({Value(70.0), Value(160.0), Value(190.0)}), listed({Value(236.0), Value(176.0), Value(80.0)})}); element(t173553, Jmod(std::floor(num(({ double t173552 = (num(get(K_78366, NM(154), SITE(115967))) / 6.0); add(Value(t173552), get(i_78367, NM(137), SITE(115968))); }))), 3.0)); });
(void)({ const Value t173554 = P15_78369; ({ const Value t173555[] = {Value((-25.4)), Value(8.6), Value(28.8), Value(10.8), ({ const Value t173556 = K_78366; ({ const Value t173557[] = {({ const Value t173558 = K_78366; ({ const Value t173559[] = {({ const Value t173560 = get(K_78366, NM(192), SITE(115969)); ({ const Value t173561[] = {on13_78375}; invoke(t173560, NM(297), SITE(115970), t173561, uint32_t(1)); }); }), on13_78375, get(get(K_78366, NM(192), SITE(115971)), NM(224), SITE(115972))}; invoke(t173558, NM(264), SITE(115973), t173559, uint32_t(3)); }); })}; invoke(t173556, NM(263), SITE(115974), t173557, uint32_t(1)); }); }), Value(false)}; invoke(t173554, NM(113), SITE(115975), t173555, uint32_t(6)); }); });
(void)({ const Value t173562 = P15_78369; ({ const Value t173563[] = {({ Value t173565 = listed({TX(8519), TX(8520), TX(8521)}); element(t173565, Jmod(std::floor(num(({ double t173564 = (num(get(K_78366, NM(154), SITE(115976))) / 6.0); add(Value(t173564), get(i_78367, NM(137), SITE(115977))); }))), 3.0)); }), Value((-11.0)), Value(12.4), Value(3.2), ({ const Value t173566 = K_78366; ({ const Value t173567[] = {G.WHITE17_2814, Value(0.95)}; invoke(t173566, NM(263), SITE(115978), t173567, uint32_t(2)); }); })}; invoke(t173562, NM(39), SITE(115979), t173563, uint32_t(5)); }); });
(void)({ const Value t173568[] = {K_78366, P15_78369, i_78367, Value(((-W9_78372) - 8.0)), Value((W9_78372 + 8.0)), mat5_78371}; call(G.quay2_2828, undefined, t173568, uint32_t(6)); });
(void)({ const Value t173569 = P15_78369; ({ const Value t173570[] = {Value(((-W9_78372) - 8.0)), Value(0.0), Value(((W9_78372 * 2.0) + 16.0)), Value(1.0), ({ const Value t173571[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_78371, undefined, t173571, uint32_t(1)); })}; invoke(t173569, NM(113), SITE(115980), t173570, uint32_t(5)); }); });
for (Walk t173572(listed({Value((-56.0)), Value((-38.0)), Value(30.0), Value(44.0), Value(58.0)})); t173572.next();) { Value x_78380 = t173572.now();
(void)({ double t173575 = (9.0 + (3.0 * num(({ const Value t173573[] = {add(x_78380, Value(90.0))}; call(r_78370, undefined, t173573, uint32_t(1)); })))); double t173576 = double(i32(num(add(get(i_78367, NM(137), SITE(115981)), x_78380))) & i32(1023.0)); f3061(K_78366, P15_78369, x_78380, Value(t173575), Value(t173576), ({ const Value t173574[] = {G.LEAF2_2818}; call(mat5_78371, undefined, t173574, uint32_t(1)); }), TX(2124)); });
}
double n3_78376 = ((less(get(get(K_78366, NM(152), SITE(115982)), NM(153), SITE(115983)), Value(16.0), 1) && less(get(get(K_78366, NM(152), SITE(115984)), NM(153), SITE(115985)), Value(23.0), 0)) ? 16.0 : 5.0);
{ double e_78381 = 0.0;
for (; (e_78381 < n3_78376); (e_78381 = (e_78381 + 1.0))) {
{
Value X_78382 = ({ Value t173579 = get(i_78367, NM(78), SITE(115986)); add(t173579, Value(((num(({ const Value t173578[] = {Value((20.0 + e_78381))}; call(r_78370, undefined, t173578, uint32_t(1)); })) - 0.5) * 110.0))); }); double z_78383 = (num(get(i_78367, NM(139), SITE(115987))) - 1.0);
(void)({ const Value t173580 = get(K_78366, NM(160), SITE(115988)); invoke(t173580, NM(35), SITE(115989), nullptr, uint32_t(0)); });
(void)({ const Value t173581 = get(K_78366, NM(160), SITE(115990)); ({ const Value t173582[] = {Value(0.0), Value(({ double t173590 = ({ Value t173589 = ({ const Value t173583 = P15_78369; ({ const Value t173584[] = {Value(0.0)}; invoke(t173583, NM(271), SITE(115991), t173584, uint32_t(1)); }); }); (num(t173589) - num(({ const Value t173585 = K_78366; ({ const Value t173586[] = {({ const Value t173587 = get(K_78366, NM(79), SITE(115992)); ({ const Value t173588[] = {X_78382, Value(z_78383)}; invoke(t173587, NM(54), SITE(115993), t173588, uint32_t(2)); }); }), Value(z_78383)}; invoke(t173585, NM(324), SITE(115994), t173586, uint32_t(2)); }); }))); }); (t173590 + Jmod(e_78381, 3.0)); }))}; invoke(t173581, NM(201), SITE(115995), t173582, uint32_t(2)); }); });
(void)({ const Value t173591[] = {K_78366, X_78382, Value(z_78383), ({ Value t173592 = get(i_78367, NM(137), SITE(115996)); add(t173592, Value(e_78381)); }), Value((less(({ const Value t173593[] = {Value((40.0 + e_78381))}; call(r_78370, undefined, t173593, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(({ const Value t173594[] = {({ Value t173596 = get(K_78366, NM(154), SITE(115997)); add(t173596, Value((30.0 * num(({ const Value t173595[] = {Value((60.0 + e_78381))}; call(r_78370, undefined, t173595, uint32_t(1)); }))))); }), Value(1.1), Value(20.0)}; call(G.turn_2791, undefined, t173594, uint32_t(3)); }), 0.0)}; call(G.walk2_2764, undefined, t173591, uint32_t(6)); });
(void)({ const Value t173597 = get(K_78366, NM(160), SITE(115998)); invoke(t173597, NM(40), SITE(115999), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K_78366, NM(192), SITE(116000)), NM(224), SITE(116001)), Value(0.01), 1)) {
(void)({ const Value t173598[] = {K_78366, ({ const Value t173599 = P15_78369; ({ const Value t173600[] = {Value((-11.0))}; invoke(t173599, NM(114), SITE(116002), t173600, uint32_t(1)); }); }), ({ const Value t173601 = P15_78369; ({ const Value t173602[] = {Value(14.0)}; invoke(t173601, NM(271), SITE(116003), t173602, uint32_t(1)); }); }), Value((26.0 * num(get(P15_78369, NM(265), SITE(116004))))), on13_78375, Value((0.35 * num(get(get(K_78366, NM(192), SITE(116005)), NM(224), SITE(116006)))))}; call(G.glow3_2514, undefined, t173598, uint32_t(6)); });
}
return undefined;
}
// barnrow 88600
Value w12774(const Call& c) { Globals& G = *now_; (void)c;     Value K_78588 = c[0]; Value i_78589 = c[1]; Value T5_78590 = c[2]; 
Value P15_78591 = ({ const Value t174322[] = {K_78588, T5_78590}; call(G.P04_2822, undefined, t174322, uint32_t(2)); }); const Value t174323 = T5_78590; needObject(t174323); Value mat5_78592 = get(t174323, NM(270), SITE(116362)); Value r_78593 = get(t174323, NM(158), SITE(116363)); double k_78594 = Jmod(num(get(i_78589, NM(137), SITE(116364))), 3.0); Value wall5_78595 = ({ const Value t174324[] = {element(listed({listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(146.0), Value(152.0), Value(146.0)})}), k_78594)}; call(mat5_78592, undefined, t174324, uint32_t(1)); }); Value roof5_78596 = ({ const Value t174325[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(92.0), Value(96.0), Value(104.0)})}), k_78594)}; call(mat5_78592, undefined, t174325, uint32_t(1)); }); Value trim_78597 = ({ const Value t174326[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(240.0), Value(238.0), Value(230.0)})}), k_78594)}; call(mat5_78592, undefined, t174326, uint32_t(1)); });
(void)({ const Value t174327 = P15_78591; ({ const Value t174328[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(4.0), wall5_78595}; invoke(t174327, NM(113), SITE(116365), t174328, uint32_t(5)); }); });
(void)({ const Value t174329 = P15_78591; ({ const Value t174330[] = {listed({listed({Value((-33.4)), Value(3.8)}), listed({Value((-28.0)), Value(7.8)}), listed({Value(28.0), Value(7.8)}), listed({Value(33.4), Value(3.8)})}), roof5_78596}; invoke(t174329, NM(275), SITE(116366), t174330, uint32_t(2)); }); });
for (Walk t174331(listed({Value((-18.0)), Value(0.0), Value(18.0)})); t174331.next();) { Value x_78599 = t174331.now();
{
(void)({ const Value t174332 = P15_78591; ({ const Value t174333[] = {Value((num(x_78599) - 1.6)), Value(7.6), Value(3.2), Value(1.9), wall5_78595}; invoke(t174332, NM(113), SITE(116367), t174333, uint32_t(5)); }); });
(void)({ const Value t174334 = P15_78591; ({ const Value t174335[] = {listed({listed({listed({Value((num(x_78599) - 1.1)), Value(8.0)}), listed({add(x_78599, Value(1.1)), Value(8.0)})}), listed({listed({Value((num(x_78599) - 1.1)), Value(8.6)}), listed({add(x_78599, Value(1.1)), Value(8.6)})})}), trim_78597, Value(1.0)}; invoke(t174334, NM(276), SITE(116368), t174335, uint32_t(3)); }); });
(void)({ const Value t174336 = P15_78591; ({ const Value t174337[] = {listed({listed({Value((num(x_78599) - 2.1)), Value(9.4)}), listed({x_78599, Value(11.3)}), listed({add(x_78599, Value(2.1)), Value(9.4)})}), roof5_78596}; invoke(t174336, NM(275), SITE(116369), t174337, uint32_t(2)); }); });
}
}
(void)({ const Value t174338 = P15_78591; ({ const Value t174339[] = {listed({listed({listed({Value(0.0), Value(11.3)}), listed({Value(0.0), Value(12.8)})}), listed({listed({Value((-0.8)), Value(12.4)}), listed({Value(0.9), Value(12.4)})})}), ({ const Value t174340[] = {listed({Value(92.0), Value(92.0), Value(88.0)})}; call(mat5_78592, undefined, t174340, uint32_t(1)); }), Value(1.2)}; invoke(t174338, NM(276), SITE(116370), t174339, uint32_t(3)); }); });
(void)({ const Value t174341 = P15_78591; ({ const Value t174342[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.6), ({ const Value t174343 = K_78588; ({ const Value t174344[] = {({ const Value t174345 = K_78588; ({ const Value t174346[] = {({ const Value t174347 = get(K_78588, NM(192), SITE(116371)); ({ const Value t174348[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t174347, NM(297), SITE(116372), t174348, uint32_t(1)); }); }), G.WARM18_2815, Value((0.5 * num(get(get(K_78588, NM(192), SITE(116373)), NM(224), SITE(116374)))))}; invoke(t174345, NM(264), SITE(116375), t174346, uint32_t(3)); }); })}; invoke(t174343, NM(263), SITE(116376), t174344, uint32_t(1)); }); })}; invoke(t174341, NM(113), SITE(116377), t174342, uint32_t(5)); }); });
{ double e_78600 = 0.0;
for (; (e_78600 < 14.0); (e_78600 = (e_78600 + 1.0))) {
{
double x_78601 = ({ double t174350 = ((-30.6) + (e_78600 * 4.5)); (t174350 + ((e_78600 > 6.0) ? 1.4 : 0.0)); });
if ((std::fabs((x_78601 + 1.0)) < 4.0)) {
continue;
}
(void)({ const Value t174351 = P15_78591; ({ const Value t174352[] = {Value((x_78601 - 0.8)), Value(0.0), Value(1.8), Value(1.3), trim_78597}; invoke(t174351, NM(113), SITE(116378), t174352, uint32_t(5)); }); });
(void)({ const Value t174353 = P15_78591; ({ const Value t174354[] = {Value((x_78601 - 0.8)), Value(1.35), Value(1.8), Value(1.4), ({ const Value t174355[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; call(mat5_78592, undefined, t174355, uint32_t(1)); })}; invoke(t174353, NM(113), SITE(116379), t174354, uint32_t(5)); }); });
if (((less(({ const Value t174356[] = {Value(e_78600)}; call(r_78593, undefined, t174356, uint32_t(1)); }), Value(0.5), 0) && less(get(get(K_78588, NM(152), SITE(116380)), NM(153), SITE(116381)), Value(6.0), 1)) && less(get(get(K_78588, NM(152), SITE(116382)), NM(153), SITE(116383)), Value(20.0), 0))) {
{
Value n3_78602 = ({ const Value t174357[] = {({ Value t174359 = listed({listed({Value(122.0), Value(82.0), Value(54.0)}), listed({Value(62.0), Value(48.0), Value(40.0)}), listed({Value(176.0), Value(138.0), Value(92.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t174359, double(i32((num(({ const Value t174358[] = {Value((e_78600 + 20.0))}; call(r_78593, undefined, t174358, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_78592, undefined, t174357, uint32_t(1)); }); double d_78603 = (less(({ const Value t174360[] = {Value((e_78600 + 40.0))}; call(r_78593, undefined, t174360, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t174361 = P15_78591; ({ const Value t174362[] = {listed({listed({Value((x_78601 - (0.3 * d_78603))), Value(1.3)}), listed({Value((x_78601 - (0.1 * d_78603))), Value(2.3)}), listed({Value((x_78601 + (0.2 * d_78603))), Value(2.5)}), listed({Value((x_78601 + (0.8 * d_78603))), Value(1.9)}), listed({Value((x_78601 + (0.7 * d_78603))), Value(1.7)}), listed({Value((x_78601 + (0.3 * d_78603))), Value(1.8)}), listed({Value((x_78601 + (0.4 * d_78603))), Value(1.3)})}), n3_78602}; invoke(t174361, NM(275), SITE(116384), t174362, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t174363 = P15_78591; ({ const Value t174364[] = {Value((-33.4)), Value(3.5), Value(66.8), Value(0.3), trim_78597, Value(false)}; invoke(t174363, NM(113), SITE(116385), t174364, uint32_t(6)); }); });
(void)({ const Value t174365[] = {K_78588, P15_78591, ({ const Value t174366 = listed({Value((-26.0)), Value((-13.0)), Value(13.0), Value(26.0)}); ({ const Value t174367[] = {Value(function(w12775, "", 1, {}, 2))}; invoke(t174366, NM(16), SITE(116386), t174367, uint32_t(1)); }); }), G.WARM18_2815, Value(1.0), Value(3.0)}; call(G.lampRow_2569, undefined, t174365, uint32_t(6)); });
(void)({ Value t174369 = get(i_78589, NM(137), SITE(116387)); f3061(K_78588, P15_78591, Value((-42.0)), Value(13.0), t174369, ({ const Value t174368[] = {G.OAK_2819}; call(mat5_78592, undefined, t174368, uint32_t(1)); }), TX(2125)); });
(void)({ Value t174371 = add(get(i_78589, NM(137), SITE(116388)), Value(3.0)); f3061(K_78588, P15_78591, Value(43.0), Value(15.0), t174371, ({ const Value t174370[] = {G.OAK_2819}; call(mat5_78592, undefined, t174370, uint32_t(1)); }), TX(2125)); });
Value t2_78598 = ({ const Value t174372[] = {K_78588, ({ const Value t174373 = P15_78591; ({ const Value t174374[] = {Value(0.0)}; invoke(t174373, NM(114), SITE(116389), t174374, uint32_t(1)); }); }), ({ const Value t174375 = P15_78591; ({ const Value t174376[] = {Value((-0.1))}; invoke(t174375, NM(271), SITE(116390), t174376, uint32_t(1)); }); }), get(P15_78591, NM(265), SITE(116391)), get(P15_78591, NM(269), SITE(116392))}; call(G.pen5_2513, undefined, t174372, uint32_t(5)); });
{ double e_78605 = 0.0;
for (; (e_78605 < 4.0); (e_78605 = (e_78605 + 1.0))) {
(void)({ const Value t174378 = t2_78598; ({ const Value t174379[] = {Value((33.8 + (e_78605 * 1.4))), Value((double(i32(e_78605) & i32(1.0)) * 0.8)), Value(1.3), Value(0.8), ({ const Value t174380[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_78592, undefined, t174380, uint32_t(1)); })}; invoke(t174378, NM(113), SITE(116393), t174379, uint32_t(5)); }); });
} }
(void)({ const Value t174381 = K_78588; ({ const Value t174382[] = {add(get(i_78589, NM(78), SITE(116394)), Value(5.0)), Value((num(get(i_78589, NM(139), SITE(116395))) - 1.0)), ({ Obj* t174383 = object(3); copyInto(t174383, ({ const Value t174384 = K_78588; ({ const Value t174385[] = {get(i_78589, NM(137), SITE(116396))}; invoke(t174384, NM(379), SITE(116397), t174385, uint32_t(1)); }); })); t174383->put(NM(144), TX(951)); t174383->put(NM(145), Value(1.0)); Value{t174383}; })}; invoke(t174381, NM(157), SITE(116398), t174382, uint32_t(3)); }); });
(void)({ const Value t174386 = K_78588; ({ const Value t174387[] = {TX(1309), add(get(i_78589, NM(78), SITE(116399)), Value(9.0)), Value((num(get(i_78589, NM(139), SITE(116400))) - 1.6)), made(SHAPE(1684), {Value((-1.0)), Value(0.0), ({ Value t174388 = listed({TX(7568), TX(7569), TX(8435)}); element(t174388, Jmod(num(get(i_78589, NM(137), SITE(116401))), 3.0)); }), TX(897), get(K_78588, NM(154), SITE(116402))})}; invoke(t174386, NM(1087), SITE(116403), t174387, uint32_t(4)); }); });
return undefined;
}
// function 88941
Value w12810(const Call& c) { (void)c;     Value __78858 = c[0]; Value e_78859 = c[1]; 
return listed({Value(((-66.0) + (num(e_78859) * 15.0))), Value((8.0 + (double(i32(num(e_78859)) & i32(1.0)) * 6.0)))});
}
// function 88995
Value w12815(const Call& c) { (void)c;     Value __78906 = c[0]; Value e_78907 = c[1]; 
return listed({add(Value(20.0), e_78907), Value((3.3 + (truthy(double(i32(num(e_78907)) & i32(1.0))) ? 0.8 : 0.1)))});
}
// Q6 89169
Value f12835(Value l_79026) { 
return ({ const Value t175770 = l_79026; ({ const Value t175771[] = {Value(function(w12836, "", 1, {}, 2))}; invoke(t175770, NM(16), SITE(117139), t175771, uint32_t(1)); }); });
}
// species 90417
Value w12952(const Call& c) { (void)c;     Value r_79535 = c[0]; 
return (less(r_79535, Value(0.4), 0) ? listed({TX(2124), Value(10.0), Value(15.0)}) : (less(r_79535, Value(0.7), 0) ? listed({TX(2123), Value(7.0), Value(11.0)}) : listed({TX(2125), Value(7.0), Value(11.0)})));
}
// function 90960
Value w12994(const Call& c) { (void)c;      
return Value(0.0);
}
// may 94298
Value w13239(const Call& c) { (void)c;   const Value h4_80656 = c.fn->held_()[0]; const Value w_80645 = c.fn->held_()[1];  Value X_80660 = c[0]; Value z_80661 = c[1]; 
return Value((f3172(h4_80656, X_80660, z_80661, get(w_80645, NM(137), SITE(119198))) - 10.0));
}
// ground 94301
Value w13243(const Call& c) { Globals& G = *now_; (void)c;   const Value w_80645 = c.fn->held_()[0]; const Value s2_80651 = c.fn->held_()[1]; const Value q2_80646 = c.fn->held_()[2]; const Value sum5_80650 = c.fn->held_()[3];  Value X_80665 = c[0]; 
return Value((num(({ const Value t179276 = w_80645; ({ const Value t179277[] = {({ const Value t179278[] = {Value(f13236(X_80665, sum5_80650)), get(q2_80646, NM(78), SITE(119204)), get(q2_80646, NM(76), SITE(119205))}; call(G.clamp4_256, undefined, t179278, uint32_t(3)); })}; invoke(t179276, NM(42), SITE(119206), t179277, uint32_t(1)); }); })) - 0.35));
}
// start 94569
Value w13252(const Call& c) { Globals& G = *now_; (void)c;     Value w_80673 = c[0]; Value kind3_80674 = c[1]; Value n3_80675 = c[2]; Value view10_80676 = c[3]; 
Value m3_80677 = ({ const Value t179288 = G.kept6_3081; ({ const Value t179289[] = {w_80673}; invoke(t179288, NM(197), SITE(119215), t179289, uint32_t(1)); }); });
if (!truthy(m3_80677)) {
(void)({ const Value t179290 = G.kept6_3081; ({ const Value t179291[] = {w_80673, (m3_80677 = Value(object()))}; invoke(t179290, NM(200), SITE(119216), t179291, uint32_t(2)); }); });
}
Value q2_80678 = element(m3_80677, kind3_80674);
if ((!truthy(q2_80678) || !equal(get(q2_80678, NM(146), SITE(119217)), n3_80675))) {
(void)({ Value t179293 = m3_80677; ({ const Value t179292 = made(SHAPE(408), {n3_80675, view10_80676}); put(t179293, kind3_80674, t179292); t179292; }); });
}
return get(element(m3_80677, kind3_80674), NM(348), SITE(119218));
}
// stage 94836
Value w13268(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80731 = c[0]; Value w_80732 = c[1]; Value h4_80733 = c[2]; Value sd_80734 = c[3]; 
(void)({ const Value t179396[] = {B13_80731, G.HULL2_3102, G.DADO_3103}; call(G.base5_3101, undefined, t179396, uint32_t(3)); });
(void)({ const Value t179397[] = {B13_80731, Value((-6.0)), Value(0.9), Value(12.0), Value(0.3)}; call(G.hazard_3105, undefined, t179397, uint32_t(5)); });
(void)({ const Value t179398 = B13_80731; ({ const Value t179399[] = {add(TX(8690), Value((Jmod(num(sd_80734), 8.0) + 1.0))), Value((-3.7)), Value(1.9), Value(1.3), listed({Value(58.0), Value(66.0), Value(74.0)}), Value(700.0), TX(13)}; invoke(t179398, NM(39), SITE(119272), t179399, uint32_t(7)); }); });
(void)({ const Value t179400 = B13_80731; ({ const Value t179401[] = {Value(0.9), Value(1.6), Value(4.5), Value(3.1), listed({Value(44.0), Value(50.0), Value(56.0)}), Value(0.5)}; invoke(t179400, NM(113), SITE(119273), t179401, uint32_t(6)); }); });
(void)({ const Value t179402[] = {B13_80731, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3100, undefined, t179402, uint32_t(2)); });
(void)({ const Value t179403[] = {B13_80731, Value(5.4), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.34)}; call(G.pipe_3104, undefined, t179403, uint32_t(4)); });
return undefined;
}
// door 94905
Value w13272(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80767 = c[0]; 
(void)({ const Value t179489[] = {B13_80767, G.HULL2_3102, G.DADO_3103}; call(G.base5_3101, undefined, t179489, uint32_t(3)); });
(void)({ const Value t179490 = B13_80767; ({ const Value t179491[] = {({ const Value t179492 = listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.2)}), listed({Value((-1.5)), Value(2.7), Value((-1.0)), Value(2.7)}), listed({Value(1.0), Value(2.7), Value(1.5), Value(2.7), Value(1.5), Value(2.2)}), listed({Value(1.5), Value(0.0)})}); ({ const Value t179493[] = {Value(function(w13273, "", 1, {}, 2))}; invoke(t179492, NM(16), SITE(119307), t179493, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(60.0)}), Value(0.6)}; invoke(t179490, NM(275), SITE(119308), t179491, uint32_t(3)); }); });
(void)({ const Value t179494 = B13_80767; ({ const Value t179495[] = {Value((-1.1)), Value(0.1), Value(2.2), Value(2.25), listed({Value(186.0), Value(192.0), Value(194.0)}), Value(0.6)}; invoke(t179494, NM(113), SITE(119309), t179495, uint32_t(6)); }); });
(void)({ const Value t179496 = B13_80767; ({ const Value t179497[] = {Value(0.0), Value(1.7), Value(0.32), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(0.5)}; invoke(t179496, NM(262), SITE(119310), t179497, uint32_t(5)); }); });
(void)({ const Value t179498 = B13_80767; ({ const Value t179499[] = {Value(0.0), Value(0.95), Value(0.26), null, Value(0.8)}; invoke(t179498, NM(262), SITE(119311), t179499, uint32_t(5)); }); });
(void)({ const Value t179500 = B13_80767; ({ const Value t179501[] = {listed({listed({Value((-0.26)), Value(0.95)}), listed({Value(0.26), Value(0.95)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t179500, NM(49), SITE(119312), t179501, uint32_t(3)); }); });
(void)({ const Value t179502 = B13_80767; ({ const Value t179503[] = {listed({listed({Value(0.0), Value(0.69)}), listed({Value(0.0), Value(1.21)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t179502, NM(49), SITE(119313), t179503, uint32_t(3)); }); });
for (Walk t179504(listed({Value(0.4), Value(1.2), Value(2.0)})); t179504.next();) { Value y_80769 = t179504.now();
(void)({ const Value t179505 = B13_80767; ({ const Value t179506[] = {Value((-1.36)), y_80769, Value(0.26), Value(0.22), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t179505, NM(113), SITE(119314), t179506, uint32_t(5)); }); });
}
(void)({ const Value t179507 = B13_80767; ({ const Value t179508[] = {TX(8698), Value(0.0), Value(2.95), Value(0.42), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t179507, NM(39), SITE(119315), t179508, uint32_t(5)); }); });
(void)({ const Value t179509 = B13_80767; ({ const Value t179510[] = {Value(2.5), Value(1.5), Value(0.8), Value(1.5), listed({Value(196.0), Value(62.0), Value(52.0)}), Value(0.5)}; invoke(t179509, NM(113), SITE(119316), t179510, uint32_t(6)); }); });
(void)({ const Value t179511 = B13_80767; ({ const Value t179512[] = {TX(2271), Value(2.9), Value(2.05), Value(0.38), listed({Value(240.0), Value(240.0), Value(232.0)})}; invoke(t179511, NM(39), SITE(119317), t179512, uint32_t(5)); }); });
(void)({ const Value t179513 = B13_80767; ({ const Value t179514[] = {listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(G.H3_3087)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t179513, NM(49), SITE(119318), t179514, uint32_t(3)); }); });
(void)({ const Value t179515 = B13_80767; ({ const Value t179516[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(G.H3_3087)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t179515, NM(49), SITE(119319), t179516, uint32_t(3)); }); });
{ double y_80770 = 0.3;
for (; ({ double t179518 = y_80770; (t179518 < G.H3_3087); }); (void)(y_80770 = (y_80770 + 0.34))) {
(void)({ const Value t179519 = B13_80767; ({ const Value t179520[] = {listed({listed({Value(4.4), Value(y_80770)}), listed({Value(4.9), Value(y_80770)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.05)}; invoke(t179519, NM(49), SITE(119320), t179520, uint32_t(3)); }); });
} }
(void)({ const Value t179521 = B13_80767; ({ const Value t179522[] = {Value((-5.2)), Value(1.6), Value(2.6), Value(2.2), listed({Value(236.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t179521, NM(113), SITE(119321), t179522, uint32_t(6)); }); });
{ double e_80771 = 0.0;
for (; (e_80771 < 4.0); (e_80771 = (e_80771 + 1.0))) {
(void)({ const Value t179524 = B13_80767; ({ const Value t179525[] = {Value((-5.0)), Value((3.3 - (e_80771 * 0.42))), Value((2.2 - (0.4 * double(i32(e_80771) & i32(1.0))))), Value(0.12), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.0)}; invoke(t179524, NM(113), SITE(119322), t179525, uint32_t(6)); }); });
} }
(void)({ const Value t179526[] = {B13_80767, Value(5.5), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.3)}; call(G.pipe_3104, undefined, t179526, uint32_t(4)); });
(void)({ const Value t179527[] = {B13_80767, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3100, undefined, t179527, uint32_t(2)); });
return undefined;
}
// rock 96019
Value w13341(const Call& c) { Globals& G = *now_; (void)c;     Value K_81164 = c[0]; Value i_81165 = c[1]; Value B13_81166 = c[2]; Value T5_81167 = c[3]; Value P15_81168 = c[4]; Value mat5_81169 = c[5]; 
(void)(K_81164 = ({ Obj* t180660 = object(2); copyInto(t180660, K_81164); t180660->put(NM(192), ({ const Value t180661[] = {get(K_81164, NM(192), SITE(119978)), Value(0.8)}; call(G.bright2_3140, undefined, t180661, uint32_t(2)); })); Value{t180660}; }));
const Value t180662 = K_81164; needObject(t180662); Value L3_81170 = get(t180662, NM(192), SITE(119979)); Value c2_81171 = get(t180662, NM(160), SITE(119980)); Value sd_81172 = ({ const Value t180663 = get(i_81165, NM(137), SITE(119981)); truthy(t180663) ? t180663 : Value(1.0); }); Value ROCK4_81173 = listed({Value(92.0), Value(86.0), Value(84.0)});
{ double e_81174 = (-13.0);
for (; (e_81174 <= 13.0); (e_81174 = (e_81174 + 1.0))) {
{
double x_81175 = ({ double t180666 = (e_81174 * 1.45); (t180666 + (0.3 * num(({ const Value t180665[] = {sd_81172, Value(e_81174), Value(1.0)}; call(G.hash_260, undefined, t180665, uint32_t(3)); })))); }); double w_81176 = 1.5; double h4_81177 = ({ double t180668 = (6.4 + (2.4 * num(({ const Value t180667[] = {sd_81172, Value(e_81174)}; call(G.hash_260, undefined, t180667, uint32_t(2)); })))); (t180668 + (2.2 * (1.0 - (std::fabs(e_81174) / 14.0)))); }); double v_81178 = (0.82 + (0.3 * num(({ const Value t180669[] = {sd_81172, Value(e_81174), Value(2.0)}; call(G.hash_260, undefined, t180669, uint32_t(3)); }))));
(void)({ const Value t180670 = P15_81168; ({ const Value t180671[] = {listed({listed({Value((x_81175 - (w_81176 / 2.0))), Value(0.0)}), listed({Value((x_81175 - (w_81176 / 2.0))), Value((h4_81177 - 0.3))}), listed({Value((x_81175 - 0.2)), Value(h4_81177)}), listed({Value((x_81175 + (w_81176 / 2.0))), Value((h4_81177 - 0.24))}), listed({Value((x_81175 + (w_81176 / 2.0))), Value(0.0)})}), ({ const Value t180672[] = {({ const Value t180673 = ROCK4_81173; ({ const Value t180674[] = {Value(function(w13342, "", 1, {Value(v_81178)}, 2))}; invoke(t180673, NM(16), SITE(119982), t180674, uint32_t(1)); }); })}; call(mat5_81169, undefined, t180672, uint32_t(1)); })}; invoke(t180670, NM(275), SITE(119983), t180671, uint32_t(2)); }); });
(void)({ const Value t180675 = P15_81168; ({ const Value t180676[] = {listed({listed({listed({Value((x_81175 + 0.22)), Value(0.0)}), listed({Value((x_81175 + 0.22)), Value((h4_81177 - 0.1))})})}), null, Value(0.4)}; invoke(t180675, NM(276), SITE(119984), t180676, uint32_t(3)); }); });
}
} }
(void)({ const Value t180677[] = {K_81164, P15_81168, Value((-17.0)), Value(17.0), Value(7.8), Value(0.55), sd_81172, mat5_81169, Value(40.0)}; call(G.leaves2_3146, undefined, t180677, uint32_t(9)); });
for (Walk t180678(listed({Value((-15.0)), Value((-11.4)), Value(11.6), Value(14.8)})); t180678.next();) { Value x_81180 = t180678.now();
(void)({ const Value t180679[] = {K_81164, P15_81168, x_81180, Value(7.6), Value((2.0 + (3.0 * num(({ const Value t180680[] = {sd_81172, Value(double(i32(num(x_81180)) | i32(0.0))), Value(5.0)}; call(G.hash_260, undefined, t180680, uint32_t(3)); }))))), add(add(sd_81172, Value(double(i32(num(x_81180)) | i32(0.0)))), Value(40.0)), mat5_81169}; call(G.vine_3147, undefined, t180679, uint32_t(7)); });
}
(void)({ const Value t180681 = P15_81168; ({ const Value t180682[] = {Value((-9.4)), Value(0.0), Value(19.2), Value(4.7), ({ const Value t180683[] = {listed({Value(70.0), Value(66.0), Value(66.0)})}; call(mat5_81169, undefined, t180683, uint32_t(1)); })}; invoke(t180681, NM(113), SITE(119985), t180682, uint32_t(5)); }); });
(void)({ const Value t180684 = P15_81168; ({ const Value t180685[] = {Value((-9.4)), Value(3.35), Value(19.2), Value(1.35), ({ const Value t180686[] = {listed({Value(54.0), Value(58.0), Value(62.0)})}; call(mat5_81169, undefined, t180686, uint32_t(1)); })}; invoke(t180684, NM(113), SITE(119986), t180685, uint32_t(5)); }); });
(void)({ const Value t180687 = T5_81167; ({ const Value t180688[] = {B13_81166}; invoke(t180687, NM(446), SITE(119987), t180688, uint32_t(1)); }); });
(void)({ const Value t180689 = P15_81168; ({ const Value t180690[] = {Value((-9.8)), Value(4.6), Value(20.0), Value(0.32), ({ const Value t180691[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_81169, undefined, t180691, uint32_t(1)); })}; invoke(t180689, NM(113), SITE(119988), t180690, uint32_t(5)); }); });
(void)({ const Value t180696 = ({ const Value t180692 = K_81164; ({ const Value t180693[] = {({ const Value t180694 = get(T5_81167, NM(1011), SITE(119989)); ({ const Value t180695[] = {Value(function(w13343, "", 1, {}, 2))}; invoke(t180694, NM(16), SITE(119990), t180695, uint32_t(1)); }); }), Value(0.85)}; invoke(t180692, NM(263), SITE(119991), t180693, uint32_t(2)); }); }); set(c2_81171, NM(27), t180696, SITE(119992)); t180696; });
(void)({ const Value t180697 = c2_81171; ({ const Value t180698[] = {({ const Value t180699 = P15_81168; ({ const Value t180700[] = {Value((-9.4))}; invoke(t180699, NM(114), SITE(119993), t180700, uint32_t(1)); }); }), ({ const Value t180701 = P15_81168; ({ const Value t180702[] = {Value(3.4)}; invoke(t180701, NM(271), SITE(119994), t180702, uint32_t(1)); }); }), Value((19.2 * num(get(P15_81168, NM(265), SITE(119995))))), Value(Jmax(1.2, (0.07 * num(get(P15_81168, NM(265), SITE(119996))))))}; invoke(t180697, NM(46), SITE(119997), t180698, uint32_t(4)); }); });
(void)({ const Value t180703[] = {K_81164, ({ const Value t180704 = P15_81168; ({ const Value t180705[] = {Value(0.0)}; invoke(t180704, NM(114), SITE(119998), t180705, uint32_t(1)); }); }), ({ const Value t180706 = P15_81168; ({ const Value t180707[] = {Value(3.3)}; invoke(t180706, NM(271), SITE(119999), t180707, uint32_t(1)); }); }), Value((7.0 * num(get(P15_81168, NM(265), SITE(120000))))), get(T5_81167, NM(1011), SITE(120001)), Value(0.12)}; call(G.glow3_2514, undefined, t180703, uint32_t(6)); });
(void)({ const Value t180708[] = {K_81164, P15_81168, ({ const Value t180709[] = {i_81165, get(G.NAMES8_3143, NM(365), SITE(120002))}; call(G.pickOf2_3142, undefined, t180709, uint32_t(2)); }), Value((-4.6)), Value(3.72), Value(0.82), ({ const Value t180710[] = {i_81165, listed({G.AMBER2_3135, G.ROSE2_3137, G.CYAN_3134}), Value(2.0)}; call(G.pickOf2_3142, undefined, t180710, uint32_t(3)); }), Value(1.0)}; call(G.neonText2_2516, undefined, t180708, uint32_t(8)); });
(void)({ const Value t180711[] = {K_81164, P15_81168, TX(8719), Value(6.0), Value(3.8), Value(0.5), G.MINT_3136}; call(G.neonText2_2516, undefined, t180711, uint32_t(7)); });
(void)({ const Value t180712 = P15_81168; ({ const Value t180713[] = {listed({listed({listed({Value((-17.4)), Value(5.3)}), listed({Value((-9.9)), Value(5.3)})}), listed({listed({Value(10.3), Value(5.5)}), listed({Value(17.6), Value(5.5)})})}), ({ const Value t180714[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_81169, undefined, t180714, uint32_t(1)); }), Value((0.16 * num(get(P15_81168, NM(265), SITE(120003)))))}; invoke(t180712, NM(276), SITE(120004), t180713, uint32_t(3)); }); });
(void)({ const Value t180715 = P15_81168; ({ const Value t180716[] = {listed({listed({listed({Value((-17.4)), Value(4.8)}), listed({Value((-9.9)), Value(4.8)})})}), ({ const Value t180717[] = {listed({Value(120.0), Value(130.0), Value(136.0)})}; call(mat5_81169, undefined, t180717, uint32_t(1)); }), Value((0.1 * num(get(P15_81168, NM(265), SITE(120005)))))}; invoke(t180715, NM(276), SITE(120006), t180716, uint32_t(3)); }); });
{
double x_81182 = (-13.2);
{ double e_81183 = 0.0;
for (; (e_81183 < 3.0); (e_81183 = (e_81183 + 1.0))) {
{
Value u_81184 = ({ Value t180719 = get(K_81164, NM(154), SITE(120007)); f61(t180719, 0.55, e_81183, Value(3.0), undefined); });
(void)({ const Value t180722 = ({ const Value t180720 = K_81164; ({ const Value t180721[] = {listed({Value(206.0), Value(230.0), Value(236.0)}), Value((0.5 * (1.0 - num(u_81184))))}; invoke(t180720, NM(263), SITE(120008), t180721, uint32_t(2)); }); }); set(c2_81171, NM(27), t180722, SITE(120009)); t180722; });
(void)({ const Value t180723 = c2_81171; ({ const Value t180724[] = {({ const Value t180725 = P15_81168; ({ const Value t180726[] = {Value(((x_81182 - 0.1) + (e_81183 * 0.1)))}; invoke(t180725, NM(114), SITE(120010), t180726, uint32_t(1)); }); }), ({ const Value t180727 = P15_81168; ({ const Value t180728[] = {Value((4.0 - (3.4 * num(u_81184))))}; invoke(t180727, NM(271), SITE(120011), t180728, uint32_t(1)); }); }), Value(Jmax(1.0, (0.05 * num(get(P15_81168, NM(265), SITE(120012)))))), Value((0.7 * num(get(P15_81168, NM(265), SITE(120013)))))}; invoke(t180723, NM(46), SITE(120014), t180724, uint32_t(4)); }); });
}
} }
(void)({ const Value t180731 = ({ const Value t180729 = K_81164; ({ const Value t180730[] = {listed({Value(196.0), Value(224.0), Value(232.0)}), Value(0.22)}; invoke(t180729, NM(263), SITE(120015), t180730, uint32_t(2)); }); }); set(c2_81171, NM(27), t180731, SITE(120016)); t180731; });
(void)({ const Value t180732 = c2_81171; ({ const Value t180733[] = {({ const Value t180734 = P15_81168; ({ const Value t180735[] = {Value((x_81182 - 0.22))}; invoke(t180734, NM(114), SITE(120017), t180735, uint32_t(1)); }); }), ({ const Value t180736 = P15_81168; ({ const Value t180737[] = {Value(4.1)}; invoke(t180736, NM(271), SITE(120018), t180737, uint32_t(1)); }); }), Value((0.44 * num(get(P15_81168, NM(265), SITE(120019))))), Value((3.5 * num(get(P15_81168, NM(265), SITE(120020)))))}; invoke(t180732, NM(46), SITE(120021), t180733, uint32_t(4)); }); });
(void)({ const Value t180738 = P15_81168; ({ const Value t180739[] = {Value((x_81182 - 1.3)), Value(0.0), Value(2.6), Value(0.6), ({ const Value t180740[] = {listed({Value(120.0), Value(114.0), Value(110.0)})}; call(mat5_81169, undefined, t180740, uint32_t(1)); })}; invoke(t180738, NM(113), SITE(120022), t180739, uint32_t(5)); }); });
(void)({ const Value t180741 = P15_81168; ({ const Value t180742[] = {Value((x_81182 - 1.15)), Value(0.5), Value(2.3), Value(0.1), ({ const Value t180743 = K_81164; ({ const Value t180744[] = {({ const Value t180745 = K_81164; ({ const Value t180746[] = {({ const Value t180747 = T5_81167; ({ const Value t180748[] = {listed({Value(70.0), Value(120.0), Value(130.0)})}; invoke(t180747, NM(794), SITE(120023), t180748, uint32_t(1)); }); }), listed({Value(150.0), Value(220.0), Value(220.0)}), Value((0.4 * num(get(L3_81170, NM(224), SITE(120024)))))}; invoke(t180745, NM(264), SITE(120025), t180746, uint32_t(3)); }); })}; invoke(t180743, NM(263), SITE(120026), t180744, uint32_t(1)); }); }), Value(false)}; invoke(t180741, NM(113), SITE(120027), t180742, uint32_t(6)); }); });
(void)({ const Value t180749[] = {K_81164, P15_81168, Value((x_81182 - 2.4)), Value((x_81182 - 1.3)), Value(0.1), Value(0.6), sd_81172, mat5_81169, Value(5.0)}; call(G.leaves2_3146, undefined, t180749, uint32_t(9)); });
(void)({ const Value t180750[] = {K_81164, P15_81168, Value((x_81182 + 1.4)), Value((x_81182 + 2.2)), Value(0.1), Value(0.5), add(sd_81172, Value(1.0)), mat5_81169, Value(4.0)}; call(G.leaves2_3146, undefined, t180750, uint32_t(9)); });
}
(void)({ const Value t180751 = P15_81168; ({ const Value t180752[] = {Value(11.4), Value(0.0), Value(3.4), Value(4.0), ({ const Value t180753[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_81169, undefined, t180753, uint32_t(1)); })}; invoke(t180751, NM(113), SITE(120028), t180752, uint32_t(5)); }); });
{ double e_81185 = 1.0;
for (; (e_81185 < 7.0); (e_81185 = (e_81185 + 1.0))) {
(void)({ const Value t180755 = P15_81168; ({ const Value t180756[] = {listed({listed({listed({Value(11.4), Value((e_81185 * 0.56))}), listed({Value(14.8), Value((e_81185 * 0.56))})})}), null, Value(0.6)}; invoke(t180755, NM(276), SITE(120029), t180756, uint32_t(3)); }); });
} }
(void)({ const Value t180757 = P15_81168; ({ const Value t180758[] = {Value(11.4), Value(4.0), Value(3.4), Value(0.3), ({ const Value t180759[] = {listed({Value(214.0), Value(176.0), Value(84.0)})}; call(mat5_81169, undefined, t180759, uint32_t(1)); })}; invoke(t180757, NM(113), SITE(120030), t180758, uint32_t(5)); }); });
(void)({ const Value t180760 = P15_81168; ({ const Value t180761[] = {TX(8720), Value(13.1), Value(4.5), Value(0.5), ({ const Value t180762 = K_81164; ({ const Value t180763[] = {listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t180762, NM(263), SITE(120031), t180763, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t180760, NM(39), SITE(120032), t180761, uint32_t(7)); }); });
(void)({ const Value t180764[] = {K_81164, P15_81168, listed({listed({Value((-9.0)), Value(4.78)}), listed({Value((-3.0)), Value(4.78)}), listed({Value(3.0), Value(4.78)}), listed({Value(9.0), Value(4.78)}), listed({Value(13.1), Value(5.2)}), listed({Value((-13.2)), Value(5.0)})}), G.WARM21_3132, Value(1.0), Value(1.8)}; call(G.lampRow_2569, undefined, t180764, uint32_t(6)); });
return undefined;
}
// pieces 96602
Value w13381(const Call& c) { (void)c;     Value K_81375 = c[0]; 
return ({ Arr* t181211 = array(2); spread(t181211, f3427(K_81375)); spread(t181211, f3371(K_81375)); Value{t181211}; });
}
// halo4 97765
Value w13492(const Call& c) { Globals& G = *now_; (void)c;     Value K_81911 = c[0]; Value P15_81912 = c[1]; Value a2_81913 = c[2]; Value b_81914 = c[3]; Value w_81915 = c[4]; Value h4_81916 = c[5]; Value q2_81917 = c[6]; Value al_81918 = c[7]; 
double n3_81919 = (num(({ const Value t182483[] = {K_81911}; call(G.eve3_3242, undefined, t182483, uint32_t(1)); })) * num(al_81918));
if ((n3_81919 < 0.03)) {
return undefined;
}
const Value t182484 = K_81911; needObject(t182484); Value c2_81920 = get(t182484, NM(160), SITE(121047)); double r_81921 = (Jmax(num(w_81915), num(h4_81916)) * num(get(P15_81912, NM(265), SITE(121048))));
if ((r_81921 < 7.0)) {
return undefined;
}
(void)({ const Value t182485 = c2_81920; invoke(t182485, NM(35), SITE(121049), nullptr, uint32_t(0)); });
(void)({ const Value t182486 = c2_81920; ({ const Value t182487[] = {({ const Value t182488 = P15_81912; ({ const Value t182489[] = {add(a2_81913, Value((num(w_81915) / 2.0)))}; invoke(t182488, NM(114), SITE(121050), t182489, uint32_t(1)); }); }), ({ const Value t182490 = P15_81912; ({ const Value t182491[] = {add(b_81914, Value((num(h4_81916) / 2.0)))}; invoke(t182490, NM(271), SITE(121051), t182491, uint32_t(1)); }); })}; invoke(t182486, NM(201), SITE(121052), t182487, uint32_t(2)); }); });
(void)({ const Value t182492 = c2_81920; ({ const Value t182493[] = {Value((less(w_81915, h4_81916, 3) ? 1.0 : Jmax(0.35, ((num(w_81915) / num(h4_81916)) * 1.6)))), Value((less(w_81915, h4_81916, 3) ? Jmax(0.35, ((num(h4_81916) / num(w_81915)) * 1.6)) : 1.0))}; invoke(t182492, NM(176), SITE(121053), t182493, uint32_t(2)); }); });
(void)({ const Value t182494[] = {K_81911, Value((r_81921 * 0.85)), q2_81917, Value(n3_81919)}; call(G.soft6_3246, undefined, t182494, uint32_t(4)); });
(void)({ const Value t182495 = c2_81920; invoke(t182495, NM(40), SITE(121054), nullptr, uint32_t(0)); });
return undefined;
}
// side3 98569
Value w13559(const Call& c) { Globals& G = *now_; (void)c;     Value K_82330 = c[0]; Value P15_82331 = c[1]; Value X_82332 = c[2]; Value a2_82333 = c[3]; Value w_82334 = c[4]; Value top3_82335 = c[5]; Value Z6_82336 = c[6]; Value D10_82337 = c[7]; Value col_82338 = c[8]; Value t183210 = c[9]; if (t183210.undef()) t183210 = Value(0.0); Value y02_82339 = t183210; 
if (!equal(get(G.NOTE_3302, NM(1130), SITE(121359)), K_82330)) {
(void)(G.NOTE_3302 = made(SHAPE(1962), {K_82330, get(K_82330, NM(150), SITE(121360)), Value(array())}));
}
if ((!truthy(y02_82339) && less(top3_82335, Value(6.0), 1))) {
(void)({ const Value t183211 = get(G.NOTE_3302, NM(204), SITE(121361)); ({ const Value t183212[] = {listed({add(X_82332, a2_82333), w_82334, top3_82335, Z6_82336})}; invoke(t183211, NM(2), SITE(121362), t183212, uint32_t(1)); }); });
}
if (truthy(get(get(K_82330, NM(152), SITE(121363)), NM(1379), SITE(121364)))) {
return undefined;
}
const Value t183213 = K_82330; needObject(t183213); Value c2_82340 = get(t183213, NM(160), SITE(121365)); Value mid5_82341 = get(K_82330, NM(78), SITE(121366)); Value l_82342 = (less(add(add(X_82332, a2_82333), w_82334), mid5_82341, 0) ? add(a2_82333, w_82334) : (less(add(X_82332, a2_82333), mid5_82341, 1) ? a2_82333 : null));
if (equal(l_82342, null)) {
return undefined;
}
Value x12_82343 = ({ const Value t183214 = P15_82331; ({ const Value t183215[] = {l_82342}; invoke(t183214, NM(114), SITE(121367), t183215, uint32_t(1)); }); }); Value x2_82344 = ({ const Value t183216 = K_82330; ({ const Value t183217[] = {add(X_82332, l_82342), add(Z6_82336, D10_82337)}; invoke(t183216, NM(323), SITE(121368), t183217, uint32_t(2)); }); }); double k_82345 = ({ Value t183219 = add(Z6_82336, get(K_82330, NM(314), SITE(121369))); (num(t183219) / num(({ Value t183218 = add(Z6_82336, D10_82337); add(t183218, get(K_82330, NM(314), SITE(121370))); }))); }); Value hz_82346 = get(K_82330, NM(776), SITE(121371)); const Value t183220 = listOf(f13560(top3_82335, P15_82331, hz_82346, k_82345)); Value t1_82348 = element(t183220, 0.0); Value t2_82349 = element(t183220, 1.0); const Value t183221 = listOf(f13560(y02_82339, P15_82331, hz_82346, k_82345)); Value b1_82350 = element(t183221, 0.0); Value b2_82351 = element(t183221, 1.0);
if ((std::fabs((num(x2_82344) - num(x12_82343))) < 0.8)) {
return undefined;
}
(void)({ const Value t183222 = c2_82340; invoke(t183222, NM(180), SITE(121372), nullptr, uint32_t(0)); });
(void)({ const Value t183223 = c2_82340; ({ const Value t183224[] = {x12_82343, t1_82348}; invoke(t183223, NM(187), SITE(121373), t183224, uint32_t(2)); }); });
(void)({ const Value t183225 = c2_82340; ({ const Value t183226[] = {x2_82344, t2_82349}; invoke(t183225, NM(186), SITE(121374), t183226, uint32_t(2)); }); });
(void)({ const Value t183227 = c2_82340; ({ const Value t183228[] = {x2_82344, b2_82351}; invoke(t183227, NM(186), SITE(121375), t183228, uint32_t(2)); }); });
(void)({ const Value t183229 = c2_82340; ({ const Value t183230[] = {x12_82343, b1_82350}; invoke(t183229, NM(186), SITE(121376), t183230, uint32_t(2)); }); });
(void)({ const Value t183231 = c2_82340; invoke(t183231, NM(185), SITE(121377), nullptr, uint32_t(0)); });
(void)({ const Value t183232 = col_82338; set(c2_82340, NM(27), t183232, SITE(121378)); t183232; });
(void)({ const Value t183233 = c2_82340; invoke(t183233, NM(182), SITE(121379), nullptr, uint32_t(0)); });
return undefined;
}
// mirror 102020
Value w13747(const Call& c) { Globals& G = *now_; (void)c;     Value K_83551 = c[0]; Value q2_83552 = c[1]; Value T5_83553 = c[2]; 
Value P15_83554 = ({ const Value t186205[] = {K_83551, T5_83553}; call(G.at8_3388, undefined, t186205, uint32_t(2)); }); Value f3_83555 = ({ const Value t186206[] = {K_83551}; call(G.near6_2510, undefined, t186206, uint32_t(1)); }); Value o_83556 = listed({Value(236.0), Value(128.0), Value(44.0)}); double two8_83557 = (less(({ const Value t186207 = T5_83553; ({ const Value t186208[] = {Value(1.0)}; invoke(t186207, NM(158), SITE(122891), t186208, uint32_t(1)); }); }), Value(0.4), 0) ? 2.0 : 1.0);
(void)({ const Value t186209 = P15_83554; ({ const Value t186210[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), ({ const Value t186211[] = {o_83556}; call(f3_83555, undefined, t186211, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(P15_83554, NM(265), SITE(122892))))))}; invoke(t186209, NM(276), SITE(122893), t186210, uint32_t(3)); }); });
{ double e_83558 = 0.0;
for (; (e_83558 < two8_83557); (e_83558 = (e_83558 + 1.0))) {
{
double a2_83559 = ((two8_83557 == 1.0) ? 0.0 : (truthy(e_83558) ? 0.42 : (-0.42)));
(void)({ const Value t186213 = P15_83554; ({ const Value t186214[] = {Value(a2_83559), Value(2.9), Value(0.42), ({ const Value t186215[] = {o_83556}; call(f3_83555, undefined, t186215, uint32_t(1)); })}; invoke(t186213, NM(262), SITE(122894), t186214, uint32_t(4)); }); });
(void)({ const Value t186216 = P15_83554; ({ const Value t186217[] = {Value(a2_83559), Value(2.9), Value(0.35), ({ const Value t186218 = K_83551; ({ const Value t186219[] = {({ const Value t186220 = K_83551; ({ const Value t186221[] = {get(get(K_83551, NM(192), SITE(122895)), NM(303), SITE(122896)), ({ const Value t186222 = get(K_83551, NM(192), SITE(122897)); ({ const Value t186223[] = {listed({Value(150.0), Value(170.0), Value(180.0)})}; invoke(t186222, NM(297), SITE(122898), t186223, uint32_t(1)); }); }), Value(0.4)}; invoke(t186220, NM(264), SITE(122899), t186221, uint32_t(3)); }); })}; invoke(t186218, NM(263), SITE(122900), t186219, uint32_t(1)); }); }), Value(false)}; invoke(t186216, NM(262), SITE(122901), t186217, uint32_t(5)); }); });
(void)({ const Value t186224 = P15_83554; ({ const Value t186225[] = {listed({listed({Value((a2_83559 - 0.33)), Value(2.8)}), listed({Value((a2_83559 + 0.33)), Value(2.86)}), listed({Value((a2_83559 + 0.2)), Value(2.62)}), listed({Value((a2_83559 - 0.2)), Value(2.6)})}), ({ const Value t186226 = K_83551; ({ const Value t186227[] = {({ const Value t186228 = K_83551; ({ const Value t186229[] = {get(get(K_83551, NM(192), SITE(122902)), NM(79), SITE(122903)), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.3)}; invoke(t186228, NM(264), SITE(122904), t186229, uint32_t(3)); }); })}; invoke(t186226, NM(263), SITE(122905), t186227, uint32_t(1)); }); }), Value(false)}; invoke(t186224, NM(275), SITE(122906), t186225, uint32_t(3)); }); });
}
} }
(void)({ const Value t186230 = P15_83554; ({ const Value t186231[] = {Value((-0.3)), Value(2.12), Value(0.6), Value(0.18), ({ const Value t186232[] = {listed({Value(240.0), Value(200.0), Value(60.0)})}; call(f3_83555, undefined, t186232, uint32_t(1)); })}; invoke(t186230, NM(113), SITE(122907), t186231, uint32_t(5)); }); });
return undefined;
}
// fair4 103357
Value w13879(const Call& c) { Globals& G = *now_; (void)c;     Value e_84365 = c[0]; 
return ({ const Value t188551 = ({ const Value t188550[] = {e_84365}; call(G.day16_3430, undefined, t188550, uint32_t(1)); }); !truthy(t188551) ? t188551 : Value(less(get(get(e_84365, NM(151), SITE(124241)), NM(134), SITE(124242)), Value(0.15), 0)); });
}
// HOME3 104913
Value w14006(const Call& c) { (void)c;     Value z_84860 = c[0]; Value i_84861 = c[1]; 
return Value((((num(i_84861) * 30.0) * num(z_84860)) / 600.0));
}
// store 106215
Value w14090(const Call& c) { Globals& G = *now_; (void)c;     Value T5_85334 = c[0]; Value sc_85335 = c[1]; Value L3_85336 = c[2]; Value i_85337 = c[3]; 
const Value t190062 = T5_85334; needObject(t190062); Value a2_85338 = get(t190062, NM(126), SITE(125208)); Value box10_85339 = get(t190062, NM(113), SITE(125209)); double m3_85340 = (num(get(i_85337, NM(78), SITE(125210))) - 11.6); double O2_85341 = 30.0; Value wood4_85342 = listed({Value(138.0), Value(108.0), Value(80.0)}); double g_85343 = (num(({ const Value t190063 = global(NM(14), SITE(125211)); ({ Arr* t190064 = array(1); spread(t190064, ({ const Value t190065 = listed({Value((-1.5)), Value(1.5)}); ({ const Value t190066[] = {Value(function(w14091, "", 1, {T5_85334, Value(m3_85340), Value(O2_85341)}, 2))}; invoke(t190065, NM(501), SITE(125212), t190066, uint32_t(1)); }); })); const Value t190064r = invoke(t190063, NM(252), SITE(125213), t190064->a, uint32_t(t190064->n)); keep(t190064); t190064r; }); })) - 0.2);
for (Walk t190067(listed({Value((-1.25)), Value(1.25)})); t190067.next();) { Value x_85348 = t190067.now();
for (Walk t190068(listed({Value((-1.25)), Value(1.25)})); t190068.next();) { Value z_85349 = t190068.now();
(void)({ const Value t190069[] = {Value((num(add(Value(m3_85340), x_85348)) - 0.1)), add(add(Value(m3_85340), x_85348), Value(0.1)), Value((num(add(Value(O2_85341), z_85349)) - 0.1)), add(add(Value(O2_85341), z_85349), Value(0.1)), Value(g_85343), Value(5.0), listed({Value(118.0), Value(92.0), Value(68.0)})}; call(box10_85339, undefined, t190069, uint32_t(7)); });
}
}
for (Walk t190070(listed({Value((-1.25)), Value(1.25)})); t190070.next();) { Value z_85350 = t190070.now();
(void)({ const Value t190071[] = {L3_85336, a2_85338, listed({Value((m3_85340 - 1.25)), add(Value(O2_85341), z_85350), Value(0.4)}), listed({Value((m3_85340 + 1.25)), add(Value(O2_85341), z_85350), Value(4.4)}), Value(0.05), listed({Value(118.0), Value(92.0), Value(68.0)})}; call(G.strut_3571, undefined, t190071, uint32_t(6)); });
}
double N8_85344 = 8.0;
{ double e_85354 = 0.0;
for (; (e_85354 < N8_85344); (e_85354 = (e_85354 + 1.0))) {
{
Value k_85355 = ({ Value t190073 = listed({Value(0.72), Value(0.8), Value(0.92), Value(1.0), Value(1.0), Value(0.92), Value(0.8), Value(0.72)}); element(t190073, e_85354); });
(void)({ const Value t190074 = L3_85336; ({ const Value t190075[] = {f14093((e_85354 + 1.0), 1.65, 5.0, a2_85338, m3_85340, N8_85344, O2_85341), f14093(e_85354, 1.65, 5.0, a2_85338, m3_85340, N8_85344, O2_85341), f14093(e_85354, 1.65, 7.7, a2_85338, m3_85340, N8_85344, O2_85341), f14093((e_85354 + 1.0), 1.65, 7.7, a2_85338, m3_85340, N8_85344, O2_85341), ({ const Value t190076[] = {wood4_85342, k_85355}; call(G.dim4_3568, undefined, t190076, uint32_t(2)); }), Value(3.0)}; invoke(t190074, NM(1663), SITE(125214), t190075, uint32_t(6)); }); });
(void)({ const Value t190077 = L3_85336; ({ const Value t190078[] = {f14093((e_85354 + 1.0), 1.85, 7.6, a2_85338, m3_85340, N8_85344, O2_85341), f14093(e_85354, 1.85, 7.6, a2_85338, m3_85340, N8_85344, O2_85341), ({ const Value t190079[] = {Value(m3_85340), Value(O2_85341), Value(9.0)}; call(a2_85338, undefined, t190079, uint32_t(3)); }), ({ const Value t190080[] = {Value(m3_85340), Value(O2_85341), Value(9.0)}; call(a2_85338, undefined, t190080, uint32_t(3)); }), ({ const Value t190081 = sc_85335; ({ const Value t190082[] = {({ const Value t190083[] = {listed({Value(134.0), Value(124.0), Value(112.0)}), k_85355}; call(G.dim4_3568, undefined, t190083, uint32_t(2)); })}; invoke(t190081, NM(310), SITE(125215), t190082, uint32_t(1)); }); }), Value(3.0)}; invoke(t190077, NM(1663), SITE(125216), t190078, uint32_t(6)); }); });
}
} }
return undefined;
}
// build 106688
Value w14129(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_85500 = c[0]; Value P15_85501 = c[1]; Value at15_85502 = c[2]; Value step4_85503 = c[3]; Value fine_85504 = c[4]; Value out10_85505 = c[5]; 
Value lines5_85506 = ({ const Value t190308 = self; ({ const Value t190309[] = {get(element(P15_85501, 0.0), NM(78), SITE(125359)), get(element(P15_85501, (num(lengthOf(P15_85501, SITE(125360))) - 1.0)), NM(78), SITE(125361))}; invoke(t190308, NM(218), SITE(125362), t190309, uint32_t(2)); }); });
if (!truthy(lengthOf(lines5_85506, SITE(125363)))) {
return undefined;
}
Value c2_85507 = get(self, NM(160), SITE(125364));
for (Walk t190310(lines5_85506); t190310.next();) { Value l_85508 = t190310.now();
{
Value w_85509 = get(l_85508, NM(326), SITE(125365)); Value o_85510 = get(l_85508, NM(421), SITE(125366));
{ double i_85519 = 0.0;
for (; ({ double t190312 = i_85519; (t190312 < (num(lengthOf(P15_85501, SITE(125367))) - 1.0)); }); (i_85519 = (i_85519 + 1.0))) {
{
Value a2_85520 = element(P15_85501, i_85519); Value b_85521 = element(P15_85501, (i_85519 + 1.0)); double ea_85522 = f14131(get(a2_85520, NM(78), SITE(125368)), l_85508); double eb_85523 = f14131(get(b_85521, NM(78), SITE(125369)), l_85508);
if ((Jmax(ea_85522, eb_85523) < (-78.0))) {
continue;
}
Value A3_85524 = ({ const Value t190313 = self; ({ const Value t190314[] = {l_85508, get(a2_85520, NM(78), SITE(125370))}; invoke(t190313, NM(54), SITE(125371), t190314, uint32_t(2)); }); }); Value B13_85525 = ({ const Value t190315 = self; ({ const Value t190316[] = {l_85508, get(b_85521, NM(78), SITE(125372))}; invoke(t190315, NM(54), SITE(125373), t190316, uint32_t(2)); }); }); Value ga_85526 = ({ const Value t190317 = self; ({ const Value t190318[] = {l_85508, get(a2_85520, NM(78), SITE(125374)), TX(2174)}; invoke(t190317, NM(54), SITE(125375), t190318, uint32_t(3)); }); }); Value gb_85527 = ({ const Value t190319 = self; ({ const Value t190320[] = {l_85508, get(b_85521, NM(78), SITE(125376)), TX(2174)}; invoke(t190319, NM(54), SITE(125377), t190320, uint32_t(3)); }); }); double da_85528 = (num(A3_85524) - num(ga_85526)); double db5_85529 = (num(B13_85525) - num(gb_85527));
if ((Jmin(ea_85522, eb_85523) > (-8.0))) {
{
if (truthy(({ const Value t190321 = get(l_85508, NM(98), SITE(125378)); truthy(t190321) ? t190321 : Value((Jmax(da_85528, db5_85529) > 6.5)); }))) {
{
double t_85541 = 1.7;
(void)({ Value t190322 = add(o_85510, w_85509); double t190323 = (num(A3_85524) - t_85541); Value t190324 = listed({add(o_85510, w_85509), A3_85524}); Value t190325 = add(o_85510, w_85509); double t190326 = (num(B13_85525) - t_85541); Value t190327 = listed({add(o_85510, w_85509), B13_85525}); f14135(t190322, Value(t190323), t190324, t190325, Value(t190326), t190327, get(l_85508, NM(367), SITE(125379)), MISSING, L3_85500, at15_85502, a2_85520, b_85521, o_85510); });
(void)({ Value t190328 = add(o_85510, w_85509); Value t190329 = listed({add(o_85510, w_85509), add(A3_85524, Value((truthy(get(l_85508, NM(98), SITE(125380))) ? 1.0 : 0.5)))}); Value t190330 = add(o_85510, w_85509); Value t190331 = listed({add(o_85510, w_85509), add(B13_85525, Value((truthy(get(l_85508, NM(98), SITE(125381))) ? 1.0 : 0.5)))}); f14135(t190328, A3_85524, t190329, t190330, B13_85525, t190331, f14132(get(l_85508, NM(367), SITE(125382)), 1.08), MISSING, L3_85500, at15_85502, a2_85520, b_85521, o_85510); });
(void)({ double t190332 = (num(o_85510) - num(w_85509)); double t190333 = (num(A3_85524) - t_85541); Value t190334 = listed({add(o_85510, w_85509), Value((num(A3_85524) - t_85541))}); double t190335 = (num(o_85510) - num(w_85509)); double t190336 = (num(B13_85525) - t_85541); Value t190337 = listed({add(o_85510, w_85509), Value((num(B13_85525) - t_85541))}); f14135(Value(t190332), Value(t190333), t190334, Value(t190335), Value(t190336), t190337, f14132(get(l_85508, NM(367), SITE(125383)), 0.48), MISSING, L3_85500, at15_85502, a2_85520, b_85521, o_85510); });
(void)({ Value t190338 = add(o_85510, w_85509); Value t190339 = listed({Value((num(o_85510) - num(w_85509))), A3_85524}); Value t190340 = add(o_85510, w_85509); Value t190341 = listed({Value((num(o_85510) - num(w_85509))), B13_85525}); f14135(t190338, A3_85524, t190339, t190340, B13_85525, t190341, f14130(G.STONE7_3608, c2_85507), 0.0, L3_85500, at15_85502, a2_85520, b_85521, o_85510); });
(void)({ double t190342 = (num(o_85510) - num(w_85509)); Value t190343 = listed({Value((num(o_85510) - num(w_85509))), add(A3_85524, Value((truthy(get(l_85508, NM(98), SITE(125384))) ? 1.0 : 0.5)))}); double t190344 = (num(o_85510) - num(w_85509)); Value t190345 = listed({Value((num(o_85510) - num(w_85509))), add(B13_85525, Value((truthy(get(l_85508, NM(98), SITE(125385))) ? 1.0 : 0.5)))}); f14135(Value(t190342), A3_85524, t190343, Value(t190344), B13_85525, t190345, f14132(get(l_85508, NM(367), SITE(125386)), 0.8), MISSING, L3_85500, at15_85502, a2_85520, b_85521, o_85510); });
if (((Jmod(Jround(num(get(a2_85520, NM(78), SITE(125387)))), 40.0) == 0.0) && ({ Value t190347 = get(a2_85520, NM(78), SITE(125388)); less(t190347, Value(({ Value t190346 = get(l_85508, NM(78), SITE(125389)); (num(t190346) - num(get(l_85508, NM(371), SITE(125390)))); })), 1); }))) {
{
double h4_85542 = (1.5 + (truthy(get(l_85508, NM(98), SITE(125391))) ? 0.0 : 0.5)); double f3_85543 = (Jmin(num(ga_85526), num(A3_85524)) - 2.0); Value g_85544 = ({ const Value t190348[] = {a2_85520, Value(0.0), Value(0.0)}; call(at15_85502, undefined, t190348, uint32_t(3)); }); Value dx_85545 = ({ double t190351 = (-num(element(({ const Value t190349[] = {a2_85520, Value(0.0), Value(0.0)}; call(at15_85502, undefined, t190349, uint32_t(3)); }), 0.0))); add(Value(t190351), element(({ const Value t190350[] = {b_85521, Value(0.0), Value(0.0)}; call(at15_85502, undefined, t190350, uint32_t(3)); }), 0.0)); }); Value dz_85546 = ({ double t190353 = (-num(element(g_85544, 2.0))); add(Value(t190353), element(({ const Value t190352[] = {b_85521, Value(0.0), Value(0.0)}; call(at15_85502, undefined, t190352, uint32_t(3)); }), 2.0)); }); double n3_85547 = ({ const double t190354 = Jhypot(num(dx_85545), num(dz_85546)); truthy(t190354) ? t190354 : 1.0; });
for (Walk t190355((truthy(get(l_85508, NM(98), SITE(125392))) ? listed({Value(((-num(w_85509)) + 1.6)), Value((num(w_85509) - 1.6))}) : listed({Value(0.0)}))); t190355.next();) { Value m3_85550 = t190355.now();
{
double r_85551 = (truthy(get(l_85508, NM(98), SITE(125393))) ? (h4_85542 * 0.62) : (num(w_85509) * 0.86)); double x02_85552 = (num(add(o_85510, m3_85550)) - r_85551); Value x12_85553 = add(add(o_85510, m3_85550), Value(r_85551));
(void)({ const Value t190356 = L3_85500; ({ const Value t190357[] = {({ const Value t190358[] = {a2_85520, Value(x02_85552), Value(f3_85543)}; call(at15_85502, undefined, t190358, uint32_t(3)); }), ({ const Value t190359[] = {a2_85520, x12_85553, Value(f3_85543)}; call(at15_85502, undefined, t190359, uint32_t(3)); }), ({ const Value t190360[] = {a2_85520, x12_85553, Value((num(A3_85524) - t_85541))}; call(at15_85502, undefined, t190360, uint32_t(3)); }), ({ const Value t190361[] = {a2_85520, Value(x02_85552), Value((num(A3_85524) - t_85541))}; call(at15_85502, undefined, t190361, uint32_t(3)); }), f14132(get(l_85508, NM(367), SITE(125394)), 0.72), Value(3.0)}; invoke(t190356, NM(1663), SITE(125395), t190357, uint32_t(6)); }); });
(void)({ const Value t190362 = L3_85500; ({ const Value t190363[] = {({ const Value t190364[] = {a2_85520, x12_85553, Value(f3_85543)}; call(at15_85502, undefined, t190364, uint32_t(3)); }), f14136(({ const Value t190365[] = {a2_85520, x12_85553, Value(f3_85543)}; call(at15_85502, undefined, t190365, uint32_t(3)); }), dx_85545, n3_85547, dz_85546), f14136(({ const Value t190366[] = {a2_85520, x12_85553, Value((num(A3_85524) - t_85541))}; call(at15_85502, undefined, t190366, uint32_t(3)); }), dx_85545, n3_85547, dz_85546), ({ const Value t190367[] = {a2_85520, x12_85553, Value((num(A3_85524) - t_85541))}; call(at15_85502, undefined, t190367, uint32_t(3)); }), f14132(get(l_85508, NM(367), SITE(125396)), 0.92), Value(3.0)}; invoke(t190362, NM(1663), SITE(125397), t190363, uint32_t(6)); }); });
}
}
}
}
}
} else {
if ((Jmax(da_85528, db5_85529) > (-0.6))) {
{
Value wa_85554 = add(w_85509, Value((Jmax(0.3, (da_85528 + 0.8)) * 1.5))); Value wb_85555 = add(w_85509, Value((Jmax(0.3, (db5_85529 + 0.8)) * 1.5))); Value C6_85556 = f14130(({ const Value t190368[] = {get(({ const Value t190369 = c2_85507; ({ const Value t190370[] = {get(a2_85520, NM(78), SITE(125398)), get(l_85508, NM(139), SITE(125399)), ga_85526, Value((-1.0))}; invoke(t190369, NM(1703), SITE(125400), t190370, uint32_t(4)); }); }), NM(160), SITE(125401)), listed({Value(104.0), Value(100.0), Value(78.0)}), Value(0.3)}; call(G.mix33_3619, undefined, t190368, uint32_t(3)); }), c2_85507);
(void)({ Value t190371 = add(o_85510, wa_85554); double t190372 = (num(ga_85526) - 0.8); Value t190373 = listed({add(o_85510, w_85509), A3_85524}); Value t190374 = add(o_85510, wb_85555); double t190375 = (num(gb_85527) - 0.8); Value t190376 = listed({add(o_85510, w_85509), B13_85525}); f14135(t190371, Value(t190372), t190373, t190374, Value(t190375), t190376, f14132(C6_85556, 0.94), 0.0, L3_85500, at15_85502, a2_85520, b_85521, o_85510); });
(void)({ Value t190377 = add(o_85510, w_85509); Value t190378 = listed({Value((num(o_85510) - num(w_85509))), A3_85524}); Value t190379 = add(o_85510, w_85509); Value t190380 = listed({Value((num(o_85510) - num(w_85509))), B13_85525}); f14135(t190377, A3_85524, t190378, t190379, B13_85525, t190380, f14130(G.STONE7_3608, c2_85507), 0.0, L3_85500, at15_85502, a2_85520, b_85521, o_85510); });
(void)({ double t190381 = (num(o_85510) - num(w_85509)); Value t190382 = listed({Value((num(o_85510) - num(wa_85554))), Value((num(ga_85526) - 0.8))}); double t190383 = (num(o_85510) - num(w_85509)); Value t190384 = listed({Value((num(o_85510) - num(wb_85555))), Value((num(gb_85527) - 0.8))}); f14135(Value(t190381), A3_85524, t190382, Value(t190383), B13_85525, t190384, f14132(C6_85556, 0.84), 0.0, L3_85500, at15_85502, a2_85520, b_85521, o_85510); });
}
}
}
if (truthy(({ const Value t190385 = fine_85504; !truthy(t190385) ? t190385 : Value((Jmax(da_85528, db5_85529) > (-0.6))); }))) {
for (Walk t190386((less(w_85509, Value(4.0), 1) ? listed({Value(((-num(w_85509)) * 0.46)), Value((num(w_85509) * 0.46))}) : listed({Value(0.0)}))); t190386.next();) { Value m3_85557 = t190386.now();
for (Walk t190387(listed({Value((-0.72)), Value(0.72)})); t190387.next();) { Value e_85558 = t190387.now();
{
Value x_85559 = add(add(o_85510, m3_85557), e_85558);
(void)({ Value t190388 = add(x_85559, Value(0.07)); Value t190389 = add(A3_85524, Value(0.16)); Value t190390 = listed({Value((num(x_85559) - 0.07)), add(A3_85524, Value(0.16))}); Value t190391 = add(x_85559, Value(0.07)); Value t190392 = add(B13_85525, Value(0.16)); Value t190393 = listed({Value((num(x_85559) - 0.07)), add(B13_85525, Value(0.16))}); f14135(t190388, t190389, t190390, t190391, t190392, t190393, G.STEEL5_3607, MISSING, L3_85500, at15_85502, a2_85520, b_85521, o_85510); });
(void)({ Value t190394 = add(x_85559, Value(0.07)); Value t190395 = listed({add(x_85559, Value(0.07)), add(A3_85524, Value(0.16))}); Value t190396 = add(x_85559, Value(0.07)); Value t190397 = listed({add(x_85559, Value(0.07)), add(B13_85525, Value(0.16))}); f14135(t190394, A3_85524, t190395, t190396, B13_85525, t190397, f14132(G.STEEL5_3607, 0.7), MISSING, L3_85500, at15_85502, a2_85520, b_85521, o_85510); });
}
}
}
}
if (truthy(({ const Value t190399 = ({ const Value t190398 = get(l_85508, NM(628), SITE(125402)); !truthy(t190398) ? t190398 : fine_85504; }); !truthy(t190399) ? t190399 : Value((Jmax(da_85528, db5_85529) > (-0.6))); }))) {
{
double x_85560 = ((num(o_85510) - num(w_85509)) + 0.5); double y_85561 = (truthy(get(l_85508, NM(98), SITE(125403))) ? 7.6 : 6.6);
if ((Jmod(Jround(num(get(a2_85520, NM(78), SITE(125404)))), 50.0) == 0.0)) {
{
(void)({ const Value t190400 = c2_85507; ({ const Value t190401[] = {L3_85500, ({ Obj* t190402 = object(2); copyInto(t190402, a2_85520); t190402->put(NM(221), A3_85524); Value{t190402}; }), at15_85502, Value(x_85560), Value(0.24), Value(y_85561), Value(0.2), G.POLE2_3611, Value(0.01)}; invoke(t190400, NM(1031), SITE(125405), t190401, uint32_t(9)); }); });
(void)({ const Value t190403 = c2_85507; ({ const Value t190404[] = {L3_85500, ({ Obj* t190405 = object(2); copyInto(t190405, a2_85520); t190405->put(NM(221), A3_85524); Value{t190405}; }), at15_85502, Value((x_85560 + (num(w_85509) * 0.62))), Value((num(w_85509) * 1.24)), Value(0.12), Value(0.1), G.POLE2_3611, Value((y_85561 - 0.5))}; invoke(t190403, NM(1031), SITE(125406), t190404, uint32_t(9)); }); });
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
double low9_85566 = (truthy(get(l_85508, NM(98), SITE(125407))) ? 24.0 : 13.0); double ha_85567 = Jmax(low9_85566, (da_85528 + 6.0)); double hb_85568 = Jmax(low9_85566, (db5_85529 + 6.0)); Value R5_85569 = add(w_85509, Value(24.0)); Value C6_85570 = ({ const Value t190406 = c2_85507; ({ const Value t190407[] = {get(a2_85520, NM(78), SITE(125408))}; invoke(t190406, NM(1450), SITE(125409), t190407, uint32_t(1)); }); });
{ double j_85577 = 0.0;
for (; (j_85577 < 6.0); (j_85577 = (j_85577 + 1.0))) {
{
const Value t190409 = listOf(f14138(ra_85563, ga_85526, j_85577, ha_85567, o_85510, R5_85569)); Value x02_85578 = element(t190409, 0.0); Value y02_85579 = element(t190409, 1.0); const Value t190410 = listOf(f14138(ra_85563, ga_85526, (j_85577 + 1.0), ha_85567, o_85510, R5_85569)); Value x12_85580 = element(t190410, 0.0); Value y12_85581 = element(t190410, 1.0); const Value t190411 = listOf(f14138(rb_85564, gb_85527, j_85577, hb_85568, o_85510, R5_85569)); Value u0_85582 = element(t190411, 0.0); Value v0_85583 = element(t190411, 1.0); const Value t190412 = listOf(f14138(rb_85564, gb_85527, (j_85577 + 1.0), hb_85568, o_85510, R5_85569)); Value u1_85584 = element(t190412, 0.0); Value v1_85585 = element(t190412, 1.0);
(void)({ const Value t190413 = L3_85500; ({ const Value t190414[] = {({ const Value t190415[] = {a2_85520, x02_85578, y02_85579}; call(at15_85502, undefined, t190415, uint32_t(3)); }), ({ const Value t190416[] = {b_85521, u0_85582, v0_85583}; call(at15_85502, undefined, t190416, uint32_t(3)); }), ({ const Value t190417[] = {b_85521, u1_85584, v1_85585}; call(at15_85502, undefined, t190417, uint32_t(3)); }), ({ const Value t190418[] = {a2_85520, x12_85580, y12_85581}; call(at15_85502, undefined, t190418, uint32_t(3)); }), f14130(f14132(C6_85570, (0.8 + (0.1 * j_85577))), c2_85507), Value(4.0), listed({Value(Jmod(num(get(a2_85520, NM(78), SITE(125410))), 4000.0)), Value((num(y02_85579) * 3.0))}), listed({Value(Jmod(num(get(b_85521, NM(78), SITE(125411))), 4000.0)), Value((num(v0_85583) * 3.0))}), listed({Value(Jmod(num(get(b_85521, NM(78), SITE(125412))), 4000.0)), Value((num(v1_85585) * 3.0))}), listed({Value(Jmod(num(get(a2_85520, NM(78), SITE(125413))), 4000.0)), Value((num(y12_85581) * 3.0))})}; invoke(t190413, NM(1663), SITE(125414), t190414, uint32_t(10)); }); });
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
{ Value X_85587 = get(element(P15_85501, 0.0), NM(78), SITE(125415));
for (; ({ Value t190421 = X_85587; less(t190421, add(get(element(P15_85501, (num(lengthOf(P15_85501, SITE(125416))) - 1.0)), NM(78), SITE(125417)), Value(0.1)), 2); }); (void)(X_85587 = ({ Value t190419 = X_85587; add(t190419, Value(G.PACE2_3617)); }))) {
(void)({ const Value t190422 = h4_85586; ({ const Value t190423[] = {({ const Value t190424 = self; ({ const Value t190425[] = {l_85508, X_85587}; invoke(t190424, NM(54), SITE(125418), t190425, uint32_t(2)); }); })}; invoke(t190422, NM(2), SITE(125419), t190423, uint32_t(1)); }); });
} }
(void)({ const Value t190426 = get(out10_85505, NM(467), SITE(125420)); ({ const Value t190427[] = {made(SHAPE(662), {TX(2279), get(element(P15_85501, 0.0), NM(78), SITE(125421)), Value(true), Value(true), made(SHAPE(2004), {Value(true), get(l_85508, NM(78), SITE(125422)), get(l_85508, NM(139), SITE(125423)), get(l_85508, NM(137), SITE(125424)), get(l_85508, NM(116), SITE(125425)), get(l_85508, NM(421), SITE(125426)), get(l_85508, NM(371), SITE(125427)), get(l_85508, NM(326), SITE(125428)), h4_85586})})}; invoke(t190426, NM(2), SITE(125429), t190427, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// cane2 108621
Value f14269(Value X_86480, double d_86481, double h4_86482, double lean5_86483, Value K_86453, Value bam_86458) { Globals& G = *now_; if (missing(lean5_86483)) lean5_86483 = 0.0; 
(void)({ const Value t191954 = K_86453; ({ const Value t191955[] = {listed({listed({Value((num(X_86480) - 0.04)), Value(0.0), Value(d_86481)}), listed({add(X_86480, Value(0.04)), Value(0.0), Value(d_86481)}), listed({add(add(X_86480, Value(0.04)), Value(lean5_86483)), Value(h4_86482), Value(d_86481)}), listed({Value(((num(X_86480) - 0.04) + lean5_86483)), Value(h4_86482), Value(d_86481)})}), bam_86458}; invoke(t191954, NM(801), SITE(126217), t191955, uint32_t(2)); }); });
(void)({ const Value t191956 = K_86453; ({ const Value t191957[] = {listed({listed({X_86480, Value(0.0), Value((d_86481 - 0.04))}), listed({X_86480, Value(0.0), Value((d_86481 + 0.04))}), listed({add(X_86480, Value(lean5_86483)), Value(h4_86482), Value((d_86481 + 0.04))}), listed({add(X_86480, Value(lean5_86483)), Value(h4_86482), Value((d_86481 - 0.04))})}), ({ const Value t191958[] = {bam_86458, Value(0.8)}; call(G.dim8_3669, undefined, t191958, uint32_t(2)); })}; invoke(t191956, NM(801), SITE(126218), t191957, uint32_t(2)); }); });
return undefined;
}
// function 110011
Value w14351(const Call& c) { (void)c;     Value q2_86927 = c[0]; 
return get(q2_86927, NM(516), SITE(126988));
}
// function 110170
Value w14353(const Call& c) { (void)c;   const Value s2_86931 = c.fn->held_()[0];  Value a2_86938 = c[0]; Value b_86939 = c[1]; 
return Value(({ double t193523 = std::fabs((num(get(a2_86938, NM(114), SITE(127034))) - num(s2_86931))); (t193523 - std::fabs((num(get(b_86939, NM(114), SITE(127035))) - num(s2_86931)))); }));
}
// function 110571
Value w14372(const Call& c) { (void)c;     Value l_87015 = c[0]; 
return ({ const Value t193573 = ({ const Value t193571 = l_87015; ({ const Value t193572[] = {TX(2)}; invoke(t193571, NM(20), SITE(127064), t193572, uint32_t(1)); }); }); ({ const Value t193574[] = {Value(function(w14373, "", 1, {}, 2))}; invoke(t193573, NM(16), SITE(127065), t193574, uint32_t(1)); }); });
}
// function 111521
Value w14537(const Call& c) { Globals& G = *now_; (void)c;   const Value d_87824 = c.fn->held_()[0];  Value side7_87867 = c[0]; Value s2_87868 = c[1]; Value z_87869 = c[2]; 
double h4_87870 = f14535(s2_87868, d_87824); Value c2_87871 = (less(side7_87867, Value(0.0), 0) ? get(d_87824, NM(1659), SITE(127956)) : Value((63.7 - num(get(d_87824, NM(1659), SITE(127957))))));
return ({ const Value t195013[] = {z_87869, Value((num(c2_87871) - h4_87870)), add(c2_87871, Value(h4_87870))}; call(G.clamp4_256, undefined, t195013, uint32_t(3)); });
}
// far 111907
Value w14649(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_88381 = c[0]; 
Value a2_88382 = ({ const Value t195625 = get(get(self, NM(726), SITE(128411)), NM(126), SITE(128412)); !t195625.none() ? t195625 : get(get(self, NM(726), SITE(128413)), NM(78), SITE(128414)); }); Value b_88383 = ({ const Value t195626 = get(get(self, NM(726), SITE(128415)), NM(127), SITE(128416)); !t195626.none() ? t195626 : get(get(self, NM(726), SITE(128417)), NM(76), SITE(128418)); });
return Value((less(s2_88381, a2_88382, 0) ? (num(a2_88382) - num(s2_88381)) : (less(s2_88381, b_88383, 1) ? (num(s2_88381) - num(b_88383)) : 0.0)));
}
// crowd 111974
Value w14656(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_88401 = c[0]; Value b_88402 = c[1]; 
Value w_88403 = get(get(self, NM(1338), SITE(128540)), NM(4), SITE(128541)); Value q2_88404 = get(self, NM(726), SITE(128542)); Value sd_88405 = ({ const Value t195704 = get(q2_88404, NM(137), SITE(128543)); truthy(t195704) ? t195704 : Value(1.0); }); double gap3_88406 = (equal(get(q2_88404, NM(57), SITE(128545)), TX(2182)) ? 46.0 : (equal(get(q2_88404, NM(57), SITE(128544)), TX(213)) ? 26.0 : 17.0));
{ Box* i_88407 = box(Value(0.0));
for (bool t195705 = false;; t195705 = true) { if (t195705) { i_88407 = box(i_88407->v); (i_88407->v = Value((num(i_88407->v) + 1.0)));
 } if (!less(i_88407->v, Value(12.0), 0)) break;
(void)({ const Value t195706 = get(self, NM(1006), SITE(128546)); ({ const Value t195707[] = {add(TX(8958), i_88407->v), made(SHAPE(2051), {add(TX(8958), i_88407->v), Value(1.8), Value((-0.05)), Value(2.2), Value(45.0), Value(44.0), Value(function(w14657, "paint", 1, {Value(reinterpret_cast<uint64_t>(i_88407), 0)}, 2)), TX(996)})}; invoke(t195706, NM(200), SITE(128547), t195707, uint32_t(2)); }); });
} }
for (Walk t195708(listed({Value((-1.0)), Value(1.0)})); t195708.next();) { Value side7_88409 = t195708.now();
{ Box* i_88410 = box(Value(std::ceil((num(add(a2_88401, Value(30.0))) / gap3_88406))));
for (bool t195709 = false;; t195709 = true) { if (t195709) { i_88410 = box(i_88410->v); (i_88410->v = Value((num(i_88410->v) + 1.0)));
 } if (!({ double t195710 = (num(i_88410->v) * gap3_88406); (t195710 < (num(b_88402) - 30.0)); })) break;
{

if (less(f14658(0.0, sd_88405, side7_88409, i_88410), Value(0.3), 1)) {
continue;
}
double n3_88412 = (less(f14658(1.0, sd_88405, side7_88409, i_88410), Value(0.3), 0) ? 1.0 : (less(f14658(1.0, sd_88405, side7_88409, i_88410), Value(0.8), 0) ? 2.0 : 3.0)); double s0_88413 = (num(({ Value t195711 = i_88410->v; add(t195711, Value((0.8 * num(f14658(2.0, sd_88405, side7_88409, i_88410))))); })) * gap3_88406); double z0_88414 = (truthy(({ const bool t195713 = less(side7_88409, Value(0.0), 0); !t195713 ? Value(t195713) : get(({ const Value t195712[] = {w_88403, q2_88404, side7_88409}; call(G.linesOf_3781, undefined, t195712, uint32_t(3)); }), NM(1649), SITE(128548)); })) ? (less(f14658(3.0, sd_88405, side7_88409, i_88410), Value(0.5), 0) ? (41.4 + (5.4 * num(f14658(3.0, sd_88405, side7_88409, i_88410)))) : (50.2 + (1.6 * num(f14658(3.0, sd_88405, side7_88409, i_88410))))) : (42.0 + (9.0 * num(f14658(3.0, sd_88405, side7_88409, i_88410)))));
if (truthy(({ const Value t195716 = ({ const Value t195714 = get(q2_88404, NM(613), SITE(128549)); !truthy(t195714) ? t195714 : Value((less(Value(s0_88413), add(get(q2_88404, NM(78), SITE(128550)), Value(40.0)), 0) || (s0_88413 > (num(get(q2_88404, NM(76), SITE(128551))) - 40.0)))); }); truthy(t195716) ? t195716 : lengthOf(({ const Value t195715[] = {w_88403, Value((s0_88413 - 3.0)), Value((s0_88413 + 3.0))}; call(G.locksNear_2928, undefined, t195715, uint32_t(3)); }), SITE(128552)); }))) {
continue;
}
{ double e_88416 = 0.0;
for (; (e_88416 < n3_88412); (e_88416 = (e_88416 + 1.0))) {
{
double s2_88417 = (s0_88413 + (e_88416 * 0.95)); double k_88418 = std::floor((s2_88417 / G.CHUNK_3764)); Value d_88419 = ({ const Value t195718 = get(self, NM(1006), SITE(128553)); ({ const Value t195719[] = {add(TX(8958), Value(std::floor((12.0 * num(f14658((4.0 + e_88416), sd_88405, side7_88409, i_88410))))))}; invoke(t195718, NM(197), SITE(128554), t195719, uint32_t(1)); }); });
Value l_88420 = ({ const Value t195720 = get(self, NM(696), SITE(128555)); ({ const Value t195721[] = {Value(k_88418)}; invoke(t195720, NM(197), SITE(128556), t195721, uint32_t(1)); }); });
if (!truthy(l_88420)) {
(void)({ const Value t195722 = get(self, NM(696), SITE(128557)); ({ const Value t195723[] = {Value(k_88418), (l_88420 = Value(array()))}; invoke(t195722, NM(200), SITE(128558), t195723, uint32_t(2)); }); });
}
(void)({ const Value t195724 = l_88420; ({ const Value t195725[] = {made(SHAPE(2050), {d_88419, Value(s2_88417), Value((z0_88414 + (0.5 * double(i32(e_88416) & i32(1.0))))), add(({ const Value t195726 = w_88403; ({ const Value t195727[] = {Value(s2_88417)}; invoke(t195726, NM(42), SITE(128559), t195727, uint32_t(1)); }); }), Value(0.1)), side7_88409, Value((double(i32(e_88416) & i32(1.0)) == 1.0))})}; invoke(t195724, NM(2), SITE(128560), t195725, uint32_t(1)); }); });
}
} }
}
} }
}
return undefined;
}
// convex 112651
Value w14713(const Call& c) { (void)c;     Value p_88707 = c[0]; 
{ double i_88708 = 0.0;
for (; ({ double t196133 = i_88708; less(Value(t196133), lengthOf(p_88707, SITE(128922)), 0); }); (i_88708 = (i_88708 + 1.0))) {
{
Value a2_88709 = element(p_88707, i_88708); Value b_88710 = element(p_88707, ({ double t196134 = (i_88708 + 1.0); Jmod(t196134, num(lengthOf(p_88707, SITE(128923)))); })); Value c2_88711 = element(p_88707, ({ double t196135 = (i_88708 + 2.0); Jmod(t196135, num(lengthOf(p_88707, SITE(128924)))); }));
if ((({ double t196142 = ({ double t196138 = ({ Value t196136 = element(b_88710, 0.0); (num(t196136) - num(element(a2_88709, 0.0))); }); (t196138 * ({ Value t196137 = element(c2_88711, 1.0); (num(t196137) - num(element(b_88710, 1.0))); })); }); (t196142 - ({ double t196141 = ({ Value t196139 = element(b_88710, 1.0); (num(t196139) - num(element(a2_88709, 1.0))); }); (t196141 * ({ Value t196140 = element(c2_88711, 0.0); (num(t196140) - num(element(b_88710, 0.0))); })); })); }) < (-0.0001))) {
return Value(false);
}
}
} }
return Value(true);
}
// BACK 113635
Value w14745(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BACK2_3896);
}
// constructor 113772
Value w14772(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t196344 = self; invoke(t196344, NM(1062), SITE(129085), nullptr, uint32_t(0)); });
return self;
}
// mark 114096
Value w14796(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_88925 = c[0]; Value x_88926 = c[1]; Value dark5_88927 = c[2]; Value kind3_88928 = c[3]; 
Value M7_88929 = get(self, NM(1338), SITE(129197)); Value A3_88930 = get(self, NM(1425), SITE(129198)); Value z_88931 = get(self, NM(139), SITE(129199)); bool on13_88932 = (less(n3_88925, Value(0.0), 3) && ({ Value t196507 = element(M7_88929, ((num(n3_88925) * 4.0) + 3.0)); equal(t196507, add(kind3_88928, Value(1.0))); })); bool k_88933 = (std::fabs((num(z_88931) - num(element(A3_88930, ((num(n3_88925) * 2.0) + 1.0))))) < 0.8);
if (((((on13_88932 && (std::fabs((num(element(M7_88929, ((num(n3_88925) * 4.0) + 2.0))) - num(dark5_88927))) < 0.12)) && less(x_88926, Value((num(element(M7_88929, ((num(n3_88925) * 4.0) + 1.0))) - 0.3)), 3)) && ((num(x_88926) - num(element(M7_88929, ((num(n3_88925) * 4.0) + 1.0)))) < 6.0)) && (std::fabs((num(z_88931) - num(element(A3_88930, (num(n3_88925) * 2.0))))) < 0.12))) {
{
if (less(x_88926, element(M7_88929, ((num(n3_88925) * 4.0) + 1.0)), 1)) {
(void)({ const Value t196508 = z_88931; put(A3_88930, Value(((num(n3_88925) * 2.0) + 1.0)), t196508); t196508; });
}
(void)({ double t196510 = ((num(n3_88925) * 4.0) + 1.0); ({ const double t196509 = Jmax(num(element(M7_88929, ((num(n3_88925) * 4.0) + 1.0))), num(x_88926)); put(M7_88929, Value(t196510), Value(t196509)); t196509; }); });
return n3_88925;
}
}
bool go4_88934 = ((on13_88932 && k_88933) && ((num(x_88926) - num(element(M7_88929, ((num(n3_88925) * 4.0) + 1.0)))) < 6.0)); Value from3_88935 = (go4_88934 ? element(M7_88929, ((num(n3_88925) * 4.0) + 1.0)) : Value((num(x_88926) - 0.12))); Value was_88936 = (go4_88934 ? element(A3_88930, ((num(n3_88925) * 2.0) + 1.0)) : z_88931);
(void)(n3_88925 = get(self, NM(1), SITE(129200)));
(void)({ const double t196512 = ({ Value t196511 = add(get(self, NM(1), SITE(129201)), Value(1.0)); Jmod(num(t196511), G.NM3_3861); }); set(self, NM(1), Value(t196512), SITE(129202)); t196512; });
(void)({ const Value t196513 = from3_88935; put(M7_88929, Value((num(n3_88925) * 4.0)), t196513); t196513; });
(void)({ const Value t196514 = x_88926; put(M7_88929, Value(((num(n3_88925) * 4.0) + 1.0)), t196514); t196514; });
(void)({ const Value t196515 = dark5_88927; put(M7_88929, Value(((num(n3_88925) * 4.0) + 2.0)), t196515); t196515; });
(void)({ double t196517 = ((num(n3_88925) * 4.0) + 3.0); ({ const Value t196516 = add(kind3_88928, Value(1.0)); put(M7_88929, Value(t196517), t196516); t196516; }); });
(void)({ const Value t196518 = was_88936; put(A3_88930, Value((num(n3_88925) * 2.0)), t196518); t196518; });
(void)({ const Value t196519 = z_88931; put(A3_88930, Value(((num(n3_88925) * 2.0) + 1.0)), t196519); t196519; });
return n3_88925;
}
// outer 115653
Value w14840(const Call& c) { Globals& G = *now_; (void)c;     Value D10_89101 = c[0]; 
return (equal(D10_89101, G.DALED_3967) ? ({ const Value t197023 = D10_89101; ({ const Value t197024[] = {Value(160.0)}; invoke(t197023, NM(383), SITE(129538), t197024, uint32_t(1)); }); }) : ({ const Value t197025 = D10_89101; ({ const Value t197026[] = {Value(95.0)}; invoke(t197025, NM(383), SITE(129539), t197026, uint32_t(1)); }); }));
}
// quad 115721
Value w14851(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_89128 = c[0]; Value b_89129 = c[1]; Value c2_89130 = c[2]; Value d_89131 = c[3]; Value col_89132 = c[4]; Value t197119 = c[5]; if (t197119.undef()) t197119 = Value(3.0); Value k_89133 = t197119; Value t197120 = c[6]; if (t197120.undef()) t197120 = G.Z22_3985; Value wa_89134 = t197120; Value t197121 = c[7]; if (t197121.undef()) t197121 = G.Z22_3985; Value wb_89135 = t197121; Value t197122 = c[8]; if (t197122.undef()) t197122 = G.Z22_3985; Value wc2_89136 = t197122; Value t197123 = c[9]; if (t197123.undef()) t197123 = G.Z22_3985; Value wd_89137 = t197123; Value t197124 = c[10]; if (t197124.undef()) t197124 = col_89132; Value c22_89138 = t197124; 
(void)({ const Value t197125 = self; ({ Arr* t197126 = array(4); t197126->push(a2_89128); t197126->push(col_89132); t197126->push(k_89133); spread(t197126, wa_89134); const Value t197126r = invoke(t197125, NM(477), SITE(129597), t197126->a, uint32_t(t197126->n)); keep(t197126); t197126r; }); });
(void)({ const Value t197127 = self; ({ Arr* t197128 = array(4); t197128->push(b_89129); t197128->push(col_89132); t197128->push(k_89133); spread(t197128, wb_89135); const Value t197128r = invoke(t197127, NM(477), SITE(129598), t197128->a, uint32_t(t197128->n)); keep(t197128); t197128r; }); });
(void)({ const Value t197129 = self; ({ Arr* t197130 = array(4); t197130->push(c2_89130); t197130->push(c22_89138); t197130->push(k_89133); spread(t197130, wc2_89136); const Value t197130r = invoke(t197129, NM(477), SITE(129599), t197130->a, uint32_t(t197130->n)); keep(t197130); t197130r; }); });
(void)({ const Value t197131 = self; ({ Arr* t197132 = array(4); t197132->push(a2_89128); t197132->push(col_89132); t197132->push(k_89133); spread(t197132, wa_89134); const Value t197132r = invoke(t197131, NM(477), SITE(129600), t197132->a, uint32_t(t197132->n)); keep(t197132); t197132r; }); });
(void)({ const Value t197133 = self; ({ Arr* t197134 = array(4); t197134->push(c2_89130); t197134->push(c22_89138); t197134->push(k_89133); spread(t197134, wc2_89136); const Value t197134r = invoke(t197133, NM(477), SITE(129601), t197134->a, uint32_t(t197134->n)); keep(t197134); t197134r; }); });
(void)({ const Value t197135 = self; ({ Arr* t197136 = array(4); t197136->push(d_89131); t197136->push(c22_89138); t197136->push(k_89133); spread(t197136, wd_89137); const Value t197136r = invoke(t197135, NM(477), SITE(129602), t197136->a, uint32_t(t197136->n)); keep(t197136); t197136r; }); });
return undefined;
}
// function 115752
Value w14856(const Call& c) { (void)c;   const Value stamps_89147 = c.fn->held_()[0];  Value K_89149 = c[0]; 
(void)({ const Value t197194 = get(K_89149, NM(79), SITE(129670)); set(stamps_89147, NM(79), t197194, SITE(129671)); t197194; });
(void)({ const Value t197195 = get(K_89149, NM(304), SITE(129672)); set(stamps_89147, NM(3170), t197195, SITE(129673)); t197195; });
return Value(1.0);
}
// dip 116153
Value w14906(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_89422 = c[0]; Value side7_89423 = c[1]; Value j_89424 = c[2]; Value X_89425 = c[3]; Value z_89426 = c[4]; Value d_89427 = c[5]; 
Value l_89428 = get(self, NM(79), SITE(130151));
if (!truthy(q2_89422)) {
return f14907(l_89428, X_89425, z_89426, side7_89423, d_89427);
}
double n3_89430 = (less(side7_89423, Value(0.0), 0) ? 0.0 : 1.0);
return ({ const Value t197796 = element(get(q2_89422, NM(188), SITE(130152)), n3_89430); const Value t197797 = j_89424; Value t197795 = element(t197796, t197797); if (!truthy(t197795)) { t197795 = f14907(l_89428, X_89425, z_89426, side7_89423, d_89427); put(t197796, t197797, t197795); } t197795; });
}
// R02 116869
Value w15035(const Call& c) { (void)c;   const Value at15_90082 = c.fn->held_()[0];  Value p_90093 = c[0]; Value o_90094 = c[1]; Value h4_90095 = c[2]; 
return ({ const Value t199289[] = {p_90093, o_90094, add(get(p_90093, NM(221), SITE(131445)), h4_90095)}; call(at15_90082, undefined, t199289, uint32_t(3)); });
}
// back 121191
Value w15388(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91861 = c[0]; 
(void)({ const Value t203684[] = {P15_91861, TX(9100)}; call(G.line5_4048, undefined, t203684, uint32_t(2)); });
(void)({ const Value t203685[] = {P15_91861, listed({listed({Value(72.0), Value(60.0)}), listed({Value(84.0), Value(60.0)}), listed({Value(83.6), Value(108.0)}), listed({Value(73.4), Value(108.0)})}), TX(9101), Value(true), Value(1.6)}; call(G.lam_7252, undefined, t203685, uint32_t(5)); });
(void)({ const Value t203686 = P15_91861; ({ const Value t203687[] = {({ const Value t203688[] = {Value((-14.0)), Value(98.0), Value(14.0), Value(102.0), Value(1.2)}; call(G.bx2_4025, undefined, t203688, uint32_t(5)); }), TX(2581)}; invoke(t203686, NM(202), SITE(134897), t203687, uint32_t(2)); }); });
(void)({ const Value t203689 = P15_91861; ({ const Value t203690[] = {TX(362), ({ const Value t203691[] = {Value((-10.0)), Value(193.0), Value(10.0), Value(195.4), Value(1.0)}; call(G.bx2_4025, undefined, t203691, uint32_t(5)); })}; invoke(t203689, NM(287), SITE(134898), t203690, uint32_t(2)); }); });
return undefined;
}
// dash 126551
Value w15725(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92988 = c[0]; 
Value TW_92989 = listed({Value(226.0), Value(229.0), Value(230.0)});
(void)({ const Value t211285 = P15_92988; ({ const Value t211286[] = {({ const Value t211287[] = {TX(10100)}; call(G.s_4156, undefined, t211287, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(99.0)})}; invoke(t211285, NM(202), SITE(137451), t211286, uint32_t(2)); }); });
(void)({ const Value t211288 = P15_92988; ({ const Value t211289[] = {({ const Value t211290[] = {TX(10100)}; call(G.s_4156, undefined, t211290, uint32_t(1)); }), Value((-62.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0)}), listed({Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(155.0), Value(158.0)}), Value(0.6)})})}; invoke(t211288, NM(266), SITE(137452), t211289, uint32_t(4)); }); });
(void)({ const Value t211291 = P15_92988; ({ const Value t211292[] = {({ const Value t211293[] = {TX(10101)}; call(G.s_4156, undefined, t211293, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t211291, NM(202), SITE(137453), t211292, uint32_t(2)); }); });
(void)({ const Value t211294 = P15_92988; ({ const Value t211295[] = {({ const Value t211296[] = {TX(10101)}; call(G.s_4156, undefined, t211296, uint32_t(1)); }), Value((-17.4)), Value((-12.6)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t211294, NM(266), SITE(137454), t211295, uint32_t(4)); }); });
for (Walk t211297(listed({Value((-22.0)), Value((-6.0)), Value(10.0), Value(26.0), Value(42.0), Value(58.0), Value(74.0)})); t211297.next();) { Value x_92996 = t211297.now();
(void)({ const Value t211298 = P15_92988; ({ const Value t211299[] = {glue({TX(260), x_92996, TX(10102), add(x_92996, Value(12.0)), TX(10103)}), Value(0.7), TX(242), Value(0.9)}; invoke(t211298, NM(204), SITE(137455), t211299, uint32_t(4)); }); });
}
(void)({ const Value t211300 = P15_92988; ({ const Value t211301[] = {({ const Value t211302[] = {TX(10104)}; call(G.s_4156, undefined, t211302, uint32_t(1)); }), Value(0.7), TX(242), Value(1.0)}; invoke(t211300, NM(204), SITE(137456), t211301, uint32_t(4)); }); });
(void)({ const Value t211303 = P15_92988; ({ const Value t211304[] = {({ const Value t211305[] = {TX(10105)}; call(G.s_4156, undefined, t211305, uint32_t(1)); }), Value(0.7), TX(242), Value(1.0)}; invoke(t211303, NM(204), SITE(137457), t211304, uint32_t(4)); }); });
Value K_92991 = ({ const Value t211306[] = {TX(10106)}; call(G.s_4156, undefined, t211306, uint32_t(1)); });
(void)({ const Value t211307 = P15_92988; ({ const Value t211308[] = {K_92991, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t211307, NM(202), SITE(137458), t211308, uint32_t(2)); }); });
(void)({ const Value t211309 = P15_92988; ({ const Value t211310[] = {K_92991, Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)})})}; invoke(t211309, NM(266), SITE(137459), t211310, uint32_t(4)); }); });
(void)({ const Value t211311 = P15_92988; ({ const Value t211312[] = {K_92991, Value(0.4), TX(242), Value(0.8)}; invoke(t211311, NM(204), SITE(137460), t211312, uint32_t(4)); }); });
(void)({ const Value t211313 = P15_92988; ({ const Value t211314[] = {TX(10107), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.5)}; invoke(t211313, NM(204), SITE(137461), t211314, uint32_t(4)); }); });
(void)({ const Value t211315 = P15_92988; ({ const Value t211316[] = {({ const Value t211317[] = {Value((-10.6)), Value((-29.6)), Value(1.1)}; call(G.ring4_4159, undefined, t211317, uint32_t(3)); }), TX(365), Value(0.85)}; invoke(t211315, NM(202), SITE(137462), t211316, uint32_t(3)); }); });
(void)({ const Value t211318 = P15_92988; ({ const Value t211319[] = {({ const Value t211320[] = {Value(28.0), Value((-22.4)), Value(2.5)}; call(G.ring4_4159, undefined, t211320, uint32_t(3)); }), TX(242)}; invoke(t211318, NM(202), SITE(137463), t211319, uint32_t(2)); }); });
(void)({ const Value t211321 = P15_92988; ({ const Value t211322[] = {({ const Value t211323[] = {Value(28.0), Value((-22.4)), Value(2.1)}; call(G.ring4_4159, undefined, t211323, uint32_t(3)); }), listed({Value(196.0), Value(62.0), Value(44.0)})}; invoke(t211321, NM(202), SITE(137464), t211322, uint32_t(2)); }); });
(void)({ const Value t211324 = P15_92988; ({ const Value t211325[] = {({ const Value t211326[] = {Value(27.4), Value((-21.7)), Value(0.8)}; call(G.ring4_4159, undefined, t211326, uint32_t(3)); }), TX(263), Value(0.3)}; invoke(t211324, NM(202), SITE(137465), t211325, uint32_t(3)); }); });
for (Walk t211327(listed({Value((-27.6)), Value((-30.4))})); t211327.next();) { Value y_92997 = t211327.now();
{
(void)({ const Value t211328 = P15_92988; ({ const Value t211329[] = {({ const Value t211330[] = {Value(28.6), y_92997, Value(1.0)}; call(G.ring4_4159, undefined, t211330, uint32_t(3)); }), TX(2619)}; invoke(t211328, NM(202), SITE(137466), t211329, uint32_t(2)); }); });
(void)({ const Value t211331 = P15_92988; ({ const Value t211332[] = {glue({TX(10108), y_92997, TX(10109), add(y_92997, Value(0.5))}), Value(0.7), listed({Value(220.0), Value(224.0), Value(226.0)}), Value(1.0)}; invoke(t211331, NM(204), SITE(137467), t211332, uint32_t(4)); }); });
}
}
(void)({ const Value t211333 = P15_92988; ({ const Value t211334[] = {({ const Value t211335[] = {Value(23.4), Value((-36.4)), Value(13.0), Value(5.4), Value(0.4)}; call(G.box5_4160, undefined, t211335, uint32_t(5)); }), TX(242)}; invoke(t211333, NM(202), SITE(137468), t211334, uint32_t(2)); }); });
{ double y_92998 = (-38.2);
for (; (y_92998 < (-34.0)); (void)(y_92998 = (y_92998 + 1.2))) {
(void)({ const Value t211337 = P15_92988; ({ const Value t211338[] = {glue({TX(10110), Value(y_92998), TX(10111), Value(y_92998)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t211337, NM(204), SITE(137469), t211338, uint32_t(4)); }); });
} }
Value Q6_92992 = ({ const Value t211339[] = {TX(10112)}; call(G.s_4156, undefined, t211339, uint32_t(1)); });
(void)({ const Value t211340 = P15_92988; ({ const Value t211341[] = {Q6_92992, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t211340, NM(202), SITE(137470), t211341, uint32_t(2)); }); });
(void)({ const Value t211342 = P15_92988; ({ const Value t211343[] = {Q6_92992, Value(0.35), TX(242), Value(0.8)}; invoke(t211342, NM(204), SITE(137471), t211343, uint32_t(4)); }); });
for (Walk t211344(listed({Value((-20.8)), Value((-24.4))})); t211344.next();) { Value y_92999 = t211344.now();
{ double x_93000 = 41.0;
for (; (x_93000 < 57.0); (void)(x_93000 = (x_93000 + 3.0))) {
{
(void)({ const Value t211346 = P15_92988; ({ const Value t211347[] = {({ const Value t211348[] = {Value(x_93000), y_92999, Value(1.0)}; call(G.ring4_4159, undefined, t211348, uint32_t(3)); }), TX(242)}; invoke(t211346, NM(202), SITE(137472), t211347, uint32_t(2)); }); });
(void)({ const Value t211349 = P15_92988; ({ const Value t211350[] = {({ const Value t211351[] = {Value(x_93000), y_92999, Value(0.5)}; call(G.ring4_4159, undefined, t211351, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t211349, NM(202), SITE(137473), t211350, uint32_t(2)); }); });
}
} }
}
for (Walk t211352(listed({Value((-29.4)), Value((-34.2))})); t211352.next();) { Value y_93001 = t211352.now();
{ double x_93002 = 41.6;
for (; (x_93002 < 56.0); (void)(x_93002 = (x_93002 + 4.4))) {
{
(void)({ const Value t211354 = P15_92988; ({ const Value t211355[] = {({ const Value t211356[] = {Value(x_93002), y_93001, Value(3.6), Value(3.6), Value(0.3)}; call(G.box5_4160, undefined, t211356, uint32_t(5)); }), TX(242)}; invoke(t211354, NM(202), SITE(137474), t211355, uint32_t(2)); }); });
(void)({ const Value t211357 = P15_92988; ({ const Value t211358[] = {({ const Value t211359[] = {Value(x_93002), y_93001, Value(3.6), Value(3.6), Value(0.3)}; call(G.box5_4160, undefined, t211359, uint32_t(5)); }), Value(0.25), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.6)}; invoke(t211357, NM(204), SITE(137475), t211358, uint32_t(4)); }); });
}
} }
}
{ double x_93003 = 41.0;
for (; (x_93003 < 57.0); (void)(x_93003 = (x_93003 + 3.0))) {
{
(void)({ const Value t211361 = P15_92988; ({ const Value t211362[] = {({ const Value t211363[] = {Value(x_93003), Value((-39.4)), Value(1.0)}; call(G.ring4_4159, undefined, t211363, uint32_t(3)); }), TX(242)}; invoke(t211361, NM(202), SITE(137476), t211362, uint32_t(2)); }); });
(void)({ const Value t211364 = P15_92988; ({ const Value t211365[] = {({ const Value t211366[] = {Value(x_93003), Value((-39.4)), Value(0.5)}; call(G.ring4_4159, undefined, t211366, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t211364, NM(202), SITE(137477), t211365, uint32_t(2)); }); });
}
} }
for (Walk t211367(listed({listed({Value(42.6), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(47.0), listed({Value(206.0), Value(210.0), Value(212.0)})}), listed({Value(51.4), listed({Value(190.0), Value(40.0), Value(34.0)})})})); t211367.next();) { const Value t211368 = listOf(t211367.now()); Value x_93004 = element(t211368, 0.0); Value c2_93005 = element(t211368, 1.0);
{
(void)({ const Value t211369 = P15_92988; ({ const Value t211370[] = {({ const Value t211371[] = {x_93004, Value((-45.0)), Value(3.0), Value(4.6), Value(0.4)}; call(G.box5_4160, undefined, t211371, uint32_t(5)); }), TX(242)}; invoke(t211369, NM(202), SITE(137478), t211370, uint32_t(2)); }); });
(void)({ const Value t211372 = P15_92988; ({ const Value t211373[] = {({ const Value t211374[] = {x_93004, Value((-44.6)), Value(2.0), Value(3.2), Value(0.3)}; call(G.box5_4160, undefined, t211374, uint32_t(5)); }), c2_93005}; invoke(t211372, NM(202), SITE(137479), t211373, uint32_t(2)); }); });
}
}
Value Z6_92993 = ({ const Value t211375[] = {TX(10113)}; call(G.s_4156, undefined, t211375, uint32_t(1)); });
(void)({ const Value t211376 = P15_92988; ({ const Value t211377[] = {Z6_92993, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t211376, NM(202), SITE(137480), t211377, uint32_t(2)); }); });
(void)({ const Value t211378 = P15_92988; ({ const Value t211379[] = {Z6_92993, Value(0.35), TX(242), Value(0.8)}; invoke(t211378, NM(204), SITE(137481), t211379, uint32_t(4)); }); });
(void)({ const Value t211380 = P15_92988; ({ const Value t211381[] = {({ const Value t211382[] = {TX(10114)}; call(G.s_4156, undefined, t211382, uint32_t(1)); }), TX(242)}; invoke(t211380, NM(202), SITE(137482), t211381, uint32_t(2)); }); });
{ double y_93006 = (-36.0);
for (; (y_93006 < (-31.6)); (void)(y_93006 = (y_93006 + 1.1))) {
(void)({ const Value t211384 = P15_92988; ({ const Value t211385[] = {glue({TX(10115), Value(y_93006), TX(10116), Value(y_93006)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t211384, NM(204), SITE(137483), t211385, uint32_t(4)); }); });
} }
(void)f15726(TX(10117), 3.2, P15_92988);
(void)({ const Value t211386 = P15_92988; ({ const Value t211387[] = {({ const Value t211388[] = {TX(10118)}; call(G.s_4156, undefined, t211388, uint32_t(1)); }), TW_92989}; invoke(t211386, NM(202), SITE(137484), t211387, uint32_t(2)); }); });
(void)({ const Value t211389 = P15_92988; ({ const Value t211390[] = {({ const Value t211391[] = {TX(10118)}; call(G.s_4156, undefined, t211391, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.02)})})}; invoke(t211389, NM(266), SITE(137485), t211390, uint32_t(4)); }); });
(void)({ const Value t211392 = P15_92988; ({ const Value t211393[] = {({ const Value t211394[] = {Value((-41.6)), Value((-26.0)), Value(3.8)}; call(G.ring4_4159, undefined, t211394, uint32_t(3)); }), TX(242)}; invoke(t211392, NM(202), SITE(137486), t211393, uint32_t(2)); }); });
(void)({ const Value t211395 = P15_92988; ({ const Value t211396[] = {({ const Value t211397[] = {Value((-41.6)), Value((-26.0)), Value(2.8)}; call(G.ring4_4159, undefined, t211397, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t211395, NM(204), SITE(137487), t211396, uint32_t(4)); }); });
(void)({ const Value t211398 = P15_92988; ({ const Value t211399[] = {({ const Value t211400[] = {Value((-42.4)), Value((-25.0)), Value(0.9)}; call(G.ring4_4159, undefined, t211400, uint32_t(3)); }), TX(263), Value(0.25)}; invoke(t211398, NM(202), SITE(137488), t211399, uint32_t(3)); }); });
(void)({ const Value t211401 = P15_92988; ({ const Value t211402[] = {({ const Value t211403[] = {TX(9510)}; call(G.s_4156, undefined, t211403, uint32_t(1)); }), TX(242)}; invoke(t211401, NM(202), SITE(137489), t211402, uint32_t(2)); }); });
(void)({ const Value t211404 = P15_92988; ({ const Value t211405[] = {({ const Value t211406[] = {TX(10119)}; call(G.s_4156, undefined, t211406, uint32_t(1)); }), TX(242)}; invoke(t211404, NM(202), SITE(137490), t211405, uint32_t(2)); }); });
(void)({ const Value t211407 = P15_92988; ({ const Value t211408[] = {({ const Value t211409[] = {TX(10120)}; call(G.s_4156, undefined, t211409, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t211407, NM(202), SITE(137491), t211408, uint32_t(2)); }); });
return undefined;
}
// front 127188
Value w15778(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93287 = c[0]; 
(void)({ const Value t212484 = P15_93287; ({ const Value t212485[] = {({ const Value t212486[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box6_4186, undefined, t212486, uint32_t(4)); }), TX(242)}; invoke(t212484, NM(202), SITE(137860), t212485, uint32_t(2)); }); });
(void)({ const Value t212487 = P15_93287; ({ const Value t212488[] = {Value(70.4), Value(30.4), Value(21.5)}; invoke(t212487, NM(719), SITE(137861), t212488, uint32_t(3)); }); });
(void)({ const Value t212489[] = {P15_93287, ({ const Value t212490[] = {G.E41f_4211}; call(G.half2_4181, undefined, t212490, uint32_t(1)); }), Value(164.7), Value(16.0), Value(147.2), Value(98.0)}; call(G.paint2_4188, undefined, t212489, uint32_t(6)); });
(void)({ const Value t212491[] = {P15_93287, ({ const Value t212492[] = {TX(10282)}; call(G.half2_4181, undefined, t212492, uint32_t(1)); }), ({ const Value t212493[] = {TX(10283)}; call(G.half2_4181, undefined, t212493, uint32_t(1)); }), Value(101.0), Value(134.0)}; call(G.pane6_4190, undefined, t212491, uint32_t(5)); });
(void)({ const Value t212494 = P15_93287; ({ const Value t212495[] = {({ const Value t212496[] = {TX(10284)}; call(G.half2_4181, undefined, t212496, uint32_t(1)); }), Value(101.0), Value(106.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.1)})})}; invoke(t212494, NM(266), SITE(137862), t212495, uint32_t(4)); }); });
(void)({ const Value t212497 = P15_93287; ({ const Value t212498[] = {({ const Value t212499[] = {TX(10285)}; call(G.run4_4184, undefined, t212499, uint32_t(1)); }), Value(1.1), TX(242), Value(1.0)}; invoke(t212497, NM(204), SITE(137863), t212498, uint32_t(4)); }); });
(void)({ const Value t212500 = P15_93287; ({ const Value t212501[] = {({ const Value t212502[] = {TX(10286)}; call(G.run4_4184, undefined, t212502, uint32_t(1)); }), Value(1.1), TX(242), Value(1.0)}; invoke(t212500, NM(204), SITE(137864), t212501, uint32_t(4)); }); });
(void)({ const Value t212503 = P15_93287; ({ const Value t212504[] = {({ const Value t212505[] = {TX(10287)}; call(G.run4_4184, undefined, t212505, uint32_t(1)); }), Value(0.8), TX(242), Value(0.9)}; invoke(t212503, NM(204), SITE(137865), t212504, uint32_t(4)); }); });
(void)({ const Value t212506 = P15_93287; ({ const Value t212507[] = {({ const Value t212508[] = {TX(10288)}; call(G.run4_4184, undefined, t212508, uint32_t(1)); }), Value(0.8), TX(242), Value(0.9)}; invoke(t212506, NM(204), SITE(137866), t212507, uint32_t(4)); }); });
(void)({ const Value t212509 = P15_93287; ({ const Value t212510[] = {({ const Value t212511[] = {TX(10289)}; call(G.half2_4181, undefined, t212511, uint32_t(1)); }), Value(66.0), Value(98.0), listed({listed({Value(0.0), TX(289), Value(0.26)}), listed({Value(0.25), TX(289), Value(0.34)}), listed({Value(0.6), TX(289), Value(0.06)}), listed({Value(1.0), TX(356), Value(0.12)})})}; invoke(t212509, NM(266), SITE(137867), t212510, uint32_t(4)); }); });
(void)({ const Value t212512 = P15_93287; ({ const Value t212513[] = {({ const Value t212514[] = {TX(10290)}; call(G.arch2_4182, undefined, t212514, uint32_t(1)); }), Value(0.6), TX(2576), Value(0.85)}; invoke(t212512, NM(204), SITE(137868), t212513, uint32_t(4)); }); });
(void)({ const Value t212515 = P15_93287; ({ const Value t212516[] = {({ const Value t212517[] = {TX(10291)}; call(G.run4_4184, undefined, t212517, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.6)}; invoke(t212515, NM(570), SITE(137869), t212516, uint32_t(4)); }); });
for (Walk t212518(listed({Value((-1.0)), Value(1.0)})); t212518.next();) { Value s2_93289 = t212518.now();
{
Value q2_93290 = ({ const Value t212519[] = {glue({Value((num(s2_93289) * 8.0)), TX(10292), Value((num(s2_93289) * 8.4)), TX(10293), Value((num(s2_93289) * 9.6)), TX(10294), Value((num(s2_93289) * 13.0)), TX(10295), Value((num(s2_93289) * 17.0)), TX(10296), Value((num(s2_93289) * 21.0)), TX(10297)})}; call(G.shut_4183, undefined, t212519, uint32_t(1)); });
(void)({ const Value t212520 = P15_93287; ({ const Value t212521[] = {q2_93290, Value(({ double t212522 = (num(s2_93289) * 8.0); Jmin(t212522, (num(s2_93289) * 21.0)); })), Value(({ double t212523 = (num(s2_93289) * 8.0); Jmax(t212523, (num(s2_93289) * 21.0)); })), (less(s2_93289, Value(0.0), 1) ? listed({listed({Value(0.0), TX(356), Value(0.4)}), listed({Value(0.22), TX(289), Value(0.5)}), listed({Value(1.0), TX(289), Value(0.0)})}) : listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.78), TX(289), Value(0.5)}), listed({Value(1.0), TX(356), Value(0.4)})}))}; invoke(t212520, NM(1868), SITE(137870), t212521, uint32_t(4)); }); });
}
}
(void)({ const Value t212524 = P15_93287; ({ const Value t212525[] = {({ const Value t212526[] = {Value(62.8), Value(68.0), Value(11.6), Value(13.0)}; call(G.ov3_4185, undefined, t212526, uint32_t(4)); }), Value(55.0), Value(81.0), listed({listed({Value(0.0), TX(289), Value(0.3)}), listed({Value(0.5), TX(356), Value(0.15)}), listed({Value(1.0), TX(356), Value(0.3)})})}; invoke(t212524, NM(1869), SITE(137871), t212525, uint32_t(4)); }); });
(void)({ const Value t212527 = P15_93287; ({ const Value t212528[] = {({ const Value t212529[] = {Value(62.8), Value(68.0), Value(10.0), Value(11.4)}; call(G.ov3_4185, undefined, t212529, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t212527, NM(127), SITE(137872), t212528, uint32_t(2)); }); });
(void)({ const Value t212530 = P15_93287; ({ const Value t212531[] = {({ const Value t212532[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov3_4185, undefined, t212532, uint32_t(4)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t212530, NM(127), SITE(137873), t212531, uint32_t(2)); }); });
(void)({ const Value t212533 = P15_93287; ({ const Value t212534[] = {({ const Value t212535[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov3_4185, undefined, t212535, uint32_t(4)); }), Value(57.0), Value(79.0), listed({listed({Value(0.0), TX(263), Value(0.3)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t212533, NM(1869), SITE(137874), t212534, uint32_t(4)); }); });
(void)({ const Value t212536 = P15_93287; ({ const Value t212537[] = {TX(1937), ({ const Value t212538[] = {TX(10298)}; call(G.shut_4183, undefined, t212538, uint32_t(1)); }), listed({Value(176.0), Value(116.0), Value(58.0)})}; invoke(t212536, NM(287), SITE(137875), t212537, uint32_t(3)); }); });
(void)({ const Value t212539 = P15_93287; ({ const Value t212540[] = {({ const Value t212541[] = {Value(62.8), Value(66.4), Value(7.2), Value(7.8)}; call(G.ov3_4185, undefined, t212541, uint32_t(4)); }), listed({Value(62.0), Value(68.0), Value(72.0)})}; invoke(t212539, NM(127), SITE(137876), t212540, uint32_t(2)); }); });
(void)({ const Value t212542 = P15_93287; ({ const Value t212543[] = {TX(212), ({ const Value t212544[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov3_4185, undefined, t212544, uint32_t(3)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t212542, NM(287), SITE(137877), t212543, uint32_t(3)); }); });
(void)({ const Value t212545 = P15_93287; ({ const Value t212546[] = {TX(8999), TX(10299), listed({Value(226.0), Value(230.0), Value(231.0)})}; invoke(t212545, NM(287), SITE(137878), t212546, uint32_t(3)); }); });
(void)({ const Value t212547 = P15_93287; ({ const Value t212548[] = {({ const Value t212549[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov3_4185, undefined, t212549, uint32_t(3)); }), Value(60.0), Value(73.0), listed({listed({Value(0.0), TX(263), Value(0.25)}), listed({Value(0.6), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t212547, NM(1869), SITE(137879), t212548, uint32_t(4)); }); });
(void)({ const Value t212550 = P15_93287; ({ const Value t212551[] = {({ const Value t212552[] = {Value(62.8), Value(67.6), Value(1.9)}; call(G.ov3_4185, undefined, t212552, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.8)}; invoke(t212550, NM(127), SITE(137880), t212551, uint32_t(3)); }); });
(void)({ const Value t212553 = P15_93287; ({ const Value t212554[] = {({ const Value t212555[] = {Value(71.8), Value(52.6), Value(6.4), Value(8.2)}; call(G.ov3_4185, undefined, t212555, uint32_t(4)); }), Value(44.0), Value(61.0), listed({listed({Value(0.0), TX(289), Value(0.3)}), listed({Value(1.0), TX(356), Value(0.4)})})}; invoke(t212553, NM(1869), SITE(137881), t212554, uint32_t(4)); }); });
(void)({ const Value t212556 = P15_93287; ({ const Value t212557[] = {({ const Value t212558[] = {Value(71.8), Value(53.0), Value(4.7), Value(6.2)}; call(G.ov3_4185, undefined, t212558, uint32_t(4)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t212556, NM(127), SITE(137882), t212557, uint32_t(2)); }); });
(void)({ const Value t212559 = P15_93287; ({ const Value t212560[] = {TX(8999), ({ const Value t212561[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov3_4185, undefined, t212561, uint32_t(4)); }), listed({Value(168.0), Value(175.0), Value(179.0)})}; invoke(t212559, NM(287), SITE(137883), t212560, uint32_t(3)); }); });
(void)({ const Value t212562 = P15_93287; ({ const Value t212563[] = {({ const Value t212564[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov3_4185, undefined, t212564, uint32_t(4)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(263), Value(0.35)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.5)})})}; invoke(t212562, NM(1869), SITE(137884), t212563, uint32_t(4)); }); });
(void)({ const Value t212565 = P15_93287; ({ const Value t212566[] = {({ const Value t212567[] = {Value(71.8), Value(51.8), Value(2.6), Value(3.2)}; call(G.ov3_4185, undefined, t212567, uint32_t(4)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t212565, NM(570), SITE(137885), t212566, uint32_t(4)); }); });
(void)({ const Value t212568 = P15_93287; ({ const Value t212569[] = {({ const Value t212570[] = {TX(10300)}; call(G.half2_4181, undefined, t212570, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(356), Value(0.0)}), listed({Value(0.6), TX(356), Value(0.1)}), listed({Value(0.9), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.28)})})}; invoke(t212568, NM(266), SITE(137886), t212569, uint32_t(4)); }); });
(void)({ const Value t212571 = P15_93287; ({ const Value t212572[] = {({ const Value t212573[] = {TX(10301)}; call(G.arch2_4182, undefined, t212573, uint32_t(1)); }), Value(0.5), TX(289), Value(0.35)}; invoke(t212571, NM(204), SITE(137887), t212572, uint32_t(4)); }); });
(void)({ const Value t212574 = P15_93287; ({ const Value t212575[] = {({ const Value t212576[] = {TX(10302)}; call(G.shut_4183, undefined, t212576, uint32_t(1)); }), TX(363)}; invoke(t212574, NM(127), SITE(137888), t212575, uint32_t(2)); }); });
(void)({ const Value t212577 = P15_93287; ({ const Value t212578[] = {({ const Value t212579[] = {TX(10302)}; call(G.shut_4183, undefined, t212579, uint32_t(1)); }), Value(55.0), Value(59.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(81.0)}), Value(0.8)}), listed({Value(0.5), TX(363), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.7)})})}; invoke(t212577, NM(1869), SITE(137889), t212578, uint32_t(4)); }); });
(void)({ const Value t212580 = P15_93287; ({ const Value t212581[] = {({ const Value t212582[] = {TX(10302)}; call(G.shut_4183, undefined, t212582, uint32_t(1)); }), Value(0.3), TX(2576), Value(0.6)}; invoke(t212580, NM(570), SITE(137890), t212581, uint32_t(4)); }); });
(void)({ const Value t212583 = P15_93287; ({ const Value t212584[] = {({ const Value t212585[] = {TX(10303)}; call(G.half2_4181, undefined, t212585, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t212583, NM(202), SITE(137891), t212584, uint32_t(2)); }); });
(void)({ const Value t212586 = P15_93287; ({ const Value t212587[] = {({ const Value t212588[] = {TX(10303)}; call(G.half2_4181, undefined, t212588, uint32_t(1)); }), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t212586, NM(204), SITE(137892), t212587, uint32_t(4)); }); });
(void)({ const Value t212589 = P15_93287; ({ const Value t212590[] = {({ const Value t212591[] = {TX(10304)}; call(G.half2_4181, undefined, t212591, uint32_t(1)); }), TX(242)}; invoke(t212589, NM(202), SITE(137893), t212590, uint32_t(2)); }); });
(void)({ const Value t212592 = P15_93287; ({ const Value t212593[] = {({ const Value t212594[] = {TX(10305)}; call(G.arch2_4182, undefined, t212594, uint32_t(1)); }), Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t212592, NM(204), SITE(137894), t212593, uint32_t(4)); }); });
(void)({ const Value t212595 = P15_93287; ({ const Value t212596[] = {({ const Value t212597[] = {TX(10306)}; call(G.half2_4181, undefined, t212597, uint32_t(1)); }), Value(37.0), Value(45.0), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t212595, NM(266), SITE(137895), t212596, uint32_t(4)); }); });
(void)({ const Value t212598 = P15_93287; ({ const Value t212599[] = {({ const Value t212600[] = {TX(10307)}; call(G.run4_4184, undefined, t212600, uint32_t(1)); }), Value(0.5), TX(289), Value(0.4)}; invoke(t212598, NM(570), SITE(137896), t212599, uint32_t(4)); }); });
Value M7_93288 = ({ const Value t212601[] = {TX(10308)}; call(G.half2_4181, undefined, t212601, uint32_t(1)); });
(void)({ const Value t212602 = P15_93287; ({ const Value t212603[] = {M7_93288, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t212602, NM(202), SITE(137897), t212603, uint32_t(2)); }); });
(void)({ const Value t212604 = P15_93287; ({ const Value t212605[] = {M7_93288, Value(17.0), Value(38.4), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)}), listed({Value(0.4), TX(242), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.55)})})}; invoke(t212604, NM(266), SITE(137898), t212605, uint32_t(4)); }); });
(void)({ const Value t212606 = P15_93287; ({ const Value t212607[] = {M7_93288, Value(0.4), TX(2576), Value(0.7)}; invoke(t212606, NM(204), SITE(137899), t212607, uint32_t(4)); }); });
(void)({ const Value t212608 = P15_93287; ({ const Value t212609[] = {({ const Value t212610[] = {TX(10309)}; call(G.half2_4181, undefined, t212610, uint32_t(1)); }), TX(242)}; invoke(t212608, NM(202), SITE(137900), t212609, uint32_t(2)); }); });
for (Walk t212611(listed({Value(22.6), Value(25.0), Value(27.4), Value(29.8), Value(32.2)})); t212611.next();) { Value y_93291 = t212611.now();
(void)({ const Value t212612 = P15_93287; ({ const Value t212613[] = {glue({TX(260), ({ const Value t212614[] = {Value(((-41.0) - ((num(y_93291) - 22.0) * 0.6)))}; call(G.R_4177, undefined, t212614, uint32_t(1)); }), TX(1), y_93291, TX(9422), ({ const Value t212615[] = {Value((41.0 + ((num(y_93291) - 22.0) * 0.6)))}; call(G.R_4177, undefined, t212615, uint32_t(1)); })}), Value(0.4), listed({Value(50.0), Value(54.0), Value(58.0)}), Value(0.85)}; invoke(t212612, NM(204), SITE(137901), t212613, uint32_t(4)); }); });
}
(void)({ const Value t212616 = P15_93287; ({ const Value t212617[] = {({ const Value t212618[] = {TX(10310)}; call(G.arch2_4182, undefined, t212618, uint32_t(1)); }), Value(0.6), listed({Value(108.0), Value(114.0), Value(119.0)}), Value(0.7)}; invoke(t212616, NM(204), SITE(137902), t212617, uint32_t(4)); }); });
(void)({ const Value t212619 = P15_93287; ({ const Value t212620[] = {({ const Value t212621[] = {TX(10311)}; call(G.shut_4183, undefined, t212621, uint32_t(1)); }), TX(242)}; invoke(t212619, NM(127), SITE(137903), t212620, uint32_t(2)); }); });
(void)({ const Value t212622 = P15_93287; ({ const Value t212623[] = {({ const Value t212624[] = {TX(10312)}; call(G.shut_4183, undefined, t212624, uint32_t(1)); }), Value(23.0), Value(30.0), listed({listed({Value(0.0), listed({Value(66.0), Value(71.0), Value(75.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)})})})}; invoke(t212622, NM(1869), SITE(137904), t212623, uint32_t(4)); }); });
(void)({ const Value t212625 = P15_93287; ({ const Value t212626[] = {({ const Value t212627[] = {TX(10313)}; call(G.run4_4184, undefined, t212627, uint32_t(1)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.6)}; invoke(t212625, NM(570), SITE(137905), t212626, uint32_t(4)); }); });
(void)({ const Value t212628 = P15_93287; ({ const Value t212629[] = {({ const Value t212630[] = {TX(10314)}; call(G.half2_4181, undefined, t212630, uint32_t(1)); }), Value(13.0), Value(18.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t212628, NM(266), SITE(137906), t212629, uint32_t(4)); }); });
(void)({ const Value t212631 = P15_93287; ({ const Value t212632[] = {({ const Value t212633[] = {TX(10315)}; call(G.shut_4183, undefined, t212633, uint32_t(1)); }), Value(13.0), Value(22.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t212631, NM(1869), SITE(137907), t212632, uint32_t(4)); }); });
(void)({ const Value t212634 = P15_93287; ({ const Value t212635[] = {({ const Value t212636[] = {TX(10316)}; call(G.run4_4184, undefined, t212636, uint32_t(1)); }), Value(0.6), TX(242), Value(0.9)}; invoke(t212634, NM(570), SITE(137908), t212635, uint32_t(4)); }); });
(void)({ const Value t212637 = P15_93287; ({ const Value t212638[] = {Value(0.0), Value(33.4), Value(52.0), Value(11.0)}; invoke(t212637, NM(631), SITE(137909), t212638, uint32_t(4)); }); });
(void)({ const Value t212639 = P15_93287; ({ const Value t212640[] = {({ const Value t212641[] = {TX(10317)}; call(G.run4_4184, undefined, t212641, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.7)}; invoke(t212639, NM(570), SITE(137910), t212640, uint32_t(4)); }); });
return undefined;
}
// on2 130868
Value w15928(const Call& c) { (void)c;     Value P15_94085 = c[0]; Value kind3_94086 = c[1]; 
return Value((equal(get(get(P15_94085, NM(143), SITE(140340)), NM(225), SITE(140341)), TX(9000)) || less(({ const Value t219418 = ({ Value t219416; t219416 = ({ const Value t219417 = get(get(P15_94085, NM(143), SITE(140342)), NM(225), SITE(140343)); if (t219417.none()) goto L219415; element(t219417, kind3_94086); }); L219415: t219416; }); truthy(t219418) ? t219418 : Value(0.0); }), Value(0.3), 1)));
}
// glassRound 130883
Value w15933(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94102 = c[0]; Value x_94103 = c[1]; Value y_94104 = c[2]; Value r_94105 = c[3]; Value kind3_94106 = c[4]; Value t219439 = c[5]; if (t219439.undef()) t219439 = TX(363); Value ring7_94107 = t219439; 
(void)({ const Value t219440 = P15_94102; ({ const Value t219441[] = {({ const Value t219442[] = {x_94103, y_94104, Value((num(r_94105) * 1.2))}; call(G.el_4267, undefined, t219442, uint32_t(3)); }), TX(242)}; invoke(t219440, NM(127), SITE(140355), t219441, uint32_t(2)); }); });
(void)({ const Value t219443 = P15_94102; ({ const Value t219444[] = {({ const Value t219445[] = {x_94103, y_94104, Value((num(r_94105) * 1.12))}; call(G.el_4267, undefined, t219445, uint32_t(3)); }), ring7_94107}; invoke(t219443, NM(127), SITE(140356), t219444, uint32_t(2)); }); });
(void)({ const Value t219446 = P15_94102; ({ const Value t219447[] = {({ const Value t219448[] = {x_94103, y_94104, Value((num(r_94105) * 1.12))}; call(G.el_4267, undefined, t219448, uint32_t(3)); }), Value((num(y_94104) - num(r_94105))), add(y_94104, r_94105), listed({listed({Value(0.0), TX(2602), Value(0.7)}), listed({Value(0.6), ring7_94107, Value(0.0)}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t219446, NM(1869), SITE(140357), t219447, uint32_t(4)); }); });
if (truthy(kind3_94106)) {
(void)({ const Value t219449 = P15_94102; ({ const Value t219450[] = {kind3_94106, ({ const Value t219451[] = {x_94103, y_94104, r_94105}; call(G.el_4267, undefined, t219451, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t219449, NM(287), SITE(140358), t219450, uint32_t(3)); }); });
} else {
(void)({ const Value t219452 = P15_94102; ({ const Value t219453[] = {({ const Value t219454[] = {x_94103, y_94104, r_94105}; call(G.el_4267, undefined, t219454, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t219452, NM(127), SITE(140359), t219453, uint32_t(2)); }); });
}
if (truthy(({ const Value t219456 = kind3_94106; !truthy(t219456) ? t219456 : ({ const Value t219455[] = {P15_94102, kind3_94106}; call(G.on2_4270, undefined, t219455, uint32_t(2)); }); }))) {
return undefined;
}
(void)({ const Value t219457 = P15_94102; ({ const Value t219458[] = {({ const Value t219459[] = {x_94103, y_94104, r_94105}; call(G.el_4267, undefined, t219459, uint32_t(3)); }), Value((num(y_94104) - num(r_94105))), add(y_94104, r_94105), listed({listed({Value(0.0), listed({Value(214.0), Value(221.0), Value(224.0)}), Value(0.9)}), listed({Value(0.3), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.9)}), listed({Value(0.55), listed({Value(116.0), Value(126.0), Value(132.0)}), Value(0.95)}), listed({Value(0.75), listed({Value(156.0), Value(165.0), Value(170.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(198.0), Value(206.0), Value(210.0)}), Value(0.9)})})}; invoke(t219457, NM(1869), SITE(140360), t219458, uint32_t(4)); }); });
(void)({ const Value t219460 = P15_94102; ({ const Value t219461[] = {({ const Value t219462[] = {x_94103, Value((num(y_94104) - (num(r_94105) * 0.06))), Value((num(r_94105) * 0.42))}; call(G.el_4267, undefined, t219462, uint32_t(3)); }), listed({Value(62.0), Value(70.0), Value(76.0)}), Value(0.55)}; invoke(t219460, NM(127), SITE(140361), t219461, uint32_t(3)); }); });
(void)({ const Value t219463 = P15_94102; ({ const Value t219464[] = {({ const Value t219465[] = {x_94103, y_94104, Value((num(r_94105) * 0.17))}; call(G.el_4267, undefined, t219465, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)}), Value(0.8)}; invoke(t219463, NM(127), SITE(140362), t219464, uint32_t(3)); }); });
{ double i_94108 = (-3.0);
for (; (i_94108 < 4.0); (i_94108 = (i_94108 + 1.0))) {
{
double h4_94109 = ((num(r_94105) * std::sqrt((1.0 - Jpow((i_94108 / 4.0), 2.0)))) * 0.94);
(void)({ const Value t219467 = P15_94102; ({ const Value t219468[] = {glue({TX(260), add(x_94103, Value(((i_94108 * num(r_94105)) / 4.0))), TX(1), Value((num(y_94104) - h4_94109)), TX(241), add(x_94103, Value(((i_94108 * num(r_94105)) / 4.0))), TX(1), add(y_94104, Value(h4_94109))}), Value((num(r_94105) * 0.035)), listed({Value(235.0), Value(240.0), Value(242.0)}), Value(0.3)}; invoke(t219467, NM(570), SITE(140363), t219468, uint32_t(4)); }); });
}
} }
(void)({ const Value t219469 = P15_94102; ({ const Value t219470[] = {glue({TX(260), Value((num(x_94103) - (num(r_94105) * 0.72))), TX(1), add(y_94104, Value((num(r_94105) * 0.2))), TX(261), Value((num(x_94103) - (num(r_94105) * 0.5))), TX(1), add(y_94104, Value((num(r_94105) * 0.74))), TX(231), add(x_94103, Value((num(r_94105) * 0.1))), TX(1), add(y_94104, Value((num(r_94105) * 0.82))), TX(261), Value((num(x_94103) - (num(r_94105) * 0.3))), TX(1), add(y_94104, Value((num(r_94105) * 0.5))), TX(231), Value((num(x_94103) - (num(r_94105) * 0.72))), TX(1), add(y_94104, Value((num(r_94105) * 0.2))), TX(262)}), TX(263), Value(0.5)}; invoke(t219469, NM(127), SITE(140364), t219470, uint32_t(3)); }); });
return undefined;
}
// bonnet 134912
Value w16086(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95098 = c[0]; 
Value d_95099 = ({ const Value t226544[] = {TX(13082)}; call(G.shut_4183, undefined, t226544, uint32_t(1)); });
(void)({ const Value t226545 = P15_95098; ({ const Value t226546[] = {d_95099}; invoke(t226545, NM(202), SITE(143060), t226546, uint32_t(1)); }); });
(void)({ const Value t226547 = P15_95098; ({ const Value t226548[] = {d_95099, Value((-34.0)), Value((-17.0)), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.55), TX(289), Value(0.06)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t226547, NM(266), SITE(143061), t226548, uint32_t(4)); }); });
(void)({ const Value t226549 = P15_95098; ({ const Value t226550[] = {({ const Value t226551[] = {TX(13083)}; call(G.run4_4184, undefined, t226551, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.55)}; invoke(t226549, NM(204), SITE(143062), t226550, uint32_t(4)); }); });
(void)({ const Value t226552 = P15_95098; ({ const Value t226553[] = {({ const Value t226554[] = {TX(13084)}; call(G.run4_4184, undefined, t226554, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.55)}; invoke(t226552, NM(204), SITE(143063), t226553, uint32_t(4)); }); });
return undefined;
}
// pale 136180
Value w16136(const Call& c) { (void)c;     Value P15_95451 = c[0]; 
return Value(less(({ Value t228947 = ({ Value t228946 = element(get(get(P15_95451, NM(164), SITE(143900)), NM(6), SITE(143901)), 0.0); add(t228946, element(get(get(P15_95451, NM(164), SITE(143902)), NM(6), SITE(143903)), 1.0)); }); add(t228947, element(get(get(P15_95451, NM(164), SITE(143904)), NM(6), SITE(143905)), 2.0)); }), Value(540.0), 1));
}
// plain9 136244
Value w16151(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95533 = c[0]; Value L3_95534 = c[1]; Value X_95535 = c[2]; Value t229099 = c[3]; if (t229099.undef()) t229099 = Value(object()); Value o_95536 = t229099; 
const Value t229101 = listOf(({ const Value t229100[] = {P15_95533, L3_95534, X_95535, o_95536}; call(G.gap2_4355, undefined, t229100, uint32_t(4)); })); Value x_95537 = element(t229101, 0.0); Value y_95538 = element(t229101, 1.0); double a2_95539 = (num(x_95537) * num(({ const Value t229102 = get(o_95536, NM(2579), SITE(143956)); !t229102.none() ? t229102 : Value(0.66); }))); double b_95540 = (num(x_95537) * num(({ const Value t229103 = get(o_95536, NM(1779), SITE(143957)); !t229103.none() ? t229103 : Value(0.46); }))); Value q2_95541 = ({ const Value t229104 = get(o_95536, NM(257), SITE(143958)); !t229104.none() ? t229104 : Value(0.0); });
if (truthy(({ const Value t229105 = get(o_95536, NM(13), SITE(143959)); truthy(t229105) ? t229105 : get(get(P15_95533, NM(143), SITE(143960)), NM(409), SITE(143961)); }))) {
(void)({ const Value t229106[] = {P15_95533, ({ const Value t229107[] = {Value(a2_95539), q2_95541, Value(b_95540), Value((num(y_95538) - 2.0)), ({ const Value t229108 = get(o_95536, NM(3342), SITE(143962)); truthy(t229108) ? t229108 : Value(0.0); })}; call(G.between4_4366, undefined, t229107, uint32_t(5)); }), q2_95541, y_95538, ({ const Value t229109 = get(o_95536, NM(13), SITE(143963)); truthy(t229109) ? t229109 : Value(0.05); })}; call(G.raise_4358, undefined, t229106, uint32_t(5)); });
}
(void)({ const Value t229110[] = {P15_95533, ({ const Value t229111[] = {Value(a2_95539), q2_95541, Value(b_95540), Value((num(y_95538) - 2.0)), ({ const Value t229112 = get(o_95536, NM(3342), SITE(143964)); truthy(t229112) ? t229112 : Value(0.0); })}; call(G.two7_4364, undefined, t229111, uint32_t(5)); }), ({ const Value t229113 = get(o_95536, NM(202), SITE(143965)); !t229113.none() ? t229113 : Value(0.3); })}; call(G.fold_4357, undefined, t229110, uint32_t(3)); });
if (truthy(get(o_95536, NM(3343), SITE(143966)))) {
(void)({ const Value t229114[] = {P15_95533, Value((num(x_95537) * 0.42)), get(o_95536, NM(3343), SITE(143967))}; call(G.jets_4363, undefined, t229114, uint32_t(3)); });
}
return listed({x_95537, y_95538});
}
// function 136949
Value w16271(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_96095 = c.fn->held_()[0]; const Value tail3_96096 = c.fn->held_()[1];  Value t_96097 = c[0]; 
return ({ const Value t230175 = G.SHAPES3_4383; const Value t230176 = element(t230175, element(element(G.OUT2_1851, place9_96095), 0.0)); ({ const Value t230177[] = {({ const Value t230178[] = {t_96097}; construct(G.Shape_4380, t230178, uint32_t(1)); }), t_96097, tail3_96096}; call(t230176, t230175, t230177, uint32_t(3)); }); });
}
// stopsItself 137619
Value w16338(const Call& c) { (void)c;     Value v_96287 = c[0]; Value left_96288 = c[1]; Value since2_96289 = c[2]; Value foot8_96290 = c[3]; Value way3_96291 = c[4]; 
return Value(((less(v_96287, Value(0.1), 3) && (less(left_96288, Value((({ double t230859 = (num(({ const Value t230858[] = {v_96287}; call(way3_96291, undefined, t230858, uint32_t(1)); })) * 1.08); (t230859 + (0.3 * num(v_96287))); }) + 4.0)), 0) || (less(since2_96289, Value(1.0), 1) && less(foot8_96290, Value(0.2), 0)))) ? 1.0 : 0.0));
}
// function 137778
Value w16361(const Call& c) { (void)c;   const Value x_96390 = c.fn->held_()[0]; const Value PX_96394 = c.fn->held_()[1]; const double r_96392 = num(c.fn->held_()[2]);  Value X__96396 = c[0]; Value z__96397 = c[1]; 
return add(x_96390, Value(((num(({ const Value t231140[] = {X__96396, z__96397}; call(PX_96394, undefined, t231140, uint32_t(2)); })) - num(x_96390)) * r_96392)));
}
// rolls 139413
Value w16471(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_97148 = c[0]; 
if (({ Value t233132 = get(o_97148, NM(709), SITE(146858)); !equal(t233132, get(self, NM(154), SITE(146859))); })) {
{
double u_97149 = (less(get(o_97148, NM(145), SITE(146860)), Value(0.0), 0) ? (-1.0) : 1.0);
(void)({ const Value t233139 = ((less(get(self, NM(2481), SITE(146866)), Value(0.0), 1) && (std::fabs(({ Value t233138 = get(o_97148, NM(78), SITE(146867)); (num(t233138) - num(({ const Value t233137 = get(o_97148, NM(129), SITE(146868)); !t233137.none() ? t233137 : get(o_97148, NM(78), SITE(146869)); }))); })) < 3.0)) ? Value(({ double t233135 = (({ Value t233134 = get(o_97148, NM(78), SITE(146861)); (num(t233134) - num(({ const Value t233133 = get(o_97148, NM(129), SITE(146862)); !t233133.none() ? t233133 : get(o_97148, NM(78), SITE(146863)); }))); }) * u_97149); (t233135 / num(get(self, NM(2481), SITE(146864)))); })) : ({ const Value t233136 = get(o_97148, NM(1112), SITE(146865)); truthy(t233136) ? t233136 : Value(0.0); })); set(o_97148, NM(1112), t233139, SITE(146870)); t233139; });
(void)({ const Value t233140 = get(o_97148, NM(78), SITE(146871)); set(o_97148, NM(129), t233140, SITE(146872)); t233140; });
(void)({ const Value t233141 = get(self, NM(154), SITE(146873)); set(o_97148, NM(709), t233141, SITE(146874)); t233141; });
}
}
return undefined;
}
// ball 139688
Value w16502(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97356 = c[0]; Value y_97357 = c[1]; Value z_97358 = c[2]; Value r_97359 = c[3]; Value c2_97360 = c[4]; Value a2_97361 = c[5]; 
Value A3_97362 = get(self, NM(1425), SITE(147277)); Value e_97363 = get(A3_97362, NM(954), SITE(147278)); Value l_97364 = get(self, NM(126), SITE(147279));
if ((less(a2_97361, Value(0.012), 0) || ({ Value t233517 = add(get(self, NM(146), SITE(147280)), Value(54.0)); less(t233517, lengthOf(l_97364, SITE(147281)), 1); }))) {
return undefined;
}
(void)(x_97356 = Value(({ Value t233518 = x_97356; (num(t233518) - num(element(e_97363, 0.0))); })));
(void)(y_97357 = Value(({ Value t233519 = y_97357; (num(t233519) - num(element(e_97363, 1.0))); })));
(void)(z_97358 = Value(({ Value t233520 = z_97358; (num(t233520) - num(element(e_97363, 2.0))); })));
double deep4_97365 = ({ double t233523 = ({ Value t233521 = x_97356; (num(t233521) * num(element(get(A3_97362, NM(1733), SITE(147282)), 0.0))); }); (t233523 + ({ Value t233522 = z_97358; (num(t233522) * num(element(get(A3_97362, NM(1733), SITE(147283)), 2.0))); })); });
if ((deep4_97365 < 0.4)) {
return undefined;
}
(void)(a2_97361 = Value(({ Value t233525 = a2_97361; (num(t233525) * num(({ const Value t233524[] = {Value(((deep4_97365 - 0.6) / 2.4))}; call(G.clamp4_256, undefined, t233524, uint32_t(1)); }))); })));
Value X_97366 = get(A3_97362, NM(1508), SITE(147284));
Value j_97367 = get(self, NM(146), SITE(147285));
for (Walk t233526(G.CORN_4521); t233526.next();) { const Value t233527 = listOf(t233526.now()); Value u_97368 = element(t233527, 0.0); Value v_97369 = element(t233527, 1.0);
{
(void)({ double t233531 = ({ const double t233529 = num(j_97367); j_97367 = Value((t233529 + 1.0)); t233529; }); ({ const Value t233530 = ({ Value t233528 = x_97356; add(t233528, Value(((num(element(X_97366, 0.0)) * num(u_97368)) * num(r_97359)))); }); put(l_97364, Value(t233531), t233530); t233530; }); });
(void)({ double t233535 = ({ const double t233533 = num(j_97367); j_97367 = Value((t233533 + 1.0)); t233533; }); ({ const Value t233534 = ({ Value t233532 = y_97357; add(t233532, Value((num(v_97369) * num(r_97359)))); }); put(l_97364, Value(t233535), t233534); t233534; }); });
(void)({ double t233539 = ({ const double t233537 = num(j_97367); j_97367 = Value((t233537 + 1.0)); t233537; }); ({ const Value t233538 = ({ Value t233536 = z_97358; add(t233536, Value(((num(element(X_97366, 2.0)) * num(u_97368)) * num(r_97359)))); }); put(l_97364, Value(t233539), t233538); t233538; }); });
(void)({ const Value t233541 = u_97368; put(l_97364, Value(({ const double t233540 = num(j_97367); j_97367 = Value((t233540 + 1.0)); t233540; })), t233541); t233541; });
(void)({ const Value t233543 = v_97369; put(l_97364, Value(({ const double t233542 = num(j_97367); j_97367 = Value((t233542 + 1.0)); t233542; })), t233543); t233543; });
(void)({ double t233546 = ({ const double t233544 = num(j_97367); j_97367 = Value((t233544 + 1.0)); t233544; }); ({ const double t233545 = (num(element(c2_97360, 0.0)) / 255.0); put(l_97364, Value(t233546), Value(t233545)); t233545; }); });
(void)({ double t233549 = ({ const double t233547 = num(j_97367); j_97367 = Value((t233547 + 1.0)); t233547; }); ({ const double t233548 = (num(element(c2_97360, 1.0)) / 255.0); put(l_97364, Value(t233549), Value(t233548)); t233548; }); });
(void)({ double t233552 = ({ const double t233550 = num(j_97367); j_97367 = Value((t233550 + 1.0)); t233550; }); ({ const double t233551 = (num(element(c2_97360, 2.0)) / 255.0); put(l_97364, Value(t233552), Value(t233551)); t233551; }); });
(void)({ double t233555 = ({ const double t233553 = num(j_97367); j_97367 = Value((t233553 + 1.0)); t233553; }); ({ const Value t233554 = a2_97361; put(l_97364, Value(t233555), t233554); t233554; }); });
}
}
(void)({ const Value t233556 = j_97367; set(self, NM(146), t233556, SITE(147286)); t233556; });
return undefined;
}
// canAhead 140178
Value w16534(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(G.can4_4555, null)) {
{
(void)({ const Value t233848 = G.GL2_4459; invoke(t233848, NM(538), SITE(147497), nullptr, uint32_t(0)); });
(void)(G.can4_4555 = Value(!!truthy(get(G.GL2_4459, NM(735), SITE(147498)))));
}
}
return G.can4_4555;
}
// function 140659
Value w16588(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K_97683 = c.fn->held_()[0]; const Value s2_97652 = c.fn->held_()[1]; const Value yard4_97787 = c.fn->held_()[2]; const Value alive2_97788 = c.fn->held_()[3];   
return ({ const Value t234981 = get(self, NM(1485), SITE(148518)); ({ const Value t234982[] = {self, K_97683, s2_97652, ({ Arr* t234983 = array(2); spread(t234983, yard4_97787); spread(t234983, alive2_97788); Value{t234983}; })}; invoke(t234981, NM(334), SITE(148519), t234982, uint32_t(4)); }); });
}
// function 141090
Value w16631(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_98065 = c.fn->held_()[0]; const double go4_98080 = num(c.fn->held_()[1]);  const Value t235695 = listOf(c[0]); Value q2_98093 = element(t235695, 1.0); Value lit7_98094 = element(t235695, 2.0); Value i_98095 = c[1]; 
(void)({ Value t235705 = get(q2_98093, NM(143), SITE(149184)); ({ const Value t235704 = ({ Value t235703 = ({ const Value t235696 = get(get(q2_98093, NM(143), SITE(149176)), NM(3406), SITE(149177)); !t235696.none() ? t235696 : (truthy(get(st4_98065, NM(553), SITE(149178))) ? lit7_98094 : Value(0.0)); }); add(t235703, Value(({ double t235702 = ({ double t235701 = (less(i_98095, Value(3.0), 0) ? ({ double t235699 = (num(lit7_98094) * (1.0 - num(({ const Value t235697[] = {get(q2_98093, NM(248), SITE(149179)), Value(150.0), Value(250.0)}; call(G.ease_259, undefined, t235697, uint32_t(3)); })))); (t235699 * (1.0 - num(({ const Value t235698[] = {Value((-num(get(q2_98093, NM(248), SITE(149180))))), Value(30.0), Value(95.0)}; call(G.ease_259, undefined, t235698, uint32_t(3)); })))); }) : 0.0); (t235701 - num(({ const Value t235700 = get(get(q2_98093, NM(143), SITE(149181)), NM(3406), SITE(149182)); !t235700.none() ? t235700 : Value(0.0); }))); }); (t235702 * (truthy(get(st4_98065, NM(553), SITE(149183))) ? 1.0 : go4_98080)); }))); }); set(t235705, NM(3406), t235704, SITE(149185)); t235704; }); });
return undefined;
}
// door 141571
Value w16700(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98488 = c[0]; 
(void)({ const Value t236486 = D10_98488; ({ const Value t236487[] = {({ const Value t236488 = D10_98488; ({ const Value t236489[] = {Value(0.0), Value(60.0)}; invoke(t236488, NM(1205), SITE(149598), t236489, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(242), Value(0.74)}), listed({Value(0.6), TX(242), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.04)})})}; invoke(t236486, NM(266), SITE(149599), t236487, uint32_t(2)); }); });
(void)({ const Value t236490 = D10_98488; ({ const Value t236491[] = {TX(13600), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t236490, NM(202), SITE(149600), t236491, uint32_t(2)); }); });
(void)({ const Value t236492 = D10_98488; ({ const Value t236493[] = {TX(13601), Value(0.4), TX(242), Value(0.7)}; invoke(t236492, NM(204), SITE(149601), t236493, uint32_t(4)); }); });
(void)({ const Value t236494 = D10_98488; ({ const Value t236495[] = {({ const Value t236496 = D10_98488; ({ const Value t236497[] = {Value(4.0), Value(7.0), Value(13.0), Value(12.0), Value(1.0)}; invoke(t236496, NM(113), SITE(149602), t236497, uint32_t(5)); }); }), TX(242)}; invoke(t236494, NM(202), SITE(149603), t236495, uint32_t(2)); }); });
(void)({ const Value t236498 = D10_98488; ({ const Value t236499[] = {({ const Value t236500 = D10_98488; ({ const Value t236501[] = {Value(5.4), Value(8.2), Value(12.0), Value(10.2), Value(0.7)}; invoke(t236500, NM(113), SITE(149604), t236501, uint32_t(5)); }); }), TX(2619), Value(1.0), Value(1.3)}; invoke(t236498, NM(202), SITE(149605), t236499, uint32_t(4)); }); });
Value I2_98489 = TX(13602);
(void)({ const Value t236502 = D10_98488; ({ const Value t236503[] = {I2_98489, Value(0.4), TX(242), Value(0.6)}; invoke(t236502, NM(48), SITE(149606), t236503, uint32_t(4)); }); });
(void)({ const Value t236504 = D10_98488; ({ const Value t236505[] = {I2_98489, listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.08)})})}; invoke(t236504, NM(266), SITE(149607), t236505, uint32_t(2)); }); });
(void)({ const Value t236506 = D10_98488; ({ const Value t236507[] = {TX(13603), listed({Value(70.0), Value(73.0), Value(75.0)}), Value(1.0), Value(5.0)}; invoke(t236506, NM(202), SITE(149608), t236507, uint32_t(4)); }); });
(void)({ const Value t236508 = D10_98488; ({ const Value t236509[] = {TX(13604), Value(0.6), listed({Value(156.0), Value(161.0), Value(163.0)}), Value(0.55), Value(5.0)}; invoke(t236508, NM(204), SITE(149609), t236509, uint32_t(5)); }); });
(void)({ const Value t236510 = D10_98488; ({ const Value t236511[] = {TX(13605), Value(0.5), TX(242), Value(0.6)}; invoke(t236510, NM(204), SITE(149610), t236511, uint32_t(4)); }); });
(void)({ const Value t236512[] = {D10_98488, Value(5.0), Value(27.0), Value(6.6), listed({Value(34.0), Value(36.0), Value(38.0)})}; call(G.speaker_4571, undefined, t236512, uint32_t(5)); });
return undefined;
}
// opener 141725
Value w16709(const Call& c) { (void)c;     Value D10_98513 = c[0]; Value b_98514 = c[1]; Value h4_98515 = c[2]; Value t236688 = c[3]; if (t236688.undef()) t236688 = TX(2619); Value col_98516 = t236688; Value t236689 = c[4]; if (t236689.undef()) t236689 = Value(9.0); Value w_98517 = t236689; 
(void)({ const Value t236690 = D10_98513; ({ const Value t236691[] = {({ const Value t236692 = D10_98513; ({ const Value t236693[] = {b_98514, h4_98515, add(b_98514, w_98517), add(h4_98515, Value(5.0)), Value(1.6)}; invoke(t236692, NM(113), SITE(149695), t236693, uint32_t(5)); }); }), TX(242)}; invoke(t236690, NM(202), SITE(149696), t236691, uint32_t(2)); }); });
(void)({ const Value t236694 = D10_98513; ({ const Value t236695[] = {({ const Value t236696 = D10_98513; ({ const Value t236697[] = {add(b_98514, Value(1.2)), add(h4_98515, Value(1.0)), Value((num(add(b_98514, w_98517)) - 1.0)), add(h4_98515, Value(3.2)), Value(0.9)}; invoke(t236696, NM(113), SITE(149697), t236697, uint32_t(5)); }); }), col_98516, Value(1.0), Value(1.2)}; invoke(t236694, NM(202), SITE(149698), t236695, uint32_t(4)); }); });
(void)({ const Value t236698 = D10_98513; ({ const Value t236699[] = {listed({listed({add(b_98514, Value(1.6)), add(h4_98515, Value(1.3))}), listed({Value((num(add(b_98514, w_98517)) - 1.4)), add(h4_98515, Value(1.3))})}), Value(0.3), TX(263), Value(0.4), Value(1.2)}; invoke(t236698, NM(204), SITE(149699), t236699, uint32_t(5)); }); });
return undefined;
}
// function 143951
Value w16875(const Call& c) { (void)c;     Value p_99194 = c[0]; 
return element(p_99194, 0.0);
}
// function 146142
Value w17017(const Call& c) { (void)c;   const Value lh_100085 = c.fn->held_()[0];  Value p_100094 = c[0]; 
return Value(less(element(p_100094, 1.0), lh_100085, 3));
}
// Y 146218
double f17030(Value m3_100166, Value y_100139, Value k_100140) { 
return (num(y_100139) - (num(m3_100166) * num(k_100140)));
}
// on 146612
Value w17060(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(self, NM(153), SITE(154202)), Value(0.0), 3));
}
// ground 146825
Value w17071(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_100422 = c[0]; Value L3_100423 = c[1]; Value k_100424 = c[2]; Value u_100425 = c[3]; 
Value m3_100426 = get(self, NM(265), SITE(154552)); Value C6_100427 = get(self, NM(160), SITE(154553)); Value v_100428 = get(self, NM(1045), SITE(154554)); double ca_100429 = std::cos(num(get(m3_100426, NM(126), SITE(154555)))); double sa_100430 = std::sin(num(get(m3_100426, NM(126), SITE(154556)))); double slip3_100431 = std::fabs(({ double t243055 = ((-num(get(m3_100426, NM(2716), SITE(154557)))) * sa_100430); (t243055 + (num(get(m3_100426, NM(3601), SITE(154558))) * ca_100429)); })); Value hot3_100432 = (equal(k_100424, TX(5059)) ? ({ const Value t243056[] = {Value((num(v_100428) / 14.0))}; call(G.clamp20_4720, undefined, t243056, uint32_t(1)); }) : ({ const Value t243057[] = {Value((slip3_100431 / 6.0))}; call(G.clamp20_4720, undefined, t243057, uint32_t(1)); }));
if (less(hot3_100432, Value(0.06), 1)) {
{
{ Value i_100433 = ({ const Value t243059 = L3_100423; ({ const Value t243060[] = {Value(3.0), Value((55.0 * num(hot3_100432))), dt_100422}; invoke(t243059, NM(2876), SITE(154559), t243060, uint32_t(3)); }); });
for (; truthy(({ const double t243061 = num(i_100433); i_100433 = Value((t243061 - 1.0)); t243061; })); ) {
(void)({ const Value t243062 = L3_100423; ({ const Value t243063[] = {Value(0.0), ({ Value t243064 = get(m3_100426, NM(7), SITE(154560)); add(t243064, Value((num((truthy(double(i32(num(i_100433)) & i32(1.0))) ? get(C6_100427, NM(387), SITE(154561)) : get(C6_100427, NM(727), SITE(154562)))) * ca_100429))); }), Value(0.06), Value((num(get(m3_100426, NM(2716), SITE(154563))) * 0.35)), Value(0.4), Value((1.0 + (1.3 * num(({ const Value t243065[] = {({ double t243066 = (num(u_100425) * 50.0); add(Value(t243066), i_100433); })}; call(G.rand_4726, undefined, t243065, uint32_t(1)); }))))), Value((0.6 + (0.6 * num(hot3_100432))))}; invoke(t243062, NM(946), SITE(154564), t243063, uint32_t(7)); }); });
} }
}
}
for (Walk t243067(({ const Value t243069 = listed({get(C6_100427, NM(387), SITE(154565)), get(C6_100427, NM(727), SITE(154566))}); invoke(t243069, NM(52), SITE(154567), nullptr, uint32_t(0)); })); t243067.next();) { const Value t243068 = listOf(t243067.now()); Value j_100434 = element(t243068, 0.0); Value d_100435 = element(t243068, 1.0);
for (Walk t243070(listed({Value((-1.0)), Value(1.0)})); t243070.next();) { Value s2_100436 = t243070.now();
{
double o_100437 = ((num(s2_100436) * num(get(C6_100427, NM(4), SITE(154568)))) * 0.42); double X_100438 = (num(({ Value t243071 = get(m3_100426, NM(7), SITE(154569)); add(t243071, Value((num(d_100435) * ca_100429))); })) - (o_100437 * sa_100430)); Value Z6_100439 = add(({ Value t243072 = get(m3_100426, NM(139), SITE(154570)); add(t243072, Value((num(d_100435) * sa_100430))); }), Value((o_100437 * ca_100429))); double n3_100440 = ({ double t243073 = (num(j_100434) * 2.0); (t243073 + (less(s2_100436, Value(0.0), 1) ? 1.0 : 0.0)); }); Value was_100441 = element(({ const Value t243075 = self; Value t243074 = get(t243075, NM(1311), SITE(154571)); if (!truthy(t243074)) { t243074 = Value(array()); set(t243075, NM(1311), t243074, SITE(154572)); } t243074; }), n3_100440); Value on13_100442 = ({ const bool t243078 = less(hot3_100432, Value(0.1), 1); t243078 ? Value(t243078) : ({ const Value t243077 = ({ const bool t243076 = equal(k_100424, TX(6987)); !t243076 ? Value(t243076) : j_100434; }); !truthy(t243077) ? t243077 : Value(less(s2_100436, Value(0.0), 1)); }); });
if (truthy(({ const Value t243081 = ({ const Value t243079 = on13_100442; !truthy(t243079) ? t243079 : was_100441; }); !truthy(t243081) ? t243081 : Value((({ double t243080 = (X_100438 - num(element(was_100441, 0.0))); Jhypot(t243080, (num(Z6_100439) - num(element(was_100441, 1.0)))); }) > 0.22)); }))) {
{
if (less(lengthOf(get(self, NM(3598), SITE(154573)), SITE(154574)), Value(700.0), 0)) {
(void)({ const Value t243082 = get(self, NM(3598), SITE(154575)); ({ const Value t243083[] = {listed({element(was_100441, 0.0), element(was_100441, 1.0), Value(X_100438), Z6_100439, Value((equal(k_100424, TX(6987)) ? 0.7 : (0.35 + (0.5 * num(hot3_100432))))), Value((equal(k_100424, TX(6987)) ? 2.0 : 0.0))})}; invoke(t243082, NM(2), SITE(154576), t243083, uint32_t(1)); }); });
}
(void)({ Value t243085 = get(self, NM(1311), SITE(154577)); ({ const Value t243084 = listed({Value(X_100438), Z6_100439}); put(t243085, Value(n3_100440), t243084); t243084; }); });
}
} else {
if ((!truthy(on13_100442) || !truthy(was_100441))) {
(void)({ Value t243087 = get(self, NM(1311), SITE(154578)); ({ const Value t243086 = listed({Value(X_100438), Z6_100439}); put(t243087, Value(n3_100440), t243086); t243086; }); });
}
}
}
}
}
if (truthy(({ const Value t243088 = get(self, NM(3604), SITE(154579)); !truthy(t243088) ? t243088 : Value(less(v_100428, Value(3.0), 1)); }))) {
{ Value i_100443 = ({ const Value t243090 = L3_100423; ({ const Value t243091[] = {Value(1.0), Value((80.0 * num(({ const Value t243092[] = {Value((num(v_100428) / 20.0))}; call(G.clamp20_4720, undefined, t243092, uint32_t(1)); })))), dt_100422}; invoke(t243090, NM(2876), SITE(154580), t243091, uint32_t(3)); }); });
for (; truthy(({ const double t243093 = num(i_100443); i_100443 = Value((t243093 - 1.0)); t243093; })); ) {
(void)({ const Value t243094 = L3_100423; ({ const Value t243095[] = {element(get(self, NM(1363), SITE(154581)), 0.0), Value((0.3 + (0.4 * num(({ const Value t243096[] = {({ double t243097 = (num(u_100425) * 60.0); add(Value(t243097), i_100443); })}; call(G.rand_4726, undefined, t243096, uint32_t(1)); }))))), Value(({ Value t243099 = get(m3_100426, NM(2716), SITE(154582)); (num(t243099) * (0.5 + (0.4 * num(({ const Value t243098[] = {add(u_100425, i_100443)}; call(G.rand_4726, undefined, t243098, uint32_t(1)); }))))); })), Value((3.0 * num(({ const Value t243100[] = {({ double t243101 = (num(u_100425) * 20.0); add(Value(t243101), i_100443); })}; call(G.rand_4726, undefined, t243100, uint32_t(1)); })))), Value((0.2 + (0.35 * num(({ const Value t243102[] = {i_100443}; call(G.rand_4726, undefined, t243102, uint32_t(1)); })))))}; invoke(t243094, NM(3241), SITE(154583), t243095, uint32_t(5)); }); });
} }
}
if (equal(k_100424, TX(1441))) {
{ Value i_100444 = ({ const Value t243104 = L3_100423; ({ const Value t243105[] = {Value(0.0), Value((34.0 * std::exp(((-num(u_100425)) * 0.32)))), dt_100422}; invoke(t243104, NM(2876), SITE(154584), t243105, uint32_t(3)); }); });
for (; truthy(({ const double t243106 = num(i_100444); i_100444 = Value((t243106 - 1.0)); t243106; })); ) {
(void)({ const Value t243107 = L3_100423; ({ const Value t243108[] = {Value((less(({ const Value t243109[] = {({ double t243110 = (num(u_100425) * 70.0); add(Value(t243110), i_100444); })}; call(G.rand_4726, undefined, t243109, uint32_t(1)); }), Value(0.7), 0) ? 3.0 : 1.0)), ({ Value t243111 = get(m3_100426, NM(7), SITE(154585)); add(t243111, get(C6_100427, NM(1996), SITE(154586))); }), Value((num(get(C6_100427, NM(203), SITE(154587))) * 0.5)), Value((num(v_100428) * 0.8)), Value(1.2), Value(1.8), Value(1.1)}; invoke(t243107, NM(946), SITE(154588), t243108, uint32_t(7)); }); });
} }
}
if ((equal(k_100424, TX(13897)) || equal(k_100424, TX(6987)))) {
{ Value i_100445 = ({ const Value t243113 = L3_100423; ({ const Value t243114[] = {Value(1.0), Value((num(({ const Value t243115[] = {Value((num(v_100428) / 20.0))}; call(G.clamp20_4720, undefined, t243115, uint32_t(1)); })) * 70.0)), dt_100422}; invoke(t243113, NM(2876), SITE(154589), t243114, uint32_t(3)); }); });
for (; truthy(({ const double t243116 = num(i_100445); i_100445 = Value((t243116 - 1.0)); t243116; })); ) {
(void)({ const Value t243117 = L3_100423; ({ const Value t243118[] = {({ Value t243119 = get(m3_100426, NM(7), SITE(154590)); add(t243119, (equal(k_100424, TX(6987)) ? get(C6_100427, NM(727), SITE(154591)) : Value(0.0))); }), Value(0.03), Value((num(v_100428) * (0.5 + (0.4 * num(({ const Value t243120[] = {({ double t243121 = (num(u_100425) * 40.0); add(Value(t243121), i_100445); })}; call(G.rand_4726, undefined, t243120, uint32_t(1)); })))))), Value((3.0 * num(({ const Value t243122[] = {({ double t243123 = (num(u_100425) * 17.0); add(Value(t243123), i_100445); })}; call(G.rand_4726, undefined, t243122, uint32_t(1)); })))), Value((0.2 + (0.3 * num(({ const Value t243124[] = {i_100445}; call(G.rand_4726, undefined, t243124, uint32_t(1)); })))))}; invoke(t243117, NM(3241), SITE(154592), t243118, uint32_t(5)); }); });
} }
}
return undefined;
}
// rider 147146
Value w17093(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100737 = c[0]; Value q2_100738 = c[1]; Value lit7_100739 = c[2]; 
Value a2_100740 = ({ Value t243672; t243672 = ({ const Value t243673 = get(self, NM(539), SITE(155053)); if (t243673.none()) goto L243671; get(t243673, NM(1692), SITE(155054)); }); L243671: t243672; });
if (((!truthy(a2_100740) || !equal(get(get(self, NM(160), SITE(155055)), NM(57), SITE(155056)), TX(1555))) || !truthy(get(get(self, NM(539), SITE(155057)), NM(2060), SITE(155058))))) {
return undefined;
}
double m3_100741 = 88.0; double W9_100742 = 192.0; double H6_100743 = 224.0; Value h4_100744 = get(({ const Value t243674 = get(A3_100737, NM(1471), SITE(155059)); ({ const Value t243675[] = {({ Value t243676 = get(q2_100738, NM(54), SITE(155060)); add(t243676, get(a2_100740, NM(7), SITE(155061))); }), Value(object())}; invoke(t243674, NM(54), SITE(155062), t243675, uint32_t(2)); }); }), NM(126), SITE(155063)); double turn6_100745 = ({ Value t243677 = add(Value(((-M_PI) / 2.0)), h4_100744); (num(t243677) - num(get(A3_100737, NM(767), SITE(155064)))); });
(void)({ const Value t243678 = self; ({ const Value t243679[] = {A3_100737, TX(996), Value(W9_100742), Value(H6_100743), Value(m3_100741), Value(function(w17094, "", 1, {a2_100740, Value(turn6_100745), Value(W9_100742), Value(H6_100743), Value(m3_100741)}, 2)), ({ const Value t243680 = self; ({ const Value t243681[] = {A3_100737, q2_100738, Value(({ Value t243683 = get(a2_100740, NM(7), SITE(155065)); Jmin(num(t243683), num(({ const Value t243682 = self; invoke(t243682, NM(1085), SITE(155066), nullptr, uint32_t(0)); }))); })), Value((num(get(get(self, NM(254), SITE(155067)), NM(115), SITE(155068))) * 0.5)), Value(((-10.0) / m3_100741))}; invoke(t243680, NM(54), SITE(155069), t243681, uint32_t(5)); }); }), ({ const Value t243684 = lit7_100739; ({ const Value t243685[] = {Value(function(w17095, "", 1, {}, 2))}; invoke(t243684, NM(16), SITE(155070), t243685, uint32_t(1)); }); })}; invoke(t243678, NM(1730), SITE(155071), t243679, uint32_t(8)); }); });
return undefined;
}
// X 147589
Value w17142(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_100904 = c[0]; 
return Value(({ double t244159 = (num(m3_100904) - num(get(self, NM(954), SITE(155598)))); (t244159 * num(get(get(self, NM(348), SITE(155599)), NM(164), SITE(155600)))); }));
}
// close3 147621
Value w17149(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t244182 = false; set(self, NM(2236), Value(t244182), SITE(155630)); t244182; });
(void)({ Value t244184; t244184 = ({ const Value t244185 = get(self, NM(1512), SITE(155631)); if (t244185.none()) goto L244183; invoke(t244185, NM(76), SITE(155632), nullptr, uint32_t(0)); }); L244183: t244184; });
(void)({ const Value t244186 = null; set(self, NM(1512), t244186, SITE(155633)); t244186; });
(void)({ const Value t244187 = null; set(self, NM(121), t244187, SITE(155634)); t244187; });
return undefined;
}
// function 148054
Value w17171(const Call& c) { (void)c;   const Value cab3_101104 = c.fn->held_()[0];  Value q3_101118 = c[0]; 
return ({ const Value t245075 = cab3_101104; truthy(t245075) ? t245075 : Value(equal(element(q3_101118, 0.0), TX(4959))); });
}
// function 148345
Value w17198(const Call& c) { (void)c;     Value c2_101229 = c[0]; 
return Value(equal(get(get(c2_101229, NM(1205), SITE(156795)), NM(3647), SITE(156796)), Value(10.0)));
}
// naming 148776
Value w17272(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_101380 = ({ Value t245874 = get(get(self, NM(3636), SITE(157320)), NM(1431), SITE(157321)); element(t245874, get(self, NM(141), SITE(157322))); }); Value s2_101381 = get(c2_101380, NM(1205), SITE(157323)); Value el2_101382 = ({ const Value t245875 = get(self, NM(113), SITE(157324)); ({ const Value t245876[] = {TX(14079)}; invoke(t245875, NM(2437), SITE(157325), t245876, uint32_t(1)); }); });
(void)({ const Value t245880 = glue({TX(14080), Value(G.LONG9_4781), TX(14081), ({ const Value t245877[] = {get(s2_101381, NM(65), SITE(157326))}; call(G.h_4786, undefined, t245877, uint32_t(1)); }), TX(14082), ({ const Value t245878[] = {({ const Value t245879[] = {get(c2_101380, NM(141), SITE(157327))}; call(G.own7_4784, undefined, t245879, uint32_t(1)); })}; call(G.h_4786, undefined, t245878, uint32_t(1)); }), TX(4865)}); set(el2_101382, NM(83), t245880, SITE(157328)); t245880; });
Value f3_101383 = get(el2_101382, NM(3655), SITE(157329));
Box* over23_101384 = box(Value(false));
(void)({ const Value t245881 = f3_101383; invoke(t245881, NM(3521), SITE(157330), nullptr, uint32_t(0)); });
(void)({ const Value t245882 = f3_101383; invoke(t245882, NM(3678), SITE(157331), nullptr, uint32_t(0)); });
Value done2_101385 = Value(function(w17273, "done2", 1, {Value(reinterpret_cast<uint64_t>(over23_101384), 0), c2_101380, f3_101383, self}, 2));
(void)({ const Value t245883 = Value(function(w17274, "", 1, {done2_101385}, 2)); set(f3_101383, NM(3679), t245883, SITE(157332)); t245883; });
(void)({ const Value t245884 = Value(function(w17275, "", 0, {done2_101385}, 2)); set(f3_101383, NM(3680), t245884, SITE(157333)); t245884; });
return undefined;
}
// wetShare 148908
Value w17290(const Call& c) { Globals& G = *now_; (void)c;     Value v_101433 = c[0]; Value h4_101434 = c[1]; 
double mm_101435 = Jmin(60.0, num(h4_101434)); double vf_101436 = (22.2 * Jpow((Jmax(mm_101435, 0.3) / 7.0), (-0.259))); double swim2_101437 = ({ Value t246036 = ({ const Value t246034[] = {Value(mm_101435), Value(0.6), Value(1.8)}; call(G.ease_259, undefined, t246034, uint32_t(3)); }); (num(t246036) * num(({ const Value t246035[] = {v_101433, Value((0.66 * vf_101436)), Value((1.21 * vf_101436))}; call(G.ease_259, undefined, t246035, uint32_t(3)); }))); });
return Value((((1.0 - (((0.35 * Jmin(1.0, mm_101435)) * Jmin(num(v_101433), 36.0)) / 36.0)) * (1.0 - ({ double t246038 = (0.09 * num(({ const Value t246037[] = {Value(mm_101435), Value(1.0), Value(2.5)}; call(G.ease_259, undefined, t246037, uint32_t(3)); }))); (t246038 * Jmin(1.0, (num(v_101433) / 14.0))); }))) * (1.0 - (0.9 * swim2_101437))));
}
// constructor 149128
Value w17305(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_101476 = c[0]; Value t246087 = c[1]; if (t246087.undef()) t246087 = Value(object()); const Value t246088 = t246087; needObject(t246088); Value t246089 = get(t246088, NM(1306), SITE(157561)); if (t246089.undef()) t246089 = get(global(NM(14), SITE(157562)), NM(1306), SITE(157563)); Value random_101477 = t246089; Value t246090 = get(t246088, NM(1993), SITE(157564)); if (t246090.undef()) t246090 = null; Value log_101478 = t246090; 
(void)({ const Value t246091 = host4_101476; set(self, NM(203), t246091, SITE(157565)); t246091; });
(void)({ const Value t246092 = random_101477; set(self, NM(1305), t246092, SITE(157566)); t246092; });
(void)({ const Value t246093 = log_101478; set(self, NM(1993), t246093, SITE(157567)); t246093; });
(void)({ const Value t246094 = Value(array()); set(self, NM(3687), t246094, SITE(157568)); t246094; });
(void)({ const Value t246095 = Value(object()); set(self, NM(1543), t246095, SITE(157569)); t246095; });
(void)({ const Value t246096 = construct(global(NM(423), SITE(157570)), nullptr, uint32_t(0)); set(self, NM(3035), t246096, SITE(157571)); t246096; });
(void)({ const Value t246097 = Value(object()); set(self, NM(681), t246097, SITE(157572)); t246097; });
(void)({ const double t246098 = 0.7; set(self, NM(2398), Value(t246098), SITE(157573)); t246098; });
(void)({ const double t246099 = 0.6; set(self, NM(3688), Value(t246099), SITE(157574)); t246099; });
(void)({ const double t246100 = 0.5; set(self, NM(595), Value(t246100), SITE(157575)); t246100; });
(void)({ const Value t246101 = TX(3306); set(self, NM(1158), t246101, SITE(157576)); t246101; });
(void)({ const double t246102 = 0.0; set(self, NM(3689), Value(t246102), SITE(157577)); t246102; });
(void)({ const double t246103 = 0.0; set(self, NM(1072), Value(t246103), SITE(157578)); t246103; });
(void)({ const double t246104 = 402.0; set(self, NM(1763), Value(t246104), SITE(157579)); t246104; });
(void)({ const double t246105 = 0.0; set(self, NM(881), Value(t246105), SITE(157580)); t246105; });
(void)({ const double t246106 = 0.0; set(self, NM(153), Value(t246106), SITE(157581)); t246106; });
(void)({ const double t246107 = 0.0; set(self, NM(362), Value(t246107), SITE(157582)); t246107; });
(void)({ const Value t246108 = Value(object()); set(self, NM(2956), t246108, SITE(157583)); t246108; });
(void)({ const Value t246109 = Value(object()); set(self, NM(487), t246109, SITE(157584)); t246109; });
(void)({ const Value t246110 = Value(object()); set(self, NM(3690), t246110, SITE(157585)); t246110; });
(void)({ const Value t246111 = Value(array()); set(self, NM(3691), t246111, SITE(157586)); t246111; });
(void)({ const Value t246112 = Value(object()); set(self, NM(718), t246112, SITE(157587)); t246112; });
(void)({ const Value t246113 = Value(object()); set(self, NM(2117), t246113, SITE(157588)); t246113; });
(void)({ const Value t246114 = Value(object()); set(self, NM(522), t246114, SITE(157589)); t246114; });
(void)({ const Value t246115 = Value(array()); set(self, NM(1396), t246115, SITE(157590)); t246115; });
(void)({ const Value t246116 = Value(array()); set(self, NM(474), t246116, SITE(157591)); t246116; });
(void)({ const double t246117 = 0.2; set(self, NM(3692), Value(t246117), SITE(157592)); t246117; });
(void)({ const double t246118 = 0.0; set(self, NM(3693), Value(t246118), SITE(157593)); t246118; });
(void)({ const double t246119 = 0.0; set(self, NM(2216), Value(t246119), SITE(157594)); t246119; });
(void)({ const double t246120 = 0.0; set(self, NM(3694), Value(t246120), SITE(157595)); t246120; });
(void)({ const Value t246121 = made(SHAPE(2337), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((-9.0)), Value((-999.0))}); set(self, NM(2831), t246121, SITE(157596)); t246121; });
(void)({ const Value t246122 = self; invoke(t246122, NM(1313), SITE(157597), nullptr, uint32_t(0)); });
(void)({ const double t246123 = 6.0; set(self, NM(3699), Value(t246123), SITE(157598)); t246123; });
return self;
}
// function 149890
Value w17380(const Call& c) { (void)c;      
return null;
}
// function 150174
Value w17425(const Call& c) { Globals& G = *now_; (void)c;     Value e_101823 = c[0]; 
return Value(({ double t247725 = (({ Value t247724 = ({ const Value t247721 = get(e_101823, NM(1657), SITE(159066)); truthy(t247721) ? t247721 : ({ const Value t247720[] = {e_101823, TX(2097), TX(6626), TX(198), TX(1955), TX(14141), TX(132)}; call(G.at13_4830, undefined, t247720, uint32_t(7)); }); }); (num(t247724) * num(({ Value t247723 = ({ Value t247722 = get(e_101823, NM(293), SITE(159067)); add(t247722, get(e_101823, NM(3774), SITE(159068))); }); add(t247723, Value((0.25 * num(get(e_101823, NM(352), SITE(159069)))))); }))); }) * 0.7); (t247725 * double(less(get(e_101823, NM(203), SITE(159070)), Value(1500.0), 0))); }));
}
// function 150179
Value w17430(const Call& c) { Globals& G = *now_; (void)c;     Value e_101828 = c[0]; 
return Value(({ double t247766 = ({ double t247764 = ({ Value t247761 = ({ Value t247758 = ({ const Value t247755[] = {e_101828, TX(2097)}; call(G.at13_4830, undefined, t247755, uint32_t(2)); }); add(t247758, Value(({ double t247757 = (0.6 * num(({ const Value t247756[] = {e_101828, TX(14142), TX(198)}; call(G.at13_4830, undefined, t247756, uint32_t(3)); }))); (t247757 * num(get(e_101828, NM(1657), SITE(159090)))); }))); }); (num(t247761) * num(({ Value t247760 = ({ double t247759 = (num(get(e_101828, NM(3774), SITE(159091))) * 1.2); add(Value(t247759), get(e_101828, NM(352), SITE(159092))); }); add(t247760, Value((0.25 * num(get(e_101828, NM(293), SITE(159093)))))); }))); }); (t247764 * num(({ const Value t247762 = e_101828; ({ const Value t247763[] = {Value(105.0), Value(190.0), Value(8.0)}; invoke(t247762, NM(422), SITE(159094), t247763, uint32_t(3)); }); }))); }); (t247766 * num(({ const Value t247765[] = {get(e_101828, NM(135), SITE(159095)), Value(10.0), Value(15.0)}; call(G.up3_4828, undefined, t247765, uint32_t(3)); }))); }));
}
// function 150325
Value w17566(const Call& c) { Globals& G = *now_; (void)c;     Value e_101964 = c[0]; 
return Value(({ double t248790 = ({ double t248789 = ({ double t248787 = (truthy(({ const Value t248784[] = {e_101964, TX(14146), TX(14185)}; call(G.at13_4830, undefined, t248784, uint32_t(3)); })) ? 0.0 : 1.0); (t248787 * num(({ const Value t248785 = e_101964; ({ const Value t248786[] = {Value(8.0), Value(16.0)}; invoke(t248785, NM(405), SITE(159563), t248786, uint32_t(2)); }); }))); }); (t248789 * (1.0 - num(({ const Value t248788[] = {get(e_101964, NM(302), SITE(159564)), Value(6.0), Value(9.0)}; call(G.up3_4828, undefined, t248788, uint32_t(3)); })))); }); (t248790 * ((equal(get(e_101964, NM(1981), SITE(159565)), Value(6.0)) || equal(get(e_101964, NM(1981), SITE(159566)), Value(0.0))) ? 0.3 : 0.16)); }));
}
// function 150341
Value w17581(const Call& c) { Globals& G = *now_; (void)c;     Value e_101979 = c[0]; 
return Value(({ double t248907 = ({ Value t248905 = ({ Value t248903 = ({ Value t248901 = ({ const Value t248898[] = {e_101979, TX(1989)}; call(G.at13_4830, undefined, t248898, uint32_t(2)); }); add(t248901, ({ const Value t248899 = e_101979; ({ const Value t248900[] = {TX(7812), Value(5000.0)}; invoke(t248899, NM(2268), SITE(159622), t248900, uint32_t(2)); }); })); }); add(t248903, Value((equal(get(e_101979, NM(79), SITE(159623)), TX(36)) ? (0.4 * num(({ const Value t248902[] = {e_101979, TX(6627), TX(8133)}; call(G.at13_4830, undefined, t248902, uint32_t(3)); }))) : 0.0))); }); (num(t248905) * num(({ const Value t248904[] = {e_101979}; call(G.week_4832, undefined, t248904, uint32_t(1)); }))); }); (t248907 * num(({ const Value t248906[] = {e_101979, Value(11.0), Value(15.5)}; call(G.hours_4831, undefined, t248906, uint32_t(3)); }))); }));
}
// shape 151940
Value w17939(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_102770 = ({ Value t252340 = G.HORN_4870; element(t252340, ({ const Value t252339 = get(self, NM(79), SITE(162420)); truthy(t252339) ? t252339 : TX(36); })); }); double n3_102771 = 1025.0; Value w_102772 = ({ const Value t252341[] = {Value(n3_102771)}; construct(global(NM(540), SITE(162421)), t252341, uint32_t(1)); });
(void)({ const Value t252342 = get(self, NM(79), SITE(162422)); set(self, NM(3836), t252342, SITE(162423)); t252342; });
{ double i_102773 = 0.0;
for (; (i_102773 < n3_102771); (i_102773 = (i_102773 + 1.0))) {
{
double x_102774 = (((i_102773 / (n3_102771 - 1.0)) * 2.0) - 1.0);
(void)({ double t252346 = i_102773; ({ const double t252345 = ({ double t252344 = std::tanh((num(get(h4_102770, NM(1925), SITE(162424))) * (x_102774 + ((0.12 * x_102774) * x_102774)))); (t252344 / std::tanh(num(get(h4_102770, NM(1925), SITE(162425))))); }); put(w_102772, Value(t252346), Value(t252345)); t252345; }); });
}
} }
(void)({ const Value t252347 = w_102772; set(get(self, NM(1344), SITE(162426)), NM(513), t252347, SITE(162427)); t252347; });
(void)({ Value t252349 = get(get(self, NM(3841), SITE(162429)), NM(3755), SITE(162430)); ({ const Value t252348 = get(h4_102770, NM(608), SITE(162428)); set(t252349, NM(527), t252348, SITE(162431)); t252348; }); });
(void)({ Value t252351 = get(get(self, NM(3842), SITE(162433)), NM(3755), SITE(162434)); ({ const double t252350 = (num(get(h4_102770, NM(608), SITE(162432))) * 0.8); set(t252351, NM(527), Value(t252350), SITE(162435)); t252350; }); });
(void)({ Value t252353 = get(get(self, NM(3837), SITE(162437)), NM(3755), SITE(162438)); ({ const double t252352 = (num(get(h4_102770, NM(608), SITE(162436))) * 1.3); set(t252353, NM(527), Value(t252352), SITE(162439)); t252352; }); });
(void)({ Value t252355 = get(get(self, NM(3844), SITE(162441)), NM(3755), SITE(162442)); ({ const Value t252354 = element(get(h4_102770, NM(620), SITE(162440)), 0.0); set(t252355, NM(527), t252354, SITE(162443)); t252354; }); });
(void)({ Value t252357 = get(get(self, NM(3844), SITE(162445)), NM(790), SITE(162446)); ({ const Value t252356 = element(get(h4_102770, NM(620), SITE(162444)), 1.0); set(t252357, NM(527), t252356, SITE(162447)); t252356; }); });
(void)({ Value t252359 = get(get(self, NM(3845), SITE(162449)), NM(3755), SITE(162450)); ({ const Value t252358 = get(h4_102770, NM(609), SITE(162448)); set(t252359, NM(527), t252358, SITE(162451)); t252358; }); });
(void)({ Value t252361 = get(get(self, NM(3846), SITE(162453)), NM(3755), SITE(162454)); ({ const double t252360 = (num(get(h4_102770, NM(609), SITE(162452))) * 1.15); set(t252361, NM(527), Value(t252360), SITE(162455)); t252360; }); });
(void)({ Value t252363 = get(get(self, NM(3787), SITE(162457)), NM(790), SITE(162458)); ({ const double t252362 = (num(get(h4_102770, NM(3787), SITE(162456))) * 2.0); set(t252363, NM(527), Value(t252362), SITE(162459)); t252362; }); });
return undefined;
}
// constructor 152603
Value w17998(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_103075 = c[0]; Value t253270 = c[1]; if (t253270.undef()) t253270 = get(global(NM(14), SITE(163303)), NM(1306), SITE(163304)); Value rnd5_103076 = t253270; 
(void)({ const Value t253271 = host4_103075; set(self, NM(203), t253271, SITE(163305)); t253271; });
(void)({ const Value t253272 = rnd5_103076; set(self, NM(1305), t253272, SITE(163306)); t253272; });
(void)({ const Value t253273 = made(SHAPE(2426), {Value(0.0), Value(2.0), Value(1.0)}); set(self, NM(200), t253273, SITE(163307)); t253273; });
(void)({ const Value t253274 = Value(array()); set(self, NM(1121), t253274, SITE(163308)); t253274; });
(void)({ const Value t253275 = Value(object()); set(self, NM(188), t253275, SITE(163309)); t253275; });
(void)({ const Value t253276 = self; invoke(t253276, NM(3867), SITE(163310), nullptr, uint32_t(0)); });
(void)({ const double t253277 = 0.0; set(self, NM(1077), Value(t253277), SITE(163311)); t253277; });
(void)({ const Value t253279 = ({ const Value t253278 = global(NM(576), SITE(163312)); invoke(t253278, NM(577), SITE(163313), nullptr, uint32_t(0)); }); set(self, NM(2181), t253279, SITE(163314)); t253279; });
(void)({ const Value t253280 = Value(array()); set(self, NM(1993), t253280, SITE(163315)); t253280; });
return self;
}
// function 152765
Value w18035(const Call& c) { (void)c;   Box* i_103180 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t253656 = listOf(c[0]); Value c2_103181 = element(t253656, 1.0); 
return Value(({ Value t253658 = ({ const Value t253657 = element(c2_103181, 5.0); truthy(t253657) ? t253657 : Value(0.0); }); equal(t253658, i_103180->v); }));
}
// figures 152985
Value w18105(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sec7_103351 = c[0]; Value kmh_103352 = c[1]; Value t254102 = c[2]; if (t254102.undef()) t254102 = Value(false); Value loud_103353 = t254102; Value t254103 = c[3]; if (t254103.undef()) t254103 = Value(false); Value calm2_103354 = t254103; 
double c2_103355 = Jround((num(sec7_103351) * 100.0)); double a2_103356 = std::floor((c2_103355 / 100.0)); double z_103357 = Jmod(c2_103355, 100.0); double v_103358 = Jround((num(kmh_103352) * num(get(G.U_21, NM(164), SITE(163928))))); Value unit3_103359 = (less(get(G.U_21, NM(164), SITE(163929)), Value(1.0), 0) ? TX(982) : TX(5200)); double h4_103360 = std::floor((v_103358 / 100.0)); Value ways2_103361 = Value(array());
Value sp_103362 = ((!(v_103358 >= 10.0) || (v_103358 >= 500.0)) ? null : (truthy(h4_103360) ? (truthy(Jmod(v_103358, 100.0)) ? listed({add(TX(850), Value(h4_103360)), add(TX(326), Value(Jmod(v_103358, 100.0))), unit3_103359}) : listed({add(TX(850), Value(h4_103360)), TX(14264), unit3_103359})) : listed({TX(642), add(TX(326), Value(v_103358)), unit3_103359}))); bool t_103363 = ((a2_103356 >= 1.0) && (a2_103356 <= 60.0));
if (truthy(({ const bool t254104 = t_103363; !t254104 ? Value(t254104) : sp_103362; }))) {
(void)({ const Value t254105 = ways2_103361; ({ const Value t254106[] = {({ Arr* t254107 = array(4); t254107->push(add(TX(244), Value(a2_103356))); t254107->push(add(TX(328), Value(z_103357))); t254107->push(Value(0.12)); spread(t254107, sp_103362); Value{t254107}; }), ({ Arr* t254108 = array(4); t254108->push(add(TX(244), Value(a2_103356))); t254108->push(add(TX(326), Value(z_103357))); t254108->push(Value(0.3)); spread(t254108, sp_103362); Value{t254108}; })}; invoke(t254105, NM(2), SITE(163930), t254106, uint32_t(2)); }); });
}
if (t_103363) {
(void)({ const Value t254109 = ways2_103361; ({ const Value t254110[] = {listed({add(TX(244), Value(a2_103356)), add(TX(326), Value(z_103357))})}; invoke(t254109, NM(2), SITE(163931), t254110, uint32_t(1)); }); });
}
return made(SHAPE(2434), {calm2_103354, (truthy(loud_103353) ? ways2_103361 : ({ Arr* t254111 = array(2); spread(t254111, ({ const Value t254112 = ways2_103361; ({ const Value t254113[] = {Value(function(w18106, "", 1, {}, 2))}; invoke(t254112, NM(16), SITE(163932), t254113, uint32_t(1)); }); })); spread(t254111, ways2_103361); Value{t254111}; }))});
}
// four2 154219
Value w18187(const Call& c) { (void)c;     Value c2_103859 = c[0]; Value a2_103860 = c[1]; Value p_103861 = c[2]; Value b_103862 = c[3]; Value q2_103863 = c[4]; Value g_103864 = c[5]; Value r_103865 = c[6]; Value h4_103866 = c[7]; Value s2_103867 = c[8]; 
double u_103868 = ({ double t255673 = ({ double t255671 = (num(b_103862) - num(a2_103860)); (t255671 * (num(r_103865) - num(p_103861))); }); (t255673 - ({ double t255672 = (num(g_103864) - num(a2_103860)); (t255672 * (num(q2_103863) - num(p_103861))); })); }); double v_103869 = ({ double t255676 = ({ double t255674 = (num(g_103864) - num(a2_103860)); (t255674 * (num(s2_103867) - num(p_103861))); }); (t255676 - ({ double t255675 = (num(h4_103866) - num(a2_103860)); (t255675 * (num(r_103865) - num(p_103861))); })); });
if (((u_103868 + v_103869) > 0.0)) {
{
if ((equal(get(c2_103859, NM(339), SITE(165255)), Value(true)) && ((u_103868 * v_103869) >= 0.0))) {
return ({ const Value t255677 = c2_103859; ({ const Value t255678[] = {a2_103860, p_103861, b_103862, q2_103863, g_103864, r_103865, h4_103866, s2_103867}; invoke(t255677, NM(3882), SITE(165256), t255678, uint32_t(8)); }); });
}
(void)({ const Value t255679 = c2_103859; ({ const Value t255680[] = {a2_103860, p_103861}; invoke(t255679, NM(187), SITE(165257), t255680, uint32_t(2)); }); });
(void)({ const Value t255681 = c2_103859; ({ const Value t255682[] = {b_103862, q2_103863}; invoke(t255681, NM(186), SITE(165258), t255682, uint32_t(2)); }); });
(void)({ const Value t255683 = c2_103859; ({ const Value t255684[] = {g_103864, r_103865}; invoke(t255683, NM(186), SITE(165259), t255684, uint32_t(2)); }); });
(void)({ const Value t255685 = c2_103859; ({ const Value t255686[] = {h4_103866, s2_103867}; invoke(t255685, NM(186), SITE(165260), t255686, uint32_t(2)); }); });
}
} else {
{
if ((equal(get(c2_103859, NM(339), SITE(165261)), Value(true)) && ((u_103868 * v_103869) >= 0.0))) {
return ({ const Value t255687 = c2_103859; ({ const Value t255688[] = {a2_103860, p_103861, h4_103866, s2_103867, g_103864, r_103865, b_103862, q2_103863}; invoke(t255687, NM(3882), SITE(165262), t255688, uint32_t(8)); }); });
}
(void)({ const Value t255689 = c2_103859; ({ const Value t255690[] = {a2_103860, p_103861}; invoke(t255689, NM(187), SITE(165263), t255690, uint32_t(2)); }); });
(void)({ const Value t255691 = c2_103859; ({ const Value t255692[] = {h4_103866, s2_103867}; invoke(t255691, NM(186), SITE(165264), t255692, uint32_t(2)); }); });
(void)({ const Value t255693 = c2_103859; ({ const Value t255694[] = {g_103864, r_103865}; invoke(t255693, NM(186), SITE(165265), t255694, uint32_t(2)); }); });
(void)({ const Value t255695 = c2_103859; ({ const Value t255696[] = {b_103862, q2_103863}; invoke(t255695, NM(186), SITE(165266), t255696, uint32_t(2)); }); });
}
}
(void)({ const Value t255697 = c2_103859; invoke(t255697, NM(185), SITE(165267), nullptr, uint32_t(0)); });
return undefined;
}
// id 154324
Value w18193(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t255856 = ({ const Value t255855 = get(self, NM(3884), SITE(165413)); truthy(t255855) ? t255855 : ({ Value t255854 = G.LANDS3_3685; element(t255854, ({ const Value t255853 = get(get(self, NM(3629), SITE(165414)), NM(50), SITE(165415)); !t255853.none() ? t255853 : ({ Value t255850; t255850 = ({ const Value t255852 = ({ const Value t255851 = get(get(self, NM(3629), SITE(165416)), NM(150), SITE(165417)); if (t255851.none()) goto L255849; get(t255851, NM(79), SITE(165418)); }); if (t255852.none()) goto L255849; get(t255852, NM(50), SITE(165419)); }); L255849: t255850; }); })); }); }); truthy(t255856) ? t255856 : TX(3406); });
}
// lay 154398
Value w18215(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_103925 = c[0]; 
Value G17_103926 = get(self, NM(392), SITE(165503)); Value S37_103927 = ({ const Value t255960 = self; Value t255959 = get(t255960, NM(2117), SITE(165504)); if (!truthy(t255959)) { t255959 = Value(object()); set(t255960, NM(2117), t255959, SITE(165505)); } t255959; });
for (Walk t255961(listed({listed({Value(110.0), get(G17_103926, NM(1019), SITE(165506))}), listed({Value(111.0), get(G17_103926, NM(320), SITE(165507))}), listed({Value(118.0), get(G17_103926, NM(799), SITE(165508))}), listed({Value(119.0), get(G17_103926, NM(1937), SITE(165509))}), listed({Value(120.0), get(G17_103926, NM(1936), SITE(165510))}), listed({Value(121.0), get(G17_103926, NM(3685), SITE(165511))}), listed({Value(123.0), ({ const Value t255966 = ({ Value t255964; t255964 = ({ const Value t255965 = get(G17_103926, NM(1762), SITE(165512)); if (t255965.none()) goto L255963; element(t255965, 0.0); }); L255963: t255964; }); truthy(t255966) ? t255966 : Value(0.0); })}), listed({Value(124.0), ({ const Value t255970 = ({ Value t255968; t255968 = ({ const Value t255969 = get(G17_103926, NM(1762), SITE(165513)); if (t255969.none()) goto L255967; element(t255969, 1.0); }); L255967: t255968; }); truthy(t255970) ? t255970 : Value(0.0); })}), listed({Value(125.0), Value((truthy(({ Value t255972; t255972 = ({ const Value t255973 = get(self, NM(586), SITE(165514)); if (t255973.none()) goto L255971; get(t255973, NM(1067), SITE(165515)); }); L255971: t255972; })) ? 1.0 : 0.0))})})); t255961.next();) { const Value t255962 = listOf(t255961.now()); Value k_103928 = element(t255962, 0.0); Value v_103929 = element(t255962, 1.0);
if (!equal(element(S37_103927, k_103928), v_103929)) {
{
(void)({ const Value t255974 = v_103929; put(S37_103927, k_103928, t255974); t255974; });
(void)({ const Value t255975[] = {k_103928, v_103929}; call(send2_103925, undefined, t255975, uint32_t(2)); });
}
}
}
if (truthy(({ const Value t255977 = get(G17_103926, NM(320), SITE(165516)); !truthy(t255977) ? t255977 : Value((std::fabs(num(({ const Value t255976 = get(self, NM(1045), SITE(165517)); truthy(t255976) ? t255976 : Value(0.0); }))) > 2.0)); }))) {
{
double x_103930 = (num(({ const Value t255978 = get(self, NM(54), SITE(165518)); truthy(t255978) ? t255978 : Value(0.0); })) - 0.9);
(void)({ const Value t255979[] = {Value(112.0), Value(({ Value t255982 = get(G17_103926, NM(320), SITE(165519)); (num(t255982) - ({ Value t255981 = ({ double t255980 = Jmod(x_103930, num(get(G17_103926, NM(320), SITE(165520)))); add(Value(t255980), get(G17_103926, NM(320), SITE(165521))); }); Jmod(num(t255981), num(get(G17_103926, NM(320), SITE(165522)))); })); }))}; call(send2_103925, undefined, t255979, uint32_t(2)); });
}
}
return undefined;
}
// function 154623
Value w18244(const Call& c) { (void)c;   const Value c2_104054 = c.fn->held_()[0]; const Value X_104063 = c.fn->held_()[1]; const Value y_104051 = c.fn->held_()[2]; const double m3_104062 = num(c.fn->held_()[3]); const Value box10_104055 = c.fn->held_()[4]; const Value s2_104059 = c.fn->held_()[5];  const Value t256477 = listOf(c[0]); Value a2_104140 = element(t256477, 0.0); Value h4_104141 = element(t256477, 1.0); Value i_104142 = c[1]; 
return (truthy(i_104142) ? ({ const Value t256478 = c2_104054; ({ const Value t256479[] = {f18234(a2_104140, box10_104055, s2_104059, m3_104062), Value((num(y_104051) - (num(h4_104141) * m3_104062)))}; invoke(t256478, NM(186), SITE(165958), t256479, uint32_t(2)); }); }) : ({ const Value t256480 = c2_104054; ({ const Value t256481[] = {f18234(a2_104140, box10_104055, s2_104059, m3_104062), Value((num(y_104051) - (num(h4_104141) * m3_104062)))}; invoke(t256480, NM(187), SITE(165959), t256481, uint32_t(2)); }); }));
}
// hz 154701
Value f18256(Value d_104217, Value here3_104180) { Globals& G = *now_; 
return ({ const Value t256697[] = {Value((1.0 - std::exp(({ double t256698 = ((-3.912) * num(add(Value(G.Z02_4927), d_104217))); (t256698 / num(get(here3_104180, NM(205), SITE(166146)))); }))))}; call(G.clamp4_256, undefined, t256697, uint32_t(1)); });
}
Value w18256(const Call& c) { (void)c; const Value here3_104180 = c.fn->held_()[0]; return Value(f18256(c[0], here3_104180)); }
// step 155176
Value w18316(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t257271 = c[0]; needObject(t257271); Value s2_104556 = get(t257271, NM(78), SITE(166643)); Value v_104557 = get(t257271, NM(188), SITE(166644)); Value dt_104558 = get(t257271, NM(2481), SITE(166645)); Value t257272 = get(t257271, NM(530), SITE(166646)); if (t257272.undef()) t257272 = Value(0.92); Value hold4_104559 = t257272; Value t257273 = get(t257271, NM(547), SITE(166647)); if (t257273.undef()) t257273 = Value(false); Value ask2_104560 = t257273; Value t257274 = get(t257271, NM(681), SITE(166648)); if (t257274.undef()) t257274 = Value(1.0); Value hand7_104561 = t257274; Value t257275 = get(t257271, NM(446), SITE(166649)); if (t257275.undef()) t257275 = Value(0.0); Value room8_104562 = t257275; Value t257276 = get(t257271, NM(548), SITE(166650)); if (t257276.undef()) t257276 = Value(60.0); Value tank3_104563 = t257276; Value t257277 = get(t257271, NM(1158), SITE(166651)); if (t257277.undef()) t257277 = Value(1.0); Value mode_104564 = t257277; Value t257278 = get(t257271, NM(479), SITE(166652)); if (t257278.undef()) t257278 = Value(false); Value low9_104565 = t257278; Value t257279 = get(t257271, NM(59), SITE(166653)); if (t257279.undef()) t257279 = Value(4.5); Value len2_104566 = t257279; Value t257280 = get(t257271, NM(1399), SITE(166654)); if (t257280.undef()) t257280 = Value(array()); Value things21_104567 = t257280; 
Value w_104568 = get(self, NM(4), SITE(166655)); Value tap_104569 = ({ const Value t257281 = ask2_104560; !truthy(t257281) ? t257281 : Value(!truthy(get(self, NM(1235), SITE(166656)))); }); Value span7_104570 = ({ const Value t257285 = ({ const Value t257282 = w_104568; ({ const Value t257283[] = {Value((num(s2_104556) - 1600.0)), ({ Value t257284 = add(s2_104556, get(G.FUEL_820, NM(407), SITE(166657))); add(t257284, get(G.STOP_813, NM(131), SITE(166658))); })}; invoke(t257282, NM(75), SITE(166659), t257283, uint32_t(2)); }); }); ({ const Value t257286[] = {Value(function(w18317, "", 1, {}, 2))}; invoke(t257285, NM(53), SITE(166660), t257286, uint32_t(1)); }); });
(void)({ const Value t257287 = ask2_104560; set(self, NM(1235), t257287, SITE(166661)); t257287; });
Value ahead3_104571 = ({ const Value t257292 = element(({ const Value t257290 = ({ const Value t257288 = span7_104570; ({ const Value t257289[] = {Value(function(w18318, "", 1, {s2_104556}, 2))}; invoke(t257288, NM(53), SITE(166662), t257289, uint32_t(1)); }); }); ({ const Value t257291[] = {Value(function(w18319, "", 2, {}, 2))}; invoke(t257290, NM(68), SITE(166663), t257291, uint32_t(1)); }); }), 0.0); truthy(t257292) ? t257292 : null; }); Value behind6_104572 = ({ const Value t257298 = ({ const Value t257297 = ({ const Value t257295 = ({ const Value t257293 = span7_104570; ({ const Value t257294[] = {Value(function(w18320, "", 1, {s2_104556}, 2))}; invoke(t257293, NM(53), SITE(166664), t257294, uint32_t(1)); }); }); ({ const Value t257296[] = {Value(function(w18321, "", 2, {}, 2))}; invoke(t257295, NM(68), SITE(166665), t257296, uint32_t(1)); }); }); invoke(t257297, NM(223), SITE(166666), nullptr, uint32_t(0)); }); truthy(t257298) ? t257298 : null; }); Value here3_104573 = ({ const Value t257301 = ({ const Value t257299 = span7_104570; ({ const Value t257300[] = {Value(function(w18322, "", 1, {s2_104556}, 2))}; invoke(t257299, NM(381), SITE(166667), t257300, uint32_t(1)); }); }); truthy(t257301) ? t257301 : null; });
Value back5_104574 = (truthy(({ const Value t257307 = ({ const Value t257304 = ({ const Value t257303 = ({ const Value t257302 = tap_104569; !truthy(t257302) ? t257302 : Value(less(v_104557, Value(0.3), 0)); }); !truthy(t257303) ? t257303 : behind6_104572; }); !truthy(t257304) ? t257304 : Value(((num(s2_104556) - num(get(behind6_104572, NM(78), SITE(166668)))) < 1500.0)); }); !truthy(t257307) ? t257307 : Value(!truthy(({ const Value t257306 = ahead3_104571; !truthy(t257306) ? t257306 : Value(({ double t257305 = (num(get(ahead3_104571, NM(78), SITE(166669))) - num(s2_104556)); (t257305 < (num(s2_104556) - num(get(behind6_104572, NM(78), SITE(166670))))); })); }))); })) ? behind6_104572 : null);
Value i_104575 = ({ const Value t257317 = ({ const Value t257310 = ({ const Value t257309 = here3_104573; truthy(t257309) ? t257309 : ({ const bool t257308 = less(v_104557, Value((-0.3)), 0); !t257308 ? Value(t257308) : behind6_104572; }); }); truthy(t257310) ? t257310 : back5_104574; }); truthy(t257317) ? t257317 : (truthy(({ const Value t257316 = ({ const Value t257314 = ({ const Value t257311 = behind6_104572; !truthy(t257311) ? t257311 : Value(equal(behind6_104572, get(self, NM(1311), SITE(166671)))); }); !truthy(t257314) ? t257314 : ({ const Value t257313 = get(self, NM(391), SITE(166672)); truthy(t257313) ? t257313 : ({ const Value t257312 = low9_104565; !truthy(t257312) ? t257312 : Value(equal(get(behind6_104572, NM(57), SITE(166673)), TX(41))); }); }); }); !truthy(t257316) ? t257316 : Value(({ double t257315 = (num(s2_104556) - num(get(behind6_104572, NM(78), SITE(166674)))); (t257315 < (truthy(ahead3_104571) ? 500.0 : 1500.0)); })); })) ? behind6_104572 : ahead3_104571); });
if (truthy(({ const Value t257318 = i_104575; !truthy(t257318) ? t257318 : Value(!equal(i_104575, get(self, NM(1311), SITE(166675)))); }))) {
{
(void)({ const Value t257319 = i_104575; set(self, NM(1311), t257319, SITE(166676)); t257319; });
(void)({ const Value t257324 = ({ const Value t257323 = ({ const bool t257321 = less(v_104557, Value((-0.3)), 0); !t257321 ? Value(t257321) : ({ const Value t257320 = get(self, NM(391), SITE(166677)); truthy(t257320) ? t257320 : get(self, NM(2950), SITE(166678)); }); }); truthy(t257323) ? t257323 : Value(({ Value t257322 = get(self, NM(526), SITE(166679)); equal(t257322, get(i_104575, NM(57), SITE(166680))); })); }); set(self, NM(391), t257324, SITE(166681)); t257324; });
(void)({ const bool t257325 = false; set(self, NM(2950), Value(t257325), SITE(166682)); t257325; });
if (truthy(get(self, NM(391), SITE(166683)))) {
(void)({ const Value t257326 = null; set(self, NM(526), t257326, SITE(166684)); t257326; });
}
}
}
if (equal(({ Value t257328; t257328 = ({ const Value t257329 = i_104575; if (t257329.none()) goto L257327; get(t257329, NM(57), SITE(166685)); }); L257327: t257328; }), TX(42))) {
(void)(mode_104564 = Value(1.0));
}
if (!equal(i_104575, get(self, NM(54), SITE(166686)))) {
{
(void)({ const Value t257330 = i_104575; set(self, NM(54), t257330, SITE(166687)); t257330; });
(void)({ const Value t257333 = (truthy(({ const Value t257332 = i_104575; !truthy(t257332) ? t257332 : get(w_104568, NM(79), SITE(166690)); })) ? ({ const Value t257331[] = {get(get(w_104568, NM(79), SITE(166688)), NM(50), SITE(166689)), i_104575}; call(G.bayOf_4934, undefined, t257331, uint32_t(2)); }) : Value(0.0)); set(self, NM(1423), t257333, SITE(166691)); t257333; });
}
}
if (!truthy(i_104575)) {
{
if (truthy(tap_104569)) {
(void)({ const Value t257334 = null; set(self, NM(526), t257334, SITE(166692)); t257334; });
}
(void)({ const bool t257335 = false; set(self, NM(458), Value(t257335), SITE(166693)); t257335; });
(void)({ const Value t257336 = self; ({ const Value t257337[] = {Value(0.0), v_104557, dt_104558, hold4_104559, s2_104556, Value(false)}; invoke(t257336, NM(1228), SITE(166694), t257337, uint32_t(6)); }); });
(void)({ const bool t257338 = false; set(self, NM(391), Value(t257338), SITE(166695)); t257338; });
return ({ const Value t257339 = made(SHAPE(2472), {TX(237), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(468), t257339, SITE(166696)); t257339; });
}
}
double d_104576 = (num(s2_104556) - num(get(i_104575, NM(78), SITE(166697)))); double a2_104577 = std::fabs(d_104576); double gate3_104578 = (-Jmax(95.0, ({ double t257340 = (num(get(G.STOP_813, NM(131), SITE(166698))) - 12.0); Jmin(t257340, (26.0 + (num(v_104557) * 2.6))); })));
if (truthy(({ const Value t257341 = tap_104569; !truthy(t257341) ? t257341 : Value(!truthy(get(self, NM(458), SITE(166699)))); }))) {
{
if (truthy(({ const Value t257344 = ({ const Value t257343 = ({ const bool t257342 = !truthy(get(self, NM(391), SITE(166700))); !t257342 ? Value(t257342) : get(self, NM(526), SITE(166701)); }); !truthy(t257343) ? t257343 : Value((d_104576 > gate3_104578)); }); !truthy(t257344) ? t257344 : Value(less(v_104557, Value(1.0), 1)); }))) {
(void)({ const Value t257345 = null; set(self, NM(526), t257345, SITE(166702)); t257345; });
} else {
{
(void)({ const bool t257346 = !truthy(get(self, NM(391), SITE(166703))); set(self, NM(391), Value(t257346), SITE(166704)); t257346; });
(void)({ const Value t257347 = null; set(self, NM(526), t257347, SITE(166705)); t257347; });
if (truthy(({ const Value t257349 = ({ const Value t257348 = get(self, NM(391), SITE(166706)); !truthy(t257348) ? t257348 : Value(less(v_104557, Value(1.0), 1)); }); !truthy(t257349) ? t257349 : Value((d_104576 > gate3_104578)); }))) {
(void)({ const Value t257350 = self; invoke(t257350, NM(444), SITE(166707), nullptr, uint32_t(0)); });
}
}
}
if (!truthy(get(self, NM(526), SITE(166708)))) {
(void)({ const bool t257351 = false; set(self, NM(2950), Value(t257351), SITE(166709)); t257351; });
}
}
}
if (truthy(({ const Value t257354 = ({ const Value t257353 = ({ const Value t257352 = get(self, NM(391), SITE(166710)); !truthy(t257352) ? t257352 : Value(!truthy(get(self, NM(458), SITE(166711)))); }); !truthy(t257353) ? t257353 : Value(less(v_104557, Value(1.0), 1)); }); !truthy(t257354) ? t257354 : Value((d_104576 > gate3_104578)); }))) {
(void)({ const Value t257355 = self; invoke(t257355, NM(444), SITE(166712), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t257356 = get(self, NM(2950), SITE(166713)); !truthy(t257356) ? t257356 : Value(less(v_104557, Value((-0.3)), 0)); }))) {
{
(void)({ const bool t257357 = true; set(self, NM(391), Value(t257357), SITE(166714)); t257357; });
(void)({ const bool t257358 = false; set(self, NM(2950), Value(t257358), SITE(166715)); t257358; });
(void)({ const Value t257359 = null; set(self, NM(526), t257359, SITE(166716)); t257359; });
}
}
if (truthy(get(self, NM(458), SITE(166717)))) {
(void)({ const Value t257360 = null; set(self, NM(526), t257360, SITE(166718)); t257360; });
}
Value wants_104579 = ({ const Value t257361 = get(self, NM(391), SITE(166719)); truthy(t257361) ? t257361 : get(self, NM(2950), SITE(166720)); });
if (less(Value(a2_104577), get(G.STOP_813, NM(131), SITE(166721)), 1)) {
{
if (truthy(({ const Value t257362 = get(self, NM(458), SITE(166722)); !truthy(t257362) ? t257362 : Value(less(v_104557, Value(0.0), 1)); }))) {
(void)({ const bool t257363 = false; set(self, NM(391), Value(t257363), SITE(166723)); t257363; });
}
(void)({ const bool t257364 = false; set(self, NM(458), Value(t257364), SITE(166724)); t257364; });
}
} else {
if (!truthy(get(self, NM(458), SITE(166725)))) {
{
if (((less(v_104557, Value(0.0), 1) && (d_104576 < gate3_104578)) && !truthy(get(self, NM(1222), SITE(166726))))) {
{
if (truthy(({ const Value t257367 = get(self, NM(391), SITE(166727)); truthy(t257367) ? t257367 : ({ const Value t257366 = ({ const Value t257365 = mode_104564; !truthy(t257365) ? t257365 : Value(less(v_104557, Value(8.0), 0)); }); !truthy(t257366) ? t257366 : Value((d_104576 > (-180.0))); }); }))) {
(void)({ const bool t257368 = true; set(self, NM(458), Value(t257368), SITE(166728)); t257368; });
}
}
} else {
if (truthy(({ const bool t257371 = (less(v_104557, Value(0.0), 0) && (d_104576 > 95.0)); !t257371 ? Value(t257371) : ({ const Value t257370 = wants_104579; truthy(t257370) ? t257370 : ({ const Value t257369 = low9_104565; !truthy(t257369) ? t257369 : Value(equal(get(i_104575, NM(57), SITE(166729)), TX(41))); }); }); }))) {
(void)({ const bool t257372 = true; set(self, NM(458), Value(t257372), SITE(166730)); t257372; });
}
}
}
}
}
if (truthy(({ const Value t257374 = ({ const Value t257373 = get(self, NM(458), SITE(166731)); !truthy(t257373) ? t257373 : Value((d_104576 > (num(get(G.STOP_813, NM(131), SITE(166732))) - 8.0))); }); !truthy(t257374) ? t257374 : Value(less(v_104557, Value(0.0), 1)); }))) {
{
(void)({ const bool t257375 = false; set(self, NM(391), Value(t257375), SITE(166733)); t257375; });
}
}
(void)({ const Value t257376 = self; ({ const Value t257377[] = {Value(d_104576), v_104557, dt_104558, hold4_104559, s2_104556, ({ const Value t257381 = get(self, NM(458), SITE(166734)); truthy(t257381) ? t257381 : ({ const Value t257380 = ({ const Value t257379 = ({ const Value t257378 = get(self, NM(391), SITE(166735)); !truthy(t257378) ? t257378 : Value(!truthy(get(self, NM(1222), SITE(166736)))); }); !truthy(t257379) ? t257379 : Value(less(v_104557, Value(0.0), 1)); }); !truthy(t257380) ? t257380 : Value((d_104576 < gate3_104578)); }); })}; invoke(t257376, NM(1228), SITE(166737), t257377, uint32_t(6)); }); });
(void)({ const Value t257382 = self; ({ const Value t257383[] = {s2_104556, v_104557, dt_104558, Value(d_104576), len2_104566, things21_104567, get(i_104575, NM(57), SITE(166738))}; invoke(t257382, NM(2831), SITE(166739), t257383, uint32_t(7)); }); });
double near13_104580 = (truthy(({ const Value t257384 = get(self, NM(458), SITE(166741)); truthy(t257384) ? t257384 : Value((a2_104577 < 250.0)); })) ? (Jmax(0.0, (1.0 - (Jmax(0.0, (a2_104577 - 20.0)) / 230.0))) * (truthy(get(self, NM(458), SITE(166740))) ? 1.0 : 0.6)) : 0.0); Value out10_104581 = made(SHAPE(2472), {TX(237), Value(0.0), Value(near13_104580), Value(false), Value((-1.0)), Value(0.0), Value((num(get(i_104575, NM(78), SITE(166742))) - num(s2_104556))), i_104575});
(void)({ const Value t257385 = out10_104581; set(self, NM(468), t257385, SITE(166743)); t257385; });
if (equal(mode_104564, Value(0.0))) {
{
Value at15_104591 = ({ const bool t257386 = less(Value(std::fabs(num(v_104557))), get(G.FUEL_820, NM(553), SITE(166744)), 0); !t257386 ? Value(t257386) : get(self, NM(458), SITE(166745)); });
(void)({ const Value t257387 = (truthy(at15_104591) ? add(get(self, NM(153), SITE(166746)), dt_104558) : Value(0.0)); set(self, NM(153), t257387, SITE(166747)); t257387; });
Value f3_104592 = ({ const Value t257388[] = {w_104568, Value((num(s2_104556) - (num(v_104557) * num(dt_104558)))), s2_104556, dt_104558, made(SHAPE(2473), {({ const Value t257389 = at15_104591; !truthy(t257389) ? t257389 : Value(less(get(self, NM(153), SITE(166748)), Value(0.7), 1)); }), room8_104562, tank3_104563})}; call(G.fuelStop_6491, undefined, t257388, uint32_t(5)); });
(void)({ const Value t257393 = (truthy(({ const Value t257392 = get(self, NM(458), SITE(166751)); !truthy(t257392) ? t257392 : Value((d_104576 < (-num(get(G.FUEL_820, NM(549), SITE(166752)))))); })) ? TX(2820) : (truthy(({ const Value t257391 = ({ const Value t257390 = wants_104579; !truthy(t257390) ? t257390 : Value(!truthy(get(self, NM(458), SITE(166750)))); }); !truthy(t257391) ? t257391 : Value((d_104576 > gate3_104578)); })) ? TX(14104) : get(f3_104592, NM(550), SITE(166749)))); set(out10_104581, NM(550), t257393, SITE(166753)); t257393; });
(void)({ const Value t257394 = get(f3_104592, NM(551), SITE(166754)); set(out10_104581, NM(551), t257394, SITE(166755)); t257394; });
(void)({ const bool t257395 = less(get(f3_104592, NM(551), SITE(166756)), Value(0.0), 1); set(out10_104581, NM(3822), Value(t257395), SITE(166757)); t257395; });
if (!equal(get(f3_104592, NM(550), SITE(166758)), TX(237))) {
(void)({ const Value t257396 = get(f3_104592, NM(12), SITE(166759)); set(out10_104581, NM(12), t257396, SITE(166760)); t257396; });
}
(void)({ const Value t257400 = (truthy(({ const bool t257399 = (equal(get(out10_104581, NM(550), SITE(166763)), TX(239)) || equal(get(out10_104581, NM(550), SITE(166764)), TX(50))); t257399 ? Value(t257399) : ({ const Value t257398 = ({ const Value t257397 = get(self, NM(391), SITE(166765)); !truthy(t257397) ? t257397 : Value(!truthy(get(self, NM(458), SITE(166766)))); }); !truthy(t257398) ? t257398 : Value((d_104576 < (-num(get(G.STOP_813, NM(131), SITE(166767)))))); }); })) ? Value(Jmax(0.0, ((-num(get(G.STOP_813, NM(131), SITE(166761)))) - d_104576))) : get(f3_104592, NM(12), SITE(166762))); set(out10_104581, NM(3896), t257400, SITE(166768)); t257400; });
(void)({ const Value t257401 = get(f3_104592, NM(555), SITE(166769)); set(out10_104581, NM(555), t257401, SITE(166770)); t257401; });
if (truthy(get(f3_104592, NM(552), SITE(166771)))) {
(void)({ const Value t257402 = get(f3_104592, NM(552), SITE(166772)); set(out10_104581, NM(552), t257402, SITE(166773)); t257402; });
}
return out10_104581;
}
}
if (truthy(({ const Value t257403 = get(self, NM(458), SITE(166774)); !truthy(t257403) ? t257403 : Value(equal(get(i_104575, NM(57), SITE(166775)), TX(42))); }))) {
{
(void)({ const double t257404 = 0.0; set(out10_104581, NM(1032), Value(t257404), SITE(166776)); t257404; });
{ double q2_104593 = 1.0;
for (; ({ double t257406 = q2_104593; less(Value(t257406), get(G.STOP_813, NM(1022), SITE(166777)), 0); }); (q2_104593 = (q2_104593 + 1.0))) {
if (({ double t257409 = std::fabs((num(({ const Value t257407[] = {i_104575, Value(q2_104593)}; call(G.dockAt_819, undefined, t257407, uint32_t(2)); })) - num(s2_104556))); (t257409 < std::fabs((num(({ const Value t257408[] = {i_104575, get(out10_104581, NM(1032), SITE(166778))}; call(G.dockAt_819, undefined, t257408, uint32_t(2)); })) - num(s2_104556)))); })) {
(void)({ const double t257410 = q2_104593; set(out10_104581, NM(1032), Value(t257410), SITE(166779)); t257410; });
}
} }
(void)({ const Value t257411 = ((d_104576 < (-num(get(G.STOP_813, NM(534), SITE(166783))))) ? TX(2820) : (less(Value(d_104576), get(G.STOP_813, NM(534), SITE(166782)), 1) ? TX(4793) : ((((std::fabs(num(v_104557)) < 0.3) && less(Value(std::fabs(d_104576)), get(G.REST4_4935, NM(218), SITE(166780)), 2)) && less(get(self, NM(706), SITE(166781)), Value(12.0), 1)) ? TX(42) : TX(27)))); set(out10_104581, NM(550), t257411, SITE(166784)); t257411; });
(void)({ const double t257412 = ((d_104576 < (-num(get(G.REST4_4935, NM(218), SITE(166788))))) ? ((-num(get(G.REST4_4935, NM(218), SITE(166785)))) - d_104576) : (less(Value(d_104576), get(G.REST4_4935, NM(218), SITE(166787)), 1) ? (num(get(G.REST4_4935, NM(218), SITE(166786))) - d_104576) : 0.0)); set(out10_104581, NM(3896), Value(t257412), SITE(166789)); t257412; });
return out10_104581;
}
}
if (truthy(get(self, NM(458), SITE(166790)))) {
{
double n3_104594 = (-1.0); double best2_104595 = 1000000000.0;
{ double q2_104598 = 0.0;
for (; ({ double t257414 = q2_104598; less(Value(t257414), get(G.STOP_813, NM(1022), SITE(166791)), 0); }); (q2_104598 = (q2_104598 + 1.0))) {
{
double e_104599 = (num(({ const Value t257415[] = {i_104575, Value(q2_104598)}; call(G.dockAt_819, undefined, t257415, uint32_t(2)); })) - num(s2_104556));
if (((e_104599 > (-num(get(G.STOP_813, NM(218), SITE(166792))))) && (e_104599 < best2_104595))) {
{
(void)(best2_104595 = e_104599);
(void)(n3_104594 = q2_104598);
}
}
}
} }
if ((n3_104594 < 0.0)) {
{
(void)(n3_104594 = (num(get(G.STOP_813, NM(1022), SITE(166793))) - 1.0));
(void)(best2_104595 = (num(({ const Value t257416[] = {i_104575, Value(n3_104594)}; call(G.dockAt_819, undefined, t257416, uint32_t(2)); })) - num(s2_104556)));
}
}
(void)({ const double t257417 = n3_104594; set(out10_104581, NM(1032), Value(t257417), SITE(166794)); t257417; });
(void)({ const double t257418 = best2_104595; set(out10_104581, NM(3896), Value(t257418), SITE(166795)); t257418; });
bool still12_104596 = (std::fabs(num(v_104557)) < 0.15); bool on13_104597 = ((still12_104596 && ({ double t257419 = std::fabs(best2_104595); less(Value(t257419), get(G.STOP_813, NM(218), SITE(166796)), 2); })) && (std::fabs(({ Value t257420 = get(self, NM(706), SITE(166797)); (num(t257420) - num(get(G.STOP_813, NM(706), SITE(166798)))); })) < 0.7));
(void)({ const Value t257421 = ((d_104576 < (-num(get(G.STOP_813, NM(534), SITE(166800))))) ? TX(2820) : (less(Value(d_104576), get(G.STOP_813, NM(534), SITE(166799)), 1) ? TX(4793) : TX(27))); set(out10_104581, NM(550), t257421, SITE(166801)); t257421; });
if (on13_104597) {
{
(void)({ const Value t257422 = (less(hand7_104561, Value(0.5), 1) ? (less(room8_104562, Value(0.05), 0) ? TX(980) : TX(107)) : TX(979)); set(out10_104581, NM(550), t257422, SITE(166802)); t257422; });
(void)({ const Value t257423 = (less(hand7_104561, Value(0.5), 1) ? add(get(self, NM(153), SITE(166803)), dt_104558) : Value(0.0)); set(self, NM(153), t257423, SITE(166804)); t257423; });
if ((equal(get(out10_104581, NM(550), SITE(166805)), TX(107)) && ({ Value t257424 = get(self, NM(153), SITE(166806)); less(t257424, get(G.STOP_813, NM(1074), SITE(166807)), 1); }))) {
{
(void)({ const double t257425 = Jmin(num(room8_104562), (num(get(G.FUEL_820, NM(1089), SITE(166808))) * num(dt_104558))); set(out10_104581, NM(551), Value(t257425), SITE(166809)); t257425; });
(void)({ const bool t257426 = true; set(out10_104581, NM(3822), Value(t257426), SITE(166810)); t257426; });
(void)({ const double t257428 = ({ Value t257427 = get(out10_104581, NM(551), SITE(166811)); (num(t257427) * num(get(i_104575, NM(508), SITE(166812)))); }); set(out10_104581, NM(555), Value(t257428), SITE(166813)); t257428; });
}
}
}
} else {
(void)({ const double t257429 = 0.0; set(self, NM(153), Value(t257429), SITE(166814)); t257429; });
}
return out10_104581;
}
}
(void)({ const double t257430 = 0.0; set(self, NM(153), Value(t257430), SITE(166815)); t257430; });
double to2_104582 = ((-num(get(G.STOP_813, NM(131), SITE(166816)))) - d_104576);
if (((d_104576 > gate3_104578) && (d_104576 < 1500.0))) {
{
(void)({ const Value t257432 = (truthy(({ const bool t257431 = (d_104576 > 0.0); t257431 ? Value(t257431) : wants_104579; })) ? TX(14104) : TX(237)); set(out10_104581, NM(550), t257432, SITE(166817)); t257432; });
(void)({ const double t257433 = (d_104576 - gate3_104578); set(out10_104581, NM(3896), Value(t257433), SITE(166818)); t257433; });
if ((((d_104576 > 0.0) && (!truthy(low9_104565) || equal(get(i_104575, NM(57), SITE(166819)), TX(42)))) && !truthy(wants_104579))) {
(void)({ const Value t257434 = TX(237); set(out10_104581, NM(550), t257434, SITE(166820)); t257434; });
}
}
} else {
if (less(Value(to2_104582), (equal(get(i_104575, NM(57), SITE(166823)), TX(42)) ? get(G.REST4_4935, NM(407), SITE(166821)) : get(G.FUEL_820, NM(407), SITE(166822))), 0)) {
{
(void)({ const Value t257435 = (less(Value(to2_104582), get(G.FUEL_820, NM(399), SITE(166824)), 0) ? TX(239) : TX(50)); set(out10_104581, NM(550), t257435, SITE(166825)); t257435; });
(void)({ const double t257436 = Jmax(0.0, to2_104582); set(out10_104581, NM(3896), Value(t257436), SITE(166826)); t257436; });
}
}
}
return out10_104581;
}
// leaping 155837
Value w18364(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_104805 = c[0]; 
Value L3_104806 = get(self, NM(1159), SITE(167455));
if (!truthy(L3_104806)) {
return undefined;
}
(void)({ const Value t258094 = L3_104806; const Value t258096 = get(t258094, NM(1173), SITE(167456)); const Value t258097 = add(t258096, dt_104805); set(t258094, NM(1173), t258097, SITE(167457)); t258097; });
Value u_104807 = (truthy(({ const Value t258104 = ({ const Value t258103 = get(self, NM(1760), SITE(167463)); !truthy(t258103) ? t258103 : ({ Value t258101; t258101 = ({ const Value t258102 = get(self, NM(1512), SITE(167464)); if (t258102.none()) goto L258100; get(t258102, NM(1425), SITE(167465)); }); L258100: t258101; }); }); !truthy(t258104) ? t258104 : Value(less(get(L3_104806, NM(1173), SITE(167466)), Value(8.0), 0)); })) ? ({ const Value t258098 = get(get(get(self, NM(1512), SITE(167458)), NM(1425), SITE(167459)), NM(347), SITE(167460)); ({ const Value t258099[] = {get(L3_104806, NM(534), SITE(167461))}; invoke(t258098, NM(3600), SITE(167462), t258099, uint32_t(1)); }); }) : Value(1.0));
(void)({ const Value t258107 = ({ Value t258106 = get(L3_104806, NM(131), SITE(167467)); add(t258106, Value((({ Value t258105 = get(L3_104806, NM(534), SITE(167468)); (num(t258105) - num(get(L3_104806, NM(131), SITE(167469)))); }) * num(u_104807)))); }); set(self, NM(133), t258107, SITE(167470)); t258107; });
if (less(u_104807, Value(1.0), 3)) {
(void)({ const Value t258108 = null; set(self, NM(1159), t258108, SITE(167471)); t258108; });
}
return undefined;
}
// giveUp 156035
Value w18381(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_104840 = c[0]; 
(void)({ const Value t258328 = global(NM(2352), SITE(167808)); ({ const Value t258329[] = {TX(14352), why_104840}; invoke(t258328, NM(32), SITE(167809), t258329, uint32_t(2)); }); });
(void)({ const bool t258330 = true; set(self, NM(1678), Value(t258330), SITE(167810)); t258330; });
(void)({ const Value t258331 = TX(2); set(self, NM(3630), t258331, SITE(167811)); t258331; });
(void)({ Value t258333; t258333 = ({ const Value t258334 = get(self, NM(1512), SITE(167812)); if (t258334.none()) goto L258332; ({ const Value t258335[] = {Value(0.0)}; invoke(t258334, NM(487), SITE(167813), t258335, uint32_t(1)); }); }); L258332: t258333; });
return undefined;
}
// q2 156361
Value f18414(Value text2_104960, Value cls_104961, Value first3_104962, bool rest5_104955, Value n3_104952) { if (missing(first3_104962)) first3_104962 = Value(true); 
return ({ const Value t258896 = global(NM(51), SITE(168472)); ({ const Value t258897[] = {listed({text2_104960, glue({cls_104961, TX(14377), ((rest5_104955 && !equal(({ Value t258899; t258899 = ({ const Value t258900 = n3_104952; if (t258900.none()) goto L258898; get(t258900, NM(164), SITE(168473)); }); L258898: t258899; }), TX(237))) ? TX(14378) : TX(2))})}), made(SHAPE(2506), {first3_104962})}; invoke(t258896, NM(454), SITE(168474), t258897, uint32_t(2)); }); });
}
// code 157161
Value w18501(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_105362 = c[0]; 
if (less(get(self, NM(146), SITE(169932)), Value(16.0), 0)) {
(void)({ const Value t260123 = self; invoke(t260123, NM(1652), SITE(169933), nullptr, uint32_t(0)); });
}
Value q2_105363 = ({ Value t260127 = get(t_105362, NM(1361), SITE(169934)); element(t260127, ({ double t260126 = ({ Value t260125 = get(self, NM(3031), SITE(169935)); double(i32(num(t260125)) >> (u32(({ Value t260124 = get(self, NM(146), SITE(169936)); (num(t260124) - G.QUICK2_4985); })) & 31)); }); double(i32(t260126) & i32((double(int32_t(u32(1.0) << (u32(G.QUICK2_4985) & 31))) - 1.0))); })); });
if (less(q2_105363, Value(0.0), 3)) {
{
(void)({ const Value t260128 = self; const Value t260130 = get(t260128, NM(146), SITE(169937)); const double t260131 = (num(t260130) - double(i32(num(q2_105363)) >> (u32(8.0) & 31))); set(t260128, NM(146), Value(t260131), SITE(169938)); t260131; });
return Value(double(i32(num(q2_105363)) & i32(255.0)));
}
}
{ double k_105364 = (G.QUICK2_4985 + 1.0);
for (; (k_105364 <= 16.0); (k_105364 = (k_105364 + 1.0))) {
{
double v_105365 = ({ double t260135 = ({ Value t260134 = get(self, NM(3031), SITE(169939)); double(i32(num(t260134)) >> (u32(({ Value t260133 = get(self, NM(146), SITE(169940)); (num(t260133) - k_105364); })) & 31)); }); double(i32(t260135) & i32((double(int32_t(u32(1.0) << (u32(k_105364) & 31))) - 1.0))); });
if ((less(({ Value t260136 = get(t_105362, NM(3), SITE(169941)); element(t260136, k_105364); }), Value(0.0), 3) && less(Value(v_105365), ({ Value t260137 = get(t_105362, NM(3), SITE(169942)); element(t260137, k_105364); }), 2))) {
{
(void)({ const Value t260138 = self; const Value t260140 = get(t260138, NM(146), SITE(169943)); const double t260141 = (num(t260140) - k_105364); set(t260138, NM(146), Value(t260141), SITE(169944)); t260141; });
return ({ Value t260145 = get(t_105362, NM(1947), SITE(169945)); element(t260145, ({ Value t260144 = add(({ Value t260142 = get(t_105362, NM(131), SITE(169946)); element(t260142, k_105364); }), Value(v_105365)); (num(t260144) - num(({ Value t260143 = get(t_105362, NM(486), SITE(169947)); element(t260143, k_105364); }))); })); });
}
}
}
} }
throw Thrown{({ const Value t260146[] = {TX(14438)}; construct(global(NM(1528), SITE(169948)), t260146, uint32_t(1)); })};
}
// fetch 157496
static Sleeper g18547(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value n3_105526 = c[0]; 
{ bool t260531 = false; Value t260530; try {
Value r_105527 = (co_await Wait{({ const Value t260532[] = {({ const Value t260533[] = {glue({TX(14499), n3_105526, TX(14500)}), TX(13516)}; construct(global(NM(3354), SITE(170278)), t260533, uint32_t(2)); })}; call(global(NM(1244), SITE(170277)), undefined, t260532, uint32_t(1)); })});
if (!truthy(get(r_105527, NM(1251), SITE(170279)))) {
throw Thrown{({ const Value t260534[] = {get(r_105527, NM(2704), SITE(170280))}; construct(global(NM(1528), SITE(170281)), t260534, uint32_t(1)); })};
}
Value b_105528 = (co_await Wait{({ const Value t260535 = r_105527; invoke(t260535, NM(3740), SITE(170282), nullptr, uint32_t(0)); })});
if (!truthy(get(self, NM(511), SITE(170283)))) {
(void)({ const Value t260536 = get(self, NM(3164), SITE(170284)); ({ const Value t260537[] = {listed({n3_105526, ({ const Value t260538[] = {({ const Value t260539[] = {b_105528}; construct(global(NM(1174), SITE(170285)), t260539, uint32_t(1)); })}; construct(G.Jpg_4986, t260538, uint32_t(1)); })})}; invoke(t260536, NM(2), SITE(170286), t260537, uint32_t(1)); }); });
}
}
 catch (Thrown& t260529) { t260531 = true; t260530 = t260529.v; } if (t260531) { Value e_105529 = t260530;
(void)({ const Value t260540 = global(NM(2352), SITE(170287)); ({ const Value t260541[] = {TX(14501), n3_105526, get(e_105529, NM(2667), SITE(170288))}; invoke(t260540, NM(32), SITE(170289), t260541, uint32_t(3)); }); });
} }
co_return undefined;
}
Value w18547(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18547(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// tease 158930
Value w18652(const Call& c) { (void)c;      
return TX(14662);
}
// log 159070
Value w18696(const Call& c) { (void)c;     Value x_105916 = c[0]; Value k_105917 = c[1]; 
return glue({TX(14835), (equal(k_105917, TX(14818)) ? TX(14836) : TX(14837)), (truthy(get(get(x_105916, NM(202), SITE(171108)), NM(765), SITE(171109))) ? TX(14838) : TX(2))});
}
// log 159625
Value w18855(const Call& c) { (void)c;     Value x_106080 = c[0]; Value k_106081 = c[1]; 
return (equal(k_106081, TX(3029)) ? TX(15498) : (equal(k_106081, TX(2557)) ? TX(15499) : TX(15500)));
}
// function 159716
Value w18886(const Call& c) { (void)c;     Value x_106097 = c[0]; 
return Value((equal(get(get(get(x_106097, NM(78), SITE(171370)), NM(2062), SITE(171371)), NM(76), SITE(171372)), TX(3035)) || equal(get(get(get(x_106097, NM(78), SITE(171373)), NM(2062), SITE(171374)), NM(76), SITE(171375)), TX(2470))));
}
// clamp31 159965
Value w18911(const Call& c) { (void)c;     Value x_106127 = c[0]; Value t261615 = c[1]; if (t261615.undef()) t261615 = Value(0.0); Value a2_106128 = t261615; Value t261616 = c[2]; if (t261616.undef()) t261616 = Value(1.0); Value b_106129 = t261616; 
return (less(x_106127, a2_106128, 0) ? a2_106128 : (less(x_106127, b_106129, 1) ? b_106129 : x_106127));
}
// The 160081
Value w18932(const Call& c) { Globals& G = *now_; (void)c;     Value i_106177 = c[0]; Value lent2_106178 = c[1]; 
return ({ const Value t261661 = ({ const bool t261659 = !truthy(lent2_106178); !t261659 ? Value(t261659) : ({ const Value t261658[] = {i_106177}; call(G.given_5077, undefined, t261658, uint32_t(1)); }); }); truthy(t261661) ? t261661 : add(TX(3007), ({ const Value t261660[] = {i_106177}; call(G.carName_5076, undefined, t261660, uint32_t(1)); })); });
}
// shortK 160334
Value w18986(const Call& c) { Globals& G = *now_; (void)c;     Value i_106274 = c[0]; 
return Value((truthy(element(G.T4_5075, i_106274)) ? (1.0 - ({ double t261838 = ({ double t261837 = G.SHORT5_5161; (t261837 / (num(element(get(element(G.T4_5075, i_106274), NM(1939), SITE(171563)), 2.0)) / 3.6)); }); (t261838 / num(element(get(element(G.T4_5075, i_106274), NM(1938), SITE(171564)), 2.0))); })) : 1.0));
}
// function 160428
Value w19018(const Call& c) { (void)c;     Value x_106344 = c[0]; Value y_106345 = c[1]; 
return Value((num(y_106345) - num(x_106344)));
}
// hornsFor 160463
Value w19025(const Call& c) { Globals& G = *now_; (void)c;     Value i_106358 = c[0]; 
return (truthy(({ const Value t261978[] = {i_106358}; call(G.roadable_5146, undefined, t261978, uint32_t(1)); })) ? ({ const Value t261976 = G.HORNS2_5183; ({ const Value t261977[] = {Value(function(w19026, "", 1, {i_106358}, 2))}; invoke(t261976, NM(53), SITE(171655), t261977, uint32_t(1)); }); }) : Value(array()));
}
// b 160908
Value w19108(const Call& c) { Globals& G = *now_; (void)c;     Value r_106469 = c[0]; 
return listed({add(TX(15611), ({ const Value t262200[] = {r_106469}; call(G.him_5130, undefined, t262200, uint32_t(1)); })), TX(15612)});
}
// ok 160924
Value w19159(const Call& c) { (void)c;     Value s2_106500 = c[0]; 
return Value(less(get(s2_106500, NM(1966), SITE(171886)), Value(900.0), 1));
}
// repay 161446
Value w19228(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106693 = c[0]; Value v_106694 = c[1]; 
(void)({ const Value t262967[] = {s2_106693}; call(G.free2_5247, undefined, t262967, uint32_t(1)); });
(void)({ const Value t262968[] = {get(s2_106693, NM(2038), SITE(172363)), TX(15746)}; call(G.need2_5246, undefined, t262968, uint32_t(2)); });
(void)(v_106694 = Value(({ double t262969 = num(v_106694); Jmin(t262969, std::ceil(num(get(get(s2_106693, NM(2038), SITE(172364)), NM(12), SITE(172365))))); })));
(void)({ const Value t262970[] = {s2_106693, v_106694}; call(G.cash_5249, undefined, t262970, uint32_t(2)); });
(void)f5338(s2_106693, Value((-num(v_106694))), TX(3095));
(void)({ const Value t262971 = get(s2_106693, NM(2038), SITE(172366)); const Value t262973 = get(t262971, NM(12), SITE(172367)); const double t262974 = (num(t262973) - num(v_106694)); set(t262971, NM(12), Value(t262974), SITE(172368)); t262974; });
if (less(get(get(s2_106693, NM(2038), SITE(172369)), NM(12), SITE(172370)), Value(0.0), 2)) {
{
(void)({ const Value t262975 = null; set(s2_106693, NM(2038), t262975, SITE(172371)); t262975; });
(void)({ const Value t262976[] = {s2_106693, TX(15747), TX(2858)}; call(G.note_5136, undefined, t262976, uint32_t(3)); });
}
}
return undefined;
}
// function 161461
Value w19231(const Call& c) { (void)c;     Value x_106698 = c[0]; Value y_106699 = c[1]; 
return Value(({ double t262998 = f5342(x_106698); (t262998 - f5342(y_106699)); }));
}
// nth 162516
Value w19316(const Call& c) { Globals& G = *now_; (void)c;     Value n3_106892 = c[0]; 
return ({ const Value t263644 = element(G.NTH_5292, n3_106892); truthy(t263644) ? t263644 : add(n3_106892, (((Jmod(num(n3_106892), 100.0) > 10.0) && (Jmod(num(n3_106892), 100.0) < 14.0)) ? TX(1151) : ({ const Value t263643 = ({ Value t263642 = listed({TX(1151), TX(992), TX(15890), TX(15891)}); element(t263642, Jmod(num(n3_106892), 10.0)); }); truthy(t263643) ? t263643 : TX(1151); }))); });
}
// fits3 162992
Value f19357(Value x_106976, Value refs_106972, Value s2_106968) { 
return ({ const Value t263917 = get(get(x_106976, NM(726), SITE(173243)), NM(1054), SITE(173244)); truthy(t263917) ? t263917 : ({ const Value t263915 = refs_106972; ({ const Value t263916[] = {Value(function(w19358, "", 1, {s2_106968, x_106976}, 2))}; invoke(t263915, NM(56), SITE(173245), t263916, uint32_t(1)); }); }); });
}
Value w19357(const Call& c) { (void)c; const Value refs_106972 = c.fn->held_()[0]; const Value s2_106968 = c.fn->held_()[1]; return Value(f19357(c[0], refs_106972, s2_106968)); }
// function 164164
Value w19603(const Call& c) { (void)c;   const Value c2_107483 = c.fn->held_()[0];  Value p_107484 = c[0]; 
double u_107485 = (0.5 + (0.5 * std::sin((std::floor((num(get(c2_107483, NM(153), SITE(175362))) / 17.0)) * 1.9))));
(void)({ const Value t265841 = p_107484; ({ const Value t265842[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(get(c2_107483, NM(78), SITE(175363)), NM(2401), SITE(175364)), Value(false)) ? TX(16420) : TX(7215)), Value(0.0)}; invoke(t265841, NM(158), SITE(175365), t265842, uint32_t(6)); }); });
(void)({ const Value t265843 = p_107484; ({ const Value t265844[] = {listed({listed({Value((0.18 + (0.06 * u_107485))), Value(0.112)}), listed({Value((0.18 + (0.06 * u_107485))), Value(0.143)})}), TX(1715), Value(0.006)}; invoke(t265843, NM(204), SITE(175366), t265844, uint32_t(3)); }); });
if (!equal(get(get(c2_107483, NM(78), SITE(175367)), NM(2401), SITE(175368)), Value(false))) {
{
double f3_107486 = Jmod((num(get(c2_107483, NM(153), SITE(175369))) * 0.8), 1.0);
(void)({ const Value t265845 = p_107484; ({ const Value t265846[] = {Value(0.085), Value(0.085), Value((0.09 + (f3_107486 * 0.1))), Value(1.9), Value(2.7), glue({TX(16421), Value((0.5 * (1.0 - f3_107486))), TX(22)}), Value(0.008)}; invoke(t265845, NM(196), SITE(175370), t265846, uint32_t(7)); }); });
}
}
return undefined;
}
// function 164174
Value w19607(const Call& c) { (void)c;     Value c2_107490 = c[0]; 
(void)({ const Value t265854 = c2_107490; ({ const Value t265855[] = {TX(3867), Value(function(w19608, "", 1, {c2_107490}, 2))}; invoke(t265854, NM(2286), SITE(175379), t265855, uint32_t(2)); }); });
return undefined;
}
// function 164601
Value w19651(const Call& c) { (void)c;     Value c2_107653 = c[0]; 
Value w_107654 = get(get(c2_107653, NM(1530), SITE(175798)), NM(367), SITE(175799));
(void)({ const Value t266298 = get(c2_107653, NM(1530), SITE(175800)); ({ Arr* t266299 = array(3); t266299->push(get(c2_107653, NM(7), SITE(175801))); t266299->push(made(SHAPE(2650), {({ const Value t266300 = get(get(c2_107653, NM(78), SITE(175802)), NM(0), SITE(175803)); truthy(t266300) ? t266300 : Value(0.0); }), Value(6500.0), Value((truthy(get(get(c2_107653, NM(78), SITE(175804)), NM(362), SITE(175805))) ? 1.0 : 0.0)), Value(0.0), Value(0.0), Value(0.0)})); spread(t266299, w_107654); const Value t266299r = invoke(t266298, NM(2033), SITE(175806), t266299->a, uint32_t(t266299->n)); keep(t266299); t266299r; }); });
const Value t266301 = listOf(w_107654); Value a2_107655 = element(t266301, 0.0); Value b_107656 = element(t266301, 1.0); Value W9_107657 = element(t266301, 2.0); Value H6_107658 = element(t266301, 3.0); double u_107659 = (Jmod(num(get(c2_107653, NM(153), SITE(175807))), 9.0) / 7.0);
if (truthy(get(get(c2_107653, NM(78), SITE(175808)), NM(4049), SITE(175809)))) {
{
(void)({ const Value t266302 = TX(16450); set(get(c2_107653, NM(7), SITE(175810)), NM(27), t266302, SITE(175811)); t266302; });
(void)({ const Value t266303 = get(c2_107653, NM(7), SITE(175812)); ({ const Value t266304[] = {add(a2_107655, Value(3.0)), add(b_107656, Value(3.0)), Value((num(W9_107657) - 6.0)), Value(17.0)}; invoke(t266303, NM(46), SITE(175813), t266304, uint32_t(4)); }); });
(void)({ const Value t266305 = get(c2_107653, NM(254), SITE(175814)); ({ const Value t266306[] = {add(a2_107655, Value((num(W9_107657) / 2.0))), add(b_107656, Value(15.0)), Value(function(w19652, "", 1, {c2_107653}, 2))}; invoke(t266305, NM(54), SITE(175815), t266306, uint32_t(3)); }); });
}
}
if ((u_107659 < 1.0)) {
{
(void)({ const Value t266307 = TX(16451); set(get(c2_107653, NM(7), SITE(175816)), NM(27), t266307, SITE(175817)); t266307; });
(void)({ const Value t266308 = get(c2_107653, NM(7), SITE(175818)); ({ const Value t266309[] = {({ Value t266310 = add(a2_107655, Value(6.0)); add(t266310, Value(((num(W9_107657) - 12.0) * u_107659))); }), add(b_107656, Value(22.0)), Value(1.4), Value((num(H6_107658) - 36.0))}; invoke(t266308, NM(46), SITE(175819), t266309, uint32_t(4)); }); });
}
}
return undefined;
}
// rng3 164979
Value w19744(const Call& c) { (void)c;     Box* s2_107792 = box(c[0]); 
return Value(function(w19745, "", 0, {Value(reinterpret_cast<uint64_t>(s2_107792), 0)}, 2));
}
// under10 165141
Value w19759(const Call& c) { Globals& G = *now_; (void)c;     Value p_107838 = c[0]; Value t266743 = c[1]; if (t266743.undef()) t266743 = Value(object()); Value s2_107839 = t266743; 
(void)({ const Value t266744 = p_107838; ({ const Value t266745[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t266744, NM(341), SITE(176152), t266745, uint32_t(3)); }); });
(void)({ const Value t266746 = p_107838; ({ const Value t266747[] = {Value(0.06), Value(0.1), Value(0.62), Value(0.04), TX(7172)}; invoke(t266746, NM(158), SITE(176153), t266747, uint32_t(5)); }); });
for (Walk t266748(listed({Value(0.12), Value(0.62)})); t266748.next();) { Value a2_107841 = t266748.now();
(void)({ const Value t266749 = p_107838; ({ const Value t266750[] = {a2_107841, Value(0.05), Value(0.05), G.IRON_5420}; invoke(t266749, NM(143), SITE(176154), t266750, uint32_t(4)); }); });
}
Value c2_107840 = ({ const Value t266751 = get(s2_107839, NM(160), SITE(176155)); truthy(t266751) ? t266751 : TX(16503); });
(void)({ const Value t266752 = p_107838; ({ const Value t266753[] = {TX(16504), ({ const Value t266754 = p_107838; ({ const Value t266755[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.8), listed({Value(0.0), TX(16505)}), listed({Value(1.0), c2_107840})}; invoke(t266754, NM(266), SITE(176156), t266755, uint32_t(6)); }); })}; invoke(t266752, NM(248), SITE(176157), t266753, uint32_t(2)); }); });
(void)({ const Value t266756[] = {p_107838, listed({TX(16506), TX(16507), TX(16508)})}; call(G.folds_5429, undefined, t266756, uint32_t(2)); });
if (truthy(get(s2_107839, NM(1875), SITE(176158)))) {
(void)({ const Value t266757 = p_107838; ({ const Value t266758[] = {Value(0.4), Value(0.4), Value(function(w19760, "", 1, {s2_107839}, 2)), Value((-0.05))}; invoke(t266757, NM(458), SITE(176159), t266758, uint32_t(4)); }); });
}
return undefined;
}
// function 165555
Value w19786(const Call& c) { (void)c;   const Value c2_107925 = c.fn->held_()[0];  Value p_107926 = c[0]; 
return ({ Value t266971 = get(c2_107925, NM(78), SITE(176274)); f5753(p_107926, 1.05, 1.5, t266971, get(c2_107925, NM(153), SITE(176275))); });
}
// function 165889
Value w19849(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108108 = c[0]; 
const Value t267347 = c2_108108; needObject(t267347); Value P15_108109 = get(t267347, NM(794), SITE(176606)); double x_108110 = (num(get(get(get(P15_108109, NM(54), SITE(176607)), NM(2282), SITE(176608)), NM(7), SITE(176609))) - 0.1); Value w_108111 = ({ const Value t267348[] = {TX(2957), get(P15_108109, NM(476), SITE(176610)), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5384, t267348, uint32_t(3)); });
(void)({ const Value t267351 = ({ const Value t267349 = w_108111; ({ const Value t267350[] = {Value(x_108110), Value(1.0)}; invoke(t267349, NM(1062), SITE(176611), t267350, uint32_t(2)); }); }); ({ const Value t267352[] = {Value(1.0)}; invoke(t267351, NM(801), SITE(176612), t267352, uint32_t(1)); }); });
Value t0_108112 = get(w_108111, NM(153), SITE(176613));
(void)({ const Value t267361 = ({ const Value t267359 = ({ const Value t267357 = ({ const Value t267355 = ({ const Value t267353 = w_108111; ({ const Value t267354[] = {TX(800), Value(1.4), made(SHAPE(927), {made(SHAPE(2663), {listed({Value(0.2), Value(0.2)}), Value((-0.35))})})}; invoke(t267353, NM(1066), SITE(176614), t267354, uint32_t(3)); }); }); ({ const Value t267356[] = {TX(1258), Value(2.6), made(SHAPE(927), {made(SHAPE(2663), {listed({Value(0.2), Value((-0.2))}), Value(0.4)})})}; invoke(t267355, NM(1066), SITE(176615), t267356, uint32_t(3)); }); }); ({ const Value t267358[] = {TX(1320), Value(1.4)}; invoke(t267357, NM(1066), SITE(176616), t267358, uint32_t(2)); }); }); ({ const Value t267360[] = {get(P15_108109, NM(476), SITE(176617)), Value(1.0)}; invoke(t267359, NM(1062), SITE(176618), t267360, uint32_t(2)); }); }); invoke(t267361, NM(76), SITE(176619), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108111, NM(153), SITE(176620)), listed({listed({add(t0_108112, Value(3.2)), TX(2957), TX(16582)})}), listed({listed({add(t0_108112, Value(4.0)), TX(4475), Value((-8.0))})}), Value(function(w19850, "at", 1, {w_108111, t0_108112, Value(x_108110)}, 2))});
}
// function 165924
Value w19862(const Call& c) { Globals& G = *now_; (void)c;   const double u_108133 = num(c.fn->held_()[0]);  Value p2_108135 = c[0]; 
(void)({ const Value t267447 = p2_108135; ({ const Value t267448[] = {listed({listed({Value((-0.1)), Value((-0.04))}), listed({Value(0.2), Value((-0.06))}), listed({Value(0.24), Value((0.3 * u_108133))}), listed({Value(0.02), Value((0.42 * u_108133))})}), TX(16570), Value(0.0)}; invoke(t267447, NM(254), SITE(176680), t267448, uint32_t(3)); }); });
(void)({ const Value t267449 = p2_108135; ({ const Value t267450[] = {Value(0.1), Value((0.12 * u_108133)), Value(function(w19863, "", 1, {Value(u_108133)}, 2))}; invoke(t267449, NM(458), SITE(176681), t267450, uint32_t(3)); }); });
(void)({ const Value t267451 = p2_108135; ({ const Value t267452[] = {glue({TX(16589), Value((0.3 * u_108133)), TX(16590), Value((0.44 * u_108133)), TX(3761), Value((0.42 * u_108133)), TX(16591), Value((0.2 * u_108133)), TX(16592)}), G.SHEET3_5419}; invoke(t267451, NM(248), SITE(176682), t267452, uint32_t(2)); }); });
return undefined;
}
// LIVE 166026
Value w19901(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE9_5526;
}
// function 166430
Value w19949(const Call& c) { (void)c;     Value c2_108220 = c[0]; 
double u_108221 = (Jmod(num(get(c2_108220, NM(153), SITE(176843))), 27.0) / 5.0); const Value t267689 = c2_108220; needObject(t267689); Value P15_108222 = get(t267689, NM(794), SITE(176844)); Value V5_108223 = get(t267689, NM(561), SITE(176845)); Value X_108224 = get(t267689, NM(114), SITE(176846));
if (((u_108221 < 1.0) && !truthy(({ const Value t267690 = listed({TX(2045), TX(3387)}); ({ const Value t267691[] = {get(P15_108222, NM(1071), SITE(176847))}; invoke(t267690, NM(306), SITE(176848), t267691, uint32_t(1)); }); })))) {
{
double L3_108225 = ({ Value t267692 = get(P15_108222, NM(327), SITE(176849)); (num(t267692) - num(get(P15_108222, NM(12), SITE(176850)))); });
(void)({ const Value t267693 = get(c2_108220, NM(7), SITE(176851)); invoke(t267693, NM(35), SITE(176852), nullptr, uint32_t(0)); });
(void)({ const Value t267694 = get(c2_108220, NM(7), SITE(176853)); invoke(t267694, NM(180), SITE(176854), nullptr, uint32_t(0)); });
Value z0_108226 = ({ const Value t267695[] = {Value(({ Value t267696 = element(get(P15_108222, NM(473), SITE(176855)), 0.0); (num(t267696) - (equal(get(P15_108222, NM(1071), SITE(176856)), TX(1882)) ? 0.6 : 0.4)); }))}; call(X_108224, undefined, t267695, uint32_t(1)); }); Value bin_108227 = ({ const Value t267698 = get(get(P15_108222, NM(54), SITE(176857)), NM(3348), SITE(176858)); !truthy(t267698) ? t267698 : Value(Jmin(num(z0_108226), num(({ const Value t267697[] = {Value((num(get(get(get(P15_108222, NM(54), SITE(176859)), NM(3348), SITE(176860)), NM(7), SITE(176861))) - 0.04))}; call(X_108224, undefined, t267697, uint32_t(1)); })))); });
(void)({ const Value t267699 = get(c2_108220, NM(7), SITE(176862)); ({ const Value t267700[] = {Value(0.0), Value(0.0), ({ const Value t267701 = bin_108227; !t267701.none() ? t267701 : z0_108226; }), get(V5_108223, NM(119), SITE(176863))}; invoke(t267699, NM(245), SITE(176864), t267700, uint32_t(4)); }); });
if (truthy(({ const Value t267702 = bin_108227; !truthy(t267702) ? t267702 : Value(less(z0_108226, bin_108227, 1)); }))) {
(void)({ const Value t267703 = get(c2_108220, NM(7), SITE(176865)); ({ const Value t267704[] = {bin_108227, Value(0.0), Value((num(z0_108226) - num(bin_108227))), Value(({ Value t267705 = get(V5_108223, NM(119), SITE(176866)); (num(t267705) - (1.1 * num(get(V5_108223, NM(164), SITE(176867))))); }))}; invoke(t267703, NM(245), SITE(176868), t267704, uint32_t(4)); }); });
}
if (truthy(({ const Value t267706 = get(P15_108222, NM(2172), SITE(176869)); !truthy(t267706) ? t267706 : Value(!equal(get(P15_108222, NM(1071), SITE(176870)), TX(1882))); }))) {
(void)({ const Value t267707 = get(c2_108220, NM(7), SITE(176871)); ({ const Value t267708[] = {({ const Value t267709[] = {add(element(get(P15_108222, NM(473), SITE(176872)), 1.0), Value(0.4))}; call(X_108224, undefined, t267709, uint32_t(1)); }), Value(0.0), Value(Jmax(0.0, ({ Value t267712 = ({ const Value t267710[] = {Value((num(get(P15_108222, NM(2172), SITE(176873))) - 0.12))}; call(X_108224, undefined, t267710, uint32_t(1)); }); (num(t267712) - num(({ const Value t267711[] = {add(element(get(P15_108222, NM(473), SITE(176874)), 1.0), Value(0.4))}; call(X_108224, undefined, t267711, uint32_t(1)); }))); }))), get(V5_108223, NM(119), SITE(176875))}; invoke(t267707, NM(245), SITE(176876), t267708, uint32_t(4)); }); });
}
(void)({ const Value t267713 = get(c2_108220, NM(7), SITE(176877)); invoke(t267713, NM(317), SITE(176878), nullptr, uint32_t(0)); });
(void)({ const Value t267714 = get(c2_108220, NM(254), SITE(176879)); ({ const Value t267715[] = {({ const Value t267716[] = {Value(0.0)}; call(X_108224, undefined, t267716, uint32_t(1)); }), Value(({ Value t267717 = get(V5_108223, NM(119), SITE(176880)); (num(t267717) - (0.55 * num(get(V5_108223, NM(164), SITE(176881))))); })), Value(function(w19950, "", 1, {c2_108220, P15_108222, Value(L3_108225), Value(u_108221)}, 2))}; invoke(t267714, NM(54), SITE(176882), t267715, uint32_t(3)); }); });
(void)({ const Value t267718 = TX(382); set(get(c2_108220, NM(7), SITE(176883)), NM(27), t267718, SITE(176884)); t267718; });
(void)({ const Value t267719 = get(c2_108220, NM(7), SITE(176885)); invoke(t267719, NM(40), SITE(176886), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 167225
Value w20038(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_108467 = c.fn->held_()[0];  Value p_108468 = c[0]; 
return ({ const Value t268434[] = {p_108468, get(c2_108467, NM(153), SITE(177389)), made(SHAPE(1051), {get(get(c2_108467, NM(78), SITE(177390)), NM(4071), SITE(177391))})}; call(G.cold2_5510, undefined, t268434, uint32_t(3)); });
}
// function 167253
Value w20047(const Call& c) { (void)c;     Value c2_108483 = c[0]; 
return ({ const Value t268481 = c2_108483; ({ const Value t268482[] = {TX(4256), Value(function(w20048, "", 1, {c2_108483}, 2))}; invoke(t268481, NM(2286), SITE(177439), t268482, uint32_t(2)); }); });
}
// function 167467
Value w20082(const Call& c) { (void)c;     Value p2_108576 = c[0]; 
return ({ const Value t268750 = p2_108576; ({ const Value t268751[] = {Value(0.0), Value(0.0), Value(0.07), Value(0.4), Value(4.6), TX(4246), Value(0.012)}; invoke(t268750, NM(196), SITE(177657), t268751, uint32_t(7)); }); });
}
// at 167525
Value w20101(const Call& c) { (void)c;   const Value h4_108625 = c.fn->held_()[0]; const Value g_108624 = c.fn->held_()[1];  Value t_108627 = c[0]; 
return made(SHAPE(2671), {({ const Value t268930 = h4_108625; ({ const Value t268931[] = {t_108627}; invoke(t268930, NM(54), SITE(177776), t268931, uint32_t(1)); }); }), listed({({ const Value t268932 = g_108624; ({ const Value t268933[] = {t_108627}; invoke(t268932, NM(54), SITE(177777), t268933, uint32_t(1)); }); })})});
}
// function 168283
Value w20231(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108957 = c[0]; 
(void)({ const Value t269801 = p3_108957; ({ const Value t269802[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1724), Value(0.016)}; invoke(t269801, NM(204), SITE(178280), t269802, uint32_t(3)); }); });
(void)({ const Value t269803 = p3_108957; ({ const Value t269804[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1747), Value(0.009)}; invoke(t269803, NM(204), SITE(178281), t269804, uint32_t(3)); }); });
(void)({ const Value t269805 = p3_108957; ({ const Value t269806[] = {Value(0.143), Value((-0.006)), Value(0.012), Value(0.012), TX(1747), Value(0.0)}; invoke(t269805, NM(158), SITE(178282), t269806, uint32_t(6)); }); });
(void)({ const Value t269807 = p3_108957; ({ const Value t269808[] = {Value((-0.1)), Value((-0.018)), Value(0.105), Value(0.036), TX(16758), G.INK14_5542, Value(0.012)}; invoke(t269807, NM(158), SITE(178283), t269808, uint32_t(7)); }); });
(void)({ const Value t269809 = p3_108957; ({ const Value t269810[] = {TX(17), Value((-0.05)), Value((-0.009)), Value(0.022), TX(6000)}; invoke(t269809, NM(153), SITE(178284), t269810, uint32_t(5)); }); });
return undefined;
}
// function 169739
Value w20338(const Call& c) { (void)c;   const Value t_109249 = c.fn->held_()[0]; const Value t0_109247 = c.fn->held_()[1]; const double x_109245 = num(c.fn->held_()[2]);  Value p_109250 = c[0]; 
double u_109251 = std::fabs(std::sin(((num(t_109249) - num(t0_109247)) * 3.4)));
(void)({ const Value t270317 = p_109250; ({ const Value t270318[] = {listed({listed({Value((x_109245 + 0.14)), Value(1.9)}), listed({Value((x_109245 + 0.22)), Value((2.55 + (0.12 * u_109251)))})}), TX(2701), Value(0.028)}; invoke(t270317, NM(285), SITE(178670), t270318, uint32_t(3)); }); });
(void)({ const Value t270319 = p_109250; ({ const Value t270320[] = {listed({listed({Value((x_109245 + 0.14)), Value((2.55 + (0.12 * u_109251)))}), listed({Value((x_109245 + 0.32)), Value((2.55 + (0.12 * u_109251)))}), listed({Value((x_109245 + 0.3)), Value((2.72 + (0.12 * u_109251)))}), listed({Value((x_109245 + 0.16)), Value((2.72 + (0.12 * u_109251)))})}), TX(16904)}; invoke(t270319, NM(254), SITE(178671), t270320, uint32_t(2)); }); });
return undefined;
}
// function 169933
Value w20391(const Call& c) { (void)c;     Value q2_109419 = c[0]; 
return listed({q2_109419, TX(4002), Value((-3.0)), Value(0.15)});
}
// touch2 171030
Value w20546(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_109801 = c.fn->held_()[0];  Value id_109804 = c[0]; 
Value u_109805 = element(get(self, NM(1363), SITE(180481)), id_109804);
return Value((truthy(u_109805) ? (num(t_109801) - num(get(u_109805, NM(54), SITE(180482)))) : 99.0));
}
// paint 171050
Value w20551(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_109811 = c[0]; Value w_109812 = c[1]; Value h4_109813 = c[2]; Value t272264 = c[3]; if (t272264.undef()) t272264 = Value(1.0); Value d_109814 = t272264; 
(void)({ const Value t272265 = self; ({ const Value t272266[] = {w_109812, h4_109813}; invoke(t272265, NM(3975), SITE(180509), t272266, uint32_t(2)); }); });
Value V5_109815 = get(self, NM(561), SITE(180510)); Value P15_109816 = get(self, NM(474), SITE(180511)); Value k_109817 = get(V5_109815, NM(164), SITE(180512)); Value run9_109818 = get(self, NM(362), SITE(180513)); Value tell_109819 = get(self, NM(2190), SITE(180514)); Value cam_109820 = get(self, NM(1380), SITE(180515)); Value z_109821 = get(cam_109820, NM(139), SITE(180516)); double ox_109822 = ({ double t272267 = (num(w_109812) / 2.0); (t272267 - (num(get(cam_109820, NM(7), SITE(180517))) * num(z_109821))); }); double oy_109823 = ({ double t272268 = (num(h4_109813) / 2.0); (t272268 - (num(get(cam_109820, NM(8), SITE(180518))) * num(z_109821))); }); Value s2_109824 = ({ const Value t272269 = self; invoke(t272269, NM(550), SITE(180519), nullptr, uint32_t(0)); }); Value G17_109825 = get(self, NM(452), SITE(180520)); bool rudy_109826 = equal(get(self, NM(446), SITE(180521)), TX(2956)); Value R5_109827 = ({ Value t272270 = G.PLACE5_5584; element(t272270, get(self, NM(446), SITE(180522))); }); bool marta_109828 = equal(get(self, NM(446), SITE(180523)), TX(2958)); Value a2_109829 = (truthy(run9_109818) ? ({ const Value t272271 = run9_109818; ({ const Value t272272[] = {get(run9_109818, NM(569), SITE(180524))}; invoke(t272271, NM(54), SITE(180525), t272272, uint32_t(1)); }); }) : ({ const Value t272273 = self; ({ const Value t272274[] = {(truthy(tell_109819) ? ({ const Value t272275 = tell_109819; ({ const Value t272276[] = {get(tell_109819, NM(153), SITE(180526))}; invoke(t272275, NM(54), SITE(180527), t272276, uint32_t(1)); }); }) : Value(object()))}; invoke(t272273, NM(4113), SITE(180528), t272274, uint32_t(1)); }); })); bool busy3_109830 = !!truthy(run9_109818);
(void)({ const Value t272277 = global(NM(51), SITE(180529)); ({ const Value t272278[] = {s2_109824, get(a2_109829, NM(200), SITE(180530))}; invoke(t272277, NM(454), SITE(180531), t272278, uint32_t(2)); }); });
(void)({ const Value t272279 = get(a2_109829, NM(1483), SITE(180532)); set(s2_109824, NM(1483), t272279, SITE(180533)); t272279; });
(void)({ const Value t272280 = s2_109824; set(self, NM(200), t272280, SITE(180534)); t272280; });
(void)({ const Value t272281 = z_109821; set(G.Pen2_1764, NM(139), t272281, SITE(180535)); t272281; });
Value part2_109831 = get(get(self, NM(726), SITE(180536)), NM(399), SITE(180537)); Value car3_109832 = ({ Obj* t272282 = object(3); copyInto(t272282, (truthy(({ const bool t272285 = !busy3_109830; !t272285 ? Value(t272285) : part2_109831; })) ? (truthy(({ const Value t272283 = listed({TX(2823), TX(2824)}); ({ const Value t272284[] = {part2_109831}; invoke(t272283, NM(306), SITE(180539), t272284, uint32_t(1)); }); })) ? made(SHAPE(1014), {Value(1.0)}) : made(SHAPE(294), {Value((truthy(get(G17_109825, NM(1072), SITE(180538))) ? 0.3 : 0.0))})) : Value(0.0))); copyInto(t272282, (truthy(({ Value t272287; t272287 = ({ const Value t272288 = tell_109819; if (t272288.none()) goto L272286; get(t272288, NM(664), SITE(180541)); }); L272286: t272287; })) ? made(SHAPE(294), {get(tell_109819, NM(664), SITE(180540))}) : Value(0.0))); copyInto(t272282, get(a2_109829, NM(1072), SITE(180542))); Value{t272282}; }); double up6_109833 = ({ Value t272296 = ({ const Value t272289 = get(car3_109832, NM(664), SITE(180543)); truthy(t272289) ? t272289 : Value(0.0); }); Jmax(num(t272296), num(({ const Value t272295 = ({ Value t272291; t272291 = ({ const Value t272292 = R5_109827; if (t272292.none()) goto L272290; const Value t272293 = get(t272292, NM(487), SITE(180544)); if (t272293.none()) goto L272290; ({ const Value t272294[] = {G17_109825}; call(t272293, t272292, t272294, uint32_t(1)); }); }); L272290: t272291; }); truthy(t272295) ? t272295 : Value(0.0); }))); }); Value B13_109834 = get(V5_109815, NM(119), SITE(180545)); Value p_109835 = ({ const Value t272297[] = {x_109811, k_109817}; construct(G.Pen2_1764, t272297, uint32_t(2)); }); Value X_109836 = get(V5_109815, NM(114), SITE(180546));
(void)({ const double t272298 = up6_109833; set(car3_109832, NM(664), Value(t272298), SITE(180547)); t272298; });
(void)({ const Value t272299 = made(SHAPE(2753), {get(a2_109829, NM(402), SITE(180548)), get(a2_109829, NM(1182), SITE(180549))}); set(s2_109824, NM(1072), t272299, SITE(180550)); t272299; });
Value april_109837 = get(s2_109824, NM(2249), SITE(180551)); Value plain11_109838 = ({ const Value t272301 = april_109837; !truthy(t272301) ? t272301 : ({ const Value t272300[] = {x_109811}; call(G.readable_5677, undefined, t272300, uint32_t(1)); }); });
(void)({ const Value t272302 = x_109811; invoke(t272302, NM(35), SITE(180552), nullptr, uint32_t(0)); });
if (truthy(april_109837)) {
{
(void)({ const Value t272303 = x_109811; ({ const Value t272304[] = {w_109812, Value(0.0)}; invoke(t272303, NM(201), SITE(180553), t272304, uint32_t(2)); }); });
(void)({ const Value t272305 = x_109811; ({ const Value t272306[] = {Value((-1.0)), Value(1.0)}; invoke(t272305, NM(176), SITE(180554), t272306, uint32_t(2)); }); });
}
}
if (!truthy(get(a2_109829, NM(2067), SITE(180555)))) {
(void)({ const Value t272307 = self; ({ const Value t272308[] = {x_109811, w_109812, h4_109813, d_109814, z_109821, Value(ox_109822), Value(oy_109823), s2_109824, a2_109829}; invoke(t272307, NM(553), SITE(180556), t272308, uint32_t(9)); }); });
}
if (!equal(z_109821, Value(1.0))) {
{
(void)({ const Value t272309 = x_109811; ({ const Value t272310[] = {Value(ox_109822), Value(oy_109823)}; invoke(t272309, NM(201), SITE(180557), t272310, uint32_t(2)); }); });
(void)({ const Value t272311 = x_109811; ({ const Value t272312[] = {z_109821, z_109821}; invoke(t272311, NM(176), SITE(180558), t272312, uint32_t(2)); }); });
}
}
Value live3_109839 = get(({ const Value t272313 = R5_109827; truthy(t272313) ? t272313 : (rudy_109826 ? G.shoprudy_exports_5337 : G.shopmarta_exports_5357); }), NM(4114), SITE(180559)); Value c2_109840 = made(SHAPE(2754), {x_109811, V5_109815, P15_109816, p_109835, get(self, NM(153), SITE(180560)), s2_109824, X_109836, get(self, NM(1621), SITE(180561)), G17_109825, run9_109818, Value(up6_109833), a2_109829, self, Value(function(w20552, "hang", 2, {P15_109816, p_109835, X_109836, B13_109834, k_109817}, 2))});
(void)({ Value t272315 = get(self, NM(1621), SITE(180563)); ({ const Value t272314 = get(self, NM(153), SITE(180562)); set(t272315, NM(154), t272314, SITE(180564)); t272314; }); });
(void)({ Value t272317 = get(get(self, NM(1621), SITE(180568)), NM(188), SITE(180569)); ({ const Value t272316 = get(get(get(self, NM(1621), SITE(180565)), NM(188), SITE(180566)), NM(114), SITE(180567)); set(t272317, NM(114), t272316, SITE(180570)); t272316; }); });
if (marta_109828) {
(void)({ Value t272319 = get(self, NM(1621), SITE(180572)); ({ const Value t272318 = get(V5_109815, NM(613), SITE(180571)); set(t272319, NM(613), t272318, SITE(180573)); t272318; }); });
}
(void)f20553(TX(1409), a2_109829, live3_109839, run9_109818, marta_109828, c2_109840);
if (truthy(get(a2_109829, NM(2067), SITE(180574)))) {
(void)({ const Value t272320 = a2_109829; ({ const Value t272321[] = {x_109811, V5_109815, X_109836, w_109812, h4_109813, get(self, NM(153), SITE(180575)), ({ Value t272322 = G.LOOKS5_5630; element(t272322, get(self, NM(446), SITE(180576))); })}; invoke(t272320, NM(2067), SITE(180577), t272321, uint32_t(7)); }); });
} else {
(void)({ const Value t272323 = self; ({ const Value t272324[] = {c2_109840, TX(1409)}; invoke(t272323, NM(3592), SITE(180578), t272324, uint32_t(2)); }); });
}
Value floor9_109842 = Value(function(w20554, "floor9", 1, {p_109835, X_109836, V5_109815}, 2));
if (((rudy_109826 && !truthy(get(a2_109829, NM(2067), SITE(180579)))) && !(less(get(s2_109824, NM(133), SITE(180580)), Value(6.6), 1) && less(get(s2_109824, NM(133), SITE(180581)), Value(19.0), 0)))) {
{
(void)({ const Value t272325 = TX(16961); set(x_109811, NM(27), t272325, SITE(180582)); t272325; });
(void)({ const Value t272326 = x_109811; ({ const Value t272327[] = {Value(0.0), Value(0.0), w_109812, get(V5_109815, NM(8), SITE(180583))}; invoke(t272326, NM(46), SITE(180584), t272327, uint32_t(4)); }); });
}
}
if ((rudy_109826 && !truthy(get(a2_109829, NM(2067), SITE(180585))))) {
{
const Value t272329 = listOf(({ const Value t272328[] = {get(self, NM(153), SITE(180586)), s2_109824}; call(G.lampOf2_5354, undefined, t272328, uint32_t(2)); })); Value la_109854 = element(t272329, 0.0); Value lb_109855 = element(t272329, 1.0); double dk_109856 = (0.24 * (1.0 - (num(add(la_109854, lb_109855)) / 2.0)));
if ((dk_109856 > 0.01)) {
{
(void)({ const Value t272330 = glue({TX(16962), Value(dk_109856), TX(22)}); set(x_109811, NM(27), t272330, SITE(180587)); t272330; });
(void)({ const Value t272331 = x_109811; ({ const Value t272332[] = {Value(0.0), Value(0.0), w_109812, h4_109813}; invoke(t272331, NM(46), SITE(180588), t272332, uint32_t(4)); }); });
}
}
if (!truthy(get(a2_109829, NM(402), SITE(180589)))) {
(void)({ const Value t272333 = p_109835; ({ const Value t272334[] = {({ const Value t272335[] = {element(get(P15_109816, NM(402), SITE(180590)), 0.0)}; call(X_109836, undefined, t272335, uint32_t(1)); }), get(V5_109815, NM(8), SITE(180591)), Value(function(w20556, "", 1, {P15_109816}, 2))}; invoke(t272333, NM(54), SITE(180592), t272334, uint32_t(3)); }); });
} else {
(void)({ const Value t272336 = p_109835; ({ const Value t272337[] = {({ const Value t272338[] = {element(get(P15_109816, NM(402), SITE(180593)), 0.0)}; call(X_109836, undefined, t272338, uint32_t(1)); }), get(V5_109815, NM(8), SITE(180594)), Value(function(w20557, "", 1, {P15_109816}, 2))}; invoke(t272336, NM(54), SITE(180595), t272337, uint32_t(3)); }); });
}
(void)f20553(TX(2672), a2_109829, live3_109839, run9_109818, marta_109828, c2_109840);
}
}
if (truthy(get(a2_109829, NM(4080), SITE(180596)))) {
for (Walk t272339(get(a2_109829, NM(4080), SITE(180597))); t272339.next();) { const Value t272340 = listOf(t272339.now()); Value m3_109859 = element(t272340, 0.0); Value dir_109860 = element(t272340, 1.0); Value side7_109861 = element(t272340, 2.0); Value wet7_109862 = element(t272340, 3.0);
(void)({ Value t272343 = ({ const Value t272341[] = {m3_109859}; call(X_109836, undefined, t272341, uint32_t(1)); }); f5153(x_109811, t272343, ({ Value t272342 = get(V5_109815, NM(8), SITE(180598)); (num(t272342) - ((truthy(side7_109861) ? 0.1 : 0.17) * num(k_109817))); }), k_109817, dir_109860, wet7_109862, undefined); });
}
}
(void)f20553(TX(2482), a2_109829, live3_109839, run9_109818, marta_109828, c2_109840);
(void)f20553(TX(348), a2_109829, live3_109839, run9_109818, marta_109828, c2_109840);
Value men_109844 = ({ const Value t272349 = ({ Arr* t272344 = array(2); spread(t272344, ({ const Value t272345 = get(a2_109829, NM(2265), SITE(180599)); truthy(t272345) ? t272345 : Value(array()); })); t272344->push(((({ Value t272348 = get(a2_109829, NM(2267), SITE(180602)); equal(t272348, ({ 0.0; undefined; })); }) && !busy3_109830) ? ({ const Value t272346 = self; ({ const Value t272347[] = {s2_109824}; invoke(t272346, NM(2759), SITE(180600), t272347, uint32_t(1)); }); }) : get(a2_109829, NM(2267), SITE(180601)))); Value{t272344}; }); ({ const Value t272350[] = {global(NM(531), SITE(180603))}; invoke(t272349, NM(53), SITE(180604), t272350, uint32_t(1)); }); });
(void)({ const Value t272351 = men_109844; set(self, NM(2265), t272351, SITE(180605)); t272351; });
if (truthy(({ Value t272353; t272353 = ({ const Value t272354 = run9_109818; if (t272354.none()) goto L272352; get(t272354, NM(681), SITE(180606)); }); L272352: t272353; }))) {
{
for (Walk t272355(men_109844); t272355.next();) { Value m3_109863 = t272355.now();
if (({ Value t272356 = get(m3_109863, NM(696), SITE(180607)); equal(t272356, get(self, NM(446), SITE(180608))); })) {
(void)({ const Value t272357 = get(run9_109818, NM(681), SITE(180609)); set(m3_109863, NM(122), t272357, SITE(180610)); t272357; });
}
}
}
}
for (Walk t272358(({ const Value t272359 = get(a2_109829, NM(367), SITE(180611)); truthy(t272359) ? t272359 : Value(array()); })); t272358.next();) { Value f3_109864 = t272358.now();
(void)f20555(f3_109864, p_109835, X_109836, V5_109815, marta_109828, k_109817);
}
for (Walk t272360(men_109844); t272360.next();) { Value m3_109865 = t272360.now();
if (truthy(({ const Value t272361 = get(m3_109865, NM(139), SITE(180612)); !truthy(t272361) ? t272361 : Value(!truthy(get(m3_109865, NM(709), SITE(180613)))); }))) {
(void)({ const Value t272362 = self; ({ const Value t272363[] = {x_109811, m3_109865, s2_109824}; invoke(t272362, NM(1523), SITE(180614), t272363, uint32_t(3)); }); });
}
}
for (Walk t272364(({ const Value t272365 = get(a2_109829, NM(653), SITE(180615)); truthy(t272365) ? t272365 : Value(array()); })); t272364.next();) { Value f3_109866 = t272364.now();
(void)f20555(f3_109866, p_109835, X_109836, V5_109815, marta_109828, k_109817);
}
Value nocar_109845 = ({ const Value t272369 = ({ Value t272367; t272367 = ({ const Value t272368 = R5_109827; if (t272368.none()) goto L272366; get(t272368, NM(2306), SITE(180616)); }); L272366: t272367; }); truthy(t272369) ? t272369 : get(a2_109829, NM(2306), SITE(180617)); });
if (!truthy(nocar_109845)) {
(void)({ Value t272374 = ({ const Value t272370[] = {({ double t272373 = (num(({ Value t272371 = get(G17_109825, NM(665), SITE(180618)); add(t272371, get(G17_109825, NM(716), SITE(180619))); })) / 2.0); add(Value(t272373), ({ const Value t272372 = get(car3_109832, NM(267), SITE(180620)); truthy(t272372) ? t272372 : Value(0.0); })); })}; call(X_109836, undefined, t272370, uint32_t(1)); }); double t272375 = (num(get(V5_109815, NM(8), SITE(180621))) - 1.0); double t272376 = ((num(get(G17_109825, NM(59), SITE(180622))) * (0.56 + (0.06 * up6_109833))) * num(k_109817)); double t272377 = ((0.12 + (0.05 * up6_109833)) * num(k_109817)); f1856(x_109811, t272374, Value(t272375), Value(t272376), Value(t272377), listed({Value(6.0), Value(8.0), Value(10.0)}), Value((0.66 / (1.0 + (up6_109833 * 0.9))))); });
}
if (truthy(({ const bool t272378 = marta_109828; !t272378 ? Value(t272378) : get(a2_109829, NM(802), SITE(180623)); }))) {
(void)f20554(Value(function(w20558, "", 1, {G17_109825, Value(up6_109833)}, 2)), p_109835, X_109836, V5_109815);
}
(void)({ Value t272380; t272380 = ({ const Value t272381 = R5_109827; if (t272381.none()) goto L272379; const Value t272382 = get(t272381, NM(802), SITE(180624)); if (t272382.none()) goto L272379; ({ const Value t272383[] = {floor9_109842, G17_109825, Value(up6_109833), Value(false), P15_109816, s2_109824}; call(t272382, t272381, t272383, uint32_t(6)); }); }); L272379: t272380; });
for (Walk t272384(({ const Value t272385 = get(a2_109829, NM(479), SITE(180625)); truthy(t272385) ? t272385 : Value(array()); })); t272384.next();) { Value f3_109868 = t272384.now();
(void)f20554(f3_109868, p_109835, X_109836, V5_109815);
}
for (Walk t272386(({ const Value t272387 = get(a2_109829, NM(620), SITE(180626)); truthy(t272387) ? t272387 : Value(array()); })); t272386.next();) { Value f3_109869 = t272386.now();
(void)f20554(f3_109869, p_109835, X_109836, V5_109815);
}
for (Walk t272388(({ const Value t272389 = get(a2_109829, NM(1422), SITE(180627)); truthy(t272389) ? t272389 : Value(array()); })); t272388.next();) { Value f3_109870 = t272388.now();
(void)f20554(f3_109870, p_109835, X_109836, V5_109815);
}
for (Walk t272390(men_109844); t272390.next();) { Value m3_109871 = t272390.now();
if (truthy(({ const bool t272392 = !truthy(get(m3_109871, NM(139), SITE(180628))); !t272392 ? Value(t272392) : ({ const bool t272391 = less(get(m3_109871, NM(8), SITE(180629)), Value((-0.1)), 0); t272391 ? Value(t272391) : get(m3_109871, NM(1019), SITE(180630)); }); }))) {
(void)({ const Value t272393 = self; ({ const Value t272394[] = {x_109811, m3_109871, s2_109824}; invoke(t272393, NM(1523), SITE(180631), t272394, uint32_t(3)); }); });
}
}
if (truthy(get(a2_109829, NM(402), SITE(180632)))) {
for (Walk t272395(({ const Value t272396 = get(a2_109829, NM(1019), SITE(180633)); truthy(t272396) ? t272396 : Value(array()); })); t272395.next();) { Value f3_109872 = t272395.now();
(void)f20554(f3_109872, p_109835, X_109836, V5_109815);
}
} else {
for (Walk t272397(({ const Value t272398 = get(a2_109829, NM(1019), SITE(180634)); truthy(t272398) ? t272398 : Value(array()); })); t272397.next();) { Value f3_109873 = t272397.now();
(void)f20554(f3_109873, p_109835, X_109836, V5_109815);
}
}
if (!truthy(nocar_109845)) {
{
(void)({ const Value t272399 = get(self, NM(1072), SITE(180635)); ({ const Value t272400[] = {x_109811, V5_109815, ({ Obj* t272401 = object(2); copyInto(t272401, car3_109832); t272401->put(NM(240), ({ Value t272403; t272403 = ({ const Value t272404 = get(a2_109829, NM(819), SITE(180636)); if (t272404.none()) goto L272402; get(t272404, NM(126), SITE(180637)); }); L272402: t272403; })); Value{t272401}; })}; invoke(t272399, NM(334), SITE(180638), t272400, uint32_t(3)); }); });
if (truthy(({ Value t272406; t272406 = ({ const Value t272407 = R5_109827; if (t272407.none()) goto L272405; get(t272407, NM(1761), SITE(180639)); }); L272405: t272406; }))) {
{
if ((up6_109833 > 0.02)) {
(void)f20554(Value(function(w20559, "", 1, {R5_109827, G17_109825, Value(up6_109833), a2_109829}, 2)), p_109835, X_109836, V5_109815);
}
}
} else {
if ((((up6_109833 > 0.02) && (!truthy(get(a2_109829, NM(802), SITE(180640))) || ((!marta_109828 && !truthy(({ Value t272409; t272409 = ({ const Value t272410 = R5_109827; if (t272410.none()) goto L272408; get(t272410, NM(802), SITE(180641)); }); L272408: t272409; }))) && !rudy_109826))) && equal(get(G17_109825, NM(57), SITE(180642)), TX(1555)))) {
(void)f20554(Value(function(w20560, "", 1, {G17_109825, Value(up6_109833)}, 2)), p_109835, X_109836, V5_109815);
} else {
if (((up6_109833 > 0.02) && (!truthy(get(a2_109829, NM(802), SITE(180643))) || ((!marta_109828 && !truthy(({ Value t272412; t272412 = ({ const Value t272413 = R5_109827; if (t272413.none()) goto L272411; get(t272413, NM(802), SITE(180644)); }); L272411: t272412; }))) && !rudy_109826)))) {
(void)f20554(Value(function(w20562, "", 1, {G17_109825, Value(up6_109833)}, 2)), p_109835, X_109836, V5_109815);
} else {
if (((rudy_109826 && (up6_109833 > 0.02)) && equal(get(G17_109825, NM(57), SITE(180645)), TX(1555)))) {
(void)f20554(Value(function(w20564, "", 1, {G17_109825, Value(up6_109833)}, 2)), p_109835, X_109836, V5_109815);
} else {
if ((rudy_109826 && (up6_109833 > 0.02))) {
(void)f20554(Value(function(w20566, "", 1, {G17_109825, Value(up6_109833)}, 2)), p_109835, X_109836, V5_109815);
}
}
}
}
}
if (truthy(({ const bool t272414 = marta_109828; !t272414 ? Value(t272414) : get(a2_109829, NM(802), SITE(180646)); }))) {
(void)f20554(Value(function(w20568, "", 1, {G17_109825, Value(up6_109833)}, 2)), p_109835, X_109836, V5_109815);
}
}
}
(void)({ Value t272416; t272416 = ({ const Value t272417 = R5_109827; if (t272417.none()) goto L272415; const Value t272418 = get(t272417, NM(802), SITE(180647)); if (t272418.none()) goto L272415; ({ const Value t272419[] = {floor9_109842, G17_109825, Value(up6_109833), Value(true), P15_109816, s2_109824}; call(t272418, t272417, t272419, uint32_t(6)); }); }); L272415: t272416; });
if (((!truthy(nocar_109845) && equal(get(G17_109825, NM(57), SITE(180648)), TX(1555))) && !(up6_109833 > 0.02))) {
(void)f20554(Value(function(w20569, "", 1, {G17_109825, car3_109832, self}, 2)), p_109835, X_109836, V5_109815);
}
if (truthy(({ const Value t272420 = get(s2_109824, NM(4111), SITE(180649)); !truthy(t272420) ? t272420 : Value(!busy3_109830); }))) {
(void)({ const Value t272421 = p_109835; ({ const Value t272422[] = {({ const Value t272423[] = {Value((num(get(get(self, NM(452), SITE(180650)), NM(160), SITE(180651))) - 0.3))}; call(X_109836, undefined, t272423, uint32_t(1)); }), Value(({ Value t272424 = get(V5_109815, NM(8), SITE(180652)); (num(t272424) - (num(add(get(G17_109825, NM(455), SITE(180653)), Value(up6_109833))) * num(k_109817))); })), Value(function(w20570, "", 1, {s2_109824, self}, 2))}; invoke(t272421, NM(54), SITE(180654), t272422, uint32_t(3)); }); });
}
if (truthy(get(a2_109829, NM(2289), SITE(180655)))) {
(void)({ const Value t272425 = self; ({ const Value t272426[] = {p_109835, V5_109815, G17_109825, Value(rudy_109826), R5_109827}; invoke(t272425, NM(2289), SITE(180656), t272426, uint32_t(5)); }); });
}
(void)f20553(TX(986), a2_109829, live3_109839, run9_109818, marta_109828, c2_109840);
if (truthy(({ Value t272428; t272428 = ({ const Value t272429 = get(a2_109829, NM(819), SITE(180657)); if (t272429.none()) goto L272427; get(t272429, NM(126), SITE(180658)); }); L272427: t272428; }))) {
{
Value f3_109890 = get(get(a2_109829, NM(819), SITE(180659)), NM(126), SITE(180660)); const Value t272432 = listOf(listed({({ const Value t272430[] = {get(get(a2_109829, NM(819), SITE(180661)), NM(7), SITE(180662))}; call(X_109836, undefined, t272430, uint32_t(1)); }), Value(({ Value t272431 = get(V5_109815, NM(8), SITE(180663)); (num(t272431) - (num(get(get(a2_109829, NM(819), SITE(180664)), NM(8), SITE(180665))) * num(k_109817))); }))})); Value wx_109891 = element(t272432, 0.0); Value wy_109892 = element(t272432, 1.0);
(void)({ const Value t272433 = glue({TX(127), Value((0.42 * num(f3_109890))), TX(22)}); set(x_109811, NM(27), t272433, SITE(180666)); t272433; });
(void)({ const Value t272434 = x_109811; ({ const Value t272435[] = {Value(0.0), Value(0.0), w_109812, h4_109813}; invoke(t272434, NM(46), SITE(180667), t272435, uint32_t(4)); }); });
(void)({ const Value t272436 = x_109811; invoke(t272436, NM(35), SITE(180668), nullptr, uint32_t(0)); });
(void)({ const Value t272437 = TX(623); set(x_109811, NM(238), t272437, SITE(180669)); t272437; });
(void)({ double t272438 = (2.9 * num(k_109817)); double t272439 = (2.1 * num(k_109817)); Value t272440 = listed({Value(120.0), Value(170.0), Value(255.0)}); f1856(x_109811, wx_109891, wy_109892, Value(t272438), Value(t272439), t272440, Value((0.42 * num(f3_109890)))); });
(void)({ Value t272441 = get(V5_109815, NM(8), SITE(180670)); double t272442 = (1.7 * num(k_109817)); double t272443 = (0.16 * num(k_109817)); Value t272444 = listed({Value(190.0), Value(216.0), Value(255.0)}); f1856(x_109811, wx_109891, t272441, Value(t272442), Value(t272443), t272444, Value((0.5 * num(f3_109890)))); });
(void)({ double t272445 = (0.5 * num(k_109817)); double t272446 = (0.5 * num(k_109817)); f1856(x_109811, wx_109891, wy_109892, Value(t272445), Value(t272446), listed({Value(220.0), Value(236.0), Value(255.0)}), f3_109890); });
(void)({ double t272447 = (0.13 * num(k_109817)); double t272448 = (0.13 * num(k_109817)); f1856(x_109811, wx_109891, wy_109892, Value(t272447), Value(t272448), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(1.0)); });
(void)({ const Value t272449 = x_109811; invoke(t272449, NM(40), SITE(180671), nullptr, uint32_t(0)); });
{ double n3_109893 = 0.0;
for (; (n3_109893 < 3.0); (n3_109893 = (n3_109893 + 1.0))) {
{
Value u_109894 = ({ Value t272451 = get(self, NM(153), SITE(180672)); f61(t272451, 0.7, n3_109893, Value(3.0), undefined); });
(void)({ Value t272453 = add(wx_109891, Value(((0.1 * std::sin(({ double t272452 = (num(u_109894) * 7.0); (t272452 + n3_109893); }))) * num(k_109817)))); double t272454 = (num(wy_109892) - ((num(u_109894) * 0.9) * num(k_109817))); double t272455 = ((0.08 + (0.2 * num(u_109894))) * num(k_109817)); double t272456 = ((0.08 + (0.2 * num(u_109894))) * num(k_109817)); Value t272457 = listed({Value(190.0), Value(206.0), Value(222.0)}); f1856(x_109811, t272453, Value(t272454), Value(t272455), Value(t272456), t272457, Value((0.16 * (1.0 - num(u_109894))))); });
}
} }
}
}
(void)({ Value t272459; t272459 = ({ const Value t272460 = a2_109829; const Value t272461 = get(t272460, NM(1106), SITE(180673)); if (t272461.none()) goto L272458; ({ const Value t272462[] = {x_109811, V5_109815, X_109836}; call(t272461, t272460, t272462, uint32_t(3)); }); }); L272458: t272459; });
for (Walk t272463(({ const Value t272464 = get(a2_109829, NM(387), SITE(180674)); truthy(t272464) ? t272464 : Value(array()); })); t272463.next();) { Value f3_109895 = t272463.now();
(void)f20554(f3_109895, p_109835, X_109836, V5_109815);
}
for (Walk t272465(men_109844); t272465.next();) { Value m3_109896 = t272465.now();
if (((!truthy(get(m3_109896, NM(139), SITE(180675))) && !less(get(m3_109896, NM(8), SITE(180676)), Value((-0.1)), 0)) && !truthy(get(m3_109896, NM(1019), SITE(180677))))) {
(void)({ const Value t272466 = self; ({ const Value t272467[] = {x_109811, m3_109896, s2_109824}; invoke(t272466, NM(1523), SITE(180678), t272467, uint32_t(3)); }); });
}
}
if (!truthy(get(a2_109829, NM(2067), SITE(180679)))) {
(void)({ const Value t272468 = self; ({ const Value t272469[] = {c2_109840, TX(986)}; invoke(t272468, NM(3592), SITE(180680), t272469, uint32_t(2)); }); });
}
if (truthy(get(a2_109829, NM(290), SITE(180681)))) {
(void)({ const Value t272470 = self; ({ const Value t272471[] = {x_109811, V5_109815, get(a2_109829, NM(290), SITE(180682))}; invoke(t272470, NM(290), SITE(180683), t272471, uint32_t(3)); }); });
}
if (truthy(get(a2_109829, NM(2319), SITE(180684)))) {
{
const Value t272472 = listOf(get(a2_109829, NM(2319), SITE(180685))); Value q2_109897 = element(t272472, 0.0); Value b_109898 = element(t272472, 1.0); Value e_109899 = element(t272472, 2.0); Value f3_109900 = element(t272472, 3.0);
(void)({ const Value t272473 = TX(3849); set(x_109811, NM(179), t272473, SITE(180686)); t272473; });
(void)({ const double t272474 = Jmax(1.0, (0.012 * num(k_109817))); set(x_109811, NM(183), Value(t272474), SITE(180687)); t272474; });
(void)({ const Value t272475 = x_109811; invoke(t272475, NM(180), SITE(180688), nullptr, uint32_t(0)); });
(void)({ const Value t272476 = x_109811; ({ const Value t272477[] = {({ const Value t272478[] = {q2_109897}; call(X_109836, undefined, t272478, uint32_t(1)); }), Value(({ Value t272479 = get(V5_109815, NM(8), SITE(180689)); (num(t272479) - (num(b_109898) * num(k_109817))); }))}; invoke(t272476, NM(187), SITE(180690), t272477, uint32_t(2)); }); });
(void)({ const Value t272480 = x_109811; ({ const Value t272481[] = {({ const Value t272482[] = {Value((num(add(q2_109897, e_109899)) / 2.0))}; call(X_109836, undefined, t272482, uint32_t(1)); }), Value(({ double t272484 = ({ Value t272483 = get(V5_109815, NM(8), SITE(180691)); (num(t272483) - (Jmin(num(b_109898), num(f3_109900)) * num(k_109817))); }); (t272484 + (0.4 * num(k_109817))); })), ({ const Value t272485[] = {e_109899}; call(X_109836, undefined, t272485, uint32_t(1)); }), Value(({ Value t272486 = get(V5_109815, NM(8), SITE(180692)); (num(t272486) - (num(f3_109900) * num(k_109817))); }))}; invoke(t272480, NM(243), SITE(180693), t272481, uint32_t(4)); }); });
(void)({ const Value t272487 = x_109811; invoke(t272487, NM(184), SITE(180694), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_109829, NM(139), SITE(180695)))) {
{ double n3_109901 = 0.0;
for (; (n3_109901 < 2.0); (n3_109901 = (n3_109901 + 1.0))) {
{
const Value t272490 = listOf(({ Value t272489 = get(self, NM(153), SITE(180696)); f62(t272489, Value(0.5), Value(n3_109901), Value(3.0)); })); Value f3_109902 = element(t272490, 0.0);
(void)({ const Value t272491 = p_109835; ({ const Value t272492[] = {({ const Value t272493[] = {({ Value t272494 = element(get(a2_109829, NM(139), SITE(180697)), 0.0); add(t272494, Value((num(f3_109902) * 0.2))); })}; call(X_109836, undefined, t272493, uint32_t(1)); }), Value(({ Value t272496 = get(V5_109815, NM(8), SITE(180698)); (num(t272496) - (num(({ Value t272495 = element(get(a2_109829, NM(139), SITE(180699)), 1.0); add(t272495, Value((num(f3_109902) * 0.4))); })) * num(k_109817))); })), Value(function(w20571, "", 1, {f3_109902}, 2))}; invoke(t272491, NM(54), SITE(180700), t272492, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t272497 = x_109811; invoke(t272497, NM(40), SITE(180701), nullptr, uint32_t(0)); });
if (truthy(plain11_109838)) { (void)call(plain11_109838, undefined, nullptr, uint32_t(0));
 }
if (truthy(run9_109818)) {
{
double e_109904 = num(({ const Value t272498 = global(NM(14), SITE(180702)); ({ Arr* t272499 = array(3); t272499->push(Value(({ Value t272500 = get(run9_109818, NM(569), SITE(180703)); (num(t272500) - num(get(run9_109818, NM(131), SITE(180704)))); }))); t272499->push(Value(({ Value t272501 = get(run9_109818, NM(534), SITE(180705)); (num(t272501) - num(get(run9_109818, NM(569), SITE(180706)))); }))); spread(t272499, ({ const Value t272503 = ({ const Value t272502 = get(run9_109818, NM(2266), SITE(180707)); truthy(t272502) ? t272502 : Value(array()); }); ({ const Value t272504[] = {Value(function(w20572, "", 1, {run9_109818}, 2))}; invoke(t272503, NM(16), SITE(180708), t272504, uint32_t(1)); }); })); const Value t272499r = invoke(t272498, NM(252), SITE(180709), t272499->a, uint32_t(t272499->n)); keep(t272499); t272499r; }); }));
if ((e_109904 < G.BLINK_5670)) {
{
(void)({ const Value t272506 = glue({TX(16963), Value((0.9 * (1.0 - num(({ const Value t272505[] = {Value((e_109904 / G.BLINK_5670))}; call(G.clamp44_5666, undefined, t272505, uint32_t(1)); }))))), TX(22)}); set(x_109811, NM(27), t272506, SITE(180710)); t272506; });
(void)({ const Value t272507 = x_109811; ({ const Value t272508[] = {Value(0.0), Value(0.0), w_109812, h4_109813}; invoke(t272507, NM(46), SITE(180711), t272508, uint32_t(4)); }); });
}
}
}
}
Value S37_109846 = get(self, NM(2117), SITE(180712));
if (truthy(({ const Value t272510 = ({ const Value t272509 = S37_109846; !truthy(t272509) ? t272509 : Value(less(get(S37_109846, NM(153), SITE(180713)), Value(0.0), 1)); }); !truthy(t272510) ? t272510 : get(self, NM(2435), SITE(180714)); }))) {
{
Value m3_109906 = ({ const Value t272513 = ({ const Value t272511 = men_109844; ({ const Value t272512[] = {Value(function(w20573, "", 1, {S37_109846}, 2))}; invoke(t272511, NM(381), SITE(180715), t272512, uint32_t(1)); }); }); truthy(t272513) ? t272513 : made(SHAPE(93), {(equal(get(S37_109846, NM(696), SITE(180718)), TX(2956)) ? get(P15_109816, NM(476), SITE(180716)) : get(P15_109816, NM(476), SITE(180717))), Value(0.0)}); }); Value top3_109907 = (less(get(m3_109906, NM(8), SITE(180724)), Value((-0.1)), 0) ? add(Value(1.95), get(m3_109906, NM(8), SITE(180719))) : Value((truthy(({ const Value t272518 = ({ const Value t272516 = get(m3_109906, NM(144), SITE(180720)); !truthy(t272516) ? t272516 : ({ const Value t272514 = listed({TX(4564), TX(212), TX(4004), TX(2214), TX(2745), TX(1112), TX(1446)}); ({ const Value t272515[] = {get(m3_109906, NM(144), SITE(180721))}; invoke(t272514, NM(306), SITE(180722), t272515, uint32_t(1)); }); }); }); !truthy(t272518) ? t272518 : Value(({ Value t272517 = get(m3_109906, NM(142), SITE(180723)); equal(t272517, ({ 0.0; undefined; })); })); })) ? 1.45 : 1.98)));
(void)({ const Value t272533 = ({ Value t272529 = get(S37_109846, NM(39), SITE(180725)); double t272530 = (truthy(april_109837) ? ((num(w_109812) - (num(({ const Value t272519[] = {get(m3_109906, NM(7), SITE(180726))}; call(X_109836, undefined, t272519, uint32_t(1)); })) * num(z_109821))) - ox_109822) : ((num(({ const Value t272520[] = {get(m3_109906, NM(7), SITE(180727))}; call(X_109836, undefined, t272520, uint32_t(1)); })) * num(z_109821)) + ox_109822)); double t272531 = ((({ Value t272521 = get(V5_109815, NM(8), SITE(180728)); (num(t272521) - (num(top3_109907) * num(k_109817))); }) * num(z_109821)) + oy_109823); double t272532 = ({ Value t272525 = ({ const Value t272522[] = {Value((num(get(S37_109846, NM(153), SITE(180729))) * 6.0))}; call(G.clamp44_5666, undefined, t272522, uint32_t(1)); }); (num(t272525) * num(({ const Value t272523[] = {Value((({ Value t272524 = get(S37_109846, NM(78), SITE(180730)); (num(t272524) - num(get(S37_109846, NM(153), SITE(180731)))); }) * 5.0))}; call(G.clamp44_5666, undefined, t272523, uint32_t(1)); }))); }); f5150(x_109811, t272529, Value(t272530), t272531, w_109812, t272532, ({ const Value t272527 = S37_109846; Value t272526 = get(t272527, NM(326), SITE(180732)); if (!truthy(t272526)) { t272526 = ({ const Value t272528[] = {x_109811, get(S37_109846, NM(39), SITE(180734))}; call(G.wideOf2_5676, undefined, t272528, uint32_t(2)); }); set(t272527, NM(326), t272526, SITE(180733)); } t272526; })); }); set(self, NM(113), t272533, SITE(180735)); t272533; });
}
}
return undefined;
}
// constructor 171337
Value w20599(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_110000 = c[0]; 
(void)({ const Value t272798 = app_110000; set(self, NM(3636), t272798, SITE(181012)); t272798; });
Value box10_110001 = ({ const Value t272801 = ({ const Value t272799 = global(NM(5), SITE(181013)); ({ const Value t272800[] = {TX(14089)}; invoke(t272799, NM(41), SITE(181014), t272800, uint32_t(1)); }); }); set(self, NM(113), t272801, SITE(181015)); t272801; });
(void)({ const Value t272802 = TX(16978); set(box10_110001, NM(2416), t272802, SITE(181016)); t272802; });
(void)({ const Value t272803 = TX(16979); set(box10_110001, NM(83), t272803, SITE(181017)); t272803; });
(void)({ const Value t272806 = ({ const Value t272804 = box10_110001; ({ const Value t272805[] = {TX(13970)}; invoke(t272804, NM(2437), SITE(181018), t272805, uint32_t(1)); }); }); set(self, NM(4115), t272806, SITE(181019)); t272806; });
(void)({ const Value t272809 = ({ const Value t272807 = box10_110001; ({ const Value t272808[] = {TX(2469)}; invoke(t272807, NM(2437), SITE(181020), t272808, uint32_t(1)); }); }); set(self, NM(2166), t272809, SITE(181021)); t272809; });
(void)({ const Value t272812 = ({ const Value t272810 = box10_110001; ({ const Value t272811[] = {TX(19)}; invoke(t272810, NM(2437), SITE(181022), t272811, uint32_t(1)); }); }); set(self, NM(160), t272812, SITE(181023)); t272812; });
Value snd_110002 = ({ const Value t272814 = ({ const Value t272813[] = {get(app_110000, NM(552), SITE(181024))}; construct(G.ShopSound_5665, t272813, uint32_t(1)); }); set(self, NM(1048), t272814, SITE(181025)); t272814; });
(void)({ const Value t272816 = ({ const Value t272815[] = {get(self, NM(160), SITE(181026)), made(SHAPE(2759), {Value(function(w20600, "load", 0, {app_110000}, 2)), Value(function(w20601, "save", 1, {app_110000}, 2)), Value(function(w20602, "engineOf", 1, {}, 2)), Value(function(w20603, "sound", 0, {snd_110002}, 2)), Value(function(w20604, "hold", 0, {snd_110002}, 2)), Value(function(w20605, "tick", 1, {snd_110002}, 2))})}; construct(G.Shop_5678, t272815, uint32_t(2)); }); set(self, NM(388), t272816, SITE(181027)); t272816; });
(void)({ Value t272818; t272818 = ({ const Value t272820 = ({ const Value t272819 = get(global(NM(693), SITE(181028)), NM(5), SITE(181029)); if (t272819.none()) goto L272817; get(t272819, NM(4116), SITE(181030)); }); if (t272820.none()) goto L272817; const Value t272821 = get(t272820, NM(2422), SITE(181031)); if (t272821.none()) goto L272817; ({ const Value t272822[] = {TX(16980), Value(function(w20606, "", 0, {self}, 2))}; call(t272821, t272820, t272822, uint32_t(2)); }); }); L272817: t272818; });
(void)({ Value t272824 = get(self, NM(388), SITE(181032)); ({ const Value t272823 = Value(function(w20607, "", 1, {app_110000, self}, 2)); set(t272824, NM(2620), t272823, SITE(181033)); t272823; }); });
(void)({ Value t272826 = get(get(self, NM(388), SITE(181034)), NM(2267), SITE(181035)); ({ const Value t272825 = Value(function(w20608, "", 0, {app_110000}, 2)); set(t272826, NM(2181), t272825, SITE(181036)); t272825; }); });
(void)({ const Value t272827 = get(self, NM(4115), SITE(181037)); ({ const Value t272828[] = {TX(4475), Value(function(w20609, "", 1, {self}, 2))}; invoke(t272827, NM(2422), SITE(181038), t272828, uint32_t(2)); }); });
return self;
}
// cam 172831
Value w20840(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110755 = c[0]; 
return made(SHAPE(246), {Value((truthy(get(c2_110755, NM(479), SITE(182329))) ? 0.0 : ({ double t274657 = (1.1 * num(({ const Value t274655[] = {get(c2_110755, NM(153), SITE(182327)), Value(3.4), Value(G.STOP2_5783)}; call(G.st_5743, undefined, t274655, uint32_t(3)); }))); (t274657 * (1.0 - num(({ const Value t274656[] = {get(c2_110755, NM(153), SITE(182328)), Value((G.GO4_5785 + 0.4)), Value((G.OFF2_5786 - 0.4))}; call(G.st_5743, undefined, t274656, uint32_t(3)); })))); }))), Value(1.0)});
}
// till 174906
Value w21107(const Call& c) { (void)c;     Value p_111921 = c[0]; Value a2_111922 = c[1]; 
return ({ const Value t277650 = p_111921; ({ const Value t277651[] = {a2_111922, Value(0.99), Value(function(w21108, "", 1, {}, 2))}; invoke(t277650, NM(458), SITE(184588), t277651, uint32_t(3)); }); });
}
// function 175185
Value w21143(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112050 = c[0]; 
return ({ const Value t278031[] = {p3_112050, Value(0.0), Value(0.0), Value(function(w21144, "", 0, {}, 2))}; call(G.px2_5750, undefined, t278031, uint32_t(4)); });
}
// function 175301
Value w21168(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112102 = c[0]; 
return ({ const Value t278130 = p3_112102; ({ const Value t278131[] = {Value((-0.02)), Value(0.0), Value(0.1), Value(0.17), TX(17585), G.INK21_5868, Value(0.004), Value(0.008)}; invoke(t278130, NM(158), SITE(184787), t278131, uint32_t(8)); }); });
}
// ptip 175325
Value w21173(const Call& c) { (void)c;     Value q2_112117 = c[0]; 
return made(SHAPE(2817), {Value(5.0), Value((-0.66)), Value(8.0), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(0.3), TX(4572), Value((-4.0)), Value(0.7)}), listed({Value(2.6), TX(4470), Value((-5.0)), Value(0.6)}), listed({Value(4.6), TX(4470), Value((-6.0)), Value(0.4)}), listed({Value(5.4), TX(1283), Value((-12.0)), Value(0.4)})}), Value(function(w21174, "back", 3, {}, 2)), Value(function(w21175, "live", 2, {}, 2))});
}
// function 175370
Value w21181(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112129 = c.fn->held_()[0];  Value p2_112138 = c[0]; 
(void)({ const Value t278195 = p2_112138; ({ const Value t278196[] = {Value(0.006), Value((-0.006)), Value(0.36), Value(0.32), TX(17590), Value(0.0)}; invoke(t278195, NM(158), SITE(184809), t278196, uint32_t(6)); }); });
(void)({ const Value t278197 = p2_112138; ({ const Value t278198[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.32), TX(17591), G.INK21_5868, Value(0.002), Value(0.003)}; invoke(t278197, NM(158), SITE(184810), t278198, uint32_t(8)); }); });
{ double i_112139 = 1.0;
for (; (i_112139 < 6.0); (i_112139 = (i_112139 + 1.0))) {
(void)({ const Value t278200 = p2_112138; ({ const Value t278201[] = {Value(0.0), Value((0.045 * i_112139)), Value(0.36), Value(0.0012), TX(17592), Value(0.0)}; invoke(t278200, NM(158), SITE(184811), t278201, uint32_t(6)); }); });
} }
if (!looseEqual(({ Value t278203; t278203 = ({ const Value t278204 = get(q2_112129, NM(1524), SITE(184812)); if (t278204.none()) goto L278202; get(t278204, NM(141), SITE(184813)); }); L278202: t278203; }), null)) {
{
Value L3_112140 = ({ const Value t278205[] = {get(q2_112129, NM(1524), SITE(184814))}; call(G.long3_5880, undefined, t278205, uint32_t(1)); });
(void)({ const Value t278206 = p2_112138; ({ const Value t278207[] = {get(get(q2_112129, NM(1524), SITE(184815)), NM(141), SITE(184816)), Value((0.18 - ((num(({ const Value t278208[] = {get(q2_112129, NM(1524), SITE(184817))}; call(G.mid4_5881, undefined, t278208, uint32_t(1)); })) * 0.27) / num(L3_112140)))), Value(0.1), Value((0.27 / num(L3_112140))), made(SHAPE(2829), {TX(382), TX(4463), Value(1.0), Value(0.0)})}; invoke(t278206, NM(1072), SITE(184818), t278207, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t278209 = p2_112138; ({ const Value t278210[] = {listed({listed({Value(0.1), Value(0.11)}), listed({Value(0.22), Value(0.09)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.22)})}), Value(0.0), TX(4463), Value(0.004)}; invoke(t278209, NM(254), SITE(184819), t278210, uint32_t(4)); }); });
(void)({ const Value t278211 = p2_112138; ({ const Value t278212[] = {listed({listed({Value(0.22), Value(0.09)}), listed({Value(0.28), Value(0.13)}), listed({Value(0.28), Value(0.235)}), listed({Value(0.22), Value(0.2)})}), Value(0.0), TX(4463), Value(0.004)}; invoke(t278211, NM(254), SITE(184820), t278212, uint32_t(4)); }); });
(void)({ const Value t278213 = p2_112138; ({ const Value t278214[] = {listed({listed({Value(0.1), Value(0.22)}), listed({Value(0.165), Value(0.25)}), listed({Value(0.28), Value(0.235)})}), TX(4463), Value(0.004)}; invoke(t278213, NM(204), SITE(184821), t278214, uint32_t(3)); }); });
(void)({ const Value t278215 = p2_112138; ({ const Value t278216[] = {listed({listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value(0.21)}), listed({Value(0.22), Value(0.243)})}), TX(4463), Value(0.003)}; invoke(t278215, NM(204), SITE(184822), t278216, uint32_t(3)); }); });
}
}
(void)({ const Value t278217 = p2_112138; ({ const Value t278218[] = {({ const Value t278222 = ({ Value t278220; t278220 = ({ const Value t278221 = get(q2_112129, NM(1524), SITE(184823)); if (t278221.none()) goto L278219; get(t278221, NM(1007), SITE(184824)); }); L278219: t278220; }); truthy(t278222) ? t278222 : TX(2); }), Value(0.18), Value(0.036), Value(0.05), TX(17070), TX(11), Value(600.0)}; invoke(t278217, NM(153), SITE(184825), t278218, uint32_t(7)); }); });
(void)({ const Value t278223 = p2_112138; ({ const Value t278224[] = {({ const Value t278228 = ({ Value t278226; t278226 = ({ const Value t278227 = get(q2_112129, NM(1524), SITE(184826)); if (t278227.none()) goto L278225; get(t278227, NM(667), SITE(184827)); }); L278225: t278226; }); truthy(t278228) ? t278228 : TX(2); }), Value(0.18), Value(0.272), Value(0.032), TX(4463), TX(11), Value(600.0)}; invoke(t278223, NM(153), SITE(184828), t278224, uint32_t(7)); }); });
return undefined;
}
// car3 175557
Value f21208(Value q2_112204, Value p_112205, double a2_112207) { Globals& G = *now_; 
return ({ const Value t278417 = get(q2_112204, NM(1798), SITE(184913)); truthy(t278417) ? t278417 : ({ const Value t278416[] = {p_112205, get(q2_112204, NM(994), SITE(184914)), Value(a2_112207)}; call(G.auto_5882, undefined, t278416, uint32_t(3)); }); });
}
// function 175844
Value w21257(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_112337 = c.fn->held_()[0];  Value p2_112338 = c[0]; 
return ({ const Value t278833[] = {p2_112338, made(SHAPE(921), {c2_112337})}; call(G.mug_1800, undefined, t278833, uint32_t(2)); });
}
// hills4 176463
Value w21325(const Call& c) { (void)c;     Value p_112540 = c[0]; Value w_112541 = c[1]; Value y_112542 = c[2]; Value t279330 = c[3]; if (t279330.undef()) t279330 = TX(17762); Value c1_112543 = t279330; Value t279331 = c[4]; if (t279331.undef()) t279331 = TX(17763); Value c2_112544 = t279331; 

(void)f21326(9.0, 0.62, c1_112543, 3.0, y_112542, w_112541, p_112540);
(void)f21326(22.0, 0.3, c2_112544, 4.0, y_112542, w_112541, p_112540);
return undefined;
}
// live 176653
Value w21359(const Call& c) { Globals& G = *now_; (void)c;   const Value stop2_112704 = c.fn->held_()[0]; const Value morning_112705 = c.fn->held_()[1];  Value p_112716 = c[0]; Value t_112717 = c[1]; Value q2_112718 = c[2]; 
(void)({ const Value t279670[] = {p_112716, Value(2.42), Value(1.86), Value(0.235), Value((truthy(stop2_112704) ? 3.0 : 9.0)), Value((truthy(stop2_112704) ? 41.0 : 47.0)), made(SHAPE(2850), {TX(17508), (truthy(stop2_112704) ? Value(12.0) : add(Value(8.0), t_112717))})}; call(G.clockface_5942, undefined, t279670, uint32_t(7)); });
if (!truthy(morning_112705)) {
{
(void)({ const Value t279671 = p_112716; ({ const Value t279672[] = {listed({listed({Value(2.05), Value(5.0)}), listed({Value(2.05), Value(2.5)})}), TX(5669), Value(0.015)}; invoke(t279671, NM(204), SITE(185491), t279672, uint32_t(3)); }); });
(void)({ const Value t279673 = p_112716; ({ const Value t279674[] = {listed({listed({Value(1.8), Value(2.36)}), listed({Value(2.3), Value(2.36)}), listed({Value(2.16), Value(2.54)}), listed({Value(1.94), Value(2.54)})}), TX(17070)}; invoke(t279673, NM(254), SITE(185492), t279674, uint32_t(2)); }); });
}
}
if (truthy(stop2_112704)) {
{
(void)({ const Value t279675 = p_112716; ({ const Value t279676[] = {Value(2.72), Value(0.74), Value(function(w21360, "", 1, {}, 2))}; invoke(t279675, NM(458), SITE(185493), t279676, uint32_t(3)); }); });
(void)({ const Value t279677 = p_112716; ({ const Value t279678[] = {Value(1.4), Value(0.74), Value(function(w21361, "", 1, {}, 2))}; invoke(t279677, NM(458), SITE(185494), t279678, uint32_t(3)); }); });
(void)({ const Value t279679[] = {p_112716, t_112717, Value(1.4), Value(0.86)}; call(G.steam3_5886, undefined, t279679, uint32_t(4)); });
}
}
return undefined;
}
// back 177142
Value w21451(const Call& c) { Globals& G = *now_; (void)c;     Value p_112919 = c[0]; Value w_112920 = c[1]; Value h4_112921 = c[2]; 
(void)({ const Value t280335 = p_112919; ({ const Value t280336[] = {Value((-0.1)), Value(0.0), add(w_112920, Value(0.2)), add(h4_112921, Value(0.2)), ({ const Value t280337 = p_112919; ({ const Value t280338[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.4), listed({Value(0.0), TX(17935)}), listed({Value(1.0), TX(17936)})}; invoke(t280337, NM(266), SITE(185806), t280338, uint32_t(6)); }); }), Value(0.0)}; invoke(t280335, NM(158), SITE(185807), t280336, uint32_t(6)); }); });
(void)({ const Value t280339 = p_112919; ({ const Value t280340[] = {Value((-0.1)), Value(0.0), add(w_112920, Value(0.2)), Value(0.82), TX(17937), Value(0.0)}; invoke(t280339, NM(158), SITE(185808), t280340, uint32_t(6)); }); });
(void)({ const Value t280341 = p_112919; ({ const Value t280342[] = {Value((-0.1)), Value(0.8), add(w_112920, Value(0.2)), Value(0.05), TX(17938)}; invoke(t280341, NM(158), SITE(185809), t280342, uint32_t(5)); }); });
(void)({ const Value t280343 = p_112919; ({ const Value t280344[] = {glue({TX(17939), Value((num(w_112920) / 2.0)), TX(17940), add(w_112920, Value(0.1)), TX(17941)}), TX(16914)}; invoke(t280343, NM(248), SITE(185810), t280344, uint32_t(2)); }); });
for (Walk t280345(listed({Value(0.18), Value(1.42), Value(2.66)})); t280345.next();) { Value a2_112922 = t280345.now();
{
(void)({ const Value t280346 = p_112919; ({ const Value t280347[] = {a2_112922, Value(1.12), Value(1.08), Value(0.78), ({ const Value t280348 = p_112919; ({ const Value t280349[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.9), listed({Value(0.0), TX(17942)}), listed({Value(0.35), TX(17943)}), listed({Value(1.0), TX(17944)})}; invoke(t280348, NM(266), SITE(185811), t280349, uint32_t(7)); }); }), TX(17938), Value(0.08), Value(0.05)}; invoke(t280346, NM(158), SITE(185812), t280347, uint32_t(8)); }); });
(void)({ const Value t280350 = p_112919; ({ const Value t280351[] = {listed({listed({a2_112922, Value(1.9)}), listed({add(a2_112922, Value(0.22)), Value(1.9)}), listed({add(a2_112922, Value(0.1)), Value(1.12)}), listed({a2_112922, Value(1.12)})}), TX(17945)}; invoke(t280350, NM(254), SITE(185813), t280351, uint32_t(2)); }); });
}
}
(void)({ const Value t280352 = p_112919; ({ const Value t280353[] = {Value((-0.1)), Value((-2.0)), add(w_112920, Value(0.2)), Value(2.02), ({ const Value t280354 = p_112919; ({ const Value t280355[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.5)), listed({Value(0.0), TX(17946)}), listed({Value(1.0), TX(17947)})}; invoke(t280354, NM(266), SITE(185814), t280355, uint32_t(6)); }); }), Value(0.0)}; invoke(t280352, NM(158), SITE(185815), t280353, uint32_t(6)); }); });
(void)({ const Value t280356 = p_112919; ({ const Value t280357[] = {Value(3.62), Value(0.0), Value(0.66), Value(0.84), TX(17095), G.INK22_5923, Value(0.03)}; invoke(t280356, NM(158), SITE(185816), t280357, uint32_t(7)); }); });
(void)({ const Value t280358 = p_112919; ({ const Value t280359[] = {Value(3.7), Value(0.15), Value(0.3), Value(0.34), TX(17948), G.INK22_5923, Value(0.02)}; invoke(t280358, NM(158), SITE(185817), t280359, uint32_t(7)); }); });
(void)({ const Value t280360 = p_112919; ({ const Value t280361[] = {Value(3.73), Value(0.2), Value(0.24), Value(0.2), TX(6302), Value(0.0)}; invoke(t280360, NM(158), SITE(185818), t280361, uint32_t(6)); }); });
(void)({ const Value t280362 = p_112919; ({ const Value t280363[] = {listed({listed({Value(4.1), Value(0.84)}), listed({Value(4.1), Value(3.0)})}), TX(5669), Value(0.09)}; invoke(t280362, NM(285), SITE(185819), t280363, uint32_t(3)); }); });
(void)({ const Value t280364 = p_112919; ({ const Value t280365[] = {Value(3.82), Value(0.86), Value(function(w21452, "", 1, {}, 2))}; invoke(t280364, NM(458), SITE(185820), t280365, uint32_t(3)); }); });
(void)({ const Value t280366 = p_112919; ({ const Value t280367[] = {Value(0.32), Value(2.0), Value(0.5), Value(0.28), TX(17804)}; invoke(t280366, NM(158), SITE(185821), t280367, uint32_t(5)); }); });
(void)({ const Value t280368 = p_112919; ({ const Value t280369[] = {Value(0.35), Value(2.03), Value(0.44), Value(0.22), TX(17949), Value(0.0)}; invoke(t280368, NM(158), SITE(185822), t280369, uint32_t(6)); }); });
{ double r_112924 = 0.0;
for (; (r_112924 < 2.0); (r_112924 = (r_112924 + 1.0))) {
{ double i_112925 = 0.0;
for (; (i_112925 < 6.0); (i_112925 = (i_112925 + 1.0))) {
{
(void)({ const Value t280372 = p_112919; ({ const Value t280373[] = {Value((0.4 + (i_112925 * 0.068))), Value((2.13 + (r_112924 * 0.06))), Value((0.018 + (truthy(({ const double t280374 = r_112924; !truthy(t280374) ? Value(t280374) : Value((i_112925 == 3.0)); })) ? 0.006 : 0.0))), TX(16619), Value(0.0)}; invoke(t280372, NM(143), SITE(185823), t280373, uint32_t(5)); }); });
(void)({ const Value t280375 = p_112919; ({ const Value t280376[] = {Value((0.38 + (i_112925 * 0.068))), Value((2.05 + (r_112924 * 0.06))), Value(0.04), Value(0.065), ({ Value t280378 = listed({TX(17490), TX(17950), TX(17951), TX(17811)}); element(t280378, Jmod(({ double t280377 = i_112925; (t280377 + r_112924); }), 4.0)); }), Value(0.0)}; invoke(t280375, NM(158), SITE(185824), t280376, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t280379 = p_112919; ({ const Value t280380[] = {listed({listed({Value(0.62), Value(2.06)}), listed({Value(0.62), Value(2.24)})}), TX(3792), Value(0.006)}; invoke(t280379, NM(204), SITE(185825), t280380, uint32_t(3)); }); });
(void)({ const Value t280381 = p_112919; ({ const Value t280382[] = {Value(0.62), Value(2.055), Value(0.018), Value(0.0), TX(3792), Value(0.005)}; invoke(t280381, NM(143), SITE(185826), t280382, uint32_t(6)); }); });
(void)({ const Value t280383 = p_112919; ({ const Value t280384[] = {Value(0.95), Value(1.98), Value(2.5), Value(0.03), TX(17515)}; invoke(t280383, NM(158), SITE(185827), t280384, uint32_t(5)); }); });
{ double i_112926 = 0.0;
for (; (i_112926 < 26.0); (i_112926 = (i_112926 + 1.0))) {
(void)({ const Value t280386 = p_112919; ({ const Value t280387[] = {Value((1.0 + (i_112926 * 0.09))), Value(2.01), Value(0.07), Value((0.2 + (0.05 * num(({ const Value t280388[] = {Value(i_112926), Value(2.0)}; call(G.hash_260, undefined, t280388, uint32_t(2)); }))))), ({ Value t280390 = listed({TX(4231), TX(17490), TX(17030), TX(17927)}); element(t280390, double(i32((num(({ const Value t280389[] = {Value(i_112926), Value(5.0)}; call(G.hash_260, undefined, t280389, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), G.INK22_5923, Value(0.004)}; invoke(t280386, NM(158), SITE(185828), t280387, uint32_t(7)); }); });
} }
for (Walk t280391(listed({Value(0.75), Value(2.6)})); t280391.next();) { Value a2_112927 = t280391.now();
{
(void)({ const Value t280392 = p_112919; ({ const Value t280393[] = {Value((num(a2_112927) - 0.34)), Value(0.0), Value(0.62), Value(0.44), TX(17490), G.INK22_5923, Value(0.03)}; invoke(t280392, NM(158), SITE(185829), t280393, uint32_t(7)); }); });
(void)({ const Value t280394 = p_112919; ({ const Value t280395[] = {add(a2_112927, Value((less(a2_112927, Value(2.0), 0) ? (-0.4) : 0.2))), Value(0.1), Value(0.14), Value(1.0), TX(17490), G.INK22_5923, Value(0.04)}; invoke(t280394, NM(158), SITE(185830), t280395, uint32_t(7)); }); });
}
}
(void)({ const Value t280396[] = {p_112919, Value(1.22), Value(0.92), Value(0.72), TX(1723)}; call(G.table9_5949, undefined, t280396, uint32_t(5)); });
for (Walk t280397(listed({Value(1.42), Value(1.98)})); t280397.next();) { Value a2_112928 = t280397.now();
(void)({ const Value t280398 = p_112919; ({ const Value t280399[] = {a2_112928, Value(0.72), Value(function(w21453, "", 1, {a2_112928}, 2))}; invoke(t280398, NM(458), SITE(185831), t280399, uint32_t(3)); }); });
}
(void)({ const Value t280400 = p_112919; ({ const Value t280401[] = {Value(1.7), Value(0.72), Value(function(w21454, "", 1, {}, 2))}; invoke(t280400, NM(458), SITE(185832), t280401, uint32_t(3)); }); });
return undefined;
}
// function 177233
Value w21462(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112951 = c[0]; 
(void)({ const Value t280486 = p2_112951; ({ const Value t280487[] = {Value((-0.1)), Value(0.8), Value(0.5), Value(0.06)}; invoke(t280486, NM(341), SITE(185870), t280487, uint32_t(4)); }); });
(void)({ const Value t280488 = p2_112951; ({ const Value t280489[] = {Value((-0.72)), Value(0.12), Value(1.25), Value(0.34), TX(17970), G.INK22_5923, Value(0.05)}; invoke(t280488, NM(158), SITE(185871), t280489, uint32_t(7)); }); });
(void)({ const Value t280490 = p2_112951; ({ const Value t280491[] = {Value((-0.1)), Value(0.46), Value(0.5), Value(0.3), TX(17970), G.INK22_5923, Value(0.04)}; invoke(t280490, NM(158), SITE(185872), t280491, uint32_t(7)); }); });
(void)({ const Value t280492 = p2_112951; ({ const Value t280493[] = {listed({listed({Value((-0.42)), Value(0.46)}), listed({Value((-0.5)), Value(0.98)})}), TX(5669), Value(0.04)}; invoke(t280492, NM(285), SITE(185873), t280493, uint32_t(3)); }); });
for (Walk t280494(listed({Value((-0.52)), Value(0.32)})); t280494.next();) { Value x_112952 = t280494.now();
(void)({ const Value t280495 = p2_112951; ({ const Value t280496[] = {x_112952, Value(0.13), Value(0.13), TX(5275)}; invoke(t280495, NM(143), SITE(185874), t280496, uint32_t(4)); }); });
}
(void)({ const Value t280497 = p2_112951; ({ const Value t280498[] = {Value((-0.62)), Value(0.04), Value(0.22), Value(0.05), TX(17701)}; invoke(t280497, NM(247), SITE(185875), t280498, uint32_t(5)); }); });
return undefined;
}
// function 178366
Value w21674(const Call& c) { (void)c;     Value p_113586 = c[0]; Value t_113587 = c[1]; Value q3_113588 = c[2]; 
return ({ const Value t282127 = p_113586; ({ const Value t282128[] = {Value(0.9), Value((num(get(q3_113588, NM(221), SITE(186622))) * 0.4)), Value(0.5), listed({Value(255.0), Value(246.0), Value(214.0)}), Value((equal(get(q3_113588, NM(1063), SITE(186623)), TX(2940)) ? 0.06 : 0.35))}; invoke(t282127, NM(240), SITE(186624), t282128, uint32_t(5)); }); });
}
// since 178648
Value w21735(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_113760 = c[0]; 
return Value((truthy(element(get(self, NM(4142), SITE(186857)), who3_113760)) ? (truthy(get(self, NM(553), SITE(186856))) ? 99.0 : ({ Value t282543 = get(self, NM(153), SITE(186854)); (num(t282543) - num(element(get(self, NM(486), SITE(186855)), who3_113760))); })) : (-1.0)));
}
// function 178809
Value w21753(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_113827 = c[0]; 
(void)({ const Value t282751 = e_113827; invoke(t282751, NM(3682), SITE(187061), nullptr, uint32_t(0)); });
Value q2_113828 = ({ const Value t282752 = get(e_113827, NM(3658), SITE(187062)); ({ const Value t282753[] = {TX(13970)}; invoke(t282752, NM(3659), SITE(187063), t282753, uint32_t(1)); }); });
if (equal(q2_113828, get(self, NM(7), SITE(187064)))) {
return ({ const Value t282754 = self; invoke(t282754, NM(981), SITE(187065), nullptr, uint32_t(0)); });
}
if (truthy(({ Value t282756; t282756 = get(({ const Value t282757 = q2_113828; if (t282757.none()) goto L282755; get(t282757, NM(80), SITE(187066)); }), NM(164), SITE(187067)); L282755: t282756; }))) {
return ((({ Value t282761 = ({ const Value t282760 = global(NM(576), SITE(187071)); invoke(t282760, NM(577), SITE(187072), nullptr, uint32_t(0)); }); (num(t282761) - num(get(self, NM(2042), SITE(187073)))); }) < 350.0) ? Value(0.0) : ({ const Value t282758 = self; ({ const Value t282759[] = {get(get(q2_113828, NM(80), SITE(187068)), NM(164), SITE(187069))}; invoke(t282758, NM(1982), SITE(187070), t282759, uint32_t(1)); }); }));
}
if (truthy(({ Value t282763; t282763 = get(({ const Value t282764 = q2_113828; if (t282764.none()) goto L282762; get(t282764, NM(80), SITE(187074)); }), NM(300), SITE(187075)); L282762: t282763; }))) {
return ({ const Value t282765 = self; invoke(t282765, NM(300), SITE(187076), nullptr, uint32_t(0)); });
}
if (truthy(({ Value t282767; t282767 = get(({ const Value t282768 = q2_113828; if (t282768.none()) goto L282766; get(t282768, NM(80), SITE(187077)); }), NM(76), SITE(187078)); L282766: t282767; }))) {
return ({ const Value t282769 = self; invoke(t282769, NM(981), SITE(187079), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t282776 = ({ const bool t282773 = equal(q2_113828, get(get(self, NM(1433), SITE(187080)), NM(113), SITE(187081))); t282773 ? Value(t282773) : ({ Value t282771; t282771 = get(({ const Value t282772 = q2_113828; if (t282772.none()) goto L282770; get(t282772, NM(80), SITE(187082)); }), NM(2190), SITE(187083)); L282770: t282771; }); }); truthy(t282776) ? t282776 : ({ const Value t282774 = get(e_113827, NM(3658), SITE(187084)); ({ const Value t282775[] = {TX(18280)}; invoke(t282774, NM(3659), SITE(187085), t282775, uint32_t(1)); }); }); }))) {
(void)({ const Value t282777 = self; invoke(t282777, NM(526), SITE(187086), nullptr, uint32_t(0)); });
}
return undefined;
}
// open 179097
Value w21809(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(G.Runs_5336, NM(1552), SITE(187492)))) {
{
(void)({ const Value t283166 = get(G.Runs_5336, NM(1552), SITE(187493)); set(self, NM(1552), t283166, SITE(187494)); t283166; });
(void)({ const Value t283167 = TX(2); set(G.Runs_5336, NM(1552), t283167, SITE(187495)); t283167; });
}
}
(void)({ const Value t283170 = ({ const Value t283168 = get(get(self, NM(3636), SITE(187496)), NM(1555), SITE(187497)); ({ const Value t283169[] = {TX(4868), null}; invoke(t283168, NM(197), SITE(187498), t283169, uint32_t(2)); }); }); set(self, NM(78), t283170, SITE(187499)); t283170; });
if (truthy(({ const Value t283172 = get(self, NM(78), SITE(187500)); !truthy(t283172) ? t283172 : Value(({ Value t283171 = get(get(self, NM(78), SITE(187501)), NM(188), SITE(187502)); !equal(t283171, Value(G.VERSION_5052)); })); }))) {
(void)({ const Value t283173 = f5531(get(self, NM(78), SITE(187503))); set(self, NM(78), t283173, SITE(187504)); t283173; });
}
if (truthy(get(self, NM(78), SITE(187505)))) {
(void)f5525(get(self, NM(78), SITE(187506)));
}
(void)({ const Value t283174 = self; invoke(t283174, NM(1046), SITE(187507), nullptr, uint32_t(0)); });
(void)({ const Value t283175 = listed({TX(2964)}); set(self, NM(54), t283175, SITE(187508)); t283175; });
if (truthy(({ Value t283177; t283177 = ({ const Value t283179 = ({ const Value t283178 = get(self, NM(78), SITE(187509)); if (t283178.none()) goto L283176; get(t283178, NM(2113), SITE(187510)); }); if (t283179.none()) goto L283176; get(t283179, NM(1019), SITE(187511)); }); L283176: t283177; }))) {
{
(void)eraseName(get(get(self, NM(78), SITE(187512)), NM(2113), SITE(187513)), NM(1019));
(void)({ const Value t283181 = ({ Value t283180 = get(self, NM(78), SITE(187514)); f5481(t283180, made(SHAPE(2946), {null, Value(0.0)})); }); set(self, NM(78), t283181, SITE(187515)); t283181; });
(void)({ const Value t283182 = self; invoke(t283182, NM(35), SITE(187516), nullptr, uint32_t(0)); });
(void)({ const Value t283183 = TX(18334); set(self, NM(1552), t283183, SITE(187517)); t283183; });
}
}
(void)({ const Value t283184 = null; set(self, NM(328), t283184, SITE(187518)); t283184; });
(void)({ const Value t283185 = self; invoke(t283185, NM(2181), SITE(187519), nullptr, uint32_t(0)); });
(void)({ const Value t283186 = get(self, NM(4150), SITE(187520)); invoke(t283186, NM(1075), SITE(187521), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(78), SITE(187522)))) {
(void)({ const Value t283187 = self; invoke(t283187, NM(1955), SITE(187523), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(539), SITE(187524)), NM(132), SITE(187525)))) {
(void)({ const Value t283188 = get(self, NM(539), SITE(187526)); invoke(t283188, NM(981), SITE(187527), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(2409), SITE(187528)), NM(132), SITE(187529)))) {
(void)({ const Value t283189 = get(self, NM(2409), SITE(187530)); invoke(t283189, NM(981), SITE(187531), nullptr, uint32_t(0)); });
}
(void)({ const Value t283190 = self; invoke(t283190, NM(334), SITE(187532), nullptr, uint32_t(0)); });
return undefined;
}
// row 179468
Value w21864(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_114020 = c[0]; 
double n3_114021 = (num(({ const Value t283742 = get(self, NM(75), SITE(188178)); ({ const Value t283743[] = {c2_114020}; invoke(t283742, NM(2), SITE(188179), t283743, uint32_t(1)); }); })) - 1.0); Value sure3_114022 = ({ const Value t283747 = get(c2_114020, NM(1066), SITE(188180)); !truthy(t283747) ? t283747 : Value(({ Value t283746 = get(self, NM(328), SITE(188181)); equal(t283746, ({ const Value t283744 = global(NM(2668), SITE(188182)); ({ const Value t283745[] = {get(c2_114020, NM(1066), SITE(188183))}; invoke(t283744, NM(2669), SITE(188184), t283745, uint32_t(1)); }); })); })); }); Value t_114023 = ({ const Value t283749 = listed({({ const Value t283748[] = {c2_114020}; call(G.sum4_6002, undefined, t283748, uint32_t(1)); }), (truthy(get(c2_114020, NM(2036), SITE(188187))) ? glue({get(c2_114020, NM(2036), SITE(188185)), TX(3020), (less(get(c2_114020, NM(2036), SITE(188186)), Value(1.0), 1) ? TX(372) : TX(2))}) : TX(2))}); ({ const Value t283750[] = {global(NM(531), SITE(188188))}; invoke(t283749, NM(53), SITE(188189), t283750, uint32_t(1)); }); });
if (!looseEqual(get(c2_114020, NM(939), SITE(188190)), null)) {
return glue({TX(18372), ({ const Value t283751 = self; ({ const Value t283752[] = {({ Obj* t283753 = object(2); copyInto(t283753, c2_114020); t283753->put(NM(939), null); Value{t283753}; })}; invoke(t283751, NM(1417), SITE(188191), t283752, uint32_t(1)); }); }), TX(18373), get(c2_114020, NM(939), SITE(188192)), TX(18374)});
}
return glue({TX(18375), (truthy(sure3_114022) ? TX(14694) : TX(2)), TX(18376), Value(n3_114021), TX(14057), (truthy(get(c2_114020, NM(706), SITE(188193))) ? TX(14058) : TX(2)), TX(18377), (truthy(sure3_114022) ? TX(18378) : ({ const Value t283754[] = {get(c2_114020, NM(2032), SITE(188194))}; call(G.h3_5999, undefined, t283754, uint32_t(1)); })), TX(17252), (truthy(element(t_114023, 0.0)) ? ({ const Value t283755[] = {element(t_114023, 0.0)}; call(G.h3_5999, undefined, t283755, uint32_t(1)); }) : TX(2)), (truthy(element(t_114023, 1.0)) ? glue({TX(4846), element(t_114023, 1.0), TX(18379)}) : TX(2)), (truthy(get(c2_114020, NM(534), SITE(188195))) ? TX(18380) : TX(2)), TX(17253), (truthy(({ const Value t283758 = get(c2_114020, NM(706), SITE(188198)); truthy(t283758) ? t283758 : get(c2_114020, NM(507), SITE(188199)); })) ? glue({TX(18304), ({ const Value t283756[] = {({ const Value t283757 = get(c2_114020, NM(706), SITE(188196)); truthy(t283757) ? t283757 : get(c2_114020, NM(507), SITE(188197)); })}; call(G.h3_5999, undefined, t283756, uint32_t(1)); }), TX(18291)}) : TX(2)), TX(4908)});
}
// shifting 179592
Value w21922(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_114154 = ({ const Value t284206 = ({ Value t284203; t284203 = get(({ const Value t284204 = get(self, NM(3636), SITE(188637)); const Value t284205 = get(t284204, NM(4127), SITE(188638)); if (t284205.none()) goto L284202; call(t284205, t284204, nullptr, uint32_t(0)); }), NM(113), SITE(188639)); L284202: t284203; }); truthy(t284206) ? t284206 : Value(1.0); });
return glue({TX(18472), ({ const Value t284209 = ({ const Value t284207 = listed({listed({Value(1.0), TX(4917)}), listed({Value(2.0), TX(18473)})}); ({ const Value t284208[] = {Value(function(w21923, "", 1, {b_114154}, 2))}; invoke(t284207, NM(16), SITE(188640), t284208, uint32_t(1)); }); }); ({ const Value t284210[] = {TX(2)}; invoke(t284209, NM(17), SITE(188641), t284210, uint32_t(1)); }); }), TX(2767)});
}
// function 179871
Value w22006(const Call& c) { (void)c;     Value t_114329 = c[0]; 
return ({ Obj* t284750 = object(2); copyInto(t284750, t_114329); t284750->put(NM(696), Value(double(equal(get(t_114329, NM(696), SITE(189161)), Value(1.0))))); Value{t284750}; });
}
// function 181079
Value w22126(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6171 = Value(0.0));
(void)({ const Value t285608[] = {Value(true)}; call(G.crank6_6185, undefined, t285608, uint32_t(1)); });
return undefined;
}
// function 181135
Value w22138(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285650 = G.host3_6020; ({ const Value t285651[] = {TX(2804), made(SHAPE(1096), {Value(6.0), Value(1.0)})}; invoke(t285650, NM(2387), SITE(190036), t285651, uint32_t(2)); }); });
}
// lineOf 182522
Value w22449(const Call& c) { Globals& G = *now_; (void)c;     Value k_114850 = c[0]; 
return ({ const Value t287256 = ({ const Value t287252 = k_114850; !truthy(t287252) ? t287252 : ({ const Value t287250 = G.shEl_6245; ({ const Value t287251[] = {glue({TX(19210), k_114850, TX(14102)})}; invoke(t287250, NM(2437), SITE(191412), t287251, uint32_t(1)); }); }); }); truthy(t287256) ? t287256 : ({ const Value t287255 = k_114850; !truthy(t287255) ? t287255 : ({ const Value t287253 = G.shEl_6245; ({ const Value t287254[] = {glue({TX(19211), k_114850, TX(14102)})}; invoke(t287253, NM(2437), SITE(191413), t287254, uint32_t(1)); }); }); }); });
}
void endOf37() {}
extern const Place PLACES37[] = {{(const void*)f15, "roadshape.js:63 surfaces"},
{(const void*)f271, "alpsview.js:183 gallery"}, {(const void*)w271, "alpsview.js:183 gallery"},
{(const void*)f334, "road.js:75 grade"},
{(const void*)w371, "road.js:143 function"},
{(const void*)w477, "road.js:220 heading"},
{(const void*)f479, "road.js:229 heavens"},
{(const void*)w482, "road.js:239 function"},
{(const void*)f545, "carvents.js:44 vent2"},
{(const void*)f661, "carart.js:1420 seg2"},
{(const void*)f702, "roadfine.js:67 arm3"},
{(const void*)w732, "roaddrivers.js:69 function"},
{(const void*)w789, "figure.js:175 function"},
{(const void*)w808, "figure.js:207 cone"},
{(const void*)w819, "figure.js:208 bag"},
{(const void*)f906, "fauna.js:181 toe"}, {(const void*)w906, "fauna.js:181 toe"},
{(const void*)f909, "fauna.js:183 head6"},
{(const void*)w949, "wildkin.js:18 fill"},
{(const void*)w951, "wildkin.js:20 veil"},
{(const void*)f973, "wildkin.js:119 legs"},
{(const void*)w988, "nature.js:22 function"},
{(const void*)f996, "roadyard.js:32 drive2"},
{(const void*)w1064, "roadstop.js:29 function"},
{(const void*)w1113, "restplace.js:41 function"},
{(const void*)g1165, "stationlocal.js:56 function"}, {(const void*)w1165, "stationlocal.js:56 function"},
{(const void*)w1189, "stationlocal.js:69 n"},
{(const void*)w1213, "stationlocal.js:81 function"},
{(const void*)w1278, "stationlocal.js:125 function"},
{(const void*)w1365, "stationwild.js:17 function"},
{(const void*)w1497, "stationwild.js:65 function"},
{(const void*)w1528, "stationrest.js:54 function"},
{(const void*)w1566, "stationrest.js:71 function"},
{(const void*)w1694, "stationmoon.js:30 function"},
{(const void*)f1814, "clouds.js:100 h4"},
{(const void*)w1877, "shopwrecks.js:42 function"},
{(const void*)w1900, "roadcut.js:26 function"},
{(const void*)w2020, "roadpaint.js:87 function"},
{(const void*)f2174, "roadview.js:457 pave2"},
{(const void*)f2288, "roadview.js:684 high4"},
{(const void*)w2322, "roadview.js:745 function"},
{(const void*)f2448, "roadview.js:626 edge5"}, {(const void*)w2448, "roadview.js:626 edge5"},
{(const void*)f2452, "roadview.js:631 low9"},
{(const void*)w2685, "nevadaland.js:176 function"},
{(const void*)w2705, "nevadasights.js:168 function"},
{(const void*)f2736, "nevadacity.js:160 h4"},
{(const void*)w2746, "africahouses.js:20 function"},
{(const void*)w2820, "stalls.js:36 tarp"},
{(const void*)w2879, "asiaview.js:129 function"},
{(const void*)f2901, "asiaview.js:163 wave"},
{(const void*)f2916, "asiaview.js:382 r"},
{(const void*)w2938, "asiaplaces.js:51 function"},
{(const void*)f3040, "floridaview.js:71 thicket2"},
{(const void*)w3085, "floridaview.js:332 function"},
{(const void*)w3257, "mooncity.js:110 function"},
{(const void*)f3295, "mooncity.js:142 y"},
{(const void*)f3404, "moonsky.js:63 heaven3"}, {(const void*)w3404, "moonsky.js:63 heaven3"},
{(const void*)w3453, "moonlockview.js:127 function"},
{(const void*)w3491, "dreamview.js:58 much"},
{(const void*)f3535, "japankit.js:144 at15"},
{(const void*)w3553, "japankit.js:170 function"},
{(const void*)w3573, "japantokyo.js:51 function"},
{(const void*)f3617, "japantokyo.js:138 r"},
{(const void*)w3619, "japantokyo.js:139 function"},
{(const void*)f3724, "japansights.js:42 plaza"}, {(const void*)w3724, "japansights.js:42 plaza"},
{(const void*)f3794, "stamps.js:64 walls"},
{(const void*)f3828, "coarse.js:68 e"}, {(const void*)w3828, "coarse.js:68 e"},
{(const void*)w3941, "earth.js:70 function"},
{(const void*)f4003, "earth.js:124 near13"},
{(const void*)f4056, "portal.js:29 mouths"},
{(const void*)f4137, "sites.js:312 patch6"},
{(const void*)w4167, "sites.js:337 g"},
{(const void*)w4171, "sites.js:342 function"},
{(const void*)w4175, "sites.js:350 function"},
{(const void*)f4206, "alive.js:8 under7"},
{(const void*)w4290, "form3.js:89 function"},
{(const void*)w4347, "form3.js:127 function"},
{(const void*)w4404, "form3.js:203 function"},
{(const void*)w4471, "lineup.js:42 function"},
{(const void*)w4526, "meet.js:44 function"},
{(const void*)f4577, "meet.js:128 line9"},
{(const void*)f4582, "lines.js:7 X"},
{(const void*)f4685, "skin.js:22 smooth3"},
{(const void*)w4747, "solid.js:37 function"},
{(const void*)w4809, "solid.js:76 f3"},
{(const void*)w4832, "solid.js:84 function"},
{(const void*)f4836, "solid.js:88 U2"},
{(const void*)w4936, "traffic.js:349 function"},
{(const void*)w5248, "builder.js:46 function"},
{(const void*)w5253, "builder.js:51 function"},
{(const void*)w5320, "story.js:570 function"},
{(const void*)w5325, "story.js:588 standing"},
{(const void*)w5366, "career.js:352 function"},
{(const void*)w5696, "shopunder.js:33 function"},
{(const void*)f5719, "shopollie.js:49 still8"}, {(const void*)w5719, "shopollie.js:49 still8"},
{(const void*)w5782, "shopollie.js:144 function"},
{(const void*)w5861, "shophome.js:56 function"},
{(const void*)w5873, "shophome.js:64 function"},
{(const void*)w5923, "shopshed.js:31 function"},
{(const void*)w6041, "shopshed.js:263 function"},
{(const void*)w6071, "shopshed.js:280 function"},
{(const void*)w6275, "shopdeal.js:112 function"},
{(const void*)w6297, "shopbig.js:31 view"},
{(const void*)f6465, "shim.js:2 no"}, {(const void*)w6465, "shim.js:2 no"},
{(const void*)w6578, "draw.js:214 function"},
{(const void*)w6584, "draw.js:219 function"},
{(const void*)w6606, "draw.js:248 function"},
{(const void*)w6622, "draw.js:272 function"},
{(const void*)w6663, "draw.js:347 X"},
{(const void*)w6664, "draw.js:348 function"},
{(const void*)f6675, "draw.js:370 kmh"},
{(const void*)f6685, "dials2.js:12 at15"},
{(const void*)w6737, "dials2.js:145 live"},
{(const void*)w6777, "dials2.js:245 back"},
{(const void*)f6918, "dials.js:95 rnd5"},
{(const void*)w7018, "dials.js:304 front"},
{(const void*)w7102, "dials.js:427 T"},
{(const void*)w7206, "clocks.js:38 icon"},
{(const void*)w7266, "clocks.js:227 constructor"},
{(const void*)f7387, "ready.js:39 patch6"},
{(const void*)w7411, "motion.js:14 streak"},
{(const void*)w7433, "motion.js:97 trailOf"},
{(const void*)w7435, "motion.js:102 whirlOf"},
{(const void*)w7472, "peoples.js:19 ch"},
{(const void*)w7511, "trains.js:15 gateAt"},
{(const void*)w7520, "sightnames.js:50 BOX"},
{(const void*)w7552, "form.js:18 solid"},
{(const void*)w7685, "germanchurches.js:40 function"},
{(const void*)w7705, "germanydom.js:21 stone"},
{(const void*)w7754, "pumproofs.js:12 german"},
{(const void*)w7918, "alpsview.js:86 function"},
{(const void*)f7924, "alpsview.js:97 hill2"},
{(const void*)w7998, "germanysights.js:53 boxship"},
{(const void*)w8095, "germanyland.js:46 silo"},
{(const void*)w8120, "germanyland.js:70 function"},
{(const void*)w8166, "germanyregions.js:29 function"},
{(const void*)w8351, "bodylight.js:11 blur"},
{(const void*)w8356, "paint.js:72 hills"},
{(const void*)w8389, "carvents.js:39 ventsOf"},
{(const void*)w8493, "roadcars.js:80 skis"},
{(const void*)w8508, "roadhorn.js:10 rush"},
{(const void*)w8524, "roadhorn.js:58 do"},
{(const void*)w8548, "roadfast.js:11 rnd"},
{(const void*)w8565, "roadfast.js:50 function"},
{(const void*)w8824, "roadlife.js:21 things3"},
{(const void*)w8940, "figure.js:118 balance"},
{(const void*)w8984, "fauna.js:122 build2"},
{(const void*)w9120, "stationroom.js:26 function"},
{(const void*)f9151, "stationkinds.js:57 v"},
{(const void*)w9184, "roadstop.js:48 glow"},
{(const void*)w9239, "roadstop.js:182 behind"},
{(const void*)w9418, "pets.js:3 L4"},
{(const void*)w9502, "stationlife.js:139 play"},
{(const void*)w9514, "stationlife.js:151 function"},
{(const void*)w9526, "stationlife.js:169 function"},
{(const void*)w9586, "stationlife.js:231 outside"},
{(const void*)w9719, "roadherd.js:69 herdsman"},
{(const void*)w9736, "shopthings.js:1 INK"},
{(const void*)w9784, "shopthings.js:1 spanner"},
{(const void*)w9804, "roadage.js:53 function"},
{(const void*)w9826, "roadage.js:76 function"},
{(const void*)w9982, "clouds.js:93 function"},
{(const void*)w9988, "clouds.js:116 begin"},
{(const void*)w10022, "weather.js:88 function"},
{(const void*)w10030, "weather.js:105 name"},
{(const void*)w10081, "wild.js:54 broken"},
{(const void*)w10117, "wild.js:103 r"},
{(const void*)w10130, "wild.js:135 function"},
{(const void*)w10232, "shopthings.js:33 function"},
{(const void*)w10243, "shopthings.js:49 boxstand"},
{(const void*)w10252, "shopthings.js:69 engineSize"},
{(const void*)w10267, "shopthings.js:100 bench"},
{(const void*)w10271, "shopthings.js:103 function"},
{(const void*)w10411, "roadpaint.js:13 tarCol"},
{(const void*)w10430, "light.js:29 function"},
{(const void*)f10478, "roadview.js:65 front6"},
{(const void*)w10492, "roadview.js:112 between"},
{(const void*)w10493, "roadview.js:114 stage"},
{(const void*)w10498, "roadview.js:123 at"},
{(const void*)w10778, "alpslittles.js:53 carver"},
{(const void*)w10966, "nevadaview.js:286 hitch"},
{(const void*)w11008, "nevadaland.js:16 slickrock"},
{(const void*)w11013, "nevadaland.js:23 share3"},
{(const void*)w11108, "nevadathird.js:4 dusk4"},
{(const void*)w11188, "nevadasights.js:77 framing"},
{(const void*)w11202, "nevadasights.js:92 speedboats"},
{(const void*)w11304, "nevadalittles.js:44 lowjets"},
{(const void*)w11313, "nevadalittles.js:60 petroglyphs"},
{(const void*)w11352, "nevadalittles.js:107 swimmers"},
{(const void*)w11361, "nevadalittles.js:119 sleddogs"},
{(const void*)f11456, "nevadacity.js:65 arc2"},
{(const void*)w11549, "africaplants.js:32 fig"},
{(const void*)w11583, "africalittles.js:4 some"},
{(const void*)w11656, "africalittles.js:69 hens"},
{(const void*)w11715, "africaview.js:31 function"},
{(const void*)w11730, "africaview.js:45 function"},
{(const void*)f11777, "africaview.js:152 r"},
{(const void*)w11902, "asiaview.js:19 function"},
{(const void*)w11938, "asiaview.js:61 bamboo"},
{(const void*)w11971, "asiaview.js:208 lampRow"},
{(const void*)w12016, "asiaview.js:307 rear"},
{(const void*)w12038, "asiaview.js:341 kite"},
{(const void*)w12081, "asiaplaces.js:14 toddy"},
{(const void*)w12187, "asiaplaces.js:254 dragonboat"},
{(const void*)f12275, "africaplaces.js:184 folk3"},
{(const void*)w12283, "africaplaces.js:198 strawhat"},
{(const void*)w12447, "asiabazaar.js:75 tapthe"},
{(const void*)w12571, "floridaview.js:166 function"},
{(const void*)w12608, "floridaview.js:209 speedway"},
{(const void*)w12693, "floridaview.js:352 room"},
{(const void*)w12743, "floridaplaces.js:156 stadiumbowl"},
{(const void*)w12774, "floridaplaces.js:188 barnrow"},
{(const void*)w12810, "floridaplaces.js:218 function"},
{(const void*)w12815, "floridaplaces.js:224 function"},
{(const void*)f12835, "floridaplaces.js:240 Q6"},
{(const void*)w12952, "florida.js:70 species"},
{(const void*)w12994, "moonlock.js:28 function"},
{(const void*)w13239, "mooncity.js:241 may"},
{(const void*)w13243, "mooncity.js:242 ground"},
{(const void*)w13252, "moonsky.js:61 start"},
{(const void*)w13268, "moonlockview.js:21 stage"},
{(const void*)w13272, "moonlockview.js:25 door"},
{(const void*)w13341, "moonstation.js:34 rock"},
{(const void*)w13381, "dreamview.js:54 pieces"},
{(const void*)w13492, "japankit.js:48 halo4"},
{(const void*)w13559, "japantokyo.js:22 side3"},
{(const void*)w13747, "japanlittles.js:53 mirror"},
{(const void*)w13879, "japan.js:4 fair4"},
{(const void*)w14006, "coarse.js:75 HOME3"},
{(const void*)w14090, "roofs.js:106 store"},
{(const void*)w14129, "rails.js:25 build"},
{(const void*)f14269, "sites.js:138 cane2"},
{(const void*)w14351, "mend.js:9 function"},
{(const void*)w14353, "alive.js:11 function"},
{(const void*)w14372, "stop.js:58 function"},
{(const void*)w14537, "moon.js:128 function"},
{(const void*)w14649, "moon.js:187 far"},
{(const void*)w14656, "moon.js:200 crowd"},
{(const void*)w14713, "form3.js:88 convex"},
{(const void*)w14745, "meet.js:1 BACK"},
{(const void*)w14772, "lineup.js:27 constructor"},
{(const void*)w14796, "loose.js:46 mark"},
{(const void*)w14840, "scene.js:11 outer"},
{(const void*)w14851, "scene.js:32 quad"},
{(const void*)w14856, "scene.js:39 function"},
{(const void*)w14906, "scene.js:125 dip"},
{(const void*)w15035, "scene.js:259 R02"},
{(const void*)w15388, "traffic.js:248 back"},
{(const void*)w15725, "eight.js:630 dash"},
{(const void*)w15778, "young.js:89 front"},
{(const void*)w15928, "icons.js:13 on2"},
{(const void*)w15933, "icons.js:19 glassRound"},
{(const void*)w16086, "cars2.js:245 bonnet"},
{(const void*)w16136, "hoods.js:11 pale"},
{(const void*)w16151, "hoods.js:31 plain9"},
{(const void*)w16271, "out.js:71 function"},
{(const void*)w16338, "rules.js:47 stopsItself"},
{(const void*)w16361, "herd.js:36 function"},
{(const void*)w16471, "others.js:39 rolls"},
{(const void*)w16502, "fall.js:34 ball"},
{(const void*)w16534, "view.js:5 canAhead"},
{(const void*)w16588, "view.js:78 function"},
{(const void*)w16631, "view.js:165 function"},
{(const void*)w16700, "young.js:27 door"},
{(const void*)w16709, "street.js:5 opener"},
{(const void*)w16875, "scene.js:87 function"},
{(const void*)w17017, "scene.js:605 function"},
{(const void*)f17030, "scene.js:619 Y"},
{(const void*)w17060, "crash.js:15 on"},
{(const void*)w17071, "crash.js:58 ground"},
{(const void*)w17093, "crash.js:122 rider"},
{(const void*)w17142, "strip.js:13 X"},
{(const void*)w17149, "strip.js:21 close3"},
{(const void*)w17171, "strip.js:86 function"},
{(const void*)w17198, "order.js:4 function"},
{(const void*)w17272, "garage.js:69 naming"},
{(const void*)w17290, "ground.js:22 wetShare"},
{(const void*)w17305, "crowd.js:32 constructor"},
{(const void*)w17380, "crowd.js:260 function"},
{(const void*)w17425, "surroundlife.js:23 function"},
{(const void*)w17430, "surroundlife.js:28 function"},
{(const void*)w17566, "surroundlife.js:171 function"},
{(const void*)w17581, "surroundlife.js:187 function"},
{(const void*)w17939, "station.js:169 shape"},
{(const void*)w17998, "announcer.js:21 constructor"},
{(const void*)w18035, "announcer.js:64 function"},
{(const void*)w18105, "announcer.js:122 figures"},
{(const void*)w18187, "venue.js:12 four2"},
{(const void*)w18193, "venue.js:34 id"},
{(const void*)w18215, "venue.js:61 lay"},
{(const void*)w18244, "venue.js:108 function"},
{(const void*)f18256, "venue.js:121 hz"}, {(const void*)w18256, "venue.js:121 hz"},
{(const void*)w18316, "roaddock.js:24 step"},
{(const void*)w18364, "tour.js:33 leaping"},
{(const void*)w18381, "tour.js:65 giveUp"},
{(const void*)f18414, "tour.js:129 q2"},
{(const void*)w18501, "jpg.js:29 code"},
{(const void*)g18547, "hello.js:52 fetch"}, {(const void*)w18547, "hello.js:52 fetch"},
{(const void*)w18652, "story.js:74 tease"},
{(const void*)w18696, "story.js:150 log"},
{(const void*)w18855, "story.js:426 log"},
{(const void*)w18886, "story.js:487 function"},
{(const void*)w18911, "career.js:14 clamp31"},
{(const void*)w18932, "career.js:79 The"},
{(const void*)w18986, "career.js:237 shortK"},
{(const void*)w19018, "career.js:287 function"},
{(const void*)w19025, "career.js:300 hornsFor"},
{(const void*)w19108, "career.js:489 b"},
{(const void*)w19159, "career.js:502 ok"},
{(const void*)w19228, "career.js:590 repay"},
{(const void*)w19231, "career.js:591 function"},
{(const void*)w19316, "career.js:819 nth"},
{(const void*)f19357, "career.js:963 fits3"}, {(const void*)w19357, "career.js:963 fits3"},
{(const void*)w19603, "shoprudy.js:69 function"},
{(const void*)w19607, "shoprudy.js:71 function"},
{(const void*)w19651, "shopmarta.js:33 function"},
{(const void*)w19744, "shopollie.js:7 rng3"},
{(const void*)w19759, "shopollie.js:39 under10"},
{(const void*)w19786, "shopollie.js:100 function"},
{(const void*)w19849, "shopollie.js:178 function"},
{(const void*)w19862, "shopollie.js:181 function"},
{(const void*)w19901, "shophome.js:1 LIVE"},
{(const void*)w19949, "shopdrive.js:59 function"},
{(const void*)w20038, "shophome.js:93 function"},
{(const void*)w20047, "shophome.js:97 function"},
{(const void*)w20082, "shophome.js:134 function"},
{(const void*)w20101, "shophome.js:140 at"},
{(const void*)w20231, "shopshed.js:177 function"},
{(const void*)w20338, "shoplife.js:32 function"},
{(const void*)w20391, "shoplife.js:49 function"},
{(const void*)w20546, "shop.js:72 touch2"},
{(const void*)w20551, "shop.js:79 paint"},
{(const void*)w20599, "shopview.js:16 constructor"},
{(const void*)w20840, "firstplaces.js:142 cam"},
{(const void*)w21107, "weekcard.js:52 till"},
{(const void*)w21143, "weekcard.js:95 function"},
{(const void*)w21168, "weekcard.js:112 function"},
{(const void*)w21173, "weekcard.js:115 ptip"},
{(const void*)w21181, "weekcard.js:120 function"},
{(const void*)f21208, "weekcard.js:138 car3"},
{(const void*)w21257, "weekcard.js:173 function"},
{(const void*)w21325, "storyart.js:21 hills4"},
{(const void*)w21359, "storyart.js:57 live"},
{(const void*)w21451, "storyart.js:113 back"},
{(const void*)w21462, "storyart.js:119 function"},
{(const void*)w21674, "storyart.js:213 function"},
{(const void*)w21735, "storyart.js:249 since"},
{(const void*)w21753, "storyview.js:29 function"},
{(const void*)w21809, "careerview.js:75 open"},
{(const void*)w21864, "careerview.js:152 row"},
{(const void*)w21922, "careerview.js:213 shifting"},
{(const void*)w22006, "main.js:33 function"},
{(const void*)w22126, "main.js:282 function"},
{(const void*)w22138, "main.js:288 function"},
{(const void*)w22449, "main.js:546 lineOf"},
{(const void*)endOf37, nullptr}};
extern const size_t PLACED37 = sizeof PLACES37 / sizeof(Place);
