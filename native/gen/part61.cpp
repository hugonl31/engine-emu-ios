#include "game.hpp"
// ground 654
Value f7(Value x_8552, double l_8553, double t_8554, Value r4_8555, Value b_8556, double a2_8557) { Globals& G = *now_; if (missing(a2_8557)) a2_8557 = 0.6; 
double R6_8558 = 14.0; double q2_8559 = 2.0; double s2_8560 = (((R6_8558 * 2.0) * q2_8559) + 2.0);
if ((((num(r4_8555) - l_8553) < (2.0 * R6_8558)) || ((num(b_8556) - t_8554) < (2.0 * R6_8558)))) {
return undefined;
}
if (!truthy(G.pad_66)) {
{
(void)(G.pad_66 = ({ const Value t82 = global(NM(5), SITE(69)); ({ const Value t83[] = {TX(19)}; invoke(t82, NM(41), SITE(70), t83, uint32_t(1)); }); }));
(void)({ Value t86 = G.pad_66; ({ const double t85 = ({ const double t84 = s2_8560; set(G.pad_66, NM(42), Value(t84), SITE(71)); t84; }); set(t86, NM(29), Value(t85), SITE(72)); t85; }); });
Value c2_8563 = ({ const Value t87 = G.pad_66; ({ const Value t88[] = {TX(20)}; invoke(t87, NM(43), SITE(73), t88, uint32_t(1)); }); }); double m3_8564 = (R6_8558 * q2_8559);
for (Walk t89(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t89.next();) { const Value t90 = listOf(t89.now()); Value X2_8565 = element(t90, 0.0); Value Y2_8566 = element(t90, 1.0);
{
Value g_8567 = ({ const Value t91 = c2_8563; ({ const Value t92[] = {Value((m3_8564 + (num(X2_8565) * 2.0))), Value((m3_8564 + (num(Y2_8566) * 2.0))), Value(0.0), Value((m3_8564 + (num(X2_8565) * 2.0))), Value((m3_8564 + (num(Y2_8566) * 2.0))), Value(m3_8564)}; invoke(t91, NM(44), SITE(74), t92, uint32_t(6)); }); });
for (Walk t93(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.93)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.75), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t93.next();) { const Value t94 = listOf(t93.now()); Value f3_8568 = element(t94, 0.0); Value v_8569 = element(t94, 1.0);
(void)({ const Value t95 = g_8567; ({ const Value t96[] = {f3_8568, glue({TX(21), v_8569, TX(22)})}; invoke(t95, NM(45), SITE(75), t96, uint32_t(2)); }); });
}
(void)({ const Value t97 = g_8567; set(c2_8563, NM(27), t97, SITE(76)); t97; });
(void)({ const Value t98 = c2_8563; ({ const Value t99[] = {Value((num(X2_8565) * (m3_8564 + 1.0))), Value((num(Y2_8566) * (m3_8564 + 1.0))), Value((m3_8564 + 1.0)), Value((m3_8564 + 1.0))}; invoke(t98, NM(46), SITE(77), t99, uint32_t(4)); }); });
}
}
}
}
Value X_8561 = listed({listed({Value(0.0), Value((R6_8558 * q2_8559)), Value(l_8553), Value(R6_8558)}), listed({Value((R6_8558 * q2_8559)), Value(2.0), Value((l_8553 + R6_8558)), Value(((num(r4_8555) - l_8553) - (2.0 * R6_8558)))}), listed({Value(((R6_8558 * q2_8559) + 2.0)), Value((R6_8558 * q2_8559)), Value((num(r4_8555) - R6_8558)), Value(R6_8558)})}); Value Y_8562 = listed({listed({Value(0.0), Value((R6_8558 * q2_8559)), Value(t_8554), Value(R6_8558)}), listed({Value((R6_8558 * q2_8559)), Value(2.0), Value((t_8554 + R6_8558)), Value(((num(b_8556) - t_8554) - (2.0 * R6_8558)))}), listed({Value(((R6_8558 * q2_8559) + 2.0)), Value((R6_8558 * q2_8559)), Value((num(b_8556) - R6_8558)), Value(R6_8558)})});
(void)({ const Value t100 = x_8552; invoke(t100, NM(35), SITE(78), nullptr, uint32_t(0)); });
(void)({ const Value t101 = x_8552; const Value t103 = get(t101, NM(30), SITE(79)); const double t104 = (num(t103) * a2_8557); set(t101, NM(30), Value(t104), SITE(80)); t104; });
for (Walk t105(Y_8562); t105.next();) { const Value t106 = listOf(t105.now()); Value sy_8570 = element(t106, 0.0); Value sh4_8571 = element(t106, 1.0); Value dy_8572 = element(t106, 2.0); Value dh_8573 = element(t106, 3.0);
for (Walk t107(X_8561); t107.next();) { const Value t108 = listOf(t107.now()); Value sx_8574 = element(t108, 0.0); Value sw_8575 = element(t108, 1.0); Value dx_8576 = element(t108, 2.0); Value dw_8577 = element(t108, 3.0);
(void)({ const Value t109 = x_8552; ({ const Value t110[] = {G.pad_66, sx_8574, sy_8570, sw_8575, sh4_8571, dx_8576, dy_8572, dw_8577, dh_8573}; invoke(t109, NM(47), SITE(81), t110, uint32_t(9)); }); });
}
}
(void)({ const Value t111 = x_8552; invoke(t111, NM(40), SITE(82), nullptr, uint32_t(0)); });
return undefined;
}
// h4 9153
Value f20(Value i_8662, double k_8663, double s2_8639) { Globals& G = *now_; 
return ({ const Value t379[] = {add(Value((s2_8639 * 131.0)), i_8662), Value(k_8663)}; call(G.hash_268, undefined, t379, uint32_t(2)); });
}
// function 9623
Value w51(const Call& c) { (void)c;   const Value seed2_9010 = c.fn->held_()[0]; const Value id_9011 = c.fn->held_()[1]; const Value top3_9006 = c.fn->held_()[2]; const Value L5_9012 = c.fn->held_()[3]; const Value out10_9014 = c.fn->held_()[4]; const Value land2_9007 = c.fn->held_()[5];  Value q2_9017 = c[0]; Value i_9018 = c[1]; 
Value end2_9020 = ({ const Value t660 = ({ Value t658; t658 = ({ const Value t659 = element(top3_9006, add(i_9018, Value(1.0))); if (t659.none()) goto L657; get(t659, NM(7), SITE(310)); }); L657: t658; }); !t660.none() ? t660 : L5_9012; });
if (((!equal(get(q2_9017, NM(91), SITE(311)), TX(43)) && !equal(get(q2_9017, NM(91), SITE(312)), TX(44))) && !equal(get(q2_9017, NM(91), SITE(313)), TX(45)))) {
{
(void)({ const Value t661 = out10_9014; ({ const Value t662[] = {q2_9017}; invoke(t661, NM(2), SITE(314), t662, uint32_t(1)); }); });
return undefined;
}
}
Value all6_9021 = (equal(get(q2_9017, NM(91), SITE(320)), TX(44)) ? listed({listed({TX(46), ({ const Value t663 = get(land2_9007, NM(94), SITE(315)); !t663.none() ? t663 : Value((equal(get(land2_9007, NM(80), SITE(318)), TX(49)) ? 0.6 : (equal(get(land2_9007, NM(80), SITE(317)), TX(48)) ? 0.5 : (equal(get(land2_9007, NM(80), SITE(316)), TX(47)) ? 0.4 : 0.15)))); })})}) : (equal(get(q2_9017, NM(91), SITE(319)), TX(43)) ? listed({listed({TX(50), Value(0.3)})}) : listed({listed({TX(51), Value(0.4)}), listed({TX(52), Value(0.3)}), listed({TX(53), Value(0.3)})})));
Value u_9022 = f52(0.0, seed2_9010, id_9011, i_9018); Value made5_9023 = (equal(get(q2_9017, NM(91), SITE(321)), TX(44)) ? TX(44) : TX(43));
for (Walk t664(all6_9021); t664.next();) { const Value t665 = listOf(t664.now()); Value k_9025 = element(t665, 0.0); Value p_9026 = element(t665, 1.0);
if (less((u_9022 = Value((num(u_9022) - num(p_9026)))), Value(0.0), 0)) {
{
(void)(made5_9023 = k_9025);
break;
}
}
}
(void)({ const Value t666 = out10_9014; ({ const Value t667[] = {({ Obj* t668 = object(3); copyInto(t668, q2_9017); t668->put(NM(93), made5_9023); t668->put(NM(92), ({ Value t669 = get(q2_9017, NM(92), SITE(322)); add(t669, Value((equal(made5_9023, TX(46)) ? 0.15 : (equal(made5_9023, TX(50)) ? (-0.08) : 0.0)))); })); Value{t668}; })}; invoke(t666, NM(2), SITE(323), t667, uint32_t(1)); }); });
if (equal(get(q2_9017, NM(91), SITE(324)), TX(43))) {
{ Value x_9027 = ({ Value t671 = add(get(q2_9017, NM(7), SITE(325)), Value(1200.0)); add(t671, Value((2500.0 * num(f52(1.0, seed2_9010, id_9011, i_9018))))); }); double k_9028 = 0.0;
for (; ({ Value t672 = x_9027; less(t672, Value((num(end2_9020) - 900.0)), 0); }); (k_9028 = (k_9028 + 1.0))) {
{
double len3_9029 = (180.0 + (700.0 * num(f52((10.0 + (2.0 * k_9028)), seed2_9010, id_9011, i_9018))));
if (less(f52((11.0 + (2.0 * k_9028)), seed2_9010, id_9011, i_9018), Value(0.45), 0)) {
(void)({ const Value t673 = out10_9014; ({ const Value t674[] = {made(SHAPE(5), {x_9027, TX(43), Value(0.14), TX(50)}), ({ Obj* t675 = object(5); t675->put(NM(7), add(x_9027, Value(len3_9029))); copyInto(t675, q2_9017); t675->put(NM(7), add(x_9027, Value(len3_9029))); t675->put(NM(93), made5_9023); t675->put(NM(92), get(q2_9017, NM(92), SITE(326))); Value{t675}; })}; invoke(t673, NM(2), SITE(327), t674, uint32_t(2)); }); });
}
(void)(x_9027 = ({ Value t676 = x_9027; add(t676, Value(((len3_9029 + 1800.0) + (3500.0 * num(f52((12.0 + (2.0 * k_9028)), seed2_9010, id_9011, i_9018)))))); }));
}
} }
}
return undefined;
}
// podend 15652
Value f144(Value P15_9549) { Globals& G = *now_; 
Value d_9550 = ({ const Value t1920[] = {Value(84.0), Value(72.0), Value(188.0), Value(60.0), Value(16.0), Value((-1.0)), Value(3.0)}; call(G.pan_447, undefined, t1920, uint32_t(7)); });
(void)({ const Value t1921[] = {P15_9549, d_9550, Value(84.0), Value(190.0), Value(2.8)}; call(G.one_488, undefined, t1921, uint32_t(5)); });
(void)({ const Value t1922 = P15_9549; ({ const Value t1923[] = {TX(166), Value(1.6), TX(70), Value(0.9)}; invoke(t1922, NM(117), SITE(864), t1923, uint32_t(4)); }); });
(void)({ const Value t1924 = P15_9549; ({ const Value t1925[] = {({ const Value t1926[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(200.0), Value(2.0)}; call(G.bx3_445, undefined, t1926, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t1924, NM(116), SITE(865), t1925, uint32_t(3)); }); });
(void)({ const Value t1927 = P15_9549; ({ const Value t1928[] = {({ const Value t1929[] = {Value((-18.0)), Value(196.0), Value(18.0), Value(198.4), Value(1.0)}; call(G.bx3_445, undefined, t1929, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t1927, NM(116), SITE(866), t1928, uint32_t(3)); }); });
return undefined;
}
// at19 16243
Value f150(double i_9575, Value shut3_9569, Value p_9568, Value n3_9570) { 
return (truthy(shut3_9569) ? element(p_9568, Jmod(num(add(Value(i_9575), n3_9570)), num(n3_9570))) : element(p_9568, i_9575));
}
// spokes 23654
Value f272(Value st6_10566) { Globals& G = *now_; 
if (truthy(({ const Value t3707 = st6_10566; ({ const Value t3708[] = {TX(259)}; invoke(t3707, NM(201), SITE(1903), t3708, uint32_t(1)); }); }))) {
return f275(st6_10566);
}
const Value t3711 = listOf(({ const Value t3709 = st6_10566; ({ const Value t3710[] = {TX(67)}; invoke(t3709, NM(20), SITE(1904), t3710, uint32_t(1)); }); })); Value kind3_10567 = element(t3711, 0.0); Value v_10568 = tail(t3711, 1); Value a2_10569 = ({ const Value t3712 = v_10568; ({ const Value t3713[] = {global(NM(305), SITE(1905))}; invoke(t3712, NM(16), SITE(1906), t3713, uint32_t(1)); }); }); Value p_10570 = construct(global(NM(274), SITE(1907)), nullptr, uint32_t(0)); Value q2_10571 = construct(global(NM(274), SITE(1908)), nullptr, uint32_t(0));
if (equal(kind3_10567, TX(260))) {
{
const Value t3714 = listOf(a2_10569); Value n3_10584 = element(t3714, 0.0); Value w0_10585 = element(t3714, 1.0); Value w1_10586 = element(t3714, 2.0); Value t3715 = element(t3714, 3.0); if (t3715.undef()) t3715 = Value(0.0); Value twin_10587 = t3715;
{ double i_10588 = 0.0;
for (; less(Value(i_10588), n3_10584, 0); (i_10588 = (i_10588 + 1.0))) {
{
double t_10589 = (({ double t3717 = i_10588; (t3717 * G.TAU6_678); }) / num(n3_10584));
for (Walk t3718((truthy(twin_10587) ? listed({Value((-num(twin_10587))), twin_10587}) : listed({Value(0.0)}))); t3718.next();) { Value o_10590 = t3718.now();
{
(void)({ double t3719 = ((num(o_10590) * 0.4) - num(w0_10585)); f273(p_10570, t_10589, 0.2, Value(t3719), Value(0.95), Value((num(o_10590) - num(w1_10586)))); });
(void)({ Value t3720 = add(Value((num(o_10590) * 0.4)), w0_10585); f273(p_10570, t_10589, 0.2, t3720, Value(0.95), add(o_10590, w1_10586)); });
}
}
(void)f273(q2_10571, t_10589, 0.15, Value(0.0), Value(0.95), Value(0.0));
}
} }
}
}
if (equal(kind3_10567, TX(261))) {
{
const Value t3721 = listOf(a2_10569); Value n3_10591 = element(t3721, 0.0); Value t3722 = element(t3721, 1.0); if (t3722.undef()) t3722 = Value(0.0); Value lean6_10592 = t3722;
{ double i_10593 = 0.0;
for (; less(Value(i_10593), n3_10591, 0); (i_10593 = (i_10593 + 1.0))) {
{
double t_10594 = (({ double t3724 = i_10593; (t3724 * G.TAU6_678); }) / num(n3_10591));
(void)f273(p_10570, t_10594, 0.22, Value(0.0), Value(0.95), lean6_10592);
if (((Jmod(i_10593, 2.0) == 0.0) || less(n3_10591, Value(9.0), 0))) {
(void)f273(q2_10571, t_10594, 0.2, Value(0.0), Value(0.95), lean6_10592);
}
}
} }
}
}
if (equal(kind3_10567, TX(262))) {
{
const Value t3725 = listOf(a2_10569); Value n3_10595 = element(t3725, 0.0); Value t3726 = element(t3725, 1.0); if (t3726.undef()) t3726 = Value(0.98); Value R6_10596 = t3726;
if (less(R6_10596, Value(0.98), 0)) {
{
(void)({ const Value t3727 = p_10570; ({ const Value t3728[] = {R6_10596, Value(0.0)}; invoke(t3727, NM(326), SITE(1909), t3728, uint32_t(2)); }); });
(void)({ const Value t3729 = p_10570; ({ const Value t3730[] = {Value(0.0), Value(0.0), R6_10596, Value(0.0), Value(G.TAU6_678)}; invoke(t3729, NM(275), SITE(1910), t3730, uint32_t(5)); }); });
}
}
{ double i_10597 = 0.0;
for (; less(Value(i_10597), n3_10595, 0); (i_10597 = (i_10597 + 1.0))) {
{
double t_10598 = (({ double t3732 = i_10597; (t3732 * G.TAU6_678); }) / num(n3_10595));
(void)({ double t3733 = (truthy(Jmod(i_10597, 2.0)) ? 0.13 : (-0.13)); f273(p_10570, t_10598, 0.13, Value(t3733), R6_10596, Value((truthy(Jmod(i_10597, 2.0)) ? (-0.16) : 0.16))); });
if ((Jmod(i_10597, 4.0) == 0.0)) {
(void)f273(q2_10571, t_10598, 0.1, Value(0.0), R6_10596, Value(0.0));
}
}
} }
return ({ const Value t3734 = global(NM(50), SITE(1911)); ({ const Value t3735[] = {listed({p_10570, q2_10571}), made(SHAPE(38), {R6_10596})}; invoke(t3734, NM(55), SITE(1912), t3735, uint32_t(2)); }); });
}
}
if (equal(kind3_10567, TX(263))) {
{
const Value t3736 = listOf(a2_10569); Value n3_10599 = element(t3736, 0.0); Value r4_10600 = element(t3736, 1.0); Value h4_10601 = element(t3736, 2.0); Value ring7_10602 = element(t3736, 3.0);
if (truthy(ring7_10602)) {
{
(void)({ const Value t3737 = p_10570; ({ const Value t3738[] = {ring7_10602, Value(0.0)}; invoke(t3737, NM(326), SITE(1913), t3738, uint32_t(2)); }); });
(void)({ const Value t3739 = p_10570; ({ const Value t3740[] = {Value(0.0), Value(0.0), ring7_10602, Value(0.0), Value(G.TAU6_678)}; invoke(t3739, NM(275), SITE(1914), t3740, uint32_t(5)); }); });
}
}
{ double i_10603 = 0.0;
for (; less(Value(i_10603), n3_10599, 0); (i_10603 = (i_10603 + 1.0))) {
{
double t_10604 = (({ double t3742 = i_10603; (t3742 * G.TAU6_678); }) / num(n3_10599));
(void)({ const Value t3743 = p_10570; ({ const Value t3744[] = {add(Value((num(r4_10600) * std::cos(t_10604))), h4_10601), Value((num(r4_10600) * std::sin(t_10604)))}; invoke(t3743, NM(326), SITE(1915), t3744, uint32_t(2)); }); });
(void)({ const Value t3745 = p_10570; ({ const Value t3746[] = {Value((num(r4_10600) * std::cos(t_10604))), Value((num(r4_10600) * std::sin(t_10604))), h4_10601, Value(0.0), Value(G.TAU6_678)}; invoke(t3745, NM(275), SITE(1916), t3746, uint32_t(5)); }); });
if ((Jmod(i_10603, 2.0) == 0.0)) {
(void)({ double t3747 = (num(r4_10600) - num(h4_10601)); f273(q2_10571, t_10604, t3747, Value(0.0), add(r4_10600, h4_10601), Value(0.0)); });
}
}
} }
}
}
if (equal(kind3_10567, TX(264))) {
{
(void)f250(p_10570, q2_10571, ({ const Value t3748 = st6_10566; ({ const Value t3749[] = {Value(4.0)}; invoke(t3748, NM(74), SITE(1917), t3749, uint32_t(1)); }); }), undefined);
Value plate6_10605 = construct(global(NM(274), SITE(1918)), nullptr, uint32_t(0)); Value hole5_10606 = construct(global(NM(274), SITE(1919)), nullptr, uint32_t(0));
(void)({ const Value t3750 = plate6_10605; ({ const Value t3751[] = {Value(1.0), Value(0.0)}; invoke(t3750, NM(326), SITE(1920), t3751, uint32_t(2)); }); });
(void)({ const Value t3752 = plate6_10605; ({ const Value t3753[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t3752, NM(275), SITE(1921), t3753, uint32_t(5)); }); });
(void)({ const Value t3754 = plate6_10605; invoke(t3754, NM(277), SITE(1922), nullptr, uint32_t(0)); });
(void)f250(plate6_10605, hole5_10606, element(({ const Value t3757 = ({ const Value t3755 = st6_10566; ({ const Value t3756[] = {Value(4.0)}; invoke(t3755, NM(74), SITE(1923), t3756, uint32_t(1)); }); }); ({ const Value t3758[] = {TX(254)}; invoke(t3757, NM(20), SITE(1924), t3758, uint32_t(1)); }); }), 0.0), Value(true));
return listed({p_10570, q2_10571, Value(1.0), plate6_10605});
}
}
if (equal(kind3_10567, TX(265))) {
return f259(({ const Value t3759 = st6_10566; ({ const Value t3760[] = {Value(5.0)}; invoke(t3759, NM(74), SITE(1925), t3760, uint32_t(1)); }); }));
}
if (equal(kind3_10567, TX(266))) {
{
const Value t3761 = listOf(a2_10569); Value n3_10607 = element(t3761, 0.0); Value lean6_10608 = element(t3761, 1.0); Value wide4_10609 = element(t3761, 2.0); Value X_10610 = construct(global(NM(274), SITE(1926)), nullptr, uint32_t(0));
{ double i_10611 = 0.0;
for (; less(Value(i_10611), n3_10607, 0); (i_10611 = (i_10611 + 1.0))) {
for (Walk t3763(listed({Value((-num(lean6_10608))), lean6_10608})); t3763.next();) { Value g_10612 = t3763.now();
{
double t_10613 = (({ double t3764 = i_10611; (t3764 * G.TAU6_678); }) / num(n3_10607));
(void)({ const Value t3765 = X_10610; ({ const Value t3766[] = {Value((0.26 * std::cos(t_10613))), Value((0.26 * std::sin(t_10613)))}; invoke(t3765, NM(326), SITE(1927), t3766, uint32_t(2)); }); });
(void)({ const Value t3767 = X_10610; ({ const Value t3768[] = {Value((0.9 * std::cos(num(add(Value(t_10613), g_10612))))), Value((0.9 * std::sin(num(add(Value(t_10613), g_10612)))))}; invoke(t3767, NM(276), SITE(1928), t3768, uint32_t(2)); }); });
if ((Jmod(i_10611, 2.0) == 0.0)) {
{
(void)({ const Value t3769 = q2_10571; ({ const Value t3770[] = {Value((0.2 * std::cos(t_10613))), Value((0.2 * std::sin(t_10613)))}; invoke(t3769, NM(326), SITE(1929), t3770, uint32_t(2)); }); });
(void)({ const Value t3771 = q2_10571; ({ const Value t3772[] = {Value((0.92 * std::cos(num(add(Value(t_10613), g_10612))))), Value((0.92 * std::sin(num(add(Value(t_10613), g_10612)))))}; invoke(t3771, NM(276), SITE(1930), t3772, uint32_t(2)); }); });
}
}
}
}
} }
return listed({X_10610, q2_10571, Value(1.0), null, wide4_10609});
}
}
if (equal(kind3_10567, TX(267))) {
{
(void)({ const Value t3773 = p_10570; ({ const Value t3774[] = {Value(0.55), Value(0.0)}; invoke(t3773, NM(326), SITE(1931), t3774, uint32_t(2)); }); });
(void)({ const Value t3775 = p_10570; ({ const Value t3776[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), Value(G.TAU6_678)}; invoke(t3775, NM(275), SITE(1932), t3776, uint32_t(5)); }); });
(void)f273(p_10570, 0.6, 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f273(p_10570, (0.6 + M_PI), 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f273(q2_10571, 0.6, 0.5, Value(0.0), Value(0.95), Value(0.0));
}
}
if (equal(kind3_10567, TX(268))) {
{
{ double i_10614 = 0.0;
for (; (i_10614 < 3.0); (i_10614 = (i_10614 + 1.0))) {
(void)f273(p_10570, (({ double t3778 = i_10614; (t3778 * G.TAU6_678); }) / 3.0), 0.55, Value(0.0), Value(0.92), Value(0.0));
} }
(void)f273(q2_10571, 0.0, 0.3, Value(0.0), Value(0.92), Value(0.0));
}
}
(void)({ const Value t3779 = p_10570; ({ const Value t3780[] = {Value(0.17), Value(0.0)}; invoke(t3779, NM(326), SITE(1933), t3780, uint32_t(2)); }); });
(void)({ const Value t3781 = p_10570; ({ const Value t3782[] = {Value(0.0), Value(0.0), Value(0.17), Value(0.0), Value(G.TAU6_678)}; invoke(t3781, NM(275), SITE(1934), t3782, uint32_t(5)); }); });
return listed({p_10570, q2_10571, Value((equal(kind3_10567, TX(263)) ? (truthy(element(a2_10569, 3.0)) ? 2.0 : (less(element(a2_10569, 0.0), Value(20.0), 1) ? 1.0 : 0.0)) : 0.0))});
}
// hollow 24253
Value f323(Value q2_10880, double inward_10881, Value ctx_10721, Value rgb12_10759, Value base11_10749, double fin2_10736, double u_10747) { 
Value g_10882 = ({ const Value t4580 = ctx_10721; ({ const Value t4581[] = {Value(0.0), get(q2_10880, NM(369), SITE(2605)), Value(0.0), get(q2_10880, NM(368), SITE(2606))}; invoke(t4580, NM(301), SITE(2607), t4581, uint32_t(4)); }); }); Value up6_10883 = glue({TX(218), rgb12_10759, TX(1), Value((truthy(inward_10881) ? 0.2 : 0.3)), TX(22)}); Value down5_10884 = glue({TX(363), Value((truthy(inward_10881) ? 0.42 : 0.34)), TX(22)});
(void)({ const Value t4582 = g_10882; ({ const Value t4583[] = {Value(0.0), (truthy(inward_10881) ? down5_10884 : up6_10883)}; invoke(t4582, NM(45), SITE(2608), t4583, uint32_t(2)); }); });
(void)({ const Value t4584 = g_10882; ({ const Value t4585[] = {Value((truthy(inward_10881) ? 0.55 : 0.35)), TX(372)}; invoke(t4584, NM(45), SITE(2609), t4585, uint32_t(2)); }); });
(void)({ const Value t4586 = g_10882; ({ const Value t4587[] = {Value(1.0), (truthy(inward_10881) ? up6_10883 : down5_10884)}; invoke(t4586, NM(45), SITE(2610), t4587, uint32_t(2)); }); });
(void)({ const double t4588 = (num(base11_10749) * fin2_10736); set(ctx_10721, NM(30), Value(t4588), SITE(2611)); t4588; });
(void)({ const Value t4589 = g_10882; set(ctx_10721, NM(27), t4589, SITE(2612)); t4589; });
(void)({ const Value t4590 = ctx_10721; ({ const Value t4591[] = {get(q2_10880, NM(124), SITE(2613))}; invoke(t4590, NM(204), SITE(2614), t4591, uint32_t(1)); }); });
if (!truthy(inward_10881)) {
{
(void)f303(Value(0.7), Value((0.4 * fin2_10736)), u_10747, ctx_10721, base11_10749);
(void)({ const Value t4592 = TX(373); set(ctx_10721, NM(289), t4592, SITE(2615)); t4592; });
(void)({ const Value t4593 = ctx_10721; ({ const Value t4594[] = {get(q2_10880, NM(124), SITE(2616))}; invoke(t4593, NM(291), SITE(2617), t4594, uint32_t(1)); }); });
}
}
return undefined;
}
// body3 24471
Value f329(Value o_10726, Value ctx_10721, Value lean6_10780, Value a2_10727, Value d_10728) { 
if (truthy(get(o_10726, NM(434), SITE(2851)))) {
(void)({ const Value t4841 = ctx_10721; ({ const Value t4842[] = {Value(0.0), Value(((-num(get(o_10726, NM(434), SITE(2852)))) * 100.0))}; invoke(t4841, NM(187), SITE(2853), t4842, uint32_t(2)); }); });
}
if (truthy(lean6_10780)) {
{
double c2_10924 = (truthy(get(a2_10727, NM(244), SITE(2855))) ? 0.0 : (num(get(d_10728, NM(435), SITE(2854))) / 2.0)); double h4_10925 = (num(get(element(get(a2_10727, NM(236), SITE(2856)), 0.0), NM(61), SITE(2857))) * 100.0);
(void)({ const Value t4843 = ctx_10721; ({ const Value t4844[] = {Value(c2_10924), Value(h4_10925)}; invoke(t4843, NM(187), SITE(2858), t4844, uint32_t(2)); }); });
(void)({ const Value t4845 = ctx_10721; ({ const Value t4846[] = {lean6_10780}; invoke(t4845, NM(279), SITE(2859), t4846, uint32_t(1)); }); });
(void)({ const Value t4847 = ctx_10721; ({ const Value t4848[] = {Value((-c2_10924)), Value((-h4_10925))}; invoke(t4847, NM(187), SITE(2860), t4848, uint32_t(2)); }); });
}
}
return undefined;
}
// function 39029
Value w426(const Call& c) { (void)c;   const Value col_11572 = c.fn->held_()[0];  Value i_11582 = c[0]; 
return Value(Jmax(0.0, Jmin(255.0, (Jround((num(element(col_11572, i_11582)) / 8.0)) * 8.0))));
}
// turn8 39272
double f441(Value o_11688, Value a2_11689, Value b_11690) { 
return ({ double t6479 = ({ double t6475 = ({ Value t6473 = element(a2_11689, 0.0); (num(t6473) - num(element(o_11688, 0.0))); }); (t6475 * ({ Value t6474 = element(b_11690, 1.0); (num(t6474) - num(element(o_11688, 1.0))); })); }); (t6479 - ({ double t6478 = ({ Value t6476 = element(a2_11689, 1.0); (num(t6476) - num(element(o_11688, 1.0))); }); (t6478 * ({ Value t6477 = element(b_11690, 0.0); (num(t6477) - num(element(o_11688, 0.0))); })); })); });
}
// function 39409
Value w450(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value soft9_11720 = c.fn->held_()[0]; const Value add11_11735 = c.fn->held_()[1];  Value t_11736 = c[0]; Value q2_11737 = c[1]; 
if ((less(t_11736, Value(1.0), 3) && (equal(q2_11737, TX(534)) || less(element(({ const Value t6526[] = {q2_11737}; call(G.colourOf_1143, undefined, t6526, uint32_t(1)); }), 1.0), Value(0.02), 0)))) {
(void)({ const Value t6527 = soft9_11720; ({ const Value t6528[] = {self}; invoke(t6527, NM(307), SITE(4099), t6528, uint32_t(1)); }); });
}
(void)({ const Value t6529 = add11_11735; ({ const Value t6530[] = {self, t_11736, q2_11737}; invoke(t6529, NM(516), SITE(4100), t6530, uint32_t(3)); }); });
return undefined;
}
// go4 39435
Value f454(Value c2_11762, Value x_11763, Value y_11764, Value r4_11765, Box* cur_11749, Box* subs_11748, Box* M7_11747) { Globals& G = *now_; 
if (!truthy(cur_11749->v)) {
{
(void)({ const Value t6555 = subs_11748->v; ({ const Value t6556[] = {(cur_11749->v = Value(array()))}; invoke(t6555, NM(2), SITE(4114), t6556, uint32_t(1)); }); });
}
}
if (truthy(r4_11765)) {
(void)({ const double t6557 = 1.0; set(cur_11749->v, NM(15), Value(t6557), SITE(4115)); t6557; });
}
if (({ Value t6558 = lengthOf(cur_11749->v, SITE(4116)); less(t6558, Value(G.MOST3_1139), 0); })) {
(void)({ const Value t6559 = cur_11749->v; ({ const Value t6560[] = {f453(c2_11762, x_11763, y_11764, M7_11747)}; invoke(t6559, NM(2), SITE(4117), t6560, uint32_t(1)); }); });
} else {
(void)({ const double t6561 = 1.0; set(cur_11749->v, NM(551), Value(t6561), SITE(4118)); t6561; });
}
return undefined;
}
// function 39573
Value w475(const Call& c) { (void)c; Value self = c.self;  const Value only2_11744 = c.fn->held_()[0]; const Value was_11876 = c.fn->held_()[1]; const Value own__11877 = c.fn->held_()[2];   
return ({ const Value t6708 = (truthy(({ const Value t6707 = only2_11744; !truthy(t6707) ? t6707 : Value(!equal(self, only2_11744)); })) ? was_11876 : own__11877); ({ const Value t6709[] = {self, argumentsOf(c)}; invoke(t6708, NM(547), SITE(4193), t6709, uint32_t(2)); }); });
}
// col 39612
Value f480(Value q2_11905, Value mat5_11894) { 
return (equal(Value(kindOf(q2_11905)), TX(523)) ? q2_11905 : ({ const Value t6726[] = {q2_11905}; call(mat5_11894, undefined, t6726, uint32_t(1)); }));
}
Value w480(const Call& c) { (void)c; const Value mat5_11894 = c.fn->held_()[0]; return Value(f480(c[0], mat5_11894)); }
// timber 40485
Value f536(Value K2_12449, Value x_12450, Value y_12451, Value m3_12452, Value o_12453) { Globals& G = *now_; 
const Value t7732 = K2_12449; needObject(t7732); Value c2_12454 = get(t7732, NM(186), SITE(4861)); Value mat5_12456 = ({ const Value t7734 = get(o_12453, NM(559), SITE(4862)); truthy(t7734) ? t7734 : ({ const Value t7733[] = {K2_12449}; call(G.near_1192, undefined, t7733, uint32_t(1)); }); }); Value w_12457 = ({ const Value t7735 = get(o_12453, NM(4), SITE(4863)); truthy(t7735) ? t7735 : Value(9.0); }); Value fl_12458 = ({ const Value t7736 = get(o_12453, NM(577), SITE(4864)); truthy(t7736) ? t7736 : Value(2.0); }); double H1_12459 = 2.9; double H7_12460 = (H1_12459 + ((num(fl_12458) - 1.0) * 2.7)); double rise_12461 = (num(w_12457) * (0.5 + (0.1 * num(f537(1.0, o_12453))))); bool all6_12462 = less(m3_12452, Value(3.0), 1); Value P15_12463 = ({ const Value t7737[] = {K2_12449, x_12450, y_12451, m3_12452, ({ const Value t7738 = get(o_12453, NM(190), SITE(4865)); truthy(t7738) ? t7738 : get(K2_12449, NM(190), SITE(4866)); })}; call(G.pen_1193, undefined, t7737, uint32_t(5)); }); Value wall6_12464 = ({ const Value t7739[] = {({ Value t7741 = listed({listed({Value(222.0), Value(212.0), Value(188.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(204.0), Value(178.0), Value(128.0)}), listed({Value(196.0), Value(166.0), Value(146.0)})}); element(t7741, (({ Value t7740 = get(o_12453, NM(372), SITE(4868)); !equal(t7740, ({ 0.0; undefined; })); }) ? Jmod((Jmod(num(get(o_12453, NM(372), SITE(4867))), 4.0) + 4.0), 4.0) : double(i32((num(f537(2.0, o_12453)) * 4.0)) | i32(0.0)))); })}; call(mat5_12456, undefined, t7739, uint32_t(1)); }); Value wood5_12465 = ({ const Value t7742[] = {({ Value t7744 = listed({listed({Value(84.0), Value(58.0), Value(44.0)}), listed({Value(70.0), Value(56.0), Value(50.0)}), listed({Value(112.0), Value(60.0), Value(46.0)})}); element(t7744, (({ Value t7743 = get(o_12453, NM(372), SITE(4870)); !equal(t7743, ({ 0.0; undefined; })); }) ? Jmod((Jmod(num(get(o_12453, NM(372), SITE(4869))), 3.0) + 3.0), 3.0) : double(i32((num(f537(3.0, o_12453)) * 3.0)) | i32(0.0)))); })}; call(mat5_12456, undefined, t7742, uint32_t(1)); }); Value ground8_12466 = ({ const Value t7745[] = {({ Value t7746 = listed({listed({Value(176.0), Value(164.0), Value(146.0)}), listed({Value(150.0), Value(134.0), Value(120.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}); element(t7746, double(i32((num(f537(4.0, o_12453)) * 3.0)) | i32(0.0))); })}; call(mat5_12456, undefined, t7745, uint32_t(1)); });
(void)({ const double t7747 = (all6_12462 ? 1.0 : 0.7); set(c2_12454, NM(290), Value(t7747), SITE(4871)); t7747; });
(void)({ const Value t7748 = P15_12463; ({ const Value t7749[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H1_12459)}), listed({w_12457, Value(H1_12459)}), listed({w_12457, Value((-0.3))})}), ground8_12466}; invoke(t7748, NM(562), SITE(4872), t7749, uint32_t(2)); }); });
(void)({ const Value t7750 = P15_12463; ({ const Value t7751[] = {listed({listed({Value(0.0), Value(H1_12459)}), listed({Value(0.0), Value(H7_12460)}), listed({Value((num(w_12457) / 2.0)), Value((H7_12460 + rise_12461))}), listed({w_12457, Value(H7_12460)}), listed({w_12457, Value(H1_12459)})}), wall6_12464}; invoke(t7750, NM(562), SITE(4873), t7751, uint32_t(2)); }); });
double n3_12467 = Jmax(3.0, Jround((num(w_12457) / 1.9))); double g_12468 = (num(w_12457) / n3_12467); Value l_12469 = Value(array());
{ double b_12476 = H1_12459;
for (; (b_12476 < (H7_12460 + (rise_12461 * 0.8))); (void)(b_12476 = ({ double t7752 = b_12476; (t7752 + ((b_12476 < H7_12460) ? 2.7 : (rise_12461 * 0.42))); }))) {
(void)({ const Value t7754 = l_12469; ({ const Value t7755[] = {listed({listed({Value(f538(b_12476, H7_12460, rise_12461, w_12457)), Value(b_12476)}), listed({Value((num(w_12457) - f538(b_12476, H7_12460, rise_12461, w_12457))), Value(b_12476)})})}; invoke(t7754, NM(2), SITE(4874), t7755, uint32_t(1)); }); });
} }
if (less(m3_12452, Value(0.9), 1)) {
{
{ double e_12477 = 0.0;
for (; (e_12477 <= n3_12467); (e_12477 = (e_12477 + 1.0))) {
{
double a2_12478 = (e_12477 * g_12468); double top3_12479 = Jmin((H7_12460 + (rise_12461 * 0.92)), (H7_12460 + (rise_12461 * (1.0 - ({ double t7757 = std::fabs((a2_12478 - (num(w_12457) / 2.0))); (t7757 / (num(w_12457) / 2.0)); })))));
(void)({ const Value t7758 = l_12469; ({ const Value t7759[] = {listed({listed({Value(a2_12478), Value(H1_12459)}), listed({Value(a2_12478), Value(Jmax(H7_12460, top3_12479))})})}; invoke(t7758, NM(2), SITE(4875), t7759, uint32_t(1)); }); });
}
} }
}
}
if (less(m3_12452, Value(1.7), 1)) {
{ double f3_12480 = 1.0;
for (; less(Value(f3_12480), fl_12458, 0); (f3_12480 = (f3_12480 + 1.0))) {
{
double b_12481 = (H1_12459 + ((f3_12480 - 1.0) * 2.7));
(void)({ const Value t7761 = l_12469; ({ const Value t7762[] = {listed({listed({Value(0.0), Value((b_12481 + 1.9))}), listed({Value(g_12468), Value(b_12481)})}), listed({listed({w_12457, Value((b_12481 + 1.9))}), listed({Value((num(w_12457) - g_12468)), Value(b_12481)})})}; invoke(t7761, NM(2), SITE(4876), t7762, uint32_t(2)); }); });
if ((n3_12467 > 4.0)) {
{
double a2_12482 = ((1.0 + double(i32((num(f537((5.0 + f3_12480), o_12453)) * (n3_12467 - 3.0))) | i32(0.0))) * g_12468);
(void)({ const Value t7763 = l_12469; ({ const Value t7764[] = {listed({listed({Value(a2_12482), Value(b_12481)}), listed({Value((a2_12482 + g_12468)), Value((b_12481 + 1.1))})}), listed({listed({Value((a2_12482 + g_12468)), Value(b_12481)}), listed({Value(a2_12482), Value((b_12481 + 1.1))})})}; invoke(t7763, NM(2), SITE(4877), t7764, uint32_t(2)); }); });
}
}
(void)({ const Value t7765 = l_12469; ({ const Value t7766[] = {listed({listed({Value(0.0), Value((b_12481 + 1.1))}), listed({w_12457, Value((b_12481 + 1.1))})})}; invoke(t7765, NM(2), SITE(4878), t7766, uint32_t(1)); }); });
}
} }
}
(void)({ const Value t7767 = P15_12463; ({ const Value t7768[] = {l_12469, wood5_12465, Value((all6_12462 ? (0.2 * num(m3_12452)) : 0.8))}; invoke(t7767, NM(210), SITE(4879), t7768, uint32_t(3)); }); });
(void)({ const Value t7770 = ({ const Value t7769 = get(o_12453, NM(190), SITE(4880)); truthy(t7769) ? t7769 : get(K2_12449, NM(190), SITE(4881)); }); set(c2_12454, NM(289), t7770, SITE(4882)); t7770; });
(void)({ const double t7771 = 0.7; set(c2_12454, NM(290), Value(t7771), SITE(4883)); t7771; });
if (less(m3_12452, Value(1.0), 1)) {
{
{ double f3_12483 = 1.0;
for (; less(Value(f3_12483), fl_12458, 0); (f3_12483 = (f3_12483 + 1.0))) {
{ double e_12484 = 0.0;
for (; (e_12484 < n3_12467); (e_12484 = (e_12484 + 1.0))) {
if (truthy(({ const double t7775 = double(i32(({ double t7774 = e_12484; (t7774 + f3_12483); })) & i32(1.0)); truthy(t7775) ? Value(t7775) : Value((n3_12467 < 4.0)); }))) {
(void)({ const Value t7776 = P15_12463; ({ const Value t7777[] = {Value(((e_12484 * g_12468) + (g_12468 * 0.22))), Value(((H1_12459 + ((f3_12483 - 1.0) * 2.7)) + 1.2)), Value((g_12468 * 0.56)), Value(1.1), ({ const Value t7778[] = {K2_12449, ({ const Value t7779[] = {get(o_12453, NM(492), SITE(4884)), Value((20.0 + f3_12483)), Value(e_12484)}; call(G.hash_268, undefined, t7779, uint32_t(3)); })}; call(G.pane5_1194, undefined, t7778, uint32_t(2)); }), Value(all6_12462)}; invoke(t7776, NM(476), SITE(4885), t7777, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t7780 = P15_12463; ({ const Value t7781[] = {Value(((num(w_12457) / 2.0) - 0.45)), Value((H7_12460 + (rise_12461 * 0.12))), Value(0.9), Value(1.0), ({ const Value t7782[] = {K2_12449, f537(30.0, o_12453)}; call(G.pane5_1194, undefined, t7782, uint32_t(2)); }), Value(all6_12462)}; invoke(t7780, NM(476), SITE(4886), t7781, uint32_t(6)); }); });
if (all6_12462) {
{
(void)({ const Value t7783 = P15_12463; ({ const Value t7784[] = {Value((num(w_12457) * 0.14)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t7785[] = {listed({Value(88.0), Value(62.0), Value(46.0)})}; call(mat5_12456, undefined, t7785, uint32_t(1)); })}; invoke(t7783, NM(476), SITE(4887), t7784, uint32_t(5)); }); });
(void)({ const Value t7786 = P15_12463; ({ const Value t7787[] = {Value((num(w_12457) * 0.42)), Value(1.0), Value((num(w_12457) * 0.4)), Value(1.2), ({ const Value t7788[] = {K2_12449, f537(31.0, o_12453)}; call(G.pane5_1194, undefined, t7788, uint32_t(2)); })}; invoke(t7786, NM(476), SITE(4888), t7787, uint32_t(5)); }); });
{ double f3_12485 = 1.0;
for (; less(Value(f3_12485), fl_12458, 0); (f3_12485 = (f3_12485 + 1.0))) {
if (((less(get(K2_12449, NM(613), SITE(4889)), Value(0.3), 0) && less(get(get(K2_12449, NM(207), SITE(4890)), NM(576), SITE(4891)), Value(0.1), 1)) && less(f537(33.0, o_12453), Value(0.6), 0))) {
{
{ double e_12486 = 0.0;
for (; (e_12486 < n3_12467); (e_12486 = (e_12486 + 1.0))) {
if (truthy(double(i32(({ double t7791 = e_12486; (t7791 + f3_12485); })) & i32(1.0)))) {
(void)({ const Value t7792 = P15_12463; ({ const Value t7793[] = {Value(((e_12486 * g_12468) + (g_12468 * 0.16))), Value(((H1_12459 + ((f3_12485 - 1.0) * 2.7)) + 0.98)), Value((g_12468 * 0.68)), Value(0.24), ({ const Value t7794[] = {listed({Value(190.0), Value(62.0), Value(66.0)})}; call(mat5_12456, undefined, t7794, uint32_t(1)); }), Value(false)}; invoke(t7792, NM(476), SITE(4892), t7793, uint32_t(6)); }); });
}
} }
}
}
} }
}
}
}
}
double th2_12471 = 0.42; double k_12472 = (rise_12461 / (num(w_12457) / 2.0)); Value roof6_12473 = (less(get(K2_12449, NM(613), SITE(4895)), Value(0.4), 1) ? ({ const Value t7795[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; call(mat5_12456, undefined, t7795, uint32_t(1)); }) : ({ const Value t7797 = ({ const Value t7796 = get(mat5_12456, NM(575), SITE(4893)); truthy(t7796) ? t7796 : mat5_12456; }); ({ const Value t7798[] = {(truthy(get(o_12453, NM(627), SITE(4894))) ? listed({Value(88.0), Value(92.0), Value(100.0)}) : ({ Value t7799 = listed({listed({Value(148.0), Value(78.0), Value(58.0)}), listed({Value(134.0), Value(70.0), Value(54.0)}), listed({Value(120.0), Value(74.0), Value(62.0)})}); element(t7799, double(i32((num(f537(6.0, o_12453)) * 3.0)) | i32(0.0))); }))}; call(t7797, undefined, t7798, uint32_t(1)); }); }));
(void)({ const double t7800 = (all6_12462 ? 1.0 : 0.7); set(c2_12454, NM(290), Value(t7800), SITE(4896)); t7800; });
(void)({ const Value t7801 = P15_12463; ({ const Value t7802[] = {listed({listed({Value((-0.55)), Value((H7_12460 - (0.55 * k_12472)))}), listed({Value((num(w_12457) / 2.0)), Value((H7_12460 + rise_12461))}), listed({add(w_12457, Value(0.55)), Value((H7_12460 - (0.55 * k_12472)))}), listed({add(w_12457, Value(0.55)), Value(((H7_12460 - (0.55 * k_12472)) + th2_12471))}), listed({Value((num(w_12457) / 2.0)), Value(((H7_12460 + rise_12461) + (th2_12471 * 1.5)))}), listed({Value((-0.55)), Value(((H7_12460 - (0.55 * k_12472)) + th2_12471))})}), roof6_12473}; invoke(t7801, NM(562), SITE(4897), t7802, uint32_t(2)); }); });
if (less(m3_12452, Value(1.2), 1)) {
{
double a2_12487 = (num(w_12457) * 0.7); double b_12488 = (H7_12460 + (rise_12461 * 0.6));
(void)({ const Value t7803 = P15_12463; ({ const Value t7804[] = {Value(a2_12487), Value(b_12488), Value(0.7), Value(1.7), ({ const Value t7805[] = {listed({Value(150.0), Value(104.0), Value(84.0)})}; call(mat5_12456, undefined, t7805, uint32_t(1)); })}; invoke(t7803, NM(476), SITE(4898), t7804, uint32_t(5)); }); });
}
}
return undefined;
}
Value w536(const Call& c) { (void)c;  return Value(f536(c[0], c[1], c[2], c[3], c[4])); }
// gallery 44418
Value f604(Value K2_12987, Value g_12988, Value after_12989) { Globals& G = *now_; 
const Value t9007 = K2_12987; needObject(t9007); Value c2_12990 = get(t9007, NM(186), SITE(5640)); Value css12_12991 = get(t9007, NM(555), SITE(5641)); Value mixc18_12992 = get(t9007, NM(556), SITE(5642)); Value L5_12993 = get(t9007, NM(207), SITE(5643)); Value world_12994 = get(t9007, NM(500), SITE(5644)); Value PX_12995 = get(t9007, NM(592), SITE(5645)); Value PY_12996 = get(t9007, NM(593), SITE(5646)); Value f3_12997 = get(t9007, NM(116), SITE(5647)); Value dz_12998 = get(t9007, NM(587), SITE(5648)); double a2_12999 = ({ Value t9008 = get(g_12988, NM(103), SITE(5649)); Jmax(num(t9008), num(get(K2_12987, NM(498), SITE(5650)))); }); double b_13000 = ({ Value t9009 = get(g_12988, NM(101), SITE(5651)); Jmin(num(t9009), num(get(K2_12987, NM(499), SITE(5652)))); }); Value XS_13001 = ((b_13000 > a2_12999) ? ({ const Value t9010 = K2_12987; ({ const Value t9011[] = {Value(a2_12999), Value(b_13000), Value(4.0)}; invoke(t9010, NM(642), SITE(5653), t9011, uint32_t(3)); }); }) : Value(array())); double n3_13002 = (num(lengthOf(XS_13001, SITE(5654))) - 1.0); Value con_13004 = ({ const Value t9012 = L5_12993; ({ const Value t9013[] = {listed({Value(146.0), Value(144.0), Value(138.0)})}; invoke(t9012, NM(193), SITE(5655), t9013, uint32_t(1)); }); });
if (truthy(({ const bool t9014 = (b_13000 <= a2_12999); !t9014 ? Value(t9014) : after_12989; }))) {
return undefined;
}

if (!truthy(after_12989)) {
{
double z_13019 = 80.0; double m4_13020 = (num(f3_12997) / num(add(Value(z_13019), dz_12998))); double A3_13021 = (num(get(g_12988, NM(103), SITE(5656))) - 110.0); Value B14_13022 = add(get(g_12988, NM(101), SITE(5657)), Value(110.0)); Value sd_13023 = get(world_12994, NM(492), SITE(5658)); double xa_13025 = Jmax(A3_13021, (({ Value t9016 = get(K2_12987, NM(103), SITE(5659)); (num(t9016) - (({ Value t9015 = get(K2_12987, NM(103), SITE(5660)); (num(t9015) - num(get(K2_12987, NM(498), SITE(5661)))); }) * 1.7)); }) - 30.0)); double xb_13026 = Jmin(num(B14_13022), num(add(({ Value t9018 = get(K2_12987, NM(103), SITE(5662)); add(t9018, Value((({ Value t9017 = get(K2_12987, NM(499), SITE(5663)); (num(t9017) - num(get(K2_12987, NM(103), SITE(5664)))); }) * 1.7))); }), Value(30.0)))); double nn_13027 = Jmax(4.0, std::ceil(((xb_13026 - xa_13025) / 5.0)));
if ((xb_13026 <= xa_13025)) {
return undefined;
}
(void)({ const Value t9019 = c2_12990; invoke(t9019, NM(119), SITE(5665), nullptr, uint32_t(0)); });
{ double i_13031 = 0.0;
for (; (i_13031 <= nn_13027); (i_13031 = (i_13031 + 1.0))) {
{
double X_13032 = (xa_13025 + (((xb_13026 - xa_13025) * i_13031) / nn_13027));
(void)({ const Value t9021 = c2_12990; ({ const Value t9022[] = {({ const Value t9023[] = {Value(X_13032), Value(z_13019)}; call(PX_12995, undefined, t9023, uint32_t(2)); }), ({ const Value t9024[] = {({ Value t9025 = f605(Value(X_13032), world_12994); add(t9025, Value(f607(X_13032, A3_13021, g_12988, B14_13022, sd_13023))); }), Value(z_13019)}; call(PY_12996, undefined, t9024, uint32_t(2)); })}; invoke(t9021, NM(276), SITE(5666), t9022, uint32_t(2)); }); });
}
} }
for (Walk t9026(listed({Value(xb_13026), Value(xa_13025)})); t9026.next();) { Value X_13033 = t9026.now();
(void)({ const Value t9027 = c2_12990; ({ const Value t9028[] = {({ const Value t9029[] = {X_13033, Value(z_13019)}; call(PX_12995, undefined, t9029, uint32_t(2)); }), ({ const Value t9030[] = {Value((num(f605(X_13033, world_12994)) - 4.4)), Value(z_13019)}; call(PY_12996, undefined, t9030, uint32_t(2)); })}; invoke(t9027, NM(276), SITE(5667), t9028, uint32_t(2)); }); });
}
(void)({ const Value t9031 = c2_12990; invoke(t9031, NM(277), SITE(5668), nullptr, uint32_t(0)); });
(void)({ const Value t9033 = ({ const Value t9032[] = {get(K2_12987, NM(640), SITE(5669))}; call(css12_12991, undefined, t9032, uint32_t(1)); }); set(c2_12990, NM(27), t9033, SITE(5670)); t9033; });
(void)({ const Value t9034 = c2_12990; invoke(t9034, NM(204), SITE(5671), nullptr, uint32_t(0)); });
(void)({ const Value t9037 = ({ const Value t9035[] = {({ const Value t9036[] = {get(K2_12987, NM(49), SITE(5672)), get(K2_12987, NM(640), SITE(5673)), Value(0.35)}; call(mixc18_12992, undefined, t9036, uint32_t(3)); }), Value(0.8)}; call(css12_12991, undefined, t9035, uint32_t(2)); }); set(c2_12990, NM(289), t9037, SITE(5674)); t9037; });
(void)({ const double t9038 = 0.9; set(c2_12990, NM(290), Value(t9038), SITE(5675)); t9038; });
(void)({ const Value t9039 = c2_12990; invoke(t9039, NM(291), SITE(5676), nullptr, uint32_t(0)); });
Value S44_13028 = made(SHAPE(87), {listed({construct(global(NM(274), SITE(5677)), nullptr, uint32_t(0)), (less(get(K2_12987, NM(613), SITE(5678)), Value(0.3), 1) ? listed({Value(92.0), Value(112.0), Value(104.0)}) : listed({Value(42.0), Value(68.0), Value(50.0)}))}), listed({construct(global(NM(274), SITE(5679)), nullptr, uint32_t(0)), listed({Value(118.0), Value(116.0), Value(112.0)})})}); double G22_13029 = 6.5;
{ double i_13034 = std::floor((xa_13025 / G22_13029));
for (; ((i_13034 * G22_13029) < xb_13026); (i_13034 = (i_13034 + 1.0))) {
{
double X_13035 = (({ double t9042 = i_13034; (t9042 + (0.7 * num(({ const Value t9041[] = {sd_13023, Value(852.0), Value(i_13034)}; call(G.hash_268, undefined, t9041, uint32_t(3)); })))); }) * G22_13029); double up6_13036 = f607(X_13035, A3_13021, g_12988, B14_13022, sd_13023); Value q2_13037 = ({ const Value t9043[] = {sd_13023, Value(853.0), Value(i_13034)}; call(G.hash_268, undefined, t9043, uint32_t(3)); });
if (((up6_13036 < 5.0) || less(q2_13037, Value(0.62), 1))) {
continue;
}
Value k_13038 = (less(q2_13037, Value(0.42), 0) ? TX(537) : TX(542)); Value l_13039 = ({ Value t9045 = ({ Value t9044 = get(K2_12987, NM(580), SITE(5680)); element(t9044, (equal(k_13038, TX(537)) ? TX(595) : k_13038)); }); element(t9045, double(i32(i_13034) & i32(3.0))); }); double T6_13040 = ((equal(k_13038, TX(537)) ? (5.0 + (5.0 * num(({ const Value t9046[] = {sd_13023, Value(854.0), Value(i_13034)}; call(G.hash_268, undefined, t9046, uint32_t(3)); })))) : (1.0 + (1.4 * num(({ const Value t9047[] = {sd_13023, Value(854.0), Value(i_13034)}; call(G.hash_268, undefined, t9047, uint32_t(3)); }))))) * m4_13020); double u_13041 = (0.45 + (0.55 * num(({ const Value t9048[] = {sd_13023, Value(855.0), Value(i_13034)}; call(G.hash_268, undefined, t9048, uint32_t(3)); }))));
(void)({ const Value t9049 = K2_12987; ({ const Value t9050[] = {element(element(S44_13028, k_13038), 0.0), l_13039, ({ const Value t9051[] = {Value(X_13035), Value(z_13019)}; call(PX_12995, undefined, t9051, uint32_t(2)); }), add(({ const Value t9052[] = {add(f605(Value(X_13035), world_12994), Value((up6_13036 * u_13041))), Value(z_13019)}; call(PY_12996, undefined, t9052, uint32_t(2)); }), Value(2.0)), Value(T6_13040)}; invoke(t9049, NM(581), SITE(5681), t9050, uint32_t(5)); }); });
}
} }
for (Keys t9053(S44_13028); t9053.next();) { Value k_13042 = t9053.now();
{
(void)({ const Value t9058 = ({ const Value t9054[] = {({ const Value t9055[] = {({ const Value t9056 = L5_12993; ({ const Value t9057[] = {element(element(S44_13028, k_13042), 1.0)}; invoke(t9056, NM(193), SITE(5682), t9057, uint32_t(1)); }); }), get(L5_12993, NM(104), SITE(5683)), Value((0.5 * (1.0 - num(get(L5_12993, NM(576), SITE(5684))))))}; call(mixc18_12992, undefined, t9055, uint32_t(3)); })}; call(css12_12991, undefined, t9054, uint32_t(1)); }); set(c2_12990, NM(27), t9058, SITE(5685)); t9058; });
(void)({ const Value t9059 = c2_12990; ({ const Value t9060[] = {element(element(S44_13028, k_13042), 0.0)}; invoke(t9059, NM(204), SITE(5686), t9060, uint32_t(1)); }); });
(void)({ const double t9061 = 0.7; set(c2_12990, NM(290), Value(t9061), SITE(5687)); t9061; });
(void)({ const Value t9063 = ({ const Value t9062[] = {get(K2_12987, NM(49), SITE(5688)), Value(0.3)}; call(css12_12991, undefined, t9062, uint32_t(2)); }); set(c2_12990, NM(289), t9063, SITE(5689)); t9063; });
(void)({ const Value t9064 = c2_12990; ({ const Value t9065[] = {element(element(S44_13028, k_13042), 0.0)}; invoke(t9064, NM(291), SITE(5690), t9065, uint32_t(1)); }); });
}
}
if ((b_13000 <= a2_12999)) {
return undefined;
}
(void)f606(37.0, 0.0, 37.0, 5.4, ({ const Value t9066[] = {con_13004, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.55)}; call(mixc18_12992, undefined, t9066, uint32_t(3)); }), undefined, c2_12990, n3_13002, XS_13001, PX_12995, PY_12996, css12_12991, K2_12987, world_12994);
(void)f606(37.0, 5.4, 27.6, 5.3, ({ const Value t9067[] = {con_13004, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.68)}; call(mixc18_12992, undefined, t9067, uint32_t(3)); }), Value(false), c2_12990, n3_13002, XS_13001, PX_12995, PY_12996, css12_12991, K2_12987, world_12994);
if (less(get(L5_12993, NM(65), SITE(5691)), Value(0.01), 1)) {
{
(void)({ const Value t9069 = ({ const Value t9068[] = {listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.8 * num(get(L5_12993, NM(65), SITE(5692)))))}; call(css12_12991, undefined, t9068, uint32_t(2)); }); set(c2_12990, NM(27), t9069, SITE(5693)); t9069; });
{ double X_13043 = (std::ceil((a2_12999 / 12.0)) * 12.0);
for (; (X_13043 < b_13000); (void)(X_13043 = (X_13043 + 12.0))) {
(void)({ const Value t9071 = c2_12990; ({ const Value t9072[] = {({ const Value t9073[] = {Value(X_13043), Value(34.0)}; call(PX_12995, undefined, t9073, uint32_t(2)); }), ({ const Value t9074[] = {add(f605(Value(X_13043), world_12994), Value(5.1)), Value(34.0)}; call(PY_12996, undefined, t9074, uint32_t(2)); }), Value(5.0), Value(1.4)}; invoke(t9071, NM(46), SITE(5694), t9072, uint32_t(4)); }); });
} }
}
}
return undefined;
}
}
(void)f606(27.4, 5.3, 27.4, 6.3, con_13004, undefined, c2_12990, n3_13002, XS_13001, PX_12995, PY_12996, css12_12991, K2_12987, world_12994);
(void)f606(27.4, 6.3, 40.0, 8.2, (less(get(K2_12987, NM(613), SITE(5698)), Value(0.2), 1) ? ({ const Value t9075[] = {get(L5_12993, NM(104), SITE(5695)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L5_12993, NM(576), SITE(5696))))))}; call(mixc18_12992, undefined, t9075, uint32_t(3)); }) : ({ const Value t9076 = L5_12993; ({ const Value t9077[] = {listed({Value(105.0), Value(115.0), Value(77.0)})}; invoke(t9076, NM(193), SITE(5697), t9077, uint32_t(1)); }); })), undefined, c2_12990, n3_13002, XS_13001, PX_12995, PY_12996, css12_12991, K2_12987, world_12994);
double m3_13006 = (num(f3_12997) / num(add(Value(27.4), dz_12998))); double blur3_13007 = ((num(get(K2_12987, NM(645), SITE(5699))) * m3_13006) * 0.5);
(void)({ const Value t9081 = ({ const Value t9078[] = {({ const Value t9079[] = {con_13004, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.1)}; call(mixc18_12992, undefined, t9079, uint32_t(3)); }), Value((1.0 - (0.45 * num(({ const Value t9080[] = {Value((blur3_13007 / 20.0))}; call(G.clamp4_264, undefined, t9080, uint32_t(1)); })))))}; call(css12_12991, undefined, t9078, uint32_t(2)); }); set(c2_12990, NM(27), t9081, SITE(5700)); t9081; });
(void)({ const Value t9082 = get(K2_12987, NM(190), SITE(5701)); set(c2_12990, NM(289), t9082, SITE(5702)); t9082; });
(void)({ const double t9083 = 0.8; set(c2_12990, NM(290), Value(t9083), SITE(5703)); t9083; });
{ double X_13044 = (std::ceil((a2_12999 / 7.0)) * 7.0);
for (; (X_13044 <= b_13000); (void)(X_13044 = (X_13044 + 7.0))) {
{
Value x_13045 = ({ const Value t9085[] = {Value(X_13044), Value(27.4)}; call(PX_12995, undefined, t9085, uint32_t(2)); }); Value y_13046 = ({ const Value t9086[] = {f605(Value(X_13044), world_12994), Value(27.4)}; call(PY_12996, undefined, t9086, uint32_t(2)); }); double w_13047 = ((0.42 * m3_13006) + blur3_13007);
(void)({ const Value t9087 = c2_12990; invoke(t9087, NM(119), SITE(5704), nullptr, uint32_t(0)); });
(void)({ const Value t9088 = c2_12990; ({ const Value t9089[] = {Value((num(x_13045) - (w_13047 / 2.0))), Value((num(y_13046) - (5.3 * m3_13006))), Value(w_13047), Value((5.3 * m3_13006))}; invoke(t9088, NM(120), SITE(5705), t9089, uint32_t(4)); }); });
(void)({ const Value t9090 = c2_12990; invoke(t9090, NM(204), SITE(5706), nullptr, uint32_t(0)); });
if ((blur3_13007 < 5.0)) {
(void)({ const Value t9091 = c2_12990; invoke(t9091, NM(291), SITE(5707), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
Value w604(const Call& c) { (void)c;  return Value(f604(c[0], c[1], c[2])); }
// function 48450
Value w653(const Call& c) { Globals& G = *now_; (void)c;     Value i_13396 = c[0]; 
const Value t9862 = listOf(({ Value t9861 = G.CALM_1462; element(t9861, get(i_13396, NM(83), SITE(6132))); })); Value a2_13397 = element(t9862, 0.0); Value b_13398 = element(t9862, 1.0); Value r4_13399 = element(t9862, 2.0);
return listed({Value((num(get(i_13396, NM(7), SITE(6133))) - num(a2_13397))), add(({ Value t9864 = get(i_13396, NM(7), SITE(6134)); add(t9864, ({ const Value t9863 = get(i_13396, NM(85), SITE(6135)); truthy(t9863) ? t9863 : Value(0.0); })); }), b_13398), r4_13399});
}
// function 48839
Value w705(const Call& c) { (void)c;   const Value x2_13727 = c.fn->held_()[0]; const Value len3_13726 = c.fn->held_()[1];  Value o_13728 = c[0]; 
return ({ const Value t10599 = get(o_13728, NM(418), SITE(6572)); !truthy(t10599) ? t10599 : Value(({ double t10598 = std::fabs((num(get(o_13728, NM(7), SITE(6573))) - num(x2_13727))); (t10598 < ((num(len3_13726) / 2.0) + 120.0)); })); });
}
// function 48893
Value w716(const Call& c) { (void)c;   Box* x2_13737 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13757 = c[0]; 
return Value((std::fabs(({ Value t10618 = element(q2_13757, 1.0); (num(t10618) - num(x2_13737->v)); })) < 150.0));
}
// tempAt 49105
double f803(Value s2_14032, Value h4_14033, Value t_14034, Value w_14035, Box* day0_13440, Box* of4_13487, Box* land2_13434, Box* blend4_13477, Box* REG_13435, Box* find2_13473, Box* EDGE8_13476, Box* here3_13472, Box* journeys9_13442, Box* JOURNEYS_13436, Box* seed2_13432, Box* N8_13450, Box* chapters_13444, Box* build9_13468) { Globals& G = *now_; 
double day17_14036 = Jmod(num(add(day0_13440->v, Value((num(t_14034) / 24.0)))), 365.0); Value dry6_14037 = f798(s2_14032, Value(function(w804, "", 1, {}, 2)), blend4_13477, REG_13435, find2_13473, EDGE8_13476, here3_13472, journeys9_13442, JOURNEYS_13436, seed2_13432, N8_13450, chapters_13444, build9_13468); Value warm16_14038 = f798(s2_14032, Value(function(w805, "", 1, {}, 2)), blend4_13477, REG_13435, find2_13473, EDGE8_13476, here3_13472, journeys9_13442, JOURNEYS_13436, seed2_13432, N8_13450, chapters_13444, build9_13468); Value sea_14039 = f798(s2_14032, Value(function(w806, "", 1, {}, 2)), blend4_13477, REG_13435, find2_13473, EDGE8_13476, here3_13472, journeys9_13442, JOURNEYS_13436, seed2_13432, N8_13450, chapters_13444, build9_13468); Value clim_14040 = ({ const Value t10984 = get(land2_13434->v, NM(765), SITE(6909)); truthy(t10984) ? t10984 : listed({Value(9.0), Value(9.5)}); });
double season5_14041 = ({ Value t10988 = element(clim_14040, 0.0); (num(t10988) - ({ double t10987 = ({ Value t10985 = element(clim_14040, 1.0); (num(t10985) * std::cos(((((day17_14036 - 20.0) / 365.0) * 2.0) * G.PI2_1465))); }); (t10987 * num(({ const Value t10986[] = {Value(1.0), Value(0.65), sea_14039}; call(G.mix3_265, undefined, t10986, uint32_t(3)); }))); })); }); double daily_14042 = ({ double t10994 = ({ double t10993 = ({ double t10991 = (-std::cos(({ double t10989 = (((Jmod(num(t_14034), 24.0) - 3.0) / 24.0) * 2.0); (t10989 * G.PI2_1465); }))); (t10991 * num(({ const Value t10990[] = {Value(4.5), Value(9.0), dry6_14037}; call(G.mix3_265, undefined, t10990, uint32_t(3)); }))); }); (t10993 * num(({ const Value t10992[] = {Value(1.0), Value(0.55), sea_14039}; call(G.mix3_265, undefined, t10992, uint32_t(3)); }))); }); (t10994 * (1.0 - (0.6 * num(get(w_14035, NM(533), SITE(6910)))))); });
double T6_14043 = ({ double t10996 = ({ Value t10995 = add(add(Value(season5_14041), warm16_14038), Value(daily_14042)); (num(t10995) - (0.0065 * num(h4_14033))); }); (t10996 - (2.5 * num(get(w_14035, NM(489), SITE(6911))))); });
return ((T6_14043 > 3.0) ? (T6_14043 - ((0.8 * (T6_14043 - 3.0)) * num(({ const Value t10997[] = {h4_14033, Value((num(({ const Value t10998[] = {land2_13434->v, Value(day17_14036)}; call(G.snowAt_1477, undefined, t10998, uint32_t(2)); })) - 160.0)), add(({ const Value t10999[] = {land2_13434->v, Value(day17_14036)}; call(G.snowAt_1477, undefined, t10999, uint32_t(2)); }), Value(120.0))}; call(G.ease_267, undefined, t10997, uint32_t(3)); })))) : T6_14043);
}
// drawVehicle 50107
Value f861(Value c2_14478, Value o_14479, Value X_14480, Value Y_14481, double m3_14482, Value H7_14483) { Globals& G = *now_; 
Value tone3_14484 = get(o_14479, NM(65), SITE(7422)); Value list5_14485 = ({ Value t11716 = get(o_14479, NM(152), SITE(7423)); Value t11717 = get(o_14479, NM(148), SITE(7424)); Value t11718 = get(o_14479, NM(103), SITE(7425)); f854(t11716, t11717, t11718, get(o_14479, NM(370), SITE(7426)), H7_14483); }); Value roll5_14486 = ({ const Value t11719 = get(o_14479, NM(374), SITE(7427)); truthy(t11719) ? t11719 : Value(0.0); }); bool big4_14487 = (m3_14482 > 7.0);
(void)({ const Value t11720 = c2_14478; invoke(t11720, NM(35), SITE(7428), nullptr, uint32_t(0)); });
(void)({ const Value t11722 = ({ const Value t11721 = TX(225); set(c2_14478, NM(325), t11721, SITE(7429)); t11721; }); set(c2_14478, NM(303), t11722, SITE(7430)); t11722; });
{ double n3_14488 = (num(lengthOf(list5_14485, SITE(7431))) - 1.0);
for (; (n3_14488 >= 0.0); (n3_14488 = (n3_14488 - 1.0))) {
{
if ((({ Value t11724 = get(o_14479, NM(382), SITE(7432)); !equal(t11724, ({ 0.0; undefined; })); }) && ({ Value t11725 = get(o_14479, NM(382), SITE(7433)); !equal(t11725, Value(n3_14488)); }))) {
continue;
}
const Value t11726 = element(list5_14485, n3_14488); needObject(t11726); Value q2_14489 = get(t11726, NM(806), SITE(7434)); Value x02_14490 = get(t11726, NM(477), SITE(7435)); Value h4_14491 = get(t11726, NM(140), SITE(7436)); Value a2_14492 = get(t11726, NM(60), SITE(7437)); double w_14493 = (num(({ const Value t11727 = get(o_14479, NM(4), SITE(7438)); truthy(t11727) ? t11727 : Value(1.1); })) / m3_14482); Value pin_14494 = (truthy(n3_14488) ? get(get(element(list5_14485, 0.0), NM(806), SITE(7439)), NM(418), SITE(7440)) : null);
(void)({ const Value t11728 = c2_14478; invoke(t11728, NM(35), SITE(7441), nullptr, uint32_t(0)); });
(void)({ const Value t11729 = c2_14478; ({ const Value t11730[] = {({ const Value t11731[] = {x02_14490}; call(X_14480, undefined, t11731, uint32_t(1)); }), ({ const Value t11732[] = {h4_14491}; call(Y_14481, undefined, t11732, uint32_t(1)); })}; invoke(t11729, NM(187), SITE(7442), t11730, uint32_t(2)); }); });
(void)({ const Value t11733 = c2_14478; ({ const Value t11734[] = {Value((-num(a2_14492)))}; invoke(t11733, NM(279), SITE(7443), t11734, uint32_t(1)); }); });
(void)({ const Value t11735 = c2_14478; ({ const Value t11736[] = {Value((num(get(o_14479, NM(370), SITE(7444))) * m3_14482)), Value((-m3_14482))}; invoke(t11735, NM(188), SITE(7445), t11736, uint32_t(2)); }); });
(void)({ const Value t11737 = get(o_14479, NM(49), SITE(7446)); set(c2_14478, NM(289), t11737, SITE(7447)); t11737; });
(void)({ const double t11738 = w_14493; set(c2_14478, NM(290), Value(t11738), SITE(7448)); t11738; });
Value al_14495 = get(c2_14478, NM(30), SITE(7449));
Value night_2_14497 = ({ const Value t11739 = get(o_14479, NM(372), SITE(7450)); truthy(t11739) ? t11739 : Value(function(w863, "", 1, {}, 2)); }); Value low9_14498 = ({ const Value t11741 = get(o_14479, NM(191), SITE(7451)); truthy(t11741) ? t11741 : ({ const Value t11740[] = {TX(688)}; call(night_2_14497, undefined, t11740, uint32_t(1)); }); }); Value rub3_14499 = ({ const Value t11742[] = {TX(689)}; call(night_2_14497, undefined, t11742, uint32_t(1)); }); Value side8_14500 = ({ const Value t11743 = c2_14478; ({ const Value t11744[] = {Value(0.0), ({ const Value t11745 = get(q2_14489, NM(227), SITE(7452)); truthy(t11745) ? t11745 : Value(1.5); }), Value(0.0), Value(0.3)}; invoke(t11743, NM(301), SITE(7453), t11744, uint32_t(4)); }); });
(void)({ const Value t11746 = side8_14500; ({ const Value t11747[] = {Value(0.0), get(o_14479, NM(49), SITE(7454))}; invoke(t11746, NM(45), SITE(7455), t11747, uint32_t(2)); }); });
(void)({ const Value t11748 = side8_14500; ({ const Value t11749[] = {Value(0.45), get(o_14479, NM(49), SITE(7456))}; invoke(t11748, NM(45), SITE(7457), t11749, uint32_t(2)); }); });
(void)({ const Value t11750 = side8_14500; ({ const Value t11751[] = {Value(0.85), low9_14498}; invoke(t11750, NM(45), SITE(7458), t11751, uint32_t(2)); }); });
(void)({ const Value t11752 = side8_14500; ({ const Value t11753[] = {Value(1.0), low9_14498}; invoke(t11752, NM(45), SITE(7459), t11753, uint32_t(2)); }); });
(void)({ pin_14494; undefined; });
(void)({ const Value t11754 = low9_14498; set(c2_14478, NM(289), t11754, SITE(7460)); t11754; });
(void)f862(get(q2_14489, NM(807), SITE(7461)), tone3_14484, 0.7, 0.7, c2_14478, al_14495, w_14493);
Value metal_14501 = ({ const Value t11755 = get(o_14479, NM(808), SITE(7462)); truthy(t11755) ? t11755 : get(o_14479, NM(49), SITE(7463)); });
if ((m3_14482 > 4.0)) {
{
(void)f841(c2_14478, q2_14489, night_2_14497, get(o_14479, NM(152), SITE(7464)));
(void)({ const Value t11756 = low9_14498; set(c2_14478, NM(289), t11756, SITE(7465)); t11756; });
}
}
if (truthy(get(q2_14489, NM(798), SITE(7466)))) {
{
for (Walk t11757(get(q2_14489, NM(798), SITE(7467))); t11757.next();) { const Value t11758 = listOf(t11757.now()); Value p_14509 = element(t11758, 0.0); Value col_14510 = element(t11758, 1.0); Value back6_14511 = element(t11758, 2.0);
if (truthy(back6_14511)) {
{
(void)({ const Value t11760 = ({ const Value t11759[] = {col_14510}; call(night_2_14497, undefined, t11759, uint32_t(1)); }); set(c2_14478, NM(27), t11760, SITE(7468)); t11760; });
(void)({ const Value t11761 = c2_14478; ({ const Value t11762[] = {p_14509}; invoke(t11761, NM(204), SITE(7469), t11762, uint32_t(1)); }); });
}
}
}
}
}
for (Walk t11763(get(q2_14489, NM(4), SITE(7470))); t11763.next();) { const Value t11764 = listOf(t11763.now()); Value x_14512 = element(t11764, 0.0); Value r4_14513 = element(t11764, 1.0);
{
(void)f842(c2_14478, o_14479, q2_14489, x_14512, r4_14513, Value(m3_14482), Value(w_14493), night_2_14497, metal_14501, roll5_14486);
(void)({ const Value t11765 = rub3_14499; set(c2_14478, NM(289), t11765, SITE(7471)); t11765; });
(void)({ const double t11766 = (num(al_14495) * 0.7); set(c2_14478, NM(30), Value(t11766), SITE(7472)); t11766; });
(void)({ const double t11767 = (w_14493 * 0.7); set(c2_14478, NM(290), Value(t11767), SITE(7473)); t11767; });
if ((!truthy(get(q2_14489, NM(162), SITE(7474))) && big4_14487)) {
{
(void)({ const Value t11768 = c2_14478; invoke(t11768, NM(119), SITE(7475), nullptr, uint32_t(0)); });
(void)({ const Value t11769 = c2_14478; ({ const Value t11770[] = {x_14512, r4_14513, r4_14513, Value(0.0), Value(G.TAU14_1579)}; invoke(t11769, NM(275), SITE(7476), t11770, uint32_t(5)); }); });
(void)({ const Value t11771 = c2_14478; invoke(t11771, NM(291), SITE(7477), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11772 = al_14495; set(c2_14478, NM(30), t11772, SITE(7478)); t11772; });
}
}
if (((m3_14482 > 5.0) && !truthy(n3_14488))) {
(void)f847(c2_14478, o_14479, q2_14489, night_2_14497, m3_14482);
}
if (truthy(({ const Value t11773 = get(q2_14489, NM(809), SITE(7479)); !truthy(t11773) ? t11773 : Value((m3_14482 > 4.0)); }))) {
(void)({ const Value t11774 = get(q2_14489, NM(809), SITE(7480)); ({ const Value t11775[] = {Value(function(w864, "", 2, {c2_14478, o_14479, Value(m3_14482), Value(w_14493), night_2_14497}, 2))}; invoke(t11774, NM(21), SITE(7481), t11775, uint32_t(1)); }); });
}
if (truthy(({ const Value t11778 = get(q2_14489, NM(268), SITE(7482)); truthy(t11778) ? t11778 : ({ const bool t11777 = !truthy(n3_14488); !t11777 ? Value(t11777) : ({ Value t11776 = G.POSTS_1578; element(t11776, get(o_14479, NM(152), SITE(7483))); }); }); }))) {
(void)({ Value t11781 = ({ const Value t11780 = get(q2_14489, NM(268), SITE(7484)); truthy(t11780) ? t11780 : ({ Value t11779 = G.POSTS_1578; element(t11779, get(o_14479, NM(152), SITE(7485))); }); }); f851(c2_14478, t11781, night_2_14497, get(o_14479, NM(204), SITE(7486)), Value(w_14493)); });
}
(void)({ const Value t11782 = side8_14500; set(c2_14478, NM(289), t11782, SITE(7487)); t11782; });
if (truthy(({ const Value t11783 = get(q2_14489, NM(284), SITE(7488)); !truthy(t11783) ? t11783 : get(o_14479, NM(483), SITE(7489)); }))) {
{
(void)({ Value t11784 = get(q2_14489, NM(284), SITE(7490)); f862(t11784, get(o_14479, NM(204), SITE(7491)), MISSING, MISSING, c2_14478, al_14495, w_14493); });
(void)f862(get(q2_14489, NM(340), SITE(7492)), null, 0.7, 0.5, c2_14478, al_14495, w_14493);
}
}
(void)({ Value t11786 = get(q2_14489, NM(129), SITE(7493)); f862(t11786, (truthy(n3_14488) ? ({ const Value t11785 = get(o_14479, NM(810), SITE(7494)); truthy(t11785) ? t11785 : get(o_14479, NM(204), SITE(7495)); }) : get(o_14479, NM(204), SITE(7496))), MISSING, MISSING, c2_14478, al_14495, w_14493); });
if (truthy(get(q2_14489, NM(798), SITE(7497)))) {
{
for (Walk t11787(get(q2_14489, NM(798), SITE(7498))); t11787.next();) { const Value t11788 = listOf(t11787.now()); Value p_14516 = element(t11788, 0.0); Value col_14517 = element(t11788, 1.0); Value back6_14518 = element(t11788, 2.0);
if (!truthy(back6_14518)) {
{
(void)({ const Value t11790 = ({ const Value t11789[] = {col_14517}; call(night_2_14497, undefined, t11789, uint32_t(1)); }); set(c2_14478, NM(27), t11790, SITE(7499)); t11790; });
(void)({ const Value t11791 = c2_14478; ({ const Value t11792[] = {p_14516}; invoke(t11791, NM(204), SITE(7500), t11792, uint32_t(1)); }); });
if ((m3_14482 > 6.0)) {
{
(void)({ const Value t11793 = low9_14498; set(c2_14478, NM(289), t11793, SITE(7501)); t11793; });
(void)({ const double t11794 = (num(al_14495) * 0.6); set(c2_14478, NM(30), Value(t11794), SITE(7502)); t11794; });
(void)({ const double t11795 = (w_14493 * 0.7); set(c2_14478, NM(290), Value(t11795), SITE(7503)); t11795; });
(void)({ const Value t11796 = c2_14478; ({ const Value t11797[] = {p_14516}; invoke(t11796, NM(291), SITE(7504), t11797, uint32_t(1)); }); });
(void)({ const Value t11798 = al_14495; set(c2_14478, NM(30), t11798, SITE(7505)); t11798; });
}
}
}
}
}
}
}
if (truthy(({ const Value t11800 = ({ const Value t11799 = get(o_14479, NM(602), SITE(7506)); !truthy(t11799) ? t11799 : get(q2_14489, NM(129), SITE(7507)); }); !truthy(t11800) ? t11800 : Value((m3_14482 > 4.0)); }))) {
{
Value T6_14519 = ({ const Value t11801 = get(q2_14489, NM(227), SITE(7508)); truthy(t11801) ? t11801 : Value(1.5); }); bool box11_14520 = less(T6_14519, Value(2.6), 1); Value g_14521 = ({ const Value t11802 = c2_14478; ({ const Value t11803[] = {Value(0.0), T6_14519, Value(0.0), Value(0.25)}; invoke(t11802, NM(301), SITE(7509), t11803, uint32_t(4)); }); });
for (Walk t11804((box11_14520 ? listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.5), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.56), Value(0.0)})}))); t11804.next();) { const Value t11805 = listOf(t11804.now()); Value t_14522 = element(t11805, 0.0); Value a3_14523 = element(t11805, 1.0);
(void)({ const Value t11806 = g_14521; ({ const Value t11807[] = {t_14522, glue({TX(218), get(o_14479, NM(602), SITE(7510)), TX(1), a3_14523, TX(22)})}; invoke(t11806, NM(45), SITE(7511), t11807, uint32_t(2)); }); });
}
for (Walk t11808((box11_14520 ? listed({listed({Value(0.55), Value(0.0)}), listed({Value(0.85), Value(0.2)}), listed({Value(1.0), Value(0.42)})}) : listed({listed({Value(0.58), Value(0.0)}), listed({Value(0.74), Value(0.14)}), listed({Value(0.88), Value(0.42)}), listed({Value(1.0), Value(0.7)})}))); t11808.next();) { const Value t11809 = listOf(t11808.now()); Value t_14524 = element(t11809, 0.0); Value a3_14525 = element(t11809, 1.0);
(void)({ const Value t11810 = g_14521; ({ const Value t11811[] = {t_14524, glue({TX(363), a3_14525, TX(22)})}; invoke(t11810, NM(45), SITE(7512), t11811, uint32_t(2)); }); });
}
(void)({ const Value t11812 = g_14521; set(c2_14478, NM(27), t11812, SITE(7513)); t11812; });
(void)({ const Value t11813 = c2_14478; ({ const Value t11814[] = {get(q2_14489, NM(129), SITE(7514))}; invoke(t11813, NM(204), SITE(7515), t11814, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t11816 = ({ const Value t11815 = get(o_14479, NM(811), SITE(7516)); !truthy(t11815) ? t11815 : get(q2_14489, NM(129), SITE(7517)); }); !truthy(t11816) ? t11816 : Value((m3_14482 > 4.0)); }))) {
for (Walk t11817((truthy(n3_14488) ? ({ const Value t11818 = get(o_14479, NM(812), SITE(7518)); truthy(t11818) ? t11818 : get(o_14479, NM(811), SITE(7519)); }) : get(o_14479, NM(811), SITE(7520)))); t11817.next();) { Value l_14526 = t11817.now();
(void)({ Value t11820 = get(q2_14489, NM(129), SITE(7521)); double t11821 = ({ Value t11819 = get(l_14526, NM(7), SITE(7522)); (num(t11819) * num((truthy(get(l_14526, NM(602), SITE(7524))) ? Value(1.0) : get(o_14479, NM(370), SITE(7523))))); }); Value t11822 = get(l_14526, NM(8), SITE(7525)); Value t11823 = get(l_14526, NM(186), SITE(7526)); f153(c2_14478, t11820, (w_14493 * 1.5), Value(t11821), t11822, t11823, (num(al_14495) * num(get(l_14526, NM(152), SITE(7527))))); });
}
}
(void)({ const Value t11824 = side8_14500; set(c2_14478, NM(289), t11824, SITE(7528)); t11824; });
if (truthy(({ const Value t11825 = get(o_14479, NM(811), SITE(7529)); !truthy(t11825) ? t11825 : Value((m3_14482 > 4.0)); }))) {
(void)f862(get(q2_14489, NM(129), SITE(7530)), null, 0.8, MISSING, c2_14478, al_14495, w_14493);
}
if (truthy(({ const Value t11826 = get(o_14479, NM(813), SITE(7531)); !truthy(t11826) ? t11826 : Value(!truthy(n3_14488)); }))) {
(void)f867(c2_14478, o_14479, q2_14489, al_14495, w_14493);
}
if (truthy(({ const Value t11827 = get(q2_14489, NM(814), SITE(7532)); !truthy(t11827) ? t11827 : Value(!truthy(get(q2_14489, NM(294), SITE(7533)))); }))) {
(void)f862(get(q2_14489, NM(814), SITE(7534)), tone3_14484, 0.8, MISSING, c2_14478, al_14495, w_14493);
}
if (truthy(get(q2_14489, NM(815), SITE(7535)))) {
{
(void)({ const Value t11828 = c2_14478; invoke(t11828, NM(35), SITE(7536), nullptr, uint32_t(0)); });
(void)({ const Value t11829 = c2_14478; ({ const Value t11830[] = {get(q2_14489, NM(129), SITE(7537))}; invoke(t11829, NM(121), SITE(7538), t11830, uint32_t(1)); }); });
(void)({ const Value t11832 = ({ const Value t11831 = get(o_14479, NM(810), SITE(7539)); truthy(t11831) ? t11831 : metal_14501; }); set(c2_14478, NM(27), t11832, SITE(7540)); t11832; });
(void)({ const double t11833 = (num(al_14495) * 0.8); set(c2_14478, NM(30), Value(t11833), SITE(7541)); t11833; });
(void)({ const Value t11834 = c2_14478; ({ const Value t11835[] = {get(q2_14489, NM(815), SITE(7542))}; invoke(t11834, NM(204), SITE(7543), t11835, uint32_t(1)); }); });
if (truthy(get(q2_14489, NM(816), SITE(7544)))) {
{
(void)({ const Value t11836 = metal_14501; set(c2_14478, NM(27), t11836, SITE(7545)); t11836; });
(void)({ const double t11837 = (num(al_14495) * 0.4); set(c2_14478, NM(30), Value(t11837), SITE(7546)); t11837; });
(void)({ const Value t11838 = c2_14478; ({ const Value t11839[] = {get(q2_14489, NM(816), SITE(7547))}; invoke(t11838, NM(204), SITE(7548), t11839, uint32_t(1)); }); });
}
}
(void)({ const Value t11840 = c2_14478; invoke(t11840, NM(40), SITE(7549), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_14489, NM(417), SITE(7550)))) {
{
(void)({ const Value t11841 = c2_14478; invoke(t11841, NM(35), SITE(7551), nullptr, uint32_t(0)); });
if (truthy(get(q2_14489, NM(129), SITE(7552)))) {
(void)({ const Value t11842 = c2_14478; ({ const Value t11843[] = {get(q2_14489, NM(129), SITE(7553))}; invoke(t11842, NM(121), SITE(7554), t11843, uint32_t(1)); }); });
}
(void)({ const Value t11845 = ({ const Value t11844 = get(o_14479, NM(417), SITE(7555)); truthy(t11844) ? t11844 : metal_14501; }); set(c2_14478, NM(27), t11845, SITE(7556)); t11845; });
(void)({ const double t11846 = (num(al_14495) * (truthy(get(o_14479, NM(417), SITE(7557))) ? 1.0 : 0.35)); set(c2_14478, NM(30), Value(t11846), SITE(7558)); t11846; });
(void)({ const Value t11847 = c2_14478; ({ const Value t11848[] = {get(q2_14489, NM(417), SITE(7559))}; invoke(t11847, NM(204), SITE(7560), t11848, uint32_t(1)); }); });
(void)({ const Value t11849 = c2_14478; invoke(t11849, NM(40), SITE(7561), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t11854 = ({ const Value t11851 = get(q2_14489, NM(311), SITE(7562)); !truthy(t11851) ? t11851 : Value(!({ Value t11850 = get(o_14479, NM(152), SITE(7563)); isIn(t11850, G.RIDER_1570); })); }); !truthy(t11854) ? t11854 : Value(!truthy(({ const Value t11852 = G.FOLK_1601; ({ const Value t11853[] = {get(o_14479, NM(152), SITE(7564))}; invoke(t11852, NM(84), SITE(7565), t11853, uint32_t(1)); }); }))); }))) {
(void)({ Value t11856 = get(q2_14489, NM(311), SITE(7566)); f862(t11856, ({ const Value t11855 = get(o_14479, NM(810), SITE(7567)); truthy(t11855) ? t11855 : tone3_14484; }), 0.9, MISSING, c2_14478, al_14495, w_14493); });
}
if (truthy(({ const Value t11857 = get(q2_14489, NM(814), SITE(7568)); !truthy(t11857) ? t11857 : get(q2_14489, NM(294), SITE(7569)); }))) {
(void)f862(get(q2_14489, NM(814), SITE(7570)), tone3_14484, 0.6, MISSING, c2_14478, al_14495, w_14493);
}
if (truthy(({ const Value t11858 = get(q2_14489, NM(127), SITE(7571)); !truthy(t11858) ? t11858 : Value((m3_14482 > 4.0)); }))) {
{
Value S44_14527 = ({ const bool t11862 = (!truthy(n3_14488) && !truthy(({ const Value t11859[] = {get(o_14479, NM(152), SITE(7572))}; call(G.manned_1569, undefined, t11859, uint32_t(1)); }))); !t11862 ? Value(t11862) : ({ const Value t11860[] = {({ const Value t11861[] = {q2_14489, get(o_14479, NM(152), SITE(7573))}; call(G.nameOf_1599, undefined, t11861, uint32_t(2)); }), q2_14489}; call(G.closed_654, undefined, t11860, uint32_t(2)); }); }); Value T6_14528 = (truthy(S44_14527) ? Value(({ Value t11863 = get(q2_14489, NM(227), SITE(7574)); Jmin(num(t11863), (num(add((truthy(element(S44_14527, 7.0)) ? element(element(S44_14527, 7.0), 0.0) : element(S44_14527, 1.0)), Value(95.0))) / 100.0)); })) : ({ const Value t11864 = get(q2_14489, NM(227), SITE(7575)); truthy(t11864) ? t11864 : Value(1.5); })); Value g_14529 = ({ const Value t11865 = c2_14478; ({ const Value t11866[] = {Value(0.0), T6_14528, Value(0.0), Value((truthy(S44_14527) ? (num(T6_14528) - 0.73) : (num(T6_14528) * 0.5)))}; invoke(t11865, NM(301), SITE(7576), t11866, uint32_t(4)); }); });
for (Walk t11867(G.PANE_711); t11867.next();) { const Value t11868 = listOf(t11867.now()); Value t_14530 = element(t11868, 0.0); Value h5_14531 = element(t11868, 1.0);
(void)({ const Value t11869 = g_14529; ({ const Value t11870[] = {t_14530, ({ const Value t11871[] = {h5_14531}; call(night_2_14497, undefined, t11871, uint32_t(1)); })}; invoke(t11869, NM(45), SITE(7577), t11870, uint32_t(2)); }); });
}
(void)({ const Value t11872 = g_14529; set(c2_14478, NM(27), t11872, SITE(7578)); t11872; });
(void)({ const Value t11873 = c2_14478; ({ const Value t11874[] = {get(q2_14489, NM(127), SITE(7579))}; invoke(t11873, NM(204), SITE(7580), t11874, uint32_t(1)); }); });
if (truthy(({ const Value t11876 = ({ const Value t11875 = S44_14527; !truthy(t11875) ? t11875 : Value((m3_14482 > 14.0)); }); !truthy(t11876) ? t11876 : Value(!truthy(get(o_14479, NM(172), SITE(7581)))); }))) {
(void)({ Value t11878 = get(q2_14489, NM(127), SITE(7582)); f220(c2_14478, t11878, ({ const Value t11877[] = {get(q2_14489, NM(817), SITE(7583)), S44_14527, Value(false)}; call(G.fromSide_666, undefined, t11877, uint32_t(3)); }), 1.0, 0.01, undefined); });
}
}
}
if ((m3_14482 > 8.0)) {
{
(void)f844(c2_14478, q2_14489, night_2_14497, o_14479);
if (!truthy(n3_14488)) {
(void)({ Value t11879 = get(o_14479, NM(152), SITE(7584)); Value t11880 = get(o_14479, NM(204), SITE(7585)); f845(c2_14478, t11879, night_2_14497, t11880, w_14493, equal(q2_14489, G.CAB_1583)); });
}
}
}
if ((!truthy(n3_14488) && ({ Value t11881 = get(o_14479, NM(152), SITE(7586)); isIn(t11881, G.RIDER_1570); }))) {
(void)f850(c2_14478, o_14479, night_2_14497, low9_14498, w_14493, m3_14482);
}
if (truthy(({ const Value t11882 = get(q2_14489, NM(117), SITE(7587)); !truthy(t11882) ? t11882 : Value((m3_14482 > 5.0)); }))) {
(void)f862(get(q2_14489, NM(117), SITE(7588)), null, 0.7, 0.5, c2_14478, al_14495, w_14493);
}
if (truthy(({ const Value t11887 = ({ const Value t11885 = ({ const bool t11883 = !truthy(n3_14488); !t11883 ? Value(t11883) : get(o_14479, NM(818), SITE(7589)); }); !truthy(t11885) ? t11885 : ({ const Value t11884 = get(q2_14489, NM(819), SITE(7590)); truthy(t11884) ? t11884 : get(q2_14489, NM(565), SITE(7591)); }); }); !truthy(t11887) ? t11887 : ({ Value t11886 = G.LOADS_1598; element(t11886, get(o_14479, NM(818), SITE(7592))); }); }))) {
{
(void)({ const Value t11888 = c2_14478; invoke(t11888, NM(119), SITE(7593), nullptr, uint32_t(0)); });
Value R6_14532 = ({ const Value t11889 = get(q2_14489, NM(819), SITE(7594)); truthy(t11889) ? t11889 : get(q2_14489, NM(565), SITE(7595)); }); Value solid3_14533 = ({ const Value t11890 = G.LOADS_1598; const Value t11891 = element(t11890, get(o_14479, NM(818), SITE(7596))); ({ const Value t11892[] = {c2_14478, element(R6_14532, 0.0), element(R6_14532, 1.0), ({ const Value t11893 = element(R6_14532, 2.0); !t11893.none() ? t11893 : get(q2_14489, NM(227), SITE(7597)); })}; call(t11891, t11890, t11892, uint32_t(4)); }); });
if (truthy(solid3_14533)) {
{
(void)({ const Value t11894 = (equal(get(o_14479, NM(818), SITE(7598)), TX(691)) ? TX(690) : tone3_14484); set(c2_14478, NM(27), t11894, SITE(7599)); t11894; });
(void)({ const Value t11895 = c2_14478; invoke(t11895, NM(204), SITE(7600), nullptr, uint32_t(0)); });
}
}
(void)({ const double t11896 = (w_14493 * 0.85); set(c2_14478, NM(290), Value(t11896), SITE(7601)); t11896; });
(void)({ const Value t11897 = get(o_14479, NM(49), SITE(7602)); set(c2_14478, NM(289), t11897, SITE(7603)); t11897; });
(void)({ const double t11898 = (num(al_14495) * 0.9); set(c2_14478, NM(30), Value(t11898), SITE(7604)); t11898; });
(void)({ const Value t11899 = c2_14478; invoke(t11899, NM(291), SITE(7605), nullptr, uint32_t(0)); });
(void)({ const Value t11900 = al_14495; set(c2_14478, NM(30), t11900, SITE(7606)); t11900; });
}
}
double px3_14502 = (1.0 / m3_14482);
if (truthy(({ const Value t11904 = ({ const Value t11903 = ({ const Value t11901 = get(o_14479, NM(563), SITE(7607)); !truthy(t11901) ? t11901 : Value((m3_14482 > 5.0)); }); !truthy(t11903) ? t11903 : Value((({ Value t11902 = get(q2_14489, NM(166), SITE(7608)); (num(t11902) - num(get(q2_14489, NM(158), SITE(7609)))); }) > 6.4)); }); !truthy(t11904) ? t11904 : Value(!truthy(get(q2_14489, NM(162), SITE(7610)))); }))) {
{ Value e_14539 = add(get(q2_14489, NM(158), SITE(7611)), Value(1.1)); double k_14540 = Jround(((({ Value t11906 = get(q2_14489, NM(166), SITE(7612)); (num(t11906) - num(get(q2_14489, NM(158), SITE(7613)))); }) - 2.2) / 2.9)); double j_14541 = 0.0;
for (; (j_14541 <= k_14540); (j_14541 = (j_14541 + 1.0))) {
(void)f865(add(e_14539, Value((({ double t11908 = j_14541; (t11908 * (({ Value t11907 = get(q2_14489, NM(166), SITE(7614)); (num(t11907) - num(get(q2_14489, NM(158), SITE(7615)))); }) - 2.2)); }) / k_14540))), Value(1.02), TX(692), 1.8, 1.4, c2_14478, px3_14502);
} }
}
if (truthy(({ const Value t11910 = get(q2_14489, NM(394), SITE(7616)); !truthy(t11910) ? t11910 : Value(({ double t11909 = n3_14488; (t11909 == (num(lengthOf(list5_14485, SITE(7617))) - 1.0)); })); }))) {
{
if (truthy(get(o_14479, NM(392), SITE(7618)))) {
(void)({ Value t11911 = element(get(q2_14489, NM(394), SITE(7619)), 0.0); f860(c2_14478, t11911, element(get(q2_14489, NM(394), SITE(7620)), 1.0), Jmax(0.3, (8.5 / m3_14482)), TX(693)); });
}
if (truthy(({ const Value t11915 = ({ const Value t11912 = get(o_14479, NM(392), SITE(7621)); truthy(t11912) ? t11912 : get(o_14479, NM(563), SITE(7622)); }); truthy(t11915) ? t11915 : Value(!truthy(({ const bool t11914 = (m3_14482 > 8.0); !t11914 ? Value(t11914) : ({ const Value t11913[] = {q2_14489}; call(G.glazed_1554, undefined, t11913, uint32_t(1)); }); }))); }))) {
(void)({ Value t11916 = add(element(get(q2_14489, NM(394), SITE(7623)), 0.0), Value(px3_14502)); Value t11917 = element(get(q2_14489, NM(394), SITE(7624)), 1.0); Value t11918 = (truthy(get(o_14479, NM(392), SITE(7626))) ? TX(349) : (truthy(get(o_14479, NM(563), SITE(7625))) ? TX(694) : TX(695))); double t11919 = (truthy(get(o_14479, NM(392), SITE(7627))) ? 2.8 : 2.0); f865(t11916, t11917, t11918, t11919, Jmax((truthy(get(o_14479, NM(392), SITE(7628))) ? 3.4 : 2.0), (0.16 * m3_14482)), c2_14478, px3_14502); });
}
if (truthy(get(o_14479, NM(820), SITE(7629)))) {
{
Value y_14542 = ({ Value t11922 = element(get(q2_14489, NM(394), SITE(7630)), 1.0); add(t11922, Value((truthy(({ const Value t11921 = get(q2_14489, NM(129), SITE(7631)); !truthy(t11921) ? t11921 : ({ const Value t11920[] = {q2_14489}; call(G.glazed_1554, undefined, t11920, uint32_t(1)); }); })) ? 0.09 : 0.2))); });
(void)f860(c2_14478, element(get(q2_14489, NM(394), SITE(7632)), 0.0), y_14542, Jmax(0.22, (6.0 / m3_14482)), TX(696));
(void)f865(add(element(get(q2_14489, NM(394), SITE(7633)), 0.0), Value(px3_14502)), y_14542, TX(697), 3.0, 2.8, c2_14478, px3_14502);
}
}
if (truthy(get(o_14479, NM(136), SITE(7634)))) {
(void)({ Value t11923 = add(element(get(q2_14489, NM(394), SITE(7635)), 0.0), Value((px3_14502 * 0.6))); double t11924 = Jmax(0.45, (num(element(get(q2_14489, NM(394), SITE(7636)), 1.0)) - 0.28)); f865(t11923, Value(t11924), get(o_14479, NM(136), SITE(7637)), 1.6, 2.4, c2_14478, px3_14502); });
}
}
}
if (truthy(({ const bool t11925 = !truthy(n3_14488); !t11925 ? Value(t11925) : get(q2_14489, NM(133), SITE(7638)); }))) {
{
if (truthy(get(o_14479, NM(399), SITE(7639)))) {
(void)({ Value t11926 = element(get(q2_14489, NM(133), SITE(7640)), 0.0); f860(c2_14478, t11926, element(get(q2_14489, NM(133), SITE(7641)), 1.0), Jmax(0.55, (13.0 / m3_14482)), TX(698)); });
}
if (truthy(({ const Value t11927 = get(o_14479, NM(563), SITE(7642)); truthy(t11927) ? t11927 : get(o_14479, NM(399), SITE(7643)); }))) {
(void)({ Value t11928 = element(get(q2_14489, NM(133), SITE(7644)), 0.0); Value t11929 = element(get(q2_14489, NM(133), SITE(7645)), 1.0); Value t11930 = (truthy(get(o_14479, NM(399), SITE(7646))) ? TX(309) : TX(699)); double t11931 = (truthy(get(o_14479, NM(399), SITE(7647))) ? 4.0 : 2.6); f865(t11928, t11929, t11930, t11931, (truthy(get(o_14479, NM(399), SITE(7648))) ? 4.0 : 2.8), c2_14478, px3_14502); });
}
if (truthy(get(o_14479, NM(820), SITE(7649)))) {
{
(void)({ double t11932 = (num(element(get(q2_14489, NM(133), SITE(7650)), 0.0)) - 0.12); f860(c2_14478, Value(t11932), Value((num(element(get(q2_14489, NM(133), SITE(7651)), 1.0)) - 0.14)), Jmax(0.22, (6.0 / m3_14482)), TX(696)); });
(void)({ double t11933 = (num(element(get(q2_14489, NM(133), SITE(7652)), 0.0)) - 0.12); f865(Value(t11933), Value((num(element(get(q2_14489, NM(133), SITE(7653)), 1.0)) - 0.14)), TX(697), 3.0, 2.8, c2_14478, px3_14502); });
}
}
if (truthy(get(q2_14489, NM(396), SITE(7654)))) {
(void)({ Value t11934 = element(get(q2_14489, NM(396), SITE(7655)), 0.0); Value t11935 = element(get(q2_14489, NM(396), SITE(7656)), 1.0); f865(t11934, t11935, ((Jmod((num(get(o_14479, NM(502), SITE(7657))) * 2.0), 1.0) < 0.4) ? TX(700) : TX(701)), 3.2, 2.6, c2_14478, px3_14502); });
}
}
}
(void)({ const Value t11936 = c2_14478; invoke(t11936, NM(40), SITE(7658), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t11937 = c2_14478; invoke(t11937, NM(40), SITE(7659), nullptr, uint32_t(0)); });
return undefined;
}
// function 50133
Value w863(const Call& c) { (void)c;     Value x_14508 = c[0]; 
return x_14508;
}
// area6 56890
Value f946(Value p_15252, Value col_15253, Value ink2_15254, Value c2_15161, bool big4_15174, Value line10_15171, double w_15168, Value got_15188) { if (missing(ink2_15254)) ink2_15254 = Value(true); 
(void)f935(got_15188, c2_15161, big4_15174, w_15168, line10_15171);
(void)({ const Value t13471 = c2_15161; invoke(t13471, NM(119), SITE(8786), nullptr, uint32_t(0)); });
(void)({ const Value t13472 = p_15252; ({ const Value t13473[] = {Value(function(w947, "", 2, {c2_15161}, 2))}; invoke(t13472, NM(21), SITE(8787), t13473, uint32_t(1)); }); });
(void)({ const Value t13474 = c2_15161; invoke(t13474, NM(277), SITE(8788), nullptr, uint32_t(0)); });
(void)({ const Value t13475 = col_15253; set(c2_15161, NM(27), t13475, SITE(8789)); t13475; });
(void)({ const Value t13476 = c2_15161; invoke(t13476, NM(204), SITE(8790), nullptr, uint32_t(0)); });
if (truthy(({ const Value t13477 = ink2_15254; !truthy(t13477) ? t13477 : Value(big4_15174); }))) {
{
(void)({ const Value t13478 = line10_15171; set(c2_15161, NM(289), t13478, SITE(8791)); t13478; });
(void)({ const double t13479 = (0.8 * w_15168); set(c2_15161, NM(290), Value(t13479), SITE(8792)); t13479; });
(void)({ const Value t13480 = c2_15161; invoke(t13480, NM(291), SITE(8793), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w946(const Call& c) { (void)c; const Value c2_15161 = c.fn->held_()[0]; const bool big4_15174 = truthy(c.fn->held_()[1]); const Value line10_15171 = c.fn->held_()[2]; const double w_15168 = num(c.fn->held_()[3]); const Value got_15188 = c.fn->held_()[4]; return Value(f946(c[0], c[1], c[2], c2_15161, big4_15174, line10_15171, w_15168, got_15188)); }
// locks2 58310
Value f1078(Value l_15640, double len3_15641, double gap3_15642, Box* c2_15418) { Globals& G = *now_; 
double n3_15643 = 0.0;
{ double i_15644 = 0.0;
for (; ({ double t15102 = (i_15644 + 1.0); less(Value(t15102), lengthOf(l_15640, SITE(9621)), 0); }); (i_15644 = (i_15644 + 1.0))) {
{
const Value t15103 = listOf(listed({element(l_15640, i_15644), element(l_15640, (i_15644 + 1.0))})); Value a2_15645 = element(t15103, 0.0); Value b_15646 = element(t15103, 1.0); Value k2_15647 = ({ const Value t15104[] = {Value(1.0), Value(Jround((num(({ const Value t15105[] = {Value(({ Value t15106 = element(b_15646, 0.0); (num(t15106) - num(element(a2_15645, 0.0))); })), Value(({ Value t15107 = element(b_15646, 1.0); (num(t15107) - num(element(a2_15645, 1.0))); }))}; call(G.hypot3_1871, undefined, t15105, uint32_t(2)); })) / gap3_15642)))}; call(G.max4_1867, undefined, t15104, uint32_t(2)); });
{ double e_15648 = 0.0;
for (; less(Value(e_15648), k2_15647, 0); (e_15648 = (e_15648 + 1.0))) {
{
Value x02_15649 = ({ const Value t15109[] = {element(a2_15645, 0.0), element(b_15646, 0.0), Value((e_15648 / num(k2_15647)))}; call(G.mix3_265, undefined, t15109, uint32_t(3)); }); Value y02_15650 = ({ const Value t15110[] = {element(a2_15645, 1.0), element(b_15646, 1.0), Value((e_15648 / num(k2_15647)))}; call(G.mix3_265, undefined, t15110, uint32_t(3)); }); Value x12_15651 = ({ const Value t15111[] = {element(a2_15645, 0.0), element(b_15646, 0.0), Value(((e_15648 + 1.0) / num(k2_15647)))}; call(G.mix3_265, undefined, t15111, uint32_t(3)); }); Value y12_15652 = ({ const Value t15112[] = {element(a2_15645, 1.0), element(b_15646, 1.0), Value(((e_15648 + 1.0) / num(k2_15647)))}; call(G.mix3_265, undefined, t15112, uint32_t(3)); }); double h4_15653 = (len3_15641 * (0.65 + (0.7 * num(({ const Value t15113[] = {Value(({ const double t15114 = n3_15643; n3_15643 = (t15114 + 1.0); t15114; })), Value(95.0)}; call(G.hash_268, undefined, t15113, uint32_t(2)); }))))); double X_15654 = ((num(add(x02_15649, x12_15651)) / 2.0) - (h4_15653 * 0.25)); Value Y_15655 = ({ const Value t15115[] = {Value(0.015), Value(((num(add(y02_15650, y12_15652)) / 2.0) - h4_15653))}; call(G.max4_1867, undefined, t15115, uint32_t(2)); });
(void)({ const Value t15116 = c2_15418->v; ({ const Value t15117[] = {add(x02_15649, Value(((X_15654 - num(x02_15649)) * 0.2))), add(y02_15650, Value(((num(Y_15655) - num(y02_15650)) * 0.6))), Value(X_15654), Y_15655}; invoke(t15116, NM(327), SITE(9622), t15117, uint32_t(4)); }); });
(void)({ const Value t15118 = c2_15418->v; ({ const Value t15119[] = {add(x12_15651, Value(((X_15654 - num(x12_15651)) * 0.6))), add(y12_15652, Value(((num(Y_15655) - num(y12_15652)) * 0.4))), x12_15651, y12_15652}; invoke(t15118, NM(327), SITE(9623), t15119, uint32_t(4)); }); });
}
} }
}
} }
return undefined;
}
// see 62522
Value w1238(const Call& c) { (void)c;   const Value PX_16877 = c.fn->held_()[0]; const Value i_16870 = c.fn->held_()[1]; const Value z_16884 = c.fn->held_()[2]; const Value K2_16869 = c.fn->held_()[3];  Value a2_16889 = c[0]; Value b_16890 = c[1]; 
return Value((({ Value t19139 = ({ const Value t19138[] = {add(get(i_16870, NM(103), SITE(12146)), b_16890), z_16884}; call(PX_16877, undefined, t19138, uint32_t(2)); }); less(t19139, Value((num(get(get(K2_16869, NM(476), SITE(12147)), NM(7), SITE(12148))) - 5.0)), 1); }) && ({ Value t19141 = ({ const Value t19140[] = {add(get(i_16870, NM(103), SITE(12149)), a2_16889), z_16884}; call(PX_16877, undefined, t19140, uint32_t(2)); }); less(t19141, add(get(K2_16869, NM(595), SITE(12150)), Value(5.0)), 0); })));
}
// function 63383
Value w1301(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_17111 = c.fn->held_()[0]; const Value look7_17109 = c.fn->held_()[1]; const Value kinds4_17116 = c.fn->held_()[2]; const Value K2_17097 = c.fn->held_()[3]; const Value i_17098 = c.fn->held_()[4]; const Value box11_17107 = c.fn->held_()[5]; const Value out10_17108 = c.fn->held_()[6]; const Value c2_17099 = c.fn->held_()[7]; const Value ink2_17106 = c.fn->held_()[8];  Value x_17169 = c[0]; Value q2_17170 = c[1]; 
if (({ Value t19794 = f1277(add(Value(50.0), q2_17170), i_17098); less(t19794, ({ const Value t19793 = get(look7_17109, NM(802), SITE(12587)); truthy(t19793) ? t19793 : Value(0.16); }), 0); })) {
return undefined;
}
const Value t19796 = listOf(element(kinds4_17116, double(i32(({ Value t19795 = f1277(add(Value(60.0), q2_17170), i_17098); (num(t19795) * num(lengthOf(kinds4_17116, SITE(12588)))); })) | i32(0.0)))); Value name_17171 = element(t19796, 0.0); Value lo_17172 = element(t19796, 1.0); Value hi_17173 = element(t19796, 2.0); Value h4_17174 = ({ const Value t19797[] = {({ const Value t19798[] = {lo_17172, hi_17173, f1277(add(Value(70.0), q2_17170), i_17098)}; call(G.mix3_265, undefined, t19798, uint32_t(3)); }), Value(4.0), Value(9.5)}; call(G.clamp4_264, undefined, t19797, uint32_t(3)); }); Value X_17175 = add(x_17169, Value((1.6 * (num(f1277(add(Value(80.0), q2_17170), i_17098)) - 0.5)))); double z_17176 = (27.2 - (1.2 * num(f1277(add(Value(90.0), q2_17170), i_17098))));
double e_17177 = (num(h4_17174) * num(({ const Value t19799[] = {get(K2_17097, NM(580), SITE(12589)), name_17171}; call(G.reach4_2122, undefined, t19799, uint32_t(2)); })));
(void)({ Value t19800 = add(TX(691), q2_17170); double t19801 = (num(X_17175) - e_17177); Value t19802 = add(X_17175, Value(e_17177)); double t19803 = (num(h4_17174) * 1.25); f1280(t19800, Value(z_17176), t19801, t19802, t19803, Value(function(w1302, "", 2, {name_17171, X_17175, h4_17174, q2_17170, i_17098}, 2)), MISSING, box11_17107, out10_17108, c2_17099, K2_17097, i_17098, ink2_17106); });
return undefined;
}
// function 63883
static Sleeper g1333(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17340 = c.fn->held_()[0]; const Value i_17354 = c.fn->held_()[1]; const Value a2_17353 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t20465 = S44_17340; ({ const Value t20466[] = {Value((num(i_17354) * 0.3))}; invoke(t20465, NM(1069), SITE(12907), t20466, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20467 = a2_17353; ({ const Value t20468[] = {Value(1.0), made(SHAPE(270), {Value((1.0 - (0.05 * num(i_17354))))})}; invoke(t20467, NM(143), SITE(12908), t20468, uint32_t(2)); }); })});
co_return undefined;
}
Value w1333(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1333(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 63929
Value w1337(const Call& c) { (void)c;     Value a2_17365 = c[0]; 
return ({ const Value t20564 = TX(1389); set(a2_17365, NM(84), t20564, SITE(12973)); t20564; });
}
// function 65819
Value w1613(const Call& c) { (void)c;   const Value S44_17965 = c.fn->held_()[0]; const Value s2_17966 = c.fn->held_()[1];  Value a2_17972 = c[0]; Value i_17973 = c[1]; 
return ({ const Value t24742 = a2_17972; ({ const Value t24743[] = {({ Value t24744 = get(S44_17965, NM(7), SITE(15805)); add(t24744, Value((num(s2_17966) * (num(i_17973) * 0.9)))); }), get(S44_17965, NM(493), SITE(15806))}; invoke(t24742, NM(1127), SITE(15807), t24743, uint32_t(2)); }); });
}
// each 66345
static Sleeper g1676(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18100 = c[0]; Value l_18101 = c[1]; Value T6_18102 = c[2]; 
if (truthy(get(S44_18100, NM(1172), SITE(16434)))) {
co_return undefined;
}
(void)({ const bool t25673 = true; set(S44_18100, NM(1172), Value(t25673), SITE(16435)); t25673; });
Value k_18103 = (equal(get(get(S44_18100, NM(219), SITE(16440)), NM(104), SITE(16441)), TX(47)) ? TX(1015) : (equal(get(get(S44_18100, NM(219), SITE(16438)), NM(104), SITE(16439)), TX(493)) ? TX(1327) : (equal(get(get(S44_18100, NM(219), SITE(16436)), NM(104), SITE(16437)), TX(509)) ? TX(1482) : TX(1451)))); Value b_18104 = ({ const Value t25674 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t25675[] = {Value(function(w1677, "", 1, {S44_18100, k_18103, T6_18102}, 2))}; invoke(t25674, NM(16), SITE(16442), t25675, uint32_t(1)); }); });
(void)({ const Value t25676 = b_18104; ({ const Value t25677[] = {Value(function(w1678, "", 2, {S44_18100, k_18103, T6_18102}, 2))}; invoke(t25676, NM(21), SITE(16443), t25677, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25678 = element(l_18101, 0.0); ({ const Value t25679[] = {TX(1390), Value(1.6), made(SHAPE(181), {TX(1123)})}; invoke(t25678, NM(1131), SITE(16444), t25679, uint32_t(3)); }); })});
co_return undefined;
}
Value w1676(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1676(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66445
Value w1690(const Call& c) { (void)c;   const Value a2_18138 = c.fn->held_()[0];  Value q2_18142 = c[0]; 
return Value((({ Value t25885 = get(q2_18142, NM(7), SITE(16575)); less(t25885, get(a2_18138, NM(7), SITE(16576)), 1); }) && !truthy(get(q2_18142, NM(1072), SITE(16577)))));
}
// function 66512
static Sleeper g1700(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18164 = c[0]; 
Value l_18165 = listed({({ const Value t26024 = S44_18164; ({ const Value t26025[] = {({ const Value t26026 = S44_18164; ({ const Value t26027[] = {TX(1119), TX(53), TX(1342)}; invoke(t26026, NM(1128), SITE(16657), t26027, uint32_t(3)); }); }), ({ const Value t26028 = S44_18164; ({ const Value t26029[] = {TX(13), TX(9)}; invoke(t26028, NM(1128), SITE(16658), t26029, uint32_t(2)); }); })}; invoke(t26024, NM(1129), SITE(16659), t26025, uint32_t(2)); }); }), ({ const Value t26030 = S44_18164; ({ const Value t26031[] = {({ const Value t26032 = S44_18164; ({ const Value t26033[] = {TX(1342), TX(1118), TX(1165)}; invoke(t26032, NM(1128), SITE(16660), t26033, uint32_t(3)); }); }), TX(13)}; invoke(t26030, NM(1129), SITE(16661), t26031, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26034 = S44_18164; ({ const Value t26035[] = {({ const Value t26036 = element(l_18165, 0.0); ({ const Value t26037[] = {Value((num(get(S44_18164, NM(7), SITE(16662))) - 0.4)), get(S44_18164, NM(493), SITE(16663))}; invoke(t26036, NM(1127), SITE(16664), t26037, uint32_t(2)); }); }), ({ const Value t26038 = element(l_18165, 1.0); ({ const Value t26039[] = {add(get(S44_18164, NM(7), SITE(16665)), Value(0.5)), get(S44_18164, NM(493), SITE(16666))}; invoke(t26038, NM(1127), SITE(16667), t26039, uint32_t(2)); }); })}; invoke(t26034, NM(292), SITE(16668), t26035, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26040 = S44_18164; ({ const Value t26041[] = {({ const Value t26042 = element(l_18165, 0.0); ({ const Value t26043[] = {TX(925), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t26042, NM(1131), SITE(16669), t26043, uint32_t(3)); }); }), ({ const Value t26044 = element(l_18165, 1.0); ({ const Value t26045[] = {TX(1209), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t26044, NM(1131), SITE(16670), t26045, uint32_t(3)); }); })}; invoke(t26040, NM(292), SITE(16671), t26041, uint32_t(2)); }); })});
(void)({ const Value t26046 = S44_18164; ({ const Value t26047[] = {TX(1664), Value((-26.0)), element(l_18165, 1.0), Value(1.0)}; invoke(t26046, NM(1113), SITE(16672), t26047, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t26048 = S44_18164; ({ const Value t26049[] = {({ const Value t26050 = element(l_18165, 0.0); ({ const Value t26051[] = {TX(1178), Value(3.4)}; invoke(t26050, NM(1131), SITE(16673), t26051, uint32_t(2)); }); }), ({ const Value t26052 = element(l_18165, 1.0); ({ const Value t26053[] = {TX(1071), Value(4.0), made(SHAPE(181), {TX(1075)})}; invoke(t26052, NM(1131), SITE(16674), t26053, uint32_t(3)); }); })}; invoke(t26048, NM(292), SITE(16675), t26049, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26054[] = {S44_18164, element(l_18165, 0.0), element(l_18165, 1.0), ({ const Value t26055 = S44_18164; ({ const Value t26056[] = {Value(8.0), Value(20.0)}; invoke(t26055, NM(126), SITE(16676), t26056, uint32_t(2)); }); })}; call(G.chat_7506, undefined, t26054, uint32_t(4)); })});
(void)(co_await Each{({ const Value t26057 = S44_18164; ({ Arr* t26058 = array(1); spread(t26058, ({ const Value t26059 = l_18165; ({ const Value t26060[] = {Value(function(w1701, "", 1, {}, 2))}; invoke(t26059, NM(16), SITE(16677), t26060, uint32_t(1)); }); })); const Value t26058r = invoke(t26057, NM(292), SITE(16678), t26058->a, uint32_t(t26058->n)); keep(t26058); t26058r; }); })});
co_return undefined;
}
Value w1700(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1700(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67279
Value w1792(const Call& c) { (void)c;   const Value p_18439 = c.fn->held_()[0];  Value a2_18440 = c[0]; Value i_18441 = c[1]; 
return ({ const Value t27785 = a2_18440; ({ const Value t27786[] = {p_18439, Value((3.6 + (num(i_18441) * 0.15))), made(SHAPE(272), {Value(1.0)})}; invoke(t27785, NM(1131), SITE(17786), t27786, uint32_t(3)); }); });
}
// stand9 74452
Value f1990(Value r4_19931, double gen_19932, Value first4_19933, Value stay_19876, bool swift_19889, Value a2_19871, Value H7_19870, Value f3_19862, Value dz_19863, Value st6_19865, Value S03_19877, Value w_19860, double soon2_19882, Value carX_19869, Value box11_19858, Value right2_19859, bool begun_19880, Value STILL2_19879, Value da_19878, Value calm2_19887, double half0_19890) { Globals& G = *now_; 
if (truthy(({ const Value t32092 = stay_19876; !truthy(t32092) ? t32092 : Value(!truthy(gen_19932)); }))) {
(void)f1988(r4_19931, H7_19870, begun_19880, swift_19889, a2_19871, stay_19876, STILL2_19879, da_19878, dz_19863);
}
Value N8_19934 = f1984(r4_19931, gen_19932, stay_19876, STILL2_19879, da_19878, dz_19863, H7_19870); Value l_19935 = Value(array()); Value out10_19936 = made(SHAPE(387), {l_19935, get(N8_19934, NM(124), SITE(20677)), get(N8_19934, NM(527), SITE(20678)), Value((!truthy(stay_19876) || (less(get(N8_19934, NM(124), SITE(20679)), Value(0.02), 1) && less(get(N8_19934, NM(124), SITE(20680)), Value(0.98), 0)))), Value((!!truthy(stay_19876) || swift_19889))}); Value am_19937 = element(a2_19871, get(r4_19931, NM(83), SITE(20681)));
if (truthy(({ const Value t32097 = ({ const double t32094 = gen_19932; !truthy(t32094) ? Value(t32094) : Value((({ Value t32093 = get(N8_19934, NM(124), SITE(20682)); (num(t32093) * num(get(N8_19934, NM(527), SITE(20683)))); }) < (-1100.0))); }); truthy(t32097) ? t32097 : Value((!less(am_19937, Value(0.015), 1) && !({ Value t32096 = ({ Value t32095 = get(H7_19870, NM(1015), SITE(20684)); element(t32095, get(r4_19931, NM(1283), SITE(20685))); }); less(t32096, Value((num(get(H7_19870, NM(639), SITE(20686))) - 2.0)), 3); }))); }))) {
return out10_19936;
}
Value z_19938 = get(N8_19934, NM(867), SITE(20687)); double m3_19939 = (num(f3_19862) / num(add(z_19938, dz_19863))); Value gap3_19940 = get(r4_19931, NM(359), SITE(20688)); Value dr_19941 = ({ Value t32102 = ({ Value t32100 = ({ Value t32098 = get(H7_19870, NM(1300), SITE(20689)); element(t32098, get(r4_19931, NM(1301), SITE(20690))); }); add(t32100, Value(((({ Value t32099 = get(st6_19865, NM(174), SITE(20691)); (num(t32099) * num((truthy(stay_19876) ? Value((num(get(r4_19931, NM(493), SITE(20692))) * 0.12)) : z_19938))); }) * 0.5) * 0.8))); }); add(t32102, Value((num(gap3_19940) * num(({ const Value t32101[] = {get(H7_19870, NM(492), SITE(20693)), add(Value(3100.0), get(r4_19931, NM(1283), SITE(20694)))}; call(G.hash_268, undefined, t32101, uint32_t(2)); }))))); }); Value s1_19942 = add(S03_19877, get(N8_19934, NM(171), SITE(20695))); Value flow2_19943 = add(s1_19942, dr_19941); Value was_19944 = ({ Value t32103 = get(H7_19870, NM(617), SITE(20696)); element(t32103, get(r4_19931, NM(1283), SITE(20697))); });
if (!truthy(stay_19876)) {
{
if ((!equal(was_19944, ({ 0.0; undefined; })) && less(get(H7_19870, NM(1307), SITE(20698)), Value(0.0), 1))) {
(void)({ Value t32106 = get(H7_19870, NM(669), SITE(20700)); Value t32107 = get(r4_19931, NM(1283), SITE(20701)); ({ const double t32105 = ({ double t32104 = (num(flow2_19943) - num(was_19944)); (t32104 / num(get(H7_19870, NM(1307), SITE(20699)))); }); put(t32106, t32107, Value(t32105)); t32105; }); });
}
(void)({ Value t32109 = get(H7_19870, NM(617), SITE(20702)); ({ const Value t32108 = flow2_19943; put(t32109, get(r4_19931, NM(1283), SITE(20703)), t32108); t32108; }); });
if (!less(Value(({ double t32112 = (num(({ const Value t32111 = ({ Value t32110 = get(H7_19870, NM(669), SITE(20704)); element(t32110, get(r4_19931, NM(1283), SITE(20705))); }); !t32111.none() ? t32111 : Value(0.0); })) * m3_19939); (t32112 * G.IDLE2_2329); })), w_19860, 1)) {
(void)({ const bool t32113 = true; set(out10_19936, NM(1306), Value(t32113), SITE(20706)); t32113; });
}
}
}
double more8_19945 = (2.0 + std::ceil((((((num(element(get(r4_19931, NM(4), SITE(20707)), 1.0)) * m3_19939) * 1.1) + soon2_19882) / m3_19939) / num(gap3_19940)))); double i0_19946 = (std::floor(((num(flow2_19943) - ((num(carX_19869) - num(get(box11_19858, NM(7), SITE(20708)))) / m3_19939)) / num(gap3_19940))) - more8_19945); double i1_19947 = (std::ceil((num(add(flow2_19943, Value(((num(right2_19859) - num(carX_19869)) / m3_19939)))) / num(gap3_19940))) + more8_19945);
Value wait_19948 = null;
{ double i_19949 = i0_19946;
for (; (i_19949 <= i1_19947); (i_19949 = (i_19949 + 1.0))) {
{
double I2_19950 = ({ double t32115 = i_19949; (t32115 + (num(get(N8_19934, NM(126), SITE(20709))) * 7919.0)); }); Value h4_19951 = Value(function(w1991, "h4", 1, {H7_19870, r4_19931, Value(I2_19950)}, 2)); double die2_19952 = ({ Value t32117 = f1991(Value(0.0), H7_19870, r4_19931, I2_19950); (num(t32117) / num(({ const Value t32116 = get(r4_19931, NM(87), SITE(20710)); truthy(t32116) ? t32116 : Value(1.0); }))); });
if ((die2_19952 > 1.0)) {
continue;
}
double id_19953 = ((num(get(r4_19931, NM(1283), SITE(20711))) * 1000000.0) + Jmod((Jmod(I2_19950, 100000.0) + 100000.0), 100000.0)); Value u_19954 = f1991(Value(2.0), H7_19870, r4_19931, I2_19950); Value was__19955 = ({ const Value t32118 = H7_19870; ({ const Value t32119[] = {Value(id_19953)}; invoke(t32118, NM(1308), SITE(20712), t32119, uint32_t(1)); }); });
Value k_19956 = Value(0.0);
if (equal(get(r4_19931, NM(83), SITE(20713)), TX(1797))) {
(void)(k_19956 = (truthy(({ const Value t32125 = was__19955; !truthy(t32125) ? t32125 : ({ const bool t32124 = less(get(was__19955, NM(296), SITE(20717)), Value(0.0), 1); t32124 ? Value(t32124) : get(was__19955, NM(761), SITE(20718)); }); })) ? get(was__19955, NM(717), SITE(20714)) : ({ Value t32123 = ({ const Value t32120[] = {({ Value t32121 = get(H7_19870, NM(492), SITE(20715)); add(t32121, get(r4_19931, NM(1283), SITE(20716))); }), Value(I2_19950)}; call(G.buildOf_2318, undefined, t32120, uint32_t(2)); }); f1989(t32123, add(carX_19869, Value(((({ double t32122 = (i_19949 * num(gap3_19940)); (t32122 + (((num(f1991(Value(1.0), H7_19870, r4_19931, I2_19950)) - 0.5) * num(gap3_19940)) * 0.42)); }) - num(flow2_19943)) * m3_19939))), Value(id_19953), H7_19870); })));
}
Value B14_19957 = ({ Value t32126 = G.BUILD_2316; element(t32126, k_19956); }); Value W_2_19958 = ({ const Value t32127 = get(B14_19957, NM(4), SITE(20719)); truthy(t32127) ? t32127 : get(r4_19931, NM(4), SITE(20720)); }); Value ww_19959 = (equal(get(r4_19931, NM(83), SITE(20724)), TX(1801)) ? Value(({ Value t32129 = element(get(r4_19931, NM(4), SITE(20721)), 0.0); (num(t32129) / (1.0 - (num(u_19954) * (1.0 - ({ Value t32128 = element(get(r4_19931, NM(4), SITE(20722)), 0.0); (num(t32128) / num(element(get(r4_19931, NM(4), SITE(20723)), 1.0))); }))))); })) : ({ const Value t32130[] = {element(W_2_19958, 0.0), element(W_2_19958, 1.0), Value(Jpow(num(u_19954), 1.5))}; call(G.mix3_265, undefined, t32130, uint32_t(3)); })); Value hh_19960 = (equal(get(r4_19931, NM(83), SITE(20730)), TX(1801)) ? Value(({ Value t32132 = get(r4_19931, NM(140), SITE(20725)); (num(t32132) * num(({ const Value t32131[] = {Value(0.78), Value(1.16), f1991(Value(3.0), H7_19870, r4_19931, I2_19950)}; call(G.mix3_265, undefined, t32131, uint32_t(3)); }))); })) : (truthy(get(B14_19957, NM(226), SITE(20729))) ? Value((num(({ const Value t32133[] = {element(get(B14_19957, NM(226), SITE(20726)), 0.0), element(get(B14_19957, NM(226), SITE(20727)), 1.0), f1991(Value(3.0), H7_19870, r4_19931, I2_19950)}; call(G.mix3_265, undefined, t32133, uint32_t(3)); })) / num(ww_19959))) : get(r4_19931, NM(140), SITE(20728)))); Value kin5_19961 = f1979(get(H7_19870, NM(492), SITE(20731)), r4_19931, I2_19950, ww_19959, B14_19957); Value at19_19962 = ({ double t32135 = ({ double t32134 = (i_19949 * num(gap3_19940)); (t32134 + (((num(f1991(Value(1.0), H7_19870, r4_19931, I2_19950)) - 0.5) * num(gap3_19940)) * 0.42)); }); add(Value(t32135), (truthy(was__19955) ? get(was__19955, NM(442), SITE(20732)) : Value(0.0))); }); Value X_19963 = add(carX_19869, Value(((num(at19_19962) - num(flow2_19943)) * m3_19939))); double half6_19964 = ((num(ww_19959) * m3_19939) / 2.0); double R6_19965 = ({ double t32136 = (num(get(kin5_19961, NM(214), SITE(20733))) * m3_19939); (t32136 + (std::fabs((num(X_19963) - num(carX_19869))) * 0.3)); });
if ((({ Value t32137 = add(X_19963, Value(R6_19965)); less(t32137, Value((num(get(box11_19858, NM(7), SITE(20734))) - soon2_19882)), 0); }) || ({ double t32138 = (num(X_19963) - R6_19965); less(Value(t32138), add(right2_19859, Value(soon2_19882)), 1); }))) {
continue;
}
Value want_19966 = ({ const Value t32139[] = {Value((((num(am_19937) * 1.12) - die2_19952) / 0.16))}; call(G.clamp4_264, undefined, t32139, uint32_t(1)); });
if (equal(get(r4_19931, NM(83), SITE(20735)), TX(1797))) {
{
double free4_19970 = 1.0;
for (Walk t32140(({ const Value t32141 = first4_19933; truthy(t32141) ? t32141 : Value(array()); })); t32140.next();) { Value q3_19971 = t32140.now();
(void)(free4_19970 = ({ double t32145 = free4_19970; (t32145 * (1.0 - std::exp((-Jpow(({ double t32144 = (num(X_19963) - num(get(q3_19971, NM(477), SITE(20736)))); (t32144 / ({ double t32143 = (({ Value t32142 = get(q3_19971, NM(1295), SITE(20737)); (num(t32142) * num(get(q3_19971, NM(302), SITE(20738)))); }) * 0.78); (t32143 + ((num(ww_19959) * m3_19939) * 0.6)); })); }), 6.0))))); }));
}
(void)(want_19966 = Value(({ Value t32147 = want_19966; (num(t32147) * num(({ const Value t32146[] = {Value(free4_19970), Value(0.4), Value(0.9)}; call(G.ease_267, undefined, t32146, uint32_t(3)); }))); })));
}
} else {
(void)(want_19966 = Value(({ Value t32148 = want_19966; (num(t32148) * f1986(X_19963, z_19938, get(r4_19931, NM(83), SITE(20739)), calm2_19887, stay_19876)); })));
}
if ((less(want_19966, Value(0.0), 2) && !truthy(({ const Value t32149 = get(H7_19870, NM(1309), SITE(20740)); ({ const Value t32150[] = {Value(id_19953)}; invoke(t32149, NM(84), SITE(20741), t32150, uint32_t(1)); }); })))) {
continue;
}
Value q2_19967 = ({ const Value t32151 = H7_19870; ({ const Value t32152[] = {Value(id_19953)}; invoke(t32151, NM(1310), SITE(20742), t32152, uint32_t(1)); }); }); Value e_19968 = made(SHAPE(388), {q2_19967, Value(id_19953), Value(I2_19950), X_19963, ww_19959, hh_19960, Value(m3_19939), z_19938, Value(half6_19964), kin5_19961, h4_19951});
(void)({ const Value t32153 = k_19956; set(q2_19967, NM(717), t32153, SITE(20743)); t32153; });
if (truthy(({ const Value t32154 = H7_19870; ({ const Value t32155[] = {q2_19967, get(r4_19931, NM(83), SITE(20744)), want_19966, ({ const Value t32157 = get(out10_19936, NM(446), SITE(20745)); !truthy(t32157) ? t32157 : Value(({ double t32156 = (num(X_19963) - half6_19964); f1987(t32156, add(X_19963, Value(half6_19964)), stay_19876, carX_19869, half0_19890, box11_19858, right2_19859); })); }), Value(swift_19889), get(out10_19936, NM(1306), SITE(20746)), ({ const Value t32159 = get(out10_19936, NM(446), SITE(20747)); !truthy(t32159) ? t32159 : Value(({ double t32158 = (num(X_19963) - R6_19965); f1987(t32158, add(X_19963, Value(R6_19965)), stay_19876, carX_19869, half0_19890, box11_19858, right2_19859); })); })}; invoke(t32154, NM(1311), SITE(20748), t32155, uint32_t(7)); }); }))) {
{
if ((!truthy(wait_19948) || ({ Value t32160 = get(e_19968, NM(477), SITE(20749)); less(t32160, get(wait_19948, NM(477), SITE(20750)), 1); }))) {
(void)(wait_19948 = e_19968);
}
}
}
if (less(get(q2_19967, NM(296), SITE(20751)), Value(0.0), 1)) {
{
(void)({ const bool t32161 = false; set(q2_19967, NM(761), Value(t32161), SITE(20752)); t32161; });
(void)({ Value t32163 = get(H7_19870, NM(1015), SITE(20754)); Value t32164 = get(r4_19931, NM(1283), SITE(20755)); ({ const Value t32162 = get(H7_19870, NM(639), SITE(20753)); put(t32163, t32164, t32162); t32162; }); });
(void)({ const Value t32165 = l_19935; ({ const Value t32166[] = {e_19968}; invoke(t32165, NM(2), SITE(20756), t32166, uint32_t(1)); }); });
if (equal(get(r4_19931, NM(83), SITE(20757)), TX(1797))) {
(void)({ const Value t32167 = get(H7_19870, NM(1290), SITE(20758)); ({ const Value t32168[] = {listed({X_19963, Value(id_19953), k_19956})}; invoke(t32167, NM(2), SITE(20759), t32168, uint32_t(1)); }); });
}
}
}
}
} }
if (truthy(wait_19948)) {
{
Value e_19972 = wait_19948; Value X_19973 = add(add(right2_19859, get(e_19972, NM(295), SITE(20760))), Value(1.0));
Value k_19974 = (equal(get(r4_19931, NM(83), SITE(20764)), TX(1797)) ? ({ Value t32169 = get(get(e_19972, NM(806), SITE(20761)), NM(717), SITE(20762)); f1989(t32169, X_19973, get(e_19972, NM(80), SITE(20763)), H7_19870); }) : Value(0.0));
if (!equal(k_19974, get(get(e_19972, NM(806), SITE(20765)), NM(717), SITE(20766)))) {
{
(void)({ const Value t32170 = k_19974; set(get(e_19972, NM(806), SITE(20767)), NM(717), t32170, SITE(20768)); t32170; });
(void)({ const bool t32171 = true; set(get(e_19972, NM(806), SITE(20769)), NM(761), Value(t32171), SITE(20770)); t32171; });
}
} else {
if (!truthy(({ const Value t32172 = l_19935; ({ const Value t32173[] = {Value(function(w1992, "", 1, {X_19973, gap3_19940, Value(m3_19939)}, 2))}; invoke(t32172, NM(73), SITE(20771), t32173, uint32_t(1)); }); }))) {
{
if (equal(get(r4_19931, NM(83), SITE(20772)), TX(1797))) {
(void)({ const Value t32174 = get(H7_19870, NM(1290), SITE(20773)); ({ const Value t32175[] = {listed({X_19973, get(e_19972, NM(80), SITE(20774)), k_19974})}; invoke(t32174, NM(2), SITE(20775), t32175, uint32_t(1)); }); });
}
(void)({ const Value t32176 = get(e_19972, NM(806), SITE(20776)); const Value t32178 = get(t32176, NM(442), SITE(20777)); const Value t32179 = add(t32178, Value(((num(X_19973) - num(get(e_19972, NM(477), SITE(20778)))) / m3_19939))); set(t32176, NM(442), t32179, SITE(20779)); t32179; });
(void)({ const double t32180 = 1.0; set(get(e_19972, NM(806), SITE(20780)), NM(296), Value(t32180), SITE(20781)); t32180; });
(void)({ const double t32181 = 1.0; set(get(e_19972, NM(806), SITE(20782)), NM(116), Value(t32181), SITE(20783)); t32181; });
(void)({ const Value t32182 = X_19973; set(e_19972, NM(477), t32182, SITE(20784)); t32182; });
(void)({ Value t32184 = get(H7_19870, NM(1015), SITE(20786)); Value t32185 = get(r4_19931, NM(1283), SITE(20787)); ({ const Value t32183 = get(H7_19870, NM(639), SITE(20785)); put(t32184, t32185, t32183); t32183; }); });
(void)({ const Value t32186 = l_19935; ({ const Value t32187[] = {e_19972}; invoke(t32186, NM(2), SITE(20788), t32187, uint32_t(1)); }); });
}
}
}
}
}
return out10_19936;
}
// function 79249
Value w2102(const Call& c) { (void)c;   const Value c2_20772 = c.fn->held_()[0];  Value p_20867 = c[0]; Value x_20868 = c[1]; Value y_20869 = c[2]; Value k_20870 = c[3]; 
if (equal(get(p_20867, NM(152), SITE(21684)), TX(1949))) {
(void)f2101(p_20867, x_20868, y_20869, k_20870, ((-0.08) * num(k_20870)), 1.06, c2_20772);
}
return undefined;
}
// put7 79683
Value f2117(Value x_20959, Value o_20960, Value PY_20933, Value H7_20941) { Globals& G = *now_; 
return ({ const Value t34056[] = {({ const Value t34057[] = {x_20959}; call(H7_20941, undefined, t34057, uint32_t(1)); }), add(Value(G.OURS_289), o_20960)}; call(PY_20933, undefined, t34056, uint32_t(2)); });
}
// wide4 80023
bool f2180(Value q2_21283) { 
return less(({ Value t34496 = get(q2_21283, NM(126), SITE(22209)); add(t34496, get(q2_21283, NM(302), SITE(22210))); }), Value(2.1), 1);
}
// face8 83435
Value f2338(double a3_22962, double b_22963, double m3_22958, Box* B14_22190, Box* Y_22189, Value RIM3_22193, Box* RG_22035, Box* ra_22074, Box* rb_22075, Value world_22023, double n3_22952, double i0_22955, Box* c2_22021, Value x02_22957, Box* SP_22124, Value r4_22959, Value z_22953, Box* airy2_22120, Box* time_22036, Box* L5_22079, Value st6_22024, Box* here3_22049) { Globals& G = *now_; 
if (((b_22963 - a3_22962) < 2.0)) {
return undefined;
}
Value cap6_22964 = ({ const Value t38545[] = {Value((3.4 * m3_22958)), Value(1.0), Value(9.0)}; call(G.clamp4_264, undefined, t38545, uint32_t(3)); });
(void)({ const Value t38546 = c2_22021->v; invoke(t38546, NM(119), SITE(24560), nullptr, uint32_t(0)); });
{ double i_22968 = a3_22962;
for (; (i_22968 <= b_22963); (i_22968 = (i_22968 + 1.0))) {
(void)({ const Value t38548 = c2_22021->v; ({ const Value t38549[] = {add(x02_22957, Value(({ double t38550 = i_22968; (t38550 * num(SP_22124->v)); }))), f2339(i_22968, B14_22190, Y_22189, RIM3_22193, cap6_22964, RG_22035, ra_22074, rb_22075, world_22023, n3_22952, i0_22955)}; invoke(t38548, NM(276), SITE(24561), t38549, uint32_t(2)); }); });
} }
{ double i_22969 = b_22963;
for (; (i_22969 >= a3_22962); (i_22969 = (i_22969 - 1.0))) {
(void)({ const Value t38552 = c2_22021->v; ({ const Value t38553[] = {add(x02_22957, Value(({ double t38554 = i_22969; (t38554 * num(SP_22124->v)); }))), element(B14_22190->v, i_22969)}; invoke(t38552, NM(276), SITE(24562), t38553, uint32_t(2)); }); });
} }
(void)({ const Value t38555 = c2_22021->v; invoke(t38555, NM(277), SITE(24563), nullptr, uint32_t(0)); });
(void)({ Value t38558 = c2_22021->v; ({ const Value t38557 = ({ const Value t38556[] = {r4_22959}; call(G.css2_2554, undefined, t38556, uint32_t(1)); }); set(t38558, NM(27), t38557, SITE(24564)); t38557; }); });
(void)({ const Value t38559[] = {Value(function(w2340, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22021), 0)}, 2))}; call(G.row_1084, undefined, t38559, uint32_t(1)); });
(void)({ const Value t38560 = c2_22021->v; invoke(t38560, NM(119), SITE(24565), nullptr, uint32_t(0)); });
{ double e_22970 = 1.0;
for (; (e_22970 < 6.0); (e_22970 = (e_22970 + 1.0))) {
{
bool pen7_22971 = false;
{ double i_22972 = a3_22962;
for (; (i_22972 <= b_22963); (i_22972 = (i_22972 + 1.0))) {
{
double hh_22973 = ({ Value t38563 = element(B14_22190->v, i_22972); (num(t38563) - num(f2339(i_22972, B14_22190, Y_22189, RIM3_22193, cap6_22964, RG_22035, ra_22074, rb_22075, world_22023, n3_22952, i0_22955))); }); double d_22974 = ({ double t38566 = ({ double t38564 = ((e_22970 / 6.0) * 34.0); (t38564 * (less(z_22953, Value(900.0), 0) ? 1.0 : ((900.0 / num(z_22953)) + 0.25))); }); (t38566 + (3.0 * num(({ const Value t38565[] = {get(world_22023, NM(492), SITE(24566)), Value((744.0 + e_22970)), Value(((i0_22955 + i_22972) / 6.0))}; call(G.noise_269, undefined, t38565, uint32_t(3)); })))); });
if (((d_22974 > (hh_22973 - 1.5)) || less(({ const Value t38567[] = {get(world_22023, NM(492), SITE(24567)), Value((750.0 + e_22970)), Value((((i0_22955 + i_22972) / 7.0) + (n3_22952 * 9.0)))}; call(G.noise_269, undefined, t38567, uint32_t(3)); }), Value((-0.3)), 0))) {
{
(void)(pen7_22971 = false);
continue;
}
}
if (pen7_22971) { (void)({ const Value t38568 = c2_22021->v; ({ const Value t38569[] = {add(x02_22957, Value(({ double t38570 = i_22972; (t38570 * num(SP_22124->v)); }))), add(f2339(i_22972, B14_22190, Y_22189, RIM3_22193, cap6_22964, RG_22035, ra_22074, rb_22075, world_22023, n3_22952, i0_22955), Value(d_22974))}; invoke(t38568, NM(276), SITE(24568), t38569, uint32_t(2)); }); });
 } else { (void)({ const Value t38571 = c2_22021->v; ({ const Value t38572[] = {add(x02_22957, Value(({ double t38573 = i_22972; (t38573 * num(SP_22124->v)); }))), add(f2339(i_22972, B14_22190, Y_22189, RIM3_22193, cap6_22964, RG_22035, ra_22074, rb_22075, world_22023, n3_22952, i0_22955), Value(d_22974))}; invoke(t38571, NM(326), SITE(24569), t38572, uint32_t(2)); }); });
 }
(void)(pen7_22971 = true);
}
} }
}
} }
{ double i_22975 = (a3_22962 + 1.0);
for (; (i_22975 < b_22963); (i_22975 = (i_22975 + 1.0))) {
if (less(({ const Value t38575[] = {get(world_22023, NM(492), SITE(24570)), Value(757.0), Value((i0_22955 + i_22975)), Value(n3_22952)}; call(G.hash_268, undefined, t38575, uint32_t(4)); }), Value(0.15), 0)) {
{
double hh_22976 = ({ Value t38576 = element(B14_22190->v, i_22975); (num(t38576) - num(f2339(i_22975, B14_22190, Y_22189, RIM3_22193, cap6_22964, RG_22035, ra_22074, rb_22075, world_22023, n3_22952, i0_22955))); });
(void)({ const Value t38577 = c2_22021->v; ({ const Value t38578[] = {add(x02_22957, Value(({ double t38579 = i_22975; (t38579 * num(SP_22124->v)); }))), add(f2339(i_22975, B14_22190, Y_22189, RIM3_22193, cap6_22964, RG_22035, ra_22074, rb_22075, world_22023, n3_22952, i0_22955), Value((hh_22976 * 0.1)))}; invoke(t38577, NM(326), SITE(24571), t38578, uint32_t(2)); }); });
(void)({ const Value t38580 = c2_22021->v; ({ const Value t38581[] = {add(add(x02_22957, Value(({ double t38582 = i_22975; (t38582 * num(SP_22124->v)); }))), Value(2.0)), ({ Value t38584 = f2339(i_22975, B14_22190, Y_22189, RIM3_22193, cap6_22964, RG_22035, ra_22074, rb_22075, world_22023, n3_22952, i0_22955); add(t38584, Value((hh_22976 * (0.3 + (0.5 * num(({ const Value t38583[] = {get(world_22023, NM(492), SITE(24572)), Value(758.0), Value((i0_22955 + i_22975))}; call(G.hash_268, undefined, t38583, uint32_t(3)); }))))))); })}; invoke(t38580, NM(276), SITE(24573), t38581, uint32_t(2)); }); });
}
}
} }
(void)({ Value t38588 = c2_22021->v; ({ const Value t38587 = ({ const Value t38585[] = {({ const Value t38586[] = {r4_22959, G.BLACK8_2634, Value(0.55)}; call(G.mixc3_2555, undefined, t38586, uint32_t(3)); }), Value((0.5 * (1.0 - f2590(z_22953, st6_22024, here3_22049))))}; call(G.css2_2554, undefined, t38585, uint32_t(2)); }); set(t38588, NM(289), t38587, SITE(24574)); t38587; }); });
(void)({ const double t38589 = 0.8; set(c2_22021->v, NM(290), Value(t38589), SITE(24575)); t38589; });
(void)({ const Value t38590 = c2_22021->v; invoke(t38590, NM(291), SITE(24576), nullptr, uint32_t(0)); });
(void)({ const Value t38591 = c2_22021->v; invoke(t38591, NM(119), SITE(24577), nullptr, uint32_t(0)); });

{ double i_22978 = a3_22962;
for (; (i_22978 <= b_22963); (i_22978 = (i_22978 + 1.0))) {
(void)({ const Value t38593 = c2_22021->v; ({ const Value t38594[] = {add(x02_22957, Value(({ double t38595 = i_22978; (t38595 * num(SP_22124->v)); }))), Value(({ Value t38596 = element(B14_22190->v, i_22978); (num(t38596) - (f2341(i_22978, world_22023, n3_22952, i0_22955, time_22036, z_22953) * 1.5)); }))}; invoke(t38593, NM(276), SITE(24578), t38594, uint32_t(2)); }); });
} }
{ double i_22979 = b_22963;
for (; (i_22979 >= a3_22962); (i_22979 = (i_22979 - 1.0))) {
(void)({ const Value t38598 = c2_22021->v; ({ const Value t38599[] = {add(x02_22957, Value(({ double t38600 = i_22979; (t38600 * num(SP_22124->v)); }))), ({ Value t38601 = element(B14_22190->v, i_22979); add(t38601, Value((f2341(i_22979, world_22023, n3_22952, i0_22955, time_22036, z_22953) * 0.5))); })}; invoke(t38598, NM(276), SITE(24579), t38599, uint32_t(2)); }); });
} }
(void)({ const Value t38602 = c2_22021->v; invoke(t38602, NM(277), SITE(24580), nullptr, uint32_t(0)); });
(void)({ Value t38606 = c2_22021->v; ({ const Value t38605 = ({ const Value t38603[] = {({ const Value t38604[] = {get(L5_22079->v, NM(49), SITE(24581)), G.WHITE10_2631, Value((0.8 * num(get(L5_22079->v, NM(576), SITE(24582)))))}; call(G.mixc3_2555, undefined, t38604, uint32_t(3)); }), Value((0.22 + (0.48 * num(get(L5_22079->v, NM(576), SITE(24583))))))}; call(G.css2_2554, undefined, t38603, uint32_t(2)); }); set(t38606, NM(27), t38605, SITE(24584)); t38605; }); });
(void)({ const Value t38607 = c2_22021->v; invoke(t38607, NM(204), SITE(24585), nullptr, uint32_t(0)); });
return undefined;
}
// function 83543
Value w2352(const Call& c) { (void)c;   const Value p__23055 = c.fn->held_()[0];  Value q2_23056 = c[0]; 
return Value(({ Value t38784 = element(p__23055, 0.0); f2296(q2_23056, t38784, element(p__23055, 1.0)); }));
}
// function 83777
Value w2371(const Call& c) { (void)c;     Value q2_23190 = c[0]; 
return Value(({ Value t39147 = get(q2_23190, NM(1494), SITE(24876)); !equal(t39147, ({ 0.0; undefined; })); }));
}
// function 84278
Value w2423(const Call& c) { Globals& G = *now_; (void)c;   const double m3_23499 = num(c.fn->held_()[0]); const Value lit8_23509 = c.fn->held_()[1]; Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X_23500 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* y_23501 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r4_23502 = c.fn->held_()[6]; Box* win3_22101 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_23503 = num(c.fn->held_()[8]); const Value i_23498 = c.fn->held_()[9];  const Value t40449 = listOf(c[0]); Value a2_23540 = element(t40449, 0.0); Value b_23541 = element(t40449, 1.0); Value j_23542 = c[1]; 
Value q2_23543 = ({ const Value t40450[] = {Value((m3_23499 * 2.2)), Value(1.1), Value(2.4)}; call(G.clamp4_264, undefined, t40450, uint32_t(3)); });
(void)({ Value t40452 = c2_22021->v; ({ const Value t40451 = f2419(Value(0.9), j_23542, L5_22079, r4_23502, win3_22101, haze2_23503, i_23498); set(t40452, NM(27), t40451, SITE(25663)); t40451; }); });
(void)({ const Value t40453 = c2_22021->v; ({ const Value t40454[] = {({ Value t40455 = X_23500->v; add(t40455, Value((num(a2_23540) * m3_23499))); }), Value(({ Value t40456 = y_23501->v; (num(t40456) - (num(b_23541) * m3_23499)); })), q2_23543, q2_23543}; invoke(t40453, NM(46), SITE(25664), t40454, uint32_t(4)); }); });
return undefined;
}
// put7 84784
Value f2442(Value n3_23726, Value x2_23727, Value y2_23728, Value col_23729, Value o_23730, Box* c2_22021, double m3_23707, Value ink2_23710, Value fill_23711, Box* tone3_22122, Value z_23704, Box* L5_22079, Box* ground8_22115, Box* airy2_22120, Value st6_22024, Box* here3_22049) { if (missing(o_23730)) o_23730 = Value(object()); 
return ({ Value t40857 = c2_22021->v; f902(t40857, n3_23726, x2_23727, y2_23728, Value(m3_23707), ({ Obj* t40856 = object(4); t40856->put(NM(49), ink2_23710); t40856->put(NM(204), f2440(col_23729, undefined, tone3_22122, z_23704, L5_22079, ground8_22115, airy2_22120, st6_22024, here3_22049)); t40856->put(NM(4), Value(1.0)); copyInto(t40856, o_23730); Value{t40856}; })); });
}
Value w2442(const Call& c) { (void)c; Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_23707 = num(c.fn->held_()[1]); const Value ink2_23710 = c.fn->held_()[2]; const Value fill_23711 = c.fn->held_()[3]; Box* tone3_22122 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value z_23704 = c.fn->held_()[5]; Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* ground8_22115 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_22120 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value st6_22024 = c.fn->held_()[9]; Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2442(c[0], c[1], c[2], c[3], c[4], c2_22021, m3_23707, ink2_23710, fill_23711, tone3_22122, z_23704, L5_22079, ground8_22115, airy2_22120, st6_22024, here3_22049)); }
// tone 86014
Value w2535(const Call& c) { Globals& G = *now_; (void)c;   const double kin6_24345 = num(c.fn->held_()[0]); Box* tone3_22122 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_24341 = c.fn->held_()[2]; Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_24340 = c.fn->held_()[4]; const double lit__24346 = num(c.fn->held_()[5]); Box* ground8_22115 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_22120 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st6_22024 = c.fn->held_()[8]; Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value q3_24371 = c[0]; 
return ({ const Value t42458[] = {f2531(q3_24371, kin6_24345, tone3_22122, z_24341, L5_22079, o_24340, lit__24346, ground8_22115, airy2_22120, st6_22024, here3_22049)}; call(G.hexOf2_2616, undefined, t42458, uint32_t(1)); });
}
// function 86035
Value w2537(const Call& c) { (void)c;     Value v2_24377 = c[0]; 
return Value(double(i32(num(v2_24377)) | i32(0.0)));
}
// function 86035
Value w2540(const Call& c) { (void)c;   Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_24341 = c.fn->held_()[1]; Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value h5_24380 = c[0]; 
return Value(f2572(h5_24380, z_24341, yh_22054, H0_22051, f3_22042, dz_22034));
}
// function 81974
Value w2602(const Call& c) { (void)c;   const Value q2_24702 = c.fn->held_()[0]; const Value a2_24703 = c.fn->held_()[1];  Value K3_24704 = c[0]; 
return ({ const Value t43134 = K3_24704; const Value t43135 = element(t43134, q2_24702); ({ Arr* t43136 = array(1); spread(t43136, a2_24703); const Value t43136r = call(t43135, t43134, t43136->a, uint32_t(t43136->n)); keep(t43136); t43136r; }); });
}
// function 82542
Value w2631(const Call& c) { (void)c;     Value b_24844 = c[0]; 
return Value(less(get(b_24844, NM(450), SITE(27398)), Value(400.0), 1));
}
// to2 91557
Value f2821(Value q2_25945, Value w_25946, double bare6_25943) { 
return ({ const Value t45398 = q2_25945; ({ const Value t45399[] = {Value(function(w2822, "", 2, {w_25946, Value(bare6_25943)}, 2))}; invoke(t45398, NM(16), SITE(28761), t45399, uint32_t(1)); }); });
}
// granite 91706
Value f2840(Value K2_26097, Value n3_26098, Value z_26099, Value i0_26100, Value N8_26101, Value x02_26102, Value dx_26103) { Globals& G = *now_; 
const Value t45644 = K2_26097; needObject(t45644); Value c2_26104 = get(t45644, NM(186), SITE(28935)); Value css12_26105 = get(t45644, NM(555), SITE(28936)); Value mixc18_26106 = get(t45644, NM(556), SITE(28937)); Value L5_26107 = get(t45644, NM(207), SITE(28938)); Value sd_26108 = get(get(K2_26097, NM(500), SITE(28939)), NM(492), SITE(28940)); double G22_26109 = (num(z_26099) * 0.34); double m3_26110 = ({ Value t45645 = get(K2_26097, NM(116), SITE(28941)); (num(t45645) / num(add(z_26099, get(K2_26097, NM(587), SITE(28942))))); }); Value on14_26111 = ({ const Value t45646[] = {K2_26097, TX(2099)}; call(G.share3_2893, undefined, t45646, uint32_t(2)); }); double a2_26112 = (std::floor(((num(i0_26100) * num(dx_26103)) / G22_26109)) - 1.0); double b_26113 = (std::ceil(((num(add(i0_26100, N8_26101)) * num(dx_26103)) / G22_26109)) + 1.0); Value base11_26114 = ({ const Value t45647 = K2_26097; ({ const Value t45648[] = {z_26099, ({ const Value t45649 = K2_26097; ({ const Value t45650[] = {({ const Value t45651 = L5_26107; ({ const Value t45652[] = {listed({Value(196.0), Value(160.0), Value(128.0)})}; invoke(t45651, NM(193), SITE(28943), t45652, uint32_t(1)); }); }), Value(0.5)}; invoke(t45649, NM(584), SITE(28944), t45650, uint32_t(2)); }); })}; invoke(t45647, NM(372), SITE(28945), t45648, uint32_t(2)); }); }); Value dark5_26115 = ({ const Value t45653[] = {base11_26114, get(L5_26107, NM(104), SITE(28946)), Value(0.45)}; call(mixc18_26106, undefined, t45653, uint32_t(3)); }); Value sun_26116 = ({ const Value t45654[] = {K2_26097}; call(G.sunSide_1153, undefined, t45654, uint32_t(1)); });
{ Box* g_26117 = box(Value(a2_26112));
for (bool t45655 = false;; t45655 = true) { if (t45655) { g_26117 = box(g_26117->v); (g_26117->v = Value((num(g_26117->v) + 1.0)));
 } if (!less(g_26117->v, Value(b_26113), 2)) break;
{

if (less(f2841(0.0, sd_26108, g_26117, n3_26098), Value(0.5), 1)) {
continue;
}
double X_26119 = (num(({ Value t45656 = add(g_26117->v, Value(0.2)); add(t45656, Value((0.6 * num(f2841(1.0, sd_26108, g_26117, n3_26098))))); })) * G22_26109);
if (less(({ const Value t45657[] = {Value(X_26119)}; call(on14_26111, undefined, t45657, uint32_t(1)); }), Value(0.8), 0)) {
continue;
}
Value y02_26120 = add(({ const Value t45658 = K2_26097; ({ const Value t45659[] = {({ const Value t45660 = get(K2_26097, NM(104), SITE(28947)); ({ const Value t45661[] = {Value(X_26119), z_26099}; invoke(t45660, NM(81), SITE(28948), t45661, uint32_t(2)); }); }), z_26099}; invoke(t45658, NM(593), SITE(28949), t45659, uint32_t(2)); }); }), Value(2.0)); Value x_26121 = ({ const Value t45662 = K2_26097; ({ const Value t45663[] = {Value(X_26119), z_26099}; invoke(t45662, NM(592), SITE(28950), t45663, uint32_t(2)); }); }); double w_26122 = ((num(z_26099) * (0.07 + (0.1 * num(f2841(2.0, sd_26108, g_26117, n3_26098))))) * m3_26110); double h4_26123 = (w_26122 * (0.24 + (0.3 * num(f2841(3.0, sd_26108, g_26117, n3_26098))))); double k_26124 = 9.0;
if (((({ Value t45664 = add(x_26121, Value(w_26122)); less(t45664, get(get(K2_26097, NM(476), SITE(28951)), NM(7), SITE(28952)), 0); }) || ({ double t45665 = (num(x_26121) - w_26122); less(Value(t45665), get(K2_26097, NM(595), SITE(28953)), 1); })) || (w_26122 < 5.0))) {
continue;
}
Value l_26125 = Value(array());
{ double e_26127 = 0.0;
for (; (e_26127 < k_26124); (e_26127 = (e_26127 + 1.0))) {
{
double u_26128 = ((((e_26127 + 0.5) / k_26124) * 2.0) - 1.0); double up6_26129 = (std::sqrt((1.0 - (u_26128 * u_26128))) * (0.5 + (0.5 * num(({ const Value t45667[] = {sd_26108, g_26117->v, Value(e_26127), n3_26098}; call(G.hash_268, undefined, t45667, uint32_t(4)); })))));
{ double q2_26130 = 0.0;
for (; (q2_26130 < 2.0); (q2_26130 = (q2_26130 + 1.0))) {
(void)({ const Value t45669 = l_26125; ({ const Value t45670[] = {listed({add(x_26121, Value(((u_26128 * w_26122) * 0.9))), Value((num(y02_26120) - ((h4_26123 * up6_26129) * (truthy(q2_26130) ? 0.42 : 0.86)))), Value((w_26122 * (0.13 + (0.1 * num(({ const Value t45671[] = {sd_26108, g_26117->v, Value(({ double t45672 = e_26127; (t45672 + (20.0 * q2_26130)); }))}; call(G.hash_268, undefined, t45671, uint32_t(3)); })))))), Value((h4_26123 * (0.2 + (0.16 * num(({ const Value t45673[] = {sd_26108, g_26117->v, Value(({ double t45674 = (e_26127 + 50.0); (t45674 + q2_26130); }))}; call(G.hash_268, undefined, t45673, uint32_t(3)); }))))))})}; invoke(t45669, NM(2), SITE(28954), t45670, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t45675 = l_26125; ({ const Value t45676[] = {Value(function(w2842, "", 2, {}, 2))}; invoke(t45675, NM(78), SITE(28955), t45676, uint32_t(1)); }); });
for (Walk t45677(l_26125); t45677.next();) { const Value t45678 = listOf(t45677.now()); Value cx_26133 = element(t45678, 0.0); Value cy_26134 = element(t45678, 1.0); Value rx_26135 = element(t45678, 2.0); Value ry_26136 = element(t45678, 3.0);
{
(void)({ const Value t45679 = c2_26104; invoke(t45679, NM(119), SITE(28956), nullptr, uint32_t(0)); });
(void)({ const Value t45680 = c2_26104; ({ const Value t45681[] = {cx_26133, cy_26134, rx_26135, ry_26136, Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t45680, NM(324), SITE(28957), t45681, uint32_t(7)); }); });
(void)({ const Value t45682 = c2_26104; ({ const Value t45683[] = {Value((num(cx_26133) - num(rx_26135))), cy_26134, Value((2.0 * num(rx_26135))), Value(Jmax(0.0, (num(y02_26120) - num(cy_26134))))}; invoke(t45682, NM(120), SITE(28958), t45683, uint32_t(4)); }); });
(void)({ const Value t45685 = ({ const Value t45684[] = {base11_26114}; call(css12_26105, undefined, t45684, uint32_t(1)); }); set(c2_26104, NM(27), t45685, SITE(28959)); t45685; });
(void)({ const Value t45686 = c2_26104; invoke(t45686, NM(204), SITE(28960), nullptr, uint32_t(0)); });
(void)({ const Value t45687 = c2_26104; invoke(t45687, NM(119), SITE(28961), nullptr, uint32_t(0)); });
(void)({ const Value t45688 = c2_26104; ({ const Value t45689[] = {Value((num(cx_26133) - ((num(sun_26116) * num(rx_26135)) * 0.3))), add(cy_26134, Value((num(ry_26136) * 0.28))), Value((num(rx_26135) * 0.7)), Value((num(ry_26136) * 0.7)), Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t45688, NM(324), SITE(28962), t45689, uint32_t(7)); }); });
(void)({ const Value t45691 = ({ const Value t45690[] = {dark5_26115, Value(0.42)}; call(css12_26105, undefined, t45690, uint32_t(2)); }); set(c2_26104, NM(27), t45691, SITE(28963)); t45691; });
(void)({ const Value t45692 = c2_26104; invoke(t45692, NM(204), SITE(28964), nullptr, uint32_t(0)); });
if (less(rx_26135, Value(6.0), 1)) {
{
(void)({ const Value t45693 = c2_26104; invoke(t45693, NM(119), SITE(28965), nullptr, uint32_t(0)); });
(void)({ const Value t45694 = c2_26104; ({ const Value t45695[] = {cx_26133, cy_26134, rx_26135, ry_26136, Value(0.0), Value((M_PI * 1.02)), Value((M_PI * 1.98))}; invoke(t45694, NM(324), SITE(28966), t45695, uint32_t(7)); }); });
(void)({ const Value t45698 = ({ const Value t45696[] = {({ const Value t45697[] = {base11_26114, G.BLACK3_1158, Value(0.5)}; call(mixc18_26106, undefined, t45697, uint32_t(3)); }), Value(0.45)}; call(css12_26105, undefined, t45696, uint32_t(2)); }); set(c2_26104, NM(289), t45698, SITE(28967)); t45698; });
(void)({ const double t45699 = 0.8; set(c2_26104, NM(290), Value(t45699), SITE(28968)); t45699; });
(void)({ const Value t45700 = c2_26104; invoke(t45700, NM(291), SITE(28969), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// function 91749
Value w2845(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_26146 = c.fn->held_()[0]; const Value x02_26142 = c.fn->held_()[1]; const Value SP_26144 = c.fn->held_()[2]; const Value Y_26145 = c.fn->held_()[3]; const Value d_26153 = c.fn->held_()[4]; const Value sd_26149 = c.fn->held_()[5]; const Value i0_26140 = c.fn->held_()[6]; const double m3_26150 = num(c.fn->held_()[7]); const Value z_26139 = c.fn->held_()[8];  Value a2_26158 = c[0]; Value b_26159 = c[1]; 
{ Value e_26160 = a2_26158;
for (; less(e_26160, b_26159, 2); (e_26160 = Value((num(e_26160) + 1.0)))) {
(void)({ const Value t45727 = c2_26146; const Value t45728 = element(t45727, (equal(e_26160, a2_26158) ? TX(258) : TX(257))); ({ const Value t45729[] = {add(x02_26142, Value((num(e_26160) * num(SP_26144)))), Value(({ double t45733 = ({ Value t45732 = element(Y_26145, e_26160); (num(t45732) - (({ double t45731 = Jmin(1.0, (num(element(d_26153, e_26160)) * 5.0)); (t45731 * (3.0 + (7.0 * num(({ const Value t45730[] = {sd_26149, Value(1816.0), add(i0_26140, e_26160)}; call(G.hash_268, undefined, t45730, uint32_t(3)); }))))); }) * m3_26150)); }); (t45733 + (((Jmin(1.0, num(element(d_26153, e_26160))) * num(z_26139)) * 0.02) * m3_26150)); }))}; call(t45728, t45727, t45729, uint32_t(2)); }); });
} }
{ Value e_26161 = b_26159;
for (; less(e_26161, a2_26158, 3); (e_26161 = Value((num(e_26161) - 1.0)))) {
(void)({ const Value t45735 = c2_26146; ({ const Value t45736[] = {add(x02_26142, Value((num(e_26161) * num(SP_26144)))), ({ Value t45737 = element(Y_26145, e_26161); add(t45737, Value((((Jmin(1.0, (num(element(d_26153, e_26161)) * 2.2)) * num(z_26139)) * 0.085) * m3_26150))); })}; invoke(t45735, NM(276), SITE(28989), t45736, uint32_t(2)); }); });
} }
(void)({ const Value t45738 = c2_26146; invoke(t45738, NM(277), SITE(28990), nullptr, uint32_t(0)); });
return undefined;
}
// r4 91775
Value f2850(double q3_26209, Value sd_26196, Box* g_26200, Value n3_26186) { Globals& G = *now_; 
return ({ const Value t45835[] = {sd_26196, Value((1830.0 + q3_26209)), g_26200->v, n3_26186}; call(G.hash_268, undefined, t45835, uint32_t(4)); });
}
// hotel 91931
Value f2859(Value K2_26253, Value P15_26254, Value W9_26255, Value H7_26256, Value k_26257, double s2_26258, Value name_26259) { Globals& G = *now_; if (missing(name_26259)) name_26259 = TX(2); 
Value q2_26261 = ({ Value t45899 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(172.0), Value(128.0), Value(108.0)}), listed({Value(122.0), Value(104.0), Value(92.0)})}); element(t45899, double(i32((num(f2860(1.0, s2_26258)) * 7.0)) | i32(0.0))); }); Value q22_26262 = ({ const Value t45900 = q2_26261; ({ const Value t45901[] = {Value(function(w2861, "", 1, {}, 2))}; invoke(t45900, NM(16), SITE(29089), t45901, uint32_t(1)); }); }); double C7_26263 = Jmod(s2_26258, 17.0); double low9_26264 = (-30.0);
if (equal(k_26257, Value(0.0))) {
{
(void)({ const Value t45902 = P15_26254; ({ const Value t45903[] = {listed({listed({Value(0.0), Value(low9_26264)}), listed({Value(0.0), Value((num(H7_26256) * 0.94))}), listed({Value((num(W9_26255) * 0.5)), H7_26256}), listed({W9_26255, Value((num(H7_26256) * 0.94))}), listed({W9_26255, Value(low9_26264)})}), q2_26261}; invoke(t45902, NM(562), SITE(29090), t45903, uint32_t(2)); }); });
(void)({ const Value t45904 = P15_26254; ({ const Value t45905[] = {listed({listed({Value((num(W9_26255) * 0.5)), H7_26256}), listed({W9_26255, Value((num(H7_26256) * 0.94))}), listed({W9_26255, Value(low9_26264)}), listed({Value((num(W9_26255) * 0.5)), Value(low9_26264)})}), Value(0.16)}; invoke(t45904, NM(215), SITE(29091), t45905, uint32_t(2)); }); });
(void)({ const Value t45906[] = {K2_26253, P15_26254, Value(0.0), Value(0.0), W9_26255, Value((num(H7_26256) * 0.93))}; call(G.floors_2914, undefined, t45906, uint32_t(6)); });
(void)({ const Value t45907[] = {K2_26253, P15_26254, Value(0.0), Value(0.0), W9_26255, Value((num(H7_26256) * 0.9)), Value(s2_26258)}; call(G.rooms_2915, undefined, t45907, uint32_t(7)); });
(void)({ const Value t45908[] = {K2_26253, P15_26254, listed({listed({listed({Value(0.0), Value((num(H7_26256) * 0.94))}), listed({Value((num(W9_26255) * 0.5)), H7_26256}), listed({W9_26255, Value((num(H7_26256) * 0.94))})})}), Value(C7_26263)}; call(G.lightLine_2913, undefined, t45908, uint32_t(4)); });
if (truthy(name_26259)) {
(void)({ const Value t45909 = P15_26254; ({ const Value t45910[] = {name_26259, Value((num(W9_26255) * 0.5)), Value((num(H7_26256) * 0.86)), Value((num(W9_26255) * 0.085)), listed({Value(250.0), Value(236.0), Value(200.0)}), TX(11), Value((0.5 + (0.5 * num(get(get(K2_26253, NM(207), SITE(29092)), NM(65), SITE(29093))))))}; invoke(t45909, NM(39), SITE(29094), t45910, uint32_t(7)); }); });
}
}
} else {
if (equal(k_26257, Value(1.0))) {
{
double n3_26270 = 3.0;
{ double e_26271 = 0.0;
for (; (e_26271 < n3_26270); (e_26271 = (e_26271 + 1.0))) {
{
double a2_26272 = ((num(W9_26255) * e_26271) / n3_26270); double h4_26273 = (num(H7_26256) * (0.8 + (0.1 * e_26271)));
(void)({ const Value t45912 = P15_26254; ({ const Value t45913[] = {Value(a2_26272), Value(low9_26264), Value(((num(W9_26255) / n3_26270) + 0.4)), Value((h4_26273 - low9_26264)), (truthy(double(i32(e_26271) & i32(1.0))) ? q22_26262 : q2_26261)}; invoke(t45912, NM(476), SITE(29095), t45913, uint32_t(5)); }); });
(void)({ const Value t45914[] = {K2_26253, P15_26254, Value(a2_26272), Value(0.0), Value((num(W9_26255) / n3_26270)), Value(h4_26273)}; call(G.floors_2914, undefined, t45914, uint32_t(6)); });
(void)({ const Value t45915[] = {K2_26253, P15_26254, Value(a2_26272), Value(0.0), Value((num(W9_26255) / n3_26270)), Value((h4_26273 - 4.0)), Value((s2_26258 + e_26271))}; call(G.rooms_2915, undefined, t45915, uint32_t(7)); });
(void)({ const Value t45916[] = {K2_26253, P15_26254, listed({listed({listed({Value(a2_26272), Value(h4_26273)}), listed({Value((a2_26272 + (num(W9_26255) / n3_26270))), Value(h4_26273)})})}), Value(double(i32((s2_26258 + e_26271)) & i32(15.0)))}; call(G.lightLine_2913, undefined, t45916, uint32_t(4)); });
}
} }
(void)({ const Value t45917 = P15_26254; ({ const Value t45918[] = {Value((num(W9_26255) * 0.92)), Value(0.0), Value((num(W9_26255) * 0.08)), H7_26256, Value(0.2)}; invoke(t45917, NM(566), SITE(29096), t45918, uint32_t(5)); }); });
}
} else {
if (equal(k_26257, Value(2.0))) {
{
Value g_26274 = listed({Value(120.0), Value(104.0), Value(74.0)}); Value l_26275 = listed({listed({Value(0.0), Value(low9_26264)}), listed({Value(0.0), Value((num(H7_26256) * 0.9))})});
{ double e_26276 = 0.0;
for (; (e_26276 <= 10.0); (e_26276 = (e_26276 + 1.0))) {
(void)({ const Value t45920 = l_26275; ({ const Value t45921[] = {listed({Value(((num(W9_26255) * e_26276) / 10.0)), Value((num(H7_26256) * (0.9 + (0.1 * std::sin(((M_PI * e_26276) / 10.0))))))})}; invoke(t45920, NM(2), SITE(29097), t45921, uint32_t(1)); }); });
} }
(void)({ const Value t45922 = l_26275; ({ const Value t45923[] = {listed({W9_26255, Value(low9_26264)})}; invoke(t45922, NM(2), SITE(29098), t45923, uint32_t(1)); }); });
(void)({ const Value t45924 = P15_26254; ({ const Value t45925[] = {l_26275, (less(f2860(2.0, s2_26258), Value(0.5), 0) ? g_26274 : listed({Value(70.0), Value(92.0), Value(104.0)}))}; invoke(t45924, NM(562), SITE(29099), t45925, uint32_t(2)); }); });
(void)({ const Value t45926 = P15_26254; ({ const Value t45927[] = {listed({listed({Value((num(W9_26255) * 0.7)), Value((num(H7_26256) * 0.98))}), listed({W9_26255, Value((num(H7_26256) * 0.9))}), listed({W9_26255, Value(low9_26264)}), listed({Value((num(W9_26255) * 0.7)), Value(low9_26264)})}), Value(0.2)}; invoke(t45926, NM(215), SITE(29100), t45927, uint32_t(2)); }); });
(void)({ const Value t45928[] = {K2_26253, P15_26254, Value(0.0), Value(0.0), W9_26255, Value((num(H7_26256) * 0.9))}; call(G.floors_2914, undefined, t45928, uint32_t(6)); });
(void)({ const Value t45929 = P15_26254; ({ const Value t45930[] = {({ const Value t45931 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t45932[] = {Value(function(w2862, "", 1, {W9_26255, H7_26256}, 2))}; invoke(t45931, NM(16), SITE(29101), t45932, uint32_t(1)); }); }), listed({Value(214.0), Value(184.0), Value(120.0)}), Value(0.9)}; invoke(t45929, NM(210), SITE(29102), t45930, uint32_t(3)); }); });
(void)({ const Value t45933[] = {K2_26253, P15_26254, Value(0.0), Value(0.0), W9_26255, Value((num(H7_26256) * 0.88)), Value(s2_26258)}; call(G.rooms_2915, undefined, t45933, uint32_t(7)); });
(void)({ const Value t45934[] = {K2_26253, P15_26254, listed({({ const Value t45935 = l_26275; ({ const Value t45936[] = {Value(1.0), Value((-1.0))}; invoke(t45935, NM(74), SITE(29103), t45936, uint32_t(2)); }); })}), listed({Value(255.0), Value(206.0), Value(124.0)})}; call(G.lightLine_2913, undefined, t45934, uint32_t(4)); });
}
} else {
if (equal(k_26257, Value(3.0))) {
{
(void)({ const Value t45937 = P15_26254; ({ const Value t45938[] = {Value(0.0), Value(low9_26264), W9_26255, Value(((num(H7_26256) * 0.7) - low9_26264)), listed({Value(226.0), Value(218.0), Value(208.0)})}; invoke(t45937, NM(476), SITE(29104), t45938, uint32_t(5)); }); });
(void)({ const Value t45939[] = {K2_26253, P15_26254, Value(0.0), Value(0.0), W9_26255, Value((num(H7_26256) * 0.7))}; call(G.floors_2914, undefined, t45939, uint32_t(6)); });
(void)({ const Value t45940[] = {K2_26253, P15_26254, Value(0.0), Value(0.0), W9_26255, Value((num(H7_26256) * 0.66)), Value(s2_26258)}; call(G.rooms_2915, undefined, t45940, uint32_t(7)); });
for (Walk t45941(listed({listed({Value(0.02), Value(0.84), Value(0.16)}), listed({Value(0.3), Value(1.0), Value(0.14)}), listed({Value(0.58), Value(0.92), Value(0.14)}), listed({Value(0.84), Value(0.84), Value(0.15)})})); t45941.next();) { const Value t45942 = listOf(t45941.now()); Value u_26278 = element(t45942, 0.0); Value h4_26279 = element(t45942, 1.0); Value w_26280 = element(t45942, 2.0);
{
double a2_26281 = (num(W9_26255) * num(u_26278)); double w__26282 = (num(W9_26255) * num(w_26280)); Value t_26283 = ({ Value t45943 = listed({listed({Value(176.0), Value(70.0), Value(62.0)}), listed({Value(70.0), Value(104.0), Value(160.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t45943, Jmod(double(i32((s2_26258 + (num(u_26278) * 10.0))) | i32(0.0)), 3.0)); });
(void)({ const Value t45944 = P15_26254; ({ const Value t45945[] = {Value(a2_26281), Value((num(H7_26256) * 0.6)), Value(w__26282), Value((num(H7_26256) * (num(h4_26279) - 0.74))), listed({Value(232.0), Value(226.0), Value(216.0)})}; invoke(t45944, NM(476), SITE(29105), t45945, uint32_t(5)); }); });
(void)({ const Value t45946 = P15_26254; ({ const Value t45947[] = {Value((a2_26281 + (w__26282 * 0.3))), Value((num(H7_26256) * (num(h4_26279) - 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((w__26282 * 0.4)), Value((num(H7_26256) * 0.04)), Value((s2_26258 + (num(u_26278) * 30.0))), made(SHAPE(510), {Value(1.0), Value(0.8)})}; invoke(t45946, NM(569), SITE(29106), t45947, uint32_t(10)); }); });
(void)({ const Value t45948 = P15_26254; ({ const Value t45949[] = {listed({listed({Value((a2_26281 - (w__26282 * 0.1))), Value((num(H7_26256) * (num(h4_26279) - 0.14)))}), listed({Value((a2_26281 + (w__26282 / 2.0))), Value((num(H7_26256) * num(h4_26279)))}), listed({Value((a2_26281 + (w__26282 * 1.1))), Value((num(H7_26256) * (num(h4_26279) - 0.14)))})}), t_26283}; invoke(t45948, NM(562), SITE(29107), t45949, uint32_t(2)); }); });
}
}
(void)({ const Value t45950 = P15_26254; ({ const Value t45951[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((num(H7_26256) * 0.7))}), listed({W9_26255, Value((num(H7_26256) * 0.7))}), listed({W9_26255, Value(0.0)})}), Value(0.3), Value(0.2)}; invoke(t45950, NM(567), SITE(29108), t45951, uint32_t(3)); }); });
}
} else {
if (equal(k_26257, Value(4.0))) {
{
double n3_26284 = 6.0; double st6_26285 = (num(H7_26256) / n3_26284);
{ double e_26286 = 0.0;
for (; (e_26286 < n3_26284); (e_26286 = (e_26286 + 1.0))) {
{
double u_26287 = ((e_26286 / n3_26284) * 0.44);
(void)({ const Value t45953 = P15_26254; ({ const Value t45954[] = {Value((num(W9_26255) * u_26287)), Value(({ double t45955 = (e_26286 * st6_26285); (t45955 + (truthy(e_26286) ? 0.0 : low9_26264)); })), Value((num(W9_26255) * (1.0 - (2.0 * u_26287)))), Value(((st6_26285 + 1.0) - (truthy(e_26286) ? 0.0 : low9_26264))), listed({Value((74.0 - (e_26286 * 3.0))), Value((82.0 - (e_26286 * 3.0))), Value((92.0 - (e_26286 * 3.0)))})}; invoke(t45953, NM(476), SITE(29109), t45954, uint32_t(5)); }); });
(void)({ const Value t45956[] = {K2_26253, P15_26254, listed({listed({listed({Value((num(W9_26255) * u_26287)), Value(((e_26286 + 1.0) * st6_26285))}), listed({Value((num(W9_26255) * (1.0 - u_26287))), Value(((e_26286 + 1.0) * st6_26285))})})}), Value(Jmod((s2_26258 + e_26286), 13.0))}; call(G.lightLine_2913, undefined, t45956, uint32_t(4)); });
(void)({ const Value t45957[] = {K2_26253, P15_26254, Value((num(W9_26255) * u_26287)), Value((e_26286 * st6_26285)), Value((num(W9_26255) * (1.0 - (2.0 * u_26287)))), Value(st6_26285), Value((s2_26258 + e_26286))}; call(G.rooms_2915, undefined, t45957, uint32_t(7)); });
}
} }
(void)({ const Value t45958 = P15_26254; ({ const Value t45959[] = {listed({listed({Value((num(W9_26255) * 0.5)), H7_26256}), listed({W9_26255, Value(0.0)}), listed({Value((num(W9_26255) * 0.5)), Value(0.0)})}), Value(0.18)}; invoke(t45958, NM(215), SITE(29110), t45959, uint32_t(2)); }); });
}
} else {
if (equal(k_26257, Value(5.0))) {
{
(void)({ const Value t45960 = P15_26254; ({ const Value t45961[] = {Value(0.0), Value(low9_26264), W9_26255, Value((num(H7_26256) - low9_26264)), listed({Value(186.0), Value(92.0), Value(66.0)})}; invoke(t45960, NM(476), SITE(29111), t45961, uint32_t(5)); }); });
(void)({ const Value t45962[] = {K2_26253, P15_26254, Value(0.0), Value(0.0), W9_26255, H7_26256}; call(G.floors_2914, undefined, t45962, uint32_t(6)); });
(void)({ const Value t45963[] = {K2_26253, P15_26254, Value(0.0), Value(0.0), W9_26255, Value((num(H7_26256) - 6.0)), Value(s2_26258)}; call(G.rooms_2915, undefined, t45963, uint32_t(7)); });
(void)({ const Value t45964 = P15_26254; ({ const Value t45965[] = {Value((-1.0)), Value((num(H7_26256) - 5.0)), add(W9_26255, Value(2.0)), Value(5.0), listed({Value(224.0), Value(206.0), Value(170.0)})}; invoke(t45964, NM(476), SITE(29112), t45965, uint32_t(5)); }); });
(void)({ const Value t45966 = P15_26254; ({ const Value t45967[] = {Value((num(W9_26255) * 0.82)), Value(0.0), Value((num(W9_26255) * 0.18)), H7_26256, Value(0.2)}; invoke(t45966, NM(566), SITE(29113), t45967, uint32_t(5)); }); });
Value c1_26288 = ({ Value t45968 = G.NEON2_2822; element(t45968, element(G.COLS2_2857, Jmod(s2_26258, 6.0))); });
{ double e_26289 = 0.0;
for (; (e_26289 < 5.0); (e_26289 = (e_26289 + 1.0))) {
(void)({ const Value t45970[] = {K2_26253, P15_26254, listed({listed({listed({Value((num(W9_26255) * (0.14 + (0.18 * e_26289)))), Value(8.0)}), listed({Value((num(W9_26255) * (0.14 + (0.18 * e_26289)))), Value((num(H7_26256) - 8.0))})})}), c1_26288, Value(1.2)}; call(G.lightLine_2913, undefined, t45970, uint32_t(5)); });
} }
}
} else {
{
Value t_26290 = listed({listed({Value(0.0), Value((num(H7_26256) * 0.82))}), listed({Value((num(W9_26255) * 0.36)), H7_26256}), listed({Value((num(W9_26255) * 0.7)), Value((num(H7_26256) * 0.9))})});
for (Walk t45971(t_26290); t45971.next();) { const Value t45972 = listOf(t45971.now()); Value a2_26291 = element(t45972, 0.0); Value h4_26292 = element(t45972, 1.0);
{
double w_26293 = (num(W9_26255) * 0.32);
(void)({ const Value t45973 = P15_26254; ({ const Value t45974[] = {listed({listed({a2_26291, Value(low9_26264)}), listed({a2_26291, Value((num(h4_26292) - (w_26293 * 0.3)))}), listed({add(a2_26291, Value((w_26293 * 0.2))), h4_26292}), listed({add(a2_26291, Value((w_26293 * 0.8))), h4_26292}), listed({add(a2_26291, Value(w_26293)), Value((num(h4_26292) - (w_26293 * 0.3)))}), listed({add(a2_26291, Value(w_26293)), Value(low9_26264)})}), listed({Value(104.0), Value(134.0), Value(150.0)})}; invoke(t45973, NM(562), SITE(29114), t45974, uint32_t(2)); }); });
(void)({ const Value t45975 = P15_26254; ({ const Value t45976[] = {listed({listed({add(a2_26291, Value((w_26293 * 0.6))), Value(0.0)}), listed({add(a2_26291, Value((w_26293 * 0.6))), h4_26292}), listed({add(a2_26291, Value((w_26293 * 0.8))), h4_26292}), listed({add(a2_26291, Value(w_26293)), Value((num(h4_26292) - (w_26293 * 0.3)))}), listed({add(a2_26291, Value(w_26293)), Value(0.0)})}), Value(0.18)}; invoke(t45975, NM(215), SITE(29115), t45976, uint32_t(2)); }); });
(void)({ const Value t45977[] = {K2_26253, P15_26254, a2_26291, Value(0.0), Value(w_26293), Value((num(h4_26292) - (w_26293 * 0.3)))}; call(G.floors_2914, undefined, t45977, uint32_t(6)); });
(void)({ const Value t45978[] = {K2_26253, P15_26254, a2_26291, Value(0.0), Value(w_26293), Value((num(h4_26292) - (w_26293 * 0.4))), add(Value(s2_26258), a2_26291)}; call(G.rooms_2915, undefined, t45978, uint32_t(7)); });
(void)({ const Value t45979[] = {K2_26253, P15_26254, listed({listed({listed({add(a2_26291, Value((w_26293 * 0.2))), h4_26292}), listed({add(a2_26291, Value((w_26293 * 0.8))), h4_26292})})}), Value(Jmod(double(i32(num(add(Value(s2_26258), a2_26291))) | i32(0.0)), 11.0))}; call(G.lightLine_2913, undefined, t45979, uint32_t(4)); });
}
}
for (Walk t45980(listed({listed({Value(0.32), Value(0.04)}), listed({Value(0.68), Value(0.02)})})); t45980.next();) { const Value t45981 = listOf(t45980.now()); Value a2_26294 = element(t45981, 0.0); Value w_26295 = element(t45981, 1.0);
(void)({ const Value t45982 = P15_26254; ({ const Value t45983[] = {Value((num(W9_26255) * num(a2_26294))), Value((num(H7_26256) * 0.5)), Value((num(W9_26255) * num(w_26295))), Value(5.0), listed({Value(84.0), Value(110.0), Value(124.0)})}; invoke(t45982, NM(476), SITE(29116), t45983, uint32_t(5)); }); });
}
}
}
}
}
}
}
}
Value tops2_26265 = ({ const Value t45984 = element(made(SHAPE(511), {listed({listed({Value(0.0), Value(0.94)}), listed({Value(0.5), Value(1.0)}), listed({Value(1.0), Value(0.94)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)})}), listed({listed({Value(0.0), Value(0.7)}), listed({Value(1.0), Value(0.7)})}), listed({listed({Value(0.5), Value(1.0)})})}), k_26257); truthy(t45984) ? t45984 : listed({listed({Value(0.0), Value(0.9)}), listed({Value(1.0), Value(0.9)})}); }); Value glow__26266 = (less(f2860(8.0, s2_26258), Value(0.55), 0) ? listed({Value(255.0), Value(200.0), Value(130.0)}) : null);
if (truthy(glow__26266)) {
(void)f2863(K2_26253, P15_26254, glow__26266, k_26257, W9_26255, H7_26256, tops2_26265);
} else {
(void)({ const Value t45985[] = {K2_26253, P15_26254, Value(function(w2865, "", 2, {Value(C7_26263), k_26257, W9_26255, H7_26256, tops2_26265}, 2))}; call(G.alive_2608, undefined, t45985, uint32_t(3)); });
}
if (less(H7_26256, Value(60.0), 1)) {
{
(void)({ const Value t45986 = P15_26254; ({ const Value t45987[] = {Value((num(W9_26255) * 0.3)), add(H7_26256, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.1)}; invoke(t45986, NM(133), SITE(29117), t45987, uint32_t(6)); }); });
(void)({ const Value t45988 = P15_26254; ({ const Value t45989[] = {Value((num(W9_26255) * 0.7)), add(H7_26256, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.2)}; invoke(t45988, NM(133), SITE(29118), t45989, uint32_t(6)); }); });
}
}
return undefined;
}
// great 92026
Value f2866(Value K2_26307, Value zr_26308) { Globals& G = *now_; 
if (truthy(get(K2_26307, NM(660), SITE(29120)))) {
return undefined;
}
for (Walk t46000(get(K2_26307, NM(450), SITE(29121))); t46000.next();) { Value t_26309 = t46000.now();
if ((equal(get(t_26309, NM(83), SITE(29122)), TX(492)) && !truthy(get(t_26309, NM(484), SITE(29123))))) {
for (Walk t46001(({ const Value t46002[] = {K2_26307, t_26309}; call(G.greats_2919, undefined, t46002, uint32_t(2)); })); t46001.next();) { Value q2_26310 = t46001.now();
{
if ((equal(zr_26308, Value(480.0)) ? less(get(q2_26310, NM(493), SITE(29124)), Value(260.0), 0) : less(get(q2_26310, NM(493), SITE(29125)), Value(260.0), 3))) {
continue;
}
double m3_26311 = ({ Value t46004 = get(K2_26307, NM(116), SITE(29126)); (num(t46004) / num(({ Value t46003 = get(q2_26310, NM(493), SITE(29127)); add(t46003, get(K2_26307, NM(587), SITE(29128))); }))); }); Value X_26312 = ({ const Value t46005 = K2_26307; ({ const Value t46006[] = {get(q2_26310, NM(103), SITE(29129)), get(q2_26310, NM(493), SITE(29130))}; invoke(t46005, NM(592), SITE(29131), t46006, uint32_t(2)); }); }); double wide4_26313 = (num(add(({ Value t46007 = G.HALF3_2917; element(t46007, get(q2_26310, NM(478), SITE(29132))); }), Value(20.0))) * m3_26311);
if ((less(X_26312, Value((num(get(get(K2_26307, NM(476), SITE(29133)), NM(7), SITE(29134))) - wide4_26313)), 0) || less(X_26312, add(get(K2_26307, NM(595), SITE(29135)), Value(wide4_26313)), 1))) {
continue;
}
(void)({ const Value t46008 = get(get(get(K2_26307, NM(500), SITE(29136)), NM(104), SITE(29137)), NM(1477), SITE(29138)); const Value t46009 = element(t46008, get(q2_26310, NM(478), SITE(29139))); ({ const Value t46010[] = {K2_26307, q2_26310, made(SHAPE(88), {X_26312, add(({ const Value t46011 = K2_26307; ({ const Value t46012[] = {({ const Value t46013 = get(K2_26307, NM(104), SITE(29140)); ({ const Value t46014[] = {get(q2_26310, NM(103), SITE(29141)), get(q2_26310, NM(493), SITE(29142))}; invoke(t46013, NM(81), SITE(29143), t46014, uint32_t(2)); }); }), get(q2_26310, NM(493), SITE(29144))}; invoke(t46011, NM(593), SITE(29145), t46012, uint32_t(2)); }); }), Value(1.0)), Value(m3_26311), ({ const Value t46015[] = {K2_26307, get(q2_26310, NM(493), SITE(29146))}; call(G.near23_2756, undefined, t46015, uint32_t(2)); }), ({ const Value t46016 = K2_26307; ({ const Value t46017[] = {({ const Value t46018 = K2_26307; ({ const Value t46019[] = {get(K2_26307, NM(49), SITE(29147)), get(get(K2_26307, NM(207), SITE(29148)), NM(579), SITE(29149)), ({ const Value t46020 = K2_26307; ({ const Value t46021[] = {get(q2_26310, NM(493), SITE(29150))}; invoke(t46020, NM(589), SITE(29151), t46021, uint32_t(1)); }); })}; invoke(t46018, NM(556), SITE(29152), t46019, uint32_t(3)); }); }), Value(0.7)}; invoke(t46016, NM(555), SITE(29153), t46017, uint32_t(2)); }); }), Value(function(w2867, "r", 1, {q2_26310}, 2))})}; call(t46009, t46008, t46010, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// ride4 96106
Value f2929(Value K2_26729, Value q2_26730, double dx_26731, Value d_26732, double v_26733, Value T6_26734, double e_26735) { if (missing(e_26735)) e_26735 = 0.0; 
Value X_26736 = add(get(q2_26730, NM(103), SITE(29665)), Value(dx_26731)); const Value t46955 = listOf(({ const Value t46953 = T6_26734; ({ const Value t46954[] = {X_26736}; invoke(t46953, NM(81), SITE(29666), t46954, uint32_t(1)); }); })); Value x_26737 = element(t46955, 0.0); Value y_26738 = element(t46955, 1.0); Value P15_26739 = ({ Value t46957 = ({ Obj* t46956 = object(3); copyInto(t46956, T6_26734); t46956->put(NM(7), x_26737); t46956->put(NM(8), y_26738); Value{t46956}; }); f477(K2_26729, t46957, made(SHAPE(272), {d_26732})); });
(void)({ const Value t46958 = K2_26729; ({ const Value t46959[] = {TX(2138), X_26736, get(q2_26730, NM(493), SITE(29667)), made(SHAPE(514), {d_26732, Value(((num(get(K2_26729, NM(502), SITE(29668))) * ((v_26733 > 3.0) ? 8.0 : 3.4)) + e_26735)), ({ Value t46960 = listed({TX(2139), TX(1433), TX(2140)}); element(t46960, Jmod(double(i32(num(add(get(q2_26730, NM(495), SITE(29669)), Value(e_26735)))) & i32(3.0)), 3.0)); }), TX(2141)})}; invoke(t46958, NM(1152), SITE(29670), t46959, uint32_t(4)); }); });
(void)({ const Value t46961 = P15_26739; ({ const Value t46962[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value(0.16), Value(1.2)}), listed({Value(0.1), Value(0.9)})})}), listed({Value(70.0), Value(86.0), Value(120.0)}), Value(Jmax(1.8, (0.16 * num(get(T6_26734, NM(302), SITE(29671))))))}; invoke(t46961, NM(210), SITE(29672), t46962, uint32_t(3)); }); });
(void)({ const Value t46963 = P15_26739; ({ const Value t46964[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value((-0.02)), Value(2.2)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_26735) & i32(1.0))), Value(Jmax(2.0, (0.26 * num(get(T6_26734, NM(302), SITE(29673))))))}; invoke(t46963, NM(210), SITE(29674), t46964, uint32_t(3)); }); });
(void)({ const Value t46965 = P15_26739; ({ const Value t46966[] = {listed({listed({listed({Value(0.0), Value(2.1)}), listed({Value(0.3), Value(1.8)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_26735) & i32(1.0))), Value(Jmax(1.4, (0.1 * num(get(T6_26734, NM(302), SITE(29675))))))}; invoke(t46965, NM(210), SITE(29676), t46966, uint32_t(3)); }); });
(void)({ const Value t46967 = P15_26739; ({ const Value t46968[] = {Value(0.02), Value(2.4), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t46967, NM(349), SITE(29677), t46968, uint32_t(5)); }); });
(void)({ const Value t46969 = P15_26739; ({ const Value t46970[] = {listed({listed({Value((-0.3)), Value(2.47)}), listed({Value(0.36), Value(2.47)}), listed({Value(0.16), Value(2.68)}), listed({Value((-0.12)), Value(2.68)})}), element(listed({listed({Value(96.0), Value(76.0), Value(56.0)}), listed({Value(206.0), Value(186.0), Value(140.0)})}), double(i32(e_26735) & i32(1.0)))}; invoke(t46969, NM(562), SITE(29678), t46970, uint32_t(2)); }); });
return undefined;
}
// function 96796
Value w2933(const Call& c) { Globals& G = *now_; (void)c;   const double a2_26742 = num(c.fn->held_()[0]); const double h4_26744 = num(c.fn->held_()[1]); const double w_26743 = num(c.fn->held_()[2]); const Value C7_26745 = c.fn->held_()[3];  Value K3_26764 = c[0]; Value P16_26765 = c[1]; 
(void)({ const Value t47015[] = {K3_26764, P16_26765, listed({listed({Value(a2_26742), Value(0.0)}), listed({Value(a2_26742), Value(h4_26744)}), listed({Value((a2_26742 + w_26743)), Value(h4_26744)}), listed({Value((a2_26742 + w_26743)), Value(0.0)})}), C7_26745, Value(0.34)}; call(G.wash3_3025, undefined, t47015, uint32_t(5)); });
(void)({ const Value t47016 = P16_26765; ({ const Value t47017[] = {Value((a2_26742 + (w_26743 / 2.0))), Value(2.0), Value((w_26743 * 0.7)), listed({Value(255.0), Value(210.0), Value(140.0)}), Value(0.34)}; invoke(t47016, NM(572), SITE(29706), t47017, uint32_t(5)); }); });
return undefined;
}
// h4 96989
double f2959(Value X_26920, Value K2_26897) { Globals& G = *now_; 
return (9.4 + (0.4 * num(({ const Value t47445[] = {get(get(K2_26897, NM(500), SITE(30002)), NM(492), SITE(30003)), Value(1931.0), Value((num(X_26920) / 300.0))}; call(G.noise_269, undefined, t47445, uint32_t(3)); }))));
}
// function 99663
Value w3034(const Call& c) { (void)c;   const Value c2_27422 = c.fn->held_()[0]; const Value PX_27426 = c.fn->held_()[1]; const Value PY_27427 = c.fn->held_()[2]; const Value world_27428 = c.fn->held_()[3];  const Value t48647 = listOf(c[0]); Value X_27469 = element(t48647, 0.0); Value z_27470 = element(t48647, 1.0); Value i_27471 = c[1]; 
return ({ const Value t48648 = c2_27422; const Value t48649 = element(t48648, (truthy(i_27471) ? TX(257) : TX(258))); ({ const Value t48650[] = {({ const Value t48651[] = {X_27469, z_27470}; call(PX_27426, undefined, t48651, uint32_t(2)); }), f3032(X_27469, z_27470, PY_27427, world_27428)}; call(t48649, t48648, t48650, uint32_t(2)); }); });
}
// out10 101012
Value f3087(Value c2_27799, Value l_27807) { 
(void)({ const Value t49324 = c2_27799; invoke(t49324, NM(119), SITE(31139), nullptr, uint32_t(0)); });
(void)({ const Value t49325 = l_27807; ({ const Value t49326[] = {Value(function(w3088, "", 2, {c2_27799}, 2))}; invoke(t49325, NM(21), SITE(31140), t49326, uint32_t(1)); }); });
(void)({ const Value t49327 = c2_27799; invoke(t49327, NM(277), SITE(31141), nullptr, uint32_t(0)); });
return undefined;
}
// isTea 101112
bool f3096(double X_27919, bool tea2_27891, Value world_27885) { 
return (tea2_27891 && less(({ const Value t49610 = world_27885; ({ const Value t49611[] = {Value(X_27919), Value(function(w3097, "", 1, {}, 2))}; invoke(t49610, NM(267), SITE(31281), t49611, uint32_t(2)); }); }), Value(0.5), 1));
}
// at19 103001
Value f3144(double q2_28337, double n3_28338, double id_28290) { 
return ({ const Value t50453 = global(NM(122), SITE(31791)); ({ const Value t50454[] = {made(SHAPE(6), {Value(n3_28338)}), Value(function(w3145, "", 2, {Value(n3_28338), Value(q2_28337), Value(id_28290)}, 2))}; invoke(t50453, NM(123), SITE(31792), t50454, uint32_t(2)); }); });
}
// shrine 103366
Value f3155(Value K2_28470, Value P15_28471, double a2_28472, Value h4_28473, Value kind3_28474, Value mat5_28475, Value r4_28476, double u_28477, bool fine2_28478) { Globals& G = *now_; 
Value br_28479 = ({ const Value t50756[] = {({ Value t50758 = listed({listed({Value(166.0), Value(100.0), Value(74.0)}), listed({Value(178.0), Value(116.0), Value(84.0)}), listed({Value(154.0), Value(92.0), Value(72.0)}), listed({Value(186.0), Value(132.0), Value(98.0)})}); element(t50758, double(i32((num(({ const Value t50757[] = {Value(u_28477)}; call(r4_28476, undefined, t50757, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28475, undefined, t50756, uint32_t(1)); }); Value pale2_28480 = ({ const Value t50759[] = {listed({Value(214.0), Value(206.0), Value(188.0)})}; call(mat5_28475, undefined, t50759, uint32_t(1)); }); Value gold2_28481 = ({ const Value t50760[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; call(mat5_28475, undefined, t50760, uint32_t(1)); }); Value body3_28482 = (equal(kind3_28474, Value(3.0)) ? pale2_28480 : br_28479); double w_28483 = (num(h4_28473) * num(element(listed({Value(0.62), Value(0.5), Value(0.42), Value(0.56), Value(0.7)}), kind3_28474))); Value dk_28485 = ({ const Value t50761[] = {K2_28470, Value(0.5)}; call(G.shade7_3255, undefined, t50761, uint32_t(2)); });
if (equal(kind3_28474, Value(0.0))) {
{
(void)f3156(0.0, 0.1, 1.0, P15_28471, a2_28472, w_28483, h4_28473, body3_28482, fine2_28478);
(void)f3156(0.1, 0.2, 0.84, P15_28471, a2_28472, w_28483, h4_28473, body3_28482, fine2_28478);
(void)f3156(0.2, 0.3, 0.7, P15_28471, a2_28472, w_28483, h4_28473, body3_28482, fine2_28478);
(void)f3157(0.3, 0.82, 0.52, body3_28482, P15_28471, a2_28472, w_28483, h4_28473, fine2_28478);
(void)({ const Value t50762 = P15_28471; ({ const Value t50763[] = {listed({listed({Value((a2_28472 - (w_28483 * 0.09))), Value((num(h4_28473) * 0.74))}), listed({Value(a2_28472), h4_28473}), listed({Value((a2_28472 + (w_28483 * 0.09))), Value((num(h4_28473) * 0.74))})}), (less(({ const Value t50764[] = {Value((u_28477 + 1.0))}; call(r4_28476, undefined, t50764, uint32_t(1)); }), Value(0.4), 0) ? gold2_28481 : body3_28482), Value(fine2_28478)}; invoke(t50762, NM(562), SITE(31957), t50763, uint32_t(3)); }); });
}
} else {
if ((equal(kind3_28474, Value(1.0)) || equal(kind3_28474, Value(3.0)))) {
{
(void)f3156(0.0, 0.34, 0.9, P15_28471, a2_28472, w_28483, h4_28473, body3_28482, fine2_28478);
(void)f3156(0.34, 0.42, 0.74, P15_28471, a2_28472, w_28483, h4_28473, body3_28482, fine2_28478);
(void)f3156(0.42, 0.5, 0.58, P15_28471, a2_28472, w_28483, h4_28473, body3_28482, fine2_28478);
(void)({ const Value t50765 = P15_28471; ({ const Value t50766[] = {listed({listed({Value((a2_28472 - (w_28483 * 0.4))), Value((num(h4_28473) * 0.5))}), listed({Value((a2_28472 - (w_28483 * 0.4))), Value((num(h4_28473) * 0.74)), Value((a2_28472 - (w_28483 * 0.1))), Value((num(h4_28473) * 0.88))}), listed({Value(a2_28472), h4_28473}), listed({Value((a2_28472 + (w_28483 * 0.1))), Value((num(h4_28473) * 0.88))}), listed({Value((a2_28472 + (w_28483 * 0.4))), Value((num(h4_28473) * 0.74)), Value((a2_28472 + (w_28483 * 0.4))), Value((num(h4_28473) * 0.5))})}), (equal(kind3_28474, Value(3.0)) ? gold2_28481 : body3_28482), Value(fine2_28478)}; invoke(t50765, NM(747), SITE(31958), t50766, uint32_t(3)); }); });
for (Walk t50767(listed({Value((-1.0)), Value(1.0)})); t50767.next();) { Value d_28496 = t50767.now();
{
(void)({ const Value t50768 = P15_28471; ({ const Value t50769[] = {listed({listed({Value((a2_28472 + ((num(d_28496) * w_28483) * 0.86))), Value((num(h4_28473) * 0.34))}), listed({Value((a2_28472 + ((num(d_28496) * w_28483) * 0.8))), Value((num(h4_28473) * 0.46))}), listed({Value((a2_28472 + ((num(d_28496) * w_28483) * 0.72))), Value((num(h4_28473) * 0.34))})}), body3_28482, Value(fine2_28478)}; invoke(t50768, NM(562), SITE(31959), t50769, uint32_t(3)); }); });
(void)({ const Value t50770 = P15_28471; ({ const Value t50771[] = {listed({listed({Value((a2_28472 + ((num(d_28496) * w_28483) * 0.62))), Value((num(h4_28473) * 0.42))}), listed({Value((a2_28472 + ((num(d_28496) * w_28483) * 0.56))), Value((num(h4_28473) * 0.54))}), listed({Value((a2_28472 + ((num(d_28496) * w_28483) * 0.5))), Value((num(h4_28473) * 0.42))})}), body3_28482, Value(fine2_28478)}; invoke(t50770, NM(562), SITE(31960), t50771, uint32_t(3)); }); });
}
}
(void)({ const Value t50772 = P15_28471; ({ const Value t50773[] = {listed({listed({Value((a2_28472 - (w_28483 * 0.3))), Value(0.0)}), listed({Value((a2_28472 - (w_28483 * 0.3))), Value((num(h4_28473) * 0.24))}), listed({Value(a2_28472), Value((num(h4_28473) * 0.38))}), listed({Value((a2_28472 + (w_28483 * 0.3))), Value((num(h4_28473) * 0.24))}), listed({Value((a2_28472 + (w_28483 * 0.3))), Value(0.0)})}), body3_28482, Value(fine2_28478)}; invoke(t50772, NM(562), SITE(31961), t50773, uint32_t(3)); }); });
}
} else {
if (equal(kind3_28474, Value(2.0))) {
{
(void)f3156(0.0, 0.4, 0.8, P15_28471, a2_28472, w_28483, h4_28473, body3_28482, fine2_28478);
(void)({ const Value t50774 = P15_28471; ({ const Value t50775[] = {listed({listed({Value((a2_28472 - (w_28483 * 0.92))), Value((num(h4_28473) * 0.4))}), listed({Value((a2_28472 - (w_28483 * 0.3))), Value((num(h4_28473) * 0.62))}), listed({Value((a2_28472 + (w_28483 * 0.3))), Value((num(h4_28473) * 0.62))}), listed({Value((a2_28472 + (w_28483 * 0.92))), Value((num(h4_28473) * 0.4))})}), body3_28482, Value(fine2_28478)}; invoke(t50774, NM(562), SITE(31962), t50775, uint32_t(3)); }); });
(void)f3157(0.6, 1.0, 0.34, body3_28482, P15_28471, a2_28472, w_28483, h4_28473, fine2_28478);
}
} else {
{
(void)f3156(0.0, 0.3, 1.0, P15_28471, a2_28472, w_28483, h4_28473, body3_28482, fine2_28478);
(void)f3156(0.3, 0.44, 0.8, P15_28471, a2_28472, w_28483, h4_28473, body3_28482, fine2_28478);
(void)({ const Value t50776 = P15_28471; ({ const Value t50777[] = {listed({listed({Value((a2_28472 - (w_28483 * 0.66))), Value((num(h4_28473) * 0.44))}), listed({Value((a2_28472 - (w_28483 * 0.6))), Value((num(h4_28473) * 0.78))}), listed({Value((a2_28472 - (w_28483 * 0.3))), Value((num(h4_28473) * 0.7))}), listed({Value((a2_28472 - (w_28483 * 0.1))), Value((num(h4_28473) * 0.9))}), listed({Value((a2_28472 + (w_28483 * 0.3))), Value((num(h4_28473) * 0.74))}), listed({Value((a2_28472 + (w_28483 * 0.5))), Value((num(h4_28473) * 0.8))}), listed({Value((a2_28472 + (w_28483 * 0.66))), Value((num(h4_28473) * 0.44))})}), body3_28482, Value(fine2_28478)}; invoke(t50776, NM(562), SITE(31963), t50777, uint32_t(3)); }); });
if (fine2_28478) {
(void)({ const Value t50778 = P15_28471; ({ const Value t50779[] = {({ const Value t50780[] = {Value(((u_28477 * 7.0) + 3.0)), Value(a2_28472), Value((num(h4_28473) * 0.84)), Value((w_28483 * 0.34)), Value((num(h4_28473) * 0.07)), Value(9.0), Value(0.4)}; call(G.blob2_3187, undefined, t50780, uint32_t(7)); }), ({ const Value t50781[] = {listed({Value(103.0), Value(119.0), Value(78.0)})}; call(mat5_28475, undefined, t50781, uint32_t(1)); }), Value(false)}; invoke(t50778, NM(562), SITE(31964), t50779, uint32_t(3)); }); });
}
}
}
}
}
if (!fine2_28478) {
return undefined;
}
double door5_28487 = (w_28483 * 0.13);
if (!equal(kind3_28474, Value(0.0))) {
{
(void)({ const Value t50782 = P15_28471; ({ const Value t50783[] = {listed({listed({Value((a2_28472 - door5_28487)), Value(0.0)}), listed({Value((a2_28472 - door5_28487)), Value((num(h4_28473) * 0.13))}), listed({Value((a2_28472 - door5_28487)), Value((num(h4_28473) * 0.2)), Value(a2_28472), Value((num(h4_28473) * 0.22))}), listed({Value((a2_28472 + door5_28487)), Value((num(h4_28473) * 0.2)), Value((a2_28472 + door5_28487)), Value((num(h4_28473) * 0.13))}), listed({Value((a2_28472 + door5_28487)), Value(0.0)})}), dk_28485}; invoke(t50782, NM(747), SITE(31965), t50783, uint32_t(2)); }); });
if (!equal(kind3_28474, Value(2.0))) {
for (Walk t50784(listed({Value((-0.58)), Value(0.58)})); t50784.next();) { Value d_28497 = t50784.now();
(void)({ const Value t50785 = P15_28471; ({ const Value t50786[] = {listed({listed({Value(((a2_28472 + (num(d_28497) * w_28483)) - (door5_28487 * 0.6))), Value((num(h4_28473) * 0.06))}), listed({Value(((a2_28472 + (num(d_28497) * w_28483)) - (door5_28487 * 0.6))), Value((num(h4_28473) * 0.14))}), listed({Value((a2_28472 + (num(d_28497) * w_28483))), Value((num(h4_28473) * 0.2)), Value(((a2_28472 + (num(d_28497) * w_28483)) + (door5_28487 * 0.6))), Value((num(h4_28473) * 0.14))}), listed({Value(((a2_28472 + (num(d_28497) * w_28483)) + (door5_28487 * 0.6))), Value((num(h4_28473) * 0.06))})}), dk_28485, Value(false)}; invoke(t50785, NM(747), SITE(31966), t50786, uint32_t(3)); }); });
}
}
}
}
Value l_28488 = Value(array());
{ double e_28498 = 1.0;
for (; ({ double t50788 = e_28498; (t50788 < (((num(h4_28473) * num(get(P15_28471, NM(302), SITE(31967)))) > 90.0) ? 9.0 : 5.0)); }); (e_28498 = (e_28498 + 1.0))) {
{
double y_28499 = ({ double t50790 = ({ double t50789 = (num(h4_28473) * (equal(kind3_28474, Value(0.0)) ? 0.3 : 0.34)); (t50789 * e_28498); }); (t50790 / (((num(h4_28473) * num(get(P15_28471, NM(302), SITE(31968)))) > 90.0) ? 9.0 : 5.0)); });
(void)({ const Value t50791 = l_28488; ({ const Value t50792[] = {listed({listed({Value((a2_28472 - (w_28483 * 0.84))), Value(y_28499)}), listed({Value((a2_28472 + (w_28483 * 0.84))), Value(y_28499)})})}; invoke(t50791, NM(2), SITE(31969), t50792, uint32_t(1)); }); });
}
} }
(void)({ const Value t50793 = P15_28471; ({ const Value t50794[] = {l_28488, ({ const Value t50795[] = {K2_28470, Value(0.13)}; call(G.shade7_3255, undefined, t50795, uint32_t(2)); }), Value(0.6)}; invoke(t50793, NM(210), SITE(31970), t50794, uint32_t(3)); }); });
if (less(get(get(K2_28470, NM(207), SITE(31971)), NM(575), SITE(31972)), Value(0.1), 1)) {
(void)({ const Value t50796[] = {({ const Value t50797[] = {K2_28470}; call(G.sunSide_1153, undefined, t50797, uint32_t(1)); }), Value(function(w3158, "", 2, {P15_28471, Value(a2_28472), Value(w_28483), h4_28473, K2_28470}, 2))}; call(G.halves_1154, undefined, t50796, uint32_t(2)); });
}
return undefined;
}
// function 103427
Value w3169(const Call& c) { (void)c;     Value q2_28565 = c[0]; 
return ({ const Value t51030 = get(q2_28565, NM(1694), SITE(32122)); truthy(t51030) ? t51030 : Value(0.0); });
}
// function 103783
Value w3192(const Call& c) { (void)c;   const double a2_28825 = num(c.fn->held_()[0]); const double w_28824 = num(c.fn->held_()[1]); const double top3_28823 = num(c.fn->held_()[2]);  Value __28828 = c[0]; Value e_28829 = c[1]; 
return listed({listed({Value((a2_28825 + ((w_28824 * num(add(e_28829, Value(1.0)))) / 6.0))), Value(7.0)}), listed({Value((a2_28825 + ((w_28824 * num(add(e_28829, Value(1.0)))) / 6.0))), Value(top3_28823)})});
}
// function 103920
Value w3207(const Call& c) { Globals& G = *now_; (void)c;   const Value x_28945 = c.fn->held_()[0]; const Value y_28946 = c.fn->held_()[1]; const double m3_28933 = num(c.fn->held_()[2]); const Value ink2_28938 = c.fn->held_()[3];  Value K3_28951 = c[0]; 
return ({ const Value t51788[] = {K3_28951, x_28945, y_28946, Value(m3_28933), ink2_28938}; call(G.pen5_3174, undefined, t51788, uint32_t(5)); });
}
// clayhouse 105505
Value f3248(Value K2_29318, Value P15_29319, Value r4_29320, Value mat5_29321, Value i_29322, Value W9_29323, Value X_29324) { Globals& G = *now_; 
if (less(({ const Value t52534[] = {Value(1.0)}; call(r4_29320, undefined, t52534, uint32_t(1)); }), Value(0.9), 1)) {
{
(void)({ Value t52539 = (less(({ const Value t52535[] = {Value(2.0)}; call(r4_29320, undefined, t52535, uint32_t(1)); }), Value(0.5), 0) ? TX(2228) : TX(2176)); Value t52540 = add(X_29324, Value(4.0)); double t52541 = (6.0 + (2.0 * num(({ const Value t52536[] = {Value(3.0)}; call(r4_29320, undefined, t52536, uint32_t(1)); })))); double t52542 = double(i32(num(i_29322)) & i32(15.0)); Value t52543 = ({ 0.0; undefined; }); f2980(K2_29318, t52539, t52540, Value(61.0), Value(t52541), Value(t52542), mat5_29321, t52543, ({ const Value t52537 = P15_29319; ({ const Value t52538[] = {Value(0.0)}; invoke(t52537, NM(560), SITE(32883), t52538, uint32_t(1)); }); })); });
return undefined;
}
}
Value w_29325 = (less(({ const Value t52546[] = {Value(4.0)}; call(r4_29320, undefined, t52546, uint32_t(1)); }), Value(0.6), 0) ? add(W9_29323, Value(0.03)) : Value(({ double t52545 = (num(W9_29323) - 0.6); (t52545 - (1.4 * num(({ const Value t52544[] = {Value(4.0)}; call(r4_29320, undefined, t52544, uint32_t(1)); })))); }))); Value h4_29326 = (truthy(({ const double t52550 = double(i32(num(i_29322)) & i32(1.0)); !truthy(t52550) ? Value(t52550) : Value(less(({ const Value t52549[] = {Value(5.0)}; call(r4_29320, undefined, t52549, uint32_t(1)); }), Value(0.56), 0)); })) ? add(Value(6.4), ({ const Value t52547[] = {Value(6.0)}; call(r4_29320, undefined, t52547, uint32_t(1)); })) : Value((3.6 + (0.7 * num(({ const Value t52548[] = {Value(6.0)}; call(r4_29320, undefined, t52548, uint32_t(1)); })))))); Value Q6_29327 = ({ Obj* t52551 = object(3); copyInto(t52551, P15_29319); t52551->put(NM(477), Value(function(w3249, "X", 1, {P15_29319, w_29325}, 2))); t52551->put(NM(560), get(P15_29319, NM(560), SITE(32884))); Value{t52551}; });
(void)({ Q6_29327; undefined; });
if (less(({ const Value t52552[] = {Value(7.0)}; call(r4_29320, undefined, t52552, uint32_t(1)); }), Value(0.42), 0)) {
{
(void)f3055(K2_29318, P15_29319, Value(function(w3250, "", 1, {r4_29320}, 2)), mat5_29321, i_29322, w_29325, X_29324, TX(2229));
return undefined;
}
}
Value q2_29328 = ({ const Value t52553[] = {K2_29318, ({ const Value t52554 = P15_29319; ({ const Value t52555[] = {Value((num(w_29325) / 2.0))}; invoke(t52554, NM(477), SITE(32885), t52555, uint32_t(1)); }); }), ({ const Value t52556 = P15_29319; ({ const Value t52557[] = {Value(0.0)}; invoke(t52556, NM(560), SITE(32886), t52557, uint32_t(1)); }); }), get(P15_29319, NM(302), SITE(32887)), get(P15_29319, NM(190), SITE(32888))}; call(G.pen5_3174, undefined, t52553, uint32_t(5)); });
(void)({ Value t52560 = ({ Value t52559 = G.MUD_3307; element(t52559, double(i32((num(({ const Value t52558[] = {Value(20.0)}; call(r4_29320, undefined, t52558, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f3227(K2_29318, q2_29328, mat5_29321, r4_29320, w_29325, h4_29326, t52560, less(get(P15_29319, NM(302), SITE(32889)), Value(3.0), 1)); });
if (less(h4_29326, Value(6.0), 1)) {
{
{ double e_29331 = 0.0;
for (; (e_29331 < 4.0); (e_29331 = (e_29331 + 1.0))) {
{
(void)({ const Value t52562 = q2_29328; ({ const Value t52563[] = {listed({listed({Value(({ double t52565 = (((-num(w_29325)) / 2.0) + 0.5); (t52565 + (({ double t52564 = e_29331; (t52564 * (num(w_29325) - 1.4)); }) / 3.0)); })), Value(0.0)}), listed({Value(({ double t52567 = (((-num(w_29325)) / 2.0) + 0.6); (t52567 + (({ double t52566 = e_29331; (t52566 * (num(w_29325) - 1.4)); }) / 3.0)); })), add(h4_29326, Value(0.9))}), listed({Value(({ double t52569 = (((-num(w_29325)) / 2.0) + 0.9); (t52569 + (({ double t52568 = e_29331; (t52568 * (num(w_29325) - 1.4)); }) / 3.0)); })), add(h4_29326, Value(1.2))}), listed({Value(({ double t52571 = (((-num(w_29325)) / 2.0) + 1.0); (t52571 + (({ double t52570 = e_29331; (t52570 * (num(w_29325) - 1.4)); }) / 3.0)); })), add(h4_29326, Value(0.9))}), listed({Value(({ double t52573 = (((-num(w_29325)) / 2.0) + 1.1); (t52573 + (({ double t52572 = e_29331; (t52572 * (num(w_29325) - 1.4)); }) / 3.0)); })), Value(0.0)})}), ({ const Value t52574[] = {({ const Value t52577 = ({ Value t52576 = G.MUD_3307; element(t52576, double(i32((num(({ const Value t52575[] = {Value(20.0)}; call(r4_29320, undefined, t52575, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t52578[] = {Value(function(w3251, "", 1, {}, 2))}; invoke(t52577, NM(16), SITE(32890), t52578, uint32_t(1)); }); })}; call(mat5_29321, undefined, t52574, uint32_t(1)); }), Value(less(get(P15_29319, NM(302), SITE(32891)), Value(3.0), 1))}; invoke(t52562, NM(562), SITE(32892), t52563, uint32_t(3)); }); });
{ double k_29333 = 0.0;
for (; (k_29333 < 2.0); (k_29333 = (k_29333 + 1.0))) {
(void)({ const Value t52580 = q2_29328; ({ const Value t52581[] = {listed({listed({listed({Value(({ double t52583 = (((-num(w_29325)) / 2.0) + 0.5); (t52583 + (({ double t52582 = e_29331; (t52582 * (num(w_29325) - 1.4)); }) / 3.0)); })), Value((num(h4_29326) * (0.5 + (0.3 * k_29333))))}), listed({Value(({ double t52585 = (((-num(w_29325)) / 2.0) + 1.5); (t52585 + (({ double t52584 = e_29331; (t52584 * (num(w_29325) - 1.4)); }) / 3.0)); })), Value((num(h4_29326) * (0.5 + (0.3 * k_29333))))})})}), ({ const Value t52586[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_29321, undefined, t52586, uint32_t(1)); }), Value(1.3)}; invoke(t52580, NM(210), SITE(32893), t52581, uint32_t(3)); }); });
} }
}
} }
}
}
return undefined;
}
Value w3248(const Call& c) { (void)c;  return Value(f3248(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// r4 109386
Value f3262(double n3_29424, Value sd_29409, Box* e_29412, Box* i_29417) { Globals& G = *now_; 
return ({ const Value t52811[] = {sd_29409, add(Value((1630.0 + (n3_29424 * 9.0))), e_29412->v), i_29417->v}; call(G.hash_268, undefined, t52811, uint32_t(3)); });
}
// bayblock 111916
Value f3337(Value K2_30175, Value P15_30176, Value r4_30177, Value mat5_30178, Value i_30179, Value W9_30180, Value X_30181) { Globals& G = *now_; 
const Value t54192 = K2_30175; needObject(t54192); Value L5_30182 = get(t54192, NM(207), SITE(33881)); Value walls2_30183 = ({ const Value t54196 = ({ const Value t54193[] = {get(K2_30175, NM(500), SITE(33882)), ({ const Value t54195 = ({ const Value t54194[] = {K2_30175, X_30181}; call(G.townAt_1136, undefined, t54194, uint32_t(2)); }); truthy(t54195) ? t54195 : made(SHAPE(538), {Value(0.0), Value(100000.0)}); }), W9_30180, Value(2.0), Value(5.0)}; call(G.once2_1135, undefined, t54193, uint32_t(5)); }); ({ const Value t54197[] = {i_30179}; invoke(t54196, NM(229), SITE(33883), t54197, uint32_t(1)); }); }); Value u_30184 = (less(walls2_30183, Value(0.0), 3) ? Value(0.8) : ({ const Value t54198[] = {Value(1.0)}; call(r4_30177, undefined, t54198, uint32_t(1)); })); double w_30185 = (num(W9_30180) - 2.6); bool big4_30186 = less(get(P15_30176, NM(302), SITE(33884)), Value(3.0), 1);
if (less(u_30184, Value(0.34), 0)) {
{
double fl_30191 = (15.0 + double(i32((num(({ const Value t54199[] = {Value(2.0)}; call(r4_30177, undefined, t54199, uint32_t(1)); })) * 14.0)) | i32(0.0))); double y02_30192 = 10.0; double h4_30193 = (fl_30191 * 3.2); Value wall6_30194 = ({ const Value t54200[] = {({ Value t54203 = G.PASTEL_3414; element(t54203, ({ Value t54202 = listed({Value(0.0), Value(6.0), Value(4.0), Value(3.0), Value(0.0), Value(6.0), Value(1.0), Value(7.0)}); element(t54202, double(i32((num(({ const Value t54201[] = {Value(3.0)}; call(r4_30177, undefined, t54201, uint32_t(1)); })) * 8.0)) | i32(0.0))); })); })}; call(mat5_30178, undefined, t54200, uint32_t(1)); }); Value pale2_30195 = ({ const Value t54204[] = {G.CREAM5_3483}; call(mat5_30178, undefined, t54204, uint32_t(1)); }); double a2_30196 = 1.6; double ww_30197 = (w_30185 - 3.2); double n3_30198 = (3.0 + double(i32((num(({ const Value t54205[] = {Value(4.0)}; call(r4_30177, undefined, t54205, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f3338(y02_30192, listed({Value(220.0), Value(212.0), Value(196.0)}), P15_30176, w_30185, mat5_30178, K2_30175, L5_30182, i_30179);
(void)({ const Value t54206 = P15_30176; ({ const Value t54207[] = {Value(a2_30196), Value(y02_30192), Value(ww_30197), Value(h4_30193), wall6_30194}; invoke(t54206, NM(476), SITE(33885), t54207, uint32_t(5)); }); });
(void)({ const Value t54208 = P15_30176; ({ const Value t54209[] = {listed({listed({Value((a2_30196 + (ww_30197 * 0.86))), Value(y02_30192)}), listed({Value((a2_30196 + (ww_30197 * 0.86))), Value((y02_30192 + h4_30193))}), listed({Value((a2_30196 + ww_30197)), Value((y02_30192 + h4_30193))}), listed({Value((a2_30196 + ww_30197)), Value(y02_30192)})}), ({ const Value t54210[] = {K2_30175, Value(0.1)}; call(G.dark3_3486, undefined, t54210, uint32_t(2)); }), Value(false)}; invoke(t54208, NM(562), SITE(33886), t54209, uint32_t(3)); }); });
(void)({ const Value t54211[] = {K2_30175, P15_30176, Value((a2_30196 + 0.5)), Value(y02_30192), Value((ww_30197 - 1.0)), Value(h4_30193), Value((n3_30198 * 2.0)), Value(fl_30191), listed({Value(82.0), Value(116.0), Value(130.0)}), Value(double(i32(num(i_30179)) & i32(1023.0))), Value(0.8), Value(0.62)}; call(G.grid_3493, undefined, t54211, uint32_t(12)); });
if ((big4_30186 || (h4_30193 > 0.0))) {
{
Value l_30199 = Value(array());
{ double e_30200 = 1.0;
for (; (e_30200 <= fl_30191); (e_30200 = (e_30200 + 1.0))) {
for (Walk t54213((less(({ const Value t54214[] = {Value(5.0)}; call(r4_30177, undefined, t54214, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.02), Value(0.56)}) : listed({Value(0.28)}))); t54213.next();) { Value k_30201 = t54213.now();
{
double len3_30202 = (less(({ const Value t54215[] = {Value(5.0)}; call(r4_30177, undefined, t54215, uint32_t(1)); }), Value(0.5), 0) ? 0.42 : 0.44);
(void)({ const Value t54216 = l_30199; ({ const Value t54217[] = {listed({listed({Value((a2_30196 + (ww_30197 * num(k_30201)))), Value(((y02_30192 + (e_30200 * 3.2)) - 2.9))}), listed({Value((a2_30196 + (ww_30197 * num(add(k_30201, Value(len3_30202)))))), Value(((y02_30192 + (e_30200 * 3.2)) - 2.9))})})}; invoke(t54216, NM(2), SITE(33887), t54217, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t54218 = P15_30176; ({ const Value t54219[] = {l_30199, pale2_30195, Value(Jmax(1.1, (0.55 * num(get(P15_30176, NM(302), SITE(33888))))))}; invoke(t54218, NM(210), SITE(33889), t54219, uint32_t(3)); }); });
}
}
(void)({ const Value t54220 = P15_30176; ({ const Value t54221[] = {Value((a2_30196 - 0.4)), Value((y02_30192 + h4_30193)), Value((ww_30197 + 0.8)), Value(0.9), pale2_30195}; invoke(t54220, NM(476), SITE(33890), t54221, uint32_t(5)); }); });
if (less(({ const Value t54222[] = {Value(6.0)}; call(r4_30177, undefined, t54222, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t54223 = P15_30176; ({ const Value t54224[] = {listed({listed({Value((a2_30196 + (ww_30197 * 0.3))), Value(((y02_30192 + h4_30193) + 0.9))}), listed({Value((a2_30196 + (ww_30197 * 0.3))), Value(((y02_30192 + h4_30193) + 6.0))}), listed({Value((a2_30196 + (ww_30197 * 0.62))), Value(((y02_30192 + h4_30193) + 8.0))}), listed({Value((a2_30196 + (ww_30197 * 0.7))), Value(((y02_30192 + h4_30193) + 0.9))})}), wall6_30194}; invoke(t54223, NM(562), SITE(33891), t54224, uint32_t(2)); }); });
} else {
(void)({ const Value t54225 = P15_30176; ({ const Value t54226[] = {listed({listed({Value(a2_30196), Value(((y02_30192 + h4_30193) + 0.9))}), listed({Value((a2_30196 + (ww_30197 * 0.5))), Value(((y02_30192 + h4_30193) + 8.0)), Value((a2_30196 + ww_30197)), Value(((y02_30192 + h4_30193) + 0.9))})}), pale2_30195}; invoke(t54225, NM(747), SITE(33892), t54226, uint32_t(2)); }); });
}
for (Walk t54227(listed({Value(0.12), Value(0.5), Value(0.88)})); t54227.next();) { Value e_30203 = t54227.now();
(void)({ Value t54234 = ({ const Value t54228[] = {K2_30175, ({ const Value t54229 = P15_30176; ({ const Value t54230[] = {Value(0.0)}; invoke(t54229, NM(477), SITE(33893), t54230, uint32_t(1)); }); }), ({ const Value t54231 = P15_30176; ({ const Value t54232[] = {Value(y02_30192)}; invoke(t54231, NM(560), SITE(33894), t54232, uint32_t(1)); }); }), get(P15_30176, NM(302), SITE(33895)), get(P15_30176, NM(190), SITE(33896))}; call(G.pen5_3174, undefined, t54228, uint32_t(5)); }); double t54235 = (w_30185 * num(e_30203)); double t54236 = double(i32(num(add(i_30179, Value((num(e_30203) * 9.0))))) | i32(0.0)); f3284(K2_30175, t54234, Value(t54235), Value(5.0), Value(t54236), ({ const Value t54233[] = {G.LEAF2_3480}; call(mat5_30178, undefined, t54233, uint32_t(1)); }), undefined); });
}
}
} else {
if (less(u_30184, Value(0.56), 0)) {
{
double h4_30204 = (62.0 + (34.0 * num(({ const Value t54237[] = {Value(2.0)}; call(r4_30177, undefined, t54237, uint32_t(1)); })))); Value col_30205 = ({ Value t54239 = listed({listed({Value(108.0), Value(150.0), Value(166.0)}), listed({Value(128.0), Value(158.0), Value(160.0)}), listed({Value(92.0), Value(126.0), Value(150.0)})}); element(t54239, double(i32((num(({ const Value t54238[] = {Value(3.0)}; call(r4_30177, undefined, t54238, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); Value q2_30206 = ({ Value t54242 = G.NEON3_3169; element(t54242, ({ Value t54241 = listed({TX(2253), TX(2254), TX(2255), TX(2256)}); element(t54241, double(i32((num(({ const Value t54240[] = {Value(4.0)}; call(r4_30177, undefined, t54240, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }); bool form2_30207 = less(({ const Value t54243[] = {Value(5.0)}; call(r4_30177, undefined, t54243, uint32_t(1)); }), Value(0.5), 0); double a2_30208 = 1.4; double b_30209 = (w_30185 - 1.4);
(void)({ const Value t54244 = P15_30176; ({ const Value t54245[] = {Value(0.0), Value(0.0), Value(w_30185), Value(6.0), ({ const Value t54246[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_30178, undefined, t54246, uint32_t(1)); })}; invoke(t54244, NM(476), SITE(33897), t54245, uint32_t(5)); }); });
(void)({ const Value t54247 = P15_30176; ({ const Value t54248[] = {Value(1.0), Value(0.1), Value((w_30185 - 2.0)), Value(4.6), ({ const Value t54249[] = {K2_30175, Value(0.2)}; call(G.glass2_3492, undefined, t54249, uint32_t(2)); })}; invoke(t54247, NM(476), SITE(33898), t54248, uint32_t(5)); }); });
(void)({ double t54252 = ((num(i_30179) * 3.0) + 1.0); f615(K2_30175, P15_30176, Value(1.0), 0.1, (w_30185 - 2.0), 4.6, Value(t54252), ({ const Value t54250 = L5_30182; ({ const Value t54251[] = {Value(0.2), Value(0.7)}; invoke(t54250, NM(154), SITE(33899), t54251, uint32_t(2)); }); })); });
Value l_30210 = (form2_30207 ? listed({listed({Value(a2_30208), Value(6.0)}), listed({Value(a2_30208), Value(h4_30204)}), listed({Value(b_30209), Value((h4_30204 + 9.0))}), listed({Value(b_30209), Value(6.0)})}) : listed({listed({Value(a2_30208), Value(6.0)}), listed({Value((a2_30208 + 1.0)), Value((h4_30204 * 0.6))}), listed({Value((a2_30208 + 2.6)), Value(h4_30204)}), listed({Value((b_30209 - 2.6)), Value(h4_30204)}), listed({Value((b_30209 - 1.0)), Value((h4_30204 * 0.6))}), listed({Value(b_30209), Value(6.0)})}));
(void)({ const Value t54253 = P15_30176; ({ const Value t54254[] = {l_30210, ({ const Value t54255[] = {col_30205}; call(mat5_30178, undefined, t54255, uint32_t(1)); })}; invoke(t54253, NM(562), SITE(33900), t54254, uint32_t(2)); }); });
(void)({ const Value t54256[] = {K2_30175, P15_30176, Value((a2_30208 + 2.8)), Value(7.0), Value(((b_30209 - a2_30208) - 5.6)), Value((h4_30204 - 9.0)), Value(7.0), Value(double(i32((h4_30204 / 3.8)) | i32(0.0))), ({ const Value t54257 = K2_30175; ({ const Value t54258[] = {col_30205, listed({Value(40.0), Value(60.0), Value(74.0)}), Value(0.45)}; invoke(t54257, NM(556), SITE(33901), t54258, uint32_t(3)); }); }), Value(double(i32(num(i_30179)) & i32(1023.0))), Value(0.86), Value(0.7)}; call(G.grid_3493, undefined, t54256, uint32_t(12)); });
(void)({ const Value t54259 = P15_30176; ({ const Value t54260[] = {listed({listed({Value((b_30209 - (form2_30207 ? 3.0 : 3.4))), Value(6.0)}), listed({Value((b_30209 - (form2_30207 ? 3.0 : 4.4))), Value((h4_30204 * 0.6))}), listed({Value((b_30209 - (form2_30207 ? 3.0 : 5.6))), Value((h4_30204 + (form2_30207 ? 7.4 : 0.0)))}), (form2_30207 ? listed({Value(b_30209), Value((h4_30204 + 9.0))}) : listed({Value((b_30209 - 2.6)), Value(h4_30204)})), (form2_30207 ? listed({Value(b_30209), Value((h4_30204 * 0.5))}) : listed({Value((b_30209 - 1.0)), Value((h4_30204 * 0.6))})), listed({Value(b_30209), Value(6.0)})}), ({ const Value t54261[] = {K2_30175, Value(0.14)}; call(G.dark3_3486, undefined, t54261, uint32_t(2)); }), Value(false)}; invoke(t54259, NM(562), SITE(33902), t54260, uint32_t(3)); }); });
(void)({ const Value t54262[] = {K2_30175, P15_30176, listed({(form2_30207 ? listed({listed({Value(a2_30208), Value((h4_30204 + 0.4))}), listed({Value(b_30209), Value((h4_30204 + 9.4))})}) : listed({listed({Value((a2_30208 + 2.6)), Value((h4_30204 + 0.4))}), listed({Value((b_30209 - 2.6)), Value((h4_30204 + 0.4))})})), listed({listed({Value(a2_30208), Value(6.2)}), (form2_30207 ? listed({Value(a2_30208), Value(h4_30204)}) : listed({Value((a2_30208 + 1.0)), Value((h4_30204 * 0.6))}))})}), q2_30206, Value(1.4), ({ const Value t54263 = L5_30182; ({ const Value t54264[] = {({ const Value t54265[] = {Value(6.0)}; call(r4_30177, undefined, t54265, uint32_t(1)); }), Value(0.7)}; invoke(t54263, NM(154), SITE(33903), t54264, uint32_t(2)); }); })}; call(G.tube6_3176, undefined, t54262, uint32_t(6)); });
}
} else {
if (less(u_30184, Value(0.72), 0)) {
{
double fl_30211 = (5.0 + double(i32((num(({ const Value t54266[] = {Value(2.0)}; call(r4_30177, undefined, t54266, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value wall6_30212 = ({ const Value t54267[] = {({ Value t54269 = G.PASTEL_3414; element(t54269, double(i32((num(({ const Value t54268[] = {Value(3.0)}; call(r4_30177, undefined, t54268, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_30178, undefined, t54267, uint32_t(1)); }); Value t2_30213 = ({ const Value t54270[] = {({ Value t54272 = listed({listed({Value(86.0), Value(160.0), Value(160.0)}), listed({Value(226.0), Value(160.0), Value(84.0)}), listed({Value(204.0), Value(104.0), Value(112.0)})}); element(t54272, double(i32((num(({ const Value t54271[] = {Value(4.0)}; call(r4_30177, undefined, t54271, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30178, undefined, t54270, uint32_t(1)); }); double h4_30214 = (4.0 + (fl_30211 * 3.1));
(void)({ const Value t54273 = P15_30176; ({ const Value t54274[] = {Value(0.0), Value(0.0), Value(w_30185), Value(h4_30214), wall6_30212}; invoke(t54273, NM(476), SITE(33904), t54274, uint32_t(5)); }); });
(void)({ const Value t54275 = P15_30176; ({ const Value t54276[] = {Value((w_30185 * 0.08)), Value(0.0), Value((w_30185 * 0.84)), Value(3.3), ({ const Value t54277[] = {K2_30175, Value(0.25)}; call(G.glass2_3492, undefined, t54277, uint32_t(2)); })}; invoke(t54275, NM(476), SITE(33905), t54276, uint32_t(5)); }); });
(void)({ double t54280 = ((num(i_30179) * 3.0) + 2.0); f615(K2_30175, P15_30176, Value((w_30185 * 0.08)), 0.0, (w_30185 * 0.84), 3.3, Value(t54280), ({ const Value t54278 = L5_30182; ({ const Value t54279[] = {Value(0.25), Value(0.7)}; invoke(t54278, NM(154), SITE(33906), t54279, uint32_t(2)); }); })); });
{ double e_30215 = 0.0;
for (; (e_30215 < fl_30211); (e_30215 = (e_30215 + 1.0))) {
{
(void)({ const Value t54282 = P15_30176; ({ const Value t54283[] = {Value((w_30185 * 0.3)), Value((4.6 + (e_30215 * 3.1))), Value((w_30185 * 0.66)), Value(1.5), ({ const Value t54284[] = {K2_30175, ({ const Value t54285[] = {i_30179, Value(e_30215), Value(1.0)}; call(G.hash_268, undefined, t54285, uint32_t(3)); })}; call(G.pane7_3173, undefined, t54284, uint32_t(2)); })}; invoke(t54282, NM(476), SITE(33907), t54283, uint32_t(5)); }); });
(void)({ const Value t54286 = P15_30176; ({ const Value t54287[] = {Value((w_30185 * 0.3)), Value((6.2 + (e_30215 * 3.1))), Value((w_30185 * 0.68)), Value(0.3), ({ const Value t54288[] = {G.CREAM5_3483}; call(mat5_30178, undefined, t54288, uint32_t(1)); }), Value(false)}; invoke(t54286, NM(476), SITE(33908), t54287, uint32_t(6)); }); });
}
} }
(void)({ const Value t54289 = P15_30176; ({ const Value t54290[] = {Value((w_30185 * 0.08)), Value(3.6), Value((w_30185 * 0.16)), Value((h4_30214 - 0.8)), t2_30213}; invoke(t54289, NM(476), SITE(33909), t54290, uint32_t(5)); }); });
if (big4_30186) {
{ double e_30216 = 0.0;
for (; (e_30216 < (fl_30211 * 3.0)); (e_30216 = (e_30216 + 1.0))) {
(void)({ const Value t54292 = P15_30176; ({ const Value t54293[] = {Value(((w_30185 * 0.12) + (Jmod(e_30216, 3.0) * 0.9))), Value((4.6 + (double(i32((e_30216 / 3.0)) | i32(0.0)) * 3.1))), Value(0.6), Value(1.8), ({ const Value t54294[] = {G.CREAM5_3483}; call(mat5_30178, undefined, t54294, uint32_t(1)); }), Value(false)}; invoke(t54292, NM(476), SITE(33910), t54293, uint32_t(6)); }); });
} }
}
(void)({ const Value t54295 = P15_30176; ({ const Value t54296[] = {listed({listed({listed({Value((-0.6)), Value(3.6)}), listed({Value((w_30185 * 0.2)), Value(4.5)}), listed({Value((w_30185 * 0.4)), Value(3.6)}), listed({Value((w_30185 * 0.6)), Value(4.5)}), listed({Value((w_30185 * 0.8)), Value(3.6)}), listed({Value((w_30185 + 0.4)), Value(4.3)})})}), ({ const Value t54297[] = {G.CREAM5_3483}; call(mat5_30178, undefined, t54297, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P15_30176, NM(302), SITE(33911))))))}; invoke(t54295, NM(210), SITE(33912), t54296, uint32_t(3)); }); });
(void)({ const Value t54298[] = {K2_30175, P15_30176, ({ Value t54300 = listed({TX(2257), TX(2258), TX(2259), TX(2260)}); element(t54300, double(i32((num(({ const Value t54299[] = {Value(5.0)}; call(r4_30177, undefined, t54299, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((w_30185 * 0.6)), Value((h4_30214 + 0.5)), Value(1.8), get(G.NEON3_3169, NM(1655), SITE(33913)), Value(1.0)}; call(G.neonText2_3177, undefined, t54298, uint32_t(8)); });
}
} else {
if (less(u_30184, Value(0.86), 0)) {
{
double h4_30217 = 17.0;
(void)f3338(h4_30217, listed({Value(198.0), Value(196.0), Value(188.0)}), P15_30176, w_30185, mat5_30178, K2_30175, L5_30182, i_30179);
double a2_30218 = 1.2; double b_30219 = (w_30185 - 2.4);
(void)({ const Value t54301 = P15_30176; ({ const Value t54302[] = {Value(a2_30218), Value(4.0), Value(b_30219), Value(12.0), ({ const Value t54303[] = {({ Value t54305 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(224.0), Value(150.0), Value(96.0)}), listed({Value(206.0), Value(104.0), Value(122.0)})}); element(t54305, double(i32((num(({ const Value t54304[] = {Value(2.0)}; call(r4_30177, undefined, t54304, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30178, undefined, t54303, uint32_t(1)); })}; invoke(t54301, NM(476), SITE(33914), t54302, uint32_t(5)); }); });
if (less(walls2_30183, Value(0.0), 0)) {
{
Value q1_30220 = ({ const Value t54306[] = {listed({Value(242.0), Value(226.0), Value(196.0)})}; call(mat5_30178, undefined, t54306, uint32_t(1)); }); Value q2_30221 = ({ const Value t54307[] = {({ Value t54309 = listed({listed({Value(52.0), Value(92.0), Value(118.0)}), listed({Value(150.0), Value(70.0), Value(92.0)}), listed({Value(236.0), Value(190.0), Value(92.0)})}); element(t54309, double(i32((num(({ const Value t54308[] = {Value(4.0)}; call(r4_30177, undefined, t54308, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30178, undefined, t54307, uint32_t(1)); }); double o_30222 = Jmod((Jmod(num(i_30179), 4.0) + 4.0), 4.0);
if ((o_30222 == 0.0)) {
{ double e_30223 = 0.0;
for (; (e_30223 < 5.0); (e_30223 = (e_30223 + 1.0))) {
(void)({ const Value t54311 = P15_30176; ({ const Value t54312[] = {({ const Value t54313 = listed({listed({Value((a2_30218 + (b_30219 * (0.02 + (e_30223 * 0.19))))), Value(4.0)}), listed({Value((a2_30218 + (b_30219 * (0.1 + (e_30223 * 0.19))))), Value(4.0)}), listed({Value((a2_30218 + (b_30219 * (0.24 + (e_30223 * 0.19))))), Value(16.0)}), listed({Value((a2_30218 + (b_30219 * (0.16 + (e_30223 * 0.19))))), Value(16.0)})}); ({ const Value t54314[] = {Value(function(w3339, "", 1, {Value(a2_30218), Value(b_30219)}, 2))}; invoke(t54313, NM(16), SITE(33915), t54314, uint32_t(1)); }); }), (truthy(double(i32(e_30223) & i32(1.0))) ? q1_30220 : q2_30221), Value(false)}; invoke(t54311, NM(562), SITE(33916), t54312, uint32_t(3)); }); });
} }
} else {
if ((o_30222 == 1.0)) {
{ double e_30226 = 0.0;
for (; (e_30226 < 12.0); (e_30226 = (e_30226 + 1.0))) {
(void)({ const Value t54316 = P15_30176; ({ const Value t54317[] = {Value((a2_30218 + (b_30219 * (0.1 + (0.16 * Jmod(e_30226, 6.0)))))), Value((7.0 + (5.6 * double(i32((e_30226 / 6.0)) | i32(0.0))))), Value(1.3), (truthy(double(i32(({ double t54318 = e_30226; (t54318 + double(i32((e_30226 / 6.0)) | i32(0.0))); })) & i32(1.0))) ? q1_30220 : q2_30221), Value(false)}; invoke(t54316, NM(349), SITE(33917), t54317, uint32_t(5)); }); });
} }
} else {
if ((o_30222 == 2.0)) {
{ Box* v_30227 = box(Value(0.0));
for (bool t54319 = false;; t54319 = true) { if (t54319) { v_30227 = box(v_30227->v); (v_30227->v = Value((num(v_30227->v) + 1.0)));
 } if (!less(v_30227->v, Value(3.0), 0)) break;
(void)({ const Value t54320 = P15_30176; ({ const Value t54321[] = {listed({({ const Value t54322 = global(NM(122), SITE(33918)); ({ const Value t54323[] = {made(SHAPE(6), {Value(25.0)}), Value(function(w3340, "", 2, {Value(a2_30218), Value(b_30219), Value(reinterpret_cast<uint64_t>(v_30227), 0)}, 2))}; invoke(t54322, NM(123), SITE(33919), t54323, uint32_t(2)); }); })}), (truthy(double(i32(num(v_30227->v)) & i32(1.0))) ? q1_30220 : q2_30221), Value(Jmax(1.6, (0.9 * num(get(P15_30176, NM(302), SITE(33920))))))}; invoke(t54320, NM(210), SITE(33921), t54321, uint32_t(3)); }); });
} }
} else {
{ double e_30230 = 0.0;
for (; (e_30230 < 7.0); (e_30230 = (e_30230 + 1.0))) {
(void)({ const Value t54325 = P15_30176; ({ const Value t54326[] = {listed({listed({Value((a2_30218 + ((b_30219 * e_30230) / 7.0))), Value(4.0)}), listed({Value((a2_30218 + ((b_30219 * (e_30230 + 0.5)) / 7.0))), Value((7.0 + (7.0 * num(({ const Value t54327[] = {Value((30.0 + e_30230))}; call(r4_30177, undefined, t54327, uint32_t(1)); })))))}), listed({Value((a2_30218 + ((b_30219 * (e_30230 + 1.0)) / 7.0))), Value(4.0)})}), (truthy(double(i32(e_30230) & i32(1.0))) ? q1_30220 : q2_30221), Value(false)}; invoke(t54325, NM(562), SITE(33922), t54326, uint32_t(3)); }); });
} }
}
}
}
}
} else {
if (truthy(walls2_30183)) {
{
(void)({ const Value t54328 = P15_30176; ({ const Value t54329[] = {Value((a2_30218 + (b_30219 * 0.7))), Value(11.8), Value(2.6), ({ const Value t54330[] = {listed({Value(242.0), Value(204.0), Value(96.0)})}; call(mat5_30178, undefined, t54330, uint32_t(1)); }), Value(false)}; invoke(t54328, NM(349), SITE(33923), t54329, uint32_t(5)); }); });
{ double e_30231 = 0.0;
for (; (e_30231 < 5.0); (e_30231 = (e_30231 + 1.0))) {
(void)({ const Value t54332 = P15_30176; ({ const Value t54333[] = {listed({listed({Value((a2_30218 + (b_30219 * (0.06 + (0.17 * e_30231))))), Value(4.2)}), listed({Value((a2_30218 + (b_30219 * (0.1 + (0.17 * e_30231))))), Value((7.0 + (Jmod(e_30231, 2.0) * 2.0))), Value((a2_30218 + (b_30219 * (0.2 + (0.17 * e_30231))))), Value(4.2)})}), ({ const Value t54334[] = {({ Value t54335 = listed({listed({Value(60.0), Value(104.0), Value(128.0)}), listed({Value(232.0), Value(226.0), Value(206.0)})}); element(t54335, double(i32(e_30231) & i32(1.0))); })}; call(mat5_30178, undefined, t54334, uint32_t(1)); }), Value(false)}; invoke(t54332, NM(747), SITE(33924), t54333, uint32_t(3)); }); });
} }
(void)f3284(K2_30175, P15_30176, Value((a2_30218 + 3.6)), Value(9.4), i_30179, ({ const Value t54336[] = {listed({Value(44.0), Value(82.0), Value(78.0)})}; call(mat5_30178, undefined, t54336, uint32_t(1)); }), undefined);
}
} else {
{
(void)({ const Value t54337 = P15_30176; ({ const Value t54338[] = {listed({listed({Value((a2_30218 + 2.0)), Value(6.0)}), listed({Value((a2_30218 + 5.0)), Value(14.0), Value((a2_30218 + 9.0)), Value(10.0)}), listed({Value((a2_30218 + 13.0)), Value(6.0), Value((a2_30218 + 16.0)), Value(13.0)}), listed({Value((a2_30218 + 12.0)), Value(8.0), Value((a2_30218 + 9.0)), Value(8.0)}), listed({Value((a2_30218 + 5.0)), Value(9.0), Value((a2_30218 + 2.0)), Value(6.0)})}), ({ const Value t54339[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_30178, undefined, t54339, uint32_t(1)); }), Value(false)}; invoke(t54337, NM(747), SITE(33925), t54338, uint32_t(3)); }); });
(void)({ const Value t54340 = P15_30176; ({ const Value t54341[] = {Value((a2_30218 + 16.0)), Value(13.0), Value(1.2), ({ const Value t54342[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_30178, undefined, t54342, uint32_t(1)); }), Value(false)}; invoke(t54340, NM(349), SITE(33926), t54341, uint32_t(5)); }); });
(void)({ const Value t54343 = P15_30176; ({ const Value t54344[] = {listed({listed({Value((a2_30218 + 16.8)), Value(13.4)}), listed({Value((a2_30218 + 18.6)), Value(12.6)}), listed({Value((a2_30218 + 16.9)), Value(12.2)})}), ({ const Value t54345[] = {listed({Value(60.0), Value(52.0), Value(56.0)})}; call(mat5_30178, undefined, t54345, uint32_t(1)); }), Value(false)}; invoke(t54343, NM(562), SITE(33927), t54344, uint32_t(3)); }); });
(void)({ const Value t54346 = P15_30176; ({ const Value t54347[] = {listed({listed({listed({Value((a2_30218 + 8.0)), Value(7.8)}), listed({Value((a2_30218 + 8.4)), Value(4.2)})}), listed({listed({Value((a2_30218 + 9.6)), Value(7.8)}), listed({Value((a2_30218 + 9.6)), Value(4.2)})})}), ({ const Value t54348[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_30178, undefined, t54348, uint32_t(1)); }), Value(2.0)}; invoke(t54346, NM(210), SITE(33928), t54347, uint32_t(3)); }); });
}
}
}
}
} else {
{
for (Walk t54349(listed({listed({Value(2.5), Value(0.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(2.0)})})); t54349.next();) { const Value t54350 = listOf(t54349.now()); Value e_30232 = element(t54350, 0.0); Value k_30233 = element(t54350, 1.0);
(void)({ double t54353 = (9.0 + (3.0 * num(({ const Value t54351[] = {add(Value(20.0), k_30233)}; call(r4_30177, undefined, t54351, uint32_t(1)); })))); Value t54354 = add(Value((num(i_30179) * 3.0)), k_30233); Value t54355 = ({ const Value t54352[] = {G.LEAF2_3480}; call(mat5_30178, undefined, t54352, uint32_t(1)); }); f3284(K2_30175, P15_30176, e_30232, Value(t54353), t54354, t54355, (equal(k_30233, Value(1.0)) ? TX(2240) : TX(2239))); });
}
for (Walk t54356(listed({Value(4.0), Value(12.6)})); t54356.next();) { Value a2_30234 = t54356.now();
{
Value q2_30235 = ({ const Value t54358 = ({ Value t54357 = G.SHADE_3417; element(t54357, double(i32(Jmod(double(i32(num(add(Value((num(i_30179) * 5.0)), a2_30234))) | i32(0.0)), 6.0)) & i32(7.0))); }); truthy(t54358) ? t54358 : element(G.SHADE_3417, 0.0); });
(void)({ const Value t54359 = P15_30176; ({ const Value t54360[] = {a2_30234, Value(0.5), Value(6.0), Value(2.5), ({ const Value t54361[] = {q2_30235}; call(mat5_30178, undefined, t54361, uint32_t(1)); })}; invoke(t54359, NM(476), SITE(33929), t54360, uint32_t(5)); }); });
(void)({ const Value t54362 = P15_30176; ({ const Value t54363[] = {add(a2_30234, Value(1.0)), Value(1.3), Value(3.2), Value(1.0), ({ const Value t54364 = K2_30175; ({ const Value t54365[] = {({ const Value t54366 = K2_30175; ({ const Value t54367[] = {({ const Value t54368 = L5_30182; ({ const Value t54369[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t54368, NM(193), SITE(33930), t54369, uint32_t(1)); }); }), G.WARM19_3477, Value((0.8 * num(get(L5_30182, NM(65), SITE(33931)))))}; invoke(t54366, NM(556), SITE(33932), t54367, uint32_t(3)); }); })}; invoke(t54364, NM(555), SITE(33933), t54365, uint32_t(1)); }); })}; invoke(t54362, NM(476), SITE(33934), t54363, uint32_t(5)); }); });
(void)({ const Value t54370 = P15_30176; ({ const Value t54371[] = {listed({listed({add(a2_30234, Value(0.8)), Value(2.4)}), listed({add(a2_30234, Value(0.5)), Value(3.0)}), listed({add(a2_30234, Value(4.6)), Value(3.0)}), listed({add(a2_30234, Value(4.4)), Value(2.4)})}), ({ const Value t54372[] = {G.CREAM5_3483}; call(mat5_30178, undefined, t54372, uint32_t(1)); })}; invoke(t54370, NM(562), SITE(33935), t54371, uint32_t(2)); }); });
for (Walk t54373(listed({Value(1.2), Value(4.8)})); t54373.next();) { Value x_30236 = t54373.now();
(void)({ const Value t54374 = P15_30176; ({ const Value t54375[] = {add(a2_30234, x_30236), Value(0.45), Value(0.45), ({ const Value t54376[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(mat5_30178, undefined, t54376, uint32_t(1)); })}; invoke(t54374, NM(349), SITE(33936), t54375, uint32_t(4)); }); });
}
(void)({ const Value t54377 = P15_30176; ({ const Value t54378[] = {({ Value t54379 = listed({TX(2261), TX(2262), TX(2263), TX(2264)}); element(t54379, double(i32(double(i32(num(add(i_30179, a2_30234))) | i32(0.0))) & i32(3.0))); }), add(a2_30234, Value(2.6)), Value(3.1), Value(0.6), ({ const Value t54380[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_30178, undefined, t54380, uint32_t(1)); })}; invoke(t54377, NM(39), SITE(33937), t54378, uint32_t(5)); }); });
if (less(get(get(K2_30175, NM(268), SITE(33938)), NM(174), SITE(33939)), Value(9.0), 1)) {
(void)({ const Value t54381[] = {K2_30175, add(add(X_30181, a2_30234), Value(2.6)), Value(double(i32(num(add(i_30179, a2_30234))) | i32(0.0))), made(SHAPE(272), {Value(1.0)})}; call(G.person2_3517, undefined, t54381, uint32_t(4)); });
}
}
}
(void)({ const Value t54382[] = {K2_30175, P15_30176, ({ const Value t54383 = global(NM(122), SITE(33940)); ({ const Value t54384[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w3341, "", 2, {}, 2))}; invoke(t54383, NM(123), SITE(33941), t54384, uint32_t(2)); }); }), G.WARM19_3477, Value(1.0), Value(1.0)}; call(G.lampRow_3234, undefined, t54382, uint32_t(6)); });
}
}
}
}
}
if ((less(u_30184, Value(0.86), 0) && less(({ const Value t54385[] = {Value(9.0)}; call(r4_30177, undefined, t54385, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ double t54388 = (8.0 + (3.0 * num(({ const Value t54386[] = {Value(10.0)}; call(r4_30177, undefined, t54386, uint32_t(1)); })))); double t54389 = ((num(i_30179) * 5.0) + 1.0); f3284(K2_30175, P15_30176, Value((w_30185 + 1.2)), Value(t54388), Value(t54389), ({ const Value t54387[] = {G.LEAF2_3480}; call(mat5_30178, undefined, t54387, uint32_t(1)); }), TX(2240)); });
}
return undefined;
}
Value w3337(const Call& c) { (void)c;  return Value(f3337(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 118104
Value w3566(const Call& c) { (void)c;   const double X_31773 = num(c.fn->held_()[0]);  Value h4_31774 = c[0]; 
return Value(((X_31773 > (num(get(h4_31774, NM(60), SITE(36307))) - 1.0)) && less(Value(X_31773), add(get(h4_31774, NM(129), SITE(36308)), Value(1.0)), 0)));
}
// put3 118493
Value f3619(Value E2_32047, Value key7_32048, Value x_32049, Value y_32050, double w_32051, double h4_32052, double a2_32053, Value draw5_32054) { 
if ((((((a2_32053 < 0.01) || ({ Value t58831 = add(x_32049, Value((w_32051 / 2.0))); less(t58831, get(get(E2_32047, NM(476), SITE(36706)), NM(7), SITE(36707)), 0); })) || ({ double t58832 = (num(x_32049) - (w_32051 / 2.0)); less(Value(t58832), get(E2_32047, NM(595), SITE(36708)), 1); })) || ({ double t58834 = (num(y_32050) - (h4_32052 / 2.0)); less(Value(t58834), ({ Value t58833 = get(get(E2_32047, NM(476), SITE(36709)), NM(8), SITE(36710)); add(t58833, get(get(E2_32047, NM(476), SITE(36711)), NM(140), SITE(36712))); }), 1); })) || ({ Value t58835 = add(y_32050, Value((h4_32052 / 2.0))); less(t58835, get(get(E2_32047, NM(476), SITE(36713)), NM(8), SITE(36714)), 0); }))) {
return undefined;
}
Value q2_32055 = f3618(E2_32047, key7_32048, w_32051, h4_32052, draw5_32054);
if (!truthy(q2_32055)) {
return undefined;
}
const Value t58836 = E2_32047; needObject(t58836); Value c2_32056 = get(t58836, NM(186), SITE(36715)); Value o_32057 = get(c2_32056, NM(30), SITE(36716));
(void)({ const double t58837 = (num(o_32057) * a2_32053); set(c2_32056, NM(30), Value(t58837), SITE(36717)); t58837; });
(void)({ const Value t58838 = c2_32056; ({ const Value t58839[] = {q2_32055, Value((num(x_32049) - (w_32051 / 2.0))), Value((num(y_32050) - (h4_32052 / 2.0))), Value(w_32051), Value(h4_32052)}; invoke(t58838, NM(47), SITE(36718), t58839, uint32_t(5)); }); });
(void)({ const Value t58840 = o_32057; set(c2_32056, NM(30), t58840, SITE(36719)); t58840; });
return undefined;
}
// function 120344
Value w3684(const Call& c) { (void)c;   const double N8_32658 = num(c.fn->held_()[0]); const Value a2_32652 = c.fn->held_()[1]; const Value b_32653 = c.fn->held_()[2]; const double H7_32657 = num(c.fn->held_()[3]);  Value __32661 = c[0]; Value q2_32662 = c[1]; 
double u_32663 = (num(q2_32662) / (N8_32658 - 1.0));
return listed({Value(({ double t60186 = (num(a2_32652) - 0.35); (t60186 + (((num(b_32653) - num(a2_32652)) + 0.7) * u_32663)); })), Value(((H7_32657 - 0.14) - (0.34 * Jpow(std::fabs(((2.0 * u_32663) - 1.0)), 3.0))))});
}
// canopy 120384
Value f3686(Value K2_32681, Value B14_32682, Value look7_32683, Value P15_32684, Value x_32685, Value front7_32686) { Globals& G = *now_; 
Value n3_32687 = get(get(K2_32681, NM(207), SITE(37477)), NM(65), SITE(37478)); const Value t60187 = K2_32681; needObject(t60187); Value c2_32688 = get(t60187, NM(186), SITE(37479)); double N8_32689 = 9.0; Value arch4_32690 = ({ const Value t60188 = global(NM(122), SITE(37480)); ({ const Value t60189[] = {made(SHAPE(6), {Value(N8_32689)}), Value(function(w3687, "", 2, {Value(N8_32689), x_32685}, 2))}; invoke(t60188, NM(123), SITE(37481), t60189, uint32_t(2)); }); });
if (!truthy(front7_32686)) {
{
for (Walk t60190(listed({Value((-0.92)), Value(0.92)})); t60190.next();) { Value q2_32696 = t60190.now();
(void)f3688(q2_32696, B14_32682, x_32685, P15_32684);
}
return undefined;
}
}
for (Walk t60191(listed({Value((-1.0)), Value(1.0)})); t60191.next();) { Value q2_32697 = t60191.now();
(void)f3688(q2_32697, B14_32682, x_32685, P15_32684);
}
(void)({ const Value t60192[] = {B14_32682, P15_32684, arch4_32690, Value(0.36), Value(double(i32((num(x_32685) * 7.0)) | i32(0.0)))}; call(G.sacks_3819, undefined, t60192, uint32_t(5)); });
(void)({ const Value t60193 = B14_32682; ({ const Value t60194[] = {listed({arch4_32690}), Value(Jmax(1.4, (0.06 * num(get(B14_32682, NM(302), SITE(37482)))))), Value(1.0), ({ const Value t60195[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(P15_32684, undefined, t60195, uint32_t(1)); })}; invoke(t60193, NM(210), SITE(37483), t60194, uint32_t(4)); }); });
if (less(n3_32687, Value(0.01), 1)) {
{
(void)({ const Value t60196 = c2_32688; invoke(t60196, NM(119), SITE(37484), nullptr, uint32_t(0)); });
(void)({ const Value t60197 = c2_32688; ({ const Value t60198[] = {({ const Value t60199 = B14_32682; ({ const Value t60200[] = {Value((num(x_32685) - 1.1))}; invoke(t60199, NM(477), SITE(37485), t60200, uint32_t(1)); }); }), ({ const Value t60201 = B14_32682; ({ const Value t60202[] = {Value(2.4), x_32685}; invoke(t60201, NM(560), SITE(37486), t60202, uint32_t(2)); }); })}; invoke(t60197, NM(326), SITE(37487), t60198, uint32_t(2)); }); });
(void)({ const Value t60203 = c2_32688; ({ const Value t60204[] = {({ const Value t60205 = B14_32682; ({ const Value t60206[] = {add(x_32685, Value(1.1))}; invoke(t60205, NM(477), SITE(37488), t60206, uint32_t(1)); }); }), ({ const Value t60207 = B14_32682; ({ const Value t60208[] = {Value(2.4), x_32685}; invoke(t60207, NM(560), SITE(37489), t60208, uint32_t(2)); }); })}; invoke(t60203, NM(276), SITE(37490), t60204, uint32_t(2)); }); });
(void)({ const Value t60211 = ({ const Value t60209 = K2_32681; ({ const Value t60210[] = {listed({Value(255.0), Value(236.0), Value(204.0)}), Value((0.95 * num(n3_32687)))}; invoke(t60209, NM(555), SITE(37491), t60210, uint32_t(2)); }); }); set(c2_32688, NM(289), t60211, SITE(37492)); t60211; });
(void)({ const double t60212 = Jmax(1.4, (0.05 * num(get(B14_32682, NM(302), SITE(37493))))); set(c2_32688, NM(290), Value(t60212), SITE(37494)); t60212; });
(void)({ const Value t60213 = c2_32688; invoke(t60213, NM(291), SITE(37495), nullptr, uint32_t(0)); });
(void)({ const Value t60214[] = {K2_32681, ({ const Value t60215 = B14_32682; ({ const Value t60216[] = {x_32685}; invoke(t60215, NM(477), SITE(37496), t60216, uint32_t(1)); }); }), ({ const Value t60217 = B14_32682; ({ const Value t60218[] = {Value(2.2), x_32685}; invoke(t60217, NM(560), SITE(37497), t60218, uint32_t(2)); }); }), Value((2.4 * num(get(B14_32682, NM(302), SITE(37498))))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.24 * num(n3_32687)))}; call(G.glowAt_3818, undefined, t60214, uint32_t(6)); });
}
}
return undefined;
}
Value w3686(const Call& c) { (void)c;  return Value(f3686(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 122263
Value w3753(const Call& c) { (void)c;   const Value c2_33118 = c.fn->held_()[0]; const Value x_33129 = c.fn->held_()[1]; const double u_33130 = num(c.fn->held_()[2]); const Value base11_33133 = c.fn->held_()[3]; const Value css12_33120 = c.fn->held_()[4]; const Value mixc18_33121 = c.fn->held_()[5]; const Value rock3_33138 = c.fn->held_()[6]; const Value L5_33119 = c.fn->held_()[7]; const Value far8_33125 = c.fn->held_()[8];  Value sun_33172 = c[0]; Value share9_33173 = c[1]; 
(void)({ const Value t61225 = c2_33118; invoke(t61225, NM(119), SITE(38156), nullptr, uint32_t(0)); });
{ double i_33174 = 0.0;
for (; (i_33174 <= 30.0); (i_33174 = (i_33174 + 1.0))) {
{
double r4_33175 = ((i_33174 / 30.0) * 9.0);
(void)({ const Value t61227 = c2_33118; const Value t61228 = element(t61227, (truthy(i_33174) ? TX(257) : TX(258))); ({ const Value t61229[] = {Value((num(x_33129) - ((num(sun_33172) * r4_33175) * u_33130))), Value(f3748((f3749(Value(((-num(sun_33172)) * r4_33175)), far8_33125) - 380.0), base11_33133, u_33130))}; call(t61228, t61227, t61229, uint32_t(2)); }); });
}
} }
(void)({ const Value t61230 = c2_33118; ({ const Value t61231[] = {Value((num(x_33129) - ((num(sun_33172) * 3.2) * u_33130))), base11_33133}; invoke(t61230, NM(276), SITE(38157), t61231, uint32_t(2)); }); });
(void)({ const Value t61232 = c2_33118; ({ const Value t61233[] = {add(x_33129, Value(((num(sun_33172) * 0.5) * u_33130))), base11_33133}; invoke(t61232, NM(276), SITE(38158), t61233, uint32_t(2)); }); });
(void)({ const Value t61234 = c2_33118; ({ const Value t61235[] = {Value((num(x_33129) - ((num(sun_33172) * 0.5) * u_33130))), Value(f3748(1700.0, base11_33133, u_33130))}; invoke(t61234, NM(276), SITE(38159), t61235, uint32_t(2)); }); });
(void)({ const Value t61236 = c2_33118; ({ const Value t61237[] = {add(x_33129, Value(((num(sun_33172) * 0.12) * u_33130))), Value(f3748(2700.0, base11_33133, u_33130))}; invoke(t61236, NM(276), SITE(38160), t61237, uint32_t(2)); }); });
(void)({ const Value t61238 = c2_33118; invoke(t61238, NM(277), SITE(38161), nullptr, uint32_t(0)); });
(void)({ const Value t61242 = ({ const Value t61239[] = {({ const Value t61240[] = {rock3_33138, ({ const Value t61241[] = {get(L5_33119, NM(13), SITE(38162)), get(L5_33119, NM(104), SITE(38163)), Value(0.4)}; call(mixc18_33121, undefined, t61241, uint32_t(3)); }), Value(0.5)}; call(mixc18_33121, undefined, t61240, uint32_t(3)); }), Value((((0.3 * num(get(L5_33119, NM(575), SITE(38164)))) + 0.1) * num(share9_33173)))}; call(css12_33120, undefined, t61239, uint32_t(2)); }); set(c2_33118, NM(27), t61242, SITE(38165)); t61242; });
(void)({ const Value t61243 = c2_33118; invoke(t61243, NM(204), SITE(38166), nullptr, uint32_t(0)); });
return undefined;
}
// function 123197
Value w3838(const Call& c) { (void)c;   const Value a2_33864 = c.fn->held_()[0]; const double g_33874 = num(c.fn->held_()[1]); const double h4_33873 = num(c.fn->held_()[2]); const Value w_33865 = c.fn->held_()[3];  Value __33888 = c[0]; Value e_33889 = c[1]; 
return listed({listed({add(a2_33864, Value(0.1)), Value(((g_33874 + (num(e_33889) * h4_33873)) + 1.0))}), listed({Value((num(add(a2_33864, w_33865)) - 0.1)), Value(((g_33874 + (num(e_33889) * h4_33873)) + 1.0))})});
}
// landmark2 123826
Value f3912(Value K2_34346) { Globals& G = *now_; 
Value q2_34347 = ({ const Value t63964[] = {K2_34346, get(K2_34346, NM(103), SITE(39558))}; call(G.lookAt2_3961, undefined, t63964, uint32_t(2)); });
if ((((!truthy(q2_34347) || !equal(get(q2_34347, NM(256), SITE(39559)), TX(773))) || (std::fabs(({ Value t63965 = get(q2_34347, NM(58), SITE(39560)); (num(t63965) - num(get(K2_34346, NM(103), SITE(39561)))); })) > 70.0)) || !truthy(G.hall2_3998))) {
return undefined;
}
(void)({ const Value t63966[] = {K2_34346, get(q2_34347, NM(58), SITE(39562))}; call(G.hall2_3998, undefined, t63966, uint32_t(2)); });
return undefined;
}
// rows5 129073
Value f4030(Value sc_35365, Value X_35366, Value z_35367, Value n3_35368, Value side8_35369) { Globals& G = *now_; 
Value w_35370 = get(sc_35365, NM(4), SITE(40915)); Value id_35371 = get(get(w_35370, NM(104), SITE(40916)), NM(80), SITE(40917)); Value sd_35372 = get(w_35370, NM(492), SITE(40918)); double o_35373 = (less(side8_35369, Value(0.0), 1) ? 700000.0 : 0.0); Value Q6_35374 = element(G.Z4_4160, n3_35368);
if (((!equal(id_35371, TX(560)) && !equal(id_35371, TX(509))) || less(Q6_35374, Value(3600.0), 1))) {
return null;
}
if (equal(id_35371, TX(560))) {
{
if ((less(Q6_35374, Value(900.0), 1) || less(Q6_35374, Value(68.0), 0))) {
return null;
}
Value a2_35378 = ({ const Value t66719 = w_35370; ({ const Value t66720[] = {X_35366, Value(function(w4031, "", 1, {}, 2))}; invoke(t66719, NM(267), SITE(40919), t66720, uint32_t(2)); }); });
if ((less(a2_35378, Value(0.5), 0) || less(({ const Value t66721[] = {({ Value t66724 = ({ const Value t66722[] = {sd_35372, add(Value(3500.0), n3_35368), Value(({ Value t66723 = add(X_35366, Value(o_35373)); (num(t66723) / (90.0 + (num(Q6_35374) * 0.5))); }))}; call(G.noise_269, undefined, t66722, uint32_t(3)); }); add(t66724, Value((num(a2_35378) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_267, undefined, t66721, uint32_t(3)); }), Value(0.5), 0))) {
return null;
}
Value d_35379 = get(sc_35365, NM(614), SITE(40920)); double f3_35380 = ({ Value t66727 = ({ const Value t66725[] = {d_35379, Value(104.0), Value(114.0)}; call(G.ease_267, undefined, t66725, uint32_t(3)); }); (num(t66727) * (1.0 - num(({ const Value t66726[] = {d_35379, Value(124.0), Value(136.0)}; call(G.ease_267, undefined, t66726, uint32_t(3)); })))); });
return made(SHAPE(650), {f1150(({ const Value t66728[] = {listed({Value(82.0), Value(112.0), Value(58.0)}), listed({Value(140.0), Value(166.0), Value(88.0)}), Value((0.8 * f3_35380))}; call(G.mixc6_4162, undefined, t66728, uint32_t(3)); }), undefined), Value(1.0), Value(Jmax(1.9, (num(Q6_35374) / 90.0))), add(Value(10.0), n3_35368)});
}
}
if (less(({ const Value t66729 = w_35370; ({ const Value t66730[] = {X_35366, Value(function(w4032, "", 1, {}, 2))}; invoke(t66729, NM(267), SITE(40921), t66730, uint32_t(2)); }); }), Value(0.6), 0)) {
return null;
}
bool tea2_35375 = less(({ const Value t66731 = w_35370; ({ const Value t66732[] = {X_35366, Value(function(w4033, "", 1, {}, 2))}; invoke(t66731, NM(267), SITE(40922), t66732, uint32_t(2)); }); }), Value(0.5), 1);
if (less(add(({ const Value t66733[] = {sd_35372, Value(1950.0), Value(({ double t66735 = ({ Value t66734 = add(X_35366, Value(o_35373)); (num(t66734) / num(add(Value(700.0), Q6_35374))); }); (t66735 + (num(n3_35368) * 1.7)); }))}; call(G.noise_269, undefined, t66733, uint32_t(3)); }), Value((tea2_35375 ? 0.62 : 0.34))), Value(0.0), 0)) {
return null;
}
Value k_35376 = (tea2_35375 ? TX(1289) : element(f3073(get(sc_35365, NM(614), SITE(40923)), Value(1.0)), 0.0)); Value c2_35377 = (equal(k_35376, TX(1289)) ? listed({Value(100.0), Value(122.0), Value(71.0)}) : (equal(k_35376, TX(496)) ? listed({Value(136.0), Value(140.0), Value(116.0)}) : (equal(k_35376, TX(50)) ? listed({Value(130.0), Value(152.0), Value(88.0)}) : (equal(k_35376, TX(57)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_35376, TX(2180)) ? listed({Value(196.0), Value(164.0), Value(80.0)}) : listed({Value(145.0), Value(138.0), Value(98.0)}))))));
return ((less(Q6_35374, Value(150.0), 0) && !tea2_35375) ? made(SHAPE(651), {c2_35377, Value(1.0), Value(1.0), add(Value(30.0), n3_35368)}) : made(SHAPE(652), {c2_35377, Value(1.0), Value((num(element(G.RISE3_4169, Q6_35374)) * (tea2_35375 ? 0.62 : 1.0))), Value(1.0), add(Value(30.0), n3_35368)}));
}
// A3 129416
Value f4085(Value f3_35813, Value o_35814, double y_35815, Value R6_35769, Value H7_35778, Value out10_35773) { 
Value z_35816 = ({ const Value t67299[] = {f3_35813, o_35814, Value(0.0)}; call(R6_35769, undefined, t67299, uint32_t(3)); });
return listed({element(z_35816, 0.0), Value(((num(H7_35778) - num(get(out10_35773, NM(8), SITE(41229)))) + y_35815)), element(z_35816, 2.0)});
}
// soft9 129677
double f4113(Value A3_36045, Value i_36046, Value j_36047, Value N8_35964) { 
Value q2_36048 = element(A3_36045, i_36046); double v_36049 = ({ double t67820 = (0.5 * num(element(q2_36048, j_36047))); (t67820 + (0.25 * num(({ Value t67819 = element(q2_36048, (num(j_36047) - 1.0)); add(t67819, element(q2_36048, add(j_36047, Value(1.0)))); })))); });
if ((!truthy(i_36046) || equal(i_36046, Value((num(N8_35964) - 1.0))))) {
return v_36049;
}
Value a2_36050 = element(A3_36045, (num(i_36046) - 1.0)); Value b_36051 = element(A3_36045, add(i_36046, Value(1.0)));
return ({ double t67825 = ((0.5 * v_36049) + (0.0625 * num(({ Value t67823 = ({ Value t67822 = ({ Value t67821 = element(a2_36050, (num(j_36047) - 1.0)); add(t67821, element(a2_36050, add(j_36047, Value(1.0)))); }); add(t67822, element(b_36051, (num(j_36047) - 1.0))); }); add(t67823, element(b_36051, add(j_36047, Value(1.0)))); })))); (t67825 + (0.125 * num(({ Value t67824 = element(a2_36050, j_36047); add(t67824, element(b_36051, j_36047)); })))); });
}
// function 129740
Value w4129(const Call& c) { (void)c;   const Value o_36115 = c.fn->held_()[0];   
return get(o_36115, NM(891), SITE(41799));
}
// face5 129901
Value f4187(Value sc_36257, Value L5_36258, Value a2_36259, Value b_36260, Value c2_36261, Value d_36262, Value cut3_36263, Value o_36264, Value rough_36265, Value afar2_36266) { Globals& G = *now_; if (missing(rough_36265)) rough_36265 = listed({Value(1.0), Value(1.0)}); if (missing(afar2_36266)) afar2_36266 = Value(false); 
Value Q6_36267 = f4186(sc_36257, cut3_36263); Value sd_36268 = get(get(sc_36257, NM(4), SITE(42040)), NM(492), SITE(42041)); double len3_36269 = ({ Value t68149 = get(b_36260, NM(103), SITE(42042)); (num(t68149) - num(get(a2_36259, NM(103), SITE(42043)))); }); Value id_36270 = get(get(get(sc_36257, NM(4), SITE(42044)), NM(104), SITE(42045)), NM(80), SITE(42046)); Value base11_36271 = ({ const Value t68150 = sc_36257; ({ const Value t68151[] = {({ const Value t68153 = ({ const Value t68152[] = {id_36270, get(cut3_36263, NM(83), SITE(42047))}; call(G.soilOf2_2518, undefined, t68152, uint32_t(2)); }); truthy(t68153) ? t68153 : get(get(a2_36259, NM(1195), SITE(42048)), NM(619), SITE(42049)); })}; invoke(t68150, NM(219), SITE(42050), t68151, uint32_t(1)); }); }); double n3_36272 = Jmax(1.0, Jround((len3_36269 / (truthy(afar2_36266) ? 3.4 : 1.15)))); double high4_36273 = ({ double t68156 = ({ Value t68154 = get(d_36262, NM(140), SITE(42051)); (num(t68154) - num(get(a2_36259, NM(140), SITE(42052)))); }); Jmax(t68156, ({ Value t68155 = get(c2_36261, NM(140), SITE(42053)); (num(t68155) - num(get(b_36260, NM(140), SITE(42054)))); })); }); double mAll_36275 = f4188(high4_36273, afar2_36266); double mid6_36276 = (num(({ Value t68157 = get(cut3_36263, NM(60), SITE(42055)); add(t68157, get(cut3_36263, NM(129), SITE(42056))); })) / 2.0); Value G22_36277 = Value(array());
Value body3_36279 = ({ const Value t68158 = sc_36257; ({ const Value t68159[] = {base11_36271, Value(0.32)}; invoke(t68158, NM(584), SITE(42057), t68159, uint32_t(2)); }); }); Value pale2_36280 = ({ const Value t68160 = sc_36257; ({ const Value t68161[] = {({ const Value t68162[] = {base11_36271, listed({Value(222.0), Value(212.0), Value(190.0)}), Value(0.16)}; call(G.mixc7_4190, undefined, t68162, uint32_t(3)); }), Value(0.5)}; invoke(t68160, NM(584), SITE(42058), t68161, uint32_t(2)); }); }); Value dark5_36281 = ({ const Value t68163[] = {({ const Value t68164 = sc_36257; ({ const Value t68165[] = {base11_36271, Value(0.2)}; invoke(t68164, NM(584), SITE(42059), t68165, uint32_t(2)); }); }), Value(0.62)}; call(G.dim5_4191, undefined, t68163, uint32_t(2)); });


{ double i_36308 = (-1.0);
for (; (i_36308 <= (n3_36272 + 1.0)); (i_36308 = (i_36308 + 1.0))) {
{
bool whole3_36309 = ((i_36308 <= 0.0) || (i_36308 >= n3_36272)); Value X_36310 = ({ Value t68170 = get(a2_36259, NM(103), SITE(42060)); add(t68170, Value(((len3_36269 * ({ double t68169 = i_36308; (t68169 + (whole3_36309 ? 0.0 : (0.62 * (num(({ const Value t68167[] = {sd_36268, Value(995.0), Value(({ double t68168 = Jround((num(get(a2_36259, NM(103), SITE(42061))) * 2.0)); (t68168 + i_36308); }))}; call(G.hash_268, undefined, t68167, uint32_t(3)); })) - 0.5)))); })) / n3_36272))); }); double u_36311 = ((num(X_36310) - num(get(a2_36259, NM(103), SITE(42062)))) / len3_36269); Value F6_36312 = ({ const Value t68171[] = {get(a2_36259, NM(124), SITE(42063)), get(b_36260, NM(124), SITE(42064)), Value(u_36311)}; call(G.lerp32_4221, undefined, t68171, uint32_t(3)); }); Value K2_36313 = ({ const Value t68172[] = {get(d_36262, NM(124), SITE(42065)), get(c2_36261, NM(124), SITE(42066)), Value(u_36311)}; call(G.lerp32_4221, undefined, t68172, uint32_t(3)); }); double H7_36314 = ({ Value t68173 = element(K2_36313, 1.0); (num(t68173) - num(element(F6_36312, 1.0))); }); double ox_36315 = (({ Value t68174 = element(K2_36313, 0.0); (num(t68174) - num(element(F6_36312, 0.0))); }) / 2.5); double oz_36316 = (({ Value t68175 = element(K2_36313, 2.0); (num(t68175) - num(element(F6_36312, 2.0))); }) / 2.5); Value big4_36317 = ({ const Value t68176[] = {Value((H7_36314 / 3.5))}; call(G.clamp4_264, undefined, t68176, uint32_t(1)); }); double lip_36318 = (equal(get(Q6_36267, NM(152), SITE(42067)), Value(23.0)) ? 0.0 : ({ double t68178 = (num(big4_36317) * Jmin(1.7, (H7_36314 * 0.24))); (t68178 * num(({ Value t68177 = f4191(985.0, (num(X_36310) / 8.5), sd_36268); add(t68177, Value((0.7 * num(f4191(986.0, (num(X_36310) / 2.6), sd_36268))))); }))); })); double rib_36319 = Jpow((1.0 - std::fabs(num(f4191(987.0, (num(X_36310) / num(get(Q6_36267, NM(96), SITE(42068)))), sd_36268)))), 2.0); double rib2_36320 = std::fabs(num(f4191(988.0, (num(X_36310) / (num(get(Q6_36267, NM(96), SITE(42069))) * 0.32)), sd_36268))); double rub3_36321 = ({ double t68183 = ({ double t68181 = (num(get(Q6_36267, NM(191), SITE(42070))) * num(big4_36317)); (t68181 * num(({ const Value t68179[] = {Value(({ double t68180 = (0.2 + (1.2 * num(f4191(989.0, (num(X_36310) / 6.2), sd_36268)))); (t68180 + (0.6 * num(f4191(992.0, (num(X_36310) / 2.1), sd_36268)))); })), Value(0.0), Value(1.3)}; call(G.clamp4_264, undefined, t68179, uint32_t(3)); }))); }); (t68183 * (0.6 + (0.55 * num(({ const Value t68182[] = {sd_36268, Value(997.0), Value(Jround((num(X_36310) * 4.0)))}; call(G.hash_268, undefined, t68182, uint32_t(3)); }))))); }); Value l_36322 = Value(array()); double T03_36323 = Jmax(1.0, (H7_36314 / num(get(Q6_36267, NM(819), SITE(42071))))); Value end2_36324 = ((i_36308 <= 0.0) ? element(rough_36265, 0.0) : ((i_36308 >= n3_36272) ? element(rough_36265, 1.0) : Value(1.0))); double m3_36325 = (!truthy(end2_36324) ? 1.0 : (whole3_36309 ? f4188(H7_36314, afar2_36266) : mAll_36275));
(void)({ const Value t68184 = G22_36277; ({ const Value t68185[] = {l_36322}; invoke(t68184, NM(2), SITE(42072), t68185, uint32_t(1)); }); });
if (!truthy(end2_36324)) {
{
for (Walk t68186(listed({Value(0.0), Value(1.0)})); t68186.next();) { Value e_36326 = t68186.now();
(void)({ const Value t68187 = l_36322; ({ const Value t68188[] = {made(SHAPE(664), {(truthy(e_36326) ? K2_36313 : F6_36312), X_36310, Value((num(e_36326) * H7_36314)), Value(f4190(X_36310, (num(e_36326) * H7_36314), mid6_36276, Q6_36267, cut3_36263, sd_36268)), Value(0.5), Value(0.0), Value(H7_36314), null, Value(0.0), null, e_36326})}; invoke(t68187, NM(2), SITE(42073), t68188, uint32_t(1)); }); });
}
continue;
}
}
{ double e_36327 = 0.0;
for (; (e_36327 <= m3_36325); (e_36327 = (e_36327 + 1.0))) {
{
double v_36328 = (e_36327 / m3_36325); double y_36329 = ((e_36327 == m3_36325) ? H7_36314 : Jmax(0.0, (((H7_36314 * 0.985) + lip_36318) * (v_36328 + (((whole3_36309 || !truthy(e_36327)) || (e_36327 >= (m3_36325 - 1.0))) ? 0.0 : ((0.62 / m3_36325) * (num(({ const Value t68190[] = {sd_36268, Value(993.0), Value(Jround((num(X_36310) * 4.0))), Value(e_36327)}; call(G.hash_268, undefined, t68190, uint32_t(4)); })) - 0.5))))))); double bed3_36330 = f4190(X_36310, y_36329, mid6_36276, Q6_36267, cut3_36263, sd_36268); double k_36331 = std::floor(bed3_36330); Value t_36332 = ({ const Value t68191[] = {get(cut3_36263, NM(495), SITE(42074)), Value(k_36331), Value(2.0)}; call(G.hash_268, undefined, t68191, uint32_t(3)); }); Value block8_36333 = ({ const Value t68192[] = {Value(((num(get(cut3_36263, NM(495), SITE(42075))) * 31.0) + k_36331)), Value(std::floor(({ Value t68194 = add(X_36310, Value((3.0 * num(({ const Value t68193[] = {get(cut3_36263, NM(495), SITE(42076)), Value(k_36331), Value(9.0)}; call(G.hash_268, undefined, t68193, uint32_t(3)); }))))); (num(t68194) / ((num(get(Q6_36267, NM(819), SITE(42077))) * 1.3) + 1.1)); }))), Value(4.0)}; call(G.hash_268, undefined, t68192, uint32_t(3)); }); Value stair_36334 = (equal(get(Q6_36267, NM(152), SITE(42078)), Value(21.0)) ? ({ const Value t68195[] = {Value(v_36328), ({ const Value t68196[] = {Value((((k_36331 + 0.5) + (0.5 * num(t_36332))) / T03_36323))}; call(G.clamp4_264, undefined, t68196, uint32_t(1)); }), Value(0.75)}; call(G.mix3_265, undefined, t68195, uint32_t(3)); }) : Value(v_36328));
Value back6_36335 = Value(({ double t68201 = (0.12 + (num(get(Q6_36267, NM(245), SITE(42079))) * num(stair_36334))); (t68201 + (num(big4_36317) * ({ double t68200 = ({ double t68197 = ((num(get(Q6_36267, NM(339), SITE(42080))) * (1.0 - rib_36319)) * (0.45 + (0.4 * v_36328))); (t68197 + ((0.35 * num(get(Q6_36267, NM(339), SITE(42081)))) * rib2_36320)); }); (t68200 + ({ Value t68199 = get(Q6_36267, NM(143), SITE(42082)); (num(t68199) * (({ double t68198 = (0.55 * num(block8_36333)); (t68198 + (0.45 * num(t_36332))); }) - 0.3)); })); }))); }));
if ((e_36327 == 0.0)) {
(void)(back6_36335 = Value(((-0.12) - (0.75 * rub3_36321))));
} else {
if ((y_36329 < rub3_36321)) {
(void)(back6_36335 = Value(({ Value t68203 = back6_36335; Jmin(num(t68203), (((-0.05) - (0.75 * (rub3_36321 - y_36329))) + (0.32 * (num(({ const Value t68202[] = {sd_36268, Value(998.0), Value(Jround((num(X_36310) * 4.0))), Value(e_36327)}; call(G.hash_268, undefined, t68202, uint32_t(4)); })) - 0.5)))); })));
}
}
(void)(back6_36335 = ((e_36327 == m3_36325) ? Value(2.5) : ({ const Value t68204[] = {back6_36335, Value((-0.8)), Value(2.3)}; call(G.clamp4_264, undefined, t68204, uint32_t(3)); })));
if ((e_36327 == (m3_36325 - 1.0))) {
(void)(back6_36335 = ({ const Value t68205[] = {back6_36335, Value(1.0), Value(2.2)}; call(G.clamp4_264, undefined, t68205, uint32_t(3)); }));
}
(void)({ const Value t68206 = l_36322; ({ const Value t68207[] = {made(SHAPE(664), {listed({({ Value t68208 = element(F6_36312, 0.0); add(t68208, Value((ox_36315 * num(back6_36335)))); }), Value(({ Value t68209 = add(element(F6_36312, 1.0), Value(y_36329)); (num(t68209) - ((e_36327 == 0.0) ? 0.08 : 0.0)); })), ({ Value t68210 = element(F6_36312, 2.0); add(t68210, Value((oz_36316 * num(back6_36335)))); })}), X_36310, Value(y_36329), Value(bed3_36330), t_36332, Value(((y_36329 < (rub3_36321 * 1.05)) ? 1.0 : 0.0)), Value(H7_36314), null, Value(0.0), null, Value(v_36328)})}; invoke(t68206, NM(2), SITE(42083), t68207, uint32_t(1)); }); });
}
} }
}
} }
double ax2_36284 = ({ Value t68211 = element(get(b_36260, NM(124), SITE(42084)), 0.0); (num(t68211) - num(element(get(a2_36259, NM(124), SITE(42085)), 0.0))); }); double az_36285 = ({ Value t68212 = element(get(b_36260, NM(124), SITE(42086)), 2.0); (num(t68212) - num(element(get(a2_36259, NM(124), SITE(42087)), 2.0))); }); double al_36286 = ({ const double t68213 = Jhypot(ax2_36284, az_36285); truthy(t68213) ? t68213 : 1.0; }); double dx_36287 = (ax2_36284 / al_36286); double dz_36288 = (az_36285 / al_36286); double ux_36289 = ({ Value t68214 = element(get(d_36262, NM(124), SITE(42088)), 0.0); (num(t68214) - num(element(get(a2_36259, NM(124), SITE(42089)), 0.0))); }); double uz_36290 = ({ Value t68215 = element(get(d_36262, NM(124), SITE(42090)), 2.0); (num(t68215) - num(element(get(a2_36259, NM(124), SITE(42091)), 2.0))); }); double ul_36291 = ({ const double t68216 = Jhypot(ux_36289, uz_36290); truthy(t68216) ? t68216 : 1.0; }); double bx4_36292 = (ux_36289 / ul_36291); double bz_36293 = (uz_36290 / ul_36291);

{ double i_36338 = 1.0;
for (; ({ double t68218 = i_36338; (t68218 < (num(lengthOf(G22_36277, SITE(42092))) - 1.0)); }); (i_36338 = (i_36338 + 1.0))) {
{ double e_36339 = 0.0; double m3_36340 = (num(lengthOf(element(G22_36277, i_36338), SITE(42093))) - 1.0);
for (; (e_36339 <= m3_36340); (e_36339 = (e_36339 + 1.0))) {
{
Value q2_36341 = ({ Value t68220 = element(G22_36277, i_36338); element(t68220, e_36339); }); Value l_36342 = ({ Value t68221 = element(G22_36277, (i_36338 - 1.0)); f4192(t68221, (e_36339 / m3_36340)); }); Value r4_36343 = ({ Value t68222 = element(G22_36277, (i_36338 + 1.0)); f4192(t68222, (e_36339 / m3_36340)); }); Value up6_36344 = get(({ Value t68223 = element(G22_36277, i_36338); element(t68223, Jmin(m3_36340, (e_36339 + 1.0))); }), NM(124), SITE(42094)); Value lo_36345 = get(({ Value t68224 = element(G22_36277, i_36338); element(t68224, Jmax(0.0, (e_36339 - 1.0))); }), NM(124), SITE(42095)); double lean6_36348 = ({ double t68227 = ({ double t68225 = f4193(up6_36344, bx4_36292, bz_36293); (t68225 - f4193(lo_36345, bx4_36292, bz_36293)); }); (t68227 / Jmax(0.15, ({ Value t68226 = element(up6_36344, 1.0); (num(t68226) - num(element(lo_36345, 1.0))); }))); }); double deep4_36349 = ({ double t68231 = (({ double t68230 = ({ double t68229 = ({ double t68228 = f4193(l_36342, bx4_36292, bz_36293); (t68228 + f4193(r4_36343, bx4_36292, bz_36293)); }); (t68229 + f4193(up6_36344, bx4_36292, bz_36293)); }); (t68230 + f4193(lo_36345, bx4_36292, bz_36293)); }) / 4.0); (t68231 - f4193(get(q2_36341, NM(124), SITE(42096)), bx4_36292, bz_36293)); });
double k_36350 = ({ double t68238 = ({ double t68234 = (1.0 + (0.34 * num(({ const Value t68232[] = {Value(deep4_36349), Value((-0.6)), Value(0.5)}; call(G.clamp4_264, undefined, t68232, uint32_t(3)); })))); (t68234 * (1.0 + (({ Value t68233 = get(Q6_36267, NM(372), SITE(42097)); (num(t68233) * (num(get(q2_36341, NM(174), SITE(42098))) - 0.5)); }) * 2.0))); }); (t68238 * num(({ const Value t68235[] = {Value(0.86), Value(1.04), ({ const Value t68236[] = {get(q2_36341, NM(8), SITE(42099)), Value(0.0), ({ const Value t68237[] = {Value((num(get(q2_36341, NM(542), SITE(42100))) * 0.6)), Value(0.1), Value(3.5)}; call(G.clamp4_264, undefined, t68237, uint32_t(3)); })}; call(G.ease_267, undefined, t68236, uint32_t(3)); })}; call(G.mix3_265, undefined, t68235, uint32_t(3)); }))); });
if (truthy(get(q2_36341, NM(191), SITE(42101)))) {
{
Value h5_36353 = ({ const Value t68239[] = {sd_36268, Value(999.0), Value(Jround((num(get(q2_36341, NM(477), SITE(42102))) * 4.0))), Value(e_36339)}; call(G.hash_268, undefined, t68239, uint32_t(4)); });
(void)({ const Value t68242 = ({ const Value t68240[] = {({ const Value t68241[] = {body3_36279, pale2_36280, Value((0.7 * num(h5_36353)))}; call(G.mixc7_4190, undefined, t68241, uint32_t(3)); }), Value((k_36350 * (0.8 + (0.22 * num(h5_36353)))))}; call(G.dim5_4191, undefined, t68240, uint32_t(2)); }); set(q2_36341, NM(186), t68242, SITE(42103)); t68242; });
(void)({ const Value t68246 = ((less(h5_36353, Value(0.45), 0) && less(get(Q6_36267, NM(97), SITE(42106)), Value(0.2), 1)) ? ({ const Value t68243[] = {f4189(({ const Value t68244[] = {Value((({ Value t68245 = get(q2_36341, NM(477), SITE(42104)); (num(t68245) - num(get(a2_36259, NM(103), SITE(42105)))); }) / len3_36269))}; call(G.clamp4_264, undefined, t68244, uint32_t(1)); }), sc_36257, d_36262, c2_36261), Value(k_36350)}; call(G.dim5_4191, undefined, t68243, uint32_t(2)); }) : dark5_36281); set(q2_36341, NM(1801), t68246, SITE(42107)); t68246; });
(void)({ const double t68247 = (less(h5_36353, Value(0.45), 0) ? 0.36 : 0.2); set(q2_36341, NM(103), Value(t68247), SITE(42108)); t68247; });
}
} else {
{
(void)({ const Value t68250 = ({ const Value t68248[] = {({ const Value t68249[] = {body3_36279, pale2_36280, Value((0.5 * num(get(q2_36341, NM(174), SITE(42109)))))}; call(G.mixc7_4190, undefined, t68249, uint32_t(3)); }), Value(k_36350)}; call(G.dim5_4191, undefined, t68248, uint32_t(2)); }); set(q2_36341, NM(186), t68250, SITE(42110)); t68250; });
Value flat12_36354 = ({ const Value t68251[] = {Value(((lean6_36348 - 0.45) * 1.1))}; call(G.clamp4_264, undefined, t68251, uint32_t(1)); }); Value g_36355 = ((e_36339 >= (m3_36340 - 1.0)) ? Value(((e_36339 == m3_36340) ? 1.0 : 0.55)) : ({ const Value t68252[] = {Value(({ double t68255 = ({ Value t68253 = get(Q6_36267, NM(97), SITE(42111)); (num(t68253) * num(add(flat12_36354, Value((0.35 * num(get(q2_36341, NM(296), SITE(42112)))))))); }); (t68255 * (0.4 + (1.6 * num(({ const Value t68254[] = {sd_36268, Value(994.0), Value((num(get(q2_36341, NM(477), SITE(42113))) / 5.0)), Value((num(get(q2_36341, NM(8), SITE(42114))) / 3.0))}; call(G.noise2_270, undefined, t68254, uint32_t(4)); }))))); }))}; call(G.clamp4_264, undefined, t68252, uint32_t(1)); }));
(void)({ const Value t68256 = g_36355; set(q2_36341, NM(103), t68256, SITE(42115)); t68256; });
(void)({ const Value t68261 = (less(g_36355, Value(0.0), 1) ? ({ const Value t68257[] = {f4189(({ const Value t68258[] = {Value((({ Value t68259 = get(q2_36341, NM(477), SITE(42116)); (num(t68259) - num(get(a2_36259, NM(103), SITE(42117)))); }) / len3_36269))}; call(G.clamp4_264, undefined, t68258, uint32_t(1)); }), sc_36257, d_36262, c2_36261), ({ const Value t68260[] = {Value(k_36350), Value(0.8), Value(1.08)}; call(G.clamp4_264, undefined, t68260, uint32_t(3)); })}; call(G.dim5_4191, undefined, t68257, uint32_t(2)); }) : dark5_36281); set(q2_36341, NM(1801), t68261, SITE(42118)); t68261; });
}
}
}
} }
} }

Value S44_36296 = get(Q6_36267, NM(152), SITE(42119));
{ double i_36371 = 1.0;
for (; ({ double t68263 = i_36371; (t68263 < (num(lengthOf(G22_36277, SITE(42120))) - 2.0)); }); (i_36371 = (i_36371 + 1.0))) {
{
Value A3_36372 = element(G22_36277, i_36371); Value B14_36373 = element(G22_36277, (i_36371 + 1.0)); double ma_36374 = (num(lengthOf(A3_36372, SITE(42121))) - 2.0); double mb_36375 = (num(lengthOf(B14_36373, SITE(42122))) - 2.0);
if ((ma_36374 == mb_36375)) {
{
{ double e_36376 = 0.0;
for (; (e_36376 < ma_36374); (e_36376 = (e_36376 + 1.0))) {
{
Value p_36377 = element(A3_36372, e_36376); Value q2_36378 = element(B14_36373, e_36376); Value r4_36379 = element(B14_36373, (e_36376 + 1.0)); Value t_36380 = element(A3_36372, (e_36376 + 1.0));
if (less(({ const Value t68265[] = {sd_36268, Value(996.0), Value(Jround((num(get(p_36377, NM(477), SITE(42123))) * 4.0))), Value(e_36376)}; call(G.hash_268, undefined, t68265, uint32_t(4)); }), Value(0.5), 0)) {
{
(void)f4196(t_36380, p_36377, q2_36378, L5_36258, S44_36296, o_36264, bx4_36292, bz_36293, Q6_36267, dx_36287, dz_36288);
(void)f4196(t_36380, q2_36378, r4_36379, L5_36258, S44_36296, o_36264, bx4_36292, bz_36293, Q6_36267, dx_36287, dz_36288);
}
} else {
{
(void)f4196(p_36377, q2_36378, r4_36379, L5_36258, S44_36296, o_36264, bx4_36292, bz_36293, Q6_36267, dx_36287, dz_36288);
(void)f4196(p_36377, r4_36379, t_36380, L5_36258, S44_36296, o_36264, bx4_36292, bz_36293, Q6_36267, dx_36287, dz_36288);
}
}
}
} }
}
} else {
{ double x_36381 = 0.0; double y_36382 = 0.0;
for (; ((x_36381 < ma_36374) || (y_36382 < mb_36375)); ) {
if (((y_36382 >= mb_36375) || ((x_36381 < ma_36374) && ({ double t68267 = ((x_36381 + 1.0) / ma_36374); (t68267 <= ((y_36382 + 1.0) / mb_36375)); })))) {
{
(void)({ Value t68268 = element(A3_36372, (x_36381 + 1.0)); Value t68269 = element(A3_36372, x_36381); f4196(t68268, t68269, element(B14_36373, y_36382), L5_36258, S44_36296, o_36264, bx4_36292, bz_36293, Q6_36267, dx_36287, dz_36288); });
(x_36381 = (x_36381 + 1.0));
}
} else {
{
(void)({ Value t68270 = element(B14_36373, (y_36382 + 1.0)); Value t68271 = element(A3_36372, x_36381); f4196(t68270, t68271, element(B14_36373, y_36382), L5_36258, S44_36296, o_36264, bx4_36292, bz_36293, Q6_36267, dx_36287, dz_36288); });
(y_36382 = (y_36382 + 1.0));
}
}
} }
}
}
} }
Value D11_36298 = ({ Value t68272 = element(G22_36277, 1.0); element(t68272, (num(lengthOf(element(G22_36277, 1.0), SITE(42124))) - 1.0)); }); Value C7_36299 = ({ Value t68273 = element(G22_36277, (num(lengthOf(G22_36277, SITE(42125))) - 2.0)); element(t68273, (num(lengthOf(element(G22_36277, (num(lengthOf(G22_36277, SITE(42126))) - 2.0)), SITE(42127))) - 1.0)); }); Value top3_36300 = ({ const Value t68276 = ({ const Value t68274 = G22_36277; ({ const Value t68275[] = {Value(1.0), Value((-1.0))}; invoke(t68274, NM(74), SITE(42128), t68275, uint32_t(2)); }); }); ({ const Value t68277[] = {Value(function(w4197, "", 1, {}, 2))}; invoke(t68276, NM(16), SITE(42129), t68277, uint32_t(1)); }); }); double h4_36301 = double(i32(num(lengthOf(top3_36300, SITE(42130)))) >> (u32(1.0) & 31));
{ double i_36384 = 0.0;
for (; ({ double t68279 = (i_36384 + 1.0); less(Value(t68279), lengthOf(top3_36300, SITE(42131)), 0); }); (i_36384 = (i_36384 + 1.0))) {
(void)({ Value t68280 = ((i_36384 < h4_36301) ? D11_36298 : C7_36299); Value t68281 = element(top3_36300, i_36384); f4196(t68280, t68281, element(top3_36300, (i_36384 + 1.0)), L5_36258, S44_36296, o_36264, bx4_36292, bz_36293, Q6_36267, dx_36287, dz_36288); });
} }
(void)f4196(D11_36298, element(top3_36300, h4_36301), C7_36299, L5_36258, S44_36296, o_36264, bx4_36292, bz_36293, Q6_36267, dx_36287, dz_36288);
return undefined;
}
// r4 130418
Value f4268(Value e_37041, Value sd_37021, Value P15_37011, Box* i_37025) { Globals& G = *now_; 
return ({ const Value t69411[] = {sd_37021, add(Value(1850.0), e_37041), ({ double t69412 = (num(get(P15_37011, NM(495), SITE(42842))) * 64.0); add(Value(t69412), i_37025->v); })}; call(G.hash_268, undefined, t69411, uint32_t(3)); });
}
Value w4268(const Call& c) { (void)c; const Value sd_37021 = c.fn->held_()[0]; const Value P15_37011 = c.fn->held_()[1]; Box* i_37025 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f4268(c[0], sd_37021, P15_37011, i_37025)); }
// col 130647
Value f4316(Value X_37341, Value C7_37336, Value sc_37326, Value out10_37329) { 
Value p_37342 = ({ const Value t69924 = C7_37336; ({ const Value t69925[] = {X_37341}; invoke(t69924, NM(75), SITE(43237), t69925, uint32_t(1)); }); });
if (!truthy(p_37342)) {
(void)({ const Value t69926 = C7_37336; ({ const Value t69927[] = {X_37341, (p_37342 = ({ const Value t69928 = sc_37326; ({ const Value t69929[] = {X_37341, out10_37329}; invoke(t69928, NM(178), SITE(43238), t69929, uint32_t(2)); }); }))}; invoke(t69926, NM(76), SITE(43239), t69927, uint32_t(2)); }); });
}
return p_37342;
}
// ww 134698
double f4476(Value X_38644) { Globals& G = *now_; 
return ({ double t71941 = (0.15 - (0.0011 * num(({ const Value t71940[] = {X_38644, Value(0.0), Value(86.0)}; call(G.clamp4_264, undefined, t71940, uint32_t(3)); })))); (t71941 + (0.035 * std::sin((num(X_38644) / 2.3)))); });
}
// apart3 137386
Value f4585(Value l_39560) { 
Value box11_39561 = ({ const Value t73593 = l_39560; ({ const Value t73594[] = {Value(function(w4586, "", 1, {}, 2))}; invoke(t73593, NM(16), SITE(45335), t73594, uint32_t(1)); }); }); double G22_39563 = 0.05;
Value by3_39565 = ({ const Value t73599 = ({ const Value t73597 = ({ const Value t73595 = l_39560; ({ const Value t73596[] = {Value(function(w4590, "", 2, {}, 2))}; invoke(t73595, NM(16), SITE(45336), t73596, uint32_t(1)); }); }); ({ const Value t73598[] = {Value(function(w4591, "", 1, {l_39560}, 2))}; invoke(t73597, NM(70), SITE(45337), t73598, uint32_t(1)); }); }); ({ const Value t73600[] = {Value(function(w4592, "", 2, {l_39560}, 2))}; invoke(t73599, NM(78), SITE(45338), t73600, uint32_t(1)); }); });
(void)({ const Value t73601 = by3_39565; ({ const Value t73602[] = {Value(function(w4593, "", 2, {l_39560, by3_39565, Value(G22_39563), box11_39561}, 2))}; invoke(t73601, NM(21), SITE(45339), t73602, uint32_t(1)); }); });
return undefined;
}
// function 137608
Value w4609(const Call& c) { (void)c;     Value a2_39643 = c[0]; Value b_39644 = c[1]; 
return Value((num(a2_39643) - num(b_39644)));
}
// function 137645
Value w4619(const Call& c) { (void)c;     Value q2_39672 = c[0]; 
return element(q2_39672, 0.0);
}
// function 138127
Value w4719(const Call& c) { (void)c;   Box* b_40180 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double mid6_40181 = num(c.fn->held_()[1]); const double low9_40177 = num(c.fn->held_()[2]);  Value s2_40232 = c[0]; 
return Value(((((({ Value t74669 = get(s2_40232, NM(129), SITE(46249)); less(t74669, add(b_40180->v, Value(1.0)), 0); }) && (mid6_40181 > (num(get(s2_40232, NM(321), SITE(46250))) - 0.9))) && less(Value(mid6_40181), add(get(s2_40232, NM(322), SITE(46251)), Value(0.9)), 0)) && less(get(s2_40232, NM(368), SITE(46252)), Value((low9_40177 + 2.0)), 0)) && !equal(get(s2_40232, NM(1869), SITE(46253)), TX(2611))));
}
// up6 140345
Value f4928(Value p_41585, double h4_41586) { 
return listed({element(p_41585, 0.0), add(element(p_41585, 1.0), Value(h4_41586)), element(p_41585, 2.0)});
}
// clearOf 140483
Value w4941(const Call& c) { Globals& G = *now_; (void)c;   const Value list5_41716 = c.fn->held_()[0];  Value X_41719 = c[0]; Value r4_41720 = c[1]; 
return ({ const Value t77305[] = {list5_41716, X_41719, r4_41720}; call(G.clear_1032, undefined, t77305, uint32_t(3)); });
}
// function 140723
Value w4996(const Call& c) { (void)c;     Value v_42043 = c[0]; 
return Value((num(v_42043) * 0.95));
}
// function 143981
Value w5041(const Call& c) { (void)c;     Value v_42286 = c[0]; 
return Value((-num(v_42286)));
}
// Q6 144766
Value f5202(Value q2_43128, double k_43129, Value n4_43130, Value put7_42516, Value V5_42515, Value len3_42474) { 
for (Walk t79705(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t79705.next();) { Value i_43131 = t79705.now();
(void)({ Value t79706 = element(q2_43128, i_43131); f5112(t79706, listed({Value(0.0), Value(0.0)}), Value(k_43129), Value(0.0), n4_43130, V5_42515, len3_42474); });
}
return undefined;
}
// function 144785
Value w5203(const Call& c) { (void)c;     Value p_43157 = c[0]; Value q2_43158 = c[1]; 
return (({ Value t79707 = get(q2_43158, NM(7), SITE(49422)); less(t79707, get(p_43157, NM(7), SITE(49423)), 1); }) ? q2_43158 : p_43157);
}
// function 145299
Value w5273(const Call& c) { (void)c;   const Value at19_43547 = c.fn->held_()[0];  Value q2_43569 = c[0]; 
return f5270(({ Arr* t79967 = array(1); spread(t79967, q2_43569); const Value t79967r = call(at19_43547, undefined, t79967->a, uint32_t(t79967->n)); keep(t79967); t79967r; }));
}
// function 145871
Value w5285(const Call& c) { Globals& G = *now_; (void)c;     Value e_43620 = c[0]; 
return Value(!truthy(({ const Value t80040 = G.SPECIAL_4787; ({ const Value t80041[] = {element(e_43620, 1.0)}; invoke(t80040, NM(84), SITE(49593), t80041, uint32_t(1)); }); })));
}
// function 148222
Value w5320(const Call& c) { (void)c;     Value a2_43964 = c[0]; Value b2_43965 = c[1]; 
return Value(({ Value t80725 = get(b2_43965, NM(550), SITE(50095)); (num(t80725) - num(get(a2_43964, NM(550), SITE(50096)))); }));
}
// function 148226
Value w5322(const Call& c) { (void)c;   const Value k_43968 = c.fn->held_()[0];  Value n4_43971 = c[0]; Value i_43972 = c[1]; 
return Value((num(n4_43971) * num(element(k_43968, i_43972))));
}
// face7 154397
Value f5371(Value l_44433, double v_44434, Value x_44403, Value P15_44418, Value light5_44409, Value c2_44417) { Globals& G = *now_; 
(void)({ const Value t81754 = x_44403; invoke(t81754, NM(119), SITE(50797), nullptr, uint32_t(0)); });
(void)({ const Value t81755 = l_44433; ({ const Value t81756[] = {Value(function(w5372, "", 2, {x_44403, P15_44418}, 2))}; invoke(t81755, NM(21), SITE(50798), t81756, uint32_t(1)); }); });
(void)({ const Value t81757 = x_44403; invoke(t81757, NM(277), SITE(50799), nullptr, uint32_t(0)); });
(void)({ const Value t81759 = ({ const Value t81758[] = {f5368(v_44434, light5_44409, c2_44417)}; call(G.css8_5099, undefined, t81758, uint32_t(1)); }); set(x_44403, NM(27), t81759, SITE(50800)); t81759; });
(void)({ const Value t81760 = x_44403; invoke(t81760, NM(204), SITE(50801), nullptr, uint32_t(0)); });
(void)({ const Value t81762 = ({ const Value t81761[] = {f5368(v_44434, light5_44409, c2_44417)}; call(G.css8_5099, undefined, t81761, uint32_t(1)); }); set(x_44403, NM(289), t81762, SITE(50802)); t81762; });
(void)({ const double t81763 = 1.0; set(x_44403, NM(290), Value(t81763), SITE(50803)); t81763; });
(void)({ const Value t81764 = x_44403; invoke(t81764, NM(291), SITE(50804), nullptr, uint32_t(0)); });
return undefined;
}
// along3 156506
bool f5436(Value a2_44778, Value b_44779, double ds_44780, double dy_44781, double ox_44782, double oy_44783, double hs_44784, Value hw_44785) { 
double ds0_44786 = std::fabs(({ Value t82434 = get(b_44779, NM(2039), SITE(51223)); (num(t82434) - num(get(a2_44778, NM(2039), SITE(51224)))); })); double dy0_44787 = std::fabs(({ Value t82435 = get(b_44779, NM(865), SITE(51225)); (num(t82435) - num(get(a2_44778, NM(865), SITE(51226)))); })); bool apartS_44788 = (ds0_44786 >= (hs_44784 - 0.02)); bool apartY_44789 = (dy0_44787 >= (num(hw_44785) - 0.02));
return ((apartS_44788 == apartY_44789) ? (ox_44782 < (oy_44783 * 2.0)) : apartS_44788);
}
// rnd4 172506
double f5755(Value s2_46222) { 
(void)({ const double t85414 = double(i32(num(add(get(s2_46222, NM(61), SITE(54094)), Value(1831565813.0)))) | i32(0.0)); set(s2_46222, NM(61), Value(t85414), SITE(54095)); t85414; });
double t_46223 = ({ double t85416 = ({ Value t85415 = get(s2_46222, NM(61), SITE(54096)); double(i32(num(t85415)) ^ i32(double(u32(num(get(s2_46222, NM(61), SITE(54097)))) >> (u32(15.0) & 31)))); }); Jimul(t85416, double(i32(1.0) | i32(num(get(s2_46222, NM(61), SITE(54098)))))); });
(void)(t_46223 = ({ double t85420 = ({ double t85419 = t_46223; (t85419 + ({ double t85418 = ({ double t85417 = t_46223; double(i32(t85417) ^ i32(double(u32(t_46223) >> (u32(7.0) & 31)))); }); Jimul(t85418, double(i32(61.0) | i32(t_46223))); })); }); double(i32(t85420) ^ i32(t_46223)); }));
return (double(u32(({ double t85421 = t_46223; double(i32(t85421) ^ i32(double(u32(t_46223) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0);
}
// function 173073
Value w5793(const Call& c) { (void)c;   const Value i2_46378 = c.fn->held_()[0];  Value c2_46379 = c[0]; 
return Value(equal(get(c2_46379, NM(495), SITE(54448)), i2_46378));
}
// function 173278
Value w5825(const Call& c) { (void)c;   const Value here3_46473 = c.fn->held_()[0]; const Value had_46472 = c.fn->held_()[1];  Value t_46481 = c[0]; 
return Value((!truthy(({ const Value t86273 = here3_46473; ({ const Value t86274[] = {t_46481}; invoke(t86273, NM(443), SITE(54798), t86274, uint32_t(1)); }); })) && !truthy(({ const Value t86277 = ({ const Value t86275 = had_46472; ({ const Value t86276[] = {Value((-5.0))}; invoke(t86275, NM(74), SITE(54799), t86276, uint32_t(1)); }); }); ({ const Value t86278[] = {t_46481}; invoke(t86277, NM(443), SITE(54800), t86278, uint32_t(1)); }); }))));
}
// function 176454
Value w6026(const Call& c) { (void)c;     Value __47206 = c[0]; Value q2_47207 = c[1]; 
return q2_47207;
}
// bury 176671
Value f6073(Value m3_47330, double y_47331, Value f3_47332, double rot_47333, double sc_47334, Value p_47316, Value X_47319, Value g_47320, Value k_47318) { if (missing(rot_47333)) rot_47333 = 0.0; if (missing(sc_47334)) sc_47334 = 1.0; 
return ({ const Value t89344 = p_47316; ({ const Value t89345[] = {({ const Value t89346[] = {m3_47330}; call(X_47319, undefined, t89346, uint32_t(1)); }), add(g_47320, Value((y_47331 * num(k_47318)))), Value(function(w6074, "", 1, {f3_47332, Value(rot_47333), Value(sc_47334)}, 2))}; invoke(t89344, NM(81), SITE(57634), t89345, uint32_t(3)); }); });
}
// M7 177141
Value f6090(Value q2_47420, double left_47409) { 
return add(Value(left_47409), q2_47420);
}
// function 177189
Value w6100(const Call& c) { (void)c;   const Value s2_47433 = c.fn->held_()[0];  Value p2_47450 = c[0]; 
(void)({ const Value t89583 = p2_47450; ({ const Value t89584[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(4218), Value(1.0), Value(0.015)}; invoke(t89583, NM(61), SITE(57828), t89584, uint32_t(7)); }); });
(void)({ const Value t89585 = p2_47450; ({ const Value t89586[] = {Value(0.03), Value(0.08), Value(0.24), Value(0.21), TX(4221)}; invoke(t89585, NM(61), SITE(57829), t89586, uint32_t(5)); }); });
if (!equal(get(s2_47433, NM(2408), SITE(57830)), Value(1.0))) {
(void)({ const Value t89587 = p2_47450; ({ const Value t89588[] = {Value(0.09), Value(0.13), Value(function(w6101, "", 1, {}, 2)), Value((-0.75))}; invoke(t89587, NM(664), SITE(57831), t89588, uint32_t(4)); }); });
}
(void)({ const Value t89589 = p2_47450; ({ const Value t89590[] = {TX(4222), Value(0.15), Value(0.025), Value(0.05), TX(309)}; invoke(t89589, NM(174), SITE(57832), t89590, uint32_t(5)); }); });
return undefined;
}
// function 178389
Value w6201(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47793 = c.fn->held_()[0]; const Value s2_47792 = c.fn->held_()[1];  Value p3_47803 = c[0]; 
return ({ const Value t90384[] = {p3_47803, t_47793, made(SHAPE(1019), {get(s2_47792, NM(2410), SITE(58261)), get(s2_47792, NM(2410), SITE(58262))})}; call(G.cat2_6084, undefined, t90384, uint32_t(3)); });
}
// function 178735
Value w6224(const Call& c) { (void)c;     Value q3_47902 = c[0]; 
return listed({get(q3_47902, NM(80), SITE(58347)), q3_47902});
}
// function 178898
Value w6250(const Call& c) { (void)c;   const Value dim15_47917 = c.fn->held_()[0];  Value p2_48001 = c[0]; 
(void)({ const Value t90929 = p2_48001; ({ const Value t90930[] = {Value(0.08), Value(0.13), Value(0.5)}; invoke(t90929, NM(239), SITE(58547), t90930, uint32_t(3)); }); });
(void)({ const Value t90931 = p2_48001; ({ const Value t90932[] = {Value(0.08), Value(0.0), Value(function(w6251, "", 1, {dim15_47917}, 2)), Value((-0.14))}; invoke(t90931, NM(664), SITE(58548), t90932, uint32_t(4)); }); });
return undefined;
}
// put7 179227
Value f6267(Value id_48052, double x_48053, double y_48054, Value on14_48055, Value more8_48056, Value W9_48048) { Globals& G = *now_; 
const Value t91183 = listOf(({ const Value t91182 = ({ const Value t91181 = ({ Value t91174; t91174 = ({ const Value t91175 = more8_48056; if (t91175.none()) goto L91173; get(t91175, NM(111), SITE(58649)); }); L91173: t91174; }); truthy(t91181) ? t91181 : ({ Value t91180 = G.SIZE6_6146; element(t91180, ({ const Value t91179 = ({ Value t91177; t91177 = ({ const Value t91178 = more8_48056; if (t91178.none()) goto L91176; get(t91178, NM(2394), SITE(58650)); }); L91176: t91177; }); truthy(t91179) ? t91179 : id_48052; })); }); }); truthy(t91182) ? t91182 : listed({Value(0.3), Value(0.3)}); })); Value w_48057 = element(t91183, 0.0); Value h5_48058 = element(t91183, 1.0);
(void)({ const Value t91184 = W9_48048; ({ const Value t91185[] = {({ Obj* t91186 = object(7); t91186->put(NM(80), id_48052); t91186->put(NM(7), Value(x_48053)); t91186->put(NM(8), Value(y_48054)); t91186->put(NM(4), w_48057); t91186->put(NM(140), h5_48058); t91186->put(NM(220), on14_48055); copyInto(t91186, more8_48056); Value{t91186}; })}; invoke(t91184, NM(2), SITE(58651), t91185, uint32_t(1)); }); });
return undefined;
}
// diesel 180234
Value f6346(Value p_48255, Value s2_48256) { Globals& G = *now_; if (missing(s2_48256)) s2_48256 = Value(object()); 
(void)({ const Value t91850 = p_48255; ({ const Value t91851[] = {Value(0.0), Value(0.0), Value(function(w6347, "", 1, {}, 2)), Value(0.0), Value(1.68), Value(1.78)}; invoke(t91850, NM(664), SITE(59029), t91851, uint32_t(6)); }); });
double a2_48257 = (-0.66);
{ double n3_48260 = 0.0;
for (; (n3_48260 < 9.0); (n3_48260 = (n3_48260 + 1.0))) {
(void)({ const Value t91853 = p_48255; ({ const Value t91854[] = {Value(((a2_48257 + 0.06) + (n3_48260 * 0.135))), Value(0.22), Value(0.035), Value(0.42), TX(4658), Value(0.0)}; invoke(t91853, NM(61), SITE(59030), t91854, uint32_t(6)); }); });
} }
Value R6_48258 = ({ const Value t91855[] = {Value(9.0)}; call(G.rng6_6197, undefined, t91855, uint32_t(1)); });
if (!equal(get(s2_48256, NM(1180), SITE(59031)), Value(0.0))) {
{ double n3_48261 = 0.0;
for (; (n3_48261 < 4.0); (n3_48261 = (n3_48261 + 1.0))) {
{
double x_48262 = (((a2_48257 + 0.19) + (n3_48261 * 0.135)) + 0.02);
(void)({ const Value t91857 = p_48255; ({ const Value t91858[] = {Value((x_48262 - 0.012)), Value(0.24), Value(0.05), Value((0.1 + (0.05 * num(call(R6_48258, undefined, nullptr, uint32_t(0)))))), TX(4647), Value(0.0)}; invoke(t91857, NM(61), SITE(59032), t91858, uint32_t(6)); }); });
{ double e_48263 = 0.0;
for (; (e_48263 < 7.0); (e_48263 = (e_48263 + 1.0))) {
{
double q2_48264 = ((x_48262 - 0.012) + (e_48263 * 0.008)); double h4_48265 = (0.06 + (0.11 * num(call(R6_48258, undefined, nullptr, uint32_t(0)))));
(void)({ const Value t91860 = p_48255; ({ const Value t91861[] = {glue({TX(89), Value(q2_48264), TX(4659), Value((q2_48264 + 0.01)), TX(67), Value((0.3 + (h4_48265 * 0.6))), TX(67), Value((q2_48264 + ((num(call(R6_48258, undefined, nullptr, uint32_t(0))) - 0.5) * 0.09))), TX(67), Value((0.3 + h4_48265))}), Value(0.0), (truthy(double(i32(e_48263) & i32(1.0))) ? TX(4660) : TX(4661)), Value(0.007)}; invoke(t91860, NM(550), SITE(59033), t91861, uint32_t(4)); }); });
}
} }
}
} }
}
(void)({ const Value t91862 = p_48255; ({ const Value t91863[] = {Value((a2_48257 + 0.98)), Value(0.46), Value(0.26), Value(0.1), TX(1868), Value(0.0), Value(0.01)}; invoke(t91862, NM(61), SITE(59034), t91863, uint32_t(7)); }); });
(void)({ const Value t91864 = p_48255; ({ const Value t91865[] = {glue({TX(89), Value((a2_48257 + 1.05)), TX(4662), Value((a2_48257 + 1.17)), TX(4663)}), Value(0.0), TX(1868), Value(0.009)}; invoke(t91864, NM(550), SITE(59035), t91865, uint32_t(4)); }); });
(void)({ const Value t91866 = p_48255; ({ const Value t91867[] = {Value((a2_48257 + 0.06)), Value(0.655), Value(1.2), Value(0.012), TX(1879), Value(0.0)}; invoke(t91866, NM(61), SITE(59036), t91867, uint32_t(6)); }); });
{ double n3_48266 = 0.0;
for (; (n3_48266 < 12.0); (n3_48266 = (n3_48266 + 1.0))) {
{
double x_48267 = ((a2_48257 + 0.1) + (num(call(R6_48258, undefined, nullptr, uint32_t(0))) * 1.1)); double y_48268 = (0.675 + (num(call(R6_48258, undefined, nullptr, uint32_t(0))) * 0.035));
(void)({ const Value t91869 = p_48255; ({ const Value t91870[] = {listed({listed({Value(x_48267), Value(y_48268)}), listed({Value(((x_48267 + 0.03) + (num(call(R6_48258, undefined, nullptr, uint32_t(0))) * 0.04))), Value((y_48268 + ((num(call(R6_48258, undefined, nullptr, uint32_t(0))) - 0.5) * 0.02)))})}), TX(1867), Value(0.004)}; invoke(t91869, NM(117), SITE(59037), t91870, uint32_t(3)); }); });
}
} }
for (Walk t91871(listed({listed({Value(0.0), Value(0.1)}), listed({Value(1.0), Value(0.22)}), listed({Value(2.0), Value(0.34)}), listed({Value(3.0), Value(0.46)})})); t91871.next();) { const Value t91872 = listOf(t91871.now()); Value n3_48269 = element(t91872, 0.0); Value x_48270 = element(t91872, 1.0);
(void)({ const Value t91873 = p_48255; ({ const Value t91874[] = {add(Value(a2_48257), x_48270), Value(0.71), Value(function(w6348, "", 1, {n3_48269}, 2))}; invoke(t91873, NM(664), SITE(59038), t91874, uint32_t(3)); }); });
}
return undefined;
}
// at 180756
Value w6363(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_48313 = c.fn->held_()[0]; const Value y_48314 = c.fn->held_()[1]; const Value X_48312 = c.fn->held_()[2];  Value t_48316 = c[0]; 
Value u_48317 = ({ const Value t92027[] = {t_48316, Value(3.0), Value(4.2)}; call(G.S37_6195, undefined, t92027, uint32_t(3)); }); Value M7_48318 = listed({({ const Value t92028 = r4_48313; ({ const Value t92029[] = {t_48316}; invoke(t92028, NM(81), SITE(59106), t92029, uint32_t(1)); }); }), ({ const Value t92030 = y_48314; ({ const Value t92031[] = {t_48316}; invoke(t92030, NM(81), SITE(59107), t92031, uint32_t(1)); }); })});
if (truthy(({ const Value t92032[] = {t_48316, Value(3.0), Value(4.2)}; call(G.on7_6196, undefined, t92032, uint32_t(3)); }))) {
(void)({ Value t92035 = element(M7_48318, 0.0); Value t92036 = ({ const Value t92033[] = {add(X_48312, Value(0.75)), add(X_48312, Value(1.0)), u_48317}; call(G.mix24_6190, undefined, t92033, uint32_t(3)); }); Value t92037 = ({ const Value t92034[] = {Value(1.0), Value(0.95), u_48317}; call(G.mix24_6190, undefined, t92034, uint32_t(3)); }); f6109(t92035, t92036, t92037, made(SHAPE(1011), {Value(1.0)})); });
}
if (truthy(({ const Value t92038[] = {t_48316, Value(4.2), Value(10.6)}; call(G.on7_6196, undefined, t92038, uint32_t(3)); }))) {
(void)({ Value t92039 = element(M7_48318, 0.0); Value t92040 = add(X_48312, Value(1.02)); f6109(t92039, t92040, Value(0.95), made(SHAPE(1011), {Value(1.0)})); });
}
if (truthy(({ const Value t92041[] = {t_48316, Value(10.7), Value(12.4)}; call(G.on7_6196, undefined, t92041, uint32_t(3)); }))) {
{
(void)({ const Value t92042 = TX(1470); set(element(M7_48318, 1.0), NM(361), t92042, SITE(59108)); t92042; });
(void)({ Value t92044 = element(M7_48318, 1.0); ({ const double t92043 = (num(t_48316) - 10.7); set(t92044, NM(174), Value(t92043), SITE(59109)); t92043; }); });
}
} else {
if (less(t_48316, Value(12.4), 1)) {
(void)({ const Value t92045 = TX(1442); set(element(M7_48318, 1.0), NM(361), t92045, SITE(59110)); t92045; });
}
}
return made(SHAPE(1042), {Value(1.0), M7_48318, listed({Value(function(w6364, "", 1, {X_48312}, 2))}), listed({Value(function(w6366, "", 1, {t_48316, X_48312, u_48317}, 2))})});
}
// at 181056
Value w6442(const Call& c) { Globals& G = *now_; (void)c;   const double t0_48542 = num(c.fn->held_()[0]); const double t1_48543 = num(c.fn->held_()[1]); const Value X_48541 = c.fn->held_()[2]; const Value d_48538 = c.fn->held_()[3]; const Value G22_48540 = c.fn->held_()[4]; const double x02_48545 = num(c.fn->held_()[5]);  Value t_48548 = c[0]; 
bool run9_48549 = less(t_48548, Value(0.6), 1); Value u_48550 = ({ const Value t92457[] = {Value(((num(t_48548) - t0_48542) / (t1_48543 - t0_48542)))}; call(G.clamp49_6191, undefined, t92457, uint32_t(1)); }); double f3_48551 = (num(u_48550) * num(u_48550)); double sag_48552 = (0.035 + (0.014 * (1.0 - Jpow((1.0 - num(({ const Value t92458[] = {Value((((num(t_48548) - t0_48542) + 0.5) / 0.4))}; call(G.clamp49_6191, undefined, t92458, uint32_t(1)); }))), 3.0)))); double up6_48553 = ({ Value t92463 = ({ const Value t92459[] = {Value(sag_48552), Value(G.UP_6219), ({ const Value t92460[] = {t_48548, Value(t0_48542), Value((t0_48542 + 0.5))}; call(G.S37_6195, undefined, t92460, uint32_t(3)); })}; call(G.mix24_6190, undefined, t92459, uint32_t(3)); }); (num(t92463) - ({ double t92462 = ({ double t92461 = (0.012 * std::sin(((num(t_48548) - t0_48542) * 9.0))); (t92461 * std::exp(((-Jmax(0.0, (num(t_48548) - t0_48542))) * 1.8))); }); (t92462 * (less(t_48548, Value(t0_48542), 1) ? 1.0 : 0.0)); })); }); double j_48554 = (run9_48549 ? (0.013 * std::sin((num(t_48548) * 31.0))) : 0.0); Value y_48555 = ({ Value t92464 = listed({listed({Value(0.0), X_48541, TX(1209)}), listed({Value((t0_48542 + 0.2)), X_48541, TX(1382)}), listed({Value(9.0), X_48541, TX(500)}), listed({Value(10.4), X_48541, TX(1442)})}); f6108(t_48548, TX(3154), t92464, made(SHAPE(272), {Value((-1.0))})); }); Value z_48556 = ({ Value t92465 = listed({listed({Value(0.0), add(X_48541, Value(0.85)), TX(1396)}), listed({Value((t0_48542 + 0.4)), add(X_48541, Value(0.85)), TX(1129)}), listed({Value(9.0), add(X_48541, Value(0.85)), TX(1209)})}); f6108(t_48548, TX(3051), t92465, made(SHAPE(272), {Value((-1.0))})); });
return made(SHAPE(1067), {made(SHAPE(1068), {Value(run9_48549), Value(up6_48553), Value((less(t_48548, Value(t0_48542), 0) ? j_48554 : 0.0))}), listed({z_48556, y_48555}), (less(t_48548, Value(t0_48542), 0) ? listed({({ const Value t92466[] = {d_48538, G22_48540, Value(sag_48552), Value(0.0), Value(j_48554), made(SHAPE(1069), {Value(run9_48549), t_48548, Value(less(t_48548, Value((t0_48542 - 0.5)), 1))})}; call(G.ghost_6220, undefined, t92466, uint32_t(6)); })}) : listed({({ const Value t92467[] = {d_48538, G22_48540, Value(up6_48553), Value(0.0), Value(0.0), made(SHAPE(1059), {Value(1.0)})}; call(G.ghost_6220, undefined, t92467, uint32_t(6)); })})), (less(t_48548, Value(t0_48542), 0) ? Value(array()) : listed({Value(function(w6443, "", 1, {u_48550, G22_48540, Value(x02_48545), Value(f3_48551), Value(run9_48549), t_48548, Value(j_48554)}, 2))})), made(SHAPE(1070), {Value(Jmin(num(t_48548), 5.0)), ({ const Value t92468[] = {t_48548, Value(6.0), Value(8.0)}; call(G.S37_6195, undefined, t92468, uint32_t(3)); })}), Value(function(w6445, "fx", 2, {Value(run9_48549), G22_48540, d_48538, t_48548, Value(t1_48543), Value(x02_48545)}, 2))});
}
// function 181260
Value w6512(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48754 = c[0]; 
return ({ const Value t92850[] = {p2_48754, Value(0.6)}; call(G.sack_2488, undefined, t92850, uint32_t(2)); });
}
// sheet10 181364
Value f6529(Value p_48828, Value G22_48809, Value t_48821, double D11_48814, double A3_48811) { 
double a2_48829 = (num(get(G22_48809, NM(394), SITE(59778))) - 0.5); Value b_48830 = add(get(G22_48809, NM(166), SITE(59779)), Value(0.55)); double h4_48831 = Jmax(2.6, num(add(get(G22_48809, NM(227), SITE(59780)), Value(0.4))));
(void)({ const Value t92991 = p_48828; ({ const Value t92992[] = {Value(a2_48829), Value(0.01), Value((num(b_48830) - a2_48829)), Value(h4_48831), TX(4772), TX(4773), Value(0.0), Value(0.01)}; invoke(t92991, NM(61), SITE(59781), t92992, uint32_t(8)); }); });
{ double x_48832 = (a2_48829 + 0.22); double n3_48833 = 0.0;
for (; less(Value(x_48832), b_48830, 0); (void)(x_48832 = (x_48832 + 0.31)), (n3_48833 = (n3_48833 + 1.0))) {
(void)({ const Value t92994 = p_48828; ({ const Value t92995[] = {listed({listed({Value(x_48832), Value(h4_48831)}), listed({Value(({ double t92998 = ({ double t92996 = x_48832; (t92996 + (0.05 * std::sin((n3_48833 * 2.3)))); }); (t92998 + ((less(t_48821, Value(D11_48814), 0) && less(t_48821, Value(A3_48811), 1)) ? (0.012 * std::sin(({ double t92997 = (num(t_48821) * 5.0); (t92997 + n3_48833); }))) : 0.0)); })), Value(0.02)})}), (truthy(double(i32(n3_48833) & i32(1.0))) ? TX(4774) : TX(4775)), Value(0.016)}; invoke(t92994, NM(117), SITE(59782), t92995, uint32_t(3)); }); });
} }
{ double x_48834 = (a2_48829 + 0.1);
for (; less(Value(x_48834), b_48830, 0); (void)(x_48834 = (x_48834 + 0.72))) {
(void)({ const Value t93000 = p_48828; ({ const Value t93001[] = {Value(x_48834), Value((h4_48831 - 0.02)), Value(function(w6530, "", 1, {}, 2)), Value((0.06 * std::sin((x_48834 * 5.0))))}; invoke(t93000, NM(664), SITE(59783), t93001, uint32_t(4)); }); });
} }
return undefined;
}
Value w6529(const Call& c) { (void)c; const Value G22_48809 = c.fn->held_()[0]; const Value t_48821 = c.fn->held_()[1]; const double D11_48814 = num(c.fn->held_()[2]); const double A3_48811 = num(c.fn->held_()[3]); return Value(f6529(c[0], G22_48809, t_48821, D11_48814, A3_48811)); }
// function 181537
Value w6552(const Call& c) { (void)c;     Value p2_48967 = c[0]; 
return ({ const Value t93251 = p2_48967; ({ const Value t93252[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t93251, NM(239), SITE(59920), t93252, uint32_t(3)); }); });
}
// impulse 182642
Value f6656(Value kind3_49343, Value rate_49344, Value rnd5_49345) { Globals& G = *now_; if (missing(rnd5_49345)) rnd5_49345 = f6660(7.0); 
Value R6_49346 = element(G.ROOMS4_6297, kind3_49343); const Value t93917 = listOf(get(R6_49346, NM(111), SITE(60283))); Value L5_49347 = element(t93917, 0.0); Value W9_49348 = element(t93917, 1.0); Value H7_49349 = element(t93917, 2.0); bool open11_49350 = !truthy(H7_49349); double c2_49351 = 343.0; double d0_49352 = num(({ const Value t93918 = global(NM(14), SITE(60284)); ({ Arr* t93919 = array(1); spread(t93919, ({ const Value t93920 = get(R6_49346, NM(123), SITE(60285)); ({ const Value t93921[] = {Value(function(w6657, "", 2, {R6_49346}, 2))}; invoke(t93920, NM(16), SITE(60286), t93921, uint32_t(1)); }); })); const Value t93919r = invoke(t93918, NM(1881), SITE(60287), t93919->a, uint32_t(t93919->n)); keep(t93919); t93919r; }); })); double n3_49353 = std::ceil((num(rate_49344) * Jmax(0.12, (num(get(R6_49346, NM(1591), SITE(60288))) * 0.9)))); Value out10_49354 = listed({({ const Value t93922[] = {Value(n3_49353)}; construct(global(NM(205), SITE(60289)), t93922, uint32_t(1)); }), ({ const Value t93923[] = {Value(n3_49353)}; construct(global(NM(205), SITE(60290)), t93923, uint32_t(1)); })});
{ double x_49357 = (-2.0);
for (; (x_49357 <= 2.0); (x_49357 = (x_49357 + 1.0))) {
{ double y_49358 = (-2.0);
for (; (y_49358 <= 2.0); (y_49358 = (y_49358 + 1.0))) {
{ double z_49359 = (-2.0);
for (; (z_49359 <= 2.0); (z_49359 = (z_49359 + 1.0))) {
{
double b_49360 = ({ double t93928 = ({ double t93927 = std::fabs(x_49357); (t93927 + std::fabs(y_49358)); }); (t93928 + std::fabs(z_49359)); });
if (truthy(({ const bool t93934 = (!truthy(b_49360) || (b_49360 > 2.0)); t93934 ? Value(t93934) : ({ const bool t93933 = open11_49350; !t93933 ? Value(t93933) : ({ const Value t93932 = ({ const Value t93931 = ({ const Value t93930 = ({ const double t93929 = x_49357; truthy(t93929) ? Value(t93929) : Value((y_49358 > 0.0)); }); truthy(t93930) ? t93930 : Value((z_49359 > 0.0)); }); truthy(t93931) ? t93931 : Value((z_49359 < (-1.0))); }); truthy(t93932) ? t93932 : Value((y_49358 < (-1.0))); }); }); }))) {
continue;
}

Value p_49362 = listed({({ double t93935 = x_49357; f6658(t93935, element(get(R6_49346, NM(123), SITE(60291)), 0.0), L5_49347); }), ({ double t93936 = y_49358; f6658(t93936, element(get(R6_49346, NM(123), SITE(60292)), 1.0), W9_49348); }), (open11_49350 ? (truthy(z_49359) ? Value((-num(element(get(R6_49346, NM(123), SITE(60293)), 2.0)))) : element(get(R6_49346, NM(123), SITE(60294)), 2.0)) : ({ double t93937 = z_49359; f6658(t93937, element(get(R6_49346, NM(123), SITE(60295)), 2.0), H7_49349); }))}); Value d_49363 = ({ const Value t93938 = p_49362; ({ const Value t93939[] = {Value(function(w6659, "", 2, {R6_49346}, 2))}; invoke(t93938, NM(16), SITE(60296), t93939, uint32_t(1)); }); }); double far8_49364 = num(({ const Value t93940 = global(NM(14), SITE(60297)); ({ Arr* t93941 = array(1); spread(t93941, d_49363); const Value t93941r = invoke(t93940, NM(1881), SITE(60298), t93941->a, uint32_t(t93941->n)); keep(t93941); t93941r; }); })); double t_49365 = ((far8_49364 - d0_49352) / c2_49351); double g_49366 = ((({ Value t93942 = get(R6_49346, NM(2486), SITE(60299)); (num(t93942) * Jpow(num(get(R6_49346, NM(621), SITE(60300))), b_49360)); }) * d0_49352) / far8_49364); double side8_49367 = (num(element(d_49363, 0.0)) / far8_49364);
for (Walk t93943(listed({Value(0.0), Value(1.0)})); t93943.next();) { Value e_49373 = t93943.now();
{
double i_49374 = (((t_49365 + ((truthy(e_49373) ? (-side8_49367) : side8_49367) * 0.00025)) + 0.00025) * num(rate_49344)); double k_49375 = std::floor(i_49374); double f3_49376 = (i_49374 - k_49375);
double a2_49377 = (g_49366 * (1.0 + ((truthy(e_49373) ? side8_49367 : (-side8_49367)) * 0.35)));
for (Walk t93944(listed({listed({Value(k_49375), Value(((1.0 - f3_49376) * 0.6))}), listed({Value((k_49375 + 1.0)), Value(((0.4 * (1.0 - f3_49376)) + (0.6 * f3_49376)))}), listed({Value((k_49375 + 2.0)), Value((0.4 * f3_49376))})})); t93944.next();) { const Value t93945 = listOf(t93944.now()); Value j_49378 = element(t93945, 0.0); Value w_49379 = element(t93945, 1.0);
if (less(j_49378, Value(n3_49353), 0)) {
(void)({ const Value t93946 = element(out10_49354, e_49373); const Value t93947 = j_49378; const Value t93948 = element(t93946, t93947); const Value t93949 = add(t93948, Value((a2_49377 * num(w_49379)))); put(t93946, t93947, t93949); t93949; });
}
}
}
}
}
} }
} }
} }
if (truthy(get(R6_49346, NM(754), SITE(60301)))) {
for (Walk t93950(out10_49354); t93950.next();) { Value o_49380 = t93950.now();
{
double start3_49381 = ((2.2 * Jcbrt(((num(L5_49347) * num(W9_49348)) * num(H7_49349)))) / c2_49351);
double low9_49382 = 0.0; double sum5_49383 = 0.0;
Value tail4_49384 = ({ const Value t93951[] = {Value(n3_49353)}; construct(global(NM(205), SITE(60302)), t93951, uint32_t(1)); });
{ double i_49386 = std::floor((start3_49381 * num(rate_49344)));
for (; (i_49386 < n3_49353); (i_49386 = (i_49386 + 1.0))) {
{
double t_49387 = (i_49386 / num(rate_49344)); double a2_49388 = Jpow(10.0, (((-3.0) * t_49387) / num(get(R6_49346, NM(1591), SITE(60303))))); Value k_49389 = ({ const Value t93953[] = {Value((0.75 * Jpow(10.0, ((((-3.0) * t_49387) * ({ double t93954 = (1.0 / num(get(R6_49346, NM(1623), SITE(60304)))); (t93954 - (1.0 / num(get(R6_49346, NM(1591), SITE(60305))))); })) / 3.0)))), Value(0.12), Value(1.0)}; call(G.lim7_6293, undefined, t93953, uint32_t(3)); });
(void)(low9_49382 = ({ double t93956 = low9_49382; (t93956 + (({ double t93955 = ((num(call(rnd5_49345, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0); (t93955 - low9_49382); }) * num(k_49389))); }));
double v_49390 = ((({ double t93957 = low9_49382; (t93957 / std::sqrt((num(k_49389) / (2.0 - num(k_49389))))); }) * a2_49388) * Jmin(1.0, ((t_49387 - start3_49381) / 0.012)));
(void)({ const double t93958 = v_49390; put(tail4_49384, Value(i_49386), Value(t93958)); t93958; });
(void)(sum5_49383 = (sum5_49383 + (v_49390 * v_49390)));
}
} }
double g_49385 = ({ Value t93959 = get(R6_49346, NM(754), SITE(60306)); (num(t93959) / std::sqrt(sum5_49383)); });
{ double i_49391 = 0.0;
for (; (i_49391 < n3_49353); (i_49391 = (i_49391 + 1.0))) {
(void)({ const Value t93961 = o_49380; const Value t93962 = Value(i_49391); const Value t93963 = element(t93961, t93962); const Value t93964 = add(t93963, Value((num(element(tail4_49384, i_49391)) * g_49385))); put(t93961, t93962, t93964); t93964; });
} }
}
}
}
return out10_49354;
}
// at 184532
Value w6738(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49704 = c.fn->held_()[0]; const double B14_49707 = num(c.fn->held_()[1]); const double A3_49706 = num(c.fn->held_()[2]); const Value d_49701 = c.fn->held_()[3]; const Value P15_49702 = c.fn->held_()[4];  Value t_49710 = c[0]; 
Value o_49711 = made(SHAPE(1182), {TX(4729), add(a2_49704, Value(0.95)), Value((-1.0)), (less(t_49710, Value(B14_49707), 0) ? TX(1376) : TX(1375)), TX(4620), TX(4907), t_49710}); Value y_49712 = ({ Obj* t94517 = object(6); t94517->put(NM(425), TX(3154)); t94517->put(NM(7), a2_49704); t94517->put(NM(370), Value(1.0)); t94517->put(NM(361), (less(t_49710, Value(A3_49706), 0) ? TX(1209) : (less(t_49710, Value((B14_49707 + 1.4)), 0) ? TX(500) : TX(1121)))); t94517->put(NM(174), t_49710); copyInto(t94517, (less(t_49710, Value((B14_49707 + 1.4)), 1) ? made(SHAPE(181), {TX(1074)}) : Value(0.0))); Value{t94517}; });
(void)({ const Value t94518 = ((less(t_49710, Value(B14_49707), 1) && less(t_49710, Value((B14_49707 + 1.4)), 0)) ? made(SHAPE(1063), {Value((0.16 * Jmax(0.0, std::sin(((num(t_49710) - B14_49707) * 6.0)))))}) : ({ 0.0; undefined; })); set(y_49712, NM(876), t94518, SITE(60771)); t94518; });
if (!truthy(get(y_49712, NM(876), SITE(60772)))) {
(void)eraseName(y_49712, NM(876));
}
if ((less(t_49710, Value(B14_49707), 1) && less(t_49710, Value((B14_49707 + 1.4)), 0))) {
(void)({ const Value t94519 = made(SHAPE(1063), {Value((0.16 * Jmax(0.0, std::sin((((num(t_49710) - B14_49707) * 6.0) - 2.0)))))}); set(o_49711, NM(876), t94519, SITE(60773)); t94519; });
}
return ({ Obj* t94520 = object(4); t94520->put(NM(1137), Value(object())); copyInto(t94520, (truthy(({ const Value t94521[] = {t_49710, Value(A3_49706), Value(B14_49707)}; call(G.on12_6366, undefined, t94521, uint32_t(3)); })) ? made(SHAPE(1183), {Value(1.0), Value(array())}) : made(SHAPE(1184), {listed({o_49711, y_49712})}))); t94520->put(NM(76), made(SHAPE(1175), {({ const Value t94522[] = {get(d_49701, NM(2090), SITE(60774))}; call(G.sec6_6373, undefined, t94522, uint32_t(1)); }), Value(0.0)})); t94520->put(NM(149), (truthy(({ const Value t94523[] = {t_49710, Value(A3_49706), Value(B14_49707)}; call(G.on12_6366, undefined, t94523, uint32_t(3)); })) ? listed({Value(function(w6739, "", 1, {P15_49702, d_49701, t_49710, Value(A3_49706)}, 2))}) : (less(t_49710, Value(B14_49707), 1) ? listed({Value(function(w6740, "", 1, {t_49710, Value(B14_49707), a2_49704}, 2))}) : Value(array())))); Value{t94520}; });
}
// byPlace 193310
Value f6807(Value list5_49997, Value more8_49998) { Globals& G = *now_; 
Value all6_49999 = Value(array()); Value l_50000 = ({ const Value t95191[] = {list5_49997}; call(G.inPlay_5128, undefined, t95191, uint32_t(1)); });
for (Walk t95192(({ Arr* t95193 = array(2); spread(t95193, list5_49997); spread(t95193, more8_49998); Value{t95193}; })); t95192.next();) { Value c2_50001 = t95192.now();
(void)({ const Value t95194 = c2_50001; put(all6_49999, get(c2_50001, NM(495), SITE(61287)), t95194); t95194; });
}
(void)({ Value t95196 = get(global(NM(2519), SITE(61288)), NM(2520), SITE(61289)); ({ const Value t95195 = Value(function(w6808, "", 0, {l_50000}, 2)); put(all6_49999, t95196, t95195); t95195; }); });
(void)({ const Value t95197 = Value(function(w6809, "", 1, {list5_49997}, 2)); set(all6_49999, NM(208), t95197, SITE(61290)); t95197; });
return all6_49999;
}
// __export 2
Value w6924(const Call& c) { Globals& G = *now_; (void)c;     Value target_50400 = c[0]; Value all6_50401 = c[1]; Value name_50402{};
for (Keys t97639(all6_50401); t97639.next();) { name_50402 = t97639.now();
(void)({ const Value t97640[] = {target_50400, name_50402, made(SHAPE(1251), {element(all6_50401, name_50402), Value(true)})}; call(G.__defProp_1, undefined, t97640, uint32_t(3)); });
}
return undefined;
}
// label 513
Value w6992(const Call& c) { Globals& G = *now_; (void)c;     Value x_50545 = c[0]; Value t_50546 = c[1]; Value px3_50547 = c[2]; Value py2_50548 = c[3]; Value t98103 = c[4]; if (t98103.undef()) t98103 = Value(11.0); Value size2_50549 = t98103; Value t98104 = c[5]; if (t98104.undef()) t98104 = get(G.C_30, NM(215), SITE(64494)); Value color_50550 = t98104; Value t98105 = c[6]; if (t98105.undef()) t98105 = TX(13); Value align_50551 = t98105; Value t98106 = c[7]; if (t98106.undef()) t98106 = Value(500.0); Value w_50552 = t98106; 
(void)({ const Value t98108 = ({ const Value t98107[] = {size2_50549, w_50552}; call(G.F_31, undefined, t98107, uint32_t(2)); }); set(x_50545, NM(26), t98108, SITE(64495)); t98108; });
(void)({ const Value t98109 = color_50550; set(x_50545, NM(27), t98109, SITE(64496)); t98109; });
(void)({ const Value t98110 = align_50551; set(x_50545, NM(31), t98110, SITE(64497)); t98110; });
(void)({ const Value t98111[] = {x_50545, t_50546, px3_50547, py2_50548}; call(G.ink_55, undefined, t98111, uint32_t(4)); });
(void)({ const Value t98112 = TX(13); set(x_50545, NM(31), t98112, SITE(64498)); t98112; });
return undefined;
}
// push 1272
Value w7117(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row9_51064 = c[0]; Value idx_51065 = c[1]; Value still13_51066 = c[2]; 
double i_51067 = ({ double t99230 = ({ const Value t99226 = self; const double t99228 = num(get(t99226, NM(495), SITE(65524))); const double t99229 = (t99228 + 1.0); set(t99226, NM(495), Value(t99229), SITE(65525)); t99228; }); Jmod(t99230, num(get(self, NM(126), SITE(65526)))); });
for (Keys t99231(get(self, NM(2703), SITE(65527))); t99231.next();) { Value k_51068 = t99231.now();
(void)({ Value t99234 = element(get(self, NM(2703), SITE(65528)), k_51068); ({ const Value t99233 = (truthy(({ const Value t99232 = still13_51066; !truthy(t99232) ? t99232 : Value(equal(k_51068, TX(199))); })) ? Value(0.0) : element(row9_51064, element(idx_51065, k_51068))); put(t99234, Value(i_51067), t99233); t99233; }); });
}
return undefined;
}
// set 1370
Value w7130(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_51130 = c[0]; Value stock_51131 = c[1]; Value tuned_51132 = c[2]; 
(void)({ const Value t99380 = car3_51130; set(self, NM(1137), t99380, SITE(65630)); t99380; });
(void)({ const Value t99381 = stock_51131; set(self, NM(2704), t99381, SITE(65631)); t99381; });
(void)({ const Value t99382 = tuned_51132; set(self, NM(2087), t99382, SITE(65632)); t99382; });
Value k_51133 = Value(function(w7131, "k", 1, {}, 2)); Value all6_51134 = ({ const Value t99383 = listed({stock_51131, tuned_51132}); ({ const Value t99384[] = {global(NM(332), SITE(65633))}; invoke(t99383, NM(70), SITE(65634), t99384, uint32_t(1)); }); });
(void)({ const Value t99387 = ({ const Value t99385 = all6_51134; ({ const Value t99386[] = {k_51133}; invoke(t99385, NM(16), SITE(65635), t99386, uint32_t(1)); }); }); set(self, NM(2002), t99387, SITE(65636)); t99387; });
(void)({ const Value t99395 = listed({Value((num(({ const Value t99388 = global(NM(14), SITE(65637)); ({ Arr* t99389 = array(1); spread(t99389, ({ const Value t99390 = get(self, NM(2002), SITE(65638)); invoke(t99390, NM(212), SITE(65639), nullptr, uint32_t(0)); })); const Value t99389r = invoke(t99388, NM(130), SITE(65640), t99389->a, uint32_t(t99389->n)); keep(t99389); t99389r; }); })) * 1.15)), Value((num(({ const Value t99391 = global(NM(14), SITE(65641)); ({ Arr* t99392 = array(1); spread(t99392, ({ const Value t99393 = all6_51134; ({ const Value t99394[] = {Value(function(w7133, "", 1, {}, 2))}; invoke(t99393, NM(206), SITE(65642), t99394, uint32_t(1)); }); })); const Value t99392r = invoke(t99391, NM(130), SITE(65643), t99392->a, uint32_t(t99392->n)); keep(t99392); t99392r; }); })) * 1.15))}); set(self, NM(13), t99395, SITE(65644)); t99395; });
(void)({ const Value t99398 = ({ const Value t99396 = global(NM(14), SITE(65645)); ({ Arr* t99397 = array(2); t99397->push(Value((num(get(car3_51130, NM(2005), SITE(65646))) * 1.06))); spread(t99397, (truthy(tuned_51132) ? get(tuned_51132, NM(0), SITE(65647)) : listed({Value(0.0)}))); const Value t99397r = invoke(t99396, NM(130), SITE(65648), t99397->a, uint32_t(t99397->n)); keep(t99397); t99397r; }); }); set(self, NM(2705), t99398, SITE(65649)); t99398; });
(void)({ const bool t99399 = true; set(get(self, NM(103), SITE(65650)), NM(2569), Value(t99399), SITE(65651)); t99399; });
return undefined;
}
// function 1732
Value w7179(const Call& c) { (void)c;   const Value p_51399 = c.fn->held_()[0]; const Value names6_51401 = c.fn->held_()[1];  const Value t99894 = listOf(c[0]); Value x_51402 = element(t99894, 0.0); Value y_51403 = element(t99894, 1.0); Value i_51404 = c[1]; 
(void)({ const Value t99895 = p_51399; ({ const Value t99896[] = {x_51402, y_51403, Value(22.5), TX(5551)}; invoke(t99895, NM(349), SITE(65998), t99896, uint32_t(4)); }); });
(void)({ const Value t99897 = p_51399; ({ const Value t99898[] = {x_51402, y_51403, Value(20.5), Value((-125.0)), Value(125.0), made(SHAPE(1308), {Value(4.0), element(names6_51401, i_51404), TX(5611), Value(1.3), TX(5599), Value(6.8), Value(0.56)})}; invoke(t99897, NM(461), SITE(65999), t99898, uint32_t(6)); }); });
return undefined;
}
// live 3399
Value w7314(const Call& c) { (void)c; Value self = c.self;  const Value water5_51221 = c.fn->held_()[0]; const Value fuel2_51222 = c.fn->held_()[1]; const Value clk2_51216 = c.fn->held_()[2]; const Value clamp64_51218 = c.fn->held_()[3]; const Value SANS3_51230 = c.fn->held_()[4]; const Value TOP17_51238 = c.fn->held_()[5]; const Value bodyOf3_51228 = c.fn->held_()[6]; const Value U2_51227 = c.fn->held_()[7];  Value p_52369 = c[0]; Value S44_52370 = c[1]; Value D11_52371 = c[2]; Value v_52372 = c[3]; 
Value t_52373 = get(v_52372, NM(174), SITE(67436)); Value N8_52374 = TX(6083); Value hub2_52375 = TX(4429);
(void)({ const Value t102392 = listed({({ const Value t102390[] = {t_52373}; call(water5_51221, undefined, t102390, uint32_t(1)); }), ({ const Value t102391[] = {t_52373, D11_52371}; call(fuel2_51222, undefined, t102391, uint32_t(2)); })}); ({ const Value t102393[] = {Value(function(w7315, "", 2, {p_52369, clk2_51216, clamp64_51218, N8_52374, hub2_52375, self}, 2))}; invoke(t102392, NM(21), SITE(67437), t102393, uint32_t(1)); }); });
(void)({ const Value t102399 = listed({listed({TX(5833), ({ const Value t102394 = get(v_52372, NM(220), SITE(67438)); !truthy(t102394) ? t102394 : Value(!truthy(get(t_52373, NM(2532), SITE(67439)))); })}), listed({TX(5833), ({ const Value t102397 = ({ const Value t102395 = get(v_52372, NM(220), SITE(67440)); !truthy(t102395) ? t102395 : get(t_52373, NM(2532), SITE(67441)); }); !truthy(t102397) ? t102397 : Value(less(({ const Value t102396 = get(t_52373, NM(2695), SITE(67442)); truthy(t102396) ? t102396 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t102398 = get(v_52372, NM(220), SITE(67443)); !truthy(t102398) ? t102398 : Value(!!truthy(get(t_52373, NM(2696), SITE(67444)))); })}), listed({TX(5833), Value(!!truthy(get(t_52373, NM(1512), SITE(67445))))})}); ({ const Value t102400[] = {Value(function(w7316, "", 2, {p_52369}, 2))}; invoke(t102399, NM(21), SITE(67446), t102400, uint32_t(1)); }); });
(void)({ const Value t102401 = p_52369; ({ const Value t102402[] = {get(v_52372, NM(38), SITE(67447)), Value(56.0), Value(37.0), Value(10.0), (truthy(get(v_52372, NM(220), SITE(67448))) ? TX(5879) : TX(6084)), ({ Obj* t102403 = object(2); copyInto(t102403, SANS3_51230); t102403->put(NM(1960), Value(12.0)); Value{t102403}; })}; invoke(t102401, NM(2732), SITE(67449), t102402, uint32_t(6)); }); });
(void)({ const Value t102404 = p_52369; ({ const Value t102405[] = {get(v_52372, NM(1110), SITE(67450)), Value((-56.0)), Value(37.0), Value(10.0), (truthy(get(v_52372, NM(220), SITE(67451))) ? TX(5879) : TX(6084)), ({ Obj* t102406 = object(2); copyInto(t102406, SANS3_51230); t102406->put(NM(1960), Value(34.0)); Value{t102406}; })}; invoke(t102404, NM(2732), SITE(67452), t102405, uint32_t(6)); }); });
for (Walk t102407(listed({listed({Value((-56.0)), ({ const Value t102409[] = {Value(((-126.0) + (252.0 * num(f7157(v_52372, f7153(D11_52371, TOP17_51238, bodyOf3_51228), clamp64_51218, U2_51227)))))}; call(clk2_51216, undefined, t102409, uint32_t(1)); })}), listed({Value(56.0), ({ const Value t102410 = p_52369; ({ const Value t102411[] = {S44_52370, get(v_52372, NM(0), SITE(67453))}; invoke(t102410, NM(1502), SITE(67454), t102411, uint32_t(2)); }); })})})); t102407.next();) { const Value t102408 = listOf(t102407.now()); Value X_52383 = element(t102408, 0.0); Value w_52384 = element(t102408, 1.0);
{
(void)({ const Value t102412 = p_52369; ({ const Value t102413[] = {X_52383, Value((-6.0)), w_52384, TX(5566), Value(50.0), Value(3.2), N8_52374, Value(0.0)}; invoke(t102412, NM(1512), SITE(67455), t102413, uint32_t(8)); }); });
(void)({ const Value t102414 = p_52369; ({ const Value t102415[] = {X_52383, Value((-6.0)), Value(7.0), hub2_52375}; invoke(t102414, NM(349), SITE(67456), t102415, uint32_t(4)); }); });
}
}
return undefined;
}
// star 4548
Value w7371(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_52632 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_52745 = box(c[0]); Value px3_52746 = c[1]; Value py2_52747 = c[2]; Value h4_52748 = c[3]; Value on14_52749 = c[4]; Value ghost2_52750 = c[5]; Value t103167 = c[6]; if (t103167.undef()) t103167 = Value(object()); Value o_52751 = t103167; 
if (truthy(({ const Value t103169 = get(self, NM(484), SITE(67919)); !truthy(t103169) ? t103169 : ({ const Value t103168[] = {on14_52749}; call(G.bright_150, undefined, t103168, uint32_t(1)); }); }))) {
(void)({ const Value t103170 = get(self, NM(484), SITE(67920)); ({ const Value t103171[] = {Value(function(w7372, "", 0, {Value(reinterpret_cast<uint64_t>(s2_52745), 0), px3_52746, py2_52747, h4_52748, on14_52749, o_52751, self}, 2))}; invoke(t103170, NM(2), SITE(67921), t103171, uint32_t(1)); }); });
}
Value x_52752 = get(self, NM(7), SITE(67922)); Value n3_52753 = ({ const Value t103172 = get(o_52751, NM(1735), SITE(67923)); truthy(t103172) ? t103172 : Value(0.0); });
(void)(s2_52745->v = Value(toStr(s2_52745->v)));
if (truthy(n3_52753)) {
(void)(s2_52745->v = ({ const Value t103173 = s2_52745->v; ({ const Value t103174[] = {n3_52753, TX(67)}; invoke(t103173, NM(1194), SITE(67924), t103174, uint32_t(2)); }); }));
}
double w_52754 = (num(h4_52748) * 0.58); double g_52755 = (num(h4_52748) * 0.24); double th2_52756 = (num(h4_52748) * 0.095); double W9_52757 = ((num(lengthOf(s2_52745->v, SITE(67925))) * (w_52754 + g_52755)) - g_52755); double sl_52758 = 0.12;
(void)({ const Value t103175 = x_52752; invoke(t103175, NM(35), SITE(67926), nullptr, uint32_t(0)); });
(void)({ const Value t103176 = x_52752; ({ const Value t103177[] = {px3_52746, py2_52747}; invoke(t103176, NM(187), SITE(67927), t103177, uint32_t(2)); }); });
if (truthy(get(o_52751, NM(1960), SITE(67928)))) {
(void)({ const Value t103178 = x_52752; ({ const Value t103179[] = {Value(Jmin(1.0, ({ Value t103180 = get(o_52751, NM(1960), SITE(67929)); (num(t103180) / (W9_52757 + (num(h4_52748) * sl_52758))); }))), Value(1.0)}; invoke(t103178, NM(188), SITE(67930), t103179, uint32_t(2)); }); });
}
(void)({ const Value t103181 = x_52752; ({ const Value t103182[] = {Value(1.0), Value(0.0), Value((-sl_52758)), Value(1.0), Value(0.0), Value(0.0)}; invoke(t103181, NM(1528), SITE(67931), t103182, uint32_t(6)); }); });
(void)({ const double t103183 = th2_52756; set(x_52752, NM(290), Value(t103183), SITE(67932)); t103183; });
(void)({ const Value t103184 = TX(241); set(x_52752, NM(325), t103184, SITE(67933)); t103184; });
for (Walk t103185(listed({Value(0.0), Value(1.0)})); t103185.next();) { Value lit8_52759 = t103185.now();
{
Value col_52760 = (truthy(lit8_52759) ? on14_52749 : ghost2_52750);
if (!truthy(col_52760)) {
continue;
}
(void)({ const Value t103186 = col_52760; set(x_52752, NM(289), t103186, SITE(67934)); t103186; });
(void)({ const Value t103187 = x_52752; invoke(t103187, NM(119), SITE(67935), nullptr, uint32_t(0)); });
double p_52761 = ((-W9_52757) / 2.0);
for (Walk t103188(s2_52745->v); t103188.next();) { Value ch2_52762 = t103188.now();
{
double l_52763 = (p_52761 + (th2_52756 / 2.0)); double r4_52764 = ((p_52761 + w_52754) - (th2_52756 / 2.0)); double m3_52765 = ((l_52763 + r4_52764) / 2.0); double t_52766 = (((-num(h4_52748)) / 2.0) + (th2_52756 / 2.0)); double b_52767 = ((num(h4_52748) / 2.0) - (th2_52756 / 2.0)); double e_52768 = (th2_52756 * 0.7);
(void)f7374(TX(72), (l_52763 + e_52768), t_52766, (r4_52764 - e_52768), t_52766, lit8_52759, x_52752, ch2_52762);
(void)f7374(TX(74), r4_52764, (t_52766 + e_52768), r4_52764, (-e_52768), lit8_52759, x_52752, ch2_52762);
(void)f7374(TX(76), r4_52764, e_52768, r4_52764, (b_52767 - e_52768), lit8_52759, x_52752, ch2_52762);
(void)f7374(TX(75), (l_52763 + e_52768), b_52767, (r4_52764 - e_52768), b_52767, lit8_52759, x_52752, ch2_52762);
(void)f7374(TX(6147), l_52763, e_52768, l_52763, (b_52767 - e_52768), lit8_52759, x_52752, ch2_52762);
(void)f7374(TX(250), l_52763, (t_52766 + e_52768), l_52763, (-e_52768), lit8_52759, x_52752, ch2_52762);
(void)f7374(TX(199), (l_52763 + e_52768), 0.0, (m3_52765 - (e_52768 * 0.5)), 0.0, lit8_52759, x_52752, ch2_52762);
(void)f7374(TX(199), (m3_52765 + (e_52768 * 0.5)), 0.0, (r4_52764 - e_52768), 0.0, lit8_52759, x_52752, ch2_52762);
(void)f7374(TX(2686), (l_52763 + e_52768), (t_52766 + (e_52768 * 1.4)), (m3_52765 - (e_52768 * 0.6)), (-e_52768), lit8_52759, x_52752, ch2_52762);
(void)f7374(TX(6148), (m3_52765 + (e_52768 * 0.6)), e_52768, (r4_52764 - e_52768), (b_52767 - (e_52768 * 1.4)), lit8_52759, x_52752, ch2_52762);
(void)f7374(TX(247), (r4_52764 - e_52768), (t_52766 + (e_52768 * 1.4)), (m3_52765 + (e_52768 * 0.6)), (-e_52768), lit8_52759, x_52752, ch2_52762);
(void)f7374(TX(247), (m3_52765 - (e_52768 * 0.6)), e_52768, (l_52763 + e_52768), (b_52767 - (e_52768 * 1.4)), lit8_52759, x_52752, ch2_52762);
(void)f7374(TX(247), m3_52765, (t_52766 + e_52768), m3_52765, (-e_52768), lit8_52759, x_52752, ch2_52762);
(void)f7374(TX(247), m3_52765, e_52768, m3_52765, (b_52767 - e_52768), lit8_52759, x_52752, ch2_52762);
(void)(p_52761 = (p_52761 + (w_52754 + g_52755)));
}
}
(void)({ const Value t103189 = x_52752; invoke(t103189, NM(291), SITE(67936), nullptr, uint32_t(0)); });
}
}
(void)({ Value t103191; t103191 = ({ const Value t103192 = _Pen_52632->v; const Value t103193 = get(t103192, NM(742), SITE(67937)); if (t103193.none()) goto L103190; ({ const Value t103194[] = {x_52752, ({ const Value t103195 = s2_52745->v; invoke(t103195, NM(328), SITE(67938), nullptr, uint32_t(0)); }), Value(((W9_52757 / 2.0) - ((num(lengthOf(({ const Value t103196 = s2_52745->v; invoke(t103196, NM(328), SITE(67939), nullptr, uint32_t(0)); }), SITE(67940))) * (w_52754 + g_52755)) - g_52755))), Value(((-num(h4_52748)) / 2.0)), Value(((num(lengthOf(({ const Value t103197 = s2_52745->v; invoke(t103197, NM(328), SITE(67941), nullptr, uint32_t(0)); }), SITE(67942))) * (w_52754 + g_52755)) - g_52755)), h4_52748}; call(t103193, t103192, t103194, uint32_t(6)); }); }); L103190: t103191; });
(void)({ const Value t103198 = x_52752; invoke(t103198, NM(40), SITE(67943), nullptr, uint32_t(0)); });
return undefined;
}
// live 5123
Value w7451(const Call& c) { Globals& G = *now_; (void)c;     Value p_53154 = c[0]; Value S44_53155 = c[1]; Value D11_53156 = c[2]; Value v_53157 = c[3]; 
(void)({ const Value t103957 = p_53154; ({ const Value t103958[] = {Value(0.0), Value((-20.0)), ({ const Value t103959 = p_53154; ({ const Value t103960[] = {S44_53155, get(v_53157, NM(0), SITE(68452))}; invoke(t103959, NM(1502), SITE(68453), t103960, uint32_t(2)); }); }), TX(5537), Value(63.0), Value(6.0), TX(6196), Value(14.0)}; invoke(t103957, NM(1512), SITE(68454), t103958, uint32_t(8)); }); });
(void)({ const Value t103961 = p_53154; ({ const Value t103962[] = {Value(0.0), Value((-20.0)), Value(13.0), TX(676)}; invoke(t103961, NM(349), SITE(68455), t103962, uint32_t(4)); }); });
(void)({ const Value t103963 = p_53154; ({ const Value t103964[] = {Value(0.0), Value((-20.0)), Value(13.0), Value(1.2), TX(4018)}; invoke(t103963, NM(48), SITE(68456), t103964, uint32_t(5)); }); });
(void)({ const Value t103965 = p_53154; ({ const Value t103966[] = {Value(82.0), Value((-68.0)), Value(11.5), TX(6197), get(v_53157, NM(224), SITE(68457)), TX(5858)}; invoke(t103965, NM(133), SITE(68458), t103966, uint32_t(6)); }); });
(void)({ const Value t103967 = p_53154; ({ const Value t103968[] = {get(v_53157, NM(38), SITE(68459)), Value((-21.0)), Value(75.0), Value(17.0), ({ const Value t103969 = v_53157; ({ const Value t103970[] = {TX(6198), TX(6199)}; invoke(t103969, NM(190), SITE(68460), t103970, uint32_t(2)); }); }), ({ Obj* t103971 = object(2); copyInto(t103971, G.BOLD_170); t103971->put(NM(1960), Value(22.0)); Value{t103971}; })}; invoke(t103967, NM(2732), SITE(68461), t103968, uint32_t(6)); }); });
(void)({ const Value t103972 = p_53154; ({ const Value t103973[] = {get(v_53157, NM(1110), SITE(68462)), Value(15.5), Value(69.5), Value(12.5), TX(6198), ({ Obj* t103974 = object(2); copyInto(t103974, G.SANS_166); t103974->put(NM(1960), Value(34.0)); Value{t103974}; })}; invoke(t103972, NM(2732), SITE(68463), t103973, uint32_t(6)); }); });
(void)({ const Value t103975 = p_53154; ({ const Value t103976[] = {get(v_53157, NM(2740), SITE(68464)), Value(15.5), Value(83.0), Value(6.6), TX(6200), made(SHAPE(1301), {Value(1.0), Value(34.0)})}; invoke(t103975, NM(39), SITE(68465), t103976, uint32_t(6)); }); });
return undefined;
}
// live 6086
Value w7519(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53557 = c[0]; Value S44_53558 = c[1]; Value D11_53559 = c[2]; Value v_53560 = c[3]; 
Value t_53561 = get(v_53560, NM(174), SITE(69364)); Value V5_53562 = ({ const Value t105417 = self; ({ const Value t105418[] = {D11_53559}; invoke(t105417, NM(789), SITE(69365), t105418, uint32_t(1)); }); }); Value R6_53563 = TX(6480);
for (Walk t105419(listed({listed({Value((-74.0)), ({ const Value t105421[] = {t_53561}; call(G.water_156, undefined, t105421, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t105422[] = {t_53561, D11_53559}; call(G.fuel_157, undefined, t105422, uint32_t(2)); })})})); t105419.next();) { const Value t105420 = listOf(t105419.now()); Value m3_53564 = element(t105420, 0.0); Value f3_53565 = element(t105420, 1.0);
{
Value w_53566 = ({ const Value t105423[] = {Value((212.0 - (64.0 * num(({ const Value t105424[] = {f3_53565, Value((-0.02)), Value(1.02)}; call(G.clamp2_136, undefined, t105424, uint32_t(3)); })))))}; call(G.clk_137, undefined, t105423, uint32_t(1)); }); double c2_53567 = std::cos(num(w_53566)); double s2_53568 = std::sin(num(w_53566));
(void)({ const Value t105425 = p_53557; ({ const Value t105426[] = {R6_53563, Value(2.0), add(m3_53564, Value((c2_53567 * 59.0))), Value((s2_53568 * 59.0)), add(m3_53564, Value((c2_53567 * 51.0))), Value((s2_53568 * 51.0))}; invoke(t105425, NM(49), SITE(69366), t105426, uint32_t(6)); }); });
}
}
(void)({ const Value t105427 = p_53557; ({ const Value t105428[] = {get(v_53560, NM(38), SITE(69367)), Value((-74.0)), Value(27.0), Value(19.0), ({ const Value t105429 = v_53560; ({ const Value t105430[] = {TX(6472), TX(439)}; invoke(t105429, NM(190), SITE(69368), t105430, uint32_t(2)); }); }), made(SHAPE(1344), {Value(600.0), Value(26.0)})}; invoke(t105427, NM(39), SITE(69369), t105428, uint32_t(6)); }); });
(void)({ const Value t105431[] = {p_53557, get(v_53560, NM(1110), SITE(69370)), Value(74.0), Value(27.0), Value(17.0), TX(6472), Value(34.0)}; call(G.num2_173, undefined, t105431, uint32_t(7)); });
(void)({ const Value t105437 = listed({listed({TX(5833), ({ const Value t105432 = get(v_53560, NM(220), SITE(69371)); !truthy(t105432) ? t105432 : Value(!truthy(get(t_53561, NM(2532), SITE(69372)))); })}), listed({TX(5833), ({ const Value t105435 = ({ const Value t105433 = get(v_53560, NM(220), SITE(69373)); !truthy(t105433) ? t105433 : get(t_53561, NM(2532), SITE(69374)); }); !truthy(t105435) ? t105435 : Value(less(({ const Value t105434 = get(t_53561, NM(2695), SITE(69375)); truthy(t105434) ? t105434 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t105436 = get(v_53560, NM(220), SITE(69376)); !truthy(t105436) ? t105436 : Value(!!truthy(get(t_53561, NM(2696), SITE(69377)))); })})}); ({ const Value t105438[] = {Value(function(w7520, "", 2, {p_53557}, 2))}; invoke(t105437, NM(21), SITE(69378), t105438, uint32_t(1)); }); });
for (Walk t105439(listed({listed({Value((-74.0)), ({ const Value t105441 = p_53557; ({ const Value t105442[] = {S44_53558, get(v_53560, NM(0), SITE(69379))}; invoke(t105441, NM(1502), SITE(69380), t105442, uint32_t(2)); }); })}), listed({Value(74.0), ({ const Value t105443 = p_53557; ({ const Value t105444[] = {V5_53562, Value(({ Value t105445 = get(v_53560, NM(1991), SITE(69381)); (num(t105445) * num(get(G.U_21, NM(152), SITE(69382)))); }))}; invoke(t105443, NM(1502), SITE(69383), t105444, uint32_t(2)); }); })})})); t105439.next();) { const Value t105440 = listOf(t105439.now()); Value m3_53572 = element(t105440, 0.0); Value w_53573 = element(t105440, 1.0);
{
(void)({ const Value t105446 = p_53557; ({ const Value t105447[] = {m3_53572, Value(0.0), w_53573, TX(5537), Value(55.0), Value(3.6), R6_53563, Value(0.0)}; invoke(t105446, NM(1512), SITE(69384), t105447, uint32_t(8)); }); });
(void)({ const Value t105448 = p_53557; ({ const Value t105449[] = {m3_53572, Value(0.0), Value(10.0), TX(5568)}; invoke(t105448, NM(349), SITE(69385), t105449, uint32_t(4)); }); });
(void)({ const Value t105450 = p_53557; ({ const Value t105451[] = {m3_53572, Value(0.0), Value(10.0), Value(0.9), TX(6481)}; invoke(t105450, NM(48), SITE(69386), t105451, uint32_t(5)); }); });
}
}
return undefined;
}
// back 6881
Value w7610(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53929 = c[0]; Value S44_53930 = c[1]; 
(void)({ const Value t106575 = p_53929; ({ const Value t106576[] = {Value((-144.0)), Value((-92.0)), Value(288.0), Value(184.0), Value(7.0), TX(4357), TX(5883), Value(1.4)}; invoke(t106575, NM(476), SITE(70147), t106576, uint32_t(8)); }); });
(void)({ const Value t106577 = p_53929; ({ const Value t106578[] = {Value((-137.0)), Value((-85.0)), Value(274.0), Value(170.0), Value(4.0), TX(6680), TX(6681)}; invoke(t106577, NM(476), SITE(70148), t106578, uint32_t(7)); }); });
(void)({ const Value t106579 = self; ({ const Value t106580[] = {p_53929, S44_53930, Value(function(w7611, "", 1, {S44_53930}, 2))}; invoke(t106579, NM(275), SITE(70149), t106580, uint32_t(3)); }); });
(void)({ const Value t106581 = p_53929; ({ const Value t106582[] = {S44_53930, Value(104.0), Value(10.5), TX(6682), made(SHAPE(1376), {({ Obj* t106583 = object(2); copyInto(t106583, G.SQUARE_169); t106583->put(NM(174), Value(0.13)); Value{t106583}; }), TX(6635), Value(((({ Value t106584 = get(S44_53930, NM(130), SITE(70150)); (num(t106584) / num(get(S44_53930, NM(2755), SITE(70151)))); }) > 11.0) ? 2.0 : 1.0))})}; invoke(t106581, NM(2734), SITE(70152), t106582, uint32_t(5)); }); });
(void)({ const Value t106585 = p_53929; ({ const Value t106586[] = {add(TX(5584), get(S44_53930, NM(2735), SITE(70153))), Value(0.0), Value((-23.0)), Value(7.8), TX(6683)}; invoke(t106585, NM(440), SITE(70154), t106586, uint32_t(5)); }); });
(void)({ const Value t106587 = p_53929; ({ const Value t106588[] = {TX(5494), Value((-123.0)), Value(74.0), Value(7.6), TX(6683), made(SHAPE(1377), {Value(0.0)})}; invoke(t106587, NM(440), SITE(70155), t106588, uint32_t(6)); }); });
(void)({ const Value t106589 = p_53929; ({ const Value t106590[] = {TX(5491), Value(18.0), Value(74.0), Value(7.6), TX(6683)}; invoke(t106589, NM(440), SITE(70156), t106590, uint32_t(5)); }); });
(void)({ const Value t106591 = p_53929; ({ const Value t106592[] = {TX(6684), Value(1.2), Value((-130.0)), Value(62.0), Value(130.0), Value(62.0)}; invoke(t106591, NM(49), SITE(70157), t106592, uint32_t(6)); }); });
return undefined;
}
// mix2 7470
Value w7660(const Call& c) { (void)c;     Value a2_54264 = c[0]; Value b_54265 = c[1]; Value f3_54266 = c[2]; 
return add(a2_54264, Value(((num(b_54265) - num(a2_54264)) * num(f3_54266))));
}
// function 7559
Value w7686(const Call& c) { Globals& G = *now_; (void)c;   const Value p_54334 = c.fn->held_()[0]; const Value x_54336 = c.fn->held_()[1]; const Value y_54337 = c.fn->held_()[2]; const Value gap3_54341 = c.fn->held_()[3]; const Value dim15_54340 = c.fn->held_()[4]; const Value w_54338 = c.fn->held_()[5]; const Value col_54339 = c.fn->held_()[6];  const Value t107479 = listOf(c[0]); Value k_54342 = element(t107479, 0.0); Value f3_54343 = element(t107479, 1.0); Value hot3_54344 = element(t107479, 2.0); Value i_54345 = c[1]; 
(void)({ const Value t107480 = p_54334; ({ const Value t107481[] = {k_54342, add(x_54336, Value(0.9)), add(y_54337, Value((num(i_54345) * num(gap3_54341)))), Value(1.6), (truthy(hot3_54344) ? TX(6717) : dim15_54340)}; invoke(t107480, NM(1622), SITE(71112), t107481, uint32_t(5)); }); });
(void)({ const Value t107482[] = {p_54334, add(x_54336, Value(2.4)), Value((num(add(y_54337, Value((num(i_54345) * num(gap3_54341))))) - 0.3)), Value((num(w_54338) - 2.4)), Value(0.6), f3_54343, (truthy(hot3_54344) ? TX(6717) : col_54339)}; call(G.bar_214, undefined, t107482, uint32_t(7)); });
return undefined;
}
// on 7728
Value w7702(const Call& c) { Globals& G = *now_; (void)c;     Value p_54407 = c[0]; Value v_54408 = c[1]; Value t_54409 = c[2]; Value c2_54410 = c[3]; Value D11_54411 = c[4]; 
Value I2_54412 = TX(6740); Value G22_54413 = TX(6741);
(void)({ const Value t107611 = p_54407; ({ const Value t107612[] = {get(v_54408, NM(1110), SITE(71219)), Value((-0.6)), Value((-2.0)), Value(6.0), I2_54412, G22_54413, made(SHAPE(1386), {Value(3.0), Value(0.06)})}; invoke(t107611, NM(2739), SITE(71220), t107612, uint32_t(7)); }); });
(void)({ const Value t107613 = p_54407; ({ const Value t107614[] = {get(G.U_21, NM(126), SITE(71221)), Value(6.6), Value(2.1), Value(1.1), I2_54412}; invoke(t107613, NM(2777), SITE(71222), t107614, uint32_t(5)); }); });
(void)({ const Value t107615 = D11_54411; ({ const Value t107616[] = {p_54407, TX(6742), Value((-4.0)), Value(4.6), Value(1.9), I2_54412}; invoke(t107615, NM(233), SITE(71223), t107616, uint32_t(6)); }); });
(void)({ const Value t107617 = D11_54411; ({ const Value t107618[] = {p_54407, TX(5441), Value(4.8), Value(4.6), Value(1.5), I2_54412}; invoke(t107617, NM(233), SITE(71224), t107618, uint32_t(6)); }); });
return undefined;
}
// function 8399
Value w7785(const Call& c) { Globals& G = *now_; (void)c;     const Value t108468 = listOf(c[0]); Value v_54800 = element(t108468, 0.0); 
return listed({v_54800, Value(toStr(Value((Jround((num(({ const Value t108469 = G.U_21; ({ const Value t108470[] = {TX(5390), v_54800}; invoke(t108469, NM(267), SITE(72018), t108470, uint32_t(2)); }); })) / 10.0)) * 10.0))))});
}
// function 8643
Value w7809(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_54908 = c[0]; 
return ({ const Value t108827 = self; ({ const Value t108828[] = {TX(5301), t_54908}; invoke(t108827, NM(2818), SITE(72398), t108828, uint32_t(2)); }); });
}
// function 9391
Value w7882(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55146 = c[0]; Value i_55147 = c[1]; 
Value way4_55148 = (less(({ const Value t109453[] = {q2_55146}; call(G.turnOf_282, undefined, t109453, uint32_t(1)); }), Value(0.0), 1) ? ({ const Value t109452 = ({ const Value t109451 = q2_55146; invoke(t109451, NM(74), SITE(72891), nullptr, uint32_t(0)); }); invoke(t109452, NM(59), SITE(72892), nullptr, uint32_t(0)); }) : q2_55146);
return (truthy(i_55147) ? ({ Arr* t109454 = array(2); t109454->push(G.GAP_281); spread(t109454, way4_55148); Value{t109454}; }) : way4_55148);
}
// keeps 10590
Value w7973(const Call& c) { Globals& G = *now_; (void)c;     Value i_55758 = c[0]; Value p_55759 = c[1]; 
Value l_55760 = element(G.PAINTS_371, i_55758);
return (truthy(l_55760) ? ({ Obj* t110621 = object(3); copyInto(t110621, p_55759); t110621->put(NM(68), get(element(l_55760, 0.0), NM(68), SITE(73769))); t110621->put(NM(392), get(element(l_55760, 0.0), NM(392), SITE(73770))); Value{t110621}; }) : p_55759);
}
// function 10594
Value w7975(const Call& c) { (void)c;   const Value v_55762 = c.fn->held_()[0];  Value p_55763 = c[0]; 
return Value(equal(get(p_55763, NM(186), SITE(73774)), v_55762));
}
// leaves 10684
Value w7995(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55815 = c[0]; Value w_55816 = c[1]; Value h4_55817 = c[2]; Value n3_55818 = c[3]; Value q2_55819 = c[4]; Value sd_55820 = c[5]; Value top3_55821 = c[6]; 
{ double e_55822 = 0.0;
for (; less(Value(e_55822), n3_55818, 0); (e_55822 = (e_55822 + 1.0))) {
{
double x_55823 = (num(w_55816) * num(({ const Value t110707[] = {sd_55820, Value(e_55822), Value(1.0)}; call(G.hash_268, undefined, t110707, uint32_t(3)); }))); double y_55824 = (num(h4_55817) * num(({ const Value t110708[] = {sd_55820, Value(e_55822), Value(2.0)}; call(G.hash_268, undefined, t110708, uint32_t(3)); }))); double a2_55825 = ((num(({ const Value t110709[] = {sd_55820, Value(e_55822), Value(3.0)}; call(G.hash_268, undefined, t110709, uint32_t(3)); })) - 0.5) * 1.8); double l_55826 = (9.0 + (9.0 * num(({ const Value t110710[] = {sd_55820, Value(e_55822), Value(4.0)}; call(G.hash_268, undefined, t110710, uint32_t(3)); })))); double X_55827 = (x_55823 + (l_55826 * std::sin(a2_55825))); double Y_55828 = (y_55824 + (l_55826 * std::cos(a2_55825))); double b_55829 = (2.6 + (2.0 * num(({ const Value t110711[] = {sd_55820, Value(e_55822), Value(5.0)}; call(G.hash_268, undefined, t110711, uint32_t(3)); })))); double k_55830 = (0.62 + (0.5 * num(({ const Value t110712[] = {sd_55820, Value(e_55822), Value(6.0)}; call(G.hash_268, undefined, t110712, uint32_t(3)); }))));
(void)({ const Value t110713 = P15_55815; ({ const Value t110714[] = {glue({TX(89), Value(x_55823), TX(1), Value(y_55824), TX(90), Value((((x_55823 + X_55827) / 2.0) - (b_55829 * std::cos(a2_55825)))), TX(1), Value((((y_55824 + Y_55828) / 2.0) + (b_55829 * std::sin(a2_55825)))), TX(67), Value(X_55827), TX(1), Value(Y_55828), TX(90), Value((((x_55823 + X_55827) / 2.0) + (b_55829 * std::cos(a2_55825)))), TX(1), Value((((y_55824 + Y_55828) / 2.0) - (b_55829 * std::sin(a2_55825)))), TX(67), Value(x_55823), TX(1), Value(y_55824), TX(91)}), ({ const Value t110716 = (truthy(({ const Value t110715 = top3_55821; !truthy(t110715) ? t110715 : Value((Jmod(e_55822, 5.0) == 0.0)); })) ? top3_55821 : q2_55819); ({ const Value t110717[] = {Value(function(w7996, "", 1, {Value(k_55830)}, 2))}; invoke(t110716, NM(16), SITE(73793), t110717, uint32_t(1)); }); })}; invoke(t110713, NM(116), SITE(73794), t110714, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 10865
Value w8016(const Call& c) { (void)c;   const double g_55892 = num(c.fn->held_()[0]);  Value t_55893 = c[0]; 
return Value((num(t_55893) / g_55892));
}
// lid 12747
Value w8179(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56418 = c[0]; 
(void)({ const Value t112651 = P15_56418; ({ const Value t112652[] = {({ const Value t112653[] = {Value((-86.0)), Value(84.0), Value(86.0), Value(91.0)}; call(G.bx3_445, undefined, t112653, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t112651, NM(116), SITE(74359), t112652, uint32_t(3)); }); });
(void)({ const Value t112654 = P15_56418; ({ const Value t112655[] = {({ const Value t112656[] = {Value((-86.0)), Value(92.5), Value(86.0), Value(95.0)}; call(G.bx3_445, undefined, t112656, uint32_t(4)); }), listed({Value(52.0), Value(60.0), Value(66.0)}), Value(0.8)}; invoke(t112654, NM(116), SITE(74360), t112655, uint32_t(3)); }); });
return undefined;
}
// nose 12948
Value w8196(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56455 = c[0]; 
Value s2_56456 = ({ const Value t112864[] = {P15_56455, made(SHAPE(1416), {TX(9)})}; call(G.drv_457, undefined, t112864, uint32_t(2)); });
(void)({ const Value t112865 = P15_56455; ({ const Value t112866[] = {({ const Value t112867[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan_447, undefined, t112867, uint32_t(5)); }), Value(118.0), Value(135.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t112865, NM(127), SITE(74423), t112866, uint32_t(4)); }); });
(void)({ const Value t112868 = P15_56455; ({ const Value t112869[] = {({ const Value t112870[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan_447, undefined, t112870, uint32_t(5)); }), Value(0.6), TX(123), Value(0.7)}; invoke(t112868, NM(117), SITE(74424), t112869, uint32_t(4)); }); });
(void)({ const Value t112871[] = {P15_56455, ({ const Value t112872[] = {Value((-80.0)), Value(136.0), Value(80.0), Value(220.0)}; call(G.bx3_445, undefined, t112872, uint32_t(4)); }), Value(function(w8197, "", 0, {P15_56455, s2_56456}, 2))}; call(G.inside3_452, undefined, t112871, uint32_t(3)); });
(void)({ const Value t112873 = P15_56455; ({ const Value t112874[] = {({ const Value t112875[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan_447, undefined, t112875, uint32_t(5)); }), Value(2.4), TX(119), Value(1.0)}; invoke(t112873, NM(117), SITE(74425), t112874, uint32_t(4)); }); });
(void)({ const Value t112876 = P15_56455; ({ const Value t112877[] = {({ const Value t112878[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan_447, undefined, t112878, uint32_t(5)); }), listed({Value(140.0), Value(158.0), Value(168.0)}), Value(0.25)}; invoke(t112876, NM(116), SITE(74426), t112877, uint32_t(3)); }); });
Value g_56457 = ({ const Value t112879[] = {Value((-34.0)), Value(78.0), Value(34.0), Value(112.0), Value(3.0)}; call(G.bx3_445, undefined, t112879, uint32_t(5)); });
(void)({ const Value t112880[] = {P15_56455, g_56457, Value(78.0), Value(112.0)}; call(G.hole_470, undefined, t112880, uint32_t(4)); });
(void)({ const Value t112881[] = {P15_56455, Value(79.0), Value(111.0), Value(6.0), Value(32.0), Value(32.0), TX(129), Value(0.8), Value(1.6)}; call(G.slats_469, undefined, t112881, uint32_t(9)); });
(void)f96(P15_56455, TX(117), Value(54.0), 96.0, 9.4, TX(119), undefined);
(void)({ const Value t112882[] = {P15_56455, Value(77.0), Value(4.0), listed({listed({TX(143), Value(102.0)})})}; call(G.discs_507, undefined, t112882, uint32_t(4)); });
(void)({ const Value t112883 = P15_56455; ({ const Value t112884[] = {({ const Value t112885[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx3_445, undefined, t112885, uint32_t(5)); }), TX(119)}; invoke(t112883, NM(116), SITE(74427), t112884, uint32_t(2)); }); });
(void)({ const Value t112886 = P15_56455; ({ const Value t112887[] = {({ const Value t112888[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx3_445, undefined, t112888, uint32_t(5)); }), Value(50.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t112886, NM(127), SITE(74428), t112887, uint32_t(4)); }); });
(void)({ const Value t112889 = P15_56455; ({ const Value t112890[] = {TX(7050), Value(3.4), TX(119), Value(1.0)}; invoke(t112889, NM(117), SITE(74429), t112890, uint32_t(4)); }); });
(void)({ const Value t112891 = P15_56455; ({ const Value t112892[] = {({ const Value t112893[] = {Value(20.0), Value(122.0), Value(8.0)}; call(G.ov3_446, undefined, t112893, uint32_t(3)); }), TX(119)}; invoke(t112891, NM(129), SITE(74430), t112892, uint32_t(2)); }); });
(void)({ const Value t112894 = P15_56455; ({ const Value t112895[] = {({ const Value t112896[] = {Value(20.0), Value(122.0), Value(6.4)}; call(G.ov3_446, undefined, t112896, uint32_t(3)); }), TX(118), Value(0.8)}; invoke(t112894, NM(129), SITE(74431), t112895, uint32_t(3)); }); });
(void)({ const Value t112897[] = {P15_56455, Value(58.0), TX(121)}; call(G.plate_7235, undefined, t112897, uint32_t(3)); });
(void)({ const Value t112898[] = {P15_56455, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(119)}; call(G.ears_461, undefined, t112898, uint32_t(6)); });
return undefined;
}
// first 15802
Value w8408(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56998 = c[0]; Value back6_56999 = c[1]; 
(void)({ const Value t115986[] = {P15_56998, Value(91.0), Value(41.0), Value(23.0)}; call(G.wire_562, undefined, t115986, uint32_t(4)); });
(void)({ const Value t115987 = P15_56998; ({ const Value t115988[] = {TX(7229), listed({Value(196.0), Value(146.0), Value(62.0)})}; invoke(t115987, NM(129), SITE(75449), t115988, uint32_t(2)); }); });
(void)({ const Value t115989 = P15_56998; ({ const Value t115990[] = {TX(7230), Value(4.0), TX(152), Value(1.0)}; invoke(t115989, NM(128), SITE(75450), t115990, uint32_t(4)); }); });
(void)({ const Value t115991 = P15_56998; ({ const Value t115992[] = {TX(7231), Value(2.6), TX(152), Value(1.0)}; invoke(t115991, NM(117), SITE(75451), t115992, uint32_t(4)); }); });
Value e_57000 = ({ const Value t115993[] = {Value((-50.0)), Value(214.0), Value(33.0), Value(31.0)}; call(G.ov3_446, undefined, t115993, uint32_t(4)); });
(void)f8409(P15_56998, e_57000, back6_56999);
(void)({ const Value t115994 = P15_56998; ({ const Value t115995[] = {TX(7232), Value(1.6), TX(152), Value(1.0)}; invoke(t115994, NM(117), SITE(75452), t115995, uint32_t(4)); }); });
(void)({ const Value t115996 = P15_56998; ({ const Value t115997[] = {({ const Value t115998[] = {Value(50.0), Value(194.0), Value(58.0), Value(202.0), Value(1.0)}; call(G.bx3_445, undefined, t115998, uint32_t(5)); }), TX(92)}; invoke(t115996, NM(116), SITE(75453), t115997, uint32_t(2)); }); });
if (!truthy(back6_56999)) {
{
for (Walk t115999(listed({Value((-34.0)), Value(34.0)})); t115999.next();) { Value x_57004 = t115999.now();
(void)f142(P15_56998, x_57004, 168.0, 1.0, 1.0, undefined);
}
(void)({ const Value t116000 = P15_56998; ({ const Value t116001[] = {({ const Value t116002[] = {Value(18.0), Value(72.0), Value(30.0), Value(108.0), Value(5.0)}; call(G.bx3_445, undefined, t116002, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t116000, NM(129), SITE(75454), t116001, uint32_t(2)); }); });
(void)({ const Value t116003 = P15_56998; ({ const Value t116004[] = {({ const Value t116005[] = {Value(38.0), Value(72.0), Value(50.0), Value(108.0), Value(5.0)}; call(G.bx3_445, undefined, t116005, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t116003, NM(129), SITE(75455), t116004, uint32_t(2)); }); });
(void)({ const Value t116006 = P15_56998; ({ const Value t116007[] = {({ const Value t116008[] = {Value((-14.0)), Value(72.0), Value(14.0), Value(104.0), Value(3.0)}; call(G.bx3_445, undefined, t116008, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t116006, NM(116), SITE(75456), t116007, uint32_t(2)); }); });
(void)({ const Value t116009 = P15_56998; ({ const Value t116010[] = {({ const Value t116011[] = {Value((-11.0)), Value(92.0), Value(11.0), Value(101.0), Value(1.0)}; call(G.bx3_445, undefined, t116011, uint32_t(5)); }), listed({Value(30.0), Value(60.0), Value(66.0)})}; invoke(t116009, NM(116), SITE(75457), t116010, uint32_t(2)); }); });
}
}
return undefined;
}
// lid 16095
Value w8436(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57052 = c[0]; 
(void)({ const Value t116316 = P15_57052; ({ const Value t116317[] = {({ const Value t116318[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx3_445, undefined, t116318, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116316, NM(116), SITE(75543), t116317, uint32_t(3)); }); });
return undefined;
}
// arc 18530
Value w8535(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_57662 = c[0]; Value y_57663 = c[1]; Value r4_57664 = c[2]; Value s2_57665 = c[3]; Value e_57666 = c[4]; Value back6_57667 = c[5]; 
double d_57668 = (num(e_57666) - num(s2_57665));
if (truthy(back6_57667)) {
{
while ((d_57668 > 0.0)) {
(void)(d_57668 = (d_57668 - (2.0 * M_PI)));
}
}
} else {
while ((d_57668 < 0.0)) {
(void)(d_57668 = (d_57668 + (2.0 * M_PI)));
}
}
double n3_57669 = Jmax(6.0, std::ceil(((std::fabs(d_57668) * num(r4_57664)) / 2.0)));
{ double k_57670 = 0.0;
for (; (k_57670 <= n3_57669); (k_57670 = (k_57670 + 1.0))) {
{
Value p_57671 = listed({add(x_57662, Value((num(r4_57664) * std::cos(num(add(s2_57665, Value((({ double t120932 = d_57668; (t120932 * k_57670); }) / n3_57669)))))))), add(y_57663, Value((num(r4_57664) * std::sin(num(add(s2_57665, Value((({ double t120933 = d_57668; (t120933 * k_57670); }) / n3_57669))))))))});
if (!truthy(get(self, NM(806), SITE(77156)))) {
(void)({ const Value t120934 = self; ({ Arr* t120935 = array(1); spread(t120935, p_57671); const Value t120935r = invoke(t120934, NM(326), SITE(77157), t120935->a, uint32_t(t120935->n)); keep(t120935); t120935r; }); });
} else {
(void)({ const Value t120936 = get(self, NM(806), SITE(77158)); ({ const Value t120937[] = {p_57671}; invoke(t120936, NM(2), SITE(77159), t120937, uint32_t(1)); }); });
}
}
} }
return undefined;
}
// function 20025
Value w8607(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_57864 = c.fn->held_()[0]; const Value S44_57862 = c.fn->held_()[1];  Value i_57876 = c[0]; 
double t_57877 = (M_PI * (1.0 - (num(i_57876) / 8.0)));
return ({ const Value t121334[] = {add(at19_57864, Value((18.0 * std::cos(t_57877)))), add(element(S44_57862, 4.0), Value((16.5 * std::sin(t_57877)))), Value(1.5)}; call(G.st2_657, undefined, t121334, uint32_t(3)); });
}
// function 25404
Value w8697(const Call& c) { (void)c;     Value t_58124 = c[0]; 
Value c2_58125 = ({ const Value t121887 = t_58124; ({ const Value t121888[] = {TX(253)}; invoke(t121887, NM(202), SITE(77704), t121888, uint32_t(1)); }); }); const Value t121895 = listOf(({ const Value t121893 = ({ const Value t121891 = ({ const Value t121889 = t_58124; ({ const Value t121890[] = {TX(253), TX(2)}; invoke(t121889, NM(1654), SITE(77705), t121890, uint32_t(2)); }); }); ({ const Value t121892[] = {TX(1)}; invoke(t121891, NM(20), SITE(77706), t121892, uint32_t(1)); }); }); ({ const Value t121894[] = {global(NM(305), SITE(77707))}; invoke(t121893, NM(16), SITE(77708), t121894, uint32_t(1)); }); })); Value x_58126 = element(t121895, 0.0); Value y_58127 = element(t121895, 1.0);
return listed({x_58126, y_58127, c2_58125});
}
// curve 25408
Value w8698(const Call& c) { Globals& G = *now_; (void)c;     Value a2_58128 = c[0]; Value shut3_58129 = c[1]; 
Value n3_58130 = lengthOf(a2_58128, SITE(77709));

Value d_58134 = glue({TX(89), ({ const Value t121896[] = {element(element(a2_58128, 0.0), 0.0)}; call(G.R_733, undefined, t121896, uint32_t(1)); }), TX(1), ({ const Value t121897[] = {element(element(a2_58128, 0.0), 1.0)}; call(G.R_733, undefined, t121897, uint32_t(1)); })});
{ double i_58143 = 0.0;
for (; ({ double t121899 = i_58143; less(Value(t121899), (truthy(shut3_58129) ? n3_58130 : Value((num(n3_58130) - 1.0))), 0); }); (i_58143 = (i_58143 + 1.0))) {
{
Value p_58144 = f8699(Value(i_58143), shut3_58129, a2_58128, n3_58130); Value q2_58145 = f8699(Value((i_58143 + 1.0)), shut3_58129, a2_58128, n3_58130); double l_58146 = (f8700(p_58144, q2_58145) / 3.0); Value s2_58147 = f8701(Value(i_58143), shut3_58129, n3_58130, a2_58128); Value t_58148 = f8701(({ const double t121900 = Jmod((i_58143 + 1.0), num(n3_58130)); truthy(t121900) ? Value(t121900) : (truthy(shut3_58129) ? Value(0.0) : n3_58130); }), shut3_58129, n3_58130, a2_58128);
Value c2_58149 = (truthy(s2_58147) ? listed({({ Value t121901 = element(p_58144, 0.0); add(t121901, Value((num(element(s2_58147, 0.0)) * l_58146))); }), ({ Value t121902 = element(p_58144, 1.0); add(t121902, Value((num(element(s2_58147, 1.0)) * l_58146))); })}) : listed({({ Value t121904 = element(p_58144, 0.0); add(t121904, Value((({ Value t121903 = element(q2_58145, 0.0); (num(t121903) - num(element(p_58144, 0.0))); }) / 3.0))); }), ({ Value t121906 = element(p_58144, 1.0); add(t121906, Value((({ Value t121905 = element(q2_58145, 1.0); (num(t121905) - num(element(p_58144, 1.0))); }) / 3.0))); })})); Value e_58150 = (truthy(t_58148) ? listed({Value(({ Value t121907 = element(q2_58145, 0.0); (num(t121907) - (num(element(t_58148, 0.0)) * l_58146)); })), Value(({ Value t121908 = element(q2_58145, 1.0); (num(t121908) - (num(element(t_58148, 1.0)) * l_58146)); }))}) : listed({Value(({ Value t121910 = element(q2_58145, 0.0); (num(t121910) - (({ Value t121909 = element(q2_58145, 0.0); (num(t121909) - num(element(p_58144, 0.0))); }) / 3.0)); })), Value(({ Value t121912 = element(q2_58145, 1.0); (num(t121912) - (({ Value t121911 = element(q2_58145, 1.0); (num(t121911) - num(element(p_58144, 1.0))); }) / 3.0)); }))}));
(void)(d_58134 = ({ Value t121922 = d_58134; add(t121922, (truthy(({ const Value t121921 = element(p_58144, 2.0); !truthy(t121921) ? t121921 : element(q2_58145, 2.0); })) ? glue({TX(69), ({ const Value t121913[] = {element(q2_58145, 0.0)}; call(G.R_733, undefined, t121913, uint32_t(1)); }), TX(1), ({ const Value t121914[] = {element(q2_58145, 1.0)}; call(G.R_733, undefined, t121914, uint32_t(1)); })}) : glue({TX(124), ({ const Value t121915[] = {element(c2_58149, 0.0)}; call(G.R_733, undefined, t121915, uint32_t(1)); }), TX(1), ({ const Value t121916[] = {element(c2_58149, 1.0)}; call(G.R_733, undefined, t121916, uint32_t(1)); }), TX(67), ({ const Value t121917[] = {element(e_58150, 0.0)}; call(G.R_733, undefined, t121917, uint32_t(1)); }), TX(1), ({ const Value t121918[] = {element(e_58150, 1.0)}; call(G.R_733, undefined, t121918, uint32_t(1)); }), TX(67), ({ const Value t121919[] = {element(q2_58145, 0.0)}; call(G.R_733, undefined, t121919, uint32_t(1)); }), TX(1), ({ const Value t121920[] = {element(q2_58145, 1.0)}; call(G.R_733, undefined, t121920, uint32_t(1)); })}))); }));
}
} }
return ({ Value t121923 = d_58134; add(t121923, (truthy(shut3_58129) ? TX(91) : TX(2))); });
}
// bonnet 28408
Value w8859(const Call& c) { (void)c;     Value P15_58872 = c[0]; 
(void)({ const Value t126843 = P15_58872; ({ const Value t126844[] = {TX(9028), Value((-20.0)), Value((-11.4)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t126843, NM(127), SITE(79388), t126844, uint32_t(4)); }); });
return undefined;
}
// front 29621
Value w8905(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59116 = c[0]; 
Value D11_59117 = ({ const Value t128878[] = {G.F23_830}; call(G.sym_803, undefined, t128878, uint32_t(1)); }); Value T6_59118 = (truthy(get(get(P15_59116, NM(171), SITE(80216)), NM(328), SITE(80217))) ? TX(165) : TX(120));
(void)({ const Value t128879 = P15_59116; ({ const Value t128880[] = {Value(80.0), Value(32.0), Value(30.0)}; invoke(t128879, NM(150), SITE(80218), t128880, uint32_t(3)); }); });
Value W9_59120 = TX(9494);
(void)({ const Value t128881 = P15_59116; ({ const Value t128882[] = {W9_59120, TX(120)}; invoke(t128881, NM(116), SITE(80219), t128882, uint32_t(2)); }); });
(void)({ const Value t128883 = P15_59116; ({ const Value t128884[] = {W9_59120, Value(72.0), Value(86.8), listed({listed({Value(0.0), TX(281), Value(0.6)}), listed({Value(0.6), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t128883, NM(127), SITE(80220), t128884, uint32_t(4)); }); });
(void)({ const Value t128885 = P15_59116; ({ const Value t128886[] = {W9_59120, Value(0.4), TX(123), Value(0.7)}; invoke(t128885, NM(117), SITE(80221), t128886, uint32_t(4)); }); });
(void)({ const Value t128887 = P15_59116; ({ const Value t128888[] = {D11_59117, T6_59118}; invoke(t128887, NM(116), SITE(80222), t128888, uint32_t(2)); }); });
(void)f8906(D11_59117, 5.0, 100.6, listed({listed({Value(0.0), Value(0.3)}), listed({Value(0.3), Value(0.06)}), listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.05))}), listed({Value(1.0), Value((-0.2))})}), undefined, P15_59116);
(void)({ const Value t128889 = P15_59116; ({ const Value t128890[] = {TX(9495), TX(120)}; invoke(t128889, NM(129), SITE(80223), t128890, uint32_t(2)); }); });
(void)({ const Value t128891 = P15_59116; ({ const Value t128892[] = {TX(9495), TX(281), Value(0.35)}; invoke(t128891, NM(129), SITE(80224), t128892, uint32_t(3)); }); });
Value S44_59121 = TX(9496);
(void)({ const Value t128893 = P15_59116; ({ const Value t128894[] = {TX(9497), listed({Value(24.0), Value(31.0), Value(36.0)})}; invoke(t128893, NM(129), SITE(80225), t128894, uint32_t(2)); }); });
(void)({ const Value t128895[] = {P15_59116, S44_59121, TX(9498), Value(60.0), Value(92.0)}; call(G.pane3_810, undefined, t128895, uint32_t(5)); });
Value V5_59122 = TX(9499);
(void)({ const Value t128896 = P15_59116; ({ const Value t128897[] = {V5_59122, TX(120)}; invoke(t128896, NM(116), SITE(80226), t128897, uint32_t(2)); }); });
(void)({ const Value t128898 = P15_59116; ({ const Value t128899[] = {V5_59122, Value(89.0), Value(98.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t128898, NM(127), SITE(80227), t128899, uint32_t(4)); }); });
(void)({ const Value t128900 = P15_59116; ({ const Value t128901[] = {TX(9500), Value(0.8), TX(70), Value(1.0)}; invoke(t128900, NM(117), SITE(80228), t128901, uint32_t(4)); }); });
(void)({ const Value t128902 = P15_59116; ({ const Value t128903[] = {TX(9501), Value(0.8), TX(70), Value(0.9)}; invoke(t128902, NM(128), SITE(80229), t128903, uint32_t(4)); }); });
for (Walk t128904(listed({Value(16.0), Value(34.0)})); t128904.next();) { Value x_59134 = t128904.now();
(void)({ const Value t128905 = P15_59116; ({ const Value t128906[] = {({ const Value t128907[] = {x_59134, Value((less(x_59134, Value(20.0), 1) ? 63.0 : 60.0)), Value(1.4), Value(2.0), Value(0.3)}; call(G.box5_806, undefined, t128907, uint32_t(5)); }), TX(152), Value(0.8)}; invoke(t128905, NM(129), SITE(80230), t128906, uint32_t(3)); }); });
}
Value N8_59123 = TX(9502);
(void)({ const Value t128908 = P15_59116; ({ const Value t128909[] = {N8_59123, TX(120)}; invoke(t128908, NM(116), SITE(80231), t128909, uint32_t(2)); }); });
(void)({ const Value t128910 = P15_59116; ({ const Value t128911[] = {N8_59123, Value(19.0), Value(70.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.4), TX(281), Value(0.0)}), listed({Value(0.8), TX(113), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128910, NM(127), SITE(80232), t128911, uint32_t(4)); }); });
(void)({ const Value t128912 = P15_59116; ({ const Value t128913[] = {TX(9503), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t128912, NM(116), SITE(80233), t128913, uint32_t(2)); }); });
for (Walk t128914(listed({listed({Value(18.0), Value(19.0), Value(55.0), Value(47.0), Value(8.0)}), listed({Value(55.0), Value(47.0), Value(86.0), Value(67.6), Value(6.0)})})); t128914.next();) { const Value t128915 = listOf(t128914.now()); Value x_59135 = element(t128915, 0.0); Value y_59136 = element(t128915, 1.0); Value u_59137 = element(t128915, 2.0); Value v_59138 = element(t128915, 3.0); Value n3_59139 = element(t128915, 4.0);
{ double i_59140 = 0.0;
for (; less(Value(i_59140), n3_59139, 0); (i_59140 = (i_59140 + 1.0))) {
{
double q2_59141 = (i_59140 / num(n3_59139)); double z_59142 = ((i_59140 + 0.62) / num(n3_59139));
(void)({ const Value t128917 = P15_59116; ({ const Value t128918[] = {glue({TX(89), add(x_59135, Value(((num(u_59137) - num(x_59135)) * q2_59141))), TX(1), add(y_59136, Value(((num(v_59138) - num(y_59136)) * q2_59141))), TX(69), add(x_59135, Value(((num(u_59137) - num(x_59135)) * z_59142))), TX(1), add(y_59136, Value(((num(v_59138) - num(y_59136)) * z_59142)))}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t128917, NM(128), SITE(80234), t128918, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t128919 = P15_59116; ({ const Value t128920[] = {TX(9504), Value(0.5), TX(70), Value(0.35)}; invoke(t128919, NM(128), SITE(80235), t128920, uint32_t(4)); }); });
(void)f8906(TX(9505), 48.0, 68.0, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.0), Value(0.0)})}), Value(1.0), P15_59116);
(void)({ const Value t128921 = P15_59116; ({ const Value t128922[] = {TX(9506), TX(70), Value(0.85)}; invoke(t128921, NM(129), SITE(80236), t128922, uint32_t(3)); }); });
Value L5_59124 = TX(9507);
(void)({ const Value t128923 = P15_59116; ({ const Value t128924[] = {L5_59124, TX(70)}; invoke(t128923, NM(129), SITE(80237), t128924, uint32_t(2)); }); });
(void)({ const Value t128925 = P15_59116; ({ const Value t128926[] = {TX(9508), listed({Value(40.0), Value(47.0), Value(52.0)})}; invoke(t128925, NM(129), SITE(80238), t128926, uint32_t(2)); }); });
(void)({ const Value t128927 = P15_59116; ({ const Value t128928[] = {TX(9508), Value(22.0), Value(47.0), listed({listed({Value(0.0), TX(92), Value(0.14)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t128927, NM(135), SITE(80239), t128928, uint32_t(4)); }); });
for (Walk t128929(listed({Value(73.0), Value(88.4)})); t128929.next();) { Value x_59143 = t128929.now();
{
(void)({ const Value t128930 = P15_59116; ({ const Value t128931[] = {({ const Value t128932[] = {x_59143, Value(36.0), Value(7.2), Value(7.0)}; call(G.ell_805, undefined, t128932, uint32_t(4)); }), TX(129)}; invoke(t128930, NM(129), SITE(80240), t128931, uint32_t(2)); }); });
(void)({ const Value t128933 = P15_59116; ({ const Value t128934[] = {TX(117), ({ const Value t128935[] = {x_59143, Value(36.0), Value(6.4), Value(6.2)}; call(G.ell_805, undefined, t128935, uint32_t(4)); }), listed({Value(212.0), Value(216.0), Value(208.0)})}; invoke(t128933, NM(133), SITE(80241), t128934, uint32_t(3)); }); });
(void)({ const Value t128936 = P15_59116; ({ const Value t128937[] = {glue({TX(89), Value((num(x_59143) - 3.0)), TX(1), Value(31.2), TX(9509), x_59143, TX(9510), add(x_59143, Value(3.0)), TX(9511)}), Value(0.25), TX(129), Value(0.6)}; invoke(t128936, NM(128), SITE(80242), t128937, uint32_t(4)); }); });
}
}
(void)({ const Value t128938 = P15_59116; ({ const Value t128939[] = {TX(143), ({ const Value t128940[] = {Value(80.6), Value(43.8), Value(1.9), Value(1.7)}; call(G.ell_805, undefined, t128940, uint32_t(4)); })}; invoke(t128938, NM(133), SITE(80243), t128939, uint32_t(2)); }); });
(void)({ const Value t128941 = P15_59116; ({ const Value t128942[] = {L5_59124, Value(0.4), TX(70), Value(0.8)}; invoke(t128941, NM(128), SITE(80244), t128942, uint32_t(4)); }); });
for (Walk t128943(listed({listed({Value(62.6), Value(44.8)}), listed({Value(68.6), Value(23.6)}), listed({Value(96.0), Value(24.6)})})); t128943.next();) { const Value t128944 = listOf(t128943.now()); Value x_59144 = element(t128944, 0.0); Value y_59145 = element(t128944, 1.0);
(void)({ const Value t128945 = P15_59116; ({ const Value t128946[] = {({ const Value t128947[] = {x_59144, y_59145, Value(0.7)}; call(G.ell_805, undefined, t128947, uint32_t(3)); }), TX(152)}; invoke(t128945, NM(129), SITE(80245), t128946, uint32_t(2)); }); });
}
Value M7_59125 = TX(9512);
(void)({ const Value t128948 = P15_59116; ({ const Value t128949[] = {M7_59125, listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t128948, NM(116), SITE(80246), t128949, uint32_t(2)); }); });
(void)({ const Value t128950 = P15_59116; ({ const Value t128951[] = {M7_59125, Value(0.4), TX(70), Value(0.8)}; invoke(t128950, NM(117), SITE(80247), t128951, uint32_t(4)); }); });
(void)({ const Value t128952 = P15_59116; ({ const Value t128953[] = {TX(9513), TX(70)}; invoke(t128952, NM(129), SITE(80248), t128953, uint32_t(2)); }); });
for (Walk t128954(listed({Value(11.6), Value(14.0)})); t128954.next();) { Value y_59146 = t128954.now();
(void)({ const Value t128955 = P15_59116; ({ const Value t128956[] = {glue({TX(9514), y_59146, TX(9515), add(y_59146, Value(0.3))}), Value(0.3), TX(129), Value(0.5)}; invoke(t128955, NM(128), SITE(80249), t128956, uint32_t(4)); }); });
}
(void)({ const Value t128957 = P15_59116; ({ const Value t128958[] = {TX(9516), TX(70)}; invoke(t128957, NM(116), SITE(80250), t128958, uint32_t(2)); }); });
(void)({ const Value t128959 = P15_59116; ({ const Value t128960[] = {TX(9517), Value(0.4), TX(129), Value(0.6)}; invoke(t128959, NM(117), SITE(80251), t128960, uint32_t(4)); }); });
(void)({ const Value t128961 = P15_59116; ({ const Value t128962[] = {TX(9518), TX(120)}; invoke(t128961, NM(129), SITE(80252), t128962, uint32_t(2)); }); });
(void)({ const Value t128963 = P15_59116; ({ const Value t128964[] = {TX(9519), TX(281), Value(0.5)}; invoke(t128963, NM(129), SITE(80253), t128964, uint32_t(3)); }); });
Value G22_59126 = TX(9520);
(void)({ const Value t128965 = P15_59116; ({ const Value t128966[] = {G22_59126, TX(120)}; invoke(t128965, NM(129), SITE(80254), t128966, uint32_t(2)); }); });
(void)({ const Value t128967 = P15_59116; ({ const Value t128968[] = {G22_59126, Value(84.0), Value(92.2), listed({listed({Value(0.0), TX(281), Value(0.6)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t128967, NM(135), SITE(80255), t128968, uint32_t(4)); }); });
(void)({ const Value t128969 = P15_59116; ({ const Value t128970[] = {G22_59126, Value(0.35), TX(123), Value(0.6)}; invoke(t128969, NM(128), SITE(80256), t128970, uint32_t(4)); }); });
return undefined;
}
// rear 33531
Value w9066(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60188 = c[0]; 
(void)({ const Value t135627 = P15_60188; ({ const Value t135628[] = {({ const Value t135629[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t135629, uint32_t(4)); }), TX(70)}; invoke(t135627, NM(116), SITE(82815), t135628, uint32_t(2)); }); });
(void)({ const Value t135630 = P15_60188; ({ const Value t135631[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t135630, NM(150), SITE(82816), t135631, uint32_t(3)); }); });
(void)({ const Value t135632 = P15_60188; ({ const Value t135633[] = {({ const Value t135634[] = {G.E55r_896}; call(G.half_737, undefined, t135634, uint32_t(1)); })}; invoke(t135632, NM(116), SITE(82817), t135633, uint32_t(1)); }); });
(void)({ const Value t135635 = P15_60188; ({ const Value t135636[] = {({ const Value t135637[] = {G.E55r_896}; call(G.half_737, undefined, t135637, uint32_t(1)); }), Value(25.0), Value(50.0), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(1.0), TX(1971), Value(0.1)})})}; invoke(t135635, NM(127), SITE(82818), t135636, uint32_t(4)); }); });
(void)({ const Value t135638[] = {P15_60188, get(get(P15_60188, NM(171), SITE(82819)), NM(328), SITE(82820)), Value(function(w9067, "", 0, {P15_60188}, 2))}; call(G.dress2_747, undefined, t135638, uint32_t(3)); });
(void)({ const Value t135639 = P15_60188; ({ const Value t135640[] = {({ const Value t135641[] = {TX(10801)}; call(G.half_737, undefined, t135641, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t135639, NM(116), SITE(82821), t135640, uint32_t(2)); }); });
(void)({ const Value t135642 = P15_60188; ({ const Value t135643[] = {({ const Value t135644[] = {TX(10801)}; call(G.half_737, undefined, t135644, uint32_t(1)); }), Value(56.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.8), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.18)})})}; invoke(t135642, NM(127), SITE(82822), t135643, uint32_t(4)); }); });
(void)({ const Value t135645 = P15_60188; ({ const Value t135646[] = {({ const Value t135647[] = {TX(10802)}; call(G.arch_738, undefined, t135647, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t135645, NM(117), SITE(82823), t135646, uint32_t(4)); }); });
Value L5_60189 = ({ const Value t135648[] = {TX(10803)}; call(G.shut_739, undefined, t135648, uint32_t(1)); });
(void)({ const Value t135649 = P15_60188; ({ const Value t135650[] = {L5_60189, listed({Value(52.0), Value(11.0), Value(14.0)})}; invoke(t135649, NM(129), SITE(82824), t135650, uint32_t(2)); }); });
(void)({ const Value t135651 = P15_60188; ({ const Value t135652[] = {TX(60), ({ const Value t135653[] = {TX(10804)}; call(G.shut_739, undefined, t135653, uint32_t(1)); }), listed({Value(134.0), Value(20.0), Value(24.0)})}; invoke(t135651, NM(133), SITE(82825), t135652, uint32_t(3)); }); });
(void)({ const Value t135654 = P15_60188; ({ const Value t135655[] = {TX(279), ({ const Value t135656[] = {TX(10805)}; call(G.shut_739, undefined, t135656, uint32_t(1)); }), listed({Value(122.0), Value(18.0), Value(22.0)})}; invoke(t135654, NM(133), SITE(82826), t135655, uint32_t(3)); }); });
(void)({ const Value t135657 = P15_60188; ({ const Value t135658[] = {TX(144), ({ const Value t135659[] = {TX(10806)}; call(G.shut_739, undefined, t135659, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t135657, NM(133), SITE(82827), t135658, uint32_t(3)); }); });
(void)({ const Value t135660 = P15_60188; ({ const Value t135661[] = {TX(143), ({ const Value t135662[] = {TX(10807)}; call(G.shut_739, undefined, t135662, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(34.0)})}; invoke(t135660, NM(133), SITE(82828), t135661, uint32_t(3)); }); });
(void)({ const Value t135663 = P15_60188; ({ const Value t135664[] = {TX(10808), Value(0.4), TX(70), Value(0.7)}; invoke(t135663, NM(128), SITE(82829), t135664, uint32_t(4)); }); });
for (Walk t135665(listed({Value(65.0), Value(66.8), Value(70.8), Value(72.6)})); t135665.next();) { Value y_60191 = t135665.now();
(void)({ const Value t135666 = P15_60188; ({ const Value t135667[] = {glue({TX(10809), y_60191, TX(10810)}), Value(0.22), TX(70), Value(0.4)}; invoke(t135666, NM(128), SITE(82830), t135667, uint32_t(4)); }); });
}
(void)({ const Value t135668 = P15_60188; ({ const Value t135669[] = {L5_60189, Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t135668, NM(135), SITE(82831), t135669, uint32_t(4)); }); });
(void)({ const Value t135670 = P15_60188; ({ const Value t135671[] = {({ const Value t135672[] = {Value(27.6), Value(57.0), Value(1.2), Value(21.0), Value(0.3)}; call(G.box4_742, undefined, t135672, uint32_t(5)); }), TX(70), Value(0.9)}; invoke(t135670, NM(129), SITE(82832), t135671, uint32_t(3)); }); });
(void)({ const Value t135673 = P15_60188; ({ const Value t135674[] = {({ const Value t135675[] = {Value((-26.0)), Value(59.0), Value(52.0), Value(17.0), Value(1.0)}; call(G.box4_742, undefined, t135675, uint32_t(5)); }), TX(70), Value(0.55)}; invoke(t135673, NM(116), SITE(82833), t135674, uint32_t(3)); }); });
(void)({ const Value t135676 = P15_60188; ({ const Value t135677[] = {Value(0.0), Value(67.4), Value(33.0), Value(16.4)}; invoke(t135676, NM(136), SITE(82834), t135677, uint32_t(4)); }); });
(void)({ const Value t135678 = P15_60188; ({ const Value t135679[] = {({ const Value t135680[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box4_742, undefined, t135680, uint32_t(5)); }), TX(70)}; invoke(t135678, NM(129), SITE(82835), t135679, uint32_t(2)); }); });
(void)({ const Value t135681 = P15_60188; ({ const Value t135682[] = {({ const Value t135683[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box4_742, undefined, t135683, uint32_t(5)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t135681, NM(128), SITE(82836), t135682, uint32_t(4)); }); });
(void)({ const Value t135684[] = {P15_60188, get(get(P15_60188, NM(171), SITE(82837)), NM(328), SITE(82838)), Value(function(w9068, "", 0, {P15_60188}, 2))}; call(G.dress2_747, undefined, t135684, uint32_t(3)); });
(void)({ const Value t135685 = P15_60188; ({ const Value t135686[] = {({ const Value t135687[] = {TX(10811)}; call(G.arch_738, undefined, t135687, uint32_t(1)); }), Value(0.55), TX(123), Value(0.85)}; invoke(t135685, NM(117), SITE(82839), t135686, uint32_t(4)); }); });
(void)({ const Value t135688 = P15_60188; ({ const Value t135689[] = {({ const Value t135690[] = {TX(10812)}; call(G.arch_738, undefined, t135690, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t135688, NM(117), SITE(82840), t135689, uint32_t(4)); }); });
(void)({ const Value t135691 = P15_60188; ({ const Value t135692[] = {({ const Value t135693[] = {TX(10813)}; call(G.half_737, undefined, t135693, uint32_t(1)); }), Value(33.0), Value(43.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.86), TX(113), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t135691, NM(127), SITE(82841), t135692, uint32_t(4)); }); });
(void)({ const Value t135694 = P15_60188; ({ const Value t135695[] = {({ const Value t135696[] = {TX(10814)}; call(G.half_737, undefined, t135696, uint32_t(1)); }), TX(70), Value(0.75)}; invoke(t135694, NM(116), SITE(82842), t135695, uint32_t(3)); }); });
(void)({ const Value t135697 = P15_60188; ({ const Value t135698[] = {({ const Value t135699[] = {TX(10815)}; call(G.arch_738, undefined, t135699, uint32_t(1)); }), Value(0.4), TX(113), Value(0.3)}; invoke(t135697, NM(117), SITE(82843), t135698, uint32_t(4)); }); });
(void)({ const Value t135700 = P15_60188; ({ const Value t135701[] = {({ const Value t135702[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box4_742, undefined, t135702, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t135700, NM(116), SITE(82844), t135701, uint32_t(2)); }); });
(void)({ const Value t135703 = P15_60188; ({ const Value t135704[] = {({ const Value t135705[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box4_742, undefined, t135705, uint32_t(5)); }), Value(20.0), Value(29.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), TX(129), Value(0.3)})})}; invoke(t135703, NM(127), SITE(82845), t135704, uint32_t(4)); }); });
(void)({ const Value t135706 = P15_60188; ({ const Value t135707[] = {Value((-46.0)), Value(26.6), Value(3.2), Value(3.2), Value(false)}; invoke(t135706, NM(153), SITE(82846), t135707, uint32_t(5)); }); });
(void)({ const Value t135708 = P15_60188; ({ const Value t135709[] = {({ const Value t135710[] = {Value(62.6), Value(16.6), Value(13.6), Value(14.0), Value(0.6)}; call(G.box4_742, undefined, t135710, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t135708, NM(129), SITE(82847), t135709, uint32_t(2)); }); });
(void)({ const Value t135711 = P15_60188; ({ const Value t135712[] = {({ const Value t135713[] = {TX(10816)}; call(G.run2_740, undefined, t135713, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t135711, NM(128), SITE(82848), t135712, uint32_t(4)); }); });
return undefined;
}
// T44 34444
Value w9104(const Call& c) { (void)c;     Value P15_60387 = c[0]; 
return ({ const Value t137484 = get(get(P15_60387, NM(171), SITE(83444)), NM(417), SITE(83445)); truthy(t137484) ? t137484 : (truthy(get(get(P15_60387, NM(171), SITE(83446)), NM(328), SITE(83447))) ? TX(165) : listed({Value(232.0), Value(196.0), Value(28.0)})); });
}
// after 36540
Value w9300(const Call& c) { (void)c;     Value D11_61381 = c[0]; Value P15_61382 = c[1]; Value far8_61383 = c[2]; 
if (truthy(get(D11_61381, NM(294), SITE(84675)))) {
return undefined;
}
double m3_61384 = (truthy(far8_61383) ? 28.0 : 0.0); Value F6_61385 = ({ const Value t140844 = D11_61381; ({ const Value t140845[] = {({ const Value t140846 = listed({listed({Value(50.0), Value(48.0), Value(true)}), listed({Value(45.0), Value(24.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-8.0))}), listed({Value(46.0), Value((-16.0)), Value(true)}), listed({Value(52.0), Value((-20.0)), Value(true)}), listed({Value(60.0), Value((-20.4)), Value(true)}), listed({Value(60.0), Value((-17.0)), Value(true)}), listed({Value(57.0), Value((-9.0))}), listed({Value(57.0), Value(6.0)}), listed({Value(60.0), Value(20.0)}), listed({Value(69.0), Value(48.0), Value(true)})}); ({ const Value t140847[] = {Value(function(w9301, "", 1, {Value(m3_61384)}, 2))}; invoke(t140846, NM(16), SITE(84676), t140847, uint32_t(1)); }); })}; invoke(t140844, NM(124), SITE(84677), t140845, uint32_t(1)); }); });
(void)({ const Value t140848 = P15_61382; ({ const Value t140849[] = {F6_61385, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t140848, NM(116), SITE(84678), t140849, uint32_t(2)); }); });
(void)({ const Value t140850 = P15_61382; ({ const Value t140851[] = {F6_61385, Value((num(get(D11_61381, NM(103), SITE(84679))) * (42.0 + m3_61384))), Value((num(get(D11_61381, NM(103), SITE(84680))) * (62.0 + m3_61384))), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.2)})})}; invoke(t140850, NM(131), SITE(84681), t140851, uint32_t(4)); }); });
(void)({ const Value t140852 = P15_61382; ({ const Value t140853[] = {({ const Value t140854 = D11_61381; ({ const Value t140855[] = {listed({listed({Value((50.0 + m3_61384)), Value(46.0)}), listed({Value((45.0 + m3_61384)), Value(24.0)}), listed({Value((42.0 + m3_61384)), Value(6.0)}), listed({Value((42.0 + m3_61384)), Value((-8.0))}), listed({Value((46.0 + m3_61384)), Value((-16.0))})}), Value(false)}; invoke(t140854, NM(124), SITE(84682), t140855, uint32_t(2)); }); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t140852, NM(117), SITE(84683), t140853, uint32_t(4)); }); });
for (Walk t140856(listed({listed({Value(46.8), Value(24.0)}), listed({Value(44.6), Value(14.0)}), listed({Value(43.8), Value(4.0)}), listed({Value(44.0), Value((-6.0))})})); t140856.next();) { const Value t140857 = listOf(t140856.now()); Value x_61390 = element(t140857, 0.0); Value y_61391 = element(t140857, 1.0);
(void)({ const Value t140858 = P15_61382; ({ const Value t140859[] = {({ const Value t140860 = D11_61381; ({ const Value t140861[] = {({ const Value t140864 = ({ const Value t140862 = D11_61381; ({ const Value t140863[] = {Value(0.0), Value(0.0), Value(0.7)}; invoke(t140862, NM(15), SITE(84684), t140863, uint32_t(3)); }); }); ({ const Value t140865[] = {Value(function(w9302, "", 1, {x_61390, Value(m3_61384), y_61391}, 2))}; invoke(t140864, NM(16), SITE(84685), t140865, uint32_t(1)); }); })}; invoke(t140860, NM(124), SITE(84686), t140861, uint32_t(1)); }); }), TX(152)}; invoke(t140858, NM(116), SITE(84687), t140859, uint32_t(2)); }); });
}
if (truthy(far8_61383)) {
return undefined;
}

(void)f9303(listed({listed({Value(72.0), Value(48.0)}), listed({Value(63.0), Value(14.0)}), listed({Value(60.6), Value((-14.0))}), listed({Value(61.0), Value((-64.0))})}), 3.4, P15_61382, D11_61381);
(void)f9303(listed({({ const Value t140866 = D11_61381; ({ const Value t140867[] = {Value(12.0), Value(13.0), Value(8.0)}; invoke(t140866, NM(81), SITE(84688), t140867, uint32_t(3)); }); }), ({ const Value t140868 = D11_61381; ({ const Value t140869[] = {Value(56.0), Value(24.0), Value(8.0)}; invoke(t140868, NM(81), SITE(84689), t140869, uint32_t(3)); }); })}), 3.4, P15_61382, D11_61381);
(void)f9303(listed({({ const Value t140870 = D11_61381; ({ const Value t140871[] = {Value(12.0), Value(30.0), Value(8.0)}; invoke(t140870, NM(81), SITE(84690), t140871, uint32_t(3)); }); }), ({ const Value t140872 = D11_61381; ({ const Value t140873[] = {Value(50.0), Value(18.0), Value(8.0)}; invoke(t140872, NM(81), SITE(84691), t140873, uint32_t(3)); }); })}), 3.2, P15_61382, D11_61381);
return undefined;
}
// edge 38653
Value w9470(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61968 = c[0]; 
return ({ const Value t142533 = self; ({ const Value t142534[] = {get(get(self, NM(81), SITE(85633)), NM(529), SITE(85634)), X_61968}; invoke(t142533, NM(2910), SITE(85635), t142534, uint32_t(2)); }); });
}
// make3 38970
Value w9519(const Call& c) { Globals& G = *now_; (void)c;     Value r4_62215 = c[0]; Value g_62216 = c[1]; Value b_62217 = c[2]; Value n3_62218 = c[3]; 
Value cv_62219 = ({ const Value t142916 = global(NM(5), SITE(85964)); ({ const Value t142917[] = {TX(19)}; invoke(t142916, NM(41), SITE(85965), t142917, uint32_t(1)); }); });
(void)({ const double t142919 = ({ const double t142918 = G.S10_1108; set(cv_62219, NM(42), Value(t142918), SITE(85966)); t142918; }); set(cv_62219, NM(29), Value(t142919), SITE(85967)); t142919; });
Value c2_62220 = ({ const Value t142920 = cv_62219; ({ const Value t142921[] = {TX(20)}; invoke(t142920, NM(43), SITE(85968), t142921, uint32_t(1)); }); });
if (!truthy(({ Value t142923; t142923 = ({ const Value t142924 = c2_62220; if (t142924.none()) goto L142922; get(t142924, NM(44), SITE(85969)); }); L142922: t142923; }))) {
return null;
}
double turn8_62221 = (num(n3_62218) * 2.1); double q2_62222 = (1.0 + (0.12 * (num(n3_62218) - 1.0)));
for (Walk t142925(({ const Value t142928 = G.LOBES_1109; invoke(t142928, NM(71), SITE(85970), nullptr, uint32_t(0)); })); t142925.next();) { const Value t142926 = listOf(t142925.now()); Value i_62223 = element(t142926, 0.0); const Value t142927 = listOf(element(t142926, 1.0)); Value x_62224 = element(t142927, 0.0); Value y_62225 = element(t142927, 1.0); Value w_62226 = element(t142927, 2.0);
{
double X_62227 = ({ double t142931 = (G.S10_1108 / 2.0); (t142931 + ((({ double t142930 = ({ double t142929 = (num(x_62224) * std::cos(turn8_62221)); (t142929 - (num(y_62225) * std::sin(turn8_62221))); }); (t142930 * G.S10_1108); }) / 2.0) * q2_62222)); }); double Y_62228 = ({ double t142934 = (G.S10_1108 / 2.0); (t142934 + (({ double t142933 = ({ double t142932 = (num(x_62224) * std::sin(turn8_62221)); (t142932 + (num(y_62225) * std::cos(turn8_62221))); }); (t142933 * G.S10_1108); }) / 2.0)); }); double R6_62229 = ({ double t142936 = ((num(w_62226) * G.S10_1108) / 2.0); (t142936 * (1.0 + (0.1 * (Jmod(({ double t142935 = (num(i_62223) * 7.0); (t142935 + (num(n3_62218) * 3.0)); }), 3.0) - 1.0)))); }); Value t_62230 = ({ const Value t142937 = c2_62220; ({ const Value t142938[] = {Value(X_62227), Value(Y_62228), Value(0.0), Value(X_62227), Value(Y_62228), Value(R6_62229)}; invoke(t142937, NM(44), SITE(85971), t142938, uint32_t(6)); }); });
(void)({ const Value t142939 = t_62230; ({ const Value t142940[] = {Value(0.0), glue({TX(218), r4_62215, TX(1), g_62216, TX(1), b_62217, TX(11600)})}; invoke(t142939, NM(45), SITE(85972), t142940, uint32_t(2)); }); });
(void)({ const Value t142941 = t_62230; ({ const Value t142942[] = {Value(0.55), glue({TX(218), r4_62215, TX(1), g_62216, TX(1), b_62217, TX(219)})}; invoke(t142941, NM(45), SITE(85973), t142942, uint32_t(2)); }); });
(void)({ const Value t142943 = t_62230; ({ const Value t142944[] = {Value(1.0), glue({TX(218), r4_62215, TX(1), g_62216, TX(1), b_62217, TX(469)})}; invoke(t142943, NM(45), SITE(85974), t142944, uint32_t(2)); }); });
(void)({ const Value t142945 = t_62230; set(c2_62220, NM(27), t142945, SITE(85975)); t142945; });
(void)({ const Value t142946 = c2_62220; ({ const Value t142947[] = {Value(0.0), Value(0.0), Value(G.S10_1108), Value(G.S10_1108)}; invoke(t142946, NM(46), SITE(85976), t142947, uint32_t(4)); }); });
}
}
return cv_62219;
}
// frisian 40703
Value w9602(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62673 = c[0]; Value i_62674 = c[1]; Value T6_62675 = c[2]; 
const Value t143865 = T6_62675; needObject(t143865); Value r4_62676 = get(t143865, NM(61), SITE(86651)); Value m3_62677 = get(T6_62675, NM(302), SITE(86652)); Value P15_62678 = ({ const Value t143866[] = {K2_62673, get(T6_62675, NM(477), SITE(86653)), add(get(T6_62675, NM(8), SITE(86654)), Value(1.0)), m3_62677, get(T6_62675, NM(49), SITE(86655)), Value((less(({ const Value t143867[] = {Value(1.0)}; call(r4_62676, undefined, t143867, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_1193, undefined, t143866, uint32_t(6)); }); Value brick2_62679 = ({ const Value t143868 = T6_62675; ({ const Value t143869[] = {(less(({ const Value t143870[] = {Value(2.0)}; call(r4_62676, undefined, t143870, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(130.0), Value(78.0), Value(64.0)}) : listed({Value(212.0), Value(206.0), Value(194.0)}))}; invoke(t143868, NM(559), SITE(86656), t143869, uint32_t(1)); }); }); Value reed3_62680 = (less(get(K2_62673, NM(613), SITE(86659)), Value(0.4), 1) ? ({ const Value t143871 = T6_62675; ({ const Value t143872[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t143871, NM(559), SITE(86657), t143872, uint32_t(1)); }); }) : ({ const Value t143873 = T6_62675; ({ const Value t143874[] = {listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t143873, NM(559), SITE(86658), t143874, uint32_t(1)); }); })); double w_62681 = 19.0;
(void)({ Value t143876 = get(K2_62673, NM(186), SITE(86660)); ({ const double t143875 = (less(m3_62677, Value(2.5), 1) ? 1.0 : 0.8); set(t143876, NM(290), Value(t143875), SITE(86661)); t143875; }); });
(void)({ const Value t143877 = P15_62678; ({ const Value t143878[] = {Value(0.0), Value((-0.3)), Value(w_62681), Value(3.0), brick2_62679}; invoke(t143877, NM(476), SITE(86662), t143878, uint32_t(5)); }); });
(void)({ const Value t143879[] = {K2_62673, P15_62678, Value(0.0), Value(w_62681), Value(2.5), Value(8.6), Value(2.6), reed3_62680, Value(0.0)}; call(G.longRoof_1195, undefined, t143879, uint32_t(9)); });
(void)({ const Value t143880 = P15_62678; ({ const Value t143881[] = {listed({listed({Value(7.0), Value(2.6)}), listed({Value(7.0), Value(5.0)}), listed({Value(9.3), Value(8.0)}), listed({Value(11.6), Value(5.0)}), listed({Value(11.6), Value(2.6)})}), brick2_62679}; invoke(t143880, NM(562), SITE(86663), t143881, uint32_t(2)); }); });
(void)({ const Value t143882 = P15_62678; ({ const Value t143883[] = {listed({listed({Value(6.4), Value(4.6)}), listed({Value(9.3), Value(8.6)}), listed({Value(12.2), Value(4.6)}), listed({Value(11.6), Value(4.5)}), listed({Value(9.3), Value(7.7)}), listed({Value(7.0), Value(4.5)})}), reed3_62680}; invoke(t143882, NM(562), SITE(86664), t143883, uint32_t(2)); }); });
if (less(m3_62677, Value(0.9), 1)) {
{
(void)({ const Value t143884 = P15_62678; ({ const Value t143885[] = {Value(8.7), Value(0.0), Value(1.2), Value(2.2), ({ const Value t143886 = T6_62675; ({ const Value t143887[] = {listed({Value(52.0), Value(96.0), Value(92.0)})}; invoke(t143886, NM(559), SITE(86665), t143887, uint32_t(1)); }); })}; invoke(t143884, NM(476), SITE(86666), t143885, uint32_t(5)); }); });
for (Walk t143888(listed({Value(1.4), Value(4.2), Value(13.0), Value(15.8)})); t143888.next();) { Value a2_62682 = t143888.now();
(void)({ const Value t143889 = P15_62678; ({ const Value t143890[] = {a2_62682, Value(0.9), Value(1.4), Value(1.2), ({ const Value t143891[] = {K2_62673, ({ const Value t143892[] = {Value(double(i32((num(a2_62682) * 9.0)) | i32(0.0)))}; call(r4_62676, undefined, t143892, uint32_t(1)); })}; call(G.pane5_1194, undefined, t143891, uint32_t(2)); })}; invoke(t143889, NM(476), SITE(86667), t143890, uint32_t(5)); }); });
}
(void)({ const Value t143893 = P15_62678; ({ const Value t143894[] = {Value(8.8), Value(4.7), Value(1.0), Value(1.1), ({ const Value t143895[] = {K2_62673, ({ const Value t143896[] = {Value(40.0)}; call(r4_62676, undefined, t143896, uint32_t(1)); })}; call(G.pane5_1194, undefined, t143895, uint32_t(2)); })}; invoke(t143893, NM(476), SITE(86668), t143894, uint32_t(5)); }); });
}
}
(void)({ const Value t143897 = P15_62678; ({ const Value t143898[] = {Value(3.4), Value(8.2), Value(1.0), Value(1.6), brick2_62679}; invoke(t143897, NM(476), SITE(86669), t143898, uint32_t(5)); }); });
if (less(({ const Value t143899[] = {Value(6.0)}; call(r4_62676, undefined, t143899, uint32_t(1)); }), Value(0.8), 0)) {
{
const Value t143900 = K2_62673; needObject(t143900); Value c2_62683 = get(t143900, NM(186), SITE(86670));
(void)({ const Value t143905 = ({ const Value t143901 = T6_62675; ({ const Value t143902[] = {({ const Value t143903 = K2_62673; ({ const Value t143904[] = {listed({Value(70.0), Value(92.0), Value(58.0)}), Value(0.45)}; invoke(t143903, NM(584), SITE(86671), t143904, uint32_t(2)); }); })}; invoke(t143901, NM(559), SITE(86672), t143902, uint32_t(1)); }); }); set(c2_62683, NM(27), t143905, SITE(86673)); t143905; });
(void)({ const Value t143906 = c2_62683; invoke(t143906, NM(119), SITE(86674), nullptr, uint32_t(0)); });
{ double e_62684 = 0.0;
for (; (e_62684 < 6.0); (e_62684 = (e_62684 + 1.0))) {
(void)({ const Value t143908 = c2_62683; ({ const Value t143909[] = {({ const Value t143910 = P15_62678; ({ const Value t143911[] = {Value(((-3.0) - (e_62684 * 2.3)))}; invoke(t143910, NM(477), SITE(86675), t143911, uint32_t(1)); }); }), ({ const Value t143912 = P15_62678; ({ const Value t143913[] = {add(Value(1.6), ({ const Value t143914[] = {Value((20.0 + e_62684))}; call(r4_62676, undefined, t143914, uint32_t(1)); }))}; invoke(t143912, NM(560), SITE(86676), t143913, uint32_t(1)); }); }), Value((num(add(Value(1.5), ({ const Value t143915[] = {Value((30.0 + e_62684))}; call(r4_62676, undefined, t143915, uint32_t(1)); }))) * num(m3_62677))), Value(0.0), Value(G.TAU11_1188)}; invoke(t143908, NM(275), SITE(86677), t143909, uint32_t(5)); }); });
} }
(void)({ const Value t143916 = c2_62683; invoke(t143916, NM(204), SITE(86678), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// on14 41482
Value f9677(double y_63097, double u_63098, Value hue3_63099, Box* g_63093, Value css12_63084, Value mixc18_63085, Value b_63095, double k_63094, Value v_63086) { 
return ({ const Value t144917 = g_63093->v; ({ const Value t144918[] = {Value(y_63097), ({ const Value t144919[] = {({ const Value t144920[] = {b_63095, ({ const Value t144921 = hue3_63099; ({ const Value t144922[] = {Value(function(w9678, "", 1, {Value(k_63094)}, 2))}; invoke(t144921, NM(16), SITE(87290), t144922, uint32_t(1)); }); }), Value((u_63098 * num(v_63086)))}; call(mixc18_63085, undefined, t144920, uint32_t(3)); })}; call(css12_63084, undefined, t144919, uint32_t(1)); })}; invoke(t144917, NM(45), SITE(87291), t144918, uint32_t(2)); }); });
}
// slabTop 42079
Value w9726(const Call& c) { (void)c;     Value S44_63396 = c[0]; Value o_63397 = c[1]; 
double m3_63398 = (num(({ Value t145674 = get(S44_63396, NM(1085), SITE(87783)); add(t145674, get(S44_63396, NM(1086), SITE(87784))); })) / 2.0);
return ({ Value t145680 = ({ Value t145677 = ({ const Value t145675 = S44_63396; ({ const Value t145676[] = {o_63397}; invoke(t145675, NM(140), SITE(87785), t145676, uint32_t(1)); }); }); add(t145677, get(S44_63396, NM(174), SITE(87786))); }); add(t145680, Value((truthy(get(S44_63396, NM(654), SITE(87789))) ? ({ Value t145679 = get(S44_63396, NM(654), SITE(87787)); (num(t145679) * Jmax(0.0, (1.0 - ({ double t145678 = std::fabs((num(o_63397) - m3_63398)); (t145678 / (m3_63398 - num(get(S44_63396, NM(1085), SITE(87788))))); })))); }) : 0.0))); });
}
// leg3 42204
Value w9775(const Call& c) { (void)c;   const Value c2_63481 = c.fn->held_()[0]; const Value F6_63475 = c.fn->held_()[1]; const Value K2_63468 = c.fn->held_()[2]; const Value P15_63476 = c.fn->held_()[3];  Value x02_63491 = c[0]; Value y02_63492 = c[1]; Value x12_63493 = c[2]; Value y12_63494 = c[3]; Value w_63495 = c[4]; Value col_63496 = c[5]; 
(void)({ const Value t145897 = c2_63481; invoke(t145897, NM(119), SITE(87957), nullptr, uint32_t(0)); });
(void)({ const Value t145898 = c2_63481; ({ const Value t145899[] = {({ const Value t145900 = F6_63475; ({ const Value t145901[] = {x02_63491}; invoke(t145900, NM(477), SITE(87958), t145901, uint32_t(1)); }); }), ({ const Value t145902 = F6_63475; ({ const Value t145903[] = {y02_63492}; invoke(t145902, NM(560), SITE(87959), t145903, uint32_t(1)); }); })}; invoke(t145898, NM(326), SITE(87960), t145899, uint32_t(2)); }); });
(void)({ const Value t145904 = c2_63481; ({ const Value t145905[] = {({ const Value t145906 = F6_63475; ({ const Value t145907[] = {x12_63493}; invoke(t145906, NM(477), SITE(87961), t145907, uint32_t(1)); }); }), ({ const Value t145908 = F6_63475; ({ const Value t145909[] = {y12_63494}; invoke(t145908, NM(560), SITE(87962), t145909, uint32_t(1)); }); })}; invoke(t145904, NM(276), SITE(87963), t145905, uint32_t(2)); }); });
(void)({ const double t145910 = Jmax(1.4, (num(w_63495) * num(get(F6_63475, NM(302), SITE(87964))))); set(c2_63481, NM(290), Value(t145910), SITE(87965)); t145910; });
(void)({ const Value t145914 = ({ const Value t145911 = K2_63468; ({ const Value t145912[] = {({ const Value t145913[] = {col_63496}; call(P15_63476, undefined, t145913, uint32_t(1)); })}; invoke(t145911, NM(555), SITE(87966), t145912, uint32_t(1)); }); }); set(c2_63481, NM(289), t145914, SITE(87967)); t145914; });
(void)({ const Value t145915 = c2_63481; invoke(t145915, NM(291), SITE(87968), nullptr, uint32_t(0)); });
return undefined;
}
// function 42230
Value w9778(const Call& c) { (void)c;   const Value c2_63481 = c.fn->held_()[0]; const Value Q6_63507 = c.fn->held_()[1];  const Value t145946 = listOf(c[0]); Value x_63509 = element(t145946, 0.0); Value y2_63510 = element(t145946, 1.0); Value n3_63511 = c[1]; 
return ({ const Value t145947 = c2_63481; const Value t145948 = element(t145947, (truthy(n3_63511) ? TX(257) : TX(258))); ({ const Value t145949[] = {({ const Value t145950 = Q6_63507; ({ const Value t145951[] = {x_63509}; invoke(t145950, NM(477), SITE(87985), t145951, uint32_t(1)); }); }), ({ const Value t145952 = Q6_63507; ({ const Value t145953[] = {y2_63510}; invoke(t145952, NM(560), SITE(87986), t145953, uint32_t(1)); }); })}; call(t145948, t145947, t145949, uint32_t(2)); }); });
}
// function 43115
Value w9864(const Call& c) { (void)c;   const double peak3_63970 = num(c.fn->held_()[0]);  Value q2_63993 = c[0]; 
return Value(less(element(q2_63993, 0.0), Value(peak3_63970), 1));
}
// sawmill 43206
Value w9886(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64075 = c[0]; Value i_64076 = c[1]; Value T6_64077 = c[2]; 
const Value t147436 = K2_64075; needObject(t147436); Value c2_64078 = get(t147436, NM(186), SITE(88940)); const Value t147437 = T6_64077; needObject(t147437); Value m3_64079 = get(t147437, NM(302), SITE(88941)); Value X_64080 = get(t147437, NM(477), SITE(88942)); Value y_64081 = get(t147437, NM(8), SITE(88943)); Value mat5_64082 = get(t147437, NM(559), SITE(88944));
(void)({ const Value t147438 = get(T6_64077, NM(49), SITE(88945)); set(c2_64078, NM(289), t147438, SITE(88946)); t147438; });
(void)({ const double t147439 = 0.8; set(c2_64078, NM(290), Value(t147439), SITE(88947)); t147439; });
(void)({ const Value t147440 = c2_64078; invoke(t147440, NM(119), SITE(88948), nullptr, uint32_t(0)); });
(void)({ const Value t147441 = c2_64078; ({ const Value t147442[] = {X_64080, Value((num(y_64081) - (5.0 * num(m3_64079)))), Value((24.0 * num(m3_64079))), Value((5.4 * num(m3_64079)))}; invoke(t147441, NM(120), SITE(88949), t147442, uint32_t(4)); }); });
(void)({ const Value t147444 = ({ const Value t147443[] = {listed({Value(124.0), Value(92.0), Value(64.0)})}; call(mat5_64082, undefined, t147443, uint32_t(1)); }); set(c2_64078, NM(27), t147444, SITE(88950)); t147444; });
(void)({ const Value t147445 = c2_64078; invoke(t147445, NM(204), SITE(88951), nullptr, uint32_t(0)); });
(void)({ const Value t147446 = c2_64078; invoke(t147446, NM(291), SITE(88952), nullptr, uint32_t(0)); });
(void)({ const Value t147447 = c2_64078; invoke(t147447, NM(119), SITE(88953), nullptr, uint32_t(0)); });
(void)({ const Value t147448 = c2_64078; ({ const Value t147449[] = {Value((num(X_64080) - num(m3_64079))), Value((num(y_64081) - (4.8 * num(m3_64079))))}; invoke(t147448, NM(326), SITE(88954), t147449, uint32_t(2)); }); });
(void)({ const Value t147450 = c2_64078; ({ const Value t147451[] = {add(X_64080, Value((2.0 * num(m3_64079)))), Value((num(y_64081) - (8.4 * num(m3_64079))))}; invoke(t147450, NM(276), SITE(88955), t147451, uint32_t(2)); }); });
(void)({ const Value t147452 = c2_64078; ({ const Value t147453[] = {add(X_64080, Value((22.0 * num(m3_64079)))), Value((num(y_64081) - (8.4 * num(m3_64079))))}; invoke(t147452, NM(276), SITE(88956), t147453, uint32_t(2)); }); });
(void)({ const Value t147454 = c2_64078; ({ const Value t147455[] = {add(X_64080, Value((25.0 * num(m3_64079)))), Value((num(y_64081) - (4.8 * num(m3_64079))))}; invoke(t147454, NM(276), SITE(88957), t147455, uint32_t(2)); }); });
(void)({ const Value t147456 = c2_64078; invoke(t147456, NM(277), SITE(88958), nullptr, uint32_t(0)); });
(void)({ const Value t147459 = (less(get(K2_64075, NM(613), SITE(88959)), Value(0.3), 1) ? ({ const Value t147457[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_64082, undefined, t147457, uint32_t(1)); }) : ({ const Value t147458[] = {listed({Value(116.0), Value(112.0), Value(108.0)})}; call(mat5_64082, undefined, t147458, uint32_t(1)); })); set(c2_64078, NM(27), t147459, SITE(88960)); t147459; });
(void)({ const Value t147460 = c2_64078; invoke(t147460, NM(204), SITE(88961), nullptr, uint32_t(0)); });
(void)({ const Value t147461 = c2_64078; invoke(t147461, NM(291), SITE(88962), nullptr, uint32_t(0)); });
(void)({ const Value t147463 = ({ const Value t147462[] = {listed({Value(44.0), Value(38.0), Value(34.0)})}; call(mat5_64082, undefined, t147462, uint32_t(1)); }); set(c2_64078, NM(27), t147463, SITE(88963)); t147463; });
(void)({ const Value t147464 = c2_64078; ({ const Value t147465[] = {add(X_64080, Value((3.0 * num(m3_64079)))), Value((num(y_64081) - (3.8 * num(m3_64079)))), Value((9.0 * num(m3_64079))), Value((4.0 * num(m3_64079)))}; invoke(t147464, NM(46), SITE(88964), t147465, uint32_t(4)); }); });
for (Walk t147466(listed({listed({Value(28.0), Value(6.0)}), listed({Value(42.0), Value(5.0)}), listed({Value((-14.0)), Value(5.0)})})); t147466.next();) { const Value t147467 = listOf(t147466.now()); Value a2_64083 = element(t147467, 0.0); Value n3_64084 = element(t147467, 1.0);
{ double b_64085 = 0.0;
for (; (b_64085 < 4.0); (b_64085 = (b_64085 + 1.0))) {
{ double e_64086 = 0.0;
for (; ({ double t147470 = e_64086; (t147470 < (num(n3_64084) - b_64085)); }); (e_64086 = (e_64086 + 1.0))) {
{
(void)({ const Value t147471 = c2_64078; invoke(t147471, NM(119), SITE(88965), nullptr, uint32_t(0)); });
(void)({ const Value t147472 = c2_64078; ({ const Value t147473[] = {add(X_64080, Value((num(add(a2_64083, Value((({ double t147474 = e_64086; (t147474 + (b_64085 / 2.0)); }) * 1.05)))) * num(m3_64079)))), Value((num(y_64081) - ((0.5 + (b_64085 * 0.9)) * num(m3_64079)))), Value((0.5 * num(m3_64079))), Value(0.0), Value(G.TAU12_1338)}; invoke(t147472, NM(275), SITE(88966), t147473, uint32_t(5)); }); });
(void)({ const Value t147477 = ({ const Value t147475[] = {(truthy(double(i32(({ double t147476 = e_64086; (t147476 + b_64085); })) & i32(1.0))) ? listed({Value(176.0), Value(132.0), Value(88.0)}) : listed({Value(156.0), Value(114.0), Value(76.0)}))}; call(mat5_64082, undefined, t147475, uint32_t(1)); }); set(c2_64078, NM(27), t147477, SITE(88967)); t147477; });
(void)({ const Value t147478 = c2_64078; invoke(t147478, NM(204), SITE(88968), nullptr, uint32_t(0)); });
(void)({ const Value t147479 = c2_64078; invoke(t147479, NM(291), SITE(88969), nullptr, uint32_t(0)); });
}
} }
} }
}
return undefined;
}
// foot8 43235
double f9890(Value a2_64114, Value i_64088, Value K2_64087, double w_64098) { Globals& G = *now_; 
return (({ double t147617 = f9889(a2_64114, K2_64087, i_64088, w_64098); (t147617 + (1.5 * num(({ const Value t147616[] = {get(i_64088, NM(492), SITE(89067)), Value(7.0), Value((num(a2_64114) * 6.0))}; call(G.noise_269, undefined, t147616, uint32_t(3)); })))); }) - 1.0);
}
Value w9890(const Call& c) { (void)c; const Value i_64088 = c.fn->held_()[0]; const Value K2_64087 = c.fn->held_()[1]; const double w_64098 = num(c.fn->held_()[2]); return Value(f9890(c[0], i_64088, K2_64087, w_64098)); }
// stadel 43711
Value w9914(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64270 = c[0]; Value q2_64271 = c[1]; Value T6_64272 = c[2]; 
Value w_64273 = ({ const Value t147995[] = {K2_64270, get(T6_64272, NM(7), SITE(89351)), get(T6_64272, NM(8), SITE(89352)), get(T6_64272, NM(302), SITE(89353)), get(q2_64271, NM(495), SITE(89354)), Value(function(w9915, "", 1, {T6_64272}, 2))}; call(G.hut_1350, undefined, t147995, uint32_t(6)); });
(void)({ const Value t147996 = T6_64272; ({ const Value t147997[] = {({ Value t147999 = get(T6_64272, NM(7), SITE(89355)); add(t147999, Value(({ double t147998 = (num(w_64273) / 2.0); (t147998 * num(get(T6_64272, NM(302), SITE(89356)))); }))); }), get(T6_64272, NM(8), SITE(89357)), Value((num(w_64273) * 0.55))}; invoke(t147996, NM(239), SITE(89358), t147997, uint32_t(3)); }); });
return undefined;
}
// bees 43767
Value w9918(const Call& c) { (void)c;     Value K2_64295 = c[0]; Value q2_64296 = c[1]; Value T6_64297 = c[2]; 
const Value t148097 = K2_64295; needObject(t148097); Value c2_64298 = get(t148097, NM(186), SITE(89438)); const Value t148098 = T6_64297; needObject(t148098); Value x_64299 = get(t148098, NM(7), SITE(89439)); Value y_64300 = get(t148098, NM(8), SITE(89440)); Value m3_64301 = get(t148098, NM(302), SITE(89441));
(void)({ const Value t148099 = T6_64297; ({ const Value t148100[] = {x_64299, y_64300, Value(2.0)}; invoke(t148099, NM(239), SITE(89442), t148100, uint32_t(3)); }); });
(void)({ const Value t148103 = ({ const Value t148101 = T6_64297; ({ const Value t148102[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t148101, NM(204), SITE(89443), t148102, uint32_t(1)); }); }); set(c2_64298, NM(27), t148103, SITE(89444)); t148103; });
(void)({ const Value t148104 = c2_64298; ({ const Value t148105[] = {Value((num(x_64299) - (2.0 * num(m3_64301)))), Value((num(y_64300) - (1.62 * num(m3_64301)))), Value((3.9 * num(m3_64301))), Value((1.3 * num(m3_64301)))}; invoke(t148104, NM(46), SITE(89445), t148105, uint32_t(4)); }); });
for (Walk t148106(listed({Value((-1.95)), Value((-0.1)), Value(1.75)})); t148106.next();) { Value a2_64302 = t148106.now();
(void)({ const Value t148107 = c2_64298; ({ const Value t148108[] = {add(x_64299, Value((num(a2_64302) * num(m3_64301)))), Value((num(y_64300) - (0.4 * num(m3_64301)))), Value((0.13 * num(m3_64301))), Value((0.4 * num(m3_64301)))}; invoke(t148107, NM(46), SITE(89446), t148108, uint32_t(4)); }); });
}
{ double b_64303 = 0.0;
for (; (b_64303 < 2.0); (b_64303 = (b_64303 + 1.0))) {
{ double e_64304 = 0.0;
for (; (e_64304 < 6.0); (e_64304 = (e_64304 + 1.0))) {
{
(void)({ const Value t148119 = ({ const Value t148111 = T6_64297; ({ const Value t148112[] = {({ Value t148118 = listed({listed({Value(196.0), Value(164.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(166.0), Value(74.0), Value(56.0)}), listed({Value(114.0), Value(133.0), Value(90.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t148118, ({ double t148117 = Jmod(num(({ double t148114 = ({ double t148113 = (e_64304 * 3.0); (t148113 + (b_64303 * 2.0)); }); add(Value(t148114), get(q2_64296, NM(495), SITE(89447))); })), 5.0); (t148117 + ((Jmod(num(({ double t148116 = ({ double t148115 = (e_64304 * 3.0); (t148115 + (b_64303 * 2.0)); }); add(Value(t148116), get(q2_64296, NM(495), SITE(89448))); })), 5.0) < 0.0) ? 5.0 : 0.0)); })); })}; invoke(t148111, NM(204), SITE(89449), t148112, uint32_t(1)); }); }); set(c2_64298, NM(27), t148119, SITE(89450)); t148119; });
(void)({ const Value t148120 = get(T6_64297, NM(190), SITE(89451)); set(c2_64298, NM(289), t148120, SITE(89452)); t148120; });
(void)({ const double t148121 = 0.7; set(c2_64298, NM(290), Value(t148121), SITE(89453)); t148121; });
(void)({ const Value t148122 = c2_64298; invoke(t148122, NM(119), SITE(89454), nullptr, uint32_t(0)); });
(void)({ const Value t148123 = c2_64298; ({ const Value t148124[] = {add(x_64299, Value((((e_64304 - 3.0) * 0.62) * num(m3_64301)))), Value((num(y_64300) - ((0.95 + (b_64303 * 0.62)) * num(m3_64301)))), Value((0.58 * num(m3_64301))), Value((0.56 * num(m3_64301)))}; invoke(t148123, NM(120), SITE(89455), t148124, uint32_t(4)); }); });
(void)({ const Value t148125 = c2_64298; invoke(t148125, NM(204), SITE(89456), nullptr, uint32_t(0)); });
(void)({ const Value t148126 = c2_64298; invoke(t148126, NM(291), SITE(89457), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t148129 = ({ const Value t148127 = T6_64297; ({ const Value t148128[] = {listed({Value(96.0), Value(78.0), Value(64.0)})}; invoke(t148127, NM(204), SITE(89458), t148128, uint32_t(1)); }); }); set(c2_64298, NM(27), t148129, SITE(89459)); t148129; });
(void)({ const Value t148130 = c2_64298; invoke(t148130, NM(119), SITE(89460), nullptr, uint32_t(0)); });
(void)({ const Value t148131 = c2_64298; ({ const Value t148132[] = {Value((num(x_64299) - (2.25 * num(m3_64301)))), Value((num(y_64300) - (1.56 * num(m3_64301))))}; invoke(t148131, NM(326), SITE(89461), t148132, uint32_t(2)); }); });
(void)({ const Value t148133 = c2_64298; ({ const Value t148134[] = {add(x_64299, Value((2.15 * num(m3_64301)))), Value((num(y_64300) - (1.56 * num(m3_64301))))}; invoke(t148133, NM(276), SITE(89462), t148134, uint32_t(2)); }); });
(void)({ const Value t148135 = c2_64298; ({ const Value t148136[] = {add(x_64299, Value((1.95 * num(m3_64301)))), Value((num(y_64300) - (1.86 * num(m3_64301))))}; invoke(t148135, NM(276), SITE(89463), t148136, uint32_t(2)); }); });
(void)({ const Value t148137 = c2_64298; ({ const Value t148138[] = {Value((num(x_64299) - (2.05 * num(m3_64301)))), Value((num(y_64300) - (1.86 * num(m3_64301))))}; invoke(t148137, NM(276), SITE(89464), t148138, uint32_t(2)); }); });
(void)({ const Value t148139 = c2_64298; invoke(t148139, NM(277), SITE(89465), nullptr, uint32_t(0)); });
(void)({ const Value t148140 = c2_64298; invoke(t148140, NM(204), SITE(89466), nullptr, uint32_t(0)); });
(void)({ const Value t148141 = c2_64298; invoke(t148141, NM(291), SITE(89467), nullptr, uint32_t(0)); });
(void)({ const Value t148142 = K2_64295; ({ const Value t148143[] = {add(get(q2_64296, NM(103), SITE(89468)), Value(2.9)), get(q2_64296, NM(493), SITE(89469)), made(SHAPE(1546), {TX(11698), TX(11698), Value(2.0), TX(11698), TX(1076), Value((-1.0))})}; invoke(t148142, NM(505), SITE(89470), t148143, uint32_t(3)); }); });
return undefined;
}
// lignite 45947
Value w10052(const Call& c) { Globals& G = *now_; (void)c;     Value X_65414 = c[0]; Value z_65415 = c[1]; Value base11_65416 = c[2]; Value k_65417 = c[3]; Value sd_65418 = c[4]; 
Value P15_65419 = ({ const Value t151677[] = {sd_65418, X_65414}; call(G.pit_1387, undefined, t151677, uint32_t(2)); }); Value R6_65420 = ({ const Value t151678[] = {sd_65418, add(Value(1430.0), k_65417), Value((num(X_65414) / ((num(z_65415) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t151678, uint32_t(3)); }); Value q2_65421 = ({ const Value t151679[] = {sd_65418, add(Value(1440.0), k_65417), Value((num(X_65414) / ((num(z_65415) * 0.2) + 60.0)))}; call(G.noise_269, undefined, t151679, uint32_t(3)); }); Value flat12_65422 = ({ Value t151681 = ({ Value t151680 = add(base11_65416, Value((5.0 * num(R6_65420)))); add(t151680, Value((1.6 * num(q2_65421)))); }); add(t151681, Value((less(z_65415, Value(3000.0), 1) ? 16.0 : 0.0))); });
if (less(z_65415, Value(62.0), 0)) {
return Value(({ double t151682 = (num(base11_65416) - (2.0 * num(P15_65419))); (t151682 + (0.5 * num(q2_65421))); }));
}
if (less(z_65415, Value(80.0), 0)) {
return Value(({ double t151683 = (num(base11_65416) - (6.0 * num(P15_65419))); (t151683 + (0.5 * num(q2_65421))); }));
}
double d_65423 = (less(z_65415, Value(100.0), 0) ? (-9.0) : (less(z_65415, Value(160.0), 0) ? (-14.0) : (less(z_65415, Value(300.0), 0) ? (-26.0) : (less(z_65415, Value(500.0), 0) ? (-50.0) : (less(z_65415, Value(1000.0), 0) ? (-98.0) : (less(z_65415, Value(2000.0), 0) ? ((-30.0) + (9.0 * num(R6_65420))) : (14.0 + (20.0 * num(R6_65420)))))))));
return ({ const Value t151684[] = {flat12_65422, ({ Value t151685 = add(base11_65416, Value(d_65423)); add(t151685, Value((1.4 * num(q2_65421)))); }), P15_65419}; call(G.mix3_265, undefined, t151684, uint32_t(3)); });
}
// r4 48521
Value f10247(Value a2_66395, Value b_66396, Value c2_66397, Box* n3_66398) { Globals& G = *now_; 
return ({ const Value t153969[] = {a2_66395, b_66396, c2_66397, (n3_66398->v = Value((num(n3_66398->v) + 1.0)))}; call(G.hash_268, undefined, t153969, uint32_t(4)); });
}
Value w10247(const Call& c) { (void)c; const Value a2_66395 = c.fn->held_()[0]; const Value b_66396 = c.fn->held_()[1]; const Value c2_66397 = c.fn->held_()[2]; Box* n3_66398 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f10247(a2_66395, b_66396, c2_66397, n3_66398)); }
// share 49439
Value w10275(const Call& c) { (void)c;     Value o_66497 = c[0]; 
return Value((equal(get(o_66497, NM(152), SITE(93227)), TX(2164)) ? 0.55 : 1.0));
}
// function 51314
Value w10397(const Call& c) { (void)c;   const Value s2_66838 = c.fn->held_()[0];  Value o_66851 = c[0]; 
return ({ const Value t154892 = ({ const Value t154890 = ({ const Value t154889 = ({ const Value t154888 = ({ const Value t154887 = get(o_66851, NM(2976), SITE(93890)); !truthy(t154887) ? t154887 : Value(less(get(o_66851, NM(370), SITE(93891)), Value(0.0), 1)); }); !truthy(t154888) ? t154888 : Value(!truthy(get(o_66851, NM(780), SITE(93892)))); }); !truthy(t154889) ? t154889 : Value(((num(get(o_66851, NM(103), SITE(93893))) - num(s2_66838)) < 260.0)); }); !truthy(t154890) ? t154890 : Value(((num(get(o_66851, NM(103), SITE(93894))) - num(s2_66838)) > (-650.0))); }); !truthy(t154892) ? t154892 : Value((({ Value t154891 = get(o_66851, NM(103), SITE(93895)); less(t154891, add(s2_66838, Value(30.0)), 0); }) || less(get(o_66851, NM(81), SITE(93896)), Value(0.1), 1))); });
}
// mine2 52186
Value w10483(const Call& c) { Globals& G = *now_; (void)c;     Value T6_67289 = c[0]; Value t156083 = c[1]; if (t156083.undef()) t156083 = get(T6_67289, NM(732), SITE(95171)); Value q2_67290 = t156083; 
return made(SHAPE(1639), {Value(true), get(T6_67289, NM(103), SITE(95172)), ({ double t156086 = (-num(({ const Value t156084[] = {q2_67290, get(T6_67289, NM(143), SITE(95173))}; call(G.oursAt_297, undefined, t156084, uint32_t(2)); }))); add(Value(t156086), ({ const Value t156085 = get(T6_67289, NM(224), SITE(95174)); truthy(t156085) ? t156085 : Value(0.0); })); }), (truthy(get(T6_67289, NM(665), SITE(95177))) ? get(get(T6_67289, NM(665), SITE(95175)), NM(847), SITE(95176)) : Value(0.0)), Value(((num(get(T6_67289, NM(85), SITE(95178))) / 2.0) - 0.1)), Value((num(({ const Value t156087[] = {T6_67289}; call(G.halfOf_1700, undefined, t156087, uint32_t(1)); })) - 0.02))});
}
// nose 52443
Value w10506(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67410 = c[0]; Value dz_67411 = c[1]; 
double d_67412 = (std::fabs(num(dz_67411)) / G.LANE_288); double a2_67413 = ({ double t156383 = ({ Value t156381 = ({ const Value t156380[] = {o_67410, Value(2.0)}; call(G.sway_1706, undefined, t156380, uint32_t(2)); }); (num(t156381) * num(get(self, NM(183), SITE(95502)))); }); (t156383 * num(({ const Value t156382 = self; invoke(t156382, NM(3013), SITE(95503), nullptr, uint32_t(0)); }))); }); Value r4_67414 = ({ const Value t156384 = self; ({ const Value t156385[] = {o_67410}; invoke(t156384, NM(1715), SITE(95504), t156385, uint32_t(1)); }); }); double k_67415 = 0.98;
if (truthy(({ const Value t156389 = ({ const Value t156386[] = {o_67410}; call(G.two5_1527, undefined, t156386, uint32_t(1)); }); !truthy(t156389) ? t156389 : Value(({ Value t156388 = get(o_67410, NM(296), SITE(95505)); less(t156388, ({ const Value t156387[] = {o_67410}; call(G.walk_1533, undefined, t156387, uint32_t(1)); }), 3); })); }))) {
return ({ const Value t156390 = self; ({ const Value t156391[] = {o_67410, Value((std::fabs(num(dz_67411)) * 0.97)), dz_67411, Value(a2_67413)}; invoke(t156390, NM(3014), SITE(95506), t156391, uint32_t(4)); }); });
}
return add(({ Value t156395 = ({ const Value t156392 = self; ({ const Value t156393[] = {o_67410, dz_67411, Value(a2_67413)}; invoke(t156392, NM(1164), SITE(95507), t156393, uint32_t(3)); }); }); add(t156395, Value(((d_67412 < (((k_67415 * num(r4_67414)) * num(r4_67414)) / a2_67413)) ? (2.0 * std::sqrt(((d_67412 * k_67415) / a2_67413))) : ({ double t156394 = (d_67412 / num(r4_67414)); (t156394 + ((k_67415 * num(r4_67414)) / a2_67413)); })))); }), Value(0.04));
}
// function 52616
Value w10526(const Call& c) { (void)c;   const Value o_67549 = c.fn->held_()[0];  Value q2_67556 = c[0]; 
return Value((((!equal(q2_67556, o_67549) && ({ Value t156653 = get(q2_67556, NM(370), SITE(95715)); equal(t156653, get(o_67549, NM(370), SITE(95716))); })) && !truthy(get(q2_67556, NM(780), SITE(95717)))) && ({ double t156656 = std::fabs(({ Value t156654 = get(q2_67556, NM(103), SITE(95718)); (num(t156654) - num(get(o_67549, NM(103), SITE(95719)))); })); (t156656 < ((num(({ Value t156655 = get(q2_67556, NM(85), SITE(95720)); add(t156655, get(o_67549, NM(85), SITE(95721))); })) / 2.0) + 3.0)); })));
}
// three 53848
Value w10622(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68159 = c[0]; Value place9_68160 = c[1]; Value x_68161 = c[2]; 
Value T6_68162 = get(self, NM(790), SITE(97528));
return Value(({ double t158417 = ({ double t158413 = ({ double t158411 = ({ Value t158409 = ({ const Value t158405 = get(T6_68162, NM(4), SITE(97529)); ({ const Value t158406[] = {get(x_68161, NM(103), SITE(97530)), get(x_68161, NM(81), SITE(97531)), Value((-1.0))}; invoke(t158405, NM(493), SITE(97532), t158406, uint32_t(3)); }); }); (num(t158409) - num(({ const Value t158407 = get(T6_68162, NM(4), SITE(97533)); ({ const Value t158408[] = {get(o_68159, NM(103), SITE(97534)), place9_68160, Value(1.0)}; invoke(t158407, NM(493), SITE(97535), t158408, uint32_t(3)); }); }))); }); (t158411 - num(({ const Value t158410[] = {o_68159}; call(G.halfOf_1700, undefined, t158410, uint32_t(1)); }))); }); (t158413 - num(({ const Value t158412[] = {x_68161}; call(G.halfOf_1700, undefined, t158412, uint32_t(1)); }))); }); (t158417 > (0.3 + (truthy(({ const Value t158416 = ({ const Value t158414[] = {o_68159}; call(G.heavy_1729, undefined, t158414, uint32_t(1)); }); truthy(t158416) ? t158416 : ({ const Value t158415[] = {x_68161}; call(G.heavy_1729, undefined, t158415, uint32_t(1)); }); })) ? 0.15 : 0.0))); }));
}
// steer 54565
Value w10691(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68475 = c[0]; Value to2_68476 = c[1]; Value on14_68477 = c[2]; Value dt_68478 = c[3]; Value rate_68479 = c[4]; Value sharp_68480 = c[5]; 
if (truthy(({ const Value t159395 = ({ const Value t159392[] = {o_68475}; call(G.two5_1527, undefined, t159392, uint32_t(1)); }); !truthy(t159395) ? t159395 : Value(({ Value t159394 = get(o_68475, NM(296), SITE(98575)); less(t159394, ({ const Value t159393[] = {o_68475}; call(G.walk_1533, undefined, t159393, uint32_t(1)); }), 0); })); }))) {
(void)f837(o_68475, dt_68478);
} else {
if (truthy(({ const Value t159396[] = {o_68475}; call(G.two5_1527, undefined, t159396, uint32_t(1)); }))) {
{
double k2_68490 = (equal(sharp_68480, Value(2.0)) ? 2.0 : (truthy(sharp_68480) ? 1.0 : 0.0));
return ({ Value t159403 = (truthy(on14_68477) ? to2_68476 : ({ 0.0; undefined; })); double t159404 = ({ double t159401 = ({ Value t159399 = ({ const Value t159397[] = {o_68475, Value(k2_68490)}; call(G.sway_1706, undefined, t159397, uint32_t(2)); }); (num(t159399) * num(({ const Value t159398 = get(get(get(self, NM(1512), SITE(98576)), NM(846), SITE(98577)), NM(183), SITE(98578)); truthy(t159398) ? t159398 : Value(1.0); }))); }); (t159401 * num(((k2_68490 == 2.0) ? ({ const Value t159400 = get(get(self, NM(1512), SITE(98579)), NM(846), SITE(98580)); invoke(t159400, NM(3013), SITE(98581), nullptr, uint32_t(0)); }) : Value(1.0)))); }); f836(o_68475, t159403, t159404, Jmin(num(rate_68479), num(({ const Value t159402[] = {o_68475}; call(G.slide_1707, undefined, t159402, uint32_t(1)); }))), Value(k2_68490), dt_68478); });
}
}
}
double d_68481 = (truthy(on14_68477) ? (num(to2_68476) - num(get(o_68475, NM(81), SITE(98582)))) : 0.0); double k_68482 = (equal(sharp_68480, Value(2.0)) ? 2.0 : (truthy(sharp_68480) ? 1.0 : 0.0)); bool back6_68483 = ((std::fabs(num(({ const Value t159405 = get(o_68475, NM(786), SITE(98583)); truthy(t159405) ? t159405 : Value(0.0); }))) > 0.1) && ((num(get(o_68475, NM(786), SITE(98584))) * d_68481) < 0.0));
if (!back6_68483) {
(void)({ const double t159408 = ((std::fabs(num(({ const Value t159407 = get(o_68475, NM(786), SITE(98586)); truthy(t159407) ? t159407 : Value(0.0); }))) < 0.05) ? k_68482 : Jmax(k_68482, num(({ const Value t159406 = get(o_68475, NM(203), SITE(98585)); truthy(t159406) ? t159406 : Value(0.0); })))); set(o_68475, NM(203), Value(t159408), SITE(98587)); t159408; });
}
double acc_68484 = (equal(get(o_68475, NM(3068), SITE(98597)), Value(1.0)) ? 0.5 : ({ double t159415 = ({ Value t159412 = ({ const Value t159409[] = {o_68475, Value((back6_68483 ? Jmax(k_68482, num(({ const Value t159410 = get(o_68475, NM(203), SITE(98588)); truthy(t159410) ? t159410 : Value(0.0); }))) : k_68482))}; call(G.sway_1706, undefined, t159409, uint32_t(2)); }); (num(t159412) * num(({ const Value t159411 = get(get(get(self, NM(1512), SITE(98589)), NM(846), SITE(98590)), NM(183), SITE(98591)); truthy(t159411) ? t159411 : Value(1.0); }))); }); (t159415 * num((((k_68482 == 2.0) || (equal(get(o_68475, NM(203), SITE(98595)), Value(2.0)) && (std::fabs(num(({ const Value t159414 = get(o_68475, NM(786), SITE(98596)); truthy(t159414) ? t159414 : Value(0.0); }))) > 0.1))) ? ({ const Value t159413 = get(get(self, NM(1512), SITE(98592)), NM(846), SITE(98593)); invoke(t159413, NM(3013), SITE(98594), nullptr, uint32_t(0)); }) : Value(1.0)))); })); double top3_68485 = (equal(get(o_68475, NM(3068), SITE(98599)), Value(1.0)) ? ({ double t159416 = G.LOCK2_1762; (t159416 * num(get(o_68475, NM(296), SITE(98598)))); }) : Jmin(num(rate_68479), num(({ const Value t159417[] = {o_68475}; call(G.slide_1707, undefined, t159417, uint32_t(1)); })))); Value u_68486 = ({ const Value t159418[] = {Value((Jsign(d_68481) * Jmin((4.0 * std::fabs(d_68481)), std::sqrt(((2.1 * acc_68484) * std::fabs(d_68481)))))), Value((-top3_68485)), Value(top3_68485)}; call(G.clamp4_264, undefined, t159418, uint32_t(3)); }); Value V5_68487 = ({ const Value t159419 = get(o_68475, NM(786), SITE(98600)); truthy(t159419) ? t159419 : Value(0.0); }); double a2_68488 = ((acc_68484 * (((std::fabs(num(u_68486)) < std::fabs(num(V5_68487))) || ((num(u_68486) * num(V5_68487)) < 0.0)) ? G.FIRMER_1705 : 1.0)) * num(dt_68478));
(void)({ const Value t159421 = add(V5_68487, ({ const Value t159420[] = {Value((num(u_68486) - num(V5_68487))), Value((-a2_68488)), Value(a2_68488)}; call(G.clamp4_264, undefined, t159420, uint32_t(3)); })); set(o_68475, NM(786), t159421, SITE(98601)); t159421; });
Value n3_68489 = ({ Value t159422 = get(o_68475, NM(81), SITE(98602)); add(t159422, Value((num(get(o_68475, NM(786), SITE(98603))) * num(dt_68478)))); });
if (truthy(({ const Value t159424 = ({ const Value t159423 = on14_68477; !truthy(t159423) ? t159423 : Value((((num(to2_68476) - num(n3_68489)) * d_68481) <= 0.0)); }); !truthy(t159424) ? t159424 : Value((std::fabs(num(get(o_68475, NM(786), SITE(98604)))) < 0.06)); }))) {
{
(void)({ const Value t159425 = to2_68476; set(o_68475, NM(81), t159425, SITE(98605)); t159425; });
(void)({ const double t159426 = 0.0; set(o_68475, NM(786), Value(t159426), SITE(98606)); t159426; });
}
} else {
(void)({ const Value t159427 = n3_68489; set(o_68475, NM(81), t159427, SITE(98607)); t159427; });
}
return undefined;
}
// function 56143
Value w10780(const Call& c) { (void)c;   const Value k_68984 = c.fn->held_()[0];  Value v_69000 = c[0]; Value i_69001 = c[1]; 
return Value((num(v_69000) / num(element(get(k_68984, NM(168), SITE(100743)), i_69001))));
}
// wait 56549
Value w10865(const Call& c) { Globals& G = *now_; (void)c;     Value t_69463 = c[0]; 
return made(SHAPE(1693), {Value((0.03 * num(({ const Value t161981[] = {Value((num(t_69463) * 0.5))}; call(G.sin3_1842, undefined, t161981, uint32_t(1)); })))), Value((0.03 * num(({ const Value t161982[] = {Value((num(t_69463) * 0.35))}; call(G.sin3_1842, undefined, t161982, uint32_t(1)); })))), listed({Value(0.02), Value((-0.5))}), G.E_1856, Value((0.12 * num(({ const Value t161983[] = {Value((num(t_69463) * 0.4))}; call(G.sin3_1842, undefined, t161983, uint32_t(1)); }))))});
}
// shiver 56738
Value w10968(const Call& c) { Globals& G = *now_; (void)c;     Value t_69590 = c[0]; 
return made(SHAPE(1730), {listed({Value((0.18 + (0.012 * num(({ const Value t162206[] = {Value((num(t_69590) * 40.0))}; call(G.sin3_1842, undefined, t162206, uint32_t(1)); }))))), Value((-0.18))}), listed({Value((0.2 + (0.012 * num(({ const Value t162207[] = {Value((num(t_69590) * 37.0))}; call(G.sin3_1842, undefined, t162207, uint32_t(1)); }))))), Value((-0.24))}), Value((0.01 * num(({ const Value t162208[] = {Value((num(t_69590) * 43.0))}; call(G.sin3_1842, undefined, t162208, uint32_t(1)); })))), Value((0.025 * num(({ const Value t162209[] = {({ const Value t162210[] = {Value((num(t_69590) * 5.0))}; call(G.sin3_1842, undefined, t162210, uint32_t(1)); })}; call(G.abs2_1844, undefined, t162209, uint32_t(1)); })))), Value(0.14)});
}
// joint 56775
Value w10991(const Call& c) { Globals& G = *now_; (void)c;     Value a2_69617 = c[0]; Value b_69618 = c[1]; Value p_69619 = c[2]; Value q2_69620 = c[3]; Value s2_69621 = c[4]; 
double dx_69622 = ({ Value t162240 = element(b_69618, 0.0); (num(t162240) - num(element(a2_69617, 0.0))); }); double dy_69623 = ({ Value t162241 = element(b_69618, 1.0); (num(t162241) - num(element(a2_69617, 1.0))); }); Value d_69624 = ({ const Value t162243 = ({ const Value t162242[] = {Value(dx_69622), Value(dy_69623)}; call(G.hypot2_1848, undefined, t162242, uint32_t(2)); }); truthy(t162243) ? t162243 : Value(0.000001); });
double top3_69625 = (num(add(p_69619, q2_69620)) * 0.999);
if (less(d_69624, Value(top3_69625), 1)) {
{
(void)(dx_69622 = ({ double t162244 = dx_69622; (t162244 * (top3_69625 / num(d_69624))); }));
(void)(dy_69623 = ({ double t162245 = dy_69623; (t162245 * (top3_69625 / num(d_69624))); }));
(void)(d_69624 = Value(top3_69625));
(void)(b_69618 = listed({({ Value t162246 = element(a2_69617, 0.0); add(t162246, Value(dx_69622)); }), ({ Value t162247 = element(a2_69617, 1.0); add(t162247, Value(dy_69623)); })}));
}
}
double u_69626 = ({ double t162251 = ({ double t162250 = ({ double t162248 = (num(p_69619) * num(p_69619)); (t162248 - (num(q2_69620) * num(q2_69620))); }); (t162250 + ({ Value t162249 = d_69624; (num(t162249) * num(d_69624)); })); }); (t162251 / (2.0 * num(d_69624))); }); Value v_69627 = ({ const Value t162252[] = {({ const Value t162253[] = {Value(0.0), Value(((num(p_69619) * num(p_69619)) - (u_69626 * u_69626)))}; call(G.max3_1845, undefined, t162253, uint32_t(2)); })}; call(G.sqrt2_1849, undefined, t162252, uint32_t(1)); });
return listed({listed({Value(({ Value t162257 = ({ Value t162255 = element(a2_69617, 0.0); add(t162255, Value((({ double t162254 = dx_69622; (t162254 / num(d_69624)); }) * u_69626))); }); (num(t162257) - ((({ double t162256 = dy_69623; (t162256 / num(d_69624)); }) * num(v_69627)) * num(s2_69621))); })), ({ Value t162261 = ({ Value t162259 = element(a2_69617, 1.0); add(t162259, Value((({ double t162258 = dy_69623; (t162258 / num(d_69624)); }) * u_69626))); }); add(t162261, Value(((({ double t162260 = dx_69622; (t162260 / num(d_69624)); }) * num(v_69627)) * num(s2_69621)))); })}), b_69618});
}
// function 57897
Value w11013(const Call& c) { (void)c;     Value x_69728 = c[0]; Value i_69729 = c[1]; 
return glue({TX(89), x_69728, TX(11859), add(x_69728, Value(0.06)), TX(11860), Value((num(x_69728) - 0.03)), TX(67), Value((0.56 + (0.05 * double(i32(num(i_69729)) & i32(1.0))))), TX(393), add(x_69728, Value(0.14)), TX(11860), add(x_69728, Value(0.09)), TX(11861)});
}
// railOff 60787
Value w11056(const Call& c) { Globals& G = *now_; (void)c;     Value q2_69908 = c[0]; Value side8_69909 = c[1]; 
return Value(Jmax(1.25, (3.0 - num(({ const Value t162731[] = {q2_69908, side8_69909}; call(G.paved_1979, undefined, t162731, uint32_t(2)); })))));
}
// postOff 60788
Value w11057(const Call& c) { Globals& G = *now_; (void)c;     Value q2_69910 = c[0]; Value side8_69911 = c[1]; 
return Value(Jmax(0.8, (2.4 - num(({ const Value t162732[] = {q2_69910, side8_69911}; call(G.paved_1979, undefined, t162732, uint32_t(2)); })))));
}
// bays 61015
Value w11097(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_70096 = c[0]; Value b_70097 = c[1]; Value side8_70098 = c[2]; 
Value out10_70099 = Value(array());
for (Walk t163114(listed({listed({Value(G.SPOT_1976), Value(false)}), listed({Value(G.TOWN2_1970), Value(true)})})); t163114.next();) { const Value t163115 = listOf(t163114.now()); Value G22_70100 = element(t163115, 0.0); Value town2_70101 = element(t163115, 1.0);
{ double n3_70102 = std::floor(((num(a2_70096) - 40.0) / num(G22_70100)));
for (; ({ double t163117 = (n3_70102 * num(G22_70100)); less(Value(t163117), add(b_70097, Value(40.0)), 0); }); (n3_70102 = (n3_70102 + 1.0))) {
{
Value q2_70103 = ({ const Value t163118 = self; ({ const Value t163119[] = {Value(n3_70102), side8_70098, town2_70101}; invoke(t163118, NM(1044), SITE(101548), t163119, uint32_t(3)); }); });
if (truthy(({ const Value t163121 = ({ const Value t163120 = q2_70103; !truthy(t163120) ? t163120 : Value(less(get(q2_70103, NM(129), SITE(101549)), a2_70096, 1)); }); !truthy(t163121) ? t163121 : Value(less(get(q2_70103, NM(60), SITE(101550)), b_70097, 0)); }))) {
(void)({ const Value t163122 = out10_70099; ({ const Value t163123[] = {q2_70103}; invoke(t163122, NM(2), SITE(101551), t163123, uint32_t(1)); }); });
}
}
} }
}
return out10_70099;
}
// path 61404
Value w11150(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_70258 = c[0]; Value z0_70259 = c[1]; Value x12_70260 = c[2]; Value z1_70261 = c[3]; 
Value G22_70262 = get(get(self, NM(124), SITE(101821)), NM(703), SITE(101822)); Value m3_70263 = get(G.IN_2056, NM(1080), SITE(101823)); Value out10_70264 = Value(array());
if (truthy(({ const Value t163473 = G22_70262; !truthy(t163473) ? t163473 : Value(((({ double t163471 = (num(z0_70259) - num(m3_70263)); (t163471 * (num(z1_70261) - num(m3_70263))); }) < 0.0) || less(({ const Value t163472[] = {Value((num(z0_70259) - num(m3_70263)))}; call(G.abs6_2049, undefined, t163472, uint32_t(1)); }), Value(0.3), 0))); }))) {
{
Value c2_70265 = ({ const Value t163478 = element(({ const Value t163476 = ({ const Value t163474 = listed({x02_70258, x12_70260, get(get(self, NM(124), SITE(101824)), NM(1074), SITE(101825)), Value((num(element(G22_70262, 0.0)) - 0.4)), add(element(G22_70262, 1.0), Value(0.4))}); ({ const Value t163475[] = {Value(function(w11151, "", 1, {G22_70262, self}, 2))}; invoke(t163474, NM(70), SITE(101826), t163475, uint32_t(1)); }); }); ({ const Value t163477[] = {Value(function(w11152, "", 2, {x02_70258, x12_70260}, 2))}; invoke(t163476, NM(78), SITE(101827), t163477, uint32_t(1)); }); }), 0.0); !t163478.none() ? t163478 : get(get(self, NM(124), SITE(101828)), NM(1074), SITE(101829)); });
(void)({ const Value t163479 = out10_70264; ({ const Value t163480[] = {listed({c2_70265, z0_70259}), listed({c2_70265, z1_70261})}; invoke(t163479, NM(2), SITE(101830), t163480, uint32_t(2)); }); });
}
}
(void)({ const Value t163481 = out10_70264; ({ const Value t163482[] = {listed({x12_70260, z1_70261})}; invoke(t163481, NM(2), SITE(101831), t163482, uint32_t(1)); }); });
return ({ const Value t163483 = out10_70264; ({ const Value t163484[] = {Value(function(w11153, "", 1, {}, 2))}; invoke(t163483, NM(16), SITE(101832), t163484, uint32_t(1)); }); });
}
// function 61567
Value w11178(const Call& c) { (void)c;   const Value busy3_70328 = c.fn->held_()[0]; const Value S44_70324 = c.fn->held_()[1]; const Value T6_70330 = c.fn->held_()[2];   
return ({ const Value t163770 = call(busy3_70328, undefined, nullptr, uint32_t(0)); truthy(t163770) ? t163770 : Value(less(get(S44_70324, NM(174), SITE(102112)), T6_70330, 1)); });
}
// tint 62592
Value w11227(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70634 = c[0]; Value i_70635 = c[1]; Value look7_70636 = c[2]; Value ink2_70637 = c[3]; 
const Value t164745 = K2_70634; needObject(t164745); Value css12_70638 = get(t164745, NM(555), SITE(102581)); Value mixc18_70639 = get(t164745, NM(556), SITE(102582)); Value L5_70640 = get(t164745, NM(207), SITE(102583)); Value P15_70641 = Value(function(w11228, "P15", 1, {mixc18_70639, L5_70640}, 2));
return made(SHAPE(175), {P15_70641, ink2_70637, Value(function(w11229, "glow", 0, {css12_70638, L5_70640}, 2)), get(L5_70640, NM(65), SITE(102584)), Value(function(w11230, "r", 1, {i_70635}, 2)), ({ const Value t164746[] = {get(K2_70634, NM(500), SITE(102585)), i_70635, ({ const Value t164747 = get(look7_70636, NM(1091), SITE(102586)); truthy(t164747) ? t164747 : G.ACCENT_2082; })}; call(G.accentOf_1313, undefined, t164746, uint32_t(3)); })});
}
// function 63182
Value w11290(const Call& c) { Globals& G = *now_; (void)c;   const Value i_70912 = c.fn->held_()[0]; const Value K2_70911 = c.fn->held_()[1];  Value g_70913 = c[0]; 
Value z_70914 = ({ const Value t165760[] = {Value(({ Value t165761 = get(g_70913, NM(103), SITE(103553)); (num(t165761) - num(get(i_70912, NM(103), SITE(103554)))); })), get(g_70913, NM(442), SITE(103555))}; call(G.laneZ_2079, undefined, t165760, uint32_t(2)); }); double k_70915 = std::cos(num(({ const Value t165762 = get(g_70913, NM(847), SITE(103556)); truthy(t165762) ? t165762 : Value(0.0); })));
(void)({ const double t165767 = ({ Value t165766 = ({ const Value t165763[] = {Value(((20.0 - std::fabs(({ Value t165764 = get(g_70913, NM(103), SITE(103557)); (num(t165764) - num(get(i_70912, NM(103), SITE(103558)))); }))) / 6.0))}; call(G.clamp4_264, undefined, t165763, uint32_t(1)); }); (num(t165766) * num(({ const Value t165765[] = {Value(((num(get(g_70913, NM(442), SITE(103559))) - 3.0) / 5.0))}; call(G.clamp4_264, undefined, t165765, uint32_t(1)); }))); }); set(g_70913, NM(524), Value(t165767), SITE(103560)); t165767; });
Value ride6_70916 = ((k_70915 > 0.998) ? Value(function(w11291, "", 0, {K2_70911, g_70913, z_70914}, 2)) : Value(function(w11292, "", 0, {K2_70911, g_70913, z_70914, Value(k_70915)}, 2)));
return listed({z_70914, (truthy(get(g_70913, NM(1585), SITE(103561))) ? Value(function(w11293, "", 0, {K2_70911, g_70913, z_70914}, 2)) : ride6_70916)});
}
// lookOf3 63243
Value w11295(const Call& c) { Globals& G = *now_; (void)c;     Value world_70919 = c[0]; Value i_70920 = c[1]; 
return ({ const Value t165794 = ({ const Value t165793 = ({ const Value t165791 = ({ Value t165785; t165785 = ({ const Value t165786 = get(world_70919, NM(104), SITE(103577)); const Value t165787 = get(t165786, NM(2587), SITE(103578)); if (t165787.none()) goto L165784; ({ const Value t165788[] = {world_70919, i_70920}; call(t165787, t165786, t165788, uint32_t(2)); }); }); L165784: t165785; }); truthy(t165791) ? t165791 : ({ Value t165790 = G.HERE_2115; element(t165790, ({ const Value t165789[] = {world_70919, get(i_70920, NM(103), SITE(103579))}; call(G.peopleAt_991, undefined, t165789, uint32_t(2)); })); }); }); truthy(t165793) ? t165793 : ({ Value t165792 = G.LOOK5_2112; element(t165792, get(get(world_70919, NM(104), SITE(103580)), NM(80), SITE(103581))); }); }); truthy(t165794) ? t165794 : get(G.LOOK5_2112, NM(799), SITE(103582)); });
}
// function 67750
static Sleeper g11370(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71136 = c[0]; 
Value a2_71137 = ({ const Value t166667 = S44_71136; ({ const Value t166668[] = {({ const Value t166669 = S44_71136; ({ const Value t166670[] = {TX(1119), TX(1342), TX(1161), TX(1126), TX(53)}; invoke(t166669, NM(1128), SITE(104228), t166670, uint32_t(5)); }); })}; invoke(t166667, NM(1129), SITE(104229), t166668, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t166671 = a2_71137; ({ const Value t166672[] = {get(S44_71136, NM(7), SITE(104230)), get(S44_71136, NM(493), SITE(104231))}; invoke(t166671, NM(1127), SITE(104232), t166672, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166673[] = {S44_71136, a2_71137, ({ const Value t166674 = S44_71136; ({ const Value t166675[] = {Value(18.0), Value(40.0)}; invoke(t166674, NM(126), SITE(104233), t166675, uint32_t(2)); }); })}; call(G.smoker_7504, undefined, t166673, uint32_t(3)); })});
(void)(co_await Each{({ const Value t166676 = a2_71137; invoke(t166676, NM(143), SITE(104234), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11370(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11370(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67930
Value w11383(const Call& c) { (void)c;   const Value q2_71184 = c.fn->held_()[0];   
return get(q2_71184, NM(1072), SITE(104491));
}
// function 68312
static Sleeper g11413(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_71269 = c[0]; 
if ((!truthy(get(S44_71269, NM(1062), SITE(105012))) || less(get(get(S44_71269, NM(1062), SITE(105013)), NM(493), SITE(105014)), Value(17.0), 1))) {
co_return undefined;
}
Value a2_71270 = ({ const Value t167781 = S44_71269; ({ const Value t167782[] = {({ const Value t167783 = S44_71269; ({ const Value t167784[] = {TX(1119), TX(1165), TX(53), TX(1399), TX(1342)}; invoke(t167783, NM(1128), SITE(105015), t167784, uint32_t(5)); }); }), ({ const Value t167785 = S44_71269; ({ const Value t167786[] = {TX(13), TX(9)}; invoke(t167785, NM(1128), SITE(105016), t167786, uint32_t(2)); }); })}; invoke(t167781, NM(1129), SITE(105017), t167782, uint32_t(2)); }); }); Value m3_71271 = get(S44_71269, NM(1062), SITE(105018)); Value F6_71272 = add(({ Value t167787 = get(m3_71271, NM(7), SITE(105019)); add(t167787, Value((num(get(m3_71271, NM(85), SITE(105020))) / 2.0))); }), Value(0.9)); double B14_71273 = (({ Value t167788 = get(m3_71271, NM(7), SITE(105021)); (num(t167788) - (num(get(m3_71271, NM(85), SITE(105022))) / 2.0)); }) - 0.9);
(void)(co_await Each{({ const Value t167789 = a2_71270; ({ const Value t167790[] = {Value(B14_71273), get(G.Z_2151, NM(450), SITE(105023))}; invoke(t167789, NM(1127), SITE(105024), t167790, uint32_t(2)); }); })});
(void)({ const double t167791 = 1.0; set(a2_71270, NM(370), Value(t167791), SITE(105025)); t167791; });
(void)(co_await Each{({ const Value t167792 = a2_71270; ({ const Value t167793[] = {TX(1209), Value(2.5)}; invoke(t167792, NM(1131), SITE(105026), t167793, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167794 = a2_71270; ({ const Value t167795[] = {({ Value t167798 = get(m3_71271, NM(7), SITE(105027)); add(t167798, ({ const Value t167796 = S44_71269; ({ const Value t167797[] = {Value((-0.6)), Value(0.6)}; invoke(t167796, NM(126), SITE(105028), t167797, uint32_t(2)); }); })); }), get(G.Z_2151, NM(450), SITE(105029)), made(SHAPE(270), {Value(0.7)})}; invoke(t167794, NM(1127), SITE(105030), t167795, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167799 = a2_71270; ({ const Value t167800[] = {({ const Value t167801 = S44_71269; ({ const Value t167802[] = {TX(117), TX(1071), TX(1235)}; invoke(t167801, NM(1128), SITE(105031), t167802, uint32_t(3)); }); }), Value(3.0), made(SHAPE(181), {(truthy(({ const Value t167803 = S44_71269; ({ const Value t167804[] = {Value(0.5)}; invoke(t167803, NM(124), SITE(105032), t167804, uint32_t(1)); }); })) ? TX(1075) : ({ 0.0; undefined; }))})}; invoke(t167799, NM(1131), SITE(105033), t167800, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167805 = a2_71270; ({ const Value t167806[] = {F6_71272, get(G.Z_2151, NM(450), SITE(105034)), made(SHAPE(270), {Value(0.8)})}; invoke(t167805, NM(1127), SITE(105035), t167806, uint32_t(3)); }); })});
(void)({ const double t167807 = (-1.0); set(a2_71270, NM(370), Value(t167807), SITE(105036)); t167807; });
(void)(co_await Each{({ const Value t167808 = a2_71270; ({ const Value t167809[] = {({ const Value t167810 = S44_71269; ({ const Value t167811[] = {TX(1261), TX(1071), TX(1209)}; invoke(t167810, NM(1128), SITE(105037), t167811, uint32_t(3)); }); }), Value(2.6), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t167808, NM(1131), SITE(105038), t167809, uint32_t(3)); }); })});
Value t_71274 = Value(0.0);

while ((less(t_71274, Value(6.0), 0) && !f11414(S44_71269))) {
(void)(t_71274 = ({ Value t167812 = t_71274; add(t167812, (co_await Rest{undefined})); }));
}
if (f11414(S44_71269)) {
{
(void)({ const Value t167813 = S44_71269; ({ const Value t167814[] = {TX(1236), Value((-20.0)), a2_71270}; invoke(t167813, NM(1113), SITE(105039), t167814, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167815 = a2_71270; ({ const Value t167816[] = {TX(1236), Value(3.0)}; invoke(t167815, NM(1131), SITE(105040), t167816, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167817 = a2_71270; ({ const Value t167818[] = {TX(1261), Value(2.0)}; invoke(t167817, NM(1131), SITE(105041), t167818, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t167819 = S44_71269; ({ const Value t167820[] = {Value(0.3)}; invoke(t167819, NM(124), SITE(105042), t167820, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t167821 = a2_71270; ({ const Value t167822[] = {TX(1237), Value(2.4)}; invoke(t167821, NM(1131), SITE(105043), t167822, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t167823 = a2_71270; invoke(t167823, NM(143), SITE(105044), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11413(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11413(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68635
static Sleeper g11449(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71371 = c[0]; 
Value a2_71372 = ({ const Value t168438 = S44_71371; ({ const Value t168439[] = {TX(1165)}; invoke(t168438, NM(1129), SITE(105486), t168439, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168440 = a2_71372; ({ const Value t168441[] = {get(S44_71371, NM(7), SITE(105487)), get(S44_71371, NM(493), SITE(105488))}; invoke(t168440, NM(1127), SITE(105489), t168441, uint32_t(2)); }); })});
(void)({ const Value t168442 = TX(1079); set(a2_71372, NM(723), t168442, SITE(105490)); t168442; });
(void)(co_await Each{({ const Value t168443 = a2_71372; ({ const Value t168444[] = {TX(1079), ({ const Value t168445 = S44_71371; ({ const Value t168446[] = {Value(20.0), Value(50.0)}; invoke(t168445, NM(126), SITE(105491), t168446, uint32_t(2)); }); }), made(SHAPE(181), {TX(498)})}; invoke(t168443, NM(1131), SITE(105492), t168444, uint32_t(3)); }); })});
(void)({ const double t168447 = 0.0; set(a2_71372, NM(723), Value(t168447), SITE(105493)); t168447; });
(void)(co_await Each{({ const Value t168448 = a2_71372; ({ const Value t168449[] = {TX(1133), Value(1.4)}; invoke(t168448, NM(1131), SITE(105494), t168449, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168450 = a2_71372; invoke(t168450, NM(143), SITE(105495), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11449(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11449(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// front 69890
Value w11525(const Call& c) { (void)c; Value self = c.self;  const Value g_71620 = c.fn->held_()[0];   
return ({ Value t169322 = get(self, NM(7), SITE(106199)); add(t169322, Value(({ double t169321 = (num(get(g_71620, NM(85), SITE(106200))) / 2.0); (t169321 * num(({ const Value t169320 = get(g_71620, NM(370), SITE(106201)); truthy(t169320) ? t169320 : Value(1.0); }))); }))); });
}
// bowl 70672
Value w11658(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72123 = c[0]; Value a2_72124 = c[1]; Value x_72125 = c[2]; Value y_72126 = c[3]; Value m3_72127 = c[4]; Value t_72128 = c[5]; Value line10_72129 = c[6]; 
Value P15_72130 = ({ const Value t170616[] = {K2_72123, a2_72124, x_72125, y_72126, m3_72127, line10_72129}; call(G.pen2_2212, undefined, t170616, uint32_t(6)); });
(void)({ const Value t170617 = P15_72130; ({ const Value t170618[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.12), Value(0.08)}), listed({Value(0.15), Value(0.0)}), listed({Value((-0.15)), Value(0.0)})}), ({ const Value t170619[] = {({ const Value t170620 = get(a2_72124, NM(512), SITE(107346)); truthy(t170620) ? t170620 : TX(11988); })}; call(t_72128, undefined, t170619, uint32_t(1)); })}; invoke(t170617, NM(581), SITE(107347), t170618, uint32_t(2)); }); });
return undefined;
}
// television 72621
Value w11832(const Call& c) { Globals& G = *now_; (void)c;      
return G.television_2445;
}
// nlc 73316
Value w11903(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73475 = c[0]; Value ph_73476 = c[1]; 
Value s0_73477 = ({ const Value t173002[] = {s2_73475, Value(7.0)}; call(G.hash_268, undefined, t173002, uint32_t(2)); }); Value s1_73478 = ({ const Value t173003[] = {s2_73475, Value(8.0)}; call(G.hash_268, undefined, t173003, uint32_t(2)); });
return Value(function(w11904, "", 3, {s0_73477, s1_73478, ph_73476}, 2));
}
// turn 74896
Value w11962(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_73749 = c[0]; Value seconds_73750 = c[1]; 
(void)({ const double t173861 = 0.0; set(self, NM(3183), Value(t173861), SITE(109442)); t173861; });
if (equal(name_73749, get(self, NM(219), SITE(109443)))) {
{
if ((!truthy(seconds_73750) && less(get(self, NM(125), SITE(109444)), Value(1.0), 0))) {
{
(void)({ const double t173862 = 1.0; set(self, NM(125), Value(t173862), SITE(109445)); t173862; });
(void)({ const bool t173863 = true; set(self, NM(1390), Value(t173863), SITE(109446)); t173863; });
}
}
return undefined;
}
}
Value from4_73751 = get(self, NM(219), SITE(109447));
(void)({ const Value t173864 = from4_73751; set(self, NM(1305), t173864, SITE(109448)); t173864; });
(void)({ const Value t173865 = name_73749; set(self, NM(219), t173865, SITE(109449)); t173865; });
(void)({ const double t173866 = (truthy(seconds_73750) ? 0.0 : 1.0); set(self, NM(125), Value(t173866), SITE(109450)); t173866; });
(void)({ const Value t173868 = ({ const Value t173867 = seconds_73750; truthy(t173867) ? t173867 : Value(1.0); }); set(self, NM(527), t173868, SITE(109451)); t173868; });
(void)({ const double t173869 = 0.0; set(self, NM(1236), Value(t173869), SITE(109452)); t173869; });
(void)({ const double t173871 = (truthy(seconds_73750) ? ({ Value t173870 = get(self, NM(1155), SITE(109453)); Jmax(num(t173870), (less(seconds_73750, Value(30.0), 0) ? 40.0 : 0.0)); }) : 0.0); set(self, NM(1155), Value(t173871), SITE(109454)); t173871; });
if (!truthy(seconds_73750)) {
(void)({ const bool t173872 = true; set(self, NM(1390), Value(t173872), SITE(109455)); t173872; });
}
return undefined;
}
// h 75964
Value w12044(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_74168 = c.fn->held_()[0]; const Value i_74165 = c.fn->held_()[1];  Value n3_74174 = c[0]; 
return ({ const Value t175405[] = {S44_74168, add(Value(1310.0), n3_74174), i_74165}; call(G.hash_268, undefined, t175405, uint32_t(3)); });
}
// sunk 77028
Value w12133(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74818 = c[0]; Value A3_74819 = c[1]; 
const Value t177005 = K2_74818; needObject(t177005); Value c2_74820 = get(t177005, NM(186), SITE(112053)); Value css12_74821 = get(t177005, NM(555), SITE(112054)); Value mixc18_74822 = get(t177005, NM(556), SITE(112055)); Value L5_74823 = get(t177005, NM(207), SITE(112056)); Value PX_74824 = get(t177005, NM(592), SITE(112057)); Value PY_74825 = get(t177005, NM(593), SITE(112058)); Value WHITE36_74826 = get(t177005, NM(1225), SITE(112059)); Value time_74827 = get(t177005, NM(502), SITE(112060));
for (Walk t177006(({ const Value t177007 = get(self, NM(1977), SITE(112061)); truthy(t177007) ? t177007 : Value(array()); })); t177006.next();) { Value q2_74828 = t177006.now();
{
if (((({ Value t177009 = ({ Value t177008 = get(K2_74818, NM(1062), SITE(112062)); add(t177008, get(A3_74819, NM(85), SITE(112063))); }); less(t177009, get(q2_74828, NM(123), SITE(112064)), 0); }) || ({ double t177011 = ({ Value t177010 = get(K2_74818, NM(1062), SITE(112065)); (num(t177010) - num(get(A3_74819, NM(85), SITE(112066)))); }); less(Value(t177011), get(q2_74828, NM(428), SITE(112067)), 1); })) || (({ Value t177014 = get(q2_74828, NM(13), SITE(112068)); (num(t177014) - num(({ const Value t177012 = get(self, NM(4), SITE(112069)); ({ const Value t177013[] = {get(K2_74818, NM(1062), SITE(112070))}; invoke(t177012, NM(42), SITE(112071), t177013, uint32_t(1)); }); }))); }) < 0.03))) {
continue;
}
double z_74829 = (num(get(A3_74819, NM(1518), SITE(112072))) - 1.0); Value y02_74830 = ({ const Value t177015[] = {get(q2_74828, NM(13), SITE(112073)), Value(z_74829)}; call(PY_74825, undefined, t177015, uint32_t(2)); }); Value y12_74831 = ({ const Value t177016[] = {get(q2_74828, NM(13), SITE(112074)), Value(24.5)}; call(PY_74825, undefined, t177016, uint32_t(2)); }); Value g_74832 = ({ const Value t177017 = c2_74820; ({ const Value t177018[] = {Value(0.0), y02_74830, Value(0.0), y12_74831}; invoke(t177017, NM(301), SITE(112075), t177018, uint32_t(4)); }); }); Value mud_74833 = ({ const Value t177019[] = {({ const Value t177020 = L5_74823; ({ const Value t177021[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t177020, NM(193), SITE(112076), t177021, uint32_t(1)); }); }), get(L5_74823, NM(579), SITE(112077)), Value(0.42)}; call(mixc18_74822, undefined, t177019, uint32_t(3)); }); double a2_74834 = ({ Value t177022 = get(K2_74818, NM(498), SITE(112078)); Jmax(num(t177022), num(get(q2_74828, NM(123), SITE(112079)))); }); double b_74835 = ({ Value t177023 = get(K2_74818, NM(499), SITE(112080)); Jmin(num(t177023), num(get(q2_74828, NM(428), SITE(112081)))); });
(void)({ const Value t177024 = g_74832; ({ const Value t177025[] = {Value(0.0), ({ const Value t177026[] = {mud_74833, Value(0.92)}; call(css12_74821, undefined, t177026, uint32_t(2)); })}; invoke(t177024, NM(45), SITE(112082), t177025, uint32_t(2)); }); });
(void)({ const Value t177027 = g_74832; ({ const Value t177028[] = {Value(1.0), ({ const Value t177029[] = {mud_74833, Value(0.0)}; call(css12_74821, undefined, t177029, uint32_t(2)); })}; invoke(t177027, NM(45), SITE(112083), t177028, uint32_t(2)); }); });
(void)({ const Value t177030 = g_74832; set(c2_74820, NM(27), t177030, SITE(112084)); t177030; });
(void)({ const Value t177031 = c2_74820; invoke(t177031, NM(119), SITE(112085), nullptr, uint32_t(0)); });
(void)({ const Value t177032 = c2_74820; ({ const Value t177033[] = {({ const Value t177034[] = {Value(a2_74834), Value(z_74829)}; call(PX_74824, undefined, t177034, uint32_t(2)); }), ({ const Value t177035[] = {get(q2_74828, NM(13), SITE(112086)), Value(z_74829)}; call(PY_74825, undefined, t177035, uint32_t(2)); })}; invoke(t177032, NM(326), SITE(112087), t177033, uint32_t(2)); }); });
for (Walk t177036(((b_74835 > a2_74834) ? ({ const Value t177037 = K2_74818; ({ const Value t177038[] = {Value(a2_74834), Value(b_74835), Value(1.2)}; invoke(t177037, NM(642), SITE(112088), t177038, uint32_t(3)); }); }) : Value(array()))); t177036.next();) { Value X2_74839 = t177036.now();
{
(void)({ const Value t177039 = c2_74820; ({ const Value t177040[] = {({ const Value t177041[] = {X2_74839, Value(z_74829)}; call(PX_74824, undefined, t177041, uint32_t(2)); }), add(y02_74830, Value((0.7 * std::sin(({ double t177042 = (num(X2_74839) * 1.3); (t177042 + (num(time_74827) * 3.0)); })))))}; invoke(t177039, NM(276), SITE(112089), t177040, uint32_t(2)); }); });
}
}
(void)({ const Value t177043 = c2_74820; ({ const Value t177044[] = {({ const Value t177045[] = {Value(b_74835), Value(24.5)}; call(PX_74824, undefined, t177045, uint32_t(2)); }), y12_74831}; invoke(t177043, NM(276), SITE(112090), t177044, uint32_t(2)); }); });
(void)({ const Value t177046 = c2_74820; ({ const Value t177047[] = {({ const Value t177048[] = {Value(a2_74834), Value(24.5)}; call(PX_74824, undefined, t177048, uint32_t(2)); }), y12_74831}; invoke(t177046, NM(276), SITE(112091), t177047, uint32_t(2)); }); });
(void)({ const Value t177049 = c2_74820; invoke(t177049, NM(277), SITE(112092), nullptr, uint32_t(0)); });
(void)({ const Value t177050 = c2_74820; invoke(t177050, NM(204), SITE(112093), nullptr, uint32_t(0)); });
(void)({ const Value t177053 = ({ const Value t177051[] = {({ const Value t177052[] = {get(L5_74823, NM(579), SITE(112094)), WHITE36_74826, Value(0.5)}; call(mixc18_74822, undefined, t177052, uint32_t(3)); }), Value(0.5)}; call(css12_74821, undefined, t177051, uint32_t(2)); }); set(c2_74820, NM(289), t177053, SITE(112095)); t177053; });
(void)({ const double t177054 = 0.9; set(c2_74820, NM(290), Value(t177054), SITE(112096)); t177054; });
(void)({ const Value t177055 = c2_74820; invoke(t177055, NM(119), SITE(112097), nullptr, uint32_t(0)); });
Value m3_74836 = get(A3_74819, NM(1062), SITE(112098)); Value v_74837 = ({ const Value t177056[] = {Value((num(get(K2_74818, NM(296), SITE(112099))) / 12.0))}; call(G.clamp4_264, undefined, t177056, uint32_t(1)); }); Value X_74838 = ({ Value t177057 = get(A3_74819, NM(1284), SITE(112100)); add(t177057, Value(((num(get(A3_74819, NM(85), SITE(112101))) * 0.5) * num(m3_74836)))); });
(void)({ const Value t177058 = c2_74820; ({ const Value t177059[] = {add(X_74838, Value((((6.0 * num(v_74837)) * num(m3_74836)) * 0.3))), Value((num(y02_74830) - 1.0))}; invoke(t177058, NM(326), SITE(112102), t177059, uint32_t(2)); }); });
(void)({ const Value t177060 = c2_74820; ({ const Value t177061[] = {X_74838, add(y02_74830, Value(1.0)), Value((num(X_74838) - ((num(get(A3_74819, NM(85), SITE(112103))) * num(m3_74836)) * 1.1))), ({ Value t177062 = add(y02_74830, Value(3.0)); add(t177062, Value((5.0 * num(v_74837)))); })}; invoke(t177060, NM(327), SITE(112104), t177061, uint32_t(4)); }); });
(void)({ const Value t177063 = c2_74820; invoke(t177063, NM(291), SITE(112105), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// litter 77433
Value w12157(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75292 = c[0]; Value A3_75293 = c[1]; 
const Value t177762 = K2_75292; needObject(t177762); Value c2_75294 = get(t177762, NM(186), SITE(112708)); Value css12_75295 = get(t177762, NM(555), SITE(112709)); Value L5_75296 = get(t177762, NM(207), SITE(112710)); Value here3_75297 = get(t177762, NM(501), SITE(112711)); Value f3_75298 = get(t177762, NM(116), SITE(112712)); Value dz_75299 = get(t177762, NM(587), SITE(112713)); Value PX_75300 = get(t177762, NM(592), SITE(112714)); Value PY_75301 = get(t177762, NM(593), SITE(112715)); Value world_75302 = get(t177762, NM(500), SITE(112716)); Value box11_75303 = get(t177762, NM(476), SITE(112717)); Value time_75304 = get(t177762, NM(502), SITE(112718)); Value W9_75305 = get(self, NM(997), SITE(112719));
if (!truthy(get(W9_75305, NM(3198), SITE(112720)))) {
return undefined;
}
Value l_75306 = f2025(K2_75292, W9_75305, get(K2_75292, NM(103), SITE(112721))); double down5_75307 = std::cos(num(get(W9_75305, NM(123), SITE(112722))));
double e_75308 = 0.0;
for (Walk t177763(l_75306); t177763.next();) { Value q2_75309 = t177763.now();
{
(e_75308 = (e_75308 + 1.0));
double N8_75310 = Jmax(1.0, Jround(({ double t177764 = (num(get(q2_75309, NM(126), SITE(112723))) * 0.17); (t177764 * num(get(self, NM(802), SITE(112724)))); })));
{ double k_75311 = 0.0;
for (; ({ double t177766 = k_75311; less(Value(t177766), lengthOf(get(q2_75309, NM(1388), SITE(112725)), SITE(112726)), 0); }); (k_75311 = (k_75311 + 1.0))) {
{
(void)({ const Value t177767 = c2_75294; invoke(t177767, NM(119), SITE(112727), nullptr, uint32_t(0)); });
{ Value i_75312 = Value(k_75311);
for (; less(i_75312, Value(N8_75310), 0); (void)(i_75312 = ({ Value t177768 = i_75312; add(t177768, lengthOf(get(q2_75309, NM(1388), SITE(112728)), SITE(112729))); }))) {
{
Value id_75313 = ({ Value t177770 = i_75312; add(t177770, Value((100.0 * e_75308))); }); double z_75314 = (18.0 + (44.0 * num(({ const Value t177771[] = {Value(51.0), id_75313}; call(G.hash_268, undefined, t177771, uint32_t(2)); })))); double m3_75315 = (num(f3_75298) / num(add(Value(z_75314), dz_75299))); double G22_75316 = (((num(get(box11_75303, NM(4), SITE(112730))) * (z_75314 + 26.0)) / num(f3_75298)) + 8.0); double X0_75317 = (num(({ Value t177774 = get(K2_75292, NM(103), SITE(112731)); add(t177774, Value((({ Value t177773 = get(box11_75303, NM(7), SITE(112732)); (num(t177773) - num(({ const Value t177772[] = {get(K2_75292, NM(103), SITE(112733)), Value(1.0)}; call(PX_75300, undefined, t177772, uint32_t(2)); }))); }) / m3_75315))); })) - 4.0); Value die2_75318 = ({ const Value t177775[] = {Value(53.0), id_75313}; call(G.hash_268, undefined, t177775, uint32_t(2)); }); const Value t177779 = listOf(({ const Value t177776[] = {({ const Value t177777[] = {Value(52.0), id_75313}; call(G.hash_268, undefined, t177777, uint32_t(2)); }), Value(G22_75316), Value((({ Value t177778 = get(self, NM(1300), SITE(112734)); (num(t177778) * (0.7 + (0.3 * num(die2_75318)))); }) + X0_75317))}; call(G.pass_2386, undefined, t177776, uint32_t(3)); })); Value d_75319 = element(t177779, 0.0); Value j_75320 = element(t177779, 1.0); Value X_75321 = add(Value(X0_75317), d_75319);
if (((z_75314 > 27.4) && (z_75314 < 36.6))) {
continue;
}
Value come_75322 = Value(1.0); double up6_75323 = 0.0;
Value r4_75324 = ({ const Value t177780[] = {Value(55.0), id_75313, j_75320}; call(G.hash_268, undefined, t177780, uint32_t(3)); });
if (truthy(get(q2_75309, NM(780), SITE(112735)))) {
{
Value u_75331 = ({ const Value t177781[] = {Value(({ double t177783 = ({ double t177782 = (num(time_75304) * 0.045); (t177782 * (0.7 + (0.6 * num(die2_75318)))); }); (t177783 + (num(die2_75318) * 7.0)); }))}; call(G.frac2_2387, undefined, t177781, uint32_t(1)); });
if (less(u_75331, get(q2_75309, NM(87), SITE(112736)), 1)) {
continue;
}
double v_75332 = (num(u_75331) / num(get(q2_75309, NM(87), SITE(112737))));
(void)(come_75322 = Value(({ Value t177786 = ({ const Value t177784[] = {Value(v_75332), Value(0.0), Value(0.15)}; call(G.ease_267, undefined, t177784, uint32_t(3)); }); (num(t177786) * (1.0 - num(({ const Value t177785[] = {Value(v_75332), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t177785, uint32_t(3)); })))); })));
(void)(up6_75323 = ({ double t177788 = ({ Value t177787 = get(q2_75309, NM(227), SITE(112738)); (num(t177787) * (0.35 + (0.65 * num(r4_75324)))); }); (t177788 - ((equal(get(q2_75309, NM(83), SITE(112739)), TX(1822)) ? 0.3 : (0.8 * 4.9)) * v_75332)); }));
if ((up6_75323 < 0.03)) {
continue;
}
}
} else {
{
(void)(come_75322 = ({ const Value t177789[] = {({ Value t177792 = ({ const Value t177790 = W9_75305; ({ const Value t177791[] = {Value(((-(num(X_75321) - num(get(K2_75292, NM(103), SITE(112740))))) * down5_75307))}; invoke(t177790, NM(3198), SITE(112741), t177791, uint32_t(1)); }); }); add(t177792, Value((0.3 * (num(die2_75318) - 0.5)))); }), get(q2_75309, NM(319), SITE(112742)), get(q2_75309, NM(320), SITE(112743))}; call(G.ease_267, undefined, t177789, uint32_t(3)); }));
if (less(come_75322, Value(0.05), 0)) {
continue;
}
(void)(up6_75323 = (0.05 + ({ double t177795 = ({ double t177794 = ((num(get(q2_75309, NM(227), SITE(112744))) * num(r4_75324)) * num(r4_75324)); (t177794 * (0.45 + (0.55 * std::fabs(std::sin(num(({ double t177793 = (num(time_75304) * num(add(Value(1.1), die2_75318))); add(Value(t177793), i_75312); }))))))); }); (t177795 * (0.4 + (0.6 * num(come_75322)))); })));
}
}
Value x_75325 = ({ const Value t177796[] = {X_75321, Value(z_75314)}; call(PX_75300, undefined, t177796, uint32_t(2)); }); Value y_75326 = ({ const Value t177797[] = {({ Value t177800 = ({ const Value t177798 = world_75302; ({ const Value t177799[] = {X_75321}; invoke(t177798, NM(42), SITE(112745), t177799, uint32_t(1)); }); }); add(t177800, Value(up6_75323)); }), Value(z_75314)}; call(PY_75301, undefined, t177797, uint32_t(2)); }); double a2_75327 = ({ double t177801 = Jmax(0.7, ((num(get(q2_75309, NM(111), SITE(112746))) * 3.2) * m3_75315)); (t177801 * num(come_75322)); });
if (!equal(get(q2_75309, NM(83), SITE(112747)), TX(28))) {
{
if (less(get(q2_75309, NM(111), SITE(112748)), Value(0.012), 0)) {
{
double t_75333 = Jmin(14.0, ((std::fabs((num(get(here3_75297, NM(578), SITE(112749))) - 0.0)) * 0.02) * m3_75315));
(void)({ const Value t177802 = c2_75294; ({ const Value t177803[] = {Value((num(x_75325) - t_75333)), Value((num(y_75326) - (0.5 * a2_75327))), Value((2.0 * t_75333)), Value(a2_75327)}; invoke(t177802, NM(120), SITE(112750), t177803, uint32_t(4)); }); });
}
} else {
(void)({ const Value t177804 = c2_75294; ({ const Value t177805[] = {Value((num(x_75325) - (a2_75327 * 0.5))), Value((num(y_75326) - (a2_75327 * 0.5))), Value(a2_75327), Value(a2_75327)}; invoke(t177804, NM(120), SITE(112751), t177805, uint32_t(4)); }); });
}
continue;
}
}
double o_75328 = ({ double t177807 = (num(time_75304) * (3.0 + (5.0 * num(({ const Value t177806[] = {Value(56.0), id_75313}; call(G.hash_268, undefined, t177806, uint32_t(2)); }))))); (t177807 + (num(i_75312) * 1.7)); }); double C7_75329 = (std::cos(o_75328) * a2_75327); double B14_75330 = (std::sin((o_75328 * 1.3)) * a2_75327);
(void)({ const Value t177808 = c2_75294; ({ const Value t177809[] = {Value((num(x_75325) - C7_75329)), Value((num(y_75326) - B14_75330))}; invoke(t177808, NM(326), SITE(112752), t177809, uint32_t(2)); }); });
(void)({ const Value t177810 = c2_75294; ({ const Value t177811[] = {add(x_75325, Value((B14_75330 * 0.4))), Value((num(y_75326) - (C7_75329 * 0.4)))}; invoke(t177810, NM(276), SITE(112753), t177811, uint32_t(2)); }); });
(void)({ const Value t177812 = c2_75294; ({ const Value t177813[] = {add(x_75325, Value(C7_75329)), add(y_75326, Value(B14_75330))}; invoke(t177812, NM(276), SITE(112754), t177813, uint32_t(2)); }); });
(void)({ const Value t177814 = c2_75294; ({ const Value t177815[] = {Value((num(x_75325) - (B14_75330 * 0.4))), add(y_75326, Value((C7_75329 * 0.4)))}; invoke(t177814, NM(276), SITE(112755), t177815, uint32_t(2)); }); });
(void)({ const Value t177816 = c2_75294; invoke(t177816, NM(277), SITE(112756), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t177821 = ({ const Value t177817[] = {({ const Value t177818 = L5_75296; ({ const Value t177819[] = {({ Value t177820 = get(q2_75309, NM(1388), SITE(112757)); element(t177820, k_75311); })}; invoke(t177818, NM(193), SITE(112758), t177819, uint32_t(1)); }); }), Value((equal(get(q2_75309, NM(83), SITE(112759)), TX(1821)) ? 0.45 : 0.9))}; call(css12_75295, undefined, t177817, uint32_t(2)); }); set(c2_75294, NM(27), t177821, SITE(112760)); t177821; });
(void)({ const Value t177822 = c2_75294; invoke(t177822, NM(204), SITE(112761), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// g 77650
Value w12178(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75418 = c[0]; Value b_75419 = c[1]; Value c2_75420 = c[2]; Value d_75421 = c[3]; Value s2_75422 = restArgs(c, 4); 
Value q2_75423 = ({ const Value t177952 = get(self, NM(7), SITE(112854)); ({ const Value t177953[] = {a2_75418, b_75419, c2_75420, d_75421}; invoke(t177952, NM(301), SITE(112855), t177953, uint32_t(4)); }); });
(void)({ const Value t177954 = s2_75422; ({ const Value t177955[] = {Value(function(w12179, "", 1, {q2_75423}, 2))}; invoke(t177954, NM(21), SITE(112856), t177955, uint32_t(1)); }); });
return q2_75423;
}
// function 77925
Value w12203(const Call& c) { Globals& G = *now_; (void)c;     Value p2_75522 = c[0]; 
{ double n3_75523 = 0.0;
for (; (n3_75523 < 6.0); (n3_75523 = (n3_75523 + 1.0))) {
(void)({ const Value t178197 = p2_75522; ({ const Value t178198[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t178199 = n3_75523; (t178199 * G.TAU29_2397); }) / 6.0)) * 0.04)), Value((std::sin((({ double t178200 = n3_75523; (t178200 * G.TAU29_2397); }) / 6.0)) * 0.04))})}), TX(4068), Value(0.008)}; invoke(t178197, NM(117), SITE(113000), t178198, uint32_t(3)); }); });
} }
return undefined;
}
// function 78116
Value w12225(const Call& c) { (void)c;   const Value s2_75594 = c.fn->held_()[0];  Value p2_75598 = c[0]; 
Value q2_75599 = ({ const Value t178498 = get(s2_75594, NM(1961), SITE(113156)); !t178498.none() ? t178498 : Value(0.7); }); Value u_75600 = get(s2_75594, NM(174), SITE(113157));
(void)({ const Value t178499 = p2_75598; ({ const Value t178500[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), TX(12149), Value(0.0)}; invoke(t178499, NM(61), SITE(113158), t178500, uint32_t(6)); }); });
(void)({ const Value t178501 = p2_75598; ({ const Value t178502[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.17), TX(12150), Value(0.0)}; invoke(t178501, NM(61), SITE(113159), t178502, uint32_t(6)); }); });
(void)({ const Value t178503 = p2_75598; ({ const Value t178504[] = {Value(0.05), Value(0.255), Value(0.39), Value(0.025), TX(12151), Value(0.0)}; invoke(t178503, NM(61), SITE(113160), t178504, uint32_t(6)); }); });
{ double n3_75605 = 0.0;
for (; (n3_75605 < 9.0); (n3_75605 = (n3_75605 + 1.0))) {
{
double X_75606 = ((0.05 + Jmod((Jmod(({ double t178506 = (n3_75605 * 0.06); (t178506 - (num(u_75600) * 0.5)); }), 0.5) + 0.5), 0.5)) - 0.04);
(void)({ const Value t178507 = p2_75598; ({ const Value t178508[] = {Value(X_75606), Value(0.28), Value(0.04), Value(0.03), (truthy(double(i32(n3_75605) & i32(1.0))) ? TX(1835) : TX(1832)), Value(0.0)}; invoke(t178507, NM(61), SITE(113161), t178508, uint32_t(6)); }); });
}
} }
(void)({ const Value t178509 = p2_75598; ({ const Value t178510[] = {listed({listed({Value(0.05), Value(0.19)}), listed({Value(0.44), Value(0.19)})}), TX(12152), Value(0.006)}; invoke(t178509, NM(117), SITE(113162), t178510, uint32_t(3)); }); });
double a2_75601 = (0.16 + (0.03 * std::sin((num(u_75600) * 0.7)))); double b_75602 = (0.15 + (0.04 * std::sin(((num(u_75600) * 0.53) + 1.0))));
(void)({ const Value t178511 = p2_75598; ({ const Value t178512[] = {({ const Value t178513 = get(s2_75594, NM(129), SITE(113163)); !t178513.none() ? t178513 : Value(36.0); }), Value(b_75602), Value(0.2), Value(0.055), made(SHAPE(1871), {({ const Value t178514 = get(s2_75594, NM(3237), SITE(113164)); !t178514.none() ? t178514 : Value(0.0); }), Value(1.0), Value(((-num(u_75600)) * 30.0))})}; invoke(t178511, NM(1137), SITE(113165), t178512, uint32_t(5)); }); });
(void)({ const Value t178515 = p2_75598; ({ const Value t178516[] = {({ const Value t178517 = get(s2_75594, NM(60), SITE(113166)); !t178517.none() ? t178517 : Value(0.0); }), Value(a2_75601), Value(0.125), Value(0.068), made(SHAPE(1871), {({ const Value t178518 = get(s2_75594, NM(3155), SITE(113167)); !t178518.none() ? t178518 : Value(0.0); }), Value(1.0), Value(((-num(u_75600)) * 30.0))})}; invoke(t178515, NM(1137), SITE(113168), t178516, uint32_t(5)); }); });
if (truthy(get(s2_75594, NM(484), SITE(113169)))) {
{
(void)({ const Value t178519 = p2_75598; ({ const Value t178520[] = {Value(0.06), Value(0.345), Value(0.2), Value(0.045), TX(12153), Value(0.0)}; invoke(t178519, NM(61), SITE(113170), t178520, uint32_t(6)); }); });
(void)({ const Value t178521 = p2_75598; ({ const Value t178522[] = {get(s2_75594, NM(484), SITE(113171)), Value(0.16), Value(0.355), Value(0.036), TX(328)}; invoke(t178521, NM(174), SITE(113172), t178522, uint32_t(5)); }); });
}
}
double bad_75603 = (1.0 - num(q2_75599));
{ double n3_75607 = 0.0;
for (; (n3_75607 < (70.0 * bad_75603)); (n3_75607 = (n3_75607 + 1.0))) {
{
double r4_75608 = Jmod(std::fabs((std::sin(({ double t178524 = (n3_75607 * 91.7); (t178524 + (std::floor((num(u_75600) * 15.0)) * 3.1)); })) * 999.0)), 1.0); double z_75609 = Jmod(std::fabs((std::sin(({ double t178525 = (n3_75607 * 47.3); (t178525 + (std::floor((num(u_75600) * 15.0)) * 7.7)); })) * 999.0)), 1.0);
(void)({ const Value t178526 = p2_75598; ({ const Value t178527[] = {Value((0.05 + (r4_75608 * 0.39))), Value((0.095 + (z_75609 * 0.31))), Value(0.03), Value(0.006), (truthy(double(i32(n3_75607) & i32(1.0))) ? TX(12154) : TX(12155)), Value(0.0)}; invoke(t178526, NM(61), SITE(113173), t178527, uint32_t(6)); }); });
}
} }
double y_75604 = (0.095 + (0.31 - Jmod((num(u_75600) * (0.05 + (0.2 * bad_75603))), 0.31)));
(void)({ const Value t178528 = p2_75598; ({ const Value t178529[] = {Value(0.05), Value(y_75604), Value(0.39), Value((0.02 + (0.03 * bad_75603))), TX(5764), Value(0.0)}; invoke(t178528, NM(61), SITE(113174), t178529, uint32_t(6)); }); });
if (less(get(p2_75598, NM(152), SITE(113175)), Value(55.0), 1)) {
{ double n3_75610 = 0.0;
for (; (n3_75610 < 15.0); (n3_75610 = (n3_75610 + 1.0))) {
(void)({ const Value t178531 = p2_75598; ({ const Value t178532[] = {Value(0.05), Value((0.1 + (n3_75610 * 0.0205))), Value(0.39), Value(0.006), TX(945), Value(0.0)}; invoke(t178531, NM(61), SITE(113176), t178532, uint32_t(6)); }); });
} }
}
return undefined;
}
// robot 78293
Value w12251(const Call& c) { (void)c;     Value p_75699 = c[0]; Value t178813 = c[1]; if (t178813.undef()) t178813 = Value(object()); Value s2_75700 = t178813; 
(void)({ const Value t178814 = p_75699; ({ const Value t178815[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t178814, NM(239), SITE(113334), t178815, uint32_t(3)); }); });
(void)({ const Value t178816 = p_75699; ({ const Value t178817[] = {TX(12227), TX(794)}; invoke(t178816, NM(550), SITE(113335), t178817, uint32_t(2)); }); });
(void)({ const Value t178818 = p_75699; ({ const Value t178819[] = {Value((-0.17)), Value(0.03), Value(0.34), Value(0.015), TX(1833), Value(0.0)}; invoke(t178818, NM(61), SITE(113336), t178819, uint32_t(6)); }); });
(void)({ const Value t178820 = p_75699; ({ const Value t178821[] = {Value((less(get(s2_75700, NM(370), SITE(113337)), Value(0.0), 1) ? 0.1 : (-0.1))), Value(0.078), Value(0.01), ((Jmod(num(get(s2_75700, NM(174), SITE(113338))), 1.2) < 0.6) ? TX(12228) : TX(12229)), Value(0.0)}; invoke(t178820, NM(171), SITE(113339), t178821, uint32_t(5)); }); });
if (truthy(get(s2_75700, NM(906), SITE(113340)))) {
(void)({ const Value t178822 = p_75699; ({ const Value t178823[] = {Value(0.0), Value(0.09), Value(function(w12252, "", 1, {}, 2))}; invoke(t178822, NM(664), SITE(113341), t178823, uint32_t(3)); }); });
}
return undefined;
}
// function 78556
Value w12293(const Call& c) { Globals& G = *now_; (void)c;   const Value o_75787 = c.fn->held_()[0];  Value p3_75789 = c[0]; 
return ({ const Value t179010[] = {p3_75789, o_75787}; call(G.hung_2481, undefined, t179010, uint32_t(2)); });
}
// pipesOf2 78753
Value w12322(const Call& c) { Globals& G = *now_; (void)c;     Value place9_75885 = c[0]; 
return ({ const Value t179231 = ({ const Value t179230 = element(G.OUT2_2492, place9_75885); !truthy(t179230) ? t179230 : ({ Value t179229 = G.STUBS_2497; element(t179229, element(element(G.OUT2_2492, place9_75885), 0.0)); }); }); truthy(t179231) ? t179231 : get(element(G.ART2_708, place9_75885), NM(313), SITE(113564)); });
}
// tarCol 79661
Value w12390(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76294 = c[0]; Value q2_76295 = c[1]; 
return ({ const Value t179957[] = {K2_76294, q2_76295, Value((0.1 + (0.06 * (1.0 - num(get(get(K2_76294, NM(207), SITE(114076)), NM(607), SITE(114077)))))))}; call(G.mixc__2540, undefined, t179957, uint32_t(3)); });
}
// squeeze 80884
Value w12432(const Call& c) { Globals& G = *now_; (void)c;     Value d_76468 = c[0]; 
(void)(d_76468 = Value(({ Value t180271 = d_76468; (num(t180271) - ({ double t180270 = G.TAU33_2556; (t180270 * Jround(({ Value t180269 = d_76468; (num(t180269) / G.TAU33_2556); }))); })); })));
double a2_76469 = ({ double t180272 = std::fabs(num(d_76468)); (t180272 / G.RAD7_2557); });
return Value(({ double t180275 = (({ double t180273 = Jsign(num(d_76468)); (t180273 * G.RAD7_2557); }) * a2_76469); (t180275 * (0.27 + (0.73 * num(({ const Value t180274[] = {Value(a2_76469), Value(88.0), Value(180.0)}; call(G.ease_267, undefined, t180274, uint32_t(3)); }))))); }));
}
// scale 81558
Value w12479(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_76774 = c[0]; 
if (!equal(f3_76774, get(self, NM(116), SITE(114702)))) {
{
(void)({ const Value t180984 = f3_76774; set(self, NM(116), t180984, SITE(114703)); t180984; });
for (Walk t180985(get(self, NM(855), SITE(114704))); t180985.next();) { Value r4_76775 = t180985.now();
(void)({ const Value t180986 = get(r4_76775, NM(495), SITE(114705)); ({ const Value t180987[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t180986, NM(204), SITE(114706), t180987, uint32_t(1)); }); });
}
}
}
return undefined;
}
// way4 87474
Value f12582(double e_77509, double v_77510, Value o_77511, Value M7_77497) { Globals& G = *now_; 
Value a2_77512 = element(M7_77497, e_77509); Value b_77513 = element(M7_77497, (e_77509 + 1.0)); double k_77514 = (1.0 - v_77510);
return listed({Value(({ double t182820 = ({ double t182816 = (num(get(a2_77512, NM(7), SITE(115765))) * k_77514); (t182816 + (num(get(b_77513, NM(7), SITE(115766))) * v_77510)); }); (t182820 + (num(o_77511) * num(({ const Value t182817[] = {Value(({ Value t182818 = get(a2_77512, NM(4), SITE(115767)); (num(t182818) * num(get(a2_77512, NM(302), SITE(115768)))); })), Value(({ Value t182819 = get(b_77513, NM(4), SITE(115769)); (num(t182819) * num(get(b_77513, NM(302), SITE(115770)))); })), Value(v_77510)}; call(G.mix3_265, undefined, t182817, uint32_t(3)); })))); })), ({ Value t182827 = ({ const Value t182821[] = {Value(({ Value t182823 = get(a2_77512, NM(8), SITE(115771)); (num(t182823) - ({ Value t182822 = get(a2_77512, NM(140), SITE(115772)); (num(t182822) * num(get(a2_77512, NM(302), SITE(115773)))); })); })), Value(({ Value t182825 = get(b_77513, NM(8), SITE(115774)); (num(t182825) - ({ Value t182824 = get(b_77513, NM(140), SITE(115775)); (num(t182824) * num(get(b_77513, NM(302), SITE(115776)))); })); })), Value(v_77510)}; call(G.mix3_265, undefined, t182821, uint32_t(3)); }); add(t182827, Value(((((4.0 * v_77510) * k_77514) * 2.2) * num(({ const Value t182826[] = {get(a2_77512, NM(302), SITE(115777)), get(b_77513, NM(302), SITE(115778)), Value(v_77510)}; call(G.mix3_265, undefined, t182826, uint32_t(3)); }))))); })});
}
// h4 87653
Value f12601(Value q2_77624, Value T6_77619, Value p_77620) { Globals& G = *now_; 
return ({ const Value t183050[] = {({ double t183051 = (num(get(T6_77619, NM(127), SITE(115925))) * 7.0); add(Value(t183051), get(p_77620, NM(495), SITE(115926))); }), Value(double(i32(num(get(T6_77619, NM(493), SITE(115927)))) | i32(0.0))), q2_77624}; call(G.hash_268, undefined, t183050, uint32_t(3)); });
}
Value w12601(const Call& c) { (void)c; const Value T6_77619 = c.fn->held_()[0]; const Value p_77620 = c.fn->held_()[1]; return Value(f12601(c[0], T6_77619, p_77620)); }
// lake2 88045
Value w12652(const Call& c) { (void)c;     Value V5_77836 = c[0]; Value low9_77837 = c[1]; Value more8_77838 = c[2]; Value soft9_77839 = c[3]; 
return Value(function(w12653, "", 6, {V5_77836, soft9_77839, low9_77837, more8_77838}, 2));
}
// species 88457
Value w12711(const Call& c) { Globals& G = *now_; (void)c;     Value r4_78097 = c[0]; Value d_78098 = c[1]; Value H7_78099 = c[2]; 
return (less(r4_78097, Value(0.5), 0) ? listed({TX(225), Value(8.0), Value(16.0)}) : (less(r4_78097, Value(0.74), 0) ? (less(H7_78099, add(get(G.LEVEL4_2746, NM(1630), SITE(116577)), Value(110.0)), 1) ? listed({TX(537), Value(12.0), Value(22.0)}) : listed({TX(12454), Value(11.0), Value(19.0)})) : (less(r4_78097, Value(0.84), 0) ? (less(H7_78099, add(get(G.LEVEL4_2746, NM(1630), SITE(116578)), Value(110.0)), 1) ? listed({TX(225), Value(7.0), Value(13.0)}) : listed({TX(538), Value(10.0), Value(16.0)})) : listed({TX(24), Value(1.2), Value(3.0)}))));
}
// roof 89510
Value w12805(const Call& c) { (void)c;     Value K2_78479 = c[0]; Value i_78480 = c[1]; Value B14_78481 = c[2]; Value T6_78482 = c[3]; Value box11_78483 = c[4]; 
const Value t184894 = K2_78479; needObject(t184894); Value c2_78484 = get(t184894, NM(186), SITE(117067)); Value css12_78485 = get(t184894, NM(555), SITE(117068)); Value L5_78486 = get(t184894, NM(207), SITE(117069)); Value F6_78487 = ({ const Value t184895[] = {Value(22.0)}; call(box11_78483, undefined, t184895, uint32_t(1)); }); double y_78488 = 4.5; Value wood5_78489 = ({ const Value t184896 = T6_78482; ({ const Value t184897[] = {listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t184896, NM(876), SITE(117070), t184897, uint32_t(1)); }); }); Value snow2_78490 = get(K2_78479, NM(613), SITE(117071));
for (Walk t184898(listed({Value((-12.0)), Value(12.0)})); t184898.next();) { Value x_78492 = t184898.now();
{
(void)({ const Value t184899 = B14_78481; ({ const Value t184900[] = {Value((num(x_78492) - 0.16)), Value(0.0), Value(0.32), Value(y_78488), wood5_78489}; invoke(t184899, NM(120), SITE(117072), t184900, uint32_t(5)); }); });
(void)({ const Value t184901 = B14_78481; ({ const Value t184902[] = {listed({listed({listed({x_78492, Value(3.4)}), listed({add(x_78492, Value((less(x_78492, Value(0.0), 0) ? 1.4 : (-1.4)))), Value(y_78488)})})}), Value(2.2), Value(0.9), listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t184901, NM(210), SITE(117073), t184902, uint32_t(4)); }); });
}
}
(void)({ const Value t184903 = c2_78484; invoke(t184903, NM(119), SITE(117074), nullptr, uint32_t(0)); });
(void)({ const Value t184904 = c2_78484; ({ const Value t184905[] = {({ const Value t184906 = B14_78481; ({ const Value t184907[] = {Value((-13.4))}; invoke(t184906, NM(477), SITE(117075), t184907, uint32_t(1)); }); }), ({ const Value t184908 = B14_78481; ({ const Value t184909[] = {Value(y_78488)}; invoke(t184908, NM(560), SITE(117076), t184909, uint32_t(1)); }); })}; invoke(t184904, NM(326), SITE(117077), t184905, uint32_t(2)); }); });
(void)({ const Value t184910 = c2_78484; ({ const Value t184911[] = {({ const Value t184912 = B14_78481; ({ const Value t184913[] = {Value(13.4)}; invoke(t184912, NM(477), SITE(117078), t184913, uint32_t(1)); }); }), ({ const Value t184914 = B14_78481; ({ const Value t184915[] = {Value(y_78488)}; invoke(t184914, NM(560), SITE(117079), t184915, uint32_t(1)); }); })}; invoke(t184910, NM(276), SITE(117080), t184911, uint32_t(2)); }); });
(void)({ const Value t184916 = c2_78484; ({ const Value t184917[] = {({ const Value t184918 = F6_78487; ({ const Value t184919[] = {Value(13.4)}; invoke(t184918, NM(477), SITE(117081), t184919, uint32_t(1)); }); }), ({ const Value t184920 = F6_78487; ({ const Value t184921[] = {Value(y_78488)}; invoke(t184920, NM(560), SITE(117082), t184921, uint32_t(1)); }); })}; invoke(t184916, NM(276), SITE(117083), t184917, uint32_t(2)); }); });
(void)({ const Value t184922 = c2_78484; ({ const Value t184923[] = {({ const Value t184924 = F6_78487; ({ const Value t184925[] = {Value((-13.4))}; invoke(t184924, NM(477), SITE(117084), t184925, uint32_t(1)); }); }), ({ const Value t184926 = F6_78487; ({ const Value t184927[] = {Value(y_78488)}; invoke(t184926, NM(560), SITE(117085), t184927, uint32_t(1)); }); })}; invoke(t184922, NM(276), SITE(117086), t184923, uint32_t(2)); }); });
(void)({ const Value t184928 = c2_78484; invoke(t184928, NM(277), SITE(117087), nullptr, uint32_t(0)); });
(void)({ const Value t184934 = ({ const Value t184929[] = {({ const Value t184930 = K2_78479; ({ const Value t184931[] = {({ const Value t184932 = T6_78482; ({ const Value t184933[] = {listed({Value(96.0), Value(70.0), Value(48.0)})}; invoke(t184932, NM(876), SITE(117088), t184933, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(get(L5_78486, NM(65), SITE(117089)))))}; invoke(t184930, NM(556), SITE(117090), t184931, uint32_t(3)); }); })}; call(css12_78485, undefined, t184929, uint32_t(1)); }); set(c2_78484, NM(27), t184934, SITE(117091)); t184934; });
(void)({ const Value t184935 = c2_78484; invoke(t184935, NM(204), SITE(117092), nullptr, uint32_t(0)); });
(void)({ const Value t184936 = B14_78481; ({ const Value t184937[] = {listed({listed({Value((-14.0)), Value((y_78488 - 0.1))}), listed({Value((-12.6)), Value((y_78488 + 1.5))}), listed({Value(12.6), Value((y_78488 + 1.5))}), listed({Value(14.0), Value((y_78488 - 0.1))})}), ({ const Value t184938 = T6_78482; ({ const Value t184939[] = {listed({Value(112.0), Value(82.0), Value(62.0)})}; invoke(t184938, NM(876), SITE(117093), t184939, uint32_t(1)); }); })}; invoke(t184936, NM(581), SITE(117094), t184937, uint32_t(2)); }); });
Value l_78491 = Value(array());
{ double e_78493 = 1.0;
for (; (e_78493 < 4.0); (e_78493 = (e_78493 + 1.0))) {
(void)({ const Value t184941 = l_78491; ({ const Value t184942[] = {listed({listed({Value(((-14.0) + ((1.4 * e_78493) / 4.0))), Value(((y_78488 - 0.1) + ((1.6 * e_78493) / 4.0)))}), listed({Value((14.0 - ((1.4 * e_78493) / 4.0))), Value(((y_78488 - 0.1) + ((1.6 * e_78493) / 4.0)))})})}; invoke(t184941, NM(2), SITE(117095), t184942, uint32_t(1)); }); });
} }
(void)({ const Value t184943 = B14_78481; ({ const Value t184944[] = {l_78491, Value(0.8), Value(0.4)}; invoke(t184943, NM(210), SITE(117096), t184944, uint32_t(3)); }); });
if (less(snow2_78490, Value(0.3), 1)) {
(void)({ const Value t184945 = B14_78481; ({ const Value t184946[] = {listed({listed({Value((-14.0)), Value((y_78488 + 0.1))}), listed({Value((-12.7)), Value((y_78488 + 1.5))}), listed({Value((-12.4)), Value(((y_78488 + 1.5) + (0.4 * num(snow2_78490))))}), listed({Value(12.4), Value(((y_78488 + 1.5) + (0.4 * num(snow2_78490))))}), listed({Value(12.7), Value((y_78488 + 1.5))}), listed({Value(14.0), Value((y_78488 + 0.1))}), listed({Value(12.4), Value((y_78488 + 0.9))}), listed({Value(6.0), Value((y_78488 + 0.7))}), listed({Value(0.0), Value((y_78488 + 1.0))}), listed({Value((-7.0)), Value((y_78488 + 0.75))})}), ({ const Value t184947 = K2_78479; ({ const Value t184948[] = {get(L5_78486, NM(104), SITE(117097)), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.22 + (0.64 * num(get(L5_78486, NM(576), SITE(117098))))))}; invoke(t184947, NM(556), SITE(117099), t184948, uint32_t(3)); }); }), Value(false)}; invoke(t184945, NM(581), SITE(117100), t184946, uint32_t(3)); }); });
}
(void)({ const Value t184949 = B14_78481; ({ const Value t184950[] = {Value((-13.8)), Value((y_78488 - 0.32)), Value(27.6), Value(0.3), wood5_78489}; invoke(t184949, NM(120), SITE(117101), t184950, uint32_t(5)); }); });
(void)({ const Value t184951 = B14_78481; ({ const Value t184952[] = {get(i_78480, NM(91), SITE(117102)), Value(0.0), Value((y_78488 + 0.45)), Value(0.74), ({ const Value t184953[] = {listed({Value(240.0), Value(230.0), Value(206.0)}), Value(0.92)}; call(css12_78485, undefined, t184953, uint32_t(2)); }), Value(700.0), TX(11)}; invoke(t184951, NM(39), SITE(117103), t184952, uint32_t(7)); }); });
if (less(get(L5_78486, NM(65), SITE(117104)), Value(0.01), 1)) {
{
(void)({ const Value t184957 = ({ const Value t184954[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.9 * num(({ const Value t184955 = L5_78486; ({ const Value t184956[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t184955, NM(220), SITE(117105), t184956, uint32_t(4)); }); }))))}; call(css12_78485, undefined, t184954, uint32_t(2)); }); set(c2_78484, NM(27), t184957, SITE(117106)); t184957; });
{ double e_78494 = (-10.0);
for (; (e_78494 <= 10.0); (void)(e_78494 = (e_78494 + 4.0))) {
(void)({ const Value t184959 = c2_78484; ({ const Value t184960[] = {({ const Value t184961 = B14_78481; ({ const Value t184962[] = {Value(e_78494)}; invoke(t184961, NM(477), SITE(117107), t184962, uint32_t(1)); }); }), ({ const Value t184963 = B14_78481; ({ const Value t184964[] = {Value((y_78488 - 0.34))}; invoke(t184963, NM(560), SITE(117108), t184964, uint32_t(1)); }); }), Value((1.4 * num(get(B14_78481, NM(302), SITE(117109))))), Value(1.6)}; invoke(t184959, NM(46), SITE(117110), t184960, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// set4 89689
Value w12831(const Call& c) { (void)c;     Value n3_78590 = c[0]; Value f3_78591 = c[1]; 
return ({ const Value t185140 = global(NM(122), SITE(117223)); ({ const Value t185141[] = {made(SHAPE(6), {n3_78590}), Value(function(w12832, "", 2, {f3_78591}, 2))}; invoke(t185140, NM(123), SITE(117224), t185141, uint32_t(2)); }); });
}
// stick 89695
Value w12835(const Call& c) { (void)c;     Value x02_78597 = c[0]; Value y02_78598 = c[1]; Value x12_78599 = c[2]; Value y12_78600 = c[3]; Value w0_78601 = c[4]; Value t185146 = c[5]; if (t185146.undef()) t185146 = w0_78601; Value w1_78602 = t185146; 
double d_78603 = ({ const double t185148 = ({ double t185147 = (num(x12_78599) - num(x02_78597)); Jhypot(t185147, (num(y12_78600) - num(y02_78598))); }); truthy(t185148) ? t185148 : 1.0; }); double a2_78604 = ((-(num(y12_78600) - num(y02_78598))) / d_78603); double b_78605 = ((num(x12_78599) - num(x02_78597)) / d_78603);
return listed({listed({add(x02_78597, Value((a2_78604 * num(w0_78601)))), add(y02_78598, Value((b_78605 * num(w0_78601))))}), listed({add(x12_78599, Value((a2_78604 * num(w1_78602)))), add(y12_78600, Value((b_78605 * num(w1_78602))))}), listed({Value((num(x12_78599) - (a2_78604 * num(w1_78602)))), Value((num(y12_78600) - (b_78605 * num(w1_78602))))}), listed({Value((num(x02_78597) - (a2_78604 * num(w0_78601)))), Value((num(y02_78598) - (b_78605 * num(w0_78601))))})});
}
// wood5 90362
Value f12880(Value q2_78827, Value T6_78820) { 
return ({ const Value t185663 = T6_78820; ({ const Value t185664[] = {({ Value t185665 = listed({listed({Value(150.0), Value(132.0), Value(112.0)}), listed({Value(128.0), Value(112.0), Value(98.0)}), listed({Value(166.0), Value(146.0), Value(120.0)}), listed({Value(140.0), Value(104.0), Value(82.0)})}); element(t185665, double(i32((num(q2_78827) * 4.0)) | i32(0.0))); })}; invoke(t185663, NM(559), SITE(117460), t185664, uint32_t(1)); }); });
}
// d 90838
Value f12918(Value q2_79123, Value K2_79107, Value z_79109) { Globals& G = *now_; 
return ({ const Value t186747 = K2_79107; ({ const Value t186748[] = {({ const Value t186749 = K2_79107; ({ const Value t186750[] = {({ const Value t186751 = K2_79107; ({ const Value t186752[] = {({ const Value t186753 = K2_79107; ({ const Value t186754[] = {z_79109, ({ const Value t186755 = get(K2_79107, NM(207), SITE(118161)); ({ const Value t186756[] = {({ const Value t186757 = K2_79107; ({ const Value t186758[] = {q2_79123}; invoke(t186757, NM(1594), SITE(118162), t186758, uint32_t(1)); }); })}; invoke(t186755, NM(193), SITE(118163), t186756, uint32_t(1)); }); })}; invoke(t186753, NM(372), SITE(118164), t186754, uint32_t(2)); }); }), get(get(K2_79107, NM(207), SITE(118165)), NM(104), SITE(118166)), Value((0.3 * num(get(get(K2_79107, NM(207), SITE(118167)), NM(65), SITE(118168)))))}; invoke(t186751, NM(556), SITE(118169), t186752, uint32_t(3)); }); }), G.BLACK9_2820, Value(0.02)}; invoke(t186749, NM(556), SITE(118170), t186750, uint32_t(3)); }); })}; invoke(t186747, NM(555), SITE(118171), t186748, uint32_t(1)); }); });
}
// sweptShop 91353
Value w12971(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79412 = c[0]; Value i_79413 = c[1]; Value B14_79414 = c[2]; Value T6_79415 = c[3]; 
Value P15_79416 = ({ const Value t187528[] = {K2_79412, ({ const Value t187529 = B14_79414; ({ const Value t187530[] = {Value(0.0)}; invoke(t187529, NM(477), SITE(118706), t187530, uint32_t(1)); }); }), ({ const Value t187531 = B14_79414; ({ const Value t187532[] = {Value(0.0)}; invoke(t187531, NM(560), SITE(118707), t187532, uint32_t(1)); }); }), get(B14_79414, NM(302), SITE(118708)), get(T6_79415, NM(190), SITE(118709))}; call(G.pen4_2825, undefined, t187528, uint32_t(5)); }); const Value t187533 = K2_79412; needObject(t187533); Value c2_79418 = get(t187533, NM(186), SITE(118710)); Value L5_79419 = get(t187533, NM(207), SITE(118711)); Value n3_79420 = ({ const Value t187534 = get(i_79413, NM(91), SITE(118712)); truthy(t187534) ? t187534 : TX(5282); });
(void)({ const double t187535 = 1.0; set(c2_79418, NM(290), Value(t187535), SITE(118713)); t187535; });
(void)({ const Value t187536 = P15_79416; ({ const Value t187537[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.1), f12972(listed({Value(232.0), Value(224.0), Value(204.0)}), K2_79412, T6_79415)}; invoke(t187536, NM(476), SITE(118714), t187537, uint32_t(5)); }); });
(void)({ const Value t187538 = T6_79415; ({ const Value t187539[] = {B14_79414}; invoke(t187538, NM(673), SITE(118715), t187539, uint32_t(1)); }); });
(void)({ const Value t187540 = P15_79416; ({ const Value t187541[] = {Value((-8.2)), Value(3.05), Value(17.4), Value(0.6), f12972(listed({Value(239.0), Value(232.0), Value(216.0)}), K2_79412, T6_79415)}; invoke(t187540, NM(476), SITE(118716), t187541, uint32_t(5)); }); });
(void)({ const Value t187542 = P15_79416; ({ const Value t187543[] = {Value((-8.2)), Value(3.2), Value(17.4), Value(0.12), ({ const Value t187544 = K2_79412; ({ const Value t187545[] = {({ const Value t187546 = K2_79412; ({ const Value t187547[] = {({ const Value t187548 = T6_79415; ({ const Value t187549[] = {listed({Value(200.0), Value(84.0), Value(58.0)})}; invoke(t187548, NM(876), SITE(118717), t187549, uint32_t(1)); }); }), listed({Value(220.0), Value(84.0), Value(58.0)}), Value((0.7 * num(get(L5_79419, NM(65), SITE(118718)))))}; invoke(t187546, NM(556), SITE(118719), t187547, uint32_t(3)); }); })}; invoke(t187544, NM(555), SITE(118720), t187545, uint32_t(1)); }); }), Value(false)}; invoke(t187542, NM(476), SITE(118721), t187543, uint32_t(6)); }); });
double size2_79421 = Jmin(0.74, (15.0 / num(lengthOf(n3_79420, SITE(118722)))));
if (less(get(L5_79419, NM(65), SITE(118723)), Value(0.25), 1)) {
(void)({ const Value t187550[] = {K2_79412, P15_79416, n3_79420, Value((-1.7)), Value(3.86), Value(size2_79421), get(G.NEON2_2822, NM(1107), SITE(118724)), ({ const Value t187551[] = {K2_79412, get(i_79413, NM(492), SITE(118725))}; call(G.flick2_2829, undefined, t187551, uint32_t(2)); })}; call(G.neonText_2828, undefined, t187550, uint32_t(8)); });
} else {
(void)({ const Value t187552 = P15_79416; ({ const Value t187553[] = {n3_79420, Value((-1.7)), Value(3.86), Value(size2_79421), f12972(listed({Value(128.0), Value(50.0), Value(36.0)}), K2_79412, T6_79415)}; invoke(t187552, NM(39), SITE(118726), t187553, uint32_t(5)); }); });
}
(void)({ const Value t187554 = P15_79416; ({ const Value t187555[] = {Value(8.3), Value(0.0), Value(1.3), Value(1.6), f12972(listed({Value(222.0), Value(226.0), Value(226.0)}), K2_79412, T6_79415)}; invoke(t187554, NM(476), SITE(118727), t187555, uint32_t(5)); }); });
(void)({ const Value t187556 = P15_79416; ({ const Value t187557[] = {TX(11893), Value(8.95), Value(0.6), Value(0.56), ({ const Value t187558 = K2_79412; ({ const Value t187559[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t187558, NM(555), SITE(118728), t187559, uint32_t(2)); }); })}; invoke(t187556, NM(39), SITE(118729), t187557, uint32_t(5)); }); });
(void)({ const Value t187560 = P15_79416; ({ const Value t187561[] = {Value(9.9), Value(0.0), Value(0.9), Value(1.9), f12972(listed({Value(176.0), Value(56.0), Value(46.0)}), K2_79412, T6_79415)}; invoke(t187560, NM(476), SITE(118730), t187561, uint32_t(5)); }); });
(void)({ const Value t187562 = P15_79416; ({ const Value t187563[] = {TX(12604), Value(10.35), Value(1.2), Value(0.38), ({ const Value t187564 = K2_79412; ({ const Value t187565[] = {G.WHITE11_2818, Value(0.9)}; invoke(t187564, NM(555), SITE(118731), t187565, uint32_t(2)); }); })}; invoke(t187562, NM(39), SITE(118732), t187563, uint32_t(5)); }); });
return undefined;
}
// function 91819
Value w13024(const Call& c) { (void)c;     Value R6_79632 = c[0]; 
return Value((truthy(get(R6_79632, NM(184), SITE(118863))) ? 1.0 : 0.0));
}
// species 92398
Value w13069(const Call& c) { (void)c;     Value r4_79776 = c[0]; 
return (less(r4_79776, Value(0.74), 0) ? listed({TX(12809), Value(3.6), Value(9.5)}) : (less(r4_79776, Value(0.86), 0) ? listed({TX(12632), Value(1.0), Value(2.2)}) : (less(r4_79776, Value(0.94), 0) ? listed({TX(12633), Value(0.8), Value(1.7)}) : listed({TX(2567), Value(2.0), Value(4.0)}))));
}
// strat 92836
Value w13083(const Call& c) { Globals& G = *now_; (void)c;     Value u_79792 = c[0]; 
if (less(u_79792, Value(1.0), 3)) {
return Value(2240.0);
}
{ double i_79793 = 1.0;
for (; ({ double t188158 = i_79793; less(Value(t188158), lengthOf(G.WAY3_2952, SITE(119075)), 0); }); (i_79793 = (i_79793 + 1.0))) {
if (less(u_79792, element(({ Value t188159 = G.WAY3_2952; element(t188159, i_79793); }), 0.0), 3)) {
{
const Value t188161 = listOf(({ Value t188160 = G.WAY3_2952; element(t188160, (i_79793 - 1.0)); })); Value a2_79794 = element(t188161, 0.0); Value h4_79795 = element(t188161, 1.0); const Value t188163 = listOf(({ Value t188162 = G.WAY3_2952; element(t188162, i_79793); })); Value b_79796 = element(t188163, 0.0); Value g_79797 = element(t188163, 1.0);
return ({ const Value t188164[] = {g_79797, h4_79795, Value(({ double t188165 = (num(u_79792) - num(b_79796)); (t188165 / (num(a2_79794) - num(b_79796))); }))}; call(G.mix3_265, undefined, t188164, uint32_t(3)); });
}
}
} }
return Value(760.0);
}
// function 93469
Value w13130(const Call& c) { (void)c;   const Value R6_79990 = c.fn->held_()[0];  Value p_79997 = c[0]; 
return ({ Arr* t188469 = array(1); spread(t188469, p_79997); const Value t188469r = call(R6_79990, undefined, t188469->a, uint32_t(t188469->n)); keep(t188469); t188469r; });
}
// function 94124
Value w13189(const Call& c) { (void)c;     Value v_80397 = c[0]; 
return Value((num(v_80397) * 0.5));
}
// hillletter 94606
Value w13233(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80680 = c[0]; Value i_80681 = c[1]; Value T6_80682 = c[2]; 
Value P15_80683 = ({ const Value t190460[] = {K2_80680, T6_80682, made(SHAPE(963), {({ const Value t190461 = K2_80680; ({ const Value t190462[] = {Value(0.5), get(T6_80682, NM(302), SITE(120404))}; invoke(t190461, NM(34), SITE(120405), t190462, uint32_t(2)); }); })})}; call(G.kit3_2978, undefined, t190460, uint32_t(3)); }); Value l_80684 = listed({listed({Value((-300.0)), Value((-150.0))})});
{ double e_80688 = 0.0;
for (; (e_80688 <= 24.0); (e_80688 = (e_80688 + 1.0))) {
{
double a2_80689 = ((-264.0) + (e_80688 * 22.0));
(void)({ const Value t190464 = l_80684; ({ const Value t190465[] = {listed({Value(a2_80689), Value(((((100.0 * std::exp((-Jpow(((a2_80689 + 4.0) / 104.0), 2.0)))) + (30.0 * std::exp((-Jpow(((a2_80689 - 170.0) / 70.0), 2.0))))) - 12.0) + (5.0 * num(({ const Value t190466[] = {get(i_80681, NM(492), SITE(120406)), Value(e_80688)}; call(G.hash_268, undefined, t190466, uint32_t(2)); })))))})}; invoke(t190464, NM(2), SITE(120407), t190465, uint32_t(1)); }); });
}
} }
(void)({ const Value t190467 = l_80684; ({ const Value t190468[] = {listed({Value(300.0), Value((-150.0))})}; invoke(t190467, NM(2), SITE(120408), t190468, uint32_t(1)); }); });
(void)({ const Value t190469 = P15_80683; ({ const Value t190470[] = {l_80684, ({ const Value t190471 = K2_80680; ({ const Value t190472[] = {listed({Value(158.0), Value(118.0), Value(94.0)}), Value(0.7)}; invoke(t190471, NM(584), SITE(120409), t190472, uint32_t(2)); }); })}; invoke(t190469, NM(562), SITE(120410), t190470, uint32_t(2)); }); });
(void)({ const Value t190473[] = {K2_80680, P15_80683, l_80684, listed({listed({Value(14.0), Value(130.0)}), listed({Value(300.0), Value(130.0)}), listed({Value(300.0), Value((-150.0))}), listed({Value(70.0), Value((-150.0))}), listed({Value(54.0), Value(10.0)})}), Value(0.13)}; call(G.shade5_2991, undefined, t190473, uint32_t(5)); });
Value q2_80685 = listed({Value(226.0), Value(220.0), Value(206.0)}); double t_80686 = Jmod(num(get(i_80681, NM(492), SITE(120411))), 4.0); Value S44_80687 = element(listed({listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(3.0), Value(26.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-9.0)), Value(50.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})}), listed({listed({Value(3.0), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(26.0)}), listed({Value(3.0), Value(26.0)})}), listed({listed({Value((-3.0)), Value(44.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(3.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-3.0)), Value(44.0)}), listed({Value(6.0), Value(44.0)}), listed({Value(6.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})})}), t_80686);
for (Walk t190474(S44_80687); t190474.next();) { Value p_80690 = t190474.now();
(void)({ const Value t190475 = P15_80683; ({ const Value t190476[] = {p_80690, q2_80685, Value(false)}; invoke(t190475, NM(562), SITE(120412), t190476, uint32_t(3)); }); });
}
return undefined;
}
// limo 95277
Value w13316(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81148 = c[0]; Value q2_81149 = c[1]; Value T6_81150 = c[2]; 
Value P15_81151 = f477(K2_81148, T6_81150, made(SHAPE(272), {Value((less(({ const Value t191570 = T6_81150; ({ const Value t191571[] = {Value(1.0)}; invoke(t191570, NM(61), SITE(121137), t191571, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t191572 = T6_81150; ({ const Value t191573[] = {get(T6_81150, NM(7), SITE(121138)), get(T6_81150, NM(8), SITE(121139)), Value(4.6)}; invoke(t191572, NM(239), SITE(121140), t191573, uint32_t(3)); }); });
(void)({ const Value t191574[] = {P15_81151, Value(0.0), Value(9.2), (less(({ const Value t191575 = T6_81150; ({ const Value t191576[] = {Value(2.0)}; invoke(t191575, NM(61), SITE(121141), t191576, uint32_t(1)); }); }), Value(0.7), 0) ? listed({Value(236.0), Value(236.0), Value(232.0)}) : listed({Value(40.0), Value(40.0), Value(46.0)})), Value(1.45), made(SHAPE(913), {Value(0.28)})}; call(G.car2_3017, undefined, t191574, uint32_t(6)); });
(void)({ const Value t191577 = P15_81151; ({ const Value t191578[] = {({ const Value t191579 = listed({Value((-1.6)), Value(0.0), Value(1.4)}); ({ const Value t191580[] = {Value(function(w13317, "", 1, {}, 2))}; invoke(t191579, NM(16), SITE(121142), t191580, uint32_t(1)); }); }), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t191577, NM(210), SITE(121143), t191578, uint32_t(3)); }); });
(void)({ const Value t191581[] = {K2_81148, q2_81149, Value((5.8 * num(get(P15_81151, NM(370), SITE(121144))))), made(SHAPE(1973), {Value((-num(get(P15_81151, NM(370), SITE(121145))))), TX(12898), TX(12898), Value(1.0), TX(12898)})}; call(G.one7_3004, undefined, t191581, uint32_t(4)); });
if ((less(get(get(K2_81148, NM(501), SITE(121146)), NM(489), SITE(121147)), Value(0.4), 0) && less(({ const Value t191582 = T6_81150; ({ const Value t191583[] = {Value(4.0)}; invoke(t191582, NM(61), SITE(121148), t191583, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t191584[] = {K2_81148, q2_81149, Value(((-5.8) * num(get(P15_81151, NM(370), SITE(121149))))), made(SHAPE(1579), {get(P15_81151, NM(370), SITE(121150)), TX(1413)}), Value(1.0)}; call(G.one7_3004, undefined, t191584, uint32_t(5)); });
(void)({ const Value t191585[] = {K2_81148, q2_81149, Value(((-6.8) * num(get(P15_81151, NM(370), SITE(121151))))), made(SHAPE(276), {get(P15_81151, NM(370), SITE(121152)), TX(1074)}), Value(2.0)}; call(G.one7_3004, undefined, t191585, uint32_t(5)); });
}
}
return undefined;
}
// beehives 96005
Value w13400(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81598 = c[0]; Value q2_81599 = c[1]; Value T6_81600 = c[2]; 
Value P15_81601 = f477(K2_81598, T6_81600, undefined);
{ double e_81602 = 0.0;
for (; (e_81602 < 6.0); (e_81602 = (e_81602 + 1.0))) {
{
double a2_81603 = ((-3.4) + (e_81602 * 1.15)); double h4_81604 = (2.0 + double(i32(num(({ double t192705 = (e_81602 * 7.0); add(Value(t192705), get(q2_81599, NM(495), SITE(121819))); }))) & i32(1.0)));
{ double r4_81605 = 0.0;
for (; (r4_81605 < h4_81604); (r4_81605 = (r4_81605 + 1.0))) {
(void)({ const Value t192707 = P15_81601; ({ const Value t192708[] = {Value(a2_81603), Value((0.15 + (r4_81605 * 0.42))), Value(0.8), Value(0.42), ({ Value t192710 = listed({listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(170.0), Value(190.0), Value(196.0)}), listed({Value(232.0), Value(214.0), Value(160.0)})}); element(t192710, Jmod(({ double t192709 = e_81602; (t192709 + r4_81605); }), 3.0)); })}; invoke(t192707, NM(476), SITE(121820), t192708, uint32_t(5)); }); });
} }
(void)({ const Value t192711 = P15_81601; ({ const Value t192712[] = {Value((a2_81603 - 0.05)), Value((0.15 + (h4_81604 * 0.42))), Value(0.9), Value(0.08), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t192711, NM(476), SITE(121821), t192712, uint32_t(5)); }); });
}
} }
if (truthy(({ const Value t192713[] = {K2_81598}; call(G.out5_3001, undefined, t192713, uint32_t(1)); }))) {
{
(void)({ const Value t192714[] = {K2_81598, q2_81599, Value(4.6), made(SHAPE(1977), {Value((-1.0)), TX(12967), TX(12967), Value(2.0), TX(12967), TX(1076)})}; call(G.one7_3004, undefined, t192714, uint32_t(4)); });
{ double e_81606 = 0.0;
for (; (e_81606 < 8.0); (e_81606 = (e_81606 + 1.0))) {
(void)({ const Value t192716 = P15_81601; ({ const Value t192717[] = {Value(({ double t192720 = ((-2.6) + (5.0 * num(({ const Value t192718[] = {Value(e_81606), Value(2.0)}; call(G.hash_268, undefined, t192718, uint32_t(2)); })))); (t192720 + (0.4 * std::sin(({ double t192719 = (num(get(K2_81598, NM(502), SITE(121822))) * 3.0); (t192719 + (e_81606 * 2.0)); })))); })), Value(({ double t192723 = (1.5 + (0.7 * num(({ const Value t192721[] = {Value(e_81606), Value(3.0)}; call(G.hash_268, undefined, t192721, uint32_t(2)); })))); (t192723 + (0.3 * std::sin(({ double t192722 = (num(get(K2_81598, NM(502), SITE(121823))) * 4.0); (t192722 + e_81606); })))); })), Value(0.035), listed({Value(110.0), Value(84.0), Value(40.0)}), Value(false)}; invoke(t192716, NM(349), SITE(121824), t192717, uint32_t(5)); }); });
} }
}
}
return undefined;
}
// cattletrail 96034
Value w13402(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81617 = c[0]; Value q2_81618 = c[1]; Value T6_81619 = c[2]; 
Value g_81620 = ({ const Value t192777[] = {K2_81617, Value(90.0), Value(1.1), Value((num(({ const Value t192778 = T6_81619; ({ const Value t192779[] = {Value(1.0)}; invoke(t192778, NM(61), SITE(121870), t192779, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t192777, uint32_t(4)); }); Value d_81621 = ({ const Value t192780 = get(g_81620, NM(370), SITE(121871)); truthy(t192780) ? t192780 : Value(1.0); });
{ double e_81622 = 0.0;
for (; (e_81622 < 11.0); (e_81622 = (e_81622 + 1.0))) {
(void)({ const Value t192782 = K2_81617; ({ const Value t192783[] = {(less(({ const Value t192784[] = {get(q2_81618, NM(495), SITE(121872)), Value(e_81622), Value(4.0)}; call(G.hash_268, undefined, t192784, uint32_t(3)); }), Value(0.2), 0) ? TX(2030) : TX(906)), Value(({ Value t192788 = ({ Value t192785 = get(q2_81618, NM(103), SITE(121873)); add(t192785, get(g_81620, NM(7), SITE(121874))); }); (num(t192788) - (num(d_81621) * num(({ double t192787 = (e_81622 * 2.5); add(Value(t192787), ({ const Value t192786[] = {get(q2_81618, NM(495), SITE(121875)), Value(e_81622)}; call(G.hash_268, undefined, t192786, uint32_t(2)); })); })))); })), ({ Value t192790 = get(q2_81618, NM(493), SITE(121876)); add(t192790, Value((2.2 * num(({ const Value t192789[] = {get(q2_81618, NM(495), SITE(121877)), Value(e_81622), Value(2.0)}; call(G.hash_268, undefined, t192789, uint32_t(3)); }))))); }), made(SHAPE(2009), {d_81621, Value(({ double t192791 = (num(get(K2_81617, NM(502), SITE(121878))) * 2.6); (t192791 + (e_81622 * 1.3)); })), ({ Value t192792 = listed({TX(1433), TX(12871), TX(1407), TX(12917)}); element(t192792, Jmod(e_81622, 4.0)); }), ((Jmod(e_81622, 4.0) == 1.0) ? TX(12540) : ({ 0.0; undefined; })), ({ Value t192793 = get(K2_81617, NM(502), SITE(121879)); add(t192793, Value(e_81622)); })})}; invoke(t192782, NM(1152), SITE(121880), t192783, uint32_t(4)); }); });
} }
(void)f2929(K2_81617, q2_81618, ({ Value t192794 = get(g_81620, NM(7), SITE(121881)); (num(t192794) - (num(d_81621) * 30.6)); }), d_81621, 1.1, T6_81619, MISSING);
(void)({ const Value t192795 = K2_81617; ({ const Value t192796[] = {TX(966), Value(({ Value t192798 = ({ Value t192797 = get(q2_81618, NM(103), SITE(121882)); add(t192797, get(g_81620, NM(7), SITE(121883))); }); (num(t192798) - (num(d_81621) * 28.0)); })), get(q2_81618, NM(493), SITE(121884)), made(SHAPE(1914), {d_81621, Value((num(get(K2_81617, NM(502), SITE(121885))) * 6.0)), TX(2306)})}; invoke(t192795, NM(1152), SITE(121886), t192796, uint32_t(4)); }); });
return undefined;
}
// big4 96528
Value f13449(Value t_81940, double a2_81941, double b_81942, double h4_81943, Value q2_81944, double on14_81945, double tilt2_81946, Value K2_81933, Value P15_81936, Value d_81937) { Globals& G = *now_; if (missing(tilt2_81946)) tilt2_81946 = 0.0; 
Value c2_81947 = get(K2_81933, NM(186), SITE(122419));
(void)({ const Value t193690 = c2_81947; invoke(t193690, NM(35), SITE(122420), nullptr, uint32_t(0)); });
(void)({ const Value t193691 = c2_81947; ({ const Value t193692[] = {({ const Value t193693 = P15_81936; ({ const Value t193694[] = {Value(a2_81941)}; invoke(t193693, NM(477), SITE(122421), t193694, uint32_t(1)); }); }), ({ const Value t193695 = P15_81936; ({ const Value t193696[] = {Value(b_81942)}; invoke(t193695, NM(560), SITE(122422), t193696, uint32_t(1)); }); })}; invoke(t193691, NM(187), SITE(122423), t193692, uint32_t(2)); }); });
(void)({ const Value t193697 = c2_81947; ({ const Value t193698[] = {Value(tilt2_81946)}; invoke(t193697, NM(279), SITE(122424), t193698, uint32_t(1)); }); });
(void)({ const Value t193701 = ({ const Value t193699 = K2_81933; ({ const Value t193700[] = {Value((h4_81943 * num(get(P15_81936, NM(302), SITE(122425))))), Value(700.0)}; invoke(t193699, NM(586), SITE(122426), t193700, uint32_t(2)); }); }); set(c2_81947, NM(26), t193701, SITE(122427)); t193701; });
(void)({ const Value t193702 = TX(11); set(c2_81947, NM(31), t193702, SITE(122428)); t193702; });
(void)({ const Value t193703 = TX(225); set(c2_81947, NM(303), t193703, SITE(122429)); t193703; });
(void)({ const Value t193706 = ({ const Value t193704 = P15_81936; ({ const Value t193705[] = {listed({Value(60.0), Value(54.0), Value(52.0)})}; invoke(t193704, NM(178), SITE(122430), t193705, uint32_t(1)); }); }); set(c2_81947, NM(289), t193706, SITE(122431)); t193706; });
(void)({ const double t193707 = Jmax(2.0, (0.3 * num(get(P15_81936, NM(302), SITE(122432))))); set(c2_81947, NM(290), Value(t193707), SITE(122433)); t193707; });
(void)({ const Value t193708 = c2_81947; ({ const Value t193709[] = {t_81940, Value(0.0), Value(0.0)}; invoke(t193708, NM(1895), SITE(122434), t193709, uint32_t(3)); }); });
(void)({ const Value t193718 = ({ const Value t193710 = K2_81933; ({ const Value t193711[] = {({ const Value t193712 = K2_81933; ({ const Value t193713[] = {({ const Value t193714 = get(K2_81933, NM(207), SITE(122435)); ({ const Value t193715[] = {q2_81944}; invoke(t193714, NM(193), SITE(122436), t193715, uint32_t(1)); }); }), ({ const Value t193716 = K2_81933; ({ const Value t193717[] = {q2_81944, G.WHITE3_1156, Value(0.4)}; invoke(t193716, NM(556), SITE(122437), t193717, uint32_t(3)); }); }), Value((num(d_81937) * on14_81945))}; invoke(t193712, NM(556), SITE(122438), t193713, uint32_t(3)); }); })}; invoke(t193710, NM(555), SITE(122439), t193711, uint32_t(1)); }); }); set(c2_81947, NM(27), t193718, SITE(122440)); t193718; });
(void)({ const Value t193719 = c2_81947; ({ const Value t193720[] = {t_81940, Value(0.0), Value(0.0)}; invoke(t193719, NM(33), SITE(122441), t193720, uint32_t(3)); }); });
(void)({ const Value t193721 = c2_81947; invoke(t193721, NM(40), SITE(122442), nullptr, uint32_t(0)); });
if (truthy(on14_81945)) {
(void)({ const Value t193722 = P15_81936; ({ const Value t193723[] = {Value(a2_81941), Value((b_81942 + (h4_81943 * 0.4))), Value((h4_81943 * 1.4)), q2_81944, Value(0.3)}; invoke(t193722, NM(572), SITE(122443), t193723, uint32_t(5)); }); });
}
return undefined;
}
// function 97020
Value w13482(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_82113 = c.fn->held_()[0]; const Value rough_82112 = c.fn->held_()[1]; const Value fan2_82110 = c.fn->held_()[2]; const Value crag2_82114 = c.fn->held_()[3]; const Value near15_82108 = c.fn->held_()[4]; const Value far8_82109 = c.fn->held_()[5]; const Value w_82111 = c.fn->held_()[6];  Value X_82115 = c[0]; Value z_82116 = c[1]; Value base11_82117 = c[2]; Value k_82118 = c[3]; Value sd_82119 = c[4]; 
double off3_82120 = Jmax(0.0, (num(z_82116) - 40.0)); double n3_82121 = ({ double t194128 = ({ double t194126 = (num(({ const Value t194124[] = {sd_82119, k_82118, Value((num(X_82115) / ((num(z_82116) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t194124, uint32_t(3)); })) * 0.6); (t194126 + (num(({ const Value t194125[] = {sd_82119, add(k_82118, Value(40.0)), Value((num(X_82115) / ((num(z_82116) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t194125, uint32_t(3)); })) * 0.28)); }); (t194128 + (num(({ const Value t194127[] = {sd_82119, add(k_82118, Value(80.0)), Value((num(X_82115) / ((num(z_82116) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t194127, uint32_t(3)); })) * 0.12)); });
if (less(z_82116, Value(60.0), 0)) {
return base11_82117;
}
double s2_82122 = (truthy(side8_82113) ? (num(({ const Value t194129[] = {Value((num(({ const Value t194130[] = {sd_82119, Value(610.0), Value((num(X_82115) / 2300.0))}; call(G.noise_269, undefined, t194130, uint32_t(3)); })) * 1.8)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t194129, uint32_t(3)); })) * num(side8_82113)) : 0.0); Value low9_82123 = ({ Value t194133 = ({ Value t194132 = add(base11_82117, Value((Jmin(off3_82120, 460.0) * s2_82122))); add(t194132, Value(((num(({ const Value t194131[] = {Value(off3_82120), Value(20.0), Value(160.0)}; call(G.ease_267, undefined, t194131, uint32_t(3)); })) * num(rough_82112)) * ((1.6 * n3_82121) - 0.5)))); }); add(t194133, Value(((Jmax(0.0, (Jmin(num(z_82116), 5200.0) - 260.0)) * num(fan2_82110)) * ((0.55 + (0.75 * n3_82121)) + 0.3)))); });
if ((less(z_82116, Value(3000.0), 0) && !truthy(crag2_82114))) {
return low9_82123;
}
if (less(z_82116, Value(5000.0), 0)) {
{
double e_82130 = ((num(z_82116) * 0.2) + 60.0); double a2_82131 = (1.0 - std::fabs(num(({ const Value t194134[] = {sd_82119, add(k_82118, Value(180.0)), Value((num(X_82115) / (e_82130 * 2.6)))}; call(G.noise_269, undefined, t194134, uint32_t(3)); })))); double b_82132 = (1.0 - std::fabs(num(({ const Value t194135[] = {sd_82119, add(k_82118, Value(190.0)), Value((num(X_82115) / e_82130))}; call(G.noise_269, undefined, t194135, uint32_t(3)); })))); double d_82133 = (1.0 - std::fabs(num(({ const Value t194136[] = {sd_82119, add(k_82118, Value(195.0)), Value((num(X_82115) / (e_82130 * 0.34)))}; call(G.noise_269, undefined, t194136, uint32_t(3)); }))));
return add(low9_82123, Value(((truthy(crag2_82114) ? ({ double t194138 = (num(z_82116) * num(crag2_82114)); (t194138 * num(({ const Value t194137[] = {z_82116, Value(230.0), Value(800.0)}; call(G.ease_267, undefined, t194137, uint32_t(3)); }))); }) : ({ double t194141 = (num(near15_82108) * 0.24); (t194141 * num(({ const Value t194139[] = {({ const Value t194140[] = {sd_82119, add(k_82118, Value(185.0)), Value((num(X_82115) / 3400.0))}; call(G.noise_269, undefined, t194140, uint32_t(3)); }), Value((-0.1)), Value(0.3)}; call(G.ease_267, undefined, t194139, uint32_t(3)); }))); })) * (((0.1 + (0.66 * Jpow(a2_82131, 3.0))) + (((0.26 * b_82132) * b_82132) * a2_82131)) + ((0.1 * d_82133) * b_82132)))));
}
}
Value top3_82124 = (less(z_82116, Value(9000.0), 0) ? near15_82108 : (less(z_82116, Value(20000.0), 0) ? far8_82109 : Value((num(far8_82109) * 1.6)))); double u_82125 = ({ double t194142 = (num(w_82111) * 0.34); (t194142 + (num(z_82116) * 0.06)); }); double ridge9_82126 = (1.0 - std::fabs(num(({ const Value t194143[] = {sd_82119, add(k_82118, Value(100.0)), Value((num(X_82115) / u_82125))}; call(G.noise_269, undefined, t194143, uint32_t(3)); })))); double r22_82127 = (1.0 - std::fabs(num(({ const Value t194144[] = {sd_82119, add(k_82118, Value(120.0)), Value((num(X_82115) / (u_82125 * 0.36)))}; call(G.noise_269, undefined, t194144, uint32_t(3)); })))); double r32_82128 = (1.0 - std::fabs(num(({ const Value t194145[] = {sd_82119, add(k_82118, Value(140.0)), Value((num(X_82115) / (u_82125 * 0.13)))}; call(G.noise_269, undefined, t194145, uint32_t(3)); })))); Value on14_82129 = ({ const Value t194146[] = {({ const Value t194147[] = {sd_82119, add(k_82118, Value(160.0)), Value((num(X_82115) / (num(w_82111) * 1.4)))}; call(G.noise_269, undefined, t194147, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_267, undefined, t194146, uint32_t(3)); });
return add(low9_82123, Value(((num(top3_82124) * num(on14_82129)) * (((0.16 + (0.58 * Jpow(ridge9_82126, 3.0))) + (((0.3 * r22_82127) * r22_82127) * ridge9_82126)) + ((0.13 * r32_82128) * r22_82127)))));
}
// function 97424
Value w13493(const Call& c) { (void)c;      
return Value(0.0);
}
// shirtOf 97948
Value w13576(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82516 = c[0]; Value i_82517 = c[1]; 
return ({ Value t194621 = G.CLOTH4_3099; element(t194621, double(i32((num(({ const Value t194620[] = {i_82517, Value(501.0)}; call(G.hash_268, undefined, t194620, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
}
// kudus 98088
Value w13611(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82658 = c[0]; Value q2_82659 = c[1]; Value T6_82660 = c[2]; 
(void)({ Value t194821 = ({ const Value t194820[] = {T6_82660, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_3098, undefined, t194820, uint32_t(4)); }); f2981(K2_82658, q2_82659, T6_82660, TX(13036), t194821, 14.0, made(SHAPE(2033), {Value(function(w13612, "each", 1, {}, 2)), Value(0.0)})); });
return undefined;
}
// springboks 98120
Value w13622(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82688 = c[0]; Value q2_82689 = c[1]; Value T6_82690 = c[2]; 
Value n3_82691 = ({ const Value t194870[] = {T6_82690, Value(1.0), Value(5.0), Value(12.0)}; call(G.some_3098, undefined, t194870, uint32_t(4)); });
(void)f2981(K2_82688, q2_82689, T6_82690, TX(13043), n3_82691, 28.0, undefined);
double t_82692 = Jmod(num(({ double t194873 = (num(get(K2_82688, NM(502), SITE(123011))) * 0.045); add(Value(t194873), ({ const Value t194871 = T6_82690; ({ const Value t194872[] = {Value(3.0)}; invoke(t194871, NM(61), SITE(123012), t194872, uint32_t(1)); }); })); })), 1.0);
if ((t_82692 < 0.3)) {
{ double j_82693 = 0.0;
for (; (j_82693 < 3.0); (j_82693 = (j_82693 + 1.0))) {
{
double d_82694 = (less(({ const Value t194875 = T6_82690; ({ const Value t194876[] = {Value(4.0)}; invoke(t194875, NM(61), SITE(123013), t194876, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double a2_82695 = (((t_82692 / 0.3) * 60.0) + (j_82693 * (-3.6))); double h4_82696 = std::fabs(std::sin(({ double t194877 = (num(get(K2_82688, NM(502), SITE(123014))) * 3.6); (t194877 + j_82693); })));
if (((a2_82695 > 0.0) && (a2_82695 < 52.0))) {
(void)({ const Value t194878 = K2_82688; ({ const Value t194879[] = {TX(13043), add(get(q2_82689, NM(103), SITE(123015)), Value((d_82694 * (a2_82695 - 26.0)))), Value((num(get(q2_82689, NM(493), SITE(123016))) - 1.0)), made(SHAPE(2039), {Value(d_82694), Value((1.5 * h4_82696)), ({ 0.0; undefined; })})}; invoke(t194878, NM(1152), SITE(123017), t194879, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// function 98967
Value w13731(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83282 = c.fn->held_()[0]; const Value i_83283 = c.fn->held_()[1]; const Value T6_83284 = c.fn->held_()[2];   
return ({ const Value t196746 = G.things5_3125; ({ const Value t196747[] = {K2_83282, i_83283, T6_83284}; invoke(t196746, NM(3312), SITE(124261), t196747, uint32_t(3)); }); });
}
// grill 100185
Value w13840(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83781 = c[0]; 
const Value t198273 = S44_83781; needObject(t198273); Value P15_83782 = get(t198273, NM(876), SITE(125247)); Value mat5_83783 = get(t198273, NM(559), SITE(125248)); Value K2_83784 = get(t198273, NM(1195), SITE(125249));
(void)({ const Value t198274[] = {S44_83781, Value(0.3), ({ const Value t198275 = S44_83781; ({ const Value t198276[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t198275, NM(1128), SITE(125250), t198276, uint32_t(2)); }); })}; call(G.sunshade_7676, undefined, t198274, uint32_t(3)); });
(void)({ const Value t198277 = P15_83782; ({ const Value t198278[] = {Value((-0.9)), Value(0.55), Value(1.8), Value(0.26), ({ const Value t198279[] = {listed({Value(64.0), Value(60.0), Value(60.0)})}; call(mat5_83783, undefined, t198279, uint32_t(1)); })}; invoke(t198277, NM(476), SITE(125251), t198278, uint32_t(5)); }); });
(void)({ const Value t198280 = P15_83782; ({ const Value t198281[] = {listed({listed({listed({Value((-0.75)), Value(0.0)}), listed({Value((-0.75)), Value(0.56)})}), listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(0.56)})})}), get(S44_83781, NM(190), SITE(125252)), Value(1.3)}; invoke(t198280, NM(210), SITE(125253), t198281, uint32_t(3)); }); });
(void)({ const Value t198282 = S44_83781; ({ const Value t198283[] = {Value(function(w13841, "", 0, {P15_83782, K2_83784, S44_83781, mat5_83783}, 2))}; invoke(t198282, NM(233), SITE(125254), t198283, uint32_t(1)); }); });
(void)f3050(S44_83781, 0.1, 1.0, 4.4, 0.2);
if (less(get(S44_83781, NM(66), SITE(125255)), Value(0.03), 1)) {
(void)({ const Value t198284[] = {K2_83784, ({ const Value t198285 = P15_83782; ({ const Value t198286[] = {Value(0.0)}; invoke(t198285, NM(477), SITE(125256), t198286, uint32_t(1)); }); }), ({ const Value t198287 = P15_83782; ({ const Value t198288[] = {Value(0.9)}; invoke(t198287, NM(560), SITE(125257), t198288, uint32_t(1)); }); }), Value((3.6 * num(get(S44_83781, NM(302), SITE(125258))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value((0.3 * num(get(S44_83781, NM(66), SITE(125259)))))}; call(G.glow2_2826, undefined, t198284, uint32_t(6)); });
}
(void)({ const Value t198289 = S44_83781; ({ const Value t198290[] = {Value((-1.5)), made(SHAPE(2069), {Value(0.2), TX(1076), Value(1.0), Value(1.0)})}; invoke(t198289, NM(505), SITE(125260), t198290, uint32_t(2)); }); });
(void)({ const Value t198291[] = {S44_83781, listed({Value(1.6), Value(2.4)})}; call(G.buyers_3153, undefined, t198291, uint32_t(2)); });
(void)({ const Value t198292 = S44_83781; ({ const Value t198293[] = {Value(0.3), Value(1.9)}; invoke(t198292, NM(1664), SITE(125261), t198293, uint32_t(2)); }); });
return undefined;
}
// jungle 100751
Value w13914(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84119 = c[0]; 
double form2_84120 = double(i32(num(s2_84119)) & i32(3.0)); Value low9_84121 = element(listed({Value(0.5), Value(0.4), Value(0.27), Value(0.36)}), form2_84120); Value wide4_84122 = element(listed({Value(0.24), Value(0.33), Value(0.37), Value(0.3)}), form2_84120); double lean6_84123 = ((num(({ const Value t199015[] = {s2_84119, Value(1.0)}; call(G.hash_268, undefined, t199015, uint32_t(2)); })) - 0.5) * ((form2_84120 == 3.0) ? 0.5 : 0.12)); Value stems_84124 = ((form2_84120 == 1.0) ? listed({({ const Value t199016[] = {Value((-0.02)), Value(0.0105), add(low9_84121, Value(0.2)), Value((-0.14)), Value(0.035), s2_84119}; call(G.stemOf_3194, undefined, t199016, uint32_t(6)); }), ({ const Value t199017[] = {Value(0.025), Value(0.0125), add(low9_84121, Value(0.24)), Value(0.13), Value(0.045), add(s2_84119, Value(5.0))}; call(G.stemOf_3194, undefined, t199017, uint32_t(6)); })}) : listed({({ const Value t199018[] = {Value(0.0), Value(((form2_84120 == 2.0) ? 0.016 : 0.0135)), add(low9_84121, Value(0.22)), Value(lean6_84123), Value(((form2_84120 == 0.0) ? 0.062 : 0.04)), s2_84119}; call(G.stemOf_3194, undefined, t199018, uint32_t(6)); })})); Value m3_84125 = ({ Arr* t199019 = array(1); spread(t199019, stems_84124); Value{t199019}; });
(void)f13916(4.0, 0.92, 0.08, 0.11, 0.075, 0.0, low9_84121, m3_84125, s2_84119, wide4_84122, form2_84120, lean6_84123);
(void)f13916(5.0, 1.0, 0.3, 0.125, 0.09, 10.0, low9_84121, m3_84125, s2_84119, wide4_84122, form2_84120, lean6_84123);
(void)f13916(4.0, 0.78, 0.55, 0.125, 0.09, 20.0, low9_84121, m3_84125, s2_84119, wide4_84122, form2_84120, lean6_84123);
(void)f13916(2.0, 0.36, 0.78, 0.115, 0.08, 30.0, low9_84121, m3_84125, s2_84119, wide4_84122, form2_84120, lean6_84123);
if (less(({ const Value t199020[] = {s2_84119, Value(2.0)}; call(G.hash_268, undefined, t199020, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t199021 = m3_84125; ({ const Value t199022[] = {({ const Value t199023[] = {Value((num(s2_84119) * 5.0)), Value(({ double t199025 = f13915(Value(0.94), form2_84120, lean6_84123); (t199025 + ((num(({ const Value t199024[] = {s2_84119, Value(3.0)}; call(G.hash_268, undefined, t199024, uint32_t(2)); })) - 0.5) * 0.12)); })), Value(0.945), Value(0.08), Value(0.05), Value(11.0), Value(0.24)}; call(G.blob2_3187, undefined, t199023, uint32_t(7)); })}; invoke(t199021, NM(2), SITE(125640), t199022, uint32_t(1)); }); });
}
Value ropes_84128 = Value(array());
{ double i_84144 = 0.0;
for (; (i_84144 < 4.0); (i_84144 = (i_84144 + 1.0))) {
{
double x_84145 = ({ double t199028 = f13915(low9_84121, form2_84120, lean6_84123); (t199028 + (((num(({ const Value t199027[] = {s2_84119, Value((30.0 + i_84144))}; call(G.hash_268, undefined, t199027, uint32_t(2)); })) - 0.5) * 1.7) * num(wide4_84122))); });
(void)({ const Value t199029 = ropes_84128; ({ const Value t199030[] = {({ const Value t199031[] = {Value(x_84145), add(low9_84121, Value(0.04)), Value((x_84145 + (0.03 * (num(({ const Value t199032[] = {s2_84119, Value((40.0 + i_84144))}; call(G.hash_268, undefined, t199032, uint32_t(2)); })) - 0.5)))), Value((num(low9_84121) - ({ double t199034 = (num(low9_84121) - 0.03); (t199034 * (0.25 + (0.7 * num(({ const Value t199033[] = {s2_84119, Value((50.0 + i_84144))}; call(G.hash_268, undefined, t199033, uint32_t(2)); }))))); }))), Value(0.003)}; call(G.stick3_3184, undefined, t199031, uint32_t(5)); })}; invoke(t199029, NM(2), SITE(125641), t199030, uint32_t(1)); }); });
}
} }
Value g_84129 = ({ const Value t199035[] = {({ Arr* t199036 = array(2); spread(t199036, m3_84125); spread(t199036, ropes_84128); Value{t199036}; })}; call(G.many3_3183, undefined, t199035, uint32_t(1)); });
(void)({ const Value t199038 = ({ const Value t199037[] = {m3_84125}; call(G.many3_3183, undefined, t199037, uint32_t(1)); }); set(g_84129, NM(1969), t199038, SITE(125642)); t199038; });
Value leafy_84130 = ({ const Value t199039 = m3_84125; ({ const Value t199040[] = {lengthOf(stems_84124, SITE(125643))}; invoke(t199039, NM(74), SITE(125644), t199040, uint32_t(1)); }); });
(void)({ const Value t199044 = ({ Value t199043 = get(g_84129, NM(1969), SITE(125645)); ({ const Value t199042 = ((form2_84120 == 1.0) ? ({ Arr* t199041 = array(2); spread(t199041, f13917((-0.02), 0.0105, (-0.14), 0.035, s2_84119, leafy_84130)); spread(t199041, f13917(0.025, 0.0125, 0.13, 0.045, add(s2_84119, Value(5.0)), leafy_84130)); Value{t199041}; }) : f13917(0.0, ((form2_84120 == 2.0) ? 0.016 : 0.0135), lean6_84123, ((form2_84120 == 0.0) ? 0.062 : 0.04), s2_84119, leafy_84130)); set(t199043, NM(52), t199042, SITE(125646)); t199042; }); }); set(g_84129, NM(52), t199044, SITE(125647)); t199044; });
(void)({ const double t199045 = 24.0; set(g_84129, NM(56), Value(t199045), SITE(125648)); t199045; });
double a2_84132 = f13915(Value(0.8), form2_84120, lean6_84123); Value b_84133 = wide4_84122;
(void)({ const Value t199051 = listed({listed({Value((-0.014)), Value(0.0)}), listed({Value((f13915(low9_84121, form2_84120, lean6_84123) - 0.012)), low9_84121}), listed({Value((a2_84132 - (num(b_84133) * 0.9))), add(low9_84121, Value(0.02))}), listed({Value((a2_84132 - (num(b_84133) * 1.25))), ({ const Value t199046[] = {low9_84121, Value(1.0), Value(0.3)}; call(G.mix3_265, undefined, t199046, uint32_t(3)); })}), listed({Value((a2_84132 - (num(b_84133) * 1.1))), ({ const Value t199047[] = {low9_84121, Value(1.0), Value(0.6)}; call(G.mix3_265, undefined, t199047, uint32_t(3)); })}), listed({Value((a2_84132 - (num(b_84133) * 0.6))), ({ const Value t199048[] = {low9_84121, Value(1.0), Value(0.88)}; call(G.mix3_265, undefined, t199048, uint32_t(3)); })}), listed({Value(a2_84132), Value(1.0)}), listed({Value((a2_84132 + (num(b_84133) * 0.5))), Value(0.97)}), listed({Value((a2_84132 + (num(b_84133) * 1.05))), ({ const Value t199049[] = {low9_84121, Value(1.0), Value(0.66)}; call(G.mix3_265, undefined, t199049, uint32_t(3)); })}), listed({Value((a2_84132 + (num(b_84133) * 1.28))), ({ const Value t199050[] = {low9_84121, Value(1.0), Value(0.34)}; call(G.mix3_265, undefined, t199050, uint32_t(3)); })}), listed({add(Value(a2_84132), b_84133), low9_84121}), listed({Value((f13915(low9_84121, form2_84120, lean6_84123) + 0.012)), low9_84121}), listed({Value(0.014), Value(0.0)})}); set(g_84129, NM(57), t199051, SITE(125649)); t199051; });
return g_84129;
}
// ohi 100859
Value w13927(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84210 = c[0]; 
double y02_84211 = (0.17 + (0.05 * num(({ const Value t199162[] = {s2_84210, Value(1.0)}; call(G.hash_268, undefined, t199162, uint32_t(2)); })))); Value C7_84212 = listed({listed({Value((-0.31)), Value(0.5)}), listed({Value(0.3), Value(0.54)}), listed({Value((-0.36)), Value(0.68)}), listed({Value(0.35), Value(0.72)}), listed({Value((-0.13)), Value(0.62)}), listed({Value(0.12), Value(0.66)}), listed({Value((-0.2)), Value(0.84)}), listed({Value(0.19), Value(0.87)}), listed({Value(0.0), Value(0.95)})}); Value bark2_84213 = listed({({ const Value t199163[] = {Value(0.0), Value(0.0), Value(0.0), Value((y02_84211 + 0.02)), Value(0.026), Value(0.02)}; call(G.stick3_3184, undefined, t199163, uint32_t(6)); })}); Value m3_84214 = Value(array());
(void)({ const Value t199164 = C7_84212; ({ const Value t199165[] = {Value(function(w13928, "", 2, {s2_84210, Value(y02_84211), bark2_84213, m3_84214}, 2))}; invoke(t199164, NM(21), SITE(125675), t199165, uint32_t(1)); }); });
Value g_84215 = ({ const Value t199166[] = {({ Arr* t199167 = array(2); spread(t199167, bark2_84213); spread(t199167, m3_84214); Value{t199167}; })}; call(G.many3_3183, undefined, t199166, uint32_t(1)); });
(void)({ const Value t199168 = listed({listed({Value((-0.026)), Value(0.0)}), listed({Value((-0.02)), Value(y02_84211)}), listed({Value((-0.17)), Value(0.45)}), listed({Value((-0.155)), Value(0.455)}), listed({Value((-0.012)), Value((y02_84211 + 0.1))}), listed({Value((-0.09)), Value(0.56)}), listed({Value((-0.075)), Value(0.565)}), listed({Value(0.004), Value((y02_84211 + 0.12))}), listed({Value(0.08), Value(0.58)}), listed({Value(0.095), Value(0.575)}), listed({Value(0.014), Value((y02_84211 + 0.09))}), listed({Value(0.16), Value(0.47)}), listed({Value(0.175), Value(0.465)}), listed({Value(0.022), Value(y02_84211)}), listed({Value(0.026), Value(0.0)})}); set(g_84215, NM(52), t199168, SITE(125676)); t199168; });
(void)({ const double t199169 = 13.0; set(g_84215, NM(56), Value(t199169), SITE(125677)); t199169; });
(void)({ const Value t199170 = listed({listed({Value((-0.022)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.36)), Value(0.44)}), listed({Value((-0.44)), Value(0.64)}), listed({Value((-0.3)), Value(0.84)}), listed({Value((-0.06)), Value(0.99)}), listed({Value(0.12), Value(0.99)}), listed({Value(0.33), Value(0.86)}), listed({Value(0.44), Value(0.68)}), listed({Value(0.34), Value(0.48)}), listed({Value(0.018), Value(0.3)}), listed({Value(0.022), Value(0.0)})}); set(g_84215, NM(57), t199170, SITE(125678)); t199170; });
return g_84215;
}
// stall 102367
Value w14023(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84877 = c[0]; Value q2_84878 = c[1]; Value T6_84879 = c[2]; 
const Value t201120 = T6_84879; needObject(t201120); Value r4_84880 = get(t201120, NM(61), SITE(126909)); Value m3_84881 = get(t201120, NM(302), SITE(126910)); Value P15_84882 = ({ const Value t201121[] = {K2_84877, get(T6_84879, NM(7), SITE(126911)), get(T6_84879, NM(8), SITE(126912)), m3_84881, get(T6_84879, NM(190), SITE(126913))}; call(G.pen5_3174, undefined, t201121, uint32_t(5)); }); Value f3_84883 = get(T6_84879, NM(204), SITE(126914)); const Value t201122 = K2_84877; needObject(t201122); Value L5_84884 = get(t201122, NM(207), SITE(126915)); Value blue2_84885 = (less(({ const Value t201123[] = {Value(1.0)}; call(r4_84880, undefined, t201123, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(70.0), Value(122.0), Value(160.0)}) : listed({Value(196.0), Value(92.0), Value(66.0)}));
(void)({ const Value t201124 = T6_84879; ({ const Value t201125[] = {get(T6_84879, NM(7), SITE(126916)), get(T6_84879, NM(8), SITE(126917)), Value(2.0)}; invoke(t201124, NM(239), SITE(126918), t201125, uint32_t(3)); }); });
(void)({ const double t201126 = 0.9; set(get(K2_84877, NM(186), SITE(126919)), NM(290), Value(t201126), SITE(126920)); t201126; });
(void)({ const Value t201127 = P15_84882; ({ const Value t201128[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.45)})})}), ({ const Value t201129[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_84883, undefined, t201129, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_84881))))}; invoke(t201127, NM(210), SITE(126921), t201128, uint32_t(3)); }); });
(void)({ const Value t201130[] = {K2_84877, P15_84882, Value((-2.2)), Value(4.4), Value(2.3), ({ const Value t201131[] = {blue2_84885}; call(f3_84883, undefined, t201131, uint32_t(1)); })}; call(G.tarp2_3238, undefined, t201130, uint32_t(6)); });
(void)({ const Value t201132 = K2_84877; ({ const Value t201133[] = {add(get(q2_84878, NM(103), SITE(126922)), Value(0.4)), add(get(q2_84878, NM(493), SITE(126923)), Value(0.4)), ({ Obj* t201134 = object(3); copyInto(t201134, ({ const Value t201135 = K2_84877; ({ const Value t201136[] = {get(q2_84878, NM(495), SITE(126924))}; invoke(t201135, NM(631), SITE(126925), t201136, uint32_t(1)); }); })); t201134->put(NM(361), TX(500)); t201134->put(NM(370), Value((-1.0))); Value{t201134}; })}; invoke(t201132, NM(505), SITE(126926), t201133, uint32_t(3)); }); });
if (equal(({ const Value t201137[] = {get(K2_84877, NM(500), SITE(126927)), get(q2_84878, NM(103), SITE(126928))}; call(G.peopleAt_991, undefined, t201137, uint32_t(2)); }), TX(1273))) {
(void)({ const Value t201138[] = {K2_84877, ({ const Value t201139 = K2_84877; ({ const Value t201140[] = {add(get(q2_84878, NM(103), SITE(126929)), Value(0.4)), add(get(q2_84878, NM(493), SITE(126930)), Value(0.4))}; invoke(t201139, NM(592), SITE(126931), t201140, uint32_t(2)); }); }), get(T6_84879, NM(8), SITE(126932)), m3_84881, Value(1.74), Value(0.27)}; call(G.cone4_3223, undefined, t201138, uint32_t(6)); });
}
(void)({ const Value t201141 = P15_84882; ({ const Value t201142[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(0.75), ({ const Value t201143[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; call(f3_84883, undefined, t201143, uint32_t(1)); })}; invoke(t201141, NM(476), SITE(126933), t201142, uint32_t(5)); }); });
{ double j_84886 = 0.0;
for (; (j_84886 < 4.0); (j_84886 = (j_84886 + 1.0))) {
for (Walk t201145(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.27), Value(0.15)}), listed({Value(0.18), Value(0.3)})})); t201145.next();) { const Value t201146 = listOf(t201145.now()); Value a2_84887 = element(t201146, 0.0); Value b_84888 = element(t201146, 1.0);
(void)({ const Value t201147 = P15_84882; ({ const Value t201148[] = {add(Value(((-1.55) + (j_84886 * 0.8))), a2_84887), add(Value(0.84), b_84888), Value(0.1), ({ const Value t201149[] = {({ Value t201151 = G.FRUIT3_3236; element(t201151, Jmod(num(({ double t201150 = j_84886; add(Value(t201150), get(q2_84878, NM(495), SITE(126934))); })), 5.0)); })}; call(f3_84883, undefined, t201149, uint32_t(1)); }), Value(less(m3_84881, Value(14.0), 1))}; invoke(t201147, NM(349), SITE(126935), t201148, uint32_t(5)); }); });
}
} }
if (less(({ const Value t201152[] = {Value(2.0)}; call(r4_84880, undefined, t201152, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_84889 = 0.0;
for (; (e_84889 < 5.0); (e_84889 = (e_84889 + 1.0))) {
(void)({ const Value t201154 = P15_84882; ({ const Value t201155[] = {Value(((-2.7) + (e_84889 * 0.2))), Value((0.16 + (double(i32(e_84889) & i32(1.0)) * 0.2))), Value(0.15), ({ const Value t201156[] = {listed({Value(126.0), Value(148.0), Value(95.0)})}; call(f3_84883, undefined, t201156, uint32_t(1)); }), Value(less(m3_84881, Value(14.0), 1))}; invoke(t201154, NM(349), SITE(126936), t201155, uint32_t(5)); }); });
} }
}
if (less(get(L5_84884, NM(65), SITE(126937)), Value(0.01), 1)) {
(void)({ const Value t201157[] = {K2_84877, P15_84882, listed({listed({Value((-0.6)), Value(2.0)}), listed({Value(0.9), Value(2.05)})}), G.WARM15_3165, Value(1.0), Value(1.8)}; call(G.lampRow_3234, undefined, t201157, uint32_t(6)); });
}
if (less(({ const Value t201158[] = {Value(3.0)}; call(r4_84880, undefined, t201158, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t201159[] = {K2_84877, add(get(q2_84878, NM(103), SITE(126938)), Value(3.6)), get(q2_84878, NM(493), SITE(126939)), get(q2_84878, NM(495), SITE(126940))}; call(G.scoot_3241, undefined, t201159, uint32_t(4)); });
}
return undefined;
}
// roof6 104128
Value f14116(double a2_85591, double w_85592, double y_85593, double h4_85594, Value P15_85581, Value green5_85584, Value T6_85580) { 
(void)({ const Value t203157 = P15_85581; ({ const Value t203158[] = {listed({listed({Value((a2_85591 - w_85592)), Value((y_85593 + 0.5))}), listed({Value((a2_85591 - (w_85592 * 0.9))), Value(y_85593), Value((a2_85591 - (w_85592 * 0.74))), Value((y_85593 + h4_85594))}), listed({Value((a2_85591 + (w_85592 * 0.74))), Value((y_85593 + h4_85594))}), listed({Value((a2_85591 + (w_85592 * 0.9))), Value(y_85593), Value((a2_85591 + w_85592)), Value((y_85593 + 0.5))}), listed({Value((a2_85591 + (w_85592 * 0.88))), Value((y_85593 - 0.3))}), listed({Value((a2_85591 - (w_85592 * 0.88))), Value((y_85593 - 0.3))})}), green5_85584}; invoke(t203157, NM(747), SITE(128286), t203158, uint32_t(2)); }); });
for (Walk t203159(listed({Value((-1.0)), Value(1.0)})); t203159.next();) { Value d_85595 = t203159.now();
(void)({ const Value t203160 = P15_85581; ({ const Value t203161[] = {listed({listed({Value((a2_85591 + ((num(d_85595) * w_85592) * 0.7))), Value((y_85593 + h4_85594))}), listed({Value((a2_85591 + ((num(d_85595) * w_85592) * 0.5))), Value(((y_85593 + h4_85594) + 1.2)), Value((a2_85591 + ((num(d_85595) * w_85592) * 0.3))), Value(((y_85593 + h4_85594) + 0.5))}), listed({Value((a2_85591 + ((num(d_85595) * w_85592) * 0.16))), Value((y_85593 + h4_85594)), Value((a2_85591 + ((num(d_85595) * w_85592) * 0.1))), Value(((y_85593 + h4_85594) + 0.7))})}), null, ({ const Value t203162 = T6_85580; ({ const Value t203163[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t203162, NM(559), SITE(128287), t203163, uint32_t(1)); }); })}; invoke(t203160, NM(747), SITE(128288), t203161, uint32_t(3)); }); });
}
(void)({ const Value t203164 = P15_85581; ({ const Value t203165[] = {Value(a2_85591), Value(((y_85593 + h4_85594) + 0.7)), Value(0.32), ({ const Value t203166 = T6_85580; ({ const Value t203167[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; invoke(t203166, NM(559), SITE(128289), t203167, uint32_t(1)); }); })}; invoke(t203164, NM(349), SITE(128290), t203165, uint32_t(4)); }); });
return undefined;
}
// q2 104235
Value f14126(double e_85678, Value i_85663, Box* y_85671, Box* a2_85673) { Globals& G = *now_; 
return ({ const Value t203427[] = {get(i_85663, NM(492), SITE(128422)), Value(((num(y_85671->v) * 40.0) + e_85678)), Value(Jround((num(a2_85673->v) * 3.0)))}; call(G.hash_268, undefined, t203427, uint32_t(3)); });
}
// function 106560
Value w14343(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_87187 = c.fn->held_()[0]; const Value b_87188 = c.fn->held_()[1]; const Value most2_87189 = c.fn->held_()[2];  Value d_87190 = c[0]; 
return ({ const Value t207539[] = {a2_87187, b_87188, Value((num(({ const Value t207540[] = {d_87190}; call(G.rainNorth_3345, undefined, t207540, uint32_t(1)); })) * num(most2_87189)))}; call(G.rgb8_3325, undefined, t207539, uint32_t(3)); });
}
// fish 107892
Value w14399(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87282 = c[0]; 
const Value t207709 = S44_87282; needObject(t207709); Value P15_87283 = get(t207709, NM(876), SITE(130959)); Value mat5_87284 = get(t207709, NM(559), SITE(130960)); Value K2_87285 = get(t207709, NM(1195), SITE(130961));
if (less(({ const Value t207710 = S44_87282; ({ const Value t207711[] = {Value(1.0)}; invoke(t207710, NM(61), SITE(130962), t207711, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t207712[] = {S44_87282, Value(0.0), Value(3.9), Value(2.0), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_7675, undefined, t207712, uint32_t(5)); });
}
(void)({ const Value t207713 = S44_87282; ({ const Value t207714[] = {Value(function(w14400, "", 0, {P15_87283, mat5_87284, S44_87282, K2_87285}, 2))}; invoke(t207713, NM(233), SITE(130963), t207714, uint32_t(1)); }); });
(void)({ const Value t207715[] = {S44_87282, Value(0.1)}; call(G.seller2_3358, undefined, t207715, uint32_t(2)); });
(void)({ const Value t207716[] = {S44_87282, listed({Value((-2.4)), Value(1.9)})}; call(G.buyers2_3359, undefined, t207716, uint32_t(2)); });
(void)({ const Value t207717 = S44_87282; ({ const Value t207718[] = {Value(0.0), Value(1.85)}; invoke(t207717, NM(1664), SITE(130964), t207718, uint32_t(2)); }); });
return undefined;
}
// fair 108299
Value w14460(const Call& c) { Globals& G = *now_; (void)c;     Value e_87503 = c[0]; 
return ({ const Value t208362 = ({ const Value t208361[] = {e_87503}; call(G.day12_3383, undefined, t208361, uint32_t(1)); }); !truthy(t208362) ? t208362 : Value(less(get(get(e_87503, NM(501), SITE(131328)), NM(489), SITE(131329)), Value(0.15), 0)); });
}
// either 109376
Value w14547(const Call& c) { (void)c;     Value K2_87763 = c[0]; Value k_87764 = c[1]; 
return ({ const Value t208726 = element(({ Value t208724 = get(K2_87763, NM(646), SITE(131503)); element(t208724, get(K2_87763, NM(647), SITE(131504))); }), k_87764); truthy(t208726) ? t208726 : element(({ Value t208725 = get(K2_87763, NM(646), SITE(131505)); element(t208725, get(K2_87763, NM(649), SITE(131506))); }), k_87764); });
}
// pier 109732
Value w14555(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87803 = c[0]; Value i_87804 = c[1]; Value T6_87805 = c[2]; 
const Value t208784 = K2_87803; needObject(t208784); Value c2_87806 = get(t208784, NM(186), SITE(131538)); Value css12_87807 = get(t208784, NM(555), SITE(131539)); Value L5_87808 = get(t208784, NM(207), SITE(131540)); Value ink2_87810 = get(T6_87805, NM(49), SITE(131541));
(void)({ const double t208785 = 0.9; set(c2_87806, NM(290), Value(t208785), SITE(131542)); t208785; });
(void)({ const Value t208786 = ink2_87810; set(c2_87806, NM(289), t208786, SITE(131543)); t208786; });
Value Z7_87812 = row({96.0, 106.0, 118.0, 132.0, 150.0, 172.0, 200.0, 236.0, 284.0, 330.0}); double D11_87813 = 5.2;
{ double e_87821 = (num(lengthOf(Z7_87812, SITE(131544))) - 1.0);
for (; (e_87821 >= 0.0); (e_87821 = (e_87821 - 1.0))) {
{
Value z_87822 = element(Z7_87812, e_87821); double m3_87823 = ({ Value t208788 = get(K2_87803, NM(116), SITE(131545)); (num(t208788) / num(add(z_87822, get(K2_87803, NM(587), SITE(131546))))); });
(void)({ const Value t208789 = c2_87806; invoke(t208789, NM(119), SITE(131547), nullptr, uint32_t(0)); });
for (Walk t208790(listed({Value((-2.6)), Value(2.6)})); t208790.next();) { Value x_87824 = t208790.now();
{
const Value t208791 = listOf(f14556(z_87822, x_87824, Value(D11_87813), K2_87803, i_87804)); Value px3_87825 = element(t208791, 0.0); Value py2_87826 = element(t208791, 1.0); const Value t208792 = listOf(f14556(z_87822, x_87824, Value((less(z_87822, Value(112.0), 0) ? 0.8 : 0.0)), K2_87803, i_87804)); Value y02_87827 = element(t208792, 1.0);
(void)({ const Value t208793 = c2_87806; ({ const Value t208794[] = {Value((num(px3_87825) - (0.22 * m3_87823))), py2_87826, Value((0.44 * m3_87823)), Value((num(y02_87827) - num(py2_87826)))}; invoke(t208793, NM(120), SITE(131548), t208794, uint32_t(4)); }); });
}
}
(void)({ const Value t208795 = f14557(z_87822, css12_87807, K2_87803, L5_87808); set(c2_87806, NM(27), t208795, SITE(131549)); t208795; });
(void)({ const Value t208796 = c2_87806; invoke(t208796, NM(204), SITE(131550), nullptr, uint32_t(0)); });
(void)({ const Value t208797 = c2_87806; invoke(t208797, NM(291), SITE(131551), nullptr, uint32_t(0)); });
(void)({ const Value t208798 = c2_87806; invoke(t208798, NM(119), SITE(131552), nullptr, uint32_t(0)); });
for (Walk t208799(listed({Value((-1.0)), Value(1.0)})); t208799.next();) { Value d_87828 = t208799.now();
{
(void)({ const Value t208800 = c2_87806; ({ Arr* t208801 = array(1); spread(t208801, f14556(z_87822, Value(((-2.6) * num(d_87828))), Value(1.6), K2_87803, i_87804)); const Value t208801r = invoke(t208800, NM(326), SITE(131553), t208801->a, uint32_t(t208801->n)); keep(t208801); t208801r; }); });
(void)({ const Value t208802 = c2_87806; ({ Arr* t208803 = array(1); spread(t208803, f14556(z_87822, Value((2.6 * num(d_87828))), Value((D11_87813 - 0.8)), K2_87803, i_87804)); const Value t208803r = invoke(t208802, NM(276), SITE(131554), t208803->a, uint32_t(t208803->n)); keep(t208803); t208803r; }); });
}
}
(void)({ const Value t208804 = c2_87806; invoke(t208804, NM(291), SITE(131555), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t208805 = c2_87806; invoke(t208805, NM(119), SITE(131556), nullptr, uint32_t(0)); });
(void)({ const Value t208806 = c2_87806; ({ Arr* t208807 = array(1); spread(t208807, f14556(element(Z7_87812, 0.0), Value((-3.0)), Value(D11_87813), K2_87803, i_87804)); const Value t208807r = invoke(t208806, NM(326), SITE(131557), t208807->a, uint32_t(t208807->n)); keep(t208807); t208807r; }); });
(void)({ const Value t208808 = c2_87806; ({ Arr* t208809 = array(1); spread(t208809, f14556(Value(330.0), Value((-3.0)), Value(D11_87813), K2_87803, i_87804)); const Value t208809r = invoke(t208808, NM(276), SITE(131558), t208809->a, uint32_t(t208809->n)); keep(t208809); t208809r; }); });
(void)({ const Value t208810 = c2_87806; ({ Arr* t208811 = array(1); spread(t208811, f14556(Value(330.0), Value(3.0), Value(D11_87813), K2_87803, i_87804)); const Value t208811r = invoke(t208810, NM(276), SITE(131559), t208811->a, uint32_t(t208811->n)); keep(t208811); t208811r; }); });
(void)({ const Value t208812 = c2_87806; ({ Arr* t208813 = array(1); spread(t208813, f14556(element(Z7_87812, 0.0), Value(3.0), Value(D11_87813), K2_87803, i_87804)); const Value t208813r = invoke(t208812, NM(276), SITE(131560), t208813->a, uint32_t(t208813->n)); keep(t208813); t208813r; }); });
(void)({ const Value t208814 = c2_87806; invoke(t208814, NM(277), SITE(131561), nullptr, uint32_t(0)); });
(void)({ const Value t208815 = f14557(Value(110.0), css12_87807, K2_87803, L5_87808); set(c2_87806, NM(27), t208815, SITE(131562)); t208815; });
(void)({ const Value t208816 = c2_87806; invoke(t208816, NM(204), SITE(131563), nullptr, uint32_t(0)); });
(void)({ const Value t208817 = c2_87806; invoke(t208817, NM(291), SITE(131564), nullptr, uint32_t(0)); });
(void)({ const Value t208818 = c2_87806; invoke(t208818, NM(119), SITE(131565), nullptr, uint32_t(0)); });
for (Walk t208819(listed({Value((-3.0)), Value(3.0)})); t208819.next();) { Value x_87829 = t208819.now();
for (Walk t208820(listed({Value(0.55), Value(1.1)})); t208820.next();) { Value h4_87830 = t208820.now();
{
(void)({ const Value t208821 = c2_87806; ({ Arr* t208822 = array(1); spread(t208822, ({ Value t208823 = element(Z7_87812, 0.0); f14556(t208823, x_87829, add(Value(D11_87813), h4_87830), K2_87803, i_87804); })); const Value t208822r = invoke(t208821, NM(326), SITE(131566), t208822->a, uint32_t(t208822->n)); keep(t208822); t208822r; }); });
(void)({ const Value t208824 = c2_87806; ({ Arr* t208825 = array(1); spread(t208825, f14556(Value(330.0), x_87829, add(Value(D11_87813), h4_87830), K2_87803, i_87804)); const Value t208825r = invoke(t208824, NM(276), SITE(131567), t208825->a, uint32_t(t208825->n)); keep(t208825); t208825r; }); });
}
}
}
for (Walk t208826(Z7_87812); t208826.next();) { Value z_87831 = t208826.now();
for (Walk t208827(listed({Value((-3.0)), Value(3.0)})); t208827.next();) { Value x_87832 = t208827.now();
{
(void)({ const Value t208828 = c2_87806; ({ Arr* t208829 = array(1); spread(t208829, f14556(z_87831, x_87832, Value(D11_87813), K2_87803, i_87804)); const Value t208829r = invoke(t208828, NM(326), SITE(131568), t208829->a, uint32_t(t208829->n)); keep(t208829); t208829r; }); });
(void)({ const Value t208830 = c2_87806; ({ Arr* t208831 = array(1); spread(t208831, f14556(z_87831, x_87832, Value((D11_87813 + 1.1)), K2_87803, i_87804)); const Value t208831r = invoke(t208830, NM(276), SITE(131569), t208831->a, uint32_t(t208831->n)); keep(t208831); t208831r; }); });
}
}
}
(void)({ const Value t208832 = c2_87806; invoke(t208832, NM(291), SITE(131570), nullptr, uint32_t(0)); });
Value E2_87814 = ({ const Value t208833[] = {K2_87803, ({ const Value t208834 = K2_87803; ({ const Value t208835[] = {get(i_87804, NM(103), SITE(131571)), Value(330.0)}; invoke(t208834, NM(592), SITE(131572), t208835, uint32_t(2)); }); }), ({ const Value t208836 = K2_87803; ({ const Value t208837[] = {Value(D11_87813), Value(330.0)}; invoke(t208836, NM(593), SITE(131573), t208837, uint32_t(2)); }); }), Value(({ Value t208838 = get(K2_87803, NM(116), SITE(131574)); (num(t208838) / num(add(Value(330.0), get(K2_87803, NM(587), SITE(131575))))); })), ink2_87810}; call(G.pen5_3174, undefined, t208833, uint32_t(5)); }); Value mat5_87815 = get(T6_87805, NM(559), SITE(131576));
(void)({ const Value t208839 = E2_87814; ({ const Value t208840[] = {Value((-9.0)), Value((-0.4)), Value(18.0), Value(0.5), ({ const Value t208841[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_87815, undefined, t208841, uint32_t(1)); })}; invoke(t208839, NM(476), SITE(131577), t208840, uint32_t(5)); }); });
(void)({ const Value t208842 = E2_87814; ({ const Value t208843[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.4), ({ const Value t208844[] = {listed({Value(224.0), Value(214.0), Value(196.0)})}; call(mat5_87815, undefined, t208844, uint32_t(1)); })}; invoke(t208842, NM(476), SITE(131578), t208843, uint32_t(5)); }); });
(void)({ const Value t208845 = E2_87814; ({ const Value t208846[] = {listed({listed({Value((-7.4)), Value(3.3)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.4), Value(3.3)})}), ({ const Value t208847[] = {listed({Value(176.0), Value(84.0), Value(70.0)})}; call(mat5_87815, undefined, t208847, uint32_t(1)); })}; invoke(t208845, NM(562), SITE(131579), t208846, uint32_t(2)); }); });
(void)({ const Value t208848 = E2_87814; ({ const Value t208849[] = {Value((-4.0)), Value(0.8), Value(3.0), Value(1.6), ({ const Value t208850[] = {K2_87803, ({ const Value t208851 = T6_87805; ({ const Value t208852[] = {Value(2.0)}; invoke(t208851, NM(61), SITE(131580), t208852, uint32_t(1)); }); })}; call(G.pane7_3173, undefined, t208850, uint32_t(2)); })}; invoke(t208848, NM(476), SITE(131581), t208849, uint32_t(5)); }); });
(void)({ const Value t208853 = E2_87814; ({ const Value t208854[] = {Value(1.0), Value(0.8), Value(3.0), Value(1.6), ({ const Value t208855[] = {K2_87803, ({ const Value t208856 = T6_87805; ({ const Value t208857[] = {Value(3.0)}; invoke(t208856, NM(61), SITE(131582), t208857, uint32_t(1)); }); })}; call(G.pane7_3173, undefined, t208855, uint32_t(2)); })}; invoke(t208853, NM(476), SITE(131583), t208854, uint32_t(5)); }); });
{ double e_87833 = 3.0;
for (; (e_87833 >= 0.0); (e_87833 = (e_87833 - 1.0))) {
{
double z_87834 = (104.0 + (40.0 * e_87833)); double m3_87835 = ({ Value t208859 = get(K2_87803, NM(116), SITE(131584)); (num(t208859) / num(add(Value(z_87834), get(K2_87803, NM(587), SITE(131585))))); }); const Value t208860 = listOf(f14556(Value(z_87834), Value(2.3), Value(D11_87813), K2_87803, i_87804)); Value x_87836 = element(t208860, 0.0); Value y_87837 = element(t208860, 1.0);
if ((less(({ const Value t208861 = T6_87805; ({ const Value t208862[] = {Value((20.0 + e_87833))}; invoke(t208861, NM(61), SITE(131586), t208862, uint32_t(1)); }); }), Value(0.7), 0) && less(get(L5_87808, NM(65), SITE(131587)), Value(0.9), 0))) {
{
Value Q6_87838 = ({ const Value t208863[] = {K2_87803, x_87836, y_87837, Value(m3_87835), ink2_87810}; call(G.pen5_3174, undefined, t208863, uint32_t(5)); });
(void)({ const Value t208864 = Q6_87838; ({ const Value t208865[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.8), ({ const Value t208866[] = {listed({Value(70.0), Value(78.0), Value(96.0)})}; call(mat5_87815, undefined, t208866, uint32_t(1)); }), Value(false)}; invoke(t208864, NM(476), SITE(131588), t208865, uint32_t(6)); }); });
(void)({ const Value t208867 = Q6_87838; ({ const Value t208868[] = {Value(0.0), Value(1.6), Value(0.16), ({ const Value t208869[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_87815, undefined, t208869, uint32_t(1)); }), Value(false)}; invoke(t208867, NM(349), SITE(131589), t208868, uint32_t(5)); }); });
(void)({ const Value t208870 = Q6_87838; ({ const Value t208871[] = {Value((-0.2)), Value(0.7), Value(0.4), Value(0.8), ({ const Value t208872[] = {({ Value t208874 = G.SHADE_3417; element(t208874, Jmod(num(({ Value t208873 = get(i_87804, NM(492), SITE(131590)); add(t208873, Value(e_87833)); })), 6.0)); })}; call(mat5_87815, undefined, t208872, uint32_t(1)); }), Value(false)}; invoke(t208870, NM(476), SITE(131591), t208871, uint32_t(6)); }); });
(void)({ const Value t208875 = Q6_87838; ({ const Value t208876[] = {listed({listed({listed({Value(0.1), Value(1.1)}), listed({Value(2.0), Value(2.5)}), listed({Value(2.3), Value((-D11_87813))})})}), ({ const Value t208877[] = {get(K2_87803, NM(49), SITE(131592)), Value(0.5)}; call(css12_87807, undefined, t208877, uint32_t(2)); }), Value(0.7)}; invoke(t208875, NM(210), SITE(131593), t208876, uint32_t(3)); }); });
}
}
}
} }
Value F6_87816 = ({ const Value t208878[] = {K2_87803, ({ const Value t208879 = K2_87803; ({ const Value t208880[] = {get(i_87804, NM(103), SITE(131594)), Value(96.0)}; invoke(t208879, NM(592), SITE(131595), t208880, uint32_t(2)); }); }), ({ const Value t208881 = K2_87803; ({ const Value t208882[] = {Value(D11_87813), Value(96.0)}; invoke(t208881, NM(593), SITE(131596), t208882, uint32_t(2)); }); }), Value(({ Value t208883 = get(K2_87803, NM(116), SITE(131597)); (num(t208883) / num(add(Value(96.0), get(K2_87803, NM(587), SITE(131598))))); })), ink2_87810}; call(G.pen5_3174, undefined, t208878, uint32_t(5)); });
(void)({ const Value t208884 = F6_87816; ({ const Value t208885[] = {Value((-3.6)), Value((-0.1)), Value(7.2), Value(0.35), ({ const Value t208886[] = {listed({Value(170.0), Value(148.0), Value(120.0)})}; call(mat5_87815, undefined, t208886, uint32_t(1)); })}; invoke(t208884, NM(476), SITE(131599), t208885, uint32_t(5)); }); });
(void)({ const Value t208887 = F6_87816; ({ const Value t208888[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(3.2)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.2)})})}), ({ const Value t208889[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_87815, undefined, t208889, uint32_t(1)); }), Value(1.6)}; invoke(t208887, NM(210), SITE(131600), t208888, uint32_t(3)); }); });
(void)({ const Value t208890 = F6_87816; ({ const Value t208891[] = {Value((-3.6)), Value(3.0), Value(7.2), Value(0.9), ({ const Value t208892[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_87815, undefined, t208892, uint32_t(1)); })}; invoke(t208890, NM(476), SITE(131601), t208891, uint32_t(5)); }); });
(void)({ const Value t208893 = F6_87816; ({ const Value t208894[] = {({ Value t208895 = listed({TX(13340), TX(13341), TX(13342)}); element(t208895, Jmod(num(get(i_87804, NM(492), SITE(131602))), 3.0)); }), Value(0.0), Value(3.2), Value(0.62), ({ const Value t208896[] = {G.WHITE17_3410, Value(0.95)}; call(css12_87807, undefined, t208896, uint32_t(2)); })}; invoke(t208893, NM(39), SITE(131603), t208894, uint32_t(5)); }); });
(void)({ const Value t208897[] = {K2_87803, F6_87816, listed({listed({Value((-3.0)), Value(4.1)}), listed({Value(3.0), Value(4.1)})}), G.WARM18_3411}; call(G.lampRow_3234, undefined, t208897, uint32_t(4)); });
{ double e_87839 = 1.0;
for (; ({ double t208899 = e_87839; less(Value(t208899), lengthOf(Z7_87812, SITE(131604)), 0); }); (void)(e_87839 = (e_87839 + 2.0))) {
{
double m3_87840 = ({ Value t208901 = get(K2_87803, NM(116), SITE(131605)); (num(t208901) / num(({ Value t208900 = element(Z7_87812, e_87839); add(t208900, get(K2_87803, NM(587), SITE(131606))); }))); }); const Value t208902 = listOf(f14556(element(Z7_87812, e_87839), Value((-3.0)), Value((D11_87813 + 3.0)), K2_87803, i_87804)); Value x_87841 = element(t208902, 0.0); Value y_87842 = element(t208902, 1.0);
(void)({ const Value t208903[] = {K2_87803, made(SHAPE(2115), {Value(m3_87840), Value(function(w14558, "X", 0, {x_87841}, 2)), Value(function(w14559, "Y", 0, {y_87842}, 2))}), listed({listed({Value(0.0), Value(0.0)})}), G.WARM18_3411}; call(G.lampRow_3234, undefined, t208903, uint32_t(4)); });
}
} }
return undefined;
}
// function 109810
Value w14561(const Call& c) { (void)c;     Value y_87855 = c[0]; 
return listed({listed({Value((-138.0)), y_87855}), listed({Value((88.0 - ((num(y_87855) - 18.0) * 0.6))), y_87855})});
}
// strollers 110671
Value w14630(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88452 = c[0]; Value q2_88453 = c[1]; Value T6_88454 = c[2]; 
const Value t211003 = T6_88454; needObject(t211003); Value r4_88455 = get(t211003, NM(61), SITE(132834)); const Value t211007 = listOf(({ const Value t211004[] = {({ Value t211006 = get(K2_88452, NM(502), SITE(132835)); add(t211006, Value((num(({ const Value t211005[] = {Value(2.0)}; call(r4_88455, undefined, t211005, uint32_t(1)); })) * 120.0))); }), Value(1.1), Value(34.0)}; call(G.turn_3453, undefined, t211004, uint32_t(3)); })); Value at19_88456 = element(t211007, 0.0); Value dir_88457 = element(t211007, 1.0); double u_88458 = (num(at19_88456) * num(dir_88457)); double k_88459 = double(i32(num(get(q2_88453, NM(495), SITE(132836)))) & i32(63.0)); bool onsand_88460 = less(get(q2_88453, NM(493), SITE(132837)), Value(60.0), 1);
if (onsand_88460) {
{
(void)({ const Value t211008[] = {K2_88452, ({ Value t211009 = get(q2_88453, NM(103), SITE(132838)); add(t211009, Value((num(dir_88457) * u_88458))); }), get(q2_88453, NM(493), SITE(132839)), Value(k_88459), made(SHAPE(1530), {dir_88457, Value((((num(get(K2_88452, NM(502), SITE(132840))) * 1.15) + k_88459) * 4.6))})}; call(G.swim_3428, undefined, t211008, uint32_t(5)); });
(void)({ const Value t211010[] = {K2_88452, ({ Value t211011 = add(get(q2_88453, NM(103), SITE(132841)), Value(0.8)); add(t211011, Value((num(dir_88457) * u_88458))); }), Value((num(get(q2_88453, NM(493), SITE(132842))) - 0.2)), Value((k_88459 + 5.0)), made(SHAPE(2118), {dir_88457, Value(0.97), Value(((((num(get(K2_88452, NM(502), SITE(132843))) * 1.15) + k_88459) + 5.0) * 4.6))})}; call(G.swim_3428, undefined, t211010, uint32_t(5)); });
}
} else {
{
(void)({ const Value t211012[] = {K2_88452, get(q2_88453, NM(103), SITE(132844)), get(q2_88453, NM(493), SITE(132845)), Value(k_88459), dir_88457, Value(u_88458)}; call(G.walk2_3427, undefined, t211012, uint32_t(6)); });
(void)({ const Value t211013[] = {K2_88452, add(get(q2_88453, NM(103), SITE(132846)), Value(0.8)), Value((num(get(q2_88453, NM(493), SITE(132847))) - 0.2)), Value((k_88459 + 5.0)), dir_88457, Value(u_88458), made(SHAPE(2076), {Value(2.0), TX(13204)})}; call(G.walk2_3427, undefined, t211013, uint32_t(7)); });
}
}
if (less(({ const Value t211014[] = {Value(3.0)}; call(r4_88455, undefined, t211014, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t211015 = K2_88452; ({ const Value t211016[] = {TX(966), ({ Value t211017 = get(q2_88453, NM(103), SITE(132848)); add(t211017, Value((num(dir_88457) * (u_88458 + 1.8)))); }), Value((num(get(q2_88453, NM(493), SITE(132849))) - 0.3)), made(SHAPE(1914), {dir_88457, Value((num(get(K2_88452, NM(502), SITE(132850))) * 8.0)), element(listed({TX(2172), TX(13396), TX(12839)}), Jmod(k_88459, 3.0))})}; invoke(t211015, NM(1152), SITE(132851), t211016, uint32_t(4)); }); });
}
return undefined;
}
// P04 111553
Value w14705(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88927 = c[0]; Value T6_88928 = c[1]; Value t212392 = c[2]; if (t212392.undef()) t212392 = Value(1.0); Value dir_88929 = t212392; 
(void)({ const double t212393 = 0.9; set(get(K2_88927, NM(186), SITE(133811)), NM(290), Value(t212393), SITE(133812)); t212393; });
return ({ const Value t212394[] = {K2_88927, get(T6_88928, NM(477), SITE(133813)), add(get(T6_88928, NM(8), SITE(133814)), Value(1.0)), get(T6_88928, NM(302), SITE(133815)), get(T6_88928, NM(49), SITE(133816)), dir_88929}; call(G.pen5_3174, undefined, t212394, uint32_t(6)); });
}
// crawler 113165
Value w14824(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89758 = c[0]; Value i_89759 = c[1]; Value T6_89760 = c[2]; 
const Value t214901 = T6_89760; needObject(t214901); Value mat5_89761 = get(t214901, NM(559), SITE(135101)); Value r4_89762 = get(t214901, NM(61), SITE(135102)); Value m3_89763 = get(t214901, NM(302), SITE(135103)); Value u_89764 = element(({ const Value t214902[] = {({ Value t214904 = get(K2_89758, NM(502), SITE(135104)); add(t214904, Value((num(({ const Value t214903[] = {Value(1.0)}; call(r4_89762, undefined, t214903, uint32_t(1)); })) * 300.0))); }), Value(0.45), Value(60.0)}; call(G.turn_3453, undefined, t214902, uint32_t(3)); }), 0.0); Value P15_89765 = ({ const Value t214905[] = {K2_89758, ({ Value t214906 = get(T6_89760, NM(477), SITE(135105)); add(t214906, Value((num(u_89764) * num(m3_89763)))); }), add(get(T6_89760, NM(8), SITE(135106)), Value(1.0)), m3_89763, get(T6_89760, NM(49), SITE(135107))}; call(G.pen5_3174, undefined, t214905, uint32_t(5)); }); Value st6_89766 = ({ const Value t214907[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_89761, undefined, t214907, uint32_t(1)); }); Value or_89767 = ({ const Value t214908[] = {listed({Value(206.0), Value(116.0), Value(64.0)})}; call(mat5_89761, undefined, t214908, uint32_t(1)); }); Value w_89768 = ({ const Value t214909[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_89761, undefined, t214909, uint32_t(1)); });
for (Walk t214910(listed({Value((-17.0)), Value(9.0)})); t214910.next();) { Value x_89769 = t214910.now();
{
(void)({ const Value t214911 = P15_89765; ({ const Value t214912[] = {x_89769, Value(0.4), Value(9.0), Value(3.0), ({ const Value t214913[] = {listed({Value(88.0), Value(88.0), Value(86.0)})}; call(mat5_89761, undefined, t214913, uint32_t(1)); })}; invoke(t214911, NM(476), SITE(135108), t214912, uint32_t(5)); }); });
(void)({ const Value t214914 = P15_89765; ({ const Value t214915[] = {listed({listed({listed({add(x_89769, Value(0.6)), Value(1.9)}), listed({add(x_89769, Value(8.4)), Value(1.9)})})}), ({ const Value t214916[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_89761, undefined, t214916, uint32_t(1)); }), Value(1.4)}; invoke(t214914, NM(210), SITE(135109), t214915, uint32_t(3)); }); });
}
}
(void)({ const Value t214917 = P15_89765; ({ const Value t214918[] = {Value((-20.0)), Value(3.4), Value(40.0), Value(4.0), st6_89766}; invoke(t214917, NM(476), SITE(135110), t214918, uint32_t(5)); }); });
(void)({ const Value t214919 = P15_89765; ({ const Value t214920[] = {Value((-24.0)), Value(7.4), Value(48.0), Value(7.6), st6_89766}; invoke(t214919, NM(476), SITE(135111), t214920, uint32_t(5)); }); });
if (less(m3_89763, Value(0.7), 1)) {
(void)({ const Value t214921 = P15_89765; ({ const Value t214922[] = {({ const Value t214923[] = {P15_89765, Value((-24.0)), Value(24.0), Value(8.0), Value(7.4), Value(15.0)}; call(G.rows__3524, undefined, t214923, uint32_t(6)); }), ({ const Value t214924[] = {K2_89758, Value(0.2)}; call(G.dark3_3486, undefined, t214924, uint32_t(2)); }), Value(0.8)}; invoke(t214921, NM(210), SITE(135112), t214922, uint32_t(3)); }); });
}
(void)({ const Value t214925 = P15_89765; ({ const Value t214926[] = {({ Arr* t214927 = array(4); t214927->push(listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-18.0)), Value(112.0)})})); t214927->push(listed({listed({Value((-9.0)), Value(15.0)}), listed({Value((-9.0)), Value(112.0)})})); spread(t214927, ({ const Value t214928 = global(NM(122), SITE(135113)); ({ const Value t214929[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14825, "", 2, {}, 2))}; invoke(t214928, NM(123), SITE(135114), t214929, uint32_t(2)); }); })); spread(t214927, ({ const Value t214930 = global(NM(122), SITE(135115)); ({ const Value t214931[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w14826, "", 2, {}, 2))}; invoke(t214930, NM(123), SITE(135116), t214931, uint32_t(2)); }); })); Value{t214927}; }), st6_89766, Value(Jmax(1.1, (0.9 * num(m3_89763))))}; invoke(t214925, NM(210), SITE(135117), t214926, uint32_t(3)); }); });
(void)({ const Value t214932 = P15_89765; ({ const Value t214933[] = {listed({listed({listed({Value((-9.0)), Value(86.0)}), listed({Value(3.0), Value(86.0)})}), listed({listed({Value((-9.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)})}), listed({listed({Value((-9.0)), Value(38.0)}), listed({Value(2.0), Value(38.0)})})}), st6_89766, Value(Jmax(1.1, (1.2 * num(m3_89763))))}; invoke(t214932, NM(210), SITE(135118), t214933, uint32_t(3)); }); });
(void)({ const Value t214934 = P15_89765; ({ const Value t214935[] = {listed({listed({Value(1.5), Value(15.0)}), listed({Value(1.5), Value(74.0)}), listed({Value(2.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), or_89767}; invoke(t214934, NM(562), SITE(135119), t214935, uint32_t(2)); }); });
(void)({ const Value t214936 = P15_89765; ({ const Value t214937[] = {listed({listed({Value(2.6), Value(80.0)}), listed({Value(3.6), Value(92.0)}), listed({Value(5.2), Value(98.0)}), listed({Value(8.0), Value(98.0)}), listed({Value(9.6), Value(92.0)}), listed({Value(10.6), Value(80.0)})}), w_89768}; invoke(t214936, NM(562), SITE(135120), t214937, uint32_t(2)); }); });
(void)({ const Value t214938 = P15_89765; ({ const Value t214939[] = {listed({listed({Value(5.2), Value(98.0)}), listed({Value(6.1), Value(106.0)}), listed({Value(6.6), Value(113.0)}), listed({Value(7.1), Value(106.0)}), listed({Value(8.0), Value(98.0)})}), w_89768}; invoke(t214938, NM(562), SITE(135121), t214939, uint32_t(2)); }); });
for (Walk t214940(listed({Value((-2.6)), Value(11.9)})); t214940.next();) { Value x_89774 = t214940.now();
{
(void)({ const Value t214941 = P15_89765; ({ const Value t214942[] = {x_89774, Value(15.0), Value(3.9), Value(50.0), w_89768}; invoke(t214941, NM(476), SITE(135122), t214942, uint32_t(5)); }); });
(void)({ const Value t214943 = P15_89765; ({ const Value t214944[] = {listed({listed({x_89774, Value(65.0)}), listed({add(x_89774, Value(1.95)), Value(71.0)}), listed({add(x_89774, Value(3.9)), Value(65.0)})}), w_89768}; invoke(t214943, NM(562), SITE(135123), t214944, uint32_t(2)); }); });
(void)({ const Value t214945 = P15_89765; ({ const Value t214946[] = {x_89774, Value(40.0), Value(3.9), Value(1.4), ({ const Value t214947[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_89761, undefined, t214947, uint32_t(1)); }), Value(false)}; invoke(t214945, NM(476), SITE(135124), t214946, uint32_t(6)); }); });
}
}
(void)({ const Value t214948 = P15_89765; ({ const Value t214949[] = {listed({listed({Value(8.6), Value(15.0)}), listed({Value(8.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), ({ const Value t214950[] = {K2_89758, Value(0.1)}; call(G.dark3_3486, undefined, t214950, uint32_t(2)); }), Value(false)}; invoke(t214948, NM(562), SITE(135125), t214949, uint32_t(3)); }); });
(void)({ const Value t214951 = P15_89765; ({ const Value t214952[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(60.0), Value((-1.0))})}), ({ const Value t214953[] = {listed({Value(190.0), Value(178.0), Value(152.0)})}; call(mat5_89761, undefined, t214953, uint32_t(1)); }), Value(false)}; invoke(t214951, NM(562), SITE(135126), t214952, uint32_t(3)); }); });
if (less(get(get(K2_89758, NM(207), SITE(135127)), NM(65), SITE(135128)), Value(0.01), 1)) {
{
(void)({ const Value t214954[] = {K2_89758, ({ const Value t214955 = P15_89765; ({ const Value t214956[] = {Value(5.0)}; invoke(t214955, NM(477), SITE(135129), t214956, uint32_t(1)); }); }), ({ const Value t214957 = P15_89765; ({ const Value t214958[] = {Value(50.0)}; invoke(t214957, NM(560), SITE(135130), t214958, uint32_t(1)); }); }), Value((56.0 * num(m3_89763))), listed({Value(240.0), Value(240.0), Value(226.0)}), Value((0.5 * num(get(get(K2_89758, NM(207), SITE(135131)), NM(65), SITE(135132)))))}; call(G.glow3_3175, undefined, t214954, uint32_t(6)); });
(void)({ const Value t214959[] = {K2_89758, P15_89765, listed({listed({Value((-18.0)), Value(113.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value(24.0), Value(15.0)}), listed({Value((-13.5)), Value(60.0)})}), G.RED15_3479}; call(G.lampRow_3234, undefined, t214959, uint32_t(4)); });
}
}
return undefined;
}
// under 115278
Value w15004(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90441 = c[0]; const Value t216569 = c[1]; needObject(t216569); Value put7_90442 = get(t216569, NM(716), SITE(136125)); Value r4_90443 = get(t216569, NM(61), SITE(136126)); Value seed2_90444 = get(t216569, NM(492), SITE(136127)); Value name_90445 = get(t216569, NM(91), SITE(136128)); Value fuel2_90446 = get(t216569, NM(710), SITE(136129)); 
double a2_90447 = (900.0 + (200.0 * num(call(r4_90443, undefined, nullptr, uint32_t(0))))); double b_90448 = ({ double t216570 = (num(get(c2_90441, NM(207), SITE(136130))) - 900.0); (t216570 - (200.0 * num(call(r4_90443, undefined, nullptr, uint32_t(0))))); }); Value n3_90449 = ({ const Value t216571[] = {Value(Jround(((b_90448 - a2_90447) / 3300.0))), Value(2.0), Value(4.0)}; call(G.clamp4_264, undefined, t216571, uint32_t(3)); }); Value rest5_90450 = ({ const Value t216572 = G.KINDS9_3602; ({ const Value t216573[] = {Value(function(w15005, "", 1, {}, 2))}; invoke(t216572, NM(70), SITE(136131), t216573, uint32_t(1)); }); });
{ double i_90459 = (num(lengthOf(rest5_90450, SITE(136132))) - 1.0);
for (; (i_90459 > 0.0); (i_90459 = (i_90459 - 1.0))) {
{
double k_90460 = std::floor(({ Value t216575 = call(r4_90443, undefined, nullptr, uint32_t(0)); (num(t216575) * (i_90459 + 1.0)); }));
(void)({ const Value t216576 = listed({element(rest5_90450, k_90460), element(rest5_90450, i_90459)}); const Value t216577 = listOf(t216576); ({ const Value t216578 = element(t216577, 0.0); put(rest5_90450, Value(i_90459), t216578); t216578; }); ({ const Value t216579 = element(t216577, 1.0); put(rest5_90450, Value(k_90460), t216579); t216579; }); t216576; });
}
} }
Value list5_90451 = ({ const Value t216580 = rest5_90450; ({ const Value t216581[] = {Value(0.0), Value((num(n3_90449) - 1.0))}; invoke(t216580, NM(74), SITE(136133), t216581, uint32_t(2)); }); });
(void)({ const Value t216582 = list5_90451; ({ const Value t216583[] = {Value(std::floor((num(call(r4_90443, undefined, nullptr, uint32_t(0))) * num(n3_90449)))), Value(0.0), TX(601)}; invoke(t216582, NM(526), SITE(136134), t216583, uint32_t(3)); }); });
double free4_90452 = ({ double t216585 = ((b_90448 - a2_90447) - (2.0 * G.IN2_3599)); (t216585 - ({ double t216584 = (num(n3_90449) - 1.0); (t216584 * G.WALL4_3600); })); }); Value sum5_90453 = ({ const Value t216586 = list5_90451; ({ const Value t216587[] = {Value(function(w15006, "", 2, {}, 2)), Value(0.0)}; invoke(t216586, NM(132), SITE(136135), t216587, uint32_t(2)); }); }); Value halls_90454 = Value(array());
Box* x_90455 = box(Value((a2_90447 + G.IN2_3599)));
(void)({ const Value t216588 = list5_90451; ({ const Value t216589[] = {Value(function(w15007, "", 2, {Value(free4_90452), sum5_90453, halls_90454, c2_90441, Value(reinterpret_cast<uint64_t>(x_90455), 0), seed2_90444}, 2))}; invoke(t216588, NM(21), SITE(136136), t216589, uint32_t(1)); }); });
Value t_90456 = ({ const Value t216590[] = {TX(61), Value(a2_90447), made(SHAPE(2138), {Value((b_90448 - a2_90447)), add(get(c2_90441, NM(486), SITE(136137)), Value(b_90448)), call(name_90445, undefined, nullptr, uint32_t(0)), halls_90454, Value(std::floor((num(call(r4_90443, undefined, nullptr, uint32_t(0))) * 3.0)))})}; call(put7_90442, undefined, t216590, uint32_t(3)); });
(void)({ const Value t216591 = t_90456; set(c2_90441, NM(176), t216591, SITE(136138)); t216591; });
(void)({ const Value t216592 = f3370(t_90456, TX(1966)); set(t_90456, NM(3333), t216592, SITE(136139)); t216592; });
Value h4_90457 = ({ const Value t216593 = halls_90454; ({ const Value t216594[] = {Value(function(w15008, "", 1, {}, 2))}; invoke(t216593, NM(208), SITE(136140), t216594, uint32_t(1)); }); });
(void)({ const Value t216595[] = {Value(({ Value t216597 = ({ const Value t216596[] = {get(h4_90457, NM(60), SITE(136141)), get(h4_90457, NM(129), SITE(136142)), Value((0.36 + (0.28 * num(call(r4_90443, undefined, nullptr, uint32_t(0))))))}; call(G.mix3_265, undefined, t216596, uint32_t(3)); }); (num(t216597) - num(get(c2_90441, NM(486), SITE(136143)))); })), TX(1966)}; call(fuel2_90446, undefined, t216595, uint32_t(2)); });
return t_90456;
}
// function 115279
Value w15005(const Call& c) { (void)c;     Value k_90458 = c[0]; 
return Value(!equal(k_90458, TX(601)));
}
// hall 115789
Value w15072(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90790 = c[0]; Value w_90791 = c[1]; Value h4_90792 = c[2]; Value sd_90793 = c[3]; 
double n3_90794 = 4.0; double W9_90795 = (num(w_90791) / n3_90794);
(void)({ const Value t217179 = B14_90790; ({ const Value t217180[] = {Value(((-num(w_90791)) / 2.0)), Value(0.0), w_90791, Value((num(h4_90792) * 0.72)), ({ Value t217181 = G.STONE3_3631; element(t217181, Jmod(num(add(sd_90793, Value(3.0))), 5.0)); })}; invoke(t217179, NM(476), SITE(136474), t217180, uint32_t(5)); }); });
{ double i_90796 = 0.0;
for (; (i_90796 < n3_90794); (i_90796 = (i_90796 + 1.0))) {
{
double x_90797 = ({ double t217183 = ((-num(w_90791)) / 2.0); (t217183 + (i_90796 * W9_90795)); });
(void)({ const Value t217184 = B14_90790; ({ const Value t217185[] = {listed({listed({Value(x_90797), Value((num(h4_90792) * 0.72))}), listed({Value((x_90797 + (W9_90795 * 0.2))), h4_90792}), listed({Value((x_90797 + W9_90795)), Value((num(h4_90792) * 0.72))})}), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t217184, NM(562), SITE(136475), t217185, uint32_t(2)); }); });
(void)({ const Value t217186 = B14_90790; ({ const Value t217187[] = {listed({listed({Value((x_90797 + 0.4)), Value((num(h4_90792) * 0.74))}), listed({Value((x_90797 + (W9_90795 * 0.2))), Value((num(h4_90792) * 0.97))}), listed({Value((x_90797 + (W9_90795 * 0.26))), Value((num(h4_90792) * 0.92))}), listed({Value((x_90797 + (W9_90795 * 0.1))), Value((num(h4_90792) * 0.74))})}), ({ const Value t217188 = B14_90790; ({ const Value t217189[] = {G.WARM21_3624, Value(0.9), Value(0.3)}; invoke(t217188, NM(220), SITE(136476), t217189, uint32_t(3)); }); }), Value(0.0)}; invoke(t217186, NM(562), SITE(136477), t217187, uint32_t(3)); }); });
}
} }
(void)({ const Value t217190 = B14_90790; ({ const Value t217191[] = {Value((((-num(w_90791)) / 2.0) + 1.0)), Value(((num(w_90791) / 2.0) - 1.0)), Value((num(h4_90792) * 0.4)), Value((num(h4_90792) * 0.66)), Value(4.0), Value((num(h4_90792) * 0.13)), Value(0.8), Value(0.6), sd_90793, Value(0.86)}; invoke(t217190, NM(1730), SITE(136478), t217191, uint32_t(10)); }); });
{ double i_90798 = 0.0;
for (; (i_90798 < 3.0); (i_90798 = (i_90798 + 1.0))) {
{
double x_90799 = ({ double t217193 = ((-num(w_90791)) * 0.36); (t217193 + ((i_90798 * num(w_90791)) * 0.3)); });
(void)({ const Value t217194 = B14_90790; ({ const Value t217195[] = {Value(x_90799), Value(0.0), Value((num(w_90791) * 0.16)), Value((num(h4_90792) * 0.3)), ({ const Value t217196 = B14_90790; ({ const Value t217197[] = {G.AMBER_3628, Value(0.8), Value(0.25)}; invoke(t217196, NM(220), SITE(136479), t217197, uint32_t(3)); }); }), Value(0.5)}; invoke(t217194, NM(476), SITE(136480), t217195, uint32_t(6)); }); });
}
} }
(void)({ const Value t217198 = B14_90790; ({ const Value t217199[] = {add(TX(13567), Value((1.0 + Jmod(num(sd_90793), 9.0)))), Value((num(w_90791) * 0.22)), Value((num(h4_90792) * 0.52)), Value((num(h4_90792) * 0.12)), G.WARM21_3624}; invoke(t217198, NM(39), SITE(136481), t217199, uint32_t(5)); }); });
return undefined;
}
// garden 116120
Value w15105(const Call& c) { (void)c;     Value r4_91031 = c[0]; 
return Value((less(r4_91031, Value(0.45), 0) ? 8.0 : 5.2));
}
// p 119269
Value f15290(Value z_91651, Value h4_91652, Value d_91653, Value K2_91647, Value X_91648, Value G22_91649) { if (missing(d_91653)) d_91653 = Value(0.0); 
return listed({({ const Value t219083 = K2_91647; ({ const Value t219084[] = {add(X_91648, d_91653), z_91651}; invoke(t219083, NM(592), SITE(137523), t219084, uint32_t(2)); }); }), ({ const Value t219085 = K2_91647; ({ const Value t219086[] = {add(G22_91649, h4_91652), z_91651}; invoke(t219085, NM(593), SITE(137524), t219086, uint32_t(2)); }); })});
}
Value w15290(const Call& c) { (void)c; const Value K2_91647 = c.fn->held_()[0]; const Value X_91648 = c.fn->held_()[1]; const Value G22_91649 = c.fn->held_()[2]; return Value(f15290(c[0], c[1], c[2], K2_91647, X_91648, G22_91649)); }
// cliffhomes 119680
Value w15320(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91768 = c[0]; Value i_91769 = c[1]; Value T6_91770 = c[2]; 
Value P15_91771 = ({ const Value t219324[] = {K2_91768, i_91769, T6_91770}; call(G.begin2_3838, undefined, t219324, uint32_t(3)); }); Value mat5_91772 = ({ const Value t219325[] = {K2_91768, T6_91770}; call(G.matOf_3855, undefined, t219325, uint32_t(2)); }); const Value t219326 = K2_91768; needObject(t219326); Value c2_91773 = get(t219326, NM(186), SITE(137672)); Value L5_91774 = get(t219326, NM(207), SITE(137673)); Value r4_91775 = get(T6_91770, NM(61), SITE(137674)); Value rock3_91776 = ({ const Value t219327 = K2_91768; ({ const Value t219328[] = {get(i_91769, NM(493), SITE(137675)), get(K2_91768, NM(640), SITE(137676))}; invoke(t219327, NM(372), SITE(137677), t219328, uint32_t(2)); }); }); Value edge7_91777 = listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-30.0)), Value(66.0), Value(0.0), Value(58.0)}), listed({Value(36.0), Value(62.0), Value(62.0), Value(40.0)}), listed({Value(88.0), Value(28.0), Value(122.0), Value((-3.0))})});
(void)({ const Value t219329 = P15_91771; ({ const Value t219330[] = {edge7_91777, ({ const Value t219331 = K2_91768; ({ const Value t219332[] = {({ const Value t219333 = K2_91768; ({ const Value t219334[] = {rock3_91776, G.BLACK19_3786, Value(0.05)}; invoke(t219333, NM(556), SITE(137678), t219334, uint32_t(3)); }); })}; invoke(t219331, NM(555), SITE(137679), t219332, uint32_t(1)); }); }), Value(false)}; invoke(t219329, NM(747), SITE(137680), t219330, uint32_t(3)); }); });
(void)({ const Value t219335 = P15_91771; ({ const Value t219336[] = {edge7_91777, null}; invoke(t219335, NM(747), SITE(137681), t219336, uint32_t(2)); }); });
(void)({ const Value t219337 = P15_91771; ({ const Value t219338[] = {listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-70.0)), Value(30.0), Value((-74.0)), Value((-3.0))})}), ({ const Value t219339 = K2_91768; ({ const Value t219340[] = {({ const Value t219341 = K2_91768; ({ const Value t219342[] = {rock3_91776, G.BLACK19_3786, Value(((0.3 * num(get(L5_91774, NM(576), SITE(137682)))) + 0.1))}; invoke(t219341, NM(556), SITE(137683), t219342, uint32_t(3)); }); })}; invoke(t219339, NM(555), SITE(137684), t219340, uint32_t(1)); }); }), Value(false)}; invoke(t219337, NM(747), SITE(137685), t219338, uint32_t(3)); }); });
{ double j_91780 = 0.0;
for (; (j_91780 < 4.0); (j_91780 = (j_91780 + 1.0))) {
{
double y_91781 = (7.0 + (j_91780 * 11.0)); double a2_91782 = ({ double t219345 = ((-70.0) + (9.0 * j_91780)); (t219345 + (8.0 * num(({ const Value t219344[] = {Value(j_91780)}; call(r4_91775, undefined, t219344, uint32_t(1)); })))); }); double b_91783 = ({ double t219347 = (66.0 - (9.0 * j_91780)); (t219347 - (9.0 * num(({ const Value t219346[] = {Value((j_91780 + 4.0))}; call(r4_91775, undefined, t219346, uint32_t(1)); })))); });
(void)({ const Value t219348 = P15_91771; ({ const Value t219349[] = {Value(a2_91782), Value((y_91781 - 1.2)), Value((b_91783 - a2_91782)), Value(1.2), ({ const Value t219350[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; call(mat5_91772, undefined, t219350, uint32_t(1)); })}; invoke(t219348, NM(476), SITE(137686), t219349, uint32_t(5)); }); });
{ double x_91784 = (a2_91782 + 1.0);
for (; (x_91784 < (b_91783 - 5.0)); (void)(x_91784 = (x_91784 + 7.4))) {
{
Value q2_91785 = ({ const Value t219352[] = {get(i_91769, NM(492), SITE(137687)), Value(j_91780), Value(double(i32(x_91784) | i32(0.0)))}; call(G.hash_268, undefined, t219352, uint32_t(3)); });
if (less(q2_91785, Value(0.24), 0)) {
continue;
}
(void)({ const Value t219353 = P15_91771; ({ const Value t219354[] = {listed({listed({Value(x_91784), Value(y_91781)}), listed({Value(x_91784), Value((y_91781 + 5.4)), Value((x_91784 + 2.8)), Value((y_91781 + 5.6))}), listed({Value((x_91784 + 5.6)), Value((y_91781 + 5.4)), Value((x_91784 + 5.6)), Value(y_91781)})}), ({ const Value t219355 = K2_91768; ({ const Value t219356[] = {({ const Value t219357 = K2_91768; ({ const Value t219358[] = {({ const Value t219359 = mat5_91772; ({ const Value t219360[] = {(less(q2_91785, Value(0.5), 0) ? listed({Value(96.0), Value(122.0), Value(104.0)}) : listed({Value(84.0), Value(98.0), Value(110.0)}))}; invoke(t219359, NM(1750), SITE(137688), t219360, uint32_t(1)); }); }), (less(q2_91785, Value(0.5), 0) ? listed({Value(170.0), Value(226.0), Value(170.0)}) : G.WARM21_3624), Value((0.75 * num(({ const Value t219361 = L5_91774; ({ const Value t219362[] = {q2_91785, Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t219361, NM(220), SITE(137689), t219362, uint32_t(4)); }); }))))}; invoke(t219357, NM(556), SITE(137690), t219358, uint32_t(3)); }); })}; invoke(t219355, NM(555), SITE(137691), t219356, uint32_t(1)); }); })}; invoke(t219353, NM(747), SITE(137692), t219354, uint32_t(2)); }); });
}
} }
}
} }
double u_91778 = Jmod(num(({ double t219364 = (num(get(K2_91768, NM(502), SITE(137693))) * 0.06); add(Value(t219364), ({ const Value t219363[] = {Value(9.0)}; call(r4_91775, undefined, t219363, uint32_t(1)); })); })), 2.0); double h4_91779 = (44.0 * num(({ const Value t219365[] = {Value(((u_91778 < 1.0) ? u_91778 : (2.0 - u_91778))), Value(0.15), Value(0.85)}; call(G.ease_267, undefined, t219365, uint32_t(3)); })));
(void)({ const Value t219366 = P15_91771; ({ const Value t219367[] = {listed({listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(48.0)})})}), ({ const Value t219368[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_91772, undefined, t219368, uint32_t(1)); }), Value(1.4)}; invoke(t219366, NM(210), SITE(137694), t219367, uint32_t(3)); }); });
(void)({ const Value t219369 = P15_91771; ({ const Value t219370[] = {Value(6.4), Value(h4_91779), Value(3.2), Value(3.6), ({ const Value t219371 = K2_91768; ({ const Value t219372[] = {G.WARM21_3624, Value(0.9)}; invoke(t219371, NM(555), SITE(137695), t219372, uint32_t(2)); }); })}; invoke(t219369, NM(476), SITE(137696), t219370, uint32_t(5)); }); });
if (less(get(L5_91774, NM(65), SITE(137697)), Value(0.02), 1)) {
(void)({ const Value t219373[] = {K2_91768, ({ const Value t219374 = P15_91771; ({ const Value t219375[] = {Value(0.0)}; invoke(t219374, NM(477), SITE(137698), t219375, uint32_t(1)); }); }), ({ const Value t219376 = P15_91771; ({ const Value t219377[] = {Value(22.0)}; invoke(t219376, NM(560), SITE(137699), t219377, uint32_t(1)); }); }), Value((80.0 * num(get(P15_91771, NM(302), SITE(137700))))), G.WARM21_3624, Value((0.2 * num(get(L5_91774, NM(65), SITE(137701)))))}; call(G.glow3_3175, undefined, t219373, uint32_t(6)); });
}
(void)({ const double t219378 = 1.0; set(c2_91773, NM(30), Value(t219378), SITE(137702)); t219378; });
return undefined;
}
// doors2 120323
Value w15368(const Call& c) { (void)c;     Value K2_92136 = c[0]; Value i_92137 = c[1]; 
Value L5_92138 = get(get(get(K2_92136, NM(500), SITE(138347)), NM(104), SITE(138348)), NM(1083), SITE(138349)); Value l_92139 = (truthy(({ const Value t220534 = ({ Value t220531; t220531 = ({ const Value t220532 = L5_92138; if (t220532.none()) goto L220530; get(t220532, NM(1136), SITE(138351)); }); L220530: t220531; }); !truthy(t220534) ? t220534 : Value((std::fabs(({ Value t220533 = get(get(L5_92138, NM(1136), SITE(138352)), NM(103), SITE(138353)); (num(t220533) - num(get(i_92137, NM(103), SITE(138354)))); })) < 1.0)); })) ? ({ const Value t220529 = L5_92138; invoke(t220529, NM(292), SITE(138350), nullptr, uint32_t(0)); }) : Value(array()));
return Value(function(w15369, "", 1, {l_92139}, 2));
}
// turn2 120496
Value w15377(const Call& c) { (void)c;     Value t_92162 = c[0]; Value v_92163 = c[1]; Value half6_92164 = c[2]; 
double T6_92165 = ((2.0 * num(half6_92164)) / num(v_92163)); double q2_92166 = Jmod((Jmod((num(t_92162) / T6_92165), 2.0) + 2.0), 2.0);
return ((q2_92166 < 1.0) ? listed({Value((((q2_92166 * 2.0) - 1.0) * num(half6_92164))), Value(1.0)}) : listed({Value(((3.0 - (q2_92166 * 2.0)) * num(half6_92164))), Value((-1.0))}));
}
// function 121213
Value w15426(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_92466 = c.fn->held_()[0];  Value v_92471 = c[0]; 
return ({ const Value t221355 = ({ const Value t221354[] = {K2_92466}; call(G.near6_3171, undefined, t221354, uint32_t(1)); }); ({ const Value t221356[] = {v_92471}; call(t221355, undefined, t221356, uint32_t(1)); }); });
}
// pair2 123292
Value w15581(const Call& c) { (void)c;     Value K2_93265 = c[0]; Value X_93266 = c[1]; Value G22_93267 = c[2]; Value p_93268 = c[3]; Value q2_93269 = c[4]; 
if (({ Value t222771 = add(X_93266, Value((num(G22_93267) / 2.0))); less(t222771, get(K2_93265, NM(103), SITE(139584)), 0); })) {
{
(void)call(p_93268, undefined, nullptr, uint32_t(0));
(void)call(q2_93269, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)call(q2_93269, undefined, nullptr, uint32_t(0));
(void)call(p_93268, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// neon 123302
Value w15582(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93270 = c[0]; Value P15_93271 = c[1]; Value r4_93272 = c[2]; Value i_93273 = c[3]; Value G22_93274 = c[4]; Value X_93275 = c[5]; 
Value u_93276 = ({ const Value t222772[] = {Value(1.0)}; call(r4_93272, undefined, t222772, uint32_t(1)); }); double n3_93277 = (std::fabs(num(i_93273)) * 4.0);
if (less(u_93276, Value(0.1), 0)) {
{
(void)({ const Value t222773[] = {K2_93270, P15_93271, r4_93272, i_93273, G22_93274, X_93275}; call(G.cornershrineOr_3988, undefined, t222773, uint32_t(6)); });
return undefined;
}
}
if (less(u_93276, Value(0.24), 0)) {
{
(void)({ const Value t222774[] = {K2_93270, P15_93271, Value(0.2), Value((num(G22_93274) - 0.4)), i_93273, X_93275, Value((5.0 + double(i32((num(({ const Value t222775[] = {Value(2.0)}; call(r4_93272, undefined, t222775, uint32_t(1)); })) * 5.0)) | i32(0.0))))}; call(G.office_3984, undefined, t222774, uint32_t(7)); });
(void)f3851(K2_93270, P15_93271, 2.0, 9.0, (num(G22_93274) - 4.0), 8.5, i_93273);
return undefined;
}
}

if (less(u_93276, Value(0.8), 0)) {
{
double w_93280 = (less(u_93276, Value(0.5), 0) ? 0.42 : 0.5);
(void)({ const Value t222776[] = {K2_93270, X_93275, G22_93274, Value(function(w15584, "", 0, {K2_93270, P15_93271, G22_93274, Value(w_93280), Value(n3_93277), X_93275}, 2)), Value(function(w15585, "", 0, {K2_93270, P15_93271, G22_93274, Value(w_93280), Value(n3_93277), X_93275}, 2))}; call(G.pair2_3986, undefined, t222776, uint32_t(5)); });
}
} else {
(void)({ const Value t222777[] = {K2_93270, P15_93271, Value(0.0), G22_93274, Value((n3_93277 + 1.0)), X_93275, made(SHAPE(2206), {Value((7.0 + double(i32((num(({ const Value t222778[] = {Value(3.0)}; call(r4_93272, undefined, t222778, uint32_t(1)); })) * 6.0)) | i32(0.0))))})}; call(G.pencil_3982, undefined, t222777, uint32_t(7)); });
}
return undefined;
}
// konbini 124225
Value w15629(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93484 = c[0]; Value i_93485 = c[1]; Value T6_93486 = c[2]; 
const Value t223073 = T6_93486; needObject(t223073); Value r4_93487 = get(t223073, NM(61), SITE(139712)); Value P15_93488 = ({ const Value t223074[] = {K2_93484, T6_93486}; call(G.at10_4012, undefined, t223074, uint32_t(2)); }); Value f3_93489 = ({ const Value t223075[] = {K2_93484}; call(G.near6_3171, undefined, t223075, uint32_t(1)); }); double w_93490 = (14.0 + (3.0 * num(({ const Value t223076[] = {Value(1.0)}; call(r4_93487, undefined, t223076, uint32_t(1)); })))); Value s2_93491 = get(i_93485, NM(492), SITE(139713));
(void)({ const Value t223077 = P15_93488; ({ const Value t223078[] = {listed({listed({Value((-19.0)), Value((-0.1))}), listed({Value(19.0), Value((-0.1))}), listed({Value(20.6), Value((-1.3))}), listed({Value((-20.6)), Value((-1.3))})}), ({ const Value t223079[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; call(f3_93489, undefined, t223079, uint32_t(1)); }), Value(false)}; invoke(t223077, NM(562), SITE(139714), t223078, uint32_t(3)); }); });
(void)({ Value t223080 = get(i_93485, NM(103), SITE(139715)); f3940(K2_93484, P15_93488, ((-w_93490) / 2.0), w_93490, s2_93491, t223080, get(i_93485, NM(493), SITE(139716))); });
const Value t223083 = listOf(({ Value t223082 = G.KONBINI_4019; element(t223082, ({ const Value t223081[] = {s2_93491, Value(4.0)}; call(G.mod2_3958, undefined, t223081, uint32_t(2)); })); })); Value st6_93492 = element(t223083, 1.0);
(void)({ const Value t223084 = P15_93488; ({ const Value t223085[] = {listed({listed({listed({Value(((w_93490 / 2.0) + 4.4)), Value(0.0)}), listed({Value(((w_93490 / 2.0) + 4.4)), Value(5.4)})})}), ({ const Value t223086[] = {listed({Value(180.0), Value(182.0), Value(184.0)})}; call(f3_93489, undefined, t223086, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P15_93488, NM(302), SITE(139717))))))}; invoke(t223084, NM(210), SITE(139718), t223085, uint32_t(3)); }); });
(void)({ const Value t223087 = st6_93492; ({ const Value t223088[] = {Value(function(w15630, "", 2, {P15_93488, Value(w_93490), K2_93484}, 2))}; invoke(t223087, NM(21), SITE(139719), t223088, uint32_t(1)); }); });
(void)({ const Value t223089 = P15_93488; ({ const Value t223090[] = {Value(((w_93490 / 2.0) + 3.1)), Value(5.92), Value(2.6), Value(1.62), null}; invoke(t223089, NM(476), SITE(139720), t223090, uint32_t(5)); }); });
(void)({ const Value t223091 = P15_93488; ({ const Value t223092[] = {element(({ Value t223094 = G.KONBINI_4019; element(t223094, ({ const Value t223093[] = {s2_93491, Value(4.0)}; call(G.mod2_3958, undefined, t223093, uint32_t(2)); })); }), 0.0), Value(((w_93490 / 2.0) + 4.4)), Value(6.5), Value(0.52), ({ const Value t223095 = K2_93484; ({ const Value t223096[] = {element(st6_93492, 0.0), Value(0.98)}; invoke(t223095, NM(555), SITE(139721), t223096, uint32_t(2)); }); })}; invoke(t223091, NM(39), SITE(139722), t223092, uint32_t(5)); }); });
(void)({ const Value t223097[] = {K2_93484, P15_93488, Value(((w_93490 / 2.0) + 3.4)), Value(5.0), Value(2.0), Value(0.7), TX(13677), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(613), {Value(0.8), listed({Value(60.0), Value(60.0), Value(66.0)})})}; call(G.plate5_3910, undefined, t223097, uint32_t(9)); });
(void)({ const Value t223098[] = {K2_93484, P15_93488, Value(((w_93490 / 2.0) + 3.1)), Value(5.0), Value(2.6), Value(2.6), element(st6_93492, 0.0), Value(0.5)}; call(G.halo4_3909, undefined, t223098, uint32_t(8)); });
for (Walk t223099(listed({listed({Value((((-w_93490) / 2.0) - 3.4)), Value(0.0)}), listed({Value(1.6), Value(1.0)}), listed({Value(((w_93490 / 2.0) + 1.0)), Value(2.0)})})); t223099.next();) { const Value t223100 = listOf(t223099.now()); Value a2_93495 = element(t223100, 0.0); Value k_93496 = element(t223100, 1.0);
if (less(({ const Value t223101[] = {add(Value(10.0), k_93496)}; call(r4_93487, undefined, t223101, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t223102[] = {K2_93484, add(get(i_93485, NM(103), SITE(139723)), a2_93495), Value((num(get(i_93485, NM(493), SITE(139724))) - 3.2)), ({ Value t223104 = listed({TX(2437), TX(2438), TX(2440), TX(2528), TX(137), TX(2493)}); element(t223104, double(i32((num(({ const Value t223103[] = {add(Value(14.0), k_93496)}; call(r4_93487, undefined, t223103, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((less(({ const Value t223105[] = {add(Value(18.0), k_93496)}; call(r4_93487, undefined, t223105, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), add(s2_93491, k_93496)}; call(G.park3_4015, undefined, t223102, uint32_t(6)); });
}
}
return undefined;
}
// truckshow 126698
Value w15810(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94768 = c[0]; Value q2_94769 = c[1]; Value T6_94770 = c[2]; 
Value H7_94771 = get(get(K2_94768, NM(500), SITE(141749)), NM(42), SITE(141750)); Value P15_94772 = get(get(get(get(K2_94768, NM(500), SITE(141751)), NM(104), SITE(141752)), NM(827), SITE(141753)), NM(193), SITE(141754));
{ double e_94773 = 0.0;
for (; (e_94773 < 1.0); (e_94773 = (e_94773 + 1.0))) {
(void)({ const Value t226861 = K2_94768; ({ const Value t226862[] = {made(SHAPE(563), {TX(13786), add(Value(40.0), ({ const Value t226863[] = {get(q2_94769, NM(495), SITE(141755)), Value(60.0)}; call(G.mod2_3958, undefined, t226863, uint32_t(2)); })), ({ Value t226864 = get(q2_94769, NM(103), SITE(141756)); add(t226864, Value((e_94773 * 14.0))); }), Value(1.0), Value(0.0), Value(12.2), element(P15_94772, ({ const Value t226865[] = {get(q2_94769, NM(495), SITE(141757)), lengthOf(P15_94772, SITE(141758))}; call(G.mod2_3958, undefined, t226865, uint32_t(2)); })), Value(0.0), Value(0.0)}), get(q2_94769, NM(493), SITE(141759)), H7_94771}; invoke(t226861, NM(1596), SITE(141760), t226862, uint32_t(3)); }); });
} }
return undefined;
}
// function 127311
Value w15878(const Call& c) { (void)c;   const Value K2_95172 = c.fn->held_()[0]; const Value n3_95173 = c.fn->held_()[1]; const Value z_95174 = c.fn->held_()[2]; const Value i0_95175 = c.fn->held_()[3]; const Value N8_95176 = c.fn->held_()[4]; const Value x02_95177 = c.fn->held_()[5]; const Value dx_95178 = c.fn->held_()[6]; const Value SP_95179 = c.fn->held_()[7]; const Value Y_95180 = c.fn->held_()[8];   
return f3770(K2_95172, n3_95173, z_95174, i0_95175, N8_95176, x02_95177, dx_95178, SP_95179, Y_95180);
}
// day16 127511
Value w15886(const Call& c) { (void)c;     Value e_95195 = c[0]; 
return Value(less(get(e_95195, NM(65), SITE(142372)), Value(0.6), 0));
}
// lorry 132781
Value w16245(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96965 = c[0]; Value d_96966 = c[1]; Value c2_96967 = c[2]; Value t230580 = c[3]; if (t230580.undef()) t230580 = Value(6.0); Value people9_96968 = t230580; 
(void)({ const Value t230581 = self; ({ const Value t230582[] = {add(X_96965, Value(3.0)), d_96966}; invoke(t230581, NM(81), SITE(144042), t230582, uint32_t(2)); }); });
Value D11_96969 = add(d_96966, Value(2.2)); Value hue3_96970 = listed({listed({Value(196.0), Value(156.0), Value(70.0)}), listed({Value(212.0), Value(206.0), Value(190.0)}), listed({Value(70.0), Value(108.0), Value(128.0)})});
(void)({ const Value t230583 = self; ({ const Value t230584[] = {X_96965, add(X_96965, Value(5.0)), d_96966, D11_96969, Value(0.95), Value(1.15), get(G.C2_4379, NM(53), SITE(144043))}; invoke(t230583, NM(476), SITE(144044), t230584, uint32_t(7)); }); });
(void)({ const Value t230585 = self; ({ const Value t230586[] = {X_96965, add(X_96965, Value(5.0)), Value(1.15), Value(1.95), d_96966, c2_96967}; invoke(t230585, NM(621), SITE(144045), t230586, uint32_t(6)); }); });
(void)({ const Value t230587 = self; ({ const Value t230588[] = {X_96965, add(X_96965, Value(5.0)), Value(1.15), Value(1.95), D11_96969, ({ const Value t230589[] = {c2_96967, Value(0.7)}; call(G.dim10_4378, undefined, t230589, uint32_t(2)); })}; invoke(t230587, NM(621), SITE(144046), t230588, uint32_t(6)); }); });
(void)({ const Value t230590 = self; ({ const Value t230591[] = {X_96965, d_96966, D11_96969, Value(1.15), Value(1.95), ({ const Value t230592[] = {c2_96967, Value(0.8)}; call(G.dim10_4378, undefined, t230592, uint32_t(2)); })}; invoke(t230590, NM(271), SITE(144047), t230591, uint32_t(6)); }); });
{ double i_96971 = 0.0;
for (; (i_96971 < 5.0); (i_96971 = (i_96971 + 1.0))) {
{
(void)({ const Value t230594 = self; ({ const Value t230595[] = {({ Value t230596 = add(X_96965, Value(0.12)); add(t230596, Value(i_96971)); }), ({ Value t230597 = add(X_96965, Value(0.88)); add(t230597, Value(i_96971)); }), Value(1.28), Value(1.8), Value((num(d_96966) - 0.012)), element(hue3_96970, Jmod(i_96971, 3.0))}; invoke(t230594, NM(621), SITE(144048), t230595, uint32_t(6)); }); });
(void)({ const Value t230598 = self; ({ const Value t230599[] = {({ Value t230600 = add(X_96965, Value(0.5)); add(t230600, Value(i_96971)); }), Value(1.54), Value(0.18), Value((num(d_96966) - 0.02)), (truthy(double(i32(i_96971) & i32(1.0))) ? c2_96967 : ({ const Value t230601[] = {c2_96967, Value(1.25)}; call(G.dim10_4378, undefined, t230601, uint32_t(2)); }))}; invoke(t230598, NM(349), SITE(144049), t230599, uint32_t(5)); }); });
}
} }
(void)({ const Value t230602 = self; ({ const Value t230603[] = {add(X_96965, Value(5.15)), add(X_96965, Value(6.9)), d_96966, D11_96969, Value(0.6), Value(2.5), ({ const Value t230604[] = {c2_96967, Value(1.04)}; call(G.dim10_4378, undefined, t230604, uint32_t(2)); })}; invoke(t230602, NM(476), SITE(144050), t230603, uint32_t(7)); }); });
(void)({ const Value t230605 = self; ({ const Value t230606[] = {add(X_96965, Value(5.5)), add(X_96965, Value(6.5)), Value(1.55), Value(2.2), Value((num(d_96966) - 0.015)), get(G.C2_4379, NM(228), SITE(144051))}; invoke(t230605, NM(621), SITE(144052), t230606, uint32_t(6)); }); });
(void)({ const Value t230607 = self; ({ const Value t230608[] = {add(X_96965, Value(5.15)), add(X_96965, Value(6.9)), Value(2.5), Value(2.85), Value((num(d_96966) - 0.1)), element(hue3_96970, 0.0)}; invoke(t230607, NM(621), SITE(144053), t230608, uint32_t(6)); }); });
{ double i_96972 = 0.0;
for (; (i_96972 < 6.0); (i_96972 = (i_96972 + 1.0))) {
(void)({ const Value t230610 = self; ({ const Value t230611[] = {({ Value t230612 = add(X_96965, Value(5.3)); add(t230612, Value((i_96972 * 0.29))); }), Value(2.67), Value(0.09), Value((num(d_96966) - 0.12)), (truthy(double(i32(i_96972) & i32(1.0))) ? listed({Value(166.0), Value(60.0), Value(48.0)}) : get(G.C2_4379, NM(613), SITE(144054)))}; invoke(t230610, NM(349), SITE(144055), t230611, uint32_t(5)); }); });
} }
(void)({ const Value t230613 = self; ({ const Value t230614[] = {add(X_96965, Value(6.9)), add(d_96966, Value(0.1)), Value((num(D11_96969) - 0.1)), Value(1.5), Value(2.3), get(G.C2_4379, NM(228), SITE(144056))}; invoke(t230613, NM(271), SITE(144057), t230614, uint32_t(6)); }); });
(void)({ const Value t230615 = self; ({ const Value t230616[] = {listed({add(X_96965, Value(1.1)), add(X_96965, Value(5.9))}), Value((num(d_96966) - 0.03)), Value(0.5)}; invoke(t230615, NM(1555), SITE(144058), t230616, uint32_t(3)); }); });
{ double i_96973 = 0.0;
for (; less(Value(i_96973), people9_96968, 0); (i_96973 = (i_96973 + 1.0))) {
(void)({ const Value t230618 = self; ({ const Value t230619[] = {({ Value t230620 = add(X_96965, Value(0.35)); add(t230620, Value((Jmod(i_96973, 6.0) * 0.82))); }), ({ Value t230621 = add(d_96966, Value(0.45)); add(t230621, Value(((i_96973 > 5.0) ? 0.7 : 0.0))); }), Value(1.3)}; invoke(t230618, NM(1778), SITE(144059), t230619, uint32_t(3)); }); });
} }
return undefined;
}
// rope2 133569
Value w16334(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97599 = c[0]; Value a2_97600 = c[1]; Value b_97601 = c[2]; Value d_97602 = c[3]; 
{ double X_97603 = (std::ceil((num(a2_97600) / 4.0)) * 4.0);
for (; less(Value(X_97603), b_97601, 0); (void)(X_97603 = (X_97603 + 4.0))) {
{
(void)({ const Value t231842 = K2_97599; ({ const Value t231843[] = {Value(X_97603), d_97602, Value(0.0), Value(1.05), Value(0.05), get(G.C2_4379, NM(53), SITE(144594))}; invoke(t231842, NM(725), SITE(144595), t231843, uint32_t(6)); }); });
(void)({ const Value t231844 = K2_97599; ({ const Value t231845[] = {Value(X_97603), Value(0.95), d_97602, Value((X_97603 + 2.0)), Value(0.84), d_97602, Value(0.03), get(G.C2_4379, NM(613), SITE(144596))}; invoke(t231844, NM(146), SITE(144597), t231845, uint32_t(8)); }); });
(void)({ const Value t231846 = K2_97599; ({ const Value t231847[] = {Value((X_97603 + 2.0)), Value(0.84), d_97602, Value((X_97603 + 4.0)), Value(0.95), d_97602, Value(0.03), get(G.C2_4379, NM(613), SITE(144598))}; invoke(t231846, NM(146), SITE(144599), t231847, uint32_t(8)); }); });
}
} }
return undefined;
}
// function 136015
Value w16499(const Call& c) { (void)c;     Value p_98417 = c[0]; Value q3_98418 = c[1]; 
return Value(({ Value t234040 = get(p_98417, NM(60), SITE(145975)); (num(t234040) - num(get(q3_98418, NM(60), SITE(145976)))); }));
}
// e 136400
Value f16591(Value v_98925, Value c2_98926, Value L5_98846, Value p_98916, double h4_98923, Value q2_98917) { 
Value f3_98927 = f16585(v_98925);
(void)({ const Value t234825 = L5_98846; ({ const Value t234826[] = {f16587(p_98916, f3_98927, h4_98923), f16587(p_98916, f3_98927, (-h4_98923)), f16587(q2_98917, f3_98927, (-h4_98923)), f16587(q2_98917, f3_98927, h4_98923), c2_98926, Value(3.0)}; invoke(t234825, NM(1749), SITE(146313), t234826, uint32_t(6)); }); });
return undefined;
}
// repaint 136846
Value w16703(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t235503 = self; ({ const Value t235504[] = {({ const Value t235505 = get(self, NM(1756), SITE(146903)); invoke(t235505, NM(79), SITE(146904), nullptr, uint32_t(0)); })}; invoke(t235503, NM(716), SITE(146905), t235504, uint32_t(1)); }); });
if (!truthy(lengthOf(get(self, NM(1756), SITE(146906)), SITE(146907)))) {
(void)({ const Value t235506 = get(get(self, NM(1416), SITE(146908)), NM(522), SITE(146909)); ({ const Value t235507[] = {get(self, NM(174), SITE(146910))}; invoke(t235506, NM(3387), SITE(146911), t235507, uint32_t(1)); }); });
}
return undefined;
}
// gateOf 140104
Value w16861(const Call& c) { (void)c;     Value c2_100063 = c[0]; 
return made(SHAPE(2307), {get(c2_100063, NM(103), SITE(147820)), get(c2_100063, NM(101), SITE(147821)), get(c2_100063, NM(656), SITE(147822)), Value(8.0), Value(0.0), Value(0.3)});
}
// free 140340
Value w16865(const Call& c) { (void)c;      
return undefined;
}
// levelOf 140641
Value w16886(const Call& c) { (void)c;     Value sc_100121 = c[0]; Value X_100122 = c[1]; 
const Value t236791 = listOf(({ const Value t236789 = get(sc_100121, NM(4), SITE(147878)); ({ const Value t236790[] = {X_100122}; invoke(t236789, NM(684), SITE(147879), t236790, uint32_t(1)); }); })); Value a2_100123 = element(t236791, 0.0); Value b_100124 = element(t236791, 1.0); Value R6_100125 = get(get(sc_100121, NM(104), SITE(147880)), NM(646), SITE(147881));
return ({ Value t236802 = ({ const Value t236799 = ({ const Value t236798 = ({ Value t236793; t236793 = ({ const Value t236794 = get(element(R6_100125, a2_100123), NM(701), SITE(147882)); if (t236794.none()) goto L236792; get(t236794, NM(702), SITE(147883)); }); L236792: t236793; }); truthy(t236798) ? t236798 : ({ Value t236796; t236796 = ({ const Value t236797 = get(element(R6_100125, b_100124), NM(701), SITE(147884)); if (t236797.none()) goto L236795; get(t236797, NM(702), SITE(147885)); }); L236795: t236796; }); }); truthy(t236799) ? t236799 : Value(0.0); }); add(t236802, Value(Jmax(0.0, (num(({ const Value t236800 = get(sc_100121, NM(4), SITE(147886)); ({ const Value t236801[] = {X_100122}; invoke(t236800, NM(42), SITE(147887), t236801, uint32_t(1)); }); })) - 5.5)))); });
}
// put7 141856
Value f17062(Value p_101028, Value u_101029, Value lights4_100749, Value V5_100748, Value at19_100742, Value race2_101020, double lap2_101022, Value off3_100746, Value w_100715, Value P15_100727, Box* i_101018, Value M7_100728, Value C7_101024, Value oy_100720) { Globals& G = *now_; 
double o_101030 = (less(u_101029, Value(0.0), 0) ? ({ double t238725 = (-num(get(p_101028, NM(1784), SITE(149519)))); (t238725 * (-num(u_101029))); }) : (num(get(p_101028, NM(1785), SITE(149520))) * num(u_101029))); double base11_101031 = (30.0 - num(({ const Value t238726[] = {get(p_101028, NM(806), SITE(149521))}; call(G.nearOf_298, undefined, t238726, uint32_t(1)); }))); Value li_101032 = ({ const Value t238727 = lights4_100749; ({ const Value t238728[] = {Value(function(w17063, "", 1, {p_101028}, 2))}; invoke(t238727, NM(208), SITE(149522), t238728, uint32_t(1)); }); });
(void)({ const Value t238729 = V5_100748; ({ Arr* t238730 = array(18); spread(t238730, f17000(p_101028, Value(o_101030), get(p_101028, NM(542), SITE(149523)), oy_100720)); t238730->push(Value(o_101030)); t238730->push(Value((truthy(race2_101020) ? ({ Value t238731 = get(p_101028, NM(103), SITE(149524)); (num(t238731) - num(get(race2_101020, NM(103), SITE(149525)))); }) : (num(get(p_101028, NM(103), SITE(149526))) - lap2_101022)))); t238730->push(get(get(p_101028, NM(806), SITE(149527)), NM(126), SITE(149528))); t238730->push(get(get(p_101028, NM(806), SITE(149529)), NM(302), SITE(149530))); t238730->push(get(get(p_101028, NM(806), SITE(149531)), NM(1422), SITE(149532))); t238730->push(get(get(p_101028, NM(806), SITE(149533)), NM(763), SITE(149534))); t238730->push(get(get(p_101028, NM(806), SITE(149535)), NM(203), SITE(149536))); t238730->push(get(get(p_101028, NM(806), SITE(149537)), NM(57), SITE(149538))); t238730->push(get(get(p_101028, NM(806), SITE(149539)), NM(58), SITE(149540))); t238730->push((truthy(({ const Value t238732 = lengthOf(off3_100746, SITE(149543)); !truthy(t238732) ? t238732 : f17058(p_101028, off3_100746); })) ? Value(3.0) : get(get(p_101028, NM(806), SITE(149541)), NM(452), SITE(149542)))); t238730->push((truthy(race2_101020) ? get(race2_101020, NM(1852), SITE(149544)) : Value((truthy(({ const Value t238733 = w_100715; ({ const Value t238734[] = {get(p_101028, NM(103), SITE(149545))}; invoke(t238733, NM(687), SITE(149546), t238734, uint32_t(1)); }); })) ? 1.0 : 0.0)))); t238730->push((truthy(race2_101020) ? ({ const Value t238735 = get(get(w_100715, NM(1902), SITE(149547)), NM(93), SITE(149548)); !t238735.none() ? t238735 : Value(3.0); }) : Value(f17061((num(({ Value t238736 = get(element(P15_100727, i_101018->v), NM(103), SITE(149549)); add(t238736, get(element(P15_100727, add(i_101018->v, Value(1.0))), NM(103), SITE(149550))); })) / 2.0), w_100715)))); t238730->push(Value((truthy(li_101032) ? ({ Value t238737 = add(Value(50.0), get(p_101028, NM(103), SITE(149551))); (num(t238737) - num(get(li_101032, NM(103), SITE(149552)))); }) : 0.0))); t238730->push((truthy(get(p_101028, NM(1793), SITE(149560))) ? (truthy(({ Value t238740; t238740 = ({ const Value t238741 = M7_100728; if (t238741.none()) goto L238739; get(t238741, NM(174), SITE(149555)); }); L238739: t238740; })) ? ({ const Value t238738[] = {get(M7_100728, NM(174), SITE(149553)), get(p_101028, NM(103), SITE(149554))}; call(G.share7_4492, undefined, t238738, uint32_t(2)); }) : Value(0.5)) : Value((truthy(({ Value t238745; t238745 = ({ const Value t238747 = ({ const Value t238746 = M7_100728; if (t238746.none()) goto L238744; get(t238746, NM(3333), SITE(149558)); }); ({ const Value t238748[] = {Value(function(w17064, "", 1, {p_101028}, 2))}; invoke(t238747, NM(73), SITE(149559), t238748, uint32_t(1)); }); }); L238744: t238745; })) ? 0.5 : (truthy(({ const bool t238743 = !truthy(get(p_101028, NM(1793), SITE(149556))); !t238743 ? Value(t238743) : ({ const Value t238742[] = {w_100715, get(p_101028, NM(103), SITE(149557))}; call(G.roofed_4315, undefined, t238742, uint32_t(2)); }); })) ? 0.45 : 0.0))))); t238730->push(element(C7_101024, 0.0)); t238730->push(element(C7_101024, 1.0)); t238730->push(element(C7_101024, 2.0)); const Value t238730r = invoke(t238729, NM(2), SITE(149561), t238730->a, uint32_t(t238730->n)); keep(t238730); t238730r; }); });
(void)({ base11_101031; undefined; });
return undefined;
}
// function 142107
Value w17103(const Call& c) { (void)c;   const Value X_101244 = c.fn->held_()[0];  Value i_101250 = c[0]; 
return Value((less(X_101244, Value((num(get(i_101250, NM(103), SITE(149900))) - 9.0)), 1) && less(X_101244, add(get(i_101250, NM(101), SITE(149901)), Value(9.0)), 0)));
}
// w 142227
double f17130(Value X_101379, Value q2_101373) { Globals& G = *now_; 
return ({ Value t239438 = get(G.BAY_1969, NM(62), SITE(150082)); (num(t239438) * ({ Value t239437 = ({ const Value t239433[] = {X_101379, get(q2_101373, NM(60), SITE(150083)), ({ Value t239434 = get(q2_101373, NM(60), SITE(150084)); add(t239434, get(G.BAY_1969, NM(617), SITE(150085))); })}; call(G.ease_267, undefined, t239433, uint32_t(3)); }); Jmin(num(t239437), (1.0 - num(({ const Value t239435[] = {X_101379, Value(({ Value t239436 = get(q2_101373, NM(129), SITE(150086)); (num(t239436) - num(get(G.BAY_1969, NM(617), SITE(150087)))); })), get(q2_101373, NM(129), SITE(150088))}; call(G.ease_267, undefined, t239435, uint32_t(3)); })))); })); });
}
// r4 142323
Value f17149(double e2_101522, Value sd_101489, Box* i_101495, Box* k_101496, Value t_101494) { Globals& G = *now_; 
return ({ const Value t239661[] = {sd_101489, Value((1220.0 + e2_101522)), ({ double t239662 = (num(i_101495->v) * 64.0); add(Value(t239662), k_101496->v); }), Value(double(i32(num(get(t_101494, NM(103), SITE(150306)))) | i32(0.0)))}; call(G.hash_268, undefined, t239661, uint32_t(4)); });
}
// ring7 143060
Value w17241(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* n3_102227 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value most2_102225 = c.fn->held_()[1];  Value map_102233 = c[0]; Value a3_102234 = c[1]; Value b_102235 = c[2]; Value make6_102236 = c[3]; Value first4_102237 = c[4]; 
if (!truthy(first4_102237)) {
{
for (Walk t241089(map_102233); t241089.next();) { const Value t241090 = listOf(t241089.now()); Value k_102238 = element(t241090, 0.0); Value q2_102239 = element(t241090, 1.0);
if ((less(k_102238, Value((num(a3_102234) - 1.0)), 0) || less(k_102238, add(b_102235, Value(1.0)), 1))) {
{
(void)({ const Value t241091 = self; ({ const Value t241092[] = {q2_102239}; invoke(t241091, NM(735), SITE(151886), t241092, uint32_t(1)); }); });
(void)({ const Value t241093 = map_102233; ({ const Value t241094[] = {k_102238}; invoke(t241093, NM(115), SITE(151887), t241094, uint32_t(1)); }); });
}
}
}
}
}
{ Value k_102240 = a3_102234;
for (; (less(k_102240, b_102235, 2) && less(n3_102227->v, most2_102225, 0)); (k_102240 = Value((num(k_102240) + 1.0)))) {
{
Value q2_102241 = ({ const Value t241096 = map_102233; ({ const Value t241097[] = {k_102240}; invoke(t241096, NM(75), SITE(151888), t241097, uint32_t(1)); }); });
if ((!truthy(q2_102241) || ((std::fabs(({ Value t241098 = get(q2_102241, NM(613), SITE(151889)); (num(t241098) - num(get(self, NM(613), SITE(151890)))); })) > 0.2) && less(n3_102227->v, Value(1.0), 0)))) {
{
Value e2_102242 = ({ const Value t241099[] = {k_102240}; call(make6_102236, undefined, t241099, uint32_t(1)); });
if (!truthy(e2_102242)) {
{
(n3_102227->v = Value((num(n3_102227->v) + 1.0)));
return undefined;
}
}
(void)({ const Value t241100 = get(self, NM(613), SITE(151891)); set(e2_102242, NM(613), t241100, SITE(151892)); t241100; });
(void)({ const Value t241101 = k_102240; set(e2_102242, NM(152), t241101, SITE(151893)); t241101; });
if (truthy(q2_102241)) {
(void)({ const Value t241102 = self; ({ const Value t241103[] = {q2_102241}; invoke(t241102, NM(735), SITE(151894), t241103, uint32_t(1)); }); });
}
(void)({ const Value t241104 = map_102233; ({ const Value t241105[] = {k_102240, e2_102242}; invoke(t241104, NM(76), SITE(151895), t241105, uint32_t(2)); }); });
(n3_102227->v = Value((num(n3_102227->v) + 1.0)));
}
}
}
} }
return undefined;
}
// bolt 143589
Value w17281(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_102438 = c[0]; Value time_102439 = c[1]; Value dark5_102440 = c[2]; 
double on14_102441 = Jmax(0.0, Jmin(1.0, ((num(dark5_102440) - 0.25) / 0.55)));
if ((on14_102441 < 0.05)) {
return Value(0.0);
}
double P15_102442 = 5.5; double n3_102444 = std::floor(({ double t241900 = (num(time_102439) / P15_102442); (t241900 + f17282(1.0, e_102438)); })); double u_102445 = ({ double t241902 = ((({ double t241901 = (num(time_102439) / P15_102442); (t241901 + f17282(1.0, e_102438)); }) - n3_102444) * P15_102442); (t241902 - (4.0 * f17282((n3_102444 + 2.0), e_102438))); });
if ((((f17282((n3_102444 + 9.0), e_102438) > 0.62) || (u_102445 < 0.0)) || (u_102445 > 0.7))) {
return Value(0.0);
}
return Value((on14_102441 * ((Jmin(1.0, (u_102445 / 0.05)) * std::exp(((-u_102445) * 6.0))) + ((u_102445 > 0.32) ? (0.5 * std::exp(((-(u_102445 - 0.32)) * 9.0))) : 0.0))));
}
// nums2 143618
Value w17284(const Call& c) { (void)c;     Value d_102453 = c[0]; 
return ({ const Value t241917 = ({ const Value t241916 = ({ const Value t241914 = d_102453; ({ const Value t241915[] = {regex(TX(7215), "g")}; invoke(t241914, NM(309), SITE(152797), t241915, uint32_t(1)); }); }); truthy(t241916) ? t241916 : Value(array()); }); ({ const Value t241918[] = {global(NM(305), SITE(152798))}; invoke(t241917, NM(16), SITE(152799), t241918, uint32_t(1)); }); });
}
// function 145043
Value w17330(const Call& c) { (void)c;   const double g_102616 = num(c.fn->held_()[0]);  Value t_102617 = c[0]; 
return Value((num(t_102617) / g_102616));
}
// bx4 145226
Value f17387(double x02_102853, double x12_102854, double y02_102855, double y12_102856, double u0_102857, double u1_102858, Value col_102859, Value s2_102842, double y_102845) { 
return ({ const Value t242584 = s2_102842; ({ const Value t242585[] = {Value(x02_102853), Value(x12_102854), Value((y_102845 + y02_102855)), Value((y_102845 + y12_102856)), Value(f17386(Value(u1_102858))), Value(f17386(Value(u0_102857))), col_102859}; invoke(t242584, NM(476), SITE(153190), t242585, uint32_t(7)); }); });
}
// function 145649
Value w17436(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_102994 = restArgs(c, 0); 
return ({ const Value t242990 = get(self, NM(806), SITE(153674)); ({ const Value t242991[] = {q2_102994}; invoke(t242990, NM(2), SITE(153675), t242991, uint32_t(1)); }); });
}
// widthOf 145848
Value w17452(const Call& c) { Globals& G = *now_; (void)c;     Value s2_103057 = c[0]; 
Value w_103058 = ({ const Value t243251 = G.wide3_4789; ({ const Value t243252[] = {s2_103057}; invoke(t243251, NM(75), SITE(153917), t243252, uint32_t(1)); }); });
if (({ Value t243253 = w_103058; equal(t243253, ({ 0.0; undefined; })); })) {
{
(void)({ Value t243254 = G.ruler_4788; if (!truthy(t243254)) { t243254 = ({ const Value t243257 = ({ const Value t243255 = global(NM(5), SITE(153918)); ({ const Value t243256[] = {TX(19)}; invoke(t243255, NM(41), SITE(153919), t243256, uint32_t(1)); }); }); ({ const Value t243258[] = {TX(20)}; invoke(t243257, NM(43), SITE(153920), t243258, uint32_t(1)); }); }); G.ruler_4788 = t243254; } t243254; });
(void)({ const Value t243259 = TX(13951); set(G.ruler_4788, NM(26), t243259, SITE(153921)); t243259; });
(void)({ const Value t243260 = G.wide3_4789; ({ const Value t243261[] = {s2_103057, (w_103058 = get(({ const Value t243262 = G.ruler_4788; ({ const Value t243263[] = {s2_103057}; invoke(t243262, NM(28), SITE(153922), t243263, uint32_t(1)); }); }), NM(29), SITE(153923)))}; invoke(t243260, NM(76), SITE(153924), t243261, uint32_t(2)); }); });
}
}
return w_103058;
}
// stopsItself 145926
Value w17461(const Call& c) { (void)c;     Value v_103077 = c[0]; Value left_103078 = c[1]; Value since2_103079 = c[2]; Value foot8_103080 = c[3]; Value way4_103081 = c[4]; 
return Value(((less(v_103077, Value(0.1), 3) && (less(left_103078, Value((({ double t243285 = (num(({ const Value t243284[] = {v_103077}; call(way4_103081, undefined, t243284, uint32_t(1)); })) * 1.08); (t243285 + (0.3 * num(v_103077))); }) + 4.0)), 0) || (less(since2_103079, Value(1.0), 1) && less(foot8_103080, Value(0.2), 0)))) ? 1.0 : 0.0));
}
// able 145934
Value w17467(const Call& c) { Globals& G = *now_; (void)c;      
return G.able_5100;
}
// draw 145973
Value w17476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103096 = c[0]; Value K2_103097 = c[1]; Value s2_103098 = c[2]; Value t243324 = c[3]; if (t243324.undef()) t243324 = Value(array()); Value more8_103099 = t243324; 
Value live3_103100 = ({ Value t243326; t243326 = ({ const Value t243327 = get(get(A3_103096, NM(4), SITE(153984)), NM(1507), SITE(153985)); if (t243327.none()) goto L243325; get(t243327, NM(1015), SITE(153986)); }); L243325: t243326; });
(void)({ const Value t243328 = null; set(self, NM(143), t243328, SITE(153987)); t243328; });
if (((!truthy(({ Value t243330; t243330 = ({ const Value t243331 = live3_103100; if (t243331.none()) goto L243329; get(t243331, NM(111), SITE(153988)); }); L243329: t243330; })) && !truthy(get(get(self, NM(806), SITE(153989)), NM(111), SITE(153990)))) && !truthy(lengthOf(more8_103099, SITE(153991))))) {
return Value(0.0);
}
({ const Value t243332 = self; const Value t243334 = get(t243332, NM(126), SITE(153992)); const double t243335 = (num(t243334) + 1.0); set(t243332, NM(126), Value(t243335), SITE(153993)); t243335; });
(void)({ const bool t243337 = (std::fabs((num(s2_103098) - num(({ const Value t243336 = get(self, NM(81), SITE(153994)); !t243336.none() ? t243336 : s2_103098; })))) > 0.28); set(self, NM(845), Value(t243337), SITE(153995)); t243337; });
(void)({ const Value t243338 = s2_103098; set(self, NM(81), t243338, SITE(153996)); t243338; });
const Value t243339 = A3_103096; needObject(t243339); Value T6_103101 = get(t243339, NM(1556), SITE(153997)); Value eye5_103102 = get(t243339, NM(287), SITE(153998)); Value w_103103 = get(t243339, NM(4), SITE(153999)); Value l_103104 = Value(array());
Value add11_103105 = Value(function(w17477, "add11", 8, {s2_103098, T6_103101, w_103103, eye5_103102, A3_103096, l_103104, self}, 2));
for (Walk t243340(more8_103099); t243340.next();) { Value m3_103122 = t243340.now();
{
Value q2_103123 = ({ const Value t243341[] = {get(m3_103122, NM(80), SITE(154000)), get(m3_103122, NM(477), SITE(154001)), Value((30.0 - num(get(m3_103122, NM(171), SITE(154002))))), get(m3_103122, NM(62), SITE(154003)), get(m3_103122, NM(145), SITE(154004)), get(m3_103122, NM(993), SITE(154005)), get(m3_103122, NM(193), SITE(154006))}; call(add11_103105, undefined, t243341, uint32_t(7)); });
if (truthy(q2_103123)) {
{
(void)({ const Value t243342 = get(m3_103122, NM(1154), SITE(154007)); set(q2_103123, NM(1154), t243342, SITE(154008)); t243342; });
(void)({ const Value t243343 = get(m3_103122, NM(280), SITE(154009)); set(q2_103123, NM(280), t243343, SITE(154010)); t243343; });
if (({ Value t243344 = get(m3_103122, NM(191), SITE(154011)); !equal(t243344, ({ 0.0; undefined; })); })) {
(void)({ const Value t243345 = get(m3_103122, NM(191), SITE(154012)); set(q2_103123, NM(8), t243345, SITE(154013)); t243345; });
}
(void)({ const Value t243346 = get(m3_103122, NM(1915), SITE(154014)); set(q2_103123, NM(1915), t243346, SITE(154015)); t243346; });
(void)({ const Value t243347 = get(m3_103122, NM(1916), SITE(154016)); set(q2_103123, NM(1916), t243347, SITE(154017)); t243347; });
}
}
}
}
for (Walk t243348(({ const Value t243352 = ({ Value t243350; t243350 = ({ const Value t243351 = live3_103100; if (t243351.none()) goto L243349; invoke(t243351, NM(1411), SITE(154018), nullptr, uint32_t(0)); }); L243349: t243350; }); truthy(t243352) ? t243352 : Value(array()); })); t243348.next();) { Value g_103124 = t243348.now();
{
for (Walk t243353(get(g_103124, NM(117), SITE(154019))); t243353.next();) { Value b_103126 = t243353.now();
{
Value p_103127 = f1945(g_103124, b_103126, K2_103097);
if (!truthy(p_103127)) {
continue;
}
Value k_103128 = get(b_103126, NM(111), SITE(154020)); Value B14_103129 = get(p_103127, NM(365), SITE(154021)); double half6_103130 = ((({ Value t243355 = ({ const Value t243354 = get(B14_103129, NM(62), SITE(154022)); truthy(t243354) ? t243354 : Value(0.0); }); Jmax(Jmax(num(t243355), (num(get(B14_103129, NM(227), SITE(154023))) * 0.85)), 0.6); }) * 1.3) * num(k_103128)); Value up6_103131 = add(({ double t243359 = ((({ Value t243357 = ({ const Value t243356 = get(B14_103129, NM(226), SITE(154024)); truthy(t243356) ? t243356 : Value(0.0); }); Jmax(num(t243357), (num(get(B14_103129, NM(227), SITE(154025))) * 1.25)); }) * 1.12) * num(k_103128)); add(Value(t243359), ({ const Value t243358 = get(get(p_103127, NM(171), SITE(154026)), NM(1202), SITE(154027)); !t243358.none() ? t243358 : Value(0.0); })); }), Value(0.15));
Value id_103132 = ({ Value t243360 = add(get(g_103124, NM(126), SITE(154028)), TX(115)); add(t243360, get(b_103126, NM(632), SITE(154029))); });
Value e2_103133 = ({ const Value t243361[] = {id_103132, get(b_103126, NM(477), SITE(154030)), get(b_103126, NM(493), SITE(154031)), Value((half6_103130 * 2.0)), up6_103131, Value(0.3), Value(function(w17478, "", 0, {K2_103097, p_103127, b_103126, id_103132, g_103124, self}, 2))}; call(add11_103105, undefined, t243361, uint32_t(7)); });
if (truthy(e2_103133)) {
(void)({ const Value t243363 = ({ const Value t243362[] = {get(p_103127, NM(152), SITE(154032)), k_103128}; call(G.fullAt_1959, undefined, t243362, uint32_t(2)); }); set(e2_103133, NM(280), t243363, SITE(154033)); t243363; });
}
}
}
if (truthy(get(g_103124, NM(1778), SITE(154034)))) {
{
Value m3_103134 = get(g_103124, NM(1778), SITE(154035)); Value id_103135 = add(get(g_103124, NM(126), SITE(154036)), TX(13954)); Value e2_103136 = ({ const Value t243364[] = {id_103135, get(m3_103134, NM(477), SITE(154037)), get(m3_103134, NM(493), SITE(154038)), Value(2.2), Value(2.3), Value(0.2), Value(function(w17479, "", 0, {K2_103097, m3_103134, id_103135, self}, 2))}; call(add11_103105, undefined, t243364, uint32_t(7)); });
if (truthy(e2_103136)) {
(void)({ const Value t243366 = ({ const Value t243365[] = {TX(1119)}; call(G.fullAt_1959, undefined, t243365, uint32_t(1)); }); set(e2_103136, NM(280), t243366, SITE(154039)); t243366; });
}
}
}
Value e_103125 = ({ const Value t243367 = w_103103; ({ const Value t243368[] = {Value(({ Value t243369 = get(g_103124, NM(103), SITE(154040)); (num(t243369) - G.SIGN2_2240); }))}; invoke(t243367, NM(497), SITE(154041), t243368, uint32_t(1)); }); });
(void)({ const Value t243370[] = {add(get(g_103124, NM(126), SITE(154042)), TX(13955)), Value(({ Value t243371 = get(g_103124, NM(103), SITE(154043)); (num(t243371) - G.SIGN2_2240); })), Value(((30.0 - num(({ const Value t243372 = get(e_103125, NM(295), SITE(154044)); !t243372.none() ? t243372 : Value(3.7); }))) - 1.6)), Value(3.4), Value(4.2), Value(0.2), Value(function(w17480, "", 0, {K2_103097, g_103124}, 2)), Value(true)}; call(add11_103105, undefined, t243370, uint32_t(8)); });
}
}
for (Walk t243373(get(self, NM(806), SITE(154045))); t243373.next();) { const Value t243374 = listOf(t243373.now()); Value k_103137 = element(t243374, 0.0); Value q2_103138 = element(t243374, 1.0);
if (({ Value t243375 = get(q2_103138, NM(219), SITE(154046)); !equal(t243375, get(self, NM(126), SITE(154047))); })) {
(void)({ const Value t243376 = self; ({ const Value t243377[] = {k_103137}; invoke(t243376, NM(1122), SITE(154048), t243377, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(l_103104, SITE(154049)))) {
return Value(0.0);
}
Value due2_103106 = ({ const Value t243380 = ({ const Value t243378 = l_103104; ({ const Value t243379[] = {Value(function(w17481, "", 1, {}, 2))}; invoke(t243378, NM(70), SITE(154050), t243379, uint32_t(1)); }); }); ({ const Value t243381[] = {Value(function(w17482, "", 2, {}, 2))}; invoke(t243380, NM(78), SITE(154051), t243381, uint32_t(1)); }); });
double n3_103107 = 0.0; double sum5_103108 = 0.0;
for (Walk t243382(due2_103106); t243382.next();) { Value q2_103142 = t243382.now();
{
double S44_103143 = ({ Value t243389 = ({ const Value t243383 = self; ({ const Value t243384[] = {q2_103142}; invoke(t243383, NM(111), SITE(154052), t243384, uint32_t(1)); }); }); Jmax(num(t243389), num((truthy(({ const Value t243388 = get(q2_103142, NM(174), SITE(154055)); !truthy(t243388) ? t243388 : Value(({ Value t243387 = get(get(q2_103142, NM(174), SITE(154056)), NM(4), SITE(154057)); less(t243387, Value((2.0 * num(({ const Value t243385 = self; ({ const Value t243386[] = {q2_103142}; invoke(t243385, NM(111), SITE(154058), t243386, uint32_t(1)); }); })))), 2); })); })) ? get(get(q2_103142, NM(174), SITE(154053)), NM(4), SITE(154054)) : Value(0.0)))); });
if (truthy(({ const bool t243393 = ({ double t243390 = n3_103107; (t243390 >= G.BUDGET_4804); }); t243393 ? Value(t243393) : ({ const double t243392 = n3_103107; !truthy(t243392) ? Value(t243392) : Value(({ double t243391 = (sum5_103108 + (S44_103143 * S44_103143)); (t243391 > G.POINTS_4805); })); }); }))) {
break;
}
(n3_103107 = (n3_103107 + 1.0));
(void)(sum5_103108 = (sum5_103108 + (S44_103143 * S44_103143)));
(void)({ const Value t243394 = self; ({ const Value t243395[] = {K2_103097, q2_103142}; invoke(t243394, NM(193), SITE(154059), t243395, uint32_t(2)); }); });
}
}
const Value t243396 = self; needObject(t243396); Value gl_103109 = get(t243396, NM(522), SITE(154060)); Value d_103110 = get(t243396, NM(550), SITE(154061));
(void)({ const Value t243397 = l_103104; set(self, NM(143), t243397, SITE(154062)); t243397; });
(void)({ const Value t243398 = gl_103109; ({ const Value t243399[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t243398, NM(76), SITE(154063), t243399, uint32_t(2)); }); });
(void)({ const Value t243400 = gl_103109; ({ const Value t243401[] = {TX(13956), listed({Value(0.0), Value(1.0), Value((G.FAR10_4807 * 1.25)), Value(0.0)})}; invoke(t243400, NM(76), SITE(154064), t243401, uint32_t(2)); }); });
(void)({ const Value t243402 = l_103104; ({ const Value t243403[] = {Value(function(w17483, "", 2, {}, 2))}; invoke(t243402, NM(78), SITE(154065), t243403, uint32_t(1)); }); });
for (Walk t243404(l_103104); t243404.next();) { Value q2_103146 = t243404.now();
{
if (!truthy(get(q2_103146, NM(174), SITE(154066)))) {
continue;
}
double S44_103147 = ({ Value t243405 = get(get(q2_103146, NM(174), SITE(154067)), NM(4), SITE(154068)); (num(t243405) / num(get(q2_103146, NM(1416), SITE(154069)))); }); double x02_103148 = ((-S44_103147) / 2.0); double x12_103149 = (S44_103147 / 2.0); double y02_103150 = (-num(get(q2_103146, NM(3571), SITE(154070)))); double y12_103151 = (S44_103147 - num(get(q2_103146, NM(3571), SITE(154071)))); double x_103152 = ({ Value t243406 = get(q2_103146, NM(7), SITE(154072)); (num(t243406) - num(element(eye5_103102, 0.0))); }); double y_103153 = ({ Value t243407 = get(q2_103146, NM(8), SITE(154073)); (num(t243407) - num(element(eye5_103102, 1.0))); }); double z_103154 = ({ Value t243408 = get(q2_103146, NM(4), SITE(154074)); (num(t243408) - num(element(eye5_103102, 2.0))); }); double a2_103155 = ({ const double t243409 = Jhypot(x_103152, z_103154); truthy(t243409) ? t243409 : 1.0; }); double cx_103156 = ((-z_103154) / a2_103155); double cz_103157 = (x_103152 / a2_103155);
double j_103158 = 0.0;
for (Walk t243410(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t243410.next();) { const Value t243411 = listOf(t243410.now()); Value u_103159 = element(t243411, 0.0); Value v_103160 = element(t243411, 1.0);
{
double X_103161 = (truthy(u_103159) ? x12_103149 : x02_103148);
(void)({ const double t243413 = (x_103152 + (cx_103156 * X_103161)); put(d_103110, Value(({ const double t243412 = j_103158; j_103158 = (t243412 + 1.0); t243412; })), Value(t243413)); t243413; });
(void)({ double t243416 = ({ const double t243414 = j_103158; j_103158 = (t243414 + 1.0); t243414; }); ({ const double t243415 = (y_103153 + (truthy(v_103160) ? y02_103150 : y12_103151)); put(d_103110, Value(t243416), Value(t243415)); t243415; }); });
(void)({ const double t243418 = (z_103154 + (cz_103157 * X_103161)); put(d_103110, Value(({ const double t243417 = j_103158; j_103158 = (t243417 + 1.0); t243417; })), Value(t243418)); t243418; });
(void)({ const Value t243420 = u_103159; put(d_103110, Value(({ const double t243419 = j_103158; j_103158 = (t243419 + 1.0); t243419; })), t243420); t243420; });
(void)({ const Value t243422 = v_103160; put(d_103110, Value(({ const double t243421 = j_103158; j_103158 = (t243421 + 1.0); t243421; })), t243422); t243422; });
}
}
(void)({ const Value t243423 = gl_103109; ({ const Value t243424[] = {get(q2_103146, NM(174), SITE(154075))}; invoke(t243423, NM(1128), SITE(154076), t243424, uint32_t(1)); }); });
(void)({ const Value t243425 = gl_103109; ({ const Value t243426[] = {TX(2617), d_103110, Value(30.0)}; invoke(t243425, NM(1015), SITE(154077), t243426, uint32_t(3)); }); });
}
}
(void)({ const Value t243427 = gl_103109; ({ const Value t243428[] = {TX(13956), listed({Value(0.0), Value(0.0), Value(2352.0), Value(0.0)})}; invoke(t243427, NM(76), SITE(154078), t243428, uint32_t(2)); }); });
return lengthOf(l_103104, SITE(154079));
}
// paint 146849
Value w17559(const Call& c) { (void)c; const Value self = c.fn->held_()[9];  const Value life_103701 = c.fn->held_()[0]; const Value K2_103694 = c.fn->held_()[1]; const Value a2_103714 = c.fn->held_()[2]; const Value dir_103745 = c.fn->held_()[3]; const Value air_103741 = c.fn->held_()[4]; const Value walk6_103737 = c.fn->held_()[5]; const Value pose4_103738 = c.fn->held_()[6]; const Value q2_103713 = c.fn->held_()[7]; const Value lay5_103725 = c.fn->held_()[8];   
return ({ const Value t244808 = life_103701; ({ const Value t244809[] = {K2_103694, ({ const Value t244810 = global(NM(50), SITE(155192)); ({ const Value t244811[] = {({ const Value t244812 = global(NM(50), SITE(155193)); ({ const Value t244813[] = {({ const Value t244814 = global(NM(50), SITE(155194)); ({ const Value t244815[] = {a2_103714}; invoke(t244814, NM(543), SITE(155195), t244815, uint32_t(1)); }); })}; invoke(t244812, NM(1608), SITE(155196), t244813, uint32_t(1)); }); }), a2_103714, made(SHAPE(2395), {dir_103745, (truthy(air_103741) ? ({ 0.0; undefined; }) : walk6_103737), pose4_103738, ({ const Value t244816 = self; ({ const Value t244817[] = {get(q2_103713, NM(7), SITE(155197)), lay5_103725}; invoke(t244816, NM(563), SITE(155198), t244817, uint32_t(2)); }); })}), (truthy(air_103741) ? made(SHAPE(2396), {Value(0.0), Value(true)}) : Value(0.0))}; invoke(t244810, NM(55), SITE(155199), t244811, uint32_t(4)); }); })}; invoke(t244808, NM(660), SITE(155200), t244809, uint32_t(2)); }); });
}
// keyOf 147686
Value w17590(const Call& c) { Globals& G = *now_; (void)c;     Value o_103896 = c[0]; Value land2_103897 = c[1]; 
return (truthy(get(o_103896, NM(1510), SITE(155531))) ? ({ const Value t245225 = o_103896; Value t245224 = get(t245225, NM(3606), SITE(155523)); if (!truthy(t245224)) { t245224 = ({ const Value t245226 = Value(function(w17591, "", 1, {o_103896}, 2)); ({ const Value t245227[] = {({ const Value t245229 = o_103896; Value t245228 = get(t245229, NM(1223), SITE(155525)); if (!truthy(t245228)) { t245228 = ({ const Value t245230[] = {get(o_103896, NM(152), SITE(155527)), ({ const Value t245231 = get(o_103896, NM(80), SITE(155528)); truthy(t245231) ? t245231 : Value(0.0); })}; call(G.other_387, undefined, t245230, uint32_t(2)); }); set(t245229, NM(1223), t245228, SITE(155526)); } t245228; })}; call(t245226, undefined, t245227, uint32_t(1)); }); }); set(t245225, NM(3606), t245224, SITE(155524)); } t245224; }) : ({ const Value t245233 = o_103896; Value t245232 = get(t245233, NM(3606), SITE(155529)); if (!truthy(t245232)) { t245232 = ({ const Value t245234[] = {o_103896, land2_103897}; call(G.specOf_4773, undefined, t245234, uint32_t(2)); }); set(t245233, NM(3606), t245232, SITE(155530)); } t245232; }));
}
// SOFT6 151014
Value w17882(const Call& c) { (void)c;     Value v_105740 = c[0]; 
return Value((less(v_105740, Value(0.35), 0) ? ((num(v_105740) / 0.35) * 0.9) : (less(v_105740, Value(0.9), 0) ? (0.9 + (((num(v_105740) - 0.35) / 0.55) * 0.1)) : ((1.0 - num(v_105740)) * 10.0))));
}
// hand 151303
Value w17904(const Call& c) { Globals& G = *now_; (void)c;     Value o_105879 = c[0]; Value s2_105880 = c[1]; Value n3_105881 = c[2]; 
Value q2_105882 = element(G.SPOTS_5048, n3_105881);
(void)({ double t250259 = (9.0 + (num(s2_105880) * 2.0)); ({ const Value t250258 = element(q2_105882, 0.0); put(o_105879, Value(t250259), t250258); t250258; }); });
(void)({ double t250261 = (10.0 + (num(s2_105880) * 2.0)); ({ const Value t250260 = element(q2_105882, 1.0); put(o_105879, Value(t250261), t250260); t250260; }); });
return undefined;
}
// kick 151391
Value w17922(const Call& c) { Globals& G = *now_; (void)c;     Value o_105927 = c[0]; Value u_105928 = c[1]; 
(void)({ const Value t250376[] = {o_105927, Value(G.STAND2_5034), Value(0.0), Value(14.0), TX(2299), TX(2299)}; call(G.pose3_5050, undefined, t250376, uint32_t(6)); });
double b_105929 = ({ Value t250379 = ({ const Value t250377[] = {Value((num(u_105928) * 3.4))}; call(G.ease10_5017, undefined, t250377, uint32_t(1)); }); (num(t250379) * (1.0 - num(({ const Value t250378[] = {Value(((num(u_105928) * 6.0) - 2.4))}; call(G.ease10_5017, undefined, t250378, uint32_t(1)); })))); }); double f3_105930 = ({ Value t250382 = ({ const Value t250380[] = {Value(((num(u_105928) * 6.0) - 2.4))}; call(G.ease10_5017, undefined, t250380, uint32_t(1)); }); (num(t250382) * (1.0 - num(({ const Value t250381[] = {Value(((num(u_105928) * 3.0) - 2.0))}; call(G.ease10_5017, undefined, t250381, uint32_t(1)); })))); });
(void)({ const double t250383 = (((6.0 * b_105929) - (9.0 * f3_105930)) * G.D6_5011); put(o_105927, Value(1.0), Value(t250383)); t250383; });
(void)({ const double t250384 = (((-0.34) * b_105929) + (0.5 * f3_105930)); put(o_105927, Value(6.0), Value(t250384)); t250384; });
(void)({ const double t250385 = ((G.AN_5030 + (0.2 * b_105929)) + (0.2 * f3_105930)); put(o_105927, Value(7.0), Value(t250385)); t250385; });
(void)({ const double t250386 = ((((-42.0) * b_105929) + (14.0 * f3_105930)) * G.D6_5011); put(o_105927, Value(8.0), Value(t250386)); t250386; });
(void)({ const double t250387 = (0.05 + (0.22 * f3_105930)); put(o_105927, Value(9.0), Value(t250387)); t250387; });
(void)({ const double t250388 = (0.03 - (0.2 * f3_105930)); put(o_105927, Value(11.0), Value(t250388)); t250388; });
return undefined;
}
// function 151982
Value w17956(const Call& c) { (void)c;   const double up6_106062 = num(c.fn->held_()[0]);  Value v_106065 = c[0]; 
return Value(double(i32(Jmin(255.0, (num(v_106065) * up6_106062))) | i32(0.0)));
}
// clamp22 154825
Value w18156(const Call& c) { (void)c;     Value x_107548 = c[0]; Value t255221 = c[1]; if (t255221.undef()) t255221 = Value(0.0); Value a2_107549 = t255221; Value t255222 = c[2]; if (t255222.undef()) t255222 = Value(1.0); Value b_107550 = t255222; 
return (less(x_107548, a2_107549, 0) ? a2_107549 : (less(x_107548, b_107550, 1) ? b_107550 : x_107548));
}
// function 154893
Value w18169(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t255292 = listOf(c[0]); Value r4_107566 = element(t255292, 0.0); Value m3_107567 = element(t255292, 1.0); Value c2_107568 = element(t255292, 2.0); 
(void)({ const Value t255293 = null; set(self, NM(2954), t255293, SITE(164358)); t255293; });
if (!truthy(({ const Value t255294 = r4_107566; invoke(t255294, NM(3846), SITE(164359), nullptr, uint32_t(0)); }))) {
{
(void)({ Value t255296 = get(self, NM(3845), SITE(164360)); ({ const Value t255295 = G.CANNOT_255; set(t255296, NM(2592), t255295, SITE(164361)); t255295; }); });
return undefined;
}
}
(void)({ const Value t255297 = get(m3_107567, NM(482), SITE(164362)); set(self, NM(482), t255297, SITE(164363)); t255297; });
(void)({ const Value t255298 = get(c2_107568, NM(3847), SITE(164364)); set(self, NM(3847), t255298, SITE(164365)); t255298; });
(void)({ const Value t255299 = made(SHAPE(2499), {null, null, Value(false), Value(0.0)}); set(self, NM(329), t255299, SITE(164366)); t255299; });
(void)({ const Value t255301 = ({ const Value t255300[] = {get(self, NM(329), SITE(164367))}; construct(get(r4_107566, NM(3848), SITE(164368)), t255300, uint32_t(1)); }); set(self, NM(1595), t255301, SITE(164369)); t255301; });
return undefined;
}
// now 155686
Value w18237(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t256584 = ({ const Value t256582 = get(G.D8_5145, NM(100), SITE(165644)); ({ const Value t256583[] = {Value(function(w18238, "", 1, {}, 2))}; invoke(t256582, NM(208), SITE(165645), t256583, uint32_t(1)); }); }); truthy(t256584) ? t256584 : element(get(G.D8_5145, NM(100), SITE(165646)), 0.0); });
}
// step 157089
Value w18375(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_108327 = c[0]; 
Value dt_108328 = ({ const Value t257890[] = {({ const Value t257891 = get(o_108327, NM(2637), SITE(166929)); truthy(t257891) ? t257891 : Value(0.0); }), Value(0.0), Value(0.25)}; call(G.clamp24_5225, undefined, t257890, uint32_t(3)); });
(void)({ const Value t257892 = null; set(self, NM(1070), t257892, SITE(166930)); t257892; });
(void)({ const double t257893 = 0.0; set(self, NM(2341), Value(t257893), SITE(166931)); t257893; });
if (!less(dt_108328, Value(0.0), 1)) {
return self;
}
double n3_108329 = std::ceil((num(dt_108328) / G.STEP13_5234)); double h4_108330 = (num(dt_108328) / n3_108329);
Value scrub3_108331 = Value(0.0); double slip3_108332 = 0.0; double use_108333 = 0.0;
{ double i_108334 = 0.0;
for (; (i_108334 < n3_108329); (i_108334 = (i_108334 + 1.0))) {
{
(void)({ const Value t257895 = self; ({ const Value t257896[] = {Value(h4_108330), o_108327}; invoke(t257895, NM(1307), SITE(166932), t257896, uint32_t(2)); }); });
(void)(scrub3_108331 = ({ Value t257897 = scrub3_108331; add(t257897, get(self, NM(1538), SITE(166933))); }));
(void)(slip3_108332 = ({ double t257898 = slip3_108332; Jmax(t257898, num(get(self, NM(219), SITE(166934)))); }));
(void)(use_108333 = ({ double t257899 = use_108333; Jmax(t257899, num(get(self, NM(839), SITE(166935)))); }));
}
} }
(void)({ const double t257900 = (num(scrub3_108331) / n3_108329); set(self, NM(1538), Value(t257900), SITE(166936)); t257900; });
(void)({ const double t257901 = use_108333; set(self, NM(839), Value(t257901), SITE(166937)); t257901; });
(void)({ const Value t257902 = self; const Value t257904 = get(t257902, NM(2207), SITE(166938)); const Value t257905 = add(t257904, Value(({ double t257909 = ({ double t257906 = slip3_108332; (t257906 - num(get(self, NM(2207), SITE(166939)))); }); (t257909 * (1.0 - std::exp(({ double t257908 = (-num(dt_108328)); (t257908 / (({ double t257907 = slip3_108332; less(Value(t257907), get(self, NM(2207), SITE(166940)), 1); }) ? 0.07 : 0.16)); })))); }))); set(t257902, NM(2207), t257905, SITE(166941)); t257905; });
if ((less(get(self, NM(2207), SITE(166942)), Value(0.004), 0) && !truthy(slip3_108332))) {
(void)({ const double t257910 = 0.0; set(self, NM(2207), Value(t257910), SITE(166943)); t257910; });
}
return self;
}
// fixed 158175
Value w18468(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_108804 = c[0]; 
return ({ const Value t259170 = ({ const Value t259167 = get(self, NM(760), SITE(168163)); !truthy(t259167) ? t259167 : Value(!truthy(get(get(self, NM(1392), SITE(168164)), NM(3936), SITE(168165)))); }); !truthy(t259170) ? t259170 : ({ const Value t259168 = listed({TX(2638), TX(5043), TX(3654)}); ({ const Value t259169[] = {k_108804}; invoke(t259168, NM(443), SITE(168166), t259169, uint32_t(1)); }); }); });
}
// function 158615
Value w18516(const Call& c) { (void)c;   const Value stay_108968 = c.fn->held_()[0];  const Value t259826 = listOf(c[0]); Value k2_108971 = element(t259826, 0.0); 
return ({ const Value t259827 = stay_108968; ({ const Value t259828[] = {k2_108971}; invoke(t259827, NM(84), SITE(168959), t259828, uint32_t(1)); }); });
}
// hush 159248
Value w18574(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t260663(({ Arr* t260664 = array(1); spread(t260664, get(self, NM(1474), SITE(169761))); Value{t260664}; })); t260663.next();) { Value v_109158 = t260663.now();
(void)({ const Value t260665 = self; ({ const Value t260666[] = {v_109158, Value(0.15)}; invoke(t260665, NM(1122), SITE(169762), t260666, uint32_t(2)); }); });
}
(void)({ const Value t260667 = Value(array()); set(self, NM(142), t260667, SITE(169763)); t260667; });
if (truthy(get(self, NM(819), SITE(169764)))) {
{
(void)({ const Value t260668 = self; ({ const Value t260669[] = {get(self, NM(819), SITE(169765)), Value(0.0), Value(0.15), Value(true)}; invoke(t260668, NM(1191), SITE(169766), t260669, uint32_t(4)); }); });
(void)({ const Value t260670 = null; set(self, NM(819), t260670, SITE(169767)); t260670; });
}
}
for (Keys t260671(get(self, NM(756), SITE(169768))); t260671.next();) { Value k_109159 = t260671.now();
if (truthy(get(element(get(self, NM(756), SITE(169769)), k_109159), NM(129), SITE(169770)))) {
{
(void)({ const Value t260672 = self; ({ const Value t260673[] = {get(element(get(self, NM(756), SITE(169771)), k_109159), NM(129), SITE(169772)), Value(0.0), Value(0.15), Value(true)}; invoke(t260672, NM(1191), SITE(169773), t260673, uint32_t(4)); }); });
(void)({ const Value t260674 = null; set(element(get(self, NM(756), SITE(169774)), k_109159), NM(129), t260674, SITE(169775)); t260674; });
}
}
}
return undefined;
}
// function 159563
Value w18622(const Call& c) { (void)c;     Value e_109290 = c[0]; 
return Value((({ double t261193 = ({ Value t261190 = ({ Value t261187 = ({ const Value t261183 = e_109290; ({ const Value t261184[] = {TX(492)}; invoke(t261183, NM(81), SITE(170241), t261184, uint32_t(1)); }); }); add(t261187, Value((0.5 * num(({ const Value t261185 = e_109290; ({ const Value t261186[] = {Value(700.0)}; invoke(t261185, NM(450), SITE(170242), t261186, uint32_t(1)); }); }))))); }); (num(t261190) * num(({ const Value t261188 = e_109290; ({ const Value t261189[] = {Value((-3.0)), Value(2.0)}; invoke(t261188, NM(651), SITE(170243), t261189, uint32_t(2)); }); }))); }); (t261193 * num(({ const Value t261191 = e_109290; ({ const Value t261192[] = {Value(45.0), Value(265.0)}; invoke(t261191, NM(678), SITE(170244), t261192, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159566
Value w18625(const Call& c) { Globals& G = *now_; (void)c;     Value e_109293 = c[0]; 
return Value(({ double t261222 = (({ Value t261221 = ({ const Value t261218 = get(e_109293, NM(1743), SITE(170256)); truthy(t261218) ? t261218 : ({ const Value t261217[] = {e_109293, TX(2213), TX(11665), TX(610), TX(2074), TX(14436), TX(547)}; call(G.at16_5326, undefined, t261217, uint32_t(7)); }); }); (num(t261221) * num(({ Value t261220 = ({ Value t261219 = get(e_109293, NM(576), SITE(170257)); add(t261219, get(e_109293, NM(426), SITE(170258))); }); add(t261220, Value((0.25 * num(get(e_109293, NM(607), SITE(170259)))))); }))); }) * 0.7); (t261222 * double(less(get(e_109293, NM(140), SITE(170260)), Value(1500.0), 0))); }));
}
// function 159584
Value w18643(const Call& c) { (void)c;     Value e_109311 = c[0]; 
return Value((({ double t261380 = ({ double t261377 = ({ bool t261376 = (less(get(e_109311, NM(140), SITE(170337)), Value(1400.0), 1) && less(get(e_109311, NM(140), SITE(170338)), Value(2350.0), 0)); (double(t261376) * num(({ const Value t261374 = e_109311; ({ const Value t261375[] = {TX(14439)}; invoke(t261374, NM(81), SITE(170339), t261375, uint32_t(1)); }); }))); }); (t261377 * num(get(e_109311, NM(4064), SITE(170340)))); }); (t261380 * num(({ const Value t261378 = e_109311; ({ const Value t261379[] = {Value(85.0), Value(150.0)}; invoke(t261378, NM(678), SITE(170341), t261379, uint32_t(2)); }); }))); }) * 1.6));
}
// function 159586
Value w18645(const Call& c) { (void)c;     Value e_109313 = c[0]; 
return Value((({ double t261396 = ({ Value t261393 = ({ const Value t261389 = e_109313; ({ const Value t261390[] = {TX(496)}; invoke(t261389, NM(81), SITE(170348), t261390, uint32_t(1)); }); }); (num(t261393) * num(({ const Value t261391 = e_109313; ({ const Value t261392[] = {Value((-2.0)), Value(4.0)}; invoke(t261391, NM(651), SITE(170349), t261392, uint32_t(2)); }); }))); }); (t261396 * num(add(Value(0.4), ({ const Value t261394 = e_109313; ({ const Value t261395[] = {Value(330.0), Value(170.0)}; invoke(t261394, NM(678), SITE(170350), t261395, uint32_t(2)); }); })))); }) * 0.7));
}
// function 159631
Value w18686(const Call& c) { Globals& G = *now_; (void)c;     Value e_109354 = c[0]; 
return Value(({ Value t261679 = ({ const Value t261677[] = {e_109354, TX(622), TX(2100), TX(14453), TX(13074)}; call(G.at16_5326, undefined, t261677, uint32_t(5)); }); (num(t261679) * num(({ Value t261678 = get(e_109354, NM(607), SITE(170483)); add(t261678, Value((0.3 * num(get(e_109354, NM(426), SITE(170484)))))); }))); }));
}
// function 159702
Value w18751(const Call& c) { Globals& G = *now_; (void)c;     Value e_109419 = c[0]; 
return Value(({ double t262160 = (({ double t262159 = ({ double t262156 = ({ double t262153 = ({ double t262151 = ({ double t262147 = ({ Value t262146 = ({ Value t262144 = ({ const Value t262140 = e_109419; ({ const Value t262141[] = {Value(1500.0)}; invoke(t262140, NM(450), SITE(170692), t262141, uint32_t(1)); }); }); add(t262144, Value((0.5 * num(({ const Value t262142 = e_109419; ({ const Value t262143[] = {TX(492)}; invoke(t262142, NM(81), SITE(170693), t262143, uint32_t(1)); }); }))))); }); (num(t262146) * (truthy(({ const Value t262145[] = {e_109419, TX(14444), TX(14441), TX(2246)}; call(G.at16_5326, undefined, t262145, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t262147 * (((less(get(e_109419, NM(2121), SITE(170694)), Value(0.0), 1) || equal(get(e_109419, NM(104), SITE(170695)), TX(48))) || equal(get(e_109419, NM(104), SITE(170696)), TX(47))) ? 1.0 : 0.0)); }); (t262151 * num(({ Value t262150 = ({ const Value t262148[] = {e_109419, Value(9.0), Value(12.0)}; call(G.hours_5327, undefined, t262148, uint32_t(3)); }); add(t262150, ({ const Value t262149[] = {e_109419, Value(14.0), Value(19.0)}; call(G.hours_5327, undefined, t262149, uint32_t(3)); })); }))); }); (t262153 * num(({ const Value t262152[] = {get(e_109419, NM(490), SITE(170697)), Value(10.0), Value(15.0)}; call(G.up3_5324, undefined, t262152, uint32_t(3)); }))); }); (t262156 * num((equal(get(e_109419, NM(104), SITE(170699)), TX(47)) ? Value(1.0) : ({ const Value t262154 = e_109419; ({ const Value t262155[] = {Value(98.0), Value(290.0)}; invoke(t262154, NM(678), SITE(170698), t262155, uint32_t(2)); }); })))); }); (t262159 * num(({ const Value t262157 = e_109419; ({ const Value t262158[] = {Value(3.0), Value(10.0)}; invoke(t262157, NM(651), SITE(170700), t262158, uint32_t(2)); }); }))); }) * 0.4); (t262160 * double(less(get(e_109419, NM(140), SITE(170701)), Value(1500.0), 0))); }));
}
// function 159714
Value w18763(const Call& c) { Globals& G = *now_; (void)c;     Value e_109431 = c[0]; 
return Value((({ Value t262265 = ({ const Value t262261[] = {e_109431, TX(601), TX(546), TX(547), TX(11735)}; call(G.at16_5326, undefined, t262261, uint32_t(5)); }); (num(t262265) * num(({ Value t262264 = ({ Value t262262 = get(e_109431, NM(576), SITE(170742)); add(t262262, get(e_109431, NM(426), SITE(170743))); }); add(t262264, Value(({ double t262263 = (0.3 * num(get(e_109431, NM(607), SITE(170744)))); (t262263 * ((less(get(e_109431, NM(488), SITE(170745)), Value(5.0), 1) && less(get(e_109431, NM(488), SITE(170746)), Value(24.0), 0)) ? 1.0 : 0.0)); }))); }))); }) * 0.7));
}
// function 159738
Value w18785(const Call& c) { (void)c;     Value e_109453 = c[0]; 
return Value((equal(get(e_109453, NM(673), SITE(170822)), TX(1992)) ? 0.8 : (equal(get(e_109453, NM(673), SITE(170821)), TX(2295)) ? 0.2 : 0.0)));
}
// function 159855
Value w18844(const Call& c) { (void)c;     Value e_109520 = c[0]; 
return Value(({ double t262648 = ({ double t262647 = ({ double t262644 = ({ double t262641 = (truthy(({ const Value t262637 = e_109520; ({ const Value t262638[] = {TX(600)}; invoke(t262637, NM(81), SITE(170926), t262638, uint32_t(1)); }); })) ? 0.15 : 1.0); (t262641 * num(({ const Value t262639 = e_109520; ({ const Value t262640[] = {TX(265), TX(14438)}; invoke(t262639, NM(81), SITE(170927), t262640, uint32_t(2)); }); }))); }); (t262644 * num(({ const Value t262642 = e_109520; ({ const Value t262643[] = {Value((-2.0)), Value(4.0)}; invoke(t262642, NM(651), SITE(170928), t262643, uint32_t(2)); }); }))); }); (t262647 * num(({ const Value t262645 = e_109520; ({ const Value t262646[] = {Value(70.0), Value(225.0)}; invoke(t262645, NM(678), SITE(170929), t262646, uint32_t(2)); }); }))); }); (t262648 * (truthy(get(e_109520, NM(1885), SITE(170930))) ? 1.1 : 0.8)); }));
}
// function 160573
Value w19051(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t264706 = listOf(c[0]); Value k_109944 = element(t264706, 0.0); 
return lengthOf(({ const Value t264707 = self; ({ const Value t264708[] = {k_109944}; invoke(t264707, NM(4089), SITE(172493), t264708, uint32_t(1)); }); }), SITE(172494));
}
// hum 161140
Value w19116(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_110182 = c[0]; Value t265583 = c[1]; if (t265583.undef()) t265583 = Value((-44.0)); Value dB_110183 = t265583; Value t265584 = c[2]; if (t265584.undef()) t265584 = Value(3600.0); Value top3_110184 = t265584; 
if ((!truthy(get(self, NM(500), SITE(173323))) || !truthy(get(self, NM(2539), SITE(173324))))) {
return null;
}
if (!truthy(get(self, NM(2098), SITE(173325)))) {
{
if (!truthy(get(self, NM(2178), SITE(173326)))) {
(void)({ const Value t265585 = self; ({ const Value t265586[] = {({ const Value t265587 = get(self, NM(104), SITE(173327)); !t265587.none() ? t265587 : TX(49); })}; invoke(t265585, NM(818), SITE(173328), t265586, uint32_t(1)); }); });
}
return null;
}
}
Value l_110185 = ({ const Value t265588 = self; ({ const Value t265589[] = {k_110182}; invoke(t265588, NM(1115), SITE(173329), t265589, uint32_t(1)); }); });
if ((!truthy(lengthOf(l_110185, SITE(173330))) || !truthy(({ const Value t265590 = self; invoke(t265590, NM(1015), SITE(173331), nullptr, uint32_t(0)); })))) {
return null;
}
Value c2_110186 = get(self, NM(2205), SITE(173332)); Value b_110187 = Value(object());
(void)({ const Value t265593 = ({ const Value t265591 = self; ({ const Value t265592[] = {element(l_110185, 0.0)}; invoke(t265591, NM(4048), SITE(173333), t265592, uint32_t(1)); }); }); ({ const Value t265594[] = {Value(function(w19117, "", 1, {b_110187, c2_110186, l_110185, top3_110184, dB_110183, self}, 2))}; invoke(t265593, NM(1332), SITE(173334), t265594, uint32_t(1)); }); });
return Value(function(w19119, "", 0, {b_110187, self}, 2));
}
// function 162187
Value w19242(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_110664 = c.fn->held_()[0]; const Value lim9_110659 = c.fn->held_()[1];  Value a2_110665 = c[0]; const Value t267168 = listOf(c[1]); Value id_110666 = element(t267168, 0.0); Value c2_110667 = element(t267168, 1.0); 
Value p_110668 = ({ Value t267174 = get(self, NM(3015), SITE(174802)); element(t267174, ({ Value t267173 = element(q2_110664, 0.0); add(t267173, ({ const Value t267169 = id_110666; ({ const Value t267170[] = {Value(0.0), ({ const Value t267171 = id_110666; ({ const Value t267172[] = {TX(2883)}; invoke(t267171, NM(230), SITE(174803), t267172, uint32_t(1)); }); })}; invoke(t267169, NM(74), SITE(174804), t267170, uint32_t(2)); }); })); })); }); Value n3_110669 = (truthy(p_110668) ? ({ const Value t267175 = p_110668; ({ const Value t267176[] = {add(add(element(q2_110664, 0.0), TX(115)), id_110666)}; invoke(t267175, NM(229), SITE(174805), t267176, uint32_t(1)); }); }) : Value((-1.0)));
return add(a2_110665, Value((less(({ const Value t267177 = element(c2_110667, 4.0); !t267177.none() ? t267177 : Value(0.2); }), lim9_110659, 1) ? 0.0 : (less(n3_110669, Value(0.0), 0) ? 1.0 : (num(n3_110669) / num(add(lengthOf(p_110668, SITE(174806)), Value(1.0))))))));
}
// function 162192
Value w19243(const Call& c) { (void)c;   const Value w_110670 = c.fn->held_()[0];  Value q2_110674 = c[0]; 
return Value(equal(element(q2_110674, 0.0), w_110670));
}
// stand 162995
Value w19349(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111062 = c[0]; Value c2_111063 = c[1]; Value B14_111064 = c[2]; Value k_111065 = c[3]; Value box11_111066 = c[4]; Value foot8_111067 = c[5]; 
(void)({ const Value t268349[] = {c2_111063, B14_111064, Value((0.6 * num(k_111065)))}; call(foot8_111067, undefined, t268349, uint32_t(3)); });
(void)({ const Value t268350 = G.DARK16_5408; set(x_111062, NM(289), t268350, SITE(175785)); t268350; });
(void)({ const double t268351 = Jmax(1.5, (0.06 * num(k_111065))); set(x_111062, NM(290), Value(t268351), SITE(175786)); t268351; });
(void)({ const Value t268352 = x_111062; invoke(t268352, NM(119), SITE(175787), nullptr, uint32_t(0)); });
(void)({ const Value t268353 = x_111062; ({ const Value t268354[] = {Value((num(c2_111063) - (0.5 * num(k_111065)))), Value((num(B14_111064) - (0.05 * num(k_111065))))}; invoke(t268353, NM(326), SITE(175788), t268354, uint32_t(2)); }); });
(void)({ const Value t268355 = x_111062; ({ const Value t268356[] = {add(c2_111063, Value((0.5 * num(k_111065)))), Value((num(B14_111064) - (0.05 * num(k_111065))))}; invoke(t268355, NM(276), SITE(175789), t268356, uint32_t(2)); }); });
(void)({ const Value t268357 = x_111062; ({ const Value t268358[] = {add(c2_111063, Value((0.4 * num(k_111065)))), Value((num(B14_111064) - (0.05 * num(k_111065))))}; invoke(t268357, NM(326), SITE(175790), t268358, uint32_t(2)); }); });
(void)({ const Value t268359 = x_111062; ({ const Value t268360[] = {add(c2_111063, Value((0.4 * num(k_111065)))), Value((num(B14_111064) - (0.85 * num(k_111065))))}; invoke(t268359, NM(276), SITE(175791), t268360, uint32_t(2)); }); });
(void)({ const Value t268361 = x_111062; ({ const Value t268362[] = {add(c2_111063, Value((0.28 * num(k_111065)))), Value((num(B14_111064) - (0.85 * num(k_111065))))}; invoke(t268361, NM(276), SITE(175792), t268362, uint32_t(2)); }); });
(void)({ const Value t268363 = x_111062; invoke(t268363, NM(291), SITE(175793), nullptr, uint32_t(0)); });
(void)({ const Value t268364 = G.INK8_5404; set(x_111062, NM(27), t268364, SITE(175794)); t268364; });
for (Walk t268365(listed({Value((-0.48)), Value(0.48)})); t268365.next();) { Value d_111068 = t268365.now();
{
(void)({ const Value t268366 = x_111062; invoke(t268366, NM(119), SITE(175795), nullptr, uint32_t(0)); });
(void)({ const Value t268367 = x_111062; ({ const Value t268368[] = {add(c2_111063, Value((num(d_111068) * num(k_111065)))), Value((num(B14_111064) - (0.03 * num(k_111065)))), Value((0.05 * num(k_111065))), Value(0.0), Value(G.TAU66_5402)}; invoke(t268367, NM(275), SITE(175796), t268368, uint32_t(5)); }); });
(void)({ const Value t268369 = x_111062; invoke(t268369, NM(204), SITE(175797), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t268370[] = {Value((num(c2_111063) - (0.45 * num(k_111065)))), Value((num(B14_111064) - (1.02 * num(k_111065)))), Value((0.74 * num(k_111065))), Value((0.34 * num(k_111065))), TX(4202), G.INK8_5404, Value(0.9), Value(1.0)}; call(box11_111066, undefined, t268370, uint32_t(8)); });
(void)({ const Value t268371[] = {Value((num(c2_111063) - (0.42 * num(k_111065)))), Value((num(B14_111064) - (0.68 * num(k_111065)))), Value((0.66 * num(k_111065))), Value((0.13 * num(k_111065))), TX(4223), G.INK8_5404, Value(0.8), Value(1.5)}; call(box11_111066, undefined, t268371, uint32_t(8)); });
(void)({ const Value t268372[] = {Value((num(c2_111063) - (0.43 * num(k_111065)))), Value((num(B14_111064) - (1.17 * num(k_111065)))), Value((0.7 * num(k_111065))), Value((0.15 * num(k_111065))), TX(1833), G.INK8_5404, Value(0.8), Value(1.5)}; call(box11_111066, undefined, t268372, uint32_t(8)); });
{ double n3_111069 = 0.0;
for (; (n3_111069 < 6.0); (n3_111069 = (n3_111069 + 1.0))) {
{
(void)({ const Value t268374 = TX(1864); set(x_111062, NM(27), t268374, SITE(175798)); t268374; });
(void)({ const Value t268375 = x_111062; ({ const Value t268376[] = {Value(({ double t268377 = (num(c2_111063) - (0.38 * num(k_111065))); (t268377 + ((n3_111069 * 0.115) * num(k_111065))); })), Value((num(B14_111064) - (1.23 * num(k_111065)))), Value((0.035 * num(k_111065))), Value((0.06 * num(k_111065)))}; invoke(t268375, NM(46), SITE(175799), t268376, uint32_t(4)); }); });
}
} }
(void)({ const Value t268378 = TX(1833); set(x_111062, NM(27), t268378, SITE(175800)); t268378; });
(void)({ const Value t268379 = G.INK8_5404; set(x_111062, NM(289), t268379, SITE(175801)); t268379; });
(void)({ const Value t268380 = x_111062; invoke(t268380, NM(119), SITE(175802), nullptr, uint32_t(0)); });
(void)({ const Value t268381 = x_111062; ({ const Value t268382[] = {Value((num(c2_111063) - (0.47 * num(k_111065)))), Value((num(B14_111064) - (0.78 * num(k_111065)))), Value((0.1 * num(k_111065))), Value(0.0), Value(G.TAU66_5402)}; invoke(t268381, NM(275), SITE(175803), t268382, uint32_t(5)); }); });
(void)({ const Value t268383 = x_111062; invoke(t268383, NM(204), SITE(175804), nullptr, uint32_t(0)); });
(void)({ const Value t268384 = x_111062; invoke(t268384, NM(291), SITE(175805), nullptr, uint32_t(0)); });
return undefined;
}
// function 163067
Value w19357(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r4_111115 = c[0]; Value i_111116 = c[1]; 
return listed({r4_111115, element(get(self, NM(2002), SITE(175888)), i_111116)});
}
// function 164296
Value w19484(const Call& c) { (void)c;   const Value f3_111861 = c.fn->held_()[0];  Value v_111864 = c[0]; Value i_111865 = c[1]; 
return Value(Jmin(250.0, (num(v_111864) * num(element(f3_111861, i_111865)))));
}
// function 164338
Value w19487(const Call& c) { (void)c;   const Value n3_111885 = c.fn->held_()[0];  Value q2_111889 = c[0]; 
double X_111890 = num(({ const Value t270501 = global(NM(14), SITE(177597)); ({ Arr* t270502 = array(1); spread(t270502, ({ const Value t270504 = ({ const Value t270503 = get(q2_111889, NM(124), SITE(177598)); truthy(t270503) ? t270503 : get(q2_111889, NM(117), SITE(177599)); }); ({ const Value t270505[] = {Value(function(w19488, "", 1, {}, 2))}; invoke(t270504, NM(16), SITE(177600), t270505, uint32_t(1)); }); })); const Value t270502r = invoke(t270501, NM(134), SITE(177601), t270502->a, uint32_t(t270502->n)); keep(t270502); t270502r; }); }));
return Value(((X_111890 >= (num(n3_111885) * 50.0)) && (X_111890 < ((num(n3_111885) * 50.0) + 50.0))));
}
// glow 164463
Value w19503(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t270668 = get(self, NM(1195), SITE(177707)); needObject(t270668); Value c2_111983 = get(t270668, NM(186), SITE(177708)); Value lit8_111984 = get(t270668, NM(66), SITE(177709)); Value thick_111985 = get(t270668, NM(1205), SITE(177710));
if (truthy(({ const bool t270672 = less(lit8_111984, Value(0.04), 0); t270672 ? Value(t270672) : ({ Value t270670; t270670 = ({ const Value t270671 = get(get(self, NM(1195), SITE(177711)), NM(1902), SITE(177712)); if (t270671.none()) goto L270669; get(t270671, NM(565), SITE(177713)); }); L270669: t270670; }); }))) {
return undefined;
}
double h4_111986 = Jmin(1.0, (0.35 + (num(thick_111985) * 2.5)));
for (Walk t270673(({ const Value t270675 = get(self, NM(1931), SITE(177714)); truthy(t270675) ? t270675 : Value(array()); })); t270673.next();) { const Value t270674 = listOf(t270673.now()); Value x_111987 = element(t270674, 0.0); Value y_111988 = element(t270674, 1.0); Value e_111989 = element(t270674, 2.0);
{
(void)({ Value t270678 = add(y_111988, Value(1.0)); double t270679 = (13.0 + (24.0 * num(thick_111985))); double t270680 = (11.0 + (20.0 * num(thick_111985))); Value t270681 = (truthy(e_111989) ? ({ const Value t270676 = get(e_111989, NM(186), SITE(177715)); ({ const Value t270677[] = {Value(function(w19504, "", 1, {}, 2))}; invoke(t270676, NM(16), SITE(177716), t270677, uint32_t(1)); }); }) : G.LAMP9_5417); f2028(c2_111983, x_111987, t270678, Value(t270679), Value(t270680), t270681, Value(((0.5 * num(lit8_111984)) * h4_111986))); });
(void)({ const Value t270683 = ({ const Value t270682[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), lit8_111984}; call(G.css2_2554, undefined, t270682, uint32_t(2)); }); set(c2_111983, NM(27), t270683, SITE(177717)); t270683; });
(void)({ const Value t270684 = c2_111983; ({ const Value t270685[] = {Value((num(x_111987) - 4.0)), Value((num(y_111988) - 1.0)), Value(8.0), Value(2.0)}; invoke(t270684, NM(46), SITE(177718), t270685, uint32_t(4)); }); });
}
}
return undefined;
}
// function 166655
Value w19674(const Call& c) { (void)c;     Value l_112785 = c[0]; 
return get(l_112785, NM(49), SITE(180197));
}
// function 167308
Value w19735(const Call& c) { (void)c;   const Value o_112959 = c.fn->held_()[0];  Value q3_112960 = c[0]; Value i2_112961 = c[1]; 
return Value((std::fabs((num(q3_112960) - num(({ const Value t274164 = element(o_112959, i2_112961); !t274164.none() ? t274164 : Value((-1.0)); })))) > 0.004));
}
// function 167694
Value w19775(const Call& c) { (void)c;     Value q3_113242 = c[0]; 
return ({ const Value t275399 = ({ const Value t275397 = global(NM(122), SITE(182970)); ({ const Value t275398[] = {q3_113242}; invoke(t275397, NM(785), SITE(182971), t275398, uint32_t(1)); }); }); !truthy(t275399) ? t275399 : Value((num(element(q3_113242, 0.0)) >= 0.0)); });
}
// function 167694
Value w19776(const Call& c) { (void)c;   const Value C7_113236 = c.fn->held_()[0];  Value g2_113243 = c[0]; 
return Value(({ Value t275400 = element(g2_113243, 0.0); equal(t275400, get(C7_113236, NM(199), SITE(182972))); }));
}
// function 168098
Value w19823(const Call& c) { (void)c;   const Value lay5_113169 = c.fn->held_()[0]; const double y_113159 = num(c.fn->held_()[1]); const Value l1_113211 = c.fn->held_()[2];  Value L5_113416 = c[0]; Value k_113417 = c[1]; 
return ({ const Value t275606[] = {Value((y_113159 + (num(k_113417) * 18.0))), f19820(L5_113416), l1_113211}; call(lay5_113169, undefined, t275606, uint32_t(3)); });
}
// read 168651
Value w19887(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_113642 = c[0]; 
Value l_113643 = get(self, NM(3379), SITE(183626));
if (!truthy(lengthOf(l_113643, SITE(183627)))) {
return undefined;
}
Value i_113644 = ({ const Value t276197 = l_113643; ({ const Value t276198[] = {Value(function(w19888, "", 1, {}, 2))}; invoke(t276197, NM(711), SITE(183628), t276198, uint32_t(1)); }); });
if (less(i_113644, Value(0.0), 0)) {
(void)(i_113644 = ({ const Value t276199 = l_113643; ({ const Value t276200[] = {Value(function(w19889, "", 1, {self}, 2))}; invoke(t276199, NM(711), SITE(183629), t276200, uint32_t(1)); }); }));
}
if (less(i_113644, Value(0.0), 0)) {
(void)(i_113644 = Value(0.0));
}
const Value t276201 = listOf(element(l_113643, i_113644)); Value n3_113645 = element(t276201, 0.0); Value j_113646 = element(t276201, 1.0);
if (!truthy(({ const Value t276202 = j_113646; ({ const Value t276203[] = {ms_113642}; invoke(t276202, NM(681), SITE(183630), t276203, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t276204 = l_113643; ({ const Value t276205[] = {i_113644, Value(1.0)}; invoke(t276204, NM(526), SITE(183631), t276205, uint32_t(2)); }); });
if (equal(n3_113645, TX(2743))) {
(void)({ const Value t276206 = f5529(j_113646); set(self, NM(1137), t276206, SITE(183632)); t276206; });
} else {
(void)({ const Value t276207 = j_113646; put(get(self, NM(4258), SITE(183633)), n3_113645, t276207); t276207; });
}
(void)({ const Value t276208 = self; ({ const Value t276209[] = {n3_113645, j_113646}; invoke(t276208, NM(716), SITE(183634), t276209, uint32_t(2)); }); });
return undefined;
}
// apart 169640
Value w19975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_114025 = c[0]; 
Value T6_114026 = get(self, NM(790), SITE(184566)); Value p_114027 = ({ const Value t277317 = get(T6_114026, NM(4), SITE(184567)); ({ const Value t277318[] = {s2_114025, Value(12.0)}; invoke(t277317, NM(81), SITE(184568), t277318, uint32_t(2)); }); }); Value per_114028 = ({ const Value t277319 = T6_114026; ({ const Value t277320[] = {p_114027}; invoke(t277319, NM(2159), SITE(184569), t277320, uint32_t(1)); }); }); double flow2_114029 = ({ double t277326 = (({ Value t277325 = ({ const Value t277322 = ({ Value t277321 = get(get(T6_114026, NM(790), SITE(184570)), NM(669), SITE(184571)); element(t277321, get(p_114027, NM(695), SITE(184572))); }); truthy(t277322) ? t277322 : Value(200.0); }); (num(t277325) * num(({ const Value t277324 = get(({ Value t277323 = get(get(get(T6_114026, NM(4), SITE(184573)), NM(104), SITE(184574)), NM(675), SITE(184575)); element(t277323, get(p_114027, NM(650), SITE(184576))); }), NM(87), SITE(184577)); !t277324.none() ? t277324 : Value(1.0); }))); }) / 3600.0); (t277326 * num(get(self, NM(87), SITE(184578)))); });
return listed({p_114027, ({ const Value t277327[] = {Value((num(per_114028) / Jmax(0.01, flow2_114029))), Value(45.0), Value(900.0)}; call(G.clamp4_264, undefined, t277327, uint32_t(3)); })});
}
// act 171270
Value w20091(const Call& c) { (void)c;     Value x_114415 = c[0]; Value k_114416 = c[1]; 
(void)({ Value t278524 = get(x_114415, NM(116), SITE(186038)); ({ const double t278523 = (equal(k_114416, TX(15079)) ? 1.0 : 0.0); set(t278524, NM(100), Value(t278523), SITE(186039)); t278523; }); });
return undefined;
}
// tease 171330
Value w20111(const Call& c) { (void)c;      
return TX(15147);
}
// log 171372
Value w20123(const Call& c) { (void)c;      
return TX(15201);
}
// ask 171505
Value w20163(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14030), TX(15391), TX(15392)}), listed({TX(13892), TX(15393), TX(15394)})})});
}
// a 172623
Value w20370(const Call& c) { Globals& G = *now_; (void)c;     Value i_114721 = c[0]; 
return ({ Value t278784 = (truthy(({ const Value t278780 = regex(TX(15916), ""); ({ const Value t278781[] = {({ const Value t278782[] = {i_114721}; call(G.carName_5726, undefined, t278782, uint32_t(1)); })}; invoke(t278780, NM(72), SITE(186422), t278781, uint32_t(1)); }); })) ? TX(15911) : TX(15912)); add(t278784, ({ const Value t278783[] = {i_114721}; call(G.carName_5726, undefined, t278783, uint32_t(1)); })); });
}
// beats 172958
Value w20445(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114866 = c[0]; Value x_114867 = c[1]; Value y_114868 = c[2]; Value bracket_114869 = c[3]; 
return (truthy(get(({ const Value t279045[] = {({ const Value t279046[] = {s2_114866, x_114867, Value(2.0), made(SHAPE(2815), {bracket_114869})}; call(G.theirRun_8254, undefined, t279046, uint32_t(4)); }), ({ const Value t279047[] = {s2_114866, y_114868, Value(2.0), made(SHAPE(2815), {bracket_114869})}; call(G.theirRun_8254, undefined, t279047, uint32_t(4)); }), made(SHAPE(2815), {bracket_114869})}; call(G.decide_8253, undefined, t279045, uint32_t(3)); }), NM(154), SITE(186614))) ? x_114867 : y_114868);
}
// function 172963
Value w20449(const Call& c) { (void)c;     Value x_114877 = c[0]; Value y_114878 = c[1]; 
return Value((num(y_114878) - num(x_114877)));
}
// ok 173449
Value w20545(const Call& c) { (void)c;     Value s2_115008 = c[0]; 
return ({ const bool t279313 = less(get(s2_115008, NM(2106), SITE(186809)), Value(300.0), 1); !t279313 ? Value(t279313) : lengthOf(get(s2_115008, NM(1508), SITE(186810)), SITE(186811)); });
}
// function 173454
Value w20562(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115014 = c.fn->held_()[0];  Value c2_115015 = c[0]; 
return ({ const Value t279325[] = {s2_115014, c2_115015}; call(G.fit2_5888, undefined, t279325, uint32_t(2)); });
}
// rent 174237
Value w20684(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115281 = c[0]; Value k_115282 = c[1]; Value cover3_115283 = c[2]; 
(void)({ const Value t280414[] = {s2_115281}; call(G.free2_5897, undefined, t280414, uint32_t(1)); });
Value h4_115284 = ({ Value t280415 = get(s2_115281, NM(2275), SITE(187620)); element(t280415, num(k_115282)); });
(void)({ const Value t280416[] = {({ const Value t280418 = ({ const Value t280417 = h4_115284; !truthy(t280417) ? t280417 : Value(!truthy(get(s2_115281, NM(2088), SITE(187621)))); }); !truthy(t280418) ? t280418 : Value(!truthy(get(s2_115281, NM(2270), SITE(187622)))); }), TX(16047)}; call(G.need2_5896, undefined, t280416, uint32_t(2)); });
Value p_115285 = ({ Value t280420 = get(h4_115284, NM(576), SITE(187623)); add(t280420, (truthy(num(cover3_115283)) ? ({ const Value t280419[] = {Value((num(get(h4_115284, NM(576), SITE(187624))) * 0.45))}; call(G.round52_5710, undefined, t280419, uint32_t(1)); }) : Value(0.0))); }); double dep_115286 = (truthy(({ const Value t280422 = get(h4_115284, NM(495), SITE(187625)); !truthy(t280422) ? t280422 : Value(less(get(({ Value t280421 = G.CARS6_5720; element(t280421, get(h4_115284, NM(495), SITE(187626))); }), NM(2246), SITE(187627)), Value(60000.0), 1)); })) ? 2500.0 : 0.0);
(void)({ const Value t280423[] = {s2_115281, add(p_115285, Value(dep_115286))}; call(G.cash_5899, undefined, t280423, uint32_t(2)); });
(void)({ const Value t280424[] = {Value(((!truthy(get(get(s2_115281, NM(2143), SITE(187628)), NM(4331), SITE(187629))) || ({ Value t280426 = get(get(s2_115281, NM(2143), SITE(187630)), NM(4331), SITE(187631)); less(t280426, ({ const Value t280425[] = {s2_115281}; call(G.stamp2_5823, undefined, t280425, uint32_t(1)); }), 2); })) || less(get(({ Value t280427 = G.CARS6_5720; element(t280427, get(h4_115284, NM(495), SITE(187632))); }), NM(2246), SITE(187633)), Value(20000.0), 0))), TX(16177)}; call(G.need2_5896, undefined, t280424, uint32_t(2)); });
(void)f5767(s2_115281, Value((-num(p_115285))), TX(3614));
Value car3_115287 = f5769(s2_115281, get(h4_115284, NM(495), SITE(187634)), Value(0.12));
(void)({ const Value t280428 = Value(array()); set(car3_115287, NM(2132), t280428, SITE(187635)); t280428; });
(void)({ const Value t280430 = made(SHAPE(910), {get(({ Value t280429 = G.CARS6_5720; element(t280429, get(h4_115284, NM(495), SITE(187636))); }), NM(484), SITE(187637)), Value(90.0)}); set(car3_115287, NM(1844), t280430, SITE(187638)); t280430; });
(void)({ const Value t280431 = made(SHAPE(914), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_115287, NM(2059), t280431, SITE(187639)); t280431; });
(void)({ const bool t280432 = true; set(car3_115287, NM(2167), Value(t280432), SITE(187640)); t280432; });
(void)({ const Value t280434 = (truthy(num(cover3_115283)) ? ({ const Value t280433[] = {Value((num(get(h4_115284, NM(2271), SITE(187641))) * 0.3))}; call(G.round52_5710, undefined, t280433, uint32_t(1)); }) : get(h4_115284, NM(2271), SITE(187642))); set(car3_115287, NM(2271), t280434, SITE(187643)); t280434; });
(void)({ const Value t280435 = car3_115287; set(s2_115281, NM(2088), t280435, SITE(187644)); t280435; });
(void)({ const Value t280436 = Value(array()); set(s2_115281, NM(2275), t280436, SITE(187645)); t280436; });
return undefined;
}
// between 174314
Value w20692(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115312 = c[0]; Value k_115313 = c[1]; 
Value e_115314 = get(s2_115312, NM(2240), SITE(187717));
Value c2_115315 = ({ const Value t280520[] = {s2_115312}; call(G.carOf2_5920, undefined, t280520, uint32_t(1)); }); Value p_115316 = ({ const Value t280521[] = {s2_115312, get(e_115314, NM(2333), SITE(187718))}; call(G.person5_5828, undefined, t280521, uint32_t(2)); }); bool ear_115317 = (equal(k_115313, TX(2582)) && less(({ const Value t280522 = get(c2_115315, NM(2186), SITE(187719)); truthy(t280522) ? t280522 : Value(0.0); }), Value(45.0), 3));
(void)({ const Value t280523[] = {({ const Value t280526 = ({ const Value t280525 = ({ const Value t280524 = e_115314; !truthy(t280524) ? t280524 : Value(equal(get(e_115314, NM(1912), SITE(187720)), TX(3637))); }); !truthy(t280525) ? t280525 : get(e_115314, NM(1437), SITE(187721)); }); !truthy(t280526) ? t280526 : Value(!truthy((ear_115317 ? get(e_115314, NM(2059), SITE(187722)) : get(e_115314, NM(2123), SITE(187723))))); }), TX(16201)}; call(G.need2_5896, undefined, t280523, uint32_t(2)); });
if (!ear_115317) {
(void)({ const Value t280527 = k_115313; set(e_115314, NM(2123), t280527, SITE(187724)); t280527; });
}
if (equal(k_115313, TX(16202))) {
(void)({ const bool t280528 = true; set(e_115314, NM(2342), Value(t280528), SITE(187725)); t280528; });
}
if (equal(k_115313, TX(2582))) {
{
for (Walk t280529(get(c2_115315, NM(2132), SITE(187726))); t280529.next();) { Value x_115318 = t280529.now();
{
(void)({ const bool t280530 = true; set(x_115318, NM(2116), Value(t280530), SITE(187727)); t280530; });
if (less(({ const Value t280531 = get(c2_115315, NM(2186), SITE(187728)); truthy(t280531) ? t280531 : Value(0.0); }), Value(70.0), 3)) {
(void)({ const bool t280532 = true; set(x_115318, NM(817), Value(t280532), SITE(187729)); t280532; });
}
}
}
(void)({ const bool t280533 = true; set(e_115314, NM(2059), Value(t280533), SITE(187730)); t280533; });
}
}
if (equal(k_115313, TX(5390))) {
(void)({ const bool t280534 = true; set(e_115314, NM(2341), Value(t280534), SITE(187731)); t280534; });
}
if (equal(k_115313, TX(14039))) {
(void)({ const Value t280540 = glue({({ const Value t280535[] = {s2_115312, get(e_115314, NM(2333), SITE(187732))}; call(G.nameOf2_5829, undefined, t280535, uint32_t(2)); }), TX(16203), ({ const Value t280536[] = {Value(({ Value t280539 = ({ Value t280538 = get(({ Value t280537 = G.T5_5725; element(t280537, get(p_115316, NM(495), SITE(187733))); }), NM(2021), SITE(187734)); element(t280538, get(e_115314, NM(1450), SITE(187735))); }); (num(t280539) * num(get(p_115316, NM(442), SITE(187736)))); }))}; call(G.sec5_5711, undefined, t280536, uint32_t(1)); }), TX(16204), (less(get(p_115316, NM(1591), SITE(187738)), Value(0.06), 0) ? TX(5098) : (less(get(p_115316, NM(1591), SITE(187737)), Value(0.1), 0) ? TX(16205) : TX(3556))), TX(2883)}); set(e_115314, NM(2343), t280540, SITE(187739)); t280540; });
}
return undefined;
}
// paid 175538
Value w20783(const Call& c) { (void)c;     Value q2_115496 = c[0]; Value s2_115497 = c[1]; 
Value l_115498 = ({ const Value t280895 = ({ const Value t280893 = ({ const Value t280892 = get(q2_115496, NM(2233), SITE(188088)); truthy(t280892) ? t280892 : Value(array()); }); ({ const Value t280894[] = {global(NM(332), SITE(188089))}; invoke(t280893, NM(70), SITE(188090), t280894, uint32_t(1)); }); }); ({ const Value t280896[] = {Value(function(w20784, "", 1, {q2_115496, s2_115497}, 2))}; invoke(t280895, NM(16), SITE(188091), t280896, uint32_t(1)); }); });
return (less(lengthOf(l_115498, SITE(188094)), Value(1.0), 1) ? glue({element(l_115498, 0.0), TX(16281), ({ const Value t280899 = ({ const Value t280897 = l_115498; ({ const Value t280898[] = {Value(1.0)}; invoke(t280897, NM(74), SITE(188092), t280898, uint32_t(1)); }); }); ({ const Value t280900[] = {TX(2834)}; invoke(t280899, NM(17), SITE(188093), t280900, uint32_t(1)); }); }), TX(16282)}) : TX(2));
}
// place 175886
Value w20968(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_115855 = c[0]; 
Value t_115856 = ({ const Value t282435 = get(self, NM(3851), SITE(189718)); invoke(t282435, NM(3845), SITE(189719), nullptr, uint32_t(0)); }); Value v_115857 = ({ Value t282437; t282437 = ({ const Value t282438 = get(self, NM(3851), SITE(189720)); const Value t282439 = get(t282438, NM(3844), SITE(189721)); if (t282439.none()) goto L282436; call(t282439, t282438, nullptr, uint32_t(0)); }); L282436: t282437; }); Value k_115858 = get(self, NM(1308), SITE(189722));
if (!truthy(v_115857)) {
return undefined;
}
(void)({ const Value t282440 = t_115856; invoke(t282440, NM(137), SITE(189723), nullptr, uint32_t(0)); });
(void)({ const bool t282441 = true; set(k_115858, NM(602), Value(t282441), SITE(189724)); t282441; });
(void)({ const Value t282442 = v_115857; ({ const Value t282443[] = {({ const Value t282447 = ({ Value t282445; t282445 = ({ const Value t282446 = get(run9_115855, NM(1136), SITE(189725)); if (t282446.none()) goto L282444; get(t282446, NM(1902), SITE(189726)); }); L282444: t282445; }); truthy(t282447) ? t282447 : null; })}; invoke(t282442, NM(1902), SITE(189727), t282443, uint32_t(1)); }); });
(void)({ const bool t282448 = !!truthy(get(run9_115855, NM(2356), SITE(189728))); set(v_115857, NM(2356), Value(t282448), SITE(189729)); t282448; });
(void)({ const Value t282450 = ({ const Value t282449 = get(run9_115855, NM(425), SITE(189730)); truthy(t282449) ? t282449 : TX(2); }); set(v_115857, NM(425), t282450, SITE(189731)); t282450; });
(void)({ const Value t282451 = t_115856; ({ const Value t282452[] = {({ Obj* t282453 = object(3); copyInto(t282453, get(run9_115855, NM(602), SITE(189732))); t282453->put(NM(4), Value(3.0)); t282453->put(NM(104), ({ const Value t282454 = self; ({ const Value t282455[] = {({ Value t282457; t282457 = ({ const Value t282458 = get(run9_115855, NM(1136), SITE(189733)); if (t282458.none()) goto L282456; get(t282458, NM(104), SITE(189734)); }); L282456: t282457; })}; invoke(t282454, NM(428), SITE(189735), t282455, uint32_t(1)); }); })); Value{t282453}; })}; invoke(t282451, NM(2588), SITE(189736), t282452, uint32_t(1)); }); });
if (!truthy(({ Value t282460; t282460 = ({ const Value t282461 = get(run9_115855, NM(602), SITE(189737)); if (t282461.none()) goto L282459; get(t282461, NM(4), SITE(189738)); }); L282459: t282460; }))) {
return undefined;
}
Value warm16_115859 = get(({ const Value t282462 = get(t_115856, NM(500), SITE(189739)); ({ const Value t282463[] = {get(t_115856, NM(1911), SITE(189740)), Value(14.0)}; invoke(t282462, NM(81), SITE(189741), t282463, uint32_t(2)); }); }), NM(490), SITE(189742)); Value w_115860 = ((equal(get(get(run9_115855, NM(602), SITE(189745)), NM(4), SITE(189746)), TX(3550)) && !less(warm16_115859, Value(16.0), 1)) ? TX(3546) : get(get(run9_115855, NM(602), SITE(189743)), NM(4), SITE(189744))); Value n3_115861 = ({ const Value t282464 = G.WEATHERS_2337; ({ const Value t282465[] = {w_115860}; invoke(t282464, NM(229), SITE(189747), t282465, uint32_t(1)); }); });
if (less(n3_115861, Value(0.0), 3)) {
{
(void)({ const Value t282466 = t_115856; ({ const Value t282467[] = {TX(14675), n3_115861}; invoke(t282466, NM(716), SITE(189748), t282467, uint32_t(2)); }); });
(void)({ const Value t282468 = get(t_115856, NM(2462), SITE(189749)); ({ const Value t282469[] = {n3_115861, Value(true)}; invoke(t282468, NM(716), SITE(189750), t282469, uint32_t(2)); }); });
}
}
return undefined;
}
// function 177251
Value w21107(const Call& c) { (void)c;     Value c2_116243 = c[0]; 
return ({ const Value t283550 = c2_116243; ({ const Value t283551[] = {TX(4091), Value(function(w21108, "", 1, {c2_116243}, 2))}; invoke(t283550, NM(2432), SITE(190978), t283551, uint32_t(2)); }); });
}
// stands 177449
Value w21172(const Call& c) { Globals& G = *now_; (void)c;      
return G.stands3_6095;
}
// fits 177622
Value w21197(const Call& c) { (void)c;     Value G22_116369 = c[0]; 
return get(G22_116369, NM(1137), SITE(191189));
}
// function 178256
Value w21260(const Call& c) { (void)c;     Value c2_116559 = c[0]; 
if (!equal(get(get(c2_116559, NM(103), SITE(191547)), NM(2430), SITE(191548)), TX(4259))) {
return undefined;
}
(void)({ const Value t284332 = c2_116559; ({ const Value t284333[] = {TX(4259), Value(function(w21261, "", 1, {c2_116559}, 2))}; invoke(t284332, NM(2432), SITE(191549), t284333, uint32_t(2)); }); });
return undefined;
}
// function 178513
Value w21300(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116684 = c[0]; 
const Value t284571 = c2_116684; needObject(t284571); Value P15_116685 = get(t284571, NM(876), SITE(191748)); double x_116686 = (num(get(get(get(P15_116685, NM(81), SITE(191749)), NM(2428), SITE(191750)), NM(7), SITE(191751))) - 0.1); Value w_116687 = ({ const Value t284572[] = {TX(3159), get(P15_116685, NM(715), SITE(191752)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6036, t284572, uint32_t(3)); });
(void)({ const Value t284575 = ({ const Value t284573 = w_116687; ({ const Value t284574[] = {Value(x_116686), Value(1.0)}; invoke(t284573, NM(1127), SITE(191753), t284574, uint32_t(2)); }); }); ({ const Value t284576[] = {Value(1.0)}; invoke(t284575, NM(169), SITE(191754), t284576, uint32_t(1)); }); });
Value t0_116688 = get(w_116687, NM(174), SITE(191755));
(void)({ const Value t284585 = ({ const Value t284583 = ({ const Value t284581 = ({ const Value t284579 = ({ const Value t284577 = w_116687; ({ const Value t284578[] = {TX(925), Value(1.4), made(SHAPE(1039), {made(SHAPE(2935), {listed({Value(0.2), Value(0.2)}), Value((-0.35))})})}; invoke(t284577, NM(1131), SITE(191756), t284578, uint32_t(3)); }); }); ({ const Value t284580[] = {TX(1381), Value(2.6), made(SHAPE(1039), {made(SHAPE(2935), {listed({Value(0.2), Value((-0.2))}), Value(0.4)})})}; invoke(t284579, NM(1131), SITE(191757), t284580, uint32_t(3)); }); }); ({ const Value t284582[] = {TX(1442), Value(1.4)}; invoke(t284581, NM(1131), SITE(191758), t284582, uint32_t(2)); }); }); ({ const Value t284584[] = {get(P15_116685, NM(715), SITE(191759)), Value(1.0)}; invoke(t284583, NM(1127), SITE(191760), t284584, uint32_t(2)); }); }); invoke(t284585, NM(101), SITE(191761), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_116687, NM(174), SITE(191762)), listed({listed({add(t0_116688, Value(3.2)), TX(3159), TX(16928)})}), listed({listed({add(t0_116688, Value(4.0)), TX(4713), Value((-8.0))})}), Value(function(w21301, "at", 1, {w_116687, t0_116688, Value(x_116686)}, 2))});
}
// function 179841
Value w21483(const Call& c) { (void)c;   const Value t_117033 = c.fn->held_()[0];  Value p_117037 = c[0]; 
double f3_117038 = (0.5 + (0.5 * std::sin((num(t_117033) * 40.0))));
(void)({ const Value t285646 = p_117037; ({ const Value t285647[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(((0.02 * f3_117038) + 0.006))}), listed({Value((-0.024)), Value((-0.012))})}), TX(17069), Value(0.0)}; invoke(t285646, NM(124), SITE(192522), t285647, uint32_t(3)); }); });
(void)({ const Value t285648 = p_117037; ({ const Value t285649[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(((0.02 * f3_117038) + 0.006))}), listed({Value(0.024), Value((-0.012))})}), TX(17069), Value(0.0)}; invoke(t285648, NM(124), SITE(192523), t285649, uint32_t(3)); }); });
return undefined;
}
// function 180413
Value w21592(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117287 = c[0]; 
return ({ const Value t286439[] = {p3_117287, Value(0.56)}; call(G.sack_2488, undefined, t286439, uint32_t(2)); });
}
// function 182177
Value w21730(const Call& c) { (void)c;     Value l_117680 = c[0]; 
return listed({element(l_117680, 0.0), l_117680});
}
// function 182275
Value w21754(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117741 = c[0]; 
return ({ const Value t287344[] = {p2_117741}; call(G.creeper_2420, undefined, t287344, uint32_t(1)); });
}
// at 182468
Value w21817(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117914 = c.fn->held_()[0];  Value t_117915 = c[0]; 
return made(SHAPE(2945), {({ const Value t287804 = w_117914; ({ const Value t287805[] = {t_117915}; invoke(t287804, NM(81), SITE(194013), t287805, uint32_t(1)); }); }), made(SHAPE(2996), {Value((0.06 * (1.0 - num(({ const Value t287806[] = {t_117915, Value(2.0), Value(3.0)}; call(G.S40_6280, undefined, t287806, uint32_t(3)); })))))})});
}
// function 182514
Value w21828(const Call& c) { (void)c;   const Value x_117949 = c.fn->held_()[0]; const Value t_117953 = c.fn->held_()[1]; const Value t0_117951 = c.fn->held_()[2]; const bool shut3_117955 = truthy(c.fn->held_()[3]);  Value p_117956 = c[0]; 
return ({ const Value t287908 = p_117956; ({ const Value t287909[] = {Value((num(x_117949) - 0.5)), Value(0.0), Value(function(w21829, "", 1, {t_117953, t0_117951, Value(shut3_117955)}, 2))}; invoke(t287908, NM(664), SITE(194101), t287909, uint32_t(3)); }); });
}
// seeded 182598
Value w21866(const Call& c) { (void)c;     Value n3_118014 = c[0]; 
Box* s2_118015 = box(Value(({ const double t288004 = Jmod(((num(n3_118014) * 48271.0) + 11.0), 2147483647.0); truthy(t288004) ? t288004 : 1.0; })));
{ double i_118016 = 0.0;
for (; (i_118016 < 5.0); (i_118016 = (i_118016 + 1.0))) {
(void)(s2_118015->v = Value(Jmod((num(s2_118015->v) * 16807.0), 2147483647.0)));
} }
return Value(function(w21867, "", 0, {Value(reinterpret_cast<uint64_t>(s2_118015), 0)}, 2));
}
// choose 182751
Value w21882(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_118048 = c[0]; Value as_118049 = c[1]; 
if (truthy(({ const Value t288122 = ({ const Value t288119 = ({ const Value t288116 = as_118049; !truthy(t288116) ? t288116 : element(G.AS_6296, as_118049); }); !truthy(t288119) ? t288119 : ({ const Value t288117 = regex(TX(17274), ""); ({ const Value t288118[] = {id_118048}; invoke(t288117, NM(72), SITE(194290), t288118, uint32_t(1)); }); }); }); !truthy(t288122) ? t288122 : ({ const Value t288120 = self; ({ const Value t288121[] = {add(id_118048, element(G.AS_6296, as_118049))}; invoke(t288120, NM(84), SITE(194291), t288121, uint32_t(1)); }); }); }))) {
return add(id_118048, element(G.AS_6296, as_118049));
}
if (truthy(({ const Value t288127 = ({ const Value t288123 = regex(TX(17274), ""); ({ const Value t288124[] = {id_118048}; invoke(t288123, NM(72), SITE(194292), t288124, uint32_t(1)); }); }); truthy(t288127) ? t288127 : Value(!truthy(({ const Value t288125 = self; ({ const Value t288126[] = {add(id_118048, TX(17275))}; invoke(t288125, NM(84), SITE(194293), t288126, uint32_t(1)); }); }))); }))) {
return id_118048;
}
Value l_118050 = ({ const Value t288128 = listed({id_118048, add(id_118048, TX(17275))}); ({ const Value t288129[] = {Value(function(w21883, "", 1, {id_118048, self}, 2))}; invoke(t288128, NM(70), SITE(194294), t288129, uint32_t(1)); }); });
return ({ Value t288133 = get(self, NM(1286), SITE(194297)); ({ const Value t288132 = element(l_118050, double(i32(({ Value t288131 = ({ const Value t288130 = self; invoke(t288130, NM(1383), SITE(194295), nullptr, uint32_t(0)); }); (num(t288131) * num(lengthOf(l_118050, SITE(194296)))); })) | i32(0.0))); put(t288133, id_118048, t288132); t288132; }); });
}
// function 183054
Value w21910(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_118122 = c.fn->held_()[0];  Value k_118139 = c[0]; 
return ({ const Value t288432[] = {I2_118122, k_118139}; call(G.takes_6316, undefined, t288432, uint32_t(2)); });
}
// fire4 183457
Value w21961(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_118290 = c[0]; Value a2_118291 = c[1]; Value b_118292 = c[2]; 
for (Walk t289108(get(o_118290, NM(210), SITE(195245))); t289108.next();) { Value l_118293 = t289108.now();
if ((less(element(l_118293, 0.0), a2_118291, 1) && less(element(l_118293, 0.0), b_118292, 2))) {
(void)({ const Value t289109 = self; ({ const Value t289110[] = {element(l_118293, 1.0), element(l_118293, 2.0)}; invoke(t289109, NM(49), SITE(195246), t289110, uint32_t(2)); }); });
}
}
return undefined;
}
// function 184051
Value w22081(const Call& c) { (void)c;   const Value id_118626 = c.fn->held_()[0];  Value q2_118632 = c[0]; 
return Value(({ Value t290242 = get(q2_118632, NM(80), SITE(196374)); equal(t290242, Value(num(id_118626))); }));
}
// over 184988
Value w22233(const Call& c) { Globals& G = *now_; (void)c;     Value p_119043 = c[0]; Value c2_119044 = c[1]; 
(void)({ const Value t291173 = p_119043; ({ const Value t291174[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(17442), Value(0.0)}; invoke(t291173, NM(61), SITE(197086), t291174, uint32_t(6)); }); });
(void)({ const Value t291175 = p_119043; ({ const Value t291176[] = {listed({listed({Value(5.01), Value(0.83)}), listed({Value(5.01), Value(1.59)})}), TX(17443), Value(0.04)}; invoke(t291175, NM(117), SITE(197087), t291176, uint32_t(3)); }); });
if (truthy(get(c2_119044, NM(433), SITE(197088)))) {
{
(void)({ const Value t291177 = p_119043; ({ const Value t291178[] = {Value((-8.95)), Value(0.86), Value(0.62), Value(0.76), TX(17444), Value(0.0)}; invoke(t291177, NM(61), SITE(197089), t291178, uint32_t(6)); }); });
(void)({ const Value t291179 = p_119043; ({ const Value t291180[] = {listed({listed({Value((-8.64)), Value(0.86)}), listed({Value((-8.64)), Value(1.62)})}), TX(17443), Value(0.04)}; invoke(t291179, NM(117), SITE(197090), t291180, uint32_t(3)); }); });
}
}
(void)({ const Value t291181 = p_119043; ({ const Value t291182[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(17445), Value(0.0)}; invoke(t291181, NM(549), SITE(197091), t291182, uint32_t(6)); }); });
(void)({ const Value t291183 = p_119043; ({ const Value t291184[] = {Value(0.92), Value(4.2), Value(1.1), G.WARM27_6400, Value(0.42)}; invoke(t291183, NM(524), SITE(197092), t291184, uint32_t(5)); }); });
(void)({ const Value t291185 = p_119043; ({ const Value t291186[] = {Value(0.92), Value(3.2), Value(1.5), G.WARM27_6400, Value(0.13), Value(2.2)}; invoke(t291185, NM(524), SITE(197093), t291186, uint32_t(6)); }); });
return undefined;
}
// function 185536
Value w22298(const Call& c) { Globals& G = *now_; (void)c;   const Value w_119372 = c.fn->held_()[0]; const double rear2_119375 = num(c.fn->held_()[1]); const Value r4_119376 = c.fn->held_()[2]; const double a2_119374 = num(c.fn->held_()[3]); const Value c2_119371 = c.fn->held_()[4];  Value p2_119378 = c[0]; 
if (truthy(get(w_119372, NM(446), SITE(197550)))) {
(void)({ const Value t292027 = p2_119378; ({ const Value t292028[] = {get(w_119372, NM(477), SITE(197551)), Value(0.0), Value(function(w22299, "", 1, {w_119372}, 2))}; invoke(t292027, NM(664), SITE(197552), t292028, uint32_t(3)); }); });
}
(void)({ const Value t292029 = p2_119378; ({ const Value t292030[] = {Value((rear2_119375 + 1.3)), Value(2.1), Value(0.6), Value(0.09)}; invoke(t292029, NM(239), SITE(197553), t292030, uint32_t(4)); }); });
(void)({ const Value t292031[] = {p2_119378, Value(rear2_119375), Value(0.0), Value(function(w22300, "", 2, {r4_119376, Value(a2_119374), c2_119371, w_119372}, 2))}; call(G.px2_6402, undefined, t292031, uint32_t(4)); });
return undefined;
}
// face7 186451
Value w22402(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double w_119844 = num(c.fn->held_()[0]); const double h4_119845 = num(c.fn->held_()[1]); const double rot_119846 = num(c.fn->held_()[2]);  Value z_119868 = c[0]; Value col_119869 = c[1]; Value t293416 = c[2]; if (t293416.undef()) t293416 = Value(1.0); Value line10_119870 = t293416; 
return ({ const Value t293417 = self; ({ const Value t293418[] = {Value(1.0), z_119868, Value(function(w22403, "", 1, {Value(w_119844), Value(h4_119845), col_119869, line10_119870, Value(rot_119846)}, 2))}; invoke(t293417, NM(1301), SITE(198787), t293418, uint32_t(3)); }); });
}
// frame 186676
Value w22446(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_119983 = c[0]; 
if (truthy(({ const Value t293608 = ({ const Value t293607 = ({ const bool t293602 = !truthy(get(get(self, NM(476), SITE(198902)), NM(2016), SITE(198903))); t293602 ? Value(t293602) : get(global(NM(5), SITE(198904)), NM(1158), SITE(198905)); }); truthy(t293607) ? t293607 : ({ Value t293604; t293604 = ({ const Value t293605 = get(self, NM(3851), SITE(198906)); const Value t293606 = get(t293605, NM(3152), SITE(198907)); if (t293606.none()) goto L293603; call(t293606, t293605, nullptr, uint32_t(0)); }); L293603: t293604; }); }); truthy(t293608) ? t293608 : Value(!truthy(get(self, NM(550), SITE(198908)))); }))) {
return undefined;
}
Value w_119984 = get(get(self, NM(186), SITE(198909)), NM(3841), SITE(198910));
if (!truthy(w_119984)) {
return undefined;
}
if ((!equal(w_119984, get(self, NM(4), SITE(198911))) || ({ Value t293609 = get(self, NM(2811), SITE(198912)); !equal(t293609, global(NM(422), SITE(198913))); }))) {
{
(void)({ const Value t293610 = w_119984; set(self, NM(4), t293610, SITE(198914)); t293610; });
(void)({ const Value t293611 = global(NM(422), SITE(198915)); set(self, NM(2811), t293611, SITE(198916)); t293611; });
(void)({ const Value t293612 = null; set(self, NM(481), t293612, SITE(198917)); t293612; });
(void)({ const bool t293613 = true; set(self, NM(1390), Value(t293613), SITE(198918)); t293613; });
}
}
if (truthy(({ const Value t293614 = get(self, NM(1132), SITE(198919)); !truthy(t293614) ? t293614 : get(self, NM(780), SITE(198920)); }))) {
(void)({ const Value t293615 = self; invoke(t293615, NM(1757), SITE(198921), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(1132), SITE(198922)))) {
{
if (truthy(get(self, NM(1390), SITE(198923)))) {
{
(void)({ const bool t293616 = false; set(self, NM(1390), Value(t293616), SITE(198924)); t293616; });
(void)({ const Value t293617 = self; invoke(t293617, NM(451), SITE(198925), nullptr, uint32_t(0)); });
}
}
if (less(get(self, NM(48), SITE(198926)), Value(0.0), 1)) {
{
(void)({ const Value t293618 = self; const Value t293620 = get(t293618, NM(48), SITE(198927)); const double t293621 = (num(t293620) - num(dt_119983)); set(t293618, NM(48), Value(t293621), SITE(198928)); t293621; });
(void)({ Value t293623; t293623 = ({ const Value t293624 = get(get(self, NM(3851), SITE(198929)), NM(1113), SITE(198930)); if (t293624.none()) goto L293622; ({ const Value t293625[] = {Value(array())}; invoke(t293624, NM(1307), SITE(198931), t293625, uint32_t(1)); }); }); L293622: t293623; });
}
}
return undefined;
}
}
Value wait_119985 = ({ const Value t293627 = add(({ const Value t293626 = get(self, NM(1069), SITE(198932)); truthy(t293626) ? t293626 : Value(0.0); }), dt_119983); set(self, NM(1069), t293627, SITE(198933)); t293627; });
if (less(wait_119985, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t293628 = 0.0; set(self, NM(1069), Value(t293628), SITE(198934)); t293628; });
Value snd_119986 = get(get(self, NM(3851), SITE(198935)), NM(1113), SITE(198936));
(void)({ Value t293630; t293630 = ({ const Value t293631 = snd_119986; if (t293631.none()) goto L293629; ({ const Value t293632[] = {TX(4395), get(self, NM(2116), SITE(198937))}; invoke(t293631, NM(137), SITE(198938), t293632, uint32_t(2)); }); }); L293629: t293630; });
(void)({ const Value t293633 = self; const Value t293635 = get(t293633, NM(174), SITE(198939)); const Value t293636 = add(t293635, Value(Jmin(num(wait_119985), 0.1))); set(t293633, NM(174), t293636, SITE(198940)); t293636; });
(void)({ const bool t293637 = true; set(self, NM(1390), Value(t293637), SITE(198941)); t293637; });
(void)({ const double t293638 = 2.0; set(self, NM(48), Value(t293638), SITE(198942)); t293638; });
while ((({ Value t293639 = get(self, NM(4023), SITE(198943)); less(t293639, lengthOf(get(get(self, NM(876), SITE(198944)), NM(2345), SITE(198945)), SITE(198946)), 0); }) && ({ Value t293642 = element(({ Value t293640 = get(get(self, NM(876), SITE(198947)), NM(2345), SITE(198948)); element(t293640, get(self, NM(4023), SITE(198949))); }), 0.0); less(t293642, ({ Value t293641 = get(self, NM(174), SITE(198950)); add(t293641, Value(G.AHEAD4_6308)); }), 2); }))) {
{
const Value t293648 = listOf(({ Value t293647 = get(get(self, NM(876), SITE(198951)), NM(2345), SITE(198952)); element(t293647, ({ const Value t293643 = self; const double t293645 = num(get(t293643, NM(4023), SITE(198953))); const double t293646 = (t293645 + 1.0); set(t293643, NM(4023), Value(t293646), SITE(198954)); t293645; })); })); Value at19_119987 = element(t293648, 0.0); Value k_119988 = element(t293648, 1.0); Value dB_119989 = element(t293648, 2.0); Value side8_119990 = element(t293648, 3.0); Value t293649 = element(t293648, 4.0); if (t293649.undef()) t293649 = Value(0.0); Value behind6_119991 = t293649; Value till2_119992 = element(t293648, 5.0);
if (truthy(snd_119986)) {
{
(void)({ const Value t293650 = (truthy(behind6_119991) ? TX(3122) : TX(4395)); set(snd_119986, NM(673), t293650, SITE(198955)); t293650; });
(void)({ const Value t293651 = snd_119986; ({ const Value t293652[] = {k_119988, dB_119989, side8_119990, Value(function(w22447, "", 0, {at19_119987, self}, 2)), (truthy(till2_119992) ? Value(function(w22448, "", 0, {till2_119992, self}, 2)) : null), made(SHAPE(3062), {behind6_119991})}; invoke(t293651, NM(1103), SITE(198956), t293652, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t293654; t293654 = ({ const Value t293655 = snd_119986; if (t293655.none()) goto L293653; ({ const Value t293656[] = {Value(array())}; invoke(t293655, NM(1307), SITE(198957), t293656, uint32_t(1)); }); }); L293653: t293654; });
(void)({ const Value t293657 = self; invoke(t293657, NM(1972), SITE(198958), nullptr, uint32_t(0)); });
(void)({ const Value t293658 = self; invoke(t293658, NM(451), SITE(198959), nullptr, uint32_t(0)); });
return undefined;
}
// function 187176
Value w22512(const Call& c) { (void)c;   const Value z_120222 = c.fn->held_()[0]; const Value top3_120227 = c.fn->held_()[1];  Value o2_120233 = c[0]; 
return Value(less(({ Value t294348 = ({ Value t294347 = element(z_120222, o2_120233); add(t294347, element(z_120222, add(o2_120233, Value(1.0)))); }); add(t294348, element(z_120222, add(o2_120233, Value(2.0)))); }), top3_120227, 3));
}
// live 187698
Value w22576(const Call& c) { Globals& G = *now_; (void)c;     Value p_120586 = c[0]; Value t_120587 = c[1]; 
Value x_120588 = ({ const Value t295129[] = {Value(4.6), Value(6.7), ({ const Value t295130[] = {t_120587, Value(0.9), Value(4.4)}; call(G.st5_6477, undefined, t295130, uint32_t(3)); })}; call(G.mix37_6522, undefined, t295129, uint32_t(3)); });
(void)({ const Value t295131[] = {p_120586, made(SHAPE(1199), {Value(0.0), Value(2.0)}), x_120588, Value(1.0), made(SHAPE(1201), {Value((num(x_120588) * 3.0)), Value(1.0)})}; call(G.auto_6534, undefined, t295131, uint32_t(5)); });
(void)({ const Value t295132[] = {p_120586, Value(9.15), TX(2775), ({ Obj* t295133 = object(4); t295133->put(NM(174), t_120587); t295133->put(NM(370), Value((-1.0))); t295133->put(NM(361), (less(t_120587, Value(4.5), 0) ? TX(1413) : TX(286))); copyInto(t295133, (less(t_120587, Value(4.5), 0) ? made(SHAPE(1039), {made(SHAPE(160), {listed({Value(0.3), Value((0.1 + (0.16 * num(({ const Value t295134[] = {Value((num(t_120587) * 5.0))}; call(G.sin10_6525, undefined, t295134, uint32_t(1)); })))))}), listed({Value(0.26), Value((0.06 + (0.16 * num(({ const Value t295135[] = {Value(((num(t_120587) * 5.0) + 0.4))}; call(G.sin10_6525, undefined, t295135, uint32_t(1)); })))))})})}) : Value(0.0))); Value{t295133}; })}; call(G.man2_6530, undefined, t295132, uint32_t(4)); });
(void)({ const Value t295136[] = {p_120586, t_120587, TX(4724), listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.2), Value(1.2)}), listed({Value(2.9), Value(1.75)}), listed({Value(4.5), Value(1.75)}), listed({Value(5.2), Value(2.3)}), listed({Value(9.0), Value(2.3)})}), made(SHAPE(3079), {TX(1077), TX(617)})}; call(G.walk4_6531, undefined, t295136, uint32_t(5)); });
(void)({ const Value t295137 = p_120586; ({ const Value t295138[] = {Value(1.6), Value(0.1), Value(0.22), Value(0.15), TX(17103), G.INK21_6520}; invoke(t295137, NM(549), SITE(199835), t295138, uint32_t(6)); }); });
return undefined;
}
// car3 188181
Value f22659(Value q2_120780, Value p_120781, double a2_120783) { Globals& G = *now_; 
return ({ const Value t295641 = get(q2_120780, NM(1890), SITE(200055)); truthy(t295641) ? t295641 : ({ const Value t295640[] = {p_120781, get(q2_120780, NM(1062), SITE(200056)), Value(a2_120783)}; call(G.auto_6534, undefined, t295640, uint32_t(3)); }); });
}
// draw 188772
Value w22762(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(481), SITE(200426)))) {
(void)({ const Value t296459 = self; invoke(t296459, NM(4438), SITE(200427), nullptr, uint32_t(0)); });
}
Value E2_121056 = get(self, NM(704), SITE(200428)); Value x_121057 = get(self, NM(7), SITE(200429)); Value t_121058 = ({ const Value t296460 = self; invoke(t296460, NM(219), SITE(200430), nullptr, uint32_t(0)); }); Value p_121059 = ({ const Value t296461[] = {x_121057, get(self, NM(1416), SITE(200431))}; construct(G.Pen8_6518, t296461, uint32_t(2)); }); Value at19_121060 = Value(function(w22763, "at19", 1, {p_121059, self}, 2));
(void)({ const Value t296462 = x_121057; ({ const Value t296463[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t296462, NM(118), SITE(200432), t296463, uint32_t(6)); }); });
(void)({ const Value t296464 = x_121057; ({ const Value t296465[] = {get(self, NM(481), SITE(200433)), Value(0.0), Value(0.0)}; invoke(t296464, NM(47), SITE(200434), t296465, uint32_t(3)); }); });
(void)({ const Value t296466[] = {Value(function(w22764, "", 1, {E2_121056, t_121058}, 2))}; call(at19_121060, undefined, t296466, uint32_t(1)); });
if (truthy(lengthOf(get(get(self, NM(876), SITE(200435)), NM(1512), SITE(200436)), SITE(200437)))) {
(void)({ const Value t296467[] = {Value(function(w22765, "", 1, {self}, 2))}; call(at19_121060, undefined, t296467, uint32_t(1)); });
}
if (truthy(get(E2_121056, NM(951), SITE(200438)))) {
(void)({ const Value t296468 = self; ({ const Value t296469[] = {get(self, NM(189), SITE(200439)), ({ const Value t296470 = E2_121056; ({ const Value t296471[] = {t_121058}; invoke(t296470, NM(951), SITE(200440), t296471, uint32_t(1)); }); })}; invoke(t296468, NM(133), SITE(200441), t296469, uint32_t(2)); }); });
}
(void)({ const Value t296472 = TX(2067); set(x_121057, NM(517), t296472, SITE(200442)); t296472; });
(void)({ const Value t296473 = x_121057; ({ const Value t296474[] = {get(self, NM(189), SITE(200443)), Value(0.0), Value(0.0)}; invoke(t296473, NM(47), SITE(200444), t296474, uint32_t(3)); }); });
(void)({ const Value t296475 = TX(524); set(x_121057, NM(517), t296475, SITE(200445)); t296475; });
if (truthy(get(E2_121056, NM(159), SITE(200446)))) {
(void)({ const Value t296476[] = {Value(function(w22766, "", 1, {E2_121056, t_121058}, 2))}; call(at19_121060, undefined, t296476, uint32_t(1)); });
}
return undefined;
}
// over 190102
Value w22956(const Call& c) { (void)c;     Value p_121633 = c[0]; 
return ({ const Value t298026 = p_121633; ({ const Value t298027[] = {Value(0.2), Value(0.62), Value(0.7), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t298026, NM(524), SITE(201139), t298027, uint32_t(5)); }); });
}
// pier 190205
Value w22972(const Call& c) { (void)c;      
return made(SHAPE(1192), {Value(8.0), Value(0.6), listed({Value(92.0), Value(98.0), Value(126.0)}), listed({listed({Value(4.0), Value(2.0), Value(3.6), Value(2.6), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.5)}), listed({Value(1.0), Value(1.0), Value(2.0), Value(1.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.25)})}), listed({listed({Value(0.4), TX(1262), Value((-12.0)), Value(0.3), Value(0.7)}), listed({Value(3.0), TX(18377), Value((-40.0)), Value(0.5)}), listed({Value(2.6), TX(18378), Value((-26.0)), Value(0.9), Value(0.9)})}), Value(function(w22973, "back", 3, {}, 2)), Value(function(w22974, "live", 3, {}, 2)), Value(function(w22975, "over", 2, {}, 2))});
}
// function 191488
Value w23213(const Call& c) { (void)c;     Value q2_122427 = c[0]; 
return ({ const Value t300091 = element(q2_122427, 0.0); !truthy(t300091) ? t300091 : Value(!equal(element(q2_122427, 0.0), TX(248))); });
}
// nevada 191958
Value w23297(const Call& c) { Globals& G = *now_; (void)c;     Value p_122731 = c[0]; 
(void)({ const Value t300888 = p_122731; ({ const Value t300889[] = {Value((-0.13)), Value(0.0), Value(0.26), Value(0.34), TX(18765), G.INK23_6658, Value(0.008), Value(0.03)}; invoke(t300888, NM(61), SITE(202996), t300889, uint32_t(8)); }); });
(void)({ const Value t300890 = p_122731; ({ const Value t300891[] = {Value((-0.05)), Value(0.34), Value(0.16), Value(0.05), TX(4132), G.INK23_6658, Value(0.006)}; invoke(t300890, NM(61), SITE(202997), t300891, uint32_t(7)); }); });
(void)({ const Value t300892 = p_122731; ({ const Value t300893[] = {listed({listed({Value((-0.08)), Value(0.05)}), listed({Value(0.08), Value(0.27)})}), TX(4132), Value(0.016)}; invoke(t300892, NM(117), SITE(202998), t300893, uint32_t(3)); }); });
(void)({ const Value t300894 = p_122731; ({ const Value t300895[] = {listed({listed({Value((-0.08)), Value(0.27)}), listed({Value(0.08), Value(0.05)})}), TX(4132), Value(0.016)}; invoke(t300894, NM(117), SITE(202999), t300895, uint32_t(3)); }); });
return undefined;
}
// function 192014
Value w23310(const Call& c) { (void)c;   const Value a2_122770 = c.fn->held_()[0];  const Value t300992 = listOf(c[0]); Value x_122775 = element(t300992, 0.0); Value y_122776 = element(t300992, 1.0); 
return listed({Value(({ double t300993 = (num(a2_122770) - 0.66); (t300993 + (num(x_122775) * 1.32)); })), Value((0.76 + ((1.0 - num(y_122776)) * 0.86)))});
}
// function 192351
Value w23378(const Call& c) { Globals& G = *now_; (void)c;   const double a2_122966 = num(c.fn->held_()[0]); const Value i_122963 = c.fn->held_()[1]; const Value coat3_122965 = c.fn->held_()[2];  Value p2_122967 = c[0]; 
return ({ const Value t301381 = p2_122967; ({ const Value t301382[] = {Value(a2_122966), Value((G.FAR16_6664 + 0.12)), Value(function(w23379, "", 1, {i_122963, coat3_122965, Value(a2_122966)}, 2)), Value(0.0), Value(0.7)}; invoke(t301381, NM(664), SITE(203198), t301382, uint32_t(5)); }); });
}
// function 193027
Value w23513(const Call& c) { (void)c;     Value q2_123233 = c[0]; 
return Value(equal(get(get(q2_123233, NM(1137), SITE(204333)), NM(495), SITE(204334)), Value(9.0)));
}
// pro 194409
Value w23731(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_6846, undefined, nullptr, uint32_t(0)), Value(2.0)) && !truthy(get(get(G.S43_6763, NM(1137), SITE(205972)), NM(411), SITE(205973)))));
}
// function 194883
Value w23821(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304530[] = {Value((-1.0))}; call(G.next2_6943, undefined, t304530, uint32_t(1)); });
}
// showBuild 194969
Value w23833(const Call& c) { Globals& G = *now_; (void)c;     Value dt_123724 = c[0]; 
Value q2_123725 = ((equal(get(G.S43_6763, NM(603), SITE(206418)), TX(3062)) && equal(get(G.S43_6763, NM(1221), SITE(206419)), TX(3062))) ? ({ const Value t304621 = G.tour_7080; invoke(t304621, NM(1713), SITE(206414), nullptr, uint32_t(0)); }) : ((equal(get(G.S43_6763, NM(603), SITE(206416)), TX(52)) && equal(get(G.S43_6763, NM(1221), SITE(206417)), TX(52))) ? ({ const Value t304622 = G.strip5_6755; invoke(t304622, NM(1713), SITE(206415), nullptr, uint32_t(0)); }) : null));
bool race2_123726 = (equal(get(G.S43_6763, NM(1221), SITE(206420)), TX(3062)) && !!truthy(get(G.tour_7080, NM(2529), SITE(206421))));
if (truthy(({ const bool t304626 = race2_123726; !t304626 ? Value(t304626) : ({ Value t304624; t304624 = ({ const Value t304625 = q2_123725; if (t304625.none()) goto L304623; get(t304625, NM(2854), SITE(206422)); }); L304623: t304624; }); }))) {
{
Value why_123731 = get(q2_123725, NM(2854), SITE(206423));
(void)(q2_123725 = made(SHAPE(2382), {G.START_252}));
(void)({ const Value t304627[] = {why_123731}; call(G.no3D_6953, undefined, t304627, uint32_t(1)); });
}
}
Value r4_123727 = ({ const Value t304628 = G.wait3_6957; ({ const Value t304629[] = {q2_123725, dt_123724}; invoke(t304628, NM(681), SITE(206424), t304629, uint32_t(2)); }); }); Value B14_123728 = G.build32_6958;
if (race2_123726) {
{
if (truthy(get(r4_123727, NM(1876), SITE(206425)))) {
{
(void)({ const Value t304630 = G.wait3_6957; invoke(t304630, NM(442), SITE(206426), nullptr, uint32_t(0)); });
(void)call(G.no3D_6953, undefined, nullptr, uint32_t(0));
}
}
}
} else {
if (truthy(get(r4_123727, NM(1876), SITE(206427)))) {
{
(void)({ const Value t304631 = G.wait3_6957; ({ const Value t304632[] = {TX(19269)}; invoke(t304631, NM(1173), SITE(206428), t304632, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t304637 = !race2_123726; !t304637 ? Value(t304637) : ({ const Value t304636 = ({ Value t304634; t304634 = ({ const Value t304635 = q2_123725; if (t304635.none()) goto L304633; get(t304635, NM(2854), SITE(206429)); }); L304633: t304634; }); truthy(t304636) ? t304636 : get(r4_123727, NM(1876), SITE(206430)); }); }))) {
{
if (({ Value t304641 = ({ Value t304639; t304639 = ({ const Value t304640 = q2_123725; if (t304640.none()) goto L304638; get(t304640, NM(2854), SITE(206431)); }); L304638: t304639; }); equal(t304641, G.CANNOT_255); })) {
{
(void)({ const Value t304642 = G.tour_7080; ({ const Value t304643[] = {Value(false)}; invoke(t304642, NM(1090), SITE(206432), t304643, uint32_t(1)); }); });
(void)({ const Value t304644 = TX(2); set(G.tour_7080, NM(2592), t304644, SITE(206433)); t304644; });
}
} else {
(void)({ const Value t304645 = G.tour_7080; ({ const Value t304646[] = {({ const Value t304650 = ({ Value t304648; t304648 = ({ const Value t304649 = q2_123725; if (t304649.none()) goto L304647; get(t304649, NM(2854), SITE(206434)); }); L304647: t304648; }); truthy(t304650) ? t304650 : glue({TX(19270), Value(Jround((100.0 * num(get(r4_123727, NM(152), SITE(206435)))))), TX(19271), get(r4_123727, NM(39), SITE(206436))}); })}; invoke(t304645, NM(4494), SITE(206437), t304646, uint32_t(1)); }); });
}
(void)f6866();
}
}
Value k_123729 = (truthy(get(r4_123727, NM(1132), SITE(206440))) ? add(({ const Value t304651 = Value((num(get(r4_123727, NM(152), SITE(206438))) * 100.0)); ({ const Value t304652[] = {Value(1.0)}; invoke(t304651, NM(437), SITE(206439), t304652, uint32_t(1)); }); }), TX(5113)) : TX(2)); Value cls_123730 = (truthy(get(r4_123727, NM(233), SITE(206442))) ? (truthy(get(r4_123727, NM(2854), SITE(206441))) ? TX(19272) : TX(767)) : TX(2));
if (truthy(({ const bool t304654 = ({ Value t304653 = get(B14_123728, NM(39), SITE(206443)); !equal(t304653, get(r4_123727, NM(39), SITE(206444))); }); !t304654 ? Value(t304654) : get(r4_123727, NM(39), SITE(206445)); }))) {
(void)({ Value t304657 = get(get(B14_123728, NM(605), SITE(206448)), NM(2606), SITE(206449)); ({ const Value t304656 = ({ const Value t304655 = get(r4_123727, NM(39), SITE(206446)); set(B14_123728, NM(39), t304655, SITE(206447)); t304655; }); set(t304657, NM(109), t304656, SITE(206450)); t304656; }); });
}
if (!equal(get(B14_123728, NM(152), SITE(206451)), k_123729)) {
{
(void)({ const Value t304658 = k_123729; set(B14_123728, NM(152), t304658, SITE(206452)); t304658; });
if (truthy(k_123729)) {
(void)({ const Value t304659 = get(get(B14_123728, NM(605), SITE(206453)), NM(22), SITE(206454)); ({ const Value t304660[] = {TX(19273), k_123729}; invoke(t304659, NM(23), SITE(206455), t304660, uint32_t(2)); }); });
}
for (Walk t304661(listed({TX(5176), TX(5177)})); t304661.next();) { Value e_123732 = t304661.now();
{
Value b_123733 = ({ const Value t304662[] = {e_123732}; call(G.__6736, undefined, t304662, uint32_t(1)); });
if (truthy(k_123729)) {
{
(void)({ const double t304663 = 1.0; set(get(b_123733, NM(105), SITE(206456)), NM(818), Value(t304663), SITE(206457)); t304663; });
(void)({ const Value t304664 = get(b_123733, NM(22), SITE(206458)); ({ const Value t304665[] = {TX(19273), k_123729}; invoke(t304664, NM(23), SITE(206459), t304665, uint32_t(2)); }); });
}
} else {
(void)eraseName(get(b_123733, NM(105), SITE(206460)), NM(818));
}
}
}
}
}
if (!equal(get(B14_123728, NM(2295), SITE(206461)), cls_123730)) {
{
(void)({ Value t304668 = get(B14_123728, NM(605), SITE(206463)); ({ const Value t304667 = ({ const Value t304666 = cls_123730; set(B14_123728, NM(2295), t304666, SITE(206462)); t304666; }); set(t304668, NM(2555), t304667, SITE(206464)); t304667; }); });
(void)({ const Value t304669 = get(G.body2_6737, NM(18), SITE(206465)); ({ const Value t304670[] = {TX(19274), Value(!!truthy(cls_123730))}; invoke(t304669, NM(19), SITE(206466), t304670, uint32_t(2)); }); });
}
}
if (truthy(cls_123730)) {
{
(void)({ const Value t304671[] = {get(B14_123728, NM(605), SITE(206467))}; call(G.atLine_6950, undefined, t304671, uint32_t(1)); });
Value c2_123734 = (equal(get(G.S43_6763, NM(603), SITE(206469)), TX(3062)) ? get(G.tour_7080, NM(1063), SITE(206468)) : null);
if ((less(({ Value t304673; t304673 = ({ const Value t304674 = c2_123734; if (t304674.none()) goto L304672; get(t304674, NM(152), SITE(206470)); }); L304672: t304673; }), Value(0.5), 1) && !truthy(get(r4_123727, NM(2854), SITE(206471))))) {
{
Value b_123735 = ({ const Value t304676 = ({ const Value t304675[] = {TX(5126)}; call(G.__6736, undefined, t304675, uint32_t(1)); }); invoke(t304676, NM(11), SITE(206472), nullptr, uint32_t(0)); });
(void)({ Value t304679 = get(get(B14_123728, NM(605), SITE(206475)), NM(22), SITE(206476)); ({ const Value t304678 = add(Value(Jround(num(({ Value t304677 = get(b_123735, NM(12), SITE(206473)); add(t304677, Value((num(get(b_123735, NM(29), SITE(206474))) / 2.0))); })))), TX(8)); set(t304679, NM(12), t304678, SITE(206477)); t304678; }); });
(void)({ const Value t304680 = TX(307); set(get(get(B14_123728, NM(605), SITE(206478)), NM(22), SITE(206479)), NM(2081), t304680, SITE(206480)); t304680; });
(void)({ Value t304683 = get(get(B14_123728, NM(605), SITE(206483)), NM(22), SITE(206484)); ({ const Value t304682 = add(Value(Jround(num(({ Value t304681 = get(b_123735, NM(13), SITE(206481)); add(t304681, get(c2_123734, NM(58), SITE(206482))); })))), TX(8)); set(t304683, NM(13), t304682, SITE(206485)); t304682; }); });
}
}
}
}
return undefined;
}
// flip3 195100
Value w23839(const Call& c) { Globals& G = *now_; (void)c;     Value k_123738 = c[0]; Value t304695 = c[1]; if (t304695.undef()) t304695 = Value(2.0); Value n3_123739 = t304695; 
return f6857(k_123738, Value(Jmod(num(add(element(get(G.S43_6763, NM(2537), SITE(206509)), k_123738), Value(1.0))), num(n3_123739))));
}
// padRow 195413
Value w23939(const Call& c) { Globals& G = *now_; (void)c;     Value side8_123896 = c[0]; 
return ({ const Value t305216 = ({ const Value t305214 = element(G.PLACES6_5590, side8_123896); ({ const Value t305215[] = {Value(function(w23940, "", 1, {}, 2))}; invoke(t305214, NM(16), SITE(206965), t305215, uint32_t(1)); }); }); ({ const Value t305217[] = {TX(2)}; invoke(t305216, NM(17), SITE(206966), t305217, uint32_t(1)); }); });
}
// function 195432
Value w23951(const Call& c) { (void)c;     const Value t305327 = listOf(c[0]); Value n3_123910 = element(t305327, 0.0); Value i_123911 = element(t305327, 1.0); 
return glue({TX(2854), n3_123910, TX(2855), ({ const Value t305334 = ({ const Value t305332 = ({ const Value t305330 = ({ const Value t305328 = listed({listed({TX(13), i_123911, TX(114)}), listed({TX(9), i_123911, TX(2973)}), listed({TX(286), add(i_123911, Value(1.0)), TX(114)}), listed({TX(3002), add(i_123911, Value(1.0)), TX(2973)})}); ({ const Value t305329[] = {Value(function(w23952, "", 1, {}, 2))}; invoke(t305328, NM(16), SITE(207059), t305329, uint32_t(1)); }); }); ({ const Value t305331[] = {Value(function(w23953, "", 1, {}, 2))}; invoke(t305330, NM(70), SITE(207060), t305331, uint32_t(1)); }); }); ({ const Value t305333[] = {Value(function(w23954, "", 1, {}, 2))}; invoke(t305332, NM(16), SITE(207061), t305333, uint32_t(1)); }); }); ({ const Value t305335[] = {TX(2)}; invoke(t305334, NM(17), SITE(207062), t305335, uint32_t(1)); }); }), TX(2856)});
}
// function 195432
Value w23954(const Call& c) { Globals& G = *now_; (void)c;     const Value t305338 = listOf(c[0]); Value w2_123916 = element(t305338, 0.0); Value q2_123917 = element(t305338, 1.0); 
return glue({TX(14813), element(({ const Value t305339 = q2_123917; ({ const Value t305340[] = {regex(TX(19562), "")}; invoke(t305339, NM(20), SITE(207063), t305340, uint32_t(1)); }); }), 0.0), TX(67), ({ const Value t305341[] = {w2_123916}; call(G.way3_7039, undefined, t305341, uint32_t(1)); }), TX(2848)});
}
// function 195888
Value w24022(const Call& c) { (void)c;   const Value v_123978 = c.fn->held_()[0];  Value x_123997 = c[0]; 
return Value(!equal(x_123997, v_123978));
}
// late 196081
Value w24043(const Call& c) { Globals& G = *now_; (void)c;      
return Value((num(({ double t305967 = (num(({ const Value t305965 = get(G.host4_6744, NM(3870), SITE(207575)); truthy(t305965) ? t305965 : Value(0.0); })) / 48.0); add(Value(t305967), ({ const Value t305966 = get(G.host4_6744, NM(4508), SITE(207576)); truthy(t305966) ? t305966 : Value(0.0); })); })) / 1000.0));
}
// aid 196081
Value w24048(const Call& c) { Globals& G = *now_; (void)c;     Value a2_124014 = c[0]; 
return ({ const Value t305968[] = {a2_124014}; call(G.helped_6820, undefined, t305968, uint32_t(1)); });
}
// tell 196192
Value w24086(const Call& c) { (void)c;     Value g_124042 = c[0]; 
return f6878(g_124042, undefined, undefined);
}
// toStart 196239
Value w24104(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t306158 = G.evening2_6999; invoke(t306158, NM(1713), SITE(207757), nullptr, uint32_t(0)); }))) {
return undefined;
}
if (truthy(call(G.dragging_7098, undefined, nullptr, uint32_t(0)))) {
return f6870(TX(52), undefined);
}
if (truthy(get(G.evening2_6999, NM(760), SITE(207758)))) {
return ({ const Value t306159 = get(G.evening2_6999, NM(695), SITE(207759)); ({ const Value t306160[] = {Value(!truthy(get(get(G.evening2_6999, NM(695), SITE(207760)), NM(1891), SITE(207761))))}; invoke(t306159, NM(2526), SITE(207762), t306160, uint32_t(1)); }); });
}
Value c2_124070 = ({ const Value t306161[] = {get(G.pick6_7090, NM(104), SITE(207763))}; call(G.chosenIn_7094, undefined, t306161, uint32_t(1)); });
if (truthy(c2_124070)) {
(void)({ const Value t306162[] = {made(SHAPE(1234), {get(c2_124070, NM(80), SITE(207764)), get(G.pick6_7090, NM(2166), SITE(207765)), get(G.S43_6763, NM(702), SITE(207766))})}; call(G.startHeat_8483, undefined, t306162, uint32_t(1)); });
}
return undefined;
}
// function 196423
Value w24116(const Call& c) { Globals& G = *now_; (void)c;   const Value i_124079 = c.fn->held_()[0];  Value q2_124085 = c[0]; 
return Value(({ Value t306194 = get(q2_124085, NM(80), SITE(207801)); equal(t306194, get(element(G.COURSES_5284, i_124079), NM(104), SITE(207802))); }));
}
// now 197853
Value w24268(const Call& c) { Globals& G = *now_; (void)c;      
return G.focusOn_7123;
}
void endOf61() {}
extern const Place PLACES61[] = {{(const void*)f7, "draw.js:162 ground"},
{(const void*)f20, "leafwork.js:28 h4"},
{(const void*)w51, "roadshape.js:64 function"},
{(const void*)f144, "traffic.js:619 podend"},
{(const void*)f150, "eight.js:6 at19"},
{(const void*)f272, "carart.js:1401 spokes"},
{(const void*)f323, "carart.js:1547 hollow"},
{(const void*)f329, "carart.js:1572 body3"},
{(const void*)w426, "puff.js:18 function"},
{(const void*)f441, "shadows.js:40 turn8"},
{(const void*)w450, "mould.js:24 function"},
{(const void*)f454, "mould.js:30 go4"},
{(const void*)w475, "mould.js:44 function"},
{(const void*)f480, "germanykit.js:7 col"}, {(const void*)w480, "germanykit.js:7 col"},
{(const void*)f536, "germanyview.js:10 timber"}, {(const void*)w536, "germanyview.js:10 timber"},
{(const void*)f604, "alpsview.js:183 gallery"}, {(const void*)w604, "alpsview.js:183 gallery"},
{(const void*)w653, "bends.js:12 function"},
{(const void*)w705, "road.js:140 function"},
{(const void*)w716, "road.js:143 function"},
{(const void*)f803, "road.js:203 tempAt"},
{(const void*)f861, "roadcars.js:93 drawVehicle"},
{(const void*)w863, "roadcars.js:98 function"},
{(const void*)f946, "figure.js:159 area6"}, {(const void*)w946, "figure.js:159 area6"},
{(const void*)f1078, "fauna.js:185 locks2"},
{(const void*)w1238, "roadstop.js:34 see"},
{(const void*)w1301, "restplace.js:53 function"},
{(const void*)g1333, "stationlocal.js:55 function"}, {(const void*)w1333, "stationlocal.js:55 function"},
{(const void*)w1337, "stationlocal.js:58 function"},
{(const void*)w1613, "stationwild.js:54 function"},
{(const void*)g1676, "stationrest.js:45 each"}, {(const void*)w1676, "stationrest.js:45 each"},
{(const void*)w1690, "stationrest.js:51 function"},
{(const void*)g1700, "stationrest.js:56 function"}, {(const void*)w1700, "stationrest.js:56 function"},
{(const void*)w1792, "stationmoonrest.js:41 function"},
{(const void*)f1990, "clouds.js:232 stand9"},
{(const void*)w2102, "groundwork.js:19 function"},
{(const void*)f2117, "roadpaint.js:17 put7"},
{(const void*)f2180, "roadpaint.js:76 wide4"},
{(const void*)f2338, "roadview.js:467 face8"},
{(const void*)w2352, "roadview.js:487 function"},
{(const void*)w2371, "roadview.js:516 function"},
{(const void*)w2423, "roadview.js:595 function"},
{(const void*)f2442, "roadview.js:635 put7"}, {(const void*)w2442, "roadview.js:635 put7"},
{(const void*)w2535, "roadview.js:828 tone"},
{(const void*)w2537, "roadview.js:830 function"},
{(const void*)w2540, "roadview.js:830 function"},
{(const void*)w2602, "roadview.js:218 function"},
{(const void*)w2631, "roadview.js:319 function"},
{(const void*)f2821, "nevadaland.js:34 to2"},
{(const void*)f2840, "nevadaland.js:61 granite"},
{(const void*)w2845, "nevadaland.js:66 function"},
{(const void*)f2850, "nevadaland.js:70 r4"},
{(const void*)f2859, "nevadaland.js:106 hotel"},
{(const void*)f2866, "nevadaland.js:125 great"},
{(const void*)f2929, "nevadalittles.js:192 ride4"},
{(const void*)w2933, "nevadacity.js:127 function"},
{(const void*)f2959, "nevadacity.js:160 h4"},
{(const void*)w3034, "africaview.js:145 function"},
{(const void*)f3087, "asiaview.js:116 out10"},
{(const void*)f3096, "asiaview.js:135 isTea"},
{(const void*)f3144, "asiaview.js:429 at19"},
{(const void*)f3155, "asiaplaces.js:38 shrine"},
{(const void*)w3169, "asiaplaces.js:57 function"},
{(const void*)w3192, "asiaplaces.js:115 function"},
{(const void*)w3207, "asiaplaces.js:137 function"},
{(const void*)f3248, "africaplaces.js:112 clayhouse"}, {(const void*)w3248, "africaplaces.js:112 clayhouse"},
{(const void*)f3262, "floridaview.js:66 r4"},
{(const void*)f3337, "floridaplaces.js:91 bayblock"}, {(const void*)w3337, "floridaplaces.js:91 bayblock"},
{(const void*)w3566, "mooncity.js:199 function"},
{(const void*)f3619, "moonsky.js:33 put3"},
{(const void*)w3684, "moonrest.js:16 function"},
{(const void*)f3686, "moonrest.js:30 canopy"}, {(const void*)w3686, "moonrest.js:30 canopy"},
{(const void*)w3753, "japankit.js:132 function"},
{(const void*)w3838, "japantokyo.js:135 function"},
{(const void*)f3912, "japantokyo.js:236 landmark2"},
{(const void*)f4030, "coarse.js:22 rows5"},
{(const void*)f4085, "bridges.js:31 A3"},
{(const void*)f4113, "earth.js:47 soft9"},
{(const void*)w4129, "earth.js:70 function"},
{(const void*)f4187, "earth.js:114 face5"},
{(const void*)f4268, "sown.js:29 r4"}, {(const void*)w4268, "sown.js:29 r4"},
{(const void*)f4316, "shuto.js:7 col"},
{(const void*)f4476, "sites.js:335 ww"},
{(const void*)f4585, "form3.js:67 apart3"},
{(const void*)w4609, "form3.js:102 function"},
{(const void*)w4619, "form3.js:113 function"},
{(const void*)w4719, "form3.js:203 function"},
{(const void*)f4928, "lines.js:17 up6"},
{(const void*)w4941, "tokyo.js:33 clearOf"},
{(const void*)w4996, "wetland.js:27 function"},
{(const void*)w5041, "skin.js:32 function"},
{(const void*)f5202, "solid.js:108 Q6"},
{(const void*)w5203, "solid.js:114 function"},
{(const void*)w5273, "out.js:83 function"},
{(const void*)w5285, "rows.js:10 function"},
{(const void*)w5320, "rear.js:31 function"},
{(const void*)w5322, "rear.js:31 function"},
{(const void*)f5371, "crash.js:131 face7"},
{(const void*)f5436, "body.js:32 along3"},
{(const void*)f5755, "career.js:20 rnd4"},
{(const void*)w5793, "career.js:353 function"},
{(const void*)w5825, "career.js:415 function"},
{(const void*)w6026, "shopyard.js:29 function"},
{(const void*)f6073, "shoprudy.js:48 bury"},
{(const void*)f6090, "shopmarta.js:10 M7"},
{(const void*)w6100, "shopmarta.js:21 function"},
{(const void*)w6201, "shopollie.js:131 function"},
{(const void*)w6224, "shopdrive.js:23 function"},
{(const void*)w6250, "shopdrive.js:42 function"},
{(const void*)f6267, "shophome.js:15 put7"},
{(const void*)f6346, "shopshed.js:22 diesel"},
{(const void*)w6363, "shopshed.js:128 at"},
{(const void*)w6442, "shopshed.js:231 at"},
{(const void*)w6512, "shopshed.js:296 function"},
{(const void*)f6529, "shoppaint.js:32 sheet10"}, {(const void*)w6529, "shoppaint.js:32 sheet10"},
{(const void*)w6552, "shopacts.js:23 function"},
{(const void*)f6656, "shopvoice.js:18 impulse"},
{(const void*)w6738, "shopbig.js:41 at"},
{(const void*)f6807, "main.js:19 byPlace"},
{(const void*)w6924, "game:2 __export"},
{(const void*)w6992, "draw.js:105 label"},
{(const void*)w7117, "draw.js:319 push"},
{(const void*)w7130, "draw.js:352 set"},
{(const void*)w7179, "dials2.js:56 function"},
{(const void*)w7314, "dials2.js:400 live"},
{(const void*)w7371, "dials.js:65 star"},
{(const void*)w7451, "dials.js:179 live"},
{(const void*)w7519, "dials.js:351 live"},
{(const void*)w7610, "dials.js:462 back"},
{(const void*)w7660, "clocks.js:6 mix2"},
{(const void*)w7686, "clocks.js:40 function"},
{(const void*)w7702, "clocks.js:99 on"},
{(const void*)w7785, "clocks.js:309 function"},
{(const void*)w7809, "report.js:17 function"},
{(const void*)w7882, "leafwork.js:73 function"},
{(const void*)w7973, "paint.js:96 keeps"},
{(const void*)w7975, "paint.js:97 function"},
{(const void*)w7995, "loads.js:23 leaves"},
{(const void*)w8016, "loads.js:54 function"},
{(const void*)w8179, "traffic.js:248 lid"},
{(const void*)w8196, "traffic.js:269 nose"},
{(const void*)w8408, "traffic.js:639 first"},
{(const void*)w8436, "traffic.js:666 lid"},
{(const void*)w8535, "carlines.js:71 arc"},
{(const void*)w8607, "dusk.js:34 function"},
{(const void*)w8697, "young.js:6 function"},
{(const void*)w8698, "young.js:7 curve"},
{(const void*)w8859, "street.js:89 bonnet"},
{(const void*)w8905, "street.js:504 front"},
{(const void*)w9066, "cars2.js:147 rear"},
{(const void*)w9104, "groupc.js:9 T44"},
{(const void*)w9300, "eight.js:74 after"},
{(const void*)w9470, "townside.js:53 edge"},
{(const void*)w9519, "puff.js:3 make3"},
{(const void*)w9602, "germanyview.js:71 frisian"},
{(const void*)f9677, "germanydom.js:20 on14"},
{(const void*)w9726, "slabs.js:32 slabTop"},
{(const void*)w9775, "pumproofs.js:65 leg3"},
{(const void*)w9778, "pumproofs.js:68 function"},
{(const void*)w9864, "alpsview.js:61 function"},
{(const void*)w9886, "alpsview.js:83 sawmill"},
{(const void*)f9890, "alpsview.js:85 foot8"}, {(const void*)w9890, "alpsview.js:85 foot8"},
{(const void*)w9914, "alpsview.js:137 stadel"},
{(const void*)w9918, "alpsview.js:140 bees"},
{(const void*)w10052, "germanyland.js:20 lignite"},
{(const void*)f10247, "road.js:7 r4"}, {(const void*)w10247, "road.js:7 r4"},
{(const void*)w10275, "roadlean.js:9 share"},
{(const void*)w10397, "roadfast.js:20 function"},
{(const void*)w10483, "roadsolid.js:24 mine2"},
{(const void*)w10506, "roadroom.js:19 nose"},
{(const void*)w10526, "roadroom.js:62 function"},
{(const void*)w10622, "roadpast.js:25 three"},
{(const void*)w10691, "traffic.js:108 steer"},
{(const void*)w10780, "roadage.js:78 function"},
{(const void*)w10865, "figure.js:11 wait"},
{(const void*)w10968, "figure.js:116 shiver"},
{(const void*)w10991, "figure.js:141 joint"},
{(const void*)w11013, "fauna.js:119 function"},
{(const void*)w11056, "roadside.js:15 railOff"},
{(const void*)w11057, "roadside.js:15 postOff"},
{(const void*)w11097, "roadside.js:95 bays"},
{(const void*)w11150, "stationroom.js:22 path"},
{(const void*)w11178, "stationroom.js:54 function"},
{(const void*)w11227, "roadstop.js:48 tint"},
{(const void*)w11290, "roadstop.js:189 function"},
{(const void*)w11295, "restplace.js:16 lookOf3"},
{(const void*)g11370, "stationplays.js:76 function"}, {(const void*)w11370, "stationplays.js:76 function"},
{(const void*)w11383, "stationplays.js:86 function"},
{(const void*)g11413, "stationplays.js:105 function"}, {(const void*)w11413, "stationplays.js:105 function"},
{(const void*)g11449, "stationplays.js:125 function"}, {(const void*)w11449, "stationplays.js:125 function"},
{(const void*)w11525, "stationlife.js:106 front"},
{(const void*)w11658, "stationlife.js:260 bowl"},
{(const void*)w11832, "shopthings.js:1 television"},
{(const void*)w11903, "cloudpaint.js:201 nlc"},
{(const void*)w11962, "weather.js:76 turn"},
{(const void*)w12044, "wild.js:77 h"},
{(const void*)w12133, "weatherview.js:110 sunk"},
{(const void*)w12157, "weatherview.js:195 litter"},
{(const void*)w12178, "shopthings.js:33 g"},
{(const void*)w12203, "shopthings.js:86 function"},
{(const void*)w12225, "shopthings.js:110 function"},
{(const void*)w12251, "shopthings.js:133 robot"},
{(const void*)w12293, "shopwrecks.js:78 function"},
{(const void*)w12322, "outside.js:11 pipesOf2"},
{(const void*)w12390, "roadpaint.js:13 tarCol"},
{(const void*)w12432, "light.js:193 squeeze"},
{(const void*)w12479, "roadview.js:126 scale"},
{(const void*)f12582, "alpssights.js:92 way4"},
{(const void*)f12601, "alpsvillage.js:12 h4"}, {(const void*)w12601, "alpsvillage.js:12 h4"},
{(const void*)w12652, "alpsland.js:12 lake2"},
{(const void*)w12711, "alpsregions.js:14 species"},
{(const void*)w12805, "alps.js:81 roof"},
{(const void*)w12831, "nevadaview.js:25 set4"},
{(const void*)w12835, "nevadaview.js:28 stick"},
{(const void*)f12880, "nevadaview.js:182 wood5"},
{(const void*)f12918, "nevadaview.js:257 d"},
{(const void*)w12971, "nevadaview.js:346 sweptShop"},
{(const void*)w13024, "nevadaland.js:76 function"},
{(const void*)w13069, "nevadaregions.js:17 species"},
{(const void*)w13083, "nevadacanyon.js:9 strat"},
{(const void*)w13130, "nevadasights.js:22 function"},
{(const void*)w13189, "nevadasights.js:90 function"},
{(const void*)w13233, "nevadasights.js:141 hillletter"},
{(const void*)w13316, "nevadalittles.js:80 limo"},
{(const void*)w13400, "nevadalittles.js:176 beehives"},
{(const void*)w13402, "nevadalittles.js:180 cattletrail"},
{(const void*)f13449, "nevadacity.js:78 big4"},
{(const void*)w13482, "nevada.js:7 function"},
{(const void*)w13493, "nevada.js:91 function"},
{(const void*)w13576, "africalittles.js:15 shirtOf"},
{(const void*)w13611, "africalittles.js:44 kudus"},
{(const void*)w13622, "africalittles.js:51 springboks"},
{(const void*)w13731, "africaview.js:55 function"},
{(const void*)w13840, "africamarket.js:30 grill"},
{(const void*)w13914, "asiaview.js:49 jungle"},
{(const void*)w13927, "asiaview.js:61 ohi"},
{(const void*)w14023, "asiaview.js:347 stall"},
{(const void*)f14116, "asiaplaces.js:168 roof6"},
{(const void*)f14126, "asiaplaces.js:179 q2"},
{(const void*)w14343, "africa.js:32 function"},
{(const void*)w14399, "asiabazaar.js:19 fish"},
{(const void*)w14460, "asia.js:5 fair"},
{(const void*)w14547, "floridaview.js:62 either"},
{(const void*)w14555, "floridaview.js:136 pier"},
{(const void*)w14561, "floridaview.js:144 function"},
{(const void*)w14630, "floridaview.js:230 strollers"},
{(const void*)w14705, "floridaplaces.js:7 P04"},
{(const void*)w14824, "floridaplaces.js:231 crawler"},
{(const void*)w15004, "moonplace.js:10 under"},
{(const void*)w15005, "moonplace.js:11 function"},
{(const void*)w15072, "moonstamp.js:74 hall"},
{(const void*)w15105, "moontown.js:46 garden"},
{(const void*)f15290, "moonlockview.js:73 p"}, {(const void*)w15290, "moonlockview.js:73 p"},
{(const void*)w15320, "moonsights.js:18 cliffhomes"},
{(const void*)w15368, "moonrest.js:11 doors2"},
{(const void*)w15377, "dreamview.js:10 turn2"},
{(const void*)w15426, "dreamview.js:145 function"},
{(const void*)w15581, "japantokyo.js:151 pair2"},
{(const void*)w15582, "japantokyo.js:153 neon"},
{(const void*)w15629, "japansights.js:23 konbini"},
{(const void*)w15810, "japanlittles.js:106 truckshow"},
{(const void*)w15878, "japanview.js:9 function"},
{(const void*)w15886, "japan.js:4 day16"},
{(const void*)w16245, "sites.js:45 lorry"},
{(const void*)w16334, "sites.js:155 rope2"},
{(const void*)w16499, "moon.js:52 function"},
{(const void*)f16591, "moon.js:131 e"},
{(const void*)w16703, "moon.js:204 repaint"},
{(const void*)w16861, "gate.js:8 gateOf"},
{(const void*)w16865, "lines.js:14 free"},
{(const void*)w16886, "wetland.js:8 levelOf"},
{(const void*)f17062, "scene.js:237 put7"},
{(const void*)w17103, "scene.js:283 function"},
{(const void*)f17130, "scene.js:305 w"},
{(const void*)f17149, "scene.js:329 r4"},
{(const void*)w17241, "scene.js:464 ring7"},
{(const void*)w17281, "sky.js:77 bolt"},
{(const void*)w17284, "pen.js:14 nums2"},
{(const void*)w17330, "solid.js:165 function"},
{(const void*)f17387, "out.js:60 bx4"},
{(const void*)w17436, "mirror.js:16 function"},
{(const void*)w17452, "rows.js:4 widthOf"},
{(const void*)w17461, "rules.js:49 stopsItself"},
{(const void*)w17467, "ride.js:1 able"},
{(const void*)w17476, "herd.js:17 draw"},
{(const void*)w17559, "yard.js:42 paint"},
{(const void*)w17590, "others.js:19 keyOf"},
{(const void*)w17882, "heat.js:5 SOFT6"},
{(const void*)w17904, "scene.js:122 hand"},
{(const void*)w17922, "scene.js:142 kick"},
{(const void*)w17956, "scene.js:258 function"},
{(const void*)w18156, "strip.js:4 clamp22"},
{(const void*)w18169, "strip.js:23 function"},
{(const void*)w18237, "profile.js:12 now"},
{(const void*)w18375, "wheel.js:32 step"},
{(const void*)w18468, "evening.js:27 fixed"},
{(const void*)w18516, "crowd.js:67 function"},
{(const void*)w18574, "crowd.js:251 hush"},
{(const void*)w18622, "surroundlife.js:20 function"},
{(const void*)w18625, "surroundlife.js:23 function"},
{(const void*)w18643, "surroundlife.js:41 function"},
{(const void*)w18645, "surroundlife.js:43 function"},
{(const void*)w18686, "surroundlife.js:87 function"},
{(const void*)w18751, "surroundlife.js:156 function"},
{(const void*)w18763, "surroundlife.js:168 function"},
{(const void*)w18785, "surroundlife.js:192 function"},
{(const void*)w18844, "surround.js:43 function"},
{(const void*)w19051, "surround.js:288 function"},
{(const void*)w19116, "station.js:140 hum"},
{(const void*)w19242, "announcer.js:69 function"},
{(const void*)w19243, "announcer.js:70 function"},
{(const void*)w19349, "stage.js:110 stand"},
{(const void*)w19357, "stage.js:120 function"},
{(const void*)w19484, "venue.js:158 function"},
{(const void*)w19487, "venue.js:161 function"},
{(const void*)w19503, "venue.js:178 glow"},
{(const void*)w19674, "tour.js:5 function"},
{(const void*)w19735, "tour.js:132 function"},
{(const void*)w19775, "tour.js:241 function"},
{(const void*)w19776, "tour.js:241 function"},
{(const void*)w19823, "tour.js:334 function"},
{(const void*)w19887, "hello.js:54 read"},
{(const void*)w19975, "others.js:19 apart"},
{(const void*)w20091, "story.js:108 act"},
{(const void*)w20111, "story.js:140 tease"},
{(const void*)w20123, "story.js:163 log"},
{(const void*)w20163, "story.js:245 ask"},
{(const void*)w20370, "career.js:84 a"},
{(const void*)w20445, "career.js:287 beats"},
{(const void*)w20449, "career.js:289 function"},
{(const void*)w20545, "career.js:493 ok"},
{(const void*)w20562, "career.js:498 function"},
{(const void*)w20684, "career.js:622 rent"},
{(const void*)w20692, "career.js:632 between"},
{(const void*)w20783, "career.js:963 paid"},
{(const void*)w20968, "careerrun.js:43 place"},
{(const void*)w21107, "shopmarta.js:36 function"},
{(const void*)w21172, "shopollie.js:1 stands"},
{(const void*)w21197, "shopollie.js:12 fits"},
{(const void*)w21260, "shopollie.js:109 function"},
{(const void*)w21300, "shopollie.js:178 function"},
{(const void*)w21483, "shophome.js:90 function"},
{(const void*)w21592, "shopshed.js:52 function"},
{(const void*)w21730, "shoplines.js:36 function"},
{(const void*)w21754, "shoplife.js:23 function"},
{(const void*)w21817, "shoplife.js:41 at"},
{(const void*)w21828, "shoplife.js:45 function"},
{(const void*)w21866, "shoplife.js:70 seeded"},
{(const void*)w21882, "shopvoice.js:53 choose"},
{(const void*)w21910, "shopsound.js:30 function"},
{(const void*)w21961, "shop.js:38 fire4"},
{(const void*)w22081, "shopview.js:40 function"},
{(const void*)w22233, "firstplaces.js:37 over"},
{(const void*)w22298, "firstplaces.js:158 function"},
{(const void*)w22402, "firstevening.js:178 face7"},
{(const void*)w22446, "tin.js:47 frame"},
{(const void*)w22512, "lastweek.js:54 function"},
{(const void*)w22576, "weekcard.js:78 live"},
{(const void*)f22659, "weekcard.js:138 car3"},
{(const void*)w22762, "weekcard.js:213 draw"},
{(const void*)w22956, "storyart.js:137 over"},
{(const void*)w22972, "storyart.js:144 pier"},
{(const void*)w23213, "storyview.js:43 function"},
{(const void*)w23297, "roadcards.js:45 nevada"},
{(const void*)w23310, "roadcards.js:55 function"},
{(const void*)w23378, "roadcards.js:103 function"},
{(const void*)w23513, "careerview.js:181 function"},
{(const void*)w23731, "main.js:260 pro"},
{(const void*)w23821, "main.js:316 function"},
{(const void*)w23833, "main.js:330 showBuild"},
{(const void*)w23839, "main.js:348 flip3"},
{(const void*)w23939, "main.js:436 padRow"},
{(const void*)w23951, "main.js:447 function"},
{(const void*)w23954, "main.js:447 function"},
{(const void*)w24022, "main.js:510 function"},
{(const void*)w24043, "main.js:538 late"},
{(const void*)w24048, "main.js:538 aid"},
{(const void*)w24086, "main.js:552 tell"},
{(const void*)w24104, "main.js:559 toStart"},
{(const void*)w24116, "main.js:586 function"},
{(const void*)w24268, "main.js:833 now"},
{(const void*)endOf61, nullptr}};
extern const size_t PLACED61 = sizeof PLACES61 / sizeof(Place);
