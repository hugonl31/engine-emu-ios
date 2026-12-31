#include "game.hpp"
// dressed 9575
Value f49(Value land2_7755, Value n3_7756, Value q2_7757) { Globals& G = *now_; if (missing(q2_7757)) q2_7757 = Value(object()); 
Value P15_7758 = ({ const Value t523 = get(land2_7755, NM(155), SITE(401)); truthy(t523) ? t523 : Value(object()); }); Value h4_7759 = Value(function(w50, "h4", 1, {n3_7756, land2_7755}, 2)); bool hot3_7761 = less(({ const Value t524 = get(q2_7757, NM(129), SITE(402)); !t524.none() ? t524 : Value(15.0); }), Value(21.0), 1); bool cold3_7762 = less(({ const Value t525 = get(q2_7757, NM(129), SITE(403)); !t525.none() ? t525 : Value(15.0); }), Value(8.0), 0); bool she_7763 = (Jmod(num(n3_7756), 2.0) == 1.0); bool kid3_7764 = (Jmod(num(n3_7756), 8.0) == 7.0); bool old3_7765 = (Jmod(num(n3_7756), 8.0) == 4.0);
Value o_7766 = made(SHAPE(10), {f51((kid3_7764 ? G.BRIGHT_361 : ({ const Value t526 = get(P15_7758, NM(85), SITE(404)); truthy(t526) ? t526 : G.TOP_357; })), 1.0, h4_7759, n3_7756, land2_7755), f51(({ const Value t527 = get(P15_7758, NM(92), SITE(405)); truthy(t527) ? t527 : G.LEGS_358; }), 2.0, h4_7759, n3_7756, land2_7755), (old3_7765 ? TX(67) : f51(({ const Value t528 = get(P15_7758, NM(156), SITE(406)); truthy(t528) ? t528 : G.HAIR_359; }), 3.0, h4_7759, n3_7756, land2_7755)), f51(({ const Value t529 = get(P15_7758, NM(84), SITE(407)); truthy(t529) ? t529 : G.SKIN_360; }), 4.0, h4_7759, n3_7756, land2_7755), f51(listed({TX(68), TX(69), TX(70)}), 5.0, h4_7759, n3_7756, land2_7755), Value((kid3_7764 ? 0.66 : ((she_7763 ? 0.94 : 1.0) * (0.96 + (0.08 * num(f50(Value(6.0), n3_7756, land2_7755))))))), Value(she_7763)});
if (she_7763) {
{
(void)({ const double t530 = 1.0; put(o_7766, (less(f50(Value(7.0), n3_7756, land2_7755), Value(0.4), 0) ? TX(71) : (less(f50(Value(7.0), n3_7756, land2_7755), Value(0.7), 0) ? TX(72) : TX(73))), Value(t530)); t530; });
if ((({ Value t531 = f50(Value(8.0), n3_7756, land2_7755); less(t531, Value((equal(get(land2_7755, NM(49), SITE(408)), TX(57)) ? 0.75 : 0.4)), 0); }) && !kid3_7764)) {
{
(void)({ const double t532 = (0.6 + (0.35 * num(f50(Value(9.0), n3_7756, land2_7755)))); set(o_7766, NM(89), Value(t532), SITE(409)); t532; });
(void)({ const Value t533 = ((equal(get(land2_7755, NM(49), SITE(411)), TX(57)) || hot3_7761) ? f51(G.BRIGHT_361, 10.0, h4_7759, n3_7756, land2_7755) : get(o_7766, NM(92), SITE(410))); set(o_7766, NM(92), t533, SITE(412)); t533; });
}
}
}
} else {
if ((less(f50(Value(7.0), n3_7756, land2_7755), Value(0.2), 0) && !kid3_7764)) {
(void)({ const double t534 = 1.0; set(o_7766, NM(159), Value(t534), SITE(413)); t534; });
}
}
if ((hot3_7761 && !old3_7765)) {
{
(void)({ const double t535 = 1.0; set(o_7766, NM(95), Value(t535), SITE(414)); t535; });
if ((!truthy(get(o_7766, NM(89), SITE(415))) && less(f50(Value(11.0), n3_7756, land2_7755), Value(0.45), 0))) {
(void)({ const double t536 = 1.0; set(o_7766, NM(88), Value(t536), SITE(416)); t536; });
}
}
}
if (cold3_7762) {
{
(void)({ const double t537 = 0.25; set(o_7766, NM(160), Value(t537), SITE(417)); t537; });
if (less(f50(Value(12.0), n3_7756, land2_7755), Value(0.6), 0)) {
{
(void)({ const double t538 = 3.0; set(o_7766, NM(98), Value(t538), SITE(418)); t538; });
(void)({ const Value t539 = f51(G.BRIGHT_361, 13.0, h4_7759, n3_7756, land2_7755); set(o_7766, NM(99), t539, SITE(419)); t539; });
}
}
}
} else {
if (less(f50(Value(12.0), n3_7756, land2_7755), Value(0.22), 0)) {
{
(void)({ const double t540 = ((equal(get(land2_7755, NM(49), SITE(420)), TX(74)) && less(f50(Value(14.0), n3_7756, land2_7755), Value(0.5), 0)) ? 6.0 : (less(f50(Value(14.0), n3_7756, land2_7755), Value(0.6), 0) ? 1.0 : 2.0)); set(o_7766, NM(98), Value(t540), SITE(421)); t540; });
(void)({ const Value t541 = (equal(get(o_7766, NM(98), SITE(422)), Value(6.0)) ? TX(75) : f51(G.BRIGHT_361, 13.0, h4_7759, n3_7756, land2_7755)); set(o_7766, NM(99), t541, SITE(423)); t541; });
}
}
}
if (truthy(get(q2_7757, NM(150), SITE(424)))) {
(void)({ Value t542 = get(q2_7757, NM(150), SITE(425)); Value t543 = made(SHAPE(11), {Value(she_7763), Value(kid3_7764), Value(old3_7765), Value(hot3_7761), Value(cold3_7762)}); f26(o_7766, t542, h4_7759, t543, G.BRIGHT_361); });
}
if ((less(f50(Value(15.0), n3_7756, land2_7755), Value(0.3), 0) && !kid3_7764)) {
{
(void)({ const double t544 = 1.0; set(o_7766, NM(161), Value(t544), SITE(426)); t544; });
(void)({ const Value t545 = f51(G.TOP_357, 16.0, h4_7759, n3_7756, land2_7755); set(o_7766, NM(162), t545, SITE(427)); t545; });
}
}
if (less(f50(Value(17.0), n3_7756, land2_7755), Value(0.22), 0)) {
{
(void)({ const Value t546 = f51(G.TOP_357, 18.0, h4_7759, n3_7756, land2_7755); set(o_7766, NM(163), t546, SITE(428)); t546; });
(void)({ const Value t547 = TX(76); set(o_7766, NM(57), t547, SITE(429)); t547; });
}
}
if ((less(({ const Value t548 = get(q2_7757, NM(128), SITE(430)); truthy(t548) ? t548 : Value(0.0); }), Value(0.25), 1) && less(f50(Value(19.0), n3_7756, land2_7755), Value(0.62), 0))) {
{
(void)({ const double t549 = 1.0; set(o_7766, NM(164), Value(t549), SITE(431)); t549; });
(void)({ const Value t550 = TX(77); set(o_7766, NM(57), t550, SITE(432)); t550; });
(void)({ const Value t551 = f51(listed({TX(78), TX(79), TX(80), TX(81), TX(82)}), 20.0, h4_7759, n3_7756, land2_7755); set(o_7766, NM(165), t551, SITE(433)); t551; });
}
}
return o_7766;
}
// function 9676
Value w58(const Call& c) { (void)c;   const double x_7821 = num(c.fn->held_()[0]); const double y_7822 = num(c.fn->held_()[1]);  Value __7823 = c[0]; Value i_7824 = c[1]; 
double u_7825 = ((num(i_7824) / 12.0) * M_PI);
return listed({Value((x_7821 - (std::cos(u_7825) * 0.6))), Value((y_7822 + (std::sin(u_7825) * 0.28)))});
}
// gallery 15771
Value f260(Value K_9489, Value g_9490, Value after_9491) { Globals& G = *now_; 
const Value t3629 = K_9489; needObject(t3629); Value c2_9492 = get(t3629, NM(154), SITE(2361)); Value css12_9493 = get(t3629, NM(248), SITE(2362)); Value mixc17_9494 = get(t3629, NM(249), SITE(2363)); Value L3_9495 = get(t3629, NM(186), SITE(2364)); Value world_9496 = get(t3629, NM(144), SITE(2365)); Value PX_9497 = get(t3629, NM(311), SITE(2366)); Value PY_9498 = get(t3629, NM(312), SITE(2367)); Value f3_9499 = get(t3629, NM(196), SITE(2368)); Value dz_9500 = get(t3629, NM(300), SITE(2369)); double a2_9501 = ({ Value t3630 = get(g_9490, NM(77), SITE(2370)); Jmax(num(t3630), num(get(K_9489, NM(142), SITE(2371)))); }); double b_9502 = ({ Value t3631 = get(g_9490, NM(75), SITE(2372)); Jmin(num(t3631), num(get(K_9489, NM(143), SITE(2373)))); }); Value XS_9503 = ((b_9502 > a2_9501) ? ({ const Value t3632 = K_9489; ({ const Value t3633[] = {Value(a2_9501), Value(b_9502), Value(4.0)}; invoke(t3632, NM(383), SITE(2374), t3633, uint32_t(3)); }); }) : Value(array())); double n3_9504 = (num(lengthOf(XS_9503, SITE(2375))) - 1.0); Value con_9506 = ({ const Value t3634 = L3_9495; ({ const Value t3635[] = {listed({Value(146.0), Value(144.0), Value(138.0)})}; invoke(t3634, NM(282), SITE(2376), t3635, uint32_t(1)); }); });
if (truthy(({ const bool t3636 = (b_9502 <= a2_9501); !t3636 ? Value(t3636) : after_9491; }))) {
return undefined;
}

if (!truthy(after_9491)) {
{
double z_9521 = 80.0; double m4_9522 = (num(f3_9499) / num(add(Value(z_9521), dz_9500))); double A3_9523 = (num(get(g_9490, NM(77), SITE(2377))) - 110.0); Value B13_9524 = add(get(g_9490, NM(75), SITE(2378)), Value(110.0)); Value sd_9525 = get(world_9496, NM(131), SITE(2379)); double xa_9527 = Jmax(A3_9523, (({ Value t3638 = get(K_9489, NM(77), SITE(2380)); (num(t3638) - (({ Value t3637 = get(K_9489, NM(77), SITE(2381)); (num(t3637) - num(get(K_9489, NM(142), SITE(2382)))); }) * 1.7)); }) - 30.0)); double xb_9528 = Jmin(num(B13_9524), num(add(({ Value t3640 = get(K_9489, NM(77), SITE(2383)); add(t3640, Value((({ Value t3639 = get(K_9489, NM(143), SITE(2384)); (num(t3639) - num(get(K_9489, NM(77), SITE(2385)))); }) * 1.7))); }), Value(30.0)))); double nn_9529 = Jmax(4.0, std::ceil(((xb_9528 - xa_9527) / 5.0)));
if ((xb_9528 <= xa_9527)) {
return undefined;
}
(void)({ const Value t3641 = c2_9492; invoke(t3641, NM(174), SITE(2386), nullptr, uint32_t(0)); });
{ double i_9533 = 0.0;
for (; (i_9533 <= nn_9529); (i_9533 = (i_9533 + 1.0))) {
{
double X_9534 = (xa_9527 + (((xb_9528 - xa_9527) * i_9533) / nn_9529));
(void)({ const Value t3643 = c2_9492; ({ const Value t3644[] = {({ const Value t3645[] = {Value(X_9534), Value(z_9521)}; call(PX_9497, undefined, t3645, uint32_t(2)); }), ({ const Value t3646[] = {({ Value t3647 = f261(Value(X_9534), world_9496); add(t3647, Value(f263(X_9534, A3_9523, g_9490, B13_9524, sd_9525))); }), Value(z_9521)}; call(PY_9498, undefined, t3646, uint32_t(2)); })}; invoke(t3643, NM(180), SITE(2387), t3644, uint32_t(2)); }); });
}
} }
for (Walk t3648(listed({Value(xb_9528), Value(xa_9527)})); t3648.next();) { Value X_9535 = t3648.now();
(void)({ const Value t3649 = c2_9492; ({ const Value t3650[] = {({ const Value t3651[] = {X_9535, Value(z_9521)}; call(PX_9497, undefined, t3651, uint32_t(2)); }), ({ const Value t3652[] = {Value((num(f261(X_9535, world_9496)) - 4.4)), Value(z_9521)}; call(PY_9498, undefined, t3652, uint32_t(2)); })}; invoke(t3649, NM(180), SITE(2388), t3650, uint32_t(2)); }); });
}
(void)({ const Value t3653 = c2_9492; invoke(t3653, NM(179), SITE(2389), nullptr, uint32_t(0)); });
(void)({ const Value t3655 = ({ const Value t3654[] = {get(K_9489, NM(381), SITE(2390))}; call(css12_9493, undefined, t3654, uint32_t(1)); }); set(c2_9492, NM(25), t3655, SITE(2391)); t3655; });
(void)({ const Value t3656 = c2_9492; invoke(t3656, NM(176), SITE(2392), nullptr, uint32_t(0)); });
(void)({ const Value t3659 = ({ const Value t3657[] = {({ const Value t3658[] = {get(K_9489, NM(48), SITE(2393)), get(K_9489, NM(381), SITE(2394)), Value(0.35)}; call(mixc17_9494, undefined, t3658, uint32_t(3)); }), Value(0.8)}; call(css12_9493, undefined, t3657, uint32_t(2)); }); set(c2_9492, NM(173), t3659, SITE(2395)); t3659; });
(void)({ const double t3660 = 0.9; set(c2_9492, NM(177), Value(t3660), SITE(2396)); t3660; });
(void)({ const Value t3661 = c2_9492; invoke(t3661, NM(178), SITE(2397), nullptr, uint32_t(0)); });
Value S37_9530 = made(SHAPE(37), {listed({construct(global(NM(386), SITE(2398)), nullptr, uint32_t(0)), (less(get(K_9489, NM(347), SITE(2399)), Value(0.3), 1) ? listed({Value(92.0), Value(112.0), Value(104.0)}) : listed({Value(42.0), Value(68.0), Value(50.0)}))}), listed({construct(global(NM(386), SITE(2400)), nullptr, uint32_t(0)), listed({Value(118.0), Value(116.0), Value(112.0)})})}); double G17_9531 = 6.5;
{ double i_9536 = std::floor((xa_9527 / G17_9531));
for (; ((i_9536 * G17_9531) < xb_9528); (i_9536 = (i_9536 + 1.0))) {
{
double X_9537 = (({ double t3664 = i_9536; (t3664 + (0.7 * num(({ const Value t3663[] = {sd_9525, Value(852.0), Value(i_9536)}; call(G.hash_228, undefined, t3663, uint32_t(3)); })))); }) * G17_9531); double up6_9538 = f263(X_9537, A3_9523, g_9490, B13_9524, sd_9525); Value q2_9539 = ({ const Value t3665[] = {sd_9525, Value(853.0), Value(i_9536)}; call(G.hash_228, undefined, t3665, uint32_t(3)); });
if (((up6_9538 < 5.0) || less(q2_9539, Value(0.62), 1))) {
continue;
}
Value k_9540 = (less(q2_9539, Value(0.42), 0) ? TX(109) : TX(114)); Value l_9541 = ({ Value t3667 = ({ Value t3666 = get(K_9489, NM(290), SITE(2401)); element(t3666, (equal(k_9540, TX(109)) ? TX(171) : k_9540)); }); element(t3667, double(i32(i_9536) & i32(3.0))); }); double T5_9542 = ((equal(k_9540, TX(109)) ? (5.0 + (5.0 * num(({ const Value t3668[] = {sd_9525, Value(854.0), Value(i_9536)}; call(G.hash_228, undefined, t3668, uint32_t(3)); })))) : (1.0 + (1.4 * num(({ const Value t3669[] = {sd_9525, Value(854.0), Value(i_9536)}; call(G.hash_228, undefined, t3669, uint32_t(3)); }))))) * m4_9522); double u_9543 = (0.45 + (0.55 * num(({ const Value t3670[] = {sd_9525, Value(855.0), Value(i_9536)}; call(G.hash_228, undefined, t3670, uint32_t(3)); }))));
(void)({ const Value t3671 = K_9489; ({ const Value t3672[] = {element(element(S37_9530, k_9540), 0.0), l_9541, ({ const Value t3673[] = {Value(X_9537), Value(z_9521)}; call(PX_9497, undefined, t3673, uint32_t(2)); }), add(({ const Value t3674[] = {add(f261(Value(X_9537), world_9496), Value((up6_9538 * u_9543))), Value(z_9521)}; call(PY_9498, undefined, t3674, uint32_t(2)); }), Value(2.0)), Value(T5_9542)}; invoke(t3671, NM(293), SITE(2402), t3672, uint32_t(5)); }); });
}
} }
for (Keys t3675(S37_9530); t3675.next();) { Value k_9544 = t3675.now();
{
(void)({ const Value t3680 = ({ const Value t3676[] = {({ const Value t3677[] = {({ const Value t3678 = L3_9495; ({ const Value t3679[] = {element(element(S37_9530, k_9544), 1.0)}; invoke(t3678, NM(282), SITE(2403), t3679, uint32_t(1)); }); }), get(L3_9495, NM(78), SITE(2404)), Value((0.5 * (1.0 - num(get(L3_9495, NM(278), SITE(2405))))))}; call(mixc17_9494, undefined, t3677, uint32_t(3)); })}; call(css12_9493, undefined, t3676, uint32_t(1)); }); set(c2_9492, NM(25), t3680, SITE(2406)); t3680; });
(void)({ const Value t3681 = c2_9492; ({ const Value t3682[] = {element(element(S37_9530, k_9544), 0.0)}; invoke(t3681, NM(176), SITE(2407), t3682, uint32_t(1)); }); });
(void)({ const double t3683 = 0.7; set(c2_9492, NM(177), Value(t3683), SITE(2408)); t3683; });
(void)({ const Value t3685 = ({ const Value t3684[] = {get(K_9489, NM(48), SITE(2409)), Value(0.3)}; call(css12_9493, undefined, t3684, uint32_t(2)); }); set(c2_9492, NM(173), t3685, SITE(2410)); t3685; });
(void)({ const Value t3686 = c2_9492; ({ const Value t3687[] = {element(element(S37_9530, k_9544), 0.0)}; invoke(t3686, NM(178), SITE(2411), t3687, uint32_t(1)); }); });
}
}
if ((b_9502 <= a2_9501)) {
return undefined;
}
(void)f262(37.0, 0.0, 37.0, 5.4, ({ const Value t3688[] = {con_9506, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.55)}; call(mixc17_9494, undefined, t3688, uint32_t(3)); }), undefined, c2_9492, n3_9504, XS_9503, PX_9497, PY_9498, css12_9493, K_9489, world_9496);
(void)f262(37.0, 5.4, 27.6, 5.3, ({ const Value t3689[] = {con_9506, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.68)}; call(mixc17_9494, undefined, t3689, uint32_t(3)); }), Value(false), c2_9492, n3_9504, XS_9503, PX_9497, PY_9498, css12_9493, K_9489, world_9496);
if (less(get(L3_9495, NM(218), SITE(2412)), Value(0.01), 1)) {
{
(void)({ const Value t3691 = ({ const Value t3690[] = {listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.8 * num(get(L3_9495, NM(218), SITE(2413)))))}; call(css12_9493, undefined, t3690, uint32_t(2)); }); set(c2_9492, NM(25), t3691, SITE(2414)); t3691; });
{ double X_9545 = (std::ceil((a2_9501 / 12.0)) * 12.0);
for (; (X_9545 < b_9502); (void)(X_9545 = (X_9545 + 12.0))) {
(void)({ const Value t3693 = c2_9492; ({ const Value t3694[] = {({ const Value t3695[] = {Value(X_9545), Value(34.0)}; call(PX_9497, undefined, t3695, uint32_t(2)); }), ({ const Value t3696[] = {add(f261(Value(X_9545), world_9496), Value(5.1)), Value(34.0)}; call(PY_9498, undefined, t3696, uint32_t(2)); }), Value(5.0), Value(1.4)}; invoke(t3693, NM(44), SITE(2415), t3694, uint32_t(4)); }); });
} }
}
}
return undefined;
}
}
(void)f262(27.4, 5.3, 27.4, 6.3, con_9506, undefined, c2_9492, n3_9504, XS_9503, PX_9497, PY_9498, css12_9493, K_9489, world_9496);
(void)f262(27.4, 6.3, 40.0, 8.2, (less(get(K_9489, NM(347), SITE(2419)), Value(0.2), 1) ? ({ const Value t3697[] = {get(L3_9495, NM(78), SITE(2416)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L3_9495, NM(278), SITE(2417))))))}; call(mixc17_9494, undefined, t3697, uint32_t(3)); }) : ({ const Value t3698 = L3_9495; ({ const Value t3699[] = {listed({Value(105.0), Value(115.0), Value(77.0)})}; invoke(t3698, NM(282), SITE(2418), t3699, uint32_t(1)); }); })), undefined, c2_9492, n3_9504, XS_9503, PX_9497, PY_9498, css12_9493, K_9489, world_9496);
double m3_9508 = (num(f3_9499) / num(add(Value(27.4), dz_9500))); double blur3_9509 = ((num(get(K_9489, NM(387), SITE(2420))) * m3_9508) * 0.5);
(void)({ const Value t3703 = ({ const Value t3700[] = {({ const Value t3701[] = {con_9506, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.1)}; call(mixc17_9494, undefined, t3701, uint32_t(3)); }), Value((1.0 - (0.45 * num(({ const Value t3702[] = {Value((blur3_9509 / 20.0))}; call(G.clamp4_224, undefined, t3702, uint32_t(1)); })))))}; call(css12_9493, undefined, t3700, uint32_t(2)); }); set(c2_9492, NM(25), t3703, SITE(2421)); t3703; });
(void)({ const Value t3704 = get(K_9489, NM(254), SITE(2422)); set(c2_9492, NM(173), t3704, SITE(2423)); t3704; });
(void)({ const double t3705 = 0.8; set(c2_9492, NM(177), Value(t3705), SITE(2424)); t3705; });
{ double X_9546 = (std::ceil((a2_9501 / 7.0)) * 7.0);
for (; (X_9546 <= b_9502); (void)(X_9546 = (X_9546 + 7.0))) {
{
Value x_9547 = ({ const Value t3707[] = {Value(X_9546), Value(27.4)}; call(PX_9497, undefined, t3707, uint32_t(2)); }); Value y_9548 = ({ const Value t3708[] = {f261(Value(X_9546), world_9496), Value(27.4)}; call(PY_9498, undefined, t3708, uint32_t(2)); }); double w_9549 = ((0.42 * m3_9508) + blur3_9509);
(void)({ const Value t3709 = c2_9492; invoke(t3709, NM(174), SITE(2425), nullptr, uint32_t(0)); });
(void)({ const Value t3710 = c2_9492; ({ const Value t3711[] = {Value((num(x_9547) - (w_9549 / 2.0))), Value((num(y_9548) - (5.3 * m3_9508))), Value(w_9549), Value((5.3 * m3_9508))}; invoke(t3710, NM(229), SITE(2426), t3711, uint32_t(4)); }); });
(void)({ const Value t3712 = c2_9492; invoke(t3712, NM(176), SITE(2427), nullptr, uint32_t(0)); });
if ((blur3_9509 < 5.0)) {
(void)({ const Value t3713 = c2_9492; invoke(t3713, NM(178), SITE(2428), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
Value w260(const Call& c) { (void)c;  return Value(f260(c[0], c[1], c[2])); }
// lanesEach 20457
Value w455(const Call& c) { Globals& G = *now_; (void)c;   const Value across3_9930 = c.fn->held_()[0]; Box* find2_9923 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9922 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9893 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9887 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9883 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9901 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9895 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9919 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land2_9885 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_9886 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_10515 = c[0]; 
return ({ const Value t5538[] = {f423(s2_10515, find2_9923, here3_9922, journeys9_9893, JOURNEYS_9887, seed2_9883, N8_9901, chapters_9895, build9_9919, land2_9885, REG_9886), Value(1.0)}; call(G.lanesOf_244, undefined, t5538, uint32_t(2)); });
}
// function 21394
Value w500(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_10870 = c.fn->held_()[0]; const Value o_10871 = c.fn->held_()[1]; const double m3_10874 = num(c.fn->held_()[2]); const double w_10885 = num(c.fn->held_()[3]); const Value night_2_10889 = c.fn->held_()[4];  Value e_10906 = c[0]; Value i_10907 = c[1]; 
return ({ const Value t6480[] = {c2_10870, o_10871, e_10906, i_10907, Value(m3_10874), Value(w_10885), night_2_10889}; call(G.carried_6343, undefined, t6480, uint32_t(7)); });
}
// y 25852
double f536(Value h4_11249, Value K_11204, double g_11221) { 
return ({ Value t7375 = get(K_11204, NM(642), SITE(5114)); (num(t7375) - ((num(h4_11249) - num(get(K_11204, NM(643), SITE(5115)))) * g_11221)); });
}
// arm3 26502
Value f566(Value q2_11511, Value far7_11512, Value S37_11424, Value P15_11416, Value bone2_11434, Value o_11408, Value skin3_11428, Value sleeve2_11445, Value tp_11427, bool big3_11417, Value tint4_11413, double M7_11410, Value disc_11437, Box* few_11430, Value got_11431, Value c2_11404, Value line8_11414, double w_11411) { Globals& G = *now_; 
Value a2_11513 = listed({Value(({ Value t7861 = element(S37_11424, 0.0); (num(t7861) - (truthy(far7_11512) ? 0.03 : 0.0)); })), element(S37_11424, 1.0)}); const Value t7865 = listOf(({ const Value t7862[] = {a2_11513, q2_11511, Value(0.28), Value(0.27), Value((truthy(get(P15_11416, NM(562), SITE(5419))) ? 1.0 : ((2.0 * num(({ const Value t7863[] = {Value(({ Value t7864 = element(q2_11511, 1.0); (num(t7864) - num(element(S37_11424, 1.0))); })), Value(0.12), Value(0.48)}; call(G.ease2_1016, undefined, t7863, uint32_t(3)); }))) - 1.0)))}; call(G.joint_1022, undefined, t7862, uint32_t(5)); })); Value e_11514 = element(t7865, 0.0); Value b_11515 = element(t7865, 1.0);
(void)({ Value t7866 = listed({a2_11513, e_11514, b_11515}); f558(t7866, Value(0.075), (truthy(get(o_11408, NM(95), SITE(5420))) ? skin3_11428 : sleeve2_11445), few_11430, got_11431, c2_11404, big3_11417, line8_11414, w_11411); });
if (truthy(get(o_11408, NM(95), SITE(5421)))) {
(void)f558(listed({a2_11513, ({ const Value t7867[] = {a2_11513, e_11514, Value(0.55)}; call(G.mid2_1018, undefined, t7867, uint32_t(3)); })}), Value(0.095), tp_11427, few_11430, got_11431, c2_11404, big3_11417, line8_11414, w_11411);
}
if (truthy(({ const Value t7872 = ({ const Value t7871 = ({ Value t7869; t7869 = ({ const Value t7870 = get(o_11408, NM(671), SITE(5422)); if (t7870.none()) goto L7868; get(t7870, NM(607), SITE(5423)); }); L7868: t7869; }); !truthy(t7871) ? t7871 : Value(!truthy(far7_11512)); }); !truthy(t7872) ? t7872 : Value(big3_11417); }))) {
(void)({ Value t7874 = listed({a2_11513, e_11514, b_11515}); f560(t7874, 0.026, ({ const Value t7873[] = {get(get(o_11408, NM(671), SITE(5424)), NM(607), SITE(5425))}; call(tint4_11413, undefined, t7873, uint32_t(1)); }), c2_11404, w_11411); });
}
if (((((M7_11410 > G.NEAR2_1024) && !truthy(get(o_11408, NM(671), SITE(5426)))) && !truthy(get(o_11408, NM(95), SITE(5427)))) && !truthy(get(o_11408, NM(291), SITE(5428))))) {
(void)f560(listed({listed({Value((num(({ const Value t7875[] = {element(e_11514, 0.0), element(b_11515, 0.0), Value(0.86)}; call(G.mix4_1015, undefined, t7875, uint32_t(3)); })) - 0.001)), ({ const Value t7876[] = {element(e_11514, 1.0), element(b_11515, 1.0), Value(0.86)}; call(G.mix4_1015, undefined, t7876, uint32_t(3)); })}), listed({({ const Value t7877[] = {element(e_11514, 0.0), element(b_11515, 0.0), Value(0.9)}; call(G.mix4_1015, undefined, t7877, uint32_t(3)); }), ({ const Value t7878[] = {element(e_11514, 1.0), element(b_11515, 1.0), Value(0.9)}; call(G.mix4_1015, undefined, t7878, uint32_t(3)); })})}), 0.082, tp_11427, c2_11404, w_11411);
}
if (!truthy(get(P15_11416, NM(689), SITE(5429)))) {
(void)({ Value t7881 = element(b_11515, 0.0); Value t7882 = element(b_11515, 1.0); double t7883 = (truthy(get(o_11408, NM(671), SITE(5430))) ? 0.042 : 0.036); f564(t7881, t7882, Value(t7883), (truthy(get(o_11408, NM(671), SITE(5435))) ? ({ const Value t7879[] = {get(get(o_11408, NM(671), SITE(5431)), NM(690), SITE(5432))}; call(tint4_11413, undefined, t7879, uint32_t(1)); }) : (truthy(get(o_11408, NM(690), SITE(5434))) ? ({ const Value t7880[] = {get(o_11408, NM(690), SITE(5433))}; call(tint4_11413, undefined, t7880, uint32_t(1)); }) : skin3_11428)), Value(false), few_11430, got_11431, c2_11404, big3_11417, line8_11414, w_11411); });
}
if (truthy(({ const Value t7885 = ({ const Value t7884 = get(o_11408, NM(691), SITE(5436)); !truthy(t7884) ? t7884 : Value(!truthy(far7_11512)); }); !truthy(t7885) ? t7885 : Value((M7_11410 > 40.0)); }))) {
{
Value q3_11516 = ({ const Value t7886[] = {a2_11513, e_11514, Value(0.42)}; call(G.mid2_1018, undefined, t7886, uint32_t(3)); });
(void)({ Value t7888 = element(q3_11516, 0.0); Value t7889 = element(q3_11516, 1.0); f564(t7888, t7889, Value(0.044), ({ const Value t7887[] = {TX(363)}; call(tint4_11413, undefined, t7887, uint32_t(1)); }), undefined, few_11430, got_11431, c2_11404, big3_11417, line8_11414, w_11411); });
(void)({ Value t7891 = element(q3_11516, 0.0); Value t7892 = element(q3_11516, 1.0); f564(t7891, t7892, Value(0.029), ({ const Value t7890[] = {get(o_11408, NM(691), SITE(5437))}; call(tint4_11413, undefined, t7890, uint32_t(1)); }), Value(false), few_11430, got_11431, c2_11404, big3_11417, line8_11414, w_11411); });
}
}
return b_11515;
}
// sack 27216
Value w669(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_11569 = c.fn->held_()[0]; const Value S37_11577 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value w_11570 = c.fn->held_()[3]; const Value line8_11573 = c.fn->held_()[4];   
(void)({ const Value t8615 = c2_11569; invoke(t8615, NM(174), SITE(5752), nullptr, uint32_t(0)); });
(void)({ const Value t8616 = c2_11569; ({ const Value t8617[] = {Value((num(element(S37_11577, 0.0)) - 0.2)), add(element(S37_11577, 1.0), Value(0.16)), Value(0.19), Value(0.3), Value(0.5), Value(0.0), Value(G.TAU15_1005)}; invoke(t8616, NM(175), SITE(5753), t8617, uint32_t(7)); }); });
(void)({ const Value t8619 = ({ const Value t8618[] = {TX(474)}; call(tint4_11572, undefined, t8618, uint32_t(1)); }); set(c2_11569, NM(25), t8619, SITE(5754)); t8619; });
(void)({ const Value t8620 = c2_11569; invoke(t8620, NM(176), SITE(5755), nullptr, uint32_t(0)); });
if (less(w_11570, Value(0.11), 0)) {
{
(void)({ const Value t8621 = line8_11573; set(c2_11569, NM(173), t8621, SITE(5756)); t8621; });
(void)({ const double t8622 = (0.8 * num(w_11570)); set(c2_11569, NM(177), Value(t8622), SITE(5757)); t8622; });
(void)({ const Value t8623 = c2_11569; invoke(t8623, NM(178), SITE(5758), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at22 29693
Value f753(double X_12390, double Y_12391, Value N8_12356, double turn5_12357) { Globals& G = *now_; 
return listed({Value(({ Value t11681 = ({ Value t11679 = element(N8_12356, 0.0); add(t11679, Value((X_12390 * num(({ const Value t11678[] = {Value(turn5_12357)}; call(G.cos4_1081, undefined, t11678, uint32_t(1)); }))))); }); (num(t11681) - (Y_12391 * num(({ const Value t11680[] = {Value(turn5_12357)}; call(G.sin4_1080, undefined, t11680, uint32_t(1)); })))); })), ({ Value t11685 = ({ Value t11683 = element(N8_12356, 1.0); add(t11683, Value((X_12390 * num(({ const Value t11682[] = {Value(turn5_12357)}; call(G.sin4_1080, undefined, t11682, uint32_t(1)); }))))); }); add(t11685, Value((Y_12391 * num(({ const Value t11684[] = {Value(turn5_12357)}; call(G.cos4_1081, undefined, t11684, uint32_t(1)); }))))); })});
}
// warm16 32817
Value f901(Value a2_13379, Value css12_13344, Value n3_13355) { if (missing(a2_13379)) a2_13379 = Value(1.0); 
return ({ const Value t14044[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_13355))) * num(a2_13379)))}; call(css12_13344, undefined, t14044, uint32_t(2)); });
}
Value w901(const Call& c) { (void)c; const Value css12_13344 = c.fn->held_()[0]; const Value n3_13355 = c.fn->held_()[1]; return Value(f901(c[0], css12_13344, n3_13355)); }
// function 33604
Value w1000(const Call& c) { (void)c;     Value a2_13697 = c[0]; 
return ({ const Value t15355 = a2_13697; ({ const Value t15356[] = {Value((-1.0))}; invoke(t15355, NM(951), SITE(9878), t15356, uint32_t(1)); }); });
}
// function 35572
Value w1264(const Call& c) { (void)c;   const Value S37_14263 = c.fn->held_()[0];  Value m3_14274 = c[0]; Value i_14275 = c[1]; 
return ({ const Value t19596 = Value(function(w1265, "", 0, {S37_14263, i_14275, m3_14274}, 0)); call(t19596, undefined, nullptr, uint32_t(0)); });
}
// function 35599
static Sleeper g1268(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_14281 = c.fn->held_()[0]; const Value v_14277 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19644 = a2_14281; ({ const Value t19645[] = {get(v_14277, NM(7), SITE(12833)), get(v_14277, NM(109), SITE(12834)), made(SHAPE(218), {Value(true)})}; invoke(t19644, NM(945), SITE(12835), t19645, uint32_t(3)); }); })});
(void)({ const bool t19646 = true; set(a2_14281, NM(955), Value(t19646), SITE(12836)); t19646; });
co_return undefined;
}
Value w1268(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1268(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// resting 35809
Value f1290(Value P15_14334) { Globals& G = *now_; 
Value R4_14335 = made(SHAPE(273), {TX(41)}); Value HOT3_14336 = listed({TX(34), TX(33), TX(57), TX(74)}); Value EU_14337 = listed({TX(35), TX(42)});
(void)({ const Value t19927[] = {TX(1223), Value(0.0), ({ Obj* t19928 = object(3); copyInto(t19928, R4_14335); t19928->put(NM(929), TX(703)); t19928->put(NM(129), Value(5.0)); Value{t19928}; }), ({ const Value t19929[] = {made(SHAPE(274), {listed({TX(715), TX(943), TX(1000), TX(765), TX(762)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_1297, undefined, t19929, uint32_t(1)); })}; call(P15_14334, undefined, t19927, uint32_t(4)); });
(void)({ const Value t19930[] = {TX(1224), Value(0.0), ({ Obj* t19931 = object(3); copyInto(t19931, R4_14335); t19931->put(NM(929), TX(703)); t19931->put(NM(129), Value(3.0)); Value{t19931}; }), ({ const Value t19932[] = {made(SHAPE(275), {listed({TX(39), TX(714), TX(715), TX(943)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0), Value(9.0)})})}; call(G.meal_1297, undefined, t19932, uint32_t(1)); })}; call(P15_14334, undefined, t19930, uint32_t(4)); });
(void)({ const Value t19933[] = {TX(1225), Value(0.0), ({ Obj* t19934 = object(3); copyInto(t19934, R4_14335); t19934->put(NM(929), TX(703)); t19934->put(NM(129), Value(0.0)); Value{t19934}; }), ({ const Value t19935[] = {made(SHAPE(276), {listed({TX(732), TX(722)}), listed({Value(1.0), Value(1.0), Value(2.0)}), TX(9)})}; call(G.meal_1297, undefined, t19935, uint32_t(1)); })}; call(P15_14334, undefined, t19933, uint32_t(4)); });
(void)({ const Value t19936[] = {TX(1226), Value(0.0), ({ Obj* t19937 = object(3); copyInto(t19937, R4_14335); t19937->put(NM(929), TX(703)); t19937->put(NM(129), Value(0.0)); Value{t19937}; }), ({ const Value t19938[] = {made(SHAPE(275), {listed({TX(722), TX(1043)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_1297, undefined, t19938, uint32_t(1)); })}; call(P15_14334, undefined, t19936, uint32_t(4)); });
(void)({ const Value t19939[] = {TX(1227), Value(0.0), ({ Obj* t19940 = object(3); copyInto(t19940, R4_14335); t19940->put(NM(929), TX(703)); t19940->put(NM(129), Value(12.0)); Value{t19940}; }), ({ const Value t19941[] = {made(SHAPE(277), {listed({TX(999)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1065), TX(737)}), listed({TX(1065), TX(664)}), listed({TX(1221), TX(719), TX(1222)})})})}; call(G.meal_1297, undefined, t19941, uint32_t(1)); })}; call(P15_14334, undefined, t19939, uint32_t(4)); });
(void)({ const Value t19942[] = {TX(1228), Value(0.0), ({ Obj* t19943 = object(3); copyInto(t19943, R4_14335); t19943->put(NM(929), TX(703)); t19943->put(NM(129), Value(10.0)); Value{t19943}; }), ({ const Value t19944[] = {made(SHAPE(277), {listed({TX(762)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1221), TX(719), TX(1222)}), listed({TX(1065), TX(737)}), listed({TX(921), TX(63)})})})}; call(G.meal_1297, undefined, t19944, uint32_t(1)); })}; call(P15_14334, undefined, t19942, uint32_t(4)); });
(void)({ const Value t19945[] = {TX(1229), Value(1.0), ({ Obj* t19946 = object(3); copyInto(t19946, R4_14335); t19946->put(NM(929), TX(703)); t19946->put(NM(129), Value(10.0)); Value{t19946}; }), ({ const Value t19947[] = {made(SHAPE(278), {listed({TX(39), TX(714), TX(715)}), listed({Value(4.0)}), listed({Value(7.0), Value(9.0)}), listed({listed({TX(1066), TX(736)}), listed({TX(921), TX(736)}), listed({TX(921), ({ 0.0; undefined; })})}), Value(function(w1291, "each", 2, {}, 0))})}; call(G.meal_1297, undefined, t19947, uint32_t(1)); })}; call(P15_14334, undefined, t19945, uint32_t(4)); });
(void)({ const Value t19948[] = {TX(1230), Value(0.0), ({ Obj* t19949 = object(3); copyInto(t19949, R4_14335); t19949->put(NM(929), TX(703)); t19949->put(NM(129), Value(4.0)); Value{t19949}; }), ({ const Value t19950[] = {made(SHAPE(279), {listed({Value(1.0), Value(2.0)}), Value(function(w1292, "each", 3, {}, 0))})}; call(G.meal_1297, undefined, t19950, uint32_t(1)); })}; call(P15_14334, undefined, t19948, uint32_t(4)); });
(void)({ const Value t19951[] = {TX(1231), Value(0.0), ({ Obj* t19952 = object(4); copyInto(t19952, R4_14335); t19952->put(NM(929), TX(702)); t19952->put(NM(932), Value(1.0)); t19952->put(NM(508), Value(true)); Value{t19952}; }), Value(function(w1296, "", 1, {}, 0))}; call(P15_14334, undefined, t19951, uint32_t(4)); });
(void)({ const Value t19953[] = {TX(1232), Value(0.0), ({ Obj* t19954 = object(5); copyInto(t19954, R4_14335); t19954->put(NM(929), TX(742)); t19954->put(NM(932), Value(1.0)); t19954->put(NM(508), Value(true)); t19954->put(NM(934), Value(function(w1297, "when", 2, {}, 2))); Value{t19954}; }), Value(function(w1298, "", 1, {}, 0))}; call(P15_14334, undefined, t19953, uint32_t(4)); });
(void)({ const Value t19955[] = {TX(1233), Value(0.0), ({ Obj* t19956 = object(4); copyInto(t19956, R4_14335); t19956->put(NM(929), TX(742)); t19956->put(NM(4), Value(3.0)); t19956->put(NM(129), Value(9.0)); Value{t19956}; }), Value(function(w1299, "", 1, {}, 0))}; call(P15_14334, undefined, t19955, uint32_t(4)); });
(void)({ const Value t19957[] = {TX(1234), Value(0.0), ({ Obj* t19958 = object(4); copyInto(t19958, R4_14335); t19958->put(NM(992), get(G.WC_1262, NM(121), SITE(13033))); t19958->put(NM(929), TX(66)); t19958->put(NM(932), Value(1.0)); Value{t19958}; }), Value(function(w1301, "", 1, {}, 0))}; call(P15_14334, undefined, t19957, uint32_t(4)); });
(void)({ const Value t19959[] = {TX(1235), Value(0.0), ({ Obj* t19960 = object(5); copyInto(t19960, R4_14335); t19960->put(NM(992), Value((num(get(G.WC_1262, NM(886), SITE(13034))) - 2.0))); t19960->put(NM(929), TX(66)); t19960->put(NM(932), Value(1.0)); t19960->put(NM(508), Value(true)); Value{t19960}; }), Value(function(w1302, "", 1, {}, 0))}; call(P15_14334, undefined, t19959, uint32_t(4)); });
(void)({ const Value t19961[] = {TX(1236), Value(0.0), ({ Obj* t19962 = object(5); copyInto(t19962, R4_14335); t19962->put(NM(992), get(G.WC_1262, NM(886), SITE(13035))); t19962->put(NM(929), TX(66)); t19962->put(NM(932), Value(1.0)); t19962->put(NM(508), Value(true)); Value{t19962}; }), Value(function(w1307, "", 1, {}, 0))}; call(P15_14334, undefined, t19961, uint32_t(4)); });
(void)({ const Value t19963[] = {TX(1237), Value(2.0), ({ Obj* t19964 = object(5); copyInto(t19964, R4_14335); t19964->put(NM(992), get(G.WC_1262, NM(886), SITE(13036))); t19964->put(NM(929), TX(66)); t19964->put(NM(932), Value(1.0)); t19964->put(NM(508), Value(true)); Value{t19964}; }), Value(function(w1308, "", 1, {}, 0))}; call(P15_14334, undefined, t19963, uint32_t(4)); });
(void)({ const Value t19965[] = {TX(1238), Value(0.0), ({ Obj* t19966 = object(5); copyInto(t19966, R4_14335); t19966->put(NM(992), Value(G.BOARD2_1265)); t19966->put(NM(929), TX(66)); t19966->put(NM(932), Value(1.0)); t19966->put(NM(508), Value(true)); Value{t19966}; }), Value(function(w1309, "", 1, {}, 0))}; call(P15_14334, undefined, t19965, uint32_t(4)); });
(void)({ const Value t19967[] = {TX(1239), Value(0.0), ({ Obj* t19968 = object(5); copyInto(t19968, R4_14335); t19968->put(NM(992), Value(G.SCOPE_1266)); t19968->put(NM(929), TX(702)); t19968->put(NM(932), Value(1.0)); t19968->put(NM(977), listed({TX(59)})); Value{t19968}; }), Value(function(w1315, "", 1, {}, 0))}; call(P15_14334, undefined, t19967, uint32_t(4)); });
(void)({ const Value t19969[] = {TX(1240), Value(0.0), ({ Obj* t19970 = object(3); copyInto(t19970, R4_14335); t19970->put(NM(929), TX(702)); t19970->put(NM(4), Value(3.0)); Value{t19970}; }), Value(function(w1316, "", 1, {}, 0))}; call(P15_14334, undefined, t19969, uint32_t(4)); });
(void)({ const Value t19971[] = {TX(1241), Value(0.0), ({ Obj* t19972 = object(4); copyInto(t19972, R4_14335); t19972->put(NM(929), listed({TX(702), TX(712)})); t19972->put(NM(4), Value(3.4)); t19972->put(NM(129), Value(15.0)); Value{t19972}; }), Value(function(w1318, "", 1, {}, 0))}; call(P15_14334, undefined, t19971, uint32_t(4)); });
(void)({ const Value t19973[] = {TX(1242), Value(0.0), ({ Obj* t19974 = object(4); copyInto(t19974, R4_14335); t19974->put(NM(929), TX(702)); t19974->put(NM(4), Value(4.4)); t19974->put(NM(129), Value(7.0)); Value{t19974}; }), Value(function(w1319, "", 1, {}, 0))}; call(P15_14334, undefined, t19973, uint32_t(4)); });
(void)({ const Value t19975[] = {TX(1243), Value(0.0), ({ Obj* t19976 = object(4); copyInto(t19976, R4_14335); t19976->put(NM(929), TX(702)); t19976->put(NM(4), Value(7.0)); t19976->put(NM(129), Value(8.0)); Value{t19976}; }), Value(function(w1325, "", 1, {}, 0))}; call(P15_14334, undefined, t19975, uint32_t(4)); });
(void)({ const Value t19977[] = {TX(1244), Value(0.0), ({ Obj* t19978 = object(4); copyInto(t19978, R4_14335); t19978->put(NM(929), TX(702)); t19978->put(NM(4), Value(8.0)); t19978->put(NM(129), Value(12.0)); Value{t19978}; }), Value(function(w1328, "", 1, {}, 0))}; call(P15_14334, undefined, t19977, uint32_t(4)); });
(void)({ const Value t19979[] = {TX(1245), Value(0.0), ({ Obj* t19980 = object(3); copyInto(t19980, R4_14335); t19980->put(NM(929), TX(702)); t19980->put(NM(4), Value(7.0)); Value{t19980}; }), Value(function(w1329, "", 1, {}, 0))}; call(P15_14334, undefined, t19979, uint32_t(4)); });
(void)({ const Value t19981[] = {TX(1246), Value(0.0), ({ Obj* t19982 = object(4); copyInto(t19982, R4_14335); t19982->put(NM(929), TX(66)); t19982->put(NM(4), Value(3.0)); t19982->put(NM(129), Value(4.0)); Value{t19982}; }), Value(function(w1330, "", 1, {}, 0))}; call(P15_14334, undefined, t19981, uint32_t(4)); });
(void)({ const Value t19983[] = {TX(1247), Value(0.0), ({ Obj* t19984 = object(4); copyInto(t19984, R4_14335); t19984->put(NM(929), TX(712)); t19984->put(NM(4), Value(4.0)); t19984->put(NM(129), Value(9.0)); Value{t19984}; }), Value(function(w1332, "", 1, {}, 0))}; call(P15_14334, undefined, t19983, uint32_t(4)); });
(void)({ const Value t19985[] = {TX(1248), Value(1.0), ({ Obj* t19986 = object(4); copyInto(t19986, R4_14335); t19986->put(NM(929), listed({TX(712), TX(702)})); t19986->put(NM(4), Value(4.0)); t19986->put(NM(129), Value(7.0)); Value{t19986}; }), Value(function(w1342, "", 1, {}, 0))}; call(P15_14334, undefined, t19985, uint32_t(4)); });
(void)({ const Value t19987[] = {TX(1249), Value(1.0), ({ Obj* t19988 = object(4); t19988->put(NM(933), TX(789)); copyInto(t19988, R4_14335); t19988->put(NM(929), TX(703)); t19988->put(NM(129), Value(12.0)); Value{t19988}; }), Value(function(w1343, "", 1, {}, 0))}; call(P15_14334, undefined, t19987, uint32_t(4)); });
(void)({ const Value t19989[] = {TX(1250), Value(1.0), ({ Obj* t19990 = object(5); copyInto(t19990, R4_14335); t19990->put(NM(929), TX(702)); t19990->put(NM(4), Value(3.0)); t19990->put(NM(129), Value(12.0)); t19990->put(NM(218), Value(false)); Value{t19990}; }), Value(function(w1344, "", 1, {}, 0))}; call(P15_14334, undefined, t19989, uint32_t(4)); });
(void)({ const Value t19991[] = {TX(1251), Value(1.0), ({ Obj* t19992 = object(4); copyInto(t19992, R4_14335); t19992->put(NM(929), TX(702)); t19992->put(NM(4), Value(2.6)); t19992->put(NM(218), Value(false)); Value{t19992}; }), Value(function(w1346, "", 1, {}, 0))}; call(P15_14334, undefined, t19991, uint32_t(4)); });
(void)({ const Value t19993[] = {TX(1252), Value(2.0), ({ Obj* t19994 = object(5); copyInto(t19994, R4_14335); t19994->put(NM(929), TX(702)); t19994->put(NM(4), Value(3.0)); t19994->put(NM(129), Value(23.0)); t19994->put(NM(928), HOT3_14336); Value{t19994}; }), Value(function(w1347, "", 1, {}, 0))}; call(P15_14334, undefined, t19993, uint32_t(4)); });
(void)({ const Value t19995[] = {TX(1253), Value(2.0), ({ Obj* t19996 = object(5); copyInto(t19996, R4_14335); t19996->put(NM(929), listed({TX(66), TX(712)})); t19996->put(NM(4), Value(3.0)); t19996->put(NM(129), Value(13.0)); t19996->put(NM(218), Value(false)); Value{t19996}; }), Value(function(w1348, "", 1, {}, 0))}; call(P15_14334, undefined, t19995, uint32_t(4)); });
(void)({ const Value t19997[] = {TX(1254), Value(2.0), ({ Obj* t19998 = object(3); copyInto(t19998, R4_14335); t19998->put(NM(929), TX(703)); t19998->put(NM(129), Value(3.0)); Value{t19998}; }), Value(function(w1349, "", 1, {}, 0))}; call(P15_14334, undefined, t19997, uint32_t(4)); });
(void)({ const Value t19999[] = {TX(1255), Value(2.0), ({ Obj* t20000 = object(6); t20000->put(NM(933), TX(789)); copyInto(t20000, R4_14335); t20000->put(NM(928), listed({TX(35), TX(42), TX(34), TX(33)})); t20000->put(NM(929), TX(702)); t20000->put(NM(4), Value(6.0)); t20000->put(NM(129), Value(6.0)); Value{t20000}; }), Value(function(w1350, "", 1, {}, 0))}; call(P15_14334, undefined, t19999, uint32_t(4)); });
(void)({ const Value t20001[] = {TX(1256), Value(2.0), ({ Obj* t20002 = object(5); copyInto(t20002, R4_14335); t20002->put(NM(929), TX(703)); t20002->put(NM(129), Value(2.0)); t20002->put(NM(218), Value(false)); t20002->put(NM(928), ({ Arr* t20003 = array(3); spread(t20003, EU_14337); t20003->push(TX(57)); t20003->push(TX(34)); Value{t20003}; })); Value{t20002}; }), Value(function(w1357, "", 1, {}, 0))}; call(P15_14334, undefined, t20001, uint32_t(4)); });
(void)({ const Value t20004[] = {TX(1257), Value(2.0), ({ Obj* t20005 = object(5); copyInto(t20005, R4_14335); t20005->put(NM(929), TX(702)); t20005->put(NM(4), Value(6.0)); t20005->put(NM(928), ({ Arr* t20006 = array(2); spread(t20006, EU_14337); t20006->push(TX(57)); Value{t20006}; })); t20005->put(NM(218), Value(false)); Value{t20005}; }), Value(function(w1360, "", 1, {}, 0))}; call(P15_14334, undefined, t20004, uint32_t(4)); });
(void)({ const Value t20007[] = {TX(1258), Value(0.0), ({ Obj* t20008 = object(3); copyInto(t20008, R4_14335); t20008->put(NM(929), TX(712)); t20008->put(NM(4), Value(2.6)); Value{t20008}; }), Value(function(w1365, "", 1, {}, 0))}; call(P15_14334, undefined, t20007, uint32_t(4)); });
return undefined;
}
// function 35886
static Sleeper g1299(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14365 = c[0]; 
Value a2_14366 = ({ const Value t20123 = S37_14365; ({ const Value t20124[] = {TX(732), TX(9)}; invoke(t20123, NM(947), SITE(13113), t20124, uint32_t(2)); }); });
(void)({ const Value t20125 = TX(664); set(a2_14366, NM(57), t20125, SITE(13114)); t20125; });
(void)(co_await Each{({ const Value t20126 = a2_14366; ({ const Value t20127[] = {get(S37_14365, NM(7), SITE(13115)), Value(23.8)}; invoke(t20126, NM(945), SITE(13116), t20127, uint32_t(2)); }); })});
Value c2_14367 = ({ const Value t20128 = S37_14365; ({ const Value t20129[] = {TX(1062), get(a2_14366, NM(7), SITE(13117)), Value(23.84)}; invoke(t20128, NM(954), SITE(13118), t20129, uint32_t(3)); }); }); Value s2_14368 = ({ const Value t20130 = S37_14365; ({ const Value t20131[] = {TX(1099), add(get(a2_14366, NM(7), SITE(13119)), Value(0.75)), Value(23.8), made(SHAPE(216), {TX(85)})}; invoke(t20130, NM(954), SITE(13120), t20131, uint32_t(4)); }); }); Value b_14369 = ({ const Value t20132 = S37_14365; ({ const Value t20133[] = {TX(880), add(get(a2_14366, NM(7), SITE(13121)), Value(0.75)), Value(23.78), made(SHAPE(272), {Value(0.4)})}; invoke(t20132, NM(954), SITE(13122), t20133, uint32_t(4)); }); });
(void)({ const double t20134 = 1.0; set(a2_14366, NM(139), Value(t20134), SITE(13123)); t20134; });
(void)({ const Value t20135 = TX(921); set(a2_14366, NM(476), t20135, SITE(13124)); t20135; });
(void)({ const Value t20136 = S37_14365; ({ const Value t20137[] = {({ const Value t20138 = Value(function(w1300, "", 0, {S37_14365}, 0)); call(t20138, undefined, nullptr, uint32_t(0)); })}; invoke(t20136, NM(332), SITE(13125), t20137, uint32_t(1)); }); });
{ double i_14370 = 0.0;
for (; ({ double t20142 = i_14370; less(Value(t20142), ({ const Value t20140 = S37_14365; ({ const Value t20141[] = {Value(4.0), Value(6.0)}; invoke(t20140, NM(946), SITE(13126), t20141, uint32_t(2)); }); }), 0); }); (i_14370 = (i_14370 + 1.0))) {
(void)(co_await Each{({ const Value t20143 = a2_14366; ({ const Value t20144[] = {({ const Value t20145 = S37_14365; ({ const Value t20146[] = {TX(1065), TX(1221), TX(921), TX(1067)}; invoke(t20145, NM(946), SITE(13127), t20146, uint32_t(4)); }); }), ({ const Value t20147 = S37_14365; ({ const Value t20148[] = {Value(5.0), Value(11.0)}; invoke(t20147, NM(140), SITE(13128), t20148, uint32_t(2)); }); }), made(SHAPE(118), {({ const Value t20149 = S37_14365; ({ const Value t20150[] = {TX(664), ({ 0.0; undefined; })}; invoke(t20149, NM(946), SITE(13129), t20150, uint32_t(2)); }); })})}; invoke(t20143, NM(949), SITE(13130), t20144, uint32_t(3)); }); })});
} }
(void)({ const double t20151 = 0.0; set(a2_14366, NM(476), Value(t20151), SITE(13131)); t20151; });
(void)(co_await Each{({ const Value t20152 = a2_14366; ({ const Value t20153[] = {TX(1109), Value(2.4)}; invoke(t20152, NM(949), SITE(13132), t20153, uint32_t(2)); }); })});
(void)({ const bool t20156 = ({ const bool t20155 = ({ const bool t20154 = true; set(b_14369, NM(955), Value(t20154), SITE(13133)); t20154; }); set(s2_14368, NM(955), Value(t20155), SITE(13134)); t20155; }); set(c2_14367, NM(955), Value(t20156), SITE(13135)); t20156; });
(void)(co_await Each{({ const Value t20157 = a2_14366; ({ const Value t20158[] = {Value(1.0)}; invoke(t20157, NM(951), SITE(13136), t20158, uint32_t(1)); }); })});
co_return undefined;
}
Value w1299(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1299(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35919
Value w1304(const Call& c) { (void)c;   const Value l_14375 = c.fn->held_()[0]; const Value S37_14373 = c.fn->held_()[1];  Value a2_14379 = c[0]; Value i_14380 = c[1]; 
return ({ const Value t20199 = Value(function(w1305, "", 0, {a2_14379, i_14380, l_14375, S37_14373}, 0)); call(t20199, undefined, nullptr, uint32_t(0)); });
}
// function 36567
static Sleeper g1378(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14611 = c[0]; 
Value T5_14612 = ({ const Value t21614 = get(S37_14611, NM(896), SITE(14087)); ({ const Value t21615[] = {S37_14611, get(S37_14611, NM(7), SITE(14088))}; invoke(t21614, NM(986), SITE(14089), t21615, uint32_t(2)); }); });
if (!truthy(T5_14612)) {
co_return undefined;
}
Value a2_14613 = ({ const Value t21616 = S37_14611; ({ const Value t21617[] = {({ const Value t21618 = S37_14611; ({ const Value t21619[] = {TX(715), TX(969), TX(762)}; invoke(t21618, NM(946), SITE(14090), t21619, uint32_t(3)); }); }), TX(12)}; invoke(t21616, NM(947), SITE(14091), t21617, uint32_t(2)); }); }); Value b_14614 = ({ const Value t21620 = S37_14611; ({ const Value t21621[] = {TX(943), TX(12)}; invoke(t21620, NM(947), SITE(14092), t21621, uint32_t(2)); }); }); const Value t21623 = listOf(({ const Value t21622[] = {T5_14612}; call(G.seats_1295, undefined, t21622, uint32_t(1)); })); Value p_14615 = element(t21623, 0.0); Value q2_14616 = element(t21623, 1.0);
(void)({ const Value t21625 = ({ const Value t21624 = ({ 0.0; undefined; }); set(b_14614, NM(57), t21624, SITE(14093)); t21624; }); set(a2_14613, NM(57), t21625, SITE(14094)); t21625; });
(void)({ const Value t21626 = b_14614; const Value t21628 = get(t21626, NM(7), SITE(14095)); const double t21629 = (num(t21628) - 0.9); set(t21626, NM(7), Value(t21629), SITE(14096)); t21629; });
(void)(co_await Each{({ const Value t21630 = S37_14611; ({ const Value t21631[] = {({ const Value t21632 = a2_14613; ({ const Value t21633[] = {element(p_14615, 0.0), element(p_14615, 1.0), G.slow2_1301}; invoke(t21632, NM(945), SITE(14097), t21633, uint32_t(3)); }); }), ({ const Value t21634 = b_14614; ({ const Value t21635[] = {element(q2_14616, 0.0), element(q2_14616, 1.0), G.slow2_1301}; invoke(t21634, NM(945), SITE(14098), t21635, uint32_t(3)); }); })}; invoke(t21630, NM(285), SITE(14099), t21631, uint32_t(2)); }); })});
(void)({ const Value t21636 = element(p_14615, 2.0); set(a2_14613, NM(139), t21636, SITE(14100)); t21636; });
(void)({ const Value t21637 = element(q2_14616, 2.0); set(b_14614, NM(139), t21637, SITE(14101)); t21637; });
(void)({ const Value t21641 = ({ const Value t21640 = ({ const Value t21639 = ({ const Value t21638 = TX(921); set(b_14614, NM(138), t21638, SITE(14102)); t21638; }); set(b_14614, NM(476), t21639, SITE(14103)); t21639; }); set(a2_14613, NM(138), t21640, SITE(14104)); t21640; }); set(a2_14613, NM(476), t21641, SITE(14105)); t21641; });
(void)(co_await Each{({ const Value t21642 = S37_14611; ({ const Value t21643[] = {({ const Value t21644 = a2_14613; ({ const Value t21645[] = {TX(1065), Value(8.0), made(SHAPE(118), {TX(737)})}; invoke(t21644, NM(949), SITE(14106), t21645, uint32_t(3)); }); }), ({ const Value t21646 = b_14614; ({ const Value t21647[] = {TX(1221), Value(8.0), made(SHAPE(118), {TX(719)})}; invoke(t21646, NM(949), SITE(14107), t21647, uint32_t(3)); }); })}; invoke(t21642, NM(285), SITE(14108), t21643, uint32_t(2)); }); })});
Value k_14617 = ({ const Value t21648 = S37_14611; ({ const Value t21649[] = {TX(1324), add(get(a2_14613, NM(7), SITE(14109)), Value(0.3)), Value((G.TZ_1261 - 0.1)), made(SHAPE(272), {Value(1.1)})}; invoke(t21648, NM(954), SITE(14110), t21649, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21650 = a2_14613; ({ const Value t21651[] = {TX(1066), Value(0.5), made(SHAPE(209), {Value(1.0)})}; invoke(t21650, NM(949), SITE(14111), t21651, uint32_t(3)); }); })});
(void)({ const Value t21652 = S37_14611; ({ const Value t21653[] = {({ const Value t21654 = b_14614; ({ const Value t21655[] = {TX(921), Value(6.0)}; invoke(t21654, NM(949), SITE(14112), t21655, uint32_t(2)); }); })}; invoke(t21652, NM(332), SITE(14113), t21653, uint32_t(1)); }); });
double to_14618 = ({ double t21656 = (num(element(get(S37_14611, NM(337), SITE(14114)), 1.0)) - 1.0); Jmin(t21656, (G.BIN_1264 + 4.5)); });
(void)(co_await Each{({ const Value t21657[] = {S37_14611, k_14617, Value(to_14618), Value(0.0), Value(1.4)}; call(G.lob_6427, undefined, t21657, uint32_t(5)); })});
(void)({ const Value t21658 = S37_14611; ({ const Value t21659[] = {TX(1090), Value((-20.0)), b_14614}; invoke(t21658, NM(930), SITE(14115), t21659, uint32_t(3)); }); });
(void)({ const double t21660 = 0.0; set(a2_14613, NM(476), Value(t21660), SITE(14116)); t21660; });
(void)({ const Value t21661 = S37_14611; ({ const Value t21662[] = {({ const Value t21663 = b_14614; ({ const Value t21664[] = {TX(1066), Value(6.0)}; invoke(t21663, NM(949), SITE(14117), t21664, uint32_t(2)); }); })}; invoke(t21661, NM(332), SITE(14118), t21662, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21665 = a2_14613; ({ const Value t21666[] = {TX(983), Value(1.6)}; invoke(t21665, NM(949), SITE(14119), t21666, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21667 = a2_14613; ({ const Value t21668[] = {Value((to_14618 - 0.3)), Value(24.3), G.slow2_1301}; invoke(t21667, NM(945), SITE(14120), t21668, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21669 = a2_14613; ({ const Value t21670[] = {TX(202), Value(1.6)}; invoke(t21669, NM(949), SITE(14121), t21670, uint32_t(2)); }); })});
(void)({ const bool t21671 = true; set(k_14617, NM(955), Value(t21671), SITE(14122)); t21671; });
(void)({ const Value t21672 = TX(737); set(a2_14613, NM(57), t21672, SITE(14123)); t21672; });
(void)(co_await Each{({ const Value t21673 = a2_14613; ({ const Value t21674[] = {Value((G.BIN_1264 - 0.2)), Value(24.2), G.slow2_1301}; invoke(t21673, NM(945), SITE(14124), t21674, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21675 = a2_14613; ({ const Value t21676[] = {TX(202), Value(1.6)}; invoke(t21675, NM(949), SITE(14125), t21676, uint32_t(2)); }); })});
(void)({ const Value t21677 = ({ 0.0; undefined; }); set(a2_14613, NM(57), t21677, SITE(14126)); t21677; });
(void)(co_await Each{({ const Value t21678 = a2_14613; ({ const Value t21679[] = {TX(861), Value(1.6), made(SHAPE(209), {Value((-1.0))})}; invoke(t21678, NM(949), SITE(14127), t21679, uint32_t(3)); }); })});
(void)({ const double t21680 = 0.0; set(b_14614, NM(476), Value(t21680), SITE(14128)); t21680; });
(void)(co_await Each{({ const Value t21681 = S37_14611; ({ const Value t21682[] = {({ const Value t21683 = a2_14613; ({ const Value t21684[] = {Value(1.0), G.slow2_1301}; invoke(t21683, NM(951), SITE(14129), t21684, uint32_t(2)); }); }), ({ const Value t21685 = b_14614; ({ const Value t21686[] = {Value(1.0), G.slow2_1301}; invoke(t21685, NM(951), SITE(14130), t21686, uint32_t(2)); }); })}; invoke(t21681, NM(285), SITE(14131), t21682, uint32_t(2)); }); })});
co_return undefined;
}
Value w1378(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1378(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moon 38249
Value f1434(Value P15_14810) { Globals& G = *now_; 
Value MO_14811 = listed({TX(59)});
(void)({ Value t22913 = made(SHAPE(286), {TX(66), Value(3.0)}); f1435(TX(1354), 0.0, t22913, Value(function(w1438, "", 1, {}, 0)), P15_14810, MO_14811); });
(void)({ Value t22914 = made(SHAPE(286), {listed({TX(66), TX(721)}), Value(3.0)}); f1435(TX(1355), 0.0, t22914, Value(function(w1439, "", 1, {}, 0)), P15_14810, MO_14811); });
(void)({ Value t22915 = made(SHAPE(286), {listed({TX(712), TX(721)}), Value(6.0)}); f1435(TX(1356), 0.0, t22915, Value(function(w1440, "", 1, {}, 0)), P15_14810, MO_14811); });
(void)({ Value t22916 = made(SHAPE(286), {listed({TX(721), TX(712), TX(66)}), Value(5.0)}); f1435(TX(1357), 0.0, t22916, Value(function(w1441, "", 1, {}, 0)), P15_14810, MO_14811); });
(void)({ Value t22917 = made(SHAPE(286), {listed({TX(721), TX(712)}), Value(7.0)}); f1435(TX(1358), 0.0, t22917, Value(function(w1447, "", 1, {}, 0)), P15_14810, MO_14811); });
(void)({ Value t22918 = made(SHAPE(286), {listed({TX(66), TX(721)}), Value(4.0)}); f1435(TX(1359), 2.0, t22918, Value(function(w1452, "", 1, {}, 0)), P15_14810, MO_14811); });
(void)({ Value t22919 = made(SHAPE(286), {listed({TX(721), TX(66)}), Value(4.0)}); f1435(TX(1360), 1.0, t22919, Value(function(w1453, "", 1, {}, 0)), P15_14810, MO_14811); });
(void)({ Value t22920 = made(SHAPE(300), {listed({TX(66), TX(721)}), Value(6.0), TX(1321)}); f1435(TX(1361), 2.0, t22920, Value(function(w1456, "", 1, {}, 0)), P15_14810, MO_14811); });
(void)({ Value t22921 = made(SHAPE(300), {listed({TX(721), TX(66)}), Value(6.0), TX(1321)}); f1435(TX(1362), 3.0, t22921, Value(function(w1461, "", 1, {}, 0)), P15_14810, MO_14811); });
(void)({ Value t22922 = made(SHAPE(301), {TX(712), Value(1.0), TX(1321), Value(true)}); f1435(TX(1363), 3.0, t22922, Value(function(w1464, "", 1, {}, 0)), P15_14810, MO_14811); });
(void)({ Value t22923 = made(SHAPE(286), {listed({TX(712), TX(721)}), Value(5.0)}); f1436(TX(1364), 0.0, t22923, Value(function(w1465, "", 1, {}, 0)), P15_14810, MO_14811); });
(void)({ Value t22924 = made(SHAPE(286), {listed({TX(66), TX(721), TX(712)}), Value(3.4)}); f1436(TX(1365), 0.0, t22924, Value(function(w1472, "", 1, {}, 0)), P15_14810, MO_14811); });
(void)({ Value t22925 = made(SHAPE(286), {listed({TX(66), TX(721)}), Value(3.0)}); f1437(TX(1366), 0.0, t22925, Value(function(w1473, "", 1, {}, 0)), P15_14810, MO_14811); });
(void)({ Value t22926 = made(SHAPE(289), {TX(66), Value(1.0), TX(1306)}); f1437(TX(1367), 0.0, t22926, Value(function(w1474, "", 1, {}, 0)), P15_14810, MO_14811); });
(void)({ Value t22927 = made(SHAPE(286), {listed({TX(721), TX(712)}), Value(5.0)}); f1436(TX(1368), 1.0, t22927, Value(function(w1475, "", 1, {}, 0)), P15_14810, MO_14811); });
(void)({ Value t22928 = made(SHAPE(286), {listed({TX(66), TX(721), TX(712)}), Value(6.0)}); f1436(TX(1369), 1.0, t22928, Value(function(w1476, "", 1, {}, 0)), P15_14810, MO_14811); });
(void)({ Value t22929 = made(SHAPE(286), {listed({TX(66), TX(721)}), Value(6.0)}); f1436(TX(1370), 1.0, t22929, Value(function(w1483, "", 1, {}, 0)), P15_14810, MO_14811); });
(void)({ Value t22930 = made(SHAPE(286), {listed({TX(721), TX(712)}), Value(5.0)}); f1436(TX(1371), 1.0, t22930, Value(function(w1490, "", 1, {}, 0)), P15_14810, MO_14811); });
(void)({ Value t22931 = made(SHAPE(300), {TX(66), Value(6.0), TX(1321)}); f1436(TX(1372), 2.0, t22931, Value(function(w1491, "", 1, {}, 0)), P15_14810, MO_14811); });
(void)({ Value t22932 = made(SHAPE(286), {listed({TX(66), TX(721)}), Value(4.0)}); f1436(TX(1373), 2.0, t22932, Value(function(w1497, "", 1, {}, 0)), P15_14810, MO_14811); });
(void)({ Value t22933 = made(SHAPE(300), {listed({TX(66), TX(721)}), Value(6.0), TX(1321)}); f1436(TX(1374), 3.0, t22933, Value(function(w1500, "", 1, {}, 0)), P15_14810, MO_14811); });
(void)({ G.idle_6437; undefined; });
return undefined;
}
// lean 42124
Value f1571(Value folds3_15458, Value axles_15459, double W9_15460, double H6_15461, double s2_15462, double x02_15463, Value high4_15464) { Globals& G = *now_; 
Value E2_15465 = ({ const Value t25094[] = {Value((W9_15460 * H6_15461))}; construct(global(NM(528), SITE(16693)), t25094, uint32_t(1)); });
if (!truthy(({ Value t25096; t25096 = ({ const Value t25097 = folds3_15458; if (t25097.none()) goto L25095; lengthOf(t25097, SITE(16694)); }); L25095: t25096; }))) {
return E2_15465;
}
Value all6_15466 = ({ const Value t25100 = ({ const Value t25098 = folds3_15458; ({ const Value t25099[] = {Value(function(w1572, "", 1, {}, 2))}; invoke(t25098, NM(490), SITE(16695), t25099, uint32_t(1)); }); }); ({ const Value t25101[] = {Value(function(w1574, "", 2, {}, 2))}; invoke(t25100, NM(67), SITE(16696), t25101, uint32_t(1)); }); }); Value one9_15467 = Value(array());
for (Walk t25102(all6_15466); t25102.next();) { Value f3_15472 = t25102.now();
{
const Value t25103 = listOf(element(get(f3_15472, NM(186), SITE(16697)), 0.0)); Value x_15473 = element(t25103, 0.0); Value y_15474 = element(t25103, 1.0); Value g_15475 = ({ const Value t25104 = one9_15467; ({ const Value t25105[] = {Value(function(w1575, "", 1, {f3_15472, x_15473, y_15474}, 2))}; invoke(t25104, NM(370), SITE(16698), t25105, uint32_t(1)); }); });
if (truthy(g_15475)) {
{
(void)({ const Value t25109 = ({ Arr* t25106 = array(2); spread(t25106, ({ const Value t25107 = get(g_15475, NM(186), SITE(16699)); ({ const Value t25108[] = {Value(function(w1576, "", 1, {x_15473}, 2))}; invoke(t25107, NM(52), SITE(16700), t25108, uint32_t(1)); }); })); spread(t25106, get(f3_15472, NM(186), SITE(16701))); Value{t25106}; }); set(g_15475, NM(186), t25109, SITE(16702)); t25109; });
(void)({ const double t25111 = (num(({ Value t25110 = get(g_15475, NM(158), SITE(16703)); add(t25110, get(f3_15472, NM(158), SITE(16704))); })) / 2.0); set(g_15475, NM(158), Value(t25111), SITE(16705)); t25111; });
}
} else {
(void)({ const Value t25112 = one9_15467; ({ const Value t25113[] = {({ Obj* t25114 = object(1); copyInto(t25114, f3_15472); Value{t25114}; })}; invoke(t25112, NM(2), SITE(16706), t25113, uint32_t(1)); }); });
}
}
}
for (Walk t25115(one9_15467); t25115.next();) { const Value t25116 = t25115.now(); needObject(t25116); Value L3_15478 = get(t25116, NM(186), SITE(16707)); Value k_15479 = get(t25116, NM(158), SITE(16708)); Value arch4_15480 = get(t25116, NM(1055), SITE(16709));
{
if (less(lengthOf(L3_15478, SITE(16710)), Value(2.0), 0)) {
continue;
}
Value xs_15481 = ({ const Value t25117 = L3_15478; ({ const Value t25118[] = {Value(function(w1577, "", 1, {}, 2))}; invoke(t25117, NM(16), SITE(16711), t25118, uint32_t(1)); }); }); double lo_15482 = num(({ const Value t25119 = global(NM(14), SITE(16712)); ({ Arr* t25120 = array(1); spread(t25120, xs_15481); const Value t25120r = invoke(t25119, NM(302), SITE(16713), t25120->a, uint32_t(t25120->n)); keep(t25120); t25120r; }); })); double hi_15483 = num(({ const Value t25121 = global(NM(14), SITE(16714)); ({ Arr* t25122 = array(1); spread(t25122, xs_15481); const Value t25122r = invoke(t25121, NM(303), SITE(16715), t25122->a, uint32_t(t25122->n)); keep(t25122); t25122r; }); })); double fade_15484 = ({ const double t25123 = Jmin(16.0, ((hi_15483 - lo_15482) * 0.3)); truthy(t25123) ? t25123 : 1.0; }); Value best2_15485 = ({ const Value t25125 = ({ const Value t25124[] = {Value((W9_15460 * H6_15461))}; construct(global(NM(528), SITE(16716)), t25124, uint32_t(1)); }); ({ const Value t25126[] = {Value(0.0)}; invoke(t25125, NM(176), SITE(16717), t25126, uint32_t(1)); }); }); Value D10_15486 = ({ const Value t25128 = ({ const Value t25127[] = {Value((W9_15460 * H6_15461))}; construct(global(NM(528), SITE(16718)), t25127, uint32_t(1)); }); ({ const Value t25129[] = {Value(1000000000.0)}; invoke(t25128, NM(176), SITE(16719), t25129, uint32_t(1)); }); });
{ double n3_15488 = 1.0;
for (; ({ double t25131 = n3_15488; less(Value(t25131), lengthOf(L3_15478, SITE(16720)), 0); }); (n3_15488 = (n3_15488 + 1.0))) {
{
const Value t25132 = listOf(element(L3_15478, (n3_15488 - 1.0))); Value a2_15489 = element(t25132, 0.0); Value b_15490 = element(t25132, 1.0); const Value t25133 = listOf(element(L3_15478, n3_15488)); Value c2_15491 = element(t25133, 0.0); Value d_15492 = element(t25133, 1.0);
if (({ Value t25134 = a2_15489; less(t25134, c2_15491, 1); })) {
(void)({ const Value t25135 = listed({c2_15491, d_15492, a2_15489, b_15490}); const Value t25136 = listOf(t25135); a2_15489 = element(t25136, 0.0); b_15490 = element(t25136, 1.0); c2_15491 = element(t25136, 2.0); d_15492 = element(t25136, 3.0); t25135; });
}
double w_15493 = ({ Value t25137 = c2_15491; (num(t25137) - num(a2_15489)); });
if ((w_15493 < 0.02)) {
continue;
}
double cos11_15494 = (w_15493 / Jhypot(w_15493, ({ Value t25138 = d_15492; (num(t25138) - num(b_15490)); })));
if ((cos11_15494 < 0.3)) {
continue;
}
{ double X_15495 = Jmax(0.0, std::ceil(((num(a2_15489) - x02_15463) * s2_15462)));
for (; ({ double t25140 = X_15495; (t25140 <= Jmin((W9_15460 - 1.0), std::floor(((num(c2_15491) - x02_15463) * s2_15462)))); }); (X_15495 = (X_15495 + 1.0))) {
{
double x_15496 = (x02_15463 + (X_15495 / s2_15462)); Value y_15497 = ({ Value t25143 = b_15490; add(t25143, Value((({ double t25142 = ({ Value t25141 = d_15492; (num(t25141) - num(b_15490)); }); (t25142 * (x_15496 - num(a2_15489))); }) / w_15493))); });
double K_15498 = ({ double t25149 = ({ double t25147 = ({ double t25145 = (num(k_15479) * G.HOW2_1410); (t25145 * num(({ const Value t25144[] = {Value(((cos11_15494 - 0.3) / 0.5))}; call(G.soft_1412, undefined, t25144, uint32_t(1)); }))); }); (t25147 * num(({ const Value t25146[] = {Value(((x_15496 - lo_15482) / fade_15484))}; call(G.soft_1412, undefined, t25146, uint32_t(1)); }))); }); (t25149 * num(({ const Value t25148[] = {Value(((hi_15483 - x_15496) / fade_15484))}; call(G.soft_1412, undefined, t25148, uint32_t(1)); }))); });
if (truthy(arch4_15480)) {
for (Walk t25150(axles_15459); t25150.next();) { const Value t25151 = listOf(t25150.now()); Value wx_15501 = element(t25151, 0.0); Value r_15502 = element(t25151, 2.0);
{
double q2_15503 = (std::fabs((x_15496 - num(wx_15501))) / num(r_15502));
if ((q2_15503 < 1.25)) {
(void)(K_15498 = ({ double t25153 = K_15498; (t25153 * (1.0 - (2.0 * num(({ const Value t25152[] = {Value(((1.25 - q2_15503) / 0.25))}; call(G.soft_1412, undefined, t25152, uint32_t(1)); }))))); }));
}
}
}
}
double y02_15499 = Jmax(0.0, std::floor((((num(high4_15464) - num(y_15497)) - 30.0) * s2_15462))); double y12_15500 = Jmin((H6_15461 - 1.0), std::ceil((((num(high4_15464) - num(y_15497)) + 30.0) * s2_15462)));
{ double Y_15504 = y02_15499;
for (; (Y_15504 <= y12_15500); (Y_15504 = (Y_15504 + 1.0))) {
{
double e_15505 = (((num(high4_15464) - (Y_15504 / s2_15462)) - num(y_15497)) * cos11_15494); double m3_15506 = std::fabs(e_15505); double at15_15507 = ({ double t25155 = (Y_15504 * W9_15460); (t25155 + X_15495); });
if (less(Value(m3_15506), element(D10_15486, at15_15507), 0)) {
{
(void)({ const double t25156 = m3_15506; put(D10_15486, Value(at15_15507), Value(t25156)); t25156; });
(void)({ const double t25160 = ({ double t25159 = ({ double t25157 = (K_15498 * std::tanh((e_15505 / 0.55))); (t25157 * std::exp(((-m3_15506) / G.REACH2_1411))); }); (t25159 * num(({ const Value t25158[] = {Value(((30.0 - m3_15506) / 12.0))}; call(G.soft_1412, undefined, t25158, uint32_t(1)); }))); }); put(best2_15485, Value(at15_15507), Value(t25160)); t25160; });
}
}
}
} }
}
} }
}
} }
{ double n3_15508 = 0.0;
for (; ({ double t25162 = n3_15508; less(Value(t25162), lengthOf(E2_15465, SITE(16721)), 0); }); (n3_15508 = (n3_15508 + 1.0))) {
(void)({ const Value t25163 = E2_15465; const Value t25164 = Value(n3_15508); const Value t25165 = element(t25163, t25164); const Value t25166 = add(t25165, element(best2_15485, n3_15508)); put(t25163, t25164, t25166); t25166; });
} }
}
}
return E2_15465;
}
// picture 43540
Value f1602(Value p_15816, double w_15817, Value h4_15818) { Globals& G = *now_; 
Value key7_15819 = glue({get(p_15816, NM(1071), SITE(16953)), TX(220), Value(double(i32(w_15817) | i32(0.0))), TX(220), Value(double(i32(num(h4_15818)) | i32(0.0)))});
Value c2_15820 = ({ const Value t25711 = G.pics_1457; ({ const Value t25712[] = {key7_15819}; invoke(t25711, NM(191), SITE(16954), t25712, uint32_t(1)); }); });
if (!truthy(c2_15820)) {
{
(void)(c2_15820 = ({ const Value t25713 = global(NM(5), SITE(16955)); ({ const Value t25714[] = {TX(18)}; invoke(t25713, NM(39), SITE(16956), t25714, uint32_t(1)); }); }));
double k_15821 = 2.0;
(void)({ const double t25715 = (w_15817 * k_15821); set(c2_15820, NM(27), Value(t25715), SITE(16957)); t25715; });
(void)({ Value t25717 = c2_15820; ({ const double t25716 = (num(h4_15818) * k_15821); set(t25717, NM(40), Value(t25716), SITE(16958)); t25716; }); });
Box* s2_15822 = box(Value(7.0));
Value r_15823 = Value(function(w1603, "r", 0, {Value(reinterpret_cast<uint64_t>(s2_15822), 0)}, 2));
(void)({ const Value t25718 = G.DRAWS_1445; const Value t25719 = element(t25718, get(p_15816, NM(1071), SITE(16959))); ({ const Value t25720[] = {({ const Value t25721 = c2_15820; ({ const Value t25722[] = {TX(19)}; invoke(t25721, NM(41), SITE(16960), t25722, uint32_t(1)); }); }), get(c2_15820, NM(27), SITE(16961)), get(c2_15820, NM(40), SITE(16962)), r_15823}; call(t25719, t25718, t25720, uint32_t(4)); }); });
if (less(get(G.pics_1457, NM(192), SITE(16963)), Value(6.0), 1)) {
(void)({ const Value t25723 = G.pics_1457; ({ const Value t25724[] = {get(({ const Value t25726 = ({ const Value t25725 = G.pics_1457; invoke(t25725, NM(458), SITE(16964), nullptr, uint32_t(0)); }); invoke(t25726, NM(514), SITE(16965), nullptr, uint32_t(0)); }), NM(515), SITE(16966))}; invoke(t25723, NM(516), SITE(16967), t25724, uint32_t(1)); }); });
}
(void)({ const Value t25727 = G.pics_1457; ({ const Value t25728[] = {key7_15819, c2_15820}; invoke(t25727, NM(194), SITE(16968), t25728, uint32_t(2)); }); });
}
}
return c2_15820;
}
// function 46395
Value w1644(const Call& c) { (void)c;     Value t_16169 = c[0]; 
return ({ const Value t26460 = t_16169; invoke(t26460, NM(1086), SITE(17469), nullptr, uint32_t(0)); });
}
// function 46948
Value w1702(const Call& c) { (void)c;     Value h4_16506 = c[0]; 
return ({ const Value t27288[] = {h4_16506, Value(16.0)}; call(global(NM(1135), SITE(18131)), undefined, t27288, uint32_t(2)); });
}
// retire 49450
Value f1766(Value can5_17128, Value g_17129) { Globals& G = *now_; 
if (truthy(({ const Value t28883 = can5_17128; !truthy(t28883) ? t28883 : get(can5_17128, NM(27), SITE(19028)); }))) {
{
Value q2_17130 = made(SHAPE(338), {can5_17128, g_17129, call(G.now2_1583, undefined, nullptr, uint32_t(0))});
(void)({ const Value t28884 = G.old_1581; ({ const Value t28885[] = {q2_17130}; invoke(t28884, NM(2), SITE(19029), t28885, uint32_t(1)); }); });
(void)(G.held2_1582 = ({ Value t28887 = G.held2_1582; add(t28887, ({ const Value t28886[] = {q2_17130}; call(G.size_1584, undefined, t28886, uint32_t(1)); })); }));
}
}
return undefined;
}
// fetchLive 51163
static Sleeper g1799(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value place9_17731 = c[0]; Value t29956 = c[1]; if (t29956.undef()) t29956 = get(global(NM(1140), SITE(19707)), NM(1234), SITE(19708)); Value get_17732 = t29956; 
{ bool t29959 = false; Value t29958; try {
Value u_17733 = glue({TX(1661), get(place9_17731, NM(410), SITE(19709)), TX(1662), get(place9_17731, NM(1235), SITE(19710)), TX(1663)}); Value stop2_17734 = construct(global(NM(1236), SITE(19711)), nullptr, uint32_t(0)); Value k_17735 = ({ const Value t29960[] = {Value(function(w1800, "", 0, {stop2_17734}, 2)), Value(8000.0)}; call(global(NM(1060), SITE(19712)), undefined, t29960, uint32_t(2)); }); Value r_17736 = (co_await Wait{({ const Value t29961[] = {u_17733, made(SHAPE(351), {get(stop2_17734, NM(1237), SITE(19713)), TX(1664), TX(1665)})}; call(get_17732, undefined, t29961, uint32_t(2)); })});
(void)({ const Value t29962[] = {k_17735}; call(global(NM(1240), SITE(19714)), undefined, t29962, uint32_t(1)); });
if (!truthy(get(r_17736, NM(1241), SITE(19715)))) {
co_return null;
}
Value d_17737 = (co_await Wait{({ const Value t29963 = r_17736; invoke(t29963, NM(1242), SITE(19716), nullptr, uint32_t(0)); })});
co_return f1802(d_17737);
}
 catch (Thrown& t29957) { t29959 = true; t29958 = t29957.v; } if (t29959) { 
co_return null;
} }
}
Value w1799(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g1799(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 54110
Value w1838(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17925 = c[0]; 
for (Walk t30457(listed({Value((-1.0)), Value(1.0)})); t30457.next();) { Value d_17926 = t30457.now();
{
(void)({ const Value t30458 = p2_17925; ({ const Value t30459[] = {glue({TX(1766), Value((num(d_17926) * 0.06)), TX(1767), Value((num(d_17926) * 0.1)), TX(1768), Value((num(d_17926) * 0.1)), TX(1769)}), Value(0.0), TX(1770), Value(0.013)}; invoke(t30458, NM(232), SITE(19976), t30459, uint32_t(4)); }); });
(void)({ const Value t30460 = p2_17925; ({ const Value t30461[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((num(d_17926) * 0.05)), Value((-0.12))})}), TX(1770), Value(0.012)}; invoke(t30460, NM(198), SITE(19977), t30461, uint32_t(3)); }); });
}
}
(void)({ const Value t30462 = p2_17925; ({ const Value t30463[] = {listed({listed({Value((-0.05)), Value((-0.12))}), listed({Value((-0.02)), Value((-0.09))}), listed({Value(0.02), Value((-0.13))})}), TX(1770), Value(0.009)}; invoke(t30462, NM(198), SITE(19978), t30463, uint32_t(3)); }); });
(void)({ const Value t30464 = p2_17925; ({ const Value t30465[] = {Value(0.0), Value(0.0), Value(0.015), TX(1771), G.INK5_1749, Value(0.003)}; invoke(t30464, NM(137), SITE(19979), t30465, uint32_t(6)); }); });
return undefined;
}
// function 55039
Value w1894(const Call& c) { (void)c;     Value q2_18367 = c[0]; 
return Value(!equal(get(get(q2_18367, NM(158), SITE(20505)), NM(56), SITE(20506)), TX(28)));
}
// function 55042
Value w1896(const Call& c) { Globals& G = *now_; (void)c;   const Value near13_18357 = c.fn->held_()[0]; const Value world_18343 = c.fn->held_()[1];  Value X_18373 = c[0]; 
return Value(({ Value t31329 = f1891(X_18373, world_18343); (num(t31329) - G.OURS_233); }));
}
// function 55077
Value w1902(const Call& c) { (void)c;     Value v_18408 = c[0]; 
return Value(Jround((num(v_18408) * 24.0)));
}
// pole2 55498
Value f1991(Value z_18819, Value X_18820, double high4_18821, double arm3_18822, Value out10_18795, Value f3_18804, Value dz_18805, Value PX_18797, Value PY_18798, Value world_18799, Value mixc17_18801, Value L3_18802, Value kind3_18810, Value smear_18809, Value css12_18800, Value c2_18796, Value BLACK22_18806, Value now4_18815) { 
return ({ const Value t31905 = out10_18795; ({ const Value t31906[] = {listed({z_18819, Value(function(w1992, "", 0, {f3_18804, z_18819, dz_18805, PX_18797, X_18820, PY_18798, world_18799, mixc17_18801, L3_18802, kind3_18810, smear_18809, css12_18800, c2_18796, Value(high4_18821), Value(arm3_18822), BLACK22_18806, now4_18815}, 2))})}; invoke(t31905, NM(2), SITE(20891), t31906, uint32_t(1)); }); });
}
// function 58667
Value w2119(const Call& c) { (void)c;   Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_20349 = c[0]; Value q2_20350 = c[1]; 
return ({ const Value t35783 = c2_19412->v; const Value t35784 = element(t35783, (truthy(q2_20350) ? TX(106) : TX(107))); ({ const Value t35785[] = {element(p_20349, 0.0), element(p_20349, 1.0)}; call(t35784, t35783, t35785, uint32_t(2)); }); });
}
// top3 60328
double f2219(double X_21147, Value world_19414, Box* white2_19463) { Globals& G = *now_; 
Value h5_21148 = ({ const Value t38115 = world_19414; ({ const Value t38116[] = {Value(X_21147)}; invoke(t38115, NM(40), SITE(24429), t38116, uint32_t(1)); }); }); double high4_21149 = ({ double t38121 = ({ Value t38120 = ({ const Value t38117[] = {h5_21148, Value(1500.0), Value(2150.0)}; call(G.ease_227, undefined, t38117, uint32_t(3)); }); (num(t38120) * num(({ const Value t38118[] = {({ const Value t38119[] = {get(world_19414, NM(131), SITE(24430)), Value(830.0), Value((X_21147 / 700.0))}; call(G.noise_229, undefined, t38119, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_227, undefined, t38118, uint32_t(3)); }))); }); (t38121 * (less(white2_19463->v, Value(0.8), 1) ? 1.0 : 0.0)); });
return ({ double t38126 = (({ double t38124 = (0.32 + (0.22 * num(({ const Value t38122[] = {get(world_19414, NM(131), SITE(24431)), Value(831.0), Value((X_21147 / 7.0))}; call(G.noise_229, undefined, t38122, uint32_t(3)); })))); (t38124 + (0.1 * num(({ const Value t38123[] = {get(world_19414, NM(131), SITE(24432)), Value(832.0), Value((X_21147 / 1.7))}; call(G.noise_229, undefined, t38123, uint32_t(3)); })))); }) * num(white2_19463->v)); (t38126 + (high4_21149 * (1.7 + (0.25 * num(({ const Value t38125[] = {get(world_19414, NM(131), SITE(24433)), Value(833.0), Value((X_21147 / 60.0))}; call(G.noise_229, undefined, t38125, uint32_t(3)); })))))); });
}
// zOf2 61259
double f2307(double e_21682, double z0_21643) { 
return ((e_21682 < 5.0) ? (z0_21643 - (e_21682 * 1.45)) : ((z0_21643 - 5.8) * Jpow(0.88, (e_21682 - 4.0))));
}
// fade 57239
double f2338(Value z_21871, Box* airy2_19510, Box* L3_19469, Value st4_19415, Box* here3_19440) { Globals& G = *now_; 
return ({ double t39974 = (f2337(z_21871, st4_19415, here3_19440) * 0.92); (t39974 + ({ double t39973 = ({ double t39972 = (0.2 * num(get(L3_19469->v, NM(278), SITE(25527)))); (t39972 * num(({ const Value t39971[] = {z_21871, Value(200.0), Value(9000.0)}; call(G.ease_227, undefined, t39971, uint32_t(3)); }))); }); (t39973 * (1.0 - f2337(z_21871, st4_19415, here3_19440))); })); });
}
// rigTrailer 64812
bool f2500(Value K_22681, Value o_22682, Value z_22683, Value H6_22684) { Globals& G = *now_; 
Value q2_22685 = ({ Value t41258 = G.RIG_2104; element(t41258, get(o_22682, NM(158), SITE(26463))); });
if (!truthy(q2_22685)) {
return false;
}
(void)f2498(K_22681, o_22682, z_22683, H6_22684, 1.0, Value(function(w2501, "", 3, {o_22682, q2_22685, K_22681, z_22683}, 2)));
return true;
}
Value w2500(const Call& c) { (void)c;  return Value(f2500(c[0], c[1], c[2], c[3])); }
// low_ 64953
Value f2514(double b_22804, Value feet4_22798, Value Rw_22797, Value K_22779, Value n3_22780, Value z_22781) { 
Value v_22805 = ({ const Value t41564 = feet4_22798; ({ const Value t41565[] = {Value(b_22804)}; invoke(t41564, NM(191), SITE(26643), t41565, uint32_t(1)); }); });
if (({ Value t41566 = v_22805; equal(t41566, ({ 0.0; undefined; })); })) {
{
(void)(v_22805 = Value(1000000000.0));
{ double e_22806 = (-40.0);
for (; (e_22806 <= 40.0); (void)(e_22806 = (e_22806 + 5.0))) {
(void)(v_22805 = Value(({ Value t41571 = v_22805; Jmin(num(t41571), num(({ Value t41570 = get(Rw_22797, NM(197), SITE(26644)); element(t41570, ({ const Value t41568 = get(K_22779, NM(78), SITE(26645)); ({ const Value t41569[] = {n3_22780, get(K_22779, NM(196), SITE(26646)), Value(((b_22804 * 32.0) + e_22806))}; invoke(t41568, NM(1404), SITE(26647), t41569, uint32_t(3)); }); })); }))); })));
} }
(void)({ const Value t41572 = feet4_22798; ({ const Value t41573[] = {Value(b_22804), (v_22805 = Value(({ Value t41577 = add(get(K_22779, NM(642), SITE(26648)), Value(3.0)); Jmax(num(t41577), ({ Value t41576 = get(K_22779, NM(309), SITE(26649)); Jmin(num(t41576), num(({ const Value t41574 = K_22779; ({ const Value t41575[] = {v_22805, z_22781}; invoke(t41574, NM(312), SITE(26650), t41575, uint32_t(2)); }); }))); })); })))}; invoke(t41572, NM(194), SITE(26651), t41573, uint32_t(2)); }); });
}
}
return v_22805;
}
// function 65130
Value w2537(const Call& c) { (void)c;   const Value c2_22931 = c.fn->held_()[0]; const double d_22949 = num(c.fn->held_()[1]);  Value p_22950 = c[0]; Value i_22951 = c[1]; 
return ({ const Value t41793 = c2_22931; const Value t41794 = element(t41793, (truthy(i_22951) ? TX(106) : TX(107))); ({ const Value t41795[] = {element(p_22950, 0.0), Value((num(element(p_22950, 1.0)) - d_22949))}; call(t41794, t41793, t41795, uint32_t(2)); }); });
}
// function 66536
Value w2562(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_23124 = c.fn->held_()[0]; const Value x02_23116 = c.fn->held_()[1]; const Value SP_23118 = c.fn->held_()[2]; const Value Y_23119 = c.fn->held_()[3]; const Value K_23112 = c.fn->held_()[4]; const Value bands_23121 = c.fn->held_()[5]; const Value z_23113 = c.fn->held_()[6]; const double wave_23123 = num(c.fn->held_()[7]); const double m3_23128 = num(c.fn->held_()[8]); const Value sd_23126 = c.fn->held_()[9]; const Value i0_23114 = c.fn->held_()[10]; const Value dx_23117 = c.fn->held_()[11]; const Value css12_23125 = c.fn->held_()[12]; const double al_23122 = num(c.fn->held_()[13]);  Value a2_23130 = c[0]; Value b_23131 = c[1]; 
(void)({ const Value t42212 = c2_23124; invoke(t42212, NM(31), SITE(27023), nullptr, uint32_t(0)); });
(void)({ const Value t42213 = c2_23124; invoke(t42213, NM(174), SITE(27024), nullptr, uint32_t(0)); });
(void)({ const Value t42214 = c2_23124; ({ const Value t42215[] = {add(x02_23116, Value((num(a2_23130) * num(SP_23118)))), element(Y_23119, a2_23130)}; invoke(t42214, NM(181), SITE(27025), t42215, uint32_t(2)); }); });
{ Value i_23132 = add(a2_23130, Value(1.0));
for (; less(i_23132, b_23131, 2); (i_23132 = Value((num(i_23132) + 1.0)))) {
(void)({ const Value t42217 = c2_23124; ({ const Value t42218[] = {add(x02_23116, Value((num(i_23132) * num(SP_23118)))), element(Y_23119, i_23132)}; invoke(t42217, NM(180), SITE(27026), t42218, uint32_t(2)); }); });
} }
(void)({ const Value t42219 = c2_23124; ({ const Value t42220[] = {add(x02_23116, Value((num(b_23131) * num(SP_23118)))), add(get(K_23112, NM(309), SITE(27027)), Value(4.0))}; invoke(t42219, NM(180), SITE(27028), t42220, uint32_t(2)); }); });
(void)({ const Value t42221 = c2_23124; ({ const Value t42222[] = {add(x02_23116, Value((num(a2_23130) * num(SP_23118)))), add(get(K_23112, NM(309), SITE(27029)), Value(4.0))}; invoke(t42221, NM(180), SITE(27030), t42222, uint32_t(2)); }); });
(void)({ const Value t42223 = c2_23124; invoke(t42223, NM(179), SITE(27031), nullptr, uint32_t(0)); });
(void)({ const Value t42224 = c2_23124; invoke(t42224, NM(305), SITE(27032), nullptr, uint32_t(0)); });
for (Walk t42225(bands_23121); t42225.next();) { const Value t42226 = listOf(t42225.now()); Value h0_23133 = element(t42226, 0.0); Value h1_23134 = element(t42226, 1.0); Value q2_23135 = element(t42226, 2.0); Value key7_23136 = element(t42226, 3.0);
{
Value y02_23137 = ({ const Value t42227 = K_23112; ({ const Value t42228[] = {h0_23133, z_23113}; invoke(t42227, NM(312), SITE(27033), t42228, uint32_t(2)); }); }); Value y12_23138 = ({ const Value t42229 = K_23112; ({ const Value t42230[] = {h1_23134, z_23113}; invoke(t42229, NM(312), SITE(27034), t42230, uint32_t(2)); }); });
if (((((num(y02_23137) - num(y12_23138)) < 0.5) || less(y12_23138, get(K_23112, NM(309), SITE(27035)), 1)) || less(y02_23137, Value((num(get(K_23112, NM(642), SITE(27036))) - 260.0)), 0))) {
continue;
}
(void)({ const Value t42231 = c2_23124; invoke(t42231, NM(174), SITE(27037), nullptr, uint32_t(0)); });
double st4_23139 = 3.0;
{ Value i_23140 = a2_23130;
for (; ({ Value t42233 = i_23140; less(t42233, add(b_23131, Value(st4_23139)), 2); }); (void)(i_23140 = add(i_23140, Value(st4_23139)))) {
{
double e_23141 = Jmin(num(i_23140), num(b_23131));
(void)({ const Value t42234 = c2_23124; ({ const Value t42235[] = {add(x02_23116, Value((e_23141 * num(SP_23118)))), add(y12_23138, Value((((wave_23123 * m3_23128) * 3.0) * num(({ const Value t42236[] = {sd_23126, add(Value(1780.0), key7_23136), Value(({ double t42237 = (num(add(i0_23114, Value(e_23141))) * num(dx_23117)); (t42237 / ((num(z_23113) * 0.1) + 20.0)); }))}; call(G.noise_229, undefined, t42236, uint32_t(3)); })))))}; invoke(t42234, NM(180), SITE(27038), t42235, uint32_t(2)); }); });
}
} }
{ Value i_23142 = b_23131;
for (; ({ Value t42239 = i_23142; less(t42239, Value((num(a2_23130) - st4_23139)), 3); }); (void)(i_23142 = Value((num(i_23142) - st4_23139)))) {
{
double e_23143 = Jmax(num(i_23142), num(a2_23130));
(void)({ const Value t42240 = c2_23124; ({ const Value t42241[] = {add(x02_23116, Value((e_23143 * num(SP_23118)))), add(y02_23137, Value((((wave_23123 * m3_23128) * 3.0) * num(({ const Value t42242[] = {sd_23126, add(Value(1781.0), key7_23136), Value(({ double t42243 = (num(add(i0_23114, Value(e_23143))) * num(dx_23117)); (t42243 / ((num(z_23113) * 0.1) + 20.0)); }))}; call(G.noise_229, undefined, t42242, uint32_t(3)); })))))}; invoke(t42240, NM(180), SITE(27039), t42241, uint32_t(2)); }); });
}
} }
(void)({ const Value t42244 = c2_23124; invoke(t42244, NM(179), SITE(27040), nullptr, uint32_t(0)); });
(void)({ const Value t42252 = ({ const Value t42245[] = {({ const Value t42246 = K_23112; ({ const Value t42247[] = {z_23113, ({ const Value t42248 = K_23112; ({ const Value t42249[] = {({ const Value t42250 = get(K_23112, NM(186), SITE(27041)); ({ const Value t42251[] = {q2_23135}; invoke(t42250, NM(282), SITE(27042), t42251, uint32_t(1)); }); }), Value(0.8)}; invoke(t42248, NM(296), SITE(27043), t42249, uint32_t(2)); }); })}; invoke(t42246, NM(299), SITE(27044), t42247, uint32_t(2)); }); }), Value(al_23122)}; call(css12_23125, undefined, t42245, uint32_t(2)); }); set(c2_23124, NM(25), t42252, SITE(27045)); t42252; });
(void)({ const Value t42253 = c2_23124; invoke(t42253, NM(176), SITE(27046), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42254 = c2_23124; invoke(t42254, NM(38), SITE(27047), nullptr, uint32_t(0)); });
return undefined;
}
// function 67223
Value w2638(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_23630 = c.fn->held_()[0];  Value P15_23631 = c[0]; Value r_23632 = c[1]; Value i_23633 = c[2]; Value X_23634 = c[3]; Value Q5_23635 = c[4]; Value K2_23636 = c[5]; Value on13_23637 = c[6]; 
Value k_23638 = ({ const Value t43226[] = {Value(0.0)}; call(r_23632, undefined, t43226, uint32_t(1)); }); double s2_23639 = double(i32(num(i_23633)) & i32(1023.0));
if (less(k_23638, Value(0.74), 0)) {
{
(void)({ const Value t43227 = P15_23631; ({ const Value t43228[] = {listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(0.06)}), listed({Value(21.0), Value(0.06)}), listed({Value(21.0), Value((-0.2))})}), (less(({ const Value t43229[] = {Value(1.0)}; call(r_23632, undefined, t43229, uint32_t(1)); }), Value(0.3), 0) ? listed({Value(104.0), Value(138.0), Value(66.0)}) : listed({Value(190.0), Value(168.0), Value(138.0)})), Value(false)}; invoke(t43227, NM(260), SITE(27626), t43228, uint32_t(3)); }); });
(void)({ const Value t43230 = P15_23631; ({ const Value t43231[] = {listed({listed({Value(13.8), Value((-0.2))}), listed({Value(14.2), Value(0.1)}), listed({Value(19.4), Value(0.1)}), listed({Value(20.0), Value((-0.2))})}), listed({Value(190.0), Value(184.0), Value(174.0)}), Value(false)}; invoke(t43230, NM(260), SITE(27627), t43231, uint32_t(3)); }); });
(void)({ const Value t43232 = get(get(P15_23631, NM(1016), SITE(27628)), NM(154), SITE(27629)); invoke(t43232, NM(31), SITE(27630), nullptr, uint32_t(0)); });
(void)({ Value t43236 = ({ const Value t43233 = global(NM(50), SITE(27631)); ({ const Value t43234[] = {P15_23631, Value(object())}; invoke(t43233, NM(443), SITE(27632), t43234, uint32_t(2)); }); }); f2631(t43236, 19.5, s2_23639, less(({ const Value t43235[] = {Value(2.0)}; call(r_23632, undefined, t43235, uint32_t(1)); }), Value(0.4), 0)); });
(void)({ const Value t43237 = get(get(P15_23631, NM(1016), SITE(27633)), NM(154), SITE(27634)); invoke(t43237, NM(38), SITE(27635), nullptr, uint32_t(0)); });
if (less(({ const Value t43238[] = {Value(3.0)}; call(r_23632, undefined, t43238, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t43239[] = {P15_23631, Value(20.4), Value(0.0), Value((7.0 + (2.0 * num(({ const Value t43240[] = {Value(4.0)}; call(r_23632, undefined, t43240, uint32_t(1)); }))))), Value(double(i32(s2_23639) & i32(15.0)))}; call(G.palm2_1962, undefined, t43239, uint32_t(5)); });
} else {
if (less(({ const Value t43241[] = {Value(3.0)}; call(r_23632, undefined, t43241, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t43242 = P15_23631; ({ const Value t43243[] = {Value(20.2), Value(0.0), Value(4.6), TX(86), Value(s2_23639)}; invoke(t43242, NM(276), SITE(27636), t43243, uint32_t(5)); }); });
}
}
{ double e_23640 = 0.0;
for (; (e_23640 < 3.0); (e_23640 = (e_23640 + 1.0))) {
if (less(({ const Value t43245[] = {Value((10.0 + e_23640))}; call(r_23632, undefined, t43245, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t43246 = P15_23631; ({ const Value t43247[] = {Value((3.2 + (e_23640 * 3.0))), Value(0.0), Value((0.7 + (0.4 * num(({ const Value t43248[] = {Value((14.0 + e_23640))}; call(r_23632, undefined, t43248, uint32_t(1)); }))))), TX(92), Value(e_23640)}; invoke(t43246, NM(276), SITE(27637), t43247, uint32_t(5)); }); });
}
} }
if (less(({ const Value t43249[] = {Value(7.0)}; call(r_23632, undefined, t43249, uint32_t(1)); }), Value(0.3), 0)) {
{
(void)({ const Value t43250 = P15_23631; ({ const Value t43251[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(1.0)})})}), get(P15_23631, NM(254), SITE(27638)), Value(1.0)}; invoke(t43250, NM(261), SITE(27639), t43251, uint32_t(3)); }); });
(void)({ const Value t43252 = P15_23631; ({ const Value t43253[] = {Value(3.9), Value(0.9), Value(1.5), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)})}; invoke(t43252, NM(107), SITE(27640), t43253, uint32_t(5)); }); });
(void)({ const Value t43254 = P15_23631; ({ const Value t43255[] = {TX(1981), Value(4.65), Value(1.1), Value(0.34), listed({Value(244.0), Value(240.0), Value(230.0)})}; invoke(t43254, NM(37), SITE(27641), t43255, uint32_t(5)); }); });
}
}
if (less(({ const Value t43256[] = {K2_23636}; call(G.doyOf_430, undefined, t43256, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_23641 = 0.0;
for (; (e_23641 < 14.0); (e_23641 = (e_23641 + 1.0))) {
(void)({ const Value t43258 = P15_23631; ({ const Value t43259[] = {Value(e_23641), Value((3.1 + (less(({ const Value t43260[] = {Value(3.0)}; call(r_23632, undefined, t43260, uint32_t(1)); }), Value(0.5), 0) ? 2.9 : 0.0))), Value(1.6), ({ Value t43261 = G.HUES2_2166; element(t43261, Jmod(e_23641, 7.0)); })}; invoke(t43258, NM(272), SITE(27642), t43259, uint32_t(4)); }); });
} }
}
}
} else {
if (less(k_23638, Value(0.9), 0)) {
{
(void)({ const Value t43262 = P15_23631; ({ const Value t43263[] = {Value(0.0), Value((-0.2)), Value(21.0), Value(2.0), listed({Value(198.0), Value(170.0), Value(138.0)})}; invoke(t43262, NM(107), SITE(27643), t43263, uint32_t(5)); }); });
(void)({ const Value t43264 = P15_23631; ({ const Value t43265[] = {({ const Value t43266 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t43267[] = {Value(function(w2639, "", 1, {}, 2))}; invoke(t43266, NM(16), SITE(27644), t43267, uint32_t(1)); }); }), listed({Value(176.0), Value(148.0), Value(118.0)}), Value(0.7)}; invoke(t43264, NM(261), SITE(27645), t43265, uint32_t(3)); }); });
for (Walk t43268(listed({Value(0.0), Value(6.8), Value(13.6), Value(20.4)})); t43268.next();) { Value a2_23643 = t43268.now();
(void)({ const Value t43269 = P15_23631; ({ const Value t43270[] = {a2_23643, Value((-0.2)), Value(0.7), Value(2.3), listed({Value(184.0), Value(152.0), Value(122.0)})}; invoke(t43269, NM(107), SITE(27646), t43270, uint32_t(5)); }); });
}
{ double e_23644 = 0.0;
for (; (e_23644 < 4.0); (e_23644 = (e_23644 + 1.0))) {
(void)({ const Value t43272 = P15_23631; ({ const Value t43273[] = {Value((2.0 + (e_23644 * 5.0))), Value(0.0), Value(1.2), TX(92), Value(e_23644)}; invoke(t43272, NM(276), SITE(27647), t43273, uint32_t(5)); }); });
} }
(void)({ const Value t43274[] = {P15_23631, Value(5.0), Value(0.0), Value(8.0), Value(double(i32(s2_23639) & i32(15.0)))}; call(G.palm2_1962, undefined, t43274, uint32_t(5)); });
(void)({ const Value t43275[] = {P15_23631, Value(15.6), Value(0.0), Value(9.4), Value(double(i32((s2_23639 + 4.0)) & i32(15.0)))}; call(G.palm2_1962, undefined, t43275, uint32_t(5)); });
(void)({ const Value t43276 = P15_23631; ({ const Value t43277[] = {Value(3.4), Value(2.0), Value(13.0), Value(2.8), Value(1.5), element(G.STUCCO_2187, Jmod(s2_23639, 5.0)), element(G.ROOFS3_2188, Jmod(s2_23639, 4.0)), Value(2.0), Value(0.5)}; invoke(t43276, NM(90), SITE(27648), t43277, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t43278 = P15_23631; ({ const Value t43279[] = {Value(2.0), Value(0.0), Value(12.0), Value(2.3), listed({Value(206.0), Value(180.0), Value(148.0)})}; invoke(t43278, NM(107), SITE(27649), t43279, uint32_t(5)); }); });
(void)({ const Value t43280 = P15_23631; ({ const Value t43281[] = {Value(2.0), Value(0.0), Value(12.0), Value(0.5), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(false)}; invoke(t43280, NM(107), SITE(27650), t43281, uint32_t(6)); }); });
(void)({ const Value t43282 = P15_23631; ({ const Value t43283[] = {element(listed({TX(1982), TX(1983), TX(1984), TX(1985)}), double(i32(s2_23639) & i32(3.0))), Value(8.0), Value(1.0), Value(0.95), listed({Value(92.0), Value(62.0), Value(48.0)})}; invoke(t43282, NM(37), SITE(27651), t43283, uint32_t(5)); }); });
(void)({ const Value t43284 = P15_23631; ({ const Value t43285[] = {Value(8.0), Value(1.4), Value(5.0), G.WARM4_422, Value(0.3)}; invoke(t43284, NM(274), SITE(27652), t43285, uint32_t(5)); }); });
(void)({ const Value t43286[] = {P15_23631, Value(1.0), Value(0.0), Value(9.0), Value(double(i32(s2_23639) & i32(15.0)))}; call(G.palm2_1962, undefined, t43286, uint32_t(5)); });
(void)({ const Value t43287[] = {P15_23631, Value(15.4), Value(0.0), Value(10.0), Value(double(i32((s2_23639 + 6.0)) & i32(15.0)))}; call(G.palm2_1962, undefined, t43287, uint32_t(5)); });
{ double e_23645 = 0.0;
for (; (e_23645 < 3.0); (e_23645 = (e_23645 + 1.0))) {
(void)({ const Value t43289 = P15_23631; ({ const Value t43290[] = {Value((17.0 + (e_23645 * 1.4))), Value(0.0), Value(1.0), TX(92), Value(e_23645)}; invoke(t43289, NM(276), SITE(27653), t43290, uint32_t(5)); }); });
} }
}
}
}
(void)({ L3_23630; undefined; });
(void)({ Q5_23635; undefined; });
(void)({ X_23634; undefined; });
return undefined;
}
// water2 74263
Value f2744(Value K_24340) { Globals& G = *now_; 
const Value t44857 = K_24340; needObject(t44857); Value c2_24341 = get(t44857, NM(154), SITE(28627)); Value css12_24342 = get(t44857, NM(248), SITE(28628)); Value mixc17_24343 = get(t44857, NM(249), SITE(28629)); Value L3_24344 = get(t44857, NM(186), SITE(28630)); Value PX_24345 = get(t44857, NM(311), SITE(28631)); Value PY_24346 = get(t44857, NM(312), SITE(28632)); Value f3_24347 = get(t44857, NM(196), SITE(28633)); Value dz_24348 = get(t44857, NM(300), SITE(28634)); Value box10_24349 = get(t44857, NM(107), SITE(28635)); Value right_24350 = get(t44857, NM(315), SITE(28636)); Value world_24351 = get(t44857, NM(144), SITE(28637)); Value tone3_24352 = get(t44857, NM(299), SITE(28638)); Value sd_24353 = get(world_24351, NM(131), SITE(28639)); Value top3_24355 = Value(array()); double step4_24356 = 12.0;
bool any2_24357 = false;
{ double x_24370 = (num(get(box10_24349, NM(7), SITE(28640))) - 6.0);
for (; ({ double t44859 = x_24370; less(Value(t44859), add(add(right_24350, Value(6.0)), Value(step4_24356)), 2); }); (void)(x_24370 = (x_24370 + step4_24356))) {
{
Value zf_24371 = Value(330.0); Value X_24372 = Value(0.0);
{ double e_24373 = 0.0;
for (; (e_24373 < 3.0); (e_24373 = (e_24373 + 1.0))) {
{
(void)(X_24372 = ({ Value t44864 = get(K_24340, NM(77), SITE(28641)); add(t44864, Value((({ double t44863 = ({ double t44862 = x_24370; (t44862 - num(({ const Value t44861[] = {get(K_24340, NM(77), SITE(28642)), Value(30.0)}; call(PX_24345, undefined, t44861, uint32_t(2)); }))); }); (t44863 * num(add(zf_24371, dz_24348))); }) / num(f3_24347)))); }));
(void)(zf_24371 = element(f2745(X_24372, sd_24353, world_24351), 1.0));
}
} }
if (less(zf_24371, Value(100.0), 1)) {
(void)(any2_24357 = true);
}
(void)({ const Value t44865 = top3_24355; ({ const Value t44866[] = {listed({Value(x_24370), ({ const Value t44867[] = {Value(G.RIVER2_2381), zf_24371}; call(PY_24346, undefined, t44867, uint32_t(2)); }), X_24372, zf_24371})}; invoke(t44865, NM(2), SITE(28643), t44866, uint32_t(1)); }); });
}
} }
if (!any2_24357) {
return undefined;
}
Value y12_24358 = ({ const Value t44868[] = {Value(G.RIVER2_2381), Value(74.0)}; call(PY_24346, undefined, t44868, uint32_t(2)); }); double y02_24359 = num(({ const Value t44869 = global(NM(14), SITE(28644)); ({ Arr* t44870 = array(1); spread(t44870, ({ const Value t44871 = top3_24355; ({ const Value t44872[] = {Value(function(w2747, "", 1, {}, 2))}; invoke(t44871, NM(16), SITE(28645), t44872, uint32_t(1)); }); })); const Value t44870r = invoke(t44869, NM(302), SITE(28646), t44870->a, uint32_t(t44870->n)); keep(t44870); t44870r; }); })); Value g_24360 = ({ const Value t44873 = c2_24341; ({ const Value t44874[] = {Value(0.0), Value(y02_24359), Value(0.0), Value(Jmax(num(y12_24358), (y02_24359 + 4.0)))}; invoke(t44873, NM(280), SITE(28647), t44874, uint32_t(4)); }); }); Value trees3_24361 = ({ const Value t44875[] = {({ const Value t44876[] = {Value(480.0), ({ const Value t44877 = L3_24344; ({ const Value t44878[] = {listed({Value(88.0), Value(102.0), Value(66.0)})}; invoke(t44877, NM(282), SITE(28648), t44878, uint32_t(1)); }); })}; call(tone3_24352, undefined, t44876, uint32_t(2)); }), get(L3_24344, NM(78), SITE(28649)), Value(0.3)}; call(mixc17_24343, undefined, t44875, uint32_t(3)); }); Value sky2_24362 = ({ const Value t44879[] = {get(L3_24344, NM(13), SITE(28650)), get(L3_24344, NM(289), SITE(28651)), Value(0.6)}; call(mixc17_24343, undefined, t44879, uint32_t(3)); }); Value mud_24363 = ({ const Value t44880[] = {sky2_24362, ({ const Value t44881 = L3_24344; ({ const Value t44882[] = {listed({Value(112.0), Value(108.0), Value(78.0)})}; invoke(t44881, NM(282), SITE(28652), t44882, uint32_t(1)); }); }), Value(0.42)}; call(mixc17_24343, undefined, t44880, uint32_t(3)); });
(void)({ const Value t44883 = g_24360; ({ const Value t44884[] = {Value(0.0), ({ const Value t44885[] = {({ const Value t44886[] = {trees3_24361, mud_24363, Value(0.2)}; call(mixc17_24343, undefined, t44886, uint32_t(3)); })}; call(css12_24342, undefined, t44885, uint32_t(1)); })}; invoke(t44883, NM(43), SITE(28653), t44884, uint32_t(2)); }); });
(void)({ const Value t44887 = g_24360; ({ const Value t44888[] = {Value(0.22), ({ const Value t44889[] = {({ const Value t44890[] = {trees3_24361, mud_24363, Value(0.75)}; call(mixc17_24343, undefined, t44890, uint32_t(3)); })}; call(css12_24342, undefined, t44889, uint32_t(1)); })}; invoke(t44887, NM(43), SITE(28654), t44888, uint32_t(2)); }); });
(void)({ const Value t44891 = g_24360; ({ const Value t44892[] = {Value(0.7), ({ const Value t44893[] = {mud_24363}; call(css12_24342, undefined, t44893, uint32_t(1)); })}; invoke(t44891, NM(43), SITE(28655), t44892, uint32_t(2)); }); });
(void)({ const Value t44894 = g_24360; ({ const Value t44895[] = {Value(1.0), ({ const Value t44896[] = {({ const Value t44897[] = {mud_24363, get(L3_24344, NM(78), SITE(28656)), Value(0.3)}; call(mixc17_24343, undefined, t44897, uint32_t(3)); })}; call(css12_24342, undefined, t44896, uint32_t(1)); })}; invoke(t44894, NM(43), SITE(28657), t44895, uint32_t(2)); }); });

(void)f2748(c2_24341, top3_24355, y12_24358);
(void)({ const Value t44898 = g_24360; set(c2_24341, NM(25), t44898, SITE(28658)); t44898; });
(void)({ const Value t44899 = c2_24341; invoke(t44899, NM(176), SITE(28659), nullptr, uint32_t(0)); });
(void)f180(K_24340, 0.7);
(void)({ const Value t44900 = c2_24341; invoke(t44900, NM(31), SITE(28660), nullptr, uint32_t(0)); });
(void)f2748(c2_24341, top3_24355, y12_24358);
(void)({ const Value t44901 = c2_24341; invoke(t44901, NM(305), SITE(28661), nullptr, uint32_t(0)); });
(void)({ const Value t44902 = c2_24341; invoke(t44902, NM(174), SITE(28662), nullptr, uint32_t(0)); });
(void)({ const Value t44903 = top3_24355; ({ const Value t44904[] = {Value(function(w2749, "", 2, {c2_24341}, 2))}; invoke(t44903, NM(21), SITE(28663), t44904, uint32_t(1)); }); });
(void)({ const Value t44909 = ({ const Value t44905[] = {({ const Value t44906[] = {Value(330.0), ({ const Value t44907 = L3_24344; ({ const Value t44908[] = {listed({Value(214.0), Value(190.0), Value(140.0)})}; invoke(t44907, NM(282), SITE(28664), t44908, uint32_t(1)); }); })}; call(tone3_24352, undefined, t44906, uint32_t(2)); }), Value(0.8)}; call(css12_24342, undefined, t44905, uint32_t(2)); }); set(c2_24341, NM(173), t44909, SITE(28665)); t44909; });
(void)({ const double t44910 = 2.4; set(c2_24341, NM(177), Value(t44910), SITE(28666)); t44910; });
(void)({ const Value t44911 = c2_24341; invoke(t44911, NM(178), SITE(28667), nullptr, uint32_t(0)); });
{ double j_24380 = std::floor(((num(get(K_24340, NM(77), SITE(28668))) - 300.0) / 420.0));
for (; ({ double t44913 = j_24380; (t44913 <= (num(add(get(K_24340, NM(77), SITE(28669)), Value(500.0))) / 420.0)); }); (j_24380 = (j_24380 + 1.0))) {
{
if (less(({ const Value t44914[] = {sd_24353, Value(1840.0), Value(j_24380)}; call(G.hash_228, undefined, t44914, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_24381 = (num(({ double t44916 = j_24380; add(Value(t44916), ({ const Value t44915[] = {sd_24353, Value(1841.0), Value(j_24380)}; call(G.hash_228, undefined, t44915, uint32_t(3)); })); })) * 420.0); const Value t44917 = listOf(f2745(Value(X_24381), sd_24353, world_24351)); Value a2_24382 = element(t44917, 0.0); Value b_24383 = element(t44917, 1.0);
if (less(b_24383, Value(200.0), 0)) {
continue;
}
Value z_24384 = ({ const Value t44918[] = {a2_24382, b_24383, Value((0.35 + (0.4 * num(({ const Value t44919[] = {sd_24353, Value(1842.0), Value(j_24380)}; call(G.hash_228, undefined, t44919, uint32_t(3)); })))))}; call(G.mix3_225, undefined, t44918, uint32_t(3)); }); double m3_24385 = (num(f3_24347) / num(add(z_24384, dz_24348))); double w_24386 = ((18.0 + (26.0 * num(({ const Value t44920[] = {sd_24353, Value(1843.0), Value(j_24380)}; call(G.hash_228, undefined, t44920, uint32_t(3)); })))) * m3_24385); Value x_24387 = ({ const Value t44921[] = {Value(X_24381), z_24384}; call(PX_24345, undefined, t44921, uint32_t(2)); }); Value y_24388 = ({ const Value t44922[] = {Value(G.RIVER2_2381), z_24384}; call(PY_24346, undefined, t44922, uint32_t(2)); });
(void)({ const Value t44923 = c2_24341; invoke(t44923, NM(174), SITE(28670), nullptr, uint32_t(0)); });
(void)({ const Value t44924 = c2_24341; ({ const Value t44925[] = {x_24387, y_24388, Value(w_24386), Value(Jmax(1.3, (0.9 * m3_24385))), Value(0.0), Value(0.0), Value(G.TAU38_2339)}; invoke(t44924, NM(175), SITE(28671), t44925, uint32_t(7)); }); });
(void)({ const Value t44930 = ({ const Value t44926[] = {({ const Value t44927[] = {z_24384, ({ const Value t44928 = L3_24344; ({ const Value t44929[] = {listed({Value(212.0), Value(188.0), Value(138.0)})}; invoke(t44928, NM(282), SITE(28672), t44929, uint32_t(1)); }); })}; call(tone3_24352, undefined, t44927, uint32_t(2)); }), Value(0.95)}; call(css12_24342, undefined, t44926, uint32_t(2)); }); set(c2_24341, NM(25), t44930, SITE(28673)); t44930; });
(void)({ const Value t44931 = c2_24341; invoke(t44931, NM(176), SITE(28674), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t44932[] = {K_24340, made(SHAPE(464), {Value(G.RIVER2_2381), Value(78.0), Value(330.0), Value(93.0), listed({Value(112.0), Value(108.0), Value(78.0)})})}; call(G.waves_6289, undefined, t44932, uint32_t(2)); });
(void)({ const Value t44933 = c2_24341; invoke(t44933, NM(38), SITE(28675), nullptr, uint32_t(0)); });
return undefined;
}
// path4 74284
Value f2748(Value c2_24341, Value top3_24355, Value y12_24358) { 
(void)({ const Value t44939 = c2_24341; invoke(t44939, NM(174), SITE(28678), nullptr, uint32_t(0)); });
(void)({ const Value t44940 = c2_24341; ({ const Value t44941[] = {element(element(top3_24355, 0.0), 0.0), y12_24358}; invoke(t44940, NM(181), SITE(28679), t44941, uint32_t(2)); }); });
for (Walk t44942(top3_24355); t44942.next();) { const Value t44943 = listOf(t44942.now()); Value x_24375 = element(t44943, 0.0); Value y_24376 = element(t44943, 1.0);
(void)({ const Value t44944 = c2_24341; ({ const Value t44945[] = {x_24375, y_24376}; invoke(t44944, NM(180), SITE(28680), t44945, uint32_t(2)); }); });
}
(void)({ const Value t44946 = c2_24341; ({ const Value t44947[] = {element(({ const Value t44948 = top3_24355; ({ const Value t44949[] = {Value((-1.0))}; invoke(t44948, NM(53), SITE(28681), t44949, uint32_t(1)); }); }), 0.0), y12_24358}; invoke(t44946, NM(180), SITE(28682), t44947, uint32_t(2)); }); });
(void)({ const Value t44950 = c2_24341; invoke(t44950, NM(179), SITE(28683), nullptr, uint32_t(0)); });
return undefined;
}
// function 75297
Value w2795(const Call& c) { (void)c;   const Value w_24772 = c.fn->held_()[0];  Value __24806 = c[0]; Value e_24807 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(add(w_24772, Value(0.8))) * num(e_24807)) / 17.0))), Value(2.72)}), listed({Value(((num(w_24772) * num(e_24807)) / 17.0)), Value(3.28)})});
}
// r 75847
Value f2817(double n4_24942, double e_24943, Value o_24924) { Globals& G = *now_; if (missing(e_24943)) e_24943 = 0.0; 
return ({ const Value t46051[] = {get(o_24924, NM(131), SITE(29395)), Value(n4_24942), Value(e_24943)}; call(G.hash_228, undefined, t46051, uint32_t(3)); });
}
// function 78460
Value w2914(const Call& c) { (void)c;   const double w_25801 = num(c.fn->held_()[0]);  Value __25817 = c[0]; Value e_25818 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_25818) * (w_25801 - 0.6)) / 7.0))), Value(3.9)}), listed({Value((0.3 + ((num(e_25818) * (w_25801 - 0.6)) / 7.0))), Value(4.55)})});
}
// function 78596
Value w2923(const Call& c) { (void)c;   const double a2_25930 = num(c.fn->held_()[0]); const double w_25929 = num(c.fn->held_()[1]); const double top3_25928 = num(c.fn->held_()[2]);  Value __25933 = c[0]; Value e_25934 = c[1]; 
return listed({listed({Value((a2_25930 + ((w_25929 * num(add(e_25934, Value(1.0)))) / 6.0))), Value(7.0)}), listed({Value((a2_25930 + ((w_25929 * num(add(e_25934, Value(1.0)))) / 6.0))), Value(top3_25928)})});
}
// function 80333
Value w2982(const Call& c) { (void)c;     Value v_26437 = c[0]; 
return Value((num(v_26437) * 0.94));
}
// ground5 86703
Value f3065(double X_27250, Value PY_27242, Value K_27224, Value z_27226) { 
return add(({ const Value t50848[] = {({ const Value t50849 = get(K_27224, NM(78), SITE(32109)); ({ const Value t50850[] = {Value(X_27250), z_27226}; invoke(t50849, NM(53), SITE(32110), t50850, uint32_t(2)); }); }), z_27226}; call(PY_27242, undefined, t50848, uint32_t(2)); }), Value(1.0));
}
// function 86877
Value w3076(const Call& c) { (void)c;   const double a2_27374 = num(c.fn->held_()[0]); const double b_27375 = num(c.fn->held_()[1]);  Value q2_27378 = c[0]; 
return listed({listed({Value((a2_27374 + ((b_27375 - a2_27374) * num(q2_27378)))), Value(3.3)}), listed({Value((a2_27374 + ((b_27375 - a2_27374) * num(q2_27378)))), Value(6.0)})});
}
// fig 91471
Value w3135(const Call& c) { (void)c;   const Value K_27822 = c.fn->held_()[0]; const double z_27827 = num(c.fn->held_()[1]); const Value Q5_27823 = c.fn->held_()[2]; const Value i_27829 = c.fn->held_()[3];  Value k_27846 = c[0]; Value x_27847 = c[1]; Value y_27848 = c[2]; Value t52408 = c[3]; if (t52408.undef()) t52408 = Value(object()); Value o_27849 = t52408; 
return f3173(K_27822, null, Value(z_27827), ({ Obj* t52409 = object(4); copyInto(t52409, f3170(Value(f3131(k_27846, Q5_27823, i_27829)))); copyInto(t52409, o_27849); t52409->put(NM(49), Value(Jmod(f3131(k_27846, Q5_27823, i_27829), 97.0))); t52409->put(NM(53), listed({x_27847, y_27848})); Value{t52409}; }), MISSING);
}
// kiosk 91474
Value w3139(const Call& c) { (void)c;   const Value U2_27824 = c.fn->held_()[0]; const double X_27826 = num(c.fn->held_()[1]); const double z_27827 = num(c.fn->held_()[2]); const Value kiosk2_27830 = c.fn->held_()[3];  Value k_27862 = c[0]; 
return ({ const Value t52418 = U2_27824; ({ const Value t52419[] = {TX(2152), Value(X_27826), Value(z_27827), Value(3.0), Value(3.0), k_27862, kiosk2_27830}; invoke(t52418, NM(963), SITE(32995), t52419, uint32_t(7)); }); });
}
// function 92196
Value w3212(const Call& c) { (void)c;   const Value K_28245 = c.fn->held_()[0]; const Value Q5_28246 = c.fn->held_()[1]; const double S37_28261 = num(c.fn->held_()[2]); const Value st4_28247 = c.fn->held_()[3];   
return f3179(K_28245, Q5_28246, 41.4, 1.3, 8.0, (0.55 * S37_28261), 3.0, st4_28247);
}
// function 94838
Value w3414(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_29739 = c.fn->held_()[0]; const Value K_29734 = c.fn->held_()[1]; const Value o_29735 = c.fn->held_()[2]; const Value seats2_29742 = c.fn->held_()[3];  Value cc_29749 = c[0]; Value dim15_29750 = c[1]; 
if (less(get(L3_29739, NM(218), SITE(35666)), Value(0.05), 1)) {
{
(void)({ const Value t56752 = ({ const Value t56750 = K_29734; ({ const Value t56751[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.34 * num(get(L3_29739, NM(218), SITE(35667)))))}; invoke(t56750, NM(248), SITE(35668), t56751, uint32_t(2)); }); }); set(cc_29749, NM(25), t56752, SITE(35669)); t56752; });
if (equal(get(o_29735, NM(158), SITE(35670)), TX(2238))) {
(void)({ const Value t56753 = cc_29749; ({ const Value t56754[] = {Value((-5.7)), Value(1.2), Value(11.2), Value(1.46)}; invoke(t56753, NM(44), SITE(35671), t56754, uint32_t(4)); }); });
} else {
if (equal(get(o_29735, NM(158), SITE(35672)), TX(2239))) {
for (Walk t56755(listed({Value((-5.8)), Value((-4.0)), Value((-2.2)), Value((-0.4)), Value(1.4)})); t56755.next();) { Value x_29752 = t56755.now();
(void)({ const Value t56756 = cc_29749; ({ const Value t56757[] = {x_29752, Value(1.9), Value(1.4), Value(0.9)}; invoke(t56756, NM(44), SITE(35673), t56757, uint32_t(4)); }); });
}
} else {
(void)({ const Value t56758 = cc_29749; ({ const Value t56759[] = {Value((-1.6)), Value(1.0), Value(3.2), Value(0.86)}; invoke(t56758, NM(44), SITE(35674), t56759, uint32_t(4)); }); });
}
}
}
}
Value w_29751 = get(cc_29749, NM(177), SITE(35675));
{ Box* i_29753 = box(Value(0.0));
for (bool t56760 = false;; t56760 = true) { if (t56760) { i_29753 = box(i_29753->v); (i_29753->v = Value((num(i_29753->v) + 1.0)));
 } if (!({ Value t56761 = i_29753->v; less(t56761, lengthOf(seats2_29742, SITE(35676)), 0); })) break;
{

if (({ Value t56762 = f3415(0.0, o_29735, i_29753); less(t56762, Value((equal(get(o_29735, NM(158), SITE(35677)), TX(2238)) ? 0.62 : 0.5)), 1); })) {
continue;
}
Value x_29755 = element(seats2_29742, i_29753->v); double up6_29756 = (equal(get(o_29735, NM(158), SITE(35679)), TX(2238)) ? (((std::fabs(num(add(x_29755, Value(2.6)))) < 0.1) || (std::fabs((num(x_29755) - 1.6)) < 0.1)) ? 0.46 : 0.0) : (equal(get(o_29735, NM(158), SITE(35678)), TX(2239)) ? 0.52 : (-0.5))); double foot8_29757 = (equal(get(o_29735, NM(158), SITE(35680)), TX(2239)) ? 1.92 : (1.2 + ((up6_29756 < 0.0) ? (up6_29756 + 0.3) : 0.0))); double y_29758 = (1.62 + up6_29756);
(void)({ const Value t56765 = ({ const Value t56763[] = {({ Value t56764 = G.COATS5_3048; element(t56764, double(i32((num(f3415(1.0, o_29735, i_29753)) * 5.0)) | i32(0.0))); })}; call(dim15_29750, undefined, t56763, uint32_t(1)); }); set(cc_29749, NM(25), t56765, SITE(35681)); t56765; });
(void)({ const Value t56766 = cc_29749; invoke(t56766, NM(174), SITE(35682), nullptr, uint32_t(0)); });
(void)({ const Value t56767 = cc_29749; ({ const Value t56768[] = {Value((num(x_29755) - 0.24)), Value(foot8_29757)}; invoke(t56767, NM(181), SITE(35683), t56768, uint32_t(2)); }); });
(void)({ const Value t56769 = cc_29749; ({ const Value t56770[] = {Value((num(x_29755) - 0.24)), Value((y_29758 + 0.1)), x_29755, Value((y_29758 + 0.12))}; invoke(t56769, NM(227), SITE(35684), t56770, uint32_t(4)); }); });
(void)({ const Value t56771 = cc_29749; ({ const Value t56772[] = {add(x_29755, Value(0.24)), Value((y_29758 + 0.1)), add(x_29755, Value(0.24)), Value(foot8_29757)}; invoke(t56771, NM(227), SITE(35685), t56772, uint32_t(4)); }); });
(void)({ const Value t56773 = cc_29749; invoke(t56773, NM(176), SITE(35686), nullptr, uint32_t(0)); });
(void)({ const Value t56774 = cc_29749; invoke(t56774, NM(174), SITE(35687), nullptr, uint32_t(0)); });
(void)({ const Value t56775 = cc_29749; ({ const Value t56776[] = {add(x_29755, Value(0.02)), Value((y_29758 + 0.28)), Value(0.14), Value(0.0), Value(G.TAU51_3045)}; invoke(t56775, NM(190), SITE(35688), t56776, uint32_t(5)); }); });
(void)({ const Value t56779 = ({ const Value t56777[] = {({ Value t56778 = listed({listed({Value(196.0), Value(156.0), Value(132.0)}), listed({Value(138.0), Value(92.0), Value(64.0)}), listed({Value(212.0), Value(168.0), Value(136.0)})}); element(t56778, double(i32((num(f3415(2.0, o_29735, i_29753)) * 3.0)) | i32(0.0))); })}; call(dim15_29750, undefined, t56777, uint32_t(1)); }); set(cc_29749, NM(25), t56779, SITE(35689)); t56779; });
(void)({ const Value t56780 = cc_29749; invoke(t56780, NM(176), SITE(35690), nullptr, uint32_t(0)); });
(void)({ const Value t56781 = cc_29749; invoke(t56781, NM(174), SITE(35691), nullptr, uint32_t(0)); });
(void)({ const Value t56782 = cc_29749; ({ const Value t56783[] = {Value((num(x_29755) - 0.02)), Value((y_29758 + 0.31)), Value(0.14), Value(1.0), Value(4.0)}; invoke(t56782, NM(190), SITE(35692), t56783, uint32_t(5)); }); });
(void)({ const Value t56785 = ({ Value t56784 = G.HEADS_3047; element(t56784, double(i32((num(f3415(3.0, o_29735, i_29753)) * 5.0)) | i32(0.0))); }); set(cc_29749, NM(25), t56785, SITE(35693)); t56785; });
(void)({ const Value t56786 = cc_29749; const Value t56788 = get(t56786, NM(45), SITE(35694)); const double t56789 = (num(t56788) * (1.0 - (0.5 * num(get(L3_29739, NM(218), SITE(35695)))))); set(t56786, NM(45), Value(t56789), SITE(35696)); t56789; });
(void)({ const Value t56790 = cc_29749; invoke(t56790, NM(176), SITE(35697), nullptr, uint32_t(0)); });
(void)({ const Value t56791 = cc_29749; const Value t56793 = get(t56791, NM(45), SITE(35698)); const double t56794 = (num(t56793) / (1.0 - (0.5 * num(get(L3_29739, NM(218), SITE(35699)))))); set(t56791, NM(45), Value(t56794), SITE(35700)); t56794; });
}
} }
(void)({ const Value t56795 = w_29751; set(cc_29749, NM(177), t56795, SITE(35701)); t56795; });
return undefined;
}
// pet 95386
Value f3428(Value K_29860, Value X_29861, double z_29862, Value kind3_29863, double id_29864, Value o_29865) { Globals& G = *now_; if (missing(o_29865)) o_29865 = Value(object()); 
Value B13_29866 = element(G.BEASTS_1112, kind3_29863); Value q2_29867 = ({ const Value t57090[] = {Value(id_29864)}; call(G.coat_1198, undefined, t57090, uint32_t(1)); }); Value t_29868 = ({ const Value t57091[] = {K_29860}; call(G.tone__3100, undefined, t57091, uint32_t(1)); }); double m3_29869 = ({ Value t57092 = get(K_29860, NM(196), SITE(35860)); (num(t57092) / num(add(Value(z_29862), get(K_29860, NM(300), SITE(35861))))); }); Value l_29870 = ({ const Value t57093 = element(G.COATS_1323, kind3_29863); truthy(t57093) ? t57093 : listed({TX(52)}); });
if (!truthy(({ const Value t57094[] = {B13_29866}; call(G.DRESS_1197, undefined, t57094, uint32_t(1)); }))) {
return undefined;
}
(void)({ Value t57123 = get(K_29860, NM(154), SITE(35862)); Value t57124 = ({ const Value t57095 = K_29860; ({ const Value t57096[] = {X_29861, Value(z_29862)}; invoke(t57095, NM(311), SITE(35863), t57096, uint32_t(2)); }); }); double t57125 = ({ Value t57104 = add(({ const Value t57097 = K_29860; ({ const Value t57098[] = {((z_29862 < 52.0) ? ({ const Value t57099 = get(K_29860, NM(144), SITE(35864)); ({ const Value t57100[] = {X_29861}; invoke(t57099, NM(40), SITE(35865), t57100, uint32_t(1)); }); }) : ({ const Value t57101 = get(K_29860, NM(78), SITE(35866)); ({ const Value t57102[] = {X_29861, Value(z_29862)}; invoke(t57101, NM(53), SITE(35867), t57102, uint32_t(2)); }); })), Value(z_29862)}; invoke(t57097, NM(312), SITE(35868), t57098, uint32_t(2)); }); }), Value(1.0)); (num(t57104) - (num(({ const Value t57103 = get(o_29865, NM(665), SITE(35869)); truthy(t57103) ? t57103 : Value(0.0); })) * m3_29869)); }); f761(t57123, kind3_29863, t57124, Value(t57125), Value(m3_29869), ({ Obj* t57105 = object(8); t57105->put(NM(4), Value(0.75)); t57105->put(NM(48), ({ const Value t57106 = K_29860; ({ const Value t57107[] = {get(K_29860, NM(48), SITE(35870)), Value(0.7)}; invoke(t57106, NM(248), SITE(35871), t57107, uint32_t(2)); }); })); t57105->put(NM(783), Value(((num(get(K_29860, NM(148), SITE(35872))) * 5.0) + id_29864))); copyInto(t57105, o_29865); t57105->put(NM(176), ({ const Value t57108[] = {get(q2_29867, NM(188), SITE(35873))}; call(t_29868, undefined, t57108, uint32_t(1)); })); t57105->put(NM(330), ({ const Value t57109 = K_29860; ({ const Value t57110[] = {({ const Value t57111 = K_29860; ({ const Value t57112[] = {({ const Value t57113 = get(K_29860, NM(186), SITE(35874)); ({ const Value t57114[] = {({ const Value t57116 = ({ const Value t57115[] = {get(q2_29867, NM(188), SITE(35875))}; call(G.hx6_3101, undefined, t57115, uint32_t(1)); }); ({ const Value t57117[] = {Value(function(w3429, "", 1, {}, 2))}; invoke(t57116, NM(16), SITE(35876), t57117, uint32_t(1)); }); })}; invoke(t57113, NM(282), SITE(35877), t57114, uint32_t(1)); }); }), get(get(K_29860, NM(186), SITE(35878)), NM(78), SITE(35879)), Value((0.2 * num(get(get(K_29860, NM(186), SITE(35880)), NM(218), SITE(35881)))))}; invoke(t57111, NM(249), SITE(35882), t57112, uint32_t(3)); }); })}; invoke(t57109, NM(248), SITE(35883), t57110, uint32_t(1)); }); })); t57105->put(NM(570), ({ const Value t57118[] = {element(l_29870, Jmod(id_29864, num(lengthOf(l_29870, SITE(35884)))))}; call(t_29868, undefined, t57118, uint32_t(1)); })); t57105->put(NM(671), made(SHAPE(307), {({ const Value t57119[] = {get(q2_29867, NM(804), SITE(35885))}; call(t_29868, undefined, t57119, uint32_t(1)); }), ({ const Value t57120[] = {get(q2_29867, NM(163), SITE(35886))}; call(t_29868, undefined, t57120, uint32_t(1)); }), ({ const Value t57122 = get(q2_29867, NM(607), SITE(35887)); !truthy(t57122) ? t57122 : ({ const Value t57121[] = {get(q2_29867, NM(607), SITE(35888))}; call(t_29868, undefined, t57121, uint32_t(1)); }); })})); Value{t57105}; })); });
return undefined;
}
// much 95573
Value w3448(const Call& c) { Globals& G = *now_; (void)c;   const double v_30028 = num(c.fn->held_()[0]); const Value K_30023 = c.fn->held_()[1];  Value q2_30046 = c[0]; 
return Value(({ Value t57409 = ({ const Value t57407[] = {Value((v_30028 / 26.0))}; call(G.clamp4_224, undefined, t57407, uint32_t(1)); }); (num(t57409) * (0.3 + (0.7 * num(({ const Value t57408[] = {get(get(K_30023, NM(144), SITE(36098)), NM(131), SITE(36099)), Value(3600.0), Value((num(q2_30046) / 90.0))}; call(G.noise_229, undefined, t57408, uint32_t(3)); }))))); }));
}
// parched 104400
double f3874(Value sc_33374, Value W9_33375, Value l_33376, double j_33377, Value p_33378, Value side7_33379, double up6_33380, double on13_33381) { Globals& G = *now_; 
Value e_33382 = element(l_33376, j_33377); Value X_33383 = get(p_33378, NM(77), SITE(39918)); Value sd_33384 = get(get(sc_33374, NM(4), SITE(39919)), NM(131), SITE(39920)); double y_33385 = ({ double t64697 = (num(get(e_33382, NM(232), SITE(39921))) * num(side7_33379)); (t64697 + (less(side7_33379, Value(0.0), 1) ? 700.0 : 0.0)); }); double far7_33386 = (1.0 + (num(get(e_33382, NM(232), SITE(39922))) / 260.0)); double D10_33387 = (9.0 + (0.12 * num(get(e_33382, NM(232), SITE(39923))))); Value k_33388 = ({ const Value t64698[] = {Value(((3.2 * ({ double t64702 = ({ double t64700 = (2.0 * num(get(e_33382, NM(197), SITE(39924)))); (t64700 - num(({ const Value t64699[] = {l_33376, Value(Jmax(0.0, (num(get(e_33382, NM(232), SITE(39925))) - D10_33387)))}; call(G.across2_3461, undefined, t64699, uint32_t(2)); }))); }); (t64702 - num(({ const Value t64701[] = {l_33376, add(get(e_33382, NM(232), SITE(39926)), Value(D10_33387))}; call(G.across2_3461, undefined, t64701, uint32_t(2)); }))); })) / D10_33387)), Value((-1.0)), Value(1.0)}; call(G.clamp4_224, undefined, t64698, uint32_t(3)); }); Value H6_33389 = get(get(sc_33374, NM(4), SITE(39927)), NM(40), SITE(39928)); Value crest2_33390 = ({ const Value t64703[] = {Value((({ double t64709 = ({ double t64706 = (2.0 * num(get(p_33378, NM(215), SITE(39929)))); (t64706 - num(({ const Value t64704 = H6_33389; ({ const Value t64705[] = {get(sc_33374, NM(4), SITE(39930)), Value((num(X_33383) - 60.0))}; invoke(t64704, NM(241), SITE(39931), t64705, uint32_t(2)); }); }))); }); (t64709 - num(({ const Value t64707 = H6_33389; ({ const Value t64708[] = {get(sc_33374, NM(4), SITE(39932)), add(X_33383, Value(60.0))}; invoke(t64707, NM(241), SITE(39933), t64708, uint32_t(2)); }); }))); }) / 9.0)), Value((-1.0)), Value(1.0)}; call(G.clamp4_224, undefined, t64703, uint32_t(3)); });
double s2_33391 = (less(({ const Value t64710 = get(get(get(sc_33374, NM(4), SITE(39934)), NM(78), SITE(39935)), NM(410), SITE(39936)); !t64710.none() ? t64710 : Value(40.0); }), Value((-8.0)), 0) ? (-1.0) : 1.0); double south_33392 = ((-s2_33391) * ({ double t64712 = ({ double t64711 = (up6_33380 * num(side7_33379)); (t64711 * num(get(p_33378, NM(140), SITE(39937)))); }); (t64712 - (on13_33381 * num(get(p_33378, NM(154), SITE(39938))))); })); Value sunny_33393 = ({ const Value t64713[] = {Value((south_33392 / 0.3)), Value((-1.0)), Value(1.0)}; call(G.clamp4_224, undefined, t64713, uint32_t(3)); }); double damp_33394 = (truthy(({ const Value t64716 = ({ const double t64714 = j_33377; !truthy(t64714) ? Value(t64714) : Value(!equal(get(element(l_33376, (j_33377 - 1.0)), NM(508), SITE(39939)), null)); }); truthy(t64716) ? t64716 : ({ const Value t64715 = element(l_33376, (j_33377 + 1.0)); !truthy(t64715) ? t64715 : Value(!equal(get(element(l_33376, (j_33377 + 1.0)), NM(508), SITE(39940)), null)); }); })) ? 1.0 : 0.0); double wave_33395 = ({ double t64721 = (1.3 * num(({ const Value t64717[] = {sd_33384, Value(83.0), Value((num(X_33383) / (47.0 * far7_33386))), Value((y_33385 / (39.0 * far7_33386)))}; call(G.noise2_230, undefined, t64717, uint32_t(4)); }))); (t64721 + ({ double t64720 = (0.6 * num(({ const Value t64718[] = {sd_33384, Value(84.0), Value((num(X_33383) / 23.0)), Value((y_33385 / 19.0))}; call(G.noise2_230, undefined, t64718, uint32_t(4)); }))); (t64720 * (1.0 - num(({ const Value t64719[] = {get(e_33382, NM(232), SITE(39941)), Value(90.0), Value(220.0)}; call(G.ease_227, undefined, t64719, uint32_t(3)); })))); })); });
return ({ Value t64727 = ({ const Value t64722[] = {Value(({ double t64725 = ({ Value t64724 = element(W9_33375, 0.0); (num(t64724) * ((({ double t64723 = (wave_33395 + (0.8 * num(k_33388))); (t64723 + (0.4 * num(crest2_33390))); }) + 0.1) - (1.6 * damp_33394))); }); (t64725 + ((num(element(W9_33375, 1.0)) * 0.5) * num(sunny_33393))); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_224, undefined, t64722, uint32_t(3)); }); (num(t64727) * num(({ const Value t64726[] = {get(e_33382, NM(232), SITE(39942)), Value(1.5), Value(7.0)}; call(G.ease_227, undefined, t64726, uint32_t(3)); }))); });
}
// X 106301
Value f4064(Value v_34662, Value lo_34645, bool flip4_34647, double wide4_34640, double high4_34634, double k_34639) { 
return add(lo_34645, Value((flip4_34647 ? ((wide4_34640 - (high4_34634 * 0.17)) - (num(v_34662) * k_34639)) : ((high4_34634 * 0.17) + (num(v_34662) * k_34639)))));
}
// function 108701
Value w4115(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_34904 = c.fn->held_()[0]; const Value R4_34905 = c.fn->held_()[1]; const Value EARTH2_34954 = c.fn->held_()[2]; const Value out10_34903 = c.fn->held_()[3];  Value i_35047 = c[0]; Value X_35048 = c[1]; Value h4_35049 = c[2]; 
for (Walk t67513(listed({listed({L3_34904, Value(1.0), Value(0.0)}), listed({R4_34905, Value((-1.0)), Value(1.0)})})); t67513.next();) { const Value t67514 = listOf(t67513.now()); Value e_35050 = element(t67514, 0.0); Value g_35051 = element(t67514, 1.0); Value j_35052 = element(t67514, 2.0);
{
double d0_35054 = (f4116(i_35047, j_35052) * num(g_35051)); double d1_35055 = (f4116(add(i_35047, Value(1.0)), j_35052) * num(g_35051));
(void)({ Value t67519 = listed({listed({X_35048, Value(({ Value t67515 = add(e_35050, Value(d0_35054)); (num(t67515) - (0.01 * num(g_35051))); }))}), listed({add(X_35048, Value(1.6)), Value(({ Value t67516 = add(e_35050, Value(d1_35055)); (num(t67516) - (0.01 * num(g_35051))); }))}), listed({add(X_35048, Value(1.6)), ({ Value t67517 = add(e_35050, Value(d1_35055)); add(t67517, Value((0.09 * num(g_35051)))); })}), listed({X_35048, ({ Value t67518 = add(e_35050, Value(d0_35054)); add(t67518, Value((0.07 * num(g_35051)))); })})}); f4103(t67519, listed({Value(64.0), Value(60.0), Value(55.0)}), 3.0, undefined, out10_34903); });
(void)({ Value t67522 = listed({listed({X_35048, Value((num(e_35050) - (0.1 * num(g_35051))))}), listed({add(X_35048, Value(1.6)), Value((num(e_35050) - (0.1 * num(g_35051))))}), listed({add(X_35048, Value(1.6)), add(e_35050, Value(d1_35055))}), listed({X_35048, add(e_35050, Value(d0_35054))})}); f4103(t67522, ({ const Value t67520[] = {EARTH2_34954, Value((less(({ const Value t67521[] = {j_35052}; call(h4_35049, undefined, t67521, uint32_t(1)); }), Value(0.5), 0) ? 0.95 : 1.03))}; call(G.dim8_3573, undefined, t67520, uint32_t(2)); }), 4.0, undefined, out10_34903); });
}
}
return undefined;
}
// side7 108896
Value f4147(Value lo_35227, Value hi_35228, Value p_35220) { 
Value out10_35229 = Value(array());
{ double i_35230 = 0.0;
for (; ({ double t67773 = i_35230; less(Value(t67773), lengthOf(p_35220, SITE(41745)), 0); }); (i_35230 = (i_35230 + 1.0))) {
{
Value q2_35231 = element(p_35220, i_35230); Value r_35232 = element(p_35220, ({ double t67774 = (i_35230 + 1.0); Jmod(t67774, num(lengthOf(p_35220, SITE(41746)))); })); bool a2_35233 = (less(element(q2_35231, 1.0), lo_35227, 3) && less(element(q2_35231, 1.0), hi_35228, 2)); Value cross5_35234 = ({ const Value t67777 = ({ const Value t67775 = listed({lo_35227, hi_35228}); ({ const Value t67776[] = {Value(function(w4148, "", 1, {q2_35231, r_35232}, 2))}; invoke(t67775, NM(52), SITE(41747), t67776, uint32_t(1)); }); }); ({ const Value t67778[] = {Value(function(w4149, "", 2, {r_35232, q2_35231}, 2))}; invoke(t67777, NM(67), SITE(41748), t67778, uint32_t(1)); }); });
if (a2_35233) {
(void)({ const Value t67779 = out10_35229; ({ const Value t67780[] = {q2_35231}; invoke(t67779, NM(2), SITE(41749), t67780, uint32_t(1)); }); });
}
for (Walk t67781(cross5_35234); t67781.next();) { Value v_35238 = t67781.now();
(void)({ const Value t67782 = out10_35229; ({ const Value t67783[] = {listed({({ Value t67788 = element(q2_35231, 0.0); add(t67788, Value(({ double t67787 = ({ double t67785 = ({ Value t67784 = element(r_35232, 0.0); (num(t67784) - num(element(q2_35231, 0.0))); }); (t67785 * (num(v_35238) - num(element(q2_35231, 1.0)))); }); (t67787 / ({ Value t67786 = element(r_35232, 1.0); (num(t67786) - num(element(q2_35231, 1.0))); })); }))); }), v_35238})}; invoke(t67782, NM(2), SITE(41750), t67783, uint32_t(1)); }); });
}
}
} }
return out10_35229;
}
// parkedAt 109534
Value f4205(Value w_35843, Value i_35844) { Globals& G = *now_; 
Value l_35845 = ({ const Value t68652 = G.kept8_3653; ({ const Value t68653[] = {i_35844}; invoke(t68652, NM(191), SITE(42127), t68653, uint32_t(1)); }); });
if (truthy(l_35845)) {
return l_35845;
}
(void)({ const Value t68654 = G.kept8_3653; ({ const Value t68655[] = {i_35844, (l_35845 = Value(array()))}; invoke(t68654, NM(194), SITE(42128), t68655, uint32_t(2)); }); });
if (!equal(get(i_35844, NM(56), SITE(42129)), TX(40))) {
return l_35845;
}
Value land2_35846 = get(get(w_35843, NM(78), SITE(42130)), NM(613), SITE(42131)); Value kinds4_35847 = ({ const Value t68664 = ({ const Value t68663 = ({ const Value t68662 = ({ const Value t68661 = ({ Value t68657; t68657 = ({ const Value t68658 = get(w_35843, NM(78), SITE(42132)); const Value t68659 = get(t68658, NM(374), SITE(42133)); if (t68659.none()) goto L68656; ({ const Value t68660[] = {w_35843, get(i_35844, NM(77), SITE(42134))}; call(t68659, t68658, t68660, uint32_t(2)); }); }); L68656: t68657; }); !truthy(t68661) ? t68661 : get(land2_35846, NM(1760), SITE(42135)); }); truthy(t68662) ? t68662 : get(land2_35846, NM(1425), SITE(42136)); }); truthy(t68663) ? t68663 : listed({listed({TX(2099), Value(2.0)}), listed({TX(2297), Value(2.0)}), listed({TX(2100), Value(2.0)}), listed({TX(2006), Value(1.4)}), listed({TX(2098), Value(1.6)})}); }); ({ const Value t68665[] = {Value(function(w4206, "", 1, {}, 2))}; invoke(t68664, NM(52), SITE(42137), t68665, uint32_t(1)); }); });
double n3_35849 = 0.0; Value last4_35850 = TX(2);
for (Walk t68666(G.BAYS_3641); t68666.next();) { const Value t68667 = listOf(t68666.now()); Value b0_35853 = element(t68667, 0.0); Value b1_35854 = element(t68667, 1.0);
{ Value q2_35855 = b0_35853; double e_35856 = 0.0;
for (; ({ Value t68671 = ({ Value t68670 = q2_35855; add(t68670, Value(G.BAY3_3638)); }); less(t68671, add(b1_35854, Value(0.1)), 2); }); (void)(q2_35855 = ({ Value t68668 = q2_35855; add(t68668, Value(G.BAY3_3638)); })), (e_35856 = (e_35856 + 1.0))) {
{
if ((less(f4207(({ double t68672 = e_35856; (t68672 + (less(b0_35853, Value(0.0), 1) ? 40.0 : 0.0)); }), w_35843, i_35844), Value(0.3), 1) || (n3_35849 > 5.0))) {
continue;
}
Value k_35857 = element(({ const Value t68673[] = {kinds4_35847, f4207(({ double t68674 = (100.0 + e_35856); (t68674 + (n3_35849 * 7.0)); }), w_35843, i_35844)}; call(G.pick2_870, undefined, t68673, uint32_t(2)); }), 0.0); Value paint4_35858 = ({ Value t68677 = get(land2_35846, NM(282), SITE(42138)); element(t68677, double(i32(({ Value t68676 = f4207(({ double t68675 = (200.0 + e_35856); (t68675 + (n3_35849 * 5.0)); }), w_35843, i_35844); (num(t68676) * num(lengthOf(get(land2_35846, NM(282), SITE(42139)), SITE(42140)))); })) | i32(0.0))); });
if (({ Value t68678 = add(k_35857, paint4_35858); equal(t68678, last4_35850); })) {
continue;
}
(void)(last4_35850 = add(k_35857, paint4_35858));
(n3_35849 = (n3_35849 + 1.0));
(void)({ const Value t68679 = l_35845; ({ const Value t68680[] = {made(SHAPE(632), {k_35857, TX(2), Value(1.0), ({ Value t68682 = ({ Value t68681 = get(i_35844, NM(77), SITE(42141)); add(t68681, q2_35855); }); add(t68682, Value((G.BAY3_3638 / 2.0))); }), Value(21.7), Value((less(f4207((300.0 + n3_35849), w_35843, i_35844), Value(0.7), 0) ? (M_PI / 2.0) : ((-M_PI) / 2.0))), paint4_35858, TX(2459), Value(0.0), Value(99.0), Value(0.0), Value((7000.0 + n3_35849))})}; invoke(t68679, NM(2), SITE(42142), t68680, uint32_t(1)); }); });
}
} }
}
return l_35845;
}
// turn3 113058
Value f4421(Value K_37078, Value i0_37079, Value X_37080, Value d_37081, double a2_37082) { 
double u_37083 = std::cos(a2_37082); double v_37084 = std::sin(a2_37082);
{ Value i_37085 = i0_37079;
for (; ({ Value t70928 = i_37085; less(t70928, lengthOf(get(K_37078, NM(196), SITE(44237)), SITE(44238)), 0); }); (i_37085 = Value((num(i_37085) + 1.0)))) {
{
Value f3_37086 = ({ Value t70929 = get(K_37078, NM(196), SITE(44239)); element(t70929, i_37085); });
(void)({ const Value t70932 = ({ const Value t70930 = get(f3_37086, NM(236), SITE(44240)); ({ const Value t70931[] = {Value(function(w4422, "", 1, {X_37080, Value(u_37083), d_37081, Value(v_37084)}, 2))}; invoke(t70930, NM(16), SITE(44241), t70931, uint32_t(1)); }); }); set(f3_37086, NM(236), t70932, SITE(44242)); t70932; });
(void)({ const double t70936 = ({ Value t70933 = element(element(get(f3_37086, NM(236), SITE(44243)), 0.0), 2.0); Value t70934 = element(element(get(f3_37086, NM(236), SITE(44244)), 1.0), 2.0); Value t70935 = element(element(get(f3_37086, NM(236), SITE(44245)), 2.0), 2.0); Jmin(Jmin(Jmin(num(t70933), num(t70934)), num(t70935)), num(element(element(get(f3_37086, NM(236), SITE(44246)), 3.0), 2.0))); }); set(f3_37086, NM(232), Value(t70936), SITE(44247)); t70936; });
}
} }
return undefined;
}
// function 113573
Value w4462(const Call& c) { Globals& G = *now_; (void)c;     Value f3_37292 = c[0]; 
return Value(({ Value t71654 = element(element(get(f3_37292, NM(236), SITE(44624)), 0.0), 0.0); less(t71654, Value(G.STALL_3591), 0); }));
}
// at15 113770
Value f4489(double X_37494, Value o_37495, double h4_37496, Value d_37497, Value mid5_37488, double ca_37486, double sa_37487) { 
double n3_37498 = std::exp((-Jpow(((num(o_37495) - num(mid5_37488)) / 1.7), 4.0))); double Q5_37499 = (X_37494 + (num(d_37497) * n3_37498));
return listed({Value(((ca_37486 * num(o_37495)) + (sa_37487 * Q5_37499))), Value(h4_37496), Value(((sa_37487 * num(o_37495)) - (ca_37486 * Q5_37499)))});
}
// function 113904
Value w4509(const Call& c) { Globals& G = *now_; (void)c;   const double o0_37621 = num(c.fn->held_()[0]); const Value i_37628 = c.fn->held_()[1]; const Value A3_37615 = c.fn->held_()[2]; const Value m3_37617 = c.fn->held_()[3]; const Value e_37620 = c.fn->held_()[4];  const Value t72053 = listOf(c[0]); Value u_37631 = element(t72053, 0.0); Value v_37632 = element(t72053, 1.0); 
return ({ Value t72057 = ({ Value t72055 = ({ Value t72054 = get(G.TOWER3_3593, NM(108), SITE(44904)); add(t72054, get(G.TOWER3_3593, NM(126), SITE(44905))); }); add(t72055, Value((num(u_37631) * num(get(G.TOWER3_3593, NM(152), SITE(44906)))))); }); double t72058 = ((o0_37621 + 0.09) + (0.02 * num(i_37628))); f4506(t72057, t72058, ({ Value t72056 = get(G.TOWER3_3593, NM(8), SITE(44907)); add(t72056, Value((num(v_37632) * num(get(G.TOWER3_3593, NM(152), SITE(44908)))))); }), A3_37615, m3_37617, e_37620); });
}
// wire 114068
Value f4531(Value V4_37740, Value a2_37741, Value b_37742, Value sag_37743, double n3_37744) { Globals& G = *now_; 

{ double e_37750 = 0.0;
for (; (e_37750 < n3_37744); (e_37750 = (e_37750 + 1.0))) {
{
Value p_37751 = f4532((e_37750 / n3_37744), a2_37741, b_37742, sag_37743); Value q2_37752 = f4532(((e_37750 + 1.0) / n3_37744), a2_37741, b_37742, sag_37743);
(void)({ const Value t72279[] = {V4_37740, f4533(p_37751, (-0.26)), f4533(q2_37752, (-0.26)), f4533(q2_37752, 0.26), f4533(p_37751, 0.26), element(G.WIRE_3823, 0.0), Value(0.3), element(G.WIRE_3823, 1.0), Value(0.7)}; call(G.quad_3826, undefined, t72279, uint32_t(9)); });
}
} }
return undefined;
}
// spot6 114083
Value f4535(double i_37766, Value w_37757, double gap3_37763, Value pole2_37762, Value sc_37753, Value land2_37758, double z_37764, Value out10_37756) { Globals& G = *now_; 
double X_37767 = ((i_37766 + (0.15 * num(({ const Value t72319[] = {get(w_37757, NM(131), SITE(45119)), Value(640.0), Value(i_37766)}; call(G.hash_228, undefined, t72319, uint32_t(3)); })))) * gap3_37763); Value q2_37768 = ({ const Value t72320 = w_37757; ({ const Value t72321[] = {Value(X_37767)}; invoke(t72320, NM(424), SITE(45120), t72321, uint32_t(1)); }); });
if ((!truthy(q2_37768) || !equal(get(q2_37768, NM(478), SITE(45121)), pole2_37762))) {
return null;
}
Value R4_37769 = ({ const Value t72325 = ({ Value t72324 = get(get(sc_37753, NM(78), SITE(45122)), NM(389), SITE(45123)); element(t72324, get(({ const Value t72322 = w_37757; ({ const Value t72323[] = {Value(X_37767), Value(12.0)}; invoke(t72322, NM(53), SITE(45124), t72323, uint32_t(2)); }); }), NM(393), SITE(45125))); }); truthy(t72325) ? t72325 : Value(object()); }); Value h4_37770 = ({ const Value t72326 = land2_37758; ({ const Value t72327[] = {Value(X_37767), Value(z_37764)}; invoke(t72326, NM(53), SITE(45126), t72327, uint32_t(2)); }); });
if (truthy(({ const Value t72340 = ({ const Value t72335 = get(({ const Value t72328 = w_37757; ({ const Value t72329[] = {Value(X_37767), Value(12.0)}; invoke(t72328, NM(53), SITE(45127), t72329, uint32_t(2)); }); }), NM(471), SITE(45128)); truthy(t72335) ? t72335 : ({ Value t72331; t72331 = ({ const Value t72332 = get(land2_37758, NM(349), SITE(45129)); const Value t72333 = get(t72332, NM(508), SITE(45130)); if (t72333.none()) goto L72330; ({ const Value t72334[] = {Value(X_37767), Value(z_37764)}; call(t72333, t72332, t72334, uint32_t(2)); }); }); L72330: t72331; }); }); truthy(t72340) ? t72340 : Value(!less(h4_37770, (truthy(get(R4_37769, NM(477), SITE(45136))) ? Value((Jmax(0.0, num(({ const Value t72339 = ({ Value t72337; t72337 = ({ const Value t72338 = get(R4_37769, NM(437), SITE(45131)); if (t72338.none()) goto L72336; get(t72338, NM(438), SITE(45132)); }); L72336: t72337; }); truthy(t72339) ? t72339 : Value(0.0); }))) + 0.5)) : (truthy(get(R4_37769, NM(437), SITE(45135))) ? add(get(get(R4_37769, NM(437), SITE(45133)), NM(438), SITE(45134)), Value(0.4)) : Value((-1000000000.0)))), 1)); }))) {
return null;
}
Value p_37771 = ({ const Value t72341 = sc_37753; ({ const Value t72342[] = {Value(X_37767), out10_37756}; invoke(t72341, NM(188), SITE(45137), t72342, uint32_t(2)); }); }); double o_37772 = (30.0 - z_37764);
return made(SHAPE(658), {Value(X_37767), p_37771, Value(o_37772), ({ const Value t72343 = sc_37753; ({ const Value t72344[] = {p_37771, Value((-1.0)), Value((-o_37772)), Value(X_37767)}; invoke(t72343, NM(1194), SITE(45138), t72344, uint32_t(4)); }); })});
}
// mast4 114181
bool f4543(double X_37854, double i0_37813, double G17_37808, double i1_37814) { 
return ((X_37854 > (i0_37813 * G17_37808)) && (X_37854 < (i1_37814 * G17_37808)));
}
// function 117375
Value w4634(const Call& c) { (void)c;   const Value z_38360 = c.fn->held_()[0]; const double d_38361 = num(c.fn->held_()[1]); Box* y_38366 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value A3_38268 = c.fn->held_()[3]; const Value high4_38267 = c.fn->held_()[4]; const Value S37_38266 = c.fn->held_()[5];  Value e_38367 = c[0]; 
return Value(({ Value t73160 = f4620(add(z_38360, Value(((d_38361 * num(e_38367)) * 0.6))), A3_38268); f4619(t73160, f4621(y_38366->v, A3_38268), high4_38267, S37_38266); }));
}
// function 118057
Value w4765(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_38591 = c.fn->held_()[0]; const Value O2_38834 = c.fn->held_()[1];  Value z_39053 = c[0]; 
return (less(z_39053, element(({ const Value t74601 = get(E2_38591, NM(682), SITE(46394)); ({ const Value t74602[] = {Value((-1.0))}; invoke(t74601, NM(53), SITE(46395), t74602, uint32_t(1)); }); }), 0.0), 0) ? (truthy(get(E2_38591, NM(221), SITE(46393))) ? ({ const Value t74596[] = {get(E2_38591, NM(221), SITE(46390)), z_39053}; call(G.line4_3916, undefined, t74596, uint32_t(2)); }) : Value(({ Value t74600 = ({ const Value t74597[] = {get(E2_38591, NM(682), SITE(46391)), z_39053}; call(G.line4_3916, undefined, t74597, uint32_t(2)); }); Jmax(num(t74600), num(element(({ const Value t74598 = O2_38834; ({ const Value t74599[] = {Value(Jmax(1.0, num(z_39053)))}; invoke(t74598, NM(53), SITE(46392), t74599, uint32_t(1)); }); }), 1.0))); }))) : null);
}
// up6 118356
Value f4825(double d_39506, Box* topH_38638, Value len2_38603, Value m3_39504, Value liftH_38636, Value Ol_38611) { 
return ({ Value t74781 = ({ const Value t74776 = ({ const Value t74775[] = {Value(((num(len2_38603) - num(m3_39504)) + d_39506))}; call(topH_38638->v, undefined, t74775, uint32_t(1)); }); !t74776.none() ? t74776 : f4696(Value(((num(len2_38603) - num(m3_39504)) + d_39506)), Ol_38611, len2_38603); }); add(t74781, ({ const Value t74777 = global(NM(14), SITE(46463)); ({ Arr* t74778 = array(1); spread(t74778, ({ const Value t74779 = listed({Value(0.0), Value(15.0), Value(30.0), Value(45.0)}); ({ const Value t74780[] = {Value(function(w4826, "", 1, {liftH_38636, Value(d_39506)}, 2))}; invoke(t74779, NM(16), SITE(46464), t74780, uint32_t(1)); }); })); const Value t74778r = invoke(t74777, NM(303), SITE(46465), t74778->a, uint32_t(t74778->n)); keep(t74778); t74778r; }); })); });
}
// function 119246
Value w4872(const Call& c) { (void)c;   const Value q2_39678 = c.fn->held_()[0]; const Value P15_39684 = c.fn->held_()[1];   
return ({ Value t75222; t75222 = ({ const Value t75223 = q2_39678; const Value t75224 = get(t75223, NM(700), SITE(46673)); if (t75224.none()) goto L75221; ({ const Value t75225[] = {P15_39684}; call(t75224, t75223, t75225, uint32_t(1)); }); }); L75221: t75222; });
}
// function 120730
Value w4882(const Call& c) { (void)c;     Value v_39731 = c[0]; 
return Value((num(v_39731) * 0.45));
}
// digs 120931
Value f4888(Value P15_39745, double back5_39746) { Globals& G = *now_; 
{
Value t_39750 = ({ const Value t75430[] = {Value(60.0), Value(116.0), Value(108.0), Value(192.0), Value(9.0)}; call(G.bx_3923, undefined, t75430, uint32_t(5)); });
(void)({ const Value t75431 = P15_39745; ({ const Value t75432[] = {t_39750, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t75431, NM(121), SITE(46762), t75432, uint32_t(2)); }); });
{ double y_39751 = 122.0;
for (; (y_39751 < 190.0); (void)(y_39751 = (y_39751 + 10.0))) {
(void)({ const Value t75434 = P15_39745; ({ const Value t75435[] = {glue({TX(2581), Value(y_39751), TX(2582), Value(y_39751)}), Value(2.4), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t75434, NM(1855), SITE(46763), t75435, uint32_t(4)); }); });
} }
}
(void)({ const Value t75436 = P15_39745; ({ const Value t75437[] = {({ const Value t75438[] = {Value((-60.0)), Value(140.0), Value(60.0), Value(180.0)}; call(G.bx_3923, undefined, t75438, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t75436, NM(196), SITE(46764), t75437, uint32_t(2)); }); });
(void)({ const Value t75439 = P15_39745; ({ const Value t75440[] = {({ const Value t75441[] = {Value((-44.0)), Value(176.0), Value(44.0), Value(200.0)}; call(G.bx_3923, undefined, t75441, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t75439, NM(196), SITE(46765), t75440, uint32_t(2)); }); });
Value b_39747 = (truthy(back5_39746) ? ({ const Value t75442[] = {Value((-112.0)), Value(196.0), Value(112.0), Value(262.0), Value(14.0)}; call(G.bx_3923, undefined, t75442, uint32_t(5)); }) : ({ const Value t75443[] = {Value((-104.0)), Value(196.0), Value(104.0), Value(244.0), Value(6.0)}; call(G.bx_3923, undefined, t75443, uint32_t(5)); }));
(void)({ const Value t75444 = P15_39745; ({ const Value t75445[] = {b_39747, TX(1499)}; invoke(t75444, NM(196), SITE(46766), t75445, uint32_t(2)); }); });
(void)({ const Value t75446 = P15_39745; ({ const Value t75447[] = {b_39747, Value(196.0), Value(262.0), listed({listed({Value(0.0), TX(1477), Value(0.45)}), listed({Value(0.5), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.22)})})}; invoke(t75446, NM(251), SITE(46767), t75447, uint32_t(4)); }); });
(void)({ const Value t75448 = P15_39745; ({ const Value t75449[] = {b_39747, Value(0.7), TX(2550), Value(0.7)}; invoke(t75448, NM(198), SITE(46768), t75449, uint32_t(4)); }); });
double x_39748 = (truthy(back5_39746) ? (-1.0) : 1.0); Value c2_39749 = ({ const Value t75450[] = {Value(Jmin((x_39748 * 16.0), (x_39748 * 92.0))), Value(236.0), Value(Jmax((x_39748 * 16.0), (x_39748 * 92.0))), Value(292.0), Value(8.0)}; call(G.bx_3923, undefined, t75450, uint32_t(5)); });
(void)({ const Value t75451 = P15_39745; ({ const Value t75452[] = {c2_39749, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t75451, NM(196), SITE(46769), t75452, uint32_t(2)); }); });
(void)({ const Value t75453[] = {P15_39745, ({ const Value t75454[] = {Value(Jmin((x_39748 * 22.0), (x_39748 * 86.0))), Value(242.0), Value(Jmax((x_39748 * 22.0), (x_39748 * 86.0))), Value(286.0), Value(6.0)}; call(G.bx_3923, undefined, t75454, uint32_t(5)); }), Value(242.0), Value(286.0), Value(1.4)}; call(G.one6_3966, undefined, t75453, uint32_t(5)); });
if (truthy(back5_39746)) {
{
(void)({ const Value t75455[] = {P15_39745, Value(24.0), Value(92.0), Value(212.0), Value(246.0), Value(6.0)}; call(G.vents2_3986, undefined, t75455, uint32_t(6)); });
(void)({ const Value t75456 = P15_39745; ({ const Value t75457[] = {({ const Value t75458[] = {Value((-90.0)), Value(210.0), Value(4.0), Value(216.0), Value(1.0)}; call(G.bx_3923, undefined, t75458, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(0.8)}; invoke(t75456, NM(196), SITE(46770), t75457, uint32_t(3)); }); });
}
} else {
{
Value a2_39752 = TX(2583);
(void)({ const Value t75459 = P15_39745; ({ const Value t75460[] = {a2_39752, TX(1499)}; invoke(t75459, NM(196), SITE(46771), t75460, uint32_t(2)); }); });
(void)({ const Value t75461 = P15_39745; ({ const Value t75462[] = {a2_39752, Value(196.0), Value(346.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t75461, NM(251), SITE(46772), t75462, uint32_t(4)); }); });
(void)({ const Value t75463 = P15_39745; ({ const Value t75464[] = {a2_39752, Value(0.6), TX(2550), Value(0.6)}; invoke(t75463, NM(198), SITE(46773), t75464, uint32_t(4)); }); });
(void)({ const Value t75465 = P15_39745; ({ const Value t75466[] = {TX(2584), Value(5.0), TX(2576), Value(1.0)}; invoke(t75465, NM(198), SITE(46774), t75466, uint32_t(4)); }); });
Value k_39753 = ({ const Value t75467[] = {listed({Value((-60.0)), Value(118.0), Value(3.0)}), listed({Value(44.0), Value(118.0), Value(3.0)}), listed({Value(50.0), Value(176.0), Value(8.0)}), listed({Value((-66.0)), Value(176.0), Value(8.0)})}; call(G.pp_3922, undefined, t75467, uint32_t(4)); });
(void)({ const Value t75468 = P15_39745; ({ const Value t75469[] = {k_39753, listed({Value(92.0), Value(84.0), Value(70.0)})}; invoke(t75468, NM(196), SITE(46775), t75469, uint32_t(2)); }); });
(void)({ const Value t75470 = P15_39745; ({ const Value t75471[] = {k_39753, Value(118.0), Value(176.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1628), Value(0.08)})})}; invoke(t75470, NM(251), SITE(46776), t75471, uint32_t(4)); }); });
{ double i_39754 = 0.0;
for (; (i_39754 < 5.0); (i_39754 = (i_39754 + 1.0))) {
(void)({ const Value t75473 = P15_39745; ({ const Value t75474[] = {({ const Value t75475[] = {listed({Value(((-58.0) + (i_39754 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-46.0) + (i_39754 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-49.0) + (i_39754 * 22.0))), Value(106.0), Value(1.0)}), listed({Value(((-55.0) + (i_39754 * 22.0))), Value(106.0), Value(1.0)})}; call(G.pp_3922, undefined, t75475, uint32_t(4)); }), TX(2576)}; invoke(t75473, NM(196), SITE(46777), t75474, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// function 136378
Value w4936(const Call& c) { (void)c;   const Value top3_40020 = c.fn->held_()[0]; const Value c2_40038 = c.fn->held_()[1];  Value i_40039 = c[0]; 
return (less(i_40039, lengthOf(top3_40020, SITE(47126)), 0) ? c2_40038 : lengthOf(top3_40020, SITE(47125)));
}
// function 156740
Value w5177(const Call& c) { (void)c;   Box* bodily_41309 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* FAULTS2_41251 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_41533 = c[0]; 
return Value(!f5175(x_41533, FAULTS2_41251));
}
// unswap 156932
Value w5198(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_41287 = c.fn->held_()[0]; Box* own9_41262 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41258 = c.fn->held_()[2]; Box* stamp3_41261 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_41256 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_41255 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_41248 = c.fn->held_()[6];  Value s2_41600 = c[0]; Value id_41601 = c[1]; 
(void)({ const Value t79401[] = {s2_41600}; call(free4_41287, undefined, t79401, uint32_t(1)); });
Value c2_41602 = ({ const Value t79402[] = {s2_41600, id_41601}; call(own9_41262->v, undefined, t79402, uint32_t(2)); });
(void)({ const Value t79403[] = {({ const Value t79415 = ({ const Value t79411 = ({ const Value t79408 = ({ const Value t79407 = ({ Value t79405; t79405 = ({ const Value t79406 = c2_41602; if (t79406.none()) goto L79404; get(t79406, NM(81), SITE(49585)); }); L79404: t79405; }); !truthy(t79407) ? t79407 : get(c2_41602, NM(467), SITE(49586)); }); !truthy(t79408) ? t79408 : Value(!truthy(get(c2_41602, NM(1993), SITE(49587)))); }); !truthy(t79411) ? t79411 : Value(({ Value t79410 = get(c2_41602, NM(951), SITE(49588)); less(t79410, ({ const Value t79409[] = {s2_41600}; call(stamp3_41261->v, undefined, t79409, uint32_t(1)); }), 2); })); }); !truthy(t79415) ? t79415 : Value(!truthy(({ Value t79413; t79413 = ({ const Value t79414 = get(c2_41602, NM(1979), SITE(49589)); if (t79414.none()) goto L79412; get(t79414, NM(12), SITE(49590)); }); L79412: t79413; }))); }), TX(2856)}; call(need3_41258, undefined, t79403, uint32_t(2)); });
(void)({ const Value t79416[] = {Value(!truthy(get(c2_41602, NM(2022), SITE(49591)))), TX(2869)}; call(need3_41258, undefined, t79416, uint32_t(2)); });
(void)({ const Value t79417[] = {Value(less(lengthOf(f5154(s2_41600), SITE(49592)), Value(2.0), 0)), TX(2959)}; call(need3_41258, undefined, t79417, uint32_t(2)); });
(void)({ const Value t79418[] = {Value(less(get(s2_41600, NM(2021), SITE(49593)), Value(0.0), 1)), TX(2970)}; call(need3_41258, undefined, t79418, uint32_t(2)); });
double p_41603 = (truthy(f5159(c2_41602)) ? 0.0 : G.GASKETS_4908);
(void)({ const Value t79419[] = {s2_41600, Value(p_41603)}; call(cash3_41256->v, undefined, t79419, uint32_t(2)); });
if (truthy(p_41603)) {
(void)({ const Value t79420[] = {s2_41600, Value((-p_41603)), TX(2964)}; call(pay2_41255->v, undefined, t79420, uint32_t(3)); });
}
(void)({ const Value t79423 = ({ const Value t79421 = get(s2_41600, NM(1998), SITE(49594)); ({ const Value t79422[] = {Value(function(w5199, "", 1, {c2_41602}, 2))}; invoke(t79421, NM(52), SITE(49595), t79422, uint32_t(1)); }); }); set(s2_41600, NM(1998), t79423, SITE(49596)); t79423; });
(void)({ const Value t79424 = made(SHAPE(768), {TX(2787), TX(702), Value((truthy(f5159(c2_41602)) ? 1.0 : 3.0)), Value(0.0)}); set(c2_41602, NM(1979), t79424, SITE(49597)); t79424; });
(void)({ const Value t79425 = get(K_41248, NM(2040), SITE(49598)); ({ const Value t79426[] = {s2_41600, id_41601}; invoke(t79425, NM(2041), SITE(49599), t79426, uint32_t(2)); }); });
return undefined;
}
// function 156978
Value w5208(const Call& c) { (void)c;     Value n3_41625 = c[0]; Value x_41626 = c[1]; 
return add(n3_41625, get(x_41626, NM(2021), SITE(49639)));
}
// n3 158123
double f5250(Value s2_41760, Value D10_41667) { 
return (truthy(get(s2_41760, NM(2047), SITE(49933))) ? (({ Value t79755 = ({ const Value t79753 = D10_41667; ({ const Value t79754[] = {s2_41760}; invoke(t79753, NM(1365), SITE(49930), t79754, uint32_t(1)); }); }); (num(t79755) - num(get(get(s2_41760, NM(2047), SITE(49931)), NM(53), SITE(49932)))); }) + 1.0) : 0.0);
}
Value w5250(const Call& c) { (void)c; const Value D10_41667 = c.fn->held_()[0]; return Value(f5250(c[0], D10_41667)); }
// you 158734
Value f5288(Value k_41895, Value s2_41883, Value out10_41891) { 
if (!truthy(element(get(s2_41883, NM(35), SITE(50255)), k_41895))) {
(void)({ const Value t80131 = out10_41891; ({ const Value t80132[] = {k_41895}; invoke(t80131, NM(2), SITE(50256), t80132, uint32_t(1)); }); });
}
return undefined;
}
// function 158947
Value w5324(const Call& c) { (void)c;     Value x_42020 = c[0]; 
return element(x_42020, 0.0);
}
// job 159311
Value f5366(Value s2_42153, Value car3_42154, Value what_42155, Value who4_42156) { Globals& G = *now_; 
Value c2_42157 = ({ Value t80974 = G.CARS4_4952; element(t80974, get(car3_42154, NM(135), SITE(50971))); }); Value h4_42158 = element(G.HANDS_4986, who4_42156); Value j_42159 = element(G.JOBS_5122, what_42155); Value f3_42160 = element(G.FAULTS_4974, what_42155); Value part2_42161 = ({ const Value t80981 = ({ Value t80976; t80976 = ({ const Value t80977 = j_42159; if (t80977.none()) goto L80975; get(t80977, NM(1836), SITE(50972)); }); L80975: t80976; }); truthy(t80981) ? t80981 : ({ Value t80979; t80979 = ({ const Value t80980 = f3_42160; if (t80980.none()) goto L80978; get(t80980, NM(1836), SITE(50973)); }); L80978: t80979; }); }); Value b_42162 = ({ const Value t80982[] = {get(car3_42154, NM(135), SITE(50974))}; call(G.baseOf2_5025, undefined, t80982, uint32_t(1)); });
Value full_42163 = undefined;
if (truthy(f3_42160)) {
(void)(full_42163 = (equal(what_42155, TX(2793)) ? get(c2_42157, NM(2080), SITE(50975)) : (equal(what_42155, TX(1274)) ? get(c2_42157, NM(1982), SITE(50976)) : Value(({ Value t80983 = get(f3_42160, NM(543), SITE(50977)); (num(t80983) * num(element(b_42162, part2_42161))); })))));
}
if (truthy(({ const Value t80986 = f3_42160; !truthy(t80986) ? t80986 : Value(!truthy(({ const Value t80984 = G.ONCE3_4977; ({ const Value t80985[] = {what_42155}; invoke(t80984, NM(292), SITE(50978), t80985, uint32_t(1)); }); }))); }))) {
(void)(full_42163 = Value(({ Value t80991 = full_42163; (num(t80991) * num(({ const Value t80987[] = {({ const Value t80990 = ({ const Value t80988 = get(car3_42154, NM(1976), SITE(50979)); ({ const Value t80989[] = {Value(function(w5367, "", 1, {what_42155}, 2))}; invoke(t80988, NM(370), SITE(50980), t80989, uint32_t(1)); }); }); truthy(t80990) ? t80990 : Value(object()); })}; call(G.grown3_4976, undefined, t80987, uint32_t(1)); }))); })));
} else {
if (truthy(f3_42160)) {
} else {
if (equal(what_42155, TX(3236))) {
(void)(full_42163 = Value(((((num(get(c2_42157, NM(2079), SITE(50981))) * 0.13) + 250.0) / 0.6) * 1.15)));
} else {
if (equal(what_42155, TX(1499))) {
(void)(full_42163 = ({ Value t80994 = ({ const Value t80992[] = {get(car3_42154, NM(135), SITE(50982)), Value(Jmax(4.0, (92.0 - num(get(car3_42154, NM(6), SITE(50983))))))}; call(G.bodyBill_5035, undefined, t80992, uint32_t(2)); }); add(t80994, Value((truthy(({ const Value t80993[] = {car3_42154, TX(2802)}; call(G.has7_5023, undefined, t80993, uint32_t(2)); })) ? (num(get(c2_42157, NM(2079), SITE(50984))) * 0.14) : 0.0))); }));
} else {
(void)(full_42163 = Value(({ double t80996 = ({ Value t80995 = get(j_42159, NM(158), SITE(50985)); (num(t80995) * num(element(b_42162, part2_42161))); }); (t80996 * ((equal(what_42155, TX(3237)) && less(get(car3_42154, NM(1901), SITE(50986)), Value(0.0), 2)) ? 1.3 : 1.0)); })));
}
}
}
}
(void)(full_42163 = Value(({ double t80997 = (equal(get(c2_42157, NM(56), SITE(50987)), TX(1215)) ? 15.0 : 45.0); Jmax(t80997, num(full_42163)); })));
double parts4_42164 = (num(full_42163) * 0.6); double hours2_42165 = ({ double t80999 = Jmax(1.5, ((num(full_42163) * 0.4) / 110.0)); (t80999 * num((equal(who4_42156, TX(2925)) ? Value(1.0) : ({ const Value t80998[] = {car3_42154}; call(G.labour_5075, undefined, t80998, uint32_t(1)); })))); }); bool hard_42166 = ((less(get(c2_42157, NM(2079), SITE(50988)), Value(100000.0), 1) || (equal(get(car3_42154, NM(135), SITE(50989)), Value(21.0)) && equal(part2_42161, TX(55)))) && !truthy(({ const Value t81002 = ({ const Value t81000 = f3_42160; !truthy(t81000) ? t81000 : Value(!equal(part2_42161, TX(55))); }); !truthy(t81002) ? t81002 : Value(less(({ const Value t81001 = get(car3_42154, NM(2036), SITE(50990)); truthy(t81001) ? t81001 : Value(0.0); }), Value(70.0), 3)); })));
Value cost_42167 = ({ const Value t81003[] = {Value((equal(who4_42156, TX(2925)) ? parts4_42164 : (parts4_42164 + (hours2_42165 * num(get(h4_42158, NM(1614), SITE(50991)))))))}; call(G.round52_4942, undefined, t81003, uint32_t(1)); }); double evenings_42168 = (equal(who4_42156, TX(2925)) ? Jmax(1.0, Jround((hours2_42165 / 3.0))) : 0.0); Value weeks4_42169 = (equal(who4_42156, TX(2925)) ? Value(0.0) : ({ Value t81004 = get(h4_42158, NM(2026), SITE(50992)); add(t81004, Value((((equal(who4_42156, TX(2931)) && equal(part2_42161, TX(2796))) && less(full_42163, Value(1500.0), 1)) ? 1.0 : 0.0))); }));
Value off3_42170 = (truthy(get(car3_42154, NM(1993), SITE(51002))) ? TX(3238) : (truthy(({ const Value t81012 = get(car3_42154, NM(2024), SITE(51000)); !truthy(t81012) ? t81012 : ({ const Value t81010 = listed({TX(3246), TX(3237)}); ({ const Value t81011[] = {what_42155}; invoke(t81010, NM(292), SITE(51001), t81011, uint32_t(1)); }); }); })) ? TX(3239) : (truthy(({ const bool t81009 = equal(what_42155, TX(3236)); !t81009 ? Value(t81009) : get(car3_42154, NM(81), SITE(50999)); })) ? TX(3240) : ((equal(what_42155, TX(3246)) && less(get(car3_42154, NM(1901), SITE(50998)), Value(0.0), 2)) ? TX(3241) : ((equal(who4_42156, TX(2925)) && hard_42166) ? TX(3242) : ((equal(who4_42156, TX(2929)) && hard_42166) ? TX(3243) : ((equal(who4_42156, TX(2930)) && !truthy(({ const Value t81008[] = {get(car3_42154, NM(135), SITE(50997)), part2_42161}; call(G.ollieDoes_4987, undefined, t81008, uint32_t(2)); }))) ? TX(2975) : (truthy(get(car3_42154, NM(1979), SITE(50996))) ? TX(3244) : (({ Value t81007 = get(car3_42154, NM(951), SITE(50995)); less(t81007, ({ const Value t81006[] = {s2_42153}; call(G.stamp2_5055, undefined, t81006, uint32_t(1)); }), 1); }) ? ({ const Value t81005[] = {s2_42153, car3_42154}; call(G.whoHas_5205, undefined, t81005, uint32_t(2)); }) : (less(cost_42167, get(s2_42153, NM(1950), SITE(50994)), 1) ? TX(3245) : ((equal(who4_42156, TX(2925)) && less(get(s2_42153, NM(2021), SITE(50993)), Value(1.0), 0)) ? TX(2970) : TX(2))))))))))));
Value chance_42171 = (equal(who4_42156, TX(2925)) ? ({ const Value t81013[] = {Value(({ double t81015 = ((0.42 * (1.0 - (num(get(s2_42153, NM(2035), SITE(51003))) / 100.0))) * ((hours2_42165 > 10.0) ? 1.3 : 1.0)); (t81015 * (1.0 - ((0.4 * num(({ const Value t81014 = get(car3_42154, NM(2036), SITE(51004)); truthy(t81014) ? t81014 : Value(0.0); }))) / 100.0))); })), Value(0.02), Value(0.4)}; call(G.clamp31_4937, undefined, t81013, uint32_t(3)); }) : get(h4_42158, NM(2037), SITE(51005)));
return made(SHAPE(825), {cost_42167, Value(evenings_42168), weeks4_42169, off3_42170, chance_42171});
}
// build 161133
Value w5462(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42531 = c.fn->held_()[0];   
Value c2_42534 = element(({ const Value t82699 = ({ const Value t82697 = get(s2_42531, NM(1417), SITE(52791)); ({ const Value t82698[] = {Value(function(w5463, "", 1, {}, 2))}; invoke(t82697, NM(52), SITE(52792), t82698, uint32_t(1)); }); }); ({ const Value t82700[] = {Value(function(w5464, "", 2, {}, 2))}; invoke(t82699, NM(67), SITE(52793), t82700, uint32_t(1)); }); }), 0.0);
(void)({ const Value t82701[] = {c2_42534, TX(3653)}; call(G.need2_5128, undefined, t82701, uint32_t(2)); });
Value p_42535 = ({ const Value t82702[] = {c2_42534}; call(G.buildPrice_5178, undefined, t82702, uint32_t(1)); });
(void)({ const Value t82703[] = {s2_42531, p_42535}; call(G.cash_5131, undefined, t82703, uint32_t(2)); });
(void)f5281(s2_42531, Value((-num(p_42535))), TX(2964));
(void)({ const double t82704 = Jmax(num(get(c2_42534, NM(1901), SITE(52794))), 95.0); set(c2_42534, NM(1901), Value(t82704), SITE(52795)); t82704; });
(void)({ const double t82705 = Jmax(num(get(c2_42534, NM(1908), SITE(52796))), 90.0); set(c2_42534, NM(1908), Value(t82705), SITE(52797)); t82705; });
(void)({ const double t82706 = Jmax(num(get(c2_42534, NM(1983), SITE(52798))), 90.0); set(c2_42534, NM(1983), Value(t82706), SITE(52799)); t82706; });
(void)({ const double t82708 = ({ Value t82707 = get(c2_42534, NM(6), SITE(52800)); Jmax(num(t82707), Jmin(92.0, num(add(get(c2_42534, NM(6), SITE(52801)), Value(20.0))))); }); set(c2_42534, NM(6), Value(t82708), SITE(52802)); t82708; });
(void)({ const Value t82709 = Value(array()); set(c2_42534, NM(1976), t82709, SITE(52803)); t82709; });
(void)eraseName(c2_42534, NM(419));
(void)({ const double t82710 = 0.8; set(c2_42534, NM(1984), Value(t82710), SITE(52804)); t82710; });
(void)({ const double t82711 = 0.0; set(c2_42534, NM(1086), Value(t82711), SITE(52805)); t82711; });
(void)({ const Value t82712 = null; set(c2_42534, NM(615), t82712, SITE(52806)); t82712; });
(void)({ const double t82713 = 9999.0; set(c2_42534, NM(1526), Value(t82713), SITE(52807)); t82713; });
(void)({ const Value t82714 = null; set(c2_42534, NM(1979), t82714, SITE(52808)); t82714; });
(void)({ const Value t82715[] = {c2_42534, Value(0.35)}; call(G.learn_5074, undefined, t82715, uint32_t(2)); });
(void)({ const Value t82718 = ({ const Value t82716[] = {({ Value t82717 = get(s2_42531, NM(2035), SITE(52809)); add(t82717, Value(((100.0 - num(get(s2_42531, NM(2035), SITE(52810)))) * 0.25))); }), Value(0.0), Value(95.0)}; call(G.clamp31_4937, undefined, t82716, uint32_t(3)); }); set(s2_42531, NM(2035), t82718, SITE(52811)); t82718; });
(void)({ const Value t82719[] = {s2_42531, glue({TX(3654), ({ const Value t82720[] = {get(c2_42534, NM(135), SITE(52812))}; call(G.the_4962, undefined, t82720, uint32_t(1)); }), TX(3655)})}; call(G.note_5018, undefined, t82719, uint32_t(2)); });
return undefined;
}
// function 161275
Value w5481(const Call& c) { Globals& G = *now_; (void)c;   const Value refs_42567 = c.fn->held_()[0]; const Value s2_42566 = c.fn->held_()[1];  Value q2_42588 = c[0]; 
Value m3_42589 = (truthy(get(q2_42588, NM(937), SITE(53004))) ? listed({made(SHAPE(828), {TX(2)})}) : ({ const Value t82961 = refs_42567; ({ const Value t82962[] = {Value(function(w5482, "", 1, {s2_42566, q2_42588}, 2))}; invoke(t82961, NM(16), SITE(53003), t82962, uint32_t(1)); }); })); Value good_42590 = ({ const Value t82967 = ({ const Value t82963 = m3_42589; ({ const Value t82964[] = {Value(function(w5483, "", 1, {}, 2))}; invoke(t82963, NM(370), SITE(53005), t82964, uint32_t(1)); }); }); truthy(t82967) ? t82967 : ({ const Value t82965 = m3_42589; ({ const Value t82966[] = {Value(function(w5484, "", 1, {}, 2))}; invoke(t82965, NM(370), SITE(53006), t82966, uint32_t(1)); }); }); }); double fast_42591 = (truthy(({ const Value t82976 = get(q2_42588, NM(2156), SITE(53012)); !truthy(t82976) ? t82976 : ({ Value t82974; t82974 = ({ const Value t82975 = good_42590; if (t82975.none()) goto L82973; get(t82975, NM(957), SITE(53013)); }); L82973: t82974; }); })) ? ({ double t82972 = f5286(get(good_42590, NM(957), SITE(53007)), undefined, undefined); (t82972 / num(({ const Value t82968 = global(NM(14), SITE(53008)); ({ Arr* t82969 = array(1); spread(t82969, ({ const Value t82970 = get(q2_42588, NM(1417), SITE(53009)); ({ const Value t82971[] = {Value(function(w5485, "", 1, {}, 2))}; invoke(t82970, NM(16), SITE(53010), t82971, uint32_t(1)); }); })); const Value t82969r = invoke(t82968, NM(302), SITE(53011), t82969->a, uint32_t(t82969->n)); keep(t82969); t82969r; }); }))); }) : 1.0);
return made(SHAPE(867), {q2_42588, (truthy(good_42590) ? TX(2) : ({ const Value t82983 = element(({ const Value t82981 = ({ const Value t82979 = ({ const Value t82977 = m3_42589; ({ const Value t82978[] = {Value(function(w5486, "", 1, {}, 2))}; invoke(t82977, NM(16), SITE(53014), t82978, uint32_t(1)); }); }); ({ const Value t82980[] = {Value(function(w5487, "", 1, {}, 2))}; invoke(t82979, NM(52), SITE(53015), t82980, uint32_t(1)); }); }); ({ const Value t82982[] = {Value(function(w5488, "", 2, {}, 2))}; invoke(t82981, NM(67), SITE(53016), t82982, uint32_t(1)); }); }), 0.0); truthy(t82983) ? t82983 : TX(3699); })), (truthy(good_42590) ? ({ const Value t82984 = get(good_42590, NM(2159), SITE(53017)); !t82984.none() ? t82984 : Value(0.0); }) : ({ Value t82986 = get(q2_42588, NM(2081), SITE(53018)); add(t82986, ({ const Value t82985 = get(q2_42588, NM(2158), SITE(53019)); truthy(t82985) ? t82985 : Value(0.0); })); })), ({ const Value t82989 = ({ const Value t82988 = ({ const Value t82987 = get(q2_42588, NM(2156), SITE(53020)); !truthy(t82987) ? t82987 : Value((fast_42591 >= 1.04)); }); !truthy(t82988) ? t82988 : Value(!truthy(get(q2_42588, NM(2116), SITE(53021)))); }); !truthy(t82989) ? t82989 : Value(!truthy(get(q2_42588, NM(882), SITE(53022)))); }), Value(({ double t83001 = ({ double t83000 = ({ Value t82996 = ({ Value t82995 = ({ Value t82992 = ({ const Value t82990[] = {q2_42588}; call(G.RANK_5187, undefined, t82990, uint32_t(1)); }); add(t82992, Value((truthy(({ const Value t82991 = get(q2_42588, NM(2156), SITE(53023)); !truthy(t82991) ? t82991 : Value(less(get(get(s2_42566, NM(1977), SITE(53024)), NM(989), SITE(53025)), Value(2.0), 1)); })) ? ((fast_42591 < 1.015) ? 5.0 : ((fast_42591 < 1.04) ? 1.0 : (-4.0))) : 0.0))); }); add(t82995, Value((truthy(({ const Value t82994 = get(q2_42588, NM(2121), SITE(53026)); !truthy(t82994) ? t82994 : get(({ Value t82993 = get(s2_42566, NM(2094), SITE(53027)); element(t82993, get(q2_42588, NM(2121), SITE(53028))); }), NM(2122), SITE(53029)); })) ? 0.5 : 0.0))); }); (num(t82996) - (equal(get(q2_42588, NM(208), SITE(53030)), TX(3322)) ? 1.0 : 0.0)); }); (t83000 + (truthy(({ const Value t82999 = get(q2_42588, NM(1474), SITE(53031)); !truthy(t82999) ? t82999 : ({ const Value t82997 = refs_42567; ({ const Value t82998[] = {Value(function(w5489, "", 1, {s2_42566, q2_42588}, 2))}; invoke(t82997, NM(55), SITE(53032), t82998, uint32_t(1)); }); }); })) ? 9.0 : 0.0)); }); (t83001 - (((equal(get(q2_42588, NM(56), SITE(53033)), TX(3300)) && !truthy(get(q2_42588, NM(1474), SITE(53034)))) && less(get(s2_42566, NM(64), SITE(53035)), Value(30.0), 0)) ? 4.0 : 0.0)); }))});
}
// function 162128
Value w5532(const Call& c) { (void)c;   const Value d_42735 = c.fn->held_()[0];  Value q2_42745 = c[0]; 
return Value((num(q2_42745) * (0.2 + (0.8 * num(d_42735)))));
}
// function 163635
Value w5670(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43263 = c[0]; 
for (Walk t84448(listed({listed({Value((-0.09)), Value(0.0), Value(0.055), Value(12.0)}), listed({Value(0.02), Value(0.02), Value(0.042), Value(9.0)}), listed({Value(0.095), Value((-0.015)), Value(0.028), Value(7.0)})})); t84448.next();) { const Value t84449 = listOf(t84448.now()); Value a2_43264 = element(t84449, 0.0); Value b_43265 = element(t84449, 1.0); Value r_43266 = element(t84449, 2.0); Value n3_43267 = element(t84449, 3.0);
{
{ double q3_43268 = 0.0;
for (; less(Value(q3_43268), n3_43267, 0); (q3_43268 = (q3_43268 + 1.0))) {
(void)({ const Value t84451 = p2_43263; ({ const Value t84452[] = {a2_43264, b_43265, Value(function(w5671, "", 1, {r_43266}, 2)), Value((({ double t84453 = q3_43268; (t84453 * num(G.TAU72_5282)); }) / num(n3_43267)))}; invoke(t84451, NM(447), SITE(53989), t84452, uint32_t(4)); }); });
} }
(void)({ const Value t84454 = p2_43263; ({ const Value t84455[] = {a2_43264, b_43265, r_43266, TX(4027), TX(3917), Value(0.006)}; invoke(t84454, NM(137), SITE(53990), t84455, uint32_t(6)); }); });
(void)({ const Value t84456 = p2_43263; ({ const Value t84457[] = {a2_43264, b_43265, Value((num(r_43266) * 0.3)), TX(4028), Value(0.0)}; invoke(t84456, NM(137), SITE(53991), t84457, uint32_t(5)); }); });
}
}
return undefined;
}
// extras 164110
Value f5710(Value c2_43371, Value where_43372, Value at15_43373) { 
const Value t84765 = c2_43371; needObject(t84765); Value p_43374 = get(t84765, NM(236), SITE(54129)); Value P15_43375 = get(t84765, NM(663), SITE(54130)); Value V4_43376 = get(t84765, NM(549), SITE(54131)); Value X_43377 = get(t84765, NM(108), SITE(54132)); Value s2_43378 = get(t84765, NM(77), SITE(54133)); Value t_43379 = get(t84765, NM(147), SITE(54134)); Value k_43380 = get(V4_43376, NM(158), SITE(54135)); Value G17_43381 = get(c2_43371, NM(441), SITE(54136));
if (equal(where_43372, TX(1133))) {
{
if (truthy(get(s2_43378, NM(2267), SITE(54137)))) {
(void)({ const Value t84766[] = {add(get(get(get(P15_43375, NM(53), SITE(54138)), NM(2268), SITE(54139)), NM(7), SITE(54140)), Value(0.1)), Value((num(get(get(get(P15_43375, NM(53), SITE(54141)), NM(2268), SITE(54142)), NM(8), SITE(54143))) - 0.2)), Value(function(w5711, "", 1, {}, 2))}; call(at15_43373, undefined, t84766, uint32_t(3)); });
}
if (truthy(get(s2_43378, NM(2234), SITE(54144)))) {
(void)({ const Value t84767[] = {add(add(add(get(get(get(P15_43375, NM(53), SITE(54145)), NM(2269), SITE(54146)), NM(7), SITE(54147)), Value(0.01)), Value((2.0 * 0.198))), Value(0.03)), Value(((num(add(get(get(get(P15_43375, NM(53), SITE(54148)), NM(2269), SITE(54149)), NM(8), SITE(54150)), Value(0.5))) - (2.0 * 0.163)) + 0.13)), Value(function(w5712, "", 1, {}, 2))}; call(at15_43373, undefined, t84767, uint32_t(3)); });
}
}
}
if (equal(where_43372, TX(704))) {
{
if (truthy(({ const bool t84768 = equal(get(s2_43378, NM(2270), SITE(54151)), TX(1164)); !t84768 ? Value(t84768) : get(s2_43378, NM(700), SITE(54152)); }))) {
{
const Value t84769 = listOf(get(s2_43378, NM(700), SITE(54153))); Value x_43385 = element(t84769, 0.0); Value y_43386 = element(t84769, 1.0); Value r_43387 = element(t84769, 2.0);
(void)({ const Value t84770 = p_43374; ({ const Value t84771[] = {({ const Value t84772[] = {x_43385}; call(X_43377, undefined, t84772, uint32_t(1)); }), Value(({ Value t84774 = get(V4_43376, NM(8), SITE(54154)); (num(t84774) - (num(add(y_43386, ({ const Value t84773 = get(c2_43371, NM(665), SITE(54155)); truthy(t84773) ? t84773 : Value(0.0); }))) * num(k_43380))); })), Value(function(w5714, "", 1, {t_43379, s2_43378, r_43387}, 2))}; invoke(t84770, NM(53), SITE(54156), t84771, uint32_t(3)); }); });
}
}
if (truthy(get(s2_43378, NM(2271), SITE(54157)))) {
(void)({ const Value t84775 = c2_43371; ({ const Value t84776[] = {TX(3993), Value(function(w5716, "", 1, {}, 2))}; invoke(t84775, NM(2272), SITE(54158), t84776, uint32_t(2)); }); });
}
if (truthy(get(s2_43378, NM(2273), SITE(54159)))) {
(void)({ const Value t84777 = c2_43371; ({ const Value t84778[] = {TX(3983), Value(function(w5718, "", 1, {}, 2))}; invoke(t84777, NM(2272), SITE(54160), t84778, uint32_t(2)); }); });
}
if (truthy(({ const Value t84779 = get(s2_43378, NM(341), SITE(54161)); !truthy(t84779) ? t84779 : Value(!truthy(get(c2_43371, NM(351), SITE(54162)))); }))) {
(void)({ const Value t84780 = c2_43371; ({ const Value t84781[] = {TX(3983), Value(function(w5720, "", 1, {t_43379}, 2))}; invoke(t84780, NM(2272), SITE(54163), t84781, uint32_t(2)); }); });
}
}
}
return undefined;
}
Value w5710(const Call& c) { (void)c;  return Value(f5710(c[0], c[1], c[2])); }
// view 164200
Value w5732(const Call& c) { (void)c;   const Value near13_43446 = c.fn->held_()[0]; const Value all6_43447 = c.fn->held_()[1];  Value t_43448 = c[0]; 
return (less(t_43448, Value(8.7), 0) ? near13_43446 : all6_43447);
}
// wall5 164515
Value f5747(Value f3_43537, Value p_43499, Value X_43494, Value a0_43512, Value B13_43498) { 
return ({ const Value t85118 = p_43499; ({ const Value t85119[] = {({ const Value t85120[] = {a0_43512}; call(X_43494, undefined, t85120, uint32_t(1)); }), B13_43498, f3_43537}; invoke(t85118, NM(53), SITE(54352), t85119, uint32_t(3)); }); });
}
// function 164635
Value w5764(const Call& c) { (void)c;   const Value dim15_43503 = c.fn->held_()[0];  Value p2_43587 = c[0]; 
(void)({ const Value t85341 = p2_43587; ({ const Value t85342[] = {Value(0.08), Value(0.13), Value(0.5)}; invoke(t85341, NM(330), SITE(54456), t85342, uint32_t(3)); }); });
(void)({ const Value t85343 = p2_43587; ({ const Value t85344[] = {Value(0.08), Value(0.0), Value(function(w5765, "", 1, {dim15_43503}, 2)), Value((-0.14))}; invoke(t85343, NM(447), SITE(54457), t85344, uint32_t(4)); }); });
return undefined;
}
// function 164653
Value w5768(const Call& c) { (void)c;   const double L3_43506 = num(c.fn->held_()[0]); const Value dim15_43503 = c.fn->held_()[1]; const Value R4_43500 = c.fn->held_()[2]; const Value d_43502 = c.fn->held_()[3];  Value p2_43593 = c[0]; 
double S03_43594 = (L3_43506 * 0.1);
(void)({ const Value t85375 = p2_43593; ({ const Value t85376[] = {listed({listed({Value(S03_43594), Value(0.82)}), listed({Value((S03_43594 + 3.1)), Value(0.82)}), listed({Value((S03_43594 + 3.1)), Value(2.15)}), listed({Value((S03_43594 + 2.7)), Value(2.15)})}), ({ const Value t85377[] = {TX(4181)}; call(dim15_43503, undefined, t85377, uint32_t(1)); })}; invoke(t85375, NM(236), SITE(54468), t85376, uint32_t(2)); }); });
{ double r_43596 = 0.0;
for (; (r_43596 < 6.0); (r_43596 = (r_43596 + 1.0))) {
{
double y_43597 = (0.95 + (r_43596 * 0.2)); double a2_43598 = ((S03_43594 + 0.4) + (r_43596 * 0.42));
{ double q2_43599 = a2_43598;
for (; (q2_43599 < (S03_43594 + 3.0)); (void)(q2_43599 = (q2_43599 + 0.13))) {
if (less(call(R4_43500, undefined, nullptr, uint32_t(0)), Value(0.8), 0)) {
{
(void)({ const Value t85380 = p2_43593; ({ const Value t85381[] = {Value(q2_43599), Value((y_43597 + 0.1)), Value(0.05), ({ const Value t85382[] = {({ Value t85383 = listed({TX(4182), TX(1681), TX(3895), TX(1789), TX(4183), TX(233)}); element(t85383, double(i32((num(call(R4_43500, undefined, nullptr, uint32_t(0))) * 6.0)) | i32(0.0))); })}; call(dim15_43503, undefined, t85382, uint32_t(1)); }), Value(0.0)}; invoke(t85380, NM(137), SITE(54469), t85381, uint32_t(5)); }); });
(void)({ const Value t85384 = p2_43593; ({ const Value t85385[] = {Value(q2_43599), Value((y_43597 + 0.19)), Value(0.034), ({ const Value t85386[] = {({ Value t85387 = listed({TX(4184), TX(4185), TX(3877)}); element(t85387, double(i32((num(call(R4_43500, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); })}; call(dim15_43503, undefined, t85386, uint32_t(1)); }), Value(0.0)}; invoke(t85384, NM(137), SITE(54470), t85385, uint32_t(5)); }); });
}
}
} }
}
} }
(void)({ const Value t85388 = p2_43593; ({ const Value t85389[] = {listed({listed({Value((S03_43594 + 2.2)), Value(2.55)}), listed({Value((S03_43594 + 3.35)), Value(2.75)}), listed({Value((S03_43594 + 3.35)), Value(2.68)}), listed({Value((S03_43594 + 2.2)), Value(2.47)})}), ({ const Value t85390[] = {TX(3866)}; call(dim15_43503, undefined, t85390, uint32_t(1)); })}; invoke(t85388, NM(236), SITE(54471), t85389, uint32_t(2)); }); });
(void)({ const Value t85391 = p2_43593; ({ const Value t85392[] = {Value((S03_43594 + 3.12)), Value(0.8), Value(0.07), Value(1.95), ({ const Value t85393[] = {TX(1730)}; call(dim15_43503, undefined, t85393, uint32_t(1)); }), Value(0.0)}; invoke(t85391, NM(152), SITE(54472), t85392, uint32_t(6)); }); });
double T03_43595 = (L3_43506 * 0.56);
(void)({ const Value t85394 = p2_43593; ({ const Value t85395[] = {Value(T03_43595), Value(0.8), Value(0.9), Value(2.5), ({ const Value t85396[] = {TX(1682)}; call(dim15_43503, undefined, t85396, uint32_t(1)); })}; invoke(t85394, NM(152), SITE(54473), t85395, uint32_t(5)); }); });
(void)({ const Value t85397 = p2_43593; ({ const Value t85398[] = {Value((T03_43595 - 0.12)), Value(3.2), Value(1.14), Value(0.62), ({ const Value t85399[] = {TX(1714)}; call(dim15_43503, undefined, t85399, uint32_t(1)); })}; invoke(t85397, NM(152), SITE(54474), t85398, uint32_t(5)); }); });
(void)({ const Value t85400 = p2_43593; ({ const Value t85401[] = {Value((T03_43595 - 0.05)), Value(3.32), Value(1.0), Value(0.36), (less(d_43502, Value(0.5), 0) ? TX(4152) : ({ const Value t85402[] = {listed({Value(110.0), Value(140.0), Value(152.0)})}; call(dim15_43503, undefined, t85402, uint32_t(1)); }))}; invoke(t85400, NM(152), SITE(54475), t85401, uint32_t(5)); }); });
(void)({ const Value t85403 = p2_43593; ({ const Value t85404[] = {Value((T03_43595 + 0.1)), Value(2.4), Value(0.7), Value(0.36), TX(1500)}; invoke(t85403, NM(152), SITE(54476), t85404, uint32_t(5)); }); });
(void)({ const Value t85405 = p2_43593; ({ const Value t85406[] = {TX(4186), Value((T03_43595 + 0.45)), Value(2.5), Value(0.2), TX(4187), TX(11), Value(600.0)}; invoke(t85405, NM(147), SITE(54477), t85406, uint32_t(7)); }); });
(void)({ const Value t85407 = p2_43593; ({ const Value t85408[] = {TX(4188), Value((T03_43595 + 0.45)), Value(2.12), Value(0.085), ({ const Value t85409[] = {TX(4189)}; call(dim15_43503, undefined, t85409, uint32_t(1)); })}; invoke(t85407, NM(147), SITE(54478), t85408, uint32_t(5)); }); });
(void)({ const Value t85410 = p2_43593; ({ const Value t85411[] = {TX(4190), Value((T03_43595 + 0.45)), Value(2.0), Value(0.085), ({ const Value t85412[] = {TX(4189)}; call(dim15_43503, undefined, t85412, uint32_t(1)); })}; invoke(t85410, NM(147), SITE(54479), t85411, uint32_t(5)); }); });
for (Walk t85413(listed({Value((L3_43506 * 0.04)), Value((L3_43506 * 0.5)), Value((L3_43506 * 0.97))})); t85413.next();) { Value a2_43600 = t85413.now();
{
(void)({ const Value t85414 = p2_43593; ({ const Value t85415[] = {a2_43600, Value(0.8), Value(0.07), Value(3.3), ({ const Value t85416[] = {TX(1687)}; call(dim15_43503, undefined, t85416, uint32_t(1)); }), Value(0.0)}; invoke(t85414, NM(152), SITE(54480), t85415, uint32_t(6)); }); });
(void)({ const Value t85417 = p2_43593; ({ const Value t85418[] = {Value((num(a2_43600) - 0.22)), Value(4.0), Value(0.5), Value(0.2), ({ const Value t85419[] = {TX(4191)}; call(dim15_43503, undefined, t85419, uint32_t(1)); })}; invoke(t85417, NM(152), SITE(54481), t85418, uint32_t(5)); }); });
for (Walk t85420(listed({Value((-0.1)), Value(0.14)})); t85420.next();) { Value q2_43601 = t85420.now();
{
(void)({ const Value t85421 = p2_43593; ({ const Value t85422[] = {add(a2_43600, q2_43601), Value(4.1), Value(0.07), (less(d_43502, Value(0.5), 0) ? TX(4192) : ({ const Value t85423[] = {TX(4193)}; call(dim15_43503, undefined, t85423, uint32_t(1)); })), Value(0.0)}; invoke(t85421, NM(137), SITE(54482), t85422, uint32_t(5)); }); });
if (less(d_43502, Value(0.5), 0)) {
(void)({ const Value t85424 = p2_43593; ({ const Value t85425[] = {add(a2_43600, q2_43601), Value(4.05), Value(1.2), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35)}; invoke(t85424, NM(329), SITE(54483), t85425, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t85426 = p2_43593; ({ const Value t85427[] = {Value(0.0), Value(0.0), Value(L3_43506), Value(0.86), ({ const Value t85428[] = {TX(4194)}; call(dim15_43503, undefined, t85428, uint32_t(1)); })}; invoke(t85426, NM(152), SITE(54484), t85427, uint32_t(5)); }); });
{ double a2_43602 = 0.0;
for (; (a2_43602 < L3_43506); (void)(a2_43602 = (a2_43602 + 1.2))) {
(void)({ const Value t85430 = p2_43593; ({ const Value t85431[] = {listed({listed({Value(a2_43602), Value(0.0)}), listed({Value(a2_43602), Value(0.86)})}), TX(4195), Value(0.012)}; invoke(t85430, NM(198), SITE(54485), t85431, uint32_t(3)); }); });
} }
(void)({ const Value t85432 = p2_43593; ({ const Value t85433[] = {Value(0.0), Value(0.8), Value(L3_43506), Value(0.07), ({ const Value t85434[] = {TX(4111)}; call(dim15_43503, undefined, t85434, uint32_t(1)); }), Value(0.0)}; invoke(t85432, NM(152), SITE(54486), t85433, uint32_t(6)); }); });
(void)({ const Value t85435 = p2_43593; ({ const Value t85436[] = {TX(4196), Value((L3_43506 * 0.3)), Value(0.36), Value(0.22), ({ const Value t85437[] = {TX(4197)}; call(dim15_43503, undefined, t85437, uint32_t(1)); }), TX(11), Value(600.0)}; invoke(t85435, NM(147), SITE(54487), t85436, uint32_t(7)); }); });
return undefined;
}
// function 167280
Value w6069(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44517 = c.fn->held_()[0]; const Value n3_44518 = c.fn->held_()[1]; const Value nx_44543 = c.fn->held_()[2]; const double wait_44526 = num(c.fn->held_()[3]); const Value r_44523 = c.fn->held_()[4]; const Value c2_44516 = c.fn->held_()[5];  Value p2_44556 = c[0]; 
return ({ const Value t87669[] = {p2_44556, get(G17_44517, NM(135), SITE(55833)), n3_44518, Value(((-(num(nx_44543) - wait_44526)) / num(r_44523))), get(c2_44516, NM(1049), SITE(55834))}; call(G.wheel4_1692, undefined, t87669, uint32_t(5)); });
}
// at 167516
Value w6134(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_44773 = c.fn->held_()[0]; const double mx_44778 = num(c.fn->held_()[1]); const Value X_44776 = c.fn->held_()[2]; const double y_44777 = num(c.fn->held_()[3]);  Value t_44779 = c[0]; 
Value m3_44780 = ({ Value t88047 = get(c2_44773, NM(936), SITE(56038)); Value t88048 = listed({listed({Value(0.0), Value(mx_44778), TX(2181)}), listed({Value(3.4), Value(mx_44778), TX(2181)})}); f5622(t_44779, t88047, t88048, made(SHAPE(209), {Value(1.0)})); }); Value a2_44781 = add(X_44776, Value((0.085 * std::cos(({ double t88049 = ((num(t_44779) - num(element(G.RUB_5494, 0.0))) * M_PI); (t88049 / num(element(G.RUB_5494, 1.0))); }))))); bool w_44782 = less(t_44779, Value(3.3), 0);
if (w_44782) {
(void)f5623(m3_44780, Value((num(a2_44781) - 0.02)), Value(y_44777), undefined);
} else {
(void)f5623(m3_44780, Value((num(X_44776) - 0.12)), Value((y_44777 + 0.18)), undefined);
}
return made(SHAPE(1011), {Value(object()), listed({m3_44780}), listed({Value(function(w6135, "", 1, {X_44776, Value(y_44777), t_44779, Value(w_44782), a2_44781}, 2))})});
}
// choose2 167916
Value f6162(Value mem_44885, Value who4_44886, Value when2_44887, Value visit3_44888, Value rnd5_44889) { Globals& G = *now_; if (missing(rnd5_44889)) rnd5_44889 = get(global(NM(14), SITE(56152)), NM(1296), SITE(56153)); 
Value l_44890 = ({ const Value t88240[] = {who4_44886, when2_44887}; call(G.about_5505, undefined, t88240, uint32_t(2)); });
if (!truthy(lengthOf(l_44890, SITE(56154)))) {
return null;
}
Value fresh4_44891 = ({ const Value t88241 = l_44890; ({ const Value t88242[] = {Value(function(w6163, "", 1, {visit3_44888, mem_44885}, 2))}; invoke(t88241, NM(52), SITE(56155), t88242, uint32_t(1)); }); }); Value old3_44892 = ({ const Value t88244 = ({ Arr* t88243 = array(1); spread(t88243, l_44890); Value{t88243}; }); ({ const Value t88245[] = {Value(function(w6164, "", 2, {mem_44885}, 2))}; invoke(t88244, NM(67), SITE(56156), t88245, uint32_t(1)); }); });
Value id_44893 = (truthy(lengthOf(fresh4_44891, SITE(56158))) ? element(fresh4_44891, double(i32(({ Value t88246 = call(rnd5_44889, undefined, nullptr, uint32_t(0)); (num(t88246) * num(lengthOf(fresh4_44891, SITE(56157)))); })) | i32(0.0))) : null);
if (equal(id_44893, null)) {
return null;
}
(void)({ const Value t88247 = visit3_44888; put(mem_44885, id_44893, t88247); t88247; });
return ({ const Value t88248 = id_44893; truthy(t88248) ? t88248 : element(old3_44892, 0.0); });
}
// talk2 168620
Value f6176(Value ctx_44979, Value st4_44980, Value id_44981) { Globals& G = *now_; 
Value q2_44982 = get(st4_44980, NM(2102), SITE(56218));
(void)({ const Value t88377[] = {G.soon_5533}; call(global(NM(1240), SITE(56219)), undefined, t88377, uint32_t(1)); });
if ((!truthy(q2_44982) || !truthy(ctx_44979))) {
return undefined;
}
(void)({ const Value t88378 = G.voice2_5531; ({ const Value t88379[] = {ctx_44979, get(st4_44980, NM(435), SITE(56220))}; invoke(t88378, NM(597), SITE(56221), t88379, uint32_t(2)); }); });
Value now4_44983 = call(G.clock3_5534, undefined, nullptr, uint32_t(0)); double rest5_44984 = (num(G.until_5532) - num(now4_44983)); double first3_44985 = Jmax(0.0, (-num(get(q2_44982, NM(147), SITE(56222)))));
if ((((rest5_44984 <= 0.0) || (rest5_44984 > 1.6)) || !truthy(get(get(G.voice2_5531, NM(126), SITE(56223)), NM(192), SITE(56224))))) {
(void)({ const Value t88380 = G.voice2_5531; invoke(t88380, NM(971), SITE(56225), nullptr, uint32_t(0)); });
}

if (truthy(({ const bool t88381 = ((rest5_44984 > first3_44985) && (rest5_44984 <= 1.6)); !t88381 ? Value(t88381) : get(get(G.voice2_5531, NM(126), SITE(56226)), NM(192), SITE(56227)); }))) {
{
(void)({ const double t88382 = Jmin(num(get(q2_44982, NM(147), SITE(56228))), ((-rest5_44984) - 0.12)); set(q2_44982, NM(147), Value(t88382), SITE(56229)); t88382; });
(void)(G.soon_5533 = ({ const Value t88383[] = {Value(function(w6178, "", 0, {st4_44980, q2_44982, id_44981}, 2)), Value(((rest5_44984 + 0.12) * 1000.0))}; call(global(NM(1060), SITE(56230)), undefined, t88383, uint32_t(2)); }));
}
} else {
(void)f6177(first3_44985, id_44981, st4_44980, q2_44982);
}
return undefined;
}
// function 170330
Value w6263(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45315 = c.fn->held_()[0]; const double B13_45311 = num(c.fn->held_()[1]); const Value d_45304 = c.fn->held_()[2];  Value p3_45336 = c[0]; 
return ({ const Value t88990[] = {p3_45336, Value(0.46), made(SHAPE(1065), {Value(less(t_45315, Value(B13_45311), 1)), Value(toStr(get(d_45304, NM(140), SITE(56715))))})}; call(G.trophy_5599, undefined, t88990, uint32_t(3)); });
}
// function 170583
Value w6273(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_45364 = c.fn->held_()[0]; const Value s2_45365 = c.fn->held_()[1]; const Value n3_45366 = c.fn->held_()[2];   
return f6216(a2_45364, s2_45365, n3_45366, G.coatOf_5031);
}
// front5 180296
Value f6363() { Globals& G = *now_; 
(void)({ Value t90293 = ({ const Value t90291[] = {TX(4883)}; call(G.__5894, undefined, t90291, uint32_t(1)); }); ({ const Value t90292 = get(get(G.drivers_4664, NM(966), SITE(58008)), NM(64), SITE(58009)); set(t90293, NM(2373), t90292, SITE(58010)); t90292; }); });
return undefined;
}
// function 180350
Value w6367(const Call& c) { Globals& G = *now_; (void)c;     Value k_45736 = c[0]; 
return glue({TX(4917), Value(((num(k_45736) * 4.0) + 0.5)), TX(4918), Value((11.0 - (2.5 * num(k_45736)))), TX(4919), Value((4.0 + (2.5 * num(k_45736)))), TX(4920), Value((less(k_45736, get(G.S36_5921, NM(438), SITE(58104)), 2) ? 1.0 : 0.28)), TX(4921)});
}
// picture4 181293
Value f6392(Value now4_45845) { Globals& G = *now_; 
(void)({ const Value t91160 = G.beat2_6222; ({ const Value t91161[] = {now4_45845}; invoke(t91160, NM(2465), SITE(58994), t91161, uint32_t(1)); }); });
(void)({ Value t91163 = G.TICK_208; ({ const Value t91162 = get(G.beat2_6222, NM(147), SITE(58995)); set(t91163, NM(147), t91162, SITE(58996)); t91162; }); });
(void)({ const Value t91164 = now4_45845; set(G.TICK_208, NM(2357), t91164, SITE(58997)); t91164; });
double dt_45846 = Jmin(0.1, (num(get(G.beat2_6222, NM(2468), SITE(58998))) / 1000.0));
Box* t_45847 = box(({ const Value t91165 = G.host3_5902; ({ const Value t91166[] = {get(G.beat2_6222, NM(147), SITE(58999))}; invoke(t91165, NM(283), SITE(59000), t91166, uint32_t(1)); }); }));
if (truthy(({ const bool t91167 = (equal(get(G.S36_5921, NM(1047), SITE(59001)), TX(2243)) && equal(get(G.S36_5921, NM(337), SITE(59002)), TX(2243))); !t91167 ? Value(t91167) : get(t_45847->v, NM(251), SITE(59003)); }))) {
(void)(t_45847->v = ({ Obj* t91168 = object(3); copyInto(t91168, t_45847->v); t91168->put(NM(2), get(t_45847->v, NM(251), SITE(59004))); t91168->put(NM(251), Value(0.0)); Value{t91168}; }));
}
if (truthy(({ const bool t91170 = (({ Value t91169 = get(t_45847->v, NM(0), SITE(59005)); equal(t91169, ({ 0.0; undefined; })); }) || !truthy(get(G.S36_5921, NM(957), SITE(59006)))); t91170 ? Value(t91170) : G.hello_6115; }))) {
return undefined;
}
(void)({ const Value t91171 = G.report_207; ({ const Value t91172[] = {TX(5059)}; invoke(t91171, NM(786), SITE(59007), t91172, uint32_t(1)); }); });
(void)f6387(t_45847->v, dt_45846);
(void)({ const Value t91173 = G.report_207; ({ const Value t91174[] = {TX(3690)}; invoke(t91173, NM(786), SITE(59008), t91174, uint32_t(1)); }); });
if ((equal(get(G.S36_5921, NM(337), SITE(59009)), TX(213)) || equal(get(G.S36_5921, NM(337), SITE(59010)), TX(4843)))) {
(void)({ Value t91176; t91176 = ({ const Value t91178 = ({ const Value t91177 = get(G.CHIP_43, NM(298), SITE(59011)); if (t91177.none()) goto L91175; get(t91177, NM(2253), SITE(59012)); }); if (t91178.none()) goto L91175; ({ const Value t91179[] = {Value(false)}; invoke(t91178, NM(2469), SITE(59013), t91179, uint32_t(1)); }); }); L91175: t91176; });
}
(void)f6388();
if (equal(get(G.S36_5921, NM(337), SITE(59014)), TX(213))) {
{
(void)({ const Value t91180 = G.garage2_6173; ({ const Value t91181[] = {t_45847->v}; invoke(t91180, NM(283), SITE(59015), t91181, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(G.S36_5921, NM(337), SITE(59016)), TX(4843))) {
{
(void)({ const Value t91182 = G.career_6176; ({ const Value t91183[] = {Value(dt_45846)}; invoke(t91182, NM(283), SITE(59017), t91183, uint32_t(1)); }); });
return undefined;
}
}
if (!equal(get(G.S36_5921, NM(1047), SITE(59018)), TX(2832))) {
{
(void)({ const Value t91184 = G.venue_6168; ({ const Value t91185[] = {Value(dt_45846), made(SHAPE(1114), {Value(equal(get(G.S36_5921, NM(1047), SITE(59019)), TX(38))), Value((!!truthy(get(G.S36_5921, NM(1834), SITE(59020))) || equal(get(G.S36_5921, NM(1047), SITE(59021)), TX(2243)))), Value(function(w6393, "send", 2, {}, 2)), get(t_45847->v, NM(1806), SITE(59022)), get(t_45847->v, NM(1428), SITE(59023))})}; invoke(t91184, NM(413), SITE(59024), t91185, uint32_t(2)); }); });
(void)({ Value t91187 = get(G.strip4_5913, NM(2052), SITE(59026)); ({ const Value t91186 = get(G.venue_6168, NM(59), SITE(59025)); set(t91187, NM(59), t91186, SITE(59027)); t91186; }); });
if (equal(get(G.S36_5921, NM(1047), SITE(59028)), TX(38))) {
(void)f6389(t_45847->v, dt_45846);
}
if (truthy(({ const Value t91190 = ({ const Value t91189 = ({ const Value t91188 = get(G.S36_5921, NM(351), SITE(59029)); !truthy(t91188) ? t91188 : Value(less(get(t_45847->v, NM(1807), SITE(59030)), Value(1.0), 3)); }); !truthy(t91189) ? t91189 : Value(less(get(t_45847->v, NM(1807), SITE(59031)), Value(3.0), 2)); }); !truthy(t91190) ? t91190 : Value(!truthy(get(G.venue_6168, NM(365), SITE(59032)))); }))) {
(void)({ Value t91192 = get(G.S36_5921, NM(351), SITE(59034)); ({ const Value t91191 = get(G.venue_6168, NM(1540), SITE(59033)); set(t91192, NM(508), t91191, SITE(59035)); t91191; }); });
}
if ((((equal(get(G.S36_5921, NM(1047), SITE(59036)), TX(38)) && !less(get(t_45847->v, NM(1807), SITE(59037)), Value(0.0), 1)) && ({ Value t91193 = get(G.S36_5921, NM(1429), SITE(59038)); !equal(t91193, get(G.venue_6168, NM(381), SITE(59039))); })) && !truthy(({ Value t91195; t91195 = ({ const Value t91196 = get(G.S36_5921, NM(1834), SITE(59040)); if (t91196.none()) goto L91194; get(t91196, NM(2396), SITE(59041)); }); L91194: t91195; })))) {
(void)f6317(undefined);
}
if (((equal(get(G.S36_5921, NM(1047), SITE(59042)), TX(38)) && !less(get(t_45847->v, NM(1807), SITE(59043)), Value(0.0), 1)) && (std::fabs(({ Value t91198 = ({ const Value t91197 = get(G.S36_5921, NM(435), SITE(59044)); truthy(t91197) ? t91197 : Value(1.0); }); (num(t91198) - num(get(G.venue_6168, NM(435), SITE(59045)))); })) > 0.08))) {
{
(void)({ Value t91200 = G.S36_5921; ({ const Value t91199 = get(G.venue_6168, NM(435), SITE(59046)); set(t91200, NM(435), t91199, SITE(59047)); t91199; }); });
Value k_45850 = ({ Value t91203 = get(G.S36_5921, NM(957), SITE(59049)); ({ const Value t91202 = ({ const Value t91201[] = {get(G.S36_5921, NM(135), SITE(59048))}; call(G.track2_5926, undefined, t91201, uint32_t(1)); }); set(t91203, NM(1459), t91202, SITE(59050)); t91202; }); });
(void)({ const Value t91204 = G.strip4_5913; ({ const Value t91205[] = {get(G.S36_5921, NM(135), SITE(59051)), get(G.S36_5921, NM(957), SITE(59052)), k_45850}; invoke(t91204, NM(2371), SITE(59053), t91205, uint32_t(3)); }); });
(void)({ const Value t91206 = G.host3_5902; ({ const Value t91207[] = {TX(2777), made(SHAPE(1094), {Value(7.0), get(k_45850, NM(1924), SITE(59054))})}; invoke(t91206, NM(2374), SITE(59055), t91207, uint32_t(2)); }); });
(void)({ const Value t91208 = G.stand7_5904; ({ const Value t91209[] = {made(SHAPE(1103), {get(G.S36_5921, NM(135), SITE(59056)), get(k_45850, NM(1753), SITE(59057)), ({ Value t91210 = get(k_45850, NM(1753), SITE(59058)); add(t91210, get(k_45850, NM(1924), SITE(59059))); })})}; invoke(t91208, NM(2052), SITE(59060), t91209, uint32_t(1)); }); });
(void)f6334();
}
}
if (((equal(get(G.S36_5921, NM(1047), SITE(59061)), TX(38)) && !less(get(t_45847->v, NM(1807), SITE(59062)), Value(0.0), 1)) && ({ Value t91211 = get(G.S36_5921, NM(407), SITE(59063)); !equal(t91211, get(G.venue_6168, NM(407), SITE(59064))); }))) {
{
Value first3_45851 = ({ const Value t91215 = ({ const Value t91214 = ({ const bool t91213 = ({ Value t91212 = get(G.S36_5921, NM(407), SITE(59065)); equal(t91212, ({ 0.0; undefined; })); }); !t91213 ? Value(t91213) : get(G.venue_6168, NM(365), SITE(59066)); }); !truthy(t91214) ? t91214 : Value(!truthy(get(get(G.venue_6168, NM(381), SITE(59067)), NM(1920), SITE(59068)))); }); !truthy(t91215) ? t91215 : Value(equal(get(get(G.venue_6168, NM(381), SITE(59069)), NM(672), SITE(59070)), Value(1.0))); });
(void)({ Value t91217 = G.S36_5921; ({ const Value t91216 = get(G.venue_6168, NM(407), SITE(59071)); set(t91217, NM(407), t91216, SITE(59072)); t91216; }); });
if (!truthy(first3_45851)) {
(void)f6334();
}
}
}
}
}
if ((((((equal(get(G.S36_5921, NM(1047), SITE(59073)), TX(2832)) && equal(get(G.S36_5921, NM(337), SITE(59074)), TX(2832))) && !truthy(get(G.S36_5921, NM(1834), SITE(59075)))) && ({ Value t91218 = get(G.S36_5921, NM(2377), SITE(59076)); equal(t91218, get(G.S36_5921, NM(135), SITE(59077))); })) && less(get(t_45847->v, NM(2434), SITE(59078)), Value(0.0), 3)) && (({ Value t91220 = ({ const Value t91219 = global(NM(1058), SITE(59079)); invoke(t91219, NM(966), SITE(59080), nullptr, uint32_t(0)); }); (num(t91220) - num(get(G.S36_5921, NM(2381), SITE(59081)))); }) > 1200.0))) {
{
if ((std::fabs(({ Value t91223 = ({ const Value t91222 = ({ Value t91221 = G.tanks_5942; element(t91221, get(G.S36_5921, NM(135), SITE(59082))); }); !t91222.none() ? t91222 : Value((-1.0)); }); (num(t91223) - num(get(t_45847->v, NM(2434), SITE(59083)))); })) > 0.02)) {
{
(void)({ Value t91225 = G.tanks_5942; Value t91226 = get(G.S36_5921, NM(135), SITE(59085)); ({ const Value t91224 = get(t_45847->v, NM(2434), SITE(59084)); put(t91225, t91226, t91224); t91224; }); });
(void)({ const double t91227 = 1.0; set(G.tanks_5942, NM(53), Value(t91227), SITE(59086)); t91227; });
}
}
}
}
(void)({ const Value t91228[] = {t_45847->v, (equal(get(G.S36_5921, NM(1047), SITE(59090)), TX(2832)) ? Value(!!truthy(get(G.tour_6167, NM(218), SITE(59087)))) : ({ const bool t91229 = equal(get(G.S36_5921, NM(1047), SITE(59088)), TX(38)); !t91229 ? Value(t91229) : get(G.venue_6168, NM(218), SITE(59089)); }))}; call(G.lampStep_6048, undefined, t91228, uint32_t(2)); });
(void)({ Value t91237 = G.tour_6167; ({ const Value t91236 = ({ Value t91235 = get(G.strip4_5913, NM(2052), SITE(59095)); ({ const Value t91234 = ({ Value t91233 = get(G.stage_5914, NM(2052), SITE(59093)); ({ const Value t91232 = ({ Value t91231 = get(G.tour_6167, NM(2052), SITE(59091)); ({ const Value t91230 = G.lamps2_6041; set(t91231, NM(273), t91230, SITE(59092)); t91230; }); }); set(t91233, NM(273), t91232, SITE(59094)); t91232; }); }); set(t91235, NM(273), t91234, SITE(59096)); t91234; }); }); set(t91237, NM(273), t91236, SITE(59097)); t91236; }); });
if (((less(get(G.S36_5921, NM(1927), SITE(59098)), Value(0.0), 1) || less(get(G.S36_5921, NM(564), SITE(59099)), Value(0.0), 1)) && (({ Value t91239 = ({ const Value t91238 = global(NM(1058), SITE(59100)); invoke(t91238, NM(966), SITE(59101), nullptr, uint32_t(0)); }); (num(t91239) - num(G.heldAt_5967)); }) > 250.0))) {
(void)call(G.pedals_5969, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.S36_5921, NM(1047), SITE(59102)), TX(2832))) {
{
{
Value q2_45853 = ({ const Value t91240[] = {TX(4902)}; call(G.__5894, undefined, t91240, uint32_t(1)); }); bool off3_45854 = !truthy(({ const Value t91244 = get(G.tour_6167, NM(1750), SITE(59103)); !truthy(t91244) ? t91244 : ({ Value t91242; t91242 = ({ const Value t91243 = get(G.tour_6167, NM(1500), SITE(59104)); if (t91243.none()) goto L91241; get(t91243, NM(2459), SITE(59105)); }); L91241: t91242; }); }));
if ((equal(get(G.S36_5921, NM(337), SITE(59106)), TX(2832)) && !equal(get(q2_45853, NM(979), SITE(59107)), Value(off3_45854)))) {
(void)({ const bool t91245 = off3_45854; set(q2_45853, NM(979), Value(t91245), SITE(59108)); t91245; });
}
}
(void)({ const Value t91246 = G.tour_6167; ({ const Value t91247[] = {t_45847->v, Value(dt_45846)}; invoke(t91246, NM(413), SITE(59109), t91247, uint32_t(2)); }); });
(void)({ const Value t91248 = G.report_207; ({ const Value t91249[] = {TX(181)}; invoke(t91248, NM(786), SITE(59110), t91249, uint32_t(1)); }); });
(void)({ Value t91251 = G.tour_6167; ({ const Value t91250 = G.trip3_6204; set(t91251, NM(2470), t91250, SITE(59111)); t91250; }); });
{
Value go4_45855 = ({ const Value t91256 = ({ const Value t91252 = get(G.body2_5895, NM(18), SITE(59112)); ({ const Value t91253[] = {TX(4926)}; invoke(t91252, NM(2401), SITE(59113), t91253, uint32_t(1)); }); }); !truthy(t91256) ? t91256 : Value(!truthy(({ const Value t91254 = get(G.body2_5895, NM(18), SITE(59114)); ({ const Value t91255[] = {TX(5060)}; invoke(t91254, NM(2401), SITE(59115), t91255, uint32_t(1)); }); }))); });
if (!truthy(go4_45855)) {
(void)(G.coverAt_6098 = ({ const Value t91257 = global(NM(1058), SITE(59116)); invoke(t91257, NM(966), SITE(59117), nullptr, uint32_t(0)); }));
}
(void)({ Value t91264 = G.tour_6167; ({ const Value t91263 = ({ const Value t91262 = go4_45855; !truthy(t91262) ? t91262 : Value((!truthy(({ const Value t91258 = get(G.body2_5895, NM(18), SITE(59118)); ({ const Value t91259[] = {TX(1794)}; invoke(t91258, NM(2401), SITE(59119), t91259, uint32_t(1)); }); })) || (({ Value t91261 = ({ const Value t91260 = global(NM(1058), SITE(59120)); invoke(t91260, NM(966), SITE(59121), nullptr, uint32_t(0)); }); (num(t91261) - num(G.coverAt_6098)); }) > 320.0))); }); set(t91264, NM(193), t91263, SITE(59122)); t91263; }); });
}
(void)({ const Value t91265[] = {Value(function(w6394, "", 0, {Value(reinterpret_cast<uint64_t>(t_45847), 0)}, 2))}; call(G.safely_6221, undefined, t91265, uint32_t(1)); });
(void)({ const Value t91266 = G.report_207; ({ const Value t91267[] = {TX(2832)}; invoke(t91266, NM(786), SITE(59123), t91267, uint32_t(1)); }); });
Value c2_45852 = ({ const Value t91268[] = {TX(4913)}; call(G.__5894, undefined, t91268, uint32_t(1)); });
(void)({ const Value t91269 = get(c2_45852, NM(18), SITE(59124)); ({ const Value t91270[] = {TX(2461), Value((less(get(t_45847->v, NM(2437), SITE(59125)), Value(0.0), 1) || less(({ Value t91272; t91272 = ({ const Value t91273 = get(G.tour_6167, NM(2471), SITE(59126)); if (t91273.none()) goto L91271; get(t91273, NM(1403), SITE(59127)); }); L91271: t91272; }), Value(0.0), 1)))}; invoke(t91269, NM(19), SITE(59128), t91270, uint32_t(2)); }); });
(void)f6383(c2_45852, TX(4914));
}
}
(void)({ const Value t91274[] = {Value(dt_45846)}; call(G.showBuild_6094, undefined, t91274, uint32_t(1)); });
(void)({ const Value t91275 = G.radio2_5906; ({ const Value t91276[] = {({ const Value t91278 = ({ const bool t91277 = equal(get(G.S36_5921, NM(1047), SITE(59129)), TX(2243)); !t91277 ? Value(t91277) : get(G.S36_5921, NM(2393), SITE(59130)); }); !truthy(t91278) ? t91278 : Value(!truthy(get(global(NM(5), SITE(59131)), NM(979), SITE(59132)))); })}; invoke(t91275, NM(413), SITE(59133), t91276, uint32_t(1)); }); });
(void)({ Value t91280 = G.curve7_5912; ({ const Value t91279 = (equal(get(G.S36_5921, NM(1047), SITE(59134)), TX(2243)) ? G.stage_5914 : null); set(t91280, NM(351), t91279, SITE(59135)); t91279; }); });
if (equal(get(G.S36_5921, NM(1047), SITE(59136)), TX(2243))) {
{
(void)({ const Value t91281 = G.stage_5914; ({ const Value t91282[] = {t_45847->v, Value(dt_45846)}; invoke(t91281, NM(413), SITE(59137), t91282, uint32_t(2)); }); });
if (truthy(get(get(G.stage_5914, NM(77), SITE(59138)), NM(4), SITE(59139)))) {
(void)({ const Value t91283[] = {Value(function(w6395, "", 0, {Value(reinterpret_cast<uint64_t>(t_45847), 0)}, 2))}; call(G.safely_6221, undefined, t91283, uint32_t(1)); });
}
}
}
{
Value B13_45856 = get(G.body2_5895, NM(18), SITE(59140));
if (truthy(({ const bool t91288 = !truthy(({ const Value t91284 = B13_45856; ({ const Value t91285[] = {TX(4926)}; invoke(t91284, NM(2401), SITE(59141), t91285, uint32_t(1)); }); })); t91288 ? Value(t91288) : ({ const Value t91286 = B13_45856; ({ const Value t91287[] = {TX(5060)}; invoke(t91286, NM(2401), SITE(59142), t91287, uint32_t(1)); }); }); }))) {
(void)(G.coverAt_6098 = ({ const Value t91289 = global(NM(1058), SITE(59143)); invoke(t91289, NM(966), SITE(59144), nullptr, uint32_t(0)); }));
}
(void)({ Value t91299 = G.HUD_63; ({ const Value t91298 = ({ const Value t91297 = ({ const Value t91294 = ({ const Value t91290 = B13_45856; ({ const Value t91291[] = {TX(1794)}; invoke(t91290, NM(2401), SITE(59145), t91291, uint32_t(1)); }); }); !truthy(t91294) ? t91294 : ({ const Value t91292 = B13_45856; ({ const Value t91293[] = {TX(4865)}; invoke(t91292, NM(2401), SITE(59146), t91293, uint32_t(1)); }); }); }); !truthy(t91297) ? t91297 : Value((({ Value t91296 = ({ const Value t91295 = global(NM(1058), SITE(59147)); invoke(t91295, NM(966), SITE(59148), nullptr, uint32_t(0)); }); (num(t91296) - num(G.coverAt_6098)); }) < 320.0)); }); set(t91299, NM(873), t91298, SITE(59149)); t91298; }); });
}
(void)f6386(t_45847->v);
{
Value seat3_45857 = ({ const Value t91308 = ({ const Value t91304 = ({ const Value t91302 = ({ const Value t91300 = get(G.body2_5895, NM(18), SITE(59150)); ({ const Value t91301[] = {TX(4901)}; invoke(t91300, NM(2401), SITE(59151), t91301, uint32_t(1)); }); }); !truthy(t91302) ? t91302 : Value(!!truthy(get(G.mini_5909, NM(154), SITE(59152)))); }); !truthy(t91304) ? t91304 : Value(!equal(get(({ const Value t91303[] = {get(get(G.mini_5909, NM(77), SITE(59154)), NM(339), SITE(59155))}; call(global(NM(2472), SITE(59153)), undefined, t91303, uint32_t(1)); }), NM(2473), SITE(59156)), TX(226))); }); !truthy(t91308) ? t91308 : Value(!!truthy(({ Value t91306; t91306 = ({ const Value t91307 = (equal(get(G.S36_5921, NM(1047), SITE(59160)), TX(2832)) ? get(G.tour_6167, NM(1500), SITE(59157)) : (equal(get(G.S36_5921, NM(1047), SITE(59159)), TX(38)) ? get(G.strip4_5913, NM(1500), SITE(59158)) : null)); if (t91307.none()) goto L91305; get(t91307, NM(2459), SITE(59161)); }); L91305: t91306; }))); });
if (!equal(({ const Value t91309 = get(G.body2_5895, NM(18), SITE(59162)); ({ const Value t91310[] = {TX(4865)}; invoke(t91309, NM(2401), SITE(59163), t91310, uint32_t(1)); }); }), seat3_45857)) {
{
(void)({ const Value t91311 = get(G.body2_5895, NM(18), SITE(59164)); ({ const Value t91312[] = {TX(4865), seat3_45857}; invoke(t91311, NM(19), SITE(59165), t91312, uint32_t(2)); }); });
(void)({ Value t91315 = G.tour_6167; ({ const double t91314 = ({ const double t91313 = 0.0; set(G.strip4_5913, NM(1723), Value(t91313), SITE(59166)); t91313; }); set(t91315, NM(1723), Value(t91314), SITE(59167)); t91314; }); });
(void)({ Value t91317 = G.mini_5909; ({ const Value t91316 = (truthy(seat3_45857) ? G.tach_5907 : null); set(t91317, NM(595), t91316, SITE(59168)); t91316; }); });
(void)({ Value t91320 = get(G.mini_5909, NM(77), SITE(59171)); ({ const bool t91319 = ({ const bool t91318 = true; set(get(G.tach_5907, NM(77), SITE(59169)), NM(2417), Value(t91318), SITE(59170)); t91318; }); set(t91320, NM(2417), Value(t91319), SITE(59172)); t91319; }); });
}
}
Value off3_45858 = ({ const Value t91324 = seat3_45857; !truthy(t91324) ? t91324 : Value(!!truthy(({ Value t91322; t91322 = ({ const Value t91323 = (equal(get(G.S36_5921, NM(1047), SITE(59175)), TX(2832)) ? get(G.tour_6167, NM(1500), SITE(59173)) : get(G.strip4_5913, NM(1500), SITE(59174))); if (t91323.none()) goto L91321; get(t91323, NM(315), SITE(59176)); }); L91321: t91322; }))); });
if (!equal(({ const Value t91325 = get(G.body2_5895, NM(18), SITE(59177)); ({ const Value t91326[] = {TX(5061)}; invoke(t91325, NM(2401), SITE(59178), t91326, uint32_t(1)); }); }), off3_45858)) {
{
(void)({ const Value t91327 = get(G.body2_5895, NM(18), SITE(59179)); ({ const Value t91328[] = {TX(5061), off3_45858}; invoke(t91327, NM(19), SITE(59180), t91328, uint32_t(2)); }); });
(void)({ Value t91331 = G.tour_6167; ({ const double t91330 = ({ const double t91329 = 0.0; set(G.strip4_5913, NM(1723), Value(t91329), SITE(59181)); t91329; }); set(t91331, NM(1723), Value(t91330), SITE(59182)); t91330; }); });
}
}
}
if (less(get(G.EYE_77, NM(30), SITE(59183)), Value(0.0), 1)) {
({ const Value t91332 = G.EYE_77; const Value t91334 = get(t91332, NM(30), SITE(59184)); const double t91335 = (num(t91334) - 1.0); set(t91332, NM(30), Value(t91335), SITE(59185)); t91335; });
}
{
(void)({ Value t91337 = G.EYE_77; ({ const bool t91336 = equal(get(G.S36_5921, NM(1047), SITE(59186)), TX(38)); set(t91337, NM(1834), Value(t91336), SITE(59187)); t91336; }); });
Value run9_45859 = ({ const Value t91338 = get(G.EYE_77, NM(1834), SITE(59188)); !truthy(t91338) ? t91338 : Value((equal(get(t_45847->v, NM(1807), SITE(59189)), Value(1.0)) || equal(get(t_45847->v, NM(1807), SITE(59190)), Value(2.0)))); }); double e_45860 = Jmin(1.0, Jmax(0.0, num(({ Value t91339 = get(G.EYE_77, NM(126), SITE(59191)); add(t91339, Value(((truthy(run9_45859) ? dt_45846 : (-dt_45846)) * 4.0))); }))));
(void)({ const double t91340 = e_45860; set(G.EYE_77, NM(126), Value(t91340), SITE(59192)); t91340; });
if (!equal(({ const Value t91341 = get(G.body2_5895, NM(18), SITE(59193)); ({ const Value t91342[] = {TX(2941)}; invoke(t91341, NM(2401), SITE(59194), t91342, uint32_t(1)); }); }), run9_45859)) {
(void)({ const Value t91343 = get(G.body2_5895, NM(18), SITE(59195)); ({ const Value t91344[] = {TX(2941), run9_45859}; invoke(t91343, NM(19), SITE(59196), t91344, uint32_t(2)); }); });
}
}
{
Value l_45861 = get(G.SEEN_142, NM(272), SITE(59197)); double to_45862 = ((!equal(get(G.S36_5921, NM(1047), SITE(59198)), TX(2243)) && less(get(G.lamps2_6041, NM(468), SITE(59199)), Value(0.0), 1)) ? 1.0 : 0.0);
(void)({ const Value t91347 = ((std::fabs((to_45862 - num(get(l_45861, NM(126), SITE(59203))))) < 0.01) ? Value(to_45862) : ({ Value t91346 = get(l_45861, NM(126), SITE(59200)); add(t91346, Value(({ double t91345 = (less(Value(to_45862), get(l_45861, NM(126), SITE(59201)), 1) ? 1.0 : (-1.0)); (t91345 * Jmin(std::fabs((to_45862 - num(get(l_45861, NM(126), SITE(59202))))), (dt_45846 / 0.3))); }))); })); set(l_45861, NM(126), t91347, SITE(59204)); t91347; });
(void)({ const Value t91349 = ({ const Value t91348 = (equal(get(G.S36_5921, NM(1047), SITE(59208)), TX(2832)) ? get(G.tour_6167, NM(510), SITE(59205)) : (equal(get(G.S36_5921, NM(1047), SITE(59207)), TX(38)) ? get(G.strip4_5913, NM(510), SITE(59206)) : null)); truthy(t91348) ? t91348 : call(G.noon_293, undefined, nullptr, uint32_t(0)); }); set(l_45861, NM(510), t91349, SITE(59209)); t91349; });
if (truthy(({ const bool t91352 = ({ Value t91351 = G.nightI_6039; !equal(t91351, ({ const Value t91350[] = {get(G.S36_5921, NM(135), SITE(59210))}; call(G.bodyOf_91, undefined, t91350, uint32_t(1)); })); }); !t91352 ? Value(t91352) : G.panels_6038; }))) {
{
(void)(G.nightI_6039 = ({ const Value t91353[] = {get(G.S36_5921, NM(135), SITE(59211))}; call(G.bodyOf_91, undefined, t91353, uint32_t(1)); }));
(void)({ const Value t91354 = global(NM(50), SITE(59212)); ({ const Value t91355[] = {l_45861, ({ const Value t91356[] = {G.nightI_6039}; call(G.nightOf_6040, undefined, t91356, uint32_t(1)); })}; invoke(t91354, NM(443), SITE(59213), t91355, uint32_t(2)); }); });
}
}
(void)({ const Value t91358 = ({ const Value t91357 = get(G.lamps2_6041, NM(1396), SITE(59214)); !truthy(t91357) ? t91357 : Value(less(get(t_45847->v, NM(1420), SITE(59215)), Value(0.0), 1)); }); set(l_45861, NM(1396), t91358, SITE(59216)); t91358; });
}
(void)({ const Value t91359 = global(NM(50), SITE(59217)); ({ const Value t91360[] = {G.SEEN_142, made(SHAPE(1115), {get(get(get(G.S36_5921, NM(957), SITE(59218)), NM(2180), SITE(59219)), NM(1978), SITE(59220)), Value((!!truthy(get(get(G.S36_5921, NM(2383), SITE(59221)), NM(286), SITE(59222))) && !equal(get(get(G.S36_5921, NM(1064), SITE(59223)), NM(286), SITE(59224)), Value(4.0)))), ({ Value t91361 = listed({TX(1405), TX(3079), TX(1388), TX(5062), TX(3279)}); element(t91361, get(get(G.S36_5921, NM(1064), SITE(59225)), NM(286), SITE(59226))); }), get(G.tach_5907, NM(132), SITE(59227)), get(G.tach_5907, NM(592), SITE(59228))})}; invoke(t91359, NM(443), SITE(59229), t91360, uint32_t(2)); }); });
if (less(get(G.HUD_63, NM(233), SITE(59230)), Value(3.0), 0)) {
{
(void)({ const Value t91362 = G.tach_5907; ({ const Value t91363[] = {t_45847->v, G.SEEN_142, Value(dt_45846)}; invoke(t91362, NM(322), SITE(59231), t91363, uint32_t(3)); }); });
if (truthy(get(get(G.mini_5909, NM(77), SITE(59232)), NM(4), SITE(59233)))) {
(void)({ const Value t91364 = G.mini_5909; ({ const Value t91365[] = {t_45847->v}; invoke(t91364, NM(322), SITE(59234), t91365, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(G.chan_5908, NM(77), SITE(59235)), NM(4), SITE(59236)))) {
(void)({ const Value t91366 = G.chan_5908; ({ const Value t91367[] = {t_45847->v, Value(dt_45846)}; invoke(t91366, NM(322), SITE(59237), t91367, uint32_t(2)); }); });
}
if (truthy(get(get(G.traces2_5910, NM(77), SITE(59238)), NM(4), SITE(59239)))) {
(void)({ const Value t91368 = G.traces2_5910; ({ const Value t91369[] = {t_45847->v}; invoke(t91368, NM(322), SITE(59240), t91369, uint32_t(1)); }); });
}
if (truthy(get(get(G.cyl_5911, NM(77), SITE(59241)), NM(4), SITE(59242)))) {
(void)({ const Value t91370 = G.cyl_5911; ({ const Value t91371[] = {t_45847->v, get(G.host3_5902, NM(2475), SITE(59243))}; invoke(t91370, NM(322), SITE(59244), t91371, uint32_t(2)); }); });
}
if (truthy(get(get(G.curve7_5912, NM(77), SITE(59245)), NM(4), SITE(59246)))) {
(void)({ const Value t91372 = G.curve7_5912; ({ const Value t91373[] = {t_45847->v}; invoke(t91372, NM(322), SITE(59247), t91373, uint32_t(1)); }); });
}
(void)({ const Value t91374 = G.report_207; ({ const Value t91375[] = {TX(5063)}; invoke(t91374, NM(786), SITE(59248), t91375, uint32_t(1)); }); });
if (truthy(({ const Value t91376 = get(get(G.strip4_5913, NM(77), SITE(59249)), NM(4), SITE(59250)); !truthy(t91376) ? t91376 : Value(equal(get(G.S36_5921, NM(1047), SITE(59251)), TX(38))); }))) {
{
(void)({ const Value t91377[] = {Value(function(w6396, "", 0, {Value(reinterpret_cast<uint64_t>(t_45847), 0), Value(dt_45846)}, 2))}; call(G.safely_6221, undefined, t91377, uint32_t(1)); });
(void)({ const Value t91378 = G.report_207; ({ const Value t91379[] = {TX(38)}; invoke(t91378, NM(786), SITE(59252), t91379, uint32_t(1)); }); });
}
}
if (((G.slow4_6201 = (G.slow4_6201 + dt_45846)) > 0.5)) {
{
(void)(G.slow4_6201 = 0.0);
(void)({ Value t91382 = ({ const Value t91380[] = {TX(5066)}; call(G.__5894, undefined, t91380, uint32_t(1)); }); ({ const Value t91381 = glue({TX(5064), Value(Jround((num(get(G.host3_5902, NM(2476), SITE(59253))) * 100.0))), TX(5065)}); set(t91382, NM(2373), t91381, SITE(59254)); t91381; }); });
}
}
return undefined;
}
// of 66
Value w6430(const Call& c) { (void)c; Value self = c.self;    Value kind3_45881 = c[0]; Value v_45882 = c[1]; 
const Value t91469 = listOf(element(get(self, NM(581), SITE(59345)), kind3_45881)); Value k_45883 = element(t91469, 0.0); Value t91470 = element(t91469, 2.0); if (t91470.undef()) t91470 = Value(0.0); Value p_45884 = t91470;
return add(Value((num(v_45882) * num(k_45883))), p_45884);
}
// function 519
Value w6480(const Call& c) { (void)c;     Value c2_46029 = c[0]; 
return made(SHAPE(919), {c2_46029});
}
// function 790
Value w6525(const Call& c) { Globals& G = *now_; (void)c;   const double far7_46199 = num(c.fn->held_()[0]); const double L3_46194 = num(c.fn->held_()[1]); const Value w_46180 = c.fn->held_()[2]; const Value cw_46189 = c.fn->held_()[3]; const double n3_46193 = num(c.fn->held_()[4]); const double up6_46179 = num(c.fn->held_()[5]); const double h4_46181 = num(c.fn->held_()[6]); const double side7_46195 = num(c.fn->held_()[7]); const double y02_46200 = num(c.fn->held_()[8]); const double ch2_46197 = num(c.fn->held_()[9]);  Value i_46209 = c[0]; 
return (truthy(({ const double t92343 = far7_46199; !truthy(t92343) ? Value(t92343) : Value(less(i_46209, Value(L3_46194), 3)); })) ? listed({Value((far7_46199 + (({ double t92340 = (num(i_46209) - L3_46194); (t92340 * ((num(w_46180) - far7_46199) - num(cw_46189))); }) / Jmax(1.0, ((n3_46193 - L3_46194) - 1.0))))), Value(({ double t92342 = (((up6_46179 + h4_46181) - 104.0) - num(call(G.keys_68, undefined, nullptr, uint32_t(0)))); (t92342 + (truthy(({ const Value t92341 = call(G.keys_68, undefined, nullptr, uint32_t(0)); !truthy(t92341) ? t92341 : call(G.lens_66, undefined, nullptr, uint32_t(0)); })) ? 10.0 : 0.0)); }))}) : listed({Value((less(i_46209, Value(L3_46194), 0) ? 0.0 : side7_46195)), Value((y02_46200 + (num((less(i_46209, Value(L3_46194), 0) ? i_46209 : Value((num(i_46209) - L3_46194)))) * ch2_46197)))}));
}
// function 1204
Value w6582(const Call& c) { (void)c;   const Value p_46525 = c.fn->held_()[0];  Value f3_46530 = c[0]; Value i_46531 = c[1]; 
return ({ const Value t92864 = p_46525; ({ const Value t92865[] = {Value(((num(i_46531) - 1.0) * 60.0)), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), f3_46530, TX(5224)}; invoke(t92864, NM(2571), SITE(60623), t92865, uint32_t(7)); }); });
}
// function 1410
Value w6600(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_46606 = c.fn->held_()[0];  Value n3_46611 = c[0]; Value i_46612 = c[1]; 
return ({ const Value t93179 = p_46606; ({ Arr* t93180 = array(5); spread(t93180, element(get(self, NM(215), SITE(60806)), i_46612)); t93180->push(Value(18.6)); t93180->push(Value((-125.0))); t93180->push(Value(125.0)); t93180->push(made(SHAPE(1158), {Value(4.0), n3_46611, TX(1761), Value(1.6), TX(5332), Value(7.2), Value(0.56), ((equal(i_46612, Value(0.0)) || equal(i_46612, Value(3.0))) ? TX(5331) : null)})); const Value t93180r = invoke(t93179, NM(87), SITE(60807), t93180->a, uint32_t(t93180->n)); keep(t93180); t93180r; }); });
}
// max 1881
Value w6630(const Call& c) { (void)c;      
return Value(6000.0);
}
// function 2640
Value w6693(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_47307 = c.fn->held_()[0]; const Value clk2_46397 = c.fn->held_()[1]; const Value clamp54_46399 = c.fn->held_()[2]; const Value N8_47312 = c.fn->held_()[3]; const Value hub2_47313 = c.fn->held_()[4];  Value f3_47314 = c[0]; Value i_47315 = c[1]; 
const Value t95030 = listOf(element(get(self, NM(1182), SITE(61884)), i_47315)); Value X_47316 = element(t95030, 0.0); Value y_47317 = element(t95030, 1.0); Value r_47318 = element(t95030, 5.0); double q2_47319 = (num(r_47318) / 26.0);
(void)({ const Value t95031 = p_47307; ({ const Value t95032[] = {X_47316, y_47317, ({ const Value t95033[] = {Value(((-120.0) + (240.0 * num(({ const Value t95034[] = {f3_47314, Value((-0.02)), Value(1.02)}; call(clamp54_46399, undefined, t95034, uint32_t(3)); })))))}; call(clk2_46397, undefined, t95033, uint32_t(1)); }), TX(5223), Value((22.0 * q2_47319)), Value(1.8), N8_47312, Value(0.0), made(SHAPE(1169), {Value(1.0)})}; invoke(t95031, NM(579), SITE(61885), t95032, uint32_t(9)); }); });
(void)({ const Value t95035 = p_47307; ({ const Value t95036[] = {X_47316, y_47317, Value((5.0 * q2_47319)), hub2_47313}; invoke(t95035, NM(246), SITE(61886), t95036, uint32_t(4)); }); });
(void)({ const Value t95037 = p_47307; ({ const Value t95038[] = {X_47316, y_47317, Value((5.0 * q2_47319)), Value(0.7), TX(5702)}; invoke(t95037, NM(47), SITE(61887), t95038, uint32_t(5)); }); });
return undefined;
}
// back 2964
Value w6725(const Call& c) { (void)c; Value self = c.self;  const Value figured_46427 = c.fn->held_()[0]; const Value U2_46408 = c.fn->held_()[1]; const Value clk2_46397 = c.fn->held_()[2]; const Value TOP13_46419 = c.fn->held_()[3]; const Value bodyOf3_46409 = c.fn->held_()[4];  Value p_47522 = c[0]; Value S37_47523 = c[1]; Value D10_47524 = c[2]; 
Value W9_47525 = TX(5754); Value st4_47526 = made(SHAPE(1130), {Value(0.8), Value(0.14), Value(0.6)}); Value dim15_47527 = TX(5755);
(void)({ const Value t95498 = p_47522; ({ const Value t95499[] = {row({-170.0, 76.0, -166.0, -40.0, -140.0, -80.0, 140.0, -80.0, 166.0, -40.0, 170.0, 76.0, 160.0, 88.0, -160.0, 88.0}), listed({Value(10.0), Value(24.0), Value(24.0), Value(24.0), Value(24.0), Value(10.0), Value(10.0), Value(10.0)}), TX(5756), TX(5203), Value(1.4)}; invoke(t95498, NM(293), SITE(62144), t95499, uint32_t(5)); }); });
(void)({ const Value t95500 = p_47522; ({ const Value t95501[] = {row({-164.0, 74.0, -160.0, -38.0, -136.0, -74.0, 136.0, -74.0, 160.0, -38.0, 164.0, 74.0, 156.0, 82.0, -156.0, 82.0}), listed({Value(9.0), Value(22.0), Value(22.0), Value(22.0), Value(22.0), Value(9.0), Value(8.0), Value(8.0)}), ({ const Value t95502 = p_47522; ({ const Value t95503[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(82.0), TX(5757), TX(5758), TX(5759)}; invoke(t95502, NM(1092), SITE(62145), t95503, uint32_t(7)); }); }), TX(5760), Value(1.0)}; invoke(t95500, NM(293), SITE(62146), t95501, uint32_t(5)); }); });
for (Walk t95504(listed({Value((-56.0)), Value(56.0)})); t95504.next();) { Value X_47528 = t95504.now();
(void)({ const Value t95505 = p_47522; ({ const Value t95506[] = {X_47528, Value((-6.0)), Value(61.0), TX(419)}; invoke(t95505, NM(246), SITE(62147), t95506, uint32_t(4)); }); });
}
for (Walk t95507(get(self, NM(1182), SITE(62148))); t95507.next();) { const Value t95508 = listOf(t95507.now()); Value X_47529 = element(t95508, 0.0); Value y_47530 = element(t95508, 1.0);
(void)({ const Value t95509 = p_47522; ({ const Value t95510[] = {X_47529, y_47530, Value(27.0), TX(419)}; invoke(t95509, NM(246), SITE(62149), t95510, uint32_t(4)); }); });
}
(void)({ const Value t95511 = p_47522; ({ const Value t95512[] = {Value((-60.0)), Value(68.0), Value(120.0), Value(11.0), Value(2.0), TX(5761), TX(5762), Value(0.8)}; invoke(t95511, NM(107), SITE(62150), t95512, uint32_t(8)); }); });
for (Walk t95513(listed({Value((-1.0)), Value(1.0)})); t95513.next();) { Value s2_47531 = t95513.now();
{
(void)({ const Value t95514 = p_47522; ({ const Value t95515[] = {Value(((num(s2_47531) * 146.0) - 7.0)), Value((-36.0)), Value(14.0), Value(44.0), Value(2.0), TX(5763), TX(5764), Value(0.8)}; invoke(t95514, NM(107), SITE(62151), t95515, uint32_t(8)); }); });
(void)({ const Value t95516 = p_47522; ({ const Value t95517[] = {listed({Value((num(s2_47531) * 22.0)), Value((-66.0)), Value((num(s2_47531) * 14.0)), Value((-72.0)), Value((num(s2_47531) * 14.0)), Value((-69.0)), Value((num(s2_47531) * 7.0)), Value((-69.0)), Value((num(s2_47531) * 7.0)), Value((-63.0)), Value((num(s2_47531) * 14.0)), Value((-63.0)), Value((num(s2_47531) * 14.0)), Value((-60.0))}), Value(0.0), TX(5760)}; invoke(t95516, NM(293), SITE(62152), t95517, uint32_t(3)); }); });
}
}
(void)({ const Value t95518[] = {p_47522, Value((-56.0)), Value((-6.0)), Value(57.0), f6567(D10_47524, TOP13_46419, bodyOf3_46409), made(SHAPE(1179), {Value((-126.0)), Value(126.0), Value(6.8), ({ Obj* t95519 = object(2); copyInto(t95519, st4_47526); t95519->put(NM(4), Value(0.7)); Value{t95519}; }), listed({Value(0.13), Value(0.09)}), listed({Value(2.0), Value(1.4)}), Value(0.69), Value(100.0), Value(0.29)})}; call(figured_46427, undefined, t95518, uint32_t(6)); });
(void)({ const Value t95520 = p_47522; ({ const Value t95521[] = {get(U2_46408, NM(140), SITE(62153)), Value((-56.0)), Value((-24.0)), Value(6.6), W9_47525}; invoke(t95520, NM(103), SITE(62154), t95521, uint32_t(5)); }); });
(void)({ const Value t95522 = p_47522; ({ const Value t95523[] = {S37_47523, Value(57.0), made(SHAPE(1159), {listed({Value(7.5), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W9_47525, W9_47525, W9_47525})})}; invoke(t95522, NM(2566), SITE(62155), t95523, uint32_t(3)); }); });
{ Value r_47532 = get(S37_47523, NM(1126), SITE(62156));
for (; ({ Value t95525 = r_47532; less(t95525, get(S37_47523, NM(303), SITE(62157)), 2); }); (void)(r_47532 = add(r_47532, Value(100.0)))) {
{
Value a2_47533 = ({ const Value t95526 = p_47522; ({ const Value t95527[] = {S37_47523, r_47532}; invoke(t95526, NM(1411), SITE(62158), t95527, uint32_t(2)); }); }); double c2_47534 = std::cos(num(a2_47533)); double s2_47535 = std::sin(num(a2_47533));
(void)({ const Value t95528 = p_47522; ({ const Value t95529[] = {TX(5765), Value(2.0), Value((56.0 + (c2_47534 * 57.0))), Value(((-6.0) + (s2_47535 * 57.0))), Value((56.0 + (c2_47534 * 49.0))), Value(((-6.0) + (s2_47535 * 49.0)))}; invoke(t95528, NM(48), SITE(62159), t95529, uint32_t(6)); }); });
}
} }
(void)({ const Value t95530 = p_47522; ({ const Value t95531[] = {S37_47523, Value(40.0), Value(9.0), W9_47525, made(SHAPE(1170), {st4_47526})}; invoke(t95530, NM(2567), SITE(62160), t95531, uint32_t(5)); }); });
(void)({ const Value t95532 = p_47522; ({ const Value t95533[] = {add(TX(5269), get(S37_47523, NM(2568), SITE(62161))), Value(56.0), Value((-24.0)), Value(6.4), W9_47525, made(SHAPE(1160), {Value(48.0)})}; invoke(t95532, NM(103), SITE(62162), t95533, uint32_t(6)); }); });
for (Walk t95534(listed({Value((-56.0)), Value(56.0)})); t95534.next();) { Value X_47536 = t95534.now();
(void)({ const Value t95535 = p_47522; ({ const Value t95536[] = {Value((num(X_47536) - 19.0)), Value(30.0), Value(38.0), Value(14.0), Value(1.5), TX(5766), TX(5225), Value(0.9)}; invoke(t95535, NM(284), SITE(62163), t95536, uint32_t(8)); }); });
}
(void)({ const Value t95537 = get(self, NM(1182), SITE(62164)); ({ const Value t95538[] = {Value(function(w6726, "", 2, {clk2_46397, p_47522, W9_47525, dim15_47527}, 2))}; invoke(t95537, NM(21), SITE(62165), t95538, uint32_t(1)); }); });
return undefined;
}
// snail 3898
Value w6765(const Call& c) { (void)c;     Value p_47763 = c[0]; Value x_47764 = c[1]; Value y_47765 = c[2]; Value h4_47766 = c[3]; Value c2_47767 = c[4]; Value w_47768 = c[5]; 
double q2_47769 = (num(h4_47766) / 2.0);
(void)({ const Value t95985 = p_47763; ({ const Value t95986[] = {Value((num(x_47764) - (q2_47769 * 0.2))), add(y_47765, Value((q2_47769 * 0.15))), Value((q2_47769 * 0.72)), w_47768, c2_47767}; invoke(t95985, NM(47), SITE(62429), t95986, uint32_t(5)); }); });
(void)({ const Value t95987 = p_47763; ({ const Value t95988[] = {Value((num(x_47764) - (q2_47769 * 0.2))), add(y_47765, Value((q2_47769 * 0.15))), Value((q2_47769 * 0.22)), c2_47767}; invoke(t95987, NM(246), SITE(62430), t95988, uint32_t(4)); }); });
(void)({ const Value t95989 = p_47763; ({ const Value t95990[] = {c2_47767, w_47768, Value((num(x_47764) - (q2_47769 * 0.2))), Value((num(y_47765) - (q2_47769 * 0.57))), add(x_47764, Value(q2_47769)), Value((num(y_47765) - (q2_47769 * 0.57))), add(x_47764, Value(q2_47769)), add(y_47765, Value((q2_47769 * 0.05))), add(x_47764, Value((q2_47769 * 0.5))), add(y_47765, Value((q2_47769 * 0.05)))}; invoke(t95989, NM(48), SITE(62431), t95990, uint32_t(10)); }); });
return undefined;
}
// X 6127
Value w6993(const Call& c) { (void)c;     Value f3_48955 = c[0]; 
return Value(((-132.0) + (264.0 * num(f3_48955))));
}
// arc 6387
Value w7019(const Call& c) { (void)c;     Value p_49068 = c[0]; Value S37_49069 = c[1]; Value col_49070 = c[2]; 
{ double i_49071 = 0.0;
for (; (i_49071 < 48.0); (i_49071 = (i_49071 + 1.0))) {
{
Value c2_49072 = ({ const Value t99597[] = {Value(({ double t99598 = ((i_49071 + 0.5) / 48.0); (t99598 * num(get(S37_49069, NM(303), SITE(64781)))); }))}; call(col_49070, undefined, t99597, uint32_t(1)); });
if (truthy(c2_49072)) {
(void)({ const Value t99599 = p_49068; ({ const Value t99600[] = {Value(0.0), Value(62.0), Value(122.0), Value(16.0), c2_49072, add(({ const Value t99601 = p_49068; ({ const Value t99602[] = {S37_49069, Value(({ double t99603 = (i_49071 / 48.0); (t99603 * num(get(S37_49069, NM(303), SITE(64782)))); }))}; invoke(t99601, NM(1411), SITE(64783), t99602, uint32_t(2)); }); }), Value(0.007)), Value((num(({ const Value t99604 = p_49068; ({ const Value t99605[] = {S37_49069, Value(({ double t99606 = ((i_49071 + 1.0) / 48.0); (t99606 * num(get(S37_49069, NM(303), SITE(64784)))); }))}; invoke(t99604, NM(1411), SITE(64785), t99605, uint32_t(2)); }); })) - 0.009))}; invoke(t99599, NM(47), SITE(64786), t99600, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// large 7425
Value w7118(const Call& c) { Globals& G = *now_; (void)c;     Value i_49566 = c[0]; 
Value q2_49567 = ({ const Value t100629 = G.mains_186; ({ const Value t100630[] = {i_49566}; invoke(t100629, NM(191), SITE(65791), t100630, uint32_t(1)); }); });
if (!truthy(q2_49567)) {
(void)({ const Value t100631 = G.mains_186; ({ const Value t100632[] = {i_49566, (q2_49567 = ({ const Value t100636 = ({ const Value t100634 = ({ const Value t100633[] = {i_49566}; call(G.norm_185, undefined, t100633, uint32_t(1)); }); ({ const Value t100635[] = {Value(function(w7119, "", 1, {}, 2))}; invoke(t100634, NM(52), SITE(65792), t100635, uint32_t(1)); }); }); ({ const Value t100637[] = {Value(function(w7120, "", 1, {}, 2))}; invoke(t100636, NM(16), SITE(65793), t100637, uint32_t(1)); }); }))}; invoke(t100631, NM(194), SITE(65794), t100632, uint32_t(2)); }); });
}
return q2_49567;
}
// function 7432
Value w7124(const Call& c) { (void)c;     Value c2_49575 = c[0]; 
return Value(({ Value t100653 = get(c2_49575, NM(7), SITE(65816)); (num(t100653) - num(f7123(c2_49575))); }));
}
// function 8012
Value w7199(const Call& c) { (void)c;     Value p_49975 = c[0]; Value q2_49976 = c[1]; 
return Value((num(p_49975) - num(q2_49976)));
}
// usual 8551
Value w7284(const Call& c) { Globals& G = *now_; (void)c;     Value land2_50216 = c[0]; Value R4_50217 = c[1]; Value road6_50218 = c[2]; 
Value q2_50219 = ({ const Value t102311[] = {land2_50216, R4_50217, road6_50218}; call(G.wantOf_250, undefined, t102311, uint32_t(3)); });
for (Keys t102312(q2_50219); t102312.next();) { Value k_50220 = t102312.now();
if (truthy(({ const bool t102313 = less(element(q2_50219, k_50220), Value(1.0), 3); !t102313 ? Value(t102313) : element(G.SHAPES_236, k_50220); }))) {
return ((equal(road6_50218, TX(56)) && equal(k_50220, TX(6500))) ? TX(2155) : k_50220);
}
}
return ((equal(road6_50218, TX(56)) && equal(get(land2_50216, NM(49), SITE(67367)), TX(59))) ? TX(3657) : ({ const Value t102314 = element(G.USUAL_246, road6_50218); truthy(t102314) ? t102314 : TX(3657); }));
}
// function 9423
Value w7365(const Call& c) { (void)c;   const Value K_50712 = c.fn->held_()[0]; const Value X_50713 = c.fn->held_()[1]; const Value X2_50714 = c.fn->held_()[2];  Value t_50715 = c[0]; 
if (truthy(({ const bool t103207 = !equal(get(t_50715, NM(56), SITE(68080)), TX(56)); t103207 ? Value(t103207) : get(t_50715, NM(119), SITE(68081)); }))) {
return Value(false);
}
const Value t103208 = listOf(f31(get(K_50712, NM(144), SITE(68082)), t_50715)); Value a2_50716 = element(t103208, 0.0); Value b_50717 = element(t103208, 1.0);
return Value((less(X_50713, a2_50716, 1) && less(X2_50714, b_50717, 0)));
}
// mirror 10998
Value w7424(const Call& c) { Globals& G = *now_; (void)c;     Value K_50945 = c[0]; Value P15_50946 = c[1]; Value a2_50947 = c[2]; Value b_50948 = c[3]; Value h4_50949 = c[4]; Value t103515 = c[5]; if (t103515.undef()) t103515 = Value(0.0); Value y_50950 = t103515; 
return ({ const Value t103516[] = {K_50945, Value(({ Value t103521 = ({ const Value t103517 = P15_50946; ({ const Value t103518[] = {a2_50947}; invoke(t103517, NM(108), SITE(68280), t103518, uint32_t(1)); }); }); Jmin(num(t103521), num(({ const Value t103519 = P15_50946; ({ const Value t103520[] = {b_50948}; invoke(t103519, NM(108), SITE(68281), t103520, uint32_t(1)); }); }))); })), Value(({ Value t103526 = ({ const Value t103522 = P15_50946; ({ const Value t103523[] = {a2_50947}; invoke(t103522, NM(108), SITE(68282), t103523, uint32_t(1)); }); }); Jmax(num(t103526), num(({ const Value t103524 = P15_50946; ({ const Value t103525[] = {b_50948}; invoke(t103524, NM(108), SITE(68283), t103525, uint32_t(1)); }); }))); })), ({ const Value t103527 = P15_50946; ({ const Value t103528[] = {y_50950}; invoke(t103527, NM(256), SITE(68284), t103528, uint32_t(1)); }); }), Value(Jmax(1.0, (num(h4_50949) * num(get(P15_50946, NM(250), SITE(68285)))))), get(P15_50946, NM(250), SITE(68286))}; call(G.mirrorPx_432, undefined, t103516, uint32_t(6)); });
}
// partOf 11295
Value w7453(const Call& c) { Globals& G = *now_; (void)c;     Value a2_51018 = c[0]; Value b_51019 = c[1]; Value d_51020 = c[2]; Value e_51021 = c[3]; Value f3_51022 = c[4]; 
if (!truthy(G.c_436)) {
return call(f3_51022, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.c_436, NM(327), SITE(68358)), Value(true))) {
{
Value o_51024 = G.c_436; Value was2_51025 = listed({get(o_51024, NM(2707), SITE(68359)), get(o_51024, NM(2708), SITE(68360)), get(o_51024, NM(2709), SITE(68361)), get(o_51024, NM(2710), SITE(68362))});
(void)({ const Value t103621 = a2_51018; set(o_51024, NM(2707), t103621, SITE(68363)); t103621; });
(void)({ const Value t103622 = b_51019; set(o_51024, NM(2708), t103622, SITE(68364)); t103622; });
(void)({ const Value t103623 = d_51020; set(o_51024, NM(2709), t103623, SITE(68365)); t103623; });
(void)({ const Value t103624 = e_51021; set(o_51024, NM(2710), t103624, SITE(68366)); t103624; });
(void)call(f3_51022, undefined, nullptr, uint32_t(0));
(void)({ const Value t103625 = was2_51025; const Value t103626 = listOf(t103625); ({ const Value t103627 = element(t103626, 0.0); set(o_51024, NM(2707), t103627, SITE(68367)); t103627; }); ({ const Value t103628 = element(t103626, 1.0); set(o_51024, NM(2708), t103628, SITE(68368)); t103628; }); ({ const Value t103629 = element(t103626, 2.0); set(o_51024, NM(2709), t103629, SITE(68369)); t103629; }); ({ const Value t103630 = element(t103626, 3.0); set(o_51024, NM(2710), t103630, SITE(68370)); t103630; }); t103625; });
return undefined;
}
}
Value was_51023 = listed({G.x0_437, G.y0_438, G.x1_439, G.y1_440});
(void)(G.x0_437 = a2_51018);
(void)(G.y0_438 = b_51019);
(void)(G.x1_439 = d_51020);
(void)(G.y1_440 = e_51021);
(void)call(f3_51022, undefined, nullptr, uint32_t(0));
(void)({ const Value t103631 = was_51023; const Value t103632 = listOf(t103631); G.x0_437 = element(t103632, 0.0); G.y0_438 = element(t103632, 1.0); G.x1_439 = element(t103632, 2.0); G.y1_440 = element(t103632, 3.0); t103631; });
return undefined;
}
// sill 11398
Value w7455(const Call& c) { (void)c;     Value z_51027 = c[0]; Value edge5_51028 = c[1]; 
return Value((({ double t103638 = (3.75 * num(z_51027)); (t103638 / num(add(edge5_51028, Value(0.6)))); }) - 4.6));
}
// X 11815
Value f7486(Value a2_51170, Value x_51162, Value m3_51164, Value dir_51166) { 
return add(x_51162, Value(((num(a2_51170) * num(m3_51164)) * num(dir_51166))));
}
Value w7486(const Call& c) { (void)c; const Value x_51162 = c.fn->held_()[0]; const Value m3_51164 = c.fn->held_()[1]; const Value dir_51166 = c.fn->held_()[2]; return Value(f7486(c[0], x_51162, m3_51164, dir_51166)); }
// function 11903
Value w7496(const Call& c) { (void)c;     Value p_51222 = c[0]; Value q2_51223 = c[1]; 
return Value(({ Value t104013 = element(q2_51223, 1.0); (num(t104013) - num(element(p_51222, 1.0))); }));
}
// function 13867
Value w7719(const Call& c) { (void)c;     Value __52380 = c[0]; Value e_52381 = c[1]; 
return listed({listed({Value(((-0.25) + (num(e_52381) * 1.75))), Value(4.8)}), listed({Value(((-0.25) + (num(e_52381) * 1.75))), Value(6.9)})});
}
// function 14315
Value w7751(const Call& c) { (void)c;   const Value c2_52527 = c.fn->held_()[0]; const Value X_52529 = c.fn->held_()[1]; const Value m3_52528 = c.fn->held_()[2]; const Value y_52530 = c.fn->held_()[3];  const Value t107492 = listOf(c[0]); Value a2_52536 = element(t107492, 0.0); Value b_52537 = element(t107492, 1.0); Value e_52538 = c[1]; 
return ({ const Value t107493 = c2_52527; const Value t107494 = element(t107493, (truthy(e_52538) ? TX(106) : TX(107))); ({ const Value t107495[] = {add(X_52529, Value((num(a2_52536) * num(m3_52528)))), Value((num(y_52530) - (num(b_52537) * num(m3_52528))))}; call(t107494, t107493, t107495, uint32_t(2)); }); });
}
// busstop 15418
Value w7833(const Call& c) { Globals& G = *now_; (void)c;     Value K_53097 = c[0]; Value q2_53098 = c[1]; Value T5_53099 = c[2]; 
const Value t109199 = K_53097; needObject(t109199); Value c2_53100 = get(t109199, NM(154), SITE(72155)); Value css12_53101 = get(t109199, NM(248), SITE(72156)); Value L3_53102 = get(t109199, NM(186), SITE(72157)); const Value t109200 = T5_53099; needObject(t109200); Value x_53103 = get(t109200, NM(7), SITE(72158)); Value y_53104 = get(t109200, NM(8), SITE(72159)); Value m3_53105 = get(t109200, NM(250), SITE(72160)); Value ink_53106 = get(t109200, NM(254), SITE(72161));
(void)({ const Value t109201 = ink_53106; set(c2_53100, NM(173), t109201, SITE(72162)); t109201; });
(void)({ const double t109202 = 1.0; set(c2_53100, NM(177), Value(t109202), SITE(72163)); t109202; });
(void)({ const Value t109205 = ({ const Value t109203 = T5_53099; ({ const Value t109204[] = {listed({Value(112.0), Value(82.0), Value(58.0)})}; invoke(t109203, NM(176), SITE(72164), t109204, uint32_t(1)); }); }); set(c2_53100, NM(25), t109205, SITE(72165)); t109205; });
(void)({ const Value t109206 = c2_53100; invoke(t109206, NM(174), SITE(72166), nullptr, uint32_t(0)); });
(void)({ const Value t109207 = c2_53100; ({ const Value t109208[] = {Value((num(x_53103) - (1.8 * num(m3_53105)))), Value((num(y_53104) - (2.3 * num(m3_53105)))), Value((3.4 * num(m3_53105))), Value((2.3 * num(m3_53105)))}; invoke(t109207, NM(229), SITE(72167), t109208, uint32_t(4)); }); });
(void)({ const Value t109209 = c2_53100; invoke(t109209, NM(176), SITE(72168), nullptr, uint32_t(0)); });
(void)({ const Value t109210 = c2_53100; invoke(t109210, NM(178), SITE(72169), nullptr, uint32_t(0)); });
(void)({ const Value t109216 = ({ const Value t109211[] = {({ const Value t109212 = K_53097; ({ const Value t109213[] = {({ const Value t109214 = L3_53102; ({ const Value t109215[] = {listed({Value(60.0), Value(52.0), Value(46.0)})}; invoke(t109214, NM(282), SITE(72170), t109215, uint32_t(1)); }); }), G.WARM7_639, Value((0.3 * num(get(L3_53102, NM(218), SITE(72171)))))}; invoke(t109212, NM(249), SITE(72172), t109213, uint32_t(3)); }); })}; call(css12_53101, undefined, t109211, uint32_t(1)); }); set(c2_53100, NM(25), t109216, SITE(72173)); t109216; });
(void)({ const Value t109217 = c2_53100; ({ const Value t109218[] = {Value((num(x_53103) - (1.6 * num(m3_53105)))), Value((num(y_53104) - (2.0 * num(m3_53105)))), Value((3.0 * num(m3_53105))), Value((1.9 * num(m3_53105)))}; invoke(t109217, NM(44), SITE(72174), t109218, uint32_t(4)); }); });
(void)({ const Value t109219 = c2_53100; invoke(t109219, NM(174), SITE(72175), nullptr, uint32_t(0)); });
(void)({ const Value t109220 = c2_53100; ({ const Value t109221[] = {Value((num(x_53103) - (2.2 * num(m3_53105)))), Value((num(y_53104) - (2.25 * num(m3_53105))))}; invoke(t109220, NM(181), SITE(72176), t109221, uint32_t(2)); }); });
(void)({ const Value t109222 = c2_53100; ({ const Value t109223[] = {add(x_53103, Value((2.0 * num(m3_53105)))), Value((num(y_53104) - (2.25 * num(m3_53105))))}; invoke(t109222, NM(180), SITE(72177), t109223, uint32_t(2)); }); });
(void)({ const Value t109224 = c2_53100; ({ const Value t109225[] = {add(x_53103, Value((1.6 * num(m3_53105)))), Value((num(y_53104) - (3.0 * num(m3_53105))))}; invoke(t109224, NM(180), SITE(72178), t109225, uint32_t(2)); }); });
(void)({ const Value t109226 = c2_53100; ({ const Value t109227[] = {Value((num(x_53103) - (1.8 * num(m3_53105)))), Value((num(y_53104) - (3.0 * num(m3_53105))))}; invoke(t109226, NM(180), SITE(72179), t109227, uint32_t(2)); }); });
(void)({ const Value t109228 = c2_53100; invoke(t109228, NM(179), SITE(72180), nullptr, uint32_t(0)); });
(void)({ const Value t109231 = ({ const Value t109229 = T5_53099; ({ const Value t109230[] = {(less(get(K_53097, NM(347), SITE(72181)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(96.0), Value(80.0), Value(68.0)}))}; invoke(t109229, NM(176), SITE(72182), t109230, uint32_t(1)); }); }); set(c2_53100, NM(25), t109231, SITE(72183)); t109231; });
(void)({ const Value t109232 = c2_53100; invoke(t109232, NM(176), SITE(72184), nullptr, uint32_t(0)); });
(void)({ const Value t109233 = c2_53100; invoke(t109233, NM(178), SITE(72185), nullptr, uint32_t(0)); });
(void)({ const Value t109234 = c2_53100; invoke(t109234, NM(174), SITE(72186), nullptr, uint32_t(0)); });
(void)({ const Value t109235 = c2_53100; ({ const Value t109236[] = {add(x_53103, Value((2.8 * num(m3_53105)))), y_53104}; invoke(t109235, NM(181), SITE(72187), t109236, uint32_t(2)); }); });
(void)({ const Value t109237 = c2_53100; ({ const Value t109238[] = {add(x_53103, Value((2.8 * num(m3_53105)))), Value((num(y_53104) - (2.4 * num(m3_53105))))}; invoke(t109237, NM(180), SITE(72188), t109238, uint32_t(2)); }); });
(void)({ const Value t109239 = c2_53100; invoke(t109239, NM(178), SITE(72189), nullptr, uint32_t(0)); });
(void)({ const Value t109240 = c2_53100; invoke(t109240, NM(174), SITE(72190), nullptr, uint32_t(0)); });
(void)({ const Value t109241 = c2_53100; ({ const Value t109242[] = {add(x_53103, Value((2.8 * num(m3_53105)))), Value((num(y_53104) - (2.7 * num(m3_53105)))), Value((0.34 * num(m3_53105))), Value(0.0), Value(G.TAU11_637)}; invoke(t109241, NM(190), SITE(72191), t109242, uint32_t(5)); }); });
(void)({ const Value t109245 = ({ const Value t109243 = T5_53099; ({ const Value t109244[] = {listed({Value(222.0), Value(186.0), Value(60.0)})}; invoke(t109243, NM(176), SITE(72192), t109244, uint32_t(1)); }); }); set(c2_53100, NM(25), t109245, SITE(72193)); t109245; });
(void)({ const Value t109246 = c2_53100; invoke(t109246, NM(176), SITE(72194), nullptr, uint32_t(0)); });
(void)({ const Value t109247 = c2_53100; invoke(t109247, NM(178), SITE(72195), nullptr, uint32_t(0)); });
(void)({ const Value t109250 = ({ const Value t109248 = T5_53099; ({ const Value t109249[] = {listed({Value(146.0), Value(112.0), Value(78.0)})}; invoke(t109248, NM(176), SITE(72196), t109249, uint32_t(1)); }); }); set(c2_53100, NM(25), t109250, SITE(72197)); t109250; });
(void)({ const Value t109251 = c2_53100; ({ const Value t109252[] = {Value((num(x_53103) - (1.5 * num(m3_53105)))), Value((num(y_53104) - (0.46 * num(m3_53105)))), Value((2.8 * num(m3_53105))), Value((0.09 * num(m3_53105)))}; invoke(t109251, NM(44), SITE(72198), t109252, uint32_t(4)); }); });
for (Walk t109253(listed({Value((-1.35)), Value(1.05)})); t109253.next();) { Value a2_53107 = t109253.now();
(void)({ const Value t109254 = c2_53100; ({ const Value t109255[] = {add(x_53103, Value((num(a2_53107) * num(m3_53105)))), Value((num(y_53104) - (0.4 * num(m3_53105)))), Value((0.1 * num(m3_53105))), Value((0.4 * num(m3_53105)))}; invoke(t109254, NM(44), SITE(72199), t109255, uint32_t(4)); }); });
}
if (less(get(L3_53102, NM(367), SITE(72200)), Value((-4.0)), 1)) {
{
(void)({ const Value t109256 = K_53097; ({ const Value t109257[] = {Value((num(get(q2_53098, NM(77), SITE(72201))) - 0.8)), get(q2_53098, NM(133), SITE(72202)), ({ Obj* t109258 = object(2); copyInto(t109258, ({ const Value t109259 = K_53097; ({ const Value t109260[] = {get(q2_53098, NM(135), SITE(72203))}; invoke(t109259, NM(368), SITE(72204), t109260, uint32_t(1)); }); })); t109258->put(NM(138), TX(921)); Value{t109258}; })}; invoke(t109256, NM(151), SITE(72205), t109257, uint32_t(3)); }); });
if (less(({ const Value t109261 = T5_53099; ({ const Value t109262[] = {Value(1.0)}; invoke(t109261, NM(152), SITE(72206), t109262, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t109263 = K_53097; ({ const Value t109264[] = {add(get(q2_53098, NM(77), SITE(72207)), Value(0.9)), get(q2_53098, NM(133), SITE(72208)), ({ Obj* t109265 = object(3); copyInto(t109265, ({ const Value t109266 = K_53097; ({ const Value t109267[] = {add(get(q2_53098, NM(135), SITE(72209)), Value(2.0))}; invoke(t109266, NM(368), SITE(72210), t109267, uint32_t(1)); }); })); t109265->put(NM(138), TX(63)); t109265->put(NM(57), ({ 0.0; undefined; })); Value{t109265}; })}; invoke(t109263, NM(151), SITE(72211), t109264, uint32_t(3)); }); });
}
}
}
return undefined;
}
// tollcastle 16925
Value w7914(const Call& c) { Globals& G = *now_; (void)c;     Value K_53830 = c[0]; Value i_53831 = c[1]; Value T5_53832 = c[2]; 
Value R4_53833 = ({ const Value t111464[] = {K_53830}; call(G.river2_669, undefined, t111464, uint32_t(1)); });
if (!truthy(R4_53833)) {
return undefined;
}
Value P15_53834 = ({ Value t111470 = ({ Obj* t111465 = object(2); copyInto(t111465, T5_53832); t111465->put(NM(8), ({ const Value t111466 = K_53830; ({ const Value t111467[] = {get(R4_53833, NM(438), SITE(73610)), get(i_53831, NM(133), SITE(73611))}; invoke(t111466, NM(312), SITE(73612), t111467, uint32_t(2)); }); })); Value{t111465}; }); f128(K_53830, t111470, made(SHAPE(209), {Value((less(({ const Value t111468 = T5_53832; ({ const Value t111469[] = {Value(1.0)}; invoke(t111468, NM(152), SITE(73613), t111469, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value w_53835 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t111471 = P15_53834; ({ const Value t111472[] = {listed({listed({Value((-34.0)), Value((-0.6))}), listed({Value((-28.0)), Value(1.8)}), listed({Value(30.0), Value(1.8)}), listed({Value(40.0), Value((-0.6))})}), listed({Value(126.0), Value(120.0), Value(106.0)})}; invoke(t111471, NM(260), SITE(73614), t111472, uint32_t(2)); }); });
(void)({ const Value t111473 = P15_53834; ({ const Value t111474[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), w_53835}; invoke(t111473, NM(260), SITE(73615), t111474, uint32_t(2)); }); });
(void)({ const Value t111475 = P15_53834; ({ const Value t111476[] = {listed({listed({Value((-24.0)), Value(11.8)}), listed({Value((-21.0)), Value(16.4)}), listed({Value(18.0), Value(16.4)}), listed({Value(28.0), Value(10.0)}), listed({Value(27.0), Value(8.8)}), listed({Value(20.0), Value(11.8)})}), ({ const Value t111477 = P15_53834; ({ const Value t111478[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t111477, NM(264), SITE(73616), t111478, uint32_t(1)); }); })}; invoke(t111475, NM(260), SITE(73617), t111476, uint32_t(2)); }); });
for (Walk t111479(listed({Value((-23.0)), Value((-11.0)), Value(1.0), Value(12.0)})); t111479.next();) { Value a2_53836 = t111479.now();
{
(void)({ const Value t111480 = P15_53834; ({ const Value t111481[] = {a2_53836, Value(11.0), Value(3.4), Value(5.0), w_53835}; invoke(t111480, NM(107), SITE(73618), t111481, uint32_t(5)); }); });
(void)({ const Value t111482 = P15_53834; ({ const Value t111483[] = {listed({listed({Value((num(a2_53836) - 0.4)), Value(16.0)}), listed({add(a2_53836, Value(1.7)), Value(20.4)}), listed({add(a2_53836, Value(3.8)), Value(16.0)})}), ({ const Value t111484 = P15_53834; ({ const Value t111485[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t111484, NM(264), SITE(73619), t111485, uint32_t(1)); }); })}; invoke(t111482, NM(260), SITE(73620), t111483, uint32_t(2)); }); });
}
}
(void)({ const Value t111486 = P15_53834; ({ const Value t111487[] = {Value((-6.0)), Value(12.0), Value(9.0), Value(17.0), w_53835}; invoke(t111486, NM(107), SITE(73621), t111487, uint32_t(5)); }); });
(void)({ const Value t111488 = P15_53834; ({ const Value t111489[] = {listed({listed({Value((-7.0)), Value(29.0)}), listed({Value((-1.5)), Value(35.0)}), listed({Value(4.0), Value(29.0)})}), ({ const Value t111490 = P15_53834; ({ const Value t111491[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t111490, NM(264), SITE(73622), t111491, uint32_t(1)); }); })}; invoke(t111488, NM(260), SITE(73623), t111489, uint32_t(2)); }); });
(void)({ const Value t111492 = P15_53834; ({ const Value t111493[] = {Value((-20.0)), Value(5.0), Value(9.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.6), get(i_53831, NM(131), SITE(73624)), made(SHAPE(450), {Value(1.0), Value(0.7)})}; invoke(t111492, NM(269), SITE(73625), t111493, uint32_t(10)); }); });
(void)({ const Value t111494 = P15_53834; ({ const Value t111495[] = {Value((-4.0)), Value(16.0), Value(2.0), Value(3.0), Value(3.6), Value(4.0), Value(1.1), Value(1.6), add(get(i_53831, NM(131), SITE(73626)), Value(1.0))}; invoke(t111494, NM(269), SITE(73627), t111495, uint32_t(9)); }); });
(void)({ const Value t111496 = P15_53834; ({ const Value t111497[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), Value(0.4), Value(0.1)}; invoke(t111496, NM(267), SITE(73628), t111497, uint32_t(3)); }); });
(void)({ const Value t111498 = P15_53834; ({ const Value t111499[] = {listed({listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(29.0)}), listed({Value(3.0), Value(29.0)}), listed({Value(3.0), Value(12.0)})}), Value(0.45), Value(0.1)}; invoke(t111498, NM(267), SITE(73629), t111499, uint32_t(3)); }); });
(void)({ const Value t111500 = P15_53834; ({ const Value t111501[] = {listed({listed({listed({Value(25.0), Value(9.0)}), listed({Value(25.0), Value(16.0)})})}), get(P15_53834, NM(254), SITE(73630)), Value(0.8)}; invoke(t111500, NM(261), SITE(73631), t111501, uint32_t(3)); }); });
(void)({ const Value t111502[] = {K_53830, P15_53834, Value((-34.0)), Value(38.0), Value(4.0)}; call(G.mirror_433, undefined, t111502, uint32_t(5)); });
return undefined;
}
// function 17113
Value w7929(const Call& c) { Globals& G = *now_; (void)c;     Value K_53930 = c[0]; Value i_53931 = c[1]; Value T5_53932 = c[2]; 
Value P15_53933 = f128(K_53930, T5_53932, made(SHAPE(1317), {Value(1.0), Value((less(({ const Value t111821 = T5_53932; ({ const Value t111822[] = {Value(1.0)}; invoke(t111821, NM(152), SITE(73839), t111822, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall5_53934 = ({ Value t111825 = G.PALE_678; element(t111825, double(i32((num(({ const Value t111823 = T5_53932; ({ const Value t111824[] = {Value(2.0)}; invoke(t111823, NM(152), SITE(73840), t111824, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value roof5_53935 = (less(({ const Value t111826 = T5_53932; ({ const Value t111827[] = {Value(3.0)}; invoke(t111826, NM(152), SITE(73841), t111827, uint32_t(1)); }); }), Value(0.5), 0) ? G.TILE_426 : G.SLATE_425); double w_53936 = (9.0 + (2.0 * num(({ const Value t111828 = T5_53932; ({ const Value t111829[] = {Value(4.0)}; invoke(t111828, NM(152), SITE(73842), t111829, uint32_t(1)); }); })))); bool cap4_53937 = less(({ const Value t111830 = T5_53932; ({ const Value t111831[] = {Value(5.0)}; invoke(t111830, NM(152), SITE(73843), t111831, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t111832 = P15_53933; ({ const Value t111833[] = {Value((-4.4)), Value(0.0), Value((12.0 + (3.0 * num(({ const Value t111834 = T5_53932; ({ const Value t111835[] = {Value(6.0)}; invoke(t111834, NM(152), SITE(73844), t111835, uint32_t(1)); }); }))))), TX(86), Value(Jmod(num(get(i_53931, NM(131), SITE(73845))), 5.0))}; invoke(t111832, NM(276), SITE(73846), t111833, uint32_t(5)); }); });
(void)({ const Value t111836 = P15_53933; ({ const Value t111837[] = {Value(0.0), Value((-0.3)), Value(w_53936), Value(4.4), Value(4.0), wall5_53934, roof5_53935, Value(0.0)}; invoke(t111836, NM(90), SITE(73847), t111837, uint32_t(8)); }); });
(void)({ const Value t111838 = P15_53933; ({ const Value t111839[] = {listed({listed({Value((w_53936 - 0.2)), Value((-0.3))}), listed({Value((w_53936 - 0.2)), Value(3.8)}), listed({Value((w_53936 + 2.4)), Value(3.4)}), listed({Value((w_53936 + 3.0)), Value((-0.3))})}), wall5_53934}; invoke(t111838, NM(260), SITE(73848), t111839, uint32_t(2)); }); });
(void)({ const Value t111840 = P15_53933; ({ const Value t111841[] = {listed({listed({Value((w_53936 - 0.4)), Value(3.7)}), listed({Value((w_53936 - 0.2)), Value(6.6)}), listed({Value((w_53936 + 1.4)), Value(5.4)}), listed({Value((w_53936 + 3.3)), Value(3.2)})}), ({ const Value t111842 = P15_53933; ({ const Value t111843[] = {roof5_53935}; invoke(t111842, NM(264), SITE(73849), t111843, uint32_t(1)); }); })}; invoke(t111840, NM(260), SITE(73850), t111841, uint32_t(2)); }); });
(void)({ const Value t111844 = P15_53933; ({ const Value t111845[] = {Value(0.9), Value(7.4), Value(1.8), Value(2.6), wall5_53934}; invoke(t111844, NM(107), SITE(73851), t111845, uint32_t(5)); }); });
(void)({ const Value t111846 = P15_53933; ({ const Value t111847[] = {Value(1.4), Value(8.1), Value(0.8), Value(1.2), listed({Value(62.0), Value(60.0), Value(58.0)}), Value(false)}; invoke(t111846, NM(107), SITE(73852), t111847, uint32_t(6)); }); });
if (cap4_53937) {
(void)({ const Value t111848 = P15_53933; ({ const Value t111849[] = {listed({listed({Value(0.6), Value(9.9)}), listed({Value(1.1), Value(11.0)}), listed({Value(0.8), Value(12.0)}), listed({Value(1.8), Value(14.2)}), listed({Value(2.8), Value(12.0)}), listed({Value(2.5), Value(11.0)}), listed({Value(3.0), Value(9.9)})}), ({ const Value t111850 = P15_53933; ({ const Value t111851[] = {G.COPPER2_675}; invoke(t111850, NM(264), SITE(73853), t111851, uint32_t(1)); }); })}; invoke(t111848, NM(260), SITE(73854), t111849, uint32_t(2)); }); });
} else {
(void)({ const Value t111852 = P15_53933; ({ const Value t111853[] = {listed({listed({Value(0.5), Value(9.9)}), listed({Value(1.8), Value(14.0)}), listed({Value(3.1), Value(9.9)})}), ({ const Value t111854 = P15_53933; ({ const Value t111855[] = {G.SLATE_425}; invoke(t111854, NM(264), SITE(73855), t111855, uint32_t(1)); }); })}; invoke(t111852, NM(260), SITE(73856), t111853, uint32_t(2)); }); });
}
(void)({ const Value t111856 = P15_53933; ({ const Value t111857[] = {listed({listed({listed({Value(1.8), Value(14.0)}), listed({Value(1.8), Value(15.4)})}), listed({listed({Value(1.35), Value(14.9)}), listed({Value(2.25), Value(14.9)})})}), get(P15_53933, NM(254), SITE(73857)), Value(1.0)}; invoke(t111856, NM(261), SITE(73858), t111857, uint32_t(3)); }); });
(void)({ const Value t111858 = P15_53933; ({ const Value t111859[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.8)}), listed({Value(1.8), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(2.4), Value(0.0)})}), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t111858, NM(260), SITE(73859), t111859, uint32_t(2)); }); });
(void)({ const Value t111860 = P15_53933; ({ const Value t111861[] = {Value(4.0), Value(1.5), Value(3.0), Value(1.0), Value((w_53936 * 0.2)), Value(0.0), Value(0.8), Value(1.8), get(i_53931, NM(131), SITE(73860)), made(SHAPE(450), {Value(1.0), Value(0.5)})}; invoke(t111860, NM(269), SITE(73861), t111861, uint32_t(10)); }); });
(void)({ const Value t111862 = P15_53933; ({ const Value t111863[] = {Value((w_53936 + 6.4)), Value(0.0), Value((9.0 + (3.0 * num(({ const Value t111864 = T5_53932; ({ const Value t111865[] = {Value(7.0)}; invoke(t111864, NM(152), SITE(73862), t111865, uint32_t(1)); }); }))))), TX(86), Value((2.0 + Jmod(num(get(i_53931, NM(131), SITE(73863))), 3.0)))}; invoke(t111862, NM(276), SITE(73864), t111863, uint32_t(5)); }); });
(void)({ const Value t111866 = P15_53933; ({ const Value t111867[] = {Value((-2.8)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t111866, NM(107), SITE(73865), t111867, uint32_t(6)); }); });
(void)({ const Value t111868 = P15_53933; ({ const Value t111869[] = {Value((-1.4)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t111868, NM(107), SITE(73866), t111869, uint32_t(6)); }); });
(void)({ const Value t111870 = P15_53933; ({ const Value t111871[] = {Value((-3.0)), Value(0.42), Value(1.9), Value(0.14), listed({Value(140.0), Value(108.0), Value(78.0)}), Value(false)}; invoke(t111870, NM(107), SITE(73867), t111871, uint32_t(6)); }); });
(void)({ const Value t111872 = P15_53933; ({ const Value t111873[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(w_53936), Value(4.0)}), listed({Value(w_53936), Value(0.0)})}), Value(0.35), Value(0.3)}; invoke(t111872, NM(267), SITE(73868), t111873, uint32_t(3)); }); });
return undefined;
}
// lakes 17268
Value w7948(const Call& c) { Globals& G = *now_; (void)c;     Value X_54034 = c[0]; Value z_54035 = c[1]; Value base10_54036 = c[2]; Value k_54037 = c[3]; Value sd_54038 = c[4]; Value w_54039 = c[5]; 
Value V4_54040 = get(G.LEVEL2_684, NM(1599), SITE(74011)); Value B13_54041 = ({ const Value t112151[] = {w_54039, X_54034}; call(G.far2_505, undefined, t112151, uint32_t(2)); }); Value q2_54042 = ({ const Value t112152[] = {sd_54038, add(Value(1440.0), k_54037), Value((num(X_54034) / ((num(z_54035) * 0.22) + 90.0)))}; call(G.noise_229, undefined, t112152, uint32_t(3)); }); Value R4_54043 = ({ const Value t112153[] = {sd_54038, add(Value(1430.0), k_54037), Value((num(X_54034) / ((num(z_54035) * 0.9) + 300.0)))}; call(G.noise_229, undefined, t112153, uint32_t(3)); });
if (less(z_54035, Value(62.0), 0)) {
return Value(({ Value t112155 = add(V4_54040, Value(1.4)); Jmax(num(t112155), ({ double t112154 = (num(base10_54036) - 1.5); (t112154 + (0.4 * num(q2_54042))); })); }));
}
if (less(z_54035, Value(78.0), 0)) {
return (less(B13_54041, Value(90.0), 0) ? Value(({ Value t112157 = add(V4_54040, Value(1.2)); Jmax(num(t112157), ({ double t112156 = (num(base10_54036) - 2.6); (t112156 + (0.5 * num(q2_54042))); })); })) : ({ const Value t112158[] = {Value((num(base10_54036) - 2.4)), add(V4_54040, Value(0.9)), ({ const Value t112159[] = {B13_54041, Value(80.0), Value(160.0)}; call(G.ease_227, undefined, t112159, uint32_t(3)); })}; call(G.mix3_225, undefined, t112158, uint32_t(3)); }));
}
Value up6_54044 = ({ Value t112165 = ({ Value t112164 = ({ Value t112163 = ({ const Value t112160[] = {Value((num(base10_54036) - 2.2)), add(V4_54040, Value(1.8)), ({ const Value t112161[] = {B13_54041, Value(80.0), Value(150.0)}; call(G.ease_227, undefined, t112161, uint32_t(3)); })}; call(G.mix3_225, undefined, t112160, uint32_t(3)); }); add(t112163, Value(({ double t112162 = (1.0 - std::exp(((-Jmax(0.0, (num(z_54035) - Jmax(70.0, num(B13_54041))))) / 900.0))); (t112162 * (16.0 + (20.0 * num(R4_54043)))); }))); }); add(t112164, Value((1.4 * num(q2_54042)))); }); add(t112165, Value((less(z_54035, Value(6000.0), 1) ? 12.0 : 0.0))); });
return ({ const Value t112166[] = {Value((num(V4_54040) - 3.0)), up6_54044, ({ const Value t112167[] = {Value((num(z_54035) - num(B13_54041))), Value(((-14.0) - (num(z_54035) * 0.06))), Value((6.0 + (num(z_54035) * 0.06)))}; call(G.ease_227, undefined, t112167, uint32_t(3)); })}; call(G.mix3_225, undefined, t112166, uint32_t(3)); });
}
// foothills 17307
Value w7952(const Call& c) { Globals& G = *now_; (void)c;     Value X_54077 = c[0]; Value z_54078 = c[1]; Value base10_54079 = c[2]; Value k_54080 = c[3]; Value sd_54081 = c[4]; 
Value q2_54082 = ({ const Value t112212[] = {sd_54081, add(k_54080, Value(40.0)), Value((num(X_54077) / ((num(z_54078) * 0.15) + 70.0)))}; call(G.noise_229, undefined, t112212, uint32_t(3)); }); Value R4_54083 = ({ const Value t112213[] = {sd_54081, k_54080, Value((num(X_54077) / ((num(z_54078) * 0.42) + 230.0)))}; call(G.noise_229, undefined, t112213, uint32_t(3)); }); double off3_54084 = Jmax(0.0, (num(z_54078) - 36.0));
if (less(z_54078, Value(5000.0), 0)) {
return Value(({ Value t112215 = add(base10_54079, Value(((92.0 * (1.0 - std::exp((((-0.055) * Jmax(4.0, off3_54084)) / 92.0)))) * (({ double t112214 = (num(R4_54083) * 1.05); (t112214 + (num(q2_54082) * 0.3)); }) + 0.2)))); (num(t112215) - (num(z_54078) * 0.0015)); }));
}
double r_54085 = (1.0 - std::fabs(num(({ const Value t112216[] = {sd_54081, k_54080, Value((num(X_54077) / ((num(z_54078) * 0.3) + 1300.0)))}; call(G.noise_229, undefined, t112216, uint32_t(3)); })))); double r22_54086 = (1.0 - std::fabs(num(({ const Value t112217[] = {sd_54081, add(k_54080, Value(40.0)), Value((num(X_54077) / ((num(z_54078) * 0.09) + 420.0)))}; call(G.noise_229, undefined, t112217, uint32_t(3)); })))); double r32_54087 = (1.0 - std::fabs(num(({ const Value t112218[] = {sd_54081, add(k_54080, Value(60.0)), Value((num(X_54077) / ((num(z_54078) * 0.03) + 120.0)))}; call(G.noise_229, undefined, t112218, uint32_t(3)); }))));
return add(base10_54079, Value((less(z_54078, Value(9000.0), 0) ? ((210.0 + ((420.0 * r_54085) * r_54085)) + (120.0 * r22_54086)) : (less(z_54078, Value(20000.0), 0) ? (((760.0 + ((1150.0 * r_54085) * r_54085)) + ((460.0 * r22_54086) * r22_54086)) + (110.0 * r32_54087)) : (((1250.0 + ((1650.0 * r_54085) * r_54085)) + ((620.0 * r22_54086) * r22_54086)) + (170.0 * r32_54087))))));
}
// winter 18145
Value w8028(const Call& c) { (void)c;     Value e_54481 = c[0]; 
return Value(less(get(e_54481, NM(347), SITE(74594)), Value(0.4), 1));
}
// species 18146
Value w8035(const Call& c) { (void)c;     Value r_54488 = c[0]; 
return (less(r_54488, Value(0.75), 0) ? listed({TX(86), Value(7.0), Value(13.0)}) : listed({TX(92), Value(1.5), Value(3.0)}));
}
// umbrella 18611
Value w8054(const Call& c) { (void)c;     Value P15_54526 = c[0]; Value a2_54527 = c[1]; Value h4_54528 = c[2]; Value w_54529 = c[3]; Value q2_54530 = c[4]; 
(void)({ const Value t113087 = P15_54526; ({ const Value t113088[] = {listed({listed({listed({a2_54527, Value(0.0)}), listed({a2_54527, h4_54528})})}), get(P15_54526, NM(254), SITE(74629)), Value(1.0)}; invoke(t113087, NM(261), SITE(74630), t113088, uint32_t(3)); }); });
(void)({ const Value t113089 = P15_54526; ({ const Value t113090[] = {listed({listed({Value((num(a2_54527) - num(w_54529))), Value((num(h4_54528) - 0.5))}), listed({Value((num(a2_54527) - (num(w_54529) * 0.5))), Value((num(h4_54528) - 0.05))}), listed({a2_54527, add(h4_54528, Value(0.15))}), listed({add(a2_54527, Value((num(w_54529) * 0.5))), Value((num(h4_54528) - 0.05))}), listed({add(a2_54527, w_54529), Value((num(h4_54528) - 0.5))})}), q2_54530}; invoke(t113089, NM(260), SITE(74631), t113090, uint32_t(2)); }); });
return undefined;
}
// kiosk 18643
Value w8061(const Call& c) { Globals& G = *now_; (void)c;     Value K_54565 = c[0]; Value q2_54566 = c[1]; Value T5_54567 = c[2]; 
Value P15_54568 = f128(K_54565, T5_54567, undefined); Value c1_54569 = ({ Value t113146 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(54.0), Value(100.0), Value(140.0)}), listed({Value(70.0), Value(120.0), Value(84.0)})}); element(t113146, double(i32((num(({ const Value t113144 = T5_54567; ({ const Value t113145[] = {Value(1.0)}; invoke(t113144, NM(152), SITE(74653), t113145, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t113147 = T5_54567; ({ const Value t113148[] = {get(T5_54567, NM(7), SITE(74654)), get(T5_54567, NM(8), SITE(74655)), Value(2.4)}; invoke(t113147, NM(330), SITE(74656), t113148, uint32_t(3)); }); });
(void)({ const Value t113149 = P15_54568; ({ const Value t113150[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.7), listed({Value(212.0), Value(200.0), Value(170.0)})}; invoke(t113149, NM(107), SITE(74657), t113150, uint32_t(5)); }); });
(void)({ const Value t113151 = P15_54568; ({ const Value t113152[] = {Value((-1.5)), Value(1.0), Value(3.0), Value(1.2), ({ const Value t113153 = K_54565; ({ const Value t113154[] = {({ const Value t113155 = K_54565; ({ const Value t113156[] = {({ const Value t113157 = get(K_54565, NM(186), SITE(74658)); ({ const Value t113158[] = {listed({Value(70.0), Value(78.0), Value(84.0)})}; invoke(t113157, NM(282), SITE(74659), t113158, uint32_t(1)); }); }), G.WARM4_422, Value((0.8 * num(({ const Value t113159 = get(K_54565, NM(186), SITE(74660)); ({ const Value t113160[] = {({ const Value t113161 = T5_54567; ({ const Value t113162[] = {Value(2.0)}; invoke(t113161, NM(152), SITE(74661), t113162, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t113159, NM(126), SITE(74662), t113160, uint32_t(4)); }); }))))}; invoke(t113155, NM(249), SITE(74663), t113156, uint32_t(3)); }); })}; invoke(t113153, NM(248), SITE(74664), t113154, uint32_t(1)); }); })}; invoke(t113151, NM(107), SITE(74665), t113152, uint32_t(5)); }); });
(void)({ const Value t113163[] = {P15_54568, K_54565, Value((-1.5)), Value(1.0), Value(3.0), Value(1.15), get(q2_54566, NM(135), SITE(74666))}; call(G.inside3_750, undefined, t113163, uint32_t(7)); });
(void)({ const Value t113164 = P15_54568; ({ const Value t113165[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.12), listed({Value(150.0), Value(120.0), Value(86.0)})}; invoke(t113164, NM(107), SITE(74667), t113165, uint32_t(5)); }); });
(void)({ const Value t113166 = P15_54568; ({ const Value t113167[] = {Value((-2.3)), Value(2.7), Value(4.6), Value(0.3), listed({Value(90.0), Value(92.0), Value(92.0)})}; invoke(t113166, NM(107), SITE(74668), t113167, uint32_t(5)); }); });
(void)({ const Value t113168[] = {P15_54568, Value((-2.0)), Value(2.1), Value(4.0), Value(0.5), Value(0.6), Value(8.0), c1_54569, listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.stripes_746, undefined, t113168, uint32_t(9)); });
(void)({ const Value t113169 = P15_54568; ({ const Value t113170[] = {Value((-1.35)), Value(3.0), Value(2.7), Value(0.85), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t113169, NM(107), SITE(74669), t113170, uint32_t(5)); }); });
(void)({ const Value t113171 = P15_54568; ({ const Value t113172[] = {TX(6658), Value(0.0), Value(3.19), Value(0.66), listed({Value(240.0), Value(236.0), Value(220.0)})}; invoke(t113171, NM(37), SITE(74670), t113172, uint32_t(5)); }); });
{ double e_54570 = 0.0;
for (; (e_54570 < 4.0); (e_54570 = (e_54570 + 1.0))) {
(void)({ const Value t113174 = P15_54568; ({ const Value t113175[] = {Value(((-1.8) + (e_54570 * 0.5))), Value(0.15), Value(0.4), Value(0.55), ({ Value t113176 = listed({listed({Value(220.0), Value(216.0), Value(200.0)}), listed({Value(200.0), Value(190.0), Value(120.0)}), listed({Value(150.0), Value(170.0), Value(190.0)})}); element(t113176, Jmod(e_54570, 3.0)); }), Value(false)}; invoke(t113174, NM(107), SITE(74671), t113175, uint32_t(6)); }); });
} }
if ((less(get(get(K_54565, NM(186), SITE(74672)), NM(367), SITE(74673)), Value((-9.0)), 1) && less(get(get(K_54565, NM(145), SITE(74674)), NM(128), SITE(74675)), Value(0.4), 0))) {
{
(void)({ const Value t113177[] = {K_54565, q2_54566, Value(2.9), made(SHAPE(235), {TX(664), Value((-1.0))})}; call(G.one2_744, undefined, t113177, uint32_t(4)); });
(void)({ const Value t113178[] = {K_54565, q2_54566, Value(3.8), made(SHAPE(1334), {TX(664), Value((-1.0)), Value(1.0), TX(6659)}), Value(1.0)}; call(G.one2_744, undefined, t113178, uint32_t(5)); });
if (less(({ const Value t113179 = T5_54567; ({ const Value t113180[] = {Value(3.0)}; invoke(t113179, NM(152), SITE(74676), t113180, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t113181[] = {K_54565, q2_54566, Value((-2.8)), made(SHAPE(1335), {Value(1.0), TX(65)}), Value(2.0)}; call(G.one2_744, undefined, t113181, uint32_t(5)); });
}
}
}
return undefined;
}
// function 19805
Value w8148(const Call& c) { (void)c;   const Value r_55050 = c.fn->held_()[0]; const Value a2_55046 = c.fn->held_()[1]; const Value b_55047 = c.fn->held_()[2]; const Value c2_55048 = c.fn->held_()[3]; Box* n3_55049 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
return Value((less(f8144(a2_55046, b_55047, c2_55048, n3_55049), Value(0.5), 0) ? (-1.0) : 1.0));
}
// walk 20679
Value w8169(const Call& c) { (void)c;     Value o_55146 = c[0]; 
return Value((equal(get(o_55146, NM(158), SITE(75511)), TX(2016)) ? 2.0 : 4.0));
}
// mind 21982
Value w8223(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55308 = c[0]; Value odd3_55309 = c[1]; Value back5_55310 = c[2]; Value town2_55311 = c[3]; 
if (truthy(({ const Value t115013 = ({ const Value t115010 = get(get(self, NM(550), SITE(75800)), NM(2747), SITE(75801)); truthy(t115010) ? t115010 : ({ const Value t115009 = odd3_55309; !truthy(t115009) ? t115009 : get(get(self, NM(550), SITE(75802)), NM(2195), SITE(75803)); }); }); !truthy(t115013) ? t115013 : Value(!truthy(({ const Value t115011 = G.SILENT_876; ({ const Value t115012[] = {get(o_55308, NM(158), SITE(75804))}; invoke(t115011, NM(57), SITE(75805), t115012, uint32_t(1)); }); }))); }))) {
return ({ const Value t115014 = self; ({ const Value t115015[] = {o_55308, odd3_55309}; invoke(t115014, NM(905), SITE(75806), t115015, uint32_t(2)); }); });
}
Value q2_55312 = get(self, NM(1182), SITE(75807)); double p_55313 = ({ double t115017 = ({ Value t115016 = (truthy(odd3_55309) ? get(q2_55312, NM(2748), SITE(75808)) : get(q2_55312, NM(662), SITE(75809))); (num(t115016) * (less(get(o_55308, NM(139), SITE(75810)), Value(0.0), 1) ? 1.0 : 0.25)); }); (t115017 * (truthy(town2_55311) ? 0.5 : 1.0)); });
(void)({ const double t115018 = 0.0; set(o_55308, NM(2749), Value(t115018), SITE(75811)); t115018; });
Value r_55314 = ({ const Value t115019 = self; invoke(t115019, NM(1295), SITE(75812), nullptr, uint32_t(0)); });
if (({ Value t115021 = ({ const Value t115020 = self; invoke(t115020, NM(1295), SITE(75813), nullptr, uint32_t(0)); }); less(t115021, Value((truthy(odd3_55309) ? 0.4 : 0.12)), 0); })) {
(void)({ const double t115023 = (0.7 + (0.5 * num(({ const Value t115022 = self; invoke(t115022, NM(1295), SITE(75814), nullptr, uint32_t(0)); })))); set(o_55308, NM(219), Value(t115023), SITE(75815)); t115023; });
}
if ((less(r_55314, Value(p_55313), 1) || ({ Value t115024 = get(get(self, NM(550), SITE(75816)), NM(148), SITE(75817)); less(t115024, get(self, NM(2166), SITE(75818)), 0); }))) {
return undefined;
}
Value how_55315 = ({ const Value t115025[] = {get(q2_55312, NM(2741), SITE(75819)), ({ const Value t115026 = self; invoke(t115026, NM(1295), SITE(75820), nullptr, uint32_t(0)); })}; call(G.pickWay_885, undefined, t115025, uint32_t(2)); });
if (truthy(({ const Value t115030 = ({ const Value t115028 = back5_55310; !truthy(t115028) ? t115028 : Value(({ Value t115027 = how_55315; equal(t115027, Value(G.TAP_880)); })); }); !truthy(t115030) ? t115030 : Value(less(({ const Value t115029 = self; invoke(t115029, NM(1295), SITE(75821), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
(void)(how_55315 = Value(G.SHORT3_881));
}
if (truthy(({ const Value t115031 = self; ({ const Value t115032[] = {o_55308, how_55315, (truthy(odd3_55309) ? (truthy(back5_55310) ? TX(6722) : TX(6723)) : TX(65))}; invoke(t115031, NM(2737), SITE(75822), t115032, uint32_t(3)); }); }))) {
{
(void)({ const double t115033 = 1.0; set(o_55308, NM(2749), Value(t115033), SITE(75823)); t115033; });
(void)({ const Value t115038 = ({ Value t115037 = get(get(self, NM(550), SITE(75824)), NM(148), SITE(75825)); add(t115037, ({ Arr* t115034 = array(2); spread(t115034, ({ const Value t115035 = get(q2_55312, NM(476), SITE(75826)); truthy(t115035) ? t115035 : listed({Value(15.0), Value(90.0)}); })); t115034->push(Value(Jpow(num(({ const Value t115036 = self; invoke(t115036, NM(1295), SITE(75827), nullptr, uint32_t(0)); })), 2.2))); const Value t115034r = call(G.mix3_225, undefined, t115034->a, uint32_t(t115034->n)); keep(t115034); t115034r; })); }); set(self, NM(2166), t115038, SITE(75828)); t115038; });
}
}
return undefined;
}
// slip 22841
Value w8304(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55620 = c[0]; Value l_55621 = c[1]; Value secs2_55622 = c[2]; Value hurry_55623 = c[3]; 
if (equal(o_55620, get(self, NM(550), SITE(76693)))) {
{
(void)({ const Value t115860 = made(SHAPE(1376), {(less(l_55621, Value(0.0), 0) ? Value(({ double t115859 = G.SELF_938; Jmax(t115859, num(({ const Value t115857 = get(self, NM(550), SITE(76694)); ({ const Value t115858[] = {o_55620}; invoke(t115857, NM(435), SITE(76695), t115858, uint32_t(1)); }); }))); })) : l_55621), hurry_55623}); set(self, NM(2785), t115860, SITE(76696)); t115860; });
return undefined;
}
}
Value T5_55624 = get(self, NM(550), SITE(76697));
if ((((((less(l_55621, Value(0.0), 0) && less(get(o_55620, NM(139), SITE(76698)), Value(0.0), 1)) && less(get(T5_55624, NM(951), SITE(76699)), Value((-0.3)), 0)) && ({ Value t115861 = get(T5_55624, NM(77), SITE(76700)); less(t115861, Value((num(get(o_55620, NM(77), SITE(76701))) - 14.0)), 1); })) && ({ double t115863 = ({ Value t115862 = get(T5_55624, NM(77), SITE(76702)); (num(t115862) - num(get(o_55620, NM(77), SITE(76703)))); }); (t115863 < (40.0 + (num(get(o_55620, NM(182), SITE(76704))) * 4.0))); })) && (std::fabs(num(get(T5_55624, NM(182), SITE(76705)))) < 9.0))) {
(void)(l_55621 = Value(0.0));
}
if (((less(l_55621, Value(0.0), 0) && less(get(o_55620, NM(2786), SITE(76706)), Value(0.0), 1)) && ({ Value t115864 = get(o_55620, NM(2057), SITE(76707)); less(t115864, l_55621, 0); }))) {
(void)(l_55621 = get(o_55620, NM(2057), SITE(76708)));
}
(void)({ const Value t115865 = l_55621; set(o_55620, NM(2057), t115865, SITE(76709)); t115865; });
(void)({ const double t115867 = Jmax(num(({ const Value t115866 = get(o_55620, NM(2786), SITE(76710)); truthy(t115866) ? t115866 : Value(0.0); })), num(secs2_55622)); set(o_55620, NM(2786), Value(t115867), SITE(76711)); t115867; });
(void)({ const Value t115868 = hurry_55623; set(o_55620, NM(1050), t115868, SITE(76712)); t115868; });
return undefined;
}
// gate 22858
Value w8306(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_55628 = c[0]; Value v_55629 = c[1]; Value hit2_55630 = c[2]; Value t_55631 = c[3]; 
Value T5_55632 = get(self, NM(550), SITE(76713));
if (truthy(({ const bool t115869 = !truthy(hit2_55630); t115869 ? Value(t115869) : get(self, NM(1174), SITE(76714)); }))) {
return Value(true);
}
double half5_55633 = (num(({ Value t115870 = get(hit2_55630, NM(58), SITE(76715)); add(t115870, get(T5_55632, NM(58), SITE(76716))); })) / 2.0);
if (truthy(({ const bool t115872 = ({ Value t115871 = get(T5_55632, NM(1050), SITE(76717)); less(t115871, get(T5_55632, NM(182), SITE(76718)), 1); }); !t115872 ? Value(t115872) : get(get(T5_55632, NM(4), SITE(76719)), NM(53), SITE(76720)); }))) {
{
Value c2_55635 = ({ const Value t115873 = get(T5_55632, NM(105), SITE(76721)); ({ const Value t115874[] = {add(s2_55628, Value(70.0))}; invoke(t115873, NM(53), SITE(76722), t115874, uint32_t(1)); }); });
if (truthy(({ const Value t115876 = ({ const Value t115875 = get(c2_55635, NM(419), SITE(76723)); truthy(t115875) ? t115875 : get(c2_55635, NM(471), SITE(76724)); }); truthy(t115876) ? t115876 : Value(less(get(c2_55635, NM(501), SITE(76725)), Value((1.0 / 160.0)), 1)); }))) {
return Value(false);
}
}
}
Value need3_55634 = add(({ const Value t115877 = self; ({ const Value t115878[] = {Value(((num(get(hit2_55630, NM(77), SITE(76726))) - num(s2_55628)) - half5_55633)), Value(half5_55633), Value((num(v_55629) - num(get(hit2_55630, NM(182), SITE(76727)))))}; invoke(t115877, NM(563), SITE(76728), t115878, uint32_t(3)); }); }), Value(1.0));
for (Walk t115879(get(T5_55632, NM(198), SITE(76729))); t115879.next();) { Value o_55636 = t115879.now();
if (((less(get(o_55636, NM(139), SITE(76730)), Value(0.0), 0) && !truthy(get(o_55636, NM(541), SITE(76731)))) && less(get(o_55636, NM(182), SITE(76732)), Value(3.0), 1))) {
{
double d_55637 = (num(get(o_55636, NM(77), SITE(76733))) - num(s2_55628));
if (((d_55637 < 0.0) || less(Value(d_55637), add(Value(G.FAR_935), v_55629), 1))) {
continue;
}
double tm_55638 = ({ double t115881 = (d_55637 - (num(({ Value t115880 = get(o_55636, NM(58), SITE(76734)); add(t115880, get(T5_55632, NM(58), SITE(76735))); })) / 2.0)); (t115881 / num(add(v_55629, get(o_55636, NM(182), SITE(76736))))); });
if ((less(Value(tm_55638), need3_55634, 0) && (tm_55638 > (-0.2)))) {
{
if ((({ Value t115883 = get(T5_55632, NM(148), SITE(76737)); (num(t115883) - num(({ const Value t115882 = get(self, NM(1470), SITE(76738)); truthy(t115882) ? t115882 : Value((-9.0)); }))); }) > 3.0)) {
({ const Value t115884 = get(self, NM(1875), SITE(76739)); const Value t115886 = get(t115884, NM(881), SITE(76740)); const double t115887 = (num(t115886) + 1.0); set(t115884, NM(881), Value(t115887), SITE(76741)); t115887; });
}
(void)({ const Value t115888 = get(T5_55632, NM(148), SITE(76742)); set(self, NM(1470), t115888, SITE(76743)); t115888; });
return Value(false);
}
}
}
}
}
return Value(true);
}
// constructor 23371
Value w8345(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_55852 = c[0]; 
(void)({ const Value t116467 = T5_55852; set(self, NM(550), t116467, SITE(77379)); t116467; });
(void)({ const double t116468 = 0.0; set(self, NM(1875), Value(t116468), SITE(77380)); t116468; });
(void)({ const double t116469 = 0.0; set(self, NM(2808), Value(t116469), SITE(77381)); t116469; });
(void)({ const Value t116470 = null; set(self, NM(1752), t116470, SITE(77382)); t116470; });
(void)({ const double t116471 = 0.0; set(self, NM(2754), Value(t116471), SITE(77383)); t116471; });
(void)({ const double t116472 = 0.0; set(self, NM(894), Value(t116472), SITE(77384)); t116472; });
return self;
}
// at15 23647
Value w8375(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value lo_56032 = c.fn->held_()[0]; const double hi_56033 = num(c.fn->held_()[1]); const Value o_56024 = c.fn->held_()[2]; const Value z0_56031 = c.fn->held_()[3]; const Value h4_56030 = c.fn->held_()[4]; const Value list5_56028 = c.fn->held_()[5]; const Value gap3_56034 = c.fn->held_()[6]; const Value E2_56029 = c.fn->held_()[7]; const Value me_56026 = c.fn->held_()[8]; Box* best2_56035 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value z_56037 = c[0]; Value k_56038 = c[1]; 
if ((less(z_56037, Value((num(lo_56032) - 0.000001)), 0) || less(z_56037, Value((hi_56033 + 0.000001)), 1))) {
return undefined;
}
Value slack_56039 = ({ const Value t116832 = self; ({ const Value t116833[] = {o_56024, z0_56031, z_56037, h4_56030, list5_56028, gap3_56034}; invoke(t116832, NM(225), SITE(77721), t116833, uint32_t(6)); }); });
if (truthy(({ const bool t116836 = equal(slack_56039, null); t116836 ? Value(t116836) : ({ const Value t116834 = self; ({ const Value t116835[] = {o_56024, z_56037, get(E2_56029, NM(580), SITE(77722))}; invoke(t116834, NM(2816), SITE(77723), t116835, uint32_t(3)); }); }); }))) {
return undefined;
}
bool wrong_56040 = (less(get(o_56024, NM(139), SITE(77726)), Value(0.0), 1) ? less(z_56037, get(E2_56029, NM(580), SITE(77724)), 1) : less(z_56037, get(E2_56029, NM(580), SITE(77725)), 0)); Value u_56041 = ({ Value t116847 = ({ Value t116844 = add(({ Value t116840 = ({ const Value t116837 = self; ({ const Value t116838[] = {o_56024, Value((num(z_56037) - num(z0_56031)))}; invoke(t116837, NM(2578), SITE(77727), t116838, uint32_t(2)); }); }); add(t116840, Value((wrong_56040 ? (0.9 + (6.0 * num(({ const Value t116839 = get(self, NM(789), SITE(77728)); truthy(t116839) ? t116839 : Value(0.0); })))) : 0.0))); }), k_56038); add(t116844, Value(((({ double t116843 = (num(z_56037) - (num(({ Value t116841 = get(me_56026, NM(120), SITE(77729)); add(t116841, get(me_56026, NM(121), SITE(77730))); })) / 2.0)); (t116843 * (num(z0_56031) - (num(({ Value t116842 = get(me_56026, NM(120), SITE(77731)); add(t116842, get(me_56026, NM(121), SITE(77732))); })) / 2.0))); }) < 0.0) ? 0.3 : 0.0))); }); add(t116847, Value((0.4 * Jmax(0.0, (1.0 - ({ double t116846 = ({ double t116845 = (num(z_56037) - num(h4_56030)); (t116845 - num(get(me_56026, NM(121), SITE(77733)))); }); Jmax(t116846, ((num(get(me_56026, NM(120), SITE(77734))) - num(z_56037)) - num(h4_56030))); })))))); });
if ((!truthy(best2_56035->v) || less(u_56041, get(best2_56035->v, NM(878), SITE(77735)), 0))) {
(void)(best2_56035->v = made(SHAPE(1389), {z_56037, slack_56039, u_56041, Value(wrong_56040), Value(false), get(self, NM(475), SITE(77736))}));
}
return undefined;
}
// last 24484
Value w8446(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_56465 = c[0]; Value dir_56466 = c[1]; 
Value e_56467 = c2_56465;
{ bool more7_56468 = true;
for (; more7_56468; ) {
{
(void)(more7_56468 = false);
for (Walk t118048(get(get(self, NM(550), SITE(78983)), NM(198), SITE(78984))); t118048.next();) { Value q2_56469 = t118048.now();
if (truthy(({ const Value t118052 = ({ const Value t118051 = ({ const bool t118050 = !equal(q2_56469, e_56467); !t118050 ? Value(t118050) : ({ const Value t118049[] = {q2_56469}; call(G.slow_976, undefined, t118049, uint32_t(1)); }); }); !truthy(t118051) ? t118051 : Value(equal(get(q2_56469, NM(139), SITE(78985)), dir_56466)); }); !truthy(t118052) ? t118052 : Value(!truthy(get(q2_56469, NM(541), SITE(78986)))); }))) {
{
double d_56470 = (({ Value t118053 = get(q2_56469, NM(77), SITE(78987)); (num(t118053) - num(get(e_56467, NM(77), SITE(78988)))); }) * num(dir_56466));
if (((d_56470 > 0.0) && (d_56470 < 14.0))) {
{
(void)(e_56467 = q2_56469);
(void)(more7_56468 = true);
break;
}
}
}
}
}
}
} }
return e_56467;
}
// rnd 24662
Value w8457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t118297[] = {get(get(self, NM(4), SITE(79240)), NM(131), SITE(79241)), Value(910.0), Value(({ const Value t118298 = self; const Value t118300 = get(t118298, NM(140), SITE(79242)); const double t118301 = (num(t118300) + 1.0); set(t118298, NM(140), Value(t118301), SITE(79243)); t118301; }))}; call(G.hash_228, undefined, t118297, uint32_t(3)); });
}
// function 24696
Value w8468(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_56555 = c.fn->held_()[0];  Value o_56556 = c[0]; 
return ({ const Value t118377 = ({ const Value t118375 = ({ const Value t118373 = ({ const Value t118372 = get(o_56556, NM(541), SITE(79326)); truthy(t118372) ? t118372 : get(o_56556, NM(605), SITE(79327)); }); truthy(t118373) ? t118373 : get(o_56556, NM(630), SITE(79328)); }); truthy(t118375) ? t118375 : Value((std::fabs(({ Value t118374 = get(o_56556, NM(77), SITE(79329)); (num(t118374) - num(get(self, NM(77), SITE(79330)))); })) < 90.0)); }); truthy(t118377) ? t118377 : Value(less(({ const Value t118376 = self; invoke(t118376, NM(1295), SITE(79331), nullptr, uint32_t(0)); }), k_56555, 0)); });
}
// look 24769
Value w8476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56612 = c[0]; Value at15_56613 = c[1]; Value r_56614 = c[2]; 
(void)({ const double t118541 = ({ const double t118540 = G.FAR2_981; set(r_56614, NM(562), Value(t118540), SITE(79479)); t118540; }); set(r_56614, NM(376), Value(t118541), SITE(79480)); t118541; });
(void)({ const double t118543 = ({ const double t118542 = 0.0; set(r_56614, NM(2851), Value(t118542), SITE(79481)); t118542; }); set(r_56614, NM(2852), Value(t118543), SITE(79482)); t118543; });
(void)({ const double t118544 = G.FAR2_981; set(r_56614, NM(872), Value(t118544), SITE(79483)); t118544; });
(void)({ const Value t118545 = null; set(r_56614, NM(936), t118545, SITE(79484)); t118545; });
for (Walk t118546(get(self, NM(198), SITE(79485))); t118546.next();) { Value q2_56615 = t118546.now();
{
if (truthy(({ const Value t118559 = ({ const Value t118550 = ({ const bool t118548 = (equal(q2_56615, o_56612) || ({ Value t118547 = get(q2_56615, NM(139), SITE(79486)); !equal(t118547, get(o_56612, NM(139), SITE(79487))); })); t118548 ? Value(t118548) : get(q2_56615, NM(541), SITE(79488)); }); truthy(t118550) ? t118550 : ({ const Value t118549 = get(o_56612, NM(15), SITE(79489)); !truthy(t118549) ? t118549 : Value(equal(get(q2_56615, NM(158), SITE(79490)), TX(2016))); }); }); truthy(t118559) ? t118559 : Value(((({ double t118557 = std::fabs((num(((less(get(q2_56615, NM(139), SITE(79492)), Value(0.0), 1) && less(get(q2_56615, NM(53), SITE(79493)), Value(0.0), 0)) ? Value(0.0) : get(q2_56615, NM(53), SITE(79491)))) - num(at15_56613))); (t118557 > (truthy(get(o_56612, NM(801), SITE(79495))) ? 0.5 : Jmin(0.86, Jmax(0.64, num(({ double t118556 = (num(add(({ Value t118553 = ({ const Value t118551[] = {o_56612}; call(G.halfOf_957, undefined, t118551, uint32_t(1)); }); add(t118553, ({ const Value t118552[] = {q2_56615}; call(G.halfOf_957, undefined, t118552, uint32_t(1)); })); }), Value(0.2))) / 3.7); add(Value(t118556), ({ const Value t118554 = self; ({ const Value t118555[] = {q2_56615}; invoke(t118554, NM(2276), SITE(79494), t118555, uint32_t(1)); }); })); })))))); }) && (std::fabs((num(((less(get(q2_56615, NM(139), SITE(79497)), Value(0.0), 1) && less(get(q2_56615, NM(522), SITE(79498)), Value(0.0), 0)) ? Value(0.0) : get(q2_56615, NM(522), SITE(79496)))) - num(at15_56613))) > 0.3)) && !(((less(at15_56613, Value((-0.6)), 0) && ({ Value t118558 = get(o_56612, NM(2788), SITE(79499)); !equal(t118558, ({ 0.0; undefined; })); })) && less(get(q2_56615, NM(139), SITE(79500)), Value(0.0), 1)) && (std::fabs((num(get(q2_56615, NM(53), SITE(79501))) - num(at15_56613))) < 0.55)))); }))) {
continue;
}
double d_56616 = ({ double t118561 = ({ Value t118560 = get(q2_56615, NM(77), SITE(79502)); (num(t118560) - num(get(o_56612, NM(77), SITE(79503)))); }); (t118561 * num(get(o_56612, NM(139), SITE(79504)))); }); double g_56617 = (std::fabs(d_56616) - (num(({ Value t118562 = get(q2_56615, NM(58), SITE(79505)); add(t118562, get(o_56612, NM(58), SITE(79506))); })) / 2.0));
if (((d_56616 > 0.0) || ((d_56616 == 0.0) && ({ Value t118563 = get(q2_56615, NM(49), SITE(79507)); less(t118563, get(o_56612, NM(49), SITE(79508)), 1); })))) {
{
if (less(Value(g_56617), get(r_56614, NM(376), SITE(79509)), 0)) {
{
(void)({ const double t118564 = g_56617; set(r_56614, NM(376), Value(t118564), SITE(79510)); t118564; });
(void)({ const Value t118565 = get(q2_56615, NM(182), SITE(79511)); set(r_56614, NM(2852), t118565, SITE(79512)); t118565; });
(void)({ const Value t118566 = q2_56615; set(r_56614, NM(936), t118566, SITE(79513)); t118566; });
}
}
}
} else {
if (less(Value(g_56617), get(r_56614, NM(562), SITE(79514)), 0)) {
{
(void)({ const double t118567 = g_56617; set(r_56614, NM(562), Value(t118567), SITE(79515)); t118567; });
(void)({ const Value t118568 = get(q2_56615, NM(182), SITE(79516)); set(r_56614, NM(2851), t118568, SITE(79517)); t118568; });
}
}
}
}
}
if ((less(get(o_56612, NM(139), SITE(79518)), Value(0.0), 1) && !equal(get(self, NM(2846), SITE(79519)), null))) {
{
double d_56618 = ({ Value t118569 = get(self, NM(77), SITE(79520)); (num(t118569) - num(get(o_56612, NM(77), SITE(79521)))); }); double g_56619 = (std::fabs(d_56618) - (num(({ Value t118570 = get(self, NM(58), SITE(79522)); add(t118570, get(o_56612, NM(58), SITE(79523))); })) / 2.0));
if (truthy(({ const Value t118573 = get(self, NM(1612), SITE(79524)); !truthy(t118573) ? t118573 : Value(((g_56619 < 3.0) || (((d_56618 > 0.0) && ({ Value t118571 = get(o_56612, NM(182), SITE(79525)); less(t118571, get(self, NM(182), SITE(79526)), 1); })) && ((g_56619 / ({ Value t118572 = get(o_56612, NM(182), SITE(79527)); (num(t118572) - num(get(self, NM(182), SITE(79528)))); })) < 3.0)))); }))) {
return r_56614;
}
double me_56620 = Jmax(0.0, num(({ const Value t118574 = self; ({ const Value t118575[] = {get(self, NM(951), SITE(79529))}; invoke(t118574, NM(499), SITE(79530), t118575, uint32_t(1)); }); })));
bool here3_56621 = (({ double t118579 = std::fabs((me_56620 - num(at15_56613))); less(Value(t118579), ((less(get(self, NM(182), SITE(79533)), Value((-0.3)), 0) && ({ Value t118578 = get(o_56612, NM(2788), SITE(79534)); !equal(t118578, ({ 0.0; undefined; })); })) ? ({ const Value t118576 = self; ({ const Value t118577[] = {o_56612}; invoke(t118576, NM(1349), SITE(79531), t118577, uint32_t(1)); }); }) : Value((truthy(get(o_56612, NM(801), SITE(79532))) ? 0.5 : 0.66))), 0); }) || (std::fabs((num(({ const Value t118580 = self; ({ const Value t118581[] = {get(self, NM(552), SITE(79535))}; invoke(t118580, NM(499), SITE(79536), t118581, uint32_t(1)); }); })) - num(at15_56613))) < 0.3));
if ((((!here3_56621 && less(at15_56613, Value(0.5), 1)) && less(get(self, NM(2660), SITE(79537)), Value(9.0), 0)) && (d_56618 > 0.0))) {
{
double t_56622 = (({ Value t118585 = get(o_56612, NM(182), SITE(79542)); less(t118585, add(get(self, NM(182), SITE(79543)), Value(0.3)), 1); }) ? ({ double t118584 = ((d_56618 + (num(({ Value t118582 = get(self, NM(58), SITE(79538)); add(t118582, get(o_56612, NM(58), SITE(79539))); })) / 2.0)) + 6.0); (t118584 / ({ Value t118583 = get(o_56612, NM(182), SITE(79540)); (num(t118583) - num(get(self, NM(182), SITE(79541)))); })); }) : 99.0);
(void)(here3_56621 = (t_56622 > (num(get(self, NM(2660), SITE(79544))) - 0.8)));
}
}
if (here3_56621) {
{
if ((d_56618 > 0.0)) {
{
if (less(Value(g_56619), get(r_56614, NM(376), SITE(79545)), 0)) {
{
(void)({ const double t118586 = g_56619; set(r_56614, NM(376), Value(t118586), SITE(79546)); t118586; });
(void)({ const double t118587 = Jmax(0.0, num(get(self, NM(182), SITE(79547)))); set(r_56614, NM(2852), Value(t118587), SITE(79548)); t118587; });
(void)({ const Value t118588 = self; set(r_56614, NM(936), t118588, SITE(79549)); t118588; });
}
}
}
} else {
{
(void)({ const double t118589 = g_56619; set(r_56614, NM(872), Value(t118589), SITE(79550)); t118589; });
if (less(Value(g_56619), get(r_56614, NM(562), SITE(79551)), 0)) {
{
(void)({ const double t118590 = g_56619; set(r_56614, NM(562), Value(t118590), SITE(79552)); t118590; });
(void)({ const double t118591 = Jmax(0.0, num(get(self, NM(182), SITE(79553)))); set(r_56614, NM(2851), Value(t118591), SITE(79554)); t118591; });
}
}
}
}
}
}
}
}
return r_56614;
}
// lanes 25593
Value w8514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56949 = c[0]; Value dt_56950 = c[1]; Value s2_56951 = c[2]; Value v_56952 = c[3]; const Value t119800 = c[4]; needObject(t119800); Value want_56953 = get(t119800, NM(2370), SITE(81064)); Value lead_56954 = get(t119800, NM(953), SITE(81065)); Value lv_56955 = get(t119800, NM(1144), SITE(81066)); Value odd3_56956 = get(t119800, NM(2742), SITE(81067)); Value gap3_56957 = get(t119800, NM(318), SITE(81068)); Value idler_56958 = get(t119800, NM(2743), SITE(81069)); Value inLane2_56959 = get(t119800, NM(2871), SITE(81070)); Value hold4_56960 = get(t119800, NM(518), SITE(81071)); Value m3_56961 = get(t119800, NM(250), SITE(81072)); Value me_56962 = get(t119800, NM(872), SITE(81073)); Value q2_56963 = get(t119800, NM(581), SITE(81074)); Value N8_56964 = get(t119800, NM(187), SITE(81075)); 
if (truthy(get(o_56949, NM(2795), SITE(81076)))) {
{
if (({ Value t119801 = get(o_56949, NM(2057), SITE(81077)); !equal(t119801, ({ 0.0; undefined; })); })) {
return undefined;
}
Value S37_56967 = ({ const Value t119802 = self; ({ const Value t119803[] = {o_56949, Value((-num(get(q2_56963, NM(250), SITE(81078))))), G.F2_989}; invoke(t119802, NM(116), SITE(81079), t119803, uint32_t(3)); }); });
if ((less(get(S37_56967, NM(376), SITE(81080)), Value(45.0), 1) && less(get(S37_56967, NM(562), SITE(81081)), Value(4.0), 1))) {
{
(void)({ const double t119804 = 0.0; set(o_56949, NM(2795), Value(t119804), SITE(81082)); t119804; });
(void)({ const double t119805 = 0.0; set(o_56949, NM(537), Value(t119805), SITE(81083)); t119805; });
(void)({ const Value t119806 = ({ 0.0; undefined; }); set(o_56949, NM(2794), t119806, SITE(81084)); t119806; });
}
}
return undefined;
}
}
if ((less(get(o_56949, NM(139), SITE(81085)), Value(0.0), 0) && !truthy(m3_56961))) {
{
(void)({ const double t119807 = 0.0; set(o_56949, NM(537), Value(t119807), SITE(81086)); t119807; });
return undefined;
}
}
if (!equal(get(o_56949, NM(2806), SITE(81087)), N8_56964)) {
{
(void)({ const Value t119808 = N8_56964; set(o_56949, NM(2806), t119808, SITE(81088)); t119808; });
if (({ Value t119809 = get(o_56949, NM(537), SITE(81089)); less(t119809, Value((num(N8_56964) - 1.0)), 1); })) {
{
(void)({ const double t119810 = Jmax(0.0, (num(N8_56964) - 1.0)); set(o_56949, NM(537), Value(t119810), SITE(81090)); t119810; });
(void)({ const double t119811 = 0.0; set(o_56949, NM(2359), Value(t119811), SITE(81091)); t119811; });
}
}
}
}
if (truthy(get(o_56949, NM(521), SITE(81092)))) {
{
if (((({ Value t119812 = get(o_56949, NM(537), SITE(81093)); less(t119812, get(o_56949, NM(1297), SITE(81094)), 1); }) && ({ Value t119818 = get(({ const Value t119813 = self; ({ const Value t119814[] = {o_56949, ({ const Value t119815 = self; ({ const Value t119816[] = {o_56949, Value((num(get(o_56949, NM(537), SITE(81095))) - 1.0)), q2_56963}; invoke(t119815, NM(465), SITE(81096), t119816, uint32_t(3)); }); }), G.F2_989}; invoke(t119813, NM(116), SITE(81097), t119814, uint32_t(3)); }); }), NM(376), SITE(81098)); less(t119818, Value((4.0 + (Jpow(Jmax(0.0, ({ Value t119817 = get(o_56949, NM(182), SITE(81099)); (num(t119817) - num(get(G.F2_989, NM(2852), SITE(81100)))); })), 2.0) / 5.0))), 1); })) && ({ Value t119820 = get(G.F2_989, NM(562), SITE(81101)); less(t119820, Value((3.0 + (Jpow(Jmax(0.0, ({ Value t119819 = get(G.F2_989, NM(2851), SITE(81102)); (num(t119819) - num(get(o_56949, NM(182), SITE(81103)))); })), 2.0) / 5.0))), 1); }))) {
{
({ const Value t119821 = o_56949; const Value t119823 = get(t119821, NM(537), SITE(81104)); const double t119824 = (num(t119823) - 1.0); set(t119821, NM(537), Value(t119824), SITE(81105)); t119824; });
(void)({ const double t119825 = 0.0; set(o_56949, NM(2359), Value(t119825), SITE(81106)); t119825; });
}
}
if (({ Value t119826 = get(o_56949, NM(537), SITE(81107)); less(t119826, get(o_56949, NM(1297), SITE(81108)), 3); })) {
return undefined;
}
}
}
if (truthy(({ const bool t119828 = ({ Value t119827 = get(o_56949, NM(2788), SITE(81109)); !equal(t119827, ({ 0.0; undefined; })); }); t119828 ? Value(t119828) : get(o_56949, NM(15), SITE(81110)); }))) {
return undefined;
}
double dv3_56965 = (num(get(o_56949, NM(182), SITE(81111))) - num(lv_56955)); bool ours3_56966 = less(get(o_56949, NM(139), SITE(81112)), Value(0.0), 1);
if (truthy(({ const Value t119836 = ({ const Value t119834 = ({ const Value t119833 = ({ const bool t119829 = !ours3_56966; !t119829 ? Value(t119829) : m3_56961; }); !truthy(t119833) ? t119833 : Value(({ Value t119832 = ({ const Value t119830 = self; ({ const Value t119831[] = {get(self, NM(951), SITE(81113))}; invoke(t119830, NM(499), SITE(81114), t119831, uint32_t(1)); }); }); less(t119832, Value((num(get(q2_56963, NM(140), SITE(81115))) - 0.6)), 1); })); }); !truthy(t119834) ? t119834 : Value(less(get(o_56949, NM(77), SITE(81116)), s2_56951, 1)); }); !truthy(t119836) ? t119836 : Value(({ double t119835 = (num(get(o_56949, NM(77), SITE(81117))) - num(s2_56951)); (t119835 < (60.0 + (num(add(get(o_56949, NM(182), SITE(81118)), Value(Jmax(0.0, num(v_56952))))) * 6.0))); })); }))) {
return undefined;
}
if (truthy(({ const Value t119847 = ({ const Value t119846 = ({ const Value t119845 = ({ const Value t119844 = ({ const Value t119843 = ({ const Value t119841 = ({ const Value t119840 = ({ const Value t119839 = ({ const Value t119838 = ({ const bool t119837 = ((ours3_56966 && !truthy(m3_56961)) && equal(get(o_56949, NM(537), SITE(81119)), Value(0.0))); !t119837 ? Value(t119837) : inLane2_56959; }); !truthy(t119838) ? t119838 : Value(!truthy(odd3_56956)); }); !truthy(t119839) ? t119839 : Value(less(v_56952, Value(2.0), 1)); }); !truthy(t119840) ? t119840 : Value(less(v_56952, Value(23.0), 0)); }); !truthy(t119841) ? t119841 : Value(less(gap3_56957, Value(0.0), 1)); }); !truthy(t119843) ? t119843 : Value((less(({ const Value t119842[] = {o_56949}; call(G.halfOf_957, undefined, t119842, uint32_t(1)); }), Value(0.5), 0) ? less(gap3_56957, Value((14.0 + (num(get(o_56949, NM(182), SITE(81120))) * 3.5))), 0) : (less(gap3_56957, Value((9.0 + (num(get(o_56949, NM(182), SITE(81121))) * 1.8))), 0) && less(lead_56954, Value((num(gap3_56957) - 1.0)), 1)))); }); !truthy(t119844) ? t119844 : Value((std::fabs(num(get(self, NM(951), SITE(81122)))) < 0.3)); }); !truthy(t119845) ? t119845 : Value(less(get(self, NM(552), SITE(81123)), Value(0.3), 0)); }); !truthy(t119846) ? t119846 : Value(less(want_56953, add(v_56952, Value(1.6)), 1)); }); !truthy(t119847) ? t119847 : Value(!equal(get(o_56949, NM(158), SITE(81124)), TX(2016))); }))) {
{
(void)({ const Value t119849 = add(({ const Value t119848 = get(o_56949, NM(571), SITE(81125)); truthy(t119848) ? t119848 : Value(0.0); }), dt_56950); set(o_56949, NM(571), t119849, SITE(81126)); t119849; });
if (((({ Value t119853 = get(o_56949, NM(571), SITE(81127)); less(t119853, ({ const Value t119851 = o_56949; Value t119850 = get(t119851, NM(2872), SITE(81128)); if (t119850.none()) { t119850 = Value((1.6 + (3.5 * num(({ const Value t119852 = self; invoke(t119852, NM(1295), SITE(81130), nullptr, uint32_t(0)); }))))); set(t119851, NM(2872), t119850, SITE(81129)); } t119850; }), 1); }) && !truthy(get(get(self, NM(579), SITE(81131)), NM(2818), SITE(81132)))) && !truthy(({ const Value t119854 = get(self, NM(198), SITE(81133)); ({ const Value t119855[] = {Value(function(w8515, "", 1, {o_56949, s2_56951}, 2))}; invoke(t119854, NM(55), SITE(81134), t119855, uint32_t(1)); }); })))) {
{
double up6_56969 = Jmax(3.4, (({ Value t119856 = get(o_56949, NM(103), SITE(81135)); Jmin(num(t119856), Jmax(num(want_56953), num(add(v_56952, Value(4.5))))); }) - num(v_56952))); Value D10_56970 = add(({ Value t119857 = add(gap3_56957, get(o_56949, NM(58), SITE(81136))); add(t119857, get(self, NM(58), SITE(81137))); }), Value(7.0)); const Value t119860 = listOf(({ const Value t119858 = self; ({ const Value t119859[] = {o_56949, D10_56970, Value(up6_56969), Value((num(get(o_56949, NM(182), SITE(81138))) - num(v_56952)))}; invoke(t119858, NM(2873), SITE(81139), t119859, uint32_t(4)); }); })); Value T5_56971 = element(t119860, 0.0); Value side7_56972 = element(t119860, 1.0); double lim9_56973 = ((num(({ const Value t119863 = get(({ const Value t119861 = get(self, NM(105), SITE(81140)); ({ const Value t119862[] = {add(s2_56951, Value(150.0))}; invoke(t119861, NM(53), SITE(81141), t119862, uint32_t(1)); }); }), NM(486), SITE(81142)); truthy(t119863) ? t119863 : Value(90.0); })) / 3.6) * 1.05); Value end_56974 = add(add(s2_56951, Value((num(v_56952) * num(add(T5_56971, Value((num(side7_56972) * 0.5))))))), Value(8.0)); Value c2_56975 = ({ const Value t119864 = get(self, NM(105), SITE(81143)); ({ const Value t119865[] = {add(s2_56951, Value(40.0))}; invoke(t119864, NM(53), SITE(81144), t119865, uint32_t(1)); }); }); Value e_56976 = ({ const Value t119866 = get(self, NM(105), SITE(81145)); ({ const Value t119867[] = {add(end_56974, Value(30.0))}; invoke(t119866, NM(53), SITE(81146), t119867, uint32_t(1)); }); });
bool ok2_56977 = ((({ double t119868 = (num(add(Value((num(add(T5_56971, side7_56972)) * lim9_56973)), end_56974)) - num(s2_56951)); (t119868 < (num(get(self, NM(352), SITE(81147))) - 10.0)); }) && !truthy(({ const Value t119873 = ({ const Value t119872 = ({ const Value t119871 = ({ const Value t119870 = ({ const bool t119869 = less(get(c2_56975, NM(501), SITE(81148)), Value((1.0 / 170.0)), 1); t119869 ? Value(t119869) : get(c2_56975, NM(419), SITE(81149)); }); truthy(t119870) ? t119870 : get(c2_56975, NM(471), SITE(81150)); }); truthy(t119871) ? t119871 : Value(less(get(c2_56975, NM(1918), SITE(81151)), Value(1.0), 1)); }); truthy(t119872) ? t119872 : get(e_56976, NM(471), SITE(81152)); }); truthy(t119873) ? t119873 : Value(less(get(e_56976, NM(501), SITE(81153)), Value((1.0 / 170.0)), 1)); }))) && !truthy(hold4_56960));
Value S_3_56978 = ({ const bool t119876 = ok2_56977; !t119876 ? Value(t119876) : ({ const Value t119874 = self; ({ const Value t119875[] = {o_56949, Value(1.0), G.F2_989}; invoke(t119874, NM(116), SITE(81154), t119875, uint32_t(3)); }); }); });
if ((ok2_56977 && (less(get(S_3_56978, NM(562), SITE(81155)), Value(12.0), 0) || less(get(S_3_56978, NM(376), SITE(81156)), Value(60.0), 0)))) {
(void)(ok2_56977 = false);
}
Value slim4_56979 = ({ const Value t119877[] = {o_56949}; call(G.slimmer_982, undefined, t119877, uint32_t(1)); });
if (ok2_56977) {
{
for (Walk t119878(get(self, NM(198), SITE(81157))); t119878.next();) { Value q3_56980 = t119878.now();
if (truthy(({ const bool t119896 = !truthy(get(q3_56980, NM(541), SITE(81158))); !t119896 ? Value(t119896) : ({ const Value t119895 = ({ const Value t119892 = ({ const Value t119886 = ({ const bool t119884 = less(get(q3_56980, NM(139), SITE(81159)), Value(0.0), 0); !t119884 ? Value(t119884) : ({ const Value t119883 = ({ const Value t119881 = ({ const bool t119879 = !truthy(slim4_56979); t119879 ? Value(t119879) : get(q3_56980, NM(620), SITE(81160)); }); truthy(t119881) ? t119881 : Value(({ Value t119880 = get(q3_56980, NM(2788), SITE(81161)); !equal(t119880, ({ 0.0; undefined; })); })); }); truthy(t119883) ? t119883 : Value(less(({ Value t119882 = get(q3_56980, NM(53), SITE(81162)); add(t119882, get(get(q3_56980, NM(581), SITE(81163)), NM(250), SITE(81164))); }), Value(0.15), 1)); }); }); !truthy(t119886) ? t119886 : Value(({ Value t119885 = get(q3_56980, NM(77), SITE(81165)); less(t119885, Value((num(get(o_56949, NM(77), SITE(81166))) - 8.0)), 1); })); }); !truthy(t119892) ? t119892 : Value(({ double t119891 = ({ Value t119890 = get(q3_56980, NM(77), SITE(81167)); (num(t119890) - ({ double t119889 = ({ Value t119888 = get(q3_56980, NM(182), SITE(81168)); Jmax(num(t119888), Jmin(num(({ const Value t119887 = get(q3_56980, NM(2370), SITE(81169)); truthy(t119887) ? t119887 : Value(0.0); })), lim9_56973)); }); (t119889 * num(add(T5_56971, side7_56972))); })); }); less(Value(t119891), add(end_56974, Value(12.0)), 0); })); }); truthy(t119895) ? t119895 : Value((((((less(get(q3_56980, NM(139), SITE(81170)), Value(0.0), 1) && !equal(q3_56980, o_56949)) && less(get(q3_56980, NM(53), SITE(81171)), Value(0.6), 0)) && less(get(q3_56980, NM(77), SITE(81172)), s2_56951, 1)) && ({ double t119893 = (num(get(q3_56980, NM(77), SITE(81173))) - num(s2_56951)); (t119893 < (((num(v_56952) * num(T5_56971)) * 0.4) + 24.0)); })) && ({ Value t119894 = get(q3_56980, NM(182), SITE(81174)); less(t119894, add(v_56952, Value(1.5)), 0); }))); }); }))) {
{
(void)(ok2_56977 = false);
break;
}
}
}
}
}
if (truthy(({ const bool t119899 = ok2_56977; !t119899 ? Value(t119899) : ({ const Value t119897 = get(self, NM(2787), SITE(81175)); ({ const Value t119898[] = {Value(function(w8516, "", 1, {o_56949, end_56974}, 2))}; invoke(t119897, NM(55), SITE(81176), t119898, uint32_t(1)); }); }); }))) {
(void)(ok2_56977 = false);
}
if (ok2_56977) {
{
if (truthy(slim4_56979)) {
(void)({ const bool t119900 = true; set(o_56949, NM(801), Value(t119900), SITE(81177)); t119900; });
} else {
(void)({ const double t119901 = 1.0; set(o_56949, NM(537), Value(t119901), SITE(81178)); t119901; });
}
(void)({ const double t119902 = 0.0; set(o_56949, NM(2359), Value(t119902), SITE(81179)); t119902; });
(void)({ const double t119903 = 0.0; set(o_56949, NM(571), Value(t119903), SITE(81180)); t119903; });
(void)({ const Value t119904 = add(T5_56971, Value(3.0)); set(o_56949, NM(2866), t119904, SITE(81181)); t119904; });
(void)({ const double t119905 = 0.0; set(o_56949, NM(2755), Value(t119905), SITE(81182)); t119905; });
(void)({ const Value t119907 = add(({ const Value t119906 = get(self, NM(2874), SITE(81183)); truthy(t119906) ? t119906 : Value(0.0); }), Value(1.0)); set(self, NM(2874), t119907, SITE(81184)); t119907; });
return undefined;
}
}
(void)({ const Value t119908 = add(get(o_56949, NM(571), SITE(81185)), Value(0.4)); set(o_56949, NM(2872), t119908, SITE(81186)); t119908; });
}
}
return undefined;
}
} else {
if (less(get(o_56949, NM(571), SITE(81187)), Value(0.0), 1)) {
(void)({ const double t119909 = Jmax(0.0, (num(get(o_56949, NM(571), SITE(81188))) - num(dt_56950))); set(o_56949, NM(571), Value(t119909), SITE(81189)); t119909; });
}
}
if (((({ Value t119910 = get(o_56949, NM(537), SITE(81190)); less(t119910, Value((num(N8_56964) - 1.0)), 0); }) && (equal(get(o_56949, NM(537), SITE(81191)), Value(0.0)) || (((equal(get(o_56949, NM(537), SITE(81192)), Value(1.0)) && !truthy(get(o_56949, NM(620), SITE(81193)))) && less(get(o_56949, NM(2359), SITE(81194)), Value(2.0), 1)) && (std::fabs(({ Value t119913 = get(o_56949, NM(53), SITE(81195)); (num(t119913) - num(({ const Value t119911 = self; ({ const Value t119912[] = {o_56949, Value(1.0), q2_56963}; invoke(t119911, NM(465), SITE(81196), t119912, uint32_t(3)); }); }))); })) < 0.3)))) || (!truthy(m3_56961) && equal(get(o_56949, NM(537), SITE(81197)), Value(0.0))))) {
{
Value L3_56982 = add(get(o_56949, NM(537), SITE(81198)), Value(1.0));
if (truthy(({ const Value t119916 = lengthOf(get(self, NM(2787), SITE(81199)), SITE(81200)); !truthy(t119916) ? t119916 : ({ const Value t119914 = get(self, NM(2787), SITE(81201)); ({ const Value t119915[] = {Value(function(w8517, "", 1, {m3_56961, o_56949}, 2))}; invoke(t119914, NM(55), SITE(81202), t119915, uint32_t(1)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t119923 = ({ const Value t119922 = ({ const bool t119921 = (!truthy(({ const bool t119917 = less(want_56953, add(lv_56955, Value(1.5)), 1); t119917 ? Value(t119917) : odd3_56956; })) || less(lead_56954, Value(((24.0 + (({ Value t119918 = get(o_56949, NM(182), SITE(81203)); (num(t119918) * num(get(o_56949, NM(318), SITE(81204)))); }) * 1.35)) + (Jmax(0.0, dv3_56965) * 7.0))), 1)); t119921 ? Value(t119921) : ({ const Value t119920 = ({ const Value t119919 = hold4_56960; !truthy(t119919) ? t119919 : Value(!truthy(odd3_56956)); }); !truthy(t119920) ? t119920 : Value(!truthy(get(o_56949, NM(2778), SITE(81205)))); }); }); truthy(t119922) ? t119922 : Value(less(get(o_56949, NM(2359), SITE(81206)), Value(1.5), 0)); }); truthy(t119923) ? t119923 : Value((less(get(o_56949, NM(2754), SITE(81207)), Value(0.0), 1) && !truthy(odd3_56956))); }))) {
{
if (less(L3_56982, Value(1.0), 1)) {
(void)({ const Value t119924 = self; ({ const Value t119925[] = {o_56949, dt_56950, s2_56951, v_56952, made(SHAPE(1409), {want_56953, odd3_56956, idler_56958, inLane2_56959, m3_56961, me_56962, q2_56963})}; invoke(t119924, NM(793), SITE(81208), t119925, uint32_t(5)); }); });
}
return undefined;
}
}
Value B13_56983 = ({ const Value t119926 = self; ({ const Value t119927[] = {o_56949, (truthy(m3_56961) ? ({ const Value t119928 = self; ({ const Value t119929[] = {o_56949, L3_56982, q2_56963}; invoke(t119928, NM(465), SITE(81209), t119929, uint32_t(3)); }); }) : Value(1.0)), G.F2_989}; invoke(t119926, NM(116), SITE(81210), t119927, uint32_t(3)); }); }); double dl_56984 = Jmax(1.5, (num(want_56953) - num(lv_56955))); double td_56985 = ((num(add(add(Value(Jmin(num(lead_56954), 60.0)), get(o_56949, NM(58), SITE(81211))), Value(25.0))) / dl_56984) + 3.0);
if (truthy(({ const Value t119931 = ({ const bool t119930 = ours3_56966; !t119930 ? Value(t119930) : inLane2_56959; }); !truthy(t119931) ? t119931 : Value(!truthy(odd3_56956)); }))) {
{
double ds_56987 = ({ double t119932 = ((num(get(o_56949, NM(77), SITE(81212))) - num(s2_56951)) - num(me_56962)); (t119932 - (num(get(o_56949, NM(58), SITE(81213))) / 2.0)); });
if ((((ds_56987 > (-2.0)) && less(v_56952, add(get(o_56949, NM(182), SITE(81214)), Value(0.5)), 1)) && ((ds_56987 / (num(v_56952) - num(get(o_56949, NM(182), SITE(81215))))) < (td_56985 + 2.5)))) {
return undefined;
}
}
}
if (truthy(m3_56961)) {
{
if (truthy(({ const bool t119937 = ((!ours3_56966 && less(get(q2_56963, NM(140), SITE(81216)), Value(2.0), 0)) && less(({ const Value t119933 = self; ({ const Value t119934[] = {o_56949, L3_56982, q2_56963}; invoke(t119933, NM(465), SITE(81217), t119934, uint32_t(3)); }); }), Value((-1.5)), 1)); !t119937 ? Value(t119937) : ({ const Value t119935 = get(self, NM(198), SITE(81218)); ({ const Value t119936[] = {Value(function(w8518, "", 1, {o_56949}, 2))}; invoke(t119935, NM(55), SITE(81219), t119936, uint32_t(1)); }); }); }))) {
return undefined;
}
if (((({ Value t119940 = get(B13_56983, NM(376), SITE(81220)); less(t119940, Value(({ double t119939 = (6.0 + (0.3 * num(get(o_56949, NM(182), SITE(81221))))); (t119939 + (Jmax(0.0, ({ Value t119938 = get(o_56949, NM(182), SITE(81222)); (num(t119938) - num(get(B13_56983, NM(2852), SITE(81223)))); })) * 5.0)); })), 0); }) || (({ Value t119941 = get(B13_56983, NM(2852), SITE(81224)); less(t119941, add(lv_56955, Value(0.8)), 0); }) && ({ Value t119942 = get(B13_56983, NM(376), SITE(81225)); less(t119942, add(lead_56954, Value(60.0)), 0); }))) || ({ Value t119948 = get(B13_56983, NM(562), SITE(81226)); less(t119948, Value(({ double t119947 = (5.0 + (0.25 * num(get(o_56949, NM(182), SITE(81227))))); (t119947 + (({ Value t119946 = get(B13_56983, NM(2851), SITE(81232)); less(t119946, get(o_56949, NM(182), SITE(81233)), 1); }) ? ({ double t119945 = (({ Value t119943 = get(B13_56983, NM(2851), SITE(81228)); (num(t119943) - num(get(o_56949, NM(182), SITE(81229)))); }) * 1.4); (t119945 + (Jpow(({ Value t119944 = get(B13_56983, NM(2851), SITE(81230)); (num(t119944) - num(get(o_56949, NM(182), SITE(81231)))); }), 2.0) / 3.6)); }) : 0.0)); })), 0); }))) {
{
if (less(L3_56982, Value(1.0), 1)) {
(void)({ const Value t119949 = self; ({ const Value t119950[] = {o_56949, dt_56950, s2_56951, v_56952, made(SHAPE(1409), {want_56953, odd3_56956, idler_56958, inLane2_56959, m3_56961, me_56962, q2_56963})}; invoke(t119949, NM(793), SITE(81234), t119950, uint32_t(5)); }); });
}
return undefined;
}
}
}
} else {
{
if (truthy(({ const bool t119952 = (!ours3_56966 || less(get(self, NM(951), SITE(81235)), Value(0.3), 1)); t119952 ? Value(t119952) : ({ const Value t119951 = get(get(self, NM(630), SITE(81236)), NM(2775), SITE(81237)); !truthy(t119951) ? t119951 : Value(!truthy(get(o_56949, NM(2778), SITE(81238)))); }); }))) {
return undefined;
}
if (truthy(({ const Value t119956 = ({ const Value t119953 = odd3_56956; !truthy(t119953) ? t119953 : Value(less(v_56952, Value((-0.3)), 1)); }); !truthy(t119956) ? t119956 : ({ const Value t119954 = get(self, NM(198), SITE(81239)); ({ const Value t119955[] = {Value(function(w8519, "", 1, {o_56949, s2_56951, me_56962}, 2))}; invoke(t119954, NM(55), SITE(81240), t119955, uint32_t(1)); }); }); }))) {
return undefined;
}
double past_56989 = (truthy(odd3_56956) ? (({ double t119959 = ({ double t119957 = Jmax(0.0, (num(gap3_56957) - 40.0)); (t119957 / Jmax(3.0, (num(get(o_56949, NM(182), SITE(81241))) - num(v_56952)))); }); (t119959 + (num(add(({ Value t119958 = add(Value(Jmin(40.0, Jmax(0.0, num(gap3_56957)))), get(self, NM(58), SITE(81242))); add(t119958, get(o_56949, NM(58), SITE(81243))); }), Value(12.0))) / (9.0 - Jmin(0.0, num(v_56952))))); }) + 1.0) : 0.0); Value need3_56990 = (truthy(odd3_56956) ? ({ Value t119960 = add(Value((30.0 + Jmax(0.0, num(gap3_56957)))), get(self, NM(58), SITE(81244))); add(t119960, get(o_56949, NM(58), SITE(81245))); }) : Value(({ double t119961 = (num(add(add(get(o_56949, NM(182), SITE(81246)), Value(dl_56984)), Value(25.0))) * Jmin(12.0, td_56985)); (t119961 + (truthy(get(o_56949, NM(2778), SITE(81247))) ? 0.0 : 40.0)); })));
const Value t119965 = listOf(({ const Value t119962 = self; ({ const Value t119963[] = {o_56949, add(({ Value t119964 = add(Value(Jmin(num(lead_56954), 60.0)), get(o_56949, NM(58), SITE(81248))); add(t119964, get(self, NM(58), SITE(81249))); }), Value(12.0)), Value(dl_56984), Value(dv3_56965)}; invoke(t119962, NM(2873), SITE(81250), t119963, uint32_t(4)); }); })); Value T_2_56991 = element(t119965, 0.0); Value S_3_56992 = element(t119965, 1.0); double L__56993 = ((num(({ const Value t119968 = get(({ const Value t119966 = get(self, NM(105), SITE(81251)); ({ const Value t119967[] = {add(get(o_56949, NM(77), SITE(81252)), Value(150.0))}; invoke(t119966, NM(53), SITE(81253), t119967, uint32_t(1)); }); }), NM(486), SITE(81254)); truthy(t119968) ? t119968 : Value(90.0); })) / 3.6) * 1.05);
if (((!truthy(odd3_56956) && !truthy(get(o_56949, NM(2778), SITE(81255)))) && ({ double t119971 = ({ Value t119969 = add(T_2_56991, S_3_56992); (num(t119969) * num(add(add(Value(L__56993), lv_56955), Value(dl_56984)))); }); (t119971 > (({ Value t119970 = get(self, NM(352), SITE(81256)); (num(t119970) - (num(get(o_56949, NM(77), SITE(81257))) - num(s2_56951))); }) - 10.0)); }))) {
return undefined;
}
if (truthy(({ const Value t119975 = ({ const Value t119972 = odd3_56956; !truthy(t119972) ? t119972 : Value(less(v_56952, Value((-0.3)), 1)); }); !truthy(t119975) ? t119975 : Value(({ Value t119974 = add(Value((past_56989 * L__56993)), need3_56990); less(t119974, Value(({ Value t119973 = get(self, NM(352), SITE(81258)); (num(t119973) - (num(get(o_56949, NM(77), SITE(81259))) - num(s2_56951))); })), 1); })); }))) {
return undefined;
}
for (Walk t119976(get(self, NM(198), SITE(81260))); t119976.next();) { Value q3_56996 = t119976.now();
if (((!equal(q3_56996, o_56949) && !truthy(get(q3_56996, NM(541), SITE(81261)))) && (less(get(q3_56996, NM(139), SITE(81274)), Value(0.0), 0) ? (({ Value t119977 = get(q3_56996, NM(77), SITE(81262)); less(t119977, Value((num(get(o_56949, NM(77), SITE(81263))) - 8.0)), 1); }) && ({ double t119986 = ({ Value t119978 = get(q3_56996, NM(77), SITE(81264)); (num(t119978) - num(get(o_56949, NM(77), SITE(81265)))); }); less(Value(t119986), add(need3_56990, Value(({ double t119985 = Jmax(past_56989, num((truthy(({ const Value t119984 = ({ const Value t119983 = odd3_56956; !truthy(t119983) ? t119983 : Value(less(v_56952, Value((-0.3)), 1)); }); !truthy(t119984) ? t119984 : Value(less(gap3_56957, Value(25.0), 0)); })) ? ({ const Value t119979 = self; ({ const Value t119980[] = {o_56949, Value(Jmax(0.0, num(gap3_56957))), ({ const Value t119981 = self; ({ const Value t119982[] = {o_56949}; invoke(t119981, NM(2293), SITE(81266), t119982, uint32_t(1)); }); })}; invoke(t119979, NM(2855), SITE(81267), t119980, uint32_t(3)); }); }) : Value(0.0)))); (t119985 * Jmax(8.0, num(get(q3_56996, NM(182), SITE(81268))))); }))), 0); })) : ((less(get(q3_56996, NM(53), SITE(81269)), Value(0.3), 1) && (std::fabs(({ Value t119987 = get(q3_56996, NM(77), SITE(81270)); (num(t119987) - num(get(o_56949, NM(77), SITE(81271)))); })) < 40.0)) && !truthy(({ const Value t119988 = get(o_56949, NM(2778), SITE(81272)); !truthy(t119988) ? t119988 : get(q3_56996, NM(2778), SITE(81273)); })))))) {
return undefined;
}
}
if (((!truthy(odd3_56956) && less(get(o_56949, NM(77), SITE(81275)), s2_56951, 0)) && ((num(s2_56951) - num(get(o_56949, NM(77), SITE(81276)))) > (60.0 + (dv3_56965 * 9.0))))) {
return undefined;
}
Value c2_56994 = ({ const Value t119989 = get(self, NM(105), SITE(81277)); ({ const Value t119990[] = {add(get(o_56949, NM(77), SITE(81278)), Value(120.0))}; invoke(t119989, NM(53), SITE(81279), t119990, uint32_t(1)); }); });
if (truthy(({ const bool t119995 = (!truthy(odd3_56956) && !truthy(get(o_56949, NM(2778), SITE(81280)))); !t119995 ? Value(t119995) : ({ const Value t119994 = ({ const Value t119993 = ({ const Value t119992 = ({ const bool t119991 = less(get(c2_56994, NM(501), SITE(81281)), Value((1.0 / 350.0)), 1); t119991 ? Value(t119991) : get(c2_56994, NM(419), SITE(81282)); }); truthy(t119992) ? t119992 : get(c2_56994, NM(471), SITE(81283)); }); truthy(t119993) ? t119993 : get(c2_56994, NM(124), SITE(81284)); }); truthy(t119994) ? t119994 : Value(less(get(c2_56994, NM(1918), SITE(81285)), Value(1.0), 1)); }); }))) {
return undefined;
}
}
}
(void)({ const Value t119996 = L3_56982; set(o_56949, NM(537), t119996, SITE(81286)); t119996; });
(void)({ const double t119997 = 0.0; set(o_56949, NM(2359), Value(t119997), SITE(81287)); t119997; });
(void)({ const double t120003 = (truthy(({ const Value t120002 = ({ const Value t120000 = ({ const Value t119999 = m3_56961; !truthy(t119999) ? t119999 : Value(!truthy(get(o_56949, NM(620), SITE(81289)))); }); !truthy(t120000) ? t120000 : Value(!truthy(get(o_56949, NM(630), SITE(81290)))); }); !truthy(t120002) ? t120002 : Value(less(({ const Value t120001 = self; invoke(t120001, NM(1295), SITE(81291), nullptr, uint32_t(0)); }), Value(0.12), 0)); })) ? (12.0 + (30.0 * num(({ const Value t119998 = self; invoke(t119998, NM(1295), SITE(81288), nullptr, uint32_t(0)); })))) : 0.0); set(o_56949, NM(2755), Value(t120003), SITE(81292)); t120003; });
}
} else {
if (truthy(get(o_56949, NM(537), SITE(81293)))) {
(void)({ const Value t120004 = self; ({ const Value t120005[] = {o_56949, dt_56950, s2_56951, v_56952, made(SHAPE(1409), {want_56953, odd3_56956, idler_56958, inLane2_56959, m3_56961, me_56962, q2_56963})}; invoke(t120004, NM(793), SITE(81294), t120005, uint32_t(5)); }); });
}
}
return undefined;
}
// shove 26261
Value w8600(const Call& c) { (void)c;     Value t_57164 = c[0]; 
return made(SHAPE(1438), {listed({Value(0.52), Value((-0.1))}), listed({Value(0.5), Value((-0.14))}), Value(0.45), Value(0.84), listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})})});
}
// hold 26263
Value w8602(const Call& c) { (void)c;      
return made(SHAPE(644), {listed({Value(0.36), Value((-0.3))}), listed({Value(0.32), Value((-0.32))}), Value((-0.04))});
}
// store 31439
Value w8843(const Call& c) { Globals& G = *now_; (void)c;     Value K_57949 = c[0]; Value i_57950 = c[1]; Value B13_57951 = c[2]; Value T5_57952 = c[3]; 
Value P15_57953 = get(T5_57952, NM(663), SITE(82613)); Value wood4_57954 = (truthy(double(i32(num(get(i_57950, NM(131), SITE(82614)))) & i32(1.0))) ? listed({Value(156.0), Value(132.0), Value(98.0)}) : listed({Value(128.0), Value(142.0), Value(132.0)})); Value tin_57955 = (truthy(double(i32(num(get(i_57950, NM(131), SITE(82615)))) & i32(1.0))) ? listed({Value(156.0), Value(148.0), Value(134.0)}) : listed({Value(158.0), Value(116.0), Value(92.0)})); Value post2_57956 = ({ const Value t122019 = listed({TX(6784), TX(6785), TX(6786), TX(6787), TX(6788)}); ({ const Value t122020[] = {get(i_57950, NM(393), SITE(82616))}; invoke(t122019, NM(292), SITE(82617), t122020, uint32_t(1)); }); });
(void)({ const Value t122021 = B13_57951; ({ const Value t122022[] = {Value((-8.8)), Value(0.0), Value(15.6), Value(3.2), ({ const Value t122023[] = {wood4_57954}; call(P15_57953, undefined, t122023, uint32_t(1)); })}; invoke(t122021, NM(229), SITE(82618), t122022, uint32_t(5)); }); });
if (less(get(B13_57951, NM(250), SITE(82619)), Value(6.0), 1)) {
(void)({ const Value t122024 = B13_57951; ({ const Value t122025[] = {({ const Value t122026[] = {Value((-8.8)), Value(6.8), listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.5)})}; call(G.rows_1222, undefined, t122026, uint32_t(3)); }), Value(0.5), Value(0.25)}; invoke(t122024, NM(261), SITE(82620), t122025, uint32_t(3)); }); });
}
(void)({ const Value t122027 = B13_57951; ({ const Value t122028[] = {listed({listed({Value((-9.4)), Value(3.1)}), listed({Value((-8.5)), Value(4.7)}), listed({Value(6.5), Value(4.7)}), listed({Value(7.4), Value(3.1)})}), ({ const Value t122029[] = {K_57949, T5_57952, tin_57955}; call(G.top_1224, undefined, t122029, uint32_t(3)); })}; invoke(t122027, NM(293), SITE(82621), t122028, uint32_t(2)); }); });
(void)({ const Value t122030 = B13_57951; ({ const Value t122031[] = {listed({listed({Value((-7.0)), Value(3.4)}), listed({Value((-6.6)), Value(4.5)}), listed({Value((-4.7)), Value(4.5)}), listed({Value((-4.9)), Value(3.4)})}), ({ const Value t122032[] = {(truthy(double(i32(num(get(i_57950, NM(131), SITE(82622)))) & i32(1.0))) ? listed({Value(148.0), Value(98.0), Value(70.0)}) : listed({Value(150.0), Value(146.0), Value(138.0)}))}; call(P15_57953, undefined, t122032, uint32_t(1)); }), Value(false)}; invoke(t122030, NM(293), SITE(82623), t122031, uint32_t(3)); }); });
(void)({ const Value t122033 = B13_57951; ({ const Value t122034[] = {listed({listed({Value(4.0), Value(3.2)}), listed({Value(4.1), Value(4.2)}), listed({Value(6.0), Value(4.2)}), listed({Value(6.4), Value(3.2)})}), ({ const Value t122035[] = {listed({Value(132.0), Value(128.0), Value(122.0)})}; call(P15_57953, undefined, t122035, uint32_t(1)); }), Value(false)}; invoke(t122033, NM(293), SITE(82624), t122034, uint32_t(3)); }); });
(void)({ const Value t122036 = T5_57952; ({ const Value t122037[] = {B13_57951}; invoke(t122036, NM(435), SITE(82625), t122037, uint32_t(1)); }); });
(void)({ const Value t122038 = B13_57951; ({ const Value t122039[] = {listed({listed({Value((-9.2)), Value(2.45)}), listed({Value((-8.8)), Value(3.1)}), listed({Value(6.8), Value(3.1)}), listed({Value(7.2), Value(2.45)})}), ({ const Value t122040[] = {listed({Value(148.0), Value(110.0), Value(84.0)})}; call(P15_57953, undefined, t122040, uint32_t(1)); })}; invoke(t122038, NM(293), SITE(82626), t122039, uint32_t(2)); }); });
if (less(get(B13_57951, NM(250), SITE(82627)), Value(6.0), 1)) {
(void)({ const Value t122041 = B13_57951; ({ const Value t122042[] = {({ const Value t122043[] = {Value(2.5), Value(3.08), Value((-8.4)), Value(6.6), Value(0.75)}; call(G.cols_1223, undefined, t122043, uint32_t(5)); }), Value(0.5), Value(0.3)}; invoke(t122041, NM(261), SITE(82628), t122042, uint32_t(3)); }); });
}
(void)({ const Value t122044 = B13_57951; ({ const Value t122045[] = {listed({listed({Value((-5.9)), Value(3.0)}), listed({Value((-5.9)), Value(5.2)}), listed({Value((-4.4)), Value(5.2)}), listed({Value((-4.4)), Value(5.75)}), listed({Value(2.4), Value(5.75)}), listed({Value(2.4), Value(5.2)}), listed({Value(3.9), Value(5.2)}), listed({Value(3.9), Value(3.0)})}), ({ const Value t122046[] = {listed({Value(206.0), Value(190.0), Value(154.0)})}; call(P15_57953, undefined, t122046, uint32_t(1)); })}; invoke(t122044, NM(293), SITE(82629), t122045, uint32_t(2)); }); });
(void)({ const Value t122047[] = {K_57949, B13_57951, T5_57952, (truthy(post2_57956) ? TX(6789) : TX(6790)), Value((-1.0)), Value(4.05), Value((truthy(post2_57956) ? 1.05 : 0.98)), listed({Value(126.0), Value(47.0), Value(44.0)})}; call(G.say2_1221, undefined, t122047, uint32_t(8)); });
(void)({ const Value t122048 = B13_57951; ({ const Value t122049[] = {listed({listed({listed({Value((-5.4)), Value(3.75)}), listed({Value(3.4), Value(3.75)})}), listed({listed({Value((-4.0)), Value(5.35)}), listed({Value(2.0), Value(5.35)})})}), Value(1.4), Value(0.9), listed({Value(84.0), Value(130.0), Value(128.0)})}; invoke(t122048, NM(261), SITE(82630), t122049, uint32_t(4)); }); });
for (Walk t122050(listed({listed({Value((-8.7)), Value(0.1)}), listed({Value((-5.6)), Value((-0.08))}), listed({Value((-2.5)), Value(0.05)}), listed({Value(0.2), Value(0.08)}), listed({Value(3.4), Value((-0.1))}), listed({Value(6.6), Value(0.05)})})); t122050.next();) { const Value t122051 = listOf(t122050.now()); Value x_57957 = element(t122051, 0.0); Value u_57958 = element(t122051, 1.0);
(void)({ const Value t122052 = B13_57951; ({ const Value t122053[] = {listed({listed({listed({x_57957, Value(0.0)}), listed({add(x_57957, u_57958), Value(2.5)})})}), Value(Jmax(1.5, (0.15 * num(get(B13_57951, NM(250), SITE(82631)))))), Value(1.0), listed({Value(126.0), Value(98.0), Value(74.0)})}; invoke(t122052, NM(261), SITE(82632), t122053, uint32_t(4)); }); });
}
(void)({ const Value t122054 = B13_57951; ({ const Value t122055[] = {Value((-9.0)), Value(0.0), Value(16.0), Value(0.18), ({ const Value t122056[] = {listed({Value(138.0), Value(112.0), Value(86.0)})}; call(P15_57953, undefined, t122056, uint32_t(1)); })}; invoke(t122054, NM(229), SITE(82633), t122055, uint32_t(5)); }); });
for (Walk t122057(listed({listed({Value((-7.7)), Value(0.55)})})); t122057.next();) { const Value t122058 = listOf(t122057.now()); Value x_57959 = element(t122058, 0.0); Value r_57960 = element(t122058, 1.0);
{
(void)({ const Value t122059 = B13_57951; ({ const Value t122060[] = {x_57959, r_57960, r_57960, ({ const Value t122061[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; call(P15_57953, undefined, t122061, uint32_t(1)); })}; invoke(t122059, NM(246), SITE(82634), t122060, uint32_t(4)); }); });
(void)({ const Value t122062 = B13_57951; ({ const Value t122063[] = {x_57959, r_57960, Value((num(r_57960) - 0.11)), ({ const Value t122064[] = {wood4_57954}; call(P15_57953, undefined, t122064, uint32_t(1)); })}; invoke(t122062, NM(246), SITE(82635), t122063, uint32_t(4)); }); });
(void)({ const Value t122065 = B13_57951; ({ const Value t122066[] = {({ const Value t122067 = listed({Value(0.0), Value(0.8), Value(1.6), Value(2.4)}); ({ const Value t122068[] = {Value(function(w8844, "", 1, {x_57959, r_57960}, 2))}; invoke(t122067, NM(16), SITE(82636), t122068, uint32_t(1)); }); }), Value(1.1), Value(1.0), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t122065, NM(261), SITE(82637), t122066, uint32_t(4)); }); });
}
}
(void)({ const Value t122069 = B13_57951; ({ const Value t122070[] = {listed({listed({Value((-1.35)), Value(2.62)}), listed({Value((-1.45)), Value(2.95)}), listed({Value((-1.0)), Value(2.95)}), listed({Value((-1.1)), Value(2.62)})}), ({ const Value t122071[] = {G.CREAM3_1217}; call(P15_57953, undefined, t122071, uint32_t(1)); }), Value(false)}; invoke(t122069, NM(293), SITE(82638), t122070, uint32_t(3)); }); });
(void)({ const Value t122072 = B13_57951; ({ const Value t122073[] = {listed({listed({listed({Value((-1.4)), Value(2.9)}), listed({Value((-1.95)), Value(3.05)}), listed({Value((-2.05)), Value(3.3)})}), listed({listed({Value((-1.05)), Value(2.9)}), listed({Value((-0.5)), Value(3.05)}), listed({Value((-0.4)), Value(3.3)})})}), Value(1.8), Value(1.0), listed({Value(232.0), Value(222.0), Value(196.0)})}; invoke(t122072, NM(261), SITE(82639), t122073, uint32_t(4)); }); });
(void)({ const Value t122074 = B13_57951; ({ const Value t122075[] = {Value(5.6), Value(0.18), Value(1.2), Value(1.45), ({ const Value t122076[] = {listed({Value(222.0), Value(226.0), Value(226.0)})}; call(P15_57953, undefined, t122076, uint32_t(1)); })}; invoke(t122074, NM(229), SITE(82640), t122075, uint32_t(5)); }); });
(void)({ const Value t122077 = B13_57951; ({ const Value t122078[] = {TX(6791), Value(6.2), Value(0.75), Value(0.5), ({ const Value t122079 = K_57949; ({ const Value t122080[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t122079, NM(248), SITE(82641), t122080, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t122077, NM(37), SITE(82642), t122078, uint32_t(7)); }); });
if (!truthy(get(T5_57952, NM(414), SITE(82643)))) {
{
Value W9_57962 = ({ const Value t122081[] = {listed({Value(138.0), Value(108.0), Value(80.0)})}; call(P15_57953, undefined, t122081, uint32_t(1)); });
(void)({ const Value t122082 = B13_57951; ({ const Value t122083[] = {listed({listed({listed({Value(10.1), Value(0.0)}), listed({Value(10.6), Value(5.0)})}), listed({listed({Value(13.1), Value(0.0)}), listed({Value(12.6), Value(5.0)})}), listed({listed({Value(11.4), Value(0.0)}), listed({Value(11.5), Value(5.0)})}), listed({listed({Value(10.2), Value(0.8)}), listed({Value(12.8), Value(3.4)})}), listed({listed({Value(13.0), Value(0.8)}), listed({Value(10.5), Value(3.4)})}), listed({listed({Value(10.4), Value(3.4)}), listed({Value(12.8), Value(3.4)})})}), Value(Jmax(1.4, (0.14 * num(get(B13_57951, NM(250), SITE(82644)))))), Value(1.0), listed({Value(118.0), Value(92.0), Value(68.0)})}; invoke(t122082, NM(261), SITE(82645), t122083, uint32_t(4)); }); });
(void)({ const Value t122084 = B13_57951; ({ const Value t122085[] = {Value(10.0), Value(5.0), Value(3.2), Value(2.7), W9_57962}; invoke(t122084, NM(229), SITE(82646), t122085, uint32_t(5)); }); });
(void)({ const Value t122086 = B13_57951; ({ const Value t122087[] = {listed({listed({listed({Value(10.0), Value(5.7)}), listed({Value(13.2), Value(5.7)})}), listed({listed({Value(10.0), Value(6.9)}), listed({Value(13.2), Value(6.9)})})}), Value(1.2), Value(0.8), listed({Value(80.0), Value(74.0), Value(70.0)})}; invoke(t122086, NM(261), SITE(82647), t122087, uint32_t(4)); }); });
(void)({ const Value t122088 = B13_57951; ({ const Value t122089[] = {listed({listed({Value(9.7), Value(7.6)}), listed({Value(11.6), Value(9.0)}), listed({Value(13.5), Value(7.6)})}), ({ const Value t122090[] = {listed({Value(134.0), Value(124.0), Value(112.0)})}; call(P15_57953, undefined, t122090, uint32_t(1)); })}; invoke(t122088, NM(293), SITE(82648), t122089, uint32_t(2)); }); });
Value q2_57963 = ({ const Value t122091[] = {listed({Value(116.0), Value(136.0), Value(132.0)})}; call(P15_57953, undefined, t122091, uint32_t(1)); });
(void)({ const Value t122092 = B13_57951; ({ const Value t122093[] = {listed({listed({Value((-15.6)), Value(0.45)}), listed({Value((-15.6)), Value(1.05)}), listed({Value((-13.4)), Value(1.05)}), listed({Value((-13.2)), Value(1.75)}), listed({Value((-11.9)), Value(1.75)}), listed({Value((-11.6)), Value(1.1)}), listed({Value((-10.3)), Value(1.0)}), listed({Value((-10.2)), Value(0.45)})}), q2_57963}; invoke(t122092, NM(293), SITE(82649), t122093, uint32_t(2)); }); });
(void)({ const Value t122094 = B13_57951; ({ const Value t122095[] = {listed({listed({Value((-13.0)), Value(1.1)}), listed({Value((-12.9)), Value(1.6)}), listed({Value((-12.1)), Value(1.6)}), listed({Value((-11.9)), Value(1.1)})}), ({ const Value t122096[] = {listed({Value(64.0), Value(66.0), Value(66.0)})}; call(P15_57953, undefined, t122096, uint32_t(1)); })}; invoke(t122094, NM(293), SITE(82650), t122095, uint32_t(2)); }); });
for (Walk t122097(listed({Value((-14.6)), Value((-11.1))})); t122097.next();) { Value x_57964 = t122097.now();
(void)({ const Value t122098 = B13_57951; ({ const Value t122099[] = {x_57964, Value(0.34), Value(0.34), ({ const Value t122100[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; call(P15_57953, undefined, t122100, uint32_t(1)); })}; invoke(t122098, NM(246), SITE(82651), t122099, uint32_t(4)); }); });
}
(void)({ const Value t122101 = B13_57951; ({ const Value t122102[] = {Value((-15.2)), Value(0.7), Value(1.2), Value(0.2), ({ const Value t122103[] = {listed({Value(150.0), Value(92.0), Value(64.0)})}; call(P15_57953, undefined, t122103, uint32_t(1)); }), Value(false)}; invoke(t122101, NM(229), SITE(82652), t122102, uint32_t(6)); }); });
if (equal(get(i_57950, NM(393), SITE(82653)), TX(6792))) {
(void)({ const Value t122104 = B13_57951; ({ const Value t122105[] = {listed({listed({listed({Value((-10.9)), Value(0.9)}), listed({Value((-10.9)), Value(2.5)})}), listed({listed({Value((-10.9)), Value(1.6)}), listed({Value((-11.35)), Value(1.8)}), listed({Value((-11.35)), Value(2.3)})}), listed({listed({Value((-10.9)), Value(1.4)}), listed({Value((-10.45)), Value(1.6)}), listed({Value((-10.45)), Value(2.0)})})}), Value(Jmax(2.2, (0.26 * num(get(B13_57951, NM(250), SITE(82654)))))), Value(1.0), listed({Value(96.0), Value(118.0), Value(80.0)})}; invoke(t122104, NM(261), SITE(82655), t122105, uint32_t(4)); }); });
} else {
{
(void)({ const Value t122106 = B13_57951; ({ const Value t122107[] = {listed({listed({listed({Value((-10.9)), Value(0.9)}), listed({Value((-10.9)), Value(1.9)}), listed({Value((-11.4)), Value(2.5)})}), listed({listed({Value((-10.9)), Value(1.7)}), listed({Value((-10.4)), Value(2.35)})})}), Value(Jmax(1.6, (0.2 * num(get(B13_57951, NM(250), SITE(82656)))))), Value(1.0), listed({Value(122.0), Value(100.0), Value(76.0)})}; invoke(t122106, NM(261), SITE(82657), t122107, uint32_t(4)); }); });
for (Walk t122108(listed({listed({Value((-11.45)), Value(2.6)}), listed({Value((-10.35)), Value(2.45)}), listed({Value((-10.85)), Value(2.15)})})); t122108.next();) { const Value t122109 = listOf(t122108.now()); Value x_57965 = element(t122109, 0.0); Value y_57966 = element(t122109, 1.0);
{ double e_57967 = 0.0;
for (; (e_57967 < 7.0); (e_57967 = (e_57967 + 1.0))) {
{
double a2_57968 = ((-1.6) + (e_57967 * 0.53));
(void)({ const Value t122111 = B13_57951; ({ const Value t122112[] = {listed({listed({Value((num(x_57965) - 0.06)), y_57966}), listed({add(x_57965, Value((0.42 * std::sin(a2_57968)))), add(y_57966, Value((0.42 * std::cos(a2_57968))))}), listed({add(x_57965, Value(0.06)), y_57966})}), ({ const Value t122113[] = {(truthy(double(i32(e_57967) & i32(1.0))) ? listed({Value(112.0), Value(128.0), Value(84.0)}) : listed({Value(92.0), Value(112.0), Value(74.0)}))}; call(P15_57953, undefined, t122113, uint32_t(1)); }), Value(false)}; invoke(t122111, NM(293), SITE(82658), t122112, uint32_t(3)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// flat2 32186
Value w8886(const Call& c) { (void)c;     Value h4_58210 = c[0]; Value th2_58211 = c[1]; Value t122823 = c[2]; if (t122823.undef()) t122823 = Value(17.0); Value w_58212 = t122823; Value t122824 = c[3]; if (t122824.undef()) t122824 = listed({Value(204.0), Value(206.0), Value(204.0)}); Value q2_58213 = t122824; 
return Value(function(w8887, "", 5, {w_58212, th2_58211, q2_58213}, 2));
}
// function 32409
Value w8921(const Call& c) { (void)c;   Box* x_58340 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t123307 = listOf(c[0]); Value s2_58344 = element(t123307, 0.0); 
return Value(less(s2_58344, x_58340->v, 0));
}
// function 33241
Value w8983(const Call& c) { (void)c;   const Value S37_58589 = c.fn->held_()[0]; const Value X_58594 = c.fn->held_()[1];  Value a2_58598 = c[0]; Value i_58599 = c[1]; 
return ({ const Value t124409 = a2_58598; ({ const Value t124410[] = {({ Value t124411 = get(S37_58589, NM(7), SITE(84343)); add(t124411, element(X_58594, i_58599)); }), ({ Value t124412 = get(S37_58589, NM(133), SITE(84344)); add(t124412, Value((less(i_58599, Value(1.0), 1) ? 0.25 : 0.0))); })}; invoke(t124409, NM(945), SITE(84345), t124410, uint32_t(2)); }); });
}
// function 37931
Value w9085(const Call& c) { (void)c;   const Value S37_58859 = c.fn->held_()[0]; const bool walks2_58862 = truthy(c.fn->held_()[1]); const Value to_58869 = c.fn->held_()[2];  Value b_58879 = c[0]; Value i_58880 = c[1]; 
return ({ const Value t126119 = Value(function(w9086, "", 0, {S37_58859, i_58880, b_58879, Value(walks2_58862), to_58869}, 0)); call(t126119, undefined, nullptr, uint32_t(0)); });
}
// home 39095
static Sleeper g9139(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value o_59067 = c[0]; 
Value P15_59068 = get(get(self, NM(896), SITE(86239)), NM(956), SITE(86240)); Value R4_59069 = get(get(self, NM(896), SITE(86241)), NM(435), SITE(86242));
(void)(co_await Each{({ const Value t126985 = self; ({ const Value t126986[] = {({ const Value t126987 = get(P15_59068, NM(886), SITE(86243)); !t126987.none() ? t126987 : Value(0.0); }), get(G.Z2_1352, NM(356), SITE(86244)), o_59067}; invoke(t126985, NM(945), SITE(86245), t126986, uint32_t(3)); }); })});
if (truthy(R4_59069)) {
{
(void)({ const Value t126988 = get(self, NM(631), SITE(86246)); ({ const Value t126989[] = {TX(1191), Value((-22.0)), self}; invoke(t126988, NM(930), SITE(86247), t126989, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t126990 = self; ({ const Value t126991[] = {get(get(R4_59069, NM(236), SITE(86248)), NM(104), SITE(86249)), add(get(G.IN_1211, NM(562), SITE(86250)), Value(0.1)), ({ Obj* t126992 = object(2); copyInto(t126992, o_59067); t126992->put(NM(447), Value(true)); Value{t126992}; })}; invoke(t126990, NM(945), SITE(86251), t126991, uint32_t(3)); }); })});
}
}
(void)({ const bool t126993 = true; set(self, NM(955), Value(t126993), SITE(86252)); t126993; });
co_return undefined;
}
Value w9139(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9139(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// place 39192
Value w9147(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(896), SITE(86332)), NM(956), SITE(86333));
}
// q2 39210
Value w9153(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_59121 = c[0]; 
return element(l_59121, double(i32(({ Value t127230 = ({ const Value t127229 = self; invoke(t127229, NM(152), SITE(86422), nullptr, uint32_t(0)); }); (num(t127230) * num(lengthOf(l_59121, SITE(86423)))); })) | i32(0.0)));
}
// function 39427
Value w9189(const Call& c) { (void)c;     Value a2_59200 = c[0]; 
return Value(!truthy(get(a2_59200, NM(955), SITE(86633))));
}
// wheel3 40064
Value w9299(const Call& c) { (void)c;     Value P15_59578 = c[0]; Value t_59579 = c[1]; Value x_59580 = c[2]; Value r_59581 = c[3]; Value t128503 = c[4]; if (t128503.undef()) t128503 = TX(477); Value col_59582 = t128503; 
(void)({ const Value t128504 = P15_59578; ({ const Value t128505[] = {x_59580, r_59581, r_59581, ({ const Value t128506[] = {col_59582}; call(t_59579, undefined, t128506, uint32_t(1)); })}; invoke(t128504, NM(246), SITE(87612), t128505, uint32_t(4)); }); });
(void)({ const Value t128507 = P15_59578; ({ const Value t128508[] = {x_59580, r_59581, Value((num(r_59581) * 0.55)), ({ const Value t128509[] = {TX(85)}; call(t_59579, undefined, t128509, uint32_t(1)); }), Value(false)}; invoke(t128507, NM(246), SITE(87613), t128508, uint32_t(5)); }); });
return undefined;
}
// dust 40360
Value w9347(const Call& c) { Globals& G = *now_; (void)c;     Value K_59978 = c[0]; Value a2_59979 = c[1]; Value x_59980 = c[2]; Value y_59981 = c[3]; Value m3_59982 = c[4]; Value t_59983 = c[5]; 
Value P15_59984 = ({ const Value t129048[] = {K_59978, a2_59979, x_59980, y_59981, m3_59982}; call(G.pen2_1368, undefined, t129048, uint32_t(5)); }); double al_59985 = (1.0 - num(({ const Value t129049[] = {Value(({ Value t129051 = get(a2_59979, NM(147), SITE(87862)); (num(t129051) / num(({ const Value t129050 = get(a2_59979, NM(499), SITE(87863)); truthy(t129050) ? t129050 : Value(1.6); }))); }))}; call(G.clamp6_1350, undefined, t129049, uint32_t(1)); })));
(void)({ const Value t129052 = get(K_59978, NM(154), SITE(87864)); invoke(t129052, NM(31), SITE(87865), nullptr, uint32_t(0)); });
{ double i_59986 = 0.0;
for (; (i_59986 < 7.0); (i_59986 = (i_59986 + 1.0))) {
{
(void)({ const double t129054 = (0.34 * al_59985); set(get(K_59978, NM(154), SITE(87866)), NM(45), Value(t129054), SITE(87867)); t129054; });
(void)({ const Value t129055 = P15_59984; ({ const Value t129056[] = {Value(({ double t129059 = ({ double t129057 = ((i_59986 - 3.0) * 0.22); (t129057 * (1.0 + (num(get(a2_59979, NM(147), SITE(87868))) * 0.5))); }); (t129059 + (0.06 * std::sin(({ double t129058 = (num(get(K_59978, NM(148), SITE(87869))) * 20.0); (t129058 + i_59986); })))); })), Value(({ double t129060 = (0.16 + (0.12 * Jmod(i_59986, 3.0))); (t129060 + (num(get(a2_59979, NM(147), SITE(87870))) * 0.1)); })), Value((0.16 + (0.12 * num(get(a2_59979, NM(147), SITE(87871)))))), ({ const Value t129061[] = {TX(6903)}; call(t_59983, undefined, t129061, uint32_t(1)); }), Value(false)}; invoke(t129055, NM(246), SITE(87872), t129056, uint32_t(5)); }); });
}
} }
(void)({ const Value t129062 = get(K_59978, NM(154), SITE(87873)); invoke(t129062, NM(38), SITE(87874), nullptr, uint32_t(0)); });
return undefined;
}
// draw 40557
Value w9372(const Call& c) { (void)c;   const Value K_60136 = c.fn->held_()[0]; const Value g_60137 = c.fn->held_()[1];   
return f1538(K_60136, g_60137);
}
// formsOf 42810
Value w9430(const Call& c) { Globals& G = *now_; (void)c;     Value i_60435 = c[0]; 
return ({ const Value t130246 = G.kept2_1414; const Value t130247 = i_60435; Value t130245 = element(t130246, t130247); if (t130245.none()) { t130245 = ({ const Value t130249 = ({ const Value t130248 = element(G.FORMS_1413, i_60435); truthy(t130248) ? t130248 : Value(array()); }); ({ const Value t130250[] = {Value(function(w9431, "", 1, {i_60435}, 2))}; invoke(t130249, NM(16), SITE(88854), t130250, uint32_t(1)); }); }); put(t130246, t130247, t130245); } t130245; });
}
// function 46758
Value w9513(const Call& c) { (void)c;     Value a2_60794 = c[0]; 
return ({ const Value t130942 = ({ const Value t130940 = a2_60794; ({ const Value t130941[] = {TX(1)}; invoke(t130940, NM(20), SITE(89210), t130941, uint32_t(1)); }); }); ({ const Value t130943[] = {global(NM(1073), SITE(89211))}; invoke(t130942, NM(16), SITE(89212), t130943, uint32_t(1)); }); });
}
// gears 48189
Value w9600(const Call& c) { Globals& G = *now_; (void)c;      
return G.gears_1743;
}
// keep 48293
Value w9640(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_60923 = c[0]; Value k_60924 = c[1]; Value f3_60925 = c[2]; Value most_60926 = c[3]; 
Value v_60927 = ({ const Value t131222 = m3_60923; ({ const Value t131223[] = {k_60924}; invoke(t131222, NM(191), SITE(89363), t131223, uint32_t(1)); }); });
if (({ Value t131224 = v_60927; equal(t131224, ({ 0.0; undefined; })); })) {
{
if (less(get(m3_60923, NM(192), SITE(89364)), most_60926, 1)) {
(void)({ const Value t131225 = m3_60923; invoke(t131225, NM(193), SITE(89365), nullptr, uint32_t(0)); });
}
(void)({ const Value t131226 = m3_60923; ({ const Value t131227[] = {k_60924, (v_60927 = call(f3_60925, undefined, nullptr, uint32_t(0)))}; invoke(t131226, NM(194), SITE(89366), t131227, uint32_t(2)); }); });
}
}
return v_60927;
}
// cells 48725
Value w9739(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61389 = c[0]; Value seed2_61390 = c[1]; 
Value g_61391 = ({ const Value t132083[] = {Value(((num(P15_61389) * num(P15_61389)) * 2.0))}; construct(global(NM(528), SITE(89704)), t132083, uint32_t(1)); });
{ double i_61392 = 0.0;
for (; ({ double t132085 = i_61392; (t132085 < ((num(P15_61389) * num(P15_61389)) * 2.0)); }); (i_61392 = (i_61392 + 1.0))) {
(void)({ double t132088 = i_61392; ({ const Value t132087 = ({ const Value t132086[] = {seed2_61390, P15_61389, Value(i_61392)}; call(G.hash_228, undefined, t132086, uint32_t(3)); }); put(g_61391, Value(t132088), t132087); t132087; }); });
} }
return Value(function(w9740, "", 2, {P15_61389, g_61391}, 2));
}
// read2 48766
Value w9742(const Call& c) { Globals& G = *now_; (void)c;     Value T5_61404 = c[0]; Value x_61405 = c[1]; Value y_61406 = c[2]; 
(void)(x_61405 = Value((({ Value t132098 = x_61405; (num(t132098) * G.N2_1550); }) + 65536.0)));
(void)(y_61406 = Value((({ Value t132099 = y_61406; (num(t132099) * G.N2_1550); }) + 65536.0)));
double i_61407 = double(i32(num(x_61405)) | i32(0.0)); double j_61408 = double(i32(num(y_61406)) | i32(0.0)); double u_61409 = (num(x_61405) - i_61407); double v_61410 = (num(y_61406) - j_61408); double a2_61411 = double(i32(i_61407) & i32(G.NM2_1551)); double b_61412 = double(i32((i_61407 + 1.0)) & i32(G.NM2_1551)); double c2_61413 = ({ double t132100 = double(i32(j_61408) & i32(G.NM2_1551)); (t132100 * G.N2_1550); }); double d_61414 = ({ double t132101 = double(i32((j_61408 + 1.0)) & i32(G.NM2_1551)); (t132101 * G.N2_1550); }); Value p_61415 = element(T5_61404, (c2_61413 + a2_61411)); Value q2_61416 = element(T5_61404, (d_61414 + a2_61411));
Value l_61417 = add(p_61415, Value(((num(element(T5_61404, (c2_61413 + b_61412))) - num(p_61415)) * u_61409)));
return add(l_61417, Value(((num(add(q2_61416, Value(((num(element(T5_61404, (d_61414 + b_61412))) - num(q2_61416)) * u_61409)))) - num(l_61417)) * v_61410)));
}
// function 49118
Value w9764(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_61607 = c.fn->held_()[0]; const Value ph_61605 = c.fn->held_()[1]; const double cx_61611 = num(c.fn->held_()[2]); const double rx_61612 = num(c.fn->held_()[3]); const Value tilt2_61608 = c.fn->held_()[4]; const Value hi_61613 = c.fn->held_()[5]; const Value lo_61614 = c.fn->held_()[6]; const Value lay3_61609 = c.fn->held_()[7]; const bool cap4_61610 = truthy(c.fn->held_()[8]); const double off3_61615 = num(c.fn->held_()[9]);  Value x_61616 = c[0]; Value y_61617 = c[1]; 
Value m3_61618 = ({ const Value t132415[] = {add(Value((num(x_61616) * 0.13)), s2_61607), Value(({ double t132416 = (num(y_61617) * 0.22); (t132416 + (num(ph_61605) * 0.008)); }))}; call(G.fb_1562, undefined, t132415, uint32_t(2)); }); Value f3_61619 = ({ const Value t132417[] = {add(Value((num(x_61616) * 0.3)), s2_61607), Value(({ double t132418 = (num(y_61617) * 1.5); (t132418 + (num(ph_61605) * 0.01)); }))}; call(G.fb_1562, undefined, t132417, uint32_t(2)); }); Value fine_61620 = ({ const Value t132419[] = {add(Value((num(x_61616) * 0.8)), s2_61607), Value((num(y_61617) * 3.2))}; call(G.fb_1562, undefined, t132419, uint32_t(2)); });
double X_61621 = ((num(x_61616) - cx_61611) / rx_61612); double Y_61622 = ({ double t132421 = ({ double t132420 = (num(y_61617) - 0.42); (t132420 - (num(tilt2_61608) * (num(x_61616) - cx_61611))); }); (t132421 - (0.07 * num(m3_61618))); });
double w1_61623 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(X_61621), 1.9))), 0.75); double top3_61624 = ({ double t132422 = (num(hi_61613) * w1_61623); (t132422 + (0.012 * num(f3_61619))); }); double low9_61625 = ({ double t132423 = ((-num(lo_61614)) * w1_61623); (t132423 * (0.8 + (0.5 * num(m3_61618)))); }); double step4_61626 = (0.5 + (0.5 * std::sin((({ double t132424 = ((Y_61622 * num(lay3_61609)) * 6.28); (t132424 + (3.0 * num(m3_61618))); }) + ((1.2 * X_61621) * X_61621)))));
double a2_61627 = ({ double t132429 = ({ Value t132427 = ({ const Value t132425[] = {Value(Y_61622), Value(((low9_61625 - 0.075) - (0.05 * num(f3_61619)))), Value(((low9_61625 + 0.11) + (0.06 * step4_61626)))}; call(G.ease_227, undefined, t132425, uint32_t(3)); }); (num(t132427) * (1.0 - num(({ const Value t132426[] = {Value(Y_61622), Value((top3_61624 - 0.035)), Value((top3_61624 + 0.012))}; call(G.ease_227, undefined, t132426, uint32_t(3)); })))); }); (t132429 * num(({ const Value t132428[] = {Value(w1_61623), Value(0.02), Value(0.32)}; call(G.ease_227, undefined, t132428, uint32_t(3)); }))); }); Value t_61628 = ({ const Value t132430[] = {Value(((Y_61622 - low9_61625) / Jmax(0.02, (top3_61624 - low9_61625))))}; call(G.clamp4_224, undefined, t132430, uint32_t(1)); }); Value h4_61629 = Value(({ double t132432 = ((0.22 * std::sqrt(num(({ const Value t132431[] = {Value((num(t_61628) * (1.6 - num(t_61628))))}; call(G.clamp4_224, undefined, t132431, uint32_t(1)); })))) * w1_61623); (t132432 + ((0.012 * step4_61626) * (1.0 - num(t_61628)))); })); Value o_61630 = Value(({ double t132436 = ({ double t132435 = (0.62 * (1.0 - num(({ const Value t132433[] = {t_61628, Value(0.08), Value(0.72)}; call(G.ease_227, undefined, t132433, uint32_t(3)); })))); (t132435 + ((0.16 * (step4_61626 - 0.5)) * (1.0 - num(({ const Value t132434[] = {t_61628, Value(0.35), Value(0.85)}; call(G.ease_227, undefined, t132434, uint32_t(3)); }))))); }); (t132436 + (0.1 * num(fine_61620))); }));
if (cap4_61610) {
{
double X2_61631 = (((num(x_61616) - cx_61611) - off3_61615) / (rx_61612 * 0.62)); double w2_61632 = Jpow(Jmax(0.0, (1.0 - (X2_61631 * X2_61631))), 0.8); Value t2_61633 = ({ Value t132437 = add(hi_61613, Value((0.11 * w2_61632))); add(t132437, Value((0.01 * num(f3_61619)))); }); double l2_61634 = (num(add(hi_61613, Value(0.012))) - (0.05 * w2_61632)); double e_61635 = (({ double t132442 = ({ Value t132440 = ({ const Value t132438[] = {Value(Y_61622), Value((l2_61634 - 0.03)), Value((l2_61634 + 0.05))}; call(G.ease_227, undefined, t132438, uint32_t(3)); }); (num(t132440) * (1.0 - num(({ const Value t132439[] = {Value(Y_61622), Value((num(t2_61633) - 0.03)), add(t2_61633, Value(0.012))}; call(G.ease_227, undefined, t132439, uint32_t(3)); })))); }); (t132442 * num(({ const Value t132441[] = {Value(w2_61632), Value(0.03), Value(0.4)}; call(G.ease_227, undefined, t132441, uint32_t(3)); }))); }) * 0.9);
if ((e_61635 > 0.004)) {
{
(void)(a2_61627 = (1.0 - ((1.0 - a2_61627) * (1.0 - e_61635))));
(void)(h4_61629 = ({ const Value t132443[] = {h4_61629, Value((0.2 + (0.3 * (Y_61622 - l2_61634)))), Value(e_61635)}; call(G.mix3_225, undefined, t132443, uint32_t(3)); }));
(void)(o_61630 = ({ const Value t132444[] = {o_61630, Value((0.32 * (1.0 - num(({ const Value t132445[] = {Value(Y_61622), Value(l2_61634), t2_61633}; call(G.ease_227, undefined, t132445, uint32_t(3)); }))))), Value(e_61635)}; call(G.mix3_225, undefined, t132444, uint32_t(3)); }));
}
}
}
}
(void)(G.A_1564 = Value(({ double t132446 = a2_61627; (t132446 * (0.96 + (0.1 * num(fine_61620)))); })));
(void)(G.H2_1565 = h4_61629);
(void)(G.O_1566 = ({ const Value t132447[] = {o_61630}; call(G.clamp4_224, undefined, t132447, uint32_t(1)); }));
return undefined;
}
// turn 50653
Value w9841(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_62172 = c[0]; Value seconds_62173 = c[1]; 
(void)({ const double t133439 = 0.0; set(self, NM(2954), Value(t133439), SITE(90407)); t133439; });
if (equal(name_62172, get(self, NM(966), SITE(90408)))) {
{
if ((!truthy(seconds_62173) && less(get(self, NM(878), SITE(90409)), Value(1.0), 0))) {
{
(void)({ const double t133440 = 1.0; set(self, NM(878), Value(t133440), SITE(90410)); t133440; });
(void)({ const bool t133441 = true; set(self, NM(1299), Value(t133441), SITE(90411)); t133441; });
}
}
return undefined;
}
}
Value from3_62174 = get(self, NM(966), SITE(90412));
(void)({ const Value t133442 = from3_62174; set(self, NM(1226), t133442, SITE(90413)); t133442; });
(void)({ const Value t133443 = name_62172; set(self, NM(966), t133443, SITE(90414)); t133443; });
(void)({ const double t133444 = (truthy(seconds_62173) ? 0.0 : 1.0); set(self, NM(878), Value(t133444), SITE(90415)); t133444; });
(void)({ const Value t133446 = ({ const Value t133445 = seconds_62173; truthy(t133445) ? t133445 : Value(1.0); }); set(self, NM(183), t133446, SITE(90416)); t133446; });
(void)({ const double t133447 = 0.0; set(self, NM(1164), Value(t133447), SITE(90417)); t133447; });
(void)({ const double t133449 = (truthy(seconds_62173) ? ({ Value t133448 = get(self, NM(976), SITE(90418)); Jmax(num(t133448), (less(seconds_62173, Value(30.0), 0) ? 40.0 : 0.0)); }) : 0.0); set(self, NM(976), Value(t133449), SITE(90419)); t133449; });
if (!truthy(seconds_62173)) {
(void)({ const bool t133450 = true; set(self, NM(1299), Value(t133450), SITE(90420)); t133450; });
}
return undefined;
}
// follow 50692
Value w9845(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_62186 = ({ const Value t133467 = global(NM(50), SITE(90433)); ({ const Value t133468[] = {get(({ const Value t133470 = ({ Value t133469 = G.COURSE_1640; element(t133469, get(self, NM(966), SITE(90434))); }); truthy(t133470) ? t133470 : get(G.COURSE_1640, NM(2963), SITE(90435)); }), NM(1245), SITE(90436))}; invoke(t133467, NM(51), SITE(90437), t133468, uint32_t(1)); }); }); Value n3_62188 = get(self, NM(966), SITE(90438));
if ((equal(n3_62188, TX(3265)) || equal(n3_62188, TX(7017)))) {
{
(void)f9846(TX(7019), 6.0, l_62186);
(void)f9846(TX(7020), 5.0, l_62186);
(void)f9846(TX(3269), 5.0, l_62186);
}
}
if (equal(n3_62188, TX(3269))) {
(void)f9846(TX(7021), 6.0, l_62186);
}
if (((equal(n3_62188, TX(7017)) || equal(n3_62188, TX(3266))) || equal(n3_62188, TX(7029)))) {
(void)f9846(TX(7021), 1.2, l_62186);
}
if (equal(n3_62188, TX(7021))) {
{
(void)f9846(TX(7022), 2.0, l_62186);
(void)f9846(TX(7023), 0.8, l_62186);
}
}
if (equal(n3_62188, TX(7028))) {
{
(void)f9846(TX(7024), 0.8, l_62186);
(void)f9846(TX(7025), 2.0, l_62186);
}
}
if (equal(n3_62188, TX(3268))) {
(void)f9846(TX(7026), 4.0, l_62186);
}
Value f3_62189 = ({ const Value t133473 = ({ const Value t133471 = l_62186; ({ const Value t133472[] = {Value(function(w9847, "", 1, {self}, 2))}; invoke(t133471, NM(16), SITE(90439), t133472, uint32_t(1)); }); }); ({ const Value t133474[] = {Value(function(w9848, "", 1, {}, 2))}; invoke(t133473, NM(52), SITE(90440), t133474, uint32_t(1)); }); });
return ({ const Value t133475 = self; ({ const Value t133476[] = {(truthy(lengthOf(f3_62189, SITE(90441))) ? f3_62189 : listed({listed({TX(7017), Value(1.0)})}))}; invoke(t133475, NM(946), SITE(90442), t133476, uint32_t(1)); }); });
}
// W 52277
Value w9972(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(4), SITE(92373)), NM(426), SITE(92374));
}
// function 52410
Value w9985(const Call& c) { (void)c;     Value p_62965 = c[0]; 
return ({ const Value t136072 = ({ const Value t136070 = p_62965; ({ const Value t136071[] = {TX(1)}; invoke(t136070, NM(20), SITE(92595), t136071, uint32_t(1)); }); }); ({ const Value t136073[] = {Value(function(w9986, "", 1, {}, 2))}; invoke(t136072, NM(16), SITE(92596), t136073, uint32_t(1)); }); });
}
// tins 53817
Value w10108(const Call& c) { (void)c;     Value p_64019 = c[0]; Value l_64020 = c[1]; 
return ({ const Value t138125 = l_64020; ({ const Value t138126[] = {Value(function(w10109, "", 1, {p_64019}, 2))}; invoke(t138125, NM(21), SITE(94103), t138126, uint32_t(1)); }); });
}
// hubclock 53824
Value w10110(const Call& c) { Globals& G = *now_; (void)c;     Value p_64026 = c[0]; Value d_64027 = c[1]; Value t138136 = c[2]; if (t138136.undef()) t138136 = Value(object()); Value s2_64028 = t138136; 
(void)({ const Value t138137 = p_64026; ({ const Value t138138[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t138139 = p_64026; ({ const Value t138140[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(7168)}), listed({Value(0.5), TX(1748)}), listed({Value(1.0), TX(1736)})}; invoke(t138139, NM(251), SITE(94108), t138140, uint32_t(7)); }); })}; invoke(t138137, NM(137), SITE(94109), t138138, uint32_t(4)); }); });
(void)({ const Value t138141 = p_64026; ({ const Value t138142[] = {Value(0.0), Value(0.0), Value(0.14), TX(2491)}; invoke(t138141, NM(137), SITE(94110), t138142, uint32_t(4)); }); });
double h4_64029 = ({ double t138145 = Jmod(num(({ const Value t138143 = d_64027; invoke(t138143, NM(1293), SITE(94111), nullptr, uint32_t(0)); })), 12.0); (t138145 + (num(({ const Value t138144 = d_64027; invoke(t138144, NM(1294), SITE(94112), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_64030 = ({ const Value t138146 = d_64027; invoke(t138146, NM(1294), SITE(94113), nullptr, uint32_t(0)); });
{ double n3_64036 = 0.0;
for (; (n3_64036 < 12.0); (n3_64036 = (n3_64036 + 1.0))) {
(void)({ const Value t138148 = p_64026; ({ const Value t138149[] = {listed({listed({Value((std::sin((({ double t138150 = n3_64036; (t138150 * G.TAU29_1676); }) / 12.0)) * 0.115)), Value((std::cos((({ double t138151 = n3_64036; (t138151 * G.TAU29_1676); }) / 12.0)) * 0.115))}), listed({Value((std::sin((({ double t138152 = n3_64036; (t138152 * G.TAU29_1676); }) / 12.0)) * 0.13)), Value((std::cos((({ double t138153 = n3_64036; (t138153 * G.TAU29_1676); }) / 12.0)) * 0.13))})}), G.INK4_1680, Value(0.008)}; invoke(t138148, NM(198), SITE(94114), t138149, uint32_t(3)); }); });
} }
(void)f10111((h4_64029 / 12.0), 0.07, 0.014, undefined, p_64026);
(void)f10111((num(m3_64030) / 60.0), 0.105, 0.01, undefined, p_64026);
(void)({ double t138154 = (num(get(s2_64028, NM(1841), SITE(94115))) / 60.0); f10111(t138154, 0.11, 0.005, G.RED7_1691, p_64026); });
return undefined;
}
// function 53840
Value w10113(const Call& c) { (void)c;     Value p2_64040 = c[0]; 
(void)({ const Value t138185 = p2_64040; ({ const Value t138186[] = {Value((-0.165)), Value((-0.165)), Value(0.33), Value(0.33), TX(7116), Value(1.0)}; invoke(t138185, NM(152), SITE(94134), t138186, uint32_t(6)); }); });
(void)({ const Value t138187 = p2_64040; ({ const Value t138188[] = {Value((-0.145)), Value((-0.145)), Value(0.29), Value(0.29), TX(4715), TX(4043), Value(0.01), Value(0.012)}; invoke(t138187, NM(152), SITE(94135), t138188, uint32_t(8)); }); });
(void)({ const Value t138189 = p2_64040; ({ const Value t138190[] = {Value(0.05), Value((-0.06)), Value(0.035), Value(0.02), TX(7177), Value(0.0)}; invoke(t138189, NM(231), SITE(94136), t138190, uint32_t(6)); }); });
return undefined;
}
// bears 54665
Value w10199(const Call& c) { (void)c;     Value R4_64268 = c[0]; 
return (truthy(get(R4_64268, NM(1435), SITE(94431))) ? listed({Value(0.1), Value(0.55), Value(0.2), Value(0.0)}) : (truthy(get(R4_64268, NM(497), SITE(94430))) ? listed({Value(0.34), Value(0.3), Value(0.22), Value(0.03)}) : (truthy(get(R4_64268, NM(1449), SITE(94429))) ? listed({Value(0.42), Value(0.3), Value(0.12), Value(0.1)}) : (truthy(get(R4_64268, NM(1434), SITE(94428))) ? listed({Value(0.5), Value(0.12), Value(0.22), Value(0.02)}) : listed({Value(0.62), Value(0.05), Value(0.1), Value(0.17)})))));
}
// lin1 55614
Value w10236(const Call& c) { (void)c;     Value v_64511 = c[0]; 
return Value((less((v_64511 = Value((num(v_64511) / 255.0))), Value(0.04045), 2) ? (num(v_64511) / 12.92) : Jpow((num(add(v_64511, Value(0.055))) / 1.055), 2.4)));
}
// function 62261
Value w10399(const Call& c) { Globals& G = *now_; (void)c;   const Value d_65509 = c.fn->held_()[0]; const Value i_65494 = c.fn->held_()[1]; const double deep4_65514 = num(c.fn->held_()[2]); const double h4_65503 = num(c.fn->held_()[3]);  const Value t141467 = listOf(c[0]); Value x_65526 = element(t141467, 0.0); Value y_65527 = element(t141467, 1.0); Value e_65528 = c[1]; 
return listed({add(x_65526, Value(({ double t141469 = (num(d_65509) * 4.0); (t141469 * (num(({ const Value t141468[] = {get(i_65494, NM(131), SITE(96107)), e_65528, add(d_65509, Value(11.0))}; call(G.hash_228, undefined, t141468, uint32_t(3)); })) - 0.5)); }))), Value(Jmax((num(y_65527) - ((deep4_65514 * (0.25 + (0.9 * num(({ const Value t141470[] = {get(i_65494, NM(131), SITE(96108)), e_65528, add(d_65509, Value(12.0))}; call(G.hash_228, undefined, t141470, uint32_t(3)); }))))) * (0.3 + ((0.7 * Jmax(0.0, num(y_65527))) / h4_65503)))), Jmin(num(y_65527), (-20.0))))});
}
// function 63083
Value w10494(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_66050 = c.fn->held_()[0];  Value K_66051 = c[0]; Value l_66052 = c[1]; Value T5_66053 = c[2]; 
for (Walk t142788(l_66052); t142788.next();) { Value p_66054 = t142788.now();
{
Value P15_66055 = ({ const Value t142789 = global(NM(50), SITE(96932)); ({ const Value t142790[] = {f128(K_66051, made(SHAPE(38), {get(p_66054, NM(7), SITE(96933)), get(p_66054, NM(8), SITE(96934)), get(T5_66053, NM(250), SITE(96935)), ({ const Value t142791[] = {K_66051, get(T5_66053, NM(133), SITE(96936))}; call(G.near23_2012, undefined, t142791, uint32_t(2)); }), get(T5_66053, NM(254), SITE(96937)), get(T5_66053, NM(152), SITE(96938))}), undefined), made(SHAPE(447), {K_66051})}; invoke(t142789, NM(443), SITE(96939), t142790, uint32_t(2)); }); });
(void)({ const Value t142792[] = {P15_66055, p_66054, T5_66053}; call(f3_66050, undefined, t142792, uint32_t(3)); });
}
}
return undefined;
}
// function 63400
Value w10528(const Call& c) { Globals& G = *now_; (void)c;     const Value t143130 = listOf(c[0]); Value k_66221 = element(t143130, 0.0); Value f3_66222 = element(t143130, 1.0); 
return listed({k_66221, (truthy(({ const Value t143132 = G.FLOAT_2026; ({ const Value t143133[] = {k_66221}; invoke(t143132, NM(292), SITE(97170), t143133, uint32_t(1)); }); })) ? f3_66222 : ({ const Value t143131[] = {f3_66222}; call(G.ashore_2027, undefined, t143131, uint32_t(1)); }))});
}
// gelato 63736
Value w10569(const Call& c) { Globals& G = *now_; (void)c;     Value K_66322 = c[0]; Value q2_66323 = c[1]; Value T5_66324 = c[2]; 
if ((!truthy(({ const Value t143248[] = {K_66322}; call(G.warm6_2046, undefined, t143248, uint32_t(1)); })) || less(get(get(K_66322, NM(145), SITE(97272)), NM(128), SITE(97273)), Value(0.3), 1))) {
return undefined;
}
Value P15_66325 = f128(K_66322, T5_66324, undefined);
(void)({ const Value t143249[] = {P15_66325, Value((-1.2)), Value(2.4), listed({Value(214.0), Value(120.0), Value(130.0)}), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}; call(G.stall2_2051, undefined, t143249, uint32_t(6)); });
for (Walk t143250(listed({Value((-0.8)), Value(0.8)})); t143250.next();) { Value a2_66326 = t143250.now();
(void)({ const Value t143251 = P15_66325; ({ const Value t143252[] = {a2_66326, Value(0.3), Value(0.3), listed({Value(70.0), Value(64.0), Value(60.0)})}; invoke(t143251, NM(246), SITE(97274), t143252, uint32_t(4)); }); });
}
(void)({ const Value t143253[] = {P15_66325, TX(7444), Value(0.0), Value(2.92), Value(0.55), listed({Value(160.0), Value(66.0), Value(78.0)})}; call(G.board3_2054, undefined, t143253, uint32_t(6)); });
if (truthy(({ const Value t143254[] = {K_66322}; call(G.out4_2045, undefined, t143254, uint32_t(1)); }))) {
{
(void)({ const Value t143255[] = {K_66322, q2_66323, Value((-2.0)), made(SHAPE(1646), {Value(1.0), TX(2139)})}; call(G.one3_2048, undefined, t143255, uint32_t(4)); });
{ double e_66327 = 0.0;
for (; (e_66327 < 4.0); (e_66327 = (e_66327 + 1.0))) {
(void)({ const Value t143257 = K_66322; ({ const Value t143258[] = {({ Value t143259 = add(get(q2_66323, NM(77), SITE(97275)), Value(2.2)); add(t143259, Value((e_66327 * 0.95))); }), get(q2_66323, NM(133), SITE(97276)), (truthy(double(i32(e_66327) & i32(1.0))) ? ({ const Value t143260[] = {K_66322, ({ Value t143261 = get(q2_66323, NM(135), SITE(97277)); add(t143261, Value(e_66327)); }), made(SHAPE(209), {Value((-1.0))})}; call(G.kids_431, undefined, t143260, uint32_t(3)); }) : ({ Obj* t143262 = object(3); copyInto(t143262, ({ const Value t143263 = K_66322; ({ const Value t143264[] = {({ Value t143265 = get(q2_66323, NM(135), SITE(97278)); add(t143265, Value(e_66327)); })}; invoke(t143263, NM(368), SITE(97279), t143264, uint32_t(1)); }); })); t143262->put(NM(139), Value((-1.0))); t143262->put(NM(57), ((e_66327 == 0.0) ? TX(664) : ({ 0.0; undefined; }))); Value{t143262}; }))}; invoke(t143257, NM(151), SITE(97280), t143258, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// summitcross 64021
Value w10596(const Call& c) { Globals& G = *now_; (void)c;     Value K_66484 = c[0]; Value q2_66485 = c[1]; Value T5_66486 = c[2]; 
Value P15_66487 = f128(K_66484, T5_66486, undefined);
(void)({ const Value t143624 = P15_66487; ({ const Value t143625[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(0.2), Value(0.95)}), listed({Value(1.1), Value(0.6)}), listed({Value(1.7), Value(0.0)})}), listed({Value(140.0), Value(138.0), Value(134.0)})}; invoke(t143624, NM(260), SITE(97481), t143625, uint32_t(2)); }); });
(void)({ const Value t143626 = P15_66487; ({ const Value t143627[] = {Value((-0.11)), Value(0.8), Value(0.22), Value(3.4), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t143626, NM(107), SITE(97482), t143627, uint32_t(5)); }); });
(void)({ const Value t143628 = P15_66487; ({ const Value t143629[] = {Value((-0.95)), Value(3.0), Value(1.9), Value(0.2), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t143628, NM(107), SITE(97483), t143629, uint32_t(5)); }); });
(void)({ const Value t143630 = P15_66487; ({ const Value t143631[] = {Value((-0.2)), Value(1.5), Value(0.4), Value(0.3), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t143630, NM(107), SITE(97484), t143631, uint32_t(5)); }); });
if (truthy(({ const Value t143632[] = {K_66484}; call(G.out4_2045, undefined, t143632, uint32_t(1)); }))) {
{
(void)({ const Value t143633[] = {K_66484, q2_66485, Value((-2.3)), made(SHAPE(1288), {TX(921), TX(2023), Value(1.0), TX(76)})}; call(G.one3_2048, undefined, t143633, uint32_t(4)); });
(void)({ const Value t143634[] = {K_66484, q2_66485, Value(2.6), made(SHAPE(1655), {Value((-1.0)), TX(1015), TX(76)}), Value(1.0)}; call(G.one3_2048, undefined, t143634, uint32_t(5)); });
}
}
return undefined;
}
// shape6 64159
Value w10615(const Call& c) { (void)c;     Value up6_66569 = c[0]; Value down5_66570 = c[1]; Value flat11_66571 = c[2]; Value tall2_66572 = c[3]; 
return Value(function(w10616, "", 5, {up6_66569, down5_66570, flat11_66571, tall2_66572}, 2));
}
// campfire 69979
Value w11115(const Call& c) { Globals& G = *now_; (void)c;     Value K_69151 = c[0]; Value q2_69152 = c[1]; Value T5_69153 = c[2]; 
Value P15_69154 = f128(K_69151, T5_69153, undefined); double n3_69155 = (3.0 + double(i32((num(({ const Value t150387 = T5_69153; ({ const Value t150388[] = {Value(1.0)}; invoke(t150387, NM(152), SITE(101636), t150388, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_69156 = 0.0;
for (; (e_69156 < 7.0); (e_69156 = (e_69156 + 1.0))) {
(void)({ const Value t150390 = P15_69154; ({ const Value t150391[] = {Value(((-0.75) + (e_69156 * 0.25))), Value(0.06), Value(0.13), listed({Value(120.0), Value(110.0), Value(100.0)}), Value(false)}; invoke(t150390, NM(246), SITE(101637), t150391, uint32_t(5)); }); });
} }
(void)({ const Value t150392[] = {K_69151, P15_69154, Value(0.0), Value(0.05), Value(1.0)}; call(G.fire_2271, undefined, t150392, uint32_t(5)); });
{ double e_69157 = 0.0;
for (; (e_69157 < n3_69155); (e_69157 = (e_69157 + 1.0))) {
{
Value d_69158 = ({ Value t150394 = listed({Value((-1.7)), Value(1.7), Value((-2.7)), Value(2.8), Value(3.8)}); element(t150394, e_69157); });
(void)({ const Value t150395[] = {K_69151, q2_69152, d_69158, made(SHAPE(1690), {TX(921), Value((less(d_69158, Value(0.0), 0) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_69157) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_69157)}; call(G.one4_2259, undefined, t150395, uint32_t(5)); });
}
} }
(void)({ const Value t150396[] = {P15_69154, Value((-6.4)), Value(3.2), Value(1.6), ({ Value t150397 = listed({listed({Value(206.0), Value(120.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(130.0)}), listed({Value(120.0), Value(140.0), Value(90.0)})}); element(t150397, Jmod(std::fabs(num(get(q2_69152, NM(135), SITE(101638)))), 3.0)); })}; call(G.tent_2268, undefined, t150396, uint32_t(5)); });
if (less(({ const Value t150398 = T5_69153; ({ const Value t150399[] = {Value(5.0)}; invoke(t150398, NM(152), SITE(101639), t150399, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t150400[] = {K_69151, q2_69152, Value(9.0), TX(1338), Value(5.4), ({ Value t150401 = G.PAINT2_2263; element(t150401, Jmod(std::fabs(num(get(q2_69152, NM(135), SITE(101640)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2264, undefined, t150400, uint32_t(7)); });
}
return undefined;
}
// cairns 70054
Value w11127(const Call& c) { Globals& G = *now_; (void)c;     Value K_69198 = c[0]; Value q2_69199 = c[1]; Value T5_69200 = c[2]; 
Value P15_69201 = f128(K_69198, T5_69200, undefined);
for (Walk t150469(listed({listed({Value((-1.6)), Value(5.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(1.5), Value(4.0)})})); t150469.next();) { const Value t150470 = listOf(t150469.now()); Value a2_69202 = element(t150470, 0.0); Value n3_69203 = element(t150470, 1.0);
{ double e_69204 = 0.0;
for (; less(Value(e_69204), n3_69203, 0); (e_69204 = (e_69204 + 1.0))) {
(void)({ const Value t150472 = P15_69201; ({ const Value t150473[] = {add(a2_69202, Value((0.06 * std::sin(num(add(Value((e_69204 * 3.0)), a2_69202)))))), Value((0.1 + (e_69204 * 0.17))), Value((0.3 - (e_69204 * 0.033))), Value(0.1), (truthy(double(i32(e_69204) & i32(1.0))) ? listed({Value(178.0), Value(142.0), Value(122.0)}) : listed({Value(204.0), Value(170.0), Value(148.0)}))}; invoke(t150472, NM(263), SITE(101682), t150473, uint32_t(5)); }); });
} }
}
if (truthy(({ const Value t150477 = ({ const Value t150474[] = {K_69198}; call(G.out5_2256, undefined, t150474, uint32_t(1)); }); !truthy(t150477) ? t150477 : Value(less(({ const Value t150475 = T5_69200; ({ const Value t150476[] = {Value(2.0)}; invoke(t150475, NM(152), SITE(101683), t150476, uint32_t(1)); }); }), Value(0.7), 0)); }))) {
(void)({ const Value t150478[] = {K_69198, q2_69199, Value(2.6), made(SHAPE(1690), {TX(666), Value((-1.0)), Value(2.0)})}; call(G.one4_2259, undefined, t150478, uint32_t(4)); });
}
return undefined;
}
// goldcar 70243
Value w11143(const Call& c) { Globals& G = *now_; (void)c;     Value K_69305 = c[0]; Value q2_69306 = c[1]; Value T5_69307 = c[2]; 
Value P15_69308 = f128(K_69305, T5_69307, made(SHAPE(209), {Value((less(({ const Value t150720 = T5_69307; ({ const Value t150721[] = {Value(1.0)}; invoke(t150720, NM(152), SITE(101843), t150721, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t150722 = T5_69307; ({ const Value t150723[] = {get(T5_69307, NM(7), SITE(101844)), get(T5_69307, NM(8), SITE(101845)), Value(2.4)}; invoke(t150722, NM(330), SITE(101846), t150723, uint32_t(3)); }); });
(void)({ const Value t150724 = P15_69308; ({ const Value t150725[] = {listed({listed({Value((-2.3)), Value(0.28)}), listed({Value((-2.35)), Value(0.8)}), listed({Value((-1.6)), Value(0.95)}), listed({Value((-0.9)), Value(1.16)}), listed({Value(0.1), Value(1.14)}), listed({Value(1.2), Value(0.72)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.3), Value(0.28)})}), listed({Value(214.0), Value(170.0), Value(70.0)})}; invoke(t150724, NM(260), SITE(101847), t150725, uint32_t(2)); }); });
(void)({ const Value t150726 = P15_69308; ({ const Value t150727[] = {listed({listed({Value((-1.0)), Value(1.0)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(0.05), Value(1.08)}), listed({Value(0.7), Value(0.84)})}), listed({Value(50.0), Value(54.0), Value(60.0)})}; invoke(t150726, NM(260), SITE(101848), t150727, uint32_t(2)); }); });
for (Walk t150728(listed({Value((-1.4)), Value(1.4)})); t150728.next();) { Value a2_69309 = t150728.now();
(void)({ const Value t150729 = P15_69308; ({ const Value t150730[] = {a2_69309, Value(0.34), Value(0.34), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t150729, NM(246), SITE(101849), t150730, uint32_t(4)); }); });
}
{ double e_69310 = 0.0;
for (; (e_69310 < 5.0); (e_69310 = (e_69310 + 1.0))) {
(void)({ const Value t150732[] = {K_69305, q2_69306, Value(((e_69310 < 3.0) ? ((-4.4) + (e_69310 * 0.8)) : (1.2 + (e_69310 * 0.8)))), made(SHAPE(1725), {Value(((e_69310 < 3.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_69310) & i32(1.0))) ? TX(665) : ({ 0.0; undefined; })), ((e_69310 == 2.0) ? TX(63) : ({ 0.0; undefined; }))}), Value(e_69310)}; call(G.one4_2259, undefined, t150732, uint32_t(5)); });
} }
return undefined;
}
// ditchkids 70845
Value w11215(const Call& c) { Globals& G = *now_; (void)c;     Value K_69691 = c[0]; Value q2_69692 = c[1]; Value T5_69693 = c[2]; 
if (!truthy(({ const Value t151673[] = {K_69691}; call(G.out5_2256, undefined, t151673, uint32_t(1)); }))) {
return undefined;
}
Value P15_69694 = f128(K_69691, T5_69693, undefined);
(void)({ const Value t151674 = P15_69694; ({ const Value t151675[] = {listed({listed({Value((-5.6)), Value(0.02)}), listed({Value((-3.9)), Value(0.2)}), listed({Value((-1.0)), Value(0.26)}), listed({Value(2.2), Value(0.2)}), listed({Value(4.1), Value(0.1)}), listed({Value(3.2), Value((-0.12))}), listed({Value(0.4), Value((-0.2))}), listed({Value((-2.6)), Value((-0.14))})}), ({ const Value t151676 = K_69691; ({ const Value t151677[] = {({ const Value t151678 = K_69691; ({ const Value t151679[] = {get(get(K_69691, NM(186), SITE(102401)), NM(289), SITE(102402)), get(get(K_69691, NM(186), SITE(102403)), NM(78), SITE(102404)), Value(0.4)}; invoke(t151678, NM(249), SITE(102405), t151679, uint32_t(3)); }); })}; invoke(t151676, NM(248), SITE(102406), t151677, uint32_t(1)); }); }), Value(false)}; invoke(t151674, NM(260), SITE(102407), t151675, uint32_t(3)); }); });
{ double e_69695 = 0.0;
for (; (e_69695 < 2.0); (e_69695 = (e_69695 + 1.0))) {
{
double a2_69696 = ({ double t151682 = ((-1.6) + (e_69695 * 2.6)); (t151682 + (0.5 * std::sin(({ double t151681 = (num(get(K_69691, NM(148), SITE(102408))) * 0.3); (t151681 + e_69695); })))); });
(void)({ const Value t151683 = P15_69694; ({ const Value t151684[] = {Value(a2_69696), Value(0.28), Value(0.62), Value(0.2), listed({Value(48.0), Value(48.0), Value(50.0)})}; invoke(t151683, NM(263), SITE(102409), t151684, uint32_t(5)); }); });
(void)({ const Value t151685 = K_69691; ({ const Value t151686[] = {add(get(q2_69692, NM(77), SITE(102410)), Value(a2_69696)), get(q2_69692, NM(133), SITE(102411)), ({ const Value t151687[] = {K_69691, ({ Value t151688 = get(q2_69692, NM(135), SITE(102412)); add(t151688, Value(e_69695)); }), made(SHAPE(1354), {TX(921), Value((truthy(e_69695) ? (-1.0) : 1.0)), TX(7902)})}; call(G.kids_431, undefined, t151687, uint32_t(3)); })}; invoke(t151685, NM(151), SITE(102413), t151686, uint32_t(3)); }); });
}
} }
(void)({ const Value t151689 = K_69691; ({ const Value t151690[] = {add(get(q2_69692, NM(77), SITE(102414)), Value(4.6)), get(q2_69692, NM(133), SITE(102415)), ({ const Value t151691[] = {K_69691, add(get(q2_69692, NM(135), SITE(102416)), Value(4.0)), made(SHAPE(4), {TX(1015), Value((-1.0))})}; call(G.kids_431, undefined, t151691, uint32_t(3)); })}; invoke(t151689, NM(151), SITE(102417), t151690, uint32_t(3)); }); });
return undefined;
}
// oldtractors 70912
Value w11222(const Call& c) { Globals& G = *now_; (void)c;     Value K_69736 = c[0]; Value q2_69737 = c[1]; Value T5_69738 = c[2]; 
Value g_69739 = ({ const Value t151824[] = {K_69736, Value(110.0), Value(3.4), Value((num(({ const Value t151825 = T5_69738; ({ const Value t151826[] = {Value(1.0)}; invoke(t151825, NM(152), SITE(102509), t151826, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t151824, uint32_t(4)); }); Value d_69740 = ({ const Value t151827 = get(g_69739, NM(139), SITE(102510)); truthy(t151827) ? t151827 : Value(1.0); });
{ double e_69741 = 0.0;
for (; (e_69741 < 4.0); (e_69741 = (e_69741 + 1.0))) {
{
double X_69742 = ({ Value t151830 = ({ Value t151829 = get(q2_69737, NM(77), SITE(102511)); add(t151829, get(g_69739, NM(7), SITE(102512))); }); (num(t151830) - ((num(d_69740) * e_69741) * 5.4)); }); const Value t151833 = listOf(({ const Value t151831 = T5_69738; ({ const Value t151832[] = {Value(X_69742)}; invoke(t151831, NM(53), SITE(102513), t151832, uint32_t(1)); }); })); Value x_69743 = element(t151833, 0.0); Value y_69744 = element(t151833, 1.0);
(void)({ const Value t151834 = G.small4_2274; ({ const Value t151835[] = {K_69736, ({ Obj* t151836 = object(2); copyInto(t151836, q2_69737); t151836->put(NM(135), ({ Value t151837 = get(q2_69737, NM(135), SITE(102514)); add(t151837, Value(e_69741)); })); Value{t151836}; }), ({ Obj* t151838 = object(4); copyInto(t151838, T5_69738); t151838->put(NM(7), x_69743); t151838->put(NM(8), y_69744); t151838->put(NM(152), Value(function(w11223, "r", 0, {d_69740}, 2))); Value{t151838}; })}; invoke(t151834, NM(3078), SITE(102515), t151835, uint32_t(3)); }); });
(void)({ const Value t151839 = get(K_69736, NM(154), SITE(102516)); invoke(t151839, NM(31), SITE(102517), nullptr, uint32_t(0)); });
(void)({ const Value t151840 = get(K_69736, NM(154), SITE(102518)); ({ const Value t151841[] = {Value(0.0), Value(((-0.72) * num(get(T5_69738, NM(250), SITE(102519)))))}; invoke(t151840, NM(195), SITE(102520), t151841, uint32_t(2)); }); });
(void)({ const Value t151842 = K_69736; ({ const Value t151843[] = {Value((X_69742 - (0.72 * num(d_69740)))), get(q2_69737, NM(133), SITE(102521)), ({ Obj* t151844 = object(5); copyInto(t151844, ({ const Value t151845 = K_69736; ({ const Value t151846[] = {({ Value t151847 = get(q2_69737, NM(135), SITE(102522)); add(t151847, Value(e_69741)); })}; invoke(t151845, NM(368), SITE(102523), t151846, uint32_t(1)); }); })); t151844->put(NM(138), TX(921)); t151844->put(NM(139), d_69740); t151844->put(NM(98), Value(2.0)); t151844->put(NM(158), Value(0.96)); Value{t151844}; })}; invoke(t151842, NM(151), SITE(102524), t151843, uint32_t(3)); }); });
(void)({ const Value t151848 = get(K_69736, NM(154), SITE(102525)); invoke(t151848, NM(38), SITE(102526), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// sheepflock 73022
Value w11446(const Call& c) { Globals& G = *now_; (void)c;     Value K_70818 = c[0]; Value q2_70819 = c[1]; Value T5_70820 = c[2]; 
(void)({ const Value t153972 = K_70818; ({ const Value t153973[] = {q2_70819, TX(1288), made(SHAPE(1300), {({ const Value t153974[] = {T5_70820, Value(1.0), Value(6.0), Value(14.0)}; call(G.some_2353, undefined, t153974, uint32_t(4)); }), Value(24.0)})}; invoke(t153972, NM(1473), SITE(103697), t153973, uint32_t(3)); }); });
return undefined;
}
// maizewomen 73081
Value w11454(const Call& c) { Globals& G = *now_; (void)c;     Value K_70868 = c[0]; Value q2_70869 = c[1]; Value T5_70870 = c[2]; 
{ double j_70871 = 0.0;
for (; (j_70871 < 3.0); (j_70871 = (j_70871 + 1.0))) {
{
double X_70872 = ({ double t154138 = (num(get(q2_70869, NM(77), SITE(103784))) - 3.0); (t154138 + (j_70871 * 3.0)); });
(void)({ Value t154140 = get(q2_70869, NM(133), SITE(103785)); Value t154141 = ({ Value t154139 = get(q2_70869, NM(135), SITE(103786)); add(t154139, Value(j_70871)); }); f2715(K_70868, Value(X_70872), t154140, t154141, made(SHAPE(4), {TX(666), Value((truthy(double(i32(j_70871) & i32(1.0))) ? (-1.0) : 1.0))})); });
Value P15_70873 = ({ const Value t154142[] = {K_70868, Value(X_70872), get(q2_70869, NM(133), SITE(103787)), get(T5_70870, NM(254), SITE(103788)), Value((truthy(double(i32(j_70871) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.spot_2346, undefined, t154142, uint32_t(5)); }); double a2_70874 = (std::sin(({ double t154143 = (num(get(K_70868, NM(148), SITE(103789))) * 2.2); (t154143 + (j_70871 * 2.0)); })) * 0.5);
(void)({ const Value t154144 = P15_70873; ({ const Value t154145[] = {listed({listed({listed({Value(0.3), Value(1.1)}), listed({Value(0.95), Value((0.7 + (a2_70874 * 0.6)))})})}), ({ const Value t154146 = T5_70870; ({ const Value t154147[] = {listed({Value(132.0), Value(100.0), Value(74.0)})}; invoke(t154146, NM(176), SITE(103790), t154147, uint32_t(1)); }); }), Value(Jmax(1.2, (0.06 * num(get(P15_70873, NM(250), SITE(103791))))))}; invoke(t154144, NM(261), SITE(103792), t154145, uint32_t(3)); }); });
(void)({ const Value t154148 = P15_70873; ({ const Value t154149[] = {listed({listed({listed({Value(0.95), Value((0.7 + (a2_70874 * 0.6)))}), listed({Value(0.82), Value((0.56 + (a2_70874 * 0.6)))})})}), ({ const Value t154150 = T5_70870; ({ const Value t154151[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t154150, NM(176), SITE(103793), t154151, uint32_t(1)); }); }), Value(2.0)}; invoke(t154148, NM(261), SITE(103794), t154149, uint32_t(3)); }); });
}
} }
(void)({ Value t154152 = add(get(q2_70869, NM(77), SITE(103795)), Value(8.0)); Value t154153 = get(q2_70869, NM(133), SITE(103796)); f2711(K_70868, TX(8043), t154152, t154153, Value(2.0), Value(1.0), Value(function(w11455, "", 1, {T5_70870}, 2)), undefined, undefined); });
(void)({ double t154154 = (num(get(q2_70869, NM(77), SITE(103797))) - 8.0); Value t154155 = get(q2_70869, NM(133), SITE(103798)); f2711(K_70868, TX(8043), Value(t154154), t154155, Value(1.9), Value(2.0), Value(function(w11456, "", 1, {T5_70870}, 2)), undefined, undefined); });
return undefined;
}
// each 73116
Value w11461(const Call& c) { Globals& G = *now_; (void)c;     Value j_70897 = c[0]; Value r_70898 = c[1]; 
return made(SHAPE(1790), {Value((less(({ const Value t154239[] = {Value(12.0)}; call(r_70898, undefined, t154239, uint32_t(1)); }), Value(0.7), 0) ? (1.0 + double(i32((num(({ const Value t154238[] = {Value(13.0)}; call(r_70898, undefined, t154238, uint32_t(1)); })) * 3.0)) | i32(0.0))) : 0.0)), ({ 0.0; undefined; }), ({ Value t154242 = G.COATS3_2368; element(t154242, double(i32(({ Value t154241 = ({ const Value t154240[] = {Value(14.0)}; call(r_70898, undefined, t154240, uint32_t(1)); }); (num(t154241) * num(lengthOf(G.COATS3_2368, SITE(103856)))); })) | i32(0.0))); })});
}
// tailor 73243
Value w11477(const Call& c) { Globals& G = *now_; (void)c;     Value K_70986 = c[0]; Value q2_70987 = c[1]; Value T5_70988 = c[2]; 
Value P15_70989 = ({ const Value t154566[] = {K_70986, q2_70987, T5_70988}; call(G.straight2_2352, undefined, t154566, uint32_t(3)); });
(void)({ const Value t154567[] = {K_70986, P15_70989, Value(0.0), Value(3.4), Value(2.2), ({ const Value t154568 = T5_70988; ({ const Value t154569[] = {listed({Value(92.0), Value(128.0), Value(146.0)})}; invoke(t154568, NM(176), SITE(104066), t154569, uint32_t(1)); }); })}; call(G.shade4_2362, undefined, t154567, uint32_t(6)); });
(void)({ const Value t154570 = P15_70989; ({ const Value t154571[] = {listed({listed({listed({Value((-1.6)), Value(1.8)}), listed({Value(1.6), Value(1.86)})})}), get(T5_70988, NM(254), SITE(104067)), Value(0.9)}; invoke(t154570, NM(261), SITE(104068), t154571, uint32_t(3)); }); });
{ Box* e_70990 = box(Value(0.0));
for (bool t154572 = false;; t154572 = true) { if (t154572) { e_70990 = box(e_70990->v); (e_70990->v = Value((num(e_70990->v) + 1.0)));
 } if (!less(e_70990->v, Value(4.0), 0)) break;
{
double a2_70991 = ((-1.5) + (num(e_70990->v) * 0.8)); Value col_70992 = ({ const Value t154573 = T5_70988; ({ const Value t154574[] = {({ const Value t154575 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t154576[] = {Value(function(w11478, "", 1, {q2_70987, Value(reinterpret_cast<uint64_t>(e_70990), 0)}, 2))}; invoke(t154575, NM(16), SITE(104069), t154576, uint32_t(1)); }); })}; invoke(t154573, NM(176), SITE(104070), t154574, uint32_t(1)); }); });
(void)({ const Value t154577 = P15_70989; ({ const Value t154578[] = {listed({listed({Value(a2_70991), Value(1.84)}), listed({Value((a2_70991 - 0.12)), Value(1.6)}), listed({Value((a2_70991 + 0.02)), Value(1.55)}), listed({Value((a2_70991 - 0.08)), Value(0.95)}), listed({Value((a2_70991 + 0.5)), Value(0.95)}), listed({Value((a2_70991 + 0.4)), Value(1.55)}), listed({Value((a2_70991 + 0.54)), Value(1.6)}), listed({Value((a2_70991 + 0.42)), Value(1.84)})}), col_70992}; invoke(t154577, NM(260), SITE(104071), t154578, uint32_t(2)); }); });
}
} }
(void)({ const Value t154579[] = {K_70986, P15_70989, T5_70988, Value(0.5), Value(1.2), ({ const Value t154580 = T5_70988; ({ const Value t154581[] = {listed({Value(132.0), Value(98.0), Value(72.0)})}; invoke(t154580, NM(176), SITE(104072), t154581, uint32_t(1)); }); })}; call(G.table6_2361, undefined, t154579, uint32_t(6)); });
(void)({ const Value t154582 = P15_70989; ({ const Value t154583[] = {listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.2), Value(1.02)}), listed({Value(0.8), Value(1.06)}), listed({Value(0.86), Value(0.72)}), listed({Value(0.7), Value(0.72)}), listed({Value(0.68), Value(0.9)}), listed({Value(0.36), Value(0.9)}), listed({Value(0.36), Value(0.72)})}), ({ const Value t154584 = T5_70988; ({ const Value t154585[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t154584, NM(176), SITE(104073), t154585, uint32_t(1)); }); })}; invoke(t154582, NM(260), SITE(104074), t154583, uint32_t(2)); }); });
(void)({ const Value t154586 = P15_70989; ({ const Value t154587[] = {Value(0.94), Value(0.9), Value(0.1), ({ const Value t154588 = T5_70988; ({ const Value t154589[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t154588, NM(176), SITE(104075), t154589, uint32_t(1)); }); }), Value(true)}; invoke(t154586, NM(246), SITE(104076), t154587, uint32_t(5)); }); });
(void)({ const Value t154590 = K_70986; ({ const Value t154591[] = {Value((num(get(q2_70987, NM(77), SITE(104077))) - 0.5)), get(q2_70987, NM(133), SITE(104078)), ({ Obj* t154592 = object(3); copyInto(t154592, ({ const Value t154593 = K_70986; ({ const Value t154594[] = {get(q2_70987, NM(135), SITE(104079))}; invoke(t154593, NM(368), SITE(104080), t154594, uint32_t(1)); }); })); t154592->put(NM(138), TX(921)); t154592->put(NM(567), TX(1099)); Value{t154592}; })}; invoke(t154590, NM(151), SITE(104081), t154591, uint32_t(3)); }); });
return undefined;
}
// picnic 73354
Value w11490(const Call& c) { Globals& G = *now_; (void)c;     Value K_71069 = c[0]; Value q2_71070 = c[1]; Value T5_71071 = c[2]; 
Value P15_71072 = ({ const Value t154821[] = {K_71069, q2_71070, T5_71071}; call(G.straight2_2352, undefined, t154821, uint32_t(3)); }); Value stone3_71073 = ({ const Value t154822 = T5_71071; ({ const Value t154823[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t154822, NM(176), SITE(104219), t154823, uint32_t(1)); }); });
(void)({ double t154824 = (num(get(q2_71070, NM(77), SITE(104220))) - 1.4); Value t154825 = add(get(q2_71070, NM(133), SITE(104221)), Value(1.0)); Value t154826 = get(q2_71070, NM(135), SITE(104222)); f2711(K_71069, TX(2079), Value(t154824), t154825, Value(4.6), t154826, Value(function(w11491, "", 1, {T5_71071}, 2)), undefined, undefined); });
(void)({ const Value t154827 = P15_71072; ({ const Value t154828[] = {Value((-0.9)), Value(0.68), Value(1.8), Value(0.13), stone3_71073}; invoke(t154827, NM(107), SITE(104223), t154828, uint32_t(5)); }); });
(void)({ const Value t154829 = P15_71072; ({ const Value t154830[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.68), stone3_71073}; invoke(t154829, NM(107), SITE(104224), t154830, uint32_t(5)); }); });
for (Walk t154831(listed({Value((-1.5)), Value(1.1)})); t154831.next();) { Value a2_71075 = t154831.now();
(void)({ const Value t154832 = P15_71072; ({ const Value t154833[] = {a2_71075, Value(0.0), Value(0.5), Value(0.42), stone3_71073}; invoke(t154832, NM(107), SITE(104225), t154833, uint32_t(5)); }); });
}
if (less(({ const Value t154834 = T5_71071; ({ const Value t154835[] = {Value(2.0)}; invoke(t154834, NM(152), SITE(104226), t154835, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t154836[] = {K_71069, ({ const Value t154837[] = {K_71069, get(q2_71070, NM(135), SITE(104227)), Value((-0.6))}; call(G.day10_2335, undefined, t154837, uint32_t(3)); }), Value(function(w11492, "", 0, {K_71069, q2_71070, T5_71071}, 2))}; call(G.show_2337, undefined, t154836, uint32_t(3)); });
}
(void)({ const Value t154838 = P15_71072; ({ const Value t154839[] = {Value(2.2), Value(0.0), Value(0.5), Value(0.9), ({ const Value t154840 = T5_71071; ({ const Value t154841[] = {listed({Value(97.0), Value(117.0), Value(83.0)})}; invoke(t154840, NM(176), SITE(104228), t154841, uint32_t(1)); }); })}; invoke(t154838, NM(107), SITE(104229), t154839, uint32_t(5)); }); });
return undefined;
}
// function 73748
Value w11539(const Call& c) { (void)c;     Value __71317 = c[0]; Value e_71318 = c[1]; 
return listed({listed({Value(((-10.5) + (num(e_71318) * 1.07))), Value((truthy(double(i32(num(e_71318)) & i32(1.0))) ? 0.5 : 0.0))}), listed({Value(((-10.5) + (num(e_71318) * 1.07))), Value((truthy(double(i32(num(e_71318)) & i32(1.0))) ? 0.95 : 0.5))})});
}
// shop 74563
Value w11582(const Call& c) { Globals& G = *now_; (void)c;     Value K_71608 = c[0]; Value i_71609 = c[1]; Value B13_71610 = c[2]; Value T5_71611 = c[3]; 
Value P15_71612 = ({ const Value t156515[] = {K_71608, ({ const Value t156516 = B13_71610; ({ const Value t156517[] = {Value(0.0)}; invoke(t156516, NM(108), SITE(105391), t156517, uint32_t(1)); }); }), ({ const Value t156518 = B13_71610; ({ const Value t156519[] = {Value(0.0)}; invoke(t156518, NM(256), SITE(105392), t156519, uint32_t(1)); }); }), get(B13_71610, NM(250), SITE(105393)), get(T5_71611, NM(254), SITE(105394))}; call(G.pen4_2081, undefined, t156515, uint32_t(5)); }); Value mat5_71613 = Value(function(w11583, "mat5", 1, {K_71608, T5_71611}, 2)); Value acc_71614 = f11583(get(T5_71611, NM(892), SITE(105395)), K_71608, T5_71611); Value k_71615 = ({ const Value t156520[] = {i_71609}; call(G.look2_2385, undefined, t156520, uint32_t(1)); }); const Value t156521 = K_71608; needObject(t156521); Value L3_71617 = get(t156521, NM(186), SITE(105396));
(void)({ const double t156522 = 1.0; set(get(K_71608, NM(154), SITE(105397)), NM(177), Value(t156522), SITE(105398)); t156522; });
(void)({ Value t156524 = get(K_71608, NM(154), SITE(105400)); ({ const Value t156523 = get(T5_71611, NM(254), SITE(105399)); set(t156524, NM(173), t156523, SITE(105401)); t156523; }); });
if (equal(k_71615, TX(134))) {
{
Value o_71620 = f11583(G.PLASTER_623, K_71608, T5_71611); Value w_71621 = f11583(listed({Value(250.0), Value(246.0), Value(232.0)}), K_71608, T5_71611); Value glass3_71622 = ({ const Value t156525 = K_71608; ({ const Value t156526[] = {({ const Value t156527 = K_71608; ({ const Value t156528[] = {({ const Value t156529 = T5_71611; ({ const Value t156530[] = {listed({Value(58.0), Value(72.0), Value(80.0)})}; invoke(t156529, NM(663), SITE(105402), t156530, uint32_t(1)); }); }), G.WARM12_2341, Value((0.7 * num(get(L3_71617, NM(218), SITE(105403)))))}; invoke(t156527, NM(249), SITE(105404), t156528, uint32_t(3)); }); })}; invoke(t156525, NM(248), SITE(105405), t156526, uint32_t(1)); }); });
if (!truthy(get(T5_71611, NM(414), SITE(105406)))) {
{
(void)({ const Value t156531 = P15_71612; ({ const Value t156532[] = {listed({listed({Value((-1.5)), Value(3.9)}), listed({Value((-1.5)), Value(14.2)}), listed({Value(0.3), Value(14.2)}), listed({Value(0.3), Value(12.9)}), listed({Value(0.9), Value(12.9)}), listed({Value(0.9), Value(11.2)}), listed({Value(1.5), Value(11.2)}), listed({Value(1.5), Value(3.9)})}), o_71620}; invoke(t156531, NM(260), SITE(105407), t156532, uint32_t(2)); }); });
(void)({ const Value t156533 = P15_71612; ({ const Value t156534[] = {listed({listed({listed({Value((-1.1)), Value(14.2)}), listed({Value((-1.1)), Value(16.0)})}), listed({listed({Value((-0.1)), Value(14.2)}), listed({Value((-0.1)), Value(16.0)})})}), ({ const Value t156535 = K_71608; ({ const Value t156536[] = {({ const Value t156537 = T5_71611; ({ const Value t156538[] = {listed({Value(120.0), Value(116.0), Value(104.0)})}; invoke(t156537, NM(663), SITE(105408), t156538, uint32_t(1)); }); })}; invoke(t156535, NM(248), SITE(105409), t156536, uint32_t(1)); }); }), Value(1.2)}; invoke(t156533, NM(261), SITE(105410), t156534, uint32_t(3)); }); });
(void)({ const Value t156539 = P15_71612; ({ const Value t156540[] = {listed({listed({Value((-3.6)), Value(3.9)}), listed({Value((-3.6)), Value(7.2)}), listed({Value((-3.2)), Value(7.6)}), listed({Value(3.2), Value(7.6)}), listed({Value(3.6), Value(7.2)}), listed({Value(3.6), Value(3.9)})}), o_71620}; invoke(t156539, NM(260), SITE(105411), t156540, uint32_t(2)); }); });
(void)({ const Value t156541 = P15_71612; ({ const Value t156542[] = {Value((-3.4)), Value(6.1), Value(6.8), Value(1.0), glass3_71622}; invoke(t156541, NM(107), SITE(105412), t156542, uint32_t(5)); }); });
(void)({ const Value t156543 = P15_71612; ({ const Value t156544[] = {({ const Value t156545 = global(NM(169), SITE(105413)); ({ const Value t156546[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w11585, "", 2, {}, 2))}; invoke(t156545, NM(125), SITE(105414), t156546, uint32_t(2)); }); }), w_71621, Value(1.2)}; invoke(t156543, NM(261), SITE(105415), t156544, uint32_t(3)); }); });
for (Walk t156547(listed({Value(5.75), Value(7.25)})); t156547.next();) { Value y_71625 = t156547.now();
(void)({ const Value t156548 = P15_71612; ({ const Value t156549[] = {Value((-3.6)), y_71625, Value(7.2), Value(0.1), w_71621, Value(false)}; invoke(t156548, NM(107), SITE(105416), t156549, uint32_t(6)); }); });
}
}
}
(void)({ const Value t156550 = P15_71612; ({ const Value t156551[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(3.0)}), listed({Value((-8.7)), Value(3.6)}), listed({Value((-8.0)), Value(3.9)}), listed({Value(9.0), Value(3.9)}), listed({Value(9.7), Value(3.6)}), listed({Value(10.0), Value(3.0)}), listed({Value(10.0), Value(0.0)})}), o_71620}; invoke(t156550, NM(260), SITE(105417), t156551, uint32_t(2)); }); });
for (Walk t156552(listed({Value(3.05), Value(3.3), Value(3.55)})); t156552.next();) { Value y_71626 = t156552.now();
(void)({ const Value t156553 = P15_71612; ({ const Value t156554[] = {Value((-8.9)), y_71626, Value(18.8), Value(0.09), w_71621, Value(false)}; invoke(t156553, NM(107), SITE(105418), t156554, uint32_t(6)); }); });
}
if (!truthy(get(T5_71611, NM(414), SITE(105419)))) {
{
(void)({ const Value t156555 = P15_71612; ({ const Value t156556[] = {G.NDEGE_622, Value(0.0), Value(9.45), ({ const Value t156557[] = {G.NDEGE_622, Value(2.15), Value(0.66)}; call(G.fitOf_316, undefined, t156557, uint32_t(3)); }), ({ const Value t156558 = K_71608; ({ const Value t156559[] = {({ const Value t156560 = K_71608; ({ const Value t156561[] = {({ const Value t156562 = T5_71611; ({ const Value t156563[] = {listed({Value(128.0), Value(62.0), Value(44.0)})}; invoke(t156562, NM(663), SITE(105420), t156563, uint32_t(1)); }); }), G.WARM12_2341, Value((0.8 * num(get(L3_71617, NM(218), SITE(105421)))))}; invoke(t156560, NM(249), SITE(105422), t156561, uint32_t(3)); }); }), Value(0.96)}; invoke(t156558, NM(248), SITE(105423), t156559, uint32_t(2)); }); })}; invoke(t156555, NM(37), SITE(105424), t156556, uint32_t(5)); }); });
}
}
(void)({ const Value t156564 = T5_71611; ({ const Value t156565[] = {B13_71610}; invoke(t156564, NM(435), SITE(105425), t156565, uint32_t(1)); }); });
(void)({ const Value t156566 = P15_71612; ({ const Value t156567[] = {listed({listed({listed({Value(10.3), Value(0.0)}), listed({Value(10.05), Value(2.9)})})}), f11583(listed({Value(134.0), Value(104.0), Value(74.0)}), K_71608, T5_71611), Value(Jmax(1.4, (0.14 * num(get(B13_71610, NM(250), SITE(105426))))))}; invoke(t156566, NM(261), SITE(105427), t156567, uint32_t(3)); }); });
}
} else {
if (equal(k_71615, TX(133))) {
{
Value c2_71627 = ({ Value t156568 = G.STRONG_2343; element(t156568, double(i32((num(f11584(1.0, i_71609)) * 7.0)) | i32(0.0))); });
(void)({ const Value t156569 = P15_71612; ({ const Value t156570[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f11583(c2_71627, K_71608, T5_71611)}; invoke(t156569, NM(107), SITE(105428), t156570, uint32_t(5)); }); });
(void)({ const Value t156571 = P15_71612; ({ const Value t156572[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(0.8), acc_71614, Value(false)}; invoke(t156571, NM(107), SITE(105429), t156572, uint32_t(6)); }); });
(void)({ const Value t156573 = P15_71612; ({ const Value t156574[] = {listed({listed({Value((-8.3)), Value(3.6)}), listed({Value((-8.3)), Value(4.9)}), listed({Value((-3.0)), Value(4.9)}), listed({Value((-1.5)), Value(5.6)}), listed({Value(2.5), Value(5.6)}), listed({Value(4.0), Value(4.9)}), listed({Value(9.3), Value(4.9)}), listed({Value(9.3), Value(3.6)})}), f11583(listed({Value(232.0), Value(224.0), Value(202.0)}), K_71608, T5_71611)}; invoke(t156573, NM(260), SITE(105430), t156574, uint32_t(2)); }); });
Value name_71628 = ({ const Value t156575[] = {({ const Value t156577 = ({ const Value t156576[] = {get(K_71608, NM(144), SITE(105431)), get(i_71609, NM(77), SITE(105432)), TX(1191)}; call(G.wordAt_307, undefined, t156576, uint32_t(3)); }); truthy(t156577) ? t156577 : listed({TX(2026)}); }), get(i_71609, NM(131), SITE(105433))}; call(G.pickOf_309, undefined, t156575, uint32_t(2)); });
(void)({ const Value t156578 = T5_71611; ({ const Value t156579[] = {B13_71610}; invoke(t156578, NM(435), SITE(105434), t156579, uint32_t(1)); }); });
(void)({ const Value t156580 = P15_71612; ({ const Value t156581[] = {Value((-0.7)), Value(2.94), Value(8.9), Value(0.74), f11583(listed({Value(232.0), Value(224.0), Value(202.0)}), K_71608, T5_71611)}; invoke(t156580, NM(107), SITE(105435), t156581, uint32_t(5)); }); });
(void)({ const Value t156582 = P15_71612; ({ const Value t156583[] = {name_71628, Value(3.75), Value(3.12), ({ const Value t156584[] = {name_71628, Value(8.2), Value(0.54)}; call(G.fitOf_316, undefined, t156584, uint32_t(3)); }), ({ const Value t156585 = K_71608; ({ const Value t156586[] = {listed({Value(52.0), Value(44.0), Value(42.0)}), Value(0.92)}; invoke(t156585, NM(248), SITE(105436), t156586, uint32_t(2)); }); })}; invoke(t156582, NM(37), SITE(105437), t156583, uint32_t(5)); }); });
{ double e_71629 = 0.0;
for (; (e_71629 < 4.0); (e_71629 = (e_71629 + 1.0))) {
(void)({ const Value t156588 = P15_71612; ({ const Value t156589[] = {listed({listed({Value(((-7.4) + (e_71629 * 1.25))), Value(3.0)}), listed({Value(((-7.2) + (e_71629 * 1.25))), Value(3.4)}), listed({Value(((-6.3) + (e_71629 * 1.25))), Value(3.4)}), listed({Value(((-6.1) + (e_71629 * 1.25))), Value(3.0)})}), f11583((truthy(double(i32(e_71629) & i32(1.0))) ? listed({Value(232.0), Value(226.0), Value(210.0)}) : get(T5_71611, NM(892), SITE(105438))), K_71608, T5_71611)}; invoke(t156588, NM(260), SITE(105439), t156589, uint32_t(2)); }); });
} }
(void)({ const Value t156590 = P15_71612; ({ const Value t156591[] = {Value(8.9), Value(0.1), Value(1.2), Value(1.9), f11583(listed({Value(190.0), Value(60.0), Value(48.0)}), K_71608, T5_71611)}; invoke(t156590, NM(107), SITE(105440), t156591, uint32_t(5)); }); });
(void)({ const Value t156592 = P15_71612; ({ const Value t156593[] = {listed({listed({Value(9.32), Value(0.55)}), listed({Value(9.32), Value(1.15)}), listed({Value(9.44), Value(1.4)}), listed({Value(9.44), Value(1.68)}), listed({Value(9.58), Value(1.68)}), listed({Value(9.58), Value(1.4)}), listed({Value(9.7), Value(1.15)}), listed({Value(9.7), Value(0.55)})}), ({ const Value t156594 = K_71608; ({ const Value t156595[] = {G.WHITE11_2340, Value(0.9)}; invoke(t156594, NM(248), SITE(105441), t156595, uint32_t(2)); }); }), Value(false)}; invoke(t156592, NM(260), SITE(105442), t156593, uint32_t(3)); }); });
(void)f2705(K_71608, P15_71612, mat5_71613, 11.8, 2.0);
}
} else {
if (equal(k_71615, TX(694))) {
{
Value th2_71630 = f11583(listed({Value(170.0), Value(138.0), Value(90.0)}), K_71608, T5_71611); Value wood4_71631 = f11583(listed({Value(116.0), Value(86.0), Value(64.0)}), K_71608, T5_71611);
(void)({ const Value t156596[] = {K_71608, P15_71612, mat5_71613, get(i_71609, NM(131), SITE(105443)), made(SHAPE(1809), {Value(11.5), Value(2.7), Value(2.2), listed({Value(214.0), Value(164.0), Value(116.0)}), Value(1.0)})}; call(G.rondavel_6605, undefined, t156596, uint32_t(5)); });
(void)({ const Value t156597 = P15_71612; ({ const Value t156598[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(3.0), f11583(listed({Value(206.0), Value(152.0), Value(106.0)}), K_71608, T5_71611)}; invoke(t156597, NM(107), SITE(105444), t156598, uint32_t(5)); }); });
(void)({ const Value t156599 = P15_71612; ({ const Value t156600[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(0.6), f11583(listed({Value(122.0), Value(80.0), Value(62.0)}), K_71608, T5_71611), Value(false)}; invoke(t156599, NM(107), SITE(105445), t156600, uint32_t(6)); }); });
(void)({ const Value t156601 = T5_71611; ({ const Value t156602[] = {B13_71610}; invoke(t156601, NM(435), SITE(105446), t156602, uint32_t(1)); }); });
(void)({ const Value t156603 = P15_71612; ({ const Value t156604[] = {listed({listed({Value((-9.6)), Value(2.6)}), listed({Value((-5.0)), Value(6.2)}), listed({Value((-0.4)), Value(6.9)}), listed({Value(4.6), Value(6.2)}), listed({Value(9.2), Value(2.6)}), listed({Value(6.0), Value(2.9)}), listed({Value(2.0), Value(2.65)}), listed({Value((-2.0)), Value(2.95)}), listed({Value((-6.0)), Value(2.65)})}), th2_71630}; invoke(t156603, NM(260), SITE(105447), t156604, uint32_t(2)); }); });
(void)({ const Value t156605 = P15_71612; ({ const Value t156606[] = {({ const Value t156607 = listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.0), Value(7.0)}); ({ const Value t156608[] = {Value(function(w11586, "", 1, {}, 2))}; invoke(t156607, NM(16), SITE(105448), t156608, uint32_t(1)); }); }), ({ const Value t156609 = K_71608; ({ const Value t156610[] = {G.BLACK9_2342, Value(0.16)}; invoke(t156609, NM(248), SITE(105449), t156610, uint32_t(2)); }); }), Value(0.8)}; invoke(t156605, NM(261), SITE(105450), t156606, uint32_t(3)); }); });
(void)({ const Value t156611 = P15_71612; ({ const Value t156612[] = {({ const Value t156613 = listed({Value((-8.6)), Value((-4.0)), Value(1.8), Value(8.2)}); ({ const Value t156614[] = {Value(function(w11587, "", 1, {}, 2))}; invoke(t156613, NM(16), SITE(105451), t156614, uint32_t(1)); }); }), wood4_71631, Value(Jmax(1.6, (0.2 * num(get(B13_71610, NM(250), SITE(105452))))))}; invoke(t156611, NM(261), SITE(105453), t156612, uint32_t(3)); }); });
(void)({ const Value t156615 = P15_71612; ({ const Value t156616[] = {Value((-3.4)), Value(3.2), Value(5.8), Value(0.8), f11583(listed({Value(74.0), Value(58.0), Value(48.0)}), K_71608, T5_71611)}; invoke(t156615, NM(107), SITE(105454), t156616, uint32_t(5)); }); });
(void)({ const Value t156617 = P15_71612; ({ const Value t156618[] = {({ Value t156619 = (equal(get(i_71609, NM(393), SITE(105455)), TX(8097)) ? listed({TX(8091), TX(8092), TX(8093), TX(8094)}) : listed({TX(8095), TX(8092), TX(8096), TX(8094)})); element(t156619, Jmod(num(get(i_71609, NM(131), SITE(105456))), 4.0)); }), Value((-0.5)), Value(3.4), Value(0.52), ({ const Value t156620 = K_71608; ({ const Value t156621[] = {listed({Value(240.0), Value(218.0), Value(170.0)}), Value(0.95)}; invoke(t156620, NM(248), SITE(105457), t156621, uint32_t(2)); }); })}; invoke(t156617, NM(37), SITE(105458), t156618, uint32_t(5)); }); });
if (less(get(L3_71617, NM(218), SITE(105459)), Value(0.01), 1)) {
for (Walk t156622(listed({Value((-8.6)), Value(8.2)})); t156622.next();) { Value a2_71634 = t156622.now();
(void)({ const Value t156623[] = {K_71608, ({ const Value t156624 = P15_71612; ({ const Value t156625[] = {a2_71634}; invoke(t156624, NM(108), SITE(105460), t156625, uint32_t(1)); }); }), ({ const Value t156626 = P15_71612; ({ const Value t156627[] = {Value(2.4)}; invoke(t156626, NM(256), SITE(105461), t156627, uint32_t(1)); }); }), Value((3.0 * num(get(B13_71610, NM(250), SITE(105462))))), G.WARM12_2341, Value((0.5 * num(get(L3_71617, NM(218), SITE(105463)))))}; call(G.glow2_2082, undefined, t156623, uint32_t(6)); });
}
}
}
} else {
{
Value white2_71635 = f11583(listed({Value(232.0), Value(226.0), Value(210.0)}), K_71608, T5_71611);
(void)({ const Value t156628 = P15_71612; ({ const Value t156629[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.1), white2_71635}; invoke(t156628, NM(107), SITE(105464), t156629, uint32_t(5)); }); });
(void)({ const Value t156630 = P15_71612; ({ const Value t156631[] = {listed({listed({Value((-7.6)), Value(3.0)}), listed({Value((-6.0)), Value(5.4)}), listed({Value(7.0), Value(5.4)}), listed({Value(8.6), Value(3.0)})}), f11583(listed({Value(112.0), Value(124.0), Value(112.0)}), K_71608, T5_71611)}; invoke(t156630, NM(260), SITE(105465), t156631, uint32_t(2)); }); });
(void)({ const Value t156632 = P15_71612; ({ const Value t156633[] = {listed({listed({Value((-1.9)), Value(3.0)}), listed({Value((-1.8)), Value(4.2)}), listed({Value((-1.1)), Value(4.6)}), listed({Value((-0.9)), Value(5.9)}), listed({Value(0.5), Value(6.6)}), listed({Value(1.9), Value(5.9)}), listed({Value(2.1), Value(4.6)}), listed({Value(2.8), Value(4.2)}), listed({Value(2.9), Value(3.0)})}), white2_71635}; invoke(t156632, NM(260), SITE(105466), t156633, uint32_t(2)); }); });
(void)({ const Value t156634 = P15_71612; ({ const Value t156635[] = {TX(8098), Value(0.5), Value(4.7), Value(0.6), ({ const Value t156636 = K_71608; ({ const Value t156637[] = {G.BLACK9_2342, Value(0.55)}; invoke(t156636, NM(248), SITE(105467), t156637, uint32_t(2)); }); })}; invoke(t156634, NM(37), SITE(105468), t156635, uint32_t(5)); }); });
(void)({ const Value t156638 = T5_71611; ({ const Value t156639[] = {B13_71610}; invoke(t156638, NM(435), SITE(105469), t156639, uint32_t(1)); }); });
(void)({ const Value t156640 = P15_71612; ({ const Value t156641[] = {listed({listed({Value((-8.4)), Value(2.4)}), listed({Value((-8.0)), Value(2.9)}), listed({Value(9.0), Value(2.9)}), listed({Value(9.4), Value(2.4)})}), f11583(listed({Value(146.0), Value(80.0), Value(62.0)}), K_71608, T5_71611)}; invoke(t156640, NM(260), SITE(105470), t156641, uint32_t(2)); }); });
(void)({ const Value t156642 = P15_71612; ({ const Value t156643[] = {({ const Value t156644 = listed({Value((-8.1)), Value((-3.8)), Value(4.8), Value(9.1)}); ({ const Value t156645[] = {Value(function(w11588, "", 1, {}, 2))}; invoke(t156644, NM(16), SITE(105471), t156645, uint32_t(1)); }); }), f11583(listed({Value(226.0), Value(220.0), Value(204.0)}), K_71608, T5_71611), Value(Jmax(1.5, (0.13 * num(get(B13_71610, NM(250), SITE(105472))))))}; invoke(t156642, NM(261), SITE(105473), t156643, uint32_t(3)); }); });
(void)({ const Value t156646 = P15_71612; ({ const Value t156647[] = {Value((-6.8)), Value(3.05), Value(5.2), Value(0.82), f11583(listed({Value(74.0), Value(98.0), Value(78.0)}), K_71608, T5_71611)}; invoke(t156646, NM(107), SITE(105474), t156647, uint32_t(5)); }); });
Value name_71636 = ({ const Value t156648[] = {({ const Value t156650 = ({ const Value t156649[] = {get(K_71608, NM(144), SITE(105475)), get(i_71609, NM(77), SITE(105476)), TX(1191)}; call(G.wordAt_307, undefined, t156649, uint32_t(3)); }); truthy(t156650) ? t156650 : listed({TX(8099)}); }), get(i_71609, NM(131), SITE(105477))}; call(G.pickOf_309, undefined, t156648, uint32_t(2)); });
(void)({ const Value t156651 = P15_71612; ({ const Value t156652[] = {name_71636, Value((-4.2)), Value(3.25), ({ const Value t156653[] = {name_71636, Value(4.8), Value(0.6)}; call(G.fitOf_316, undefined, t156653, uint32_t(3)); }), ({ const Value t156654 = K_71608; ({ const Value t156655[] = {G.WHITE11_2340, Value(0.92)}; invoke(t156654, NM(248), SITE(105478), t156655, uint32_t(2)); }); })}; invoke(t156651, NM(37), SITE(105479), t156652, uint32_t(5)); }); });
Value w_71637 = f11583(listed({Value(140.0), Value(106.0), Value(78.0)}), K_71608, T5_71611);
(void)({ const Value t156656 = P15_71612; ({ const Value t156657[] = {Value(10.0), Value(0.7), Value(3.6), Value(0.12), w_71637}; invoke(t156656, NM(107), SITE(105480), t156657, uint32_t(5)); }); });
(void)({ const Value t156658 = P15_71612; ({ const Value t156659[] = {listed({listed({listed({Value(10.2), Value(0.0)}), listed({Value(10.2), Value(0.7)})}), listed({listed({Value(13.4), Value(0.0)}), listed({Value(13.4), Value(0.7)})})}), w_71637, Value(1.5)}; invoke(t156658, NM(261), SITE(105481), t156659, uint32_t(3)); }); });
{ double e_71639 = 0.0;
for (; (e_71639 < 7.0); (e_71639 = (e_71639 + 1.0))) {
(void)({ const Value t156661 = P15_71612; ({ const Value t156662[] = {Value((10.3 + (e_71639 * 0.5))), Value(0.94), Value(0.17), f11583(({ Value t156663 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(206.0), Value(84.0), Value(48.0)}), listed({Value(236.0), Value(206.0), Value(90.0)}), listed({Value(130.0), Value(152.0), Value(94.0)})}); element(t156663, Jmod(e_71639, 4.0)); }), K_71608, T5_71611), Value(true)}; invoke(t156661, NM(246), SITE(105482), t156662, uint32_t(5)); }); });
} }
}
}
}
}
return undefined;
}
// function 74721
Value w11607(const Call& c) { (void)c;   const Value K_71694 = c.fn->held_()[0]; const Value i_71695 = c.fn->held_()[1];  Value o_71720 = c[0]; Value z_71721 = c[1]; Value H6_71722 = c[2]; 
return ({ const Value t156876 = K_71694; ({ const Value t156877[] = {o_71720, z_71721, (less(z_71721, Value(52.0), 0) ? H6_71722 : Value(function(w11608, "", 0, {K_71694, i_71695}, 2)))}; invoke(t156876, NM(1501), SITE(105629), t156877, uint32_t(3)); }); });
}
// function 75339
Value w11689(const Call& c) { (void)c;   const Value K_71953 = c.fn->held_()[0]; const Value z_71957 = c.fn->held_()[1];  Value X_71970 = c[0]; 
return ({ const Value t157643 = get(K_71953, NM(78), SITE(106067)); ({ const Value t157644[] = {X_71970, Value((num(z_71957) - 1.4))}; invoke(t157643, NM(53), SITE(106068), t157644, uint32_t(2)); }); });
}
// function 76834
Value w11798(const Call& c) { (void)c;     Value q2_72646 = c[0]; 
return Value((truthy(({ const Value t159309 = get(q2_72646, NM(1096), SITE(107060)); truthy(t159309) ? t159309 : get(q2_72646, NM(433), SITE(107061)); })) ? 1.0 : 0.0));
}
// treefern 78122
Value w11891(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t161440[] = {Value(4.0), ({ const Value t161441[] = {G.treefern_2511}; call(G.mid3_2458, undefined, t161441, uint32_t(1)); })}; call(G.set7_2437, undefined, t161440, uint32_t(2)); });
}
// boma 80591
Value w12044(const Call& c) { Globals& G = *now_; (void)c;     Value K_74553 = c[0]; Value i_74554 = c[1]; Value T5_74555 = c[2]; 
const Value t164722 = T5_74555; needObject(t164722); Value r_74556 = get(t164722, NM(152), SITE(110442)); Value P15_74557 = ({ const Value t164723[] = {K_74553, T5_74555}; call(G.P02_2542, undefined, t164723, uint32_t(2)); }); Value mud_74558 = ({ const Value t164724 = T5_74555; ({ const Value t164725[] = {listed({Value(150.0), Value(124.0), Value(100.0)})}; invoke(t164724, NM(255), SITE(110443), t164725, uint32_t(1)); }); });
{ double e_74561 = 0.0;
for (; (e_74561 < 5.0); (e_74561 = (e_74561 + 1.0))) {
{
double a2_74562 = ({ double t164728 = ((-24.0) + (e_74561 * 11.0)); (t164728 + (2.0 * num(({ const Value t164727[] = {Value(e_74561)}; call(r_74556, undefined, t164727, uint32_t(1)); })))); });
(void)({ const Value t164729 = P15_74557; ({ const Value t164730[] = {listed({listed({Value(a2_74562), Value(0.0)}), listed({Value(a2_74562), Value(1.2), Value((a2_74562 + 0.8)), Value(1.5)}), listed({Value((a2_74562 + 3.0)), Value(1.9), Value((a2_74562 + 5.6)), Value(1.5)}), listed({Value((a2_74562 + 6.4)), Value(1.2), Value((a2_74562 + 6.4)), Value(0.0)})}), mud_74558}; invoke(t164729, NM(501), SITE(110444), t164730, uint32_t(2)); }); });
(void)({ const Value t164731 = P15_74557; ({ const Value t164732[] = {listed({listed({Value((a2_74562 + 2.4)), Value(0.0)}), listed({Value((a2_74562 + 2.4)), Value(1.1)}), listed({Value((a2_74562 + 3.2)), Value(1.1)}), listed({Value((a2_74562 + 3.2)), Value(0.0)})}), ({ const Value t164733[] = {K_74553, Value(0.6)}; call(G.shade6_2544, undefined, t164733, uint32_t(2)); })}; invoke(t164731, NM(260), SITE(110445), t164732, uint32_t(2)); }); });
if (less(get(T5_74555, NM(250), SITE(110446)), Value(3.0), 1)) {
(void)({ const Value t164734 = P15_74557; ({ const Value t164735[] = {listed({listed({listed({Value((a2_74562 + 0.4)), Value(0.7)}), listed({Value((a2_74562 + 6.0)), Value(0.8)})}), listed({listed({Value((a2_74562 + 1.0)), Value(1.2)}), listed({Value((a2_74562 + 5.6)), Value(1.2)})})}), ({ const Value t164736[] = {K_74553, Value(0.12)}; call(G.shade6_2544, undefined, t164736, uint32_t(2)); }), Value(0.7)}; invoke(t164734, NM(261), SITE(110447), t164735, uint32_t(3)); }); });
}
}
} }
Value d_74559 = ({ const Value t164737[] = {K_74553, get(i_74554, NM(131), SITE(110448))}; call(G.day10_2335, undefined, t164737, uint32_t(2)); }); Value l_74560 = Value(array());
{ double e_74563 = 0.0;
for (; (e_74563 < 5.0); (e_74563 = (e_74563 + 1.0))) {
(void)({ const Value t164739 = K_74553; ({ const Value t164740[] = {((e_74563 == 3.0) ? TX(739) : TX(1212)), Value(({ double t164741 = (num(get(i_74554, NM(77), SITE(110449))) - 14.0); (t164741 + (e_74563 * 6.4)); })), Value((num(get(i_74554, NM(133), SITE(110450))) - 1.0)), made(SHAPE(1840), {Value((truthy(double(i32(e_74563) & i32(1.0))) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_74563) & i32(1.0))) ? 0.8 : 0.0)), ({ Value t164742 = get(K_74553, NM(148), SITE(110451)); add(t164742, Value(e_74563)); }), TX(7507), Value(double(i32(e_74563) & i32(3.0)))})}; invoke(t164739, NM(973), SITE(110452), t164740, uint32_t(4)); }); });
} }
{ double e_74564 = 0.0;
for (; (e_74564 < 40.0); (e_74564 = (e_74564 + 1.0))) {
{
double a2_74565 = ((-31.0) + (e_74564 * 1.6));
(void)({ const Value t164744 = l_74560; ({ const Value t164745[] = {listed({listed({Value(a2_74565), Value(0.0)}), listed({Value((a2_74565 + (1.3 * (num(({ const Value t164746[] = {get(i_74554, NM(131), SITE(110453)), Value(e_74564)}; call(G.hash_228, undefined, t164746, uint32_t(2)); })) - 0.3)))), Value((1.1 + (0.5 * num(({ const Value t164747[] = {Value(e_74564), get(i_74554, NM(131), SITE(110454))}; call(G.hash_228, undefined, t164747, uint32_t(2)); })))))})}), listed({listed({Value((a2_74565 + 0.6)), Value(0.0)}), listed({Value((a2_74565 - 0.5)), Value(0.9)})})}; invoke(t164744, NM(2), SITE(110455), t164745, uint32_t(2)); }); });
}
} }
(void)({ const Value t164748 = P15_74557; ({ const Value t164749[] = {l_74560, ({ const Value t164750 = T5_74555; ({ const Value t164751[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; invoke(t164750, NM(255), SITE(110456), t164751, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T5_74555, NM(250), SITE(110457))))))}; invoke(t164748, NM(261), SITE(110458), t164749, uint32_t(3)); }); });
(void)({ const Value t164752[] = {K_74553, d_74559, Value(function(w12045, "", 0, {K_74553, i_74554}, 2))}; call(G.show_2337, undefined, t164752, uint32_t(3)); });
if (less(get(get(K_74553, NM(186), SITE(110459)), NM(218), SITE(110460)), Value(0.01), 1)) {
(void)({ const Value t164753[] = {K_74553, Value((1.0 - num(d_74559))), Value(function(w12046, "", 0, {K_74553, P15_74557}, 2))}; call(G.show_2337, undefined, t164753, uint32_t(3)); });
}
return undefined;
}
// hot2 81316
Value w12127(const Call& c) { (void)c;     Value e_75101 = c[0]; 
return Value(((less(get(e_75101, NM(218), SITE(111454)), Value(0.3), 0) && less(get(e_75101, NM(338), SITE(111455)), Value(22.0), 1)) && less(get(get(e_75101, NM(145), SITE(111456)), NM(508), SITE(111457)), Value(0.2), 0)));
}
// eve 81318
Value w12129(const Call& c) { (void)c;     Value e_75103 = c[0]; 
return Value((less(get(e_75103, NM(218), SITE(111459)), Value(0.35), 1) && less(get(get(e_75103, NM(145), SITE(111460)), NM(128), SITE(111461)), Value(0.2), 0)));
}
// species 81872
Value w12163(const Call& c) { (void)c;     Value r_75225 = c[0]; 
return (less(r_75225, Value(0.34), 0) ? listed({TX(2028), Value(5.0), Value(9.0)}) : (less(r_75225, Value(0.62), 0) ? listed({TX(2027), Value(6.0), Value(10.0)}) : (less(r_75225, Value(0.8), 0) ? listed({TX(8084), Value(6.0), Value(11.0)}) : listed({TX(2079), Value(3.0), Value(5.0)}))));
}
// cart 82648
Value w12194(const Call& c) { Globals& G = *now_; (void)c;     Value S37_75275 = c[0]; Value x_75276 = c[1]; Value w_75277 = c[2]; Value q2_75278 = c[3]; 
const Value t166556 = S37_75275; needObject(t166556); Value P15_75279 = get(t166556, NM(663), SITE(111517)); Value mat5_75280 = get(t166556, NM(255), SITE(111518));
(void)({ const Value t166557 = P15_75279; ({ const Value t166558[] = {Value((num(x_75276) - (num(w_75277) / 2.0))), Value(0.5), w_75277, Value(0.62), ({ const Value t166559[] = {q2_75278}; call(mat5_75280, undefined, t166559, uint32_t(1)); })}; invoke(t166557, NM(107), SITE(111519), t166558, uint32_t(5)); }); });
if (truthy(get(S37_75275, NM(30), SITE(111520)))) {
(void)({ const Value t166560 = P15_75279; ({ const Value t166561[] = {listed({listed({listed({Value((num(x_75276) - (num(w_75277) / 2.0))), Value(0.8)}), listed({add(x_75276, Value((num(w_75277) / 2.0))), Value(0.8)})})}), ({ const Value t166562[] = {S37_75275, Value(0.2)}; call(G.K__2399, undefined, t166562, uint32_t(2)); }), Value(0.8)}; invoke(t166560, NM(261), SITE(111521), t166561, uint32_t(3)); }); });
}
for (Walk t166563(listed({Value((-0.32)), Value(0.32)})); t166563.next();) { Value a2_75281 = t166563.now();
{
(void)({ const Value t166564 = P15_75279; ({ const Value t166565[] = {add(x_75276, Value((num(a2_75281) * num(w_75277)))), Value(0.3), Value(0.3), get(S37_75275, NM(254), SITE(111522)), Value(false)}; invoke(t166564, NM(246), SITE(111523), t166565, uint32_t(5)); }); });
(void)({ const Value t166566 = P15_75279; ({ const Value t166567[] = {add(x_75276, Value((num(a2_75281) * num(w_75277)))), Value(0.3), Value(0.2), ({ const Value t166568[] = {listed({Value(170.0), Value(172.0), Value(170.0)})}; call(mat5_75280, undefined, t166568, uint32_t(1)); }), Value(false)}; invoke(t166566, NM(246), SITE(111524), t166567, uint32_t(5)); }); });
}
}
(void)({ const Value t166569 = P15_75279; ({ const Value t166570[] = {listed({listed({listed({add(x_75276, Value((num(w_75277) / 2.0))), Value(1.0)}), listed({add(add(x_75276, Value((num(w_75277) / 2.0))), Value(0.4)), Value(1.08)})})}), get(S37_75275, NM(254), SITE(111525)), Value(1.4)}; invoke(t166569, NM(261), SITE(111526), t166570, uint32_t(3)); }); });
return undefined;
}
// function 82789
Value w12214(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_75328 = c.fn->held_()[0]; const Value P15_75329 = c.fn->held_()[1]; const Value mat5_75330 = c.fn->held_()[2];   
{ double k_75332 = 0.0;
for (; (k_75332 < 3.0); (k_75332 = (k_75332 + 1.0))) {
{ double e_75333 = 0.0;
for (; (e_75333 < 7.0); (e_75333 = (e_75333 + 1.0))) {
{
double x_75334 = ((-1.5) + (e_75333 * 0.5)); double y_75335 = (0.52 + (k_75332 * 0.6)); Value q2_75336 = ({ Value t166795 = G.PLASTIC_2392; element(t166795, Jmod(double(i32(num(({ double t166794 = ({ double t166793 = (e_75333 * 3.0); (t166793 + (k_75332 * 2.0)); }); add(Value(t166794), get(S37_75328, NM(135), SITE(111651))); }))) & i32(63.0)), 6.0)); });
(void)({ const Value t166796 = P15_75329; ({ const Value t166797[] = {listed({listed({Value((x_75334 - 0.19)), Value(y_75335)}), listed({Value((x_75334 - 0.2)), Value((y_75335 + 0.16))}), listed({Value((x_75334 - 0.1)), Value((y_75335 + 0.3))}), listed({Value((x_75334 + 0.08)), Value((y_75335 + 0.31))}), listed({Value((x_75334 + 0.19)), Value((y_75335 + 0.18))}), listed({Value((x_75334 + 0.2)), Value((y_75335 + 0.06))})}), ({ const Value t166798[] = {q2_75336}; call(mat5_75330, undefined, t166798, uint32_t(1)); })}; invoke(t166796, NM(260), SITE(111652), t166797, uint32_t(2)); }); });
(void)({ const Value t166799 = P15_75329; ({ const Value t166800[] = {Value((x_75334 + 0.02)), Value((y_75335 + 0.1)), Value(0.17), Value(0.09), ({ const Value t166801 = get(S37_75328, NM(1016), SITE(111653)); ({ const Value t166802[] = {G.BLACK10_2391, Value(0.5)}; invoke(t166801, NM(248), SITE(111654), t166802, uint32_t(2)); }); }), Value(false)}; invoke(t166799, NM(107), SITE(111655), t166800, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// room3 82854
Value w12226(const Call& c) { (void)c;     Value K_75369 = c[0]; Value X_75370 = c[1]; Value w_75371 = c[2]; 
return ({ const Value t166905 = ({ const Value t166901 = K_75369; ({ const Value t166902[] = {X_75370, add(Value(9.0), w_75371)}; invoke(t166901, NM(320), SITE(111725), t166902, uint32_t(2)); }); }); !truthy(t166905) ? t166905 : Value(!truthy(({ const Value t166903 = get(K_75369, NM(212), SITE(111726)); ({ const Value t166904[] = {Value(function(w12227, "", 1, {X_75370, w_75371}, 2))}; invoke(t166903, NM(55), SITE(111727), t166904, uint32_t(1)); }); }))); });
}
// species 83705
Value w12301(const Call& c) { (void)c;     Value r_75616 = c[0]; 
return (less(r_75616, Value(0.4), 0) ? listed({TX(8313), Value(10.0), Value(20.0)}) : (less(r_75616, Value(0.6), 0) ? listed({TX(8314), Value(2.4), Value(4.6)}) : (less(r_75616, Value(0.8), 0) ? listed({TX(8310), Value(6.0), Value(11.0)}) : listed({TX(1092), Value(2.4), Value(4.0)}))));
}
// P27 83985
Value w12314(const Call& c) { (void)c;     Value t_75647 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(386)))), TX(0)) ? t_75647 : ({ const Value t167438[] = {t_75647}; construct(global(NM(386), SITE(112009)), t167438, uint32_t(1)); }));
}
// liveoak 84067
Value w12327(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75722 = c[0]; 
Value m3_75723 = listed({listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.05)), Value(0.16)}), listed({Value((-0.08)), Value(0.4)}), listed({Value(0.08), Value(0.4)}), listed({Value(0.05), Value(0.16)}), listed({Value(0.07), Value(0.0)})})});
{ double i_75725 = 0.0;
for (; (i_75725 < 7.0); (i_75725 = (i_75725 + 1.0))) {
{
double u_75726 = (((i_75725 / 6.0) * 2.0) - 1.0);
(void)({ const Value t167533 = m3_75723; ({ const Value t167534[] = {({ const Value t167535[] = {Value(({ double t167536 = (num(s2_75722) * 13.0); (t167536 + i_75725); })), Value((u_75726 * 0.56)), Value(((0.6 - ((0.1 * u_75726) * u_75726)) + (0.06 * num(({ const Value t167537[] = {s2_75722, Value(i_75725)}; call(G.hash_228, undefined, t167537, uint32_t(2)); }))))), Value(0.2), Value(0.16), Value(13.0), Value(0.2)}; call(G.blob2_2443, undefined, t167535, uint32_t(7)); })}; invoke(t167533, NM(2), SITE(112078), t167534, uint32_t(1)); }); });
}
} }
(void)({ const Value t167538 = m3_75723; ({ const Value t167539[] = {({ const Value t167540[] = {s2_75722, Value(0.0), Value(0.8), Value(0.36), Value(0.18), Value(15.0), Value(0.16)}; call(G.blob2_2443, undefined, t167540, uint32_t(7)); })}; invoke(t167538, NM(2), SITE(112079), t167539, uint32_t(1)); }); });
{ double i_75727 = 0.0;
for (; (i_75727 < 13.0); (i_75727 = (i_75727 + 1.0))) {
{
double x_75728 = ({ double t167543 = ((((i_75727 / 12.0) * 2.0) - 1.0) * 0.62); (t167543 + (0.04 * (num(({ const Value t167542[] = {s2_75722, Value(i_75727), Value(8.0)}; call(G.hash_228, undefined, t167542, uint32_t(3)); })) - 0.5))); }); double y_75729 = (0.5 - (0.06 * num(({ const Value t167544[] = {s2_75722, Value(i_75727), Value(6.0)}; call(G.hash_228, undefined, t167544, uint32_t(3)); })))); double L3_75730 = (0.1 + (0.16 * num(({ const Value t167545[] = {s2_75722, Value(i_75727), Value(5.0)}; call(G.hash_228, undefined, t167545, uint32_t(3)); }))));
(void)({ const Value t167546 = m3_75723; ({ const Value t167547[] = {listed({listed({Value((x_75728 - 0.014)), Value(y_75729)}), listed({Value((x_75728 - 0.01)), Value((y_75729 - (L3_75730 * 0.6)))}), listed({Value(x_75728), Value((y_75729 - L3_75730))}), listed({Value((x_75728 + 0.012)), Value((y_75729 - (L3_75730 * 0.5)))}), listed({Value((x_75728 + 0.014)), Value(y_75729)})})}; invoke(t167546, NM(2), SITE(112080), t167547, uint32_t(1)); }); });
}
} }
Value g_75724 = ({ const Value t167548[] = {m3_75723}; call(G.many3_2439, undefined, t167548, uint32_t(1)); });
(void)({ const Value t167549 = listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.045)), Value(0.14)}), listed({Value((-0.05)), Value(0.24)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.31)), Value(0.52)}), listed({Value((-0.02)), Value(0.33)}), listed({Value(0.0), Value(0.56)}), listed({Value(0.02), Value(0.56)}), listed({Value(0.03), Value(0.34)}), listed({Value(0.3), Value(0.52)}), listed({Value(0.33), Value(0.5)}), listed({Value(0.05), Value(0.25)}), listed({Value(0.045), Value(0.14)}), listed({Value(0.07), Value(0.0)})}); set(g_75724, NM(224), t167549, SITE(112081)); t167549; });
(void)({ const double t167550 = 24.0; set(g_75724, NM(1446), Value(t167550), SITE(112082)); t167550; });
(void)({ const Value t167551 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.06)), Value(0.34)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.66)), Value(0.7)}), listed({Value((-0.2)), Value(0.97)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.66), Value(0.72)}), listed({Value(0.74), Value(0.44)}), listed({Value(0.06), Value(0.34)}), listed({Value(0.06), Value(0.0)})}); set(g_75724, NM(352), t167551, SITE(112083)); t167551; });
return g_75724;
}
// function 87167
Value w12549(const Call& c) { (void)c;   const double W9_77213 = num(c.fn->held_()[0]);  Value __77218 = c[0]; Value e_77219 = c[1]; 
double x_77220 = (((-W9_77213) + 8.0) + ((num(e_77219) * ((W9_77213 * 2.0) - 16.0)) / 22.0));
return listed({listed({Value(x_77220), Value(2.0)}), listed({Value((x_77220 * 1.02)), Value((26.0 - (Jpow((x_77220 / W9_77213), 2.0) * 7.0)))})});
}
// storks 88274
Value w12661(const Call& c) { Globals& G = *now_; (void)c;     Value K_77997 = c[0]; Value q2_77998 = c[1]; Value T5_77999 = c[2]; 
Value f3_78000 = get(T5_77999, NM(176), SITE(116067)); double n3_78001 = (3.0 + double(i32((num(({ const Value t174468 = T5_77999; ({ const Value t174469[] = {Value(1.0)}; invoke(t174468, NM(152), SITE(116068), t174469, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_78002 = 0.0;
for (; (e_78002 < n3_78001); (e_78002 = (e_78002 + 1.0))) {
{
Value X_78003 = ({ Value t174474 = ({ Value t174471 = get(q2_77998, NM(77), SITE(116069)); add(t174471, Value(((e_78002 - (n3_78001 / 2.0)) * 2.1))); }); add(t174474, ({ const Value t174472 = T5_77999; ({ const Value t174473[] = {Value((e_78002 + 5.0))}; invoke(t174472, NM(152), SITE(116070), t174473, uint32_t(1)); }); })); }); Value z_78004 = ({ Value t174475 = get(q2_77998, NM(133), SITE(116071)); add(t174475, Value((Jmod(e_78002, 3.0) * 1.2))); }); const Value t174477 = listOf(({ const Value t174476[] = {K_77997, X_78003, z_78004}; call(G.foot4_2475, undefined, t174476, uint32_t(3)); })); Value x_78005 = element(t174477, 0.0); Value y_78006 = element(t174477, 1.0); Value m3_78007 = element(t174477, 2.0); double d_78008 = (less(({ const Value t174478 = T5_77999; ({ const Value t174479[] = {Value((e_78002 + 10.0))}; invoke(t174478, NM(152), SITE(116072), t174479, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_78009 = ({ const Value t174480[] = {K_77997, x_78005, y_78006, m3_78007, get(T5_77999, NM(254), SITE(116073)), Value(d_78008)}; call(G.pen5_2429, undefined, t174480, uint32_t(6)); }); bool dip2_78010 = (std::sin(({ double t174481 = (num(get(K_77997, NM(148), SITE(116074))) * 0.5); (t174481 + (e_78002 * 2.0)); })) > 0.0);
(void)({ const double t174482 = 0.8; set(get(K_77997, NM(154), SITE(116075)), NM(177), Value(t174482), SITE(116076)); t174482; });
(void)({ const Value t174483 = P15_78009; ({ const Value t174484[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.56)})}), listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.08), Value(0.56)})})}), ({ const Value t174485[] = {listed({Value(72.0), Value(66.0), Value(62.0)})}; call(f3_78000, undefined, t174485, uint32_t(1)); }), Value(1.1)}; invoke(t174483, NM(261), SITE(116077), t174484, uint32_t(3)); }); });
(void)({ const Value t174486 = P15_78009; ({ const Value t174487[] = {listed({listed({Value((-0.5)), Value(0.62)}), listed({Value((-0.3)), Value(0.96), Value(0.1), Value(0.94)}), listed({Value(0.34), Value(0.8), Value(0.2), Value(0.56)}), listed({Value((-0.1)), Value(0.44), Value((-0.5)), Value(0.62)})}), ({ const Value t174488[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_78000, undefined, t174488, uint32_t(1)); })}; invoke(t174486, NM(501), SITE(116078), t174487, uint32_t(2)); }); });
(void)({ const Value t174489 = P15_78009; ({ const Value t174490[] = {listed({listed({Value((-0.56)), Value(0.6)}), listed({Value((-0.2)), Value(0.62)}), listed({Value((-0.1)), Value(0.52)})}), ({ const Value t174491[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_78000, undefined, t174491, uint32_t(1)); }), Value(false)}; invoke(t174489, NM(260), SITE(116079), t174490, uint32_t(3)); }); });
if (dip2_78010) {
{
(void)({ const Value t174492 = P15_78009; ({ const Value t174493[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.42), Value(0.8)}), listed({Value(0.46), Value(0.5)})})}), ({ const Value t174494[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_78000, undefined, t174494, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_78007))))}; invoke(t174492, NM(261), SITE(116080), t174493, uint32_t(3)); }); });
(void)({ const Value t174495 = P15_78009; ({ const Value t174496[] = {listed({listed({listed({Value(0.46), Value(0.5)}), listed({Value(0.5), Value(0.06)})})}), ({ const Value t174497[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_78000, undefined, t174497, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_78007))))}; invoke(t174495, NM(261), SITE(116081), t174496, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t174498 = P15_78009; ({ const Value t174499[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.36), Value(1.1)})})}), ({ const Value t174500[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_78000, undefined, t174500, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_78007))))}; invoke(t174498, NM(261), SITE(116082), t174499, uint32_t(3)); }); });
(void)({ const Value t174501 = P15_78009; ({ const Value t174502[] = {listed({listed({listed({Value(0.36), Value(1.1)}), listed({Value(0.7), Value(0.98)})})}), ({ const Value t174503[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_78000, undefined, t174503, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_78007))))}; invoke(t174501, NM(261), SITE(116083), t174502, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// ends3 89866
Value w12796(const Call& c) { (void)c;     Value q2_78456 = c[0]; 
return (less(get(q2_78456, NM(109), SITE(116699)), Value(0.0), 1) ? listed({Value(0.0), Value(1.0)}) : (less(get(q2_78456, NM(109), SITE(116698)), Value(0.0), 0) ? listed({Value(1.0), Value(0.0)}) : listed({Value(1.0), Value(1.0)})));
}
// css3 90225
Value w12830(const Call& c) { (void)c;     Value q2_78580 = c[0]; Value t175683 = c[1]; if (t175683.undef()) t175683 = Value(1.0); Value a2_78581 = t175683; 
return glue({TX(89), Value(double(i32(num(element(q2_78580, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_78580, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_78580, 2.0))) | i32(0.0))), TX(1), (less(a2_78581, Value(0.004), 0) ? Value(0.0) : ({ const Value t175684 = Value(num(a2_78581)); ({ const Value t175685[] = {Value(3.0)}; invoke(t175684, NM(189), SITE(116862), t175685, uint32_t(1)); }); })), TX(21)});
}
// ink 90252
Value w12835(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t175699 = c[0]; if (t175699.undef()) t175699 = Value(0.34); Value a2_78593 = t175699; 
(void)({ Value t175702 = get(self, NM(154), SITE(116871)); ({ const Value t175701 = ({ const Value t175700[] = {(truthy(get(self, NM(140), SITE(116870))) ? listed({Value(120.0), Value(138.0), Value(152.0)}) : listed({Value(226.0), Value(232.0), Value(232.0)})), a2_78593}; call(G.css3_2875, undefined, t175700, uint32_t(2)); }); set(t175702, NM(173), t175701, SITE(116872)); t175701; }); });
(void)({ Value t175704 = get(self, NM(154), SITE(116874)); ({ const double t175703 = (0.8 * num(get(self, NM(1869), SITE(116873)))); set(t175704, NM(177), Value(t175703), SITE(116875)); t175703; }); });
return undefined;
}
// sun 91375
Value w12967(const Call& c) { (void)c;     Value E2_79288 = c[0]; 
(void)({ const Value t177236 = E2_79288; ({ const Value t177237[] = {TX(1101), Value(0.0), Value(0.2), Value(4.4), Value(3.7), Value(Jmod(std::fabs(num(get(E2_79288, NM(135), SITE(117650)))), 3.0))}; invoke(t177236, NM(466), SITE(117651), t177237, uint32_t(6)); }); });
if ((!truthy(get(E2_79288, NM(278), SITE(117652))) || less(get(E2_79288, NM(950), SITE(117653)), Value(0.3), 0))) {
return undefined;
}
for (Walk t177238(listed({listed({Value(1.0), Value((-1.6))}), listed({Value(2.0), Value(0.7)})})); t177238.next();) { const Value t177239 = listOf(t177238.now()); Value k_79289 = element(t177239, 0.0); Value x_79290 = element(t177239, 1.0);
{
(void)({ const Value t177240 = get(E2_79288, NM(663), SITE(117654)); ({ const Value t177241[] = {Value((num(x_79290) - 0.5)), Value(0.0), Value(1.5), Value(0.05), ({ const Value t177242 = E2_79288; ({ const Value t177243[] = {({ Value t177244 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(240.0), Value(150.0), Value(120.0)}), listed({Value(130.0), Value(180.0), Value(200.0)})}); element(t177244, ((Jmod(num(add(k_79289, get(E2_79288, NM(135), SITE(117656)))), 3.0) < 0.0) ? 0.0 : Jmod(num(add(k_79289, get(E2_79288, NM(135), SITE(117655)))), 3.0))); })}; invoke(t177242, NM(188), SITE(117657), t177243, uint32_t(1)); }); }), Value(false)}; invoke(t177240, NM(107), SITE(117658), t177241, uint32_t(6)); }); });
(void)({ const Value t177245 = E2_79288; ({ const Value t177246[] = {k_79289, x_79290, made(SHAPE(1911), {(truthy(double(i32(num(k_79289)) & i32(1.0))) ? TX(998) : TX(982)), Value(1.0), Value(1.0), Value(1.0), ({ Value t177247 = listed({TX(2173), TX(8615), TX(6875)}); element(t177247, Jmod(std::fabs(num(get(E2_79288, NM(135), SITE(117659)))), 3.0)); }), ({ Value t177248 = listed({TX(2173), TX(8615), TX(6875)}); element(t177248, Jmod(std::fabs(num(add(get(E2_79288, NM(135), SITE(117660)), Value(1.0)))), 3.0)); }), Value(0.0), Value(0.0), Value(0.0), Value((truthy(double(i32(num(k_79289)) & i32(1.0))) ? 2.0 : 0.0))})}; invoke(t177245, NM(936), SITE(117661), t177246, uint32_t(3)); }); });
}
}
return undefined;
}
// pickItem 91439
Value w12975(const Call& c) { (void)c;     Value sq_79311 = c[0]; Value r_79312 = c[1]; 
Value l_79313 = ({ const Value t177306 = get(sq_79311, NM(456), SITE(117698)); ({ const Value t177307[] = {Value(function(w12976, "", 1, {}, 2))}; invoke(t177306, NM(52), SITE(117699), t177307, uint32_t(1)); }); });
double q2_79314 = (num(r_79312) * num(({ const Value t177308 = l_79313; ({ const Value t177309[] = {Value(function(w12977, "", 2, {}, 2)), Value(0.0)}; invoke(t177308, NM(459), SITE(117700), t177309, uint32_t(2)); }); })));
for (Walk t177310(l_79313); t177310.next();) { Value e_79318 = t177310.now();
if (((q2_79314 = ({ double t177311 = q2_79314; (t177311 - num(element(e_79318, 1.0))); })) < 0.0)) {
return element(e_79318, 0.0);
}
}
return element(element(l_79313, 0.0), 0.0);
}
// ground 92295
Value w13029(const Call& c) { (void)c;      
return Value((-0.3));
}
// pieces 95558
Value w13186(const Call& c) { (void)c;     Value K_80216 = c[0]; 
return ({ Arr* t179543 = array(2); spread(t179543, f3381(K_80216)); spread(t179543, f3325(K_80216)); Value{t179543}; });
}
// sasa 96950
Value w13329(const Call& c) { Globals& G = *now_; (void)c;     Value s2_81004 = c[0]; 
Value m3_81005 = Value(array());
{ double i_81006 = 0.0;
for (; (i_81006 < 11.0); (i_81006 = (i_81006 + 1.0))) {
{
double u_81007 = (((i_81006 / 10.0) * 2.0) - 1.0); Value H6_81008 = ({ Value t181244 = ({ Value t181242 = listed({Value(0.7), Value(0.22), Value(0.48)}); element(t181242, Jmod(i_81006, 3.0)); }); add(t181244, Value((0.18 * num(({ const Value t181243[] = {s2_81004, Value(i_81006)}; call(G.hash_228, undefined, t181243, uint32_t(2)); }))))); }); double x_81009 = ((u_81007 * 0.62) + (0.05 * (num(({ const Value t181245[] = {s2_81004, Value(i_81006), Value(1.0)}; call(G.hash_228, undefined, t181245, uint32_t(3)); })) - 0.5)));
(void)({ const Value t181246 = m3_81005; ({ const Value t181247[] = {({ const Value t181248[] = {Value((u_81007 * 0.5)), Value(0.0), Value(x_81009), H6_81008, Value(0.009), Value(0.007)}; call(G.stick3_2440, undefined, t181248, uint32_t(6)); })}; invoke(t181246, NM(2), SITE(119958), t181247, uint32_t(1)); }); });
{ double e_81010 = 0.0;
for (; (e_81010 < 4.0); (e_81010 = (e_81010 + 1.0))) {
{
double a2_81011 = ((-0.5) + (((M_PI + 1.0) * ({ double t181251 = e_81010; (t181251 + (0.7 * (num(({ const Value t181250[] = {s2_81004, Value(i_81006), Value((5.0 + e_81010))}; call(G.hash_228, undefined, t181250, uint32_t(3)); })) - 0.5))); })) / 3.0)); double L3_81012 = (0.24 + (0.16 * num(({ const Value t181252[] = {s2_81004, Value(i_81006), Value((12.0 + e_81010))}; call(G.hash_228, undefined, t181252, uint32_t(3)); })))); double C6_81013 = std::cos(a2_81011); double S37_81014 = (std::sin(a2_81011) * 0.8); double w_81015 = 0.052; double X_81016 = (x_81009 + (C6_81013 * L3_81012)); double Y_81017 = (num(add(H6_81008, Value((S37_81014 * L3_81012)))) - (0.05 * std::fabs(C6_81013)));
(void)({ const Value t181253 = m3_81005; ({ const Value t181254[] = {listed({listed({Value(x_81009), H6_81008}), listed({Value(((x_81009 + ((C6_81013 * L3_81012) * 0.45)) - (S37_81014 * w_81015))), add(add(H6_81008, Value(((S37_81014 * L3_81012) * 0.5))), Value((C6_81013 * w_81015)))}), listed({Value(X_81016), Value(Jmax(0.01, Y_81017))}), listed({Value(((x_81009 + ((C6_81013 * L3_81012) * 0.45)) + (S37_81014 * w_81015))), Value((num(add(H6_81008, Value(((S37_81014 * L3_81012) * 0.5)))) - (C6_81013 * w_81015)))})})}; invoke(t181253, NM(2), SITE(119959), t181254, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t181255[] = {m3_81005}; call(G.many3_2439, undefined, t181255, uint32_t(1)); });
}
// rim 100599
Value w13512(const Call& c) { Globals& G = *now_; (void)c;     Value K_82192 = c[0]; Value P15_82193 = c[1]; Value a2_82194 = c[2]; Value b_82195 = c[3]; Value y_82196 = c[4]; Value seed2_82197 = c[5]; Value n3_82198 = c[6]; 
Value f3_82199 = ({ const Value t184121[] = {K_82192}; call(G.near6_2426, undefined, t184121, uint32_t(1)); });
{ Box* e_82200 = box(Value(0.0));
for (bool t184122 = false;; t184122 = true) { if (t184122) { e_82200 = box(e_82200->v); (e_82200->v = Value((num(e_82200->v) + 1.0)));
 } if (!less(e_82200->v, n3_82198, 0)) break;
{
double w_82201 = ({ double t184124 = ((num(b_82195) - num(a2_82194)) / num(n3_82198)); (t184124 * (0.42 + (0.22 * num(({ const Value t184123[] = {seed2_82197, e_82200->v, Value(11.0)}; call(G.hash_228, undefined, t184123, uint32_t(3)); }))))); });
Value x_82202 = add(a2_82194, Value((({ double t184125 = (num(b_82195) - num(a2_82194)); (t184125 * num(add(e_82200->v, Value(0.5)))); }) / num(n3_82198)))); double h4_82203 = (0.34 + (0.2 * num(({ const Value t184126[] = {seed2_82197, e_82200->v, Value(12.0)}; call(G.hash_228, undefined, t184126, uint32_t(3)); }))));
(void)({ const Value t184127 = P15_82193; ({ const Value t184128[] = {({ const Value t184129 = listed({listed({Value((-1.0)), Value((-0.7))}), listed({Value((-0.92)), Value(0.1)}), listed({Value((-0.5)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.66), Value(0.7)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.9), Value((-0.7))})}); ({ const Value t184130[] = {Value(function(w13513, "", 2, {x_82202, Value(w_82201), seed2_82197, Value(reinterpret_cast<uint64_t>(e_82200), 0), y_82196, Value(h4_82203)}, 2))}; invoke(t184129, NM(16), SITE(121403), t184130, uint32_t(1)); }); }), ({ const Value t184131[] = {(truthy(({ const bool t184133 = less(get(K_82192, NM(347), SITE(121404)), Value(0.4), 1); !t184133 ? Value(t184133) : Value(double(i32(num(e_82200->v)) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : ({ Value t184132 = listed({listed({Value(122.0), Value(120.0), Value(112.0)}), listed({Value(138.0), Value(134.0), Value(124.0)}), listed({Value(108.0), Value(108.0), Value(102.0)})}); element(t184132, Jmod(num(e_82200->v), 3.0)); }))}; call(f3_82199, undefined, t184131, uint32_t(1)); })}; invoke(t184127, NM(260), SITE(121405), t184128, uint32_t(2)); }); });
}
} }
return undefined;
}
// honestystall 101005
Value w13554(const Call& c) { Globals& G = *now_; (void)c;     Value K_82410 = c[0]; Value q2_82411 = c[1]; Value T5_82412 = c[2]; 
Value P15_82413 = ({ const Value t184624[] = {K_82410, T5_82412}; call(G.at8_3305, undefined, t184624, uint32_t(2)); }); Value f3_82414 = ({ const Value t184625[] = {K_82410}; call(G.near6_2426, undefined, t184625, uint32_t(1)); }); Value d_82415 = ({ const Value t184626[] = {K_82410}; call(G.dayOf2_3147, undefined, t184626, uint32_t(1)); }); Value G17_82416 = ((less(d_82415, Value(100.0), 0) || less(d_82415, Value(330.0), 1)) ? listed({listed({Value(236.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(140.0), Value(40.0)}), listed({Value(92.0), Value(130.0), Value(70.0)})}) : (less(d_82415, Value(200.0), 0) ? listed({listed({Value(110.0), Value(150.0), Value(70.0)}), listed({Value(226.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(226.0)})}) : listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(62.0), Value(120.0)}), listed({Value(226.0), Value(180.0), Value(60.0)})})));
(void)({ const Value t184627 = T5_82412; ({ const Value t184628[] = {get(T5_82412, NM(7), SITE(121672)), get(T5_82412, NM(8), SITE(121673)), Value(1.4)}; invoke(t184627, NM(330), SITE(121674), t184628, uint32_t(3)); }); });
(void)({ const Value t184629 = P15_82413; ({ const Value t184630[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.1)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.9)})})}), ({ const Value t184631[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_82414, undefined, t184631, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P15_82413, NM(250), SITE(121675))))))}; invoke(t184629, NM(261), SITE(121676), t184630, uint32_t(3)); }); });
for (Walk t184632(listed({Value(0.5), Value(1.05)})); t184632.next();) { Value y_82417 = t184632.now();
{
(void)({ const Value t184633 = P15_82413; ({ const Value t184634[] = {Value((-1.3)), y_82417, Value(2.6), Value(0.07), ({ const Value t184635[] = {listed({Value(176.0), Value(146.0), Value(106.0)})}; call(f3_82414, undefined, t184635, uint32_t(1)); })}; invoke(t184633, NM(107), SITE(121677), t184634, uint32_t(5)); }); });
{ double e_82418 = 0.0;
for (; (e_82418 < 8.0); (e_82418 = (e_82418 + 1.0))) {
(void)({ const Value t184637 = P15_82413; ({ const Value t184638[] = {({ const Value t184639[] = {({ Value t184640 = get(q2_82411, NM(135), SITE(121678)); add(t184640, Value(e_82418)); }), Value(((-1.1) + (e_82418 * 0.32))), add(y_82417, Value(0.16)), Value(0.13), Value(0.1), Value(7.0), Value(0.2)}; call(G.blob2_2443, undefined, t184639, uint32_t(7)); }), ({ const Value t184641[] = {element(G17_82416, Jmod(({ double t184642 = e_82418; (t184642 + (less(y_82417, Value(1.0), 1) ? 1.0 : 0.0)); }), 3.0))}; call(f3_82414, undefined, t184641, uint32_t(1)); }), Value(false)}; invoke(t184637, NM(260), SITE(121679), t184638, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t184643 = P15_82413; ({ const Value t184644[] = {listed({listed({Value((-1.6)), Value(1.8)}), listed({Value((-1.4)), Value(2.24)}), listed({Value(1.5), Value(2.06)}), listed({Value(1.6), Value(1.66)})}), ({ const Value t184645[] = {listed({Value(130.0), Value(140.0), Value(140.0)})}; call(f3_82414, undefined, t184645, uint32_t(1)); })}; invoke(t184643, NM(260), SITE(121680), t184644, uint32_t(2)); }); });
(void)({ const Value t184646 = P15_82413; ({ const Value t184647[] = {Value((-0.9)), Value(1.4), Value(1.8), Value(0.4), ({ const Value t184648[] = {listed({Value(244.0), Value(240.0), Value(226.0)})}; call(f3_82414, undefined, t184648, uint32_t(1)); })}; invoke(t184646, NM(107), SITE(121681), t184647, uint32_t(5)); }); });
(void)({ const Value t184649 = P15_82413; ({ const Value t184650[] = {TX(8736), Value(0.0), Value(1.51), Value(0.2), ({ const Value t184651[] = {listed({Value(190.0), Value(40.0), Value(40.0)})}; call(f3_82414, undefined, t184651, uint32_t(1)); })}; invoke(t184649, NM(37), SITE(121682), t184650, uint32_t(5)); }); });
(void)({ const Value t184652 = P15_82413; ({ const Value t184653[] = {Value(0.9), Value(0.56), Value(0.22), Value(0.24), ({ const Value t184654[] = {listed({Value(200.0), Value(60.0), Value(54.0)})}; call(f3_82414, undefined, t184654, uint32_t(1)); })}; invoke(t184652, NM(107), SITE(121683), t184653, uint32_t(5)); }); });
return undefined;
}
// cyclists 101786
Value w13642(const Call& c) { Globals& G = *now_; (void)c;     Value K_83004 = c[0]; Value q2_83005 = c[1]; Value T5_83006 = c[2]; 
double n3_83007 = (2.0 + double(i32((num(({ const Value t186390 = T5_83006; ({ const Value t186391[] = {Value(1.0)}; invoke(t186390, NM(152), SITE(122688), t186391, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_83008 = (less(({ const Value t186392 = T5_83006; ({ const Value t186393[] = {Value(2.0)}; invoke(t186392, NM(152), SITE(122689), t186393, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t186397 = listOf(({ const Value t186394[] = {get(K_83004, NM(148), SITE(122690)), Value(6.4), Value(170.0), Value((num(({ const Value t186395 = T5_83006; ({ const Value t186396[] = {Value(3.0)}; invoke(t186395, NM(152), SITE(122691), t186396, uint32_t(1)); }); })) * 170.0)), Value(12.0)}; call(G.way_3210, undefined, t186394, uint32_t(5)); })); Value u_83009 = element(t186397, 0.0); Value a2_83010 = element(t186397, 1.0); Value g_83011 = get(get(K_83004, NM(154), SITE(122692)), NM(45), SITE(122693)); Value H6_83012 = get(get(K_83004, NM(144), SITE(122694)), NM(40), SITE(122695));
if (less(a2_83010, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t186399 = get(K_83004, NM(154), SITE(122696)); ({ const double t186398 = (num(g_83011) * num(a2_83010)); set(t186399, NM(45), Value(t186398), SITE(122697)); t186398; }); });
{ double j_83013 = 0.0;
for (; (j_83013 < n3_83007); (j_83013 = (j_83013 + 1.0))) {
(void)({ const Value t186401 = K_83004; ({ const Value t186402[] = {made(SHAPE(1974), {TX(2016), add(Value(700.0), ({ const Value t186403[] = {({ Value t186404 = get(q2_83005, NM(135), SITE(122698)); add(t186404, Value(j_83013)); }), Value(90.0)}; call(G.mod2_3213, undefined, t186403, uint32_t(2)); })), ({ Value t186405 = get(q2_83005, NM(77), SITE(122699)); add(t186405, Value((dir_83008 * (num(u_83009) - (j_83013 * 3.1))))); }), Value(dir_83008), Value((6.4 * dir_83008)), Value(1.8), ({ Value t186406 = listed({TX(593), TX(8813), TX(7473)}); element(t186406, Jmod(j_83013, 3.0)); }), Value(((num(u_83009) - (j_83013 * 3.1)) / 0.34))}), get(q2_83005, NM(133), SITE(122700)), H6_83012}; invoke(t186401, NM(1501), SITE(122701), t186402, uint32_t(3)); }); });
} }
(void)({ const Value t186407 = g_83011; set(get(K_83004, NM(154), SITE(122702)), NM(45), t186407, SITE(122703)); t186407; });
return undefined;
}
// grow 103469
Value w13781(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t187493 = c[0]; if (t187493.undef()) t187493 = Value(3.0); Value most_83594 = t187493; 
double n3_83595 = 0.0;
while (truthy(({ const Value t187494 = lengthOf(get(self, NM(3147), SITE(123408)), SITE(123409)); !truthy(t187494) ? t187494 : Value(less(Value(n3_83595), most_83594, 0)); }))) {
{
Value q2_83596 = ({ const Value t187495 = get(self, NM(3147), SITE(123410)); invoke(t187495, NM(257), SITE(123411), nullptr, uint32_t(0)); });
(void)({ const Value t187496 = self; ({ const Value t187497[] = {q2_83596}; invoke(t187496, NM(629), SITE(123412), t187497, uint32_t(1)); }); });
(n3_83595 = (n3_83595 + 1.0));
}
}
if (truthy(n3_83595)) {
(void)({ const Value t187498 = get(self, NM(327), SITE(123413)); ({ const Value t187499[] = {get(self, NM(2690), SITE(123414))}; invoke(t187498, NM(3155), SITE(123415), t187499, uint32_t(1)); }); });
}
return Value(n3_83595);
}
// tractor 107281
Value w14027(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85090 = c[0]; Value d_85091 = c[1]; Value c2_85092 = c[2]; 
(void)({ const Value t189899 = self; ({ const Value t189900[] = {X_85090, d_85091}; invoke(t189899, NM(53), SITE(124733), t189900, uint32_t(2)); }); });
Value D10_85093 = add(d_85091, Value(1.6));
(void)({ const Value t189901 = self; ({ const Value t189902[] = {add(X_85090, Value(1.1)), add(X_85090, Value(2.9)), add(d_85091, Value(0.5)), Value((num(D10_85093) - 0.5)), Value(0.75), Value(1.35), c2_85092}; invoke(t189901, NM(107), SITE(124734), t189902, uint32_t(7)); }); });
(void)({ const Value t189903 = self; ({ const Value t189904[] = {add(X_85090, Value(2.9)), add(X_85090, Value(2.95)), Value(0.8), Value(1.3), add(d_85091, Value(0.5)), get(G.C2_3574, NM(1748), SITE(124735))}; invoke(t189903, NM(356), SITE(124736), t189904, uint32_t(6)); }); });
(void)({ const Value t189905 = self; ({ const Value t189906[] = {add(X_85090, Value(2.3)), add(d_85091, Value(0.8)), Value(1.35), Value(2.1), Value(0.07), get(G.C2_3574, NM(218), SITE(124737))}; invoke(t189905, NM(478), SITE(124738), t189906, uint32_t(6)); }); });
(void)({ const Value t189907 = self; ({ const Value t189908[] = {add(X_85090, Value(0.1)), add(X_85090, Value(1.1)), add(d_85091, Value(0.35)), Value((num(D10_85093) - 0.35)), Value(0.8), Value(1.0), ({ const Value t189909[] = {c2_85092, Value(0.8)}; call(G.dim8_3573, undefined, t189909, uint32_t(2)); })}; invoke(t189907, NM(107), SITE(124739), t189908, uint32_t(7)); }); });
(void)({ const Value t189910 = self; ({ const Value t189911[] = {add(X_85090, Value(0.3)), add(X_85090, Value(0.75)), add(d_85091, Value(0.6)), Value((num(D10_85093) - 0.6)), Value(1.0), Value(1.3), get(G.C2_3574, NM(218), SITE(124740))}; invoke(t189910, NM(107), SITE(124741), t189911, uint32_t(7)); }); });
(void)({ const Value t189912 = self; ({ const Value t189913[] = {add(X_85090, Value(1.1)), Value(1.35), add(d_85091, Value(0.8)), add(X_85090, Value(0.85)), Value(1.65), add(d_85091, Value(0.8)), Value(0.05), get(G.C2_3574, NM(218), SITE(124742))}; invoke(t189912, NM(603), SITE(124743), t189913, uint32_t(8)); }); });
(void)({ const Value t189914 = self; ({ const Value t189915[] = {add(X_85090, Value(0.5)), Value(0.78), Value(0.78), d_85091, get(G.C2_3574, NM(779), SITE(124744))}; invoke(t189914, NM(246), SITE(124745), t189915, uint32_t(5)); }); });
(void)({ const Value t189916 = self; ({ const Value t189917[] = {add(X_85090, Value(0.5)), Value(0.78), Value(0.42), Value((num(d_85091) - 0.03)), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t189916, NM(246), SITE(124746), t189917, uint32_t(5)); }); });
(void)({ const Value t189918 = self; ({ const Value t189919[] = {add(X_85090, Value(2.6)), Value(0.42), Value(0.42), add(d_85091, Value(0.1)), get(G.C2_3574, NM(779), SITE(124747))}; invoke(t189918, NM(246), SITE(124748), t189919, uint32_t(5)); }); });
(void)({ const Value t189920 = self; ({ const Value t189921[] = {add(X_85090, Value(2.6)), Value(0.42), Value(0.22), add(d_85091, Value(0.07)), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t189920, NM(246), SITE(124749), t189921, uint32_t(5)); }); });
(void)({ const Value t189922 = self; ({ const Value t189923[] = {Value((num(X_85090) - 0.05)), add(X_85090, Value(1.05)), Value((num(d_85091) - 0.02)), add(d_85091, Value(0.42)), Value(1.55), Value(1.63), ({ const Value t189924[] = {c2_85092, Value(0.92)}; call(G.dim8_3573, undefined, t189924, uint32_t(2)); })}; invoke(t189922, NM(107), SITE(124750), t189923, uint32_t(7)); }); });
return undefined;
}
// puffs3 108581
Value w14125(const Call& c) { Globals& G = *now_; (void)c;     Value e_85679 = c[0]; Value time_85680 = c[1]; Value t191670 = c[2]; if (t191670.undef()) t191670 = Value(0.0); Value wind_85681 = t191670; 
Value l_85682 = Value(array());
{ double i_85683 = 0.0;
for (; (i_85683 < 7.0); (i_85683 = (i_85683 + 1.0))) {
{
double u_85684 = Jmod(({ double t191673 = ({ double t191672 = (num(time_85680) * (0.32 + (0.04 * num(get(e_85679, NM(665), SITE(125614)))))); (t191672 + (i_85683 / 7.0)); }); (t191673 + (num(get(e_85679, NM(108), SITE(125615))) * 0.13)); }), 1.0);
(void)({ const Value t191674 = l_85682; ({ const Value t191675[] = {listed({Value(({ double t191681 = ({ double t191679 = (((({ double t191678 = (0.1 * std::sin(num(({ double t191676 = (i_85683 * 2.4); add(Value(t191676), get(e_85679, NM(108), SITE(125616))); })))); (t191678 + (num(({ const Value t191677[] = {wind_85681, Value((-5.0)), Value(5.0)}; call(G.clamp4_224, undefined, t191677, uint32_t(3)); })) * 0.22)); }) + 0.12) * u_85684) * u_85684); (t191679 * num(get(e_85679, NM(665), SITE(125617)))); }); (t191681 + (0.04 * std::sin(({ double t191680 = (num(time_85680) * 1.7); (t191680 + i_85683); })))); })), ({ Value t191682 = get(e_85679, NM(8), SITE(125618)); add(t191682, Value((u_85684 * num(get(e_85679, NM(665), SITE(125619)))))); }), Value((num(get(e_85679, NM(152), SITE(125620))) * (0.6 + (3.2 * u_85684)))), Value(((num(get(e_85679, NM(120), SITE(125621))) * Jpow((1.0 - u_85684), 1.4)) * Jmin(1.0, (u_85684 * 9.0))))})}; invoke(t191674, NM(2), SITE(125622), t191675, uint32_t(1)); }); });
}
} }
return l_85682;
}
// dim9 109166
Value w14142(const Call& c) { (void)c;     Value c2_85748 = c[0]; Value k_85749 = c[1]; 
return listed({Value((num(element(c2_85748, 0.0)) * num(k_85749))), Value((num(element(c2_85748, 1.0)) * num(k_85749))), Value((num(element(c2_85748, 2.0)) * num(k_85749)))});
}
// asia 109558
Value w14159(const Call& c) { Globals& G = *now_; (void)c;     Value R4_85801 = c[0]; 
return ({ Arr* t191844 = array(3); spread(t191844, (equal(get(R4_85801, NM(116), SITE(125739)), TX(2030)) ? listed({listed({Value(95.0), Value(84.0), Value(102.4), Value(40.0)})}) : Value(array()))); spread(t191844, (truthy(get(R4_85801, NM(1593), SITE(125740))) ? listed({listed({Value(150.0), Value(124.0), Value(100.0), Value(24.0)})}) : Value(array()))); spread(t191844, (truthy(get(R4_85801, NM(1594), SITE(125741))) ? G.FARS_3654 : Value(array()))); Value{t191844}; });
}
// africa 109559
Value w14160(const Call& c) { Globals& G = *now_; (void)c;     Value R4_85802 = c[0]; 
return ({ Arr* t191845 = array(2); spread(t191845, (truthy(get(R4_85802, NM(1575), SITE(125742))) ? listed({listed({Value(95.0), Value(84.0), Value(104.0), Value(16.0)}), listed({Value(150.0), Value(128.0), Value(105.0), Value(16.0)})}) : Value(array()))); spread(t191845, (truthy(get(R4_85802, NM(1594), SITE(125743))) ? G.FARS_3654 : Value(array()))); Value{t191845}; });
}
// P15 109706
Value f14181(Value L3_85870, Value col_85871, double al_85872, Value c2_85859, double k_85864) { 
(void)({ const double t192030 = al_85872; set(c2_85859, NM(45), Value(t192030), SITE(125869)); t192030; });
(void)({ const Value t192031 = col_85871; set(c2_85859, NM(25), t192031, SITE(125870)); t192031; });
(void)({ const Value t192032 = c2_85859; invoke(t192032, NM(174), SITE(125871), nullptr, uint32_t(0)); });
for (Walk t192033(L3_85870); t192033.next();) { Value o_85873 = t192033.now();
{
(void)({ const Value t192034 = o_85873; ({ const Value t192035[] = {Value(function(w14182, "", 2, {c2_85859, Value(k_85864)}, 2))}; invoke(t192034, NM(21), SITE(125872), t192035, uint32_t(1)); }); });
(void)({ const Value t192036 = c2_85859; invoke(t192036, NM(179), SITE(125873), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t192037 = c2_85859; invoke(t192037, NM(176), SITE(125874), nullptr, uint32_t(0)); });
(void)({ const double t192038 = 1.0; set(c2_85859, NM(45), Value(t192038), SITE(125875)); t192038; });
return undefined;
}
// function 110102
Value w14252(const Call& c) { (void)c;     Value f3_86259 = c[0]; 
return Value(((-num(get(f3_86259, NM(1688), SITE(126369)))) - 0.5));
}
// function 110534
Value w14362(const Call& c) { (void)c;   const Value o_86858 = c.fn->held_()[0]; const double e_86862 = num(c.fn->held_()[1]);  Value f3_86869 = c[0]; 
return Value((num(({ const Value t193540[] = {f3_86869}; call(o_86858, undefined, t193540, uint32_t(1)); })) - e_86862));
}
// bridge 110647
Value w14409(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87059 = c[0]; Value h4_87060 = c[1]; Value Q5_87061 = c[2]; Value l_87062 = c[3]; const Value t193726 = c[4]; needObject(t193726); Value z_87063 = get(t193726, NM(133), SITE(126933)); Value a2_87064 = c[5]; Value b_87065 = c[6]; 
const Value t193727 = k_87059; needObject(t193727); Value L3_87066 = get(t193727, NM(186), SITE(126934)); Value F6_87067 = get(t193727, NM(298), SITE(126935)); Value pt_87068 = get(t193727, NM(3199), SITE(126936)); Value band6_87069 = get(t193727, NM(595), SITE(126937)); Value sc_87070 = get(t193727, NM(1174), SITE(126938)); Value fine_87071 = get(t193727, NM(858), SITE(126939)); double H6_87072 = 13.0; double S37_87073 = 150.0; Value o_87074 = Value(function(w14410, "o", 1, {Q5_87061, z_87063, self}, 2)); Value st4_87075 = listed({Value(190.0), Value(188.0), Value(180.0)}); Value at15_87076 = Value(function(w14411, "at15", 3, {pt_87068}, 2)); Value m3_87077 = ({ const Value t193728 = l_87062; ({ const Value t193729[] = {Value(function(w14412, "", 1, {h4_87060}, 2))}; invoke(t193728, NM(52), SITE(126940), t193729, uint32_t(1)); }); });
if (less(lengthOf(m3_87077, SITE(126941)), Value(2.0), 0)) {
return undefined;
}
for (Walk t193730(listed({Value((-3.4)), Value(3.4)})); t193730.next();) { Value e_87083 = t193730.now();
(void)({ const Value t193731[] = {m3_87077, Value(function(w14413, "", 1, {o_87074, e_87083}, 2)), Value((H6_87072 - 2.0)), Value(function(w14414, "", 1, {o_87074, e_87083}, 2)), Value(H6_87072), st4_87075, get(self, NM(3205), SITE(126942))}; call(band6_87069, undefined, t193731, uint32_t(7)); });
}
(void)({ const Value t193732[] = {m3_87077, Value(function(w14415, "", 1, {o_87074}, 2)), Value((H6_87072 - 2.0)), Value(function(w14416, "", 1, {o_87074}, 2)), Value((H6_87072 - 2.0)), ({ const Value t193733[] = {st4_87075, Value(0.5)}; call(G.dim10_3671, undefined, t193733, uint32_t(2)); }), get(self, NM(3205), SITE(126943))}; call(band6_87069, undefined, t193732, uint32_t(7)); });
{ double s2_87088 = (std::ceil((num(a2_87064) / S37_87073)) * S37_87073);
for (; less(Value(s2_87088), b_87065, 0); (void)(s2_87088 = (s2_87088 + S37_87073))) {
if ((({ double t193735 = s2_87088; less(Value(t193735), add(get(h4_87060, NM(120), SITE(126944)), Value(20.0)), 1); }) && ({ double t193736 = s2_87088; (t193736 < (num(get(h4_87060, NM(121), SITE(126945))) - 20.0)); }))) {
{
Value p_87089 = ({ const Value t193737[] = {Value(s2_87088)}; call(F6_87067, undefined, t193737, uint32_t(1)); });
for (Walk t193738(listed({Value((-3.8)), Value(3.8)})); t193738.next();) { Value e_87090 = t193738.now();
(void)({ const Value t193739 = sc_87070; ({ const Value t193740[] = {L3_87066, p_87089, at15_87076, add(({ const Value t193741[] = {p_87089}; call(o_87074, undefined, t193741, uint32_t(1)); }), e_87090), Value(1.3), Value(48.6), Value(2.0), st4_87075, Value((-2.6)), get(self, NM(3205), SITE(126946))}; invoke(t193739, NM(913), SITE(126947), t193740, uint32_t(10)); }); });
}
(void)({ const Value t193742 = sc_87070; ({ const Value t193743[] = {L3_87066, p_87089, at15_87076, ({ const Value t193744[] = {p_87089}; call(o_87074, undefined, t193744, uint32_t(1)); }), Value(7.0), Value(1.4), Value(1.6), st4_87075, Value(38.0), get(self, NM(3205), SITE(126948))}; invoke(t193742, NM(913), SITE(126949), t193743, uint32_t(10)); }); });
{ double e_87091 = 1.0;
for (; (e_87091 < 8.0); (e_87091 = (e_87091 + 1.0))) {
for (Walk t193746(listed({Value((-1.0)), Value(1.0)})); t193746.next();) { Value d_87092 = t193746.now();
for (Walk t193747(listed({Value((-3.6)), Value(3.6)})); t193747.next();) { Value x_87093 = t193747.now();
{
Value s1_87094 = ({ const Value t193748[] = {Value(({ double t193749 = s2_87088; (t193749 + (((num(d_87092) * e_87091) * S37_87073) * 0.062)); })), add(get(h4_87060, NM(120), SITE(126950)), Value(10.0)), Value((num(get(h4_87060, NM(121), SITE(126951))) - 10.0))}; call(G.clamp4_224, undefined, t193748, uint32_t(3)); }); Value g_87095 = ({ const Value t193750[] = {s1_87094}; call(F6_87067, undefined, t193750, uint32_t(1)); }); double q2_87096 = (truthy(fine_87071) ? 0.09 : 0.2);
(void)({ const Value t193751 = L3_87066; ({ const Value t193752[] = {({ const Value t193753[] = {p_87089, add(({ const Value t193754[] = {p_87089}; call(o_87074, undefined, t193754, uint32_t(1)); }), x_87093), Value((45.0 - (e_87091 * 3.0)))}; call(pt_87068, undefined, t193753, uint32_t(3)); }), ({ const Value t193755[] = {g_87095, add(({ const Value t193756[] = {g_87095}; call(o_87074, undefined, t193756, uint32_t(1)); }), x_87093), Value(H6_87072)}; call(pt_87068, undefined, t193755, uint32_t(3)); }), ({ const Value t193757[] = {g_87095, add(({ const Value t193758[] = {g_87095}; call(o_87074, undefined, t193758, uint32_t(1)); }), x_87093), Value((H6_87072 + (q2_87096 * 2.4)))}; call(pt_87068, undefined, t193757, uint32_t(3)); }), ({ const Value t193759[] = {p_87089, add(({ const Value t193760[] = {p_87089}; call(o_87074, undefined, t193760, uint32_t(1)); }), x_87093), Value(((45.0 - (e_87091 * 3.0)) + (q2_87096 * 2.4)))}; call(pt_87068, undefined, t193759, uint32_t(3)); }), listed({Value(110.0), Value(110.0), Value(108.0)}), get(self, NM(3205), SITE(126952))}; invoke(t193751, NM(1650), SITE(126953), t193752, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
if (truthy(fine_87071)) {
{
{ double s2_87097 = (std::ceil((num(a2_87064) / 18.0)) * 18.0);
for (; less(Value(s2_87097), b_87065, 0); (void)(s2_87097 = (s2_87097 + 18.0))) {
if ((({ double t193762 = s2_87097; less(Value(t193762), add(get(h4_87060, NM(120), SITE(126954)), Value(18.0)), 1); }) && ({ double t193763 = s2_87097; (t193763 < (num(get(h4_87060, NM(121), SITE(126955))) - 18.0)); }))) {
{
Value p_87098 = ({ const Value t193764[] = {Value(s2_87097)}; call(F6_87067, undefined, t193764, uint32_t(1)); });
(void)({ const Value t193765 = sc_87070; ({ const Value t193766[] = {L3_87066, p_87098, at15_87076, Value(({ Value t193768 = ({ const Value t193767[] = {p_87098}; call(o_87074, undefined, t193767, uint32_t(1)); }); (num(t193768) - (num(get(Q5_87061, NM(109), SITE(126956))) * 3.2)); })), Value(0.4), Value(0.4), Value(0.4), G.WARM20_2877, Value((H6_87072 + 2.6)), Value(2.0)}; invoke(t193765, NM(913), SITE(126957), t193766, uint32_t(10)); }); });
}
}
} }
}
}
return undefined;
}
// mix8 112470
Value w14544(const Call& c) { (void)c;     Value a2_87581 = c[0]; Value b_87582 = c[1]; Value t_87583 = c[2]; 
return add(a2_87581, Value(((num(b_87582) - num(a2_87581)) * num(t_87583))));
}
// under 114657
Value w14641(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_87935 = c[0]; Value z_87936 = c[1]; Value side7_87937 = c[2]; Value h4_87938 = c[3]; 
Value b_87939 = ({ const bool t195537 = less(z_87936, Value(60.0), 0); !t195537 ? Value(t195537) : ({ const Value t195536[] = {get(self, NM(4), SITE(128416)), X_87935}; call(G.at9_3447, undefined, t195536, uint32_t(2)); }); }); Value v_87940 = (((less(z_87936, Value(53.0), 0) && !truthy(get(self, NM(340), SITE(128419)))) && !truthy(get(get(get(self, NM(4), SITE(128420)), NM(78), SITE(128421)), NM(153), SITE(128422)))) ? ({ const Value t195538 = get(self, NM(78), SITE(128417)); ({ const Value t195539[] = {X_87935, z_87936, side7_87937}; invoke(t195538, NM(321), SITE(128418), t195539, uint32_t(3)); }); }) : Value(0.0));
if ((!truthy(b_87939) && !less(v_87940, Value(0.02), 1))) {
return h4_87938;
}
Value H6_87941 = ({ const Value t195540 = get(self, NM(4), SITE(128423)); ({ const Value t195541[] = {X_87935}; invoke(t195540, NM(40), SITE(128424), t195541, uint32_t(1)); }); });
if (less(z_87936, Value(53.0), 0)) {
(void)(h4_87938 = Value(({ Value t195553 = ({ const Value t195542[] = {Value((num(H6_87941) - 0.06)), ({ Value t195549 = (less(side7_87937, Value(0.0), 0) ? ({ const Value t195543 = self; ({ const Value t195544[] = {X_87935, Value(53.0)}; invoke(t195543, NM(3236), SITE(128425), t195544, uint32_t(2)); }); }) : ({ const Value t195545 = self; ({ const Value t195546[] = {X_87935, Value(53.0)}; invoke(t195545, NM(3237), SITE(128426), t195546, uint32_t(2)); }); })); add(t195549, ({ const Value t195547 = get(self, NM(78), SITE(128427)); ({ const Value t195548[] = {X_87935, Value(53.0), side7_87937}; invoke(t195547, NM(321), SITE(128428), t195548, uint32_t(3)); }); })); }), ({ const Value t195550[] = {Value(((num(z_87936) - 45.0) / 8.0))}; call(G.clamp4_224, undefined, t195550, uint32_t(1)); })}; call(G.mix3_225, undefined, t195542, uint32_t(3)); }); (num(t195553) - num((truthy(b_87939) ? ({ const Value t195551 = get(self, NM(78), SITE(128429)); ({ const Value t195552[] = {X_87935, z_87936, side7_87937}; invoke(t195551, NM(321), SITE(128430), t195552, uint32_t(3)); }); }) : v_87940))); })));
}
if (!truthy(b_87939)) {
return h4_87938;
}
return Value(({ Value t195559 = h4_87938; Jmin(num(t195559), ({ double t195558 = (num(H6_87941) - ({ Value t195554 = get(self, NM(4), SITE(128431)); f3839(t195554, get(self, NM(78), SITE(128432)), X_87935, z_87936, side7_87937); })); (t195558 + (1.25 * Jmax(0.0, ((num(z_87936) - num((less(side7_87937, Value(0.0), 0) ? ({ const Value t195555[] = {({ const Value t195556 = get(self, NM(4), SITE(128433)); ({ const Value t195557[] = {X_87935}; invoke(t195556, NM(141), SITE(128434), t195557, uint32_t(1)); }); })}; call(G.farOf_243, undefined, t195555, uint32_t(1)); }) : Value(35.6)))) - 3.5)))); })); }));
}
// function 115389
Value w14757(const Call& c) { (void)c;   const Value X2_88613 = c.fn->held_()[0]; const Value r_88614 = c.fn->held_()[1];  Value q2_88616 = c[0]; 
return Value((less(X2_88613, Value((num(get(q2_88616, NM(77), SITE(129641))) - num(r_88614))), 1) && less(X2_88613, add(get(q2_88616, NM(75), SITE(129642)), r_88614), 0)));
}
// g 115632
Value f14806(Value q3_88835, double j2_88836, Value m3_88800) { Globals& G = *now_; 
double e_88837 = (M_PI * num(({ const Value t197373[] = {Value(((j2_88836 - 1.0) / (num(lengthOf(m3_88800, SITE(130007))) - 3.0)))}; call(G.clamp4_224, undefined, t197373, uint32_t(1)); })));
return listed({Value((num(element(q3_88835, 0.0)) - (0.6 * std::cos(e_88837)))), add(element(q3_88835, 1.0), Value((0.6 * std::sin(e_88837))))});
}
// fence 115699
Value w14818(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_88880 = c[0]; Value at15_88881 = c[1]; Value out10_88882 = c[2]; 
Value a2_88883 = get(out10_88882, NM(77), SITE(130062)); Value b_88884 = add(a2_88883, get(out10_88882, NM(58), SITE(130063))); Value E2_88885 = get(self, NM(109), SITE(130064)); Value WALL6_88886 = listed({Value(150.0), Value(144.0), Value(130.0)}); Value cols2_88888 = construct(global(NM(412), SITE(130065)), nullptr, uint32_t(0)); Value C6_88889 = Value(function(w14821, "C6", 1, {cols2_88888, out10_88882, self}, 2));
for (Walk t197421(listed({Value((-1.0)), Value(1.0)})); t197421.next();) { Value side7_88901 = t197421.now();
{
Value runs5_88902 = ({ Arr* t197422 = array(1); spread(t197422, ({ const Value t197423 = E2_88885; ({ const Value t197424[] = {Value((num(a2_88883) - 32.0)), add(b_88884, Value(32.0)), side7_88901}; invoke(t197423, NM(1476), SITE(130066), t197424, uint32_t(3)); }); })); Value{t197422}; }); Value bri_88903 = ({ const Value t197425 = get(out10_88882, NM(74), SITE(130067)); ({ const Value t197426[] = {Value(function(w14823, "", 1, {}, 2))}; invoke(t197425, NM(52), SITE(130068), t197426, uint32_t(1)); }); }); Value steel_88904 = ({ const Value t197427 = runs5_88902; ({ const Value t197428[] = {Value(function(w14824, "", 1, {}, 2))}; invoke(t197427, NM(52), SITE(130069), t197428, uint32_t(1)); }); });
for (Walk t197429(bri_88903); t197429.next();) { Value i_88907 = t197429.now();
for (Walk t197430(listed({listed({get(i_88907, NM(77), SITE(130070)), Value((-1.0))}), listed({get(i_88907, NM(75), SITE(130071)), Value(1.0)})})); t197430.next();) { const Value t197431 = listOf(t197430.now()); Value s2_88908 = element(t197431, 0.0); Value d_88909 = element(t197431, 1.0);
{
Value f3_88910 = add(s2_88908, Value((num(d_88909) * 16.0)));
if (((!truthy(({ const Value t197432 = steel_88904; ({ const Value t197433[] = {Value(function(w14825, "", 1, {d_88909, s2_88908}, 2))}; invoke(t197432, NM(55), SITE(130072), t197433, uint32_t(1)); }); })) && !truthy(({ const Value t197434 = bri_88903; ({ const Value t197435[] = {Value(function(w14826, "", 1, {i_88907, s2_88908, f3_88910}, 2))}; invoke(t197434, NM(55), SITE(130073), t197435, uint32_t(1)); }); }))) && !truthy(({ const Value t197436 = get(out10_88882, NM(74), SITE(130074)); ({ const Value t197437[] = {Value(function(w14827, "", 1, {s2_88908, f3_88910}, 2))}; invoke(t197436, NM(55), SITE(130075), t197437, uint32_t(1)); }); })))) {
(void)({ const Value t197438 = runs5_88902; ({ const Value t197439[] = {made(SHAPE(2067), {Value(Jmin(num(s2_88908), num(f3_88910))), Value(Jmax(num(s2_88908), num(f3_88910))), Value(0.0), Value(1.0), Value(function(w14828, "up", 1, {s2_88908}, 2))})}; invoke(t197438, NM(2), SITE(130076), t197439, uint32_t(1)); }); });
}
}
}
}
for (Walk t197440(runs5_88902); t197440.next();) { Value g_88915 = t197440.now();
{
Box* ga_88916 = box(get(g_88915, NM(120), SITE(130077))); Box* gb_88917 = box(get(g_88915, NM(121), SITE(130078)));
Value to_88918 = (equal(get(g_88915, NM(56), SITE(130081)), Value(2.0)) ? Value(array()) : ({ const Value t197441 = get(out10_88882, NM(74), SITE(130079)); ({ const Value t197442[] = {Value(function(w14829, "", 1, {}, 2))}; invoke(t197441, NM(52), SITE(130080), t197442, uint32_t(1)); }); }));
for (Walk t197443(to_88918); t197443.next();) { Value i_88927 = t197443.now();
{
if ((({ Value t197444 = get(i_88927, NM(77), SITE(130082)); less(t197444, Value((num(gb_88917->v) - 1.0)), 3); }) && ({ Value t197445 = get(i_88927, NM(77), SITE(130083)); less(t197445, add(gb_88917->v, Value(32.0)), 0); }))) {
(void)(gb_88917->v = get(i_88927, NM(77), SITE(130084)));
}
if ((({ Value t197446 = get(i_88927, NM(75), SITE(130085)); less(t197446, add(ga_88916->v, Value(1.0)), 2); }) && ({ Value t197447 = get(i_88927, NM(75), SITE(130086)); less(t197447, Value((num(ga_88916->v) - 32.0)), 1); }))) {
(void)(ga_88916->v = get(i_88927, NM(75), SITE(130087)));
}
}
}
double x02_88919 = Jmax(num(ga_88916->v), num(a2_88883)); double x12_88920 = Jmin(num(gb_88917->v), num(b_88884));
if (((x12_88920 - x02_88919) < 0.5)) {
continue;
}
Value o_88922 = Value(function(w14831, "o", 1, {to_88918, side7_88901, self}, 2)); Value l_88925 = f14822(x02_88919, x12_88920, 10.0);
if (equal(get(g_88915, NM(56), SITE(130088)), Value(2.0))) {
{
{ Box* X_88940 = box(Value((std::ceil(((x02_88919 + 0.9) / 5.0)) * 5.0)));
for (bool t197448 = false;; t197448 = true) { if (t197448) { X_88940 = box(X_88940->v); (void)(X_88940->v = add(X_88940->v, Value(5.0)));
 } if (!less(X_88940->v, Value(x12_88920), 0)) break;
if (((({ Value t197449 = add(X_88940->v, Value(1.7)); less(t197449, get(g_88915, NM(121), SITE(130089)), 0); }) && !truthy(({ const Value t197450 = bri_88903; ({ const Value t197451[] = {Value(function(w14834, "", 1, {Value(reinterpret_cast<uint64_t>(X_88940), 0)}, 2))}; invoke(t197450, NM(55), SITE(130090), t197451, uint32_t(1)); }); }))) && !truthy(({ const Value t197452 = runs5_88902; ({ const Value t197453[] = {Value(function(w14835, "", 1, {Value(reinterpret_cast<uint64_t>(X_88940), 0)}, 2))}; invoke(t197452, NM(55), SITE(130091), t197453, uint32_t(1)); }); })))) {
{
Value p_88943 = ({ const Value t197454[] = {X_88940->v}; call(C6_88889, undefined, t197454, uint32_t(1)); });
(void)({ const Value t197455 = self; ({ const Value t197456[] = {L3_88880, p_88943, at15_88881, ({ const Value t197457[] = {p_88943}; call(o_88922, undefined, t197457, uint32_t(1)); }), Value(0.5), Value(0.55), Value(1.7), ({ const Value t197458 = self; ({ const Value t197459[] = {WALL6_88886, Value(0.6)}; invoke(t197458, NM(296), SITE(130092), t197459, uint32_t(2)); }); })}; invoke(t197455, NM(913), SITE(130093), t197456, uint32_t(8)); }); });
}
}
} }
continue;
}
}
{ double i_88944 = 0.0;
for (; ({ double t197461 = (i_88944 + 1.0); less(Value(t197461), lengthOf(l_88925, SITE(130094)), 0); }); (i_88944 = (i_88944 + 1.0))) {
{
Value A3_88945 = element(l_88925, i_88944); Value B13_88946 = element(l_88925, (i_88944 + 1.0));
if (equal(get(g_88915, NM(56), SITE(130095)), Value(1.0))) {
{
Value f3_88953 = Value(function(w14837, "f3", 1, {C6_88889, o_88922, self}, 2)); Value fa_88954 = ({ const Value t197462[] = {A3_88945}; call(f3_88953, undefined, t197462, uint32_t(1)); }); Value fb2_88955 = ({ const Value t197463[] = {B13_88946}; call(f3_88953, undefined, t197463, uint32_t(1)); });
if ((Jmin(num(fa_88954), num(fb2_88955)) < (-0.2))) {
(void)({ const Value t197464 = L3_88880; ({ const Value t197465[] = {f14833(A3_88945, 0.0, fa_88954, C6_88889, at15_88881, o_88922, side7_88901, gb_88917, g_88915, ga_88916, to_88918), f14833(B13_88946, 0.0, fb2_88955, C6_88889, at15_88881, o_88922, side7_88901, gb_88917, g_88915, ga_88916, to_88918), f14833(B13_88946, 0.0, Value((-0.1)), C6_88889, at15_88881, o_88922, side7_88901, gb_88917, g_88915, ga_88916, to_88918), f14833(A3_88945, 0.0, Value((-0.1)), C6_88889, at15_88881, o_88922, side7_88901, gb_88917, g_88915, ga_88916, to_88918), f14819(WALL6_88886, 0.86), Value(3.0)}; invoke(t197464, NM(1650), SITE(130096), t197465, uint32_t(6)); }); });
}
(void)f14836((-0.1), 0.78, f14819(WALL6_88886, 0.92), MISSING, MISSING, L3_88880, A3_88945, B13_88946, C6_88889, at15_88881, o_88922, side7_88901, gb_88917, g_88915, ga_88916, to_88918);
(void)f14836(0.78, 0.78, ({ const Value t197466 = self; ({ const Value t197467[] = {f14819(WALL6_88886, 1.06), Value(0.9)}; invoke(t197466, NM(296), SITE(130097), t197467, uint32_t(2)); }); }), 0.0, 0.42, L3_88880, A3_88945, B13_88946, C6_88889, at15_88881, o_88922, side7_88901, gb_88917, g_88915, ga_88916, to_88918);
(void)f14836(0.78, (-0.6), f14819(WALL6_88886, 0.7), 0.42, MISSING, L3_88880, A3_88945, B13_88946, C6_88889, at15_88881, o_88922, side7_88901, gb_88917, g_88915, ga_88916, to_88918);
}
} else {
{
(void)f14836(0.44, 0.74, G.STEEL8_3869, MISSING, MISSING, L3_88880, A3_88945, B13_88946, C6_88889, at15_88881, o_88922, side7_88901, gb_88917, g_88915, ga_88916, to_88918);
(void)f14836(0.74, 0.77, G.WHITE30_3871, MISSING, MISSING, L3_88880, A3_88945, B13_88946, C6_88889, at15_88881, o_88922, side7_88901, gb_88917, g_88915, ga_88916, to_88918);
}
}
}
} }
if (!truthy(get(g_88915, NM(56), SITE(130098)))) {
{ double X_88958 = (std::ceil((x02_88919 / 5.0)) * 5.0);
for (; (X_88958 < x12_88920); (void)(X_88958 = (X_88958 + 5.0))) {
{
Value p_88959 = ({ const Value t197469[] = {Value(X_88958)}; call(C6_88889, undefined, t197469, uint32_t(1)); }); Value u_88960 = f14830(Value(X_88958), gb_88917, g_88915, ga_88916);
if (less(u_88960, Value(0.15), 1)) {
{
double b2_88961 = Jmin((-0.5), (num(({ const Value t197470 = self; ({ const Value t197471[] = {p_88959, ({ Value t197473 = ({ const Value t197472[] = {p_88959}; call(o_88922, undefined, t197472, uint32_t(1)); }); add(t197473, Value((num(side7_88901) * 0.06))); })}; invoke(t197470, NM(2231), SITE(130099), t197471, uint32_t(2)); }); })) - 0.15));
(void)({ const Value t197474 = self; ({ const Value t197475[] = {L3_88880, p_88959, at15_88881, ({ Value t197477 = ({ const Value t197476[] = {p_88959}; call(o_88922, undefined, t197476, uint32_t(1)); }); add(t197477, Value((num(side7_88901) * 0.06))); }), Value(0.1), Value((((0.5 + f14832(Value(X_88958), g_88915, to_88918)) * num(u_88960)) - b2_88961)), Value(0.1), G.POLE4_3870, Value(b2_88961)}; invoke(t197474, NM(913), SITE(130100), t197475, uint32_t(9)); }); });
}
}
}
} }
}
}
}
if (truthy(({ const Value t197478 = E2_88885; ({ const Value t197479[] = {add(a2_88883, Value(1.0))}; invoke(t197478, NM(1520), SITE(130101), t197479, uint32_t(1)); }); }))) {
{
Value ch2_88962 = ({ const Value t197480 = get(self, NM(4), SITE(130102)); ({ const Value t197481[] = {add(a2_88883, Value(1.0))}; invoke(t197480, NM(112), SITE(130103), t197481, uint32_t(1)); }); }); Value m3_88963 = (less(side7_88901, Value(0.0), 1) ? ({ Value t197482 = get(ch2_88962, NM(123), SITE(130104)); add(t197482, get(ch2_88962, NM(75), SITE(130105))); }) : Value(0.0)); Value l_88964 = (less(side7_88901, Value(0.0), 0) ? ({ const Value t197483 = get(self, NM(146), SITE(130106)); ({ const Value t197484[] = {a2_88883, b_88884}; invoke(t197483, NM(1703), SITE(130107), t197484, uint32_t(2)); }); }) : ({ const Value t197485 = get(self, NM(146), SITE(130108)); ({ const Value t197486[] = {Value((num(m3_88963) - num(b_88884))), Value((num(m3_88963) - num(a2_88883)))}; invoke(t197485, NM(1703), SITE(130109), t197486, uint32_t(2)); }); }));
for (Walk t197487(l_88964); t197487.next();) { Value q2_88965 = t197487.now();
{
Value X_88966 = (less(side7_88901, Value(0.0), 0) ? get(q2_88965, NM(77), SITE(130110)) : Value((num(m3_88963) - num(get(q2_88965, NM(77), SITE(130111))))));
if (truthy(({ const Value t197496 = ({ const Value t197493 = ({ const Value t197492 = ({ const Value t197491 = ({ const Value t197488 = get(q2_88965, NM(1409), SITE(130112)); truthy(t197488) ? t197488 : Value(less(get(q2_88965, NM(133), SITE(130113)), Value(46.0), 0)); }); truthy(t197491) ? t197491 : Value(!truthy(({ const Value t197489 = E2_88885; ({ const Value t197490[] = {get(q2_88965, NM(64), SITE(130114))}; invoke(t197489, NM(1415), SITE(130115), t197490, uint32_t(1)); }); }))); }); truthy(t197492) ? t197492 : Value(less(X_88966, a2_88883, 0)); }); truthy(t197493) ? t197493 : Value(less(X_88966, b_88884, 3)); }); truthy(t197496) ? t197496 : Value(!truthy(({ const Value t197494 = E2_88885; ({ const Value t197495[] = {X_88966, get(q2_88965, NM(133), SITE(130116)), side7_88901}; invoke(t197494, NM(1459), SITE(130117), t197495, uint32_t(3)); }); }))); }))) {
continue;
}
Value p_88967 = ({ const Value t197497 = self; ({ const Value t197498[] = {X_88966, out10_88882}; invoke(t197497, NM(188), SITE(130118), t197498, uint32_t(2)); }); }); Value e_88968 = (less(side7_88901, Value(0.0), 0) ? get(p_88967, NM(1688), SITE(130119)) : get(p_88967, NM(1704), SITE(130120))); double o1_88969 = (less(side7_88901, Value(0.0), 0) ? ((num(get(q2_88965, NM(133), SITE(130121))) - 30.0) + 2.0) : ((num(({ Value t197499 = get(p_88967, NM(1689), SITE(130122)); add(t197499, get(q2_88965, NM(133), SITE(130123))); })) - 35.6) + 2.0)); Value col_88970 = ({ const Value t197500 = self; ({ const Value t197501[] = {({ const Value t197502[] = {listed({Value(158.0), Value(142.0), Value(116.0)}), get(({ const Value t197503 = self; ({ const Value t197504[] = {X_88966, Value(56.0), Value(0.0), side7_88901}; invoke(t197503, NM(1693), SITE(130124), t197504, uint32_t(4)); }); }), NM(154), SITE(130125)), Value(0.4)}; call(G.mixc11_3868, undefined, t197502, uint32_t(3)); }), Value(0.6)}; invoke(t197500, NM(296), SITE(130126), t197501, uint32_t(2)); }); }); Value P15_88971 = Value(function(w14838, "P15", 2, {e_88968, X_88966, out10_88882, at15_88881, side7_88901, self}, 2));
{ double o_88976 = (num(e_88968) - 0.05);
for (; (o_88976 < o1_88969); (void)(o_88976 = (o_88976 + 2.5))) {
{
double u_88977 = Jmin(o1_88969, (o_88976 + 2.5));
for (Walk t197506(listed({listed({Value((-1.0)), Value((-0.32))}), listed({Value(0.32), Value(1.0)})})); t197506.next();) { const Value t197507 = listOf(t197506.now()); Value d0_88978 = element(t197507, 0.0); Value d1_88979 = element(t197507, 1.0);
{
Value s0_88980 = (less(side7_88901, Value(0.0), 0) ? d1_88979 : d0_88978); Value s1_88981 = (less(side7_88901, Value(0.0), 0) ? d0_88978 : d1_88979);
(void)({ const Value t197508 = L3_88880; ({ const Value t197509[] = {({ const Value t197510[] = {Value(o_88976), s0_88980}; call(P15_88971, undefined, t197510, uint32_t(2)); }), ({ const Value t197511[] = {Value(o_88976), s1_88981}; call(P15_88971, undefined, t197511, uint32_t(2)); }), ({ const Value t197512[] = {Value(u_88977), s1_88981}; call(P15_88971, undefined, t197512, uint32_t(2)); }), ({ const Value t197513[] = {Value(u_88977), s0_88980}; call(P15_88971, undefined, t197513, uint32_t(2)); }), col_88970, Value(0.0), listed({add(X_88966, d0_88978), Value(o_88976)}), listed({add(X_88966, d1_88979), Value(o_88976)}), listed({add(X_88966, d1_88979), Value(u_88977)}), listed({add(X_88966, d0_88978), Value(u_88977)})}; invoke(t197508, NM(1650), SITE(130127), t197509, uint32_t(10)); }); });
}
}
}
} }
}
}
}
}
for (Walk t197514(({ const Value t197515 = E2_88885; ({ const Value t197516[] = {a2_88883, b_88884, side7_88901}; invoke(t197515, NM(1456), SITE(130128), t197516, uint32_t(3)); }); })); t197514.next();) { Value q2_88982 = t197514.now();
if (!truthy(get(q2_88982, NM(124), SITE(130129)))) {
{
Value l_88983 = ({ double t197517 = Jmax(num(a2_88883), num(get(q2_88982, NM(120), SITE(130130)))); f14822(t197517, Jmin(num(b_88884), num(get(q2_88982, NM(121), SITE(130131)))), 2.5); }); Value tar5_88986 = ({ const Value t197521 = get(({ const Value t197519 = ({ const Value t197518[] = {get(self, NM(4), SITE(130132))}; call(G.ageOf_1549, undefined, t197518, uint32_t(1)); }); ({ const Value t197520[] = {get(q2_88982, NM(77), SITE(130133))}; invoke(t197519, NM(116), SITE(130134), t197520, uint32_t(1)); }); }), NM(306), SITE(130135)); ({ const Value t197522[] = {Value(function(w14841, "", 1, {}, 2))}; invoke(t197521, NM(16), SITE(130136), t197522, uint32_t(1)); }); }); Value col_88987 = ({ const Value t197523 = self; ({ const Value t197524[] = {(truthy(get(q2_88982, NM(1413), SITE(130140))) ? tar5_88986 : ({ const Value t197525[] = {listed({Value(156.0), Value(147.0), Value(133.0)}), get(({ const Value t197526 = self; ({ const Value t197527[] = {get(q2_88982, NM(77), SITE(130137)), Value(46.0), Value(0.0), side7_88901}; invoke(t197526, NM(1693), SITE(130138), t197527, uint32_t(4)); }); }), NM(154), SITE(130139)), Value(0.1)}; call(G.mixc11_3868, undefined, t197525, uint32_t(3)); })), Value(0.95)}; invoke(t197523, NM(296), SITE(130141), t197524, uint32_t(2)); }); });
{ double i_88991 = 0.0;
for (; ({ double t197529 = (i_88991 + 1.0); less(Value(t197529), lengthOf(l_88983, SITE(130142)), 0); }); (i_88991 = (i_88991 + 1.0))) {
{
Value A3_88992 = element(l_88983, i_88991); Value B13_88993 = element(l_88983, (i_88991 + 1.0)); bool j_88996 = less(side7_88901, Value(0.0), 0); double k0_88997 = double(j_88996); double k1_88998 = (1.0 - k0_88997);
(void)({ const Value t197530 = L3_88880; ({ const Value t197531[] = {(j_88996 ? f14842(A3_88992, 1.0, C6_88889, at15_88881, side7_88901, q2_88982) : f14842(A3_88992, 0.0, C6_88889, at15_88881, side7_88901, q2_88982)), (j_88996 ? f14842(A3_88992, 0.0, C6_88889, at15_88881, side7_88901, q2_88982) : f14842(A3_88992, 1.0, C6_88889, at15_88881, side7_88901, q2_88982)), (j_88996 ? f14842(B13_88993, 0.0, C6_88889, at15_88881, side7_88901, q2_88982) : f14842(B13_88993, 1.0, C6_88889, at15_88881, side7_88901, q2_88982)), (j_88996 ? f14842(B13_88993, 1.0, C6_88889, at15_88881, side7_88901, q2_88982) : f14842(B13_88993, 0.0, C6_88889, at15_88881, side7_88901, q2_88982)), col_88987, Value(0.0), f14843(A3_88992, k0_88997, side7_88901), f14843(A3_88992, k1_88998, side7_88901), f14843(B13_88993, k1_88998, side7_88901), f14843(B13_88993, k0_88997, side7_88901)}; invoke(t197530, NM(1650), SITE(130143), t197531, uint32_t(10)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// function 116608
Value w14952(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_89833 = c[0]; 
return ({ const Value t199232 = self; ({ const Value t199233[] = {k_89833, Value(G.DEEP4_3852), Value(40.0), G.WIDED_3865, Value(false)}; invoke(t199232, NM(3280), SITE(131987), t199233, uint32_t(5)); }); });
}
// sheet10 116784
Value w14965(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_89899 = c[0]; Value canvas2_89900 = c[1]; 
Value t_89901 = (less(lengthOf(l_89899, SITE(132349)), Value(1.0), 1) ? ({ const Value t199525 = l_89899; invoke(t199525, NM(257), SITE(132348), nullptr, uint32_t(0)); }) : null);
Value w_89902 = get(canvas2_89900, NM(27), SITE(132350)); Value h4_89903 = get(canvas2_89900, NM(40), SITE(132351));
if (((!truthy(t_89901) || !equal(get(t_89901, NM(3287), SITE(132352)), w_89902)) || !equal(get(t_89901, NM(3288), SITE(132353)), h4_89903))) {
{
if (truthy(t_89901)) {
(void)({ const Value t199526 = get(self, NM(327), SITE(132354)); ({ const Value t199527[] = {t_89901}; invoke(t199526, NM(955), SITE(132355), t199527, uint32_t(1)); }); });
}
(void)(t_89901 = ({ const Value t199528 = get(self, NM(327), SITE(132356)); ({ const Value t199529[] = {w_89902, h4_89903, Value(false)}; invoke(t199528, NM(1344), SITE(132357), t199529, uint32_t(3)); }); }));
(void)({ const Value t199530 = w_89902; set(t_89901, NM(3287), t199530, SITE(132358)); t199530; });
(void)({ const Value t199531 = h4_89903; set(t_89901, NM(3288), t199531, SITE(132359)); t199531; });
}
}
(void)({ const Value t199532 = l_89899; ({ const Value t199533[] = {t_89901}; invoke(t199532, NM(2), SITE(132360), t199533, uint32_t(1)); }); });
(void)({ const Value t199534 = get(self, NM(327), SITE(132361)); ({ const Value t199535[] = {t_89901, canvas2_89900, Value(0.0), Value(0.0), Value(false)}; invoke(t199534, NM(176), SITE(132362), t199535, uint32_t(5)); }); });
return get(t_89901, NM(49), SITE(132363));
}
// _ 117130
Value w14997(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_90053 = c[0]; Value col_90054 = c[1]; Value a2_90055 = c[2]; 
(void)({ Value t200017 = get(self, NM(154), SITE(132839)); ({ const Value t200016 = ({ const Value t200014 = self; ({ const Value t200015[] = {col_90054, a2_90055}; invoke(t200014, NM(248), SITE(132838), t200015, uint32_t(2)); }); }); set(t200017, NM(25), t200016, SITE(132840)); t200016; }); });
(void)({ const Value t200018 = get(self, NM(154), SITE(132841)); ({ const Value t200019[] = {p_90053}; invoke(t200018, NM(176), SITE(132842), t200019, uint32_t(1)); }); });
return undefined;
}
// soft8 117253
Value w15022(const Call& c) { Globals& G = *now_; (void)c;     Value t_90163 = c[0]; 
(void)(t_90163 = ({ const Value t200219[] = {t_90163}; call(G.clamp4_224, undefined, t200219, uint32_t(1)); }));
return Value((1.0 - ({ double t200221 = ({ Value t200220 = t_90163; (num(t200220) * num(t_90163)); }); (t200221 * (3.0 - (2.0 * num(t_90163)))); })));
}
// back 119096
Value w15094(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90392 = c[0]; 
(void)({ const Value t200814[] = {P15_90392, TX(8961)}; call(G.line5_3946, undefined, t200814, uint32_t(2)); });
(void)({ const Value t200815 = P15_90392; ({ const Value t200816[] = {({ const Value t200817[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_3925, undefined, t200817, uint32_t(5)); }), Value(0.5), TX(2550), Value(0.7)}; invoke(t200815, NM(198), SITE(133153), t200816, uint32_t(4)); }); });
(void)({ const Value t200818 = P15_90392; ({ const Value t200819[] = {({ const Value t200820[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx_3923, undefined, t200820, uint32_t(5)); }), TX(2555), Value(0.8)}; invoke(t200818, NM(196), SITE(133154), t200819, uint32_t(3)); }); });
(void)({ const Value t200821[] = {P15_90392, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(8962), Value(true), Value(2.2)}; call(G.lam_7076, undefined, t200821, uint32_t(5)); });
(void)({ const Value t200822 = P15_90392; ({ const Value t200823[] = {TX(1475), ({ const Value t200824[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx_3923, undefined, t200824, uint32_t(5)); })}; invoke(t200822, NM(272), SITE(133155), t200823, uint32_t(2)); }); });
(void)({ const Value t200825 = P15_90392; ({ const Value t200826[] = {({ const Value t200827[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx_3923, undefined, t200827, uint32_t(5)); }), TX(8930)}; invoke(t200825, NM(121), SITE(133156), t200826, uint32_t(2)); }); });
return undefined;
}
// spare 119293
Value w15111(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90436 = c[0]; Value x_90437 = c[1]; Value y_90438 = c[2]; Value r_90439 = c[3]; Value t200975 = c[4]; if (t200975.undef()) t200975 = TX(2594); Value hub2_90440 = t200975; 
(void)({ const Value t200976 = P15_90436; ({ const Value t200977[] = {({ const Value t200978[] = {x_90437, y_90438, r_90439}; call(G.ov_3924, undefined, t200978, uint32_t(3)); }), TX(2596)}; invoke(t200976, NM(196), SITE(133211), t200977, uint32_t(2)); }); });
(void)({ const Value t200979 = P15_90436; ({ const Value t200980[] = {({ const Value t200981[] = {x_90437, y_90438, Value((num(r_90439) * 0.97))}; call(G.ov_3924, undefined, t200981, uint32_t(3)); }), Value(0.8), TX(1477), Value(0.8)}; invoke(t200979, NM(198), SITE(133212), t200980, uint32_t(4)); }); });
(void)({ const Value t200982 = P15_90436; ({ const Value t200983[] = {({ const Value t200984[] = {x_90437, y_90438, Value((num(r_90439) * 0.8))}; call(G.ov_3924, undefined, t200984, uint32_t(3)); }), Value(0.7), TX(1477), Value(0.7)}; invoke(t200982, NM(198), SITE(133213), t200983, uint32_t(4)); }); });
(void)({ const Value t200985 = P15_90436; ({ const Value t200986[] = {({ const Value t200987[] = {x_90437, y_90438, Value((num(r_90439) * 0.6))}; call(G.ov_3924, undefined, t200987, uint32_t(3)); }), hub2_90440}; invoke(t200985, NM(196), SITE(133214), t200986, uint32_t(2)); }); });
(void)({ const Value t200988 = P15_90436; ({ const Value t200989[] = {({ const Value t200990[] = {x_90437, y_90438, Value((num(r_90439) * 0.6))}; call(G.ov_3924, undefined, t200990, uint32_t(3)); }), Value((num(y_90438) - (num(r_90439) * 0.6))), add(y_90438, Value((num(r_90439) * 0.6))), listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(1.0), TX(1477), Value(0.05)})})}; invoke(t200988, NM(251), SITE(133215), t200989, uint32_t(4)); }); });
(void)({ const Value t200991 = P15_90436; ({ const Value t200992[] = {({ const Value t200993[] = {x_90437, y_90438, Value((num(r_90439) * 0.2))}; call(G.ov_3924, undefined, t200993, uint32_t(3)); }), TX(2555)}; invoke(t200991, NM(196), SITE(133216), t200992, uint32_t(2)); }); });
{ double i_90441 = 0.0;
for (; (i_90441 < 5.0); (i_90441 = (i_90441 + 1.0))) {
{
double a2_90442 = ((i_90441 * 1.2566) + 0.3);
(void)({ const Value t200995 = P15_90436; ({ const Value t200996[] = {({ const Value t200997[] = {add(x_90437, Value(((std::cos(a2_90442) * num(r_90439)) * 0.34))), add(y_90438, Value(((std::sin(a2_90442) * num(r_90439)) * 0.34))), Value((num(r_90439) * 0.055))}; call(G.ov_3924, undefined, t200997, uint32_t(3)); }), TX(1477), Value(0.8)}; invoke(t200995, NM(196), SITE(133217), t200996, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 119858
Value w15149(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_90532 = c.fn->held_()[0];   
(void)({ const Value t201717 = P15_90532; ({ const Value t201718[] = {({ const Value t201719[] = {Value((-54.0)), Value(292.0), Value(54.0), Value(314.0), Value(3.0)}; call(G.bx_3923, undefined, t201719, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t201717, NM(196), SITE(133408), t201718, uint32_t(2)); }); });
for (Walk t201720(listed({Value(22.0), Value(70.0)})); t201720.next();) { Value x_90534 = t201720.now();
for (Walk t201721(listed({Value((-1.0)), Value(1.0)})); t201721.next();) { Value k_90535 = t201721.now();
(void)({ const Value t201722 = P15_90532; ({ const Value t201723[] = {({ const Value t201724[] = {Value(((num(k_90535) * num(x_90534)) - 13.0)), Value(232.0), Value(((num(k_90535) * num(x_90534)) + 13.0)), Value(262.0), Value(6.0)}; call(G.bx_3923, undefined, t201724, uint32_t(5)); }), listed({Value(20.0), Value(25.0), Value(29.0)}), Value(0.5)}; invoke(t201722, NM(196), SITE(133409), t201723, uint32_t(3)); }); });
}
}
(void)({ const Value t201725 = P15_90532; ({ const Value t201726[] = {({ const Value t201727[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(146.0), Value(4.0)}; call(G.bx_3923, undefined, t201727, uint32_t(5)); }), TX(1477), Value(0.5)}; invoke(t201725, NM(196), SITE(133410), t201726, uint32_t(3)); }); });
return undefined;
}
// nose 119966
Value w15157(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90544 = c[0]; 
(void)({ Value t201777 = ({ const Value t201776[] = {listed({Value(52.0), Value(74.0), Value(3.0)}), listed({Value(86.0), Value(80.0), Value(6.0)}), listed({Value(92.0), Value(108.0), Value(9.0)}), listed({Value(66.0), Value(98.0), Value(5.0)})}; call(G.pp_3922, undefined, t201776, uint32_t(4)); }); f4855(P15_90544, t201777, Value(74.0), Value(108.0), Value(74.0), Value(87.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t201778 = P15_90544; ({ const Value t201779[] = {TX(1905), ({ const Value t201780[] = {listed({Value(86.0), Value(80.0), Value(3.0)}), listed({Value(93.6), Value(86.0), Value(3.0)}), listed({Value(92.6), Value(109.0), Value(4.0)}), listed({Value(89.4), Value(104.0), Value(3.0)})}; call(G.pp_3922, undefined, t201780, uint32_t(4)); })}; invoke(t201778, NM(272), SITE(133422), t201779, uint32_t(2)); }); });
Value d_90545 = ({ const Value t201781[] = {Value(74.0), Value(47.0), Value(94.0), Value(58.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3925, undefined, t201781, uint32_t(7)); });
(void)({ const Value t201782[] = {P15_90544, d_90545, Value(74.0), Value(94.0)}; call(G.hole2_3948, undefined, t201782, uint32_t(4)); });
(void)({ const Value t201783[] = {P15_90544, Value(76.0), Value(94.0), Value(3.0), Value(48.0), Value(56.0), TX(1476), Value(0.85), Value(2.0)}; call(G.slats_3947, undefined, t201783, uint32_t(9)); });
(void)({ const Value t201784[] = {P15_90544, ({ const Value t201785[] = {Value(43.0), Value(44.0), Value(50.0), Value(48.0), Value(3.0)}; call(G.pan2_3925, undefined, t201785, uint32_t(5)); }), Value(43.0), Value(50.0)}; call(G.hole2_3948, undefined, t201784, uint32_t(4)); });
(void)({ const Value t201786 = P15_90544; ({ const Value t201787[] = {({ const Value t201788[] = {Value(72.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3924, undefined, t201788, uint32_t(4)); }), TX(1477)}; invoke(t201786, NM(121), SITE(133423), t201787, uint32_t(2)); }); });
(void)f4867(P15_90544, 72.0, 52.0, 4.0);
return undefined;
}
// back 121628
Value w15285(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90840 = c[0]; 
(void)({ const Value t203444[] = {P15_90840, ({ const Value t203445[] = {Value(222.0), Value(68.0), Value(266.0), Value(62.0), Value(6.0)}; call(G.pan2_3925, undefined, t203445, uint32_t(5)); }), Value(222.0), Value(266.0), Value(2.4)}; call(G.one6_3966, undefined, t203444, uint32_t(5)); });
(void)({ const Value t203446 = P15_90840; ({ const Value t203447[] = {({ const Value t203448[] = {Value((-96.0)), Value(124.0), Value(96.0), Value(296.0), Value(8.0)}; call(G.bx_3923, undefined, t203448, uint32_t(5)); }), Value(0.7), TX(2550), Value(0.5)}; invoke(t203446, NM(198), SITE(133915), t203447, uint32_t(4)); }); });
(void)({ const Value t203449[] = {P15_90840}; call(G.bare3_4015, undefined, t203449, uint32_t(1)); });
return undefined;
}
// back 122811
Value w15367(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91073 = c[0]; 
Value d_91074 = ({ const Value t204984[] = {Value((-66.0)), Value(60.0), Value(66.0), Value(206.0), Value(5.0)}; call(G.bx_3923, undefined, t204984, uint32_t(5)); });
(void)({ const Value t204985 = P15_91073; ({ const Value t204986[] = {d_91074, listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t204985, NM(196), SITE(134432), t204986, uint32_t(2)); }); });
(void)({ const Value t204987 = P15_91073; ({ const Value t204988[] = {({ const Value t204989[] = {Value((-66.0)), Value(108.0), Value(66.0), Value(122.0)}; call(G.bx_3923, undefined, t204989, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t204987, NM(196), SITE(134433), t204988, uint32_t(3)); }); });
{ double y_91075 = 74.0;
for (; (y_91075 < 204.0); (void)(y_91075 = (y_91075 + 14.0))) {
{
(void)({ const Value t204991 = P15_91073; ({ const Value t204992[] = {glue({TX(9239), Value(y_91075), TX(9240), Value(y_91075)}), Value(0.9), TX(1477), Value(0.3)}; invoke(t204991, NM(198), SITE(134434), t204992, uint32_t(4)); }); });
(void)({ const Value t204993 = P15_91073; ({ const Value t204994[] = {glue({TX(9239), Value((y_91075 - 1.2)), TX(9240), Value((y_91075 - 1.2))}), Value(0.7), TX(1628), Value(0.4)}; invoke(t204993, NM(198), SITE(134435), t204994, uint32_t(4)); }); });
}
} }
(void)({ const Value t204995 = P15_91073; ({ const Value t204996[] = {d_91074, Value(60.0), Value(206.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.5), TX(1477), Value(0.0)})})}; invoke(t204995, NM(251), SITE(134436), t204996, uint32_t(4)); }); });
(void)({ const Value t204997 = P15_91073; ({ const Value t204998[] = {d_91074, Value(1.2), TX(2555), Value(0.8)}; invoke(t204997, NM(198), SITE(134437), t204998, uint32_t(4)); }); });
(void)({ const Value t204999 = P15_91073; ({ const Value t205000[] = {({ const Value t205001[] = {Value((-12.0)), Value(68.0), Value(12.0), Value(72.0), Value(1.4)}; call(G.bx_3923, undefined, t205001, uint32_t(5)); }), TX(2555)}; invoke(t204999, NM(196), SITE(134438), t205000, uint32_t(2)); }); });
(void)({ const Value t205002[] = {P15_91073, TX(46), ({ const Value t205003[] = {Value(75.0), Value(72.0), Value(84.0), Value(104.0), Value(3.0)}; call(G.bx_3923, undefined, t205003, uint32_t(5)); })}; call(G.strip2_4040, undefined, t205002, uint32_t(3)); });
(void)({ const Value t205004[] = {P15_91073, TX(1905), ({ const Value t205005[] = {Value(75.0), Value(62.0), Value(84.0), Value(69.0), Value(2.0)}; call(G.bx_3923, undefined, t205005, uint32_t(5)); })}; call(G.strip2_4040, undefined, t205004, uint32_t(3)); });
(void)({ const Value t205006 = P15_91073; ({ const Value t205007[] = {TX(1475), ({ const Value t205008[] = {Value((-16.0)), Value(218.0), Value(16.0), Value(221.0), Value(1.2)}; call(G.bx_3923, undefined, t205008, uint32_t(5)); })}; invoke(t205006, NM(272), SITE(134439), t205007, uint32_t(2)); }); });
(void)({ const Value t205009[] = {P15_91073, Value(36.0), Value(54.0), TX(2577), Value(86.0), Value(80.0)}; call(G.bump2_7079, undefined, t205009, uint32_t(6)); });
(void)({ const Value t205010 = P15_91073; ({ const Value t205011[] = {TX(2569), ({ const Value t205012[] = {Value(60.0), Value(42.0), Value(74.0), Value(47.0), Value(1.6)}; call(G.bx_3923, undefined, t205012, uint32_t(5)); })}; invoke(t205010, NM(272), SITE(134440), t205011, uint32_t(2)); }); });
return undefined;
}
// face 123101
Value w15392(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91135 = c[0]; 
(void)f4908(P15_91135);
(void)({ const Value t205276 = P15_91135; ({ const Value t205277[] = {({ const Value t205278[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx_3923, undefined, t205278, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t205276, NM(196), SITE(134518), t205277, uint32_t(3)); }); });
return undefined;
}
// face 123338
Value w15417(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91176 = c[0]; 
(void)({ const Value t205530 = P15_91176; ({ const Value t205531[] = {({ const Value t205532[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx_3923, undefined, t205532, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t205530, NM(196), SITE(134586), t205531, uint32_t(3)); }); });
return undefined;
}
// front 126664
Value w15569(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92080 = c[0]; 
(void)({ const Value t212213 = P15_92080; ({ const Value t212214[] = {({ const Value t212215[] = {TX(10553)}; call(G.half2_4077, undefined, t212215, uint32_t(1)); }), Value(15.0), Value(23.0), listed({listed({Value(0.0), TX(1477)}), listed({Value(1.0), TX(2555)})})}; invoke(t212213, NM(251), SITE(136872), t212214, uint32_t(4)); }); });
(void)({ const Value t212216 = P15_92080; ({ const Value t212217[] = {({ const Value t212218[] = {Value((-58.0)), Value(18.0), Value(116.0), Value(12.0)}; call(G.box6_4082, undefined, t212218, uint32_t(4)); }), TX(1477)}; invoke(t212216, NM(196), SITE(136873), t212217, uint32_t(2)); }); });
(void)({ const Value t212219 = P15_92080; ({ const Value t212220[] = {Value(67.4), Value(29.2), Value(18.6)}; invoke(t212219, NM(568), SITE(136874), t212220, uint32_t(3)); }); });
(void)({ const Value t212221[] = {P15_92080, ({ const Value t212222[] = {G.E58f_4115}; call(G.half2_4077, undefined, t212222, uint32_t(1)); }), Value(157.2), Value(22.0), Value(135.0), Value(87.0)}; call(G.paint2_4084, undefined, t212221, uint32_t(6)); });
(void)({ const Value t212223[] = {P15_92080, ({ const Value t212224[] = {TX(10554)}; call(G.half2_4077, undefined, t212224, uint32_t(1)); }), ({ const Value t212225[] = {TX(10555)}; call(G.half2_4077, undefined, t212225, uint32_t(1)); }), Value(89.0), Value(129.0)}; call(G.pane5_4086, undefined, t212223, uint32_t(5)); });
(void)({ const Value t212226 = P15_92080; ({ const Value t212227[] = {({ const Value t212228[] = {TX(10556)}; call(G.shut_4079, undefined, t212228, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t212226, NM(121), SITE(136875), t212227, uint32_t(3)); }); });
(void)({ const Value t212229 = P15_92080; ({ const Value t212230[] = {({ const Value t212231[] = {Value((-10.4)), Value(117.0), Value(20.8), Value(6.4), Value(2.0)}; call(G.box6_4082, undefined, t212231, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t212229, NM(196), SITE(136876), t212230, uint32_t(3)); }); });
(void)({ const Value t212232 = P15_92080; ({ const Value t212233[] = {({ const Value t212234[] = {TX(10557)}; call(G.run4_4080, undefined, t212234, uint32_t(1)); }), Value(1.0), TX(1477), Value(0.9)}; invoke(t212232, NM(198), SITE(136877), t212233, uint32_t(4)); }); });
(void)({ const Value t212235 = P15_92080; ({ const Value t212236[] = {({ const Value t212237[] = {TX(10558)}; call(G.run4_4080, undefined, t212237, uint32_t(1)); }), Value(1.0), TX(1477), Value(0.9)}; invoke(t212235, NM(198), SITE(136878), t212236, uint32_t(4)); }); });
(void)({ const Value t212238 = P15_92080; ({ const Value t212239[] = {({ const Value t212240[] = {TX(10559)}; call(G.half2_4077, undefined, t212240, uint32_t(1)); }), Value(68.0), Value(89.0), listed({listed({Value(0.0), TX(1409), Value(0.3)}), listed({Value(0.6), TX(1409), Value(0.16)}), listed({Value(1.0), TX(1470), Value(0.1)})})}; invoke(t212238, NM(251), SITE(136879), t212239, uint32_t(4)); }); });
(void)({ const Value t212241 = P15_92080; ({ const Value t212242[] = {({ const Value t212243[] = {TX(10560)}; call(G.run4_4080, undefined, t212243, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t212241, NM(1855), SITE(136880), t212242, uint32_t(4)); }); });
(void)({ const Value t212244 = P15_92080; ({ const Value t212245[] = {({ const Value t212246[] = {TX(10561)}; call(G.shut_4079, undefined, t212246, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(1409), Value(0.02)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t212244, NM(1856), SITE(136881), t212245, uint32_t(4)); }); });
(void)({ const Value t212247 = P15_92080; ({ const Value t212248[] = {({ const Value t212249[] = {TX(10562)}; call(G.arch2_4078, undefined, t212249, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.7)}; invoke(t212247, NM(198), SITE(136882), t212248, uint32_t(4)); }); });
(void)({ const Value t212250 = P15_92080; ({ const Value t212251[] = {({ const Value t212252[] = {TX(10563)}; call(G.half2_4077, undefined, t212252, uint32_t(1)); }), TX(1477)}; invoke(t212250, NM(196), SITE(136883), t212251, uint32_t(2)); }); });
for (Walk t212253(listed({Value(56.0), Value(58.8), Value(61.6), Value(64.4)})); t212253.next();) { Value y_92081 = t212253.now();
(void)({ const Value t212254 = P15_92080; ({ const Value t212255[] = {({ const Value t212256[] = {glue({TX(9543), y_92081, TX(9322), Value((36.0 + ((num(y_92081) - 56.0) * 0.2))), TX(1), y_92081, TX(9322), Value((36.2 + ((num(y_92081) - 56.0) * 0.2))), TX(1), add(y_92081, Value(1.7)), TX(9544), add(y_92081, Value(1.7)), TX(1450)})}; call(G.half2_4077, undefined, t212256, uint32_t(1)); }), y_92081, add(y_92081, Value(1.7)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t212254, NM(251), SITE(136884), t212255, uint32_t(4)); }); });
}
(void)({ const Value t212257 = P15_92080; ({ const Value t212258[] = {({ const Value t212259[] = {TX(10564)}; call(G.shut_4079, undefined, t212259, uint32_t(1)); }), TX(1477), Value(0.9)}; invoke(t212257, NM(121), SITE(136885), t212258, uint32_t(3)); }); });
(void)({ const Value t212260 = P15_92080; ({ const Value t212261[] = {TX(202), ({ const Value t212262[] = {TX(10565)}; call(G.shut_4079, undefined, t212262, uint32_t(1)); }), listed({Value(138.0), Value(146.0), Value(150.0)})}; invoke(t212260, NM(272), SITE(136886), t212261, uint32_t(3)); }); });
(void)({ const Value t212263 = P15_92080; ({ const Value t212264[] = {({ const Value t212265[] = {TX(10565)}; call(G.shut_4079, undefined, t212265, uint32_t(1)); }), Value(54.0), Value(70.0), listed({listed({Value(0.0), TX(1477), Value(0.28)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.24)})})}; invoke(t212263, NM(1856), SITE(136887), t212264, uint32_t(4)); }); });
for (Walk t212266(listed({Value(44.0), Value(47.0), Value(50.0), Value(53.0), Value(56.0), Value(59.0)})); t212266.next();) { Value x_92082 = t212266.now();
(void)({ const Value t212267 = P15_92080; ({ const Value t212268[] = {glue({TX(1694), x_92082, TX(10566)}), Value(0.25), TX(2555), Value(0.45)}; invoke(t212267, NM(1855), SITE(136888), t212268, uint32_t(4)); }); });
}
(void)({ const Value t212269 = P15_92080; ({ const Value t212270[] = {({ const Value t212271[] = {Value(52.0), Value(62.0), Value(5.4)}; call(G.ov2_4081, undefined, t212271, uint32_t(3)); }), Value(0.35), TX(2555), Value(0.4)}; invoke(t212269, NM(1855), SITE(136889), t212270, uint32_t(4)); }); });
(void)({ const Value t212272 = P15_92080; ({ const Value t212273[] = {TX(1905), ({ const Value t212274[] = {TX(10567)}; call(G.shut_4079, undefined, t212274, uint32_t(1)); }), listed({Value(186.0), Value(96.0), Value(36.0)})}; invoke(t212272, NM(272), SITE(136890), t212273, uint32_t(3)); }); });
(void)({ const Value t212275 = P15_92080; ({ const Value t212276[] = {({ const Value t212277[] = {TX(10568)}; call(G.shut_4079, undefined, t212277, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t212275, NM(121), SITE(136891), t212276, uint32_t(2)); }); });
(void)({ const Value t212278 = P15_92080; ({ const Value t212279[] = {({ const Value t212280[] = {TX(10569)}; call(G.half2_4077, undefined, t212280, uint32_t(1)); }), Value(42.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t212278, NM(251), SITE(136892), t212279, uint32_t(4)); }); });
(void)({ const Value t212281 = P15_92080; ({ const Value t212282[] = {({ const Value t212283[] = {TX(10570)}; call(G.arch2_4078, undefined, t212283, uint32_t(1)); }), Value(1.1), listed({Value(192.0), Value(30.0), Value(28.0)}), Value(0.95)}; invoke(t212281, NM(198), SITE(136893), t212282, uint32_t(4)); }); });
(void)({ const Value t212284 = P15_92080; ({ const Value t212285[] = {({ const Value t212286[] = {TX(10571)}; call(G.arch2_4078, undefined, t212286, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.8)}; invoke(t212284, NM(198), SITE(136894), t212285, uint32_t(4)); }); });
(void)({ const Value t212287 = P15_92080; ({ const Value t212288[] = {({ const Value t212289[] = {TX(10572)}; call(G.half2_4077, undefined, t212289, uint32_t(1)); }), TX(1477)}; invoke(t212287, NM(196), SITE(136895), t212288, uint32_t(2)); }); });
for (Walk t212290(listed({Value(37.0), Value(39.6)})); t212290.next();) { Value y_92083 = t212290.now();
(void)({ const Value t212291 = P15_92080; ({ const Value t212292[] = {glue({TX(10573), y_92083, TX(10574)}), Value(0.6), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(0.9)}; invoke(t212291, NM(198), SITE(136896), t212292, uint32_t(4)); }); });
}
(void)({ const Value t212293 = P15_92080; ({ const Value t212294[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t212293, NM(600), SITE(136897), t212294, uint32_t(4)); }); });
(void)({ const Value t212295 = P15_92080; ({ const Value t212296[] = {({ const Value t212297[] = {TX(10575)}; call(G.half2_4077, undefined, t212297, uint32_t(1)); }), Value(27.0), Value(33.0), listed({listed({Value(0.0), TX(1409), Value(0.16)}), listed({Value(0.5), TX(1816), Value(0.1)}), listed({Value(1.0), TX(1816), Value(0.5)})})}; invoke(t212295, NM(251), SITE(136898), t212296, uint32_t(4)); }); });
(void)({ const Value t212298 = P15_92080; ({ const Value t212299[] = {({ const Value t212300[] = {Value(47.4), Value(27.8), Value(17.2), Value(11.0), Value(2.6)}; call(G.box6_4082, undefined, t212300, uint32_t(5)); }), TX(1477)}; invoke(t212298, NM(121), SITE(136899), t212299, uint32_t(2)); }); });
(void)({ const Value t212301 = P15_92080; ({ const Value t212302[] = {({ const Value t212303[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box6_4082, undefined, t212303, uint32_t(5)); }), listed({Value(176.0), Value(180.0), Value(170.0)})}; invoke(t212301, NM(121), SITE(136900), t212302, uint32_t(2)); }); });
(void)({ const Value t212304 = P15_92080; ({ const Value t212305[] = {({ const Value t212306[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box6_4082, undefined, t212306, uint32_t(5)); }), Value(29.0), Value(38.0), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t212304, NM(1856), SITE(136901), t212305, uint32_t(4)); }); });
for (Walk t212307(listed({Value(52.0), Value(56.0), Value(60.0)})); t212307.next();) { Value x_92084 = t212307.now();
(void)({ const Value t212308 = P15_92080; ({ const Value t212309[] = {glue({TX(1694), x_92084, TX(10576)}), Value(0.25), TX(2555), Value(0.5)}; invoke(t212308, NM(1855), SITE(136902), t212309, uint32_t(4)); }); });
}
(void)({ const Value t212310 = P15_92080; ({ const Value t212311[] = {({ const Value t212312[] = {TX(10577)}; call(G.run4_4080, undefined, t212312, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.7)}; invoke(t212310, NM(1855), SITE(136903), t212311, uint32_t(4)); }); });
return undefined;
}
// rear 129115
Value w15669(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92579 = c[0]; 
Value D10_92580 = ({ const Value t216685[] = {G.B22_4150}; call(G.sym_4128, undefined, t216685, uint32_t(1)); }); Value R4_92581 = ({ const Value t216686[] = {TX(11443)}; call(G.sym_4128, undefined, t216686, uint32_t(1)); });
(void)({ const Value t216687 = P15_92579; ({ const Value t216688[] = {Value(70.4), Value(32.5), Value(17.5)}; invoke(t216687, NM(568), SITE(138471), t216688, uint32_t(3)); }); });
(void)({ const Value t216689[] = {P15_92579, Value(124.0), Value(14.0), Value(37.0)}; call(G.under9_4134, undefined, t216689, uint32_t(4)); });
(void)({ const Value t216690 = P15_92579; ({ const Value t216691[] = {TX(11444), TX(2576)}; invoke(t216690, NM(196), SITE(138472), t216691, uint32_t(2)); }); });
(void)({ const Value t216692 = P15_92579; ({ const Value t216693[] = {({ const Value t216694[] = {Value((-66.0)), Value(26.6), Value(2.6), Value(1.6)}; call(G.ell_4130, undefined, t216694, uint32_t(4)); }), TX(1477)}; invoke(t216692, NM(196), SITE(138473), t216693, uint32_t(2)); }); });
(void)({ const Value t216695 = P15_92579; ({ const Value t216696[] = {D10_92580}; invoke(t216695, NM(196), SITE(138474), t216696, uint32_t(1)); }); });
(void)({ const Value t216697[] = {P15_92579, D10_92580, Value(86.0), Value(36.0), Value(182.0)}; call(G.round12_4132, undefined, t216697, uint32_t(5)); });
(void)({ const Value t216698[] = {P15_92579, D10_92580, Value(90.0), Value(112.0), Value(125.0), TX(1409), Value(0.22)}; call(G.band5_4133, undefined, t216698, uint32_t(7)); });
(void)({ const Value t216699 = P15_92579; ({ const Value t216700[] = {R4_92581, TX(2607)}; invoke(t216699, NM(196), SITE(138475), t216700, uint32_t(2)); }); });
(void)({ const Value t216701 = P15_92579; ({ const Value t216702[] = {R4_92581, Value(177.6), Value(195.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.5), TX(1470), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t216701, NM(251), SITE(138476), t216702, uint32_t(4)); }); });
(void)({ const Value t216703 = P15_92579; ({ const Value t216704[] = {({ const Value t216705[] = {TX(11445)}; call(G.sym_4128, undefined, t216705, uint32_t(1)); })}; invoke(t216703, NM(196), SITE(138477), t216704, uint32_t(1)); }); });
(void)({ const Value t216706 = P15_92579; ({ const Value t216707[] = {({ const Value t216708[] = {TX(11445)}; call(G.sym_4128, undefined, t216708, uint32_t(1)); }), Value(176.4), Value(178.4), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t216706, NM(251), SITE(138478), t216707, uint32_t(4)); }); });
Value m3_92582 = ({ const Value t216709[] = {TX(11446)}; call(G.sym_4128, undefined, t216709, uint32_t(1)); });
(void)({ const Value t216710 = P15_92579; ({ const Value t216711[] = {m3_92582, Value(126.6), Value(134.0), listed({listed({Value(0.0), TX(1470), Value(0.7)}), listed({Value(0.25), TX(1470), Value(0.1)}), listed({Value(0.7), TX(1409), Value(0.35)}), listed({Value(1.0), TX(1409), Value(0.0)})})}; invoke(t216710, NM(251), SITE(138479), t216711, uint32_t(4)); }); });
(void)({ const Value t216712 = P15_92579; ({ const Value t216713[] = {TX(11447), Value(0.45), TX(2550), Value(0.55)}; invoke(t216712, NM(198), SITE(138480), t216713, uint32_t(4)); }); });
(void)({ const Value t216714 = P15_92579; ({ const Value t216715[] = {TX(11448), Value(0.55), TX(2550), Value(0.85)}; invoke(t216714, NM(1855), SITE(138481), t216715, uint32_t(4)); }); });
Value W9_92583 = TX(11449);
(void)({ const Value t216716[] = {P15_92579, W9_92583, TX(11450), Value(136.0), Value(172.0), listed({listed({Value(33.0), Value(143.0), Value(38.0), Value(13.0)})})}; call(G.pane6_4135, undefined, t216716, uint32_t(6)); });
(void)({ const Value t216717 = P15_92579; ({ const Value t216718[] = {W9_92583, Value(0.5), TX(2550), Value(0.7)}; invoke(t216717, NM(198), SITE(138482), t216718, uint32_t(4)); }); });
(void)({ const Value t216719 = P15_92579; ({ const Value t216720[] = {({ const Value t216721[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box7_4131, undefined, t216721, uint32_t(5)); }), TX(1476)}; invoke(t216719, NM(196), SITE(138483), t216720, uint32_t(2)); }); });
(void)({ const Value t216722 = P15_92579; ({ const Value t216723[] = {({ const Value t216724[] = {Value(0.0), Value(100.0), Value(2.6), Value(2.6), Value(1.0)}; call(G.box7_4131, undefined, t216724, uint32_t(5)); }), TX(2577), Value(0.8)}; invoke(t216722, NM(196), SITE(138484), t216723, uint32_t(3)); }); });
(void)({ const Value t216725 = P15_92579; ({ const Value t216726[] = {({ const Value t216727[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box7_4131, undefined, t216727, uint32_t(5)); }), Value(0.3), TX(2550), Value(0.7)}; invoke(t216725, NM(198), SITE(138485), t216726, uint32_t(4)); }); });
(void)({ const Value t216728 = P15_92579; ({ const Value t216729[] = {TX(11451), Value(0.5), TX(2550), Value(0.8)}; invoke(t216728, NM(1855), SITE(138486), t216729, uint32_t(4)); }); });
Value N8_92584 = ({ const Value t216730[] = {TX(11452)}; call(G.sym_4128, undefined, t216730, uint32_t(1)); });
(void)({ const Value t216731 = P15_92579; ({ const Value t216732[] = {N8_92584, Value(52.0), Value(84.4), listed({listed({Value(0.0), TX(1470), Value(0.0)}), listed({Value(0.6), TX(1470), Value(0.15)}), listed({Value(0.88), TX(1816), Value(0.55)}), listed({Value(1.0), TX(1816), Value(0.8)})})}; invoke(t216731, NM(251), SITE(138487), t216732, uint32_t(4)); }); });
(void)({ const Value t216733 = P15_92579; ({ const Value t216734[] = {TX(11453), Value(0.4), TX(1470), Value(0.7)}; invoke(t216733, NM(198), SITE(138488), t216734, uint32_t(4)); }); });
(void)({ const Value t216735 = P15_92579; ({ const Value t216736[] = {TX(11454), Value(0.5), TX(1409), Value(0.35)}; invoke(t216735, NM(198), SITE(138489), t216736, uint32_t(4)); }); });
(void)({ const Value t216737 = P15_92579; ({ const Value t216738[] = {({ const Value t216739[] = {Value(0.0), Value(84.0), Value(14.0), Value(1.2), Value(0.3)}; call(G.box7_4131, undefined, t216739, uint32_t(5)); }), TX(2577)}; invoke(t216737, NM(196), SITE(138490), t216738, uint32_t(2)); }); });
(void)({ const Value t216740 = P15_92579; ({ const Value t216741[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.0)}; invoke(t216740, NM(600), SITE(138491), t216741, uint32_t(4)); }); });
Value T5_92585 = TX(11455); Value t_92586 = TX(11456);
(void)({ const Value t216742 = P15_92579; ({ const Value t216743[] = {T5_92585, TX(2594)}; invoke(t216742, NM(121), SITE(138492), t216743, uint32_t(2)); }); });
(void)({ const Value t216744 = P15_92579; ({ const Value t216745[] = {T5_92585, Value(0.35), TX(2550), Value(0.7)}; invoke(t216744, NM(1855), SITE(138493), t216745, uint32_t(4)); }); });
(void)({ const Value t216746 = P15_92579; ({ const Value t216747[] = {TX(46), t_92586, listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t216746, NM(272), SITE(138494), t216747, uint32_t(3)); }); });
(void)({ const Value t216748 = P15_92579; ({ const Value t216749[] = {TX(1905), TX(11457), listed({Value(146.0), Value(48.0), Value(28.0)})}; invoke(t216748, NM(272), SITE(138495), t216749, uint32_t(3)); }); });
{ double x_92589 = 59.0;
for (; (x_92589 < 67.6); (void)(x_92589 = (x_92589 + 1.3))) {
(void)({ const Value t216751 = P15_92579; ({ const Value t216752[] = {glue({TX(1694), Value(x_92589), TX(11458), Value(x_92589), TX(1), Value((77.8 - (Jpow(std::fabs((x_92589 - 62.8)), 2.0) * 0.11)))}), Value(0.25), TX(8930), Value(0.7)}; invoke(t216751, NM(1855), SITE(138496), t216752, uint32_t(4)); }); });
} }
Value V4_92587 = ({ const Value t216753[] = {Value(63.0), Value(84.0), Value(12.4), Value(5.6), Value(1.0)}; call(G.box7_4131, undefined, t216753, uint32_t(5)); });
(void)({ const Value t216754 = P15_92579; ({ const Value t216755[] = {V4_92587, TX(2594)}; invoke(t216754, NM(121), SITE(138497), t216755, uint32_t(2)); }); });
(void)({ const Value t216756 = P15_92579; ({ const Value t216757[] = {V4_92587, Value(0.35), TX(2550), Value(0.7)}; invoke(t216756, NM(1855), SITE(138498), t216757, uint32_t(4)); }); });
(void)({ const Value t216758 = P15_92579; ({ const Value t216759[] = {TX(2569), ({ const Value t216760[] = {Value(63.0), Value(84.0), Value(9.4), Value(3.8), Value(0.7)}; call(G.box7_4131, undefined, t216760, uint32_t(5)); }), listed({Value(196.0), Value(198.0), Value(190.0)})}; invoke(t216758, NM(272), SITE(138499), t216759, uint32_t(3)); }); });
{ double x_92590 = 59.6;
for (; (x_92590 < 67.0); (void)(x_92590 = (x_92590 + 1.2))) {
(void)({ const Value t216762 = P15_92579; ({ const Value t216763[] = {glue({TX(1694), Value(x_92590), TX(11459)}), Value(0.25), TX(2577), Value(0.6)}; invoke(t216762, NM(1855), SITE(138500), t216763, uint32_t(4)); }); });
} }
Value K_92588 = ({ const Value t216764[] = {TX(11460)}; call(G.sym_4128, undefined, t216764, uint32_t(1)); });
(void)({ const Value t216765 = P15_92579; ({ const Value t216766[] = {K_92588, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t216765, NM(196), SITE(138501), t216766, uint32_t(2)); }); });
(void)({ const Value t216767 = P15_92579; ({ const Value t216768[] = {K_92588, Value(33.0), Value(53.0), listed({listed({Value(0.0), TX(2550), Value(0.6)}), listed({Value(0.25), TX(2550), Value(0.22)}), listed({Value(0.5), TX(1628), Value(0.1)}), listed({Value(0.66), TX(1628), Value(0.5)}), listed({Value(0.8), TX(2550), Value(0.05)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t216767, NM(251), SITE(138502), t216768, uint32_t(4)); }); });
(void)({ const Value t216769 = P15_92579; ({ const Value t216770[] = {K_92588, Value(0.4), TX(2550), Value(0.7)}; invoke(t216769, NM(198), SITE(138503), t216770, uint32_t(4)); }); });
return undefined;
}
// front 131096
Value w15759(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93111 = c[0]; 
(void)({ const Value t220150 = P15_93111; ({ const Value t220151[] = {Value(79.0), Value(32.4), Value(25.6)}; invoke(t220150, NM(568), SITE(139824), t220151, uint32_t(3)); }); });
(void)({ const Value t220152 = P15_93111; ({ const Value t220153[] = {TX(12124), TX(1477)}; invoke(t220152, NM(196), SITE(139825), t220153, uint32_t(2)); }); });
Value w_93112 = TX(12125);
(void)({ const Value t220154 = P15_93111; ({ const Value t220155[] = {w_93112, TX(1499)}; invoke(t220154, NM(121), SITE(139826), t220155, uint32_t(2)); }); });
(void)({ const Value t220156[] = {P15_93111, w_93112, Value(56.0), Value(88.0), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(0.4), TX(1470), Value(0.1)}), listed({Value(0.8), TX(1470), Value(0.2)}), listed({Value(1.0), TX(1816), Value(0.6)})})}; call(G.side4_4168, undefined, t220156, uint32_t(5)); });
(void)({ const Value t220157 = P15_93111; ({ const Value t220158[] = {w_93112, Value(0.45), TX(2550), Value(0.6)}; invoke(t220157, NM(1855), SITE(139827), t220158, uint32_t(4)); }); });
Value O2_93113 = ({ const Value t220159[] = {listed({listed({Value(70.0), Value(14.0), Value(1.0)}), listed({Value(90.0), Value(15.4), Value(1.0)}), listed({Value(91.4), Value(24.0)}), listed({Value(92.4), Value(40.0)}), listed({Value(92.2), Value(54.0)}), listed({Value(90.0), Value(66.0)}), listed({Value(85.0), Value(74.0)}), listed({Value(78.6), Value(77.4)}), listed({Value(71.6), Value(78.4), Value(1.0)}), listed({Value(66.0), Value(87.0)}), listed({Value(59.0), Value(99.0)}), listed({Value(53.0), Value(108.6)}), listed({Value(49.0), Value(111.8)}), listed({Value(40.0), Value(113.4)}), listed({Value(14.0), Value(114.8)}), listed({Value(0.0), Value(115.0)})})}; call(G.hull5_4160, undefined, t220159, uint32_t(1)); });
(void)({ const Value t220160[] = {P15_93111, O2_93113, Value(92.5), Value(115.0), made(SHAPE(2132), {Value(0.45), Value(0.25)})}; call(G.shell3_4164, undefined, t220160, uint32_t(5)); });
(void)({ const Value t220161 = P15_93111; ({ const Value t220162[] = {O2_93113, Value(28.0), Value(84.0), listed({listed({Value(0.0), TX(1470), Value(0.45)}), listed({Value(0.25), TX(1470), Value(0.1)}), listed({Value(0.5), TX(1409), Value(0.5)}), listed({Value(0.8), TX(1409), Value(0.7)}), listed({Value(1.0), TX(1409), Value(0.0)})})}; invoke(t220161, NM(251), SITE(139828), t220162, uint32_t(4)); }); });
(void)({ const Value t220163[] = {P15_93111, ({ const Value t220164[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(37.6), Value(68.4)}), listed({Value(58.0), Value(71.4)}), listed({Value(68.6), Value(78.6), Value(1.0)}), listed({Value(61.0), Value(91.4)}), listed({Value(53.0), Value(103.0)}), listed({Value(48.6), Value(107.4)}), listed({Value(42.0), Value(109.0)}), listed({Value(20.0), Value(110.8)}), listed({Value(0.0), Value(111.2)})})}; call(G.hull5_4160, undefined, t220164, uint32_t(1)); }), ({ const Value t220165[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(40.0), Value(71.6)}), listed({Value(58.0), Value(74.4)}), listed({Value(65.4), Value(79.8)}), listed({Value(58.8), Value(91.0)}), listed({Value(51.4), Value(101.6)}), listed({Value(47.0), Value(105.6)}), listed({Value(40.0), Value(107.4)}), listed({Value(20.0), Value(109.2)}), listed({Value(0.0), Value(109.6)})})}; call(G.hull5_4160, undefined, t220165, uint32_t(1)); }), Value(71.0), Value(110.0), listed({listed({Value((-10.0)), Value(72.0), Value(20.0), Value(21.0)}), listed({Value(30.0), Value(72.0), Value(17.0), Value(15.0)})})}; call(G.pane7_4165, undefined, t220163, uint32_t(6)); });
(void)({ const Value t220166 = P15_93111; ({ const Value t220167[] = {({ const Value t220168[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(11.4), Value(111.2), Value(1.0)}), listed({Value(11.6), Value(114.6)}), listed({Value(9.0), Value(116.2)}), listed({Value(0.0), Value(116.4)})})}; call(G.hull5_4160, undefined, t220168, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t220166, NM(196), SITE(139829), t220167, uint32_t(2)); }); });
(void)({ const Value t220169 = P15_93111; ({ const Value t220170[] = {({ const Value t220171[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull5_4160, undefined, t220171, uint32_t(1)); }), TX(1499)}; invoke(t220169, NM(196), SITE(139830), t220170, uint32_t(2)); }); });
(void)({ const Value t220172 = P15_93111; ({ const Value t220173[] = {({ const Value t220174[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull5_4160, undefined, t220174, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.8)}; invoke(t220172, NM(198), SITE(139831), t220173, uint32_t(4)); }); });
(void)({ const Value t220175 = P15_93111; ({ const Value t220176[] = {TX(12126), TX(1477)}; invoke(t220175, NM(196), SITE(139832), t220176, uint32_t(2)); }); });
(void)({ const Value t220177 = P15_93111; ({ const Value t220178[] = {TX(12127), Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t220177, NM(198), SITE(139833), t220178, uint32_t(4)); }); });
(void)({ const Value t220179 = P15_93111; ({ const Value t220180[] = {TX(12128), Value(0.45), TX(2550), Value(0.7)}; invoke(t220179, NM(198), SITE(139834), t220180, uint32_t(4)); }); });
(void)({ const Value t220181 = P15_93111; ({ const Value t220182[] = {TX(12129), Value(0.5), TX(1470), Value(0.3)}; invoke(t220181, NM(1855), SITE(139835), t220182, uint32_t(4)); }); });
Value L3_93114 = TX(12130);
(void)({ const Value t220183 = P15_93111; ({ const Value t220184[] = {L3_93114, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t220183, NM(121), SITE(139836), t220184, uint32_t(2)); }); });
(void)({ const Value t220185 = P15_93111; ({ const Value t220186[] = {L3_93114, Value(47.0), Value(73.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.5), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.6)})})}; invoke(t220185, NM(1856), SITE(139837), t220186, uint32_t(4)); }); });
(void)({ const Value t220187 = P15_93111; ({ const Value t220188[] = {TX(12131), Value(1.3), TX(1477), Value(0.9)}; invoke(t220187, NM(1855), SITE(139838), t220188, uint32_t(4)); }); });
(void)({ const Value t220189 = P15_93111; ({ const Value t220190[] = {({ const Value t220191[] = {Value(77.6), Value(61.6), Value(5.6)}; call(G.el_4163, undefined, t220191, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t220189, NM(121), SITE(139839), t220190, uint32_t(2)); }); });
(void)({ const Value t220192 = P15_93111; ({ const Value t220193[] = {TX(202), ({ const Value t220194[] = {Value(77.6), Value(61.6), Value(4.4)}; call(G.el_4163, undefined, t220194, uint32_t(3)); }), listed({Value(196.0), Value(206.0), Value(210.0)})}; invoke(t220192, NM(272), SITE(139840), t220193, uint32_t(3)); }); });
(void)({ const Value t220195 = P15_93111; ({ const Value t220196[] = {({ const Value t220197[] = {Value(66.8), Value(59.4), Value(4.5)}; call(G.el_4163, undefined, t220197, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t220195, NM(121), SITE(139841), t220196, uint32_t(2)); }); });
(void)({ const Value t220198 = P15_93111; ({ const Value t220199[] = {({ const Value t220200[] = {Value(64.2), Value(56.8), Value(5.2), Value(5.2), Value(1.4)}; call(G.rr_4162, undefined, t220200, uint32_t(5)); }), listed({Value(176.0), Value(184.0), Value(186.0)})}; invoke(t220198, NM(121), SITE(139842), t220199, uint32_t(2)); }); });
for (Walk t220201(listed({Value(65.6), Value(68.0)})); t220201.next();) { Value x_93117 = t220201.now();
for (Walk t220202(listed({Value(58.0), Value(60.8)})); t220202.next();) { Value y_93118 = t220202.now();
(void)({ const Value t220203 = P15_93111; ({ const Value t220204[] = {({ const Value t220205[] = {x_93117, y_93118, Value(0.8)}; call(G.el_4163, undefined, t220205, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)})}; invoke(t220203, NM(121), SITE(139843), t220204, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t220206[] = {P15_93111, TX(202)}; call(G.on2_4166, undefined, t220206, uint32_t(2)); }))) {
{
(void)({ const Value t220207 = P15_93111; ({ const Value t220208[] = {({ const Value t220209[] = {Value(77.6), Value(61.6), Value(2.4)}; call(G.el_4163, undefined, t220209, uint32_t(3)); }), listed({Value(110.0), Value(120.0), Value(126.0)}), Value(0.8)}; invoke(t220207, NM(121), SITE(139844), t220208, uint32_t(3)); }); });
(void)({ const Value t220210 = P15_93111; ({ const Value t220211[] = {({ const Value t220212[] = {Value(76.6), Value(63.0), Value(1.0)}; call(G.el_4163, undefined, t220212, uint32_t(3)); }), TX(1628), Value(0.7)}; invoke(t220210, NM(121), SITE(139845), t220211, uint32_t(3)); }); });
}
}
(void)({ const Value t220213 = P15_93111; ({ const Value t220214[] = {TX(8932), ({ const Value t220215[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value(120.0), Value(240.0)}; call(G.arc_4177, undefined, t220215, uint32_t(6)); })}; invoke(t220213, NM(272), SITE(139846), t220214, uint32_t(2)); }); });
(void)({ const Value t220216 = P15_93111; ({ const Value t220217[] = {TX(8932), ({ const Value t220218[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value((-60.0)), Value(60.0)}; call(G.arc_4177, undefined, t220218, uint32_t(6)); })}; invoke(t220216, NM(272), SITE(139847), t220217, uint32_t(2)); }); });
(void)({ const Value t220219 = P15_93111; ({ const Value t220220[] = {TX(1905), ({ const Value t220221[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value(125.0), Value(235.0)}; call(G.arc_4177, undefined, t220221, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t220219, NM(272), SITE(139848), t220220, uint32_t(3)); }); });
(void)({ const Value t220222 = P15_93111; ({ const Value t220223[] = {TX(1905), ({ const Value t220224[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value((-55.0)), Value(55.0)}; call(G.arc_4177, undefined, t220224, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t220222, NM(272), SITE(139849), t220223, uint32_t(3)); }); });
(void)({ const Value t220225 = P15_93111; ({ const Value t220226[] = {TX(12132), TX(1628), Value(0.2)}; invoke(t220225, NM(121), SITE(139850), t220226, uint32_t(3)); }); });
(void)({ const Value t220227 = P15_93111; ({ const Value t220228[] = {L3_93114, Value(0.45), TX(1477), Value(0.8)}; invoke(t220227, NM(1855), SITE(139851), t220228, uint32_t(4)); }); });
(void)({ const Value t220229 = P15_93111; ({ const Value t220230[] = {TX(12133), TX(1470), Value(0.7)}; invoke(t220229, NM(121), SITE(139852), t220230, uint32_t(3)); }); });
Value m3_93115 = TX(12134);
(void)({ const Value t220231 = P15_93111; ({ const Value t220232[] = {m3_93115, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t220231, NM(196), SITE(139853), t220232, uint32_t(2)); }); });
(void)({ const Value t220233 = P15_93111; ({ const Value t220234[] = {m3_93115, Value(14.0), Value(29.6), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.7), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1477), Value(0.7)})})}; invoke(t220233, NM(251), SITE(139854), t220234, uint32_t(4)); }); });
Value d_93116 = TX(12135);
(void)({ const Value t220235 = P15_93111; ({ const Value t220236[] = {d_93116, TX(1477)}; invoke(t220235, NM(121), SITE(139855), t220236, uint32_t(2)); }); });
{ double x_93119 = 46.0;
for (; (x_93119 < 74.0); (void)(x_93119 = (x_93119 + 1.3))) {
(void)({ const Value t220238 = P15_93111; ({ const Value t220239[] = {glue({TX(1694), Value(x_93119), TX(12136), Value(x_93119), TX(12137)}), Value(0.28), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t220238, NM(1855), SITE(139856), t220239, uint32_t(4)); }); });
} }
(void)({ const Value t220240 = P15_93111; ({ const Value t220241[] = {TX(12138), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t220240, NM(1855), SITE(139857), t220241, uint32_t(4)); }); });
(void)({ const Value t220242 = P15_93111; ({ const Value t220243[] = {m3_93115, Value(0.5), TX(2550), Value(0.8)}; invoke(t220242, NM(198), SITE(139858), t220243, uint32_t(4)); }); });
(void)({ const Value t220244 = P15_93111; ({ const Value t220245[] = {TX(12139), TX(1470), Value(0.5)}; invoke(t220244, NM(121), SITE(139859), t220245, uint32_t(3)); }); });
(void)({ const Value t220246 = P15_93111; ({ const Value t220247[] = {TX(12140), Value(0.4), TX(2550), Value(0.7)}; invoke(t220246, NM(1855), SITE(139860), t220247, uint32_t(4)); }); });
return undefined;
}
// scales 131478
Value w15781(const Call& c) { (void)c;     Value P15_93228 = c[0]; Value d_93229 = c[1]; Value x02_93230 = c[2]; Value x12_93231 = c[3]; Value y02_93232 = c[4]; Value y12_93233 = c[5]; Value w_93234 = c[6]; Value h4_93235 = c[7]; Value col_93236 = c[8]; Value t220715 = c[9]; if (t220715.undef()) t220715 = Value(0.8); Value a2_93237 = t220715; 
Value c2_93238 = get(P15_93228, NM(154), SITE(140047));
(void)({ const Value t220716 = c2_93238; invoke(t220716, NM(31), SITE(140048), nullptr, uint32_t(0)); });
(void)({ const Value t220717 = c2_93238; ({ const Value t220718[] = {({ const Value t220719[] = {d_93229}; construct(global(NM(386), SITE(140049)), t220719, uint32_t(1)); })}; invoke(t220717, NM(305), SITE(140050), t220718, uint32_t(1)); }); });
{ Value y_93239 = y02_93232; double i_93240 = 0.0;
for (; less(y_93239, y12_93233, 0); (void)(y_93239 = add(y_93239, h4_93235)), (i_93240 = (i_93240 + 1.0))) {
{ Value x_93241 = Value((num(x02_93230) - ((Jmod(i_93240, 2.0) * num(w_93234)) / 2.0)));
for (; less(x_93241, x12_93231, 0); (void)(x_93241 = add(x_93241, w_93234))) {
(void)({ const Value t220722 = P15_93228; ({ const Value t220723[] = {glue({TX(1694), x_93241, TX(1), ({ Value t220724 = y_93239; add(t220724, Value((num(h4_93235) * 0.5))); }), TX(8934), ({ Value t220725 = x_93241; add(t220725, Value((num(w_93234) * 0.5))); }), TX(1), Value(({ Value t220726 = y_93239; (num(t220726) - (num(h4_93235) * 0.55)); })), TX(220), add(x_93241, w_93234), TX(1), ({ Value t220727 = y_93239; add(t220727, Value((num(h4_93235) * 0.5))); })}), Value(0.55), col_93236, a2_93237}; invoke(t220722, NM(198), SITE(140051), t220723, uint32_t(4)); }); });
} }
} }
(void)({ const Value t220728 = c2_93238; invoke(t220728, NM(38), SITE(140052), nullptr, uint32_t(0)); });
return undefined;
}
// draw 133946
Value w15864(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93841 = c[0]; 
(void)({ const Value t225297[] = {P15_93841, Value(1.4), Value(24.6)}; call(G.stalks_4091, undefined, t225297, uint32_t(3)); });
Value c2_93842 = listed({Value(40.0), Value(43.0), Value(47.0)});
for (Walk t225298(listed({Value((-1.0)), Value(1.0)})); t225298.next();) { Value k_93843 = t225298.now();
(void)({ const Value t225299[] = {P15_93841, listed({listed({Value((num(k_93843) * 4.0)), Value(0.4)}), listed({Value((num(k_93843) * 16.6)), Value(3.0)})}), Value(7.4), Value(4.6), c2_93842}; call(G.spoke2_4089, undefined, t225299, uint32_t(5)); });
}
(void)({ const Value t225300[] = {P15_93841, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(4.2), c2_93842}; call(G.spoke2_4089, undefined, t225300, uint32_t(5)); });
(void)({ const Value t225301[] = {P15_93841, Value(18.2), Value(3.0), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.rim2_4088, undefined, t225301, uint32_t(4)); });
(void)({ const Value t225302 = P15_93841; ({ const Value t225303[] = {({ const Value t225304[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov2_4081, undefined, t225304, uint32_t(3)); }), Value((-6.4)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(83.0)})})})}; invoke(t225302, NM(251), SITE(141748), t225303, uint32_t(4)); }); });
(void)({ const Value t225305 = P15_93841; ({ const Value t225306[] = {({ const Value t225307[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov2_4081, undefined, t225307, uint32_t(3)); }), Value(0.35), TX(1477), Value(0.7)}; invoke(t225305, NM(198), SITE(141749), t225306, uint32_t(4)); }); });
{ double k_93844 = 0.0;
for (; (k_93844 < 6.0); (k_93844 = (k_93844 + 1.0))) {
(void)({ const Value t225309 = P15_93841; ({ const Value t225310[] = {({ const Value t225311[] = {Value((5.2 * std::cos((k_93844 * 1.047)))), Value((0.4 + (5.2 * std::sin((k_93844 * 1.047))))), Value(0.5)}; call(G.ov2_4081, undefined, t225311, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t225309, NM(196), SITE(141750), t225310, uint32_t(2)); }); });
} }
(void)({ const Value t225312 = P15_93841; ({ const Value t225313[] = {({ const Value t225314[] = {Value(0.0), Value(0.4), Value(3.6)}; call(G.ov2_4081, undefined, t225314, uint32_t(3)); }), TX(1477)}; invoke(t225312, NM(196), SITE(141751), t225313, uint32_t(2)); }); });
(void)({ const Value t225315 = P15_93841; ({ const Value t225316[] = {({ const Value t225317[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov2_4081, undefined, t225317, uint32_t(3)); }), listed({Value(216.0), Value(178.0), Value(28.0)})}; invoke(t225315, NM(196), SITE(141752), t225316, uint32_t(2)); }); });
(void)({ const Value t225318 = P15_93841; ({ const Value t225319[] = {({ const Value t225320[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov2_4081, undefined, t225320, uint32_t(3)); }), Value((-2.4)), Value(3.4), listed({listed({Value(0.0), TX(1477), Value(0.25)}), listed({Value(1.0), TX(1628), Value(0.25)})})}; invoke(t225318, NM(251), SITE(141753), t225319, uint32_t(4)); }); });
return undefined;
}
// top2 134335
Value w15875(const Call& c) { (void)c;     Value P15_93924 = c[0]; 
return (truthy(get(get(P15_93924, NM(137), SITE(142003)), NM(1086), SITE(142004))) ? TX(2607) : TX(1499));
}
// draw 135100
Value w15927(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94249 = c[0]; Value L3_94250 = c[1]; Value X_94251 = c[2]; 
const Value t227486 = listOf(({ const Value t227485[] = {P15_94249, L3_94250, X_94251, made(SHAPE(2139), {Value(0.78), Value(0.7), Value(14.0), Value(18.0), Value(8.0)})}; call(G.gap2_4251, undefined, t227485, uint32_t(4)); })); Value x_94252 = element(t227486, 0.0); Value y_94253 = element(t227486, 1.0);
(void)({ const Value t227487[] = {P15_94249, ({ const Value t227488[] = {Value((num(x_94252) * 0.44)), Value(0.0), Value((num(x_94252) * 0.3)), Value((num(y_94253) - 4.0)), Value(4.0)}; call(G.between4_4262, undefined, t227488, uint32_t(5)); }), Value(0.0), y_94253, Value(0.1)}; call(G.raise_4254, undefined, t227487, uint32_t(5)); });
(void)({ const Value t227489[] = {P15_94249, ({ const Value t227490[] = {Value((num(x_94252) * 0.44)), Value(0.0), Value((num(x_94252) * 0.3)), Value((num(y_94253) - 4.0)), Value(4.0)}; call(G.two7_4260, undefined, t227490, uint32_t(5)); }), Value(0.42), Value(1.3)}; call(G.fold_4253, undefined, t227489, uint32_t(4)); });
(void)({ const Value t227491[] = {P15_94249, Value((num(x_94252) * 0.6)), Value((num(x_94252) * 0.52)), Value((num(y_94253) * 0.26)), Value((num(y_94253) * 0.92)), Value((-2.4)), Value((num(x_94252) * 0.24)), made(SHAPE(2140), {Value(4.0), Value(22.0), Value(10.0)})}; call(G.wing2_4249, undefined, t227491, uint32_t(8)); });
(void)({ const Value t227492[] = {P15_94249, Value((num(x_94252) * 1.16)), Value((num(x_94252) * 1.2)), Value(0.0), add(L3_94250, Value(20.0)), Value(4.0), Value(26.0), made(SHAPE(2135), {Value(3.0)})}; call(G.wing2_4249, undefined, t227492, uint32_t(8)); });
(void)({ const Value t227493[] = {P15_94249, listed({listed({Value(65.0), Value(42.0)}), listed({Value(68.0), Value(44.0)}), listed({Value(66.0), Value(50.0)}), listed({Value(58.0), Value(62.0)}), listed({Value(48.0), Value(71.0)}), listed({Value(44.0), Value(72.0)}), listed({Value(45.0), Value(68.0)}), listed({Value(54.0), Value(56.0)})}), made(SHAPE(2141), {Value(0.3)})}; call(G.hole3_4255, undefined, t227493, uint32_t(3)); });
return undefined;
}
// paintSky 136065
Value w16070(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_94872 = c[0]; 
(void)({ const Value t228761 = self; ({ const Value t228762[] = {TX(1321), get(q2_94872, NM(140), SITE(143112)), ({ const Value t228763 = get(self, NM(336), SITE(143113)); ({ const Value t228764[] = {q2_94872}; invoke(t228763, NM(282), SITE(143114), t228764, uint32_t(1)); }); })}; invoke(t228761, NM(994), SITE(143115), t228762, uint32_t(3)); }); });
(void)({ const Value t228765 = get(self, NM(327), SITE(143116)); invoke(t228765, NM(569), SITE(143117), nullptr, uint32_t(0)); });
return undefined;
}
// function 136429
Value w16108(const Call& c) { (void)c;     Value q2_94976 = c[0]; 
return Value(less(element(q2_94976, 3.0), Value(0.0), 3));
}
// function 136506
Value w16121(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K_94987 = c.fn->held_()[0]; const Value p_95017 = c.fn->held_()[1]; const Value b_95016 = c.fn->held_()[2]; const Value id_95022 = c.fn->held_()[3]; const Value g_95014 = c.fn->held_()[4];   
return ({ const Value t229304 = K_94987; ({ const Value t229305[] = {get(p_95017, NM(158), SITE(143622)), get(b_95016, NM(108), SITE(143623)), get(b_95016, NM(133), SITE(143624)), ({ Obj* t229306 = object(2); copyInto(t229306, get(p_95017, NM(137), SITE(143625))); t229306->put(NM(139), ({ const Value t229313 = ({ Value t229308; t229308 = ({ const Value t229311 = ({ const Value t229309 = get(self, NM(581), SITE(143626)); ({ const Value t229310[] = {id_95022}; invoke(t229309, NM(191), SITE(143627), t229310, uint32_t(1)); }); }); if (t229311.none()) goto L229307; get(t229311, NM(522), SITE(143628)); }); L229307: t229308; }); truthy(t229313) ? t229313 : Value(({ double t229312 = (less(get(g_95014, NM(125), SITE(143629)), Value(0.0), 1) ? 1.0 : (-1.0)); (t229312 * ((Jmod(num(get(b_95016, NM(371), SITE(143630))), 4.0) == 3.0) ? (-1.0) : 1.0)); })); })); Value{t229306}; })}; invoke(t229304, NM(973), SITE(143631), t229305, uint32_t(4)); }); });
}
// face5 136669
Value f16146(Value y_95189, Value z_95190, Value w0_95191, Value w1_95192, Value c2_95193, Value q2_95194, double o_95195, Value L3_95152, double g_95174, double back5_95162, Value C6_95157, Value U2_95155, Value V4_95156) { if (missing(o_95195)) o_95195 = 0.0; 
return ({ const Value t229566 = L3_95152; ({ const Value t229567[] = {f16144((g_95174 + (back5_95162 * o_95195)), y_95189, Value((-num(w0_95191))), C6_95157, U2_95155, V4_95156), f16144((g_95174 + (back5_95162 * o_95195)), y_95189, w0_95191, C6_95157, U2_95155, V4_95156), f16144((g_95174 + (back5_95162 * o_95195)), z_95190, w1_95192, C6_95157, U2_95155, V4_95156), f16144((g_95174 + (back5_95162 * o_95195)), z_95190, Value((-num(w1_95192))), C6_95157, U2_95155, V4_95156), c2_95193, q2_95194}; invoke(t229566, NM(1650), SITE(143834), t229567, uint32_t(6)); }); });
}
// outline 137106
Value w16186(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_95466 = c[0]; Value l_95467 = c[1]; 
Value S37_95468 = ({ const Value t230192 = self; Value t230191 = get(t230192, NM(77), SITE(144285)); if (!truthy(t230191)) { t230191 = ({ const Value t230193[] = {Value((54.0 * G.MOST14_4329))}; construct(global(NM(528), SITE(144287)), t230193, uint32_t(1)); }); set(t230192, NM(77), t230191, SITE(144286)); } t230191; });
double j_95469 = 0.0;
for (Walk t230194(l_95467); t230194.next();) { Value p_95470 = t230194.now();
{
if (((less(get(p_95470, NM(352), SITE(144288)), Value(160.0), 1) || less(get(p_95470, NM(352), SITE(144289)), Value(1.4), 0)) || ({ Value t230195 = get(p_95470, NM(196), SITE(144290)); equal(t230195, ({ 0.0; undefined; })); }))) {
continue;
}
double u0_95471 = ({ Value t230196 = add(get(p_95470, NM(196), SITE(144291)), Value(0.02)); (num(t230196) / G.COLS4_4328); }); double u1_95472 = ({ Value t230197 = add(get(p_95470, NM(196), SITE(144292)), Value(0.98)); (num(t230197) / G.COLS4_4328); });
for (Walk t230198(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t230198.next();) { const Value t230199 = listOf(t230198.now()); Value u_95473 = element(t230199, 0.0); Value v_95474 = element(t230199, 1.0);
{
(void)({ double t230202 = ({ const double t230200 = j_95469; j_95469 = (t230200 + 1.0); t230200; }); ({ const Value t230201 = get(p_95470, NM(7), SITE(144293)); put(S37_95468, Value(t230202), t230201); t230201; }); });
(void)({ double t230205 = ({ const double t230203 = j_95469; j_95469 = (t230203 + 1.0); t230203; }); ({ const Value t230204 = get(p_95470, NM(8), SITE(144294)); put(S37_95468, Value(t230205), t230204); t230204; }); });
(void)({ double t230208 = ({ const double t230206 = j_95469; j_95469 = (t230206 + 1.0); t230206; }); ({ const Value t230207 = get(p_95470, NM(4), SITE(144295)); put(S37_95468, Value(t230208), t230207); t230207; }); });
(void)({ double t230212 = ({ const double t230210 = j_95469; j_95469 = (t230210 + 1.0); t230210; }); ({ const double t230211 = (({ double t230209 = (truthy(u_95473) ? 1.0 : 0.0); (t230209 == (less(get(p_95470, NM(1013), SITE(144296)), Value(0.0), 1) ? 1.0 : 0.0)); }) ? u1_95472 : u0_95471); put(S37_95468, Value(t230212), Value(t230211)); t230211; }); });
(void)({ double t230217 = ({ const double t230215 = j_95469; j_95469 = (t230215 + 1.0); t230215; }); ({ const double t230216 = ({ Value t230214 = ({ Value t230213 = get(p_95470, NM(140), SITE(144297)); add(t230213, Value((truthy(v_95474) ? 0.96 : 0.0))); }); (num(t230214) / G.KINDS_342); }); put(S37_95468, Value(t230217), Value(t230216)); t230216; }); });
(void)({ double t230221 = ({ const double t230219 = j_95469; j_95469 = (t230219 + 1.0); t230219; }); ({ const double t230220 = ({ double t230218 = (num(u_95473) - 0.5); (t230218 * G.WIDE13_4327); }); put(S37_95468, Value(t230221), Value(t230220)); t230220; }); });
(void)({ double t230225 = ({ const double t230223 = j_95469; j_95469 = (t230223 + 1.0); t230223; }); ({ const double t230224 = (truthy(v_95474) ? 0.0 : ({ double t230222 = G.HIGH2_4326; (t230222 * (1.0 - (5.0 / G.H5_4325))); })); put(S37_95468, Value(t230225), Value(t230224)); t230224; }); });
(void)({ const double t230227 = 0.0; put(S37_95468, Value(({ const double t230226 = j_95469; j_95469 = (t230226 + 1.0); t230226; })), Value(t230227)); t230227; });
(void)({ const double t230229 = 0.0; put(S37_95468, Value(({ const double t230228 = j_95469; j_95469 = (t230228 + 1.0); t230228; })), Value(t230229)); t230229; });
}
}
}
}
(void)({ const double t230230 = j_95469; set(self, NM(3352), Value(t230230), SITE(144298)); t230230; });
(void)({ const Value t230232 = ({ Arr* t230231 = array(1); spread(t230231, get(A3_95466, NM(832), SITE(144299))); Value{t230231}; }); set(self, NM(3353), t230232, SITE(144300)); t230232; });
return undefined;
}
// function 139365
Value w16353(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value st4_96325 = c.fn->held_()[0]; const Value lit7_96368 = c.fn->held_()[1];   
return f3990(self, st4_96325, lit7_96368);
}
// function 143839
Value w16742(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_98242 = c.fn->held_()[0];  Value q2_98245 = c[0]; 
(void)({ Value t238739 = get(self, NM(826), SITE(150664)); ({ const double t238738 = 0.0; put(t238739, add(i_98242, Value(9.0)), Value(t238738)); t238738; }); });
(void)({ const Value t238740 = TX(1459); set(q2_98245, NM(57), t238740, SITE(150665)); t238740; });
return undefined;
}
// Y 144873
double f16796(Value m3_98796, Value y_98767, Value k_98768) { 
return (num(y_98767) - (num(m3_98796) * num(k_98768)));
}
// function 145208
Value w16814(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_98913 = c[0]; Value j_98914 = c[1]; 
Value own9_98915 = (truthy(({ const Value t240843 = get(self, NM(59), SITE(152552)); !truthy(t240843) ? t240843 : Value((equal(j_98914, Value(0.0)) || equal(j_98914, Value(5.0)))); })) ? get(self, NM(59), SITE(152551)) : element(m3_98913, 0.0)); Value t_98916 = (truthy(get(self, NM(299), SITE(152554))) ? ({ const Value t240844 = self; ({ const Value t240845[] = {own9_98915}; invoke(t240844, NM(299), SITE(152553), t240845, uint32_t(1)); }); }) : own9_98915);
return ((equal(element(t_98916, 0.0), TX(1395)) && less(lengthOf(t_98916, SITE(152557)), Value(6.0), 1)) ? add(TX(1395), ({ const Value t240848 = ({ const Value t240846 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t240847[] = {Value(function(w16815, "", 1, {t_98916}, 2))}; invoke(t240846, NM(16), SITE(152555), t240847, uint32_t(1)); }); }); ({ const Value t240849[] = {TX(2)}; invoke(t240848, NM(17), SITE(152556), t240849, uint32_t(1)); }); })) : own9_98915);
}
// there 146069
Value w16879(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(1411), SITE(153609))) && less(get(self, NM(158), SITE(153610)), Value(1.0), 3)) && !!truthy(get(self, NM(2079), SITE(153611)))) && !!truthy(get(get(get(self, NM(1411), SITE(153612)), NM(1007), SITE(153613)), NM(872), SITE(153614)))));
}
// frame 146688
Value w16936(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_99725 = get(self, NM(77), SITE(154828));
if ((({ Value t243152 = get(self, NM(1723), SITE(154829)); equal(t243152, get(q2_99725, NM(4), SITE(154830))); }) && ({ Value t243153 = get(self, NM(2620), SITE(154831)); equal(t243153, get(q2_99725, NM(197), SITE(154832))); }))) {
return get(self, NM(3608), SITE(154833));
}
(void)({ const Value t243154 = get(q2_99725, NM(4), SITE(154834)); set(self, NM(1723), t243154, SITE(154835)); t243154; });
(void)({ const Value t243155 = get(q2_99725, NM(197), SITE(154836)); set(self, NM(2620), t243155, SITE(154837)); t243155; });
Value r_99726 = ({ const Value t243156 = get(q2_99725, NM(339), SITE(154838)); invoke(t243156, NM(11), SITE(154839), nullptr, uint32_t(0)); }); bool full_99727 = ({ Value t243157 = get(r_99726, NM(27), SITE(154840)); less(t243157, Value((num(global(NM(9), SITE(154841))) - 2.0)), 3); }); bool wide4_99728 = (full_99727 && less(global(NM(10), SITE(154842)), Value(520.0), 2)); Value hands2_99730 = ({ const Value t243163 = ({ const Value t243158 = get(get(global(NM(5), SITE(154843)), NM(6), SITE(154844)), NM(18), SITE(154845)); ({ const Value t243159[] = {TX(4795)}; invoke(t243158, NM(2401), SITE(154846), t243159, uint32_t(1)); }); }); truthy(t243163) ? t243163 : ({ const bool t243162 = !wide4_99728; !t243162 ? Value(t243162) : ({ const Value t243160 = get(get(global(NM(5), SITE(154847)), NM(6), SITE(154848)), NM(18), SITE(154849)); ({ const Value t243161[] = {TX(1794)}; invoke(t243160, NM(2401), SITE(154850), t243161, uint32_t(1)); }); }); }); });
Value open11_99731 = ({ const bool t243164 = wide4_99728; !t243164 ? Value(t243164) : call(G.roomy_67, undefined, nullptr, uint32_t(0)); }); Value L3_99732 = (wide4_99728 ? f16937(TX(4847)) : null); Value R4_99733 = (wide4_99728 ? f16937(TX(4848)) : null); Value both_99734 = (truthy(({ const Value t243167 = L3_99732; !truthy(t243167) ? t243167 : Value(!truthy(hands2_99730)); })) ? listed({Value(({ Value t243165 = get(L3_99732, NM(315), SITE(154851)); Jmin(num(t243165), num(get(R4_99733, NM(315), SITE(154852)))); })), Value(({ Value t243166 = get(L3_99732, NM(12), SITE(154853)); Jmax(num(t243166), num(get(R4_99733, NM(12), SITE(154854)))); }))}) : listed({Value(6.0), Value((num(global(NM(9), SITE(154855))) - 6.0))}));
return ({ const Value t243195 = made(SHAPE(2308), {get(r_99726, NM(12), SITE(154856)), get(r_99726, NM(13), SITE(154857)), Value(wide4_99728), hands2_99730, Value(full_99727), Value((truthy(({ const bool t243171 = !wide4_99728; !t243171 ? Value(t243171) : ({ const Value t243169 = get(get(global(NM(5), SITE(154860)), NM(6), SITE(154861)), NM(18), SITE(154862)); ({ const Value t243170[] = {TX(1794)}; invoke(t243169, NM(2401), SITE(154863), t243170, uint32_t(1)); }); }); })) ? ({ Value t243168 = get(f16937(TX(4847)), NM(13), SITE(154858)); (num(t243168) - num(get(r_99726, NM(13), SITE(154859)))); }) : 0.0)), (truthy(({ const bool t243173 = wide4_99728; !t243173 ? Value(t243173) : hands2_99730; })) ? get(f16937(TX(13919)), NM(12), SITE(154864)) : ({ Value t243172 = element(both_99734, 0.0); add(t243172, Value(((wide4_99728 && !truthy(hands2_99730)) ? 8.0 : 0.0))); })), Value((truthy(({ const bool t243177 = wide4_99728; !t243177 ? Value(t243177) : hands2_99730; })) ? ({ Value t243174 = global(NM(9), SITE(154865)); (num(t243174) - num(get(f16937(TX(13919)), NM(315), SITE(154866)))); }) : ({ double t243176 = ({ Value t243175 = global(NM(9), SITE(154867)); (num(t243175) - num(element(both_99734, 1.0))); }); (t243176 + ((wide4_99728 && !truthy(hands2_99730)) ? 8.0 : 0.0)); }))), (wide4_99728 ? add(get(f16937(TX(13920)), NM(12), SITE(154868)), Value(2.0)) : Value((full_99727 ? 14.0 : 6.0))), Value((wide4_99728 ? (({ Value t243178 = global(NM(9), SITE(154869)); (num(t243178) - num(get(f16937(TX(13920)), NM(315), SITE(154870)))); }) + 2.0) : (full_99727 ? 14.0 : 6.0))), (wide4_99728 ? get(f16937(TX(13919)), NM(1933), SITE(154871)) : Value(((full_99727 && less(global(NM(9), SITE(154874)), Value(760.0), 2)) ? Jmax(0.0, ({ Value t243179 = get(f16937(TX(13919)), NM(1933), SITE(154872)); (num(t243179) - num(get(r_99726, NM(13), SITE(154873)))); })) : 0.0))), ({ const Value t243183 = ({ Value t243181; t243181 = ({ const Value t243182 = f16937(TX(13919)); if (t243182.none()) goto L243180; get(t243182, NM(40), SITE(154875)); }); L243180: t243181; }); truthy(t243183) ? t243183 : Value(0.0); }), ({ const Value t243188 = ({ const bool t243187 = wide4_99728; !t243187 ? Value(t243187) : ({ Value t243185; t243185 = ({ const Value t243186 = f16937(TX(13921)); if (t243186.none()) goto L243184; get(t243186, NM(315), SITE(154876)); }); L243184: t243185; }); }); truthy(t243188) ? t243188 : global(NM(9), SITE(154877)); }), Value(0.597), (truthy(open11_99731) ? add(({ Value t243189 = get(f16937(TX(13922)), NM(12), SITE(154878)); add(t243189, call(G.block_70, undefined, nullptr, uint32_t(0))); }), Value(12.0)) : Value(0.0)), Value((wide4_99728 ? ({ double t243192 = ({ Value t243190 = global(NM(10), SITE(154879)); (num(t243190) - num(get(f16937(TX(13920)), NM(1933), SITE(154880)))); }); (t243192 + (truthy(({ const Value t243191 = open11_99731; !truthy(t243191) ? t243191 : hands2_99730; })) ? 58.0 : 96.0)); }) : 0.0)), Value((wide4_99728 ? ({ Value t243194 = global(NM(10), SITE(154881)); (num(t243194) - num((truthy(({ const Value t243193 = open11_99731; !truthy(t243193) ? t243193 : hands2_99730; })) ? add(get(f16937(TX(13920)), NM(1933), SITE(154882)), Value(5.0)) : Value((num(get(f16937(TX(13923)), NM(13), SITE(154883))) - 5.0))))); }) : 0.0))}); set(self, NM(3608), t243195, SITE(154884)); t243195; });
}
// base8 146931
Value w16951(const Call& c) { Globals& G = *now_; (void)c;     Value i_99815 = c[0]; 
return Value(({ const double t243374 = (num(({ Value t243372; t243372 = ({ const Value t243373 = element(G.BOOK_4635, i_99815); if (t243373.none()) goto L243371; get(t243373, NM(113), SITE(155032)); }); L243371: t243372; })) / 1000.0); truthy(t243374) ? t243374 : 0.0; }));
}
// row4 146962
Value w16964(const Call& c) { (void)c;     Value cars6_99828 = c[0]; Value by3_99829 = c[1]; 
return ({ const Value t243392 = f5042(cars6_99828, by3_99829); ({ const Value t243393[] = {Value(function(w16965, "", 1, {}, 2))}; invoke(t243392, NM(490), SITE(155053), t243393, uint32_t(1)); }); });
}
// settle3 147220
Value f17008(Box* land2_99896) { 
if (!truthy(land2_99896->v)) {
return undefined;
}
(void)({ const Value t243641[] = {get(land2_99896->v, NM(147), SITE(155295))}; call(global(NM(1240), SITE(155294)), undefined, t243641, uint32_t(1)); });
Value f3_99916 = get(land2_99896->v, NM(196), SITE(155296));
(void)(land2_99896->v = null);
(void)call(f3_99916, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w17008(const Call& c) { (void)c; Box* land2_99896 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f17008(land2_99896)); }
// n3 147406
Value f17039(Value m3_100001, bool ft_99994) { 
return (ft_99994 ? add(({ const Value t243987 = Value((num(m3_100001) * 3.2808)); ({ const Value t243988[] = {Value(1.0)}; invoke(t243987, NM(189), SITE(155648), t243988, uint32_t(1)); }); }), TX(1889)) : add(({ const Value t243989 = m3_100001; ({ const Value t243990[] = {Value(2.0)}; invoke(t243989, NM(189), SITE(155649), t243990, uint32_t(1)); }); }), TX(1809)));
}
// function 148777
Value w17195(const Call& c) { Globals& G = *now_; (void)c;     Value e_100425 = c[0]; 
return Value((({ double t245847 = ({ Value t245844 = ({ Value t245840 = ({ const Value t245837 = e_100425; ({ const Value t245838[] = {TX(177)}; invoke(t245837, NM(53), SITE(157357), t245838, uint32_t(1)); }); }); add(t245840, Value((0.35 * num(({ const Value t245839[] = {e_100425, TX(6452), TX(2064)}; call(G.at13_4714, undefined, t245839, uint32_t(3)); }))))); }); (num(t245844) * num(({ Value t245843 = ({ const Value t245841 = e_100425; ({ const Value t245842[] = {Value((-6.0)), Value(0.0)}; invoke(t245841, NM(394), SITE(157358), t245842, uint32_t(2)); }); }); add(t245843, Value((0.2 * num(get(e_100425, NM(341), SITE(157359)))))); }))); }); (t245847 * num(({ const Value t245845 = e_100425; ({ const Value t245846[] = {Value(60.0), Value(165.0)}; invoke(t245845, NM(411), SITE(157360), t245846, uint32_t(2)); }); }))); }) * 0.9));
}
// function 148821
Value w17236(const Call& c) { Globals& G = *now_; (void)c;     Value e_100466 = c[0]; 
return Value((({ double t246155 = ({ Value t246152 = ({ const Value t246149 = e_100466; ({ const Value t246150[] = {TX(222)}; invoke(t246149, NM(53), SITE(157508), t246150, uint32_t(1)); }); }); (num(t246152) * (truthy(({ const Value t246151[] = {e_100466, TX(2097), TX(58)}; call(G.at13_4714, undefined, t246151, uint32_t(3)); })) ? 0.5 : 1.0)); }); (t246155 * num(({ const Value t246153 = e_100466; ({ const Value t246154[] = {Value((-3.0)), Value(3.0)}; invoke(t246153, NM(394), SITE(157509), t246154, uint32_t(2)); }); }))); }) * 0.8));
}
// function 148829
Value w17243(const Call& c) { Globals& G = *now_; (void)c;     Value e_100473 = c[0]; 
return Value((({ Value t246203 = ({ const Value t246200[] = {e_100473, TX(14138), TX(1950), TX(14139), TX(8097)}; call(G.at13_4714, undefined, t246200, uint32_t(5)); }); (num(t246203) * num(({ const Value t246201 = e_100473; ({ const Value t246202[] = {Value(0.0), Value(5.0)}; invoke(t246201, NM(394), SITE(157529), t246202, uint32_t(2)); }); }))); }) * 0.8));
}
// function 148832
Value w17246(const Call& c) { Globals& G = *now_; (void)c;     Value e_100476 = c[0]; 
return Value(({ Value t246214 = ({ const Value t246212[] = {e_100476, TX(197), TX(1950), TX(14140), TX(8066)}; call(G.at13_4714, undefined, t246212, uint32_t(5)); }); (num(t246214) * num(({ Value t246213 = get(e_100476, NM(341), SITE(157534)); add(t246213, Value((0.3 * num(get(e_100476, NM(3740), SITE(157535)))))); }))); }));
}
// function 148858
Value w17270(const Call& c) { Globals& G = *now_; (void)c;     Value e_100500 = c[0]; 
return Value((({ Value t246361 = ({ Value t246358 = ({ const Value t246355[] = {e_100500, TX(8260)}; call(G.at13_4714, undefined, t246355, uint32_t(2)); }); add(t246358, Value((0.7 * num(({ const Value t246356 = e_100500; ({ const Value t246357[] = {TX(8310)}; invoke(t246356, NM(53), SITE(157608), t246357, uint32_t(1)); }); }))))); }); (num(t246361) * num(({ const Value t246359 = e_100500; ({ const Value t246360[] = {Value(0.0), Value(6.0)}; invoke(t246359, NM(394), SITE(157609), t246360, uint32_t(2)); }); }))); }) * 0.6));
}
// function 148890
Value w17299(const Call& c) { Globals& G = *now_; (void)c;     Value e_100529 = c[0]; 
return Value(({ double t246573 = (({ double t246572 = (truthy(({ const Value t246570 = ({ const Value t246567 = e_100529; ({ const Value t246568[] = {TX(1902)}; invoke(t246567, NM(53), SITE(157706), t246568, uint32_t(1)); }); }); truthy(t246570) ? t246570 : ({ const Value t246569[] = {e_100529, TX(1954), TX(1955)}; call(G.at13_4714, undefined, t246569, uint32_t(3)); }); })) ? 1.0 : 0.0); (t246572 * num(({ const Value t246571[] = {e_100529, Value(3.0), Value(6.0)}; call(G.airy_4719, undefined, t246571, uint32_t(3)); }))); }) * 0.6); (t246573 * double(less(get(e_100529, NM(197), SITE(157707)), Value(2000.0), 0))); }));
}
// function 149115
Value w17460(const Call& c) { (void)c;     Value e_100698 = c[0]; 
return Value((({ Value t247582 = ({ Value t247578 = ({ Value t247577 = get(e_100698, NM(341), SITE(158192)); add(t247577, Value((0.9 * num(get(e_100698, NM(3740), SITE(158193)))))); }); add(t247578, Value((0.5 * num(get(e_100698, NM(3739), SITE(158194)))))); }); (num(t247582) * num(({ const Value t247581 = ({ const Value t247579 = e_100698; ({ const Value t247580[] = {TX(92), TX(1797), TX(8070), TX(222)}; invoke(t247579, NM(53), SITE(158195), t247580, uint32_t(4)); }); }); truthy(t247581) ? t247581 : Value(0.2); }))); }) * 1.2));
}
// function 149167
Value w17508(const Call& c) { (void)c;     Value e_100746 = c[0]; 
return Value((({ Value t247895 = ({ Value t247892 = get(e_100746, NM(341), SITE(158372)); add(t247892, Value((0.3 * num(get(e_100746, NM(3740), SITE(158373)))))); }); (num(t247895) * num(({ const Value t247893 = e_100746; ({ const Value t247894[] = {TX(14133), TX(2089)}; invoke(t247893, NM(53), SITE(158374), t247894, uint32_t(2)); }); }))); }) * 1.1));
}
// join 149430
Value w17567(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_100873 = c[0]; Value t248533 = c[1]; if (t248533.undef()) t248533 = null; Value wait_100874 = t248533; 
Value V4_100875 = element(G.VOX_4740, v_100873); Value m3_100876 = element(V4_100875, 7.0); const Value t248534 = listOf(element(V4_100875, 2.0)); Value a2_100877 = element(t248534, 0.0); Value b_100878 = element(t248534, 1.0); Value spot6_100879 = ({ const Value t248539 = get(m3_100876, NM(853), SITE(158874)); !truthy(t248539) ? t248539 : ({ Value t248536; t248536 = element(({ const Value t248537 = get(self, NM(473), SITE(158875)); if (t248537.none()) goto L248535; ({ const Value t248538[] = {Value(function(w17568, "", 1, {m3_100876, b_100878, self}, 2))}; invoke(t248537, NM(52), SITE(158876), t248538, uint32_t(1)); }); }), 0.0); L248535: t248536; }); }); Value home2_100880 = ({ const Value t248542 = get(m3_100876, NM(465), SITE(158877)); !truthy(t248542) ? t248542 : ({ const Value t248540 = get(self, NM(111), SITE(158878)); ({ const Value t248541[] = {Value(function(w17569, "", 1, {b_100878, self}, 2))}; invoke(t248540, NM(52), SITE(158879), t248541, uint32_t(1)); }); }); }); Value at15_100881 = (truthy(({ Value t248546; t248546 = ({ const Value t248547 = home2_100880; if (t248547.none()) goto L248545; lengthOf(t248547, SITE(158882)); }); L248545: t248546; })) ? element(home2_100880, double(i32(({ Value t248544 = ({ const Value t248543 = self; invoke(t248543, NM(1295), SITE(158880), nullptr, uint32_t(0)); }); (num(t248544) * num(lengthOf(home2_100880, SITE(158881)))); })) | i32(0.0))) : null); Value all6_100882 = ({ const Value t248548 = self; ({ const Value t248549[] = {v_100873}; invoke(t248548, NM(2873), SITE(158883), t248549, uint32_t(1)); }); }); Value who4_100883 = (truthy(get(m3_100876, NM(936), SITE(158887))) ? ({ const Value t248554 = ({ Arr* t248550 = array(1); spread(t248550, ({ const Value t248551[] = {({ const Value t248552 = all6_100882; ({ const Value t248553[] = {Value(function(w17570, "", 1, {}, 2))}; invoke(t248552, NM(16), SITE(158884), t248553, uint32_t(1)); }); })}; construct(global(NM(472), SITE(158885)), t248551, uint32_t(1)); })); Value{t248550}; }); ({ const Value t248555[] = {Value(function(w17571, "", 1, {self}, 2))}; invoke(t248554, NM(52), SITE(158886), t248555, uint32_t(1)); }); }) : Value(array()));
if (truthy(get(m3_100876, NM(1979), SITE(158888)))) {
(void)({ const Value t248558 = ({ Value t248557 = add(get(self, NM(147), SITE(158889)), Value(150.0)); add(t248557, Value((150.0 * num(({ const Value t248556 = self; invoke(t248556, NM(1295), SITE(158890), nullptr, uint32_t(0)); }))))); }); set(self, NM(3747), t248558, SITE(158891)); t248558; });
}
Value z_100884 = undefined; Value x_100885 = undefined; double vx_100886 = 0.0;
if (truthy(spot6_100879)) {
{
(void)(z_100884 = Value(({ double t248559 = (num(a2_100877) * 0.6); Jmax(t248559, num(get(spot6_100879, NM(133), SITE(158892)))); })));
(void)(x_100885 = get(spot6_100879, NM(77), SITE(158893)));
}
} else {
if (truthy(at15_100881)) {
{
(void)(z_100884 = Value(({ double t248562 = (num(a2_100877) * 0.6); Jmax(t248562, num(({ Value t248561 = get(at15_100881, NM(133), SITE(158894)); add(t248561, Value((120.0 * (num(({ const Value t248560 = self; invoke(t248560, NM(1295), SITE(158895), nullptr, uint32_t(0)); })) - 0.5)))); }))); })));
(void)(x_100885 = ({ Value t248564 = get(at15_100881, NM(77), SITE(158896)); add(t248564, Value((340.0 * (num(({ const Value t248563 = self; invoke(t248563, NM(1295), SITE(158897), nullptr, uint32_t(0)); })) - 0.5)))); }));
}
} else {
{
(void)(z_100884 = Value((num(a2_100877) * ({ double t248566 = (num(b_100878) / num(a2_100877)); Jpow(t248566, num(({ const Value t248565 = self; invoke(t248565, NM(1295), SITE(158898), nullptr, uint32_t(0)); }))); }))));
(void)(x_100885 = ({ Value t248573 = ({ Value t248569 = get(self, NM(1806), SITE(158899)); add(t248569, Value(({ Value t248568 = z_100884; (num(t248568) * ((2.2 * num(({ const Value t248567 = self; invoke(t248567, NM(1295), SITE(158900), nullptr, uint32_t(0)); }))) - 1.1)); }))); }); add(t248573, Value(({ double t248572 = Jmin(400.0, (num(({ const Value t248570 = get(get(self, NM(231), SITE(158901)), NM(1891), SITE(158902)); truthy(t248570) ? t248570 : Value(0.0); })) * 8.0)); (t248572 * num(({ const Value t248571 = self; invoke(t248571, NM(1295), SITE(158903), nullptr, uint32_t(0)); }))); }))); }));
}
}
}
if (truthy(get(m3_100876, NM(967), SITE(158904)))) {
{
(void)(vx_100886 = ({ Value t248577 = ({ const Value t248574 = self; ({ const Value t248575[] = {get(m3_100876, NM(967), SITE(158905))}; invoke(t248574, NM(1401), SITE(158906), t248575, uint32_t(1)); }); }); (num(t248577) * (less(({ const Value t248576 = self; invoke(t248576, NM(1295), SITE(158907), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))); }));
(void)(x_100885 = Value(({ Value t248581 = get(self, NM(1806), SITE(158908)); (num(t248581) - ({ double t248580 = ({ double t248578 = Jsign(vx_100886); (t248578 * num(z_100884)); }); (t248580 * (1.1 + (0.5 * num(({ const Value t248579 = self; invoke(t248579, NM(1295), SITE(158909), nullptr, uint32_t(0)); }))))); })); })));
}
}
Value sd_100887 = ({ const Value t248582 = self; invoke(t248582, NM(1295), SITE(158910), nullptr, uint32_t(0)); }); Value t_100888 = get(self, NM(147), SITE(158911)); Value r_100889 = made(SHAPE(2345), {v_100873, V4_100875, x_100885, z_100884, ({ const Value t248583 = get(m3_100876, NM(197), SITE(158912)); truthy(t248583) ? t248583 : Value(0.0); }), Value(vx_100886), Value((1.0 + ({ double t248585 = (equal(v_100873, TX(14174)) ? 0.1 : (truthy(({ const bool t248584 = equal(v_100873, TX(1094)); t248584 ? Value(t248584) : get(m3_100876, NM(936), SITE(158913)); })) ? 0.05 : 0.035)); (t248585 * ((2.0 * num(sd_100887)) - 1.0)); }))), (truthy(lengthOf(who4_100883, SITE(158916))) ? element(who4_100883, double(i32(({ Value t248587 = ({ const Value t248586 = self; invoke(t248586, NM(1295), SITE(158914), nullptr, uint32_t(0)); }); (num(t248587) * num(lengthOf(who4_100883, SITE(158915)))); })) | i32(0.0))) : null), Value(0.0), add(t_100888, Value((truthy(({ const Value t248589 = get(m3_100876, NM(967), SITE(158918)); !truthy(t248589) ? t248589 : Value((std::fabs(vx_100886) > 5.0)); })) ? 45.0 : (110.0 + (260.0 * num(({ const Value t248588 = self; invoke(t248588, NM(1295), SITE(158917), nullptr, uint32_t(0)); }))))))), add(t_100888, ({ const Value t248596 = wait_100874; !t248596.none() ? t248596 : Value(({ double t248595 = (less(lengthOf(get(self, NM(818), SITE(158921)), SITE(158922)), Value(2.0), 0) ? (1.0 + (6.0 * num(({ const Value t248590 = self; invoke(t248590, NM(1295), SITE(158919), nullptr, uint32_t(0)); })))) : (3.0 + (14.0 * num(({ const Value t248591 = self; invoke(t248591, NM(1295), SITE(158920), nullptr, uint32_t(0)); }))))); (t248595 + ({ Value t248594 = ({ const Value t248592 = get(m3_100876, NM(3762), SITE(158923)); truthy(t248592) ? t248592 : Value(0.0); }); (num(t248594) * (less(get(self, NM(541), SITE(158925)), Value(20.0), 0) ? (6.0 + (12.0 * num(({ const Value t248593 = self; invoke(t248593, NM(1295), SITE(158924), nullptr, uint32_t(0)); })))) : 0.0)); })); })); }))});
if (truthy(({ const Value t248597 = get(m3_100876, NM(3762), SITE(158926)); !truthy(t248597) ? t248597 : Value(less(get(self, NM(2883), SITE(158927)), t_100888, 1)); }))) {
(void)({ const double t248601 = ({ Value t248600 = get(r_100889, NM(514), SITE(158928)); Jmax(num(t248600), num(({ Value t248599 = get(self, NM(2883), SITE(158929)); add(t248599, Value((12.0 * num(({ const Value t248598 = self; invoke(t248598, NM(1295), SITE(158930), nullptr, uint32_t(0)); }))))); }))); }); set(r_100889, NM(514), Value(t248601), SITE(158931)); t248601; });
}
(void)({ const Value t248602 = get(self, NM(818), SITE(158932)); ({ const Value t248603[] = {r_100889}; invoke(t248602, NM(2), SITE(158933), t248603, uint32_t(1)); }); });
(void)({ Value t248605; t248605 = ({ const Value t248606 = get(self, NM(137), SITE(158934)); const Value t248607 = get(t248606, NM(526), SITE(158935)); if (t248607.none()) goto L248604; ({ const Value t248608[] = {(truthy(get(r_100889, NM(936), SITE(158937))) ? ({ const Value t248609 = all6_100882; ({ const Value t248610[] = {Value(function(w17573, "", 1, {r_100889}, 2))}; invoke(t248609, NM(52), SITE(158936), t248610, uint32_t(1)); }); }) : all6_100882)}; call(t248607, t248606, t248608, uint32_t(1)); }); }); L248604: t248605; });
(void)({ Value t248612; t248612 = ({ const Value t248613 = self; const Value t248614 = get(t248613, NM(1977), SITE(158938)); if (t248614.none()) goto L248611; ({ const Value t248615[] = {made(SHAPE(2346), {t_100888, v_100873, Value(({ Value t248616 = x_100885; (num(t248616) - num(get(self, NM(1806), SITE(158939)))); })), z_100884})}; call(t248614, t248613, t248615, uint32_t(1)); }); }); L248611: t248612; });
return r_100889;
}
// hall 150682
Value w17708(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value kind3_101441 = ({ const Value t250634 = ({ Value t250632; t250632 = ({ const Value t250633 = get(get(self, NM(3786), SITE(160905)), NM(231), SITE(160906)); if (t250633.none()) goto L250631; get(t250633, NM(3753), SITE(160907)); }); L250631: t250632; }); truthy(t250634) ? t250634 : TX(228); }); Value H6_101442 = ({ const Value t250636 = self; Value t250635 = get(t250636, NM(76), SITE(160908)); if (!truthy(t250635)) { t250635 = Value(object()); set(t250636, NM(76), t250635, SITE(160909)); } t250635; });
if ((({ Value t250637 = get(H6_101442, NM(317), SITE(160910)); equal(t250637, get(self, NM(2055), SITE(160911))); }) && equal(get(H6_101442, NM(56), SITE(160912)), kind3_101441))) {
return get(H6_101442, NM(447), SITE(160913));
}
Value c2_101443 = get(self, NM(2055), SITE(160914));
if (truthy(({ const bool t250639 = ({ Value t250638 = get(H6_101442, NM(317), SITE(160915)); equal(t250638, get(self, NM(2055), SITE(160916))); }); !t250639 ? Value(t250639) : get(H6_101442, NM(951), SITE(160917)); }))) {
{
Value old3_101448 = get(H6_101442, NM(951), SITE(160918)); Value o2_101449 = get(H6_101442, NM(447), SITE(160919));
(void)({ const Value t250640 = get(old3_101448, NM(657), SITE(160920)); ({ const Value t250641[] = {Value(0.0), get(c2_101443, NM(3701), SITE(160921)), Value(0.8)}; invoke(t250640, NM(3703), SITE(160922), t250641, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(197), SITE(160923)), NM(3801), SITE(160924)))) {
(void)({ const Value t250642[] = {Value(function(w17709, "", 0, {old3_101448, o2_101449}, 2)), Value(5000.0)}; call(global(NM(1060), SITE(160925)), undefined, t250642, uint32_t(2)); });
}
}
}
Value b_101444 = ({ const Value t250644 = ({ const Value t250647 = H6_101442; Value t250646 = get(t250647, NM(66), SITE(160926)); if (!truthy(t250646)) { t250646 = Value(object()); set(t250647, NM(66), t250646, SITE(160927)); } t250646; }); const Value t250645 = add(kind3_101441, get(c2_101443, NM(3820), SITE(160928))); Value t250643 = element(t250644, t250645); if (!truthy(t250643)) { t250643 = ({ const Value t250648 = self; ({ const Value t250649[] = {c2_101443, element(G.ECHO_4738, kind3_101441)}; invoke(t250648, NM(47), SITE(160929), t250649, uint32_t(2)); }); }); put(t250644, t250645, t250643); } t250643; });
Value v_101445 = ({ const Value t250650 = c2_101443; invoke(t250650, NM(3823), SITE(160930), nullptr, uint32_t(0)); }); Value low9_101446 = ({ const Value t250651 = c2_101443; invoke(t250651, NM(3720), SITE(160931), nullptr, uint32_t(0)); }); Value out10_101447 = ({ const Value t250652 = c2_101443; invoke(t250652, NM(3719), SITE(160932), nullptr, uint32_t(0)); });
(void)({ const bool t250653 = false; set(v_101445, NM(3824), Value(t250653), SITE(160933)); t250653; });
(void)({ const Value t250654 = b_101444; set(v_101445, NM(1685), t250654, SITE(160934)); t250654; });
(void)({ const Value t250655 = TX(14118); set(low9_101446, NM(114), t250655, SITE(160935)); t250655; });
(void)({ const double t250656 = 180.0; set(get(low9_101446, NM(3721), SITE(160936)), NM(515), Value(t250656), SITE(160937)); t250656; });
(void)({ const Value t250657 = low9_101446; ({ const Value t250658[] = {v_101445}; invoke(t250657, NM(3711), SITE(160938), t250658, uint32_t(1)); }); });
(void)({ const Value t250659 = v_101445; ({ const Value t250660[] = {out10_101447}; invoke(t250659, NM(3711), SITE(160939), t250660, uint32_t(1)); }); });
(void)({ const Value t250661 = out10_101447; ({ const Value t250662[] = {get(self, NM(2215), SITE(160940))}; invoke(t250661, NM(3711), SITE(160941), t250662, uint32_t(1)); }); });
(void)({ const Value t250663 = c2_101443; set(H6_101442, NM(317), t250663, SITE(160942)); t250663; });
(void)({ const Value t250664 = kind3_101441; set(H6_101442, NM(56), t250664, SITE(160943)); t250664; });
(void)({ const Value t250665 = low9_101446; set(H6_101442, NM(447), t250665, SITE(160944)); t250665; });
(void)({ const Value t250666 = out10_101447; set(H6_101442, NM(951), t250666, SITE(160945)); t250666; });
return low9_101446;
}
// n3 150827
Value f17721(double k_101506, double p_101507, Value t_101497) { Globals& G = *now_; 
return ({ const Value t250868[] = {Value(83.0), Value(k_101506), Value((num(t_101497) / p_101507))}; call(G.noise_229, undefined, t250868, uint32_t(3)); });
}
// filter 150857
Value f17726(Value type_101545, double f3_101546, Value c2_101514) { 
Value q2_101547 = ({ const Value t250923 = c2_101514; invoke(t250923, NM(3720), SITE(161153), nullptr, uint32_t(0)); });
(void)({ const Value t250924 = type_101545; set(q2_101547, NM(114), t250924, SITE(161154)); t250924; });
(void)({ const double t250925 = f3_101546; set(get(q2_101547, NM(3721), SITE(161155)), NM(515), Value(t250925), SITE(161156)); t250925; });
(void)({ const double t250926 = (-6.0); set(get(q2_101547, NM(1182), SITE(161157)), NM(515), Value(t250926), SITE(161158)); t250926; });
return q2_101547;
}
// function 151481
Value w17832(const Call& c) { (void)c;   const Value N8_101859 = c.fn->held_()[0]; Box* who4_101857 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value c2_101870 = c[0]; 
return Value(!truthy(element(element(N8_101859, who4_101857->v), c2_101870)));
}
// function 152268
Value w17918(const Call& c) { (void)c;     Value q2_102239 = c[0]; 
return Value(less(element(q2_102239, 0.0), Value(300.0), 1));
}
// function 152806
Value w17942(const Call& c) { (void)c;     Value h4_102445 = c[0]; 
return ({ const Value t253693 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t253694[] = {Value(function(w17943, "", 1, {h4_102445}, 2))}; invoke(t253693, NM(16), SITE(163490), t253694, uint32_t(1)); }); });
}
// function 153190
Value w18001(const Call& c) { (void)c;     Value p_102708 = c[0]; Value q2_102709 = c[1]; 
return Value(({ Value t254502 = element(q2_102709, 0.0); (num(t254502) - num(element(p_102708, 0.0))); }));
}
// walk 154646
Value w18153(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_103437 = c[0]; 
if (truthy(({ const bool t256376 = !truthy(get(self, NM(2436), SITE(166077))); t256376 ? Value(t256376) : get(self, NM(951), SITE(166078)); }))) {
return Value(false);
}
return ({ const Value t256377 = get(self, NM(896), SITE(166079)); ({ const Value t256378[] = {kind3_103437}; invoke(t256377, NM(2628), SITE(166080), t256378, uint32_t(1)); }); });
}
// arrow 154888
Value w18171(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103535 = c[0]; Value w_103536 = c[1]; Value y_103537 = c[2]; 
if (!equal(({ const Value t256847 = ({ Value t256844; t256844 = ({ const Value t256846 = get(({ const Value t256845 = get(self, NM(3602), SITE(166629)); invoke(t256845, NM(3885), SITE(166630), nullptr, uint32_t(0)); }), NM(2383), SITE(166631)); if (t256846.none()) goto L256843; get(t256846, NM(104), SITE(166632)); }); L256843: t256844; }); !t256847.none() ? t256847 : Value(1.0); }), Value(2.0))) {
return undefined;
}
Value D10_103538 = get(self, NM(914), SITE(166633)); Value f3_103539 = get(self, NM(457), SITE(166634)); Value on13_103540 = ({ const Value t256849 = ({ const Value t256848 = get(D10_103538, NM(380), SITE(166635)); !truthy(t256848) ? t256848 : Value(!truthy(get(D10_103538, NM(447), SITE(166636)))); }); !truthy(t256849) ? t256849 : get(f3_103539, NM(540), SITE(166637)); });
(void)({ const Value t256854 = ({ Value t256853 = ({ const Value t256850 = get(self, NM(3899), SITE(166638)); truthy(t256850) ? t256850 : Value(0.0); }); add(t256853, Value((({ double t256852 = (truthy(on13_103540) ? 1.0 : 0.0); (t256852 - num(({ const Value t256851 = get(self, NM(3899), SITE(166639)); truthy(t256851) ? t256851 : Value(0.0); }))); }) * 0.25))); }); set(self, NM(3899), t256854, SITE(166640)); t256854; });
if (less(get(self, NM(3899), SITE(166641)), Value(0.03), 0)) {
return undefined;
}
bool lit7_103541 = (Jmod((num(get(self, NM(148), SITE(166642))) * 1.45), 1.0) < 0.55); double X_103542 = Jround((num(w_103536) / 2.0)); double Y_103543 = Jround(num(y_103537));
(void)({ const Value t256855 = x_103535; invoke(t256855, NM(31), SITE(166643), nullptr, uint32_t(0)); });
(void)({ const double t256856 = (num(get(self, NM(3899), SITE(166644))) * 0.6); set(x_103535, NM(45), Value(t256856), SITE(166645)); t256856; });
(void)({ const Value t256857 = TX(14362); set(x_103535, NM(25), t256857, SITE(166646)); t256857; });
(void)({ const Value t256858 = x_103535; invoke(t256858, NM(174), SITE(166647), nullptr, uint32_t(0)); });
(void)({ const Value t256859 = x_103535; ({ const Value t256860[] = {Value((X_103542 + 4.0)), Value(Y_103543), Value(14.0), Value(0.0), Value(7.0)}; invoke(t256859, NM(190), SITE(166648), t256860, uint32_t(5)); }); });
(void)({ const Value t256861 = x_103535; invoke(t256861, NM(176), SITE(166649), nullptr, uint32_t(0)); });
(void)({ const double t256862 = (num(get(self, NM(3899), SITE(166650))) * (lit7_103541 ? 1.0 : 0.25)); set(x_103535, NM(45), Value(t256862), SITE(166651)); t256862; });
(void)({ const Value t256863 = TX(14363); set(x_103535, NM(25), t256863, SITE(166652)); t256863; });
(void)({ const Value t256864 = x_103535; invoke(t256864, NM(174), SITE(166653), nullptr, uint32_t(0)); });
(void)({ const Value t256865 = x_103535; ({ const Value t256866[] = {Value((X_103542 + 13.0)), Value(Y_103543)}; invoke(t256865, NM(181), SITE(166654), t256866, uint32_t(2)); }); });
(void)({ const Value t256867 = x_103535; ({ const Value t256868[] = {Value((X_103542 + 4.0)), Value((Y_103543 - 7.0))}; invoke(t256867, NM(180), SITE(166655), t256868, uint32_t(2)); }); });
(void)({ const Value t256869 = x_103535; ({ const Value t256870[] = {Value((X_103542 + 4.0)), Value((Y_103543 - 3.0))}; invoke(t256869, NM(180), SITE(166656), t256870, uint32_t(2)); }); });
(void)({ const Value t256871 = x_103535; ({ const Value t256872[] = {Value((X_103542 - 5.0)), Value((Y_103543 - 3.0))}; invoke(t256871, NM(180), SITE(166657), t256872, uint32_t(2)); }); });
(void)({ const Value t256873 = x_103535; ({ const Value t256874[] = {Value((X_103542 - 5.0)), Value((Y_103543 + 3.0))}; invoke(t256873, NM(180), SITE(166658), t256874, uint32_t(2)); }); });
(void)({ const Value t256875 = x_103535; ({ const Value t256876[] = {Value((X_103542 + 4.0)), Value((Y_103543 + 3.0))}; invoke(t256875, NM(180), SITE(166659), t256876, uint32_t(2)); }); });
(void)({ const Value t256877 = x_103535; ({ const Value t256878[] = {Value((X_103542 + 4.0)), Value((Y_103543 + 7.0))}; invoke(t256877, NM(180), SITE(166660), t256878, uint32_t(2)); }); });
(void)({ const Value t256879 = x_103535; invoke(t256879, NM(179), SITE(166661), nullptr, uint32_t(0)); });
(void)({ const Value t256880 = x_103535; invoke(t256880, NM(176), SITE(166662), nullptr, uint32_t(0)); });
(void)({ const Value t256881 = x_103535; invoke(t256881, NM(38), SITE(166663), nullptr, uint32_t(0)); });
return undefined;
}
// function 155068
Value w18196(const Call& c) { (void)c;   const double lies3_103694 = num(c.fn->held_()[0]);  Value v_103699 = c[0]; Value i2_103700 = c[1]; 
return add(v_103699, Value(((num(element(listed({Value(222.0), Value(229.0), Value(236.0)}), i2_103700)) - num(v_103699)) * lies3_103694)));
}
// function 155274
Value w18225(const Call& c) { (void)c;   const double air_103797 = num(c.fn->held_()[0]); const Value x_103608 = c.fn->held_()[1];  Value s2_103803 = c[0]; Value q2_103804 = c[1]; 
return add(add(s2_103803, f18223(q2_103804, x_103608)), Value(air_103797));
}
// set 155387
static Sleeper g18233(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value on13_103822 = c[0]; 
if (!truthy(on13_103822)) {
{
(void)({ const bool t257698 = false; set(self, NM(126), Value(t257698), SITE(167658)); t257698; });
(void)({ const Value t257699 = TX(2); set(self, NM(538), t257699, SITE(167659)); t257699; });
(void)({ Value t257701; t257701 = ({ const Value t257702 = global(NM(1140), SITE(167660)); const Value t257703 = get(t257702, NM(3914), SITE(167661)); if (t257703.none()) goto L257700; ({ const Value t257704[] = {Value(false)}; call(t257703, t257702, t257704, uint32_t(1)); }); }); L257700: t257701; });
(void)({ const Value t257705[] = {TX(14417), get(self, NM(2032), SITE(167663))}; call(global(NM(3915), SITE(167662)), undefined, t257705, uint32_t(2)); });
(void)({ const Value t257706[] = {TX(14418), get(self, NM(3910), SITE(167665))}; call(global(NM(3915), SITE(167664)), undefined, t257706, uint32_t(2)); });
co_return ({ const Value t257707 = self; invoke(t257707, NM(2479), SITE(167666), nullptr, uint32_t(0)); });
}
}
Value D10_103823 = get(global(NM(1140), SITE(167667)), NM(3916), SITE(167668));
if (!truthy(D10_103823)) {
co_return ({ const Value t257708 = TX(226); set(self, NM(538), t257708, SITE(167669)); t257708; });
}
if (truthy(get(D10_103823, NM(3917), SITE(167670)))) {
{
{ bool t257711 = false; Value t257710; try {
if (!equal((co_await Wait{({ const Value t257712 = D10_103823; invoke(t257712, NM(3917), SITE(167671), nullptr, uint32_t(0)); })}), TX(14419))) {
co_return ({ const Value t257713 = TX(2828); set(self, NM(538), t257713, SITE(167672)); t257713; });
}
}
 catch (Thrown& t257709) { t257711 = true; t257710 = t257709.v; } if (t257711) { 
co_return ({ const Value t257714 = TX(64); set(self, NM(538), t257714, SITE(167673)); t257714; });
} }
}
}
if (!truthy(get(self, NM(126), SITE(167674)))) {
{
(void)({ const bool t257715 = true; set(self, NM(126), Value(t257715), SITE(167675)); t257715; });
(void)({ const Value t257716 = self; invoke(t257716, NM(2479), SITE(167676), nullptr, uint32_t(0)); });
(void)({ Value t257718; t257718 = ({ const Value t257719 = global(NM(1140), SITE(167677)); const Value t257720 = get(t257719, NM(3914), SITE(167678)); if (t257720.none()) goto L257717; ({ const Value t257721[] = {Value(true)}; call(t257720, t257719, t257721, uint32_t(1)); }); }); L257717: t257718; });
(void)({ const Value t257722[] = {TX(14417), get(self, NM(2032), SITE(167680))}; call(global(NM(2410), SITE(167679)), undefined, t257722, uint32_t(2)); });
(void)({ const Value t257723[] = {TX(14418), get(self, NM(3910), SITE(167682))}; call(global(NM(2410), SITE(167681)), undefined, t257723, uint32_t(2)); });
(void)({ const Value t257724 = TX(2461); set(self, NM(538), t257724, SITE(167683)); t257724; });
(void)(co_await Wait{({ const Value t257725[] = {Value(function(w18234, "", 1, {}, 2))}; construct(global(NM(3011), SITE(167684)), t257725, uint32_t(1)); })});
if ((equal(get(self, NM(580), SITE(167685)), null) && !truthy(get(self, NM(147), SITE(167686))))) {
(void)({ const Value t257726 = TX(226); set(self, NM(538), t257726, SITE(167687)); t257726; });
}
}
}
co_return get(self, NM(538), SITE(167688));
}
Value w18233(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18233(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 156288
Value w18323(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_104232 = c.fn->held_()[0];  Value c2_104237 = c[0]; 
return ({ const Value t258722 = self; ({ const Value t258723[] = {p_104232, c2_104237}; invoke(t258722, NM(1654), SITE(168544), t258723, uint32_t(2)); }); });
}
// lines 157542
Value w18468(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14976)}), listed({TX(2), TX(14977)})});
}
// only 158000
Value w18602(const Call& c) { (void)c;     Value x_104584 = c[0]; 
return get(get(x_104584, NM(196), SITE(169192)), NM(2068), SITE(169193));
}
// log 158033
Value w18615(const Call& c) { Globals& G = *now_; (void)c;     Value x_104587 = c[0]; 
return glue({TX(15529), (truthy(({ const Value t259259[] = {x_104587}; call(G.comes_4920, undefined, t259259, uint32_t(1)); })) ? TX(3691) : TX(15530)), TX(15531)});
}
// function 158329
Value w18656(const Call& c) { (void)c;     Value x_104634 = c[0]; Value y_104635 = c[1]; 
return add(x_104634, y_104635);
}
// grown3 158488
Value w18684(const Call& c) { (void)c;     Value x_104695 = c[0]; 
return Value((0.15 + (0.85 * num(({ const Value t259378 = get(x_104695, NM(251), SITE(169291)); !t259378.none() ? t259378 : Value(1.0); })))));
}
// mixPace 158687
Value w18721(const Call& c) { (void)c;     Value car3_104765 = c[0]; 
return Value((!truthy(get(car3_104765, NM(615), SITE(169381))) ? 1.0 : (!truthy(get(get(car3_104765, NM(615), SITE(169379)), NM(1241), SITE(169380))) ? 1.004 : (equal(get(get(car3_104765, NM(615), SITE(169377)), NM(158), SITE(169378)), TX(14776)) ? 0.994 : 1.002))));
}
// sitPay 159257
Value w18830(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104956 = c[0]; 
if (equal(get(get(s2_104956, NM(798), SITE(169644)), NM(158), SITE(169645)), TX(2814))) {
return ({ const Value t259866 = G.W8_5207; ({ const Value t259867[] = {s2_104956}; invoke(t259866, NM(496), SITE(169646), t259867, uint32_t(1)); }); });
}
if (!equal(get(get(s2_104956, NM(798), SITE(169647)), NM(158), SITE(169648)), TX(3057))) {
return ({ const Value t259869 = ({ Value t259868 = G.SITPAY_5118; element(t259868, get(get(s2_104956, NM(798), SITE(169649)), NM(158), SITE(169650))); }); truthy(t259869) ? t259869 : Value(0.0); });
}
Value c2_104957 = ({ const Value t259870 = get(s2_104956, NM(1417), SITE(169651)); ({ const Value t259871[] = {Value(function(w18831, "", 1, {s2_104956}, 2))}; invoke(t259870, NM(370), SITE(169652), t259871, uint32_t(1)); }); });
return (truthy(c2_104957) ? ({ const Value t259872[] = {Value(f5285(c2_104957))}; call(G.round52_4942, undefined, t259872, uint32_t(1)); }) : Value(0.0));
}
// text 159276
Value w18864(const Call& c) { (void)c;      
return TX(15605);
}
// swap 159696
Value w18958(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105147 = c[0]; Value id_105148 = c[1]; Value k_105149 = c[2]; 
(void)({ const Value t260484[] = {s2_105147}; call(G.free2_5129, undefined, t260484, uint32_t(1)); });
Value c2_105150 = ({ const Value t260485[] = {s2_105147, id_105148}; call(G.own8_5056, undefined, t260485, uint32_t(2)); }); Value n3_105151 = ({ Value t260487; t260487 = ({ Value t260489 = ({ const Value t260488 = c2_105150; if (t260488.none()) goto L260486; get(t260488, NM(893), SITE(170121)); }); element(t260489, num(k_105149)); }); L260486: t260487; });
(void)({ const Value t260490[] = {n3_105151, TX(2969)}; call(G.need2_5128, undefined, t260490, uint32_t(2)); });
(void)({ Value t260492 = get(c2_105150, NM(893), SITE(170123)); double t260493 = num(k_105149); ({ const Value t260491 = get(c2_105150, NM(1745), SITE(170122)); put(t260492, Value(t260493), t260491); t260491; }); });
(void)({ const Value t260494 = n3_105151; set(c2_105150, NM(1745), t260494, SITE(170124)); t260494; });
return undefined;
}
// function 159889
Value w18982(const Call& c) { (void)c;     Value l_105223 = c[0]; 
return get(l_105223, NM(2115), SITE(170463));
}
// buyback 160155
Value w19003(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105287 = c[0]; 
Value e_105288 = get(s2_105287, NM(2098), SITE(170604));
(void)({ const Value t261128[] = {({ const bool t261132 = equal(({ Value t261130; t261130 = ({ const Value t261131 = e_105288; if (t261131.none()) goto L261129; get(t261131, NM(1807), SITE(170605)); }); L261129: t261130; }), TX(3386)); !t261132 ? Value(t261132) : get(e_105288, NM(2197), SITE(170606)); }), TX(15834)}; call(G.need2_5128, undefined, t261128, uint32_t(2)); });
(void)({ const Value t261133[] = {s2_105287, get(e_105288, NM(2155), SITE(170607))}; call(G.cash_5131, undefined, t261133, uint32_t(2)); });
(void)f5281(s2_105287, Value((-num(get(e_105288, NM(2155), SITE(170608))))), TX(3361));
(void)({ const bool t261134 = false; set(e_105288, NM(2197), Value(t261134), SITE(170609)); t261134; });
(void)({ const Value t261136 = ({ const Value t261135[] = {s2_105287, get(e_105288, NM(2163), SITE(170610))}; call(G.nameOf_5061, undefined, t261135, uint32_t(2)); }); set(e_105288, NM(2183), t261136, SITE(170611)); t261136; });
(void)({ const Value t261137 = get(e_105288, NM(1767), SITE(170612)); set(e_105288, NM(3982), t261137, SITE(170613)); t261137; });
(void)({ const Value t261139 = add(({ const Value t261138 = get(e_105288, NM(2147), SITE(170614)); truthy(t261138) ? t261138 : Value(0.0); }), Value(1.0)); set(e_105288, NM(2147), t261139, SITE(170615)); t261139; });
(void)({ const Value t261140 = get(e_105288, NM(2102), SITE(170616)); ({ const Value t261141[] = {TX(15835)}; invoke(t261140, NM(2), SITE(170617), t261141, uint32_t(1)); }); });
(void)({ const bool t261142 = true; set(e_105288, NM(2172), Value(t261142), SITE(170618)); t261142; });
(void)({ const Value t261143 = TX(3377); set(e_105288, NM(1807), t261143, SITE(170619)); t261143; });
(void)f5403(s2_105287);
return undefined;
}
// function 161360
Value w19101(const Call& c) { (void)c;   const Value day17_105482 = c.fn->held_()[0];  Value x_105486 = c[0]; 
return Value(equal(get(get(x_105486, NM(581), SITE(171097)), NM(278), SITE(171098)), day17_105482));
}
// function 161465
Value w19166(const Call& c) { (void)c;   const Value s2_105599 = c.fn->held_()[0]; const Value c2_105602 = c.fn->held_()[1]; const Value j_105621 = c.fn->held_()[2];  Value h4_105623 = c[0]; 
return made(SHAPE(2593), {h4_105623, f5366(s2_105599, c2_105602, j_105621, h4_105623)});
}
// function 161477
Value w19180(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105602 = c.fn->held_()[0]; const Value f3_105643 = c.fn->held_()[1]; const Value gone2_105606 = c.fn->held_()[2];  Value h4_105644 = c[0]; 
return ({ const Value t262498[] = {({ Value t262500 = ({ const Value t262499[] = {get(c2_105602, NM(135), SITE(171975)), f3_105643}; call(G.finalName_5137, undefined, t262499, uint32_t(2)); }); add(t262500, (equal(h4_105644, TX(2925)) ? TX(2) : TX(16227))); }), listed({TX(4573), get(c2_105602, NM(49), SITE(171976)), f3_105643, h4_105644}), made(SHAPE(757), {({ const Value t262501[] = {get(c2_105602, NM(135), SITE(171977)), h4_105644}; call(G.finalPrice_5135, undefined, t262501, uint32_t(2)); }), Value((equal(h4_105644, TX(2925)) ? 1.0 : 0.0)), ({ const Value t262502[] = {c2_105602, f3_105643, h4_105644}; call(G.finalNote_5138, undefined, t262502, uint32_t(3)); }), gone2_105606})}; call(G.ch_5198, undefined, t262498, uint32_t(3)); });
}
// market 161521
Value w19205(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105688 = c[0]; Value id_105689 = c[1]; 
Value l_105690 = ({ const Value t262620 = get(s2_105688, NM(1782), SITE(172089)); ({ const Value t262621[] = {Value(function(w19206, "", 1, {id_105689}, 2))}; invoke(t262620, NM(370), SITE(172090), t262621, uint32_t(1)); }); });
if (!truthy(l_105690)) {
return made(SHAPE(2605), {TX(3677), TX(3689), ({ Value t262623 = listed({TX(16254), TX(16255), TX(16256), TX(16257)}); element(t262623, ({ const Value t262622[] = {s2_105688}; call(G.tier_5111, undefined, t262622, uint32_t(1)); })); }), G.SCREENS_5201, ({ Arr* t262624 = array(3); spread(t262624, ({ const Value t262628 = ({ const Value t262626 = ({ Arr* t262625 = array(1); spread(t262625, get(s2_105688, NM(1782), SITE(172091))); Value{t262625}; }); ({ const Value t262627[] = {Value(function(w19207, "", 2, {}, 2))}; invoke(t262626, NM(67), SITE(172092), t262627, uint32_t(1)); }); }); ({ const Value t262629[] = {Value(function(w19208, "", 1, {s2_105688}, 2))}; invoke(t262628, NM(16), SITE(172093), t262629, uint32_t(1)); }); })); t262624->push(made(SHAPE(746), {TX(2), listed({made(SHAPE(2588), {TX(16247), listed({TX(16246)}), TX(16258)})})})); t262624->push(made(SHAPE(774), {Value(1.0), TX(16259), (truthy(({ const Value t262635 = lengthOf(get(s2_105688, NM(2095), SITE(172098)), SITE(172099)); !truthy(t262635) ? t262635 : Value(!truthy(get(s2_105688, NM(2090), SITE(172100)))); })) ? glue({TX(16171), ({ const Value t262630[] = {({ const Value t262631 = global(NM(14), SITE(172094)); ({ Arr* t262632 = array(1); spread(t262632, ({ const Value t262633 = get(s2_105688, NM(2095), SITE(172095)); ({ const Value t262634[] = {Value(function(w19209, "", 1, {}, 2))}; invoke(t262633, NM(16), SITE(172096), t262634, uint32_t(1)); }); })); const Value t262632r = invoke(t262631, NM(302), SITE(172097), t262632->a, uint32_t(t262632->n)); keep(t262632); t262632r; }); })}; call(G.money_4941, undefined, t262630, uint32_t(1)); })}) : TX(2)), (truthy(get(s2_105688, NM(2090), SITE(172103))) ? glue({TX(16260), ({ const Value t262636[] = {get(get(s2_105688, NM(2090), SITE(172101)), NM(135), SITE(172102))}; call(G.a_4970, undefined, t262636, uint32_t(1)); }), TX(16261)}) : TX(16262)), (truthy(({ const Value t262639 = get(s2_105688, NM(2090), SITE(172106)); truthy(t262639) ? t262639 : get(s2_105688, NM(2089), SITE(172107)); })) ? Value(array()) : ({ const Value t262637 = get(s2_105688, NM(2095), SITE(172104)); ({ const Value t262638[] = {Value(function(w19210, "", 2, {s2_105688}, 2))}; invoke(t262637, NM(490), SITE(172105), t262638, uint32_t(1)); }); }))})); Value{t262624}; })});
}
Value c2_105691 = get(l_105690, NM(957), SITE(172108)); Value clues_105692 = ({ const Value t262640 = get(l_105690, NM(1960), SITE(172109)); ({ const Value t262641[] = {Value(function(w19211, "", 1, {c2_105691}, 2))}; invoke(t262640, NM(16), SITE(172110), t262641, uint32_t(1)); }); }); Value k_105693 = get(l_105690, NM(2144), SITE(172111));
return made(SHAPE(2606), {TX(3677), glue({({ const Value t262642[] = {get(c2_105691, NM(135), SITE(172112))}; call(G.carName_4958, undefined, t262642, uint32_t(1)); }), TX(2726), get(({ Value t262643 = G.CARS4_4952; element(t262643, get(c2_105691, NM(135), SITE(172113))); }), NM(411), SITE(172114))}), glue({get(l_105690, NM(125), SITE(172115)), TX(220), (truthy(get(l_105690, NM(1226), SITE(172117))) ? glue({TX(16263), ({ const Value t262644[] = {get(l_105690, NM(1226), SITE(172116))}; call(G.money_4941, undefined, t262644, uint32_t(1)); }), TX(2846)}) : TX(2))}), get(c2_105691, NM(135), SITE(172118)), ({ const Value t262645[] = {c2_105691}; call(G.coatOf_5031, undefined, t262645, uint32_t(1)); }), get(l_105690, NM(49), SITE(172119)), (truthy(get(l_105690, NM(3979), SITE(172120))) ? TX(2) : TX(16264)), listed({listed({TX(16265), ({ const Value t262646[] = {get(l_105690, NM(535), SITE(172121))}; call(G.money_4941, undefined, t262646, uint32_t(1)); })}), listed({TX(16266), glue({({ const Value t262647[] = {get(({ Value t262648 = G.CARS4_4952; element(t262648, get(c2_105691, NM(135), SITE(172122))); }), NM(2075), SITE(172123))}; call(G.money_4941, undefined, t262647, uint32_t(1)); }), TX(2874), ({ const Value t262649[] = {get(({ Value t262650 = G.CARS4_4952; element(t262650, get(c2_105691, NM(135), SITE(172124))); }), NM(2079), SITE(172125))}; call(G.money_4941, undefined, t262649, uint32_t(1)); })})}), listed({TX(2738), glue({({ const Value t262651[] = {get(c2_105691, NM(135), SITE(172126)), get(get(c2_105691, NM(1745), SITE(172127)), NM(56), SITE(172128))}; call(G.tyreName_4972, undefined, t262651, uint32_t(2)); }), TX(2726), get(get(c2_105691, NM(1745), SITE(172129)), NM(12), SITE(172130)), TX(4856)})}), listed({TX(3696), ({ const Value t262652[] = {get(s2_105688, NM(1950), SITE(172131))}; call(G.money_4941, undefined, t262652, uint32_t(1)); })})}), f5414(s2_105688, c2_105691), listed({TX(3677)}), listed({made(SHAPE(749), {TX(16267), ({ const Value t262671 = ({ Arr* t262653 = array(3); spread(t262653, (truthy(({ const Value t262654 = get(l_105690, NM(3979), SITE(172135)); truthy(t262654) ? t262654 : get(l_105690, NM(2143), SITE(172136)); })) ? (truthy(lengthOf(clues_105692, SITE(172133))) ? clues_105692 : listed({(truthy(get(l_105690, NM(2143), SITE(172132))) ? TX(16155) : TX(16268))})) : (truthy(get(l_105690, NM(3639), SITE(172134))) ? Value(array()) : listed({TX(16269)})))); spread(t262653, (truthy(get(l_105690, NM(3639), SITE(172144))) ? listed({(truthy(lengthOf(get(l_105690, NM(3639), SITE(172142)), SITE(172143))) ? ({ const Value t262659 = ({ const Value t262657 = ({ const Value t262655 = get(l_105690, NM(3639), SITE(172137)); ({ const Value t262656[] = {Value(function(w19212, "", 1, {c2_105691}, 2))}; invoke(t262655, NM(16), SITE(172138), t262656, uint32_t(1)); }); }); ({ const Value t262658[] = {global(NM(519), SITE(172139))}; invoke(t262657, NM(52), SITE(172140), t262658, uint32_t(1)); }); }); ({ const Value t262660[] = {TX(220)}; invoke(t262659, NM(17), SITE(172141), t262660, uint32_t(1)); }); }) : TX(16270))}) : Value(array()))); spread(t262653, (truthy(k_105693) ? listed({glue({get(({ Value t262661 = G.HANDS_4986; element(t262661, get(k_105693, NM(936), SITE(172145))); }), NM(64), SITE(172146)), TX(16271), ({ const Value t262662[] = {get(k_105693, NM(1901), SITE(172147))}; call(G.cond_5197, undefined, t262662, uint32_t(1)); }), TX(16272), ({ const Value t262663[] = {get(k_105693, NM(1908), SITE(172148))}; call(G.cond_5197, undefined, t262663, uint32_t(1)); }), TX(16273), ({ const Value t262664[] = {get(k_105693, NM(1983), SITE(172149))}; call(G.cond_5197, undefined, t262664, uint32_t(1)); }), TX(2807), (truthy(({ const Value t262670 = lengthOf(get(k_105693, NM(3980), SITE(172155)), SITE(172156)); truthy(t262670) ? t262670 : get(l_105690, NM(1010), SITE(172157)); })) ? add(({ const Value t262668 = ({ const Value t262666 = ({ Arr* t262665 = array(2); spread(t262665, get(k_105693, NM(3980), SITE(172150))); spread(t262665, (truthy(get(l_105690, NM(1010), SITE(172152))) ? listed({get(l_105690, NM(1010), SITE(172151))}) : Value(array()))); Value{t262665}; }); ({ const Value t262667[] = {Value(function(w19213, "", 1, {c2_105691}, 2))}; invoke(t262666, NM(16), SITE(172153), t262667, uint32_t(1)); }); }); ({ const Value t262669[] = {TX(2807)}; invoke(t262668, NM(17), SITE(172154), t262669, uint32_t(1)); }); }), TX(2846)) : TX(16274))})}) : Value(array()))); Value{t262653}; }); ({ const Value t262672[] = {TX(220)}; invoke(t262671, NM(17), SITE(172158), t262672, uint32_t(1)); }); }), listed({({ const Value t262673[] = {TX(16275), listed({TX(16276), get(l_105690, NM(49), SITE(172159))}), made(SHAPE(759), {TX(16264), (truthy(get(l_105690, NM(3979), SITE(172160))) ? TX(16277) : TX(2))})}; call(G.ch_5198, undefined, t262673, uint32_t(3)); }), ({ const Value t262674[] = {TX(16278), listed({TX(16279), get(l_105690, NM(49), SITE(172161))}), made(SHAPE(755), {Value(1.0), TX(16280), (truthy(get(l_105690, NM(2143), SITE(172162))) ? TX(15632) : TX(2))})}; call(G.ch_5198, undefined, t262674, uint32_t(3)); }), ({ const Value t262675[] = {TX(16281), listed({TX(13855), get(l_105690, NM(49), SITE(172163)), TX(2929)}), made(SHAPE(754), {Value(50.0), TX(16282), (truthy(k_105693) ? TX(15633) : TX(2))})}; call(G.ch_5198, undefined, t262675, uint32_t(3)); }), ({ const Value t262676[] = {TX(16283), listed({TX(13855), get(l_105690, NM(49), SITE(172164)), TX(2931)}), made(SHAPE(754), {Value(140.0), TX(16163), (truthy(k_105693) ? TX(15633) : TX(2))})}; call(G.ch_5198, undefined, t262676, uint32_t(3)); })})}), made(SHAPE(749), {TX(16284), ({ const Value t262677[] = {s2_105688, c2_105691}; call(G.toRace_5058, undefined, t262677, uint32_t(2)); }), Value(array())}), made(SHAPE(746), {TX(16285), ({ Arr* t262678 = array(3); t262678->push(({ const Value t262679[] = {TX(16286), listed({TX(4625), get(l_105690, NM(49), SITE(172165))}), made(SHAPE(759), {TX(16287), (truthy(get(l_105690, NM(2145), SITE(172166))) ? TX(15634) : TX(2))})}; call(G.ch_5198, undefined, t262679, uint32_t(3)); })); t262678->push(({ const Value t262680[] = {TX(16288), listed({TX(4627), get(l_105690, NM(49), SITE(172167))}), made(SHAPE(2607), {get(l_105690, NM(535), SITE(172168)), Value(true), (less(lengthOf(get(s2_105688, NM(1417), SITE(172169)), SITE(172170)), Value(4.0), 3) ? TX(16289) : TX(2))})}; call(G.ch_5198, undefined, t262680, uint32_t(3)); })); spread(t262678, (less(get(l_105690, NM(535), SITE(172181)), Value(12000.0), 3) ? listed({({ const Value t262681[] = {TX(16290), listed({TX(4628), get(l_105690, NM(49), SITE(172171))}), made(SHAPE(754), {({ const Value t262682[] = {Value((num(get(l_105690, NM(535), SITE(172172))) * 0.35))}; call(G.round52_4942, undefined, t262682, uint32_t(1)); }), glue({TX(16291), ({ const Value t262683[] = {Value((({ Value t262685 = get(l_105690, NM(535), SITE(172173)); (num(t262685) - num(({ const Value t262684[] = {Value((num(get(l_105690, NM(535), SITE(172174))) * 0.35))}; call(G.round52_4942, undefined, t262684, uint32_t(1)); }))); }) * 0.006))}; call(G.money_4941, undefined, t262683, uint32_t(1)); }), TX(16292)}), (less(get(s2_105688, NM(64), SITE(172180)), Value(40.0), 0) ? TX(16293) : (truthy(get(s2_105688, NM(2023), SITE(172179))) ? TX(16294) : (({ Value t262687 = get(get(s2_105688, NM(1990), SITE(172177)), NM(3981), SITE(172178)); less(t262687, ({ const Value t262686[] = {s2_105688}; call(G.stamp2_5055, undefined, t262686, uint32_t(1)); }), 1); }) ? TX(15723) : (less(lengthOf(get(s2_105688, NM(1417), SITE(172175)), SITE(172176)), Value(4.0), 3) ? TX(16289) : TX(2)))))})}; call(G.ch_5198, undefined, t262681, uint32_t(3)); })}) : Value(array()))); Value{t262678}; })})})});
}
// function 161579
Value w19236(const Call& c) { (void)c;   const Value n3_105742 = c.fn->held_()[0];  Value x_105743 = c[0]; 
return Value(!equal(get(x_105743, NM(140), SITE(172345)), n3_105742));
}
// wear 161818
Value w19281(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_105855 = get(get(get(get(self, NM(3602), SITE(172800)), NM(631), SITE(172801)), NM(1834), SITE(172802)), NM(957), SITE(172803));
return listed({get(c2_105855, NM(1901), SITE(172804)), get(c2_105855, NM(1908), SITE(172805)), get(c2_105855, NM(1745), SITE(172806)), get(c2_105855, NM(1985), SITE(172807))});
}
// hear 161896
Value w19298(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_105921 = c[0]; Value broke_105922 = c[1]; Value hand7_105923 = c[2]; 
const Value t263366 = get(self, NM(3602), SITE(173028)); needObject(t263366); Value S37_105924 = get(t263366, NM(631), SITE(173029)); Value host4_105925 = get(t263366, NM(2253), SITE(173030));
if (!truthy(car3_105921)) {
return ({ const Value t263367 = self; invoke(t263367, NM(2166), SITE(173031), nullptr, uint32_t(0)); });
}
if (truthy(get(S37_105924, NM(1834), SITE(173032)))) {
return undefined;
}
if (!truthy(get(self, NM(1403), SITE(173033)))) {
(void)({ const Value t263368 = self; ({ const Value t263369[] = {made(SHAPE(2624), {Value(true), car3_105921, Value(true)})}; invoke(t263368, NM(388), SITE(173034), t263369, uint32_t(1)); }); });
}
(void)({ const Value t263370 = car3_105921; set(get(S37_105924, NM(1834), SITE(173035)), NM(957), t263370, SITE(173036)); t263370; });
(void)({ const Value t263371 = get(car3_105921, NM(135), SITE(173037)); set(S37_105924, NM(135), t263371, SITE(173038)); t263371; });
(void)({ const Value t263372 = ({ 0.0; undefined; }); set(S37_105924, NM(2377), t263372, SITE(173039)); t263372; });
(void)({ const Value t263373 = TX(2243); set(S37_105924, NM(1047), t263373, SITE(173040)); t263373; });
if (truthy(hand7_105923)) {
(void)({ const Value t263375 = ({ Obj* t263374 = object(2); copyInto(t263374, get(S37_105924, NM(2383), SITE(173041))); t263374->put(NM(526), Value(2.0)); Value{t263374}; }); set(S37_105924, NM(2383), t263375, SITE(173042)); t263375; });
}
(void)({ const Value t263376 = get(self, NM(3602), SITE(173043)); invoke(t263376, NM(3992), SITE(173044), nullptr, uint32_t(0)); });
(void)({ const Value t263377[] = {get(self, NM(208), SITE(173046))}; call(global(NM(2391), SITE(173045)), undefined, t263377, uint32_t(1)); });
(void)({ const Value t263378 = host4_105925; ({ const Value t263379[] = {TX(2715), made(SHAPE(67), {Value(true)})}; invoke(t263378, NM(2374), SITE(173047), t263379, uint32_t(2)); }); });
if (truthy(hand7_105923)) {
{
(void)({ const Value t263380 = host4_105925; ({ const Value t263381[] = {TX(2777), made(SHAPE(1094), {Value(72.0), Value(0.0)})}; invoke(t263380, NM(2374), SITE(173048), t263381, uint32_t(2)); }); });
return Value(true);
}
}
Value t0_105926 = ({ const Value t263382 = global(NM(1058), SITE(173049)); invoke(t263382, NM(966), SITE(173050), nullptr, uint32_t(0)); });
(void)({ const Value t263383 = host4_105925; ({ const Value t263384[] = {TX(2777), made(SHAPE(1094), {Value(72.0), Value(0.0)})}; invoke(t263383, NM(2374), SITE(173051), t263384, uint32_t(2)); }); });
(void)({ const Value t263385[] = {Value(function(w19299, "", 0, {host4_105925, self}, 2)), Value(500.0)}; call(global(NM(1060), SITE(173052)), undefined, t263385, uint32_t(2)); });
(void)({ const Value t263387 = ({ const Value t263386[] = {Value(function(w19300, "", 0, {host4_105925, t0_105926, broke_105922, S37_105924, car3_105921, self}, 2)), Value(60.0)}; call(global(NM(2394), SITE(173053)), undefined, t263386, uint32_t(2)); }); set(self, NM(208), t263387, SITE(173054)); t263387; });
return undefined;
}
// quiet 161934
Value w19304(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t263411; t263411 = ({ const Value t263412 = get(get(get(self, NM(3602), SITE(173085)), NM(631), SITE(173086)), NM(1834), SITE(173087)); if (t263412.none()) goto L263410; get(t263412, NM(2028), SITE(173088)); }); L263410: t263411; }))) {
return undefined;
}
(void)({ const Value t263413[] = {get(self, NM(208), SITE(173090))}; call(global(NM(2391), SITE(173089)), undefined, t263413, uint32_t(1)); });
(void)({ const double t263414 = 0.0; set(self, NM(208), Value(t263414), SITE(173091)); t263414; });
(void)({ const Value t263415 = get(get(self, NM(3602), SITE(173092)), NM(2253), SITE(173093)); ({ const Value t263416[] = {TX(1199), made(SHAPE(67), {Value(false)})}; invoke(t263415, NM(2374), SITE(173094), t263416, uint32_t(2)); }); });
(void)({ const bool t263417 = true; set(get(get(get(self, NM(3602), SITE(173095)), NM(631), SITE(173096)), NM(1834), SITE(173097)), NM(951), Value(t263417), SITE(173098)); t263417; });
(void)({ const Value t263418 = self; invoke(t263418, NM(38), SITE(173099), nullptr, uint32_t(0)); });
return undefined;
}
// function 162568
Value w19357(const Call& c) { (void)c;     Value c2_106015 = c[0]; 
double u_106016 = Jmod(num(get(c2_106015, NM(147), SITE(173293))), 3.4); Value a2_106017 = add(element(get(get(c2_106015, NM(663), SITE(173294)), NM(391), SITE(173295)), 0.0), Value((3.3 * 0.28))); Value k_106018 = get(get(c2_106015, NM(549), SITE(173296)), NM(158), SITE(173297));
if (!truthy(({ Value t263593; t263593 = ({ const Value t263594 = get(get(c2_106015, NM(77), SITE(173298)), NM(957), SITE(173299)); if (t263594.none()) goto L263592; get(t263594, NM(4009), SITE(173300)); }); L263592: t263593; }))) {
(void)({ const Value t263595 = get(c2_106015, NM(236), SITE(173301)); ({ const Value t263596[] = {({ const Value t263597 = c2_106015; ({ const Value t263598[] = {a2_106017}; invoke(t263597, NM(108), SITE(173302), t263598, uint32_t(1)); }); }), get(get(c2_106015, NM(549), SITE(173303)), NM(8), SITE(173304)), Value(function(w19358, "", 1, {Value(u_106016)}, 2))}; invoke(t263595, NM(53), SITE(173305), t263596, uint32_t(3)); }); });
}
return undefined;
}
// weeks 163193
Value w19469(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks_5332;
}
// function 163993
Value w19550(const Call& c) { (void)c;     Value c2_106484 = c[0]; 
if (!equal(get(get(c2_106484, NM(77), SITE(174244)), NM(2270), SITE(174245)), TX(3993))) {
return undefined;
}
(void)({ const Value t264796 = c2_106484; ({ const Value t264797[] = {TX(3993), Value(function(w19551, "", 1, {c2_106484}, 2))}; invoke(t264796, NM(2272), SITE(174246), t264797, uint32_t(2)); }); });
return undefined;
}
// function 164343
Value w19622(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106679 = c[0]; 
const Value t265277 = c2_106679; needObject(t265277); Value P15_106680 = get(t265277, NM(663), SITE(174612)); Value r_106681 = ({ const Value t265278[] = {TX(2929), Value((num(get(P15_106680, NM(12), SITE(174613))) - 0.5))}; construct(G.Way2_5266, t265278, uint32_t(2)); }); Value h4_106682 = ({ const Value t265279[] = {TX(2930), get(P15_106680, NM(465), SITE(174614))}; construct(G.Way2_5266, t265279, uint32_t(2)); }); Value has9_106683 = made(SHAPE(121), {TX(55), TX(4288)});
(void)({ const Value t265282 = ({ const Value t265280 = r_106681; ({ const Value t265281[] = {Value((num(get(P15_106680, NM(465), SITE(174615))) - 0.72)), Value(1.0), has9_106683}; invoke(t265280, NM(945), SITE(174616), t265281, uint32_t(3)); }); }); ({ const Value t265283[] = {Value(1.0)}; invoke(t265282, NM(674), SITE(174617), t265283, uint32_t(1)); }); });
Value t0_106684 = get(r_106681, NM(147), SITE(174618));
(void)({ const Value t265290 = ({ const Value t265288 = ({ const Value t265286 = ({ const Value t265284 = r_106681; ({ const Value t265285[] = {TX(976), Value(3.4), has9_106683}; invoke(t265284, NM(949), SITE(174619), t265285, uint32_t(3)); }); }); ({ const Value t265287[] = {TX(837), Value(1.8)}; invoke(t265286, NM(949), SITE(174620), t265287, uint32_t(2)); }); }); ({ const Value t265289[] = {Value((num(get(P15_106680, NM(12), SITE(174621))) - 0.5)), Value(1.1), made(SHAPE(118), {TX(3981)})}; invoke(t265288, NM(945), SITE(174622), t265289, uint32_t(3)); }); }); ({ const Value t265291[] = {Value(1.0)}; invoke(t265290, NM(75), SITE(174623), t265291, uint32_t(1)); }); });
(void)({ const Value t265304 = ({ const Value t265302 = ({ const Value t265300 = ({ const Value t265298 = ({ const Value t265296 = ({ const Value t265294 = ({ const Value t265292 = h4_106682; ({ const Value t265293[] = {Value((num(t0_106684) - 0.3))}; invoke(t265292, NM(962), SITE(174624), t265293, uint32_t(1)); }); }); ({ const Value t265295[] = {Value((-1.0))}; invoke(t265294, NM(674), SITE(174625), t265295, uint32_t(1)); }); }); ({ const Value t265297[] = {TX(997), Value(3.4)}; invoke(t265296, NM(949), SITE(174626), t265297, uint32_t(2)); }); }); ({ const Value t265299[] = {TX(976), Value(2.4), has9_106683}; invoke(t265298, NM(949), SITE(174627), t265299, uint32_t(3)); }); }); ({ const Value t265301[] = {Value(1.0)}; invoke(t265300, NM(674), SITE(174628), t265301, uint32_t(1)); }); }); ({ const Value t265303[] = {TX(807), Value(1.4)}; invoke(t265302, NM(949), SITE(174629), t265303, uint32_t(2)); }); }); invoke(t265304, NM(75), SITE(174630), nullptr, uint32_t(0)); });
return made(SHAPE(2652), {add(({ const Value t265305[] = {r_106681, h4_106682}; call(G.longest_5267, undefined, t265305, uint32_t(2)); }), Value(0.3)), TX(16586), listed({listed({add(t0_106684, Value(0.3)), TX(2929), TX(16587)}), listed({add(t0_106684, Value(3.6)), TX(2930), TX(16588)})}), Value(array()), Value(function(w19623, "at", 1, {h4_106682, r_106681}, 2))});
}
// function 164375
Value w19636(const Call& c) { (void)c;      
return Value(1.0);
}
// DIM 164384
Value w19639(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM3_5383;
}
// answer 164393
Value w19648(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer2_5412;
}
// dim 164477
Value w19686(const Call& c) { Globals& G = *now_; (void)c;   const Value lamps3_106711 = c.fn->held_()[0]; const Value d_106712 = c.fn->held_()[1]; const Value dusk4_106713 = c.fn->held_()[2];  Value c2_106715 = c[0]; Value t265371 = c[1]; if (t265371.undef()) t265371 = Value(1.0); Value a2_106716 = t265371; 
return ({ const Value t265372[] = {({ const Value t265374 = (equal(Value(kindOf(c2_106715)), TX(104)) ? ({ const Value t265373[] = {c2_106715}; call(G.hex12_5362, undefined, t265373, uint32_t(1)); }) : c2_106715); ({ const Value t265375[] = {Value(function(w19687, "", 2, {lamps3_106711, d_106712, dusk4_106713}, 2))}; invoke(t265374, NM(16), SITE(174681), t265375, uint32_t(1)); }); }), a2_106716}; call(G.css11_5361, undefined, t265372, uint32_t(2)); });
}
// function 164855
Value w19700(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106745 = c.fn->held_()[0];  Value p_106760 = c[0]; 
(void)({ const Value t265495 = p_106760; ({ const Value t265496[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.36), TX(1500), G.INK12_5354, Value(0.01)}; invoke(t265495, NM(152), SITE(174802), t265496, uint32_t(7)); }); });
(void)({ const Value t265497 = p_106760; ({ const Value t265498[] = {Value(toStr(get(get(c2_106745, NM(77), SITE(174803)), NM(1765), SITE(174804)))), Value(0.35), Value(0.1), Value(0.2), TX(16608), TX(11), Value(600.0)}; invoke(t265497, NM(147), SITE(174805), t265498, uint32_t(7)); }); });
return undefined;
}
// function 164905
Value w19712(const Call& c) { (void)c;   const Value r_106794 = c.fn->held_()[0];  Value p2_106798 = c[0]; 
return ({ const Value t265583 = p2_106798; ({ const Value t265584[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.018), ({ Value t265586 = listed({TX(16617), TX(16618), TX(16614)}); element(t265586, double(i32((num(({ const Value t265585[] = {Value(2.0)}; call(r_106794, undefined, t265585, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t265583, NM(231), SITE(174901), t265584, uint32_t(6)); }); });
}
// extras2 164941
Value w19715(const Call& c) { (void)c;      
return undefined;
}
// function 164961
Value w19728(const Call& c) { (void)c;   const Value k_106828 = c.fn->held_()[0];  Value q2_106829 = c[0]; 
return Value(equal(element(q2_106829, 1.0), k_106828));
}
// dim15 165496
Value f19756(Value c2_106913, Value d_106909) { Globals& G = *now_; 
return ({ const Value t265990[] = {({ const Value t265991 = c2_106913; ({ const Value t265992[] = {Value(function(w19757, "", 1, {d_106909}, 2))}; invoke(t265991, NM(16), SITE(175140), t265992, uint32_t(1)); }); })}; call(G.css11_5361, undefined, t265990, uint32_t(1)); });
}
// talk 165751
Value w19801(const Call& c) { (void)c;     Value a2_107020 = c[0]; 
return ({ Obj* t266270 = object(3); copyInto(t266270, a2_107020); t266270->put(NM(261), ({ const Value t266273 = ({ const Value t266271 = get(a2_107020, NM(261), SITE(175389)); ({ const Value t266272[] = {Value(function(w19802, "", 1, {}, 2))}; invoke(t266271, NM(52), SITE(175390), t266272, uint32_t(1)); }); }); ({ const Value t266274[] = {Value(function(w19803, "", 1, {}, 2))}; invoke(t266273, NM(16), SITE(175391), t266274, uint32_t(1)); }); })); t266270->put(NM(53), Value(function(w19804, "at", 1, {a2_107020}, 2))); Value{t266270}; });
}
// function 166187
Value w19886(const Call& c) { Globals& G = *now_; (void)c;     Value p3_107220 = c[0]; 
return ({ const Value t266949[] = {p3_107220, Value(1.0)}; call(G.lying_1693, undefined, t266949, uint32_t(2)); });
}
// function 166658
Value w19975(const Call& c) { Globals& G = *now_; (void)c;     Value p3_107464 = c[0]; 
(void)({ const Value t267512 = p3_107464; ({ const Value t267513[] = {TX(16863), TX(16864), G.INK14_5424, Value(0.012)}; invoke(t267512, NM(232), SITE(176130), t267513, uint32_t(4)); }); });
{ double n3_107465 = 0.0;
for (; (n3_107465 < 9.0); (n3_107465 = (n3_107465 + 1.0))) {
(void)({ const Value t267515 = p3_107464; ({ const Value t267516[] = {listed({listed({Value(((-0.5) + (n3_107465 * 0.115))), Value((-0.13))}), listed({Value(((-0.46) + (n3_107465 * 0.112))), Value(0.14)})}), TX(16865), Value(0.012)}; invoke(t267515, NM(198), SITE(176131), t267516, uint32_t(3)); }); });
} }
return undefined;
}
// at 168168
Value w20094(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_107801 = c.fn->held_()[0]; const Value w_107802 = c.fn->held_()[1];  Value t_107803 = c[0]; 
Value x02_107804 = add(get(P15_107801, NM(465), SITE(176626)), Value(0.95)); Value hit2_107805 = add(get(P15_107801, NM(465), SITE(176627)), Value(0.3)); Value u_107806 = (less(t_107803, Value(3.0), 0) ? ({ const Value t268154[] = {add(x02_107804, Value(0.4)), hit2_107805, ({ const Value t268155[] = {Value((num(t_107803) / 3.0))}; call(G.clamp43_5506, undefined, t268155, uint32_t(1)); })}; call(G.mix28_5507, undefined, t268154, uint32_t(3)); }) : (less(t_107803, Value(3.5), 0) ? add(hit2_107805, Value(((num(t_107803) - 3.0) * 0.16))) : (less(t_107803, Value(4.4), 0) ? ({ const Value t268156[] = {add(hit2_107805, Value(0.08)), hit2_107805, Value(((num(t_107803) - 3.5) / 0.9))}; call(G.mix28_5507, undefined, t268156, uint32_t(3)); }) : (less(t_107803, Value(5.0), 0) ? add(hit2_107805, Value(((num(t_107803) - 4.4) * 0.2))) : ({ const Value t268157[] = {add(hit2_107805, Value(0.12)), add(x02_107804, Value(0.6)), ({ const Value t268158[] = {Value(((num(t_107803) - 5.0) / 4.0))}; call(G.clamp43_5506, undefined, t268158, uint32_t(1)); })}; call(G.mix28_5507, undefined, t268157, uint32_t(3)); })))));
return made(SHAPE(2641), {({ const Value t268159 = w_107802; ({ const Value t268160[] = {t_107803}; invoke(t268159, NM(53), SITE(176628), t268160, uint32_t(1)); }); }), made(SHAPE(2701), {Value(1.0)}), listed({Value(function(w20095, "", 1, {u_107806, t_107803}, 2))})});
}
// function 168777
Value w20195(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_108041 = c.fn->held_()[0];  Value e_108042 = c[0]; 
(void)({ const Value t268839 = get(self, NM(542), SITE(177223)); ({ const Value t268840[] = {id_108041}; invoke(t268839, NM(516), SITE(177224), t268840, uint32_t(1)); }); });
(void)({ const Value t268842 = add(({ const Value t268841 = global(NM(529), SITE(177225)); invoke(t268841, NM(966), SITE(177226), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1583), t268842, SITE(177227)); t268842; });
(void)({ const Value t268843 = global(NM(2338), SITE(177228)); ({ const Value t268844[] = {TX(16920), e_108042}; invoke(t268843, NM(36), SITE(177229), t268844, uint32_t(2)); }); });
return undefined;
}
// function 168859
Value w20215(const Call& c) { (void)c;   const Value b_108103 = c.fn->held_()[0]; const double m3_108106 = num(c.fn->held_()[1]); Box* e_108107 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_108108 = c[0]; Value i_108109 = c[1]; 
(void)({ const Value t269010 = ({ const Value t269008 = b_108103; ({ const Value t269009[] = {i_108109}; invoke(t269008, NM(3822), SITE(177350), t269009, uint32_t(1)); }); }); ({ const Value t269011[] = {q2_108108}; invoke(t269010, NM(194), SITE(177351), t269011, uint32_t(1)); }); });
{ double n3_108110 = m3_108106;
for (; ({ double t269013 = n3_108110; less(Value(t269013), lengthOf(q2_108108, SITE(177352)), 2); }); (n3_108110 = (n3_108110 + 1.0))) {
{
Value s2_108111 = Value(0.0);
{ double k_108112 = (n3_108110 - m3_108106);
for (; ({ double t269015 = k_108112; (t269015 < n3_108110); }); (k_108112 = (k_108112 + 1.0))) {
(void)(s2_108111 = ({ Value t269016 = s2_108111; add(t269016, element(q2_108108, k_108112)); }));
} }
(void)(e_108107->v = ({ Value t269018 = e_108107->v; add(t269018, Value((({ Value t269017 = s2_108111; (num(t269017) * num(s2_108111)); }) / m3_108106))); }));
}
} }
return undefined;
}
// function 169497
Value w20307(const Call& c) { (void)c;   const Value G17_108326 = c.fn->held_()[0]; const double up6_108334 = num(c.fn->held_()[1]);  Value p2_108383 = c[0]; 
for (Walk t270254(get(G17_108326, NM(1751), SITE(178596))); t270254.next();) { Value m3_108384 = t270254.now();
(void)({ const Value t270255 = p2_108383; ({ const Value t270256[] = {m3_108384, Value(0.0), Value(function(w20308, "", 1, {Value(up6_108334), G17_108326}, 2))}; invoke(t270255, NM(447), SITE(178597), t270256, uint32_t(3)); }); });
}
return undefined;
}
// label 169820
Value w20379(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool run9_108583 = !!truthy(get(get(self, NM(377), SITE(179125)), NM(351), SITE(179126)));
(void)({ const Value t270781 = get(get(self, NM(107), SITE(179127)), NM(18), SITE(179128)); ({ const Value t270782[] = {TX(16976), Value(run9_108583)}; invoke(t270781, NM(19), SITE(179129), t270782, uint32_t(2)); }); });
(void)({ const Value t270783 = get(self, NM(4079), SITE(179130)); ({ const Value t270784[] = {TX(4863), (run9_108583 ? TX(16977) : glue({({ const Value t270786 = ({ Value t270785 = G.ROOM12_5554; element(t270785, get(get(self, NM(377), SITE(179131)), NM(435), SITE(179132))); }); truthy(t270786) ? t270786 : TX(16978); }), TX(16979)}))}; invoke(t270783, NM(2412), SITE(179133), t270784, uint32_t(2)); }); });
return undefined;
}
// cam 170697
Value w20519(const Call& c) { (void)c;      
return made(SHAPE(224), {Value(0.0), Value(1.0)});
}
// hand3 171385
Value w20608(const Call& c) { (void)c;     Value p_109353 = c[0]; Value s2_109354 = c[1]; Value a2_109355 = c[2]; Value b_109356 = c[3]; Value z_109357 = c[4]; Value col_109358 = c[5]; Value w_109359 = c[6]; 
return ({ const Value t272602 = ({ Arr* t272601 = array(1); spread(t272601, s2_109354); Value{t272601}; }); ({ const Value t272603[] = {Value(function(w20609, "", 2, {p_109353, a2_109355, z_109357, b_109356, col_109358, w_109359}, 2))}; invoke(t272602, NM(21), SITE(180321), t272603, uint32_t(1)); }); });
}
// frame 171548
Value w20628(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_109382 = c[0]; 
if (truthy(({ const Value t272822 = ({ const bool t272817 = !truthy(get(get(self, NM(107), SITE(180533)), NM(1917), SITE(180534))); t272817 ? Value(t272817) : get(global(NM(5), SITE(180535)), NM(979), SITE(180536)); }); truthy(t272822) ? t272822 : ({ Value t272819; t272819 = ({ const Value t272820 = get(self, NM(3602), SITE(180537)); const Value t272821 = get(t272820, NM(2920), SITE(180538)); if (t272821.none()) goto L272818; call(t272821, t272820, nullptr, uint32_t(0)); }); L272818: t272819; }); }))) {
return undefined;
}
Value w_109383 = get(get(self, NM(154), SITE(180539)), NM(3591), SITE(180540)); Value h4_109384 = get(get(self, NM(154), SITE(180541)), NM(3637), SITE(180542));
if (((!truthy(w_109383) || !truthy(h4_109384)) || !truthy(get(self, NM(232), SITE(180543))))) {
return undefined;
}
if (((!equal(w_109383, get(self, NM(4), SITE(180544))) || !equal(h4_109384, get(self, NM(197), SITE(180545)))) || ({ Value t272823 = get(self, NM(2646), SITE(180546)); !equal(t272823, global(NM(1141), SITE(180547))); }))) {
{
(void)({ const Value t272824 = self; ({ const Value t272825[] = {w_109383, h4_109384}; invoke(t272824, NM(3937), SITE(180548), t272825, uint32_t(2)); }); });
(void)({ const bool t272826 = true; set(self, NM(1299), Value(t272826), SITE(180549)); t272826; });
}
}
if (({ Value t272831 = get(self, NM(458), SITE(180550)); !equal(t272831, Value(!!truthy(({ Value t272828; t272828 = get(({ const Value t272829 = get(self, NM(3602), SITE(180551)); const Value t272830 = get(t272829, NM(4091), SITE(180552)); if (t272830.none()) goto L272827; call(t272830, t272829, nullptr, uint32_t(0)); }), NM(458), SITE(180553)); L272827: t272828; })))); })) {
(void)({ const Value t272832 = self; invoke(t272832, NM(2017), SITE(180554), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(541), SITE(180555)))) {
{
if (truthy(({ const Value t272835 = get(self, NM(126), SITE(180556)); !truthy(t272835) ? t272835 : Value(({ Value t272834 = get(self, NM(147), SITE(180557)); less(t272834, ({ Value t272833 = G.END_5687; element(t272833, get(self, NM(126), SITE(180558))); }), 0); })); }))) {
(void)({ const Value t272836 = self; invoke(t272836, NM(1661), SITE(180559), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(1980), SITE(180560)))) {
(void)({ const Value t272837 = self; invoke(t272837, NM(1901), SITE(180561), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(1299), SITE(180562)))) {
return undefined;
}
(void)({ const bool t272838 = false; set(self, NM(1299), Value(t272838), SITE(180563)); t272838; });
(void)({ const Value t272839 = self; invoke(t272839, NM(3400), SITE(180564), nullptr, uint32_t(0)); });
(void)({ const Value t272840 = self; invoke(t272840, NM(322), SITE(180565), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t272842 = self; Value t272841 = get(t272842, NM(128), SITE(180566)); if (!truthy(t272841)) { t272841 = ({ Value t272844; t272844 = ({ const Value t272845 = get(self, NM(3602), SITE(180568)); const Value t272846 = get(t272845, NM(4092), SITE(180569)); if (t272846.none()) goto L272843; ({ const Value t272847[] = {TX(7040), Value((-45.0))}; call(t272846, t272845, t272847, uint32_t(2)); }); }); L272843: t272844; }); set(t272842, NM(128), t272841, SITE(180567)); } t272841; });
(void)({ Value t272849; t272849 = ({ const Value t272850 = get(get(self, NM(3602), SITE(180570)), NM(930), SITE(180571)); if (t272850.none()) goto L272848; ({ const Value t272851[] = {TX(2893), G.HEARD_5693}; invoke(t272850, NM(388), SITE(180572), t272851, uint32_t(2)); }); }); L272848: t272849; });
(void)({ Value t272853; t272853 = ({ const Value t272854 = get(get(self, NM(3602), SITE(180573)), NM(930), SITE(180574)); if (t272854.none()) goto L272852; ({ const Value t272855[] = {Value(array())}; invoke(t272854, NM(2465), SITE(180575), t272855, uint32_t(1)); }); }); L272852: t272853; });
Value wait_109385 = ({ const Value t272857 = add(({ const Value t272856 = get(self, NM(881), SITE(180576)); truthy(t272856) ? t272856 : Value(0.0); }), dt_109382); set(self, NM(881), t272857, SITE(180577)); t272857; });
if (less(wait_109385, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t272858 = 0.0; set(self, NM(881), Value(t272858), SITE(180578)); t272858; });
(void)({ const Value t272859 = self; ({ const Value t272860[] = {Value(Jmin(num(wait_109385), 0.1))}; invoke(t272859, NM(413), SITE(180579), t272860, uint32_t(1)); }); });
(void)({ const Value t272861 = self; invoke(t272861, NM(322), SITE(180580), nullptr, uint32_t(0)); });
return undefined;
}
// function 172008
Value w20662(const Call& c) { Globals& G = *now_; (void)c;   const Value T5_109640 = c.fn->held_()[0];  Value p2_109644 = c[0]; 
(void)({ const Value t273552 = p2_109644; ({ const Value t273553[] = {Value(0.0), Value(0.0), Value(1.0), TX(17292)}; invoke(t273552, NM(137), SITE(181287), t273553, uint32_t(4)); }); });
(void)({ const Value t273554 = p2_109644; ({ const Value t273555[] = {Value(0.0), Value(0.0), Value(0.86), TX(4082), G.INK18_5677, Value(0.02)}; invoke(t273554, NM(137), SITE(181288), t273555, uint32_t(6)); }); });
{ double n3_109649 = 0.0;
for (; (n3_109649 < 12.0); (n3_109649 = (n3_109649 + 1.0))) {
{
double a2_109650 = (({ double t273557 = n3_109649; (t273557 * num(G.TAU83_5676)); }) / 12.0); double l_109651 = (truthy(Jmod(n3_109649, 3.0)) ? 0.1 : 0.18);
(void)({ const Value t273558 = p2_109644; ({ const Value t273559[] = {listed({listed({Value((std::sin(a2_109650) * 0.8)), Value((std::cos(a2_109650) * 0.8))}), listed({Value((std::sin(a2_109650) * (0.8 - l_109651))), Value((std::cos(a2_109650) * (0.8 - l_109651)))})}), TX(17293), Value((truthy(Jmod(n3_109649, 3.0)) ? 0.04 : 0.07))}; invoke(t273558, NM(198), SITE(181289), t273559, uint32_t(3)); }); });
}
} }
double sec7_109645 = std::floor(num(T5_109640)); double f3_109646 = (num(T5_109640) - sec7_109645); double m3_109647 = (47.0 + (sec7_109645 / 60.0));
(void)f20663(((9.0 + (m3_109647 / 60.0)) / 12.0), 0.46, 0.1, TX(17294), MISSING, p2_109644);
(void)f20663((m3_109647 / 60.0), 0.7, 0.07, TX(17294), MISSING, p2_109644);
(void)f20663(((sec7_109645 + ((f3_109646 < 0.12) ? ((f3_109646 / 0.12) + (0.25 * std::sin(((f3_109646 / 0.12) * M_PI)))) : 1.0)) / 60.0), 0.74, 0.025, TX(4182), 0.16, p2_109644);
(void)({ const Value t273560 = p2_109644; ({ const Value t273561[] = {Value(0.0), Value(0.0), Value(0.055), TX(17294), Value(0.0)}; invoke(t273560, NM(137), SITE(181290), t273561, uint32_t(5)); }); });
return undefined;
}
// spot 172099
Value w20672(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109707 = c[0]; Value u_109708 = c[1]; Value v_109709 = c[2]; Value z_109710 = c[3]; 
const Value t273701 = self; needObject(t273701); Value L3_109711 = get(t273701, NM(186), SITE(181394)); Value k_109712 = get(L3_109711, NM(158), SITE(181395)); Value cx_109713 = element(get(L3_109711, NM(1088), SITE(181396)), n3_109707); double sh3_109714 = ({ double t273705 = ({ double t273704 = ({ double t273702 = G.F5_5682; (t273702 * ((num(get(self, NM(4), SITE(181397))) / 2.0) - num(cx_109713))); }); (t273704 / Jmax(60.0, ({ Value t273703 = get(L3_109711, NM(1087), SITE(181398)); (num(t273703) - num(get(L3_109711, NM(2523), SITE(181399)))); }))); }); (t273705 * num(get(L3_109711, NM(669), SITE(181400)))); });
return listed({add(cx_109713, Value((num(k_109712) * num(add(u_109708, Value((sh3_109714 * num(v_109709)))))))), Value(({ double t273708 = ({ Value t273706 = get(L3_109711, NM(1087), SITE(181401)); (num(t273706) - ((num(k_109712) * G.F5_5682) * num(v_109709))); }); (t273708 - ({ double t273707 = (num(z_109710) * num(k_109712)); (t273707 * G.UP2_5683); })); }))});
}
// auto 173153
Value w20830(const Call& c) { Globals& G = *now_; (void)c;     Value p_110311 = c[0]; Value q2_110312 = c[1]; Value a2_110313 = c[2]; Value t275128 = c[3]; if (t275128.undef()) t275128 = Value(1.0); Value dir_110314 = t275128; Value t275129 = c[4]; if (t275129.undef()) t275129 = Value(object()); Value o_110315 = t275129; Value t275130 = c[5]; if (t275130.undef()) t275130 = Value(0.0); Value y_110316 = t275130; 
if (!truthy(y_110316)) {
(void)({ const Value t275131 = p_110311; ({ const Value t275132[] = {a2_110313, Value((num(({ const Value t275133[] = {q2_110312}; call(G.long3_5762, undefined, t275133, uint32_t(1)); })) * 0.54)), Value(0.5), Value(0.07)}; invoke(t275131, NM(330), SITE(182356), t275132, uint32_t(4)); }); });
}
(void)({ const Value t275134 = p_110311; ({ const Value t275135[] = {get(q2_110312, NM(135), SITE(182357)), Value((num(a2_110313) - (num(dir_110314) * num(({ const Value t275136[] = {q2_110312}; call(G.mid4_5763, undefined, t275136, uint32_t(1)); }))))), y_110316, Value(1.0), ({ Obj* t275137 = object(4); t275137->put(NM(139), dir_110314); t275137->put(NM(1114), Value(2.0)); copyInto(t275137, (truthy(get(q2_110312, NM(282), SITE(182360))) ? made(SHAPE(1614), {get(q2_110312, NM(282), SITE(182358))}) : made(SHAPE(717), {get(q2_110312, NM(1049), SITE(182359))}))); copyInto(t275137, o_110315); Value{t275137}; })}; invoke(t275134, NM(957), SITE(182361), t275135, uint32_t(5)); }); });
return undefined;
}
// function 173589
Value w20892(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110563 = c[0]; 
(void)({ const Value t275752 = p2_110563; ({ const Value t275753[] = {Value(0.0), Value(0.0), Value(1.5), Value(0.62), TX(17567), G.INK21_5750, Value(0.01)}; invoke(t275752, NM(152), SITE(182598), t275753, uint32_t(7)); }); });
{ Box* i_110564 = box(Value(0.0));
for (bool t275754 = false;; t275754 = true) { if (t275754) { i_110564 = box(i_110564->v); (i_110564->v = Value((num(i_110564->v) + 1.0)));
 } if (!less(i_110564->v, Value(11.0), 0)) break;
(void)({ const Value t275755 = p2_110563; ({ const Value t275756[] = {Value((0.09 + (num(i_110564->v) * 0.13))), Value(0.16), Value(function(w20893, "", 1, {Value(reinterpret_cast<uint64_t>(i_110564), 0)}, 2)), Value(0.0)}; invoke(t275755, NM(447), SITE(182599), t275756, uint32_t(4)); }); });
} }
return undefined;
}
// function 173603
Value w20897(const Call& c) { Globals& G = *now_; (void)c;     Value p3_110570 = c[0]; 
return ({ const Value t275768[] = {p3_110570, made(SHAPE(919), {TX(1789)})}; call(G.mug_1720, undefined, t275768, uint32_t(2)); });
}
// function 173834
Value w20933(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110675 = c[0]; 
(void)({ const Value t276011 = p2_110675; ({ const Value t276012[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.16), TX(17481), G.INK21_5750, Value(0.01)}; invoke(t276011, NM(152), SITE(182722), t276012, uint32_t(7)); }); });
{ double i_110676 = 0.0;
for (; (i_110676 < 5.0); (i_110676 = (i_110676 + 1.0))) {
{
(void)({ const Value t276014 = p2_110675; ({ const Value t276015[] = {listed({listed({Value(((-0.07) + (i_110676 * 0.035))), Value(0.14)}), listed({Value(((-0.08) + (i_110676 * 0.04))), Value(0.27)})}), TX(17474), Value(0.008)}; invoke(t276014, NM(198), SITE(182723), t276015, uint32_t(3)); }); });
(void)({ const Value t276016 = p2_110675; ({ const Value t276017[] = {Value(((-0.08) + (i_110676 * 0.04))), Value(0.28), Value(0.022), ({ Value t276018 = listed({TX(16744), TX(17057), TX(17483), TX(17590), TX(17482)}); element(t276018, i_110676); }), G.INK21_5750, Value(0.003)}; invoke(t276016, NM(137), SITE(182724), t276017, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 175392
Value w21167(const Call& c) { Globals& G = *now_; (void)c;     Value p3_111378 = c[0]; 
(void)({ const Value t277907 = p3_111378; ({ const Value t277908[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.13), TX(1712), G.INK22_5805, Value(0.01)}; invoke(t277907, NM(152), SITE(183603), t277908, uint32_t(7)); }); });
(void)({ const Value t277909 = p3_111378; ({ const Value t277910[] = {Value(0.0), Value(0.035), Value(0.16), Value(0.06), TX(17886), Value(0.0)}; invoke(t277909, NM(152), SITE(183604), t277910, uint32_t(6)); }); });
return undefined;
}
// over 175639
Value w21212(const Call& c) { (void)c;     Value p_111474 = c[0]; 
(void)({ const Value t278233 = p_111474; ({ const Value t278234[] = {Value(1.45), Value(2.6), Value(0.8), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}; invoke(t278233, NM(329), SITE(183732), t278234, uint32_t(5)); }); });
(void)({ const Value t278235 = p_111474; ({ const Value t278236[] = {Value(4.4), Value(2.3), Value(0.8), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.3)}; invoke(t278235, NM(329), SITE(183733), t278236, uint32_t(5)); }); });
return undefined;
}
// carlaface 176204
Value w21304(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111733 = c[0]; 
return ({ const Value t278934[] = {Value(1.24), Value(0.0), Value(function(w21305, "", 3, {q2_111733}, 2)), made(SHAPE(2884), {(equal(get(q2_111733, NM(946), SITE(184044)), TX(3002)) ? listed({Value(222.0), Value(226.0), Value(226.0)}) : listed({Value(206.0), Value(180.0), Value(172.0)})), (equal(get(q2_111733, NM(946), SITE(184045)), TX(3002)) ? Value(array()) : listed({listed({Value(1.1), Value(0.5), Value(0.7), Value(0.7), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(0.5)})})), listed({listed({Value(1.4), TX(18008), Value((-20.0)), Value(0.2), Value(0.8)})}), Value(function(w21306, "live", 3, {}, 2))})}; call(G.FLAT3_5848, undefined, t278934, uint32_t(4)); });
}
// dotnear 176403
Value w21345(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111868 = c[0]; 
return ({ const Value t279300[] = {Value(1.7), Value(0.0), Value(function(w21346, "", 3, {}, 2)), made(SHAPE(2884), {listed({Value(204.0), Value(190.0), Value(170.0)}), listed({listed({Value(1.2), Value(0.8), Value(0.9), Value(0.7), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3)})}), listed({listed({Value(0.5), TX(4444), Value((-4.0)), Value(0.5)}), listed({Value(3.0), TX(4634), Value((-20.0)), Value(0.1), Value(0.9)})}), Value(function(w21347, "live", 3, {}, 2))})}; call(G.FLAT3_5848, undefined, t279300, uint32_t(4)); });
}
// function 177891
Value w21633(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_112586 = c[0]; 
return ({ const Value t281685 = self; ({ const Value t281686[] = {c2_112586}; invoke(t281685, NM(1404), SITE(186282), t281686, uint32_t(1)); }); });
}
// function 178163
Value w21746(const Call& c) { Globals& G = *now_; (void)c;     Value c2_112822 = c[0]; 
return ({ Value t282443 = G.cars5_5899; element(t282443, get(c2_112822, NM(135), SITE(187003))); });
}
// pedals 178911
Value w21800(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.heldAt_5967 = ({ const Value t282871 = global(NM(1058), SITE(187405)); invoke(t282871, NM(966), SITE(187406), nullptr, uint32_t(0)); }));
(void)({ const Value t282872 = G.host3_5902; ({ const Value t282873[] = {TX(4789), made(SHAPE(1100), {(truthy(G.reined_5968) ? Value(0.0) : (truthy(({ Value t282875; t282875 = ({ const Value t282876 = G.aided_5966; if (t282876.none()) goto L282874; get(t282876, NM(122), SITE(187409)); }); L282874: t282875; })) ? get(G.aided_5966, NM(1927), SITE(187407)) : get(G.S36_5921, NM(1927), SITE(187408)))), Value(({ Value t282881 = get(G.S36_5921, NM(564), SITE(187410)); Value t282882 = ({ const Value t282880 = ({ Value t282878; t282878 = ({ const Value t282879 = G.aided_5966; if (t282879.none()) goto L282877; get(t282879, NM(564), SITE(187411)); }); L282877: t282878; }); truthy(t282880) ? t282880 : Value(0.0); }); Jmax(Jmax(num(t282881), num(t282882)), num(G.reined_5968)); })), get(G.S36_5921, NM(1983), SITE(187412))})}; invoke(t282872, NM(2374), SITE(187413), t282873, uint32_t(2)); }); });
return undefined;
}
// padPart 179939
Value w21988(const Call& c) { (void)c;     const Value t283873 = listOf(c[0]); Value n3_113104 = element(t283873, 0.0); Value x_113105 = element(t283873, 1.0); Value y_113106 = element(t283873, 2.0); Value i_113107 = c[1]; Value side7_113108 = c[2]; 
Value c2_113109 = add(TX(613), n3_113104); bool r_113110 = equal(side7_113108, TX(9)); double ly2_113111 = ((-229.0) + ((19.0 + (42.0 * num(i_113107))) * 1.875)); double ex_113112 = (r_113110 ? 330.0 : 0.0); double bend3_113113 = (r_113110 ? (312.0 - (num((less(i_113107, Value(3.0), 1) ? Value((7.0 - num(i_113107))) : i_113107)) * 5.0)) : (18.0 + (num((less(i_113107, Value(3.0), 1) ? Value((7.0 - num(i_113107))) : i_113107)) * 5.0)));
return glue({TX(18942), Value(ex_113112), TX(1), Value(ly2_113111), TX(220), Value(bend3_113113), TX(1), Value(ly2_113111), TX(220), x_113105, TX(1), y_113106, TX(18943), x_113105, TX(18944), y_113106, TX(18945)});
}
// function 180097
Value w22045(const Call& c) { Globals& G = *now_; (void)c;     Value code_113181 = c[0]; 
Value m3_113182 = ({ Obj* t284346 = object(1); copyInto(t284346, get(G.pad2_6192, NM(16), SITE(188829))); Value{t284346}; }); Value other2_113183 = ({ const Value t284349 = ({ const Value t284347 = global(NM(50), SITE(188830)); ({ const Value t284348[] = {m3_113182}; invoke(t284347, NM(458), SITE(188831), t284348, uint32_t(1)); }); }); ({ const Value t284350[] = {Value(function(w22046, "", 1, {m3_113182, code_113181}, 2))}; invoke(t284349, NM(370), SITE(188832), t284350, uint32_t(1)); }); });
if (truthy(other2_113183)) {
(void)({ const Value t284357 = ({ const Value t284356 = ({ Arr* t284351 = array(2); spread(t284351, ({ const Value t284353 = ({ const Value t284352[] = {element(m3_113182, other2_113183)}; call(G.codes_4888, undefined, t284352, uint32_t(1)); }); ({ const Value t284354[] = {Value(function(w22047, "", 1, {code_113181}, 2))}; invoke(t284353, NM(52), SITE(188833), t284354, uint32_t(1)); }); })); spread(t284351, ({ const Value t284355[] = {element(m3_113182, G.asking_6136)}; call(G.codes_4888, undefined, t284355, uint32_t(1)); })); Value{t284351}; }); invoke(t284356, NM(17), SITE(188834), nullptr, uint32_t(0)); }); put(m3_113182, other2_113183, t284357); t284357; });
}
(void)({ const Value t284358 = code_113181; put(m3_113182, G.asking_6136, t284358); t284358; });
(void)(G.asking_6136 = null);
(void)({ const Value t284359[] = {made(SHAPE(2966), {m3_113182})}; call(G.padPut_6153, undefined, t284359, uint32_t(1)); });
if (equal(G.sheet9_6118, TX(18710))) {
(void)f6361(G.sheet9_6118, Value(true));
}
return undefined;
}
// inMenu 180596
Value w22115(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t284545 = ({ const Value t284544 = ({ const bool t284543 = (!!truthy(G.hello_6115) || !truthy(get(G.S36_5921, NM(2393), SITE(189012)))); t284543 ? Value(t284543) : call(G.away2_6166, undefined, nullptr, uint32_t(0)); }); truthy(t284544) ? t284544 : Value(!!truthy(G.sheet9_6118)); }); truthy(t284545) ? t284545 : call(G.open9_6178, undefined, nullptr, uint32_t(0)); });
}
// skip 180719
Value w22171(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(G.hello_6115)) {
return Value(false);
}
(void)({ const Value t284675 = G.hello_6115; invoke(t284675, NM(859), SITE(189098), nullptr, uint32_t(0)); });
return Value(true);
}
// function 180732
Value w22174(const Call& c) { (void)c;     Value b_113264 = c[0]; 
return get(get(b_113264, NM(2418), SITE(189113)), NM(945), SITE(189114));
}
void endOf57() {}
extern const Place PLACES57[] = {{(const void*)f49, "townfolk.js:56 dressed"},
{(const void*)w58, "townfolk.js:76 function"},
{(const void*)f260, "alpsview.js:183 gallery"}, {(const void*)w260, "alpsview.js:183 gallery"},
{(const void*)w455, "road.js:215 lanesEach"},
{(const void*)w500, "roadcars.js:99 function"},
{(const void*)f536, "massif.js:22 y"},
{(const void*)f566, "figure.js:162 arm3"},
{(const void*)w669, "figure.js:215 sack"},
{(const void*)f753, "wildkin.js:104 at22"},
{(const void*)f901, "restplace.js:41 warm16"}, {(const void*)w901, "restplace.js:41 warm16"},
{(const void*)w1000, "stationlocal.js:81 function"},
{(const void*)w1264, "stationwild.js:61 function"},
{(const void*)g1268, "stationwild.js:62 function"}, {(const void*)w1268, "stationwild.js:62 function"},
{(const void*)f1290, "stationrest.js:39 resting"},
{(const void*)g1299, "stationrest.js:49 function"}, {(const void*)w1299, "stationrest.js:49 function"},
{(const void*)w1304, "stationrest.js:51 function"},
{(const void*)g1378, "stationmoonrest.js:25 function"}, {(const void*)w1378, "stationmoonrest.js:25 function"},
{(const void*)f1434, "stationmoon.js:10 moon"},
{(const void*)f1571, "carlines.js:75 lean"},
{(const void*)f1602, "paint.js:104 picture"},
{(const void*)w1644, "carart.js:1234 function"},
{(const void*)w1702, "carart.js:1375 function"},
{(const void*)f1766, "leaf.js:6 retire"},
{(const void*)g1799, "weather.js:218 fetchLive"}, {(const void*)w1799, "weather.js:218 fetchLive"},
{(const void*)w1838, "shopwrecks.js:56 function"},
{(const void*)w1894, "roadpaint.js:17 function"},
{(const void*)w1896, "roadpaint.js:18 function"},
{(const void*)w1902, "roadpaint.js:27 function"},
{(const void*)f1991, "roadpaint.js:109 pole2"},
{(const void*)w2119, "roadview.js:442 function"},
{(const void*)f2219, "roadview.js:662 top3"},
{(const void*)f2307, "roadview.js:813 zOf2"},
{(const void*)f2338, "roadview.js:205 fade"},
{(const void*)f2500, "nevadaview.js:63 rigTrailer"}, {(const void*)w2500, "nevadaview.js:63 rigTrailer"},
{(const void*)f2514, "nevadaview.js:103 low_"},
{(const void*)w2537, "nevadaview.js:131 function"},
{(const void*)w2562, "nevadaland.js:41 function"},
{(const void*)w2638, "nevadaland.js:174 function"},
{(const void*)f2744, "africaview.js:106 water2"},
{(const void*)f2748, "africaview.js:110 path4"},
{(const void*)w2795, "africamarket.js:66 function"},
{(const void*)f2817, "asiaview.js:104 r"},
{(const void*)w2914, "asiaplaces.js:91 function"},
{(const void*)w2923, "asiaplaces.js:117 function"},
{(const void*)w2982, "africaplaces.js:113 function"},
{(const void*)f3065, "floridaplaces.js:79 ground5"},
{(const void*)w3076, "floridaplaces.js:107 function"},
{(const void*)w3135, "moontown.js:142 fig"},
{(const void*)w3139, "moontown.js:143 kiosk"},
{(const void*)w3212, "mooncity.js:110 function"},
{(const void*)w3414, "mooncars.js:31 function"},
{(const void*)f3428, "dreamview.js:21 pet"},
{(const void*)w3448, "dreamview.js:58 much"},
{(const void*)f3874, "earth.js:26 parched"},
{(const void*)f4064, "borewall.js:57 X"},
{(const void*)w4115, "sites.js:329 function"},
{(const void*)f4147, "mend.js:19 side7"},
{(const void*)f4205, "stop.js:84 parkedAt"},
{(const void*)f4421, "storypeople.js:13 turn3"},
{(const void*)w4462, "meet.js:41 function"},
{(const void*)f4489, "meet.js:82 at15"},
{(const void*)w4509, "meet.js:111 function"},
{(const void*)f4531, "lines.js:17 wire"},
{(const void*)f4535, "lines.js:23 spot6"},
{(const void*)f4543, "tokyo.js:24 mast4"},
{(const void*)w4634, "skin.js:26 function"},
{(const void*)w4765, "solid.js:79 function"},
{(const void*)f4825, "solid.js:142 up6"},
{(const void*)w4872, "traffic.js:152 function"},
{(const void*)w4882, "traffic.js:350 function"},
{(const void*)f4888, "traffic.js:377 digs"},
{(const void*)w4936, "rows.js:11 function"},
{(const void*)w5177, "builder.js:21 function"},
{(const void*)w5198, "builder.js:53 unswap"},
{(const void*)w5208, "builder.js:59 function"},
{(const void*)f5250, "story.js:530 n3"}, {(const void*)w5250, "story.js:530 n3"},
{(const void*)f5288, "career.js:256 you"},
{(const void*)w5324, "career.js:369 function"},
{(const void*)f5366, "career.js:518 job"},
{(const void*)w5462, "career.js:886 build"},
{(const void*)w5481, "career.js:923 function"},
{(const void*)w5532, "shopyard.js:7 function"},
{(const void*)w5670, "shopollie.js:62 function"},
{(const void*)f5710, "shopollie.js:128 extras"}, {(const void*)w5710, "shopollie.js:128 extras"},
{(const void*)w5732, "shopollie.js:161 view"},
{(const void*)f5747, "shopdrive.js:34 wall5"},
{(const void*)w5764, "shopdrive.js:42 function"},
{(const void*)w5768, "shopdrive.js:44 function"},
{(const void*)w6069, "shopacts.js:23 function"},
{(const void*)w6134, "shopacts.js:121 at"},
{(const void*)f6162, "shoplines.js:39 choose2"},
{(const void*)f6176, "shopvoice.js:76 talk2"},
{(const void*)w6263, "shopbig.js:54 function"},
{(const void*)w6273, "shopfilm.js:51 function"},
{(const void*)f6363, "main.js:445 front5"},
{(const void*)w6367, "main.js:457 function"},
{(const void*)f6392, "main.js:633 picture4"},
{(const void*)w6430, "units.js:19 of"},
{(const void*)w6480, "draw.js:115 function"},
{(const void*)w6525, "draw.js:201 function"},
{(const void*)w6582, "dials2.js:29 function"},
{(const void*)w6600, "dials2.js:71 function"},
{(const void*)w6630, "dials2.js:163 max"},
{(const void*)w6693, "dials2.js:328 function"},
{(const void*)w6725, "dials2.js:393 back"},
{(const void*)w6765, "dials.js:32 snail"},
{(const void*)w6993, "dials.js:433 X"},
{(const void*)w7019, "dials.js:463 arc"},
{(const void*)w7118, "clocks.js:203 large"},
{(const void*)w7124, "clocks.js:206 function"},
{(const void*)w7199, "report.js:7 function"},
{(const void*)w7284, "roadshape.js:41 usual"},
{(const void*)w7365, "built.js:21 function"},
{(const void*)w7424, "germanykit.js:69 mirror"},
{(const void*)w7453, "form.js:54 partOf"},
{(const void*)w7455, "water.js:30 sill"},
{(const void*)f7486, "germanyview.js:6 X"}, {(const void*)w7486, "germanyview.js:6 X"},
{(const void*)w7496, "germanyview.js:29 function"},
{(const void*)w7719, "germanystation.js:80 function"},
{(const void*)w7751, "alpsview.js:41 function"},
{(const void*)w7833, "alpsview.js:156 busstop"},
{(const void*)w7914, "germanysights.js:126 tollcastle"},
{(const void*)w7929, "germanysights.js:155 function"},
{(const void*)w7948, "germanyland.js:16 lakes"},
{(const void*)w7952, "germanyland.js:21 foothills"},
{(const void*)w8028, "germanyregions.js:7 winter"},
{(const void*)w8035, "germanyregions.js:8 species"},
{(const void*)w8054, "germanylittles.js:7 umbrella"},
{(const void*)w8061, "germanylittles.js:18 kiosk"},
{(const void*)w8148, "road.js:7 function"},
{(const void*)w8169, "roadlean.js:34 walk"},
{(const void*)w8223, "roadhorn.js:43 mind"},
{(const void*)w8304, "roadclose.js:14 slip"},
{(const void*)w8306, "roadclose.js:18 gate"},
{(const void*)w8345, "roadsolid.js:34 constructor"},
{(const void*)w8375, "roadroom.js:43 at15"},
{(const void*)w8446, "roadround.js:12 last"},
{(const void*)w8457, "traffic.js:20 rnd"},
{(const void*)w8468, "traffic.js:31 function"},
{(const void*)w8476, "traffic.js:49 look"},
{(const void*)w8514, "traffic.js:207 lanes"},
{(const void*)w8600, "figure.js:79 shove"},
{(const void*)w8602, "figure.js:81 hold"},
{(const void*)w8843, "stationkinds.js:27 store"},
{(const void*)w8886, "roadstop.js:74 flat2"},
{(const void*)w8921, "roadstop.js:132 function"},
{(const void*)w8983, "stationlocal.js:36 function"},
{(const void*)w9085, "stationplays.js:112 function"},
{(const void*)g9139, "stationlife.js:55 home"}, {(const void*)w9139, "stationlife.js:55 home"},
{(const void*)w9147, "stationlife.js:72 place"},
{(const void*)w9153, "stationlife.js:76 q2"},
{(const void*)w9189, "stationlife.js:112 function"},
{(const void*)w9299, "stationlife.js:249 wheel3"},
{(const void*)w9347, "stationlife.js:267 dust"},
{(const void*)w9372, "roadsky.js:51 draw"},
{(const void*)w9430, "carforms.js:378 formsOf"},
{(const void*)w9513, "carart.js:1320 function"},
{(const void*)w9600, "shopthings.js:1 gears"},
{(const void*)w9640, "roadage.js:50 keep"},
{(const void*)w9739, "cloudpaint.js:11 cells"},
{(const void*)w9742, "cloudpaint.js:18 read2"},
{(const void*)w9764, "cloudpaint.js:127 function"},
{(const void*)w9841, "weather.js:75 turn"},
{(const void*)w9845, "weather.js:85 follow"},
{(const void*)w9972, "weatherview.js:30 W"},
{(const void*)w9985, "weatherview.js:63 function"},
{(const void*)w10108, "shopthings.js:119 tins"},
{(const void*)w10110, "shopthings.js:120 hubclock"},
{(const void*)w10113, "shopthings.js:121 function"},
{(const void*)w10199, "groundwork.js:6 bears"},
{(const void*)w10236, "light.js:14 lin1"},
{(const void*)w10399, "alpssights.js:65 function"},
{(const void*)w10494, "alpsland.js:18 function"},
{(const void*)w10528, "alpsland.js:90 function"},
{(const void*)w10569, "alpslittles.js:19 gelato"},
{(const void*)w10596, "alpslittles.js:62 summitcross"},
{(const void*)w10615, "alps.js:9 shape6"},
{(const void*)w11115, "nevadalittles.js:51 campfire"},
{(const void*)w11127, "nevadalittles.js:66 cairns"},
{(const void*)w11143, "nevadalittles.js:90 goldcar"},
{(const void*)w11215, "nevadalittles.js:172 ditchkids"},
{(const void*)w11222, "nevadalittles.js:181 oldtractors"},
{(const void*)w11446, "africalittles.js:56 sheepflock"},
{(const void*)w11454, "africalittles.js:65 maizewomen"},
{(const void*)w11461, "africalittles.js:68 each"},
{(const void*)w11477, "africalittles.js:83 tailor"},
{(const void*)w11490, "africalittles.js:98 picnic"},
{(const void*)w11539, "africaview.js:46 function"},
{(const void*)w11582, "africaview.js:157 shop"},
{(const void*)w11607, "stalls.js:18 function"},
{(const void*)w11689, "africamarket.js:78 function"},
{(const void*)w11798, "asiaview.js:272 function"},
{(const void*)w11891, "asiaplaces.js:18 treefern"},
{(const void*)w12044, "africaplaces.js:146 boma"},
{(const void*)w12127, "africa.js:9 hot2"},
{(const void*)w12129, "africa.js:9 eve"},
{(const void*)w12163, "africa.js:97 species"},
{(const void*)w12194, "asiabazaar.js:11 cart"},
{(const void*)w12214, "asiabazaar.js:28 function"},
{(const void*)w12226, "asiabazaar.js:40 room3"},
{(const void*)w12301, "asia.js:94 species"},
{(const void*)w12314, "floridaview.js:9 P27"},
{(const void*)w12327, "floridaview.js:23 liveoak"},
{(const void*)w12549, "floridaplaces.js:156 function"},
{(const void*)w12661, "floridaplaces.js:266 storks"},
{(const void*)w12796, "moonlock.js:24 ends3"},
{(const void*)w12830, "moonstamp.js:5 css3"},
{(const void*)w12835, "moonstamp.js:13 ink"},
{(const void*)w12967, "moontown.js:113 sun"},
{(const void*)w12975, "moontown.js:135 pickItem"},
{(const void*)w13029, "mooncity.js:127 ground"},
{(const void*)w13186, "dreamview.js:54 pieces"},
{(const void*)w13329, "japankit.js:100 sasa"},
{(const void*)w13512, "japanplaces.js:98 rim"},
{(const void*)w13554, "japanlittles.js:57 honestystall"},
{(const void*)w13642, "japanlittles.js:141 cyclists"},
{(const void*)w13781, "stamps.js:51 grow"},
{(const void*)w14027, "sites.js:109 tractor"},
{(const void*)w14125, "sites.js:308 puffs3"},
{(const void*)w14142, "stakes.js:3 dim9"},
{(const void*)w14159, "backs.js:8 asia"},
{(const void*)w14160, "backs.js:9 africa"},
{(const void*)f14181, "close.js:19 P15"},
{(const void*)w14252, "moon.js:74 function"},
{(const void*)w14362, "moon.js:155 function"},
{(const void*)w14409, "moon.js:167 bridge"},
{(const void*)w14544, "lineup.js:5 mix8"},
{(const void*)w14641, "scene.js:48 under"},
{(const void*)w14757, "scene.js:193 function"},
{(const void*)f14806, "scene.js:241 g"},
{(const void*)w14818, "scene.js:254 fence"},
{(const void*)w14952, "scene.js:424 function"},
{(const void*)w14965, "sky.js:20 sheet10"},
{(const void*)w14997, "pen.js:24 _"},
{(const void*)w15022, "skin.js:6 soft8"},
{(const void*)w15094, "traffic.js:130 back"},
{(const void*)w15111, "traffic.js:161 spare"},
{(const void*)w15149, "traffic.js:237 function"},
{(const void*)w15157, "traffic.js:254 nose"},
{(const void*)w15285, "traffic.js:469 back"},
{(const void*)w15367, "traffic.js:612 back"},
{(const void*)w15392, "traffic.js:648 face"},
{(const void*)w15417, "traffic.js:669 face"},
{(const void*)w15569, "young.js:347 front"},
{(const void*)w15669, "street.js:376 rear"},
{(const void*)w15759, "icons.js:615 front"},
{(const void*)w15781, "cars3.js:37 scales"},
{(const void*)w15864, "cars2.js:327 draw"},
{(const void*)w15875, "groupc.js:3 top2"},
{(const void*)w15927, "hoods.js:41 draw"},
{(const void*)w16070, "maker.js:40 paintSky"},
{(const void*)w16108, "rules.js:49 function"},
{(const void*)w16121, "herd.js:16 function"},
{(const void*)f16146, "moonview.js:23 face5"},
{(const void*)w16186, "folk.js:21 outline"},
{(const void*)w16353, "view.js:75 function"},
{(const void*)w16742, "scene.js:407 function"},
{(const void*)f16796, "scene.js:623 Y"},
{(const void*)w16814, "scene.js:685 function"},
{(const void*)w16879, "ride.js:26 there"},
{(const void*)w16936, "strip.js:79 frame"},
{(const void*)w16951, "carbook.js:16 base8"},
{(const void*)w16964, "order.js:15 row4"},
{(const void*)f17008, "garage.js:35 settle3"}, {(const void*)w17008, "garage.js:35 settle3"},
{(const void*)f17039, "garage.js:75 n3"},
{(const void*)w17195, "surroundlife.js:33 function"},
{(const void*)w17236, "surroundlife.js:76 function"},
{(const void*)w17243, "surroundlife.js:84 function"},
{(const void*)w17246, "surroundlife.js:87 function"},
{(const void*)w17270, "surroundlife.js:112 function"},
{(const void*)w17299, "surroundlife.js:143 function"},
{(const void*)w17460, "surround.js:101 function"},
{(const void*)w17508, "surround.js:152 function"},
{(const void*)w17567, "surround.js:221 join"},
{(const void*)w17708, "station.js:199 hall"},
{(const void*)f17721, "station.js:218 n3"},
{(const void*)f17726, "station.js:226 filter"},
{(const void*)w17832, "announcer.js:95 function"},
{(const void*)w17918, "stage.js:120 function"},
{(const void*)w17942, "venue.js:7 function"},
{(const void*)w18001, "venue.js:107 function"},
{(const void*)w18153, "tour.js:80 walk"},
{(const void*)w18171, "tour.js:129 arrow"},
{(const void*)w18196, "tour.js:186 function"},
{(const void*)w18225, "tour.js:234 function"},
{(const void*)g18233, "tilt.js:12 set"}, {(const void*)w18233, "tilt.js:12 set"},
{(const void*)w18323, "pad.js:32 function"},
{(const void*)w18468, "story.js:217 lines"},
{(const void*)w18602, "story.js:435 only"},
{(const void*)w18615, "story.js:448 log"},
{(const void*)w18656, "career.js:14 function"},
{(const void*)w18684, "career.js:113 grown3"},
{(const void*)w18721, "career.js:230 mixPace"},
{(const void*)w18830, "career.js:482 sitPay"},
{(const void*)w18864, "career.js:493 text"},
{(const void*)w18958, "career.js:577 swap"},
{(const void*)w18982, "career.js:599 function"},
{(const void*)w19003, "career.js:631 buyback"},
{(const void*)w19101, "career.js:966 function"},
{(const void*)w19166, "career.js:1016 function"},
{(const void*)w19180, "career.js:1020 function"},
{(const void*)w19205, "career.js:1042 market"},
{(const void*)w19236, "career.js:1064 function"},
{(const void*)w19281, "careerrun.js:81 wear"},
{(const void*)w19298, "careerrun.js:112 hear"},
{(const void*)w19304, "careerrun.js:117 quiet"},
{(const void*)w19357, "shoprudy.js:74 function"},
{(const void*)w19469, "shopollie.js:1 weeks"},
{(const void*)w19550, "shopollie.js:109 function"},
{(const void*)w19622, "shopollie.js:186 function"},
{(const void*)w19636, "shopollie.js:192 function"},
{(const void*)w19639, "shophome.js:1 DIM"},
{(const void*)w19648, "shophome.js:1 answer"},
{(const void*)w19686, "shopdrive.js:27 dim"},
{(const void*)w19700, "shopdrive.js:62 function"},
{(const void*)w19712, "shopdrive.js:67 function"},
{(const void*)w19715, "shopdrive.js:70 extras2"},
{(const void*)w19728, "shophome.js:12 function"},
{(const void*)f19756, "shophome.js:77 dim15"},
{(const void*)w19801, "shophome.js:122 talk"},
{(const void*)w19886, "shopshed.js:54 function"},
{(const void*)w19975, "shopshed.js:178 function"},
{(const void*)w20094, "shoplife.js:37 at"},
{(const void*)w20195, "shopsound.js:27 function"},
{(const void*)w20215, "shopsound.js:41 function"},
{(const void*)w20307, "shop.js:92 function"},
{(const void*)w20379, "shopview.js:50 label"},
{(const void*)w20519, "firstplaces.js:29 cam"},
{(const void*)w20608, "firstevening.js:32 hand3"},
{(const void*)w20628, "firstevening.js:61 frame"},
{(const void*)w20662, "firstevening.js:145 function"},
{(const void*)w20672, "firstevening.js:162 spot"},
{(const void*)w20830, "weekcard.js:27 auto"},
{(const void*)w20892, "weekcard.js:101 function"},
{(const void*)w20897, "weekcard.js:102 function"},
{(const void*)w20933, "weekcard.js:127 function"},
{(const void*)w21167, "storyart.js:99 function"},
{(const void*)w21212, "storyart.js:121 over"},
{(const void*)w21304, "storyart.js:175 carlaface"},
{(const void*)w21345, "storyart.js:190 dotnear"},
{(const void*)w21633, "careerview.js:183 function"},
{(const void*)w21746, "main.js:21 function"},
{(const void*)w21800, "main.js:200 pedals"},
{(const void*)w21988, "main.js:381 padPart"},
{(const void*)w22045, "main.js:426 function"},
{(const void*)w22115, "main.js:491 inMenu"},
{(const void*)w22171, "main.js:508 skip"},
{(const void*)w22174, "main.js:509 function"},
{(const void*)endOf57, nullptr}};
extern const size_t PLACED57 = sizeof PLACES57 / sizeof(Place);
