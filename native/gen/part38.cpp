#include "game.hpp"
// card5 10848
Value f77(Value n3_9204, double x_9205, Value y_9206, double z_9207, double w_9208, double h4_9209, Value put7_9095, Value uv_9102) { 
(void)({ Value t840 = listed({listed({Value((x_9205 - w_9208)), Value((num(y_9206) - h4_9209)), Value(z_9207)}), listed({Value((x_9205 + w_9208)), Value((num(y_9206) - h4_9209)), Value(z_9207)}), listed({Value((x_9205 + w_9208)), add(y_9206, Value(h4_9209)), Value(z_9207)}), listed({Value((x_9205 - w_9208)), add(y_9206, Value(h4_9209)), Value(z_9207)})}); f68(n3_9204, t840, listed({f76((-1.0), 0.72), f76((-1.0), 0.78)}), 6.0, MISSING, put7_9095, uv_9102); });
(void)({ Value t841 = listed({listed({Value((x_9205 + w_9208)), Value((num(y_9206) - h4_9209)), Value(z_9207)}), listed({Value((x_9205 - w_9208)), Value((num(y_9206) - h4_9209)), Value(z_9207)}), listed({Value((x_9205 - w_9208)), add(y_9206, Value(h4_9209)), Value(z_9207)}), listed({Value((x_9205 + w_9208)), add(y_9206, Value(h4_9209)), Value(z_9207)})}); f68(n3_9204, t841, listed({f76(1.0, 0.72), f76(1.0, 0.78)}), 6.0, MISSING, put7_9095, uv_9102); });
return undefined;
}
// function 11467
Value w101(const Call& c) { (void)c;     Value p_9332 = c[0]; 
return element(p_9332, 0.0);
}
// dir 19758
double f192(Value i_10005, Value q2_10000, double e_10001) { 
Value a2_10006 = element(q2_10000, Jmax(0.0, (num(i_10005) - 1.0))); Value b_10007 = element(q2_10000, Jmin(e_10001, num(add(i_10005, Value(1.0)))));
return ({ double t2744 = ({ Value t2742 = element(b_10007, 1.0); (num(t2742) - num(element(a2_10006, 1.0))); }); std::atan2(t2744, ({ Value t2743 = element(b_10007, 0.0); (num(t2743) - num(element(a2_10006, 0.0))); })); });
}
// spokes 23654
Value f272(Value st6_10567) { Globals& G = *now_; 
if (truthy(({ const Value t3707 = st6_10567; ({ const Value t3708[] = {TX(259)}; invoke(t3707, NM(201), SITE(1903), t3708, uint32_t(1)); }); }))) {
return f275(st6_10567);
}
const Value t3711 = listOf(({ const Value t3709 = st6_10567; ({ const Value t3710[] = {TX(67)}; invoke(t3709, NM(20), SITE(1904), t3710, uint32_t(1)); }); })); Value kind3_10568 = element(t3711, 0.0); Value v_10569 = tail(t3711, 1); Value a2_10570 = ({ const Value t3712 = v_10569; ({ const Value t3713[] = {global(NM(305), SITE(1905))}; invoke(t3712, NM(16), SITE(1906), t3713, uint32_t(1)); }); }); Value p_10571 = construct(global(NM(274), SITE(1907)), nullptr, uint32_t(0)); Value q2_10572 = construct(global(NM(274), SITE(1908)), nullptr, uint32_t(0));
if (equal(kind3_10568, TX(260))) {
{
const Value t3714 = listOf(a2_10570); Value n3_10585 = element(t3714, 0.0); Value w0_10586 = element(t3714, 1.0); Value w1_10587 = element(t3714, 2.0); Value t3715 = element(t3714, 3.0); if (t3715.undef()) t3715 = Value(0.0); Value twin_10588 = t3715;
{ double i_10589 = 0.0;
for (; less(Value(i_10589), n3_10585, 0); (i_10589 = (i_10589 + 1.0))) {
{
double t_10590 = (({ double t3717 = i_10589; (t3717 * G.TAU6_678); }) / num(n3_10585));
for (Walk t3718((truthy(twin_10588) ? listed({Value((-num(twin_10588))), twin_10588}) : listed({Value(0.0)}))); t3718.next();) { Value o_10591 = t3718.now();
{
(void)({ double t3719 = ((num(o_10591) * 0.4) - num(w0_10586)); f273(p_10571, t_10590, 0.2, Value(t3719), Value(0.95), Value((num(o_10591) - num(w1_10587)))); });
(void)({ Value t3720 = add(Value((num(o_10591) * 0.4)), w0_10586); f273(p_10571, t_10590, 0.2, t3720, Value(0.95), add(o_10591, w1_10587)); });
}
}
(void)f273(q2_10572, t_10590, 0.15, Value(0.0), Value(0.95), Value(0.0));
}
} }
}
}
if (equal(kind3_10568, TX(261))) {
{
const Value t3721 = listOf(a2_10570); Value n3_10592 = element(t3721, 0.0); Value t3722 = element(t3721, 1.0); if (t3722.undef()) t3722 = Value(0.0); Value lean6_10593 = t3722;
{ double i_10594 = 0.0;
for (; less(Value(i_10594), n3_10592, 0); (i_10594 = (i_10594 + 1.0))) {
{
double t_10595 = (({ double t3724 = i_10594; (t3724 * G.TAU6_678); }) / num(n3_10592));
(void)f273(p_10571, t_10595, 0.22, Value(0.0), Value(0.95), lean6_10593);
if (((Jmod(i_10594, 2.0) == 0.0) || less(n3_10592, Value(9.0), 0))) {
(void)f273(q2_10572, t_10595, 0.2, Value(0.0), Value(0.95), lean6_10593);
}
}
} }
}
}
if (equal(kind3_10568, TX(262))) {
{
const Value t3725 = listOf(a2_10570); Value n3_10596 = element(t3725, 0.0); Value t3726 = element(t3725, 1.0); if (t3726.undef()) t3726 = Value(0.98); Value R6_10597 = t3726;
if (less(R6_10597, Value(0.98), 0)) {
{
(void)({ const Value t3727 = p_10571; ({ const Value t3728[] = {R6_10597, Value(0.0)}; invoke(t3727, NM(326), SITE(1909), t3728, uint32_t(2)); }); });
(void)({ const Value t3729 = p_10571; ({ const Value t3730[] = {Value(0.0), Value(0.0), R6_10597, Value(0.0), Value(G.TAU6_678)}; invoke(t3729, NM(275), SITE(1910), t3730, uint32_t(5)); }); });
}
}
{ double i_10598 = 0.0;
for (; less(Value(i_10598), n3_10596, 0); (i_10598 = (i_10598 + 1.0))) {
{
double t_10599 = (({ double t3732 = i_10598; (t3732 * G.TAU6_678); }) / num(n3_10596));
(void)({ double t3733 = (truthy(Jmod(i_10598, 2.0)) ? 0.13 : (-0.13)); f273(p_10571, t_10599, 0.13, Value(t3733), R6_10597, Value((truthy(Jmod(i_10598, 2.0)) ? (-0.16) : 0.16))); });
if ((Jmod(i_10598, 4.0) == 0.0)) {
(void)f273(q2_10572, t_10599, 0.1, Value(0.0), R6_10597, Value(0.0));
}
}
} }
return ({ const Value t3734 = global(NM(50), SITE(1911)); ({ const Value t3735[] = {listed({p_10571, q2_10572}), made(SHAPE(38), {R6_10597})}; invoke(t3734, NM(55), SITE(1912), t3735, uint32_t(2)); }); });
}
}
if (equal(kind3_10568, TX(263))) {
{
const Value t3736 = listOf(a2_10570); Value n3_10600 = element(t3736, 0.0); Value r4_10601 = element(t3736, 1.0); Value h4_10602 = element(t3736, 2.0); Value ring7_10603 = element(t3736, 3.0);
if (truthy(ring7_10603)) {
{
(void)({ const Value t3737 = p_10571; ({ const Value t3738[] = {ring7_10603, Value(0.0)}; invoke(t3737, NM(326), SITE(1913), t3738, uint32_t(2)); }); });
(void)({ const Value t3739 = p_10571; ({ const Value t3740[] = {Value(0.0), Value(0.0), ring7_10603, Value(0.0), Value(G.TAU6_678)}; invoke(t3739, NM(275), SITE(1914), t3740, uint32_t(5)); }); });
}
}
{ double i_10604 = 0.0;
for (; less(Value(i_10604), n3_10600, 0); (i_10604 = (i_10604 + 1.0))) {
{
double t_10605 = (({ double t3742 = i_10604; (t3742 * G.TAU6_678); }) / num(n3_10600));
(void)({ const Value t3743 = p_10571; ({ const Value t3744[] = {add(Value((num(r4_10601) * std::cos(t_10605))), h4_10602), Value((num(r4_10601) * std::sin(t_10605)))}; invoke(t3743, NM(326), SITE(1915), t3744, uint32_t(2)); }); });
(void)({ const Value t3745 = p_10571; ({ const Value t3746[] = {Value((num(r4_10601) * std::cos(t_10605))), Value((num(r4_10601) * std::sin(t_10605))), h4_10602, Value(0.0), Value(G.TAU6_678)}; invoke(t3745, NM(275), SITE(1916), t3746, uint32_t(5)); }); });
if ((Jmod(i_10604, 2.0) == 0.0)) {
(void)({ double t3747 = (num(r4_10601) - num(h4_10602)); f273(q2_10572, t_10605, t3747, Value(0.0), add(r4_10601, h4_10602), Value(0.0)); });
}
}
} }
}
}
if (equal(kind3_10568, TX(264))) {
{
(void)f250(p_10571, q2_10572, ({ const Value t3748 = st6_10567; ({ const Value t3749[] = {Value(4.0)}; invoke(t3748, NM(74), SITE(1917), t3749, uint32_t(1)); }); }), undefined);
Value plate6_10606 = construct(global(NM(274), SITE(1918)), nullptr, uint32_t(0)); Value hole5_10607 = construct(global(NM(274), SITE(1919)), nullptr, uint32_t(0));
(void)({ const Value t3750 = plate6_10606; ({ const Value t3751[] = {Value(1.0), Value(0.0)}; invoke(t3750, NM(326), SITE(1920), t3751, uint32_t(2)); }); });
(void)({ const Value t3752 = plate6_10606; ({ const Value t3753[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t3752, NM(275), SITE(1921), t3753, uint32_t(5)); }); });
(void)({ const Value t3754 = plate6_10606; invoke(t3754, NM(277), SITE(1922), nullptr, uint32_t(0)); });
(void)f250(plate6_10606, hole5_10607, element(({ const Value t3757 = ({ const Value t3755 = st6_10567; ({ const Value t3756[] = {Value(4.0)}; invoke(t3755, NM(74), SITE(1923), t3756, uint32_t(1)); }); }); ({ const Value t3758[] = {TX(254)}; invoke(t3757, NM(20), SITE(1924), t3758, uint32_t(1)); }); }), 0.0), Value(true));
return listed({p_10571, q2_10572, Value(1.0), plate6_10606});
}
}
if (equal(kind3_10568, TX(265))) {
return f259(({ const Value t3759 = st6_10567; ({ const Value t3760[] = {Value(5.0)}; invoke(t3759, NM(74), SITE(1925), t3760, uint32_t(1)); }); }));
}
if (equal(kind3_10568, TX(266))) {
{
const Value t3761 = listOf(a2_10570); Value n3_10608 = element(t3761, 0.0); Value lean6_10609 = element(t3761, 1.0); Value wide4_10610 = element(t3761, 2.0); Value X_10611 = construct(global(NM(274), SITE(1926)), nullptr, uint32_t(0));
{ double i_10612 = 0.0;
for (; less(Value(i_10612), n3_10608, 0); (i_10612 = (i_10612 + 1.0))) {
for (Walk t3763(listed({Value((-num(lean6_10609))), lean6_10609})); t3763.next();) { Value g_10613 = t3763.now();
{
double t_10614 = (({ double t3764 = i_10612; (t3764 * G.TAU6_678); }) / num(n3_10608));
(void)({ const Value t3765 = X_10611; ({ const Value t3766[] = {Value((0.26 * std::cos(t_10614))), Value((0.26 * std::sin(t_10614)))}; invoke(t3765, NM(326), SITE(1927), t3766, uint32_t(2)); }); });
(void)({ const Value t3767 = X_10611; ({ const Value t3768[] = {Value((0.9 * std::cos(num(add(Value(t_10614), g_10613))))), Value((0.9 * std::sin(num(add(Value(t_10614), g_10613)))))}; invoke(t3767, NM(276), SITE(1928), t3768, uint32_t(2)); }); });
if ((Jmod(i_10612, 2.0) == 0.0)) {
{
(void)({ const Value t3769 = q2_10572; ({ const Value t3770[] = {Value((0.2 * std::cos(t_10614))), Value((0.2 * std::sin(t_10614)))}; invoke(t3769, NM(326), SITE(1929), t3770, uint32_t(2)); }); });
(void)({ const Value t3771 = q2_10572; ({ const Value t3772[] = {Value((0.92 * std::cos(num(add(Value(t_10614), g_10613))))), Value((0.92 * std::sin(num(add(Value(t_10614), g_10613)))))}; invoke(t3771, NM(276), SITE(1930), t3772, uint32_t(2)); }); });
}
}
}
}
} }
return listed({X_10611, q2_10572, Value(1.0), null, wide4_10610});
}
}
if (equal(kind3_10568, TX(267))) {
{
(void)({ const Value t3773 = p_10571; ({ const Value t3774[] = {Value(0.55), Value(0.0)}; invoke(t3773, NM(326), SITE(1931), t3774, uint32_t(2)); }); });
(void)({ const Value t3775 = p_10571; ({ const Value t3776[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), Value(G.TAU6_678)}; invoke(t3775, NM(275), SITE(1932), t3776, uint32_t(5)); }); });
(void)f273(p_10571, 0.6, 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f273(p_10571, (0.6 + M_PI), 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f273(q2_10572, 0.6, 0.5, Value(0.0), Value(0.95), Value(0.0));
}
}
if (equal(kind3_10568, TX(268))) {
{
{ double i_10615 = 0.0;
for (; (i_10615 < 3.0); (i_10615 = (i_10615 + 1.0))) {
(void)f273(p_10571, (({ double t3778 = i_10615; (t3778 * G.TAU6_678); }) / 3.0), 0.55, Value(0.0), Value(0.92), Value(0.0));
} }
(void)f273(q2_10572, 0.0, 0.3, Value(0.0), Value(0.92), Value(0.0));
}
}
(void)({ const Value t3779 = p_10571; ({ const Value t3780[] = {Value(0.17), Value(0.0)}; invoke(t3779, NM(326), SITE(1933), t3780, uint32_t(2)); }); });
(void)({ const Value t3781 = p_10571; ({ const Value t3782[] = {Value(0.0), Value(0.0), Value(0.17), Value(0.0), Value(G.TAU6_678)}; invoke(t3781, NM(275), SITE(1934), t3782, uint32_t(5)); }); });
return listed({p_10571, q2_10572, Value((equal(kind3_10568, TX(263)) ? (truthy(element(a2_10570, 3.0)) ? 2.0 : (less(element(a2_10570, 0.0), Value(20.0), 1) ? 1.0 : 0.0)) : 0.0))});
}
// function 37961
Value w396(const Call& c) { (void)c;     Value q2_11392 = c[0]; 
return Value((equal(get(q2_11392, NM(83), SITE(3727)), TX(54)) || equal(get(q2_11392, NM(83), SITE(3728)), TX(55))));
}
// puff 39023
Value f425(Value c2_11569, Value x_11570, Value y_11571, double r4_11572, Value col_11573, Value a2_11574, Value n3_11575) { Globals& G = *now_; if (missing(n3_11575)) n3_11575 = Value(0.0); 
if (truthy(G.list3_1111)) {
{
if (less(a2_11574, Value(0.004), 1)) {
(void)({ const Value t6305[] = {c2_11569, x_11570, y_11571, Value(r4_11572), col_11573, a2_11574, n3_11575}; call(G.ball_1115, undefined, t6305, uint32_t(7)); });
}
return undefined;
}
}
if ((!less(a2_11574, Value(0.004), 1) || !(r4_11572 > 0.2))) {
return undefined;
}
const Value t6308 = listOf(({ const Value t6306 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t6307[] = {Value(function(w426, "", 1, {col_11573}, 2))}; invoke(t6306, NM(16), SITE(3931), t6307, uint32_t(1)); }); })); Value p_11576 = element(t6308, 0.0); Value q2_11577 = element(t6308, 1.0); Value s2_11578 = element(t6308, 2.0);
if ((equal(Value(kindOf(globalOr(NM(5)))), TX(0)) || (r4_11572 < 1.6))) {
{
(void)({ const Value t6311 = glue({TX(218), p_11576, TX(1), q2_11577, TX(1), s2_11578, TX(1), ({ const Value t6309 = Value((num(a2_11574) * 0.8)); ({ const Value t6310[] = {Value(3.0)}; invoke(t6309, NM(437), SITE(3932), t6310, uint32_t(1)); }); }), TX(22)}); set(c2_11569, NM(27), t6311, SITE(3933)); t6311; });
(void)({ const Value t6312 = c2_11569; invoke(t6312, NM(119), SITE(3934), nullptr, uint32_t(0)); });
(void)({ const Value t6313 = c2_11569; ({ const Value t6314[] = {x_11570, y_11571, Value(r4_11572), Value(0.0), Value((M_PI * 2.0))}; invoke(t6313, NM(275), SITE(3935), t6314, uint32_t(5)); }); });
(void)({ const Value t6315 = c2_11569; invoke(t6315, NM(204), SITE(3936), nullptr, uint32_t(0)); });
return undefined;
}
}
double k_11579 = ({ double t6318 = ({ double t6317 = ({ double t6316 = double(int32_t(u32(num(p_11576)) << (u32(18.0) & 31))); double(i32(t6316) | i32(double(int32_t(u32(num(q2_11577)) << (u32(10.0) & 31))))); }); double(i32(t6317) | i32(double(int32_t(u32(num(s2_11578)) << (u32(2.0) & 31))))); }); double(i32(t6318) | i32(Jmod((Jmod(num(n3_11575), 3.0) + 3.0), 3.0))); });
Value cv_11580 = ({ const Value t6319 = G.kept7_1107; ({ const Value t6320[] = {Value(k_11579)}; invoke(t6319, NM(75), SITE(3937), t6320, uint32_t(1)); }); });
if (({ Value t6321 = cv_11580; equal(t6321, ({ 0.0; undefined; })); })) {
{
if (less(get(G.kept7_1107, NM(111), SITE(3938)), Value(72.0), 1)) {
(void)({ const Value t6322 = G.kept7_1107; invoke(t6322, NM(530), SITE(3939), nullptr, uint32_t(0)); });
}
(void)({ const Value t6323 = G.kept7_1107; ({ const Value t6324[] = {Value(k_11579), (cv_11580 = ({ const Value t6325[] = {p_11576, q2_11577, s2_11578, Value(Jmod((Jmod(num(n3_11575), 3.0) + 3.0), 3.0))}; call(G.make3_1110, undefined, t6325, uint32_t(4)); }))}; invoke(t6323, NM(76), SITE(3940), t6324, uint32_t(2)); }); });
}
}
if (!truthy(cv_11580)) {
return undefined;
}
Value al_11581 = get(c2_11569, NM(30), SITE(3941)); double R6_11582 = (r4_11572 * 1.25);
(void)({ const double t6326 = (num(al_11581) * Jmin(1.0, (num(a2_11574) * 1.5))); set(c2_11569, NM(30), Value(t6326), SITE(3942)); t6326; });
(void)({ const Value t6327 = c2_11569; ({ const Value t6328[] = {cv_11580, Value((num(x_11570) - R6_11582)), Value((num(y_11571) - R6_11582)), Value((R6_11582 * 2.0)), Value((R6_11582 * 2.0))}; invoke(t6327, NM(47), SITE(3943), t6328, uint32_t(5)); }); });
(void)({ const Value t6329 = al_11581; set(c2_11569, NM(30), t6329, SITE(3944)); t6329; });
return undefined;
}
// wire2 39450
Value w456(const Call& c) { (void)c;   Box* M7_11748 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value only2_11745 = c.fn->held_()[1]; const Value Y_11744 = c.fn->held_()[2]; const Value X_11743 = c.fn->held_()[3]; const Value out10_11746 = c.fn->held_()[4];  Value c2_11774 = c[0]; Value l_11775 = c[1]; 
(void)(M7_11748->v = null);
if (truthy(({ const Value t6570 = only2_11745; !truthy(t6570) ? t6570 : Value(!equal(c2_11774, only2_11745)); }))) {
return undefined;
}
Value H7_11776 = ({ const Value t6571 = l_11775; ({ const Value t6572[] = {Value(function(w457, "", 1, {Y_11744, c2_11774, Value(reinterpret_cast<uint64_t>(M7_11748), 0)}, 2))}; invoke(t6571, NM(16), SITE(4122), t6572, uint32_t(1)); }); });
if ((({ Value t6577 = ({ const Value t6573 = global(NM(14), SITE(4123)); ({ Arr* t6574 = array(1); spread(t6574, H7_11776); const Value t6574r = invoke(t6573, NM(130), SITE(4124), t6574->a, uint32_t(t6574->n)); keep(t6574); t6574r; }); }); (num(t6577) - num(({ const Value t6575 = global(NM(14), SITE(4125)); ({ Arr* t6576 = array(1); spread(t6576, H7_11776); const Value t6576r = invoke(t6575, NM(134), SITE(4126), t6576->a, uint32_t(t6576->n)); keep(t6576); t6576r; }); }))); }) > 0.05)) {
return undefined;
}
{ double i_11778 = 1.0;
for (; ({ double t6579 = i_11778; less(Value(t6579), lengthOf(l_11775, SITE(4127)), 0); }); (i_11778 = (i_11778 + 1.0))) {
{
Value p_11779 = ({ Value t6580 = element(element(l_11775, (i_11778 - 1.0)), 0.0); f453(c2_11774, t6580, element(element(l_11775, (i_11778 - 1.0)), 1.0), M7_11748); }); Value q2_11780 = ({ Value t6581 = element(element(l_11775, i_11778), 0.0); f453(c2_11774, t6581, element(element(l_11775, i_11778), 1.0), M7_11748); }); Value a2_11781 = ({ const Value t6582[] = {element(p_11779, 0.0)}; call(X_11743, undefined, t6582, uint32_t(1)); }); Value b_11782 = ({ const Value t6583[] = {element(q2_11780, 0.0)}; call(X_11743, undefined, t6583, uint32_t(1)); }); Value y_11783 = ({ const Value t6584[] = {element(p_11779, 1.0)}; call(Y_11744, undefined, t6584, uint32_t(1)); });
if (((std::fabs((num(b_11782) - num(a2_11781))) > 2.0) && (std::fabs((num(({ const Value t6585[] = {element(q2_11780, 1.0)}; call(Y_11744, undefined, t6585, uint32_t(1)); })) - num(y_11783))) < 0.05))) {
(void)({ const Value t6588 = ({ const Value t6587 = out10_11746; Value t6586 = get(t6587, NM(308), SITE(4128)); if (!truthy(t6586)) { t6586 = Value(array()); set(t6587, NM(308), t6586, SITE(4129)); } t6586; }); ({ const Value t6589[] = {listed({Value(Jmin(num(a2_11781), num(b_11782))), Value(Jmax(num(a2_11781), num(b_11782))), y_11783})}; invoke(t6588, NM(2), SITE(4130), t6589, uint32_t(1)); }); });
}
}
} }
return undefined;
}
// rect 39529
Value w469(const Call& c) { (void)c; Value self = c.self;  Box* cur_11750 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11747 = c.fn->held_()[1]; Box* subs_11749 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_11748 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_11841 = c[0]; Value y_11842 = c[1]; Value w_11843 = c[2]; Value h4_11844 = c[3]; 
(void)(cur_11750->v = null);
for (Walk t6671(listed({listed({x_11841, y_11842}), listed({add(x_11841, w_11843), y_11842}), listed({add(x_11841, w_11843), add(y_11842, h4_11844)}), listed({x_11841, add(y_11842, h4_11844)})})); t6671.next();) { const Value t6672 = listOf(t6671.now()); Value e_11845 = element(t6672, 0.0); Value g_11846 = element(t6672, 1.0);
(void)f454(self, e_11845, g_11846, undefined, cur_11750, subs_11749, M7_11748);
}
(void)(cur_11750->v = null);
(void)({ const Value t6673 = get(own9_11747, NM(120), SITE(4176)); ({ const Value t6674[] = {self, x_11841, y_11842, w_11843, h4_11844}; invoke(t6673, NM(516), SITE(4177), t6674, uint32_t(5)); }); });
return undefined;
}
// timber 40485
Value f536(Value K2_12450, Value x_12451, Value y_12452, Value m3_12453, Value o_12454) { Globals& G = *now_; 
const Value t7732 = K2_12450; needObject(t7732); Value c2_12455 = get(t7732, NM(186), SITE(4861)); Value mat5_12457 = ({ const Value t7734 = get(o_12454, NM(559), SITE(4862)); truthy(t7734) ? t7734 : ({ const Value t7733[] = {K2_12450}; call(G.near_1192, undefined, t7733, uint32_t(1)); }); }); Value w_12458 = ({ const Value t7735 = get(o_12454, NM(4), SITE(4863)); truthy(t7735) ? t7735 : Value(9.0); }); Value fl_12459 = ({ const Value t7736 = get(o_12454, NM(577), SITE(4864)); truthy(t7736) ? t7736 : Value(2.0); }); double H1_12460 = 2.9; double H7_12461 = (H1_12460 + ((num(fl_12459) - 1.0) * 2.7)); double rise_12462 = (num(w_12458) * (0.5 + (0.1 * num(f537(1.0, o_12454))))); bool all6_12463 = less(m3_12453, Value(3.0), 1); Value P15_12464 = ({ const Value t7737[] = {K2_12450, x_12451, y_12452, m3_12453, ({ const Value t7738 = get(o_12454, NM(190), SITE(4865)); truthy(t7738) ? t7738 : get(K2_12450, NM(190), SITE(4866)); })}; call(G.pen_1193, undefined, t7737, uint32_t(5)); }); Value wall6_12465 = ({ const Value t7739[] = {({ Value t7741 = listed({listed({Value(222.0), Value(212.0), Value(188.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(204.0), Value(178.0), Value(128.0)}), listed({Value(196.0), Value(166.0), Value(146.0)})}); element(t7741, (({ Value t7740 = get(o_12454, NM(372), SITE(4868)); !equal(t7740, ({ 0.0; undefined; })); }) ? Jmod((Jmod(num(get(o_12454, NM(372), SITE(4867))), 4.0) + 4.0), 4.0) : double(i32((num(f537(2.0, o_12454)) * 4.0)) | i32(0.0)))); })}; call(mat5_12457, undefined, t7739, uint32_t(1)); }); Value wood5_12466 = ({ const Value t7742[] = {({ Value t7744 = listed({listed({Value(84.0), Value(58.0), Value(44.0)}), listed({Value(70.0), Value(56.0), Value(50.0)}), listed({Value(112.0), Value(60.0), Value(46.0)})}); element(t7744, (({ Value t7743 = get(o_12454, NM(372), SITE(4870)); !equal(t7743, ({ 0.0; undefined; })); }) ? Jmod((Jmod(num(get(o_12454, NM(372), SITE(4869))), 3.0) + 3.0), 3.0) : double(i32((num(f537(3.0, o_12454)) * 3.0)) | i32(0.0)))); })}; call(mat5_12457, undefined, t7742, uint32_t(1)); }); Value ground8_12467 = ({ const Value t7745[] = {({ Value t7746 = listed({listed({Value(176.0), Value(164.0), Value(146.0)}), listed({Value(150.0), Value(134.0), Value(120.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}); element(t7746, double(i32((num(f537(4.0, o_12454)) * 3.0)) | i32(0.0))); })}; call(mat5_12457, undefined, t7745, uint32_t(1)); });
(void)({ const double t7747 = (all6_12463 ? 1.0 : 0.7); set(c2_12455, NM(290), Value(t7747), SITE(4871)); t7747; });
(void)({ const Value t7748 = P15_12464; ({ const Value t7749[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H1_12460)}), listed({w_12458, Value(H1_12460)}), listed({w_12458, Value((-0.3))})}), ground8_12467}; invoke(t7748, NM(562), SITE(4872), t7749, uint32_t(2)); }); });
(void)({ const Value t7750 = P15_12464; ({ const Value t7751[] = {listed({listed({Value(0.0), Value(H1_12460)}), listed({Value(0.0), Value(H7_12461)}), listed({Value((num(w_12458) / 2.0)), Value((H7_12461 + rise_12462))}), listed({w_12458, Value(H7_12461)}), listed({w_12458, Value(H1_12460)})}), wall6_12465}; invoke(t7750, NM(562), SITE(4873), t7751, uint32_t(2)); }); });
double n3_12468 = Jmax(3.0, Jround((num(w_12458) / 1.9))); double g_12469 = (num(w_12458) / n3_12468); Value l_12470 = Value(array());
{ double b_12477 = H1_12460;
for (; (b_12477 < (H7_12461 + (rise_12462 * 0.8))); (void)(b_12477 = ({ double t7752 = b_12477; (t7752 + ((b_12477 < H7_12461) ? 2.7 : (rise_12462 * 0.42))); }))) {
(void)({ const Value t7754 = l_12470; ({ const Value t7755[] = {listed({listed({Value(f538(b_12477, H7_12461, rise_12462, w_12458)), Value(b_12477)}), listed({Value((num(w_12458) - f538(b_12477, H7_12461, rise_12462, w_12458))), Value(b_12477)})})}; invoke(t7754, NM(2), SITE(4874), t7755, uint32_t(1)); }); });
} }
if (less(m3_12453, Value(0.9), 1)) {
{
{ double e_12478 = 0.0;
for (; (e_12478 <= n3_12468); (e_12478 = (e_12478 + 1.0))) {
{
double a2_12479 = (e_12478 * g_12469); double top3_12480 = Jmin((H7_12461 + (rise_12462 * 0.92)), (H7_12461 + (rise_12462 * (1.0 - ({ double t7757 = std::fabs((a2_12479 - (num(w_12458) / 2.0))); (t7757 / (num(w_12458) / 2.0)); })))));
(void)({ const Value t7758 = l_12470; ({ const Value t7759[] = {listed({listed({Value(a2_12479), Value(H1_12460)}), listed({Value(a2_12479), Value(Jmax(H7_12461, top3_12480))})})}; invoke(t7758, NM(2), SITE(4875), t7759, uint32_t(1)); }); });
}
} }
}
}
if (less(m3_12453, Value(1.7), 1)) {
{ double f3_12481 = 1.0;
for (; less(Value(f3_12481), fl_12459, 0); (f3_12481 = (f3_12481 + 1.0))) {
{
double b_12482 = (H1_12460 + ((f3_12481 - 1.0) * 2.7));
(void)({ const Value t7761 = l_12470; ({ const Value t7762[] = {listed({listed({Value(0.0), Value((b_12482 + 1.9))}), listed({Value(g_12469), Value(b_12482)})}), listed({listed({w_12458, Value((b_12482 + 1.9))}), listed({Value((num(w_12458) - g_12469)), Value(b_12482)})})}; invoke(t7761, NM(2), SITE(4876), t7762, uint32_t(2)); }); });
if ((n3_12468 > 4.0)) {
{
double a2_12483 = ((1.0 + double(i32((num(f537((5.0 + f3_12481), o_12454)) * (n3_12468 - 3.0))) | i32(0.0))) * g_12469);
(void)({ const Value t7763 = l_12470; ({ const Value t7764[] = {listed({listed({Value(a2_12483), Value(b_12482)}), listed({Value((a2_12483 + g_12469)), Value((b_12482 + 1.1))})}), listed({listed({Value((a2_12483 + g_12469)), Value(b_12482)}), listed({Value(a2_12483), Value((b_12482 + 1.1))})})}; invoke(t7763, NM(2), SITE(4877), t7764, uint32_t(2)); }); });
}
}
(void)({ const Value t7765 = l_12470; ({ const Value t7766[] = {listed({listed({Value(0.0), Value((b_12482 + 1.1))}), listed({w_12458, Value((b_12482 + 1.1))})})}; invoke(t7765, NM(2), SITE(4878), t7766, uint32_t(1)); }); });
}
} }
}
(void)({ const Value t7767 = P15_12464; ({ const Value t7768[] = {l_12470, wood5_12466, Value((all6_12463 ? (0.2 * num(m3_12453)) : 0.8))}; invoke(t7767, NM(210), SITE(4879), t7768, uint32_t(3)); }); });
(void)({ const Value t7770 = ({ const Value t7769 = get(o_12454, NM(190), SITE(4880)); truthy(t7769) ? t7769 : get(K2_12450, NM(190), SITE(4881)); }); set(c2_12455, NM(289), t7770, SITE(4882)); t7770; });
(void)({ const double t7771 = 0.7; set(c2_12455, NM(290), Value(t7771), SITE(4883)); t7771; });
if (less(m3_12453, Value(1.0), 1)) {
{
{ double f3_12484 = 1.0;
for (; less(Value(f3_12484), fl_12459, 0); (f3_12484 = (f3_12484 + 1.0))) {
{ double e_12485 = 0.0;
for (; (e_12485 < n3_12468); (e_12485 = (e_12485 + 1.0))) {
if (truthy(({ const double t7775 = double(i32(({ double t7774 = e_12485; (t7774 + f3_12484); })) & i32(1.0)); truthy(t7775) ? Value(t7775) : Value((n3_12468 < 4.0)); }))) {
(void)({ const Value t7776 = P15_12464; ({ const Value t7777[] = {Value(((e_12485 * g_12469) + (g_12469 * 0.22))), Value(((H1_12460 + ((f3_12484 - 1.0) * 2.7)) + 1.2)), Value((g_12469 * 0.56)), Value(1.1), ({ const Value t7778[] = {K2_12450, ({ const Value t7779[] = {get(o_12454, NM(492), SITE(4884)), Value((20.0 + f3_12484)), Value(e_12485)}; call(G.hash_268, undefined, t7779, uint32_t(3)); })}; call(G.pane5_1194, undefined, t7778, uint32_t(2)); }), Value(all6_12463)}; invoke(t7776, NM(476), SITE(4885), t7777, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t7780 = P15_12464; ({ const Value t7781[] = {Value(((num(w_12458) / 2.0) - 0.45)), Value((H7_12461 + (rise_12462 * 0.12))), Value(0.9), Value(1.0), ({ const Value t7782[] = {K2_12450, f537(30.0, o_12454)}; call(G.pane5_1194, undefined, t7782, uint32_t(2)); }), Value(all6_12463)}; invoke(t7780, NM(476), SITE(4886), t7781, uint32_t(6)); }); });
if (all6_12463) {
{
(void)({ const Value t7783 = P15_12464; ({ const Value t7784[] = {Value((num(w_12458) * 0.14)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t7785[] = {listed({Value(88.0), Value(62.0), Value(46.0)})}; call(mat5_12457, undefined, t7785, uint32_t(1)); })}; invoke(t7783, NM(476), SITE(4887), t7784, uint32_t(5)); }); });
(void)({ const Value t7786 = P15_12464; ({ const Value t7787[] = {Value((num(w_12458) * 0.42)), Value(1.0), Value((num(w_12458) * 0.4)), Value(1.2), ({ const Value t7788[] = {K2_12450, f537(31.0, o_12454)}; call(G.pane5_1194, undefined, t7788, uint32_t(2)); })}; invoke(t7786, NM(476), SITE(4888), t7787, uint32_t(5)); }); });
{ double f3_12486 = 1.0;
for (; less(Value(f3_12486), fl_12459, 0); (f3_12486 = (f3_12486 + 1.0))) {
if (((less(get(K2_12450, NM(613), SITE(4889)), Value(0.3), 0) && less(get(get(K2_12450, NM(207), SITE(4890)), NM(576), SITE(4891)), Value(0.1), 1)) && less(f537(33.0, o_12454), Value(0.6), 0))) {
{
{ double e_12487 = 0.0;
for (; (e_12487 < n3_12468); (e_12487 = (e_12487 + 1.0))) {
if (truthy(double(i32(({ double t7791 = e_12487; (t7791 + f3_12486); })) & i32(1.0)))) {
(void)({ const Value t7792 = P15_12464; ({ const Value t7793[] = {Value(((e_12487 * g_12469) + (g_12469 * 0.16))), Value(((H1_12460 + ((f3_12486 - 1.0) * 2.7)) + 0.98)), Value((g_12469 * 0.68)), Value(0.24), ({ const Value t7794[] = {listed({Value(190.0), Value(62.0), Value(66.0)})}; call(mat5_12457, undefined, t7794, uint32_t(1)); }), Value(false)}; invoke(t7792, NM(476), SITE(4892), t7793, uint32_t(6)); }); });
}
} }
}
}
} }
}
}
}
}
double th2_12472 = 0.42; double k_12473 = (rise_12462 / (num(w_12458) / 2.0)); Value roof6_12474 = (less(get(K2_12450, NM(613), SITE(4895)), Value(0.4), 1) ? ({ const Value t7795[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; call(mat5_12457, undefined, t7795, uint32_t(1)); }) : ({ const Value t7797 = ({ const Value t7796 = get(mat5_12457, NM(575), SITE(4893)); truthy(t7796) ? t7796 : mat5_12457; }); ({ const Value t7798[] = {(truthy(get(o_12454, NM(627), SITE(4894))) ? listed({Value(88.0), Value(92.0), Value(100.0)}) : ({ Value t7799 = listed({listed({Value(148.0), Value(78.0), Value(58.0)}), listed({Value(134.0), Value(70.0), Value(54.0)}), listed({Value(120.0), Value(74.0), Value(62.0)})}); element(t7799, double(i32((num(f537(6.0, o_12454)) * 3.0)) | i32(0.0))); }))}; call(t7797, undefined, t7798, uint32_t(1)); }); }));
(void)({ const double t7800 = (all6_12463 ? 1.0 : 0.7); set(c2_12455, NM(290), Value(t7800), SITE(4896)); t7800; });
(void)({ const Value t7801 = P15_12464; ({ const Value t7802[] = {listed({listed({Value((-0.55)), Value((H7_12461 - (0.55 * k_12473)))}), listed({Value((num(w_12458) / 2.0)), Value((H7_12461 + rise_12462))}), listed({add(w_12458, Value(0.55)), Value((H7_12461 - (0.55 * k_12473)))}), listed({add(w_12458, Value(0.55)), Value(((H7_12461 - (0.55 * k_12473)) + th2_12472))}), listed({Value((num(w_12458) / 2.0)), Value(((H7_12461 + rise_12462) + (th2_12472 * 1.5)))}), listed({Value((-0.55)), Value(((H7_12461 - (0.55 * k_12473)) + th2_12472))})}), roof6_12474}; invoke(t7801, NM(562), SITE(4897), t7802, uint32_t(2)); }); });
if (less(m3_12453, Value(1.2), 1)) {
{
double a2_12488 = (num(w_12458) * 0.7); double b_12489 = (H7_12461 + (rise_12462 * 0.6));
(void)({ const Value t7803 = P15_12464; ({ const Value t7804[] = {Value(a2_12488), Value(b_12489), Value(0.7), Value(1.7), ({ const Value t7805[] = {listed({Value(150.0), Value(104.0), Value(84.0)})}; call(mat5_12457, undefined, t7805, uint32_t(1)); })}; invoke(t7803, NM(476), SITE(4898), t7804, uint32_t(5)); }); });
}
}
return undefined;
}
Value w536(const Call& c) { (void)c;  return Value(f536(c[0], c[1], c[2], c[3], c[4])); }
// foot8 43529
double f600(double q2_12953, Value a2_12947, Value y_12901, double W9_12905, Value m3_12899, double H7_12906, Value i_12893) { 
return ((({ Value t8955 = element(a2_12947, 1.0); (num(t8955) - (num(y_12901) - (f596((1.0 + (q2_12953 / W9_12905)), H7_12906, i_12893) * num(m3_12899)))); }) / num(m3_12899)) - 2.0);
}
// gallery 44418
Value f604(Value K2_12988, Value g_12989, Value after_12990) { Globals& G = *now_; 
const Value t9007 = K2_12988; needObject(t9007); Value c2_12991 = get(t9007, NM(186), SITE(5640)); Value css12_12992 = get(t9007, NM(555), SITE(5641)); Value mixc18_12993 = get(t9007, NM(556), SITE(5642)); Value L5_12994 = get(t9007, NM(207), SITE(5643)); Value world_12995 = get(t9007, NM(500), SITE(5644)); Value PX_12996 = get(t9007, NM(592), SITE(5645)); Value PY_12997 = get(t9007, NM(593), SITE(5646)); Value f3_12998 = get(t9007, NM(116), SITE(5647)); Value dz_12999 = get(t9007, NM(587), SITE(5648)); double a2_13000 = ({ Value t9008 = get(g_12989, NM(103), SITE(5649)); Jmax(num(t9008), num(get(K2_12988, NM(498), SITE(5650)))); }); double b_13001 = ({ Value t9009 = get(g_12989, NM(101), SITE(5651)); Jmin(num(t9009), num(get(K2_12988, NM(499), SITE(5652)))); }); Value XS_13002 = ((b_13001 > a2_13000) ? ({ const Value t9010 = K2_12988; ({ const Value t9011[] = {Value(a2_13000), Value(b_13001), Value(4.0)}; invoke(t9010, NM(642), SITE(5653), t9011, uint32_t(3)); }); }) : Value(array())); double n3_13003 = (num(lengthOf(XS_13002, SITE(5654))) - 1.0); Value con_13005 = ({ const Value t9012 = L5_12994; ({ const Value t9013[] = {listed({Value(146.0), Value(144.0), Value(138.0)})}; invoke(t9012, NM(193), SITE(5655), t9013, uint32_t(1)); }); });
if (truthy(({ const bool t9014 = (b_13001 <= a2_13000); !t9014 ? Value(t9014) : after_12990; }))) {
return undefined;
}

if (!truthy(after_12990)) {
{
double z_13020 = 80.0; double m4_13021 = (num(f3_12998) / num(add(Value(z_13020), dz_12999))); double A3_13022 = (num(get(g_12989, NM(103), SITE(5656))) - 110.0); Value B14_13023 = add(get(g_12989, NM(101), SITE(5657)), Value(110.0)); Value sd_13024 = get(world_12995, NM(492), SITE(5658)); double xa_13026 = Jmax(A3_13022, (({ Value t9016 = get(K2_12988, NM(103), SITE(5659)); (num(t9016) - (({ Value t9015 = get(K2_12988, NM(103), SITE(5660)); (num(t9015) - num(get(K2_12988, NM(498), SITE(5661)))); }) * 1.7)); }) - 30.0)); double xb_13027 = Jmin(num(B14_13023), num(add(({ Value t9018 = get(K2_12988, NM(103), SITE(5662)); add(t9018, Value((({ Value t9017 = get(K2_12988, NM(499), SITE(5663)); (num(t9017) - num(get(K2_12988, NM(103), SITE(5664)))); }) * 1.7))); }), Value(30.0)))); double nn_13028 = Jmax(4.0, std::ceil(((xb_13027 - xa_13026) / 5.0)));
if ((xb_13027 <= xa_13026)) {
return undefined;
}
(void)({ const Value t9019 = c2_12991; invoke(t9019, NM(119), SITE(5665), nullptr, uint32_t(0)); });
{ double i_13032 = 0.0;
for (; (i_13032 <= nn_13028); (i_13032 = (i_13032 + 1.0))) {
{
double X_13033 = (xa_13026 + (((xb_13027 - xa_13026) * i_13032) / nn_13028));
(void)({ const Value t9021 = c2_12991; ({ const Value t9022[] = {({ const Value t9023[] = {Value(X_13033), Value(z_13020)}; call(PX_12996, undefined, t9023, uint32_t(2)); }), ({ const Value t9024[] = {({ Value t9025 = f605(Value(X_13033), world_12995); add(t9025, Value(f607(X_13033, A3_13022, g_12989, B14_13023, sd_13024))); }), Value(z_13020)}; call(PY_12997, undefined, t9024, uint32_t(2)); })}; invoke(t9021, NM(276), SITE(5666), t9022, uint32_t(2)); }); });
}
} }
for (Walk t9026(listed({Value(xb_13027), Value(xa_13026)})); t9026.next();) { Value X_13034 = t9026.now();
(void)({ const Value t9027 = c2_12991; ({ const Value t9028[] = {({ const Value t9029[] = {X_13034, Value(z_13020)}; call(PX_12996, undefined, t9029, uint32_t(2)); }), ({ const Value t9030[] = {Value((num(f605(X_13034, world_12995)) - 4.4)), Value(z_13020)}; call(PY_12997, undefined, t9030, uint32_t(2)); })}; invoke(t9027, NM(276), SITE(5667), t9028, uint32_t(2)); }); });
}
(void)({ const Value t9031 = c2_12991; invoke(t9031, NM(277), SITE(5668), nullptr, uint32_t(0)); });
(void)({ const Value t9033 = ({ const Value t9032[] = {get(K2_12988, NM(640), SITE(5669))}; call(css12_12992, undefined, t9032, uint32_t(1)); }); set(c2_12991, NM(27), t9033, SITE(5670)); t9033; });
(void)({ const Value t9034 = c2_12991; invoke(t9034, NM(204), SITE(5671), nullptr, uint32_t(0)); });
(void)({ const Value t9037 = ({ const Value t9035[] = {({ const Value t9036[] = {get(K2_12988, NM(49), SITE(5672)), get(K2_12988, NM(640), SITE(5673)), Value(0.35)}; call(mixc18_12993, undefined, t9036, uint32_t(3)); }), Value(0.8)}; call(css12_12992, undefined, t9035, uint32_t(2)); }); set(c2_12991, NM(289), t9037, SITE(5674)); t9037; });
(void)({ const double t9038 = 0.9; set(c2_12991, NM(290), Value(t9038), SITE(5675)); t9038; });
(void)({ const Value t9039 = c2_12991; invoke(t9039, NM(291), SITE(5676), nullptr, uint32_t(0)); });
Value S44_13029 = made(SHAPE(87), {listed({construct(global(NM(274), SITE(5677)), nullptr, uint32_t(0)), (less(get(K2_12988, NM(613), SITE(5678)), Value(0.3), 1) ? listed({Value(92.0), Value(112.0), Value(104.0)}) : listed({Value(42.0), Value(68.0), Value(50.0)}))}), listed({construct(global(NM(274), SITE(5679)), nullptr, uint32_t(0)), listed({Value(118.0), Value(116.0), Value(112.0)})})}); double G22_13030 = 6.5;
{ double i_13035 = std::floor((xa_13026 / G22_13030));
for (; ((i_13035 * G22_13030) < xb_13027); (i_13035 = (i_13035 + 1.0))) {
{
double X_13036 = (({ double t9042 = i_13035; (t9042 + (0.7 * num(({ const Value t9041[] = {sd_13024, Value(852.0), Value(i_13035)}; call(G.hash_268, undefined, t9041, uint32_t(3)); })))); }) * G22_13030); double up6_13037 = f607(X_13036, A3_13022, g_12989, B14_13023, sd_13024); Value q2_13038 = ({ const Value t9043[] = {sd_13024, Value(853.0), Value(i_13035)}; call(G.hash_268, undefined, t9043, uint32_t(3)); });
if (((up6_13037 < 5.0) || less(q2_13038, Value(0.62), 1))) {
continue;
}
Value k_13039 = (less(q2_13038, Value(0.42), 0) ? TX(537) : TX(542)); Value l_13040 = ({ Value t9045 = ({ Value t9044 = get(K2_12988, NM(580), SITE(5680)); element(t9044, (equal(k_13039, TX(537)) ? TX(595) : k_13039)); }); element(t9045, double(i32(i_13035) & i32(3.0))); }); double T6_13041 = ((equal(k_13039, TX(537)) ? (5.0 + (5.0 * num(({ const Value t9046[] = {sd_13024, Value(854.0), Value(i_13035)}; call(G.hash_268, undefined, t9046, uint32_t(3)); })))) : (1.0 + (1.4 * num(({ const Value t9047[] = {sd_13024, Value(854.0), Value(i_13035)}; call(G.hash_268, undefined, t9047, uint32_t(3)); }))))) * m4_13021); double u_13042 = (0.45 + (0.55 * num(({ const Value t9048[] = {sd_13024, Value(855.0), Value(i_13035)}; call(G.hash_268, undefined, t9048, uint32_t(3)); }))));
(void)({ const Value t9049 = K2_12988; ({ const Value t9050[] = {element(element(S44_13029, k_13039), 0.0), l_13040, ({ const Value t9051[] = {Value(X_13036), Value(z_13020)}; call(PX_12996, undefined, t9051, uint32_t(2)); }), add(({ const Value t9052[] = {add(f605(Value(X_13036), world_12995), Value((up6_13037 * u_13042))), Value(z_13020)}; call(PY_12997, undefined, t9052, uint32_t(2)); }), Value(2.0)), Value(T6_13041)}; invoke(t9049, NM(581), SITE(5681), t9050, uint32_t(5)); }); });
}
} }
for (Keys t9053(S44_13029); t9053.next();) { Value k_13043 = t9053.now();
{
(void)({ const Value t9058 = ({ const Value t9054[] = {({ const Value t9055[] = {({ const Value t9056 = L5_12994; ({ const Value t9057[] = {element(element(S44_13029, k_13043), 1.0)}; invoke(t9056, NM(193), SITE(5682), t9057, uint32_t(1)); }); }), get(L5_12994, NM(104), SITE(5683)), Value((0.5 * (1.0 - num(get(L5_12994, NM(576), SITE(5684))))))}; call(mixc18_12993, undefined, t9055, uint32_t(3)); })}; call(css12_12992, undefined, t9054, uint32_t(1)); }); set(c2_12991, NM(27), t9058, SITE(5685)); t9058; });
(void)({ const Value t9059 = c2_12991; ({ const Value t9060[] = {element(element(S44_13029, k_13043), 0.0)}; invoke(t9059, NM(204), SITE(5686), t9060, uint32_t(1)); }); });
(void)({ const double t9061 = 0.7; set(c2_12991, NM(290), Value(t9061), SITE(5687)); t9061; });
(void)({ const Value t9063 = ({ const Value t9062[] = {get(K2_12988, NM(49), SITE(5688)), Value(0.3)}; call(css12_12992, undefined, t9062, uint32_t(2)); }); set(c2_12991, NM(289), t9063, SITE(5689)); t9063; });
(void)({ const Value t9064 = c2_12991; ({ const Value t9065[] = {element(element(S44_13029, k_13043), 0.0)}; invoke(t9064, NM(291), SITE(5690), t9065, uint32_t(1)); }); });
}
}
if ((b_13001 <= a2_13000)) {
return undefined;
}
(void)f606(37.0, 0.0, 37.0, 5.4, ({ const Value t9066[] = {con_13005, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.55)}; call(mixc18_12993, undefined, t9066, uint32_t(3)); }), undefined, c2_12991, n3_13003, XS_13002, PX_12996, PY_12997, css12_12992, K2_12988, world_12995);
(void)f606(37.0, 5.4, 27.6, 5.3, ({ const Value t9067[] = {con_13005, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.68)}; call(mixc18_12993, undefined, t9067, uint32_t(3)); }), Value(false), c2_12991, n3_13003, XS_13002, PX_12996, PY_12997, css12_12992, K2_12988, world_12995);
if (less(get(L5_12994, NM(65), SITE(5691)), Value(0.01), 1)) {
{
(void)({ const Value t9069 = ({ const Value t9068[] = {listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.8 * num(get(L5_12994, NM(65), SITE(5692)))))}; call(css12_12992, undefined, t9068, uint32_t(2)); }); set(c2_12991, NM(27), t9069, SITE(5693)); t9069; });
{ double X_13044 = (std::ceil((a2_13000 / 12.0)) * 12.0);
for (; (X_13044 < b_13001); (void)(X_13044 = (X_13044 + 12.0))) {
(void)({ const Value t9071 = c2_12991; ({ const Value t9072[] = {({ const Value t9073[] = {Value(X_13044), Value(34.0)}; call(PX_12996, undefined, t9073, uint32_t(2)); }), ({ const Value t9074[] = {add(f605(Value(X_13044), world_12995), Value(5.1)), Value(34.0)}; call(PY_12997, undefined, t9074, uint32_t(2)); }), Value(5.0), Value(1.4)}; invoke(t9071, NM(46), SITE(5694), t9072, uint32_t(4)); }); });
} }
}
}
return undefined;
}
}
(void)f606(27.4, 5.3, 27.4, 6.3, con_13005, undefined, c2_12991, n3_13003, XS_13002, PX_12996, PY_12997, css12_12992, K2_12988, world_12995);
(void)f606(27.4, 6.3, 40.0, 8.2, (less(get(K2_12988, NM(613), SITE(5698)), Value(0.2), 1) ? ({ const Value t9075[] = {get(L5_12994, NM(104), SITE(5695)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L5_12994, NM(576), SITE(5696))))))}; call(mixc18_12993, undefined, t9075, uint32_t(3)); }) : ({ const Value t9076 = L5_12994; ({ const Value t9077[] = {listed({Value(105.0), Value(115.0), Value(77.0)})}; invoke(t9076, NM(193), SITE(5697), t9077, uint32_t(1)); }); })), undefined, c2_12991, n3_13003, XS_13002, PX_12996, PY_12997, css12_12992, K2_12988, world_12995);
double m3_13007 = (num(f3_12998) / num(add(Value(27.4), dz_12999))); double blur3_13008 = ((num(get(K2_12988, NM(645), SITE(5699))) * m3_13007) * 0.5);
(void)({ const Value t9081 = ({ const Value t9078[] = {({ const Value t9079[] = {con_13005, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.1)}; call(mixc18_12993, undefined, t9079, uint32_t(3)); }), Value((1.0 - (0.45 * num(({ const Value t9080[] = {Value((blur3_13008 / 20.0))}; call(G.clamp4_264, undefined, t9080, uint32_t(1)); })))))}; call(css12_12992, undefined, t9078, uint32_t(2)); }); set(c2_12991, NM(27), t9081, SITE(5700)); t9081; });
(void)({ const Value t9082 = get(K2_12988, NM(190), SITE(5701)); set(c2_12991, NM(289), t9082, SITE(5702)); t9082; });
(void)({ const double t9083 = 0.8; set(c2_12991, NM(290), Value(t9083), SITE(5703)); t9083; });
{ double X_13045 = (std::ceil((a2_13000 / 7.0)) * 7.0);
for (; (X_13045 <= b_13001); (void)(X_13045 = (X_13045 + 7.0))) {
{
Value x_13046 = ({ const Value t9085[] = {Value(X_13045), Value(27.4)}; call(PX_12996, undefined, t9085, uint32_t(2)); }); Value y_13047 = ({ const Value t9086[] = {f605(Value(X_13045), world_12995), Value(27.4)}; call(PY_12997, undefined, t9086, uint32_t(2)); }); double w_13048 = ((0.42 * m3_13007) + blur3_13008);
(void)({ const Value t9087 = c2_12991; invoke(t9087, NM(119), SITE(5704), nullptr, uint32_t(0)); });
(void)({ const Value t9088 = c2_12991; ({ const Value t9089[] = {Value((num(x_13046) - (w_13048 / 2.0))), Value((num(y_13047) - (5.3 * m3_13007))), Value(w_13048), Value((5.3 * m3_13007))}; invoke(t9088, NM(120), SITE(5705), t9089, uint32_t(4)); }); });
(void)({ const Value t9090 = c2_12991; invoke(t9090, NM(204), SITE(5706), nullptr, uint32_t(0)); });
if ((blur3_13008 < 5.0)) {
(void)({ const Value t9091 = c2_12991; invoke(t9091, NM(291), SITE(5707), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
Value w604(const Call& c) { (void)c;  return Value(f604(c[0], c[1], c[2])); }
// long4 46333
Value f630(double a2_13187, double w2_13188, double H7_13189, double R6_13190, Value wall6_13191, Value roof6_13192, double hip_13193, Value walls2_13172, Value dim15_13166, Value css12_13159, Value mixc18_13160, Value K2_13153, Value o_13157, Value L5_13161, Value c2_13158, Value X_13168, Value Yb_13169, Value x_13154, Value m3_13156, Value y_13155) { if (missing(hip_13193)) hip_13193 = 0.0; 
(void)({ const Value t9441 = walls2_13172; ({ const Value t9442[] = {listed({Value(a2_13187), Value(w2_13188), Value(H7_13189), Value(0.0)})}; invoke(t9441, NM(2), SITE(5878), t9442, uint32_t(1)); }); });
(void)({ Value t9443 = listed({listed({Value(a2_13187), Value(0.0)}), listed({Value(a2_13187), Value(H7_13189)}), listed({Value((a2_13187 + w2_13188)), Value(H7_13189)}), listed({Value((a2_13187 + w2_13188)), Value(0.0)})}); f629(t9443, f625(wall6_13191, css12_13159, mixc18_13160, K2_13153, o_13157, L5_13161), c2_13158, X_13168, Yb_13169, x_13154, m3_13156, y_13155); });
(void)({ Value t9444 = listed({listed({Value((a2_13187 - 0.5)), Value((H7_13189 - 0.2))}), listed({Value((a2_13187 + hip_13193)), Value((H7_13189 + R6_13190))}), listed({Value(((a2_13187 + w2_13188) - hip_13193)), Value((H7_13189 + R6_13190))}), listed({Value(((a2_13187 + w2_13188) + 0.5)), Value((H7_13189 - 0.2))})}); f629(t9444, f626(roof6_13192, K2_13153, dim15_13166, css12_13159, mixc18_13160, o_13157, L5_13161), c2_13158, X_13168, Yb_13169, x_13154, m3_13156, y_13155); });
return undefined;
}
// h4 46639
Value f648(double n3_13356, Value sd_13341, Box* g_13345) { Globals& G = *now_; 
return ({ const Value t9825[] = {sd_13341, Value((1740.0 + n3_13356)), g_13345->v}; call(G.hash_268, undefined, t9825, uint32_t(3)); });
}
// function 50446
Value w875(const Call& c) { (void)c;     Value p_14633 = c[0]; Value n3_14634 = c[1]; 
return add(p_14633, n3_14634);
}
// ln 57284
Value f964(Value p_15351, double W9_15352, Value col_15353, Value line10_15331, Value c2_15327, Value w_15328) { Globals& G = *now_; if (missing(col_15353)) col_15353 = line10_15331; 
(void)({ const Value t13837 = col_15353; set(c2_15327, NM(289), t13837, SITE(9067)); t13837; });
(void)({ const Value t13839 = ({ const Value t13838[] = {Value(W9_15352), w_15328}; call(G.max3_1845, undefined, t13838, uint32_t(2)); }); set(c2_15327, NM(290), t13839, SITE(9068)); t13839; });
(void)({ const Value t13840 = c2_15327; invoke(t13840, NM(119), SITE(9069), nullptr, uint32_t(0)); });
(void)({ const Value t13841 = p_15351; ({ const Value t13842[] = {Value(function(w965, "", 2, {c2_15327}, 2))}; invoke(t13841, NM(21), SITE(9070), t13842, uint32_t(1)); }); });
(void)({ const Value t13843 = c2_15327; invoke(t13843, NM(291), SITE(9071), nullptr, uint32_t(0)); });
return undefined;
}
// wing4 59209
Value f1108(bool far8_15887, double L5_15844, double rise_15847, Value S110_15850, Value a2_15813, Value flare_15817, Value ph1_15848, Value ph2_15849, Value w_15797, Value b_15814, Value F6_15852, Value q2_15785, Value S210_15851, Value c2_15779, bool near15_15793, Value back6_15806, bool fine2_15792, Value tipc_15807, double lw_15795, Value al_15835, Value line10_15796, Value o_15784) { Globals& G = *now_; 
double e_15888 = (far8_15887 ? (-0.46) : 0.36); double l1_15889 = (L5_15844 * 0.45); double l2_15890 = ((L5_15844 * 0.55) * rise_15847); Value W9_15891 = listed({Value(({ Value t16393 = ({ Value t16392 = element(S110_15850, 0.0); add(t16392, Value((num(({ const Value t16391[] = {Value((-0.08)), Value(0.02), Value(1.0)}; call(G.mix3_265, undefined, t16391, uint32_t(3)); })) * num(a2_15813)))); }); (num(t16393) - ((num(flare_15817) * 0.1) * L5_15844)); })), ({ Value t16397 = element(S110_15850, 1.0); add(t16397, Value((l1_15889 * num(({ Value t16396 = ({ const Value t16394[] = {ph1_15848}; call(G.sin4_1864, undefined, t16394, uint32_t(1)); }); add(t16396, Value((num(({ const Value t16395[] = {ph1_15848}; call(G.cos3_1865, undefined, t16395, uint32_t(1)); })) * e_15888))); }))))); })}); Value P1_15892 = listed({Value(({ Value t16398 = element(W9_15891, 0.0); (num(t16398) - (l2_15890 * ((0.42 + (0.3 * (1.0 - rise_15847))) - (num(flare_15817) * 0.1)))); })), ({ Value t16402 = element(W9_15891, 1.0); add(t16402, Value((l2_15890 * num(({ Value t16401 = ({ const Value t16399[] = {ph2_15849}; call(G.sin4_1864, undefined, t16399, uint32_t(1)); }); add(t16401, Value((num(({ const Value t16400[] = {ph2_15849}; call(G.cos3_1865, undefined, t16400, uint32_t(1)); })) * e_15888))); }))))); })});
Value G22_15893 = listed({({ const Value t16403[] = {element(S110_15850, 0.0), element(W9_15891, 0.0), w_15797}; call(G.mix3_265, undefined, t16403, uint32_t(3)); }), ({ const Value t16404[] = {Value(({ Value t16405 = element(S110_15850, 1.0); (num(t16405) - (num(b_15814) * 0.2)); })), element(W9_15891, 1.0), w_15797}; call(G.mix3_265, undefined, t16404, uint32_t(3)); })}); Value E2_15894 = listed({({ const Value t16406[] = {element(F6_15852, 0.0), element(P1_15892, 0.0), w_15797}; call(G.mix3_265, undefined, t16406, uint32_t(3)); }), ({ const Value t16407[] = {element(F6_15852, 1.0), element(P1_15892, 1.0), w_15797}; call(G.mix3_265, undefined, t16407, uint32_t(3)); })}); Value ch2_15895 = get(q2_15785, NM(1045), SITE(10480)); Value t1_15896 = listed({({ const Value t16408[] = {element(S210_15851, 0.0), Value(({ Value t16409 = element(W9_15891, 0.0); (num(t16409) - (num(ch2_15895) * 0.95)); })), w_15797}; call(G.mix3_265, undefined, t16408, uint32_t(3)); }), ({ const Value t16410[] = {element(S210_15851, 1.0), Value(({ Value t16411 = element(W9_15891, 1.0); (num(t16411) - ((l1_15889 * 0.02) * num(w_15797))); })), w_15797}; call(G.mix3_265, undefined, t16410, uint32_t(3)); })}); Value t2_15897 = listed({({ const Value t16412[] = {element(F6_15852, 0.0), ({ const Value t16413[] = {Value(({ Value t16414 = element(W9_15891, 0.0); (num(t16414) - (num(ch2_15895) * 0.75)); })), Value(({ Value t16415 = element(P1_15892, 0.0); (num(t16415) - (num(ch2_15895) * 0.25)); })), Value(0.55)}; call(G.mix3_265, undefined, t16413, uint32_t(3)); }), w_15797}; call(G.mix3_265, undefined, t16412, uint32_t(3)); }), ({ const Value t16416[] = {add(element(F6_15852, 1.0), Value(0.01)), ({ const Value t16417[] = {element(W9_15891, 1.0), element(P1_15892, 1.0), Value(0.55)}; call(G.mix3_265, undefined, t16417, uint32_t(3)); }), w_15797}; call(G.mix3_265, undefined, t16416, uint32_t(3)); })}); Value root_15898 = listed({Value(({ Value t16418 = element(S210_15851, 0.0); (num(t16418) - ((num(ch2_15895) * 0.15) * num(w_15797))); })), element(S210_15851, 1.0)});
(void)({ const Value t16419 = c2_15779; invoke(t16419, NM(119), SITE(10481), nullptr, uint32_t(0)); });
(void)({ const Value t16420 = c2_15779; ({ Arr* t16421 = array(1); spread(t16421, S110_15850); const Value t16421r = invoke(t16420, NM(326), SITE(10482), t16421->a, uint32_t(t16421->n)); keep(t16421); t16421r; }); });
(void)({ const Value t16422[] = {c2_15779, ({ Value t16424 = ({ const Value t16423[] = {element(S110_15850, 0.0), element(G22_15893, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16423, uint32_t(3)); }); add(t16424, Value((0.06 * num(a2_15813)))); }), ({ const Value t16425[] = {element(S110_15850, 1.0), element(G22_15893, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16425, uint32_t(3)); }), G22_15893}; call(G.curveTo_1914, undefined, t16422, uint32_t(4)); });
(void)({ const Value t16426[] = {c2_15779, ({ Value t16428 = ({ const Value t16427[] = {element(G22_15893, 0.0), element(E2_15894, 0.0), Value(0.4)}; call(G.mix3_265, undefined, t16427, uint32_t(3)); }); add(t16428, Value(((num(ch2_15895) * 0.14) * num(w_15797)))); }), ({ const Value t16429[] = {element(G22_15893, 1.0), element(E2_15894, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16429, uint32_t(3)); }), E2_15894}; call(G.curveTo_1914, undefined, t16426, uint32_t(4)); });
if (truthy(({ const Value t16430 = get(q2_15785, NM(1046), SITE(10483)); !truthy(t16430) ? t16430 : Value(near15_15793); }))) {
{
Value d_15900 = listed({Value(({ Value t16431 = element(E2_15894, 0.0); (num(t16431) - num(element(G22_15893, 0.0))); })), Value(({ Value t16432 = element(E2_15894, 1.0); (num(t16432) - num(element(G22_15893, 1.0))); }))});
{ double i_15901 = 1.0;
for (; (i_15901 <= 4.0); (i_15901 = (i_15901 + 1.0))) {
{
double s2_15902 = (1.0 - (i_15901 * 0.16));
(void)({ const Value t16434 = c2_15779; ({ const Value t16435[] = {Value(({ double t16439 = ({ Value t16437 = element(E2_15894, 0.0); (num(t16437) - (({ double t16436 = (num(element(d_15900, 0.0)) * 0.2); (t16436 * i_15901); }) * 0.55)); }); (t16439 - ({ double t16438 = (num(ch2_15895) * 0.1); (t16438 * i_15901); })); })), Value(({ Value t16441 = element(E2_15894, 1.0); (num(t16441) - (({ double t16440 = (num(element(d_15900, 1.0)) * 0.2); (t16440 * i_15901); }) * 0.6)); }))}; invoke(t16434, NM(276), SITE(10484), t16435, uint32_t(2)); }); });
(void)({ const Value t16442 = c2_15779; ({ const Value t16443[] = {Value(({ Value t16446 = ({ Value t16444 = element(G22_15893, 0.0); add(t16444, Value((num(element(d_15900, 0.0)) * (s2_15902 + 0.1)))); }); (num(t16446) - ({ double t16445 = (num(ch2_15895) * 0.2); (t16445 * (i_15901 + 0.3)); })); })), ({ Value t16447 = element(G22_15893, 1.0); add(t16447, Value((num(element(d_15900, 1.0)) * (s2_15902 + 0.06)))); })}; invoke(t16442, NM(276), SITE(10485), t16443, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t16448[] = {c2_15779, Value(({ Value t16450 = ({ const Value t16449[] = {element(E2_15894, 0.0), element(t2_15897, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16449, uint32_t(3)); }); (num(t16450) - (num(ch2_15895) * 0.1)); })), ({ const Value t16451[] = {element(E2_15894, 1.0), element(t2_15897, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16451, uint32_t(3)); }), t2_15897}; call(G.curveTo_1914, undefined, t16448, uint32_t(4)); });
(void)({ const Value t16452[] = {c2_15779, Value(({ Value t16454 = ({ const Value t16453[] = {element(t2_15897, 0.0), element(t1_15896, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16453, uint32_t(3)); }); (num(t16454) - (num(ch2_15895) * 0.12)); })), ({ const Value t16455[] = {element(t2_15897, 1.0), element(t1_15896, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16455, uint32_t(3)); }), t1_15896}; call(G.curveTo_1914, undefined, t16452, uint32_t(4)); });
(void)({ const Value t16456[] = {c2_15779, Value(({ Value t16458 = ({ const Value t16457[] = {element(t1_15896, 0.0), element(root_15898, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16457, uint32_t(3)); }); (num(t16458) - (num(ch2_15895) * 0.06)); })), ({ const Value t16459[] = {element(t1_15896, 1.0), element(root_15898, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16459, uint32_t(3)); }), root_15898}; call(G.curveTo_1914, undefined, t16456, uint32_t(4)); });
(void)({ const Value t16460 = c2_15779; invoke(t16460, NM(277), SITE(10486), nullptr, uint32_t(0)); });
Value col_15899 = (far8_15887 ? ({ const Value t16461[] = {back6_15806, TX(1012), Value(0.28)}; call(G.blend3_1878, undefined, t16461, uint32_t(3)); }) : back6_15806);
(void)f1106(2.0, fine2_15792, al_15835, c2_15779, line10_15796, lw_15795);
(void)({ const Value t16462 = col_15899; set(c2_15779, NM(27), t16462, SITE(10487)); t16462; });
(void)({ const Value t16463 = c2_15779; invoke(t16463, NM(204), SITE(10488), nullptr, uint32_t(0)); });
if (fine2_15792) {
{
(void)({ const Value t16464 = c2_15779; invoke(t16464, NM(35), SITE(10489), nullptr, uint32_t(0)); });
(void)({ const Value t16465 = c2_15779; invoke(t16465, NM(121), SITE(10490), nullptr, uint32_t(0)); });
Value g_15903 = ({ const Value t16466 = c2_15779; ({ const Value t16467[] = {element(G22_15893, 0.0), element(G22_15893, 1.0), element(E2_15894, 0.0), element(E2_15894, 1.0)}; invoke(t16466, NM(301), SITE(10491), t16467, uint32_t(4)); }); });
(void)({ const Value t16468 = g_15903; ({ const Value t16469[] = {Value(0.0), ({ const Value t16470[] = {tipc_15807, col_15899, Value(1.0)}; call(G.blend3_1878, undefined, t16470, uint32_t(3)); })}; invoke(t16468, NM(45), SITE(10492), t16469, uint32_t(2)); }); });
(void)({ const Value t16471 = g_15903; ({ const Value t16472[] = {Value(0.35), col_15899}; invoke(t16471, NM(45), SITE(10493), t16472, uint32_t(2)); }); });
(void)({ const Value t16473 = g_15903; ({ const Value t16474[] = {Value(0.62), (far8_15887 ? ({ const Value t16475[] = {tipc_15807, TX(1012), Value(0.2)}; call(G.blend3_1878, undefined, t16475, uint32_t(3)); }) : tipc_15807)}; invoke(t16473, NM(45), SITE(10494), t16474, uint32_t(2)); }); });
(void)({ const Value t16476 = g_15903; ({ const Value t16477[] = {Value(1.0), (far8_15887 ? ({ const Value t16478[] = {tipc_15807, TX(1012), Value(0.2)}; call(G.blend3_1878, undefined, t16478, uint32_t(3)); }) : tipc_15807)}; invoke(t16476, NM(45), SITE(10495), t16477, uint32_t(2)); }); });
if (less(w_15797, Value(0.3), 1)) {
{
(void)({ const Value t16479 = c2_15779; invoke(t16479, NM(119), SITE(10496), nullptr, uint32_t(0)); });
(void)({ const Value t16480 = c2_15779; ({ Arr* t16481 = array(1); spread(t16481, G22_15893); const Value t16481r = invoke(t16480, NM(326), SITE(10497), t16481->a, uint32_t(t16481->n)); keep(t16481); t16481r; }); });
(void)({ const Value t16482 = c2_15779; ({ const Value t16483[] = {add(({ Value t16485 = element(E2_15894, 0.0); add(t16485, Value((({ Value t16484 = element(E2_15894, 0.0); (num(t16484) - num(element(G22_15893, 0.0))); }) * 0.3))); }), ch2_15895), ({ Value t16487 = element(E2_15894, 1.0); add(t16487, Value((({ Value t16486 = element(E2_15894, 1.0); (num(t16486) - num(element(G22_15893, 1.0))); }) * 0.3))); })}; invoke(t16482, NM(276), SITE(10498), t16483, uint32_t(2)); }); });
(void)({ const Value t16488 = c2_15779; ({ const Value t16489[] = {Value(({ Value t16490 = element(E2_15894, 0.0); (num(t16490) - (num(ch2_15895) * 1.5)); })), element(E2_15894, 1.0)}; invoke(t16488, NM(276), SITE(10499), t16489, uint32_t(2)); }); });
(void)({ const Value t16491 = c2_15779; ({ const Value t16492[] = {Value(({ Value t16493 = element(G22_15893, 0.0); (num(t16493) - (num(ch2_15895) * 1.6)); })), element(G22_15893, 1.0)}; invoke(t16491, NM(276), SITE(10500), t16492, uint32_t(2)); }); });
(void)({ const Value t16494 = c2_15779; invoke(t16494, NM(277), SITE(10501), nullptr, uint32_t(0)); });
(void)({ const Value t16495 = g_15903; set(c2_15779, NM(27), t16495, SITE(10502)); t16495; });
(void)({ const Value t16496 = c2_15779; invoke(t16496, NM(204), SITE(10503), nullptr, uint32_t(0)); });
}
}
if ((near15_15793 && less(w_15797, Value(0.5), 1))) {
{
(void)({ const Value t16497 = TX(1013); set(c2_15779, NM(289), t16497, SITE(10504)); t16497; });
(void)({ const double t16498 = (lw_15795 * 0.9); set(c2_15779, NM(290), Value(t16498), SITE(10505)); t16498; });
(void)({ const Value t16499 = c2_15779; invoke(t16499, NM(119), SITE(10506), nullptr, uint32_t(0)); });
{ double i_15904 = 1.0;
for (; (i_15904 < 6.0); (i_15904 = (i_15904 + 1.0))) {
{
double s2_15905 = (i_15904 / 6.0);
(void)({ const Value t16501 = c2_15779; ({ const Value t16502[] = {Value(({ Value t16504 = ({ const Value t16503[] = {element(G22_15893, 0.0), element(E2_15894, 0.0), Value(s2_15905)}; call(G.mix3_265, undefined, t16503, uint32_t(3)); }); (num(t16504) - (num(ch2_15895) * 0.2)); })), ({ const Value t16505[] = {element(G22_15893, 1.0), element(E2_15894, 1.0), Value(s2_15905)}; call(G.mix3_265, undefined, t16505, uint32_t(3)); })}; invoke(t16501, NM(326), SITE(10507), t16502, uint32_t(2)); }); });
(void)({ const Value t16506 = c2_15779; ({ const Value t16507[] = {Value(({ Value t16509 = ({ const Value t16508[] = {element(t1_15896, 0.0), element(E2_15894, 0.0), Value(s2_15905)}; call(G.mix3_265, undefined, t16508, uint32_t(3)); }); (num(t16509) - (num(ch2_15895) * 0.2)); })), ({ const Value t16510[] = {element(t1_15896, 1.0), element(E2_15894, 1.0), Value(s2_15905)}; call(G.mix3_265, undefined, t16510, uint32_t(3)); })}; invoke(t16506, NM(276), SITE(10508), t16507, uint32_t(2)); }); });
Value X_15906 = ({ const Value t16511[] = {element(S110_15850, 0.0), element(G22_15893, 0.0), Value(s2_15905)}; call(G.mix3_265, undefined, t16511, uint32_t(3)); }); Value Y_15907 = ({ const Value t16512[] = {element(S110_15850, 1.0), element(G22_15893, 1.0), Value(s2_15905)}; call(G.mix3_265, undefined, t16512, uint32_t(3)); });
(void)({ const Value t16513 = c2_15779; ({ const Value t16514[] = {Value((num(X_15906) - (num(ch2_15895) * 0.4))), Y_15907}; invoke(t16513, NM(326), SITE(10509), t16514, uint32_t(2)); }); });
(void)({ const Value t16515 = c2_15779; ({ const Value t16516[] = {Value((num(X_15906) - (num(ch2_15895) * 1.1))), Y_15907}; invoke(t16515, NM(276), SITE(10510), t16516, uint32_t(2)); }); });
}
} }
(void)({ const Value t16517 = c2_15779; invoke(t16517, NM(291), SITE(10511), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16519 = ({ const Value t16518 = get(q2_15785, NM(1044), SITE(10512)); !truthy(t16518) ? t16518 : Value(near15_15793); }); !truthy(t16519) ? t16519 : Value(less(w_15797, Value(0.5), 1)); }))) {
{
(void)({ const Value t16520 = c2_15779; invoke(t16520, NM(119), SITE(10513), nullptr, uint32_t(0)); });
(void)({ const Value t16521 = c2_15779; ({ const Value t16522[] = {({ const Value t16523[] = {element(G22_15893, 0.0), element(E2_15894, 0.0), Value(0.9)}; call(G.mix3_265, undefined, t16523, uint32_t(3)); }), ({ const Value t16524[] = {element(G22_15893, 1.0), element(E2_15894, 1.0), Value(0.9)}; call(G.mix3_265, undefined, t16524, uint32_t(3)); }), Value(0.02), Value(0.0), Value(G.TAU17_1863)}; invoke(t16521, NM(275), SITE(10514), t16522, uint32_t(5)); }); });
(void)({ const Value t16525 = f1103(TX(1014), o_15784); set(c2_15779, NM(27), t16525, SITE(10515)); t16525; });
(void)({ const Value t16526 = c2_15779; invoke(t16526, NM(204), SITE(10516), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t16527 = c2_15779; invoke(t16527, NM(40), SITE(10517), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// quad2 61666
Value f1181(Value l_16567, Value f3_16568, Value c2_16511) { 
(void)({ const Value t18667 = c2_16511; invoke(t18667, NM(119), SITE(11811), nullptr, uint32_t(0)); });
(void)({ const Value t18668 = l_16567; ({ const Value t18669[] = {Value(function(w1182, "", 2, {c2_16511}, 2))}; invoke(t18668, NM(21), SITE(11812), t18669, uint32_t(1)); }); });
(void)({ const Value t18670 = c2_16511; invoke(t18670, NM(277), SITE(11813), nullptr, uint32_t(0)); });
(void)({ const Value t18671 = f3_16568; set(c2_16511, NM(27), t18671, SITE(11814)); t18671; });
(void)({ const Value t18672 = c2_16511; invoke(t18672, NM(204), SITE(11815), nullptr, uint32_t(0)); });
return undefined;
}
// slabSide 62312
Value f1204(Value K2_16683, Value i_16684, Value S44_16685, Value T6_16686, Value box11_16687) { Globals& G = *now_; 
const Value t18762 = K2_16683; needObject(t18762); Value c2_16688 = get(t18762, NM(186), SITE(11867)); Value L5_16689 = get(t18762, NM(207), SITE(11868)); Value P15_16690 = get(T6_16686, NM(876), SITE(11869)); Value N8_16691 = ({ const Value t18763[] = {add(get(S44_16685, NM(1085), SITE(11870)), Value(6.4))}; call(box11_16687, undefined, t18763, uint32_t(1)); }); Value F6_16692 = ({ const Value t18764[] = {add(get(S44_16685, NM(1086), SITE(11871)), Value(6.4))}; call(box11_16687, undefined, t18764, uint32_t(1)); }); Value y02_16693 = ({ const Value t18765 = S44_16685; ({ const Value t18766[] = {get(S44_16685, NM(1085), SITE(11872))}; invoke(t18765, NM(140), SITE(11873), t18766, uint32_t(1)); }); }); Value y12_16694 = ({ const Value t18767 = S44_16685; ({ const Value t18768[] = {get(S44_16685, NM(1086), SITE(11874))}; invoke(t18767, NM(140), SITE(11875), t18768, uint32_t(1)); }); }); Value n3_16695 = ({ const Value t18769 = get(S44_16685, NM(166), SITE(11876)); truthy(t18769) ? t18769 : Value(0.0); }); Value M7_16696 = ({ const Value t18771 = n3_16695; !truthy(t18771) ? t18771 : ({ const Value t18770[] = {add(add(get(S44_16685, NM(1085), SITE(11877)), n3_16695), Value(6.4))}; call(box11_16687, undefined, t18770, uint32_t(1)); }); }); Value ym_16697 = ({ const Value t18774 = n3_16695; !truthy(t18774) ? t18774 : ({ const Value t18772 = S44_16685; ({ const Value t18773[] = {add(get(S44_16685, NM(1085), SITE(11878)), n3_16695)}; invoke(t18772, NM(140), SITE(11879), t18773, uint32_t(1)); }); }); });

(void)({ Value t18776 = f1205(Value(0.0), n3_16695, F6_16692, S44_16685, y12_16694, M7_16696, ym_16697, N8_16691, y02_16693); f1208(t18776, ({ const Value t18775[] = {K2_16683, P15_16690, get(S44_16685, NM(176), SITE(11880))}; call(G.below2_1332, undefined, t18775, uint32_t(3)); }), c2_16688); });
Value t_16700 = f1205(get(S44_16685, NM(174), SITE(11881)), n3_16695, F6_16692, S44_16685, y12_16694, M7_16696, ym_16697, N8_16691, y02_16693);
if (({ Value t18777 = element(element(t_16700, 0.0), 1.0); less(t18777, element(element(t_16700, (truthy(n3_16695) ? 2.0 : 1.0)), 1.0), 0); })) {
{
(void)f1208(t_16700, ({ const Value t18778 = K2_16683; ({ const Value t18779[] = {({ const Value t18780[] = {K2_16683, T6_16686, get(S44_16685, NM(13), SITE(11882))}; call(G.top2_2069, undefined, t18780, uint32_t(3)); })}; invoke(t18778, NM(555), SITE(11883), t18779, uint32_t(1)); }); }), c2_16688);
if (truthy(({ const Value t18781 = get(S44_16685, NM(339), SITE(11884)); !truthy(t18781) ? t18781 : Value(!truthy(get(S44_16685, NM(654), SITE(11885)))); }))) {
{
Value q3_16717 = ({ const Value t18782 = K2_16683; ({ const Value t18783[] = {({ const Value t18784[] = {get(S44_16685, NM(339), SITE(11886))}; call(P15_16690, undefined, t18784, uint32_t(1)); }), Value(0.7)}; invoke(t18782, NM(555), SITE(11887), t18783, uint32_t(2)); }); });
(void)({ const Value t18785 = q3_16717; set(c2_16688, NM(289), t18785, SITE(11888)); t18785; });
(void)({ const double t18786 = 0.8; set(c2_16688, NM(290), Value(t18786), SITE(11889)); t18786; });
(void)({ const Value t18787 = c2_16688; invoke(t18787, NM(119), SITE(11890), nullptr, uint32_t(0)); });
{ Value x_16718 = add(get(S44_16685, NM(60), SITE(11891)), Value(1.0));
for (; ({ Value t18789 = x_16718; less(t18789, get(S44_16685, NM(129), SITE(11892)), 0); }); (void)(x_16718 = add(x_16718, Value(1.0)))) {
{
(void)({ const Value t18790 = c2_16688; ({ const Value t18791[] = {({ const Value t18792 = N8_16691; ({ const Value t18793[] = {x_16718}; invoke(t18792, NM(477), SITE(11893), t18793, uint32_t(1)); }); }), ({ const Value t18794 = N8_16691; ({ const Value t18795[] = {add(y02_16693, get(S44_16685, NM(174), SITE(11894)))}; invoke(t18794, NM(560), SITE(11895), t18795, uint32_t(1)); }); })}; invoke(t18790, NM(326), SITE(11896), t18791, uint32_t(2)); }); });
(void)({ const Value t18796 = c2_16688; ({ const Value t18797[] = {({ const Value t18798 = F6_16692; ({ const Value t18799[] = {x_16718}; invoke(t18798, NM(477), SITE(11897), t18799, uint32_t(1)); }); }), ({ const Value t18800 = F6_16692; ({ const Value t18801[] = {add(y12_16694, get(S44_16685, NM(174), SITE(11898)))}; invoke(t18800, NM(560), SITE(11899), t18801, uint32_t(1)); }); })}; invoke(t18796, NM(276), SITE(11900), t18797, uint32_t(2)); }); });
}
} }
(void)({ const Value t18802 = c2_16688; invoke(t18802, NM(291), SITE(11901), nullptr, uint32_t(0)); });
}
}
}
}

if (truthy(get(S44_16685, NM(654), SITE(11902)))) {
{
Value y_16724 = add(y02_16693, get(S44_16685, NM(174), SITE(11903))); Value mid6_16725 = ({ const Value t18803[] = {Value(((num(({ Value t18804 = get(S44_16685, NM(1085), SITE(11904)); add(t18804, get(S44_16685, NM(1086), SITE(11905))); })) / 2.0) + 6.4))}; call(box11_16687, undefined, t18803, uint32_t(1)); }); Value r4_16728 = listed({({ double t18805 = (num(get(S44_16685, NM(60), SITE(11906))) - 0.3); f1212(Value(t18805), (num(y_16724) - 0.1), N8_16691); }), ({ Value t18806 = get(S44_16685, NM(60), SITE(11907)); f1211(t18806, add(y_16724, get(S44_16685, NM(654), SITE(11908))), mid6_16725); }), ({ Value t18807 = get(S44_16685, NM(129), SITE(11909)); f1211(t18807, add(y_16724, get(S44_16685, NM(654), SITE(11910))), mid6_16725); }), ({ Value t18808 = add(get(S44_16685, NM(129), SITE(11911)), Value(0.3)); f1212(t18808, (num(y_16724) - 0.1), N8_16691); })});
(void)f1208(r4_16728, ({ const Value t18809 = K2_16683; ({ const Value t18810[] = {({ const Value t18811[] = {K2_16683, T6_16686, get(S44_16685, NM(13), SITE(11912))}; call(G.top2_2069, undefined, t18811, uint32_t(3)); })}; invoke(t18809, NM(555), SITE(11913), t18810, uint32_t(1)); }); }), c2_16688);
(void)({ const Value t18815 = ({ const Value t18812 = K2_16683; ({ const Value t18813[] = {({ const Value t18814[] = {get(S44_16685, NM(339), SITE(11914))}; call(P15_16690, undefined, t18814, uint32_t(1)); }), Value(0.8)}; invoke(t18812, NM(555), SITE(11915), t18813, uint32_t(2)); }); }); set(c2_16688, NM(289), t18815, SITE(11916)); t18815; });
(void)({ const double t18816 = 0.9; set(c2_16688, NM(290), Value(t18816), SITE(11917)); t18816; });
(void)({ const Value t18817 = c2_16688; invoke(t18817, NM(119), SITE(11918), nullptr, uint32_t(0)); });
if (truthy(({ const Value t18818[] = {S44_16685}; call(G.reedy_2075, undefined, t18818, uint32_t(1)); }))) {
for (Walk t18819(listed({Value(0.25), Value(0.5), Value(0.75)})); t18819.next();) { Value u_16733 = t18819.now();
{
Value p_16735 = ({ Value t18820 = element(r4_16728, 0.0); f1213(t18820, element(r4_16728, 1.0), u_16733); }); Value q3_16736 = ({ Value t18821 = element(r4_16728, 3.0); f1213(t18821, element(r4_16728, 2.0), u_16733); });
(void)({ const Value t18822 = c2_16688; ({ const Value t18823[] = {element(p_16735, 0.0), element(p_16735, 1.0)}; invoke(t18822, NM(326), SITE(11919), t18823, uint32_t(2)); }); });
(void)({ const Value t18824 = c2_16688; ({ const Value t18825[] = {element(q3_16736, 0.0), element(q3_16736, 1.0)}; invoke(t18824, NM(276), SITE(11920), t18825, uint32_t(2)); }); });
}
}
} else {
{ Value x_16739 = add(get(S44_16685, NM(60), SITE(11921)), Value(0.8));
for (; ({ Value t18827 = x_16739; less(t18827, get(S44_16685, NM(129), SITE(11922)), 0); }); (void)(x_16739 = add(x_16739, Value(0.8)))) {
{
(void)({ const Value t18828 = c2_16688; ({ const Value t18829[] = {({ const Value t18830 = N8_16691; ({ const Value t18831[] = {x_16739}; invoke(t18830, NM(477), SITE(11923), t18831, uint32_t(1)); }); }), ({ const Value t18832 = N8_16691; ({ const Value t18833[] = {y_16724}; invoke(t18832, NM(560), SITE(11924), t18833, uint32_t(1)); }); })}; invoke(t18828, NM(326), SITE(11925), t18829, uint32_t(2)); }); });
(void)({ const Value t18834 = c2_16688; ({ const Value t18835[] = {({ const Value t18836 = mid6_16725; ({ const Value t18837[] = {x_16739}; invoke(t18836, NM(477), SITE(11926), t18837, uint32_t(1)); }); }), ({ const Value t18838 = mid6_16725; ({ const Value t18839[] = {add(y_16724, get(S44_16685, NM(654), SITE(11927)))}; invoke(t18838, NM(560), SITE(11928), t18839, uint32_t(1)); }); })}; invoke(t18834, NM(276), SITE(11929), t18835, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t18840 = c2_16688; invoke(t18840, NM(291), SITE(11930), nullptr, uint32_t(0)); });
(void)({ const Value t18841 = c2_16688; invoke(t18841, NM(119), SITE(11931), nullptr, uint32_t(0)); });
(void)({ const Value t18842 = r4_16728; ({ const Value t18843[] = {Value(function(w1214, "", 2, {c2_16688}, 2))}; invoke(t18842, NM(21), SITE(11932), t18843, uint32_t(1)); }); });
(void)({ const Value t18844 = c2_16688; invoke(t18844, NM(277), SITE(11933), nullptr, uint32_t(0)); });
(void)({ const Value t18845 = get(T6_16686, NM(190), SITE(11934)); set(c2_16688, NM(289), t18845, SITE(11935)); t18845; });
(void)({ const double t18846 = 1.0; set(c2_16688, NM(290), Value(t18846), SITE(11936)); t18846; });
(void)({ const Value t18847 = c2_16688; invoke(t18847, NM(291), SITE(11937), nullptr, uint32_t(0)); });
}
}
(void)({ Value t18851 = get(S44_16685, NM(174), SITE(11938)); f1210(Value(0.0), t18851, ({ const Value t18848 = K2_16683; ({ const Value t18849[] = {({ const Value t18850[] = {get(S44_16685, NM(452), SITE(11939))}; call(P15_16690, undefined, t18850, uint32_t(1)); })}; invoke(t18848, NM(555), SITE(11940), t18849, uint32_t(1)); }); }), n3_16695, N8_16691, S44_16685, y02_16693, c2_16688, F6_16692, y12_16694, M7_16696, ym_16697); });
for (Walk t18852(listed({get(S44_16685, NM(49), SITE(11941)), get(S44_16685, NM(1087), SITE(11942))})); t18852.next();) { Value q3_16743 = t18852.now();
if (truthy(q3_16743)) {
(void)({ Value t18858 = element(q3_16743, 1.0); Value t18859 = element(q3_16743, 2.0); f1210(t18858, t18859, ({ const Value t18853 = K2_16683; ({ const Value t18854[] = {({ const Value t18855 = K2_16683; ({ const Value t18856[] = {({ const Value t18857[] = {element(q3_16743, 0.0)}; call(P15_16690, undefined, t18857, uint32_t(1)); }), element(q3_16743, 0.0), Value((0.6 * num(get(L5_16689, NM(65), SITE(11943)))))}; invoke(t18855, NM(556), SITE(11944), t18856, uint32_t(3)); }); })}; invoke(t18853, NM(555), SITE(11945), t18854, uint32_t(1)); }); }), n3_16695, N8_16691, S44_16685, y02_16693, c2_16688, F6_16692, y12_16694, M7_16696, ym_16697); });
}
}
(void)({ const Value t18860 = get(T6_16686, NM(190), SITE(11946)); set(c2_16688, NM(289), t18860, SITE(11947)); t18860; });
(void)({ const double t18861 = 1.0; set(c2_16688, NM(290), Value(t18861), SITE(11948)); t18861; });
(void)({ const Value t18862 = c2_16688; invoke(t18862, NM(119), SITE(11949), nullptr, uint32_t(0)); });
{
Value p_16744 = f1205(Value(0.0), n3_16695, F6_16692, S44_16685, y12_16694, M7_16696, ym_16697, N8_16691, y02_16693); Value q3_16745 = f1205(get(S44_16685, NM(174), SITE(11950)), n3_16695, F6_16692, S44_16685, y12_16694, M7_16696, ym_16697, N8_16691, y02_16693); Value o_16746 = (truthy(n3_16695) ? listed({element(p_16744, 1.0), element(p_16744, 2.0), element(p_16744, 3.0), element(p_16744, 4.0), element(q3_16745, 4.0), element(q3_16745, 3.0), element(q3_16745, 2.0), element(q3_16745, 1.0)}) : listed({element(p_16744, 1.0), element(p_16744, 2.0), element(q3_16745, 2.0), element(q3_16745, 1.0)}));
(void)({ const Value t18863 = o_16746; ({ const Value t18864[] = {Value(function(w1215, "", 2, {c2_16688}, 2))}; invoke(t18863, NM(21), SITE(11951), t18864, uint32_t(1)); }); });
(void)({ const Value t18865 = c2_16688; invoke(t18865, NM(277), SITE(11952), nullptr, uint32_t(0)); });
(void)({ const Value t18866 = c2_16688; invoke(t18866, NM(291), SITE(11953), nullptr, uint32_t(0)); });
}
if (less(get(L5_16689, NM(65), SITE(11954)), Value(0.01), 1)) {
{
(void)({ const Value t18869 = ({ const Value t18867 = K2_16683; ({ const Value t18868[] = {listed({Value(255.0), Value(230.0), Value(184.0)}), Value((0.9 * num(get(L5_16689, NM(65), SITE(11955)))))}; invoke(t18867, NM(555), SITE(11956), t18868, uint32_t(2)); }); }); set(c2_16688, NM(27), t18869, SITE(11957)); t18869; });
{ Value x_16750 = add(get(S44_16685, NM(60), SITE(11958)), Value(1.0));
for (; ({ Value t18871 = x_16750; less(t18871, Value((num(get(S44_16685, NM(129), SITE(11959))) - 1.2)), 0); }); (void)(x_16750 = add(x_16750, Value(2.8)))) {
(void)({ const Value t18872 = c2_16688; ({ const Value t18873[] = {({ const Value t18874 = N8_16691; ({ const Value t18875[] = {x_16750}; invoke(t18874, NM(477), SITE(11960), t18875, uint32_t(1)); }); }), Value((num(({ const Value t18876 = N8_16691; ({ const Value t18877[] = {y02_16693}; invoke(t18876, NM(560), SITE(11961), t18877, uint32_t(1)); }); })) - 1.0)), Value((1.3 * num(get(N8_16691, NM(302), SITE(11962))))), Value(1.6)}; invoke(t18872, NM(46), SITE(11963), t18873, uint32_t(4)); }); });
} }
}
}
Value q2_16702 = ({ Value t18878 = get(K2_16683, NM(500), SITE(11964)); f576(t18878, i_16684, get(T6_16686, NM(1079), SITE(11965))); }); double x02_16703 = (num(({ Value t18879 = get(S44_16685, NM(60), SITE(11966)); add(t18879, get(S44_16685, NM(129), SITE(11967))); })) / 2.0); Value z_16704 = ({ const Value t18880[] = {S44_16685}; call(G.wordSize_2076, undefined, t18880, uint32_t(1)); });
if (truthy(q2_16702)) {
{
Value y_16751 = add(y02_16693, (truthy(get(S44_16685, NM(654), SITE(11970))) ? add(get(S44_16685, NM(174), SITE(11968)), Value(0.12)) : Value((num(get(S44_16685, NM(174), SITE(11969))) - 0.02)))); Value y2_16752 = y_16751;
if (!truthy(get(q2_16702, NM(635), SITE(11971)))) {
for (Walk t18881(listed({Value((-1.0)), Value(1.0)})); t18881.next();) { Value e_16753 = t18881.now();
(void)({ const Value t18882 = N8_16691; ({ const Value t18883[] = {Value((x02_16703 + (((num(e_16753) * num(get(q2_16702, NM(4), SITE(11972)))) * num(z_16704)) * 0.36))), Value((num(y_16751) - 0.1)), Value(0.06), Value(0.4), ({ const Value t18884[] = {listed({Value(140.0), Value(136.0), Value(126.0)})}; call(P15_16690, undefined, t18884, uint32_t(1)); }), Value(false)}; invoke(t18882, NM(120), SITE(11973), t18883, uint32_t(6)); }); });
}
}
(void)f577(K2_16683, made(SHAPE(172), {get(N8_16691, NM(302), SITE(11974)), Value(function(w1216, "rect", 6, {N8_16691, Value(x02_16703), z_16704, y2_16752}, 2)), Value(function(w1217, "text", 7, {N8_16691, Value(x02_16703), z_16704, y2_16752}, 2))}), q2_16702);
}
}
return undefined;
}
// function 63927
Value w1337(const Call& c) { (void)c;     Value a2_17366 = c[0]; 
return ({ const Value t20564 = TX(1389); set(a2_17366, NM(84), t20564, SITE(12973)); t20564; });
}
// function 64904
static Sleeper g1516(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value moonhop_17328 = c.fn->held_()[0]; Value S44_17730 = c[0]; 
Value a2_17731 = ({ const Value t22744 = S44_17730; ({ const Value t22745[] = {TX(1119), TX(13)}; invoke(t22744, NM(1129), SITE(14460), t22745, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22746[] = {S44_17730, a2_17731, get(S44_17730, NM(7), SITE(14461))}; call(moonhop_17328, undefined, t22746, uint32_t(3)); })});
(void)(co_await Each{({ const Value t22747 = a2_17731; ({ const Value t22748[] = {TX(1413), Value(3.0)}; invoke(t22747, NM(1131), SITE(14462), t22748, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22749[] = {S44_17730, a2_17731, add(element(get(S44_17730, NM(603), SITE(14463)), 1.0), Value(2.0))}; call(moonhop_17328, undefined, t22749, uint32_t(3)); })});
(void)({ const bool t22750 = true; set(a2_17731, NM(1135), Value(t22750), SITE(14464)); t22750; });
co_return undefined;
}
Value w1516(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1516(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66062
static Sleeper g1644(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18023 = c[0]; 
Value c2_18024 = ({ const Value t25189 = S44_18023; ({ const Value t25190[] = {TX(1613), add(get(S44_18023, NM(7), SITE(16153)), Value(0.6)), add(get(S44_18023, NM(493), SITE(16154)), Value(0.06)), made(SHAPE(332), {TX(1282), Value(2.0), listed({TX(1283), TX(1284), TX(1285)})})}; invoke(t25189, NM(411), SITE(16155), t25190, uint32_t(4)); }); }); Value a2_18025 = ({ const Value t25191 = S44_18023; ({ const Value t25192[] = {TX(1118), TX(13)}; invoke(t25191, NM(1129), SITE(16156), t25192, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25193 = a2_18025; ({ const Value t25194[] = {Value((num(get(S44_18023, NM(7), SITE(16157))) - 0.8)), get(S44_18023, NM(493), SITE(16158))}; invoke(t25193, NM(1127), SITE(16159), t25194, uint32_t(2)); }); })});
(void)({ const double t25195 = 1.0; set(a2_18025, NM(370), Value(t25195), SITE(16160)); t25195; });
(void)(co_await Each{({ const Value t25196 = a2_18025; ({ const Value t25197[] = {TX(117), Value(4.0)}; invoke(t25196, NM(1131), SITE(16161), t25197, uint32_t(2)); }); })});
Value l_18026 = Value(array());
{ double i_18027 = 0.0;
for (; (i_18027 < 6.0); (i_18027 = (i_18027 + 1.0))) {
(void)({ const Value t25199 = l_18026; ({ const Value t25200[] = {({ const Value t25201 = S44_18023; ({ const Value t25202[] = {TX(1491), null, made(SHAPE(274), {({ Value t25203 = add(element(get(S44_18023, NM(603), SITE(16162)), 1.0), Value(1.0)); add(t25203, Value((i_18027 * 0.9))); }), Value(({ double t25204 = (num(get(S44_18023, NM(493), SITE(16163))) - 0.2); (t25204 + (i_18027 * 0.06)); })), ({ const Value t25205 = S44_18023; ({ const Value t25206[] = {Value(0.8), Value(1.15)}; invoke(t25205, NM(126), SITE(16164), t25206, uint32_t(2)); }); })})}; invoke(t25201, NM(1130), SITE(16165), t25202, uint32_t(3)); }); })}; invoke(t25199, NM(2), SITE(16166), t25200, uint32_t(1)); }); });
} }
(void)({ const Value t25207 = S44_18023; ({ const Value t25208[] = {TX(1031), Value((-6.0)), element(l_18026, 0.0)}; invoke(t25207, NM(1113), SITE(16167), t25208, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25209 = S44_18023; ({ Arr* t25210 = array(1); spread(t25210, ({ const Value t25211 = l_18026; ({ const Value t25212[] = {Value(function(w1645, "", 2, {S44_18023}, 2))}; invoke(t25211, NM(16), SITE(16168), t25212, uint32_t(1)); }); })); const Value t25210r = invoke(t25209, NM(292), SITE(16169), t25210->a, uint32_t(t25210->n)); keep(t25210); t25210r; }); })});
(void)({ const Value t25213 = l_18026; ({ const Value t25214[] = {Value(function(w1646, "", 2, {S44_18023}, 2))}; invoke(t25213, NM(21), SITE(16170), t25214, uint32_t(1)); }); });
(void)({ const Value t25215 = S44_18023; ({ const Value t25216[] = {TX(1440), Value((-10.0)), a2_18025}; invoke(t25215, NM(1113), SITE(16171), t25216, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25217 = a2_18025; ({ const Value t25218[] = {TX(1382), Value(1.5)}; invoke(t25217, NM(1131), SITE(16172), t25218, uint32_t(2)); }); })});
(void)({ const Value t25219 = TX(1077); set(a2_18025, NM(84), t25219, SITE(16173)); t25219; });
{ double i_18032 = 0.0;
for (; (i_18032 < 3.0); (i_18032 = (i_18032 + 1.0))) {
{
(void)(co_await Each{({ const Value t25221 = a2_18025; ({ const Value t25222[] = {Value(({ double t25223 = (num(get(S44_18023, NM(7), SITE(16174))) - 0.8); (t25223 + (i_18032 * 0.9)); })), get(S44_18023, NM(493), SITE(16175)), made(SHAPE(281), {Value(true)})}; invoke(t25221, NM(1127), SITE(16176), t25222, uint32_t(3)); }); })});
(void)({ const Value t25224 = S44_18023; ({ const Value t25225[] = {TX(1031), Value((-8.0)), element(l_18026, i_18032)}; invoke(t25224, NM(1113), SITE(16177), t25225, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25226 = a2_18025; ({ const Value t25227[] = {TX(617), Value(1.6)}; invoke(t25226, NM(1131), SITE(16178), t25227, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25228 = S44_18023; ({ const Value t25229[] = {Value(1.0)}; invoke(t25228, NM(1069), SITE(16179), t25229, uint32_t(1)); }); })});
}
} }
(void)({ const Value t25230 = l_18026; ({ const Value t25231[] = {Value(function(w1647, "", 1, {}, 2))}; invoke(t25230, NM(21), SITE(16180), t25231, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25232 = S44_18023; ({ Arr* t25233 = array(1); spread(t25233, ({ const Value t25234 = l_18026; ({ const Value t25235[] = {Value(function(w1648, "", 2, {S44_18023}, 2))}; invoke(t25234, NM(16), SITE(16181), t25235, uint32_t(1)); }); })); const Value t25233r = invoke(t25232, NM(292), SITE(16182), t25233->a, uint32_t(t25233->n)); keep(t25233); t25233r; }); })});
(void)({ const Value t25236 = ({ 0.0; undefined; }); set(a2_18025, NM(84), t25236, SITE(16183)); t25236; });
(void)(co_await Each{({ const Value t25237 = a2_18025; ({ const Value t25238[] = {TX(1209), Value(3.0)}; invoke(t25237, NM(1131), SITE(16184), t25238, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25239 = a2_18025; ({ const Value t25240[] = {TX(1179), Value(2.0)}; invoke(t25239, NM(1131), SITE(16185), t25240, uint32_t(2)); }); })});
(void)({ const bool t25241 = true; set(c2_18024, NM(1135), Value(t25241), SITE(16186)); t25241; });
(void)(co_await Each{({ const Value t25242 = a2_18025; ({ const Value t25243[] = {Value((-1.0))}; invoke(t25242, NM(143), SITE(16187), t25243, uint32_t(1)); }); })});
co_return undefined;
}
Value w1644(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1644(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66456
static Sleeper g1691(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18144 = c[0]; 
Value a2_18145 = ({ const Value t25886 = S44_18144; ({ const Value t25887[] = {TX(1131), ({ const Value t25888 = S44_18144; ({ const Value t25889[] = {TX(13), TX(9)}; invoke(t25888, NM(1128), SITE(16578), t25889, uint32_t(2)); }); })}; invoke(t25886, NM(1129), SITE(16579), t25887, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25890 = a2_18145; ({ const Value t25891[] = {({ Value t25894 = get(G.WC_2107, NM(1073), SITE(16580)); add(t25894, Value((num(({ const Value t25892 = S44_18144; ({ const Value t25893[] = {Value((-1.0)), Value(1.0)}; invoke(t25892, NM(1128), SITE(16581), t25893, uint32_t(2)); }); })) * 2.0))); }), get(G.Z_2151, NM(621), SITE(16582)), made(SHAPE(281), {({ const Value t25895 = S44_18144; ({ const Value t25896[] = {Value(0.4)}; invoke(t25895, NM(124), SITE(16583), t25896, uint32_t(1)); }); })})}; invoke(t25890, NM(1127), SITE(16584), t25891, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25897[] = {S44_18144, a2_18145}; call(G.toilet_7494, undefined, t25897, uint32_t(2)); })});
if (truthy(({ const Value t25898 = S44_18144; ({ const Value t25899[] = {Value(0.4)}; invoke(t25898, NM(124), SITE(16585), t25899, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t25900 = a2_18145; ({ const Value t25901[] = {TX(1178), Value(3.0)}; invoke(t25900, NM(1131), SITE(16586), t25901, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t25902 = a2_18145; invoke(t25902, NM(143), SITE(16587), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1691(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1691(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66921
static Sleeper g1749(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18298 = c[0]; 
Value a2_18299 = ({ const Value t26932 = S44_18298; ({ const Value t26933[] = {TX(1131), ({ const Value t26934 = S44_18298; ({ const Value t26935[] = {TX(13), TX(9)}; invoke(t26934, NM(1128), SITE(17265), t26935, uint32_t(2)); }); })}; invoke(t26932, NM(1129), SITE(17266), t26933, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26936 = a2_18299; ({ const Value t26937[] = {get(S44_18298, NM(7), SITE(17267)), get(S44_18298, NM(493), SITE(17268))}; invoke(t26936, NM(1127), SITE(17269), t26937, uint32_t(2)); }); })});
const Value t26939 = listOf(({ const Value t26938[] = {S44_18298}; call(G.snack_2159, undefined, t26938, uint32_t(1)); })); Value has10_18300 = element(t26939, 0.0); Value p_18301 = element(t26939, 1.0);
(void)(co_await Each{({ const Value t26940 = a2_18299; ({ const Value t26941[] = {p_18301, ({ const Value t26942 = S44_18298; ({ const Value t26943[] = {Value(8.0), Value(16.0)}; invoke(t26942, NM(126), SITE(17270), t26943, uint32_t(2)); }); }), made(SHAPE(184), {has10_18300, TX(1620)})}; invoke(t26940, NM(1131), SITE(17271), t26941, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26944[] = {S44_18298, a2_18299, ({ const Value t26945 = S44_18298; ({ const Value t26946[] = {Value(10.0), Value(25.0)}; invoke(t26945, NM(126), SITE(17272), t26946, uint32_t(2)); }); })}; call(G.idle_7506, undefined, t26944, uint32_t(3)); })});
if (truthy(({ const Value t26947 = S44_18298; ({ const Value t26948[] = {Value(0.3)}; invoke(t26947, NM(124), SITE(17273), t26948, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26949[] = {S44_18298, a2_18299, Value(14.0)}; call(G.smoker_7505, undefined, t26949, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t26950 = a2_18299; invoke(t26950, NM(143), SITE(17274), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1749(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1749(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67267
Value w1787(const Call& c) { (void)c;     Value a2_18433 = c[0]; 
return ({ const Value t27751 = a2_18433; ({ const Value t27752[] = {TX(1179), Value(2.4)}; invoke(t27751, NM(1131), SITE(17764), t27752, uint32_t(2)); }); });
}
// lowFog 74655
Value f2003(Value K2_20139, Value was_20140, Value z_20141) { Globals& G = *now_; 
Value H7_20142 = ({ const Value t32378 = G.heavens2_2334; ({ const Value t32379[] = {get(K2_20139, NM(500), SITE(20937))}; invoke(t32378, NM(75), SITE(20938), t32379, uint32_t(1)); }); }); Value R6_20143 = ({ Value t32381; t32381 = ({ const Value t32382 = H7_20142; if (t32382.none()) goto L32380; get(t32382, NM(329), SITE(20939)); }); L32380: t32381; });
if (!truthy(R6_20143)) {
return undefined;
}
if (less(get(R6_20143, NM(599), SITE(20940)), Value(0.02), 1)) {
(void)f2005(K2_20139, H7_20142, get(R6_20143, NM(599), SITE(20941)), was_20140, z_20141);
}
Value a2_20144 = get(R6_20143, NM(1246), SITE(20942));
if (((less(a2_20144, Value(0.03), 0) || less(z_20141, Value(140.0), 0)) || less(was_20140, Value(8000.0), 1))) {
return undefined;
}
const Value t32383 = K2_20139; needObject(t32383); Value c2_20145 = get(t32383, NM(186), SITE(20943)); Value box11_20146 = get(t32383, NM(476), SITE(20944)); Value right2_20147 = get(t32383, NM(595), SITE(20945)); Value L5_20148 = get(t32383, NM(207), SITE(20946)); Value s2_20149 = get(t32383, NM(103), SITE(20947)); Value PX_20150 = get(t32383, NM(592), SITE(20948)); Value PY_20151 = get(t32383, NM(593), SITE(20949)); Value f3_20152 = get(t32383, NM(116), SITE(20950)); Value dz_20153 = get(t32383, NM(587), SITE(20951)); Value world_20154 = get(t32383, NM(500), SITE(20952)); Value land2_20155 = get(t32383, NM(104), SITE(20953)); Value time_20156 = get(t32383, NM(502), SITE(20954)); Value here3_20157 = get(t32383, NM(501), SITE(20955)); double zz_20158 = std::sqrt((num(was_20140) * num(z_20141))); double m3_20159 = (num(f3_20152) / num(add(Value(zz_20158), dz_20153))); double G22_20160 = (190.0 + (zz_20158 * 0.55)); Value b_20161 = ({ const Value t32384[] = {s2_20149, Value(zz_20158)}; call(PX_20150, undefined, t32384, uint32_t(2)); }); double lo_20162 = (std::floor((num(add(s2_20149, Value(((num(get(box11_20146, NM(7), SITE(20956))) - num(b_20161)) / m3_20159)))) / G22_20160)) - 1.0); double hi_20163 = (std::ceil((num(add(s2_20149, Value(((num(right2_20147) - num(b_20161)) / m3_20159)))) / G22_20160)) + 1.0);
{ Box* i_20164 = box(Value(lo_20162));
for (bool t32385 = false;; t32385 = true) { if (t32385) { i_20164 = box(i_20164->v); (i_20164->v = Value((num(i_20164->v) + 1.0)));
 } if (!less(i_20164->v, Value(hi_20163), 2)) break;
{
Value come_20166 = ({ const Value t32386[] = {Value((({ double t32387 = (num(a2_20144) * 1.15); (t32387 - num(f2004(0.0, H7_20142, i_20164, z_20141))); }) / 0.25))}; call(G.clamp4_264, undefined, t32386, uint32_t(1)); });
if (less(come_20166, Value(0.0), 2)) {
continue;
}
Value id_20167 = glue({z_20141, TX(115), i_20164->v});
Value q2_20168 = ({ const Value t32388 = get(H7_20142, NM(1319), SITE(20957)); ({ const Value t32389[] = {id_20167}; invoke(t32388, NM(75), SITE(20958), t32389, uint32_t(1)); }); });
if (({ Value t32390 = q2_20168; equal(t32390, ({ 0.0; undefined; })); })) {
{
double X_20176 = (num(({ Value t32391 = i_20164->v; add(t32391, f2004(1.0, H7_20142, i_20164, z_20141)); })) * G22_20160); double d_20177 = (50.0 + (zz_20158 * 0.16)); Value y2_20178 = ({ const Value t32392 = land2_20155; ({ const Value t32393[] = {Value(X_20176), Value(zz_20158)}; invoke(t32392, NM(81), SITE(20959), t32393, uint32_t(2)); }); }); double dip2_20179 = ((num(({ Value t32398 = ({ const Value t32394 = land2_20155; ({ const Value t32395[] = {Value((X_20176 - d_20177)), Value(zz_20158)}; invoke(t32394, NM(81), SITE(20960), t32395, uint32_t(2)); }); }); add(t32398, ({ const Value t32396 = land2_20155; ({ const Value t32397[] = {Value((X_20176 + d_20177)), Value(zz_20158)}; invoke(t32396, NM(81), SITE(20961), t32397, uint32_t(2)); }); })); })) / 2.0) - num(y2_20178));
(void)(q2_20168 = (less(y2_20178, Value(1.5), 0) ? listed({Value(X_20176), Value(Jmax(0.0, num(y2_20178))), Value(1.0)}) : ((dip2_20179 > (0.004 * zz_20158)) ? listed({Value(X_20176), y2_20178, ({ const Value t32399[] = {Value(dip2_20179), Value((0.004 * zz_20158)), Value((0.02 * zz_20158))}; call(G.ease_267, undefined, t32399, uint32_t(3)); })}) : (((std::fabs(dip2_20179) < (0.0025 * zz_20158)) && less(f2004(5.0, H7_20142, i_20164, z_20141), Value(0.4), 0)) ? listed({Value(X_20176), y2_20178, Value(0.8)}) : null))));
if (less(get(get(H7_20142, NM(1319), SITE(20962)), NM(111), SITE(20963)), Value(700.0), 1)) {
(void)({ const Value t32400 = get(H7_20142, NM(1319), SITE(20964)); invoke(t32400, NM(530), SITE(20965), nullptr, uint32_t(0)); });
}
(void)({ const Value t32401 = get(H7_20142, NM(1319), SITE(20966)); ({ const Value t32402[] = {id_20167, q2_20168}; invoke(t32401, NM(76), SITE(20967), t32402, uint32_t(2)); }); });
}
}
if (!truthy(q2_20168)) {
continue;
}
double W9_20169 = (((150.0 + (zz_20158 * 0.42)) * num(({ const Value t32403[] = {Value(0.7), Value(1.3), f2004(2.0, H7_20142, i_20164, z_20141)}; call(G.mix3_265, undefined, t32403, uint32_t(3)); }))) * m3_20159); double T6_20170 = (W9_20169 * num(({ const Value t32404[] = {Value(0.11), Value(0.17), f2004(3.0, H7_20142, i_20164, z_20141)}; call(G.mix3_265, undefined, t32404, uint32_t(3)); }))); Value x_20171 = ({ const Value t32405[] = {({ Value t32407 = element(q2_20168, 0.0); add(t32407, Value((std::sin(num(({ double t32406 = (num(time_20156) * 0.02); add(Value(t32406), i_20164->v); }))) * 12.0))); }), Value(zz_20158)}; call(PX_20150, undefined, t32405, uint32_t(2)); }); Value y_20172 = add(({ const Value t32408[] = {element(q2_20168, 1.0), Value(zz_20158)}; call(PY_20151, undefined, t32408, uint32_t(2)); }), Value((T6_20170 * 0.22)));
if ((({ Value t32409 = add(x_20171, Value((W9_20169 / 2.0))); less(t32409, get(box11_20146, NM(7), SITE(20968)), 0); }) || less(Value((num(x_20171) - (W9_20169 / 2.0))), right2_20147, 1))) {
continue;
}
double e_20173 = (1.0 + Jmod(std::fabs(num(add(Value((num(i_20164->v) * 7.0)), z_20141))), 6.0)); Value k_20174 = ({ const Value t32410 = H7_20142; ({ const Value t32411[] = {Value((-e_20173)), TX(1798), Value(256.0), Value(48.0), Value(((e_20173 * 97.0) + 5.0)), ({ 0.0; undefined; }), Value(400.0), made(SHAPE(392), {L5_20148, K2_20139, Value(0.0), Value(0.05), Value(0.0), Value(0.0), Value(0.0)}), Value(1.0)}; invoke(t32410, NM(75), SITE(20969), t32411, uint32_t(9)); }); });
if (!truthy(k_20174)) {
continue;
}
(void)({ const double t32418 = ({ double t32417 = ({ double t32414 = ({ double t32412 = (0.82 * num(come_20166)); (t32412 * num(element(q2_20168, 2.0))); }); (t32414 * num(({ const Value t32413[] = {Value((num(time_20156) - num(get(k_20174, NM(1316), SITE(20970))))), Value(0.0), Value(G.VEIL_2330)}; call(G.ease_267, undefined, t32413, uint32_t(3)); }))); }); (t32417 * (1.0 - num(({ const Value t32415[] = {({ const Value t32416 = get(here3_20157, NM(1246), SITE(20971)); truthy(t32416) ? t32416 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t32415, uint32_t(3)); })))); }); set(c2_20145, NM(30), Value(t32418), SITE(20972)); t32418; });
(void)({ const Value t32419 = c2_20145; ({ const Value t32420[] = {get(k_20174, NM(907), SITE(20973)), Value((num(x_20171) - (W9_20169 / 2.0))), Value((num(y_20172) - T6_20170)), Value(W9_20169), Value(T6_20170)}; invoke(t32419, NM(47), SITE(20974), t32420, uint32_t(5)); }); });
}
} }
(void)({ const double t32421 = 1.0; set(c2_20145, NM(30), Value(t32421), SITE(20975)); t32421; });
return undefined;
}
// function 75465
Value w2017(const Call& c) { (void)c;     Value q2_20267 = c[0]; 
return listed({get(q2_20267, NM(199), SITE(21086)), get(q2_20267, NM(114), SITE(21087))});
}
// function 79148
Value w2093(const Call& c) { (void)c;   const Value c2_20542 = c.fn->held_()[0];  const Value t33632 = listOf(c[0]); Value x_20755 = element(t33632, 0.0); Value y_20756 = element(t33632, 1.0); Value t_20757 = element(t33632, 2.0); Value i_20758 = c[1]; 
return ({ const Value t33633 = c2_20542; const Value t33634 = element(t33633, (truthy(i_20758) ? TX(257) : TX(258))); ({ const Value t33635[] = {x_20755, Value((num(y_20756) - num(t_20757)))}; call(t33634, t33633, t33635, uint32_t(2)); }); });
}
// put7 79681
Value f2117(Value x_20960, Value o_20961, Value PY_20934, Value H7_20942) { Globals& G = *now_; 
return ({ const Value t34056[] = {({ const Value t34057[] = {x_20960}; call(H7_20942, undefined, t34057, uint32_t(1)); }), add(Value(G.OURS_289), o_20961)}; call(PY_20934, undefined, t34056, uint32_t(2)); });
}
// function 82436
Value w2280(const Call& c) { (void)c;   const Value q2_22491 = c.fn->held_()[0];  Value v2_22492 = c[0]; Value n3_22493 = c[1]; 
return Value((3.0 * Jround(((0.55 * num(add(v2_22492, Value((num(({ Value t37643 = ({ Value t37642 = element(q2_22491, 0.0); add(t37642, element(q2_22491, 1.0)); }); add(t37643, element(q2_22491, 2.0)); })) / 3.0))))) / 6.0))));
}
// cliffsides 82946
Value f2297(double n3_22594, Value z_22595, double dx_22596, double i0_22597, double N8_22598, Value x02_22599, Value Y2_22600, Value world_22024, Box* land2_22040, Value FRONT4_22172, Box* f3_22043, Box* tone3_22123, Box* frost_22113, Box* L5_22080, Box* c2_22022, Box* SP_22125, Box* dz_22035, Box* PX_22058, Box* PY_22059, Value box11_22023, Box* right2_22057, Box* sunD_22063, Box* bot_22056, Box* ground8_22116, Box* rock3_22117, Box* snowy7_22112, Box* white2_22074, Box* carX_22053, Box* s2_22045, Box* yh_22055, Box* H0_22052, Box* airy2_22121, Value st6_22025, Box* here3_22050) { Globals& G = *now_; 
(void)({ const double t37792 = n3_22594; set(G.ROCK_2626, NM(126), Value(t37792), SITE(24212)); t37792; });
(void)({ Value t37794 = G.ROCK_2626; ({ const Value t37793 = Value(array()); set(t37794, NM(117), t37793, SITE(24213)); t37793; }); });
Value id_22601 = get(get(world_22024, NM(104), SITE(24214)), NM(80), SITE(24215)); bool dry7_22602 = equal(id_22601, TX(48)); Value from4_22603 = ({ const Value t37795 = element(G.STEEP__2622, id_22601); truthy(t37795) ? t37795 : Value(0.84); }); Value R6_22604 = element(get(land2_22040->v, NM(855), SITE(24216)), n3_22594); double gap3_22605 = Jmax(1.0, Jround((15.0 / dx_22596))); bool wet__22606 = (equal(id_22601, TX(509)) || equal(id_22601, TX(560))); Value warm__22607 = f2285(id_22601, rock3_22117, ground8_22116);
for (Walk t37796(get(land2_22040->v, NM(1495), SITE(24217))); t37796.next();) { Value b_22608 = t37796.now();
{
if (truthy(({ const Value t37797 = get(b_22608, NM(137), SITE(24218)); truthy(t37797) ? t37797 : Value(less(get(b_22608, NM(718), SITE(24219)), Value((dry7_22602 ? 5.0 : 15.0)), 0)); }))) {
continue;
}
double a2_22609 = Jmax(1.0, (std::ceil((({ double t37798 = (num(get(b_22608, NM(103), SITE(24220))) - 60.0); (t37798 - (num(z_22595) * 0.16)); }) / dx_22596)) - i0_22597)); double e_22610 = Jmin((N8_22598 - 2.0), (std::floor((num(({ Value t37799 = add(get(b_22608, NM(101), SITE(24221)), Value(60.0)); add(t37799, Value((num(z_22595) * 0.16))); })) / dx_22596)) - i0_22597));
if ((e_22610 <= a2_22609)) {
continue;
}
Value z2_22611 = (less(Value((n3_22594 + 1.0)), lengthOf(G.Z3_2624, SITE(24222)), 0) ? element(G.Z3_2624, (n3_22594 + 1.0)) : FRONT4_22172); double dx2_22612 = ((G.STEP7_2625 * num(z2_22611)) / num(f3_22043->v)); Value R22_22613 = (less(Value((n3_22594 + 1.0)), lengthOf(G.Z3_2624, SITE(24224)), 0) ? element(get(land2_22040->v, NM(855), SITE(24223)), (n3_22594 + 1.0)) : null);
if ((equal(id_22601, TX(56)) && less(get(b_22608, NM(718), SITE(24225)), Value(18.0), 1))) {
{
Value scrub3_22616 = ({ const Value t37800[] = {f2592(z_22595, f2588(({ const Value t37801 = L5_22080->v; ({ const Value t37802[] = {listed({Value(99.0), Value(106.0), Value(62.0)})}; invoke(t37801, NM(193), SITE(24226), t37802, uint32_t(1)); }); }), Value(0.7), snowy7_22112, white2_22074), ground8_22116, L5_22080, airy2_22121, st6_22025, here3_22050)}; call(G.css2_2554, undefined, t37800, uint32_t(1)); });
double from__22617 = (-1.0);
{ double i_22618 = a2_22609;
for (; (i_22618 <= (e_22610 + 1.0)); (i_22618 = (i_22618 + 1.0))) {
{
bool in__22619 = ((i_22618 <= e_22610) && less(({ const Value t37804 = land2_22040->v; ({ const Value t37805[] = {Value(((i0_22597 + i_22618) * dx_22596)), z_22595}; invoke(t37804, NM(599), SITE(24227), t37805, uint32_t(2)); }); }), Value(14.0), 1));
if ((in__22619 && (from__22617 < 0.0))) {
(void)(from__22617 = i_22618);
}
if ((!in__22619 && (from__22617 >= 0.0))) {
{
if ((({ double t37806 = i_22618; (t37806 - from__22617); }) > 1.0)) {
{
(void)({ const Value t37807 = c2_22022->v; invoke(t37807, NM(119), SITE(24228), nullptr, uint32_t(0)); });
{ double j_22620 = from__22617;
for (; ({ double t37809 = j_22620; (t37809 < i_22618); }); (j_22620 = (j_22620 + 1.0))) {
{
double X_22621 = ((i0_22597 + j_22620) * dx_22596);
(void)({ const Value t37810 = c2_22022->v; ({ const Value t37811[] = {add(x02_22599, Value(({ double t37812 = j_22620; (t37812 * num(SP_22125->v)); }))), Value(({ Value t37822 = element(Y2_22600, j_22620); (num(t37822) - (less(z_22595, Value(700.0), 0) ? ({ double t37821 = ({ double t37817 = (num(f3_22043->v) / num(add(z_22595, dz_22035->v))); (t37817 * num(({ const Value t37813[] = {Value((({ double t37816 = ({ double t37814 = j_22620; (t37814 - from__22617); }); Jmin(t37816, ({ double t37815 = (i_22618 - 1.0); (t37815 - j_22620); })); }) * dx_22596)), Value(0.0), Value(5.0)}; call(G.ease_267, undefined, t37813, uint32_t(3)); }))); }); (t37821 * Jmax(0.0, ({ double t37820 = (1.3 + (2.2 * num(({ const Value t37818[] = {get(world_22024, NM(492), SITE(24229)), Value((1754.0 + n3_22594)), Value((X_22621 / 6.5))}; call(G.noise_269, undefined, t37818, uint32_t(3)); })))); (t37820 + (1.1 * num(({ const Value t37819[] = {get(world_22024, NM(492), SITE(24230)), Value((1755.0 + n3_22594)), Value((X_22621 / 1.7))}; call(G.noise_269, undefined, t37819, uint32_t(3)); })))); }))); }) : 0.0)); }))}; invoke(t37810, NM(276), SITE(24231), t37811, uint32_t(2)); }); });
}
} }
{ double j_22622 = (i_22618 - 1.0);
for (; ({ double t37824 = j_22622; (t37824 >= from__22617); }); (j_22622 = (j_22622 - 1.0))) {
{
double X_22623 = ((i0_22597 + j_22622) * dx_22596);
(void)({ const Value t37825 = c2_22022->v; ({ const Value t37826[] = {f2571(Value(X_22623), z2_22611, carX_22053, s2_22045, f3_22043, dz_22035), Value((({ Value t37827 = element(Y2_22600, j_22622); Jmax(num(t37827), f2572(f2298(X_22623, R22_22613, land2_22040, n3_22594, f3_22043, dx2_22612, world_22024), z2_22611, yh_22055, H0_22052, f3_22043, dz_22035)); }) + 1.0))}; invoke(t37825, NM(276), SITE(24232), t37826, uint32_t(2)); }); });
}
} }
(void)({ const Value t37828 = c2_22022->v; invoke(t37828, NM(277), SITE(24233), nullptr, uint32_t(0)); });
(void)({ const Value t37829 = scrub3_22616; set(c2_22022->v, NM(27), t37829, SITE(24234)); t37829; });
(void)({ const Value t37830 = c2_22022->v; invoke(t37830, NM(204), SITE(24235), nullptr, uint32_t(0)); });
}
}
(void)(from__22617 = (-1.0));
}
}
}
} }
}
}
if (((less(z_22595, Value(300.0), 0) && (equal(id_22601, TX(56)) || equal(id_22601, TX(49)))) && less(get(b_22608, NM(718), SITE(24236)), Value(18.0), 1))) {
{
double G22_22624 = 3.2; double m3_22625 = (num(f3_22043->v) / num(add(z_22595, dz_22035->v))); Value bushes2_22626 = Value(array()); Value blocks4_22627 = Value(array());
{ Box* q2_22629 = box(Value(std::floor((((i0_22597 + a2_22609) * dx_22596) / G22_22624))));
for (bool t37831 = false;; t37831 = true) { if (t37831) { q2_22629 = box(q2_22629->v); (q2_22629->v = Value((num(q2_22629->v) + 1.0)));
 } if (!((num(q2_22629->v) * G22_22624) < ((i0_22597 + e_22610) * dx_22596))) break;
{ Box* k2_22630 = box(Value(0.0));
for (bool t37832 = false;; t37832 = true) { if (t37832) { k2_22630 = box(k2_22630->v); (k2_22630->v = Value((num(k2_22630->v) + 1.0)));
 } if (!less(k2_22630->v, Value(2.0), 0)) break;
{
Value h5_22631 = Value(function(w2299, "h5", 1, {world_22024, Value(n3_22594), Value(reinterpret_cast<uint64_t>(k2_22630), 0), Value(reinterpret_cast<uint64_t>(q2_22629), 0)}, 2)); double X_22632 = (num(({ Value t37833 = q2_22629->v; add(t37833, f2299(Value(0.0), world_22024, n3_22594, k2_22630, q2_22629)); })) * G22_22624); Value r4_22633 = f2299(Value(1.0), world_22024, n3_22594, k2_22630, q2_22629);
if ((less(r4_22633, Value(0.62), 1) || ({ Value t37836 = ({ const Value t37834 = land2_22040->v; ({ const Value t37835[] = {Value(X_22632), z_22595}; invoke(t37834, NM(599), SITE(24237), t37835, uint32_t(2)); }); }); less(t37836, Value((num(get(b_22608, NM(718), SITE(24238))) * 0.6)), 0); }))) {
continue;
}
double y12_22634 = f2572(({ Value t37839 = get(R6_22604, NM(140), SITE(24239)); element(t37839, ({ const Value t37837 = land2_22040->v; ({ const Value t37838[] = {Value(n3_22594), f3_22043->v, Value(Jround((X_22632 / dx_22596)))}; invoke(t37837, NM(1494), SITE(24240), t37838, uint32_t(3)); }); })); }), z_22595, yh_22055, H0_22052, f3_22043, dz_22035); double y2_22635 = f2572(f2298(X_22632, R22_22613, land2_22040, n3_22594, f3_22043, dx2_22612, world_22024), z2_22611, yh_22055, H0_22052, f3_22043, dz_22035); Value u_22636 = (truthy(k2_22630->v) ? f2299(Value(2.0), world_22024, n3_22594, k2_22630, q2_22629) : Value((0.1 * num(f2299(Value(2.0), world_22024, n3_22594, k2_22630, q2_22629))))); Value x_22637 = ({ const Value t37840[] = {f2571(Value(X_22632), z_22595, carX_22053, s2_22045, f3_22043, dz_22035), f2571(Value(X_22632), z2_22611, carX_22053, s2_22045, f3_22043, dz_22035), u_22636}; call(G.mix3_265, undefined, t37840, uint32_t(3)); }); Value y_22638 = ({ const Value t37841[] = {Value(y12_22634), Value(Jmax(y12_22634, y2_22635)), u_22636}; call(G.mix3_265, undefined, t37841, uint32_t(3)); }); Value M8_22639 = ({ const Value t37842[] = {Value(m3_22625), Value((num(f3_22043->v) / num(add(z2_22611, dz_22035->v)))), u_22636}; call(G.mix3_265, undefined, t37842, uint32_t(3)); });
if (((({ double t37846 = (y12_22634 - f2572(({ Value t37845 = get(R6_22604, NM(140), SITE(24241)); element(t37845, ({ const Value t37843 = land2_22040->v; ({ const Value t37844[] = {Value(n3_22594), f3_22043->v, Value(Jround(((X_22632 + 5.0) / dx_22596)))}; invoke(t37843, NM(1494), SITE(24242), t37844, uint32_t(3)); }); })); }), z_22595, yh_22055, H0_22052, f3_22043, dz_22035)); (t37846 > (6.0 * num(M8_22639))); }) || less(x_22637, Value((num(get(box11_22023, NM(7), SITE(24243))) - 20.0)), 0)) || less(x_22637, add(right2_22057->v, Value(20.0)), 1))) {
continue;
}
(void)({ const Value t37847 = (less(r4_22633, Value(0.44), 0) ? bushes2_22626 : blocks4_22627); ({ const Value t37848[] = {listed({x_22637, y_22638, Value(((less(r4_22633, Value(0.44), 0) ? (0.7 + (1.1 * num(f2299(Value(3.0), world_22024, n3_22594, k2_22630, q2_22629)))) : (0.4 + ({ double t37849 = (0.9 * num(f2299(Value(3.0), world_22024, n3_22594, k2_22630, q2_22629))); (t37849 * num(f2299(Value(3.0), world_22024, n3_22594, k2_22630, q2_22629))); }))) * num(M8_22639))), h5_22631})}; invoke(t37847, NM(2), SITE(24244), t37848, uint32_t(1)); }); });
}
} }
} }

(void)f2300(bushes2_22626, listed({Value(74.0), Value(86.0), Value(50.0)}), 1.15, c2_22022, tone3_22123, z_22595, frost_22113, L5_22080, snowy7_22112, white2_22074, ground8_22116, airy2_22121, st6_22025, here3_22050);
(void)f2300(blocks4_22627, listed({Value(150.0), Value(147.0), Value(136.0)}), 0.8, c2_22022, tone3_22123, z_22595, frost_22113, L5_22080, snowy7_22112, white2_22074, ground8_22116, airy2_22121, st6_22025, here3_22050);
}
}
for (Walk t37850(listed({Value((-1.0)), Value(1.0)})); t37850.next();) { Value way4_22648 = t37850.now();
{
Value runs5_22649 = Value(array());
double run9_22651 = (-1.0); double last4_22652 = (-1.0);
{ double i_22671 = a2_22609;
for (; (i_22671 <= (e_22610 + 1.0)); (i_22671 = (i_22671 + 1.0))) {
{
double X_22672 = ((i0_22597 + i_22671) * dx_22596); double k2_22673 = ((i_22671 > e_22610) ? 0.0 : f2301(X_22672, Value(i_22671), way4_22648, R6_22604, land2_22040, n3_22594, f3_22043, i0_22597, dx_22596, z_22595, z2_22611, R22_22613, dx2_22612, world_22024));
if ((((i_22671 <= e_22610) && less(Value(k2_22673), add(from4_22603, Value((0.3 * num(({ const Value t37852[] = {get(world_22024, NM(492), SITE(24245)), Value((1744.0 + n3_22594)), Value((X_22672 / 9.0))}; call(G.noise_269, undefined, t37852, uint32_t(3)); }))))), 1)) && (less(({ const Value t37853 = land2_22040->v; ({ const Value t37854[] = {Value(X_22672), z_22595}; invoke(t37853, NM(599), SITE(24246), t37854, uint32_t(2)); }); }), Value(1.0), 1) || less(({ const Value t37855 = land2_22040->v; ({ const Value t37856[] = {Value(X_22672), z2_22611}; invoke(t37855, NM(599), SITE(24247), t37856, uint32_t(2)); }); }), Value(6.0), 1)))) {
{
if ((run9_22651 < 0.0)) {
(void)(run9_22651 = i_22671);
}
(void)(last4_22652 = i_22671);
}
} else {
if (((run9_22651 >= 0.0) && ((i_22671 > e_22610) || (({ double t37857 = i_22671; (t37857 - last4_22652); }) > gap3_22605)))) {
{
if (({ double t37859 = (({ double t37858 = last4_22652; (t37858 - run9_22651); }) * dx_22596); (t37859 > (equal(id_22601, TX(56)) ? 4.0 : 14.0)); })) {
(void)({ const Value t37860 = runs5_22649; ({ const Value t37861[] = {listed({Value(run9_22651), Value(last4_22652)})}; invoke(t37860, NM(2), SITE(24248), t37861, uint32_t(1)); }); });
}
(void)(run9_22651 = (-1.0));
}
}
}
}
} }
if (!truthy(lengthOf(runs5_22649, SITE(24249)))) {
continue;
}
double lit8_22653 = (0.955 - ({ double t37863 = (0.095 * num(way4_22648)); (t37863 * num(({ const Value t37862[] = {Value(std::sin(num(sunD_22063->v)))}; call(G.sunLean_1152, undefined, t37862, uint32_t(1)); }))); }));
double G22_22655 = 6.0;
double M_2_22658 = (num(f3_22043->v) / num(add(z_22595, dz_22035->v))); bool rough_22659 = (less(z_22595, Value(300.0), 0) && (equal(id_22601, TX(56)) || equal(id_22601, TX(49))));

Value thin4_22662 = Value(array());
Box* some2_22663 = box(Value(array()));
for (Walk t37864(runs5_22649); t37864.next();) { Value r4_22711 = t37864.now();
{
const Value t37865 = listOf(r4_22711); Value p_22712 = element(t37865, 0.0); Value q2_22713 = element(t37865, 1.0); Value o_22714 = Value(array());
double wide4_22715 = 0.0; double len__22716 = 0.0; Value P_4_22717 = null;
{ Value j_22719 = p_22712;
for (; less(j_22719, q2_22713, 2); (j_22719 = Value((num(j_22719) + 1.0)))) {
{
Value A4_22720 = listed({add(x02_22599, Value(({ Value t37867 = j_22719; (num(t37867) * num(SP_22125->v)); }))), element(Y2_22600, j_22719)}); Value B15_22721 = f2304(j_22719, 1.0, i0_22597, dx_22596, way4_22648, from4_22603, world_22024, n3_22594, x02_22599, SP_22125, PX_22058, z2_22611, Y2_22600, PY_22059, R6_22604, land2_22040, f3_22043, z_22595, R22_22613, dx2_22612, G22_22655, carX_22053, s2_22045, dz_22035, yh_22055, H0_22052);
(void)({ const Value t37868 = o_22714; ({ const Value t37869[] = {Value((num(j_22719) - num(p_22712))), Value(0.0), A4_22720}; invoke(t37868, NM(526), SITE(24250), t37869, uint32_t(3)); }); });
(void)({ const Value t37870 = o_22714; ({ const Value t37871[] = {Value(({ Value t37872 = lengthOf(o_22714, SITE(24251)); (num(t37872) - (num(j_22719) - num(p_22712))); })), Value(0.0), B15_22721}; invoke(t37870, NM(526), SITE(24252), t37871, uint32_t(3)); }); });
if (truthy(P_4_22717)) {
{
const Value t37873 = listOf(P_4_22717); Value C7_22722 = element(t37873, 0.0); Value D11_22723 = element(t37873, 1.0);
(void)(wide4_22715 = ({ double t37881 = wide4_22715; (t37881 + std::fabs(({ double t37880 = ({ double t37876 = ({ Value t37874 = element(B15_22721, 0.0); (num(t37874) - num(element(C7_22722, 0.0))); }); (t37876 * ({ Value t37875 = element(A4_22720, 1.0); (num(t37875) - num(element(D11_22723, 1.0))); })); }); (t37880 - ({ double t37879 = ({ Value t37877 = element(A4_22720, 0.0); (num(t37877) - num(element(D11_22723, 0.0))); }); (t37879 * ({ Value t37878 = element(B15_22721, 1.0); (num(t37878) - num(element(C7_22722, 1.0))); })); })); }))); }));
(void)(len__22716 = ({ double t37889 = len__22716; (t37889 + ({ double t37888 = ({ double t37884 = ({ Value t37882 = element(A4_22720, 0.0); (num(t37882) - num(element(C7_22722, 0.0))); }); Jhypot(t37884, ({ Value t37883 = element(A4_22720, 1.0); (num(t37883) - num(element(C7_22722, 1.0))); })); }); (t37888 + ({ double t37887 = ({ Value t37885 = element(B15_22721, 0.0); (num(t37885) - num(element(D11_22723, 0.0))); }); Jhypot(t37887, ({ Value t37886 = element(B15_22721, 1.0); (num(t37886) - num(element(D11_22723, 1.0))); })); })); })); }));
}
} else {
(void)(len__22716 = ({ double t37893 = len__22716; (t37893 + ({ double t37892 = ({ Value t37890 = element(A4_22720, 0.0); (num(t37890) - num(element(B15_22721, 0.0))); }); Jhypot(t37892, ({ Value t37891 = element(A4_22720, 1.0); (num(t37891) - num(element(B15_22721, 1.0))); })); })); }));
}
if (equal(j_22719, q2_22713)) {
(void)(len__22716 = ({ double t37897 = len__22716; (t37897 + ({ double t37896 = ({ Value t37894 = element(A4_22720, 0.0); (num(t37894) - num(element(B15_22721, 0.0))); }); Jhypot(t37896, ({ Value t37895 = element(A4_22720, 1.0); (num(t37895) - num(element(B15_22721, 1.0))); })); })); }));
}
(void)(P_4_22717 = listed({A4_22720, B15_22721}));
}
} }
Value al_22718 = ({ const Value t37898[] = {Value(((({ double t37900 = wide4_22715; (t37900 / ({ const double t37899 = len__22716; truthy(t37899) ? t37899 : 1.0; })); }) - 3.0) / 3.0))}; call(G.clamp4_264, undefined, t37898, uint32_t(1)); });
if (less(al_22718, Value(0.0), 2)) {
continue;
}
(void)({ const Value t37901 = get(G.ROCK_2626, NM(117), SITE(24253)); ({ const Value t37902[] = {o_22714}; invoke(t37901, NM(2), SITE(24254), t37902, uint32_t(1)); }); });
if (less(al_22718, Value(1.0), 0)) {
(void)({ const Value t37903 = thin4_22662; ({ const Value t37904[] = {listed({r4_22711, al_22718})}; invoke(t37903, NM(2), SITE(24255), t37904, uint32_t(1)); }); });
} else {
(void)({ const Value t37905 = some2_22663->v; ({ const Value t37906[] = {r4_22711}; invoke(t37905, NM(2), SITE(24256), t37906, uint32_t(1)); }); });
}
}
}
Value solid3_22664 = some2_22663->v; Value al0_22665 = get(c2_22022->v, NM(30), SITE(24257));
{ double t__22724 = (-1.0);
for (; ({ double t37908 = t__22724; less(Value(t37908), lengthOf(thin4_22662, SITE(24258)), 0); }); (t__22724 = (t__22724 + 1.0))) {
{
(void)(some2_22663->v = ((t__22724 < 0.0) ? solid3_22664 : listed({element(element(thin4_22662, t__22724), 0.0)})));
if (!truthy(lengthOf(some2_22663->v, SITE(24259)))) {
continue;
}
(void)({ Value t37910 = c2_22022->v; ({ const double t37909 = (num(al0_22665) * num(((t__22724 < 0.0) ? Value(1.0) : element(element(thin4_22662, t__22724), 1.0)))); set(t37910, NM(30), Value(t37909), SITE(24260)); t37909; }); });
double lip_22725 = ((n3_22594 == (num(lengthOf(G.Z3_2624, SITE(24261))) - 1.0)) ? 0.05 : 0.0);
if (rough_22659) {
{
(void)f2306(lip_22725, 1.03, 2.2, c2_22022, some2_22663, x02_22599, SP_22125, Y2_22600, land2_22040, i0_22597, dx_22596, z_22595, M_2_22658, world_22024, n3_22594, way4_22648, from4_22603, PX_22058, z2_22611, PY_22059, R6_22604, f3_22043, R22_22613, dx2_22612, G22_22655, carX_22053, s2_22045, dz_22035, yh_22055, H0_22052, bot_22056);
(void)({ Value t37917 = c2_22022->v; ({ const Value t37916 = ({ const Value t37911[] = {f2592(z_22595, ({ const Value t37914 = ({ const Value t37912[] = {({ const Value t37913[] = {warm__22607, listed({Value(112.0), Value(96.0), Value(70.0)}), Value(0.45)}; call(G.mixc3_2555, undefined, t37913, uint32_t(3)); }), ground8_22116->v, Value(0.25)}; call(G.mixc3_2555, undefined, t37912, uint32_t(3)); }); ({ const Value t37915[] = {Value(function(w2308, "", 1, {Value(lit8_22653)}, 2))}; invoke(t37914, NM(16), SITE(24262), t37915, uint32_t(1)); }); }), ground8_22116, L5_22080, airy2_22121, st6_22025, here3_22050)}; call(G.css2_2554, undefined, t37911, uint32_t(1)); }); set(t37917, NM(27), t37916, SITE(24263)); t37916; }); });
(void)({ const Value t37918 = c2_22022->v; invoke(t37918, NM(204), SITE(24264), nullptr, uint32_t(0)); });
}
}
(void)f2306(lip_22725, 1.0, (rough_22659 ? 0.8 : 0.0), c2_22022, some2_22663, x02_22599, SP_22125, Y2_22600, land2_22040, i0_22597, dx_22596, z_22595, M_2_22658, world_22024, n3_22594, way4_22648, from4_22603, PX_22058, z2_22611, PY_22059, R6_22604, f3_22043, R22_22613, dx2_22612, G22_22655, carX_22053, s2_22045, dz_22035, yh_22055, H0_22052, bot_22056);
(void)({ Value t37923 = c2_22022->v; ({ const Value t37922 = ({ const Value t37919[] = {f2592(z_22595, ({ const Value t37920 = warm__22607; ({ const Value t37921[] = {Value(function(w2309, "", 1, {Value(lit8_22653)}, 2))}; invoke(t37920, NM(16), SITE(24265), t37921, uint32_t(1)); }); }), ground8_22116, L5_22080, airy2_22121, st6_22025, here3_22050)}; call(G.css2_2554, undefined, t37919, uint32_t(1)); }); set(t37923, NM(27), t37922, SITE(24266)); t37922; }); });
(void)({ const Value t37924 = c2_22022->v; invoke(t37924, NM(204), SITE(24267), nullptr, uint32_t(0)); });
(void)f2306(0.74, 1.12, MISSING, c2_22022, some2_22663, x02_22599, SP_22125, Y2_22600, land2_22040, i0_22597, dx_22596, z_22595, M_2_22658, world_22024, n3_22594, way4_22648, from4_22603, PX_22058, z2_22611, PY_22059, R6_22604, f3_22043, R22_22613, dx2_22612, G22_22655, carX_22053, s2_22045, dz_22035, yh_22055, H0_22052, bot_22056);
(void)({ Value t37930 = c2_22022->v; ({ const Value t37929 = ({ const Value t37925[] = {f2592(z_22595, ({ const Value t37927 = ({ const Value t37926[] = {warm__22607, (wet__22606 ? listed({Value(96.0), Value(84.0), Value(58.0)}) : ground8_22116->v), Value((wet__22606 ? 0.5 : 0.3))}; call(G.mixc3_2555, undefined, t37926, uint32_t(3)); }); ({ const Value t37928[] = {Value(function(w2310, "", 2, {Value(lit8_22653), Value(wet__22606)}, 2))}; invoke(t37927, NM(16), SITE(24268), t37928, uint32_t(1)); }); }), ground8_22116, L5_22080, airy2_22121, st6_22025, here3_22050), Value(0.7)}; call(G.css2_2554, undefined, t37925, uint32_t(2)); }); set(t37930, NM(27), t37929, SITE(24269)); t37929; }); });
if (!rough_22659) {
(void)({ const Value t37931 = c2_22022->v; invoke(t37931, NM(204), SITE(24270), nullptr, uint32_t(0)); });
}
if (less(z_22595, Value(600.0), 0)) {
{
(void)({ const Value t37932 = c2_22022->v; invoke(t37932, NM(119), SITE(24271), nullptr, uint32_t(0)); });
for (Walk t37933(some2_22663->v); t37933.next();) { const Value t37934 = listOf(t37933.now()); Value p_22730 = element(t37934, 0.0); Value q2_22731 = element(t37934, 1.0);
{ Value j_22732 = p_22730;
for (; less(j_22732, q2_22731, 2); (j_22732 = Value((num(j_22732) + 1.0)))) {
{
Value h5_22733 = ({ const Value t37936[] = {get(world_22024, NM(492), SITE(24272)), Value((1746.0 + n3_22594)), add(Value(i0_22597), j_22732)}; call(G.hash_268, undefined, t37936, uint32_t(3)); });
if (less(h5_22733, Value(0.16), 1)) {
continue;
}
Value x_22734 = add(x02_22599, Value(({ Value t37937 = j_22732; (num(t37937) * num(SP_22125->v)); }))); Value y_22735 = ({ Value t37938 = element(Y2_22600, j_22732); add(t37938, Value((60.0 * num(h5_22733)))); }); Value foot_2_22736 = f2304(j_22732, 0.9, i0_22597, dx_22596, way4_22648, from4_22603, world_22024, n3_22594, x02_22599, SP_22125, PX_22058, z2_22611, Y2_22600, PY_22059, R6_22604, land2_22040, f3_22043, z_22595, R22_22613, dx2_22612, G22_22655, carX_22053, s2_22045, dz_22035, yh_22055, H0_22052); double t_22737 = ({ double t37939 = (14.0 + (260.0 * num(h5_22733))); Jmin(t37939, (num(element(foot_2_22736, 1.0)) - num(y_22735))); });
if (((t_22737 < 12.0) || (((num(way4_22648) * (num(element(foot_2_22736, 0.0)) - num(x_22734))) < 0.0) && (std::fabs((num(element(foot_2_22736, 0.0)) - num(x_22734))) > t_22737)))) {
continue;
}
(void)({ const Value t37940 = c2_22022->v; ({ const Value t37941[] = {x_22734, y_22735}; invoke(t37940, NM(326), SITE(24273), t37941, uint32_t(2)); }); });
(void)({ const Value t37942 = c2_22022->v; ({ const Value t37943[] = {({ Value t37944 = add(x_22734, Value(((num(way4_22648) * t_22737) * 0.1))); add(t37944, Value(f2302(j_22732, world_22024, n3_22594))); }), add(y_22735, Value((t_22737 * 0.55)))}; invoke(t37942, NM(276), SITE(24274), t37943, uint32_t(2)); }); });
(void)({ const Value t37945 = c2_22022->v; ({ const Value t37946[] = {add(x_22734, Value(((num(way4_22648) * t_22737) * 0.16))), add(y_22735, Value(t_22737))}; invoke(t37945, NM(276), SITE(24275), t37946, uint32_t(2)); }); });
}
} }
}
(void)({ Value t37951 = c2_22022->v; ({ const Value t37950 = ({ const Value t37947[] = {f2592(z_22595, ({ const Value t37948 = warm__22607; ({ const Value t37949[] = {Value(function(w2311, "", 1, {Value(lit8_22653)}, 2))}; invoke(t37948, NM(16), SITE(24276), t37949, uint32_t(1)); }); }), ground8_22116, L5_22080, airy2_22121, st6_22025, here3_22050), Value(0.7)}; call(G.css2_2554, undefined, t37947, uint32_t(2)); }); set(t37951, NM(289), t37950, SITE(24277)); t37950; }); });
(void)({ const double t37952 = 1.0; set(c2_22022->v, NM(290), Value(t37952), SITE(24278)); t37952; });
(void)({ const Value t37953 = c2_22022->v; invoke(t37953, NM(291), SITE(24279), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t37954 = al0_22665; set(c2_22022->v, NM(30), t37954, SITE(24280)); t37954; });
}
}
}
}
return undefined;
}
// board10 85720
Value f2511(Value X_24191, Value z_24192, Value up6_24193, Value W9_24194, Value H7_24195, Value fill_24196, Value rim4_24197, Value line_2_24198, Box* f3_22043, Box* dz_22035, Box* PX_22058, Box* PY_22059, Value world_22024, Box* smear_22124, Box* line10_22119, Box* c2_22022, Box* carX_22053, Box* s2_22045, Box* yh_22055, Box* H0_22052) { Globals& G = *now_; if (missing(line_2_24198)) line_2_24198 = Value(1.0); 
double m3_24199 = (num(f3_22043->v) / num(add(z_24192, dz_22035->v))); Value x_24200 = f2571(X_24191, z_24192, carX_22053, s2_22045, f3_22043, dz_22035); double y_24201 = f2572(({ const Value t41896 = world_22024; ({ const Value t41897[] = {X_24191}; invoke(t41896, NM(42), SITE(26480), t41897, uint32_t(1)); }); }), z_24192, yh_22055, H0_22052, f3_22043, dz_22035); double blur3_24202 = ((num(smear_22124->v) * m3_24199) * 0.4);
(void)({ Value t41900 = c2_22022->v; ({ const Value t41899 = ({ const Value t41898[] = {line10_22119->v, Value(0.9)}; call(G.css2_2554, undefined, t41898, uint32_t(2)); }); set(t41900, NM(289), t41899, SITE(26481)); t41899; }); });
(void)({ const double t41901 = Jmax(1.4, (0.07 * m3_24199)); set(c2_22022->v, NM(290), Value(t41901), SITE(26482)); t41901; });
(void)({ const Value t41902 = c2_22022->v; invoke(t41902, NM(119), SITE(26483), nullptr, uint32_t(0)); });
(void)({ const Value t41903 = c2_22022->v; ({ const Value t41904[] = {x_24200, Value(y_24201)}; invoke(t41903, NM(326), SITE(26484), t41904, uint32_t(2)); }); });
(void)({ const Value t41905 = c2_22022->v; ({ const Value t41906[] = {x_24200, Value((y_24201 - (num(up6_24193) * m3_24199)))}; invoke(t41905, NM(276), SITE(26485), t41906, uint32_t(2)); }); });
(void)({ const Value t41907 = c2_22022->v; invoke(t41907, NM(291), SITE(26486), nullptr, uint32_t(0)); });
(void)({ Value t41910 = c2_22022->v; ({ const double t41909 = (1.0 - (0.55 * num(({ const Value t41908[] = {Value((blur3_24202 / 22.0))}; call(G.clamp4_264, undefined, t41908, uint32_t(1)); })))); set(t41910, NM(30), Value(t41909), SITE(26487)); t41909; }); });
(void)({ const Value t41911 = c2_22022->v; invoke(t41911, NM(119), SITE(26488), nullptr, uint32_t(0)); });
(void)({ const Value t41912 = c2_22022->v; ({ const Value t41913[] = {Value(((num(x_24200) - (num(W9_24194) / 2.0)) - (blur3_24202 / 2.0))), Value(((y_24201 - (num(up6_24193) * m3_24199)) - num(H7_24195))), add(W9_24194, Value(blur3_24202)), H7_24195}; invoke(t41912, NM(120), SITE(26489), t41913, uint32_t(4)); }); });
(void)({ const Value t41914 = fill_24196; set(c2_22022->v, NM(27), t41914, SITE(26490)); t41914; });
(void)({ const Value t41915 = c2_22022->v; invoke(t41915, NM(204), SITE(26491), nullptr, uint32_t(0)); });
(void)({ const Value t41916 = rim4_24197; set(c2_22022->v, NM(289), t41916, SITE(26492)); t41916; });
(void)({ const Value t41917 = line_2_24198; set(c2_22022->v, NM(290), t41917, SITE(26493)); t41917; });
(void)({ const Value t41918 = c2_22022->v; invoke(t41918, NM(291), SITE(26494), nullptr, uint32_t(0)); });
return listed({x_24200, Value(({ double t41919 = (y_24201 - (num(up6_24193) * m3_24199)); (t41919 - (num(H7_24195) / 2.0)); }))});
}
Value w2511(const Call& c) { (void)c; Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22024 = c.fn->held_()[4]; Box* smear_22124 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* line10_22119 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_22053 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f2511(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], f3_22043, dz_22035, PX_22058, PY_22059, world_22024, smear_22124, line10_22119, c2_22022, carX_22053, s2_22045, yh_22055, H0_22052)); }
// laneTxt 85738
Value f2512(Value t_24203, Value x_24204, Value y_24205, Value col_24206, Value size2_24207, Value w2_24208, Box* c2_22022) { Globals& G = *now_; 
(void)({ Value t41922 = c2_22022->v; ({ const Value t41921 = ({ const Value t41920[] = {size2_24207, w2_24208}; call(G.F_31, undefined, t41920, uint32_t(2)); }); set(t41922, NM(26), t41921, SITE(26495)); t41921; }); });
(void)({ const Value t41923 = TX(11); set(c2_22022->v, NM(31), t41923, SITE(26496)); t41923; });
(void)({ const Value t41924 = col_24206; set(c2_22022->v, NM(27), t41924, SITE(26497)); t41924; });
(void)({ const Value t41925 = c2_22022->v; ({ const Value t41926[] = {t_24203, x_24204, y_24205}; invoke(t41925, NM(33), SITE(26498), t41926, uint32_t(3)); }); });
(void)({ const Value t41927 = TX(13); set(c2_22022->v, NM(31), t41927, SITE(26499)); t41927; });
return undefined;
}
Value w2512(const Call& c) { (void)c; Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2512(c[0], c[1], c[2], c[3], c[4], c[5], c2_22022)); }
// sign4 85745
Value f2513(Value i_24209, Value hot4_24210, Value world_22024, Box* f3_22043, Box* dz_22035, Box* PX_22058, Value box11_22023, Box* right2_22057, Box* L5_22080, Box* c2_22022, Box* near15_22174, Box* board10_22278, Value st6_22025, Box* PY_22059, Box* line10_22119, Box* pale2_22118, Box* smear_22124, Box* RG_22036, Box* land2_22040, Box* carX_22053, Box* s2_22045, Box* yh_22055, Box* H0_22052, Box* keep4_22134, Box* big4_22127, Box* turn8_22039, Box* sunX_22064, Box* view10_22060, Box* along4_22254, Box* inTunnel_22140, Box* v_22032, Box* vel_22031, Box* k_22042, Box* bot_22056, Box* X0_22158, Box* X1_22159, Box* white2_22074, Box* here3_22050, Box* here__22078, Box* time_22037, Box* sky3_22061, Box* lamps4_22093, Box* lampK_22090, Box* glare2_22097, Box* thick_22099, Box* win3_22102, Box* hour_22098, Box* dew_22126, Box* doy_22069, Box* sunEl_22062, Box* bare6_22071, Box* autumn2_22070, Box* snow2_22072, Box* ra_22075, Box* rb_22076, Box* rt_22077, Box* now4_22105, Box* own9_22030, Box* len3_22041, Box* water5_22139, Box* seaNow_22148, Box* FARS2_22153, Box* motor_22154, Box* tone3_22123, Box* across4_22206, Box* airy2_22121, Box* frost_22113, Box* dry6_22114, Box* ground8_22116, Box* rock3_22117, Box* ride6_22291, Box* veh_22293, Box* folk4_22247, Box* lives_22243, Box* herd_22251, Box* animal_22249, Box* stroll2_22248, Box* looks_22246, Box* dust2_22252, Box* blinkOn_22253, Box* headlamp_22295, Box* clearOf_22181, Box* kit__22130) { Globals& G = *now_; 
bool US3_24211 = equal(get(get(world_22024, NM(104), SITE(26500)), NM(1427), SITE(26501)), TX(758));
Value z_24212 = f2617(get(i_24209, NM(103), SITE(26502)), world_22024, land2_22040); double K2_24213 = (num(f3_22043->v) / num(add(z_24212, dz_22035->v))); Value txt_24216 = Value(function(w2516, "txt", 4, {Value(reinterpret_cast<uint64_t>(c2_22022), 0)}, 2));
if (equal(get(i_24209, NM(83), SITE(26503)), TX(54))) {
for (Walk t41928(({ const Value t41929[] = {get(world_22024, NM(104), SITE(26504))}; call(G.boardsOf_1484, undefined, t41929, uint32_t(1)); })); t41928.next();) { Value d_24228 = t41928.now();
{
Box* X_24229 = box(Value((({ Value t41930 = get(i_24209, NM(103), SITE(26505)); (num(t41930) - num(get(G.STOP_1480, NM(123), SITE(26506)))); }) - num(d_24228))));
if (truthy(({ const Value t41931 = near15_22174->v; ({ const Value t41932[] = {Value(function(w2517, "", 1, {Value(reinterpret_cast<uint64_t>(X_24229), 0)}, 2))}; invoke(t41931, NM(73), SITE(26507), t41932, uint32_t(1)); }); }))) {
(void)(X_24229->v = Value((num(X_24229->v) - 26.0)));
}
if (!f2514(X_24229->v, MISSING, PX_22058, z_24212, box11_22023, right2_22057, carX_22053, s2_22045, f3_22043, dz_22035)) {
continue;
}
Value a2_24230 = f2515(X_24229->v, L5_22080, hot4_24210); bool last4_24231 = (equal(d_24228, Value(300.0)) && !truthy(({ const Value t41933[] = {get(world_22024, NM(104), SITE(26508))}; call(G.countsDown_1483, undefined, t41933, uint32_t(1)); }))); double W9_24232 = (less(d_24228, Value(300.0), 1) ? 44.0 : (last4_24231 ? (US3_24211 ? 58.0 : 34.0) : 13.0)); const Value t41939 = listOf(({ Value t41937 = X_24229->v; Value t41938 = ({ const Value t41934[] = {({ const Value t41935[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), a2_24230}; call(G.mixc3_2555, undefined, t41935, uint32_t(3)); })}; call(G.css2_2554, undefined, t41934, uint32_t(1)); }); f2511(t41937, z_24212, Value(1.5), Value(W9_24232), Value(((last4_24231 && US3_24211) ? 26.0 : 17.0)), t41938, ({ const Value t41936[] = {G.WHITE10_2631, Value((0.8 * num(a2_24230)))}; call(G.css2_2554, undefined, t41936, uint32_t(2)); }), undefined, f3_22043, dz_22035, PX_22058, PY_22059, world_22024, smear_22124, line10_22119, c2_22022, carX_22053, s2_22045, yh_22055, H0_22052); })); Value x_24233 = element(t41939, 0.0); Value y_24234 = element(t41939, 1.0);
if (less(d_24228, Value(300.0), 1)) {
{
(void)f2520((num(x_24233) - 15.0), y_24234, a2_24230, c2_22022);
(void)({ Value t41941 = (equal(get(st6_22025, NM(1077), SITE(26509)), TX(1106)) ? add((equal(d_24228, Value(2000.0)) ? TX(2033) : TX(2034)), TX(2035)) : add(Value((num(d_24228) / 1000.0)), TX(2036))); Value t41942 = add(x_24233, Value(7.0)); Value t41943 = add(y_24234, Value(4.0)); f2516(t41941, t41942, t41943, ({ const Value t41940[] = {G.WHITE10_2631, a2_24230}; call(G.css2_2554, undefined, t41940, uint32_t(2)); }), Value(10.5), undefined, c2_22022); });
}
} else {
if (last4_24231) {
{
double h5_24236 = (US3_24211 ? (-5.0) : 0.0); Value q2_24237 = add(x_24233, Value((US3_24211 ? 10.0 : 7.0)));
(void)({ double t41944 = (US3_24211 ? (num(x_24233) - 9.0) : (num(x_24233) - 8.0)); f2520(t41944, add(y_24234, Value(h5_24236)), a2_24230, c2_22022); });
(void)({ Value t41947 = c2_22022->v; ({ const Value t41946 = ({ const Value t41945[] = {G.WHITE10_2631, a2_24230}; call(G.css2_2554, undefined, t41945, uint32_t(2)); }); set(t41947, NM(289), t41946, SITE(26510)); t41946; }); });
(void)({ const double t41948 = 1.8; set(c2_22022->v, NM(290), Value(t41948), SITE(26511)); t41948; });
(void)({ const Value t41949 = c2_22022->v; invoke(t41949, NM(119), SITE(26512), nullptr, uint32_t(0)); });
(void)({ const Value t41950 = c2_22022->v; ({ const Value t41951[] = {Value((num(q2_24237) - 4.0)), add(add(y_24234, Value(h5_24236)), Value(4.0))}; invoke(t41950, NM(326), SITE(26513), t41951, uint32_t(2)); }); });
(void)({ const Value t41952 = c2_22022->v; ({ const Value t41953[] = {add(q2_24237, Value(4.0)), Value((num(add(y_24234, Value(h5_24236))) - 4.0))}; invoke(t41952, NM(276), SITE(26514), t41953, uint32_t(2)); }); });
(void)({ const Value t41954 = c2_22022->v; ({ const Value t41955[] = {Value((num(q2_24237) - 1.5)), Value((num(add(y_24234, Value(h5_24236))) - 4.0))}; invoke(t41954, NM(326), SITE(26515), t41955, uint32_t(2)); }); });
(void)({ const Value t41956 = c2_22022->v; ({ const Value t41957[] = {add(q2_24237, Value(4.0)), Value((num(add(y_24234, Value(h5_24236))) - 4.0))}; invoke(t41956, NM(276), SITE(26516), t41957, uint32_t(2)); }); });
(void)({ const Value t41958 = c2_22022->v; ({ const Value t41959[] = {add(q2_24237, Value(4.0)), add(add(y_24234, Value(h5_24236)), Value(1.5))}; invoke(t41958, NM(276), SITE(26517), t41959, uint32_t(2)); }); });
(void)({ const Value t41960 = c2_22022->v; invoke(t41960, NM(291), SITE(26518), nullptr, uint32_t(0)); });
if (US3_24211) {
(void)({ Value t41962 = add(y_24234, Value(9.5)); f2516(TX(2037), x_24233, t41962, ({ const Value t41961[] = {G.WHITE10_2631, a2_24230}; call(G.css2_2554, undefined, t41961, uint32_t(2)); }), Value(9.5), undefined, c2_22022); });
}
}
} else {
{
(void)({ Value t41965 = c2_22022->v; ({ const Value t41964 = ({ const Value t41963[] = {G.WHITE10_2631, a2_24230}; call(G.css2_2554, undefined, t41963, uint32_t(2)); }); set(t41965, NM(289), t41964, SITE(26519)); t41964; }); });
(void)({ const double t41966 = 1.5; set(c2_22022->v, NM(290), Value(t41966), SITE(26520)); t41966; });
(void)({ const Value t41967 = c2_22022->v; invoke(t41967, NM(119), SITE(26521), nullptr, uint32_t(0)); });
{ double e_24238 = 0.0;
for (; ({ double t41969 = e_24238; (t41969 < (num(d_24228) / 100.0)); }); (e_24238 = (e_24238 + 1.0))) {
{
(void)({ const Value t41970 = c2_22022->v; ({ const Value t41971[] = {Value((num(x_24233) - 3.5)), Value(({ Value t41972 = add(y_24234, Value(5.0)); (num(t41972) - (e_24238 * 4.4)); }))}; invoke(t41970, NM(326), SITE(26522), t41971, uint32_t(2)); }); });
(void)({ const Value t41973 = c2_22022->v; ({ const Value t41974[] = {add(x_24233, Value(3.5)), Value(({ Value t41975 = add(y_24234, Value(2.0)); (num(t41975) - (e_24238 * 4.4)); }))}; invoke(t41973, NM(276), SITE(26523), t41974, uint32_t(2)); }); });
}
} }
(void)({ const Value t41976 = c2_22022->v; invoke(t41976, NM(291), SITE(26524), nullptr, uint32_t(0)); });
}
}
}
(void)({ const double t41977 = 1.0; set(c2_22022->v, NM(30), Value(t41977), SITE(26525)); t41977; });
}
}
}
if ((equal(get(i_24209, NM(83), SITE(26526)), TX(642)) && US3_24211)) {
{
if (!f2514(get(i_24209, NM(103), SITE(26527)), MISSING, PX_22058, z_24212, box11_22023, right2_22057, carX_22053, s2_22045, f3_22043, dz_22035)) {
return undefined;
}
Value a2_24239 = f2515(get(i_24209, NM(103), SITE(26528)), L5_22080, hot4_24210); Value n3_24240 = (equal(get(st6_22025, NM(1077), SITE(26531)), TX(1106)) ? Value((Jround(((num(get(i_24209, NM(296), SITE(26529))) / 1.609) / 5.0)) * 5.0)) : get(i_24209, NM(296), SITE(26530))); const Value t41981 = listOf(({ Value t41980 = get(i_24209, NM(103), SITE(26532)); f2511(t41980, z_24212, Value(1.9), Value(19.0), Value(24.0), ({ const Value t41978[] = {({ const Value t41979[] = {get(L5_22080->v, NM(104), SITE(26533)), G.WHITE10_2631, Value((0.82 * num(a2_24239)))}; call(G.mixc3_2555, undefined, t41979, uint32_t(3)); })}; call(G.css2_2554, undefined, t41978, uint32_t(1)); }), TX(2038), undefined, f3_22043, dz_22035, PX_22058, PY_22059, world_22024, smear_22124, line10_22119, c2_22022, carX_22053, s2_22045, yh_22055, H0_22052); })); Value x_24241 = element(t41981, 0.0); Value y_24242 = element(t41981, 1.0);
(void)f2516(TX(2039), x_24241, Value((num(y_24242) - 5.4)), TX(2038), Value(5.0), Value(700.0), c2_22022);
(void)f2516(TX(2040), x_24241, Value((num(y_24242) - 0.6)), TX(2038), Value(5.0), Value(700.0), c2_22022);
(void)({ Value t41982 = add(y_24242, Value(9.4)); f2516(n3_24240, x_24241, t41982, TX(2038), Value((less(n3_24240, Value(99.0), 1) ? 9.6 : 11.5)), Value(700.0), c2_22022); });
(void)({ const double t41983 = 1.0; set(c2_22022->v, NM(30), Value(t41983), SITE(26534)); t41983; });
return undefined;
}
}
if ((equal(get(i_24209, NM(83), SITE(26535)), TX(642)) && f2514(get(i_24209, NM(103), SITE(26536)), MISSING, PX_22058, z_24212, box11_22023, right2_22057, carX_22053, s2_22045, f3_22043, dz_22035))) {
{
Value a2_24243 = f2515(get(i_24209, NM(103), SITE(26537)), L5_22080, hot4_24210); Value x_24244 = f2571(get(i_24209, NM(103), SITE(26538)), z_24212, carX_22053, s2_22045, f3_22043, dz_22035); double y_24245 = f2572(({ const Value t41984 = world_22024; ({ const Value t41985[] = {get(i_24209, NM(103), SITE(26539))}; invoke(t41984, NM(42), SITE(26540), t41985, uint32_t(1)); }); }), z_24212, yh_22055, H0_22052, f3_22043, dz_22035); double yy_24246 = (y_24245 - (2.5 * K2_24213)); double R6_24247 = 8.6;
(void)({ Value t41989 = c2_22022->v; ({ const Value t41988 = ({ const Value t41986[] = {({ const Value t41987[] = {line10_22119->v, pale2_22118->v, Value(0.45)}; call(G.mixc3_2555, undefined, t41987, uint32_t(3)); }), Value(0.9)}; call(G.css2_2554, undefined, t41986, uint32_t(2)); }); set(t41989, NM(289), t41988, SITE(26541)); t41988; }); });
(void)({ const double t41990 = Jmax(1.4, (0.07 * K2_24213)); set(c2_22022->v, NM(290), Value(t41990), SITE(26542)); t41990; });
(void)({ const Value t41991 = c2_22022->v; invoke(t41991, NM(119), SITE(26543), nullptr, uint32_t(0)); });
(void)({ const Value t41992 = c2_22022->v; ({ const Value t41993[] = {x_24244, Value(y_24245)}; invoke(t41992, NM(326), SITE(26544), t41993, uint32_t(2)); }); });
(void)({ const Value t41994 = c2_22022->v; ({ const Value t41995[] = {x_24244, Value((yy_24246 + R6_24247))}; invoke(t41994, NM(276), SITE(26545), t41995, uint32_t(2)); }); });
(void)({ const Value t41996 = c2_22022->v; invoke(t41996, NM(291), SITE(26546), nullptr, uint32_t(0)); });
(void)({ Value t41999 = c2_22022->v; ({ const double t41998 = (1.0 - (0.5 * num(({ const Value t41997[] = {Value(((num(smear_22124->v) * K2_24213) / 30.0))}; call(G.clamp4_264, undefined, t41997, uint32_t(1)); })))); set(t41999, NM(30), Value(t41998), SITE(26547)); t41998; }); });
(void)({ const Value t42000 = c2_22022->v; invoke(t42000, NM(119), SITE(26548), nullptr, uint32_t(0)); });
(void)({ const Value t42001 = c2_22022->v; ({ const Value t42002[] = {x_24244, Value(yy_24246), Value(R6_24247), Value(0.0), Value(G.TAU35_2617)}; invoke(t42001, NM(275), SITE(26549), t42002, uint32_t(5)); }); });
(void)({ Value t42006 = c2_22022->v; ({ const Value t42005 = ({ const Value t42003[] = {({ const Value t42004[] = {get(L5_22080->v, NM(104), SITE(26550)), G.WHITE10_2631, Value((0.82 * num(a2_24243)))}; call(G.mixc3_2555, undefined, t42004, uint32_t(3)); })}; call(G.css2_2554, undefined, t42003, uint32_t(1)); }); set(t42006, NM(27), t42005, SITE(26551)); t42005; }); });
(void)({ const Value t42007 = c2_22022->v; invoke(t42007, NM(204), SITE(26552), nullptr, uint32_t(0)); });
if (truthy(get(i_24209, NM(296), SITE(26553)))) {
{
(void)({ Value t42011 = c2_22022->v; ({ const Value t42010 = ({ const Value t42008[] = {({ const Value t42009[] = {get(L5_22080->v, NM(104), SITE(26554)), listed({Value(214.0), Value(48.0), Value(42.0)}), a2_24243}; call(G.mixc3_2555, undefined, t42009, uint32_t(3)); })}; call(G.css2_2554, undefined, t42008, uint32_t(1)); }); set(t42011, NM(289), t42010, SITE(26555)); t42010; }); });
(void)({ const double t42012 = 2.2; set(c2_22022->v, NM(290), Value(t42012), SITE(26556)); t42012; });
(void)({ const Value t42013 = c2_22022->v; invoke(t42013, NM(119), SITE(26557), nullptr, uint32_t(0)); });
(void)({ const Value t42014 = c2_22022->v; ({ const Value t42015[] = {x_24244, Value(yy_24246), Value((R6_24247 - 1.2)), Value(0.0), Value(G.TAU35_2617)}; invoke(t42014, NM(275), SITE(26558), t42015, uint32_t(5)); }); });
(void)({ const Value t42016 = c2_22022->v; invoke(t42016, NM(291), SITE(26559), nullptr, uint32_t(0)); });
(void)({ Value t42019 = (equal(get(st6_22025, NM(1077), SITE(26562)), TX(1106)) ? Value((Jround(((num(get(i_24209, NM(296), SITE(26560))) / 1.609) / 5.0)) * 5.0)) : get(i_24209, NM(296), SITE(26561))); Value t42020 = ({ const Value t42017[] = {({ const Value t42018[] = {world_22024, get(i_24209, NM(103), SITE(26563))}; call(G.figureAt_1670, undefined, t42018, uint32_t(2)); })}; call(G.css2_2554, undefined, t42017, uint32_t(1)); }); f2516(t42019, x_24244, Value((yy_24246 + 3.8)), t42020, Value((less(get(i_24209, NM(296), SITE(26564)), Value(99.0), 1) ? 10.0 : 11.5)), Value(700.0), c2_22022); });
}
} else {
{
(void)({ const Value t42021 = TX(792); set(c2_22022->v, NM(289), t42021, SITE(26565)); t42021; });
(void)({ const double t42022 = 1.0; set(c2_22022->v, NM(290), Value(t42022), SITE(26566)); t42022; });
(void)({ const Value t42023 = c2_22022->v; invoke(t42023, NM(119), SITE(26567), nullptr, uint32_t(0)); });
for (Walk t42024(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t42024.next();) { Value q2_24248 = t42024.now();
{
(void)({ const Value t42025 = c2_22022->v; ({ const Value t42026[] = {add(Value((num(x_24244) - 5.0)), q2_24248), Value(((yy_24246 + 5.0) + (num(q2_24248) * 0.5)))}; invoke(t42025, NM(326), SITE(26568), t42026, uint32_t(2)); }); });
(void)({ const Value t42027 = c2_22022->v; ({ const Value t42028[] = {add(add(x_24244, Value(5.0)), q2_24248), Value(((yy_24246 - 5.0) + (num(q2_24248) * 0.5)))}; invoke(t42027, NM(276), SITE(26569), t42028, uint32_t(2)); }); });
}
}
(void)({ const Value t42029 = c2_22022->v; invoke(t42029, NM(291), SITE(26570), nullptr, uint32_t(0)); });
}
}
(void)({ const double t42030 = 1.0; set(c2_22022->v, NM(30), Value(t42030), SITE(26571)); t42030; });
}
}
if (equal(get(i_24209, NM(83), SITE(26572)), TX(762))) {
{
if (f2514(get(i_24209, NM(103), SITE(26573)), MISSING, PX_22058, z_24212, box11_22023, right2_22057, carX_22053, s2_22045, f3_22043, dz_22035)) {
(void)({ Value t42033 = f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130); Value t42034 = f2571(get(i_24209, NM(103), SITE(26574)), z_24212, carX_22053, s2_22045, f3_22043, dz_22035); double t42035 = f2572(({ const Value t42031 = world_22024; ({ const Value t42032[] = {get(i_24209, NM(103), SITE(26575))}; invoke(t42031, NM(42), SITE(26576), t42032, uint32_t(1)); }); }), z_24212, yh_22055, H0_22052, f3_22043, dz_22035); Value t42036 = get(i_24209, NM(126), SITE(26577)); f1954(t42033, t42034, t42035, K2_24213, t42036, f2515(get(i_24209, NM(103), SITE(26578)), L5_22080, hot4_24210), txt_24216); });
}
return undefined;
}
}

if (equal(get(i_24209, NM(83), SITE(26579)), TX(622))) {
(void)({ Value t42041 = get(i_24209, NM(103), SITE(26580)); Value t42042 = get(i_24209, NM(91), SITE(26581)); f2518(t42041, t42042, (equal(get(st6_22025, NM(1077), SITE(26586)), TX(1106)) ? add(({ const Value t42037 = Value(Jround((num(get(i_24209, NM(42), SITE(26582))) * 3.281))); ({ const Value t42038[] = {TX(2041)}; invoke(t42037, NM(1576), SITE(26583), t42038, uint32_t(1)); }); }), TX(2042)) : add(({ const Value t42039 = get(i_24209, NM(42), SITE(26584)); ({ const Value t42040[] = {TX(2041)}; invoke(t42039, NM(1576), SITE(26585), t42040, uint32_t(1)); }); }), TX(1964))), undefined, undefined, US3_24211, world_22024, c2_22022, board10_22278, z_24212, L5_22080, txt_24216, PX_22058, box11_22023, right2_22057, carX_22053, s2_22045, f3_22043, dz_22035, hot4_24210, PY_22059, smear_22124, line10_22119, yh_22055, H0_22052); });
}
if (equal(get(i_24209, NM(83), SITE(26587)), TX(492))) {
(void)({ Value t42043 = get(i_24209, NM(103), SITE(26588)); f2518(t42043, get(i_24209, NM(91), SITE(26589)), null, Value(true), undefined, US3_24211, world_22024, c2_22022, board10_22278, z_24212, L5_22080, txt_24216, PX_22058, box11_22023, right2_22057, carX_22053, s2_22045, f3_22043, dz_22035, hot4_24210, PY_22059, smear_22124, line10_22119, yh_22055, H0_22052); });
}
if (equal(get(i_24209, NM(83), SITE(26590)), TX(369))) {
(void)({ Value t42048 = get(i_24209, NM(103), SITE(26591)); Value t42049 = Value(toStr(get(i_24209, NM(126), SITE(26592)))); f2518(t42048, t42049, (equal(get(st6_22025, NM(1077), SITE(26597)), TX(1106)) ? add(({ const Value t42044 = Value(Jround((num(get(i_24209, NM(42), SITE(26593))) * 3.281))); ({ const Value t42045[] = {TX(2041)}; invoke(t42044, NM(1576), SITE(26594), t42045, uint32_t(1)); }); }), TX(2042)) : add(({ const Value t42046 = get(i_24209, NM(42), SITE(26595)); ({ const Value t42047[] = {TX(2041)}; invoke(t42046, NM(1576), SITE(26596), t42047, uint32_t(1)); }); }), TX(1964))), Value(false), Value(true), US3_24211, world_22024, c2_22022, board10_22278, z_24212, L5_22080, txt_24216, PX_22058, box11_22023, right2_22057, carX_22053, s2_22045, f3_22043, dz_22035, hot4_24210, PY_22059, smear_22124, line10_22119, yh_22055, H0_22052); });
}
if (equal(get(i_24209, NM(83), SITE(26598)), TX(495))) {
(void)({ double t42050 = (num(get(i_24209, NM(103), SITE(26599))) - 45.0); f2518(Value(t42050), get(i_24209, NM(91), SITE(26600)), undefined, undefined, undefined, US3_24211, world_22024, c2_22022, board10_22278, z_24212, L5_22080, txt_24216, PX_22058, box11_22023, right2_22057, carX_22053, s2_22045, f3_22043, dz_22035, hot4_24210, PY_22059, smear_22124, line10_22119, yh_22055, H0_22052); });
}
if (equal(get(i_24209, NM(83), SITE(26601)), TX(61))) {
(void)({ double t42055 = (num(get(i_24209, NM(103), SITE(26602))) - 130.0); Value t42056 = get(i_24209, NM(91), SITE(26603)); f2518(Value(t42055), t42056, (equal(get(st6_22025, NM(1077), SITE(26610)), TX(1106)) ? add(({ const Value t42051 = Value((num(get(i_24209, NM(85), SITE(26604))) / 1609.0)); ({ const Value t42052[] = {Value(1.0)}; invoke(t42051, NM(437), SITE(26605), t42052, uint32_t(1)); }); }), TX(2035)) : (less(get(i_24209, NM(85), SITE(26609)), Value(950.0), 1) ? add(({ const Value t42053 = Value((num(get(i_24209, NM(85), SITE(26606))) / 1000.0)); ({ const Value t42054[] = {Value(1.0)}; invoke(t42053, NM(437), SITE(26607), t42054, uint32_t(1)); }); }), TX(2036)) : add(Value((Jround((num(get(i_24209, NM(85), SITE(26608))) / 10.0)) * 10.0)), TX(1964)))), undefined, undefined, US3_24211, world_22024, c2_22022, board10_22278, z_24212, L5_22080, txt_24216, PX_22058, box11_22023, right2_22057, carX_22053, s2_22045, f3_22043, dz_22035, hot4_24210, PY_22059, smear_22124, line10_22119, yh_22055, H0_22052); });
}
if (equal(get(i_24209, NM(83), SITE(26611)), TX(55))) {
for (Walk t42057(listed({Value(1000.0), Value(300.0)})); t42057.next();) { Value e_24263 = t42057.now();
{
double X_24264 = (({ Value t42058 = get(i_24209, NM(103), SITE(26612)); (num(t42058) - num(get(G.STOP_1480, NM(123), SITE(26613)))); }) - num(e_24263));
if (!f2514(Value(X_24264), 90.0, PX_22058, z_24212, box11_22023, right2_22057, carX_22053, s2_22045, f3_22043, dz_22035)) {
continue;
}
Value q2_24265 = f2515(Value(X_24264), L5_22080, hot4_24210); Value t_24266 = (equal(e_24263, Value(1000.0)) ? (equal(get(st6_22025, NM(1077), SITE(26614)), TX(1106)) ? TX(2043) : TX(2044)) : (equal(get(st6_22025, NM(1077), SITE(26615)), TX(1106)) ? TX(2045) : TX(2046))); const Value t42063 = listOf(({ Value t42062 = ({ const Value t42059[] = {({ const Value t42060[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), q2_24265}; call(G.mixc3_2555, undefined, t42060, uint32_t(3)); })}; call(G.css2_2554, undefined, t42059, uint32_t(1)); }); f2511(Value(X_24264), z_24212, Value(1.6), Value((US3_24211 ? 66.0 : 56.0)), Value((US3_24211 ? 26.0 : 17.0)), t42062, ({ const Value t42061[] = {G.WHITE10_2631, Value((0.7 * num(q2_24265)))}; call(G.css2_2554, undefined, t42061, uint32_t(2)); }), undefined, f3_22043, dz_22035, PX_22058, PY_22059, world_22024, smear_22124, line10_22119, c2_22022, carX_22053, s2_22045, yh_22055, H0_22052); })); Value x_24267 = element(t42063, 0.0); Value y_24268 = element(t42063, 1.0);
if (US3_24211) {
{
(void)({ double t42065 = (num(y_24268) - 1.0); f2516(TX(2047), x_24267, Value(t42065), ({ const Value t42064[] = {G.WHITE10_2631, q2_24265}; call(G.css2_2554, undefined, t42064, uint32_t(2)); }), Value(10.5), undefined, c2_22022); });
(void)({ Value t42067 = add(y_24268, Value(9.5)); f2516(t_24266, x_24267, t42067, ({ const Value t42066[] = {G.WHITE10_2631, q2_24265}; call(G.css2_2554, undefined, t42066, uint32_t(2)); }), Value(9.5), undefined, c2_22022); });
}
} else {
{
(void)({ double t42069 = (num(x_24267) - 20.0); Value t42070 = add(y_24268, Value(4.8)); f2516(TX(304), Value(t42069), t42070, ({ const Value t42068[] = {G.WHITE10_2631, q2_24265}; call(G.css2_2554, undefined, t42068, uint32_t(2)); }), Value(13.0), Value(700.0), c2_22022); });
(void)f2519((num(x_24267) - 6.0), y_24268, q2_24265, c2_22022);
(void)({ Value t42072 = add(x_24267, Value(14.0)); Value t42073 = add(y_24268, Value(4.0)); f2516(t_24266, t42072, t42073, ({ const Value t42071[] = {G.WHITE10_2631, q2_24265}; call(G.css2_2554, undefined, t42071, uint32_t(2)); }), Value(10.0), undefined, c2_22022); });
}
}
(void)({ const double t42074 = 1.0; set(c2_22022->v, NM(30), Value(t42074), SITE(26616)); t42074; });
}
}
}
if ((((equal(get(i_24209, NM(83), SITE(26617)), TX(55)) || equal(get(i_24209, NM(83), SITE(26618)), TX(623))) && f2514(Value((num(get(i_24209, NM(103), SITE(26619))) - 20.0)), MISSING, PX_22058, z_24212, box11_22023, right2_22057, carX_22053, s2_22045, f3_22043, dz_22035)) && !truthy(get(element(RG_22036->v, get(({ const Value t42075 = world_22024; ({ const Value t42076[] = {get(i_24209, NM(103), SITE(26620))}; invoke(t42075, NM(480), SITE(26621), t42076, uint32_t(1)); }); }), NM(199), SITE(26622))), NM(64), SITE(26623))))) {
{
bool wide4_24269 = (US3_24211 && equal(get(i_24209, NM(83), SITE(26624)), TX(55))); const Value t42083 = listOf(({ double t42080 = (num(get(i_24209, NM(103), SITE(26625))) - 20.0); double t42081 = (equal(get(i_24209, NM(83), SITE(26626)), TX(55)) ? 2.9 : 1.5); Value t42082 = ({ const Value t42077[] = {({ const Value t42078[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), f2515(get(i_24209, NM(103), SITE(26627)), L5_22080, hot4_24210)}; call(G.mixc3_2555, undefined, t42078, uint32_t(3)); })}; call(G.css2_2554, undefined, t42077, uint32_t(1)); }); f2511(Value(t42080), z_24212, Value(t42081), Value((wide4_24269 ? 54.0 : 15.0)), Value(15.0), t42082, ({ const Value t42079[] = {G.WHITE10_2631, Value(0.7)}; call(G.css2_2554, undefined, t42079, uint32_t(2)); }), undefined, f3_22043, dz_22035, PX_22058, PY_22059, world_22024, smear_22124, line10_22119, c2_22022, carX_22053, s2_22045, yh_22055, H0_22052); })); Value x_24270 = element(t42083, 0.0); Value y_24271 = element(t42083, 1.0);
if (equal(get(i_24209, NM(83), SITE(26628)), TX(55))) {
(void)({ Value t42085 = add(y_24271, Value((wide4_24269 ? 3.8 : 4.6))); f2516((wide4_24269 ? TX(2047) : TX(304)), x_24270, t42085, ({ const Value t42084[] = {G.WHITE10_2631, Value(0.95)}; call(G.css2_2554, undefined, t42084, uint32_t(2)); }), Value((wide4_24269 ? 10.5 : 13.0)), undefined, c2_22022); });
} else {
{
(void)({ Value t42088 = c2_22022->v; ({ const Value t42087 = ({ const Value t42086[] = {G.WHITE10_2631, Value(0.95)}; call(G.css2_2554, undefined, t42086, uint32_t(2)); }); set(t42088, NM(289), t42087, SITE(26629)); t42087; }); });
(void)({ const double t42089 = 1.1; set(c2_22022->v, NM(290), Value(t42089), SITE(26630)); t42089; });
(void)({ const Value t42090 = c2_22022->v; invoke(t42090, NM(119), SITE(26631), nullptr, uint32_t(0)); });
(void)({ const Value t42091 = c2_22022->v; ({ const Value t42092[] = {Value((num(x_24270) - 5.0)), add(y_24271, Value(3.5))}; invoke(t42091, NM(326), SITE(26632), t42092, uint32_t(2)); }); });
(void)({ const Value t42093 = c2_22022->v; ({ const Value t42094[] = {Value((num(x_24270) - 1.5)), Value((num(y_24271) - 2.5))}; invoke(t42093, NM(276), SITE(26633), t42094, uint32_t(2)); }); });
(void)({ const Value t42095 = c2_22022->v; ({ const Value t42096[] = {add(x_24270, Value(1.0)), add(y_24271, Value(1.0))}; invoke(t42095, NM(276), SITE(26634), t42096, uint32_t(2)); }); });
(void)({ const Value t42097 = c2_22022->v; ({ const Value t42098[] = {add(x_24270, Value(2.8)), Value((num(y_24271) - 1.0))}; invoke(t42097, NM(276), SITE(26635), t42098, uint32_t(2)); }); });
(void)({ const Value t42099 = c2_22022->v; ({ const Value t42100[] = {add(x_24270, Value(5.4)), add(y_24271, Value(3.5))}; invoke(t42099, NM(276), SITE(26636), t42100, uint32_t(2)); }); });
(void)({ const Value t42101 = c2_22022->v; invoke(t42101, NM(291), SITE(26637), nullptr, uint32_t(0)); });
}
}
(void)({ const double t42102 = 1.0; set(c2_22022->v, NM(30), Value(t42102), SITE(26638)); t42102; });
}
}
return undefined;
}
Value w2513(const Call& c) { (void)c; const Value world_22024 = c.fn->held_()[0]; Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_22023 = c.fn->held_()[4]; Box* right2_22057 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* near15_22174 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* board10_22278 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st6_22025 = c.fn->held_()[10]; Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line10_22119 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* pale2_22118 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* smear_22124 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* RG_22036 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_22053 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* keep4_22134 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* big4_22127 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* turn8_22039 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* sunX_22064 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* view10_22060 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* along4_22254 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* inTunnel_22140 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_22032 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_22031 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_22042 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_22056 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X0_22158 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X1_22159 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* white2_22074 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here__22078 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* time_22037 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky3_22061 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps4_22093 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_22090 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare2_22097 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_22099 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_22102 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_22098 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_22126 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_22069 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_22062 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_22071 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_22070 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_22072 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_22075 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_22076 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_22077 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now4_22105 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own9_22030 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len3_22041 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_22139 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_22148 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_22153 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_22154 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* tone3_22123 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across4_22206 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* airy2_22121 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_22113 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_22114 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground8_22116 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_22117 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_22291 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_22293 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk4_22247 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_22243 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_22251 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_22249 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22248 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22246 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22252 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22253 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22295 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_22181 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__22130 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f2513(c[0], c[1], world_22024, f3_22043, dz_22035, PX_22058, box11_22023, right2_22057, L5_22080, c2_22022, near15_22174, board10_22278, st6_22025, PY_22059, line10_22119, pale2_22118, smear_22124, RG_22036, land2_22040, carX_22053, s2_22045, yh_22055, H0_22052, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, v_22032, vel_22031, k_22042, bot_22056, X0_22158, X1_22159, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, clearOf_22181, kit__22130)); }
// function 86341
Value w2557(const Call& c) { (void)c;   Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t43010 = c2_22022->v; invoke(t43010, NM(204), SITE(27184), nullptr, uint32_t(0)); });
}
// under_ 82490
double f2620(Value X_24815, Value z_24816, Box* LIT6_22165, Box* near15_22174, Box* L5_22080, Box* doy_22069, Value world_22024, Box* now4_22105, Box* RG_22036) { Globals& G = *now_; 
if (less(LIT6_22165->v, Value(0.01), 0)) {
return 0.0;
}
Value t_24817 = ({ const Value t43342 = near15_22174->v; ({ const Value t43343[] = {Value(function(w2621, "", 1, {X_24815}, 2))}; invoke(t43342, NM(208), SITE(27351), t43343, uint32_t(1)); }); });
if (!truthy(t_24817)) {
return 0.0;
}
double N8_24818 = Jround((num(X_24815) / 35.0)); Value l_24819 = ({ const bool t43344 = (less(Value((N8_24818 * 35.0)), add(get(t_24817, NM(103), SITE(27352)), Value(20.0)), 1) && ((N8_24818 * 35.0) < (num(get(t_24817, NM(101), SITE(27353))) - 20.0))); !t43344 ? Value(t43344) : f2278(t_24817, N8_24818, doy_22069, world_22024, now4_22105, RG_22036, near15_22174); }); Value on14_24820 = (truthy(({ const Value t43346 = l_24819; !truthy(t43346) ? t43346 : Value(!truthy(get(l_24819, NM(1283), SITE(27355)))); })) ? ({ const Value t43345[] = {L5_22080->v, get(l_24819, NM(492), SITE(27354))}; call(G.street_2593, undefined, t43345, uint32_t(2)); }) : Value(0.0));
return (less(on14_24820, Value(0.01), 0) ? 0.0 : (Jround((32.0 * num(({ const Value t43347[] = {Value(({ double t43350 = (num(on14_24820) * num(LIT6_22165->v)); (t43350 * ({ double t43348 = (num(X_24815) - (N8_24818 * 35.0)); Value t43349 = get(l_24819, NM(60), SITE(27356)); f921(t43348, z_24816, 1.0, t43349, get(l_24819, NM(129), SITE(27357))); })); }))}; call(G.clamp4_264, undefined, t43347, uint32_t(1)); })))) / 32.0));
}
// low9 85139
Value f2665(Value i_25009, Value V5_22162, Value N__22164, Value A3_22163, Box* PX_22058, Box* X0_22158, double dX_22157, Box* PY_22059, Value P15_22161, Box* carX_22053, Box* s2_22045, Box* f3_22043, Box* dz_22035, Box* yh_22055, Box* H0_22052) { 
Value z_25010 = (less(element(V5_22162, i_25009), Value(1.0), 1) ? element(N__22164, i_25009) : Value((num(element(A3_22163, i_25009)) - 1.0)));
return listed({f2571(add(X0_22158->v, Value((num(i_25009) * dX_22157))), z_25010, carX_22053, s2_22045, f3_22043, dz_22035), Value(f2572(Value(({ Value t43490 = element(P15_22161, i_25009); (num(t43490) - num((less(element(V5_22162, i_25009), Value(1.0), 1) ? element(V5_22162, i_25009) : Value(0.0)))); })), z_25010, yh_22055, H0_22052, f3_22043, dz_22035))});
}
// function 86737
Value w2722(const Call& c) { (void)c;   const Value m4_25323 = c.fn->held_()[0]; const double half6_25320 = num(c.fn->held_()[1]);  Value q2_25324 = c[0]; 
return Value((std::fabs((num(q2_25324) - num(m4_25323))) < (half6_25320 + 9.0)));
}
// gab 88218
Value f2739(double a2_25420, double w2_25421, double H7_25422, double R6_25423, Value wall6_25424, Value roof6_25425, Value wood5_25426, Value walls2_25406, Value dim15_25401, Value css12_25395, Value mixc18_25396, Value K2_25389, Value o_25393, Value L5_25397, Value c2_25394, Value X_25403, Value Yb_25404, Value x_25390, Value m3_25392, Value y_25391) { 
(void)({ const Value t44261 = walls2_25406; ({ const Value t44262[] = {listed({Value(a2_25420), Value(w2_25421), Value(H7_25422), Value(R6_25423)})}; invoke(t44261, NM(2), SITE(28062), t44262, uint32_t(1)); }); });
(void)({ Value t44263 = listed({listed({Value(a2_25420), Value(0.0)}), listed({Value(a2_25420), Value(H7_25422)}), listed({Value((a2_25420 + (w2_25421 / 2.0))), Value((H7_25422 + R6_25423))}), listed({Value((a2_25420 + w2_25421)), Value(H7_25422)}), listed({Value((a2_25420 + w2_25421)), Value(0.0)})}); f2738(t44263, f2734(wall6_25424, css12_25395, mixc18_25396, K2_25389, o_25393, L5_25397), c2_25394, X_25403, Yb_25404, x_25390, m3_25392, y_25391); });
if (truthy(wood5_25426)) {
(void)({ Value t44264 = listed({listed({Value(a2_25420), Value((H7_25422 * 0.45))}), listed({Value(a2_25420), Value(H7_25422)}), listed({Value((a2_25420 + (w2_25421 / 2.0))), Value((H7_25422 + R6_25423))}), listed({Value((a2_25420 + w2_25421)), Value(H7_25422)}), listed({Value((a2_25420 + w2_25421)), Value((H7_25422 * 0.45))})}); f2738(t44264, f2734(wood5_25426, css12_25395, mixc18_25396, K2_25389, o_25393, L5_25397), c2_25394, X_25403, Yb_25404, x_25390, m3_25392, y_25391); });
}
(void)({ Value t44265 = listed({listed({Value((a2_25420 - 0.9)), Value((H7_25422 - 0.6))}), listed({Value((a2_25420 + (w2_25421 / 2.0))), Value(((H7_25422 + R6_25423) + 0.5))}), listed({Value(((a2_25420 + w2_25421) + 0.9)), Value((H7_25422 - 0.6))}), listed({Value((a2_25420 + (w2_25421 / 2.0))), Value(((H7_25422 + R6_25423) - 0.5))})}); f2738(t44265, f2735(roof6_25425, K2_25389, dim15_25401, css12_25395, mixc18_25396, o_25393, L5_25397), c2_25394, X_25403, Yb_25404, x_25390, m3_25392, y_25391); });
return undefined;
}
// r4 88353
Value f2751(Value n3_25482, Value sd_25448, Box* g_25459, Box* e_25470) { Globals& G = *now_; 
return ({ const Value t44386[] = {sd_25448, add(Value(1745.0), n3_25482), ({ double t44387 = (num(g_25459->v) * 9.0); add(Value(t44387), e_25470->v); })}; call(G.hash_268, undefined, t44386, uint32_t(3)); });
}
Value w2751(const Call& c) { (void)c; const Value sd_25448 = c.fn->held_()[0]; Box* g_25459 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_25470 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2751(c[0], sd_25448, g_25459, e_25470)); }
// function 92092
Value w2881(const Call& c) { (void)c;   const double a2_26365 = num(c.fn->held_()[0]); const double w_26366 = num(c.fn->held_()[1]); const Value K3_26385 = c.fn->held_()[2];  Value e_26387 = c[0]; 
return listed({Value((a2_26365 + ((w_26366 * num(add(e_26387, Value(0.5)))) / 14.0))), Value(5.3), Value((0.45 + (0.45 * std::sin(({ double t46164 = (num(get(K3_26385, NM(502), SITE(29249))) * 2.2); (t46164 - (num(e_26387) * 0.9)); })))))});
}
// function 92250
Value w2899(const Call& c) { (void)c;   const double w_26446 = num(c.fn->held_()[0]); const double g_26454 = num(c.fn->held_()[1]);  Value b_26466 = c[0]; 
return listed({listed({Value(((w_26446 - g_26454) + 0.7)), b_26466}), listed({Value((w_26446 - 0.7)), b_26466})});
}
// heap3 99930
Value f3045(Value S44_27548, double x_27549, double y_27550, double w_27551, double h4_27552, Value col_27553, double n3_27554, double s2_27555) { if (missing(n3_27554)) n3_27554 = 5.0; if (missing(s2_27555)) s2_27555 = 0.0; 
const Value t48762 = S44_27548; needObject(t48762); Value P15_27556 = get(t48762, NM(876), SITE(30788)); Value mat5_27557 = get(t48762, NM(559), SITE(30789)); Value r4_27558 = get(t48762, NM(61), SITE(30790)); Value l_27559 = listed({listed({Value((x_27549 - (w_27551 / 2.0))), Value(y_27550)})});
{ double e_27560 = 0.0;
for (; (e_27560 <= (n3_27554 * 2.0)); (e_27560 = (e_27560 + 1.0))) {
{
double u_27561 = (e_27560 / (n3_27554 * 2.0)); double a2_27562 = Jpow(std::sin((u_27561 * M_PI)), 0.7);
(void)({ const Value t48764 = l_27559; ({ const Value t48765[] = {listed({Value(((x_27549 - (w_27551 / 2.0)) + (w_27551 * u_27561))), Value(({ double t48767 = (y_27550 + ((h4_27552 * a2_27562) * (0.92 + (0.16 * num(({ const Value t48766[] = {Value(((50.0 + e_27560) + s2_27555))}; call(r4_27558, undefined, t48766, uint32_t(1)); })))))); (t48767 + (truthy(double(i32(e_27560) & i32(1.0))) ? 0.035 : 0.0)); }))})}; invoke(t48764, NM(2), SITE(30791), t48765, uint32_t(1)); }); });
}
} }
(void)({ const Value t48768 = l_27559; ({ const Value t48769[] = {listed({Value((x_27549 + (w_27551 / 2.0))), Value(y_27550)})}; invoke(t48768, NM(2), SITE(30792), t48769, uint32_t(1)); }); });
(void)({ const Value t48770 = P15_27556; ({ const Value t48771[] = {l_27559, ({ const Value t48772[] = {col_27553}; call(mat5_27557, undefined, t48772, uint32_t(1)); }), get(S44_27548, NM(34), SITE(30793))}; invoke(t48770, NM(562), SITE(30794), t48771, uint32_t(3)); }); });
if (truthy(get(S44_27548, NM(34), SITE(30795)))) {
{ double e_27563 = 0.0;
for (; (e_27563 < 3.0); (e_27563 = (e_27563 + 1.0))) {
(void)({ const Value t48774 = P15_27556; ({ const Value t48775[] = {Value((x_27549 + (w_27551 * ((0.5 * num(({ const Value t48776[] = {Value(((60.0 + e_27563) + s2_27555))}; call(r4_27558, undefined, t48776, uint32_t(1)); }))) - 0.25)))), Value((y_27550 + (h4_27552 * (0.3 + (0.4 * num(({ const Value t48777[] = {Value(((64.0 + e_27563) + s2_27555))}; call(r4_27558, undefined, t48777, uint32_t(1)); }))))))), Value(Jmin(0.07, (h4_27552 * 0.2))), ({ const Value t48778[] = {({ const Value t48779 = col_27553; ({ const Value t48780[] = {Value(function(w3046, "", 1, {}, 2))}; invoke(t48779, NM(16), SITE(30796), t48780, uint32_t(1)); }); })}; call(mat5_27557, undefined, t48778, uint32_t(1)); }), Value(false)}; invoke(t48774, NM(349), SITE(30797), t48775, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 99978
Value w3054(const Call& c) { (void)c;   const Value n3_27627 = c.fn->held_()[0];  Value q2_27637 = c[0]; 
return ({ const double t48886 = Jmod(num(n3_27627), num(q2_27637)); truthy(t48886) ? Value(t48886) : Value(equal(q2_27637, Value(1.0))); });
}
// hall5 100389
Value f3058(double a2_27664, double b_27665, double h4_27666, double n3_27667, Value P15_27639, Value K2_27638, Value L5_27646, Value r4_27640, bool big4_27652, Value mat5_27641, Value q22_27650, Value i_27642) { Globals& G = *now_; 
(void)({ const Value t49023 = P15_27639; ({ const Value t49024[] = {Value(a2_27664), Value(0.15), Value(b_27665), Value(h4_27666), ({ const Value t49025 = K2_27638; ({ const Value t49026[] = {({ const Value t49027 = K2_27638; ({ const Value t49028[] = {({ const Value t49029 = L5_27646; ({ const Value t49030[] = {listed({Value(58.0), Value(52.0), Value(52.0)})}; invoke(t49029, NM(193), SITE(30943), t49030, uint32_t(1)); }); }), G.WARM14_3134, Value(({ double t49035 = (0.72 * num(get(L5_27646, NM(65), SITE(30944)))); (t49035 * num(({ const Value t49031 = L5_27646; ({ const Value t49032[] = {({ const Value t49033[] = {Value((30.0 + n3_27667))}; call(r4_27640, undefined, t49033, uint32_t(1)); }), ({ const Value t49034[] = {Value((33.0 + n3_27667))}; call(r4_27640, undefined, t49034, uint32_t(1)); })}; invoke(t49031, NM(154), SITE(30945), t49032, uint32_t(2)); }); }))); }))}; invoke(t49027, NM(556), SITE(30946), t49028, uint32_t(3)); }); })}; invoke(t49025, NM(555), SITE(30947), t49026, uint32_t(1)); }); })}; invoke(t49023, NM(476), SITE(30948), t49024, uint32_t(5)); }); });
if (big4_27652) {
{
(void)({ const Value t49036 = P15_27639; ({ const Value t49037[] = {Value(a2_27664), Value(0.15), Value((b_27665 * 0.16)), Value(h4_27666), ({ const Value t49038[] = {({ const Value t49039 = q22_27650; ({ const Value t49040[] = {Value(function(w3059, "", 1, {}, 2))}; invoke(t49039, NM(16), SITE(30949), t49040, uint32_t(1)); }); })}; call(mat5_27641, undefined, t49038, uint32_t(1)); })}; invoke(t49036, NM(476), SITE(30950), t49037, uint32_t(5)); }); });
(void)({ const Value t49041 = P15_27639; ({ const Value t49042[] = {Value((a2_27664 + (b_27665 * 0.84))), Value(0.15), Value((b_27665 * 0.16)), Value(h4_27666), ({ const Value t49043[] = {({ const Value t49044 = q22_27650; ({ const Value t49045[] = {Value(function(w3060, "", 1, {}, 2))}; invoke(t49044, NM(16), SITE(30951), t49045, uint32_t(1)); }); })}; call(mat5_27641, undefined, t49043, uint32_t(1)); })}; invoke(t49041, NM(476), SITE(30952), t49042, uint32_t(5)); }); });
{ double e_27670 = 0.0;
for (; (e_27670 < 3.0); (e_27670 = (e_27670 + 1.0))) {
(void)({ const Value t49047 = P15_27639; ({ const Value t49048[] = {Value((a2_27664 + (b_27665 * (0.24 + (0.2 * e_27670))))), Value(0.2), Value((b_27665 * 0.13)), Value((0.5 + (0.9 * num(({ const Value t49049[] = {i_27642, Value(e_27670), Value(n3_27667)}; call(G.hash_268, undefined, t49049, uint32_t(3)); }))))), ({ const Value t49050[] = {({ Value t49051 = G.CLOTHS_3138; element(t49051, Jmod(double(i32(num(add(Value(((e_27670 * 3.0) + n3_27667)), i_27642))) & i32(1023.0)), 10.0)); })}; call(mat5_27641, undefined, t49050, uint32_t(1)); }), Value(false)}; invoke(t49047, NM(476), SITE(30953), t49048, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// function 100407
Value w3062(const Call& c) { (void)c;   const Value w_27647 = c.fn->held_()[0];  Value __27675 = c[0]; Value e_27676 = c[1]; 
return listed({listed({Value(((num(w_27647) * num(e_27676)) / 15.0)), Value(3.4)}), listed({Value(((num(w_27647) * num(e_27676)) / 15.0)), Value(4.5)})});
}
// r4 101089
Value f3092(Value e_27864, Value sd_27853, Value n3_27839, Box* i_27857) { Globals& G = *now_; 
return ({ const Value t49388[] = {sd_27853, add(Value((1920.0 + (num(n3_27839) * 20.0))), e_27864), i_27857->v}; call(G.hash_268, undefined, t49388, uint32_t(3)); });
}
Value w3092(const Call& c) { (void)c; const Value sd_27853 = c.fn->held_()[0]; const Value n3_27839 = c.fn->held_()[1]; Box* i_27857 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3092(c[0], sd_27853, n3_27839, i_27857)); }
// shrine 103364
Value f3155(Value K2_28471, Value P15_28472, double a2_28473, Value h4_28474, Value kind3_28475, Value mat5_28476, Value r4_28477, double u_28478, bool fine2_28479) { Globals& G = *now_; 
Value br_28480 = ({ const Value t50756[] = {({ Value t50758 = listed({listed({Value(166.0), Value(100.0), Value(74.0)}), listed({Value(178.0), Value(116.0), Value(84.0)}), listed({Value(154.0), Value(92.0), Value(72.0)}), listed({Value(186.0), Value(132.0), Value(98.0)})}); element(t50758, double(i32((num(({ const Value t50757[] = {Value(u_28478)}; call(r4_28477, undefined, t50757, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28476, undefined, t50756, uint32_t(1)); }); Value pale2_28481 = ({ const Value t50759[] = {listed({Value(214.0), Value(206.0), Value(188.0)})}; call(mat5_28476, undefined, t50759, uint32_t(1)); }); Value gold2_28482 = ({ const Value t50760[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; call(mat5_28476, undefined, t50760, uint32_t(1)); }); Value body3_28483 = (equal(kind3_28475, Value(3.0)) ? pale2_28481 : br_28480); double w_28484 = (num(h4_28474) * num(element(listed({Value(0.62), Value(0.5), Value(0.42), Value(0.56), Value(0.7)}), kind3_28475))); Value dk_28486 = ({ const Value t50761[] = {K2_28471, Value(0.5)}; call(G.shade7_3255, undefined, t50761, uint32_t(2)); });
if (equal(kind3_28475, Value(0.0))) {
{
(void)f3156(0.0, 0.1, 1.0, P15_28472, a2_28473, w_28484, h4_28474, body3_28483, fine2_28479);
(void)f3156(0.1, 0.2, 0.84, P15_28472, a2_28473, w_28484, h4_28474, body3_28483, fine2_28479);
(void)f3156(0.2, 0.3, 0.7, P15_28472, a2_28473, w_28484, h4_28474, body3_28483, fine2_28479);
(void)f3157(0.3, 0.82, 0.52, body3_28483, P15_28472, a2_28473, w_28484, h4_28474, fine2_28479);
(void)({ const Value t50762 = P15_28472; ({ const Value t50763[] = {listed({listed({Value((a2_28473 - (w_28484 * 0.09))), Value((num(h4_28474) * 0.74))}), listed({Value(a2_28473), h4_28474}), listed({Value((a2_28473 + (w_28484 * 0.09))), Value((num(h4_28474) * 0.74))})}), (less(({ const Value t50764[] = {Value((u_28478 + 1.0))}; call(r4_28477, undefined, t50764, uint32_t(1)); }), Value(0.4), 0) ? gold2_28482 : body3_28483), Value(fine2_28479)}; invoke(t50762, NM(562), SITE(31957), t50763, uint32_t(3)); }); });
}
} else {
if ((equal(kind3_28475, Value(1.0)) || equal(kind3_28475, Value(3.0)))) {
{
(void)f3156(0.0, 0.34, 0.9, P15_28472, a2_28473, w_28484, h4_28474, body3_28483, fine2_28479);
(void)f3156(0.34, 0.42, 0.74, P15_28472, a2_28473, w_28484, h4_28474, body3_28483, fine2_28479);
(void)f3156(0.42, 0.5, 0.58, P15_28472, a2_28473, w_28484, h4_28474, body3_28483, fine2_28479);
(void)({ const Value t50765 = P15_28472; ({ const Value t50766[] = {listed({listed({Value((a2_28473 - (w_28484 * 0.4))), Value((num(h4_28474) * 0.5))}), listed({Value((a2_28473 - (w_28484 * 0.4))), Value((num(h4_28474) * 0.74)), Value((a2_28473 - (w_28484 * 0.1))), Value((num(h4_28474) * 0.88))}), listed({Value(a2_28473), h4_28474}), listed({Value((a2_28473 + (w_28484 * 0.1))), Value((num(h4_28474) * 0.88))}), listed({Value((a2_28473 + (w_28484 * 0.4))), Value((num(h4_28474) * 0.74)), Value((a2_28473 + (w_28484 * 0.4))), Value((num(h4_28474) * 0.5))})}), (equal(kind3_28475, Value(3.0)) ? gold2_28482 : body3_28483), Value(fine2_28479)}; invoke(t50765, NM(747), SITE(31958), t50766, uint32_t(3)); }); });
for (Walk t50767(listed({Value((-1.0)), Value(1.0)})); t50767.next();) { Value d_28497 = t50767.now();
{
(void)({ const Value t50768 = P15_28472; ({ const Value t50769[] = {listed({listed({Value((a2_28473 + ((num(d_28497) * w_28484) * 0.86))), Value((num(h4_28474) * 0.34))}), listed({Value((a2_28473 + ((num(d_28497) * w_28484) * 0.8))), Value((num(h4_28474) * 0.46))}), listed({Value((a2_28473 + ((num(d_28497) * w_28484) * 0.72))), Value((num(h4_28474) * 0.34))})}), body3_28483, Value(fine2_28479)}; invoke(t50768, NM(562), SITE(31959), t50769, uint32_t(3)); }); });
(void)({ const Value t50770 = P15_28472; ({ const Value t50771[] = {listed({listed({Value((a2_28473 + ((num(d_28497) * w_28484) * 0.62))), Value((num(h4_28474) * 0.42))}), listed({Value((a2_28473 + ((num(d_28497) * w_28484) * 0.56))), Value((num(h4_28474) * 0.54))}), listed({Value((a2_28473 + ((num(d_28497) * w_28484) * 0.5))), Value((num(h4_28474) * 0.42))})}), body3_28483, Value(fine2_28479)}; invoke(t50770, NM(562), SITE(31960), t50771, uint32_t(3)); }); });
}
}
(void)({ const Value t50772 = P15_28472; ({ const Value t50773[] = {listed({listed({Value((a2_28473 - (w_28484 * 0.3))), Value(0.0)}), listed({Value((a2_28473 - (w_28484 * 0.3))), Value((num(h4_28474) * 0.24))}), listed({Value(a2_28473), Value((num(h4_28474) * 0.38))}), listed({Value((a2_28473 + (w_28484 * 0.3))), Value((num(h4_28474) * 0.24))}), listed({Value((a2_28473 + (w_28484 * 0.3))), Value(0.0)})}), body3_28483, Value(fine2_28479)}; invoke(t50772, NM(562), SITE(31961), t50773, uint32_t(3)); }); });
}
} else {
if (equal(kind3_28475, Value(2.0))) {
{
(void)f3156(0.0, 0.4, 0.8, P15_28472, a2_28473, w_28484, h4_28474, body3_28483, fine2_28479);
(void)({ const Value t50774 = P15_28472; ({ const Value t50775[] = {listed({listed({Value((a2_28473 - (w_28484 * 0.92))), Value((num(h4_28474) * 0.4))}), listed({Value((a2_28473 - (w_28484 * 0.3))), Value((num(h4_28474) * 0.62))}), listed({Value((a2_28473 + (w_28484 * 0.3))), Value((num(h4_28474) * 0.62))}), listed({Value((a2_28473 + (w_28484 * 0.92))), Value((num(h4_28474) * 0.4))})}), body3_28483, Value(fine2_28479)}; invoke(t50774, NM(562), SITE(31962), t50775, uint32_t(3)); }); });
(void)f3157(0.6, 1.0, 0.34, body3_28483, P15_28472, a2_28473, w_28484, h4_28474, fine2_28479);
}
} else {
{
(void)f3156(0.0, 0.3, 1.0, P15_28472, a2_28473, w_28484, h4_28474, body3_28483, fine2_28479);
(void)f3156(0.3, 0.44, 0.8, P15_28472, a2_28473, w_28484, h4_28474, body3_28483, fine2_28479);
(void)({ const Value t50776 = P15_28472; ({ const Value t50777[] = {listed({listed({Value((a2_28473 - (w_28484 * 0.66))), Value((num(h4_28474) * 0.44))}), listed({Value((a2_28473 - (w_28484 * 0.6))), Value((num(h4_28474) * 0.78))}), listed({Value((a2_28473 - (w_28484 * 0.3))), Value((num(h4_28474) * 0.7))}), listed({Value((a2_28473 - (w_28484 * 0.1))), Value((num(h4_28474) * 0.9))}), listed({Value((a2_28473 + (w_28484 * 0.3))), Value((num(h4_28474) * 0.74))}), listed({Value((a2_28473 + (w_28484 * 0.5))), Value((num(h4_28474) * 0.8))}), listed({Value((a2_28473 + (w_28484 * 0.66))), Value((num(h4_28474) * 0.44))})}), body3_28483, Value(fine2_28479)}; invoke(t50776, NM(562), SITE(31963), t50777, uint32_t(3)); }); });
if (fine2_28479) {
(void)({ const Value t50778 = P15_28472; ({ const Value t50779[] = {({ const Value t50780[] = {Value(((u_28478 * 7.0) + 3.0)), Value(a2_28473), Value((num(h4_28474) * 0.84)), Value((w_28484 * 0.34)), Value((num(h4_28474) * 0.07)), Value(9.0), Value(0.4)}; call(G.blob2_3187, undefined, t50780, uint32_t(7)); }), ({ const Value t50781[] = {listed({Value(103.0), Value(119.0), Value(78.0)})}; call(mat5_28476, undefined, t50781, uint32_t(1)); }), Value(false)}; invoke(t50778, NM(562), SITE(31964), t50779, uint32_t(3)); }); });
}
}
}
}
}
if (!fine2_28479) {
return undefined;
}
double door5_28488 = (w_28484 * 0.13);
if (!equal(kind3_28475, Value(0.0))) {
{
(void)({ const Value t50782 = P15_28472; ({ const Value t50783[] = {listed({listed({Value((a2_28473 - door5_28488)), Value(0.0)}), listed({Value((a2_28473 - door5_28488)), Value((num(h4_28474) * 0.13))}), listed({Value((a2_28473 - door5_28488)), Value((num(h4_28474) * 0.2)), Value(a2_28473), Value((num(h4_28474) * 0.22))}), listed({Value((a2_28473 + door5_28488)), Value((num(h4_28474) * 0.2)), Value((a2_28473 + door5_28488)), Value((num(h4_28474) * 0.13))}), listed({Value((a2_28473 + door5_28488)), Value(0.0)})}), dk_28486}; invoke(t50782, NM(747), SITE(31965), t50783, uint32_t(2)); }); });
if (!equal(kind3_28475, Value(2.0))) {
for (Walk t50784(listed({Value((-0.58)), Value(0.58)})); t50784.next();) { Value d_28498 = t50784.now();
(void)({ const Value t50785 = P15_28472; ({ const Value t50786[] = {listed({listed({Value(((a2_28473 + (num(d_28498) * w_28484)) - (door5_28488 * 0.6))), Value((num(h4_28474) * 0.06))}), listed({Value(((a2_28473 + (num(d_28498) * w_28484)) - (door5_28488 * 0.6))), Value((num(h4_28474) * 0.14))}), listed({Value((a2_28473 + (num(d_28498) * w_28484))), Value((num(h4_28474) * 0.2)), Value(((a2_28473 + (num(d_28498) * w_28484)) + (door5_28488 * 0.6))), Value((num(h4_28474) * 0.14))}), listed({Value(((a2_28473 + (num(d_28498) * w_28484)) + (door5_28488 * 0.6))), Value((num(h4_28474) * 0.06))})}), dk_28486, Value(false)}; invoke(t50785, NM(747), SITE(31966), t50786, uint32_t(3)); }); });
}
}
}
}
Value l_28489 = Value(array());
{ double e_28499 = 1.0;
for (; ({ double t50788 = e_28499; (t50788 < (((num(h4_28474) * num(get(P15_28472, NM(302), SITE(31967)))) > 90.0) ? 9.0 : 5.0)); }); (e_28499 = (e_28499 + 1.0))) {
{
double y_28500 = ({ double t50790 = ({ double t50789 = (num(h4_28474) * (equal(kind3_28475, Value(0.0)) ? 0.3 : 0.34)); (t50789 * e_28499); }); (t50790 / (((num(h4_28474) * num(get(P15_28472, NM(302), SITE(31968)))) > 90.0) ? 9.0 : 5.0)); });
(void)({ const Value t50791 = l_28489; ({ const Value t50792[] = {listed({listed({Value((a2_28473 - (w_28484 * 0.84))), Value(y_28500)}), listed({Value((a2_28473 + (w_28484 * 0.84))), Value(y_28500)})})}; invoke(t50791, NM(2), SITE(31969), t50792, uint32_t(1)); }); });
}
} }
(void)({ const Value t50793 = P15_28472; ({ const Value t50794[] = {l_28489, ({ const Value t50795[] = {K2_28471, Value(0.13)}; call(G.shade7_3255, undefined, t50795, uint32_t(2)); }), Value(0.6)}; invoke(t50793, NM(210), SITE(31970), t50794, uint32_t(3)); }); });
if (less(get(get(K2_28471, NM(207), SITE(31971)), NM(575), SITE(31972)), Value(0.1), 1)) {
(void)({ const Value t50796[] = {({ const Value t50797[] = {K2_28471}; call(G.sunSide_1153, undefined, t50797, uint32_t(1)); }), Value(function(w3158, "", 2, {P15_28472, Value(a2_28473), Value(w_28484), h4_28474, K2_28471}, 2))}; call(G.halves_1154, undefined, t50796, uint32_t(2)); });
}
return undefined;
}
// function 103513
Value w3172(const Call& c) { (void)c;   const Value css12_28628 = c.fn->held_()[0]; const Value mixc18_28629 = c.fn->held_()[1]; const Value tone3_28630 = c.fn->held_()[2]; const Value z_28619 = c.fn->held_()[3]; const Value L5_28627 = c.fn->held_()[4];  Value q2_28636 = c[0]; 
return ({ const Value t51057[] = {({ const Value t51058[] = {({ const Value t51059[] = {z_28619, ({ const Value t51060 = L5_28627; ({ const Value t51061[] = {q2_28636}; invoke(t51060, NM(193), SITE(32148), t51061, uint32_t(1)); }); })}; call(tone3_28630, undefined, t51059, uint32_t(2)); }), get(L5_28627, NM(104), SITE(32149)), Value((0.1 + (0.42 * (1.0 - num(get(L5_28627, NM(576), SITE(32150)))))))}; call(mixc18_28629, undefined, t51058, uint32_t(3)); })}; call(css12_28628, undefined, t51057, uint32_t(1)); });
}
// r4 113892
Value f3365(double n3_30466, Value K2_30455, Value i_30456) { Globals& G = *now_; 
return ({ const Value t55123[] = {get(get(K2_30455, NM(500), SITE(34277)), NM(492), SITE(34278)), Value((2760.0 + n3_30466)), i_30456}; call(G.hash_268, undefined, t55123, uint32_t(3)); });
}
// G22 119099
Value f3638(Value X_32315, Value world_32307) { 
return ({ const Value t59366 = world_32307; ({ const Value t59367[] = {X_32315}; invoke(t59366, NM(42), SITE(37031), t59367, uint32_t(1)); }); });
}
// at19 120534
Value f3697(double X_32787, Value dx_32760, Value i0_32757, Value N8_32758) { Globals& G = *now_; 
return ({ const Value t60559[] = {Value(((X_32787 / num(dx_32760)) - num(i0_32757))), Value(0.0), Value((num(N8_32758) - 1.0))}; call(G.clamp4_264, undefined, t60559, uint32_t(3)); });
}
// tar3 120648
Value f3707(Value K2_32871) { Globals& G = *now_; 
for (Walk t60590(({ const Value t60591[] = {get(K2_32871, NM(500), SITE(37726)), Value((num(get(K2_32871, NM(498), SITE(37727))) - 60.0)), add(get(K2_32871, NM(499), SITE(37728)), Value(60.0))}; call(G.domesNear_3617, undefined, t60591, uint32_t(3)); })); t60590.next();) { Value d_32881 = t60590.now();
(void)f3569(K2_32871, made(SHAPE(599), {add(get(d_32881, NM(103), SITE(37729)), Value(2.0)), Value((num(get(d_32881, NM(101), SITE(37730))) - 2.0)), TX(273)}));
}
if (truthy(get(K2_32871, NM(503), SITE(37731)))) {
return undefined;
}
const Value t60592 = K2_32871; needObject(t60592); Value c2_32872 = get(t60592, NM(186), SITE(37732)); Value L5_32873 = get(t60592, NM(207), SITE(37733)); Value PX_32874 = get(t60592, NM(592), SITE(37734)); Value PY_32875 = get(t60592, NM(593), SITE(37735)); Value css12_32876 = get(t60592, NM(555), SITE(37736)); Value mixc18_32877 = get(t60592, NM(556), SITE(37737)); Value world_32878 = get(t60592, NM(500), SITE(37738)); Value f3_32879 = get(t60592, NM(116), SITE(37739)); Value dz_32880 = get(t60592, NM(587), SITE(37740));
if (less(get(K2_32871, NM(645), SITE(37741)), Value(1.4), 0)) {
{
Value l_32882 = Value(array()); double q2_32883 = (1.0 - (num(get(K2_32871, NM(645), SITE(37742))) / 1.4));
{ Box* e_32884 = box(Value(0.0));
for (bool t60593 = false;; t60593 = true) { if (t60593) { e_32884 = box(e_32884->v); (e_32884->v = Value((num(e_32884->v) + 1.0)));
 } if (!less(e_32884->v, Value(3.0), 0)) break;
{
double z_32885 = ({ Value t60595 = ({ Value t60594 = listed({Value(23.4), Value(20.6), Value(17.4)}); element(t60594, e_32884->v); }); (num(t60595) - num((less(get(K2_32871, NM(587), SITE(37744)), Value(0.0), 1) ? get(K2_32871, NM(587), SITE(37743)) : Value(0.0)))); }); double m3_32886 = (num(f3_32879) / num(add(Value(z_32885), dz_32880)));
if (less(add(Value(z_32885), dz_32880), Value(12.0), 0)) {
continue;
}
double G22_32887 = 5.2; double a2_32888 = (std::floor((({ Value t60598 = get(K2_32871, NM(103), SITE(37745)); (num(t60598) - (({ Value t60597 = ({ const Value t60596[] = {get(K2_32871, NM(103), SITE(37746)), Value(z_32885)}; call(PX_32874, undefined, t60596, uint32_t(2)); }); (num(t60597) - num(get(get(K2_32871, NM(476), SITE(37747)), NM(7), SITE(37748)))); }) / m3_32886)); }) / G22_32887)) - 1.0); double b_32889 = (std::ceil((num(({ Value t60601 = get(K2_32871, NM(103), SITE(37749)); add(t60601, Value((({ Value t60600 = get(K2_32871, NM(595), SITE(37750)); (num(t60600) - num(({ const Value t60599[] = {get(K2_32871, NM(103), SITE(37751)), Value(z_32885)}; call(PX_32874, undefined, t60599, uint32_t(2)); }))); }) / m3_32886))); })) / G22_32887)) + 1.0);
{ Box* i_32890 = box(Value(a2_32888));
for (bool t60602 = false;; t60602 = true) { if (t60602) { i_32890 = box(i_32890->v); (i_32890->v = Value((num(i_32890->v) + 1.0)));
 } if (!less(i_32890->v, Value(b_32889), 2)) break;
{
double X_32892 = (num(({ Value t60603 = i_32890->v; add(t60603, f3708(1.0, world_32878, e_32884, i_32890)); })) * G22_32887);
if (truthy(({ const Value t60614 = ({ const Value t60611 = ({ const bool t60608 = (less(f3708(0.0, world_32878, e_32884, i_32890), Value(0.5), 1) || !truthy(({ const Value t60604 = K2_32871; ({ const Value t60605[] = {Value(X_32892), Value(26.0)}; invoke(t60604, NM(598), SITE(37752), t60605, uint32_t(2)); }); }))); t60608 ? Value(t60608) : ({ const Value t60606 = get(K2_32871, NM(450), SITE(37753)); ({ const Value t60607[] = {Value(function(w3709, "", 1, {Value(X_32892)}, 2))}; invoke(t60606, NM(73), SITE(37754), t60607, uint32_t(1)); }); }); }); truthy(t60611) ? t60611 : Value(less(({ const Value t60609 = get(K2_32871, NM(104), SITE(37755)); ({ const Value t60610[] = {Value(X_32892), Value(30.0)}; invoke(t60609, NM(599), SITE(37756), t60610, uint32_t(2)); }); }), Value(0.3), 1)); }); truthy(t60614) ? t60614 : Value(less(({ const Value t60612 = world_32878; ({ const Value t60613[] = {Value(X_32892), Value(function(w3710, "", 1, {}, 2))}; invoke(t60612, NM(267), SITE(37757), t60613, uint32_t(2)); }); }), Value(0.6), 0)); }))) {
continue;
}
double R6_32893 = (0.25 + (0.9 * Jpow(num(f3708(2.0, world_32878, e_32884, i_32890)), 2.0)));
(void)({ const Value t60615 = l_32882; ({ const Value t60616[] = {listed({({ const Value t60617[] = {Value(X_32892), Value(z_32885)}; call(PX_32874, undefined, t60617, uint32_t(2)); }), add(({ const Value t60618[] = {({ const Value t60619 = world_32878; ({ const Value t60620[] = {Value(X_32892)}; invoke(t60619, NM(42), SITE(37758), t60620, uint32_t(1)); }); }), Value(z_32885)}; call(PY_32875, undefined, t60618, uint32_t(2)); }), Value(2.0)), Value((R6_32893 * m3_32886)), Value(((R6_32893 * m3_32886) * 0.2))})}; invoke(t60615, NM(2), SITE(37759), t60616, uint32_t(1)); }); });
}
} }
}
} }
if (truthy(lengthOf(l_32882, SITE(37760)))) {
{

(void)f3711(1.14, 0.0, 0.0, c2_32872, l_32882);
(void)({ const Value t60623 = ({ const Value t60621[] = {({ const Value t60622[] = {get(K2_32871, NM(640), SITE(37761)), G.WHITE24_3828, Value(0.14)}; call(mixc18_32877, undefined, t60622, uint32_t(3)); }), Value(q2_32883)}; call(css12_32876, undefined, t60621, uint32_t(2)); }); set(c2_32872, NM(27), t60623, SITE(37762)); t60623; });
(void)({ const Value t60624 = c2_32872; invoke(t60624, NM(204), SITE(37763), nullptr, uint32_t(0)); });
(void)f3711(1.0, 0.0, 0.0, c2_32872, l_32882);
(void)({ const Value t60627 = ({ const Value t60625[] = {({ const Value t60626[] = {get(K2_32871, NM(640), SITE(37764)), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + (0.4 * num(get(L5_32873, NM(576), SITE(37765))))))}; call(mixc18_32877, undefined, t60626, uint32_t(3)); }), Value(q2_32883)}; call(css12_32876, undefined, t60625, uint32_t(2)); }); set(c2_32872, NM(27), t60627, SITE(37766)); t60627; });
(void)({ const Value t60628 = c2_32872; invoke(t60628, NM(204), SITE(37767), nullptr, uint32_t(0)); });
(void)f3711(0.72, ((-num(get(L5_32873, NM(271), SITE(37768)))) * 0.2), 0.2, c2_32872, l_32882);
(void)({ const Value t60631 = ({ const Value t60629[] = {({ const Value t60630[] = {get(K2_32871, NM(640), SITE(37769)), G.BLACK20_3829, Value(0.14)}; call(mixc18_32877, undefined, t60630, uint32_t(3)); }), Value(q2_32883)}; call(css12_32876, undefined, t60629, uint32_t(2)); }); set(c2_32872, NM(27), t60631, SITE(37770)); t60631; });
(void)({ const Value t60632 = c2_32872; invoke(t60632, NM(204), SITE(37771), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
Value w3707(const Call& c) { (void)c;  return Value(f3707(c[0])); }
// landmark2 123824
Value f3912(Value K2_34347) { Globals& G = *now_; 
Value q2_34348 = ({ const Value t63964[] = {K2_34347, get(K2_34347, NM(103), SITE(39558))}; call(G.lookAt2_3961, undefined, t63964, uint32_t(2)); });
if ((((!truthy(q2_34348) || !equal(get(q2_34348, NM(256), SITE(39559)), TX(773))) || (std::fabs(({ Value t63965 = get(q2_34348, NM(58), SITE(39560)); (num(t63965) - num(get(K2_34347, NM(103), SITE(39561)))); })) > 70.0)) || !truthy(G.hall2_3998))) {
return undefined;
}
(void)({ const Value t63966[] = {K2_34347, get(q2_34348, NM(58), SITE(39562))}; call(G.hall2_3998, undefined, t63966, uint32_t(2)); });
return undefined;
}
// nearwall 125931
Value f4003(Value K2_35121) { Globals& G = *now_; 
if ((!truthy(get(({ Value t66203 = get(K2_35121, NM(646), SITE(40650)); element(t66203, get(K2_35121, NM(647), SITE(40651))); }), NM(1244), SITE(40652))) && !truthy(get(({ Value t66204 = get(K2_35121, NM(646), SITE(40653)); element(t66204, get(K2_35121, NM(649), SITE(40654))); }), NM(1244), SITE(40655))))) {
return undefined;
}
(void)f4000(K2_35121, 1.0, Value(23.4));
Value F6_35122 = ({ const Value t66205[] = {K2_35121}; call(G.near6_3171, undefined, t66205, uint32_t(1)); }); double z_35123 = 23.4; const Value t66206 = K2_35121; needObject(t66206); Value c2_35124 = get(t66206, NM(186), SITE(40656)); Value PX_35125 = get(t66206, NM(592), SITE(40657)); Value PY_35126 = get(t66206, NM(593), SITE(40658)); Value world_35127 = get(t66206, NM(500), SITE(40659));
for (Walk t66207(({ const Value t66209[] = {K2_35121, Value(10.0), Value(function(w4004, "", 1, {K2_35121}, 2))}; call(G.runs2_4044, undefined, t66209, uint32_t(3)); })); t66207.next();) { const Value t66208 = listOf(t66207.now()); Value a2_35129 = element(t66208, 0.0); Value b_35130 = element(t66208, 1.0);
{
(void)({ const Value t66210 = c2_35124; invoke(t66210, NM(119), SITE(40660), nullptr, uint32_t(0)); });
{ Value X_35131 = a2_35129;
for (; less(X_35131, b_35130, 2); (void)(X_35131 = add(X_35131, Value(10.0)))) {
(void)({ const Value t66212 = c2_35124; ({ const Value t66213[] = {({ const Value t66214[] = {X_35131, Value(z_35123)}; call(PX_35125, undefined, t66214, uint32_t(2)); }), ({ const Value t66215[] = {add(({ const Value t66216 = world_35127; ({ const Value t66217[] = {X_35131}; invoke(t66216, NM(42), SITE(40661), t66217, uint32_t(1)); }); }), Value(0.62)), Value(z_35123)}; call(PY_35126, undefined, t66215, uint32_t(2)); })}; invoke(t66212, NM(276), SITE(40662), t66213, uint32_t(2)); }); });
} }
(void)({ const Value t66218 = c2_35124; ({ const Value t66219[] = {({ const Value t66220[] = {b_35130, Value(z_35123)}; call(PX_35125, undefined, t66220, uint32_t(2)); }), add(get(K2_35121, NM(591), SITE(40663)), Value(6.0))}; invoke(t66218, NM(276), SITE(40664), t66219, uint32_t(2)); }); });
(void)({ const Value t66221 = c2_35124; ({ const Value t66222[] = {({ const Value t66223[] = {a2_35129, Value(z_35123)}; call(PX_35125, undefined, t66223, uint32_t(2)); }), add(get(K2_35121, NM(591), SITE(40665)), Value(6.0))}; invoke(t66221, NM(276), SITE(40666), t66222, uint32_t(2)); }); });
(void)({ const Value t66224 = c2_35124; invoke(t66224, NM(277), SITE(40667), nullptr, uint32_t(0)); });
(void)({ const Value t66226 = ({ const Value t66225[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(F6_35122, undefined, t66225, uint32_t(1)); }); set(c2_35124, NM(27), t66226, SITE(40668)); t66226; });
(void)({ const Value t66227 = c2_35124; invoke(t66227, NM(204), SITE(40669), nullptr, uint32_t(0)); });
for (Walk t66228(listed({listed({a2_35129, Value((-1.0))}), listed({b_35130, Value(1.0)})})); t66228.next();) { const Value t66229 = listOf(t66228.now()); Value q2_35132 = element(t66229, 0.0); Value d_35133 = element(t66229, 1.0);
if ((less(({ const Value t66230[] = {K2_35121, add(q2_35132, Value((6.0 * num(d_35133))))}; call(G.deckAt2_4043, undefined, t66230, uint32_t(2)); }), Value(0.01), 0) || !truthy(({ const Value t66231[] = {K2_35121, add(q2_35132, Value((6.0 * num(d_35133))))}; call(G.deckAt2_4043, undefined, t66231, uint32_t(2)); })))) {
{
Value h4_35134 = ({ const Value t66232 = world_35127; ({ const Value t66233[] = {q2_35132}; invoke(t66232, NM(42), SITE(40670), t66233, uint32_t(1)); }); });
(void)({ const Value t66234 = c2_35124; invoke(t66234, NM(119), SITE(40671), nullptr, uint32_t(0)); });
(void)({ const Value t66235 = c2_35124; ({ const Value t66236[] = {({ const Value t66237[] = {q2_35132, Value(z_35123)}; call(PX_35125, undefined, t66237, uint32_t(2)); }), ({ const Value t66238[] = {add(h4_35134, Value(0.62)), Value(z_35123)}; call(PY_35126, undefined, t66238, uint32_t(2)); })}; invoke(t66235, NM(326), SITE(40672), t66236, uint32_t(2)); }); });
(void)({ const Value t66239 = c2_35124; ({ const Value t66240[] = {({ const Value t66241[] = {add(q2_35132, Value((1.6 * num(d_35133)))), Value(z_35123)}; call(PX_35125, undefined, t66241, uint32_t(2)); }), ({ const Value t66242[] = {add(h4_35134, Value(0.62)), Value(z_35123)}; call(PY_35126, undefined, t66242, uint32_t(2)); })}; invoke(t66239, NM(276), SITE(40673), t66240, uint32_t(2)); }); });
(void)({ const Value t66243 = c2_35124; ({ const Value t66244[] = {({ const Value t66245[] = {add(q2_35132, Value((13.0 * num(d_35133)))), Value(z_35123)}; call(PX_35125, undefined, t66245, uint32_t(2)); }), ({ const Value t66246[] = {Value((num(h4_35134) - 4.4)), Value(z_35123)}; call(PY_35126, undefined, t66246, uint32_t(2)); })}; invoke(t66243, NM(276), SITE(40674), t66244, uint32_t(2)); }); });
(void)({ const Value t66247 = c2_35124; ({ const Value t66248[] = {({ const Value t66249[] = {q2_35132, Value(z_35123)}; call(PX_35125, undefined, t66249, uint32_t(2)); }), ({ const Value t66250[] = {Value((num(h4_35134) - 4.4)), Value(z_35123)}; call(PY_35126, undefined, t66250, uint32_t(2)); })}; invoke(t66247, NM(276), SITE(40675), t66248, uint32_t(2)); }); });
(void)({ const Value t66251 = c2_35124; invoke(t66251, NM(277), SITE(40676), nullptr, uint32_t(0)); });
(void)({ const Value t66252 = c2_35124; invoke(t66252, NM(204), SITE(40677), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t66253[] = {K2_35121, a2_35129, b_35130, Value(z_35123), Value(0.5), Value(0.62), ({ const Value t66254[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; call(F6_35122, undefined, t66254, uint32_t(1)); })}; call(G.band5_4045, undefined, t66253, uint32_t(7)); });
(void)({ const Value t66255[] = {K2_35121, a2_35129, b_35130, Value(z_35123), Value(8.0), Value((-3.0)), Value(0.5), ({ const Value t66256 = K2_35121; ({ const Value t66257[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * (1.0 - (0.8 * num(({ const Value t66258[] = {get(K2_35121, NM(645), SITE(40678))}; call(G.clamp4_264, undefined, t66258, uint32_t(1)); }))))))}; invoke(t66256, NM(555), SITE(40679), t66257, uint32_t(2)); }); }), Value(1.2)}; call(G.posts_4046, undefined, t66255, uint32_t(9)); });
}
}
return undefined;
}
// blocks3 130200
Value w4227(const Call& c) { Globals& G = *now_; (void)c;     Value sc_36719 = c[0]; Value out10_36720 = c[1]; Value S03_36721 = c[2]; Value S110_36722 = c[3]; const Value t68845 = c[4]; needObject(t68845); Value tun_36723 = get(t68845, NM(1793), SITE(42483)); Value bri_36724 = get(t68845, NM(1810), SITE(42484)); Value town2_36725 = get(t68845, NM(487), SITE(42485)); Value stops2_36726 = get(t68845, NM(1811), SITE(42486)); Value rl2_36727 = c[5]; 
Value w_36728 = get(sc_36719, NM(4), SITE(42487)); Value sd_36729 = get(w_36728, NM(492), SITE(42488)); Value keep4_36730 = f4222(sc_36719, S03_36721, S110_36722);
for (Walk t68846(listed({Value((-1.0)), Value(1.0)})); t68846.next();) { Value side8_36731 = t68846.now();
{ Box* s2_36732 = box(Value(std::ceil(num(S03_36721))));
for (bool t68847 = false;; t68847 = true) { if (t68847) { s2_36732 = box(s2_36732->v); (s2_36732->v = Value((num(s2_36732->v) + 1.0)));
 } if (!less(s2_36732->v, S110_36722, 0)) break;
{
const Value t68850 = listOf(({ const Value t68848 = w_36728; ({ const Value t68849[] = {s2_36732->v}; invoke(t68848, NM(684), SITE(42489), t68849, uint32_t(1)); }); })); Value a2_36734 = element(t68850, 0.0); Value b_36735 = element(t68850, 1.0); Value t_36736 = element(t68850, 2.0); Value l_36737 = ({ Value t68852; t68852 = ({ const Value t68855 = ({ const Value t68854 = ({ Value t68853 = get(get(sc_36719, NM(104), SITE(42490)), NM(646), SITE(42491)); element(t68853, (less(f4228(Value(0.0), sd_36729, s2_36732, side8_36731), t_36736, 0) ? b_36735 : a2_36734)); }); if (t68854.none()) goto L68851; get(t68854, NM(450), SITE(42492)); }); if (t68855.none()) goto L68851; ({ const Value t68856[] = {Value(function(w4229, "", 1, {}, 2))}; invoke(t68855, NM(208), SITE(42493), t68856, uint32_t(1)); }); }); L68851: t68852; });
if ((!truthy(l_36737) || ({ Value t68859 = f4228(Value(1.0), sd_36729, s2_36732, side8_36731); less(t68859, Value(({ double t68858 = (num(element(l_36737, 3.0)) * 0.42); (t68858 * (0.65 + (1.3 * num(({ const Value t68857[] = {sd_36729, Value(758.0), Value(((num(s2_36732->v) / 9.0) + 6.6))}; call(G.noise_269, undefined, t68857, uint32_t(3)); }))))); })), 1); }))) {
continue;
}
Value high4_36738 = ({ const Value t68860[] = {element(l_36737, 1.0), element(l_36737, 2.0), Value(Jpow(num(f4228(Value(2.0), sd_36729, s2_36732, side8_36731)), 2.0))}; call(G.mix3_265, undefined, t68860, uint32_t(3)); }); double D11_36739 = ({ double t68861 = (1.6 + (2.0 * num(high4_36738))); (t68861 + (15.0 * Jpow(num(f4228(Value(3.0), sd_36729, s2_36732, side8_36731)), 1.3))); });
if (truthy(({ const Value t68881 = ({ const Value t68879 = ({ const Value t68873 = ({ const Value t68870 = ({ const Value t68866 = ({ const Value t68862 = tun_36723; ({ const Value t68863[] = {Value(function(w4230, "", 1, {Value(reinterpret_cast<uint64_t>(s2_36732), 0)}, 2))}; invoke(t68862, NM(73), SITE(42494), t68863, uint32_t(1)); }); }); truthy(t68866) ? t68866 : ({ const Value t68864 = bri_36724; ({ const Value t68865[] = {Value(function(w4231, "", 1, {Value(reinterpret_cast<uint64_t>(s2_36732), 0)}, 2))}; invoke(t68864, NM(73), SITE(42495), t68865, uint32_t(1)); }); }); }); truthy(t68870) ? t68870 : ({ const bool t68869 = less(side8_36731, Value(0.0), 1); !t68869 ? Value(t68869) : ({ const Value t68867 = stops2_36726; ({ const Value t68868[] = {Value(function(w4232, "", 1, {Value(reinterpret_cast<uint64_t>(s2_36732), 0)}, 2))}; invoke(t68867, NM(73), SITE(42496), t68868, uint32_t(1)); }); }); }); }); truthy(t68873) ? t68873 : ({ const Value t68871 = town2_36725; ({ const Value t68872[] = {Value(function(w4233, "", 1, {Value(reinterpret_cast<uint64_t>(s2_36732), 0)}, 2))}; invoke(t68871, NM(73), SITE(42497), t68872, uint32_t(1)); }); }); }); truthy(t68879) ? t68879 : Value(less(({ const Value t68878 = ({ Value t68875; t68875 = ({ const Value t68876 = get(sc_36719, NM(271), SITE(42498)); if (t68876.none()) goto L68874; ({ const Value t68877[] = {s2_36732->v, side8_36731}; invoke(t68876, NM(1500), SITE(42499), t68877, uint32_t(2)); }); }); L68874: t68875; }); truthy(t68878) ? t68878 : Value(0.0); }), Value(0.0), 1)); }); truthy(t68881) ? t68881 : ({ const Value t68880[] = {keep4_36730, s2_36732->v, Value(D11_36739), side8_36731}; call(G.held3_4242, undefined, t68880, uint32_t(4)); }); }))) {
continue;
}
Value p_36740 = ({ const Value t68882 = sc_36719; ({ const Value t68883[] = {s2_36732->v, out10_36720}; invoke(t68882, NM(178), SITE(42500), t68883, uint32_t(2)); }); }); Value o_36741 = add((less(side8_36731, Value(0.0), 0) ? get(p_36740, NM(1784), SITE(42501)) : get(p_36740, NM(1785), SITE(42502))), Value(D11_36739)); Value h4_36742 = ({ const Value t68884 = sc_36719; ({ const Value t68885[] = {p_36740, side8_36731, o_36741, s2_36732->v}; invoke(t68884, NM(1264), SITE(42503), t68885, uint32_t(4)); }); }); double hx7_36743 = (num(({ const Value t68886 = sc_36719; ({ const Value t68887[] = {({ const Value t68888 = sc_36719; ({ const Value t68889[] = {add(s2_36732->v, Value(2.0)), out10_36720}; invoke(t68888, NM(178), SITE(42504), t68889, uint32_t(2)); }); }), side8_36731, o_36741, add(s2_36732->v, Value(2.0))}; invoke(t68886, NM(1264), SITE(42505), t68887, uint32_t(4)); }); })) - num(h4_36742)); double hd_36744 = (num(({ const Value t68890 = sc_36719; ({ const Value t68891[] = {p_36740, side8_36731, add(o_36741, Value(2.0)), s2_36732->v}; invoke(t68890, NM(1264), SITE(42506), t68891, uint32_t(4)); }); })) - num(h4_36742)); double z_36745 = ((less(side8_36731, Value(0.0), 0) ? 36.0 : 49.0) + D11_36739);
if (truthy(({ const Value t68903 = ({ const bool t68900 = ((Jhypot(hx7_36743, hd_36744) > 1.6) || !equal(({ const Value t68892 = sc_36719; ({ const Value t68893[] = {s2_36732->v, ({ const Value t68894 = sc_36719; ({ const Value t68895[] = {p_36740, Value((num(side8_36731) * num(o_36741)))}; invoke(t68894, NM(1807), SITE(42507), t68895, uint32_t(2)); }); }), h4_36742}; invoke(t68892, NM(1592), SITE(42508), t68893, uint32_t(3)); }); }), null)); t68900 ? Value(t68900) : ({ const Value t68899 = ({ const bool t68896 = less(side8_36731, Value(0.0), 0); !t68896 ? Value(t68896) : lengthOf(rl2_36727, SITE(42509)); }); !truthy(t68899) ? t68899 : Value(less(({ const Value t68897 = get(sc_36719, NM(342), SITE(42510)); ({ const Value t68898[] = {rl2_36727, s2_36732->v, add(Value(30.0), o_36741)}; invoke(t68897, NM(530), SITE(42511), t68898, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t68903) ? t68903 : get(({ const Value t68901 = sc_36719; ({ const Value t68902[] = {s2_36732->v, Value(z_36745), h4_36742, side8_36731}; invoke(t68901, NM(1787), SITE(42512), t68902, uint32_t(4)); }); }), NM(586), SITE(42513)); }))) {
continue;
}
{ Box* m3_36752 = box(Value(0.0)); double M7_36753 = (1.0 + double(i32((num(f4228(Value(4.0), sd_36729, s2_36732, side8_36731)) * 2.4)) | i32(0.0)));
for (bool t68904 = false;; t68904 = true) { if (t68904) { m3_36752 = box(m3_36752->v); (m3_36752->v = Value((num(m3_36752->v) + 1.0)));
 } if (!less(m3_36752->v, Value(M7_36753), 0)) break;
(void)({ Value t68905 = s2_36732->v; double t68906 = (num(high4_36738) * (truthy(m3_36752->v) ? 0.45 : 1.0)); Value t68907 = Value(function(w4234, "", 1, {Value(reinterpret_cast<uint64_t>(m3_36752), 0), sd_36729, Value(reinterpret_cast<uint64_t>(s2_36732), 0), side8_36731}, 2)); f4199(sc_36719, out10_36720, p_36740, side8_36731, o_36741, num(t68905), z_36745, h4_36742, Value((hx7_36743 / 2.0)), Value((hd_36744 / 2.0)), t68906, null, t68907, num(m3_36752->v)); });
} }
}
} }
}
return undefined;
}
// function 130203
Value w4229(const Call& c) { (void)c;     Value q2_36747 = c[0]; 
return Value(equal(element(q2_36747, 0.0), TX(542)));
}
// f3 130478
Value f4281(Value c2_37122, double y02_37123, double y12_37124, double k0_37125, double k1_37126, Value H7_37111, double a2_37115, Value p_37102, Value v_37113, double y_37116) { 
return ({ const Value t69520 = H7_37111; ({ const Value t69521[] = {f4280((a2_37115 - k0_37125), y02_37123, p_37102, v_37113, y_37116), f4280((a2_37115 + k0_37125), y02_37123, p_37102, v_37113, y_37116), f4280((a2_37115 + k1_37126), y12_37124, p_37102, v_37113, y_37116), f4280((a2_37115 - k1_37126), y12_37124, p_37102, v_37113, y_37116), c2_37122, Value(3.0)}; invoke(t69520, NM(1749), SITE(42901), t69521, uint32_t(6)); }); });
}
// function 130494
Value w4287(const Call& c) { (void)c;   const Value X_37149 = c.fn->held_()[0]; const Value r4_37150 = c.fn->held_()[1];  Value q2_37154 = c[0]; 
return Value(({ double t69593 = std::fabs((num(X_37149) - num(get(q2_37154, NM(103), SITE(42972))))); less(Value(t69593), add(Value(60.0), r4_37150), 0); }));
}
// wet7 131896
double f4371(double y_37796, Value B14_37761) { Globals& G = *now_; 
return (less(get(B14_37761, NM(1830), SITE(43643)), Value(1.0), 1) ? 1.0 : (1.0 - (0.22 * (1.0 - num(({ const Value t70690[] = {Value(y_37796), Value(0.0), Value(1.6)}; call(G.ease_267, undefined, t70690, uint32_t(3)); }))))));
}
// tone3 131896
Value f4372(Value c2_37797, Value i_37798, double j_37799, double y_37800, Value B14_37761, double sd_37765) { Globals& G = *now_; 
return ({ const Value t70691[] = {c2_37797, Value(({ double t70695 = ({ double t70694 = (1.0 - (num(get(B14_37761, NM(1831), SITE(43644))) / 2.0)); (t70694 + ({ Value t70693 = get(B14_37761, NM(1831), SITE(43645)); (num(t70693) * num(({ const Value t70692[] = {Value(sd_37765), add(Value(1211.0), i_37798), Value(j_37799)}; call(G.hash_268, undefined, t70692, uint32_t(3)); }))); })); }); (t70695 * f4371(y_37800, B14_37761)); }))}; call(G.dim8_4340, undefined, t70691, uint32_t(2)); });
}
// function 134644
Value w4470(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_38462 = c.fn->held_()[0]; const Value out10_38461 = c.fn->held_()[1];  Value i_38589 = c[0]; Value X_38590 = c[1]; Value h4_38591 = c[2]; 
if (less(({ const Value t71899[] = {Value(0.0)}; call(h4_38591, undefined, t71899, uint32_t(1)); }), Value(0.62), 0)) {
{
Value o_38592 = (less(({ const Value t71903[] = {Value(1.0)}; call(h4_38591, undefined, t71903, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t71901 = add(L5_38462, Value(0.9)); add(t71901, Value((1.2 * num(({ const Value t71900[] = {Value(2.0)}; call(h4_38591, undefined, t71900, uint32_t(1)); }))))); }) : Value(((-2.5) + (1.0 * num(({ const Value t71902[] = {Value(2.0)}; call(h4_38591, undefined, t71902, uint32_t(1)); })))))); double r4_38593 = (0.3 + (0.3 * num(({ const Value t71904[] = {Value(3.0)}; call(h4_38591, undefined, t71904, uint32_t(1)); })))); Value x_38594 = add(X_38590, Value((9.0 * num(({ const Value t71905[] = {Value(4.0)}; call(h4_38591, undefined, t71905, uint32_t(1)); }))))); bool brick2_38595 = less(({ const Value t71906[] = {Value(5.0)}; call(h4_38591, undefined, t71906, uint32_t(1)); }), Value(0.5), 0);
(void)({ Value t71907 = listed({listed({x_38594, Value((num(o_38592) - r4_38593))}), listed({add(x_38594, Value((1.5 * r4_38593))), Value((num(o_38592) - (r4_38593 * 0.7)))}), listed({add(x_38594, Value((1.6 * r4_38593))), add(o_38592, Value(r4_38593))}), listed({Value((num(x_38594) - (0.2 * r4_38593))), add(o_38592, Value((r4_38593 * 0.8)))})}); f4459(t71907, listed({Value(66.0), Value(62.0), Value(58.0)}), 3.0, undefined, out10_38461); });
{ double k_38596 = 0.0;
for (; (k_38596 < 4.0); (k_38596 = (k_38596 + 1.0))) {
{
Value u_38597 = ({ Value t71909 = add(x_38594, Value(0.12)); add(t71909, Value(((double(i32(k_38596) & i32(1.0)) * r4_38593) * 0.72))); }); double g_38598 = ({ double t71910 = (num(o_38592) - (r4_38593 * 0.55)); (t71910 + ((double(i32(k_38596) >> (u32(1.0) & 31)) * r4_38593) * 0.68)); });
(void)({ Value t71913 = listed({listed({u_38597, Value(g_38598)}), listed({add(u_38597, Value((r4_38593 * 0.6))), Value((g_38598 + 0.03))}), listed({add(u_38597, Value((r4_38593 * 0.6))), Value((g_38598 + (r4_38593 * 0.5)))}), listed({u_38597, Value((g_38598 + (r4_38593 * 0.52)))})}); f4459(t71913, ({ const Value t71911[] = {(brick2_38595 ? listed({Value(152.0), Value(88.0), Value(64.0)}) : listed({Value(146.0), Value(138.0), Value(122.0)})), Value((less(({ const Value t71912[] = {Value(6.0), Value(k_38596)}; call(h4_38591, undefined, t71912, uint32_t(2)); }), Value(0.5), 0) ? 0.88 : 1.08))}; call(G.dim10_4378, undefined, t71911, uint32_t(2)); }), 4.0, undefined, out10_38461); });
}
} }
}
}
return undefined;
}
// function 137899
Value w4683(const Call& c) { (void)c;   Box* B14_39690 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double o_40007 = num(c.fn->held_()[1]);   
return Value((num(B14_39690->v) - o_40007));
}
// root 137932
Value f4687(Value s2_40062) { 
while (truthy(get(s2_40062, NM(176), SITE(46033)))) {
(void)(s2_40062 = get(s2_40062, NM(176), SITE(46034)));
}
return s2_40062;
}
// function 138699
Value w4784(const Call& c) { (void)c;   const Value c2_40625 = c.fn->held_()[0];  Value q2_40641 = c[0]; Value i_40642 = c[1]; 
return ({ const Value t75372 = c2_40625; const Value t75373 = element(t75372, (truthy(i_40642) ? TX(257) : TX(258))); ({ const Value t75374[] = {element(q2_40641, 0.0), element(q2_40641, 1.0)}; call(t75373, t75372, t75374, uint32_t(2)); }); });
}
// dice6 140710
double f4995(double X_42035, Value side8_42030, Value sd_41906, Value n3_42032, Value free4_41904, Value sc_41898, Value z_42031, Value w_41905) { Globals& G = *now_; 
double j_42036 = (std::floor((X_42035 / 260.0)) + (less(side8_42030, Value(0.0), 1) ? G.OTHER4_4676 : 0.0));
return ((((less(({ const Value t77644[] = {sd_41906, add(Value(1773.0), n3_42032), Value(j_42036)}; call(G.hash_268, undefined, t77644, uint32_t(3)); }), Value(0.9), 1) || less(f4980(Value(X_42035), TX(2251), w_41905), Value(0.6), 0)) || !truthy(({ const Value t77645[] = {Value(X_42035), Value(24.0)}; call(free4_41904, undefined, t77645, uint32_t(2)); }))) || less(({ const Value t77646 = get(sc_41898, NM(104), SITE(48255)); ({ const Value t77647[] = {Value(X_42035), z_42031}; invoke(t77646, NM(599), SITE(48256), t77647, uint32_t(2)); }); }), Value(0.6), 1)) ? 0.0 : (less(({ const Value t77643[] = {sd_41906, add(Value(1770.0), n3_42032), Value(j_42036)}; call(G.hash_268, undefined, t77643, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 2.0));
}
// uH 144310
Value f5095(Value p_42571, Value xH_42501, double kH_42500, double S44_42469, double yH_42502, double zH_42498, double TT_42471) { 
return listed({Value((num(add(xH_42501, Value((num(element(p_42571, 0.0)) * kH_42500)))) / S44_42469)), Value(((yH_42502 - ((num(element(p_42571, 2.0)) - zH_42498) * kH_42500)) / TT_42471))});
}
Value w5095(const Call& c) { (void)c; const Value xH_42501 = c.fn->held_()[0]; const double kH_42500 = num(c.fn->held_()[1]); const double S44_42469 = num(c.fn->held_()[2]); const double yH_42502 = num(c.fn->held_()[3]); const double zH_42498 = num(c.fn->held_()[4]); const double TT_42471 = num(c.fn->held_()[5]); return Value(f5095(c[0], xH_42501, kH_42500, S44_42469, yH_42502, zH_42498, TT_42471)); }
// function 145869
Value w5285(const Call& c) { Globals& G = *now_; (void)c;     Value e_43621 = c[0]; 
return Value(!truthy(({ const Value t80040 = G.SPECIAL_4787; ({ const Value t80041[] = {element(e_43621, 1.0)}; invoke(t80040, NM(84), SITE(49593), t80041, uint32_t(1)); }); })));
}
// function 155647
Value w5400(const Call& c) { (void)c;     Value g2_44570 = c[0]; 
return lengthOf(get(g2_44570, NM(1508), SITE(51002)), SITE(51003));
}
// pay 156435
bool f5434(Value o_44746, Value foe_44747, Value u_44748, Value damage_44749) { Globals& G = *now_; 
if ((({ Value t82385 = get(o_44746, NM(2033), SITE(51192)); equal(t82385, ({ 0.0; undefined; })); }) || less(get(o_44746, NM(502), SITE(51193)), Value(0.0), 1))) {
return false;
}
if (!truthy(get(o_44746, NM(2034), SITE(51194)))) {
{
(void)({ const Value t82386 = listed({null, null, null}); set(o_44746, NM(2034), t82386, SITE(51195)); t82386; });
(void)({ const Value t82387 = listed({Value((-9.0)), Value((-9.0)), Value((-9.0))}); set(o_44746, NM(2035), t82387, SITE(51196)); t82387; });
(void)({ const Value t82388 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(o_44746, NM(2036), t82388, SITE(51197)); t82388; });
}
}
double k_44750 = (-1.0); double old3_44751 = 0.0;
{ double i_44754 = 0.0;
for (; (i_44754 < 3.0); (i_44754 = (i_44754 + 1.0))) {
{
if ((equal(({ Value t82390 = get(o_44746, NM(2034), SITE(51198)); element(t82390, i_44754); }), foe_44747) && ({ double t82393 = ({ Value t82392 = G.T4_5198; (num(t82392) - num(({ Value t82391 = get(o_44746, NM(2035), SITE(51199)); element(t82391, i_44754); }))); }); (t82393 < G.ONCE2_5192); }))) {
(void)(k_44750 = i_44754);
}
if (({ Value t82396 = ({ Value t82394 = get(o_44746, NM(2035), SITE(51200)); element(t82394, i_44754); }); less(t82396, ({ Value t82395 = get(o_44746, NM(2035), SITE(51201)); element(t82395, old3_44751); }), 0); })) {
(void)(old3_44751 = i_44754);
}
}
} }
if ((k_44750 < 0.0)) {
{
(void)(k_44750 = old3_44751);
(void)({ Value t82398 = get(o_44746, NM(2034), SITE(51202)); ({ const Value t82397 = foe_44747; put(t82398, Value(k_44750), t82397); t82397; }); });
(void)({ Value t82400 = get(o_44746, NM(2035), SITE(51203)); double t82401 = k_44750; ({ const Value t82399 = G.T4_5198; put(t82400, Value(t82401), t82399); t82399; }); });
(void)({ Value t82403 = get(o_44746, NM(2036), SITE(51204)); ({ const double t82402 = 0.0; put(t82403, Value(k_44750), Value(t82402)); t82402; }); });
}
}
double x_44752 = ({ double t82410 = ({ Value t82408 = (equal(foe_44747, G.WALL6_5197) ? Value(G.MOST18_5191) : ({ const Value t82404 = get(o_44746, NM(3), SITE(51205)); truthy(t82404) ? t82404 : Value(G.MOST18_5191); })); Jmin(num(t82408), ({ double t82407 = (num(damage_44749) * num(({ const Value t82405[] = {u_44748}; call(G.lossOf_5193, undefined, t82405, uint32_t(1)); }))); (t82407 * num(({ const Value t82406 = get(o_44746, NM(211), SITE(51206)); truthy(t82406) ? t82406 : Value(1.0); }))); })); }); (t82410 * (truthy(({ const Value t82409[] = {o_44746, foe_44747}; call(G.tail3_5196, undefined, t82409, uint32_t(2)); })) ? G.STRUCK_5195 : 1.0)); }); Value had_44753 = ({ Value t82411 = get(o_44746, NM(2036), SITE(51207)); element(t82411, k_44750); });
if (less(Value(x_44752), had_44753, 2)) {
return false;
}
(void)({ Value t82413 = get(o_44746, NM(2036), SITE(51208)); ({ const double t82412 = x_44752; put(t82413, Value(k_44750), Value(t82412)); t82412; }); });
(void)({ const double t82414 = Jmax(0.0, num(add(Value((num(get(o_44746, NM(2033), SITE(51209))) - x_44752)), had_44753))); set(o_44746, NM(2033), Value(t82414), SITE(51210)); t82414; });
(void)({ const double t82416 = (num(add(({ const Value t82415 = get(o_44746, NM(2037), SITE(51211)); truthy(t82415) ? t82415 : Value(0.0); }), Value(x_44752))) - num(had_44753)); set(o_44746, NM(2037), Value(t82416), SITE(51212)); t82416; });
return equal(had_44753, Value(0.0));
}
// function 165017
Value w5522(const Call& c) { (void)c;   const Value fx2_45338 = c.fn->held_()[0]; const Value i_45349 = c.fn->held_()[1]; const Value fy2_45339 = c.fn->held_()[2];  Value j_45350 = c[0]; 
return glue({TX(2999), ({ const Value t83446 = add(fx2_45338, Value((num(i_45349) * 3.0))); ({ const Value t83447[] = {Value(1.0)}; invoke(t83446, NM(437), SITE(52114), t83447, uint32_t(1)); }); }), TX(2987), ({ const Value t83449 = Value(({ double t83448 = (num(fy2_45339) - 13.0); (t83448 + (num(j_45350) * 3.5)); })); ({ const Value t83450[] = {Value(1.0)}; invoke(t83449, NM(437), SITE(52115), t83450, uint32_t(1)); }); }), TX(3000), (truthy(Jmod(num(add(i_45349, j_45350)), 2.0)) ? TX(376) : TX(2892)), TX(3001)});
}
// function 171053
Value w5582(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_45498 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_45679 = c.fn->held_()[1]; Box* cap5_45509 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value q2_45682 = c.fn->held_()[3]; Box* cond2_45500 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value off3_45684 = c.fn->held_()[5];  Value e_45689 = c[0]; 
return ({ const Value t84139[] = {(truthy(({ Value t84144; t84144 = ({ const Value t84145 = get(e_45689, NM(391), SITE(52814)); if (t84145.none()) goto L84143; get(t84145, NM(292), SITE(52815)); }); L84143: t84144; })) ? TX(3126) : (truthy(({ Value t84141; t84141 = lengthOf(({ const Value t84142 = get(e_45689, NM(391), SITE(52811)); if (t84142.none()) goto L84140; get(t84142, NM(1072), SITE(52812)); }), SITE(52813)); L84140: t84141; })) ? TX(3127) : TX(3128))), listed({TX(3129), get(c2_45679, NM(80), SITE(52816)), get(e_45689, NM(80), SITE(52817))}), made(SHAPE(849), {Value((truthy(({ Value t84147; t84147 = ({ const Value t84148 = get(e_45689, NM(391), SITE(52818)); if (t84148.none()) goto L84146; get(t84148, NM(292), SITE(52819)); }); L84146: t84147; })) ? G.GASKETS_5658 : 0.0)), Value((truthy(({ Value t84150; t84150 = ({ const Value t84151 = get(e_45689, NM(391), SITE(52820)); if (t84151.none()) goto L84149; get(t84151, NM(292), SITE(52821)); }); L84149: t84150; })) ? 4.0 : 1.0)), Value(1.0), glue({({ const Value t84152[] = {get(q2_45682, NM(466), SITE(52822))}; call(cap5_45509->v, undefined, t84152, uint32_t(1)); }), TX(2834), (truthy(get(e_45689, NM(687), SITE(52824))) ? TX(3130) : ({ const Value t84153[] = {get(e_45689, NM(2135), SITE(52823))}; call(cond2_45500->v, undefined, t84153, uint32_t(1)); })), TX(2883)}), ({ const Value t84154 = off3_45684; truthy(t84154) ? t84154 : (truthy(get(c2_45679, NM(288), SITE(52825))) ? TX(3131) : TX(2)); })})}; call(ch2_45498->v, undefined, t84139, uint32_t(3)); });
}
// cheese2 172142
Value f5674(Value s2_45950, Value x_45951, Value D11_45897) { 
Value r4_45952 = get(get(x_45951, NM(116), SITE(53455)), NM(90), SITE(53456));
(void)({ const double t84791 = 0.0; set(get(x_45951, NM(116), SITE(53457)), NM(2210), Value(t84791), SITE(53458)); t84791; });
if (equal(r4_45952, ({ 0.0; undefined; }))) {
(void)({ const Value t84792 = D11_45897; ({ const Value t84793[] = {s2_45950, TX(3252)}; invoke(t84792, NM(742), SITE(53459), t84793, uint32_t(2)); }); });
} else {
if (less(r4_45952, Value(0.0), 1)) {
{
(void)({ const Value t84794 = D11_45897; ({ const Value t84795[] = {s2_45950, TX(3253), TX(3254)}; invoke(t84794, NM(1143), SITE(53460), t84795, uint32_t(3)); }); });
(void)({ const Value t84796 = D11_45897; ({ const Value t84797[] = {s2_45950, TX(3255), TX(3061)}; invoke(t84796, NM(742), SITE(53461), t84797, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t84798 = D11_45897; ({ const Value t84799[] = {s2_45950, Value((-18.0)), TX(3050)}; invoke(t84798, NM(1075), SITE(53462), t84799, uint32_t(3)); }); });
(void)({ const Value t84800 = D11_45897; ({ const Value t84801[] = {s2_45950, TX(3256), TX(3030)}; invoke(t84800, NM(742), SITE(53463), t84801, uint32_t(3)); }); });
}
}
}
return undefined;
}
// away3 172222
Value f5701(Value s2_46031, Value half6_46032, Value D11_45897, Value TRIPS_45919) { 
if ((!truthy(get(s2_46031, NM(2197), SITE(53636))) || ({ Value t84964 = ({ const Value t84962 = D11_45897; ({ const Value t84963[] = {s2_46031}; invoke(t84962, NM(1455), SITE(53637), t84963, uint32_t(1)); }); }); less(t84964, get(get(s2_46031, NM(2197), SITE(53638)), NM(81), SITE(53639)), 0); }))) {
return TX(2);
}
return element(element(TRIPS_45919, Jmod(({ Value t84966 = get(s2_46031, NM(678), SITE(53640)); (num(t84966) - std::ceil(({ Value t84965 = get(get(s2_46031, NM(2197), SITE(53641)), NM(81), SITE(53642)); (num(t84965) / num(get(D11_45897, NM(2209), SITE(53643)))); }))); }), 4.0)), half6_46032);
}
Value w5701(const Call& c) { (void)c; const Value D11_45897 = c.fn->held_()[0]; const Value TRIPS_45919 = c.fn->held_()[1]; return Value(f5701(c[0], c[1], D11_45897, TRIPS_45919)); }
// function 174496
Value w5870(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46640 = c[0]; 
return ({ const Value t86791 = get(get(G.GROUPS2_5758, NM(2265), SITE(55255)), NM(1508), SITE(55256)); ({ const Value t86792[] = {get(c2_46640, NM(495), SITE(55257))}; invoke(t86791, NM(443), SITE(55258), t86792, uint32_t(1)); }); });
}
// function 174533
Value w5876(const Call& c) { (void)c;     Value x_46659 = c[0]; 
return element(x_46659, 1.0);
}
// at19 176573
Value f6034(Value id_47266, Value P15_47230) { 
return element(get(P15_47230, NM(81), SITE(57547)), id_47266);
}
// bury 176668
Value f6073(Value m3_47331, double y_47332, Value f3_47333, double rot_47334, double sc_47335, Value p_47317, Value X_47320, Value g_47321, Value k_47319) { if (missing(rot_47334)) rot_47334 = 0.0; if (missing(sc_47335)) sc_47335 = 1.0; 
return ({ const Value t89344 = p_47317; ({ const Value t89345[] = {({ const Value t89346[] = {m3_47331}; call(X_47320, undefined, t89346, uint32_t(1)); }), add(g_47321, Value((y_47332 * num(k_47319)))), Value(function(w6074, "", 1, {f3_47333, Value(rot_47334), Value(sc_47335)}, 2))}; invoke(t89344, NM(81), SITE(57634), t89345, uint32_t(3)); }); });
}
// function 178138
Value w6189(const Call& c) { (void)c;   const Value p2_47753 = c.fn->held_()[0]; const double h4_47740 = num(c.fn->held_()[1]); const Value t_47742 = c.fn->held_()[2]; const Value d_47743 = c.fn->held_()[3];  const Value t90316 = listOf(c[0]); Value a2_47759 = element(t90316, 0.0); Value c2_47760 = element(t90316, 1.0); Value n3_47761 = c[1]; 
return ({ const Value t90317 = p2_47753; ({ const Value t90318[] = {a2_47759, Value((h4_47740 * 0.47)), Value(function(w6190, "", 1, {n3_47761, c2_47760, d_47743}, 2)), Value((std::sin(num(add(Value((num(t_47742) * 1.3)), n3_47761))) * 0.1))}; invoke(t90317, NM(664), SITE(58202), t90318, uint32_t(4)); }); });
}
// function 178161
Value w6194(const Call& c) { Globals& G = *now_; (void)c;     Value p4_47770 = c[0]; 
return ({ const Value t90348[] = {p4_47770, Value(0.1), TX(4381)}; call(G.spanner_2439, undefined, t90348, uint32_t(3)); });
}
// function 178373
Value w6197(const Call& c) { (void)c;     Value p2_47797 = c[0]; 
(void)({ const Value t90370 = p2_47797; ({ const Value t90371[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.13), TX(4383)}; invoke(t90370, NM(61), SITE(58255), t90371, uint32_t(5)); }); });
(void)({ const Value t90372 = p2_47797; ({ const Value t90373[] = {listed({listed({Value(0.0), Value(0.13)}), listed({Value(0.11), Value(0.06)}), listed({Value(0.22), Value(0.13)})}), TX(4384), Value(0.006)}; invoke(t90372, NM(117), SITE(58256), t90373, uint32_t(3)); }); });
(void)({ const Value t90374 = p2_47797; ({ const Value t90375[] = {Value(0.17), Value(0.085), Value(0.035), Value(0.035), TX(4377), Value(0.0)}; invoke(t90374, NM(61), SITE(58257), t90375, uint32_t(6)); }); });
(void)({ const Value t90376 = p2_47797; ({ const Value t90377[] = {TX(4385), Value(0.11), Value(0.02), Value(0.017), TX(4309)}; invoke(t90376, NM(174), SITE(58258), t90377, uint32_t(5)); }); });
return undefined;
}
// function 179637
Value w6297(const Call& c) { (void)c;     Value p2_48143 = c[0]; 
(void)({ const Value t91505 = p2_48143; ({ const Value t91506[] = {Value((-0.02)), Value((-0.02)), Value(0.46), Value(0.36), TX(4563)}; invoke(t91505, NM(61), SITE(58839), t91506, uint32_t(5)); }); });
(void)({ const Value t91507 = p2_48143; ({ const Value t91508[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.32), TX(4568), Value(0.0)}; invoke(t91507, NM(61), SITE(58840), t91508, uint32_t(6)); }); });
(void)({ const Value t91509 = p2_48143; ({ const Value t91510[] = {TX(4573), Value(0.26), Value(0.23), Value(0.06), TX(4284)}; invoke(t91509, NM(174), SITE(58841), t91510, uint32_t(5)); }); });
(void)({ const Value t91511 = p2_48143; ({ const Value t91512[] = {TX(4574), Value(0.26), Value(0.16), Value(0.04), TX(4550)}; invoke(t91511, NM(174), SITE(58842), t91512, uint32_t(5)); }); });
(void)({ const Value t91513 = p2_48143; ({ const Value t91514[] = {TX(4575), Value(0.21), Value(0.045), Value(0.034), TX(4550)}; invoke(t91513, NM(174), SITE(58843), t91514, uint32_t(5)); }); });
(void)({ const Value t91515 = p2_48143; ({ const Value t91516[] = {Value(0.03), Value(0.1), Value(0.1), Value(0.15), TX(4576), TX(4550), Value(0.0), Value(0.004)}; invoke(t91515, NM(61), SITE(58844), t91516, uint32_t(8)); }); });
(void)({ const Value t91517 = p2_48143; ({ const Value t91518[] = {Value(0.08), Value(0.19), Value(0.025), TX(4577), Value(0.0)}; invoke(t91517, NM(171), SITE(58845), t91518, uint32_t(5)); }); });
(void)({ const Value t91519 = p2_48143; ({ const Value t91520[] = {Value(0.045), Value(0.1), Value(0.07), Value(0.055), TX(4578), Value(0.0)}; invoke(t91519, NM(61), SITE(58846), t91520, uint32_t(6)); }); });
return undefined;
}
// function 180852
Value w6391(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48371 = c.fn->held_()[0]; const Value t2_48364 = c.fn->held_()[1]; const Value G22_48357 = c.fn->held_()[2]; const Value z_48363 = c.fn->held_()[3]; const Value P15_48356 = c.fn->held_()[4];  Value p_48377 = c[0]; 
if (less(t_48371, add(t2_48364, Value(0.7)), 1)) {
(void)({ const Value t92242[] = {p_48377, G22_48357}; call(G.wiper_6214, undefined, t92242, uint32_t(2)); });
}
if (less(t_48371, Value((num(get(z_48363, NM(174), SITE(59216))) - 1.5)), 1)) {
(void)({ const Value t92243 = p_48377; ({ const Value t92244[] = {Value((num(get(P15_48356, NM(117), SITE(59217))) - 0.5)), Value(1.06), Value(function(w6392, "", 1, {}, 2))}; invoke(t92243, NM(664), SITE(59218), t92244, uint32_t(3)); }); });
}
return undefined;
}
// function 181001
Value w6422(const Call& c) { Globals& G = *now_; (void)c;   const bool v_48480 = truthy(c.fn->held_()[0]); const Value G22_48479 = c.fn->held_()[1]; const Value t_48485 = c.fn->held_()[2];  Value p_48490 = c[0]; 
if (v_48480) {
(void)({ const Value t92390[] = {p_48490, Value((num(get(G22_48479, NM(2134), SITE(59343))) - 0.52)), ({ const Value t92391[] = {t_48485, Value(0.3), Value(4.0)}; call(G.S37_6195, undefined, t92391, uint32_t(3)); }), t_48485}; call(G.glitter_6226, undefined, t92390, uint32_t(4)); });
}
return undefined;
}
// view 181160
Value w6483(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48658 = c.fn->held_()[0]; const Value G22_48659 = c.fn->held_()[1];  Value t_48667 = c[0]; 
return (less(t_48667, Value(9.6), 0) ? listed({({ const Value t92675[] = {Value((num(get(P15_48658, NM(186), SITE(59546))) - 0.4)), Value((num(get(P15_48658, NM(186), SITE(59547))) - 0.1)), ({ const Value t92676[] = {t_48667, Value(1.0), Value(3.0)}; call(G.S37_6195, undefined, t92676, uint32_t(3)); })}; call(G.mix24_6190, undefined, t92675, uint32_t(3)); }), Value(1.15), Value(1.35)}) : listed({add(get(G22_48659, NM(394), SITE(59548)), Value(0.2)), Value(0.9), Value(3.4)}));
}
// function 181748
Value w6615(const Call& c) { (void)c;   const bool gas_49165 = truthy(c.fn->held_()[0]);  Value p2_49173 = c[0]; 
if (gas_49165) {
{
(void)({ const Value t93608 = p2_49173; ({ const Value t93609[] = {Value((-0.28)), Value((-0.07)), Value(0.5), Value(0.14), ({ const Value t93610 = p2_49173; ({ const Value t93611[] = {Value(0.0), Value((-0.07)), Value(0.0), Value(0.07), listed({Value(0.0), TX(4818)}), listed({Value(0.6), TX(1938)}), listed({Value(1.0), TX(4819)})}; invoke(t93610, NM(127), SITE(60103), t93611, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t93608, NM(61), SITE(60104), t93609, uint32_t(7)); }); });
(void)({ const Value t93612 = p2_49173; ({ const Value t93613[] = {Value(0.22), Value((-0.025)), Value(0.07), Value(0.05), TX(4147)}; invoke(t93612, NM(61), SITE(60105), t93613, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t93614 = p2_49173; ({ const Value t93615[] = {Value((-0.09)), Value((-0.05)), Value(0.18), Value(0.1), TX(1833), Value(1.0), Value(0.015)}; invoke(t93614, NM(61), SITE(60106), t93615, uint32_t(7)); }); });
(void)({ const Value t93616 = p2_49173; ({ const Value t93617[] = {Value(0.03), Value(0.005), Value(0.03), TX(794)}; invoke(t93616, NM(171), SITE(60107), t93617, uint32_t(4)); }); });
(void)({ const Value t93618 = p2_49173; ({ const Value t93619[] = {TX(4821), Value(0.0), TX(4284), Value(0.014)}; invoke(t93618, NM(550), SITE(60108), t93619, uint32_t(4)); }); });
}
}
return undefined;
}
// view 184496
Value w6722(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_49635 = c.fn->held_()[0]; const Value a2_49637 = c.fn->held_()[1];  Value t_49644 = c[0]; 
return listed({Value((num(add(add(get(G22_49635, NM(394), SITE(60737)), a2_49637), Value(1.4))) / 2.0)), ({ const Value t94454[] = {Value(1.5), Value(1.2), ({ const Value t94455[] = {t_49644, Value(2.0), Value(5.0)}; call(G.S42_6365, undefined, t94455, uint32_t(3)); })}; call(G.mix30_6362, undefined, t94454, uint32_t(3)); }), Value(1.12)});
}
// function 184850
Value w6762(const Call& c) { (void)c;   const Value f3_49787 = c.fn->held_()[0];  Value c3_49790 = c[0]; 
return Value(({ Value t94683 = get(c3_49790, NM(495), SITE(60922)); equal(t94683, get(get(f3_49787, NM(550), SITE(60923)), NM(495), SITE(60924))); }));
}
// function 191621
Value w6806(const Call& c) { (void)c;   const Value o_49996 = c.fn->held_()[0];  Value q3_49997 = c[0]; 
return Value(({ Value t95190 = get(get(q3_49997, NM(425), SITE(61283)), NM(91), SITE(61284)); equal(t95190, get(get(o_49996, NM(425), SITE(61285)), NM(91), SITE(61286))); }));
}
// function 193527
Value w6819(const Call& c) { Globals& G = *now_; (void)c;     const Value t95348 = listOf(c[0]); Value k_50036 = element(t95348, 0.0); Value v_50037 = element(t95348, 1.0); 
return ({ const Value t95349 = G.host4_6744; ({ const Value t95350[] = {TX(3009), made(SHAPE(1209), {k_50036, v_50037})}; invoke(t95349, NM(2528), SITE(61475), t95350, uint32_t(2)); }); });
}
// fuelOn 196103
Value f6871() { Globals& G = *now_; 
if ((less(get(get(G.host4_6744, NM(219), SITE(62404)), NM(2585), SITE(62405)), Value(0.0), 2) && less(get(get(G.host4_6744, NM(219), SITE(62406)), NM(1991), SITE(62407)), Value(2.0), 0))) {
return ({ const Value t96220 = G.host4_6744; ({ const Value t96221[] = {TX(54), made(SHAPE(1226), {Value(Jmin(10.0, num(get(get(get(G.S43_6763, NM(1137), SITE(62408)), NM(775), SITE(62409)), NM(130), SITE(62410)))))})}; invoke(t96220, NM(2528), SITE(62411), t96221, uint32_t(2)); }); });
}
(void)({ Value t96224 = G.tour_7081; ({ const bool t96223 = ({ const bool t96222 = true; set(G.tour_7081, NM(2586), Value(t96222), SITE(62412)); t96222; }); set(t96224, NM(774), Value(t96223), SITE(62413)); t96223; }); });
(void)({ const Value t96225[] = {Value(15.0)}; call(G.buzz_6802, undefined, t96225, uint32_t(1)); });
if (less(get(G.HUD_71, NM(551), SITE(62414)), Value(2.0), 1)) {
{
(void)({ const Value t96226 = get(G.body2_6737, NM(18), SITE(62415)); ({ const Value t96227[] = {TX(3231)}; invoke(t96226, NM(307), SITE(62416), t96227, uint32_t(1)); }); });
(void)({ const Value t96228[] = {G.tellT_7083}; call(global(NM(1327), SITE(62417)), undefined, t96228, uint32_t(1)); });
(void)(G.tellT_7083 = ({ const Value t96229[] = {Value(function(w6872, "", 0, {}, 2)), Value(2200.0)}; call(global(NM(223), SITE(62418)), undefined, t96229, uint32_t(2)); }));
}
}
return undefined;
}
// placeOn 196137
Value f6874() { Globals& G = *now_; 
if (truthy(get(G.tour_7081, NM(2529), SITE(62431)))) {
return undefined;
}
if (truthy(({ const bool t96246 = equal(get(G.S43_6763, NM(603), SITE(62432)), TX(3062)); !t96246 ? Value(t96246) : get(G.tour_7081, NM(143), SITE(62433)); }))) {
{
(void)({ const Value t96247 = get(G.tour_7081, NM(1083), SITE(62434)); invoke(t96247, NM(715), SITE(62435), nullptr, uint32_t(0)); });
return ({ const Value t96248[] = {Value(10.0)}; call(G.buzz_6802, undefined, t96248, uint32_t(1)); });
}
}
if (truthy(({ const bool t96249 = equal(get(G.S43_6763, NM(603), SITE(62436)), TX(3062)); !t96249 ? Value(t96249) : get(G.tour_7081, NM(2587), SITE(62437)); }))) {
{
(void)({ const Value t96250[] = {G.holdOut_7084}; call(global(NM(1327), SITE(62438)), undefined, t96250, uint32_t(1)); });
(void)(G.holdOut_7084 = ({ const Value t96251[] = {Value(function(w6875, "", 0, {}, 2)), Value(450.0)}; call(global(NM(223), SITE(62439)), undefined, t96251, uint32_t(2)); }));
return undefined;
}
}
(void)f6871();
return undefined;
}
// send 197462
Value w6907(const Call& c) { Globals& G = *now_; (void)c;     Value k_50371 = c[0]; Value v_50372 = c[1]; 
return ({ const Value t97301 = G.host4_6744; ({ const Value t97302[] = {TX(3009), made(SHAPE(1209), {k_50371, v_50372})}; invoke(t97301, NM(2528), SITE(63654), t97302, uint32_t(2)); }); });
}
// still 936
Value w7063(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50809 = c[0]; 
return Value((equal(c2_50809, get(G.C_30, NM(211), SITE(64954))) ? (1.0 - (num(get(G.EYE_113, NM(220), SITE(64953))) * 0.3)) : 1.0));
}
// function 1060
Value w7091(const Call& c) { Globals& G = *now_; (void)c;   const Value x_50874 = c.fn->held_()[0]; const Value G22_50854 = c.fn->held_()[1]; const double cw_50900 = num(c.fn->held_()[2]); const Value more8_50905 = c.fn->held_()[3]; const double y2_50899 = num(c.fn->held_()[4]); const Value h4_50852 = c.fn->held_()[5]; const double fz_50901 = num(c.fn->held_()[6]); const Value grey2_50858 = c.fn->held_()[7];  Value q2_50908 = c[0]; Value i_50909 = c[1]; 
return ({ const Value t98916[] = {x_50874, q2_50908, add(add(get(G22_50854, NM(7), SITE(65250)), Value(cw_50900)), Value(6.0)), Value((truthy(({ const bool t98917 = less(lengthOf(more8_50905, SITE(65251)), Value(2.0), 0); t98917 ? Value(t98917) : i_50909; })) ? y2_50899 : (num(h4_50852) - 70.0))), Value(fz_50901), grey2_50858}; call(G.figure_105, undefined, t98916, uint32_t(6)); });
}
// back 1999
Value w7199(const Call& c) { (void)c;   const Value TAU90_51228 = c.fn->held_()[0];  Value p_51523 = c[0]; Value S44_51524 = c[1]; Value D11_51525 = c[2]; 
Value x_51526 = get(p_51523, NM(7), SITE(66219)); Value W9_51527 = TX(2780);
(void)({ const Value t100279 = p_51523; ({ const Value t100280[] = {row({-150.0, -46.0, -128.0, -78.0, 128.0, -78.0, 150.0, -46.0, 150.0, 76.0, 138.0, 90.0, -138.0, 90.0, -150.0, 76.0}), listed({Value(26.0), Value(30.0), Value(30.0), Value(26.0), Value(10.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t100281 = p_51523; ({ const Value t100282[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(5710), TX(5711), TX(5712)}; invoke(t100281, NM(335), SITE(66220), t100282, uint32_t(7)); }); }), TX(5713), Value(1.4)}; invoke(t100279, NM(581), SITE(66221), t100280, uint32_t(5)); }); });
(void)({ const Value t100283 = p_51523; ({ const Value t100284[] = {row({-142.0, -40.0, -124.0, -67.0, 124.0, -67.0, 142.0, -40.0, 142.0, 70.0, 133.0, 81.0, -133.0, 81.0, -142.0, 70.0}), listed({Value(20.0), Value(24.0), Value(24.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5714), TX(5715), Value(1.0)}; invoke(t100283, NM(581), SITE(66222), t100284, uint32_t(5)); }); });
for (Walk t100285(listed({Value((-1.0)), Value(1.0)})); t100285.next();) { Value m3_51528 = t100285.now();
{
(void)({ const Value t100286 = p_51523; ({ const Value t100287[] = {Value(((num(m3_51528) * 108.0) - 27.0)), Value((-46.0)), Value(54.0), Value(106.0), Value(7.0), TX(5716), TX(5717), Value(1.0)}; invoke(t100286, NM(476), SITE(66223), t100287, uint32_t(8)); }); });
{ double i_51529 = 0.0;
for (; (i_51529 < 3.0); (i_51529 = (i_51529 + 1.0))) {
{
double Y_51530 = ((-30.0) + (i_51529 * 37.0));
(void)({ const Value t100289 = p_51523; ({ const Value t100290[] = {Value(((num(m3_51528) * 141.0) - 6.0)), Value((Y_51530 - 11.0)), Value(12.0), Value(22.0), Value(4.0), ({ const Value t100291 = p_51523; ({ const Value t100292[] = {Value(((num(m3_51528) * 141.0) - 6.0)), Value(0.0), Value(((num(m3_51528) * 141.0) + 6.0)), Value(0.0), TX(5718), TX(5719), TX(4535)}; invoke(t100291, NM(335), SITE(66224), t100292, uint32_t(7)); }); }), TX(5720), Value(0.8)}; invoke(t100289, NM(476), SITE(66225), t100290, uint32_t(8)); }); });
(void)({ const Value t100293 = p_51523; ({ const Value t100294[] = {Value((num(m3_51528) * 141.0)), Value(Y_51530), Value(5.4), TX(676)}; invoke(t100293, NM(349), SITE(66226), t100294, uint32_t(4)); }); });
(void)({ const Value t100295 = p_51523; ({ const Value t100296[] = {Value((num(m3_51528) * 141.0)), Value(Y_51530), Value(4.6), Value(1.0), TX(5721)}; invoke(t100295, NM(48), SITE(66227), t100296, uint32_t(5)); }); });
(void)({ const Value t100297 = p_51523; ({ const Value t100298[] = {TX(5719), Value(1.1), Value((num(m3_51528) * 141.0)), Value(Y_51530), Value(((num(m3_51528) * 141.0) + 2.0)), Value((Y_51530 - 3.6))}; invoke(t100297, NM(49), SITE(66228), t100298, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t100299 = p_51523; ({ const Value t100300[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(676)}; invoke(t100299, NM(349), SITE(66229), t100300, uint32_t(4)); }); });
{ double i_51531 = 0.0;
for (; (i_51531 < 150.0); (i_51531 = (i_51531 + 1.0))) {
{
double a2_51532 = ((i_51531 * num(TAU90_51228)) / 150.0); double c2_51533 = std::cos(a2_51532); double s2_51534 = std::sin(a2_51532);
(void)({ const Value t100302 = p_51523; ({ const Value t100303[] = {(truthy(Jmod(i_51531, 2.0)) ? TX(5722) : TX(5685)), Value(1.6), Value((c2_51533 * 92.0)), Value(((-2.0) + (s2_51534 * 92.0))), Value((c2_51533 * 96.4)), Value(((-2.0) + (s2_51534 * 96.4)))}; invoke(t100302, NM(49), SITE(66230), t100303, uint32_t(6)); }); });
}
} }
(void)({ const Value t100304 = p_51523; ({ const Value t100305[] = {Value(0.0), Value((-2.0)), Value(91.0), Value(1.2), TX(5723)}; invoke(t100304, NM(48), SITE(66231), t100305, uint32_t(5)); }); });
(void)({ const Value t100306 = p_51523; ({ const Value t100307[] = {Value(0.0), Value((-2.0)), Value(90.0), (truthy(get(x_51526, NM(44), SITE(66233))) ? ({ const Value t100308 = p_51523; ({ const Value t100309[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5527), TX(5724)}; invoke(t100308, NM(335), SITE(66232), t100309, uint32_t(6)); }); }) : TX(5725))}; invoke(t100306, NM(349), SITE(66234), t100307, uint32_t(4)); }); });
(void)({ const Value t100310 = p_51523; ({ const Value t100311[] = {Value(0.0), Value((-2.0)), Value(82.0), TX(834), TX(5726)}; invoke(t100310, NM(914), SITE(66235), t100311, uint32_t(5)); }); });
(void)({ const Value t100312 = p_51523; ({ const Value t100313[] = {S44_51524, get(S44_51524, NM(24), SITE(66236)), get(S44_51524, NM(130), SITE(66237)), Value(78.0), Value(3.4), TX(5727)}; invoke(t100312, NM(1112), SITE(66238), t100313, uint32_t(6)); }); });
(void)({ const Value t100314 = p_51523; ({ const Value t100315[] = {S44_51524, Value(79.0), made(SHAPE(1295), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W9_51527, TX(5728), W9_51527}), TX(5729)})}; invoke(t100314, NM(2733), SITE(66239), t100315, uint32_t(3)); }); });
(void)({ const Value t100316 = p_51523; ({ const Value t100317[] = {S44_51524, Value(60.0), Value(10.6), W9_51527, made(SHAPE(1312), {made(SHAPE(1269), {Value(0.8), Value(0.17), Value(0.35)}), TX(5649), Value(1000.0)})}; invoke(t100316, NM(2734), SITE(66240), t100317, uint32_t(5)); }); });
(void)({ const Value t100318 = p_51523; ({ const Value t100319[] = {TX(5532), Value(0.0), Value(21.0), Value(8.0), TX(5730), made(SHAPE(1313), {Value(700.0)})}; invoke(t100318, NM(440), SITE(66241), t100319, uint32_t(6)); }); });
(void)({ const Value t100320 = p_51523; ({ const Value t100321[] = {add(TX(5534), get(S44_51524, NM(2735), SITE(66242))), Value(0.0), Value(30.0), Value(6.6), TX(5728), made(SHAPE(185), {Value(5.4)})}; invoke(t100320, NM(440), SITE(66243), t100321, uint32_t(6)); }); });
return undefined;
}
// max 2235
Value w7211(const Call& c) { (void)c;     Value r4_51632 = c[0]; 
return Value((std::ceil(((num(r4_51632) * 1.05) / 1000.0)) * 1000.0));
}
// live 2806
Value w7259(const Call& c) { (void)c; Value self = c.self;  const Value clk2_51218 = c.fn->held_()[0]; const Value clamp64_51220 = c.fn->held_()[1]; const Value fuel2_51224 = c.fn->held_()[2]; const Value SOFT11_51236 = c.fn->held_()[3]; const Value U2_51229 = c.fn->held_()[4];  Value p_51980 = c[0]; Value S44_51981 = c[1]; Value D11_51982 = c[2]; Value v_51983 = c[3]; 
Value t_51984 = get(v_51983, NM(174), SITE(66919)); Value O2_51985 = TX(5944); const Value t101470 = listOf(get(self, NM(207), SITE(66920))); Value l_51986 = element(t101470, 0.0); Value m3_51987 = element(t101470, 1.0); Value q2_51988 = element(t101470, 2.0); const Value t101471 = listOf(get(self, NM(329), SITE(66921))); Value a2_51989 = element(t101471, 0.0); Value b_51990 = element(t101471, 1.0); Value r4_51991 = element(t101471, 2.0);
(void)({ const Value t101477 = listed({listed({TX(5833), ({ const Value t101472 = get(v_51983, NM(220), SITE(66922)); !truthy(t101472) ? t101472 : Value(!truthy(get(t_51984, NM(2532), SITE(66923)))); })}), listed({TX(5833), ({ const Value t101475 = ({ const Value t101473 = get(v_51983, NM(220), SITE(66924)); !truthy(t101473) ? t101473 : get(t_51984, NM(2532), SITE(66925)); }); !truthy(t101475) ? t101475 : Value(less(({ const Value t101474 = get(t_51984, NM(2695), SITE(66926)); truthy(t101474) ? t101474 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t101476 = get(v_51983, NM(220), SITE(66927)); !truthy(t101476) ? t101476 : Value(!!truthy(get(t_51984, NM(2696), SITE(66928)))); })})}); ({ const Value t101478[] = {Value(function(w7260, "", 2, {p_51980, l_51986, m3_51987}, 2))}; invoke(t101477, NM(21), SITE(66929), t101478, uint32_t(1)); }); });
(void)({ Value t101479 = get(v_51983, NM(1110), SITE(66930)); double t101480 = (num(a2_51989) - 1.0); f7152(p_51980, t101479, Value(t101480), add(b_51990, Value(18.0)), 9.0, 3.0, undefined, undefined, SOFT11_51236); });
(void)({ Value t101483 = get(v_51983, NM(38), SITE(66931)); f7152(p_51980, t101483, Value(0.0), Value(21.0), 14.0, 1.0, ({ const Value t101481 = v_51983; ({ const Value t101482[] = {TX(5515), TX(5945)}; invoke(t101481, NM(190), SITE(66932), t101482, uint32_t(2)); }); }), undefined, SOFT11_51236); });
(void)({ const Value t101484 = p_51980; ({ const Value t101485[] = {l_51986, m3_51987, ({ const Value t101486[] = {Value((218.0 - (76.0 * num(({ const Value t101487[] = {({ const Value t101488[] = {t_51984, D11_51982}; call(fuel2_51224, undefined, t101488, uint32_t(2)); }), Value((-0.02)), Value(1.02)}; call(clamp64_51220, undefined, t101487, uint32_t(3)); })))))}; call(clk2_51218, undefined, t101486, uint32_t(1)); }), TX(5537), Value((num(q2_51988) - 5.0)), Value(3.4), O2_51985, Value(10.0)}; invoke(t101484, NM(1512), SITE(66933), t101485, uint32_t(8)); }); });
(void)({ const Value t101489 = p_51980; ({ const Value t101490[] = {l_51986, m3_51987, Value(6.4), TX(5946)}; invoke(t101489, NM(349), SITE(66934), t101490, uint32_t(4)); }); });
(void)({ const Value t101491 = p_51980; ({ const Value t101492[] = {l_51986, m3_51987, Value(6.4), Value(0.8), TX(5947)}; invoke(t101491, NM(48), SITE(66935), t101492, uint32_t(5)); }); });
for (Walk t101493(listed({listed({a2_51989, b_51990, ({ const Value t101495[] = {Value(((-162.0) + (290.0 * num(f7157(v_51983, Value(200.0), clamp64_51220, U2_51229)))))}; call(clk2_51218, undefined, t101495, uint32_t(1)); }), Value((num(r4_51991) - 5.0))}), listed({Value(0.0), Value((-4.0)), ({ const Value t101496 = p_51980; ({ const Value t101497[] = {S44_51981, get(v_51983, NM(0), SITE(66936))}; invoke(t101496, NM(1502), SITE(66937), t101497, uint32_t(2)); }); }), Value(66.0)})})); t101493.next();) { const Value t101494 = listOf(t101493.now()); Value X_51995 = element(t101494, 0.0); Value y_51996 = element(t101494, 1.0); Value w_51997 = element(t101494, 2.0); Value n3_51998 = element(t101494, 3.0);
{
(void)({ const Value t101498 = p_51980; ({ const Value t101499[] = {X_51995, y_51996, w_51997, TX(5537), n3_51998, Value(4.6), O2_51985, Value(16.0)}; invoke(t101498, NM(1512), SITE(66938), t101499, uint32_t(8)); }); });
(void)({ const Value t101500 = p_51980; ({ const Value t101501[] = {X_51995, y_51996, Value(8.4), TX(5946)}; invoke(t101500, NM(349), SITE(66939), t101501, uint32_t(4)); }); });
(void)({ const Value t101502 = p_51980; ({ const Value t101503[] = {X_51995, y_51996, Value(8.4), Value(1.0), TX(5947)}; invoke(t101502, NM(48), SITE(66940), t101503, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3333
Value w7307(const Call& c) { (void)c;   const Value clk2_51218 = c.fn->held_()[0]; const Value p_52316 = c.fn->held_()[1]; const Value W9_52319 = c.fn->held_()[2]; const Value st6_52320 = c.fn->held_()[3];  const Value t102303 = listOf(c[0]); Value X_52323 = element(t102303, 0.0); Value y_52324 = element(t102303, 1.0); Value a2_52325 = element(t102303, 2.0); Value b_52326 = element(t102303, 3.0); Value i_52327 = c[1]; 
{ double k_52328 = 0.0;
for (; (k_52328 <= 4.0); (k_52328 = (k_52328 + 1.0))) {
{
Value w_52329 = ({ const Value t102305[] = {Value(((-56.0) + (k_52328 * 28.0)))}; call(clk2_51218, undefined, t102305, uint32_t(1)); }); double c2_52330 = std::cos(num(w_52329)); double s2_52331 = std::sin(num(w_52329));
(void)({ const Value t102306 = p_52316; ({ const Value t102307[] = {W9_52319, Value((truthy(Jmod(k_52328, 2.0)) ? 1.0 : 2.2)), add(X_52323, Value((c2_52330 * 22.0))), add(y_52324, Value((s2_52331 * 22.0))), add(X_52323, Value((c2_52330 * 17.0))), add(y_52324, Value((s2_52331 * 17.0)))}; invoke(t102306, NM(49), SITE(67394), t102307, uint32_t(6)); }); });
}
} }
(void)({ const Value t102308 = p_52316; ({ const Value t102309[] = {a2_52325, Value((num(X_52323) - 15.0)), Value((num(y_52324) - 3.0)), Value(6.4), W9_52319, st6_52320}; invoke(t102308, NM(2732), SITE(67395), t102309, uint32_t(6)); }); });
(void)({ const Value t102310 = p_52316; ({ const Value t102311[] = {b_52326, add(X_52323, Value(15.0)), Value((num(y_52324) - 3.0)), Value(6.4), W9_52319, st6_52320}; invoke(t102310, NM(2732), SITE(67396), t102311, uint32_t(6)); }); });
(void)({ const Value t102312 = p_52316; ({ const Value t102313[] = {element(listed({TX(5491), TX(5492), TX(4146)}), i_52327), X_52323, add(y_52324, Value(13.0)), Value(5.8), TX(6067), made(SHAPE(1299), {Value(26.0)})}; invoke(t102312, NM(440), SITE(67397), t102313, uint32_t(6)); }); });
return undefined;
}
// function 4702
Value w7388(const Call& c) { (void)c;   const Value g_52855 = c.fn->held_()[0];  Value s2_52856 = c[0]; 
return ({ const Value t103342 = g_52855; ({ Arr* t103343 = array(1); spread(t103343, s2_52856); const Value t103343r = invoke(t103342, NM(45), SITE(68048), t103343->a, uint32_t(t103343->n)); keep(t103343); t103343r; }); });
}
// crackle 4742
Value w7395(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_52894 = c[0]; Value t_52895 = c[1]; Value w_52896 = c[2]; Value h4_52897 = c[3]; Value c2_52898 = c[4]; 
Value x_52899 = get(self, NM(7), SITE(68074));
Box* s2_52900 = box(Value(11.0));

(void)({ const Value t103387 = x_52899; invoke(t103387, NM(35), SITE(68075), nullptr, uint32_t(0)); });
(void)({ const Value t103388 = x_52899; invoke(t103388, NM(121), SITE(68076), nullptr, uint32_t(0)); });
(void)({ const Value t103389 = c2_52898; set(x_52899, NM(27), t103389, SITE(68077)); t103389; });
{ double i_52902 = 0.0;
for (; ({ double t103391 = i_52902; (t103391 < ((num(w_52896) * num(h4_52897)) / 9.0)); }); (i_52902 = (i_52902 + 1.0))) {
(void)({ const Value t103392 = x_52899; ({ const Value t103393[] = {add(l_52894, Value((f7396(s2_52900) * num(w_52896)))), add(t_52895, Value((f7396(s2_52900) * num(h4_52897)))), Value(0.7), Value(0.7)}; invoke(t103392, NM(46), SITE(68078), t103393, uint32_t(4)); }); });
} }
(void)({ const Value t103394 = x_52899; invoke(t103394, NM(40), SITE(68079), nullptr, uint32_t(0)); });
return undefined;
}
// pos 5274
Value w7465(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53217 = c[0]; Value r4_53218 = c[1]; 
return listed({({ const Value t104207 = self; ({ const Value t104208[] = {({ const Value t104209[] = {Value((num(r4_53218) / num(get(S44_53217, NM(130), SITE(68614)))))}; call(G.clamp2_136, undefined, t104209, uint32_t(1)); })}; invoke(t104207, NM(477), SITE(68615), t104208, uint32_t(1)); }); }), Value((-52.0)), Value(0.0), Value((-1.0))});
}
// arc 6188
Value w7526(const Call& c) { (void)c;     Value p_53598 = c[0]; Value S44_53599 = c[1]; Value col_53600 = c[2]; 
{ double i_53601 = 0.0;
for (; (i_53601 < 50.0); (i_53601 = (i_53601 + 1.0))) {
{
Value c2_53602 = ({ const Value t105583[] = {Value(({ double t105584 = ((i_53601 + 0.5) / 50.0); (t105584 * num(get(S44_53599, NM(130), SITE(69473)))); }))}; call(col_53600, undefined, t105583, uint32_t(1)); });
if (truthy(c2_53602)) {
(void)({ const Value t105585 = p_53598; ({ const Value t105586[] = {Value(0.0), Value(21.0), Value(87.5), Value(17.0), c2_53602, add(({ const Value t105587 = p_53598; ({ const Value t105588[] = {S44_53599, Value(({ double t105589 = (i_53601 / 50.0); (t105589 * num(get(S44_53599, NM(130), SITE(69474)))); }))}; invoke(t105587, NM(1502), SITE(69475), t105588, uint32_t(2)); }); }), Value(0.008)), Value((num(({ const Value t105590 = p_53598; ({ const Value t105591[] = {S44_53599, Value(({ double t105592 = ((i_53601 + 1.0) / 50.0); (t105592 * num(get(S44_53599, NM(130), SITE(69476)))); }))}; invoke(t105590, NM(1502), SITE(69477), t105591, uint32_t(2)); }); })) - 0.012))}; invoke(t105585, NM(48), SITE(69478), t105586, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// back 6400
Value w7551(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53695 = c[0]; Value S44_53696 = c[1]; 
(void)({ const Value t105871 = p_53695; ({ const Value t105872[] = {row({-150.0, -60.0, -132.0, -99.0, 132.0, -99.0, 150.0, -60.0, 150.0, 99.0, -150.0, 99.0}), Value(12.0), TX(5597), TX(5883), Value(1.4)}; invoke(t105871, NM(581), SITE(69667), t105872, uint32_t(5)); }); });
(void)({ const Value t105873 = p_53695; ({ const Value t105874[] = {Value((-140.0)), Value((-88.0)), Value(280.0), Value(178.0), Value(6.0), TX(6561), TX(6562)}; invoke(t105873, NM(476), SITE(69668), t105874, uint32_t(7)); }); });
(void)({ const Value t105875[] = {Value(46.0), Value(function(w7552, "", 2, {p_53695, S44_53696, self}, 2))}; call(G.rowOf_175, undefined, t105875, uint32_t(2)); });
Value x_53697 = get(p_53695, NM(7), SITE(69669));
(void)({ const Value t105876 = TX(5497); set(x_53697, NM(289), t105876, SITE(69670)); t105876; });
(void)({ const double t105877 = 1.8; set(x_53697, NM(290), Value(t105877), SITE(69671)); t105877; });
(void)({ const Value t105878 = x_53697; invoke(t105878, NM(119), SITE(69672), nullptr, uint32_t(0)); });
double R6_53698 = ({ Value t105879 = get(S44_53696, NM(24), SITE(69673)); (num(t105879) / num(get(S44_53696, NM(130), SITE(69674)))); });
(void)({ const Value t105880 = x_53697; ({ const Value t105881[] = {({ const Value t105882 = self; ({ const Value t105883[] = {Value(R6_53698)}; invoke(t105882, NM(477), SITE(69675), t105883, uint32_t(1)); }); }), Value(20.0)}; invoke(t105880, NM(326), SITE(69676), t105881, uint32_t(2)); }); });
{ double i_53703 = 0.0;
for (; (i_53703 <= 12.0); (i_53703 = (i_53703 + 1.0))) {
{
Value f3_53704 = ({ const Value t105885[] = {Value(R6_53698), Value(1.0), Value((i_53703 / 12.0))}; call(G.mix_138, undefined, t105885, uint32_t(3)); });
(void)({ const Value t105886 = x_53697; ({ const Value t105887[] = {({ const Value t105888 = self; ({ const Value t105889[] = {f3_53704}; invoke(t105888, NM(477), SITE(69677), t105889, uint32_t(1)); }); }), Value((num(({ const Value t105890 = self; ({ const Value t105891[] = {f3_53704}; invoke(t105890, NM(790), SITE(69678), t105891, uint32_t(1)); }); })) - 3.0))}; invoke(t105886, NM(276), SITE(69679), t105887, uint32_t(2)); }); });
}
} }
(void)({ const Value t105892 = x_53697; ({ const Value t105893[] = {({ const Value t105894 = self; ({ const Value t105895[] = {Value(1.0)}; invoke(t105894, NM(477), SITE(69680), t105895, uint32_t(1)); }); }), Value(20.0)}; invoke(t105892, NM(276), SITE(69681), t105893, uint32_t(2)); }); });
(void)({ const Value t105896 = x_53697; invoke(t105896, NM(291), SITE(69682), nullptr, uint32_t(0)); });
double n3_53699 = ({ Value t105897 = get(S44_53696, NM(130), SITE(69683)); (num(t105897) / num(get(S44_53696, NM(2755), SITE(69684)))); }); Value e_53700 = ({ const Value t105898 = p_53695; ({ const Value t105899[] = {S44_53696, Value((260.0 / n3_53699)), Value(10.5)}; invoke(t105898, NM(597), SITE(69685), t105899, uint32_t(3)); }); });
{ Value i_53705 = Value(0.0);
for (; less(i_53705, Value(n3_53699), 2); (void)(i_53705 = add(i_53705, e_53700))) {
(void)({ const Value t105901 = p_53695; ({ const Value t105902[] = {Value(({ double t105904 = ({ Value t105903 = i_53705; (num(t105903) * num(get(S44_53696, NM(2755), SITE(69686)))); }); (t105904 / num(get(S44_53696, NM(2735), SITE(69687)))); })), ({ const Value t105905[] = {({ const Value t105906 = self; ({ const Value t105907[] = {Value((num(i_53705) / n3_53699))}; invoke(t105906, NM(477), SITE(69688), t105907, uint32_t(1)); }); }), Value((-127.0)), Value(127.0)}; call(G.clamp2_136, undefined, t105905, uint32_t(3)); }), Value(31.0), Value(10.5), (({ double t105909 = ({ Value t105908 = i_53705; (num(t105908) * num(get(S44_53696, NM(2755), SITE(69689)))); }); less(Value(t105909), get(S44_53696, NM(24), SITE(69690)), 3); }) ? TX(6563) : TX(6564)), ({ Obj* t105910 = object(2); copyInto(t105910, G.SQUARE_169); t105910->put(NM(174), Value(0.12)); Value{t105910}; })}; invoke(t105901, NM(2732), SITE(69691), t105902, uint32_t(6)); }); });
} }
(void)({ const Value t105911 = p_53695; ({ const Value t105912[] = {add(add(TX(5534), get(S44_53696, NM(2735), SITE(69692))), TX(2828)), Value((-98.0)), Value((-74.0)), Value(7.6), TX(6565)}; invoke(t105911, NM(440), SITE(69693), t105912, uint32_t(5)); }); });
(void)({ const Value t105913 = p_53695; ({ const Value t105914[] = {TX(5491), Value(116.0), Value(48.0), Value(7.4), TX(6565), made(SHAPE(1309), {Value(6.0), Value(26.0)})}; invoke(t105913, NM(440), SITE(69694), t105914, uint32_t(6)); }); });
(void)({ const Value t105915 = p_53695; ({ const Value t105916[] = {Value((-20.0)), Value(44.0), Value(110.0), Value(40.0), Value(4.0), null, TX(6566), Value(1.4)}; invoke(t105915, NM(476), SITE(69695), t105916, uint32_t(8)); }); });
(void)({ const Value t105917 = p_53695; ({ const Value t105918[] = {Value((-126.0)), Value(44.0), Value(42.0), Value(40.0), Value(4.0), null, TX(6566), Value(1.4)}; invoke(t105917, NM(476), SITE(69696), t105918, uint32_t(8)); }); });
return undefined;
}
// X 6423
Value w7553(const Call& c) { (void)c;     Value f3_53706 = c[0]; 
return Value(((-130.0) + (260.0 * num(f3_53706))));
}
// mid6 7010
double f7626(double half7_54006, Value edge7_53997, Value sl_53986, Value w_53982, Value sr_53987) { 
return (truthy(edge7_53997) ? (half7_54006 + 2.0) : ({ double t106771 = ((num(add(sl_53986, w_53982)) - num(sr_53987)) / 2.0); (t106771 + (truthy(({ const Value t106770 = sl_53986; !truthy(t106770) ? t106770 : Value(!truthy(sr_53987)); })) ? 4.0 : 0.0)); }));
}
// lamps 7347
Value w7649(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54184 = c[0]; Value t_54185 = c[1]; Value L5_54186 = c[2]; Value all6_54187 = c[3]; 
bool on14_54188 = less(get(t_54185, NM(449), SITE(70871)), Value(0.0), 1); Value left_54189 = ({ const Value t107242 = listed({({ const Value t107237 = ({ const Value t107235 = G.DRY_5; ({ const Value t107236[] = {get(get(self, NM(1137), SITE(70872)), NM(495), SITE(70873))}; invoke(t107235, NM(84), SITE(70874), t107236, uint32_t(1)); }); }); truthy(t107237) ? t107237 : listed({TX(4146), Value((less(get(t_54185, NM(2695), SITE(70875)), Value(0.7), 0) || less(get(t_54185, NM(2533), SITE(70876)), Value(135.0), 1))), get(G.C_30, NM(24), SITE(70877))}); }), listed({TX(6696), Value(!truthy(get(t_54185, NM(2532), SITE(70878)))), get(G.C_30, NM(24), SITE(70879))}), ({ const Value t107240 = ({ const Value t107238 = G.AIR_4; ({ const Value t107239[] = {get(get(self, NM(1137), SITE(70880)), NM(495), SITE(70881))}; invoke(t107238, NM(84), SITE(70882), t107239, uint32_t(1)); }); }); truthy(t107240) ? t107240 : listed({TX(5492), Value(less(get(t_54185, NM(2694), SITE(70883)), Value(108.0), 1)), get(G.C_30, NM(24), SITE(70884))}); }), ({ const bool t107241 = less(get(t_54185, NM(1512), SITE(70885)), Value(0.05), 1); !t107241 ? Value(t107241) : listed({TX(6666), Value(true), get(G.C_30, NM(24), SITE(70886))}); })}); ({ const Value t107243[] = {get(global(NM(122), SITE(70887)), NM(785), SITE(70888))}; invoke(t107242, NM(70), SITE(70889), t107243, uint32_t(1)); }); }); Value right2_54190 = listed({listed({TX(6697), Value(less(get(t_54185, NM(2533), SITE(70890)), Value(50.0), 0)), get(G.C_30, NM(1110), SITE(70891))}), listed({TX(5491), ({ const Value t107249 = get(t_54185, NM(2696), SITE(70892)); !t107249.none() ? t107249 : Value(({ Value t107248 = get(t_54185, NM(2585), SITE(70893)); less(t107248, Value(Jmax(0.4, (num(({ const Value t107247 = ({ Value t107245; t107245 = ({ const Value t107246 = get(get(self, NM(1137), SITE(70894)), NM(775), SITE(70895)); if (t107246.none()) goto L107244; get(t107246, NM(130), SITE(70896)); }); L107244: t107245; }); truthy(t107247) ? t107247 : Value(60.0); })) * 0.04))), 0); })); }), get(G.C_30, NM(32), SITE(70897))}), listed({TX(6668), Value(less(get(t_54185, NM(1844), SITE(70898)), Value(60.0), 0)), get(G.C_30, NM(32), SITE(70899))})}); double y_54191 = (num(get(L5_54186, NM(2081), SITE(70900))) - 3.5); double gap3_54192 = (less(get(L5_54186, NM(295), SITE(70901)), Value(130.0), 1) ? 7.0 : 5.0); Value few2_54193 = ({ const Value t107251 = ({ const bool t107250 = less(get(L5_54186, NM(295), SITE(70902)), Value(84.0), 0); t107250 ? Value(t107250) : get(self, NM(1539), SITE(70903)); }); truthy(t107251) ? t107251 : Value(!!truthy(get(L5_54186, NM(417), SITE(70904)))); });
(void)({ const Value t107253 = ({ const Value t107252[] = {Value(10.5), Value(600.0)}; call(G.F_31, undefined, t107252, uint32_t(2)); }); set(x_54184, NM(26), t107253, SITE(70905)); t107253; });
(void)({ const Value t107254 = TX(13); set(x_54184, NM(31), t107254, SITE(70906)); t107254; });
(void)({ const Value t107255 = TX(2629); set(x_54184, NM(1896), t107255, SITE(70907)); t107255; });

Value p_54196 = Value(({ Value t107256 = get(L5_54186, NM(331), SITE(70908)); (num(t107256) - num(get(L5_54186, NM(295), SITE(70909)))); }));
for (Walk t107257(left_54189); t107257.next();) { Value i_54200 = t107257.now();
if (truthy(({ const double t107258 = f7651(i_54200, p_54196, few2_54193, on14_54188, all6_54187, x_54184, y_54191); truthy(t107258) ? Value(t107258) : Value(!truthy(few2_54193)); }))) {
(void)(p_54196 = ({ Value t107259 = p_54196; add(t107259, add(f7650(i_54200, x_54184), Value(gap3_54192))); }));
}
}
(void)({ const Value t107260 = p_54196; set(self, NM(1419), t107260, SITE(70910)); t107260; });
(void)(p_54196 = ({ Value t107261 = get(L5_54186, NM(331), SITE(70911)); add(t107261, get(L5_54186, NM(295), SITE(70912))); }));
for (Walk t107262(({ const Value t107263 = right2_54190; invoke(t107263, NM(59), SITE(70913), nullptr, uint32_t(0)); })); t107262.next();) { Value i_54201 = t107262.now();
if (truthy(({ const Value t107268 = ({ const bool t107267 = (!truthy(few2_54193) || ({ double t107265 = ({ Value t107264 = p_54196; (num(t107264) - num(f7650(i_54201, x_54184))); }); less(Value(t107265), add(get(self, NM(1419), SITE(70914)), Value(1.0)), 1); })); !t107267 ? Value(t107267) : Value(f7651(i_54201, Value(({ Value t107266 = p_54196; (num(t107266) - num(f7650(i_54201, x_54184))); })), few2_54193, on14_54188, all6_54187, x_54184, y_54191)); }); truthy(t107268) ? t107268 : Value(!truthy(few2_54193)); }))) {
(void)(p_54196 = Value(({ Value t107269 = p_54196; (num(t107269) - num(add(f7650(i_54201, x_54184), Value(gap3_54192)))); })));
}
}
(void)({ const Value t107270 = p_54196; set(self, NM(2702), t107270, SITE(70915)); t107270; });
return undefined;
}
// wide4 7358
Value f7650(Value i_54197, Value x_54184) { 
return get(({ const Value t107271 = x_54184; ({ const Value t107272[] = {element(i_54197, 0.0)}; invoke(t107271, NM(28), SITE(70916), t107272, uint32_t(1)); }); }), NM(29), SITE(70917));
}
// v 7510
Value w7676(const Call& c) { (void)c;     Value t_54292 = c[0]; 
return ({ const Value t107439 = get(t_54292, NM(0), SITE(71080)); truthy(t107439) ? t107439 : Value(0.0); });
}
// known 9565
Value w7892(const Call& c) { Globals& G = *now_; (void)c;     Value land2_55181 = c[0]; 
if (truthy(get(land2_55181, NM(2855), SITE(72920)))) {
return undefined;
}
(void)({ const bool t109495 = true; set(land2_55181, NM(2855), Value(t109495), SITE(72921)); t109495; });
for (Walk t109496(({ const Value t109498 = global(NM(50), SITE(72922)); ({ const Value t109499[] = {({ const Value t109501 = ({ Value t109500 = G.TOWNS_304; element(t109500, get(land2_55181, NM(80), SITE(72923))); }); truthy(t109501) ? t109501 : Value(object()); })}; invoke(t109498, NM(71), SITE(72924), t109499, uint32_t(1)); }); })); t109496.next();) { const Value t109497 = listOf(t109496.now()); Value id_55182 = element(t109497, 0.0); Value q2_55183 = element(t109497, 1.0);
{
Value R6_55184 = ({ Value t109503; t109503 = ({ const Value t109504 = get(land2_55181, NM(675), SITE(72925)); if (t109504.none()) goto L109502; element(t109504, id_55182); }); L109502: t109503; });
if (!truthy(R6_55184)) {
continue;
}
(void)({ const Value t109506 = R6_55184; Value t109505 = get(t109506, NM(98), SITE(72926)); if (t109505.none()) { t109505 = get(q2_55183, NM(98), SITE(72928)); set(t109506, NM(98), t109505, SITE(72927)); } t109505; });
if (truthy(({ const Value t109507 = get(q2_55183, NM(2856), SITE(72929)); !truthy(t109507) ? t109507 : Value(!truthy(get(R6_55184, NM(691), SITE(72930)))); }))) {
(void)({ const Value t109509 = R6_55184; Value t109508 = get(t109509, NM(2856), SITE(72931)); if (t109508.none()) { t109508 = get(q2_55183, NM(2856), SITE(72933)); set(t109509, NM(2856), t109508, SITE(72932)); } t109508; });
}
}
}
return undefined;
}
// smear 9879
Value w7917(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_55294 = c[0]; 
return Value((truthy(({ const Value t109820 = get(self, NM(220), SITE(73177)); !truthy(t109820) ? t109820 : ({ const Value t109819[] = {TX(6830)}; call(G.lively_327, undefined, t109819, uint32_t(1)); }); })) ? ((std::fabs(num(get(self, NM(296), SITE(73176)))) * 0.02) * num(k_55294)) : 0.0));
}
// idOf 10602
Value w7979(const Call& c) { (void)c;     Value name_55770 = c[0]; 
double h4_55771 = 7.0;
for (Walk t110653(Value(toStr(name_55770))); t110653.next();) { Value c2_55772 = t110653.now();
(void)(h4_55771 = Jmod(num(({ double t110656 = (h4_55771 * 31.0); add(Value(t110656), ({ const Value t110654 = c2_55772; ({ const Value t110655[] = {Value(0.0)}; invoke(t110654, NM(513), SITE(73783), t110655, uint32_t(1)); }); })); })), 9973.0));
}
return Value(h4_55771);
}
// ruby 10635
Value w7982(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55781 = c[0]; Value b_55782 = c[1]; Value lamp8_55783 = c[2]; 
Value r4_55784 = element(q2_55781, 0.0);
if (((((less(r4_55784, Value(40.0), 2) || (less(r4_55784, Value(190.0), 3) && !truthy(lamp8_55783))) || less(r4_55784, Value((num(element(q2_55781, 1.0)) * 2.4)), 0)) || less(r4_55784, Value((num(element(q2_55781, 2.0)) * 2.0)), 0)) || (less(element(q2_55781, 1.0), Value(58.0), 1) && ({ Value t110668 = element(q2_55781, 1.0); less(t110668, Value((num(element(q2_55781, 2.0)) * 1.8)), 1); })))) {
return q2_55781;
}
bool red_55785 = (({ Value t110669 = element(b_55782, 0.0); less(t110669, Value((num(element(b_55782, 1.0)) * 1.8)), 1); }) && ({ Value t110670 = element(b_55782, 0.0); less(t110670, Value((num(element(b_55782, 2.0)) * 1.4)), 1); })); double low9_55786 = (red_55785 ? Jmax(0.0, Jmin(1.0, ((176.0 - num(element(b_55782, 0.0))) / 34.0))) : 0.0); double to2_55787 = (truthy(({ const Value t110671[] = {b_55782}; call(G.darkRed_389, undefined, t110671, uint32_t(1)); })) ? Jmin(188.0, (50.0 + (num(r4_55784) * 0.92))) : Jmin(Jmin(num(r4_55784), (97.0 - (low9_55786 * 14.0))), ((38.0 - (low9_55786 * 10.0)) + (num(r4_55784) * (0.37 - (low9_55786 * 0.09)))))); double k_55788 = (to2_55787 / num(r4_55784));
return listed({Value(to2_55787), Value((num(element(q2_55781, 1.0)) * k_55788)), Value((num(element(q2_55781, 2.0)) * k_55788))});
}
// rear 11244
Value w8060(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56090 = c[0]; 
Value d_56091 = ({ const Value t111152[] = {Value((-70.0)), Value(46.0), Value(70.0), Value(96.0)}; call(G.bx2_415, undefined, t111152, uint32_t(4)); });
(void)({ const Value t111153 = P15_56090; ({ const Value t111154[] = {d_56091, TX(120)}; invoke(t111153, NM(116), SITE(73938), t111154, uint32_t(2)); }); });
(void)({ const Value t111155[] = {P15_56090, d_56091, Value(46.0), Value(96.0)}; call(G.shade_440, undefined, t111155, uint32_t(4)); });
(void)({ const Value t111156 = P15_56090; ({ const Value t111157[] = {({ const Value t111158[] = {Value((-70.0)), Value(90.0), Value(70.0), Value(96.0)}; call(G.bx2_415, undefined, t111158, uint32_t(4)); }), G.GOLD__426}; invoke(t111156, NM(116), SITE(73939), t111157, uint32_t(2)); }); });
(void)({ const Value t111159 = P15_56090; ({ const Value t111160[] = {({ const Value t111161[] = {Value((-46.0)), Value(56.0), Value(46.0), Value(84.0)}; call(G.bx2_415, undefined, t111161, uint32_t(4)); }), TX(70), Value(0.28)}; invoke(t111159, NM(116), SITE(73940), t111160, uint32_t(3)); }); });
{ double x_56092 = (-42.0);
for (; (x_56092 < 46.0); (void)(x_56092 = (x_56092 + 12.0))) {
{
(void)({ const Value t111163 = P15_56090; ({ const Value t111164[] = {({ const Value t111165[] = {Value(x_56092), Value(70.0), Value(6.0), Value(12.0)}; call(G.ov2_416, undefined, t111165, uint32_t(4)); }), Value(1.8), G.GOLD__426, Value(1.0)}; invoke(t111163, NM(117), SITE(73941), t111164, uint32_t(4)); }); });
}
} }
(void)({ const Value t111166 = P15_56090; ({ const Value t111167[] = {({ const Value t111168[] = {Value((-46.0)), Value(56.0), Value(46.0), Value(84.0)}; call(G.bx2_415, undefined, t111168, uint32_t(4)); }), Value(1.4), G.GOLD__426, Value(1.0)}; invoke(t111166, NM(117), SITE(73942), t111167, uint32_t(4)); }); });
(void)({ const Value t111169[] = {P15_56090, Value(53.0), Value(58.0), Value(10.0), Value(24.0)}; call(G.lamps_438, undefined, t111169, uint32_t(5)); });
(void)({ const Value t111170 = P15_56090; ({ const Value t111171[] = {Value(0.0), Value(51.0), Value(28.0), Value(9.0)}; invoke(t111170, NM(136), SITE(73943), t111171, uint32_t(4)); }); });
return undefined;
}
// e 11339
Value f8080(Value s2_56156, Value q2_56151) { 
double l_56157 = ({ const double t111326 = ({ double t111325 = ({ Value t111323 = element(s2_56156, 0.0); (num(t111323) - num(element(q2_56151, 0.0))); }); Jhypot(t111325, ({ Value t111324 = element(s2_56156, 1.0); (num(t111324) - num(element(q2_56151, 1.0))); })); }); truthy(t111326) ? t111326 : 1.0; }); double k_56158 = (Jmin(num(element(q2_56151, 2.0)), (l_56157 / 2.0)) / l_56157);
return listed({({ Value t111328 = element(q2_56151, 0.0); add(t111328, Value((({ Value t111327 = element(s2_56156, 0.0); (num(t111327) - num(element(q2_56151, 0.0))); }) * k_56158))); }), ({ Value t111330 = element(q2_56151, 1.0); add(t111330, Value((({ Value t111329 = element(s2_56156, 1.0); (num(t111329) - num(element(q2_56151, 1.0))); }) * k_56158))); })});
}
// lid 11780
Value w8110(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56244 = c[0]; 
(void)({ const Value t111598 = P15_56244; ({ const Value t111599[] = {({ const Value t111600[] = {Value(88.0), Value(82.0), Value(98.0), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t111600, uint32_t(7)); }), Value(86.0), Value(98.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.4), TX(113), Value(0.6)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t111598, NM(127), SITE(74060), t111599, uint32_t(4)); }); });
return undefined;
}
// function 11826
Value w8114(const Call& c) { (void)c;   const Value P15_56249 = c.fn->held_()[0]; const Value s2_56250 = c.fn->held_()[1];   
return f108(P15_56249, Value((num(s2_56250) * 34.0)), Value(107.0), 1.0, TX(119), undefined, undefined, undefined);
}
// lid 13209
Value w8218(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56500 = c[0]; 
(void)({ const Value t113233 = P15_56500; ({ const Value t113234[] = {({ const Value t113235[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx3_445, undefined, t113235, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t113233, NM(116), SITE(74533), t113234, uint32_t(3)); }); });
return undefined;
}
// function 13216
Value w8221(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56502 = c.fn->held_()[0];   
(void)({ const Value t113263 = P15_56502; ({ const Value t113264[] = {({ const Value t113265[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx3_445, undefined, t113265, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t113263, NM(116), SITE(74541), t113264, uint32_t(2)); }); });
(void)({ const Value t113266 = P15_56502; ({ const Value t113267[] = {({ const Value t113268[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx3_445, undefined, t113268, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.3), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113266, NM(127), SITE(74542), t113267, uint32_t(4)); }); });
return undefined;
}
// nose 13230
Value w8222(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56506 = c[0]; 
(void)({ const Value t113269[] = {P15_56506, ({ const Value t113270[] = {G.TROL_514}; call(G.shell_450, undefined, t113270, uint32_t(1)); }), Value(function(w8223, "", 0, {P15_56506}, 2))}; call(G.inside3_452, undefined, t113269, uint32_t(3)); });
(void)({ const Value t113271 = P15_56506; ({ const Value t113272[] = {({ const Value t113273[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx3_445, undefined, t113273, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t113271, NM(116), SITE(74543), t113272, uint32_t(2)); }); });
(void)({ const Value t113274 = P15_56506; ({ const Value t113275[] = {({ const Value t113276[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx3_445, undefined, t113276, uint32_t(5)); }), Value(1.2), TX(165), Value(0.9)}; invoke(t113274, NM(117), SITE(74544), t113275, uint32_t(4)); }); });
(void)f115(P15_56506, listed({Value(146.0), Value(108.0), Value(250.0), Value(104.0), Value(10.0)}), undefined);
(void)({ const Value t113277 = P15_56506; ({ const Value t113278[] = {({ const Value t113279[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx3_445, undefined, t113279, uint32_t(4)); }), TX(120)}; invoke(t113277, NM(129), SITE(74545), t113278, uint32_t(2)); }); });
(void)({ const Value t113280 = P15_56506; ({ const Value t113281[] = {({ const Value t113282[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx3_445, undefined, t113282, uint32_t(4)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t113280, NM(128), SITE(74546), t113281, uint32_t(4)); }); });
(void)({ const Value t113283 = P15_56506; ({ const Value t113284[] = {({ const Value t113285[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov3_446, undefined, t113285, uint32_t(3)); }), TX(165)}; invoke(t113283, NM(116), SITE(74547), t113284, uint32_t(2)); }); });
(void)({ const Value t113286 = P15_56506; ({ const Value t113287[] = {({ const Value t113288[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov3_446, undefined, t113288, uint32_t(3)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t113286, NM(117), SITE(74548), t113287, uint32_t(4)); }); });
(void)({ const Value t113289 = P15_56506; ({ const Value t113290[] = {({ const Value t113291[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov3_446, undefined, t113291, uint32_t(3)); }), TX(118)}; invoke(t113289, NM(116), SITE(74549), t113290, uint32_t(2)); }); });
(void)({ const Value t113292 = P15_56506; ({ const Value t113293[] = {({ const Value t113294[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov3_446, undefined, t113294, uint32_t(3)); }), Value(112.0), Value(132.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113292, NM(127), SITE(74550), t113293, uint32_t(4)); }); });
(void)f96(P15_56506, TX(117), Value(82.0), 80.0, 9.0, TX(116), undefined);
(void)({ const Value t113295 = P15_56506; ({ const Value t113296[] = {TX(143), ({ const Value t113297[] = {Value(104.0), Value(80.0), Value(5.0)}; call(G.ov3_446, undefined, t113297, uint32_t(3)); })}; invoke(t113295, NM(133), SITE(74551), t113296, uint32_t(2)); }); });
for (Walk t113298(listed({Value((-44.0)), Value((-15.0)), Value(15.0), Value(44.0)})); t113298.next();) { Value x_56507 = t113298.now();
(void)({ const Value t113299 = P15_56506; ({ const Value t113300[] = {({ const Value t113301[] = {Value((num(x_56507) - 12.0)), Value(56.0), add(x_56507, Value(12.0)), Value(90.0), Value(2.0)}; call(G.bx3_445, undefined, t113301, uint32_t(5)); }), Value(0.9), TX(165), Value(0.6)}; invoke(t113299, NM(117), SITE(74552), t113300, uint32_t(4)); }); });
}
(void)({ const Value t113302 = P15_56506; ({ const Value t113303[] = {({ const Value t113304[] = {listed({Value((-104.0)), Value(26.0), Value(3.0)}), listed({Value(104.0), Value(26.0), Value(3.0)}), listed({Value(114.0), Value(50.0), Value(3.0)}), listed({Value((-114.0)), Value(50.0), Value(3.0)})}; call(G.pp_444, undefined, t113304, uint32_t(4)); }), TX(119)}; invoke(t113302, NM(116), SITE(74553), t113303, uint32_t(2)); }); });
{ double x_56508 = 8.0;
for (; (x_56508 < 100.0); (void)(x_56508 = (x_56508 + 14.0))) {
(void)({ const Value t113306 = P15_56506; ({ const Value t113307[] = {glue({TX(89), Value(x_56508), TX(7061), Value((x_56508 + 1.0)), TX(7062)}), Value(2.0), TX(165), Value(0.55)}; invoke(t113306, NM(128), SITE(74554), t113307, uint32_t(4)); }); });
} }
(void)({ const Value t113308[] = {P15_56506, Value(114.0), Value(180.0), Value(20.0), Value(26.0), TX(119)}; call(G.ears_461, undefined, t113308, uint32_t(6)); });
return undefined;
}
// function 14978
Value w8353(const Call& c) { (void)c;   const Value s2_56845 = c.fn->held_()[0];  Value i_56846 = c[0]; 
return ({ const Value t115000[] = {({ const Value t115001 = s2_56845; ({ const Value t115002[] = {i_56846, add(i_56846, Value(2.0))}; invoke(t115001, NM(74), SITE(75078), t115002, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(75077)), undefined, t115000, uint32_t(2)); });
}
// nose 15773
Value w8407(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56998 = c[0]; 
(void)({ const Value t115974[] = {P15_56998, Value((-106.0)), Value(82.0), Value(106.0), Value(120.0)}; call(G.dust_569, undefined, t115974, uint32_t(5)); });
(void)({ Value t115975 = listed({Value(160.0), Value(84.0), Value(280.0), Value(76.0), Value(22.0), Value((-3.0)), Value(3.0)}); f115(P15_56998, t115975, made(SHAPE(11), {Value(0.0), Value(3.4)})); });
(void)({ const Value t115976 = P15_56998; ({ const Value t115977[] = {TX(7228), Value(3.0), TX(113), Value(1.0)}; invoke(t115976, NM(117), SITE(75452), t115977, uint32_t(4)); }); });
(void)({ Value t115979 = ({ const Value t115978[] = {Value(54.0), Value(96.0), Value(92.0), Value(112.0), Value(5.0)}; call(G.bx3_445, undefined, t115978, uint32_t(5)); }); f97(P15_56998, t115979, Value(96.0), Value(112.0), Value(64.0), Value(104.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t115980 = P15_56998; ({ const Value t115981[] = {({ const Value t115982[] = {Value(82.0), Value(104.0), Value(6.0)}; call(G.ov3_446, undefined, t115982, uint32_t(3)); }), Value(0.7), TX(152), Value(0.8)}; invoke(t115980, NM(128), SITE(75453), t115981, uint32_t(4)); }); });
(void)({ const Value t115983 = P15_56998; ({ const Value t115984[] = {TX(143), ({ const Value t115985[] = {Value(94.0), Value(96.0), Value(101.0), Value(112.0), Value(2.0)}; call(G.bx3_445, undefined, t115985, uint32_t(5)); })}; invoke(t115983, NM(133), SITE(75454), t115984, uint32_t(2)); }); });
(void)({ const Value t115986[] = {P15_56998, Value(82.0), Value(94.0), TX(129), Value(102.0), Value(94.0)}; call(G.bump_7235, undefined, t115986, uint32_t(6)); });
for (Walk t115987(listed({Value(30.0), Value(62.0)})); t115987.next();) { Value x_56999 = t115987.now();
{
(void)({ const Value t115988 = P15_56998; ({ const Value t115989[] = {({ const Value t115990[] = {Value((num(x_56999) - 7.0)), Value(288.0), add(x_56999, Value(7.0)), Value(297.0), Value(2.0)}; call(G.bx3_445, undefined, t115990, uint32_t(5)); }), TX(70)}; invoke(t115988, NM(129), SITE(75455), t115989, uint32_t(2)); }); });
(void)({ const Value t115991 = P15_56998; ({ const Value t115992[] = {({ const Value t115993[] = {Value((num(x_56999) - 5.4)), Value(289.4), add(x_56999, Value(5.4)), Value(295.6), Value(1.6)}; call(G.bx3_445, undefined, t115993, uint32_t(5)); }), TX(118)}; invoke(t115991, NM(129), SITE(75456), t115992, uint32_t(2)); }); });
}
}
return undefined;
}
// draw 16984
Value w8485(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57258 = c[0]; 
Value R6_57259 = ({ const Value t117988[] = {TX(7612)}; call(G.m_577, undefined, t117988, uint32_t(1)); });
(void)({ const Value t117989 = P15_57258; ({ const Value t117990[] = {R6_57259, Value(3.3), listed({Value(31.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t117989, NM(117), SITE(76120), t117990, uint32_t(4)); }); });
(void)({ const Value t117991 = P15_57258; ({ const Value t117992[] = {R6_57259, Value(0.5), listed({Value(86.0), Value(90.0), Value(94.0)}), Value(0.5)}; invoke(t117991, NM(117), SITE(76121), t117992, uint32_t(4)); }); });
(void)({ const Value t117993 = P15_57258; ({ const Value t117994[] = {({ const Value t117995[] = {TX(7613)}; call(G.s_576, undefined, t117995, uint32_t(1)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t117993, NM(128), SITE(76122), t117994, uint32_t(4)); }); });
(void)({ const Value t117996 = P15_57258; ({ const Value t117997[] = {({ const Value t117998[] = {TX(7614)}; call(G.s_576, undefined, t117998, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t117996, NM(129), SITE(76123), t117997, uint32_t(2)); }); });
(void)({ const Value t117999 = P15_57258; ({ const Value t118000[] = {({ const Value t118001[] = {TX(7615)}; call(G.s_576, undefined, t118001, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t117999, NM(129), SITE(76124), t118000, uint32_t(2)); }); });
(void)({ const Value t118002 = P15_57258; ({ const Value t118003[] = {({ const Value t118004[] = {TX(7615)}; call(G.s_576, undefined, t118004, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6)}; invoke(t118002, NM(128), SITE(76125), t118003, uint32_t(4)); }); });
(void)({ const Value t118005 = P15_57258; ({ const Value t118006[] = {TX(7616), Value(0.3), TX(70), Value(0.8)}; invoke(t118005, NM(128), SITE(76126), t118006, uint32_t(4)); }); });
(void)({ const Value t118007 = P15_57258; ({ const Value t118008[] = {({ const Value t118009[] = {TX(7617)}; call(G.s_576, undefined, t118009, uint32_t(1)); }), TX(70)}; invoke(t118007, NM(129), SITE(76127), t118008, uint32_t(2)); }); });
(void)({ const Value t118010 = P15_57258; ({ const Value t118011[] = {({ const Value t118012[] = {TX(7618)}; call(G.s_576, undefined, t118012, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t118010, NM(116), SITE(76128), t118011, uint32_t(2)); }); });
(void)({ const Value t118013 = P15_57258; ({ const Value t118014[] = {({ const Value t118015[] = {Value(0.0), Value((-14.4)), Value(5.6), Value(3.8), Value(0.7)}; call(G.box3_580, undefined, t118015, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t118013, NM(116), SITE(76129), t118014, uint32_t(2)); }); });
(void)({ const Value t118016 = P15_57258; ({ const Value t118017[] = {({ const Value t118018[] = {Value(0.0), Value((-15.0)), Value(4.6), Value(1.7), Value(0.4)}; call(G.box3_580, undefined, t118018, uint32_t(5)); }), TX(59)}; invoke(t118016, NM(116), SITE(76130), t118017, uint32_t(2)); }); });
Value H7_57260 = ({ const Value t118019[] = {TX(7619)}; call(G.m_577, undefined, t118019, uint32_t(1)); });
(void)({ const Value t118020 = P15_57258; ({ const Value t118021[] = {H7_57260, listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t118020, NM(116), SITE(76131), t118021, uint32_t(2)); }); });
(void)({ const Value t118022 = P15_57258; ({ const Value t118023[] = {H7_57260, Value((-10.0)), Value(8.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.45)})})}; invoke(t118022, NM(127), SITE(76132), t118023, uint32_t(4)); }); });
(void)({ const Value t118024 = P15_57258; ({ const Value t118025[] = {H7_57260, Value(0.35), TX(70), Value(0.8)}; invoke(t118024, NM(117), SITE(76133), t118025, uint32_t(4)); }); });
Value I2_57261 = ({ const Value t118026[] = {TX(7620)}; call(G.m_577, undefined, t118026, uint32_t(1)); });
(void)({ const Value t118027 = P15_57258; ({ const Value t118028[] = {I2_57261, Value(0.35), TX(70), Value(0.75)}; invoke(t118027, NM(117), SITE(76134), t118028, uint32_t(4)); }); });
return undefined;
}
// rear 17478
Value w8500(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57388 = c[0]; 
Value T6_57389 = ({ const Value t119026[] = {({ const Value t119027 = G.S1_588; ({ const Value t119028[] = {Value(3.0)}; invoke(t119027, NM(74), SITE(76472), t119028, uint32_t(1)); }); }), TX(7825)}; call(G.hull_578, undefined, t119026, uint32_t(2)); }); Value Q6_57390 = ({ const Value t119029[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box3_580, undefined, t119029, uint32_t(5)); });
(void)({ const Value t119030 = P15_57388; ({ const Value t119031[] = {({ const Value t119032[] = {G.S1_588, TX(7826)}; call(G.hull_578, undefined, t119032, uint32_t(2)); }), TX(70)}; invoke(t119030, NM(116), SITE(76473), t119031, uint32_t(2)); }); });
(void)({ const Value t119033 = P15_57388; ({ const Value t119034[] = {({ const Value t119035[] = {TX(7827)}; call(G.m_577, undefined, t119035, uint32_t(1)); }), TX(119)}; invoke(t119033, NM(116), SITE(76474), t119034, uint32_t(2)); }); });
(void)({ const Value t119036 = P15_57388; ({ const Value t119037[] = {({ const Value t119038[] = {TX(7828)}; call(G.m_577, undefined, t119038, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t119036, NM(116), SITE(76475), t119037, uint32_t(2)); }); });
(void)({ const Value t119039 = P15_57388; ({ const Value t119040[] = {({ const Value t119041[] = {TX(7828)}; call(G.m_577, undefined, t119041, uint32_t(1)); }), Value(34.0), Value(47.0), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.7), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t119039, NM(127), SITE(76476), t119040, uint32_t(4)); }); });
(void)({ const Value t119042 = P15_57388; ({ const Value t119043[] = {({ const Value t119044[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring_579, undefined, t119044, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t119042, NM(116), SITE(76477), t119043, uint32_t(2)); }); });
(void)({ const Value t119045 = P15_57388; ({ const Value t119046[] = {({ const Value t119047[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring_579, undefined, t119047, uint32_t(3)); }), Value(28.0), Value(53.0), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.35)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t119045, NM(127), SITE(76478), t119046, uint32_t(4)); }); });
(void)({ const Value t119048 = P15_57388; ({ const Value t119049[] = {({ const Value t119050[] = {Value(0.0), Value(40.6), Value(9.6)}; call(G.ring_579, undefined, t119050, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t119048, NM(117), SITE(76479), t119049, uint32_t(4)); }); });
{ double i_57394 = 0.0;
for (; (i_57394 < 10.0); (i_57394 = (i_57394 + 1.0))) {
(void)({ const Value t119052 = P15_57388; ({ const Value t119053[] = {({ const Value t119054[] = {Value((std::cos((i_57394 * 0.628)) * 11.0)), Value((40.6 + (std::sin((i_57394 * 0.628)) * 11.0))), Value(0.6)}; call(G.ring_579, undefined, t119054, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t119052, NM(116), SITE(76480), t119053, uint32_t(3)); }); });
} }
(void)({ const Value t119055 = P15_57388; ({ const Value t119056[] = {Q6_57390, TX(154)}; invoke(t119055, NM(129), SITE(76481), t119056, uint32_t(2)); }); });
(void)({ const Value t119057 = P15_57388; ({ const Value t119058[] = {Q6_57390, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.4), TX(70), Value(0.1)}), listed({Value(0.8), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.5)})})}; invoke(t119057, NM(135), SITE(76482), t119058, uint32_t(4)); }); });
(void)({ const Value t119059 = P15_57388; ({ const Value t119060[] = {TX(7829), Value(0.4), TX(70), Value(0.6)}; invoke(t119059, NM(128), SITE(76483), t119060, uint32_t(4)); }); });
(void)({ const Value t119061 = P15_57388; ({ const Value t119062[] = {TX(7830), Value(0.4), TX(70), Value(0.6)}; invoke(t119061, NM(128), SITE(76484), t119062, uint32_t(4)); }); });
(void)({ const Value t119063 = P15_57388; ({ const Value t119064[] = {({ const Value t119065[] = {TX(7831)}; call(G.s_576, undefined, t119065, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t119063, NM(129), SITE(76485), t119064, uint32_t(2)); }); });
(void)({ const Value t119066 = P15_57388; ({ const Value t119067[] = {TX(7832), Value(2.0), TX(128), Value(1.0)}; invoke(t119066, NM(128), SITE(76486), t119067, uint32_t(4)); }); });
(void)({ const Value t119068 = P15_57388; ({ const Value t119069[] = {TX(7833), Value(0.5), TX(92), Value(0.45)}; invoke(t119068, NM(128), SITE(76487), t119069, uint32_t(4)); }); });
(void)({ const Value t119070 = P15_57388; ({ const Value t119071[] = {TX(7834), Value(1.6), TX(128), Value(1.0)}; invoke(t119070, NM(117), SITE(76488), t119071, uint32_t(4)); }); });
(void)({ const Value t119072 = P15_57388; ({ const Value t119073[] = {({ const Value t119074[] = {Value(13.0), Value(8.0), Value(4.4), Value(10.0), Value(1.4)}; call(G.box3_580, undefined, t119074, uint32_t(5)); }), TX(70)}; invoke(t119072, NM(129), SITE(76489), t119073, uint32_t(2)); }); });
(void)({ const Value t119075 = P15_57388; ({ const Value t119076[] = {TX(7835), Value(0.3), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.8)}; invoke(t119075, NM(128), SITE(76490), t119076, uint32_t(4)); }); });
(void)({ const Value t119077 = P15_57388; ({ const Value t119078[] = {T6_57389}; invoke(t119077, NM(116), SITE(76491), t119078, uint32_t(1)); }); });
(void)({ const Value t119079[] = {P15_57388, T6_57389, Value(124.0), Value(140.0), Value(48.0), Value(84.0)}; call(G.round3_581, undefined, t119079, uint32_t(6)); });
(void)({ const Value t119080 = P15_57388; ({ const Value t119081[] = {({ const Value t119082[] = {TX(7836)}; call(G.s_576, undefined, t119082, uint32_t(1)); }), Value(58.0), Value(108.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.5), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.04)})})}; invoke(t119080, NM(135), SITE(76492), t119081, uint32_t(4)); }); });
(void)({ const Value t119083 = P15_57388; ({ const Value t119084[] = {({ const Value t119085[] = {TX(7837)}; call(G.s_576, undefined, t119085, uint32_t(1)); }), Value(109.0), Value(137.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t119083, NM(135), SITE(76493), t119084, uint32_t(4)); }); });
Value W9_57391 = ({ const Value t119086[] = {TX(7838)}; call(G.m_577, undefined, t119086, uint32_t(1)); }); Value V5_57392 = ({ const Value t119087[] = {TX(7839)}; call(G.m_577, undefined, t119087, uint32_t(1)); });
(void)({ const Value t119088 = P15_57388; ({ const Value t119089[] = {W9_57391, TX(70)}; invoke(t119088, NM(116), SITE(76494), t119089, uint32_t(2)); }); });
(void)({ const Value t119090 = P15_57388; ({ const Value t119091[] = {V5_57392, Value(122.0), Value(132.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(90.0)})})})}; invoke(t119090, NM(127), SITE(76495), t119091, uint32_t(4)); }); });
(void)({ const Value t119092 = P15_57388; ({ const Value t119093[] = {W9_57391, Value(0.4), TX(123), Value(0.7)}; invoke(t119092, NM(117), SITE(76496), t119093, uint32_t(4)); }); });
(void)({ const Value t119094 = P15_57388; ({ const Value t119095[] = {({ const Value t119096[] = {TX(7840)}; call(G.s_576, undefined, t119096, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t119094, NM(117), SITE(76497), t119095, uint32_t(4)); }); });
(void)({ const Value t119097[] = {P15_57388, T6_57389, Value(103.0), Value(109.0), TX(113), Value(0.3)}; call(G.band2_582, undefined, t119097, uint32_t(6)); });
(void)({ const Value t119098[] = {P15_57388, T6_57389, Value(109.0), Value(113.0), TX(281), Value(0.22)}; call(G.band2_582, undefined, t119098, uint32_t(6)); });
Value L5_57393 = ({ const Value t119099[] = {Value(0.0), Value(80.0), Value(33.0), Value(25.0)}; call(G.ring_579, undefined, t119099, uint32_t(4)); });
(void)({ const Value t119100 = P15_57388; ({ const Value t119101[] = {L5_57393, Value(55.0), Value(105.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(0.35), TX(281), Value(0.02)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t119100, NM(127), SITE(76498), t119101, uint32_t(4)); }); });
(void)({ const Value t119102 = P15_57388; ({ const Value t119103[] = {L5_57393, Value(0.7), TX(281), Value(0.8)}; invoke(t119102, NM(117), SITE(76499), t119103, uint32_t(4)); }); });
(void)({ const Value t119104 = P15_57388; ({ const Value t119105[] = {({ const Value t119106[] = {Value(0.0), Value(79.4), Value(33.4), Value(25.4)}; call(G.ring_579, undefined, t119106, uint32_t(4)); }), Value(0.4), TX(113), Value(0.45)}; invoke(t119104, NM(117), SITE(76500), t119105, uint32_t(4)); }); });
(void)({ const Value t119107 = P15_57388; ({ const Value t119108[] = {({ const Value t119109[] = {TX(7841)}; call(G.m_577, undefined, t119109, uint32_t(1)); }), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t119107, NM(127), SITE(76501), t119108, uint32_t(4)); }); });
(void)({ const Value t119110 = P15_57388; ({ const Value t119111[] = {({ const Value t119112[] = {TX(7842)}; call(G.s_576, undefined, t119112, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t119110, NM(117), SITE(76502), t119111, uint32_t(4)); }); });
if (!truthy(get(get(P15_57388, NM(171), SITE(76503)), NM(1185), SITE(76504)))) {
{
Value C7_57395 = ({ const Value t119113[] = {TX(7843)}; call(G.m_577, undefined, t119113, uint32_t(1)); });
(void)({ const Value t119114 = P15_57388; ({ const Value t119115[] = {C7_57395, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t119114, NM(116), SITE(76505), t119115, uint32_t(2)); }); });
(void)({ const Value t119116 = P15_57388; ({ const Value t119117[] = {C7_57395, Value(81.0), Value(107.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.6), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.55)})})}; invoke(t119116, NM(127), SITE(76506), t119117, uint32_t(4)); }); });
(void)({ const Value t119118 = P15_57388; ({ const Value t119119[] = {C7_57395, Value(0.4), TX(70), Value(0.8)}; invoke(t119118, NM(117), SITE(76507), t119119, uint32_t(4)); }); });
(void)({ const Value t119120 = P15_57388; ({ const Value t119121[] = {({ const Value t119122[] = {TX(7844)}; call(G.s_576, undefined, t119122, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t119120, NM(117), SITE(76508), t119121, uint32_t(4)); }); });
(void)({ const Value t119123 = P15_57388; ({ const Value t119124[] = {({ const Value t119125[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box3_580, undefined, t119125, uint32_t(5)); }), TX(59)}; invoke(t119123, NM(116), SITE(76509), t119124, uint32_t(2)); }); });
(void)({ const Value t119126 = P15_57388; ({ const Value t119127[] = {({ const Value t119128[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box3_580, undefined, t119128, uint32_t(5)); }), Value(81.0), Value(106.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t119126, NM(127), SITE(76510), t119127, uint32_t(4)); }); });
(void)({ const Value t119129 = P15_57388; ({ const Value t119130[] = {({ const Value t119131[] = {Value(0.0), Value(104.4), Value(1.6)}; call(G.ring_579, undefined, t119131, uint32_t(3)); }), Value(0.5), TX(116), Value(0.9)}; invoke(t119129, NM(117), SITE(76511), t119130, uint32_t(4)); }); });
}
}
(void)({ const Value t119132 = P15_57388; ({ const Value t119133[] = {({ const Value t119134[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring_579, undefined, t119134, uint32_t(3)); }), TX(116)}; invoke(t119132, NM(129), SITE(76512), t119133, uint32_t(2)); }); });
(void)({ const Value t119135 = P15_57388; ({ const Value t119136[] = {({ const Value t119137[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring_579, undefined, t119137, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t119135, NM(128), SITE(76513), t119136, uint32_t(4)); }); });
(void)({ const Value t119138 = P15_57388; ({ const Value t119139[] = {TX(60), ({ const Value t119140[] = {Value(44.0), Value(58.2), Value(3.2)}; call(G.ring_579, undefined, t119140, uint32_t(3)); })}; invoke(t119138, NM(133), SITE(76514), t119139, uint32_t(2)); }); });
(void)({ const Value t119141 = P15_57388; ({ const Value t119142[] = {({ const Value t119143[] = {Value(44.0), Value(58.2), Value(1.6)}; call(G.ring_579, undefined, t119143, uint32_t(3)); }), Value(0.3), TX(6947), Value(0.9)}; invoke(t119141, NM(128), SITE(76515), t119142, uint32_t(4)); }); });
return undefined;
}
// function 19776
Value w8573(const Call& c) { Globals& G = *now_; (void)c;   const double m3_57796 = num(c.fn->held_()[0]); const Value o_57795 = c.fn->held_()[1];  Value q2_57799 = c[0]; 
return ({ Obj* t121201 = object(5); copyInto(t121201, q2_57799); t121201->put(NM(302), Value(m3_57796)); t121201->put(NM(295), (truthy(({ const Value t121206 = get(o_57795, NM(273), SITE(77324)); !truthy(t121206) ? t121206 : ({ const Value t121205[] = {q2_57799}; call(G.HALF2_644, undefined, t121205, uint32_t(1)); }); })) ? f191(({ const Value t121203 = ({ const Value t121202[] = {q2_57799}; call(G.HALF2_644, undefined, t121202, uint32_t(1)); }); ({ const Value t121204[] = {Value(function(w8574, "", 1, {}, 2))}; invoke(t121203, NM(16), SITE(77323), t121204, uint32_t(1)); }); }), 1.0, 0.0, 0.0, Value(false), Value(m3_57796)) : null)); t121201->put(NM(124), ({ Value t121207 = get(q2_57799, NM(268), SITE(77325)); f191(t121207, 1.0, 0.0, 0.0, get(q2_57799, NM(269), SITE(77326)), Value(m3_57796)); })); t121201->put(NM(66), (truthy(({ const Value t121213 = ({ const bool t121212 = equal(get(q2_57799, NM(267), SITE(77332)), TX(201)); t121212 ? Value(t121212) : get(q2_57799, NM(272), SITE(77333)); }); truthy(t121213) ? t121213 : Value(equal(get(q2_57799, NM(267), SITE(77334)), TX(205))); })) ? null : ({ Value t121210 = ({ const Value t121208 = get(q2_57799, NM(268), SITE(77327)); ({ const Value t121209[] = {Value(function(w8575, "", 3, {}, 2))}; invoke(t121208, NM(16), SITE(77328), t121209, uint32_t(1)); }); }); double t121211 = (truthy(get(q2_57799, NM(191), SITE(77330))) ? 0.0 : ((-num(element(element(get(q2_57799, NM(268), SITE(77329)), 1.0), 3.0))) * 0.3)); f191(t121210, 0.4, t121211, (num(element(element(get(q2_57799, NM(268), SITE(77331)), 1.0), 3.0)) * 0.32), Value(false), Value(m3_57796)); }))); Value{t121201}; });
}
// function 25429
Value w8705(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58160 = c[0]; 
Value a2_58161 = ({ const Value t121950[] = {s2_58160}; call(G.list_734, undefined, t121950, uint32_t(1)); }); Value m3_58162 = ({ const Value t121951[] = {a2_58161}; call(G.flip_736, undefined, t121951, uint32_t(1)); });
if (equal(element(element(a2_58161, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t121952 = m3_58162; invoke(t121952, NM(79), SITE(77723), nullptr, uint32_t(0)); });
}
return ({ const Value t121953[] = {({ Arr* t121954 = array(2); spread(t121954, m3_58162); spread(t121954, a2_58161); Value{t121954}; }), Value(false)}; call(G.curve_735, undefined, t121953, uint32_t(2)); });
}
// draw 28928
Value w8877(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58971 = c[0]; 
Value o_58972 = TX(9233);
(void)({ const Value t127689 = P15_58971; ({ const Value t127690[] = {o_58972, Value(3.6), listed({Value(34.0), Value(35.0), Value(37.0)}), Value(1.0)}; invoke(t127689, NM(117), SITE(79739), t127690, uint32_t(4)); }); });
(void)({ const Value t127691 = P15_58971; ({ const Value t127692[] = {TX(9234), Value(0.6), listed({Value(100.0), Value(101.0), Value(103.0)}), Value(0.5)}; invoke(t127691, NM(117), SITE(79740), t127692, uint32_t(4)); }); });
(void)({ const Value t127693 = P15_58971; ({ const Value t127694[] = {TX(9235), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t127693, NM(128), SITE(79741), t127694, uint32_t(4)); }); });
(void)({ const Value t127695 = P15_58971; ({ const Value t127696[] = {TX(9236), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t127695, NM(128), SITE(79742), t127696, uint32_t(4)); }); });
(void)({ const Value t127697 = P15_58971; ({ const Value t127698[] = {TX(9237), TX(70)}; invoke(t127697, NM(129), SITE(79743), t127698, uint32_t(2)); }); });
(void)({ const Value t127699 = P15_58971; ({ const Value t127700[] = {TX(9238), Value(0.7), TX(152), Value(0.85)}; invoke(t127699, NM(128), SITE(79744), t127700, uint32_t(4)); }); });
for (Walk t127701(listed({listed({Value(10.0), Value(1.4)}), listed({Value(13.0), Value(1.4)}), listed({Value(10.0), Value((-1.6))}), listed({Value(13.0), Value((-1.6))})})); t127701.next();) { const Value t127702 = listOf(t127701.now()); Value x_58973 = element(t127702, 0.0); Value y_58974 = element(t127702, 1.0);
(void)({ const Value t127703 = P15_58971; ({ const Value t127704[] = {({ const Value t127705[] = {x_58973, y_58974, Value(2.2), Value(2.0), Value(0.4)}; call(G.box5_806, undefined, t127705, uint32_t(5)); }), TX(119)}; invoke(t127703, NM(129), SITE(79745), t127704, uint32_t(2)); }); });
}
(void)({ const Value t127706 = P15_58971; ({ const Value t127707[] = {TX(9239), TX(70)}; invoke(t127706, NM(116), SITE(79746), t127707, uint32_t(2)); }); });
(void)({ const Value t127708 = P15_58971; ({ const Value t127709[] = {TX(9240), Value(0.9), TX(152), Value(0.85)}; invoke(t127708, NM(128), SITE(79747), t127709, uint32_t(4)); }); });
(void)({ const Value t127710 = P15_58971; ({ const Value t127711[] = {({ const Value t127712[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_805, undefined, t127712, uint32_t(3)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t127710, NM(116), SITE(79748), t127711, uint32_t(2)); }); });
(void)({ const Value t127713 = P15_58971; ({ const Value t127714[] = {({ const Value t127715[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_805, undefined, t127715, uint32_t(3)); }), Value((-8.6)), Value(5.4), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.6)})})}; invoke(t127713, NM(127), SITE(79749), t127714, uint32_t(4)); }); });
(void)({ const Value t127716 = P15_58971; ({ const Value t127717[] = {({ const Value t127718[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_805, undefined, t127718, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t127716, NM(117), SITE(79750), t127717, uint32_t(4)); }); });
(void)({ const Value t127719 = P15_58971; ({ const Value t127720[] = {({ const Value t127721[] = {Value(0.0), Value((-1.4)), Value(2.7)}; call(G.ell_805, undefined, t127721, uint32_t(3)); }), TX(152), Value(0.85)}; invoke(t127719, NM(116), SITE(79751), t127720, uint32_t(3)); }); });
(void)({ const Value t127722 = P15_58971; ({ const Value t127723[] = {({ const Value t127724[] = {Value(0.0), Value((-1.4)), Value(2.2)}; call(G.ell_805, undefined, t127724, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t127722, NM(116), SITE(79752), t127723, uint32_t(2)); }); });
return undefined;
}
// light 31514
Value w8995(const Call& c) { (void)c;     Value t_59627 = c[0]; Value lamps4_59628 = c[1]; 
return Value(!!truthy(lamps4_59628));
}
// T6 31644
Value f9007(double d_59707) { 
return glue({TX(89), Value((14.4 - d_59707)), TX(1), Value((77.0 + d_59707)), TX(124), Value((13.8 - d_59707)), TX(1), Value(74.6), TX(67), Value((13.8 - d_59707)), TX(1), Value(72.6), TX(67), Value((14.4 - d_59707)), TX(1), Value((71.6 - d_59707)), TX(10144), Value((71.4 - d_59707)), TX(10145), Value((71.2 - d_59707)), TX(10146), Value((69.6 - d_59707)), TX(10139), Value((69.4 - d_59707)), TX(69), Value((79.6 + d_59707)), TX(1), Value((69.6 - d_59707)), TX(124), Value((80.8 + d_59707)), TX(10147), Value((81.4 + d_59707)), TX(9259), Value((81.2 + d_59707)), TX(1), Value((77.4 + d_59707)), TX(9279), Value((78.0 + d_59707)), TX(10148), Value((78.0 + d_59707)), TX(477), Value((77.2 + d_59707)), TX(10149), Value((77.1 + d_59707)), TX(91)});
}
// wing2 35061
Value w9127(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60561 = c[0]; Value x02_60562 = c[1]; Value x12_60563 = c[2]; Value y02_60564 = c[3]; Value y12_60565 = c[4]; Value h4_60566 = c[5]; Value s2_60567 = c[6]; Value t138571 = c[7]; if (t138571.undef()) t138571 = Value(object()); Value o_60568 = t138571; 
return ({ const Value t138572[] = {P15_60561, x02_60562, x12_60563, y02_60564, y12_60565, h4_60566, s2_60567, ({ Obj* t138573 = object(2); t138573->put(NM(81), Value(1.0)); copyInto(t138573, o_60568); Value{t138573}; })}; call(G.swell_923, undefined, t138572, uint32_t(8)); });
}
// draw 35156
Value w9147(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60684 = c[0]; Value L5_60685 = c[1]; Value X_60686 = c[2]; 
const Value t138802 = listOf(({ const Value t138801[] = {P15_60684, L5_60685, X_60686, made(SHAPE(1477), {Value(0.78), Value(0.66), Value(12.0), Value(14.0), Value(4.0)})}; call(G.gap_926, undefined, t138801, uint32_t(4)); })); Value x_60687 = element(t138802, 0.0); Value y_60688 = element(t138802, 1.0);
(void)({ const Value t138803[] = {P15_60684, ({ const Value t138804[] = {Value((num(x_60687) * 0.8)), Value(0.0), Value((num(x_60687) * 0.62)), y_60688}; call(G.between_937, undefined, t138804, uint32_t(4)); }), Value(0.0), y_60688, Value(0.05)}; call(G.raise_929, undefined, t138803, uint32_t(5)); });
(void)({ const Value t138805[] = {P15_60684, ({ const Value t138806[] = {Value((num(x_60687) * 0.8)), Value(0.0), Value((num(x_60687) * 0.62)), y_60688, Value((-2.0))}; call(G.two3_935, undefined, t138806, uint32_t(5)); }), Value(0.46), Value(1.5)}; call(G.fold_928, undefined, t138805, uint32_t(4)); });
(void)({ const Value t138807[] = {P15_60684, ({ const Value t138808[] = {Value((num(x_60687) * 0.86)), Value(0.0), Value((num(x_60687) * 0.68)), y_60688, Value((-2.0))}; call(G.two3_935, undefined, t138808, uint32_t(5)); }), Value(1.8), Value(0.14)}; call(G.dim2_925, undefined, t138807, uint32_t(4)); });
(void)({ const Value t138809[] = {P15_60684, ({ const Value t138810[] = {Value((num(x_60687) * 1.32)), Value(0.0), Value((num(x_60687) * 1.24)), Value((num(y_60688) - 6.0)), Value(3.0)}; call(G.two3_935, undefined, t138810, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_928, undefined, t138809, uint32_t(4)); });
(void)({ const Value t138811[] = {P15_60684, Value((num(x_60687) * 1.36)), Value((num(x_60687) * 1.3)), Value(0.0), add(L5_60685, Value(20.0)), Value(1.0), Value(26.0), made(SHAPE(1473), {Value(3.0)})}; call(G.wing2_924, undefined, t138811, uint32_t(8)); });
(void)({ const Value t138812[] = {P15_60684, Value((num(x_60687) * 0.34)), Value(3.0)}; call(G.jets_934, undefined, t138812, uint32_t(3)); });
return undefined;
}
// function 35738
Value w9241(const Call& c) { (void)c;     const Value t139796 = listOf(c[0]); Value u_61150 = element(t139796, 0.0); Value v_61151 = element(t139796, 1.0); Value c2_61152 = element(t139796, 2.0); 
return listed({Value((num(u_61150) - 4.6)), v_61151, c2_61152});
}
// door 36062
Value w9273(const Call& c) { (void)c;     Value D11_61304 = c[0]; 
(void)({ const Value t140266 = D11_61304; ({ const Value t140267[] = {TX(11374), Value(0.5), TX(70), Value(0.7)}; invoke(t140266, NM(117), SITE(84408), t140267, uint32_t(4)); }); });
(void)({ const Value t140268 = D11_61304; ({ const Value t140269[] = {TX(11375), listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t140268, NM(116), SITE(84409), t140269, uint32_t(2)); }); });
(void)({ const Value t140270 = D11_61304; ({ const Value t140271[] = {TX(11375), listed({listed({Value(0.0), TX(92), Value(0.08)}), listed({Value(0.5), TX(92), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.35)})})}; invoke(t140270, NM(127), SITE(84410), t140271, uint32_t(2)); }); });
(void)({ const Value t140272 = D11_61304; ({ const Value t140273[] = {TX(11375), Value(0.4), TX(70), Value(0.7)}; invoke(t140272, NM(48), SITE(84411), t140273, uint32_t(4)); }); });
(void)({ const Value t140274 = D11_61304; ({ const Value t140275[] = {({ const Value t140276 = D11_61304; ({ const Value t140277[] = {Value(13.0), Value(9.6), Value(26.0), Value(14.4), Value(1.0)}; invoke(t140276, NM(476), SITE(84412), t140277, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t140274, NM(116), SITE(84413), t140275, uint32_t(2)); }); });
(void)({ const Value t140278 = D11_61304; ({ const Value t140279[] = {({ const Value t140280 = D11_61304; ({ const Value t140281[] = {Value(14.6), Value(10.8), Value(24.0), Value(13.0), Value(0.7)}; invoke(t140280, NM(476), SITE(84414), t140281, uint32_t(5)); }); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(1.0), Value(1.5)}; invoke(t140278, NM(116), SITE(84415), t140279, uint32_t(4)); }); });
(void)({ const Value t140282 = D11_61304; ({ const Value t140283[] = {TX(11376), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(4.0)}; invoke(t140282, NM(116), SITE(84416), t140283, uint32_t(4)); }); });
(void)({ const Value t140284 = D11_61304; ({ const Value t140285[] = {TX(11377), Value(0.5), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(4.0)}; invoke(t140284, NM(117), SITE(84417), t140285, uint32_t(5)); }); });
(void)({ const Value t140286 = D11_61304; ({ const Value t140287[] = {({ const Value t140288 = D11_61304; ({ const Value t140289[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t140288, NM(15), SITE(84418), t140289, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t140286, NM(116), SITE(84419), t140287, uint32_t(2)); }); });
(void)({ const Value t140290 = D11_61304; ({ const Value t140291[] = {({ const Value t140292 = D11_61304; ({ const Value t140293[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t140292, NM(15), SITE(84420), t140293, uint32_t(3)); }); }), Value(0.4), TX(129), Value(0.35)}; invoke(t140290, NM(48), SITE(84421), t140291, uint32_t(4)); }); });
(void)({ const Value t140294 = D11_61304; ({ const Value t140295[] = {TX(11378), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t140294, NM(116), SITE(84422), t140295, uint32_t(2)); }); });
(void)({ const Value t140296 = D11_61304; ({ const Value t140297[] = {TX(11378), Value(0.35), TX(70), Value(0.7)}; invoke(t140296, NM(48), SITE(84423), t140297, uint32_t(4)); }); });
return undefined;
}
// also 36360
Value w9288(const Call& c) { (void)c;     Value P15_61353 = c[0]; Value near15_61354 = c[1]; Value far8_61355 = c[2]; 
Value r4_61356 = listed({Value(80.4), Value((-29.0))});
(void)({ const Value t140611 = P15_61353; ({ const Value t140612[] = {({ const Value t140613 = far8_61355; ({ const Value t140614[] = {({ const Value t140617 = ({ const Value t140615 = far8_61355; ({ const Value t140616[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t140615, NM(15), SITE(84569), t140616, uint32_t(3)); }); }); ({ const Value t140618[] = {Value(function(w9289, "", 2, {r4_61356}, 2))}; invoke(t140617, NM(16), SITE(84570), t140618, uint32_t(1)); }); })}; invoke(t140613, NM(124), SITE(84571), t140614, uint32_t(1)); }); }), TX(152)}; invoke(t140611, NM(116), SITE(84572), t140612, uint32_t(2)); }); });
(void)({ const Value t140619 = P15_61353; ({ const Value t140620[] = {({ const Value t140621 = far8_61355; ({ const Value t140622[] = {({ const Value t140625 = ({ const Value t140623 = far8_61355; ({ const Value t140624[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t140623, NM(15), SITE(84573), t140624, uint32_t(3)); }); }); ({ const Value t140626[] = {Value(function(w9290, "", 2, {r4_61356}, 2))}; invoke(t140625, NM(16), SITE(84574), t140626, uint32_t(1)); }); })}; invoke(t140621, NM(124), SITE(84575), t140622, uint32_t(1)); }); }), TX(70)}; invoke(t140619, NM(116), SITE(84576), t140620, uint32_t(2)); }); });
for (Walk t140627(listed({Value((-1.5)), Value(0.0), Value(1.5)})); t140627.next();) { Value y_61361 = t140627.now();
(void)({ const Value t140628 = P15_61353; ({ const Value t140629[] = {({ const Value t140630 = far8_61355; ({ const Value t140631[] = {listed({listed({Value(({ Value t140632 = element(r4_61356, 0.0); (num(t140632) - std::sqrt((9.6 - (num(y_61361) * num(y_61361))))); })), add(element(r4_61356, 1.0), y_61361)}), listed({({ Value t140633 = element(r4_61356, 0.0); add(t140633, Value(std::sqrt((9.6 - (num(y_61361) * num(y_61361)))))); }), add(element(r4_61356, 1.0), y_61361)})}), Value(false)}; invoke(t140630, NM(124), SITE(84577), t140631, uint32_t(2)); }); }), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t140628, NM(117), SITE(84578), t140629, uint32_t(4)); }); });
}
return undefined;
}
// begins 37857
Value w9403(const Call& c) { (void)c;     Value t_61736 = c[0]; Value l_61737 = c[1]; Value e_61738 = c[2]; 
Value a2_61739 = add(get(t_61736, NM(103), SITE(85356)), e_61738);
for (Walk t142134(l_61737); t142134.next();) { Value q2_61740 = t142134.now();
if ((((!equal(q2_61740, t_61736) && equal(get(q2_61740, NM(83), SITE(85357)), TX(492))) && !truthy(get(q2_61740, NM(484), SITE(85358)))) && ({ Value t142135 = get(q2_61740, NM(103), SITE(85359)); less(t142135, get(t_61736, NM(103), SITE(85360)), 0); }))) {
(void)(a2_61739 = Value(({ Value t142136 = a2_61739; Jmax(num(t142136), (num(get(q2_61740, NM(101), SITE(85361))) - num(e_61738))); })));
}
}
return a2_61739;
}
// n 38946
Value w9515(const Call& c) { (void)c;      
return Value(16.0);
}
// function 40137
Value w9570(const Call& c) { (void)c;     Value p_62447 = c[0]; Value q2_62448 = c[1]; 
return Value(({ bool t143268 = equal(get(q2_62448, NM(83), SITE(86241)), TX(2273)); (double(t143268) - double(equal(get(p_62447, NM(83), SITE(86242)), TX(2273)))); }));
}
// onion 41108
Value w9643(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62928 = c[0]; Value a2_62929 = c[1]; Value b_62930 = c[2]; Value w_62931 = c[3]; Value q2_62932 = c[4]; 
Value u_62933 = add(a2_62929, Value((num(w_62931) / 2.0))); Value l_62934 = listed({listed({Value(0.56), Value((-0.3))}), listed({Value(0.5), Value(0.5)}), listed({Value(0.36), Value(1.1)}), listed({Value(0.4), Value(1.8)}), listed({Value(0.52), Value(2.9)}), listed({Value(0.5), Value(4.0)}), listed({Value(0.34), Value(5.1)}), listed({Value(0.14), Value(6.0)}), listed({Value(0.06), Value(7.4)})}); double k_62935 = (num(w_62931) / 8.0);
(void)({ const Value t144377 = P15_62928; ({ const Value t144378[] = {({ Arr* t144379 = array(2); spread(t144379, ({ const Value t144380 = l_62934; ({ const Value t144381[] = {Value(function(w9644, "", 1, {u_62933, w_62931, b_62930, Value(k_62935)}, 2))}; invoke(t144380, NM(16), SITE(87026), t144381, uint32_t(1)); }); })); spread(t144379, ({ const Value t144384 = ({ const Value t144382 = l_62934; ({ const Value t144383[] = {Value(function(w9645, "", 1, {u_62933, w_62931, b_62930, Value(k_62935)}, 2))}; invoke(t144382, NM(16), SITE(87027), t144383, uint32_t(1)); }); }); invoke(t144384, NM(59), SITE(87028), nullptr, uint32_t(0)); })); Value{t144379}; }), ({ const Value t144385 = P15_62928; ({ const Value t144386[] = {q2_62932}; invoke(t144385, NM(565), SITE(87029), t144386, uint32_t(1)); }); })}; invoke(t144377, NM(562), SITE(87030), t144378, uint32_t(2)); }); });
(void)({ const Value t144387[] = {P15_62928, u_62933, add(b_62930, Value(((7.4 * k_62935) * 1.5))), Value(2.6)}; call(G.cross2_1220, undefined, t144387, uint32_t(4)); });
return undefined;
}
// people 41650
Value w9695(const Call& c) { (void)c;     Value K2_63159 = c[0]; Value i_63160 = c[1]; Value z_63161 = c[2]; Value l_63162 = c[3]; 
if (less(get(get(K2_63159, NM(207), SITE(87389)), NM(630), SITE(87390)), Value((-14.0)), 0)) {
return undefined;
}
for (Walk t145027(l_63162); t145027.next();) { const Value t145028 = listOf(t145027.now()); Value a2_63163 = element(t145028, 0.0); Value o_63164 = element(t145028, 1.0); Value t145029 = element(t145028, 2.0); if (t145029.undef()) t145029 = Value(0.0); Value e_63165 = t145029;
(void)({ const Value t145030 = K2_63159; ({ const Value t145031[] = {add(get(i_63160, NM(103), SITE(87391)), a2_63163), z_63161, ({ Obj* t145032 = object(3); copyInto(t145032, ({ const Value t145033 = K2_63159; ({ const Value t145034[] = {Value(double(i32(num(add(Value(double(i32(num(({ Value t145035 = get(i_63160, NM(492), SITE(87392)); add(t145035, Value((num(a2_63163) * 7.0))); }))) | i32(0.0))), e_63165))) & i32(4095.0)))}; invoke(t145033, NM(631), SITE(87393), t145034, uint32_t(1)); }); })); t145032->put(NM(370), Value((truthy(double(i32(num(a2_63163)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t145032, o_63164); Value{t145032}; })}; invoke(t145030, NM(505), SITE(87394), t145031, uint32_t(3)); }); });
}
return undefined;
}
// archbridge 41712
Value w9706(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63207 = c[0]; Value i_63208 = c[1]; Value T6_63209 = c[2]; 
Value R6_63210 = ({ const Value t145158[] = {K2_63207}; call(G.wet_1254, undefined, t145158, uint32_t(1)); });
if ((!truthy(R6_63210) || ({ Value t145161 = ({ const Value t145159 = get(K2_63207, NM(104), SITE(87472)); ({ const Value t145160[] = {get(i_63208, NM(103), SITE(87473)), Value(150.0)}; invoke(t145159, NM(81), SITE(87474), t145160, uint32_t(2)); }); }); less(t145161, get(R6_63210, NM(702), SITE(87475)), 1); }))) {
return undefined;
}
const Value t145162 = K2_63207; needObject(t145162); Value c2_63211 = get(t145162, NM(186), SITE(87476)); Value L5_63212 = get(t145162, NM(207), SITE(87477)); Value B14_63213 = add(({ const Value t145163[] = {get(K2_63207, NM(500), SITE(87478)), get(i_63208, NM(103), SITE(87479))}; call(G.far3_1205, undefined, t145163, uint32_t(2)); }), Value(6.0)); double z0_63214 = 80.0; double wide4_63215 = 24.0; Value H7_63216 = add(get(R6_63210, NM(702), SITE(87480)), Value(12.0)); Value mat5_63217 = ({ const Value t145164[] = {K2_63207, Value(130.0)}; call(G.matAt_1241, undefined, t145164, uint32_t(2)); }); Value steel_63218 = ({ const Value t145165[] = {listed({Value(92.0), Value(124.0), Value(112.0)})}; call(mat5_63217, undefined, t145165, uint32_t(1)); }); Value dark5_63219 = ({ const Value t145166[] = {listed({Value(70.0), Value(96.0), Value(88.0)})}; call(mat5_63217, undefined, t145166, uint32_t(1)); }); Value stone3_63220 = ({ const Value t145167[] = {listed({Value(164.0), Value(152.0), Value(134.0)})}; call(mat5_63217, undefined, t145167, uint32_t(1)); }); Value deckq_63221 = ({ const Value t145168[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(mat5_63217, undefined, t145168, uint32_t(1)); }); double x02_63224 = (num(get(i_63208, NM(103), SITE(87481))) - (wide4_63215 / 2.0)); Value x12_63225 = add(get(i_63208, NM(103), SITE(87482)), Value((wide4_63215 / 2.0)));
if ((({ double t145170 = ({ Value t145169 = element(f9707(x12_63225, H7_63216, Value(z0_63214), K2_63207), 0.0); Jmax(num(t145169), num(element(f9707(x12_63225, H7_63216, B14_63213, K2_63207), 0.0))); }); (t145170 < (num(get(get(K2_63207, NM(476), SITE(87483)), NM(7), SITE(87484))) - 60.0)); }) || ({ double t145172 = ({ Value t145171 = element(f9707(Value(x02_63224), H7_63216, Value(z0_63214), K2_63207), 0.0); Jmin(num(t145171), num(element(f9707(Value(x02_63224), H7_63216, B14_63213, K2_63207), 0.0))); }); less(Value(t145172), add(get(K2_63207, NM(595), SITE(87485)), Value(60.0)), 1); }))) {
return undefined;
}
Value cut3_63226 = listed({Value(0.0), Value(0.29), Value(0.71), Value(1.0)}); double N8_63228 = 14.0;
Value near__63230 = (({ Value t145177 = ({ const Value t145173 = K2_63207; ({ const Value t145174[] = {get(i_63208, NM(103), SITE(87486)), Value(130.0)}; invoke(t145173, NM(592), SITE(87487), t145174, uint32_t(2)); }); }); less(t145177, ({ const Value t145175 = K2_63207; ({ const Value t145176[] = {get(K2_63207, NM(103), SITE(87488)), Value(130.0)}; invoke(t145175, NM(592), SITE(87489), t145176, uint32_t(2)); }); }), 1); }) ? Value(x02_63224) : x12_63225); Value far_2_63231 = (equal(near__63230, Value(x02_63224)) ? x12_63225 : Value(x02_63224));
for (Walk t145178(listed({element(cut3_63226, 2.0), element(cut3_63226, 1.0)})); t145178.next();) { Value u_63258 = t145178.now();
{
Value z_63259 = f9710(u_63258, z0_63214, B14_63213);
(void)f9708(listed({({ double t145179 = (num(get(R6_63210, NM(702), SITE(87490))) - 1.0); f9707(Value((x02_63224 - 2.0)), Value(t145179), add(z_63259, Value(4.0)), K2_63207); }), ({ double t145180 = (num(H7_63216) - 2.0); f9707(Value((x02_63224 - 2.0)), Value(t145180), add(z_63259, Value(4.0)), K2_63207); }), ({ Value t145181 = add(x12_63225, Value(2.0)); double t145182 = (num(H7_63216) - 2.0); f9707(t145181, Value(t145182), add(z_63259, Value(4.0)), K2_63207); }), ({ Value t145183 = add(x12_63225, Value(2.0)); double t145184 = (num(get(R6_63210, NM(702), SITE(87491))) - 1.0); f9707(t145183, Value(t145184), add(z_63259, Value(4.0)), K2_63207); })}), stone3_63220, undefined, c2_63211, K2_63207);
(void)({ Value t145190 = listed({({ double t145185 = (num(get(R6_63210, NM(702), SITE(87492))) - 1.0); f9707(near__63230, Value(t145185), Value((num(z_63259) - 4.0)), K2_63207); }), ({ double t145186 = (num(H7_63216) - 2.0); f9707(near__63230, Value(t145186), Value((num(z_63259) - 4.0)), K2_63207); }), ({ double t145187 = (num(H7_63216) - 2.0); f9707(near__63230, Value(t145187), add(z_63259, Value(4.0)), K2_63207); }), ({ double t145188 = (num(get(R6_63210, NM(702), SITE(87493))) - 1.0); f9707(near__63230, Value(t145188), add(z_63259, Value(4.0)), K2_63207); })}); f9708(t145190, ({ const Value t145189[] = {listed({Value(140.0), Value(128.0), Value(112.0)})}; call(mat5_63217, undefined, t145189, uint32_t(1)); }), undefined, c2_63211, K2_63207); });
(void)f9708(listed({({ double t145191 = (num(get(R6_63210, NM(702), SITE(87494))) - 1.0); f9707(Value((x02_63224 - 2.0)), Value(t145191), Value((num(z_63259) - 4.0)), K2_63207); }), ({ double t145192 = (num(H7_63216) - 2.0); f9707(Value((x02_63224 - 2.0)), Value(t145192), Value((num(z_63259) - 4.0)), K2_63207); }), ({ Value t145193 = add(x12_63225, Value(2.0)); double t145194 = (num(H7_63216) - 2.0); f9707(t145193, Value(t145194), Value((num(z_63259) - 4.0)), K2_63207); }), ({ Value t145195 = add(x12_63225, Value(2.0)); double t145196 = (num(get(R6_63210, NM(702), SITE(87495))) - 1.0); f9707(t145195, Value(t145196), Value((num(z_63259) - 4.0)), K2_63207); })}), stone3_63220, undefined, c2_63211, K2_63207);
}
}
(void)f9711(far_2_63231, dark5_63219, 1.0, cut3_63226, N8_63228, H7_63216, c2_63211, z0_63214, B14_63213, K2_63207);
(void)({ Value t145199 = listed({f9707(Value(x02_63224), Value((num(H7_63216) - 2.0)), Value(z0_63214), K2_63207), f9707(Value(x02_63224), Value((num(H7_63216) - 2.0)), B14_63213, K2_63207), f9707(x12_63225, Value((num(H7_63216) - 2.0)), B14_63213, K2_63207), f9707(x12_63225, Value((num(H7_63216) - 2.0)), Value(z0_63214), K2_63207)}); f9708(t145199, ({ const Value t145197 = K2_63207; ({ const Value t145198[] = {G.BLACK3_1158, Value(0.35)}; invoke(t145197, NM(555), SITE(87496), t145198, uint32_t(2)); }); }), Value(false), c2_63211, K2_63207); });
(void)f9708(listed({f9707(near__63230, Value((num(H7_63216) - 2.2)), Value(z0_63214), K2_63207), f9707(near__63230, Value((num(H7_63216) - 2.2)), B14_63213, K2_63207), f9707(near__63230, H7_63216, B14_63213, K2_63207), f9707(near__63230, H7_63216, Value(z0_63214), K2_63207)}), deckq_63221, undefined, c2_63211, K2_63207);
{
double len3_63260 = 70.0; double way4_63261 = ((num(B14_63213) - z0_63214) + (len3_63260 * 2.0)); double t_63262 = Jmod(num(({ double t145200 = (num(get(K2_63207, NM(502), SITE(87497))) * 9.0); add(Value(t145200), get(i_63208, NM(492), SITE(87498))); })), (way4_63261 * 2.0)); double dir_63263 = ((t_63262 < way4_63261) ? 1.0 : (-1.0)); double a2_63264 = ((dir_63263 > 0.0) ? ((z0_63214 - len3_63260) + t_63262) : (num(add(B14_63213, Value(len3_63260))) - (t_63262 - way4_63261))); Value za_63265 = ({ const Value t145201[] = {Value(a2_63264), Value(z0_63214), B14_63213}; call(G.clamp4_264, undefined, t145201, uint32_t(3)); }); Value zb_63266 = ({ const Value t145202[] = {Value((a2_63264 + len3_63260)), Value(z0_63214), B14_63213}; call(G.clamp4_264, undefined, t145202, uint32_t(3)); }); Value X_63267 = get(i_63208, NM(103), SITE(87499));
if (((num(zb_63266) - num(za_63265)) > 2.0)) {
{
(void)({ Value t145204 = listed({f9707(X_63267, H7_63216, za_63265, K2_63207), f9707(X_63267, add(H7_63216, Value(3.7)), za_63265, K2_63207), f9707(X_63267, add(H7_63216, Value(3.7)), zb_63266, K2_63207), f9707(X_63267, H7_63216, zb_63266, K2_63207)}); f9708(t145204, ({ const Value t145203[] = {listed({Value(196.0), Value(52.0), Value(46.0)})}; call(mat5_63217, undefined, t145203, uint32_t(1)); }), undefined, c2_63211, K2_63207); });
Value w_63268 = Value(array());
{ Value z_63269 = add(za_63265, Value(3.0));
for (; ({ Value t145206 = z_63269; less(t145206, Value((num(zb_63266) - 3.0)), 0); }); (void)(z_63269 = add(z_63269, Value(6.0)))) {
(void)({ const Value t145207 = w_63268; ({ const Value t145208[] = {listed({({ Value t145209 = add(H7_63216, Value(1.7)); f9707(X_63267, t145209, z_63269, K2_63207); }), ({ Value t145210 = add(H7_63216, Value(2.9)); f9707(X_63267, t145210, z_63269, K2_63207); }), ({ Value t145211 = add(H7_63216, Value(2.9)); f9707(X_63267, t145211, add(z_63269, Value(4.0)), K2_63207); }), ({ Value t145212 = add(H7_63216, Value(1.7)); f9707(X_63267, t145212, add(z_63269, Value(4.0)), K2_63207); })})}; invoke(t145207, NM(2), SITE(87500), t145208, uint32_t(1)); }); });
} }
for (Walk t145213(w_63268); t145213.next();) { Value q2_63270 = t145213.now();
(void)f9708(q2_63270, ({ const Value t145214 = K2_63207; ({ const Value t145215[] = {({ const Value t145216 = K2_63207; ({ const Value t145217[] = {({ const Value t145218 = L5_63212; ({ const Value t145219[] = {listed({Value(60.0), Value(70.0), Value(80.0)})}; invoke(t145218, NM(193), SITE(87501), t145219, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t145220 = L5_63212; ({ const Value t145221[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t145220, NM(220), SITE(87502), t145221, uint32_t(4)); }); }))))}; invoke(t145216, NM(556), SITE(87503), t145217, uint32_t(3)); }); })}; invoke(t145214, NM(555), SITE(87504), t145215, uint32_t(1)); }); }), Value(false), c2_63211, K2_63207);
}
}
}
}
(void)f9711(near__63230, steel_63218, 1.4, cut3_63226, N8_63228, H7_63216, c2_63211, z0_63214, B14_63213, K2_63207);
if (less(get(L5_63212, NM(65), SITE(87505)), Value(0.02), 1)) {
{ double e_63271 = 0.0;
for (; (e_63271 <= 24.0); (e_63271 = (e_63271 + 1.0))) {
{
Value z_63272 = f9710(Value((e_63271 / 24.0)), z0_63214, B14_63213); const Value t145223 = listOf(f9707(near__63230, add(H7_63216, Value(1.4)), z_63272, K2_63207)); Value x_63273 = element(t145223, 0.0); Value y_63274 = element(t145223, 1.0); Value r4_63275 = ({ const Value t145224[] = {Value(((70.0 / num(z_63272)) * 2.2)), Value(1.0), Value(2.6)}; call(G.clamp4_264, undefined, t145224, uint32_t(3)); });
(void)({ const Value t145229 = ({ const Value t145225 = K2_63207; ({ const Value t145226[] = {listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.9 * num(({ const Value t145227 = L5_63212; ({ const Value t145228[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t145227, NM(220), SITE(87506), t145228, uint32_t(4)); }); }))))}; invoke(t145225, NM(555), SITE(87507), t145226, uint32_t(2)); }); }); set(c2_63211, NM(27), t145229, SITE(87508)); t145229; });
(void)({ const Value t145230 = c2_63211; ({ const Value t145231[] = {Value((num(x_63273) - (num(r4_63275) / 2.0))), Value((num(y_63274) - (num(r4_63275) / 2.0))), r4_63275, r4_63275}; invoke(t145230, NM(46), SITE(87509), t145231, uint32_t(4)); }); });
}
} }
}
double zr_63232 = (z0_63214 - 3.0);
(void)({ Value t145233 = listed({f9707(Value(x02_63224), H7_63216, Value(zr_63232), K2_63207), f9707(Value((x02_63224 - 96.0)), add(get(R6_63210, NM(702), SITE(87510)), Value(4.0)), Value(zr_63232), K2_63207), f9707(Value((x02_63224 - 96.0)), Value((num(get(R6_63210, NM(702), SITE(87511))) - 1.0)), Value(zr_63232), K2_63207), f9707(Value(x02_63224), Value((num(get(R6_63210, NM(702), SITE(87512))) - 1.0)), Value(zr_63232), K2_63207)}); f9708(t145233, ({ const Value t145232[] = {listed({Value(156.0), Value(146.0), Value(130.0)})}; call(mat5_63217, undefined, t145232, uint32_t(1)); }), undefined, c2_63211, K2_63207); });
for (Walk t145234(listed({x12_63225, Value(x02_63224)})); t145234.next();) { Value X_63276 = t145234.now();
{
Value P15_63277 = f477(K2_63207, made(SHAPE(88), {({ const Value t145235 = K2_63207; ({ const Value t145236[] = {X_63276, Value((z0_63214 - 2.0))}; invoke(t145235, NM(592), SITE(87513), t145236, uint32_t(2)); }); }), ({ const Value t145237 = K2_63207; ({ const Value t145238[] = {H7_63216, Value((z0_63214 - 2.0))}; invoke(t145237, NM(593), SITE(87514), t145238, uint32_t(2)); }); }), Value(({ Value t145239 = get(K2_63207, NM(116), SITE(87515)); (num(t145239) / num(add(Value((z0_63214 - 2.0)), get(K2_63207, NM(587), SITE(87516))))); })), mat5_63217, ({ const Value t145240 = K2_63207; ({ const Value t145241[] = {get(K2_63207, NM(49), SITE(87517)), Value(0.6)}; invoke(t145240, NM(555), SITE(87518), t145241, uint32_t(2)); }); }), get(T6_63209, NM(61), SITE(87519))}), undefined);
(void)({ const Value t145242 = P15_63277; ({ const Value t145243[] = {Value((-3.0)), Value((-16.0)), Value(6.0), Value(25.0), listed({Value(172.0), Value(160.0), Value(142.0)})}; invoke(t145242, NM(476), SITE(87520), t145243, uint32_t(5)); }); });
(void)({ const Value t145244 = P15_63277; ({ const Value t145245[] = {listed({listed({Value((-3.6)), Value(9.0)}), listed({Value((-2.0)), Value(12.4)}), listed({Value(2.0), Value(12.4)}), listed({Value(3.6), Value(9.0)})}), ({ const Value t145246 = P15_63277; ({ const Value t145247[] = {listed({Value(96.0), Value(104.0), Value(104.0)})}; invoke(t145246, NM(565), SITE(87521), t145247, uint32_t(1)); }); })}; invoke(t145244, NM(562), SITE(87522), t145245, uint32_t(2)); }); });
(void)({ const Value t145248 = P15_63277; ({ const Value t145249[] = {Value((-1.4)), Value(2.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(2.8), Value(4.6), Value(double(i32(num(get(i_63208, NM(492), SITE(87523)))) & i32(511.0))), made(SHAPE(510), {Value(1.0), Value(0.3)})}; invoke(t145248, NM(569), SITE(87524), t145249, uint32_t(10)); }); });
}
}
{
Value l_63278 = Value(array());
{ double e_63279 = 0.0;
for (; (e_63279 < 7.0); (e_63279 = (e_63279 + 1.0))) {
{
double a2_63280 = ((x02_63224 - 12.0) - (e_63279 * 11.0)); double h4_63281 = (num(({ const Value t145251[] = {H7_63216, add(get(R6_63210, NM(702), SITE(87525)), Value(4.0)), Value((((e_63279 * 11.0) + 9.0) / 93.0))}; call(G.mix3_265, undefined, t145251, uint32_t(3)); })) - 2.4); Value f0_63282 = ({ const Value t145252 = get(K2_63207, NM(104), SITE(87526)); ({ const Value t145253[] = {Value(a2_63280), Value(zr_63232)}; invoke(t145252, NM(81), SITE(87527), t145253, uint32_t(2)); }); });
if (((h4_63281 - num(f0_63282)) > 2.6)) {
(void)({ const Value t145254 = l_63278; ({ const Value t145255[] = {listed({Value(a2_63280), f0_63282, Value(h4_63281)})}; invoke(t145254, NM(2), SITE(87528), t145255, uint32_t(1)); }); });
}
}
} }
for (Walk t145256(l_63278); t145256.next();) { const Value t145257 = listOf(t145256.now()); Value a2_63283 = element(t145257, 0.0); Value f0_63284 = element(t145257, 1.0); Value h4_63285 = element(t145257, 2.0);
{
(void)({ const Value t145258 = c2_63211; invoke(t145258, NM(119), SITE(87529), nullptr, uint32_t(0)); });
(void)({ const Value t145259 = c2_63211; ({ Arr* t145260 = array(1); spread(t145260, f9707(Value((num(a2_63283) - 3.4)), f0_63284, Value(zr_63232), K2_63207)); const Value t145260r = invoke(t145259, NM(326), SITE(87530), t145260->a, uint32_t(t145260->n)); keep(t145260); t145260r; }); });
(void)({ const Value t145261 = c2_63211; ({ Arr* t145262 = array(1); spread(t145262, ({ double t145263 = (num(a2_63283) - 3.4); f9707(Value(t145263), Value((num(add(f0_63284, h4_63285)) / 2.0)), Value(zr_63232), K2_63207); })); const Value t145262r = invoke(t145261, NM(276), SITE(87531), t145262->a, uint32_t(t145262->n)); keep(t145262); t145262r; }); });
(void)({ const Value t145264 = c2_63211; ({ Arr* t145265 = array(2); spread(t145265, f9707(Value((num(a2_63283) - 3.0)), h4_63285, Value(zr_63232), K2_63207)); spread(t145265, f9707(a2_63283, h4_63285, Value(zr_63232), K2_63207)); const Value t145265r = invoke(t145264, NM(327), SITE(87532), t145265->a, uint32_t(t145265->n)); keep(t145265); t145265r; }); });
(void)({ const Value t145266 = c2_63211; ({ Arr* t145267 = array(2); spread(t145267, f9707(add(a2_63283, Value(3.0)), h4_63285, Value(zr_63232), K2_63207)); spread(t145267, ({ Value t145268 = add(a2_63283, Value(3.4)); f9707(t145268, Value((num(add(f0_63284, h4_63285)) / 2.0)), Value(zr_63232), K2_63207); })); const Value t145267r = invoke(t145266, NM(327), SITE(87533), t145267->a, uint32_t(t145267->n)); keep(t145267); t145267r; }); });
(void)({ const Value t145269 = c2_63211; ({ Arr* t145270 = array(1); spread(t145270, f9707(add(a2_63283, Value(3.4)), f0_63284, Value(zr_63232), K2_63207)); const Value t145270r = invoke(t145269, NM(276), SITE(87534), t145270->a, uint32_t(t145270->n)); keep(t145270); t145270r; }); });
(void)({ const Value t145271 = c2_63211; invoke(t145271, NM(277), SITE(87535), nullptr, uint32_t(0)); });
(void)({ const Value t145273 = ({ const Value t145272[] = {listed({Value(74.0), Value(70.0), Value(68.0)})}; call(mat5_63217, undefined, t145272, uint32_t(1)); }); set(c2_63211, NM(27), t145273, SITE(87536)); t145273; });
(void)({ const Value t145274 = c2_63211; invoke(t145274, NM(204), SITE(87537), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// shopstreet 41830
Value w9713(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63304 = c[0]; Value i_63305 = c[1]; Value T6_63306 = c[2]; 
Value P15_63307 = f477(K2_63304, T6_63306, undefined); const Value t145383 = K2_63304; needObject(t145383); Value c2_63308 = get(t145383, NM(186), SITE(87607)); Value L5_63309 = get(t145383, NM(207), SITE(87608)); double W9_63310 = 8.4; double D11_63311 = 13.0;
(void)({ const Value t145384 = P15_63307; ({ const Value t145385[] = {listed({listed({Value((-W9_63310)), Value(0.0)}), f9715(Value((-W9_63310)), 0.0, Value(f9714(Value(D11_63311)))), f9715(Value(W9_63310), 0.0, Value(f9714(Value(D11_63311)))), listed({Value(W9_63310), Value(0.0)})}), listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t145384, NM(562), SITE(87609), t145385, uint32_t(2)); }); });
{
double u_63320 = f9714(Value(D11_63311)); const Value t145386 = listOf(f9715(Value((-W9_63310)), 0.0, Value(u_63320))); Value a2_63321 = element(t145386, 0.0); Value b_63322 = element(t145386, 1.0); const Value t145387 = listOf(f9715(Value(W9_63310), 0.0, Value(u_63320))); Value d_63323 = element(t145387, 0.0);
(void)({ const Value t145388 = P15_63307; ({ const Value t145389[] = {listed({listed({a2_63321, b_63322}), listed({a2_63321, add(b_63322, Value(4.0))}), listed({d_63323, add(b_63322, Value(4.0))}), listed({d_63323, b_63322})}), ({ const Value t145390 = K2_63304; ({ const Value t145391[] = {get(get(K2_63304, NM(207), SITE(87610)), NM(579), SITE(87611))}; invoke(t145390, NM(555), SITE(87612), t145391, uint32_t(1)); }); })}; invoke(t145388, NM(562), SITE(87613), t145389, uint32_t(2)); }); });
(void)({ const Value t145392 = P15_63307; ({ const Value t145393[] = {listed({listed({Value((-0.7)), b_63322}), listed({Value((-0.7)), Value(5.6)}), listed({Value(0.05), Value(6.9)}), listed({Value(0.8), Value(5.6)}), listed({Value(0.8), b_63322})}), ({ const Value t145394[] = {Value(0.86)}; call(G.stone_1248, undefined, t145394, uint32_t(1)); })}; invoke(t145392, NM(562), SITE(87614), t145393, uint32_t(2)); }); });
(void)({ const Value t145395 = P15_63307; ({ const Value t145396[] = {Value((-0.35)), b_63322, Value(0.8), Value(1.5), listed({Value(74.0), Value(70.0), Value(68.0)}), Value(false)}; invoke(t145395, NM(476), SITE(87615), t145396, uint32_t(6)); }); });
for (Walk t145397(listed({Value((-1.35)), Value(0.55)})); t145397.next();) { Value q2_63324 = t145397.now();
{
(void)({ const Value t145398 = P15_63307; ({ const Value t145399[] = {q2_63324, b_63322, Value(0.9), Value((6.2 - num(b_63322))), ({ const Value t145400[] = {Value(0.94)}; call(G.stone_1248, undefined, t145400, uint32_t(1)); })}; invoke(t145398, NM(476), SITE(87616), t145399, uint32_t(5)); }); });
(void)({ const Value t145401 = P15_63307; ({ const Value t145402[] = {add(q2_63324, Value(0.2)), Value(3.6), Value(0.5), Value(1.9), listed({Value(74.0), Value(76.0), Value(82.0)}), Value(false)}; invoke(t145401, NM(476), SITE(87617), t145402, uint32_t(6)); }); });
(void)({ const Value t145403 = P15_63307; ({ const Value t145404[] = {listed({listed({q2_63324, Value(6.2)}), listed({add(q2_63324, Value(0.45)), Value(9.4)}), listed({add(q2_63324, Value(0.9)), Value(6.2)})}), ({ const Value t145405[] = {Value(0.8)}; call(G.stone_1248, undefined, t145405, uint32_t(1)); })}; invoke(t145403, NM(562), SITE(87618), t145404, uint32_t(2)); }); });
}
}
}
{ double e_63325 = (D11_63311 - 1.0);
for (; (e_63325 >= 0.0); (e_63325 = (e_63325 - 1.0))) {
for (Walk t145407(listed({Value((-1.0)), Value(1.0)})); t145407.next();) { Value d_63326 = t145407.now();
{
double u0_63327 = f9714(Value(e_63325)); double u1_63328 = f9714(Value((e_63325 + 1.0))); double h4_63329 = (12.0 + (5.0 * num(({ const Value t145408[] = {get(i_63305, NM(492), SITE(87619)), Value(e_63325), add(d_63326, Value(2.0))}; call(G.hash_268, undefined, t145408, uint32_t(3)); })))); Value q2_63330 = ({ Value t145410 = G.TINTS_1249; element(t145410, double(i32((num(({ const Value t145409[] = {get(i_63305, NM(492), SITE(87620)), Value(e_63325), add(d_63326, Value(5.0))}; call(G.hash_268, undefined, t145409, uint32_t(3)); })) * 9.0)) | i32(0.0))); }); Value A3_63331 = f9715(Value((num(d_63326) * W9_63310)), 0.0, Value(u0_63327)); Value B14_63332 = f9715(Value((num(d_63326) * W9_63310)), h4_63329, Value(u0_63327)); Value C7_63333 = f9715(Value((num(d_63326) * W9_63310)), h4_63329, Value(u1_63328)); Value E2_63334 = f9715(Value((num(d_63326) * W9_63310)), 0.0, Value(u1_63328));
(void)({ const Value t145411 = P15_63307; ({ const Value t145412[] = {listed({A3_63331, B14_63332, C7_63333, E2_63334}), q2_63330}; invoke(t145411, NM(562), SITE(87621), t145412, uint32_t(2)); }); });
(void)({ const Value t145413 = P15_63307; ({ const Value t145414[] = {listed({A3_63331, B14_63332, C7_63333, E2_63334}), Value((less(d_63326, Value(0.0), 0) ? 0.1 : 0.22))}; invoke(t145413, NM(215), SITE(87622), t145414, uint32_t(2)); }); });
Value s2_63335 = listed({({ double t145416 = (num(d_63326) * W9_63310); f9715(Value(t145416), 0.3, ({ const Value t145415[] = {Value(u0_63327), Value(u1_63328), Value(0.1)}; call(G.mix3_265, undefined, t145415, uint32_t(3)); })); }), ({ double t145418 = (num(d_63326) * W9_63310); f9715(Value(t145418), 3.2, ({ const Value t145417[] = {Value(u0_63327), Value(u1_63328), Value(0.1)}; call(G.mix3_265, undefined, t145417, uint32_t(3)); })); }), ({ double t145420 = (num(d_63326) * W9_63310); f9715(Value(t145420), 3.2, ({ const Value t145419[] = {Value(u0_63327), Value(u1_63328), Value(0.9)}; call(G.mix3_265, undefined, t145419, uint32_t(3)); })); }), ({ double t145422 = (num(d_63326) * W9_63310); f9715(Value(t145422), 0.3, ({ const Value t145421[] = {Value(u0_63327), Value(u1_63328), Value(0.9)}; call(G.mix3_265, undefined, t145421, uint32_t(3)); })); })});
(void)({ const Value t145423 = P15_63307; ({ const Value t145424[] = {s2_63335, ({ const Value t145425 = K2_63304; ({ const Value t145426[] = {({ const Value t145427 = K2_63304; ({ const Value t145428[] = {({ const Value t145429 = L5_63309; ({ const Value t145430[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t145429, NM(193), SITE(87623), t145430, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(({ double t145433 = (0.85 * num(({ const Value t145431 = L5_63309; ({ const Value t145432[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t145431, NM(220), SITE(87624), t145432, uint32_t(4)); }); }))); (t145433 * ((less(get(K2_63304, NM(488), SITE(87625)), Value(21.5), 1) || less(get(K2_63304, NM(488), SITE(87626)), Value(7.0), 0)) ? 0.5 : 1.0)); }))}; invoke(t145427, NM(556), SITE(87627), t145428, uint32_t(3)); }); })}; invoke(t145425, NM(555), SITE(87628), t145426, uint32_t(1)); }); }), Value((e_63325 < 4.0))}; invoke(t145423, NM(562), SITE(87629), t145424, uint32_t(3)); }); });
(void)({ const Value t145434 = P15_63307; ({ const Value t145435[] = {listed({({ double t145437 = (num(d_63326) * W9_63310); f9715(Value(t145437), 3.3, ({ const Value t145436[] = {Value(u0_63327), Value(u1_63328), Value(0.06)}; call(G.mix3_265, undefined, t145436, uint32_t(3)); })); }), ({ double t145439 = (num(d_63326) * W9_63310); f9715(Value(t145439), 4.0, ({ const Value t145438[] = {Value(u0_63327), Value(u1_63328), Value(0.06)}; call(G.mix3_265, undefined, t145438, uint32_t(3)); })); }), ({ double t145441 = (num(d_63326) * W9_63310); f9715(Value(t145441), 4.0, ({ const Value t145440[] = {Value(u0_63327), Value(u1_63328), Value(0.94)}; call(G.mix3_265, undefined, t145440, uint32_t(3)); })); }), ({ double t145443 = (num(d_63326) * W9_63310); f9715(Value(t145443), 3.3, ({ const Value t145442[] = {Value(u0_63327), Value(u1_63328), Value(0.94)}; call(G.mix3_265, undefined, t145442, uint32_t(3)); })); })}), ({ Value t145444 = listed({listed({Value(150.0), Value(58.0), Value(52.0)}), listed({Value(58.0), Value(92.0), Value(130.0)}), listed({Value(70.0), Value(110.0), Value(86.0)}), listed({Value(196.0), Value(154.0), Value(70.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t145444, Jmod(num(add(add(Value((e_63325 * 2.0)), d_63326), Value(7.0))), 5.0)); }), Value(false)}; invoke(t145434, NM(562), SITE(87630), t145435, uint32_t(3)); }); });
if ((e_63325 < 6.0)) {
{ double f3_63336 = 0.0;
for (; (f3_63336 < 3.0); (f3_63336 = (f3_63336 + 1.0))) {
{ double k_63337 = 0.0;
for (; (k_63337 < 2.0); (k_63337 = (k_63337 + 1.0))) {
{
Value g_63338 = ({ const Value t145447[] = {Value(u0_63327), Value(u1_63328), Value((0.2 + (k_63337 * 0.42)))}; call(G.mix3_265, undefined, t145447, uint32_t(3)); }); Value g2_63339 = ({ const Value t145448[] = {Value(u0_63327), Value(u1_63328), Value((0.4 + (k_63337 * 0.42)))}; call(G.mix3_265, undefined, t145448, uint32_t(3)); }); double y_63340 = (5.0 + (f3_63336 * 3.0));
if (((y_63340 + 1.8) > h4_63329)) {
continue;
}
(void)({ const Value t145449 = P15_63307; ({ const Value t145450[] = {listed({f9715(Value((num(d_63326) * W9_63310)), y_63340, g_63338), f9715(Value((num(d_63326) * W9_63310)), (y_63340 + 1.7), g_63338), f9715(Value((num(d_63326) * W9_63310)), (y_63340 + 1.7), g2_63339), f9715(Value((num(d_63326) * W9_63310)), y_63340, g2_63339)}), ({ const Value t145451 = K2_63304; ({ const Value t145452[] = {({ const Value t145453 = K2_63304; ({ const Value t145454[] = {({ const Value t145455 = L5_63309; ({ const Value t145456[] = {listed({Value(76.0), Value(88.0), Value(98.0)})}; invoke(t145455, NM(193), SITE(87631), t145456, uint32_t(1)); }); }), G.WARM4_1157, Value((0.85 * num(({ const Value t145457 = L5_63309; ({ const Value t145458[] = {({ const Value t145459[] = {get(i_63305, NM(492), SITE(87632)), Value(e_63325), Value(f3_63336)}; call(G.hash_268, undefined, t145459, uint32_t(3)); }), ({ const Value t145460[] = {get(i_63305, NM(492), SITE(87633)), Value(e_63325), Value((f3_63336 + 4.0))}; call(G.hash_268, undefined, t145460, uint32_t(3)); })}; invoke(t145457, NM(154), SITE(87634), t145458, uint32_t(2)); }); }))))}; invoke(t145453, NM(556), SITE(87635), t145454, uint32_t(3)); }); })}; invoke(t145451, NM(555), SITE(87636), t145452, uint32_t(1)); }); }), Value(false)}; invoke(t145449, NM(562), SITE(87637), t145450, uint32_t(3)); }); });
}
} }
} }
}
}
}
} }
Value doy_63314 = ({ const Value t145461[] = {K2_63304}; call(G.doyOf_1165, undefined, t145461, uint32_t(1)); }); bool xmas_63315 = (less(doy_63314, Value(328.0), 1) || less(doy_63314, Value(6.0), 0));
for (Walk t145462(listed({Value(6.0), Value(4.0), Value(2.4), Value(1.2)})); t145462.next();) { Value e_63341 = t145462.now();
{
double u_63342 = f9714(e_63341); Value l_63343 = Value(array());
{ double k_63344 = 0.0;
for (; (k_63344 <= 12.0); (k_63344 = (k_63344 + 1.0))) {
(void)({ const Value t145464 = l_63343; ({ const Value t145465[] = {({ double t145466 = ((-W9_63310) + (((2.0 * W9_63310) * k_63344) / 12.0)); f9715(Value(t145466), (8.6 - (1.4 * std::sin(((k_63344 / 12.0) * M_PI)))), Value(u_63342)); })}; invoke(t145464, NM(2), SITE(87638), t145465, uint32_t(1)); }); });
} }
(void)({ const Value t145467 = P15_63307; ({ const Value t145468[] = {listed({l_63343}), get(P15_63307, NM(190), SITE(87639)), Value(0.8)}; invoke(t145467, NM(210), SITE(87640), t145468, uint32_t(3)); }); });
if (xmas_63315) {
{ double k_63345 = 1.0;
for (; (k_63345 < 12.0); (k_63345 = (k_63345 + 1.0))) {
{
(void)({ const Value t145470 = P15_63307; ({ Arr* t145471 = array(4); spread(t145471, element(l_63343, k_63345)); t145471->push(Value(Jmax(1.2, ((0.3 * num(get(P15_63307, NM(302), SITE(87641)))) * (1.0 - u_63342))))); t145471->push(({ Value t145472 = listed({listed({Value(255.0), Value(214.0), Value(140.0)}), listed({Value(255.0), Value(236.0), Value(200.0)}), listed({Value(255.0), Value(190.0), Value(120.0)})}); element(t145472, Jmod(k_63345, 3.0)); })); t145471->push(Value(0.95)); const Value t145471r = invoke(t145470, NM(133), SITE(87642), t145471->a, uint32_t(t145471->n)); keep(t145471); t145471r; }); });
}
} }
}
}
}
if (less(get(get(K2_63304, NM(207), SITE(87643)), NM(630), SITE(87644)), Value((-12.0)), 1)) {
{ double e_63346 = 0.0;
for (; (e_63346 < 16.0); (e_63346 = (e_63346 + 1.0))) {
{
double u_63347 = f9714(Value(((6.4 * (1.0 - (e_63346 / 16.0))) + 0.1))); Value v_63348 = ({ const Value t145474[] = {K2_63304, Value(0.8), Value(0.3), ({ const Value t145475[] = {Value(e_63346), Value(4.0)}; call(G.hash_268, undefined, t145475, uint32_t(2)); })}; call(G.toFro_1164, undefined, t145474, uint32_t(4)); }); const Value t145478 = listOf(f9715(({ double t145477 = (((num(({ const Value t145476[] = {Value(e_63346), get(i_63305, NM(492), SITE(87645))}; call(G.hash_268, undefined, t145476, uint32_t(2)); })) - 0.5) * W9_63310) * 1.7); add(Value(t145477), get(v_63348, NM(7), SITE(87646))); }), 0.0, Value(u_63347))); Value x_63349 = element(t145478, 0.0); Value y_63350 = element(t145478, 1.0); double k_63351 = (1.0 - u_63347); const Value t145481 = listOf(listed({({ const Value t145479 = P15_63307; ({ const Value t145480[] = {x_63349}; invoke(t145479, NM(477), SITE(87647), t145480, uint32_t(1)); }); })})); Value X_63352 = element(t145481, 0.0); double h4_63353 = ((1.72 * k_63351) * num(get(P15_63307, NM(302), SITE(87648))));
for (Walk t145482(listed({Value((-1.0)), Value(1.0)})); t145482.next();) { Value q2_63354 = t145482.now();
{
(void)({ const Value t145483 = c2_63308; invoke(t145483, NM(119), SITE(87649), nullptr, uint32_t(0)); });
(void)({ const Value t145484 = c2_63308; ({ const Value t145485[] = {add(X_63352, Value(((num(q2_63354) * h4_63353) * 0.02))), Value((num(({ const Value t145486 = P15_63307; ({ const Value t145487[] = {y_63350}; invoke(t145486, NM(560), SITE(87650), t145487, uint32_t(1)); }); })) - (h4_63353 * 0.5)))}; invoke(t145484, NM(326), SITE(87651), t145485, uint32_t(2)); }); });
(void)({ const Value t145488 = c2_63308; ({ const Value t145489[] = {add(X_63352, Value(({ double t145491 = (num(q2_63354) * h4_63353); (t145491 * (0.05 + (0.05 * std::fabs(std::sin(({ double t145490 = (num(get(K2_63304, NM(502), SITE(87652))) * 2.6); (t145490 + e_63346); })))))); }))), ({ const Value t145492 = P15_63307; ({ const Value t145493[] = {y_63350}; invoke(t145492, NM(560), SITE(87653), t145493, uint32_t(1)); }); })}; invoke(t145488, NM(276), SITE(87654), t145489, uint32_t(2)); }); });
(void)({ const Value t145496 = ({ const Value t145494 = P15_63307; ({ const Value t145495[] = {listed({Value(58.0), Value(60.0), Value(68.0)})}; invoke(t145494, NM(178), SITE(87655), t145495, uint32_t(1)); }); }); set(c2_63308, NM(289), t145496, SITE(87656)); t145496; });
(void)({ const double t145497 = Jmax(0.8, (h4_63353 * 0.085)); set(c2_63308, NM(290), Value(t145497), SITE(87657)); t145497; });
(void)({ const Value t145498 = c2_63308; invoke(t145498, NM(291), SITE(87658), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t145499 = c2_63308; invoke(t145499, NM(119), SITE(87659), nullptr, uint32_t(0)); });
(void)({ const Value t145500 = c2_63308; ({ const Value t145501[] = {X_63352, Value((num(({ const Value t145502 = P15_63307; ({ const Value t145503[] = {y_63350}; invoke(t145502, NM(560), SITE(87660), t145503, uint32_t(1)); }); })) - (h4_63353 * 0.65))), Value((h4_63353 * 0.12)), Value((h4_63353 * 0.2)), Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t145500, NM(324), SITE(87661), t145501, uint32_t(7)); }); });
(void)({ const Value t145507 = ({ const Value t145504 = P15_63307; ({ const Value t145505[] = {({ Value t145506 = listed({listed({Value(150.0), Value(60.0), Value(56.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(72.0), Value(74.0), Value(78.0)}), listed({Value(190.0), Value(176.0), Value(150.0)}), listed({Value(90.0), Value(116.0), Value(90.0)})}); element(t145506, Jmod(e_63346, 5.0)); })}; invoke(t145504, NM(178), SITE(87662), t145505, uint32_t(1)); }); }); set(c2_63308, NM(27), t145507, SITE(87663)); t145507; });
(void)({ const Value t145508 = c2_63308; invoke(t145508, NM(204), SITE(87664), nullptr, uint32_t(0)); });
(void)({ const Value t145509 = c2_63308; invoke(t145509, NM(119), SITE(87665), nullptr, uint32_t(0)); });
(void)({ const Value t145510 = c2_63308; ({ const Value t145511[] = {X_63352, Value((num(({ const Value t145512 = P15_63307; ({ const Value t145513[] = {y_63350}; invoke(t145512, NM(560), SITE(87666), t145513, uint32_t(1)); }); })) - (h4_63353 * 0.92))), Value((h4_63353 * 0.085)), Value(0.0), Value(G.TAU8_1155)}; invoke(t145510, NM(275), SITE(87667), t145511, uint32_t(5)); }); });
(void)({ const Value t145516 = ({ const Value t145514 = P15_63307; ({ const Value t145515[] = {listed({Value(190.0), Value(156.0), Value(132.0)})}; invoke(t145514, NM(178), SITE(87668), t145515, uint32_t(1)); }); }); set(c2_63308, NM(27), t145516, SITE(87669)); t145516; });
(void)({ const Value t145517 = c2_63308; invoke(t145517, NM(204), SITE(87670), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t145518[] = {K2_63304, i_63305, Value((num(get(i_63305, NM(493), SITE(87671))) - 1.0)), listed({listed({Value((-5.6)), made(SHAPE(181), {TX(1074)})}), listed({Value((-1.0)), made(SHAPE(1530), {Value(1.0), Value((num(get(K2_63304, NM(502), SITE(87672))) * 5.0))})}), listed({Value(3.4), made(SHAPE(635), {TX(498)})}), listed({Value(6.0), made(SHAPE(272), {Value((-1.0))})})})}; call(G.people_1255, undefined, t145518, uint32_t(4)); });
(void)({ const Value t145519 = P15_63307; ({ const Value t145520[] = {Value(0.0), Value(2.0), Value(12.0), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.34)}; invoke(t145519, NM(572), SITE(87673), t145520, uint32_t(5)); }); });
for (Walk t145521(listed({Value((-1.0)), Value(1.0)})); t145521.next();) { Value d_63355 = t145521.now();
{
double a2_63356 = (less(d_63355, Value(0.0), 0) ? ((-W9_63310) - 15.0) : W9_63310);
(void)({ double t145522 = (16.5 + (2.0 * num(d_63355))); double t145523 = double(i32(num(add(get(i_63305, NM(492), SITE(87674)), d_63355))) & i32(1023.0)); f572(P15_63307, a2_63356, 15.0, t145522, t145523, get(P15_63307, NM(302), SITE(87675)), Value(true)); });
(void)({ const Value t145524 = P15_63307; ({ const Value t145525[] = {Value((a2_63356 + 0.5)), Value(0.2), Value(14.0), Value(3.0), ({ const Value t145526 = K2_63304; ({ const Value t145527[] = {({ const Value t145528 = K2_63304; ({ const Value t145529[] = {({ const Value t145530 = L5_63309; ({ const Value t145531[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t145530, NM(193), SITE(87676), t145531, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.85 * num(({ const Value t145532 = L5_63309; ({ const Value t145533[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t145532, NM(220), SITE(87677), t145533, uint32_t(4)); }); }))))}; invoke(t145528, NM(556), SITE(87678), t145529, uint32_t(3)); }); })}; invoke(t145526, NM(555), SITE(87679), t145527, uint32_t(1)); }); })}; invoke(t145524, NM(476), SITE(87680), t145525, uint32_t(5)); }); });
(void)({ const Value t145534 = P15_63307; ({ const Value t145535[] = {Value(a2_63356), Value(3.1), Value(15.0), Value(1.3), (less(d_63355, Value(0.0), 0) ? listed({Value(70.0), Value(72.0), Value(78.0)}) : listed({Value(150.0), Value(58.0), Value(52.0)}))}; invoke(t145534, NM(476), SITE(87681), t145535, uint32_t(5)); }); });
(void)({ const Value t145536 = P15_63307; ({ const Value t145537[] = {(less(d_63355, Value(0.0), 0) ? TX(11621) : TX(11622)), Value((a2_63356 + 7.5)), Value(3.34), Value(1.12)}; invoke(t145536, NM(39), SITE(87682), t145537, uint32_t(4)); }); });
}
}
return undefined;
}
// dep 41831
double f9714(Value e_63316) { 
return (1.0 - (1.0 / (1.0 + (num(e_63316) * 0.34))));
}
// german 42095
Value w9728(const Call& c) { Globals& G = *now_; (void)c;     Value i_63402 = c[0]; 
if (equal(get(i_63402, NM(256), SITE(87823)), TX(555))) {
return ((Jmod(num(({ const Value t145696 = get(i_63402, NM(741), SITE(87825)); !t145696.none() ? t145696 : ({ const Value t145695 = get(i_63402, NM(492), SITE(87826)); truthy(t145695) ? t145695 : Value(0.0); }); })), 3.0) == 0.0) ? TX(176) : ({ const Value t145694 = ({ Value t145693 = G.AGE_1281; element(t145693, get(i_63402, NM(650), SITE(87824))); }); truthy(t145694) ? t145694 : TX(11663); }));
}
Value u_63403 = ({ const Value t145697[] = {({ const Value t145698 = get(i_63402, NM(492), SITE(87827)); truthy(t145698) ? t145698 : Value(0.0); }), Value(91.0)}; call(G.hash_268, undefined, t145697, uint32_t(2)); }); bool odd3_63404 = !(Jmod(num(({ const Value t145700 = get(i_63402, NM(741), SITE(87828)); !t145700.none() ? t145700 : ({ const Value t145699 = get(i_63402, NM(492), SITE(87829)); truthy(t145699) ? t145699 : Value(0.0); }); })), 2.0) == 0.0); Value t_63405 = ({ const Value t145701 = G.STREETS_1280; ({ const Value t145702[] = {get(i_63402, NM(650), SITE(87830))}; invoke(t145701, NM(84), SITE(87831), t145702, uint32_t(1)); }); }); Value l_63406 = ({ const Value t145703 = G.LOWLAND_1278; ({ const Value t145704[] = {get(i_63402, NM(650), SITE(87832))}; invoke(t145703, NM(84), SITE(87833), t145704, uint32_t(1)); }); });
if (odd3_63404) {
return (truthy(({ const bool t145705 = less(u_63403, Value(0.85), 0); t145705 ? Value(t145705) : get(i_63402, NM(177), SITE(87834)); })) ? TX(562) : TX(2));
}
double c2_63407 = (truthy(({ const Value t145708 = t_63405; truthy(t145708) ? t145708 : ({ const Value t145706 = G.STEEP_1279; ({ const Value t145707[] = {get(i_63402, NM(650), SITE(87835))}; invoke(t145706, NM(84), SITE(87836), t145707, uint32_t(1)); }); }); })) ? 0.0 : (truthy(l_63406) ? 0.7 : 0.35)); double f3_63408 = (truthy(c2_63407) ? (truthy(l_63406) ? 0.22 : 0.5) : 0.85);
return (truthy(({ const bool t145709 = less(u_63403, Value(f3_63408), 0); t145709 ? Value(t145709) : get(i_63402, NM(177), SITE(87837)); })) ? TX(563) : (less(u_63403, Value((f3_63408 + c2_63407)), 0) ? TX(554) : TX(2)));
}
// familyOf 42108
Value w9732(const Call& c) { Globals& G = *now_; (void)c;     Value i_63413 = c[0]; 
bool alp2_63414 = (equal(get(i_63413, NM(650), SITE(87842)), TX(11664)) || equal(get(i_63413, NM(650), SITE(87843)), TX(622))); bool slate_63415 = (equal(get(i_63413, NM(650), SITE(87844)), TX(11665)) || equal(get(i_63413, NM(650), SITE(87845)), TX(11666)));
return made(SHAPE(1537), {Value(alp2_63414), (truthy(({ const Value t145714 = G.LOWLAND_1278; ({ const Value t145715[] = {get(i_63413, NM(650), SITE(87846))}; invoke(t145714, NM(84), SITE(87847), t145715, uint32_t(1)); }); })) ? listed({Value(150.0), Value(84.0), Value(64.0)}) : listed({Value(228.0), Value(220.0), Value(200.0)})), (slate_63415 ? listed({Value(74.0), Value(79.0), Value(85.0)}) : (alp2_63414 ? listed({Value(122.0), Value(78.0), Value(62.0)}) : (truthy(({ const Value t145716 = G.LOWLAND_1278; ({ const Value t145717[] = {get(i_63413, NM(650), SITE(87848))}; invoke(t145716, NM(84), SITE(87849), t145717, uint32_t(1)); }); })) ? listed({Value(84.0), Value(76.0), Value(76.0)}) : listed({Value(140.0), Value(75.0), Value(58.0)})))), Value((alp2_63414 ? 7.7 : 10.3))});
}
// hut 42886
Value w9839(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63820 = c[0]; Value x_63821 = c[1]; Value y_63822 = c[2]; Value m3_63823 = c[3]; Value seed2_63824 = c[4]; Value mat5_63825 = c[5]; Value stone3_63826 = c[6]; 
const Value t146808 = K2_63820; needObject(t146808); Value c2_63827 = get(t146808, NM(186), SITE(88502)); double w_63828 = (6.0 + (3.0 * num(({ const Value t146809[] = {seed2_63824, Value(1.0)}; call(G.hash_268, undefined, t146809, uint32_t(2)); }))));
(void)({ const Value t146810 = get(K2_63820, NM(190), SITE(88503)); set(c2_63827, NM(289), t146810, SITE(88504)); t146810; });
(void)({ const double t146811 = (less(m3_63823, Value(3.0), 1) ? 1.0 : 0.7); set(c2_63827, NM(290), Value(t146811), SITE(88505)); t146811; });

(void)({ Value t146813 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(2.4)}), listed({Value(w_63828), Value(2.4)}), listed({Value(w_63828), Value((-0.3))})}); f9842(t146813, ({ const Value t146812[] = {(truthy(stone3_63826) ? listed({Value(134.0), Value(130.0), Value(122.0)}) : listed({Value(104.0), Value(78.0), Value(56.0)}))}; call(mat5_63825, undefined, t146812, uint32_t(1)); }), c2_63827, x_63821, m3_63823, y_63822); });
(void)({ Value t146816 = listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(0.2), Value(4.3)}), listed({Value((w_63828 - 0.2)), Value(4.3)}), listed({Value((w_63828 + 0.8)), Value(2.2)})}); f9842(t146816, (less(get(K2_63820, NM(613), SITE(88506)), Value(0.3), 1) ? ({ const Value t146814[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_63825, undefined, t146814, uint32_t(1)); }) : ({ const Value t146815[] = {(truthy(stone3_63826) ? listed({Value(110.0), Value(108.0), Value(104.0)}) : listed({Value(92.0), Value(76.0), Value(64.0)}))}; call(mat5_63825, undefined, t146815, uint32_t(1)); })), c2_63827, x_63821, m3_63823, y_63822); });
if (less(m3_63823, Value(1.0), 1)) {
{
(void)({ const Value t146824 = ({ const Value t146817 = K2_63820; ({ const Value t146818[] = {({ const Value t146819[] = {K2_63820, listed({Value(52.0), Value(44.0), Value(38.0)}), Value((0.8 * num(({ const Value t146820 = get(K2_63820, NM(207), SITE(88507)); ({ const Value t146821[] = {({ const Value t146822[] = {seed2_63824, Value(2.0)}; call(G.hash_268, undefined, t146822, uint32_t(2)); }), ({ const Value t146823[] = {seed2_63824, Value(3.0)}; call(G.hash_268, undefined, t146823, uint32_t(2)); })}; invoke(t146820, NM(154), SITE(88508), t146821, uint32_t(2)); }); }))))}; call(G.lamp2_1347, undefined, t146819, uint32_t(3)); })}; invoke(t146817, NM(555), SITE(88509), t146818, uint32_t(1)); }); }); set(c2_63827, NM(27), t146824, SITE(88510)); t146824; });
(void)({ const Value t146825 = c2_63827; ({ const Value t146826[] = {f9840(Value((w_63828 * 0.22)), x_63821, m3_63823), Value(f9841(Value(1.7), y_63822, m3_63823)), Value((0.9 * num(m3_63823))), Value((0.8 * num(m3_63823)))}; invoke(t146825, NM(46), SITE(88511), t146826, uint32_t(4)); }); });
(void)({ const Value t146827 = c2_63827; ({ const Value t146828[] = {f9840(Value((w_63828 * 0.6)), x_63821, m3_63823), Value(f9841(Value(1.8), y_63822, m3_63823)), Value((1.0 * num(m3_63823))), Value((1.8 * num(m3_63823)))}; invoke(t146827, NM(46), SITE(88512), t146828, uint32_t(4)); }); });
if ((!truthy(stone3_63826) && less(m3_63823, Value(3.0), 1))) {
{
(void)({ const Value t146829 = c2_63827; invoke(t146829, NM(119), SITE(88513), nullptr, uint32_t(0)); });
{ double b_63839 = 0.4;
for (; (b_63839 < 2.3); (void)(b_63839 = (b_63839 + 0.4))) {
{
(void)({ const Value t146831 = c2_63827; ({ const Value t146832[] = {f9840(Value(0.0), x_63821, m3_63823), Value(f9841(Value(b_63839), y_63822, m3_63823))}; invoke(t146831, NM(326), SITE(88514), t146832, uint32_t(2)); }); });
(void)({ const Value t146833 = c2_63827; ({ const Value t146834[] = {f9840(Value(w_63828), x_63821, m3_63823), Value(f9841(Value(b_63839), y_63822, m3_63823))}; invoke(t146833, NM(276), SITE(88515), t146834, uint32_t(2)); }); });
}
} }
(void)({ const double t146835 = 0.5; set(c2_63827, NM(290), Value(t146835), SITE(88516)); t146835; });
(void)({ const Value t146836 = c2_63827; invoke(t146836, NM(291), SITE(88517), nullptr, uint32_t(0)); });
}
}
}
}
return Value(w_63828);
}
// wood5 43130
Value f9870(Value lo_64008, Value hi_64009, Value k_64010, Value green5_63979, Value i_63967, Value K2_63966, Value P15_63969, double h4_63970, double peak3_63972, double W9_63971) { 
return Value(function(w9871, "", 1, {green5_63979, lo_64008, hi_64009, i_63967, k_64010, K2_63966, P15_63969, Value(h4_63970), Value(peak3_63972), Value(W9_63971)}, 2));
}
// oldtimers 43984
Value w9927(const Call& c) { (void)c;     Value K2_64400 = c[0]; Value q2_64401 = c[1]; Value T6_64402 = c[2]; 
Value P15_64403 = listed({TX(11706), TX(11707), TX(11708), TX(11709), TX(11710)});
(void)({ const Value t148506 = listed({TX(225), TX(265), TX(11711), TX(11712), TX(265)}); ({ const Value t148507[] = {Value(function(w9928, "", 2, {K2_64400, q2_64401, P15_64403, T6_64402}, 2))}; invoke(t148506, NM(21), SITE(89741), t148507, uint32_t(1)); }); });
{ double j_64406 = 0.0;
for (; (j_64406 < 6.0); (j_64406 = (j_64406 + 1.0))) {
(void)({ const Value t148509 = K2_64400; ({ const Value t148510[] = {Value(({ double t148511 = (num(get(q2_64401, NM(103), SITE(89742))) - 13.0); (t148511 + (j_64406 * 4.7)); })), Value((num(get(q2_64401, NM(493), SITE(89743))) - 0.9)), ({ Obj* t148512 = object(6); copyInto(t148512, ({ const Value t148513 = K2_64400; ({ const Value t148514[] = {({ Value t148515 = get(q2_64401, NM(495), SITE(89744)); add(t148515, Value(j_64406)); })}; invoke(t148513, NM(631), SITE(89745), t148514, uint32_t(1)); }); })); t148512->put(NM(297), Value(Jmod(j_64406, 3.0))); t148512->put(NM(469), TX(11713)); t148512->put(NM(361), (truthy(Jmod(j_64406, 2.0)) ? TX(500) : TX(1076))); t148512->put(NM(84), ((Jmod(j_64406, 3.0) == 1.0) ? TX(1075) : ({ 0.0; undefined; }))); t148512->put(NM(370), Value((truthy(double(i32(j_64406) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t148512}; })}; invoke(t148509, NM(505), SITE(89746), t148510, uint32_t(3)); }); });
} }
return undefined;
}
// species 48198
Value w10235(const Call& c) { (void)c;     Value r4_66382 = c[0]; 
return (less(r4_66382, Value(0.6), 0) ? listed({TX(225), Value(9.0), Value(18.0)}) : (less(r4_66382, Value(0.82), 0) ? listed({TX(537), Value(12.0), Value(20.0)}) : listed({TX(24), Value(1.5), Value(4.0)})));
}
// over5 49302
Value w10263(const Call& c) { (void)c;     Value p_66433 = c[0]; 
double q2_66434 = ((2.0 * num(p_66433)) - 1.0);
return Value((q2_66434 * (0.8 + (0.35 * Jpow(q2_66434, 4.0)))));
}
// shrubsAt 49362
Value w10266(const Call& c) { Globals& G = *now_; (void)c;     Value w_66443 = c[0]; Value X_66444 = c[1]; 
Value T6_66445 = ({ Value t154007 = G.SHRUBS_1501; element(t154007, get(get(w_66443, NM(104), SITE(93217)), NM(80), SITE(93218))); });
if (truthy(({ const bool t154008 = !truthy(T6_66445); t154008 ? Value(t154008) : get(w_66443, NM(482), SITE(93219)); }))) {
return null;
}
const Value t154011 = listOf(({ const Value t154009 = w_66443; ({ const Value t154010[] = {X_66444}; invoke(t154009, NM(684), SITE(93220), t154010, uint32_t(1)); }); })); Value a2_66446 = element(t154011, 0.0); Value b_66447 = element(t154011, 1.0); Value t_66448 = element(t154011, 2.0);
return ({ const Value t154012 = element(T6_66445, (less(t_66448, Value(0.5), 0) ? a2_66446 : b_66447)); truthy(t154012) ? t154012 : null; });
}
// clad2 49858
Value w10312(const Call& c) { Globals& G = *now_; (void)c;     Value o_66590 = c[0]; 
double id_66591 = double(i32(num(get(o_66590, NM(80), SITE(93300)))) | i32(0.0));
return made(SHAPE(1609), {({ Value t154225 = G.SKIN3_1542; element(t154225, ({ const Value t154222[] = {({ const Value t154224 = ({ Value t154223 = G.LOOK3_1551; element(t154223, get(o_66590, NM(256), SITE(93301))); }); truthy(t154224) ? t154224 : get(G.LOOK3_1551, NM(799), SITE(93302)); }), Value(id_66591), Value(1.0)}; call(G.of_1541, undefined, t154222, uint32_t(3)); })); }), ({ const Value t154226[] = {G.JACKET_1545, Value(id_66591), Value(2.0)}; call(G.of_1541, undefined, t154226, uint32_t(3)); }), ({ const Value t154227[] = {G.LEGS2_1547, Value(id_66591), Value(3.0)}; call(G.of_1541, undefined, t154227, uint32_t(3)); }), (truthy(get(o_66590, NM(297), SITE(93304))) ? ({ const Value t154228[] = {get(o_66590, NM(256), SITE(93303)), Value(id_66591)}; call(G.hairOf_1548, undefined, t154228, uint32_t(2)); }) : ({ const Value t154229[] = {G.HELM3_1546, Value(id_66591), Value(4.0)}; call(G.of_1541, undefined, t154229, uint32_t(3)); }))});
}
// function 50815
Value w10371(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_66773 = c.fn->held_()[0];  Value o_66778 = c[0]; 
return Value(((((((num(get(o_66778, NM(103), SITE(93729))) - num(s2_66773)) < 130.0) && ((num(get(o_66778, NM(103), SITE(93730))) - num(s2_66773)) > (-70.0))) && !truthy(({ const Value t154731 = G.SILENT_1614; ({ const Value t154732[] = {get(o_66778, NM(152), SITE(93731))}; invoke(t154731, NM(84), SITE(93732), t154732, uint32_t(1)); }); }))) && !truthy(get(o_66778, NM(780), SITE(93733)))) && !truthy(get(o_66778, NM(822), SITE(93734)))));
}
// function 51440
Value w10408(const Call& c) { (void)c;   const Value prep_66943 = c.fn->held_()[0]; const Value L5_66934 = c.fn->held_()[1]; const Value V5_66928 = c.fn->held_()[2]; const Value moto2_66925 = c.fn->held_()[3];  Value o2_66945 = c[0]; 
(void)({ const Value t155149[] = {o2_66945}; call(prep_66943, undefined, t155149, uint32_t(1)); });
(void)({ const Value t155150 = L5_66934; set(o2_66945, NM(510), t155150, SITE(94152)); t155150; });
(void)({ const double t155151 = 1200.0; set(o2_66945, NM(57), Value(t155151), SITE(94153)); t155151; });
(void)({ const double t155152 = 9.0; set(o2_66945, NM(159), Value(t155152), SITE(94154)); t155152; });
(void)({ const double t155153 = 9.0; set(o2_66945, NM(110), Value(t155153), SITE(94155)); t155153; });
(void)({ const Value t155155 = ({ const Value t155154 = V5_66928; set(o2_66945, NM(440), t155154, SITE(94156)); t155154; }); set(o2_66945, NM(735), t155155, SITE(94157)); t155155; });
(void)({ const double t155156 = 7.5; set(o2_66945, NM(271), Value(t155156), SITE(94158)); t155156; });
(void)({ const bool t155157 = !truthy(moto2_66925); set(o2_66945, NM(2976), Value(t155157), SITE(94159)); t155157; });
(void)({ const double t155158 = 3.4; set(o2_66945, NM(2977), Value(t155158), SITE(94160)); t155158; });
(void)({ const double t155159 = 3.4; set(o2_66945, NM(840), Value(t155159), SITE(94161)); t155159; });
(void)({ const double t155160 = 0.4; set(o2_66945, NM(359), Value(t155160), SITE(94162)); t155160; });
(void)({ const double t155161 = Jmax(num(get(o2_66945, NM(13), SITE(94163))), 72.0); set(o2_66945, NM(13), Value(t155161), SITE(94164)); t155161; });
(void)({ const double t155162 = Jmax(num(get(o2_66945, NM(835), SITE(94165))), 190.0); set(o2_66945, NM(835), Value(t155162), SITE(94166)); t155162; });
return undefined;
}
// function 51798
Value w10449(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_67105 = c.fn->held_()[0]; const Value v_67106 = c.fn->held_()[1];  Value o_67131 = c[0]; 
return Value((((!truthy(get(o_67131, NM(780), SITE(94724))) && ({ Value t155654 = get(o_67131, NM(103), SITE(94725)); less(t155654, Value((num(s2_67105) - 30.0)), 1); })) && ({ double t155656 = (num(get(o_67131, NM(103), SITE(94726))) - num(s2_67105)); (t155656 < ({ double t155655 = G.FAR_1677; (t155655 + (num(v_67106) * 9.0)); })); })) && (less(get(o_67131, NM(370), SITE(94729)), Value(0.0), 1) ? ({ double t155657 = (num(get(o_67131, NM(103), SITE(94727))) - num(s2_67105)); (t155657 < (num(v_67106) * 9.0)); }) : ((num(get(o_67131, NM(103), SITE(94728))) - num(s2_67105)) > 0.0))));
}
// function 53310
Value w10586(const Call& c) { (void)c;     Value p_67928 = c[0]; Value q3_67929 = c[1]; 
return Value(({ Value t157634 = get(p_67928, NM(1237), SITE(96707)); (num(t157634) - num(get(q3_67929, NM(1237), SITE(96708)))); }));
}
// way_ 53363
Value w10590(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67947 = c[0]; Value t_67948 = c[1]; Value me_67949 = c[2]; Value W9_67950 = c[3]; Value ask2_67951 = c[4]; 
Value S44_67952 = get(self, NM(846), SITE(96754)); Value l_67953 = ({ const Value t157668 = S44_67952; ({ const Value t157669[] = {o_67947, t_67948, me_67949, W9_67950}; invoke(t157668, NM(100), SITE(96755), t157669, uint32_t(4)); }); }); Value a2_67954 = ({ const Value t157670 = S44_67952; ({ const Value t157671[] = {o_67947, t_67948, me_67949, W9_67950, l_67953}; invoke(t157670, NM(208), SITE(96756), t157671, uint32_t(5)); }); });
if (truthy(({ const Value t157672 = a2_67954; !truthy(t157672) ? t157672 : Value(!truthy(get(a2_67954, NM(3018), SITE(96757)))); }))) {
return a2_67954;
}
if (truthy(ask2_67951)) {
return ({ const Value t157675 = a2_67954; truthy(t157675) ? t157675 : ({ const Value t157673 = S44_67952; ({ const Value t157674[] = {o_67947, t_67948, me_67949, W9_67950, l_67953}; invoke(t157673, NM(86), SITE(96758), t157674, uint32_t(5)); }); }); });
}
Value c2_67955 = ({ const bool t157678 = less(t_67948, Value(1.6), 0); !t157678 ? Value(t157678) : ({ const Value t157676 = S44_67952; ({ const Value t157677[] = {o_67947, t_67948, me_67949, W9_67950}; invoke(t157676, NM(3044), SITE(96759), t157677, uint32_t(4)); }); }); });
return ({ const Value t157691 = ({ const Value t157690 = ({ const Value t157686 = ({ const Value t157683 = ({ const Value t157679 = c2_67955; truthy(t157679) ? t157679 : a2_67954; }); truthy(t157683) ? t157683 : ({ const bool t157682 = less(t_67948, Value(1.6), 0); !t157682 ? Value(t157682) : ({ const Value t157680 = S44_67952; ({ const Value t157681[] = {o_67947, t_67948, me_67949, W9_67950}; invoke(t157680, NM(245), SITE(96760), t157681, uint32_t(4)); }); }); }); }); truthy(t157686) ? t157686 : ({ const Value t157684 = S44_67952; ({ const Value t157685[] = {o_67947, t_67948, me_67949, W9_67950, l_67953}; invoke(t157684, NM(86), SITE(96761), t157685, uint32_t(5)); }); }); }); truthy(t157690) ? t157690 : ({ const bool t157689 = less(t_67948, Value(1.6), 0); !t157689 ? Value(t157689) : ({ const Value t157687 = S44_67952; ({ const Value t157688[] = {o_67947, t_67948, me_67949, W9_67950, Value(true)}; invoke(t157687, NM(245), SITE(96762), t157688, uint32_t(5)); }); }); }); }); truthy(t157691) ? t157691 : null; });
}
// patience 54581
Value w10692(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68493 = c[0]; Value t_68494 = c[1]; 
bool back6_68495 = ((less(get(self, NM(792), SITE(98615)), Value(0.3), 0) || ({ Value t159435 = get(self, NM(792), SITE(98616)); equal(t159435, ({ 0.0; undefined; })); })) && less(get(self, NM(143), SITE(98617)), Value(0.75), 0)); Value alone_68496 = ({ const Value t159439 = ({ const Value t159436 = get(get(self, NM(1512), SITE(98618)), NM(220), SITE(98619)); !truthy(t159436) ? t159436 : get(get(self, NM(1512), SITE(98620)), NM(3018), SITE(98621)); }); !truthy(t159439) ? t159439 : Value(!truthy(({ const Value t159437 = get(self, NM(117), SITE(98622)); ({ const Value t159438[] = {Value(function(w10693, "", 1, {self}, 2))}; invoke(t159437, NM(73), SITE(98623), t159438, uint32_t(1)); }); }))); });
return Value(less(t_68494, Value((back6_68495 ? 1.0 : ({ double t159441 = (1.7 + (0.8 * num(({ const Value t159440[] = {Value(double(i32(num(get(o_68493, NM(80), SITE(98624)))) | i32(0.0))), Value(379.0)}; call(G.hash_268, undefined, t159440, uint32_t(2)); })))); (t159441 + (truthy(alone_68496) ? 0.6 : 0.0)); }))), 0));
}
// P4 55484
Value w10724(const Call& c) { (void)c;     Value t_68824 = c[0]; 
return ({ const Value t160823[] = {t_68824}; construct(global(NM(274), SITE(100489)), t160823, uint32_t(1)); });
}
// sanded 56045
Value w10749(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68906 = c[0]; 
return ({ const Value t160964[] = {({ const Value t160965[] = {Value((Jmod(num(s2_68906), G.LOOP_1833) * 0.04)), Value(7.0)}; call(G.worn2_1834, undefined, t160965, uint32_t(2)); }), Value(0.5), Value(0.72)}; call(G.soft__1836, undefined, t160964, uint32_t(3)); });
}
// constructor 56047
Value w10750(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_68907 = c[0]; 
(void)({ const Value t160966 = w_68907; set(self, NM(4), t160966, SITE(100598)); t160966; });
(void)({ const Value t160967 = get(w_68907, NM(104), SITE(100599)); set(self, NM(104), t160967, SITE(100600)); t160967; });
(void)({ const Value t160969 = (truthy(({ Value t160968 = G.KEEP4_1828; element(t160968, get(get(w_68907, NM(104), SITE(100603)), NM(80), SITE(100604))); })) ? get(get(w_68907, NM(104), SITE(100601)), NM(80), SITE(100602)) : TX(49)); set(self, NM(80), t160969, SITE(100605)); t160969; });
(void)({ const Value t160971 = ({ Value t160970 = G.KEEP4_1828; element(t160970, get(self, NM(80), SITE(100606))); }); set(self, NM(1195), t160971, SITE(100607)); t160971; });
(void)({ const Value t160976 = ({ Value t160975 = get(w_68907, NM(492), SITE(100608)); add(t160975, Value(Jmod(num(({ const Value t160973 = ({ Arr* t160972 = array(1); spread(t160972, get(get(w_68907, NM(104), SITE(100609)), NM(80), SITE(100610))); Value{t160972}; }); ({ const Value t160974[] = {Value(function(w10751, "", 2, {}, 2)), Value(7.0)}; invoke(t160973, NM(132), SITE(100611), t160974, uint32_t(2)); }); })), 9973.0))); }); set(self, NM(492), t160976, SITE(100612)); t160976; });
(void)({ const Value t160978 = ({ Value t160977 = G.T_1826; element(t160977, get(self, NM(80), SITE(100613))); }); set(self, NM(790), t160978, SITE(100614)); t160978; });
(void)({ const Value t160979 = construct(global(NM(679), SITE(100615)), nullptr, uint32_t(0)); set(self, NM(207), t160979, SITE(100616)); t160979; });
(void)({ const Value t160980 = construct(global(NM(679), SITE(100617)), nullptr, uint32_t(0)); set(self, NM(1416), t160980, SITE(100618)); t160980; });
(void)({ const Value t160981 = construct(global(NM(679), SITE(100619)), nullptr, uint32_t(0)); set(self, NM(1294), t160981, SITE(100620)); t160981; });
(void)({ const Value t160982 = construct(global(NM(679), SITE(100621)), nullptr, uint32_t(0)); set(self, NM(876), t160982, SITE(100622)); t160982; });
(void)({ const Value t160983 = construct(global(NM(679), SITE(100623)), nullptr, uint32_t(0)); set(self, NM(365), t160983, SITE(100624)); t160983; });
return self;
}
// function 61542
Value w11176(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value(!truthy(get(self, NM(3118), SITE(102110))));
}
// function 63613
Value w11311(const Call& c) { (void)c;   const Value S44_70970 = c.fn->held_()[0]; const Value s2_70972 = c.fn->held_()[1]; const Value scared_70978 = c.fn->held_()[2]; const Value v_70976 = c.fn->held_()[3];  Value c2_70987 = c[0]; Value i_70988 = c[1]; 
return ({ const Value t165981 = Value(function(w11312, "", 0, {S44_70970, i_70988, c2_70987, s2_70972, scared_70978, v_70976}, 0)); call(t165981, undefined, nullptr, uint32_t(0)); });
}
// P8 67376
Value w11362(const Call& c) { Globals& G = *now_; (void)c;     Value id_71117 = c[0]; Value r4_71118 = c[1]; Value o_71119 = c[2]; Value play_71120 = c[3]; 
return ({ const Value t166596 = G.PLAYS_2149; ({ const Value t166597[] = {({ Obj* t166598 = object(4); t166598->put(NM(80), id_71117); t166598->put(NM(61), r4_71118); copyInto(t166598, o_71119); t166598->put(NM(1103), play_71120); Value{t166598}; })}; invoke(t166596, NM(2), SITE(104176), t166597, uint32_t(1)); }); });
}
// function 67738
static Sleeper g11369(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71134 = c[0]; 
Value a2_71135 = ({ const Value t166649 = S44_71134; ({ const Value t166650[] = {TX(1131), TX(78)}; invoke(t166649, NM(1129), SITE(104218), t166650, uint32_t(2)); }); });
(void)({ const Value t166651 = TX(1074); set(a2_71135, NM(84), t166651, SITE(104219)); t166651; });
(void)(co_await Each{({ const Value t166652 = a2_71135; ({ const Value t166653[] = {get(S44_71134, NM(7), SITE(104220)), get(S44_71134, NM(493), SITE(104221))}; invoke(t166652, NM(1127), SITE(104222), t166653, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166654 = a2_71135; ({ const Value t166655[] = {TX(1121), ({ const Value t166656 = S44_71134; ({ const Value t166657[] = {Value(14.0), Value(40.0)}; invoke(t166656, NM(126), SITE(104223), t166657, uint32_t(2)); }); })}; invoke(t166654, NM(1131), SITE(104224), t166655, uint32_t(2)); }); })});
if (truthy(({ const Value t166658 = S44_71134; ({ const Value t166659[] = {Value(0.4)}; invoke(t166658, NM(124), SITE(104225), t166659, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t166660[] = {S44_71134, a2_71135, Value(8.0)}; call(G.idle_7506, undefined, t166660, uint32_t(3)); })});
}
(void)({ const Value t166661 = ({ 0.0; undefined; }); set(a2_71135, NM(84), t166661, SITE(104226)); t166661; });
if (truthy(({ const Value t166662 = S44_71134; ({ const Value t166663[] = {Value(0.5)}; invoke(t166662, NM(124), SITE(104227), t166663, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t166664 = a2_71135; invoke(t166664, NM(715), SITE(104228), nullptr, uint32_t(0)); })});
} else {
(void)(co_await Each{({ const Value t166665 = a2_71135; invoke(t166665, NM(143), SITE(104229), nullptr, uint32_t(0)); })});
}
co_return undefined;
}
Value w11369(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11369(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68018
static Sleeper g11389(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71206 = c[0]; 
Value a2_71207 = ({ const Value t167160 = S44_71206; ({ const Value t167161[] = {({ const Value t167162 = S44_71206; ({ const Value t167163[] = {TX(1342), TX(1119), TX(1118)}; invoke(t167162, NM(1128), SITE(104591), t167163, uint32_t(3)); }); }), ({ const Value t167164 = S44_71206; ({ const Value t167165[] = {TX(13), TX(9)}; invoke(t167164, NM(1128), SITE(104592), t167165, uint32_t(2)); }); })}; invoke(t167160, NM(1129), SITE(104593), t167161, uint32_t(2)); }); }); Value c2_71208 = ({ const Value t167166 = S44_71206; ({ const Value t167167[] = {TX(1673), ({ Value t167168 = get(a2_71207, NM(7), SITE(104594)); add(t167168, Value((num(get(a2_71207, NM(370), SITE(104595))) * 0.7))); }), Value((num(get(S44_71206, NM(493), SITE(104596))) - 0.05)), made(SHAPE(279), {({ const Value t167169 = S44_71206; ({ const Value t167170[] = {TX(11924), TX(1311), TX(11788)}; invoke(t167169, NM(1128), SITE(104597), t167170, uint32_t(3)); }); })})}; invoke(t167166, NM(411), SITE(104598), t167167, uint32_t(4)); }); });
(void)({ const Value t167171 = S44_71206; ({ const Value t167172[] = {({ const Value t167173 = Value(function(w11390, "", 0, {a2_71207, c2_71208}, 0)); call(t167173, undefined, nullptr, uint32_t(0)); })}; invoke(t167171, NM(453), SITE(104599), t167172, uint32_t(1)); }); });
(void)({ const Value t167174 = TX(1375); set(a2_71207, NM(361), t167174, SITE(104600)); t167174; });
(void)({ const double t167175 = 1.0; set(a2_71207, NM(400), Value(t167175), SITE(104601)); t167175; });
(void)(co_await Each{({ const Value t167176 = a2_71207; ({ const Value t167177[] = {get(S44_71206, NM(7), SITE(104602)), get(S44_71206, NM(493), SITE(104603)), made(SHAPE(275), {Value(true), Value(1.0)})}; invoke(t167176, NM(1127), SITE(104604), t167177, uint32_t(3)); }); })});
if (truthy(({ const Value t167178 = S44_71206; ({ const Value t167179[] = {Value(0.6)}; invoke(t167178, NM(124), SITE(104605), t167179, uint32_t(1)); }); }))) {
{
(void)({ const Value t167180 = S44_71206; ({ const Value t167181[] = {TX(1674), Value((-22.0)), c2_71208}; invoke(t167180, NM(1113), SITE(104606), t167181, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167182 = a2_71207; ({ const Value t167183[] = {TX(117), Value(3.0)}; invoke(t167182, NM(1131), SITE(104607), t167183, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167184 = a2_71207; ({ const Value t167185[] = {TX(1675), ({ const Value t167186 = S44_71206; ({ const Value t167187[] = {Value(8.0), Value(16.0)}; invoke(t167186, NM(126), SITE(104608), t167187, uint32_t(2)); }); }), made(SHAPE(181), {TX(11925)})}; invoke(t167184, NM(1131), SITE(104609), t167185, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167188 = a2_71207; ({ const Value t167189[] = {TX(117), Value(2.0)}; invoke(t167188, NM(1131), SITE(104610), t167189, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t167190 = a2_71207; ({ const Value t167191[] = {TX(117), Value(3.0)}; invoke(t167190, NM(1131), SITE(104611), t167191, uint32_t(2)); }); })});
}
(void)({ const Value t167192 = TX(1375); set(a2_71207, NM(361), t167192, SITE(104612)); t167192; });
(void)(co_await Each{({ const Value t167193 = a2_71207; ({ const Value t167194[] = {Value((equal(get(a2_71207, NM(123), SITE(104613)), TX(13)) ? 1.0 : (-1.0))), made(SHAPE(275), {Value(true), Value(1.0)})}; invoke(t167193, NM(143), SITE(104614), t167194, uint32_t(2)); }); })});
co_return undefined;
}
Value w11389(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11389(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68215
static Sleeper g11401(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71242 = c[0]; 
Value l_71243 = listed({({ const Value t167557 = S44_71242; ({ const Value t167558[] = {TX(1131), TX(13)}; invoke(t167557, NM(1129), SITE(104875), t167558, uint32_t(2)); }); }), ({ const Value t167559 = S44_71242; ({ const Value t167560[] = {TX(1131), TX(13)}; invoke(t167559, NM(1129), SITE(104876), t167560, uint32_t(2)); }); })});
(void)({ const Value t167561 = element(l_71243, 1.0); const Value t167563 = get(t167561, NM(7), SITE(104877)); const double t167564 = (num(t167563) - 1.2); set(t167561, NM(7), Value(t167564), SITE(104878)); t167564; });
(void)(co_await Each{({ const Value t167565 = S44_71242; ({ Arr* t167566 = array(1); spread(t167566, ({ const Value t167567 = l_71243; ({ const Value t167568[] = {Value(function(w11402, "", 2, {S44_71242}, 2))}; invoke(t167567, NM(16), SITE(104879), t167568, uint32_t(1)); }); })); const Value t167566r = invoke(t167565, NM(292), SITE(104880), t167566->a, uint32_t(t167566->n)); keep(t167566); t167566r; }); })});
for (Walk t167569(listed({TX(1178), TX(1507), ({ const Value t167570 = S44_71242; ({ const Value t167571[] = {TX(1494), TX(1489)}; invoke(t167570, NM(1128), SITE(104881), t167571, uint32_t(2)); }); }), TX(1178)})); t167569.next();) { Value p_71246 = t167569.now();
(void)(co_await Each{({ const Value t167572 = S44_71242; ({ Arr* t167573 = array(1); spread(t167573, ({ const Value t167574 = l_71243; ({ const Value t167575[] = {Value(function(w11403, "", 1, {p_71246}, 2))}; invoke(t167574, NM(16), SITE(104882), t167575, uint32_t(1)); }); })); const Value t167573r = invoke(t167572, NM(292), SITE(104883), t167573->a, uint32_t(t167573->n)); keep(t167573); t167573r; }); })});
}
(void)(co_await Each{({ const Value t167576 = S44_71242; ({ Arr* t167577 = array(1); spread(t167577, ({ const Value t167578 = l_71243; ({ const Value t167579[] = {Value(function(w11404, "", 1, {}, 2))}; invoke(t167578, NM(16), SITE(104884), t167579, uint32_t(1)); }); })); const Value t167577r = invoke(t167576, NM(292), SITE(104885), t167577->a, uint32_t(t167577->n)); keep(t167577); t167577r; }); })});
co_return undefined;
}
Value w11401(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11401(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68476
static Sleeper g11435(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71331 = c[0]; 
Value a2_71332 = ({ const Value t168124 = S44_71331; ({ const Value t168125[] = {TX(1131)}; invoke(t168124, NM(1129), SITE(105263), t168125, uint32_t(1)); }); });
(void)({ const Value t168126 = TX(512); set(a2_71332, NM(84), t168126, SITE(105264)); t168126; });
(void)({ const Value t168129 = ({ const Value t168127 = S44_71331; ({ const Value t168128[] = {TX(513), TX(11932), TX(846), TX(11933)}; invoke(t168127, NM(1128), SITE(105265), t168128, uint32_t(4)); }); }); set(a2_71332, NM(512), t168129, SITE(105266)); t168129; });
(void)({ const Value t168130 = TX(1375); set(a2_71332, NM(723), t168130, SITE(105267)); t168130; });
(void)(co_await Each{({ const Value t168131 = a2_71332; ({ const Value t168132[] = {get(S44_71331, NM(7), SITE(105268)), get(S44_71331, NM(493), SITE(105269))}; invoke(t168131, NM(1127), SITE(105270), t168132, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168133 = a2_71332; ({ const Value t168134[] = {({ const Value t168135 = S44_71331; ({ const Value t168136[] = {TX(499), TX(1375)}; invoke(t168135, NM(1128), SITE(105271), t168136, uint32_t(2)); }); }), ({ const Value t168137 = S44_71331; ({ const Value t168138[] = {Value(6.0), Value(14.0)}; invoke(t168137, NM(126), SITE(105272), t168138, uint32_t(2)); }); })}; invoke(t168133, NM(1131), SITE(105273), t168134, uint32_t(2)); }); })});
if (truthy(({ const bool t168141 = less(get(get(S44_71331, NM(219), SITE(105274)), NM(578), SITE(105275)), Value(9.0), 1); !t168141 ? Value(t168141) : ({ const Value t168139 = S44_71331; ({ const Value t168140[] = {Value(0.5)}; invoke(t168139, NM(124), SITE(105276), t168140, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t168142 = a2_71332; ({ const Value t168143[] = {TX(1383), Value(3.0)}; invoke(t168142, NM(1131), SITE(105277), t168143, uint32_t(2)); }); })});
(void)({ const Value t168144 = ({ 0.0; undefined; }); set(a2_71332, NM(84), t168144, SITE(105278)); t168144; });
(void)({ const Value t168145 = S44_71331; ({ const Value t168146[] = {TX(1440), Value((-20.0)), a2_71332}; invoke(t168145, NM(1113), SITE(105279), t168146, uint32_t(3)); }); });
(void)({ const double t168147 = 0.0; set(a2_71332, NM(723), Value(t168147), SITE(105280)); t168147; });
(void)(co_await Each{({ const Value t168148 = a2_71332; ({ const Value t168149[] = {TX(1382), Value(1.5)}; invoke(t168148, NM(1131), SITE(105281), t168149, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168150 = a2_71332; ({ const Value t168151[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t168150, NM(143), SITE(105282), t168151, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t168152 = a2_71332; invoke(t168152, NM(143), SITE(105283), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11435(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11435(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 73085
Value w11872(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73123 = c.fn->held_()[0]; const Value ph_73121 = c.fn->held_()[1]; const double cx_73127 = num(c.fn->held_()[2]); const double rx_73128 = num(c.fn->held_()[3]); const Value tilt2_73124 = c.fn->held_()[4]; const Value hi_73129 = c.fn->held_()[5]; const Value lo_73130 = c.fn->held_()[6]; const Value lay5_73125 = c.fn->held_()[7]; const bool cap5_73126 = truthy(c.fn->held_()[8]); const double off3_73131 = num(c.fn->held_()[9]);  Value x_73132 = c[0]; Value y_73133 = c[1]; 
Value m3_73134 = ({ const Value t172616[] = {add(Value((num(x_73132) * 0.13)), s2_73123), Value(({ double t172617 = (num(y_73133) * 0.22); (t172617 + (num(ph_73121) * 0.008)); }))}; call(G.fb_2264, undefined, t172616, uint32_t(2)); }); Value f3_73135 = ({ const Value t172618[] = {add(Value((num(x_73132) * 0.3)), s2_73123), Value(({ double t172619 = (num(y_73133) * 1.5); (t172619 + (num(ph_73121) * 0.01)); }))}; call(G.fb_2264, undefined, t172618, uint32_t(2)); }); Value fine2_73136 = ({ const Value t172620[] = {add(Value((num(x_73132) * 0.8)), s2_73123), Value((num(y_73133) * 3.2))}; call(G.fb_2264, undefined, t172620, uint32_t(2)); });
double X_73137 = ((num(x_73132) - cx_73127) / rx_73128); double Y_73138 = ({ double t172622 = ({ double t172621 = (num(y_73133) - 0.42); (t172621 - (num(tilt2_73124) * (num(x_73132) - cx_73127))); }); (t172622 - (0.07 * num(m3_73134))); });
double w1_73139 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(X_73137), 1.9))), 0.75); double top3_73140 = ({ double t172623 = (num(hi_73129) * w1_73139); (t172623 + (0.012 * num(f3_73135))); }); double low9_73141 = ({ double t172624 = ((-num(lo_73130)) * w1_73139); (t172624 * (0.8 + (0.5 * num(m3_73134)))); }); double step5_73142 = (0.5 + (0.5 * std::sin((({ double t172625 = ((Y_73138 * num(lay5_73125)) * 6.28); (t172625 + (3.0 * num(m3_73134))); }) + ((1.2 * X_73137) * X_73137)))));
double a2_73143 = ({ double t172630 = ({ Value t172628 = ({ const Value t172626[] = {Value(Y_73138), Value(((low9_73141 - 0.075) - (0.05 * num(f3_73135)))), Value(((low9_73141 + 0.11) + (0.06 * step5_73142)))}; call(G.ease_267, undefined, t172626, uint32_t(3)); }); (num(t172628) * (1.0 - num(({ const Value t172627[] = {Value(Y_73138), Value((top3_73140 - 0.035)), Value((top3_73140 + 0.012))}; call(G.ease_267, undefined, t172627, uint32_t(3)); })))); }); (t172630 * num(({ const Value t172629[] = {Value(w1_73139), Value(0.02), Value(0.32)}; call(G.ease_267, undefined, t172629, uint32_t(3)); }))); }); Value t_73144 = ({ const Value t172631[] = {Value(((Y_73138 - low9_73141) / Jmax(0.02, (top3_73140 - low9_73141))))}; call(G.clamp4_264, undefined, t172631, uint32_t(1)); }); Value h4_73145 = Value(({ double t172633 = ((0.22 * std::sqrt(num(({ const Value t172632[] = {Value((num(t_73144) * (1.6 - num(t_73144))))}; call(G.clamp4_264, undefined, t172632, uint32_t(1)); })))) * w1_73139); (t172633 + ((0.012 * step5_73142) * (1.0 - num(t_73144)))); })); Value o_73146 = Value(({ double t172637 = ({ double t172636 = (0.62 * (1.0 - num(({ const Value t172634[] = {t_73144, Value(0.08), Value(0.72)}; call(G.ease_267, undefined, t172634, uint32_t(3)); })))); (t172636 + ((0.16 * (step5_73142 - 0.5)) * (1.0 - num(({ const Value t172635[] = {t_73144, Value(0.35), Value(0.85)}; call(G.ease_267, undefined, t172635, uint32_t(3)); }))))); }); (t172637 + (0.1 * num(fine2_73136))); }));
if (cap5_73126) {
{
double X2_73147 = (((num(x_73132) - cx_73127) - off3_73131) / (rx_73128 * 0.62)); double w2_73148 = Jpow(Jmax(0.0, (1.0 - (X2_73147 * X2_73147))), 0.8); Value t2_73149 = ({ Value t172638 = add(hi_73129, Value((0.11 * w2_73148))); add(t172638, Value((0.01 * num(f3_73135)))); }); double l2_73150 = (num(add(hi_73129, Value(0.012))) - (0.05 * w2_73148)); double e_73151 = (({ double t172643 = ({ Value t172641 = ({ const Value t172639[] = {Value(Y_73138), Value((l2_73150 - 0.03)), Value((l2_73150 + 0.05))}; call(G.ease_267, undefined, t172639, uint32_t(3)); }); (num(t172641) * (1.0 - num(({ const Value t172640[] = {Value(Y_73138), Value((num(t2_73149) - 0.03)), add(t2_73149, Value(0.012))}; call(G.ease_267, undefined, t172640, uint32_t(3)); })))); }); (t172643 * num(({ const Value t172642[] = {Value(w2_73148), Value(0.03), Value(0.4)}; call(G.ease_267, undefined, t172642, uint32_t(3)); }))); }) * 0.9);
if ((e_73151 > 0.004)) {
{
(void)(a2_73143 = (1.0 - ((1.0 - a2_73143) * (1.0 - e_73151))));
(void)(h4_73145 = ({ const Value t172644[] = {h4_73145, Value((0.2 + (0.3 * (Y_73138 - l2_73150)))), Value(e_73151)}; call(G.mix3_265, undefined, t172644, uint32_t(3)); }));
(void)(o_73146 = ({ const Value t172645[] = {o_73146, Value((0.32 * (1.0 - num(({ const Value t172646[] = {Value(Y_73138), Value(l2_73150), t2_73149}; call(G.ease_267, undefined, t172646, uint32_t(3)); }))))), Value(e_73151)}; call(G.mix3_265, undefined, t172645, uint32_t(3)); }));
}
}
}
}
(void)(G.A_2266 = Value(({ double t172647 = a2_73143; (t172647 * (0.96 + (0.1 * num(fine2_73136)))); })));
(void)(G.H3_2267 = h4_73145);
(void)(G.O_2268 = ({ const Value t172648[] = {o_73146}; call(G.clamp4_264, undefined, t172648, uint32_t(1)); }));
return undefined;
}
// blank 74794
Value w11954(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(1848), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(15.0), Value((250.0 * G.RAD6_2336)), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0)});
}
// barrel 75816
Value w12036(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74124 = c[0]; Value col_74125 = c[1]; Value y_74126 = c[2]; Value t175179 = c[3]; if (t175179.undef()) t175179 = Value(0.0); Value lid6_74127 = t175179; 
(void)({ const Value t175180 = col_74125; set(c2_74124, NM(27), t175180, SITE(110581)); t175180; });
(void)({ const Value t175181 = c2_74124; invoke(t175181, NM(119), SITE(110582), nullptr, uint32_t(0)); });
(void)({ const Value t175182 = c2_74124; ({ const Value t175183[] = {Value((-0.24)), add(y_74126, Value(0.06))}; invoke(t175182, NM(326), SITE(110583), t175183, uint32_t(2)); }); });
(void)({ const Value t175184 = c2_74124; ({ const Value t175185[] = {Value((-0.31)), add(y_74126, Value(1.0))}; invoke(t175184, NM(276), SITE(110584), t175185, uint32_t(2)); }); });
(void)({ const Value t175186 = c2_74124; ({ const Value t175187[] = {Value(0.31), add(y_74126, Value(1.0))}; invoke(t175186, NM(276), SITE(110585), t175187, uint32_t(2)); }); });
(void)({ const Value t175188 = c2_74124; ({ const Value t175189[] = {Value(0.24), add(y_74126, Value(0.06))}; invoke(t175188, NM(276), SITE(110586), t175189, uint32_t(2)); }); });
(void)({ const Value t175190 = c2_74124; invoke(t175190, NM(277), SITE(110587), nullptr, uint32_t(0)); });
(void)({ const Value t175191 = c2_74124; invoke(t175191, NM(204), SITE(110588), nullptr, uint32_t(0)); });
(void)({ const Value t175192 = c2_74124; invoke(t175192, NM(291), SITE(110589), nullptr, uint32_t(0)); });
(void)({ const Value t175193 = c2_74124; invoke(t175193, NM(35), SITE(110590), nullptr, uint32_t(0)); });
(void)({ const Value t175194 = c2_74124; ({ const Value t175195[] = {Value((-0.33)), add(y_74126, Value(1.0))}; invoke(t175194, NM(187), SITE(110591), t175195, uint32_t(2)); }); });
(void)({ const Value t175196 = c2_74124; ({ const Value t175197[] = {Value((num(lid6_74127) * 1.9))}; invoke(t175196, NM(279), SITE(110592), t175197, uint32_t(1)); }); });
(void)({ const Value t175198 = c2_74124; ({ const Value t175199[] = {Value(0.0), Value(0.0), Value(0.68), Value(0.07)}; invoke(t175198, NM(46), SITE(110593), t175199, uint32_t(4)); }); });
(void)({ const Value t175200 = c2_74124; invoke(t175200, NM(40), SITE(110594), nullptr, uint32_t(0)); });
(void)({ const Value t175201 = c2_74124; invoke(t175201, NM(119), SITE(110595), nullptr, uint32_t(0)); });
(void)({ const Value t175202 = c2_74124; ({ const Value t175203[] = {Value((-0.2)), add(y_74126, Value(0.1)), Value(0.1), Value(0.0), Value(G.TAU27_2380)}; invoke(t175202, NM(275), SITE(110596), t175203, uint32_t(5)); }); });
(void)({ const Value t175204 = c2_74124; invoke(t175204, NM(204), SITE(110597), nullptr, uint32_t(0)); });
(void)({ const Value t175205 = c2_74124; invoke(t175205, NM(291), SITE(110598), nullptr, uint32_t(0)); });
return undefined;
}
// draw 75970
Value w12046(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74175 = c.fn->held_()[0]; const Value e_74178 = c.fn->held_()[1];   
return ({ const Value t175425 = self; ({ const Value t175426[] = {K2_74175, e_74178}; invoke(t175425, NM(1146), SITE(110766), t175426, uint32_t(2)); }); });
}
// function 76142
Value w12059(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value c2_74187 = c.fn->held_()[0]; const double side8_74205 = num(c.fn->held_()[1]); const Value st6_74195 = c.fn->held_()[2]; const Value P15_74192 = c.fn->held_()[3]; const bool white2_74202 = truthy(c.fn->held_()[4]); const Value snow2_74203 = c.fn->held_()[5];   
(void)({ const Value t175672 = c2_74187; ({ const Value t175673[] = {Value(((side8_74205 * num(({ const Value t175674[] = {st6_74195, Value(0.3), Value(0.42)}; call(G.ease_267, undefined, t175674, uint32_t(3)); }))) * 1.45))}; invoke(t175672, NM(279), SITE(110913), t175673, uint32_t(1)); }); });
(void)({ const Value t175675 = self; ({ const Value t175676[] = {c2_74187, ({ const Value t175677[] = {listed({Value(58.0), Value(66.0), Value(70.0)})}; call(P15_74192, undefined, t175677, uint32_t(1)); }), Value(0.0), Value(0.0)}; invoke(t175675, NM(3214), SITE(110914), t175676, uint32_t(4)); }); });
if (white2_74202) {
{
(void)({ const Value t175678 = snow2_74203; set(c2_74187, NM(27), t175678, SITE(110915)); t175678; });
(void)({ const Value t175679 = c2_74187; ({ const Value t175680[] = {Value((-0.33)), Value(1.06), Value(0.68), Value(0.14)}; invoke(t175679, NM(46), SITE(110916), t175680, uint32_t(4)); }); });
}
}
return undefined;
}
// sign 77103
Value w12140(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74898 = c[0]; Value X_74899 = c[1]; 
const Value t177147 = K2_74898; needObject(t177147); Value c2_74900 = get(t177147, NM(186), SITE(112206)); Value css12_74901 = get(t177147, NM(555), SITE(112207)); Value PX_74902 = get(t177147, NM(592), SITE(112208)); Value PY_74903 = get(t177147, NM(593), SITE(112209)); Value world_74904 = get(t177147, NM(500), SITE(112210)); Value f3_74905 = get(t177147, NM(116), SITE(112211)); Value dz_74906 = get(t177147, NM(587), SITE(112212)); Value L5_74907 = get(t177147, NM(207), SITE(112213)); Value WHITE36_74908 = get(t177147, NM(1225), SITE(112214)); Value BLACK23_74909 = get(t177147, NM(1226), SITE(112215)); double z_74910 = 26.6; double m3_74911 = (num(f3_74905) / num(add(Value(z_74910), dz_74906))); Value x_74912 = ({ const Value t177148[] = {X_74899, Value(z_74910)}; call(PX_74902, undefined, t177148, uint32_t(2)); }); Value y_74913 = ({ const Value t177149[] = {({ const Value t177150 = world_74904; ({ const Value t177151[] = {X_74899}; invoke(t177150, NM(42), SITE(112216), t177151, uint32_t(1)); }); }), Value(z_74910)}; call(PY_74903, undefined, t177149, uint32_t(2)); });
if ((less(x_74912, Value((num(get(get(K2_74898, NM(476), SITE(112217)), NM(7), SITE(112218))) - 30.0)), 0) || less(x_74912, add(get(K2_74898, NM(595), SITE(112219)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t177153 = ({ const Value t177152[] = {get(K2_74898, NM(49), SITE(112220)), Value(0.9)}; call(css12_74901, undefined, t177152, uint32_t(2)); }); set(c2_74900, NM(289), t177153, SITE(112221)); t177153; });
(void)({ const double t177154 = 1.5; set(c2_74900, NM(290), Value(t177154), SITE(112222)); t177154; });
(void)({ const Value t177155 = c2_74900; invoke(t177155, NM(119), SITE(112223), nullptr, uint32_t(0)); });
(void)({ const Value t177156 = c2_74900; ({ const Value t177157[] = {x_74912, y_74913}; invoke(t177156, NM(326), SITE(112224), t177157, uint32_t(2)); }); });
(void)({ const Value t177158 = c2_74900; ({ const Value t177159[] = {x_74912, Value((num(y_74913) - (1.3 * m3_74911)))}; invoke(t177158, NM(276), SITE(112225), t177159, uint32_t(2)); }); });
(void)({ const Value t177160 = c2_74900; invoke(t177160, NM(291), SITE(112226), nullptr, uint32_t(0)); });
double r4_74914 = (0.62 * m3_74911); double Y_74915 = (num(y_74913) - (1.75 * m3_74911)); double lum2_74916 = (0.45 + (0.55 * ({ Value t177161 = get(L5_74907, NM(576), SITE(112227)); Jmax(num(t177161), (truthy(get(K2_74898, NM(197), SITE(112228))) ? 0.7 : 0.0)); })));
(void)({ const Value t177162 = TX(225); set(c2_74900, NM(303), t177162, SITE(112229)); t177162; });
(void)({ const Value t177163 = c2_74900; invoke(t177163, NM(119), SITE(112230), nullptr, uint32_t(0)); });
{ double i_74917 = 0.0;
for (; (i_74917 < 3.0); (i_74917 = (i_74917 + 1.0))) {
{
double a2_74918 = (((-M_PI) / 2.0) + (({ double t177165 = i_74917; (t177165 * G.TAU28_2389); }) / 3.0));
(void)({ const Value t177166 = c2_74900; const Value t177167 = element(t177166, (truthy(i_74917) ? TX(257) : TX(258))); ({ const Value t177168[] = {add(x_74912, Value((std::cos(a2_74918) * r4_74914))), Value((Y_74915 + (std::sin(a2_74918) * r4_74914)))}; call(t177167, t177166, t177168, uint32_t(2)); }); });
}
} }
(void)({ const Value t177169 = c2_74900; invoke(t177169, NM(277), SITE(112231), nullptr, uint32_t(0)); });
(void)({ const Value t177171 = ({ const Value t177170[] = {listed({Value((238.0 * lum2_74916)), Value((238.0 * lum2_74916)), Value((232.0 * lum2_74916))})}; call(css12_74901, undefined, t177170, uint32_t(1)); }); set(c2_74900, NM(27), t177171, SITE(112232)); t177171; });
(void)({ const Value t177172 = c2_74900; invoke(t177172, NM(204), SITE(112233), nullptr, uint32_t(0)); });
(void)({ const Value t177174 = ({ const Value t177173[] = {listed({Value((206.0 * lum2_74916)), Value((44.0 * lum2_74916)), Value((38.0 * lum2_74916))})}; call(css12_74901, undefined, t177173, uint32_t(1)); }); set(c2_74900, NM(289), t177174, SITE(112234)); t177174; });
(void)({ const double t177175 = (0.15 * m3_74911); set(c2_74900, NM(290), Value(t177175), SITE(112235)); t177175; });
(void)({ const Value t177176 = c2_74900; invoke(t177176, NM(291), SITE(112236), nullptr, uint32_t(0)); });
(void)({ const Value t177178 = ({ const Value t177177[] = {BLACK23_74909, Value(0.9)}; call(css12_74901, undefined, t177177, uint32_t(2)); }); set(c2_74900, NM(289), t177178, SITE(112237)); t177178; });
(void)({ const double t177179 = Jmax(1.0, (0.07 * m3_74911)); set(c2_74900, NM(290), Value(t177179), SITE(112238)); t177179; });
(void)({ const Value t177180 = c2_74900; invoke(t177180, NM(119), SITE(112239), nullptr, uint32_t(0)); });
for (Walk t177181(listed({Value(0.02), Value(0.2)})); t177181.next();) { Value e_74919 = t177181.now();
{
(void)({ const Value t177182 = c2_74900; ({ const Value t177183[] = {Value((num(x_74912) - (r4_74914 * 0.42))), Value((Y_74915 + (r4_74914 * num(e_74919))))}; invoke(t177182, NM(326), SITE(112240), t177183, uint32_t(2)); }); });
(void)({ const Value t177184 = c2_74900; ({ const Value t177185[] = {Value((num(x_74912) - (r4_74914 * 0.2))), Value((Y_74915 + (r4_74914 * (num(e_74919) - 0.14)))), x_74912, Value((Y_74915 + (r4_74914 * num(e_74919))))}; invoke(t177184, NM(327), SITE(112241), t177185, uint32_t(4)); }); });
(void)({ const Value t177186 = c2_74900; ({ const Value t177187[] = {add(x_74912, Value((r4_74914 * 0.2))), Value((Y_74915 + (r4_74914 * num(add(e_74919, Value(0.14)))))), add(x_74912, Value((r4_74914 * 0.42))), Value((Y_74915 + (r4_74914 * num(e_74919))))}; invoke(t177186, NM(327), SITE(112242), t177187, uint32_t(4)); }); });
}
}
(void)({ const Value t177188 = c2_74900; invoke(t177188, NM(291), SITE(112243), nullptr, uint32_t(0)); });
return undefined;
}
// ink 77570
Value w12167(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_75361 = c[0]; Value lw_75362 = c[1]; 
if (!truthy(s2_75361)) {
return undefined;
}
Value x_75363 = get(self, NM(7), SITE(112803));
(void)({ const Value t177877 = (equal(s2_75361, Value(1.0)) ? G.INK4_2401 : s2_75361); set(x_75363, NM(289), t177877, SITE(112804)); t177877; });
(void)({ const Value t177880 = ({ const Value t177878 = self; ({ const Value t177879[] = {lw_75362}; invoke(t177878, NM(4), SITE(112805), t177879, uint32_t(1)); }); }); set(x_75363, NM(290), t177880, SITE(112806)); t177880; });
(void)({ const Value t177881 = x_75363; invoke(t177881, NM(291), SITE(112807), nullptr, uint32_t(0)); });
return undefined;
}
// function 77751
Value w12192(const Call& c) { (void)c;   const Value s2_75484 = c.fn->held_()[0]; const Value R6_75485 = c.fn->held_()[1];  Value p2_75487 = c[0]; 
return ({ const Value t178078 = p2_75487; ({ const Value t178079[] = {({ const Value t178080 = get(s2_75484, NM(349), SITE(112945)); !t178080.none() ? t178080 : Value(1.0); }), Value(function(w12193, "", 0, {p2_75487, R6_75485, s2_75484}, 2))}; invoke(t178078, NM(1191), SITE(112946), t178079, uint32_t(2)); }); });
}
// function 78512
Value w12278(const Call& c) { (void)c;   const Value s2_75741 = c.fn->held_()[0];  Value p2_75743 = c[0]; 
return f2052(p2_75743, s2_75741);
}
// aero 78546
Value w12287(const Call& c) { (void)c;     Value p_75774 = c[0]; Value G22_75775 = c[1]; Value t178982 = c[2]; if (t178982.undef()) t178982 = Value(0.0); Value pitch_75776 = t178982; Value t178983 = c[3]; if (t178983.undef()) t178983 = Value(0.0); Value j_75777 = t178983; Value t178984 = c[4]; if (t178984.undef()) t178984 = Value(object()); Value o_75778 = t178984; 
return ({ const Value t178985 = p_75774; ({ const Value t178986[] = {Value(0.0), get(G22_75775, NM(61), SITE(113422)), Value(function(w12288, "", 1, {G22_75775, j_75777, o_75778}, 2)), pitch_75776}; invoke(t178985, NM(664), SITE(113423), t178986, uint32_t(4)); }); });
}
// pole 78849
Value w12330(const Call& c) { (void)c;     Value x02_75906 = c[0]; Value y02_75907 = c[1]; Value x12_75908 = c[2]; Value y12_75909 = c[3]; Value a2_75910 = c[4]; Value b_75911 = c[5]; 
return listed({listed({Value((num(x02_75906) - num(a2_75910))), y02_75907}), listed({Value((num(x12_75908) - num(b_75911))), y12_75909}), listed({add(x12_75908, b_75911), y12_75909}), listed({add(x02_75906, a2_75910), y02_75907})});
}
// street 80729
Value w12422(const Call& c) { Globals& G = *now_; (void)c;     Value L5_76431 = c[0]; Value r4_76432 = c[1]; 
return ({ const Value t180165[] = {({ const Value t180166[] = {get(L5_76431, NM(630), SITE(114130)), r4_76432, Value((-0.4)), Value((-3.2)), Value(0.34)}; call(G.lampAt_2590, undefined, t180166, uint32_t(5)); })}; call(G.stutter_2592, undefined, t180165, uint32_t(1)); });
}
// window_ 80731
Value w12424(const Call& c) { Globals& G = *now_; (void)c;     Value L5_76436 = c[0]; Value h4_76437 = c[1]; Value r4_76438 = c[2]; Value p_76439 = c[3]; 
(void)(h4_76437 = Value(Jmod((Jmod(num(h4_76437), 24.0) + 24.0), 24.0)));
Value d_76440 = ({ const Value t180171[] = {get(L5_76436, NM(630), SITE(114132)), p_76439, Value(1.5), Value((-3.5)), Value(0.3)}; call(G.lampAt_2590, undefined, t180171, uint32_t(5)); });
if (less(d_76440, Value(0.0), 2)) {
return Value(0.0);
}
if (less(r4_76438, Value(0.968), 1)) {
return d_76440;
}
if (less(r4_76438, Value(0.8), 1)) {
return Value(0.0);
}
double w_76441 = (1.0 / 50.0); double on14_76442 = (16.4 + (3.6 * num(({ const Value t180172[] = {Value(({ double t180173 = (num(r4_76438) * 7.31); (t180173 + (num(p_76439) * 0.37)); }))}; call(G.frac3_2596, undefined, t180172, uint32_t(1)); })))); double off3_76443 = (21.0 + (3.1 * num(({ const Value t180174[] = {({ const Value t180175[] = {Value(({ double t180176 = (num(p_76439) * 5.17); (t180176 + (num(r4_76438) * 2.3)); }))}; call(G.frac3_2596, undefined, t180175, uint32_t(1)); })}; call(G.S12_2591, undefined, t180174, uint32_t(1)); })))); double e_76444 = ({ double t180183 = ({ Value t180179 = ({ const Value t180177[] = {Value(((num(h4_76437) - on14_76442) / w_76441))}; call(G.clamp4_264, undefined, t180177, uint32_t(1)); }); (num(t180179) * num(({ const Value t180178[] = {Value(((off3_76443 - num(h4_76437)) / w_76441))}; call(G.clamp4_264, undefined, t180178, uint32_t(1)); }))); }); (t180183 + ({ Value t180182 = ({ const Value t180180[] = {Value(((num(add(h4_76437, Value(24.0))) - on14_76442) / w_76441))}; call(G.clamp4_264, undefined, t180180, uint32_t(1)); }); (num(t180182) * num(({ const Value t180181[] = {Value((((off3_76443 - num(h4_76437)) - 24.0) / w_76441))}; call(G.clamp4_264, undefined, t180181, uint32_t(1)); }))); })); }); double m0_76445 = (4.9 + (2.2 * num(({ const Value t180184[] = {Value((num(r4_76438) * 13.7))}; call(G.frac3_2596, undefined, t180184, uint32_t(1)); })))); double m3_76446 = ((Jmod((num(r4_76438) * 10.0), 1.0) < 0.62) ? ({ Value t180188 = ({ const Value t180185[] = {Value(((num(h4_76437) - m0_76445) / w_76441))}; call(G.clamp4_264, undefined, t180185, uint32_t(1)); }); (num(t180188) * num(({ const Value t180186[] = {Value((({ double t180187 = ((m0_76445 + 0.5) + (1.4 * num(p_76439))); (t180187 - num(h4_76437)); }) / w_76441))}; call(G.clamp4_264, undefined, t180186, uint32_t(1)); }))); }) : 0.0);
return Value((num(d_76440) * Jmax(e_76444, m3_76446)));
}
// gorgeAt 81307
Value w12454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_76594 = c[0]; Value z_76595 = c[1]; Value side8_76596 = c[2]; 
double id_76597 = double(i32(num(get(b_76594, NM(103), SITE(114409)))) | i32(0.0)); double half6_76598 = ({ double t180578 = (num(get(b_76594, NM(85), SITE(114410))) / 2.0); (t180578 + ((num(z_76595) - 60.0) * 0.06)); }); double sg_76599 = (less(side8_76596, Value(0.0), 1) ? 20.0 : 0.0); Value zz_76600 = (less(side8_76596, Value(0.0), 1) ? Value((num(z_76595) - 13.0)) : z_76595); Value far8_76601 = ({ const Value t180579[] = {zz_76600, Value(35.0), Value(54.0)}; call(G.ease_267, undefined, t180579, uint32_t(3)); }); double lz_76602 = std::log(Jmax(20.0, num(zz_76600))); Value l_76603 = listed({({ const Value t180580 = self; ({ const Value t180581[] = {b_76594, z_76595, side8_76596}; invoke(t180580, NM(245), SITE(114411), t180581, uint32_t(3)); }); })});
for (Walk t180582(listed({Value(0.0), Value(10.0)})); t180582.next();) { Value e_76604 = t180582.now();
{

(void)({ const Value t180583 = l_76603; ({ const Value t180584[] = {Value(({ double t180593 = (half6_76598 * (1.0 + (num(far8_76601) * ({ double t180589 = ({ double t180587 = (0.14 + (0.3 * num(({ const Value t180585[] = {z_76595, Value(60.0), Value(300.0)}; call(G.ease_267, undefined, t180585, uint32_t(3)); })))); (t180587 + (0.34 * num(({ const Value t180586[] = {Value(id_76597), f12455(0.0, sg_76599, e_76604), Value((lz_76602 * 2.6))}; call(G.noise_269, undefined, t180586, uint32_t(3)); })))); }); (t180589 + (0.24 * num(({ const Value t180588[] = {Value(id_76597), f12455(1.0, sg_76599, e_76604), Value((lz_76602 * 6.5))}; call(G.noise_269, undefined, t180588, uint32_t(3)); })))); })))); (t180593 + ({ Value t180592 = ({ const Value t180590[] = {zz_76600, Value(38.0), Value(45.0)}; call(G.ease_267, undefined, t180590, uint32_t(3)); }); (num(t180592) * (2.5 + (5.0 * num(({ const Value t180591[] = {Value(id_76597), f12455(9.0, sg_76599, e_76604), Value((num(zz_76600) / 13.0))}; call(G.noise_269, undefined, t180591, uint32_t(3)); }))))); })); })), Value((0.2 + (0.15 * num(({ const Value t180594[] = {Value(id_76597), f12455(4.0, sg_76599, e_76604), Value((lz_76602 * 3.4))}; call(G.noise_269, undefined, t180594, uint32_t(3)); }))))), Value((1.75 + (0.65 * num(({ const Value t180595[] = {Value(id_76597), f12455(5.0, sg_76599, e_76604), Value((lz_76602 * 4.2))}; call(G.noise_269, undefined, t180595, uint32_t(3)); })))))}; invoke(t180583, NM(2), SITE(114412), t180584, uint32_t(3)); }); });
}
}
for (Walk t180596(listed({Value(0.0), Value(10.0)})); t180596.next();) { Value e_76607 = t180596.now();
{
(void)({ const Value t180597 = l_76603; ({ const Value t180598[] = {Value(({ double t180601 = (0.4 * num(({ const Value t180599[] = {Value(id_76597), add(Value((1742.0 + sg_76599)), e_76607), Value((num(zz_76600) / 70.0))}; call(G.noise_269, undefined, t180599, uint32_t(3)); }))); (t180601 + (((less(({ const Value t180600[] = {Value(id_76597), add(Value((1744.0 + sg_76599)), e_76607)}; call(G.hash_268, undefined, t180600, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)) * num(zz_76600)) / 62.0)); }))}; invoke(t180597, NM(2), SITE(114413), t180598, uint32_t(1)); }); });
{ double q2_76608 = 0.0;
for (; (q2_76608 < 6.0); (q2_76608 = (q2_76608 + 1.0))) {
(void)({ const Value t180603 = l_76603; ({ const Value t180604[] = {({ const Value t180605[] = {({ const Value t180606[] = {Value(id_76597), ({ Value t180607 = add(Value((1743.0 + sg_76599)), e_76607); add(t180607, Value(double(i32(q2_76608) & i32(3.0)))); }), Value(({ double t180608 = (num(zz_76600) / 31.0); (t180608 + (q2_76608 * 9.7)); }))}; call(G.noise_269, undefined, t180606, uint32_t(3)); }), Value((-0.35)), Value(0.3)}; call(G.ease_267, undefined, t180605, uint32_t(3)); })}; invoke(t180603, NM(2), SITE(114414), t180604, uint32_t(1)); }); });
} }
}
}
return l_76603;
}
// function 81647
Value w12487(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_76840 = c.fn->held_()[0];  const Value t181098 = listOf(c[0]); Value x_76847 = element(t181098, 0.0); Value y_76848 = element(t181098, 1.0); Value i_76849 = c[1]; 
return listed({Value((num(x_76847) * 0.9)), Value(({ double t181100 = (num(y_76848) - 0.16); (t181100 - (0.1 * num(({ const Value t181099[] = {s2_76840, add(Value(30.0), i_76849)}; call(G.hash_268, undefined, t181099, uint32_t(2)); })))); }))});
}
// r4 88285
Value f12688(Value n3_78033, Value o_78022) { Globals& G = *now_; 
return ({ const Value t184008[] = {get(o_78022, NM(492), SITE(116500)), n3_78033}; call(G.hash_268, undefined, t184008, uint32_t(2)); });
}
Value w12688(const Call& c) { (void)c; const Value o_78022 = c.fn->held_()[0]; return Value(f12688(c[0], o_78022)); }
// carver 88964
Value w12759(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78296 = c[0]; Value q2_78297 = c[1]; Value T6_78298 = c[2]; 
Value P15_78299 = f477(K2_78296, T6_78298, undefined);
for (Walk t184475(listed({listed({Value((-2.6)), Value(1.5)}), listed({Value((-1.3)), Value(1.05)}), listed({Value(2.4), Value(1.9)})})); t184475.next();) { const Value t184476 = listOf(t184475.now()); Value a2_78300 = element(t184476, 0.0); Value h4_78301 = element(t184476, 1.0);
{
(void)({ const Value t184477 = P15_78299; ({ const Value t184478[] = {listed({listed({Value((num(a2_78300) - 0.32)), Value(0.0)}), listed({Value((num(a2_78300) - 0.42)), Value((num(h4_78301) * 0.5))}), listed({Value((num(a2_78300) - 0.26)), Value((num(h4_78301) * 0.8))}), listed({Value((num(a2_78300) - 0.22)), h4_78301}), listed({add(a2_78300, Value(0.22)), h4_78301}), listed({add(a2_78300, Value(0.26)), Value((num(h4_78301) * 0.8))}), listed({add(a2_78300, Value(0.42)), Value((num(h4_78301) * 0.5))}), listed({add(a2_78300, Value(0.32)), Value(0.0)})}), listed({Value(156.0), Value(114.0), Value(76.0)})}; invoke(t184477, NM(562), SITE(116817), t184478, uint32_t(2)); }); });
(void)({ const Value t184479 = P15_78299; ({ const Value t184480[] = {Value((num(a2_78300) - 0.1)), Value((num(h4_78301) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t184479, NM(349), SITE(116818), t184480, uint32_t(5)); }); });
(void)({ const Value t184481 = P15_78299; ({ const Value t184482[] = {add(a2_78300, Value(0.12)), Value((num(h4_78301) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t184481, NM(349), SITE(116819), t184482, uint32_t(5)); }); });
}
}
(void)({ const Value t184483 = P15_78299; ({ const Value t184484[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(0.7), listed({Value(128.0), Value(96.0), Value(68.0)})}; invoke(t184483, NM(570), SITE(116820), t184484, uint32_t(5)); }); });
(void)({ const Value t184485 = P15_78299; ({ const Value t184486[] = {listed({listed({Value((-0.5)), Value(0.02)}), listed({Value((-0.9)), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.6), Value(0.02)})}), listed({Value(206.0), Value(172.0), Value(120.0)}), Value(false)}; invoke(t184485, NM(562), SITE(116821), t184486, uint32_t(3)); }); });
if (truthy(({ const Value t184487[] = {K2_78296}; call(G.out4_2789, undefined, t184487, uint32_t(1)); }))) {
(void)({ const Value t184488[] = {K2_78296, q2_78297, Value(0.9), made(SHAPE(1582), {TX(1076), Value((-1.0)), Value(2.0), TX(12476)})}; call(G.one6_2792, undefined, t184488, uint32_t(4)); });
}
return undefined;
}
// tube5 89660
Value w12827(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78563 = c[0]; Value P15_78564 = c[1]; Value l_78565 = c[2]; Value col_78566 = c[3]; Value t185068 = c[4]; if (t185068.undef()) t185068 = Value(1.3); Value w_78567 = t185068; Value t185069 = c[5]; if (t185069.undef()) t185069 = Value(1.0); Value on14_78568 = t185069; 
for (Walk t185070(l_78565); t185070.next();) { Value q2_78571 = t185070.now();
(void)({ const Value t185071[] = {get(K2_78563, NM(186), SITE(117178)), ({ const Value t185072 = q2_78571; ({ const Value t185073[] = {Value(function(w12828, "", 1, {P15_78564}, 2))}; invoke(t185072, NM(16), SITE(117179), t185073, uint32_t(1)); }); })}; call(G.strung_1151, undefined, t185071, uint32_t(2)); });
}
double n3_78569 = (num(get(get(K2_78563, NM(207), SITE(117180)), NM(65), SITE(117181))) * num(on14_78568)); Value b_78570 = ({ const Value t185074[] = {Value(n3_78569), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t185074, uint32_t(3)); });
if ((n3_78569 > 0.02)) {
(void)({ const Value t185075 = P15_78564; ({ const Value t185076[] = {l_78565, ({ const Value t185077 = K2_78563; ({ const Value t185078[] = {col_78566, Value((0.26 * n3_78569))}; invoke(t185077, NM(555), SITE(117182), t185078, uint32_t(2)); }); }), Value((num(w_78567) * 3.4))}; invoke(t185075, NM(210), SITE(117183), t185076, uint32_t(3)); }); });
}
(void)({ const Value t185079 = P15_78564; ({ const Value t185080[] = {l_78565, ({ const Value t185081 = K2_78563; ({ const Value t185082[] = {({ const Value t185083 = K2_78563; ({ const Value t185084[] = {({ const Value t185085 = K2_78563; ({ const Value t185086[] = {({ const Value t185087 = get(K2_78563, NM(207), SITE(117184)); ({ const Value t185088[] = {col_78566}; invoke(t185087, NM(193), SITE(117185), t185088, uint32_t(1)); }); }), get(get(K2_78563, NM(207), SITE(117186)), NM(104), SITE(117187)), Value(0.28)}; invoke(t185085, NM(556), SITE(117188), t185086, uint32_t(3)); }); }), ({ const Value t185089 = K2_78563; ({ const Value t185090[] = {col_78566, G.WHITE11_2818, Value(0.35)}; invoke(t185089, NM(556), SITE(117189), t185090, uint32_t(3)); }); }), b_78570}; invoke(t185083, NM(556), SITE(117190), t185084, uint32_t(3)); }); }), Value((1.0 - ((num(b_78570) * 0.65) * (1.0 - n3_78569))))}; invoke(t185081, NM(555), SITE(117191), t185082, uint32_t(2)); }); }), w_78567}; invoke(t185079, NM(210), SITE(117192), t185080, uint32_t(3)); }); });
return undefined;
}
// function 89661
Value w12828(const Call& c) { (void)c;   const Value P15_78564 = c.fn->held_()[0];  const Value t185091 = listOf(c[0]); Value x_78572 = element(t185091, 0.0); Value y_78573 = element(t185091, 1.0); 
return listed({({ const Value t185092 = P15_78564; ({ const Value t185093[] = {x_78572}; invoke(t185092, NM(477), SITE(117193), t185093, uint32_t(1)); }); }), ({ const Value t185094 = P15_78564; ({ const Value t185095[] = {y_78573}; invoke(t185094, NM(560), SITE(117194), t185095, uint32_t(1)); }); })});
}
// yucca 89749
Value w12842(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78654 = c[0]; 
Value m3_78655 = Value(array());
{ double i_78656 = 0.0;
for (; (i_78656 < 13.0); (i_78656 = (i_78656 + 1.0))) {
{
double a2_78657 = ((-1.35) + ((2.7 * i_78656) / 12.0)); double L5_78658 = (0.5 + (0.16 * num(({ const Value t185201[] = {s2_78654, Value(i_78656)}; call(G.hash_268, undefined, t185201, uint32_t(2)); }))));
(void)({ const Value t185202 = m3_78655; ({ const Value t185203[] = {listed({listed({Value((-0.02)), Value(0.06)}), listed({Value((std::sin(a2_78657) * L5_78658)), Value((0.06 + (std::cos(a2_78657) * L5_78658)))}), listed({Value(0.02), Value(0.06)})})}; invoke(t185202, NM(2), SITE(117240), t185203, uint32_t(1)); }); });
}
} }
if (less(({ const Value t185204[] = {s2_78654, Value(40.0)}; call(G.hash_268, undefined, t185204, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t185205 = m3_78655; ({ const Value t185206[] = {({ const Value t185207[] = {Value(0.0), Value(0.3), Value(0.02), Value(0.9), Value(0.012), Value(0.008)}; call(G.stick_2833, undefined, t185207, uint32_t(6)); })}; invoke(t185205, NM(2), SITE(117241), t185206, uint32_t(1)); }); });
(void)({ const Value t185208 = m3_78655; ({ const Value t185209[] = {listed({listed({Value((-0.05)), Value(0.66)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.68)}), listed({Value(0.02), Value(0.6)})})}; invoke(t185208, NM(2), SITE(117242), t185209, uint32_t(1)); }); });
}
}
return ({ const Value t185210[] = {m3_78655}; call(G.many_2831, undefined, t185210, uint32_t(1)); });
}
// rig 89842
Value w12863(const Call& c) { Globals& G = *now_; (void)c;     Value name_78734 = c[0]; Value high4_78735 = c[1]; Value box11_78736 = c[2]; Value ribs3_78737 = c[3]; 
(void)({ Value t185314 = G.RIG_2851; ({ const Value t185313 = listed({({ const Value t185311[] = {box11_78736}; call(G.P24_2821, undefined, t185311, uint32_t(1)); }), ({ const Value t185312[] = {ribs3_78737}; call(G.P24_2821, undefined, t185312, uint32_t(1)); })}); put(t185314, name_78734, t185313); t185313; }); });
(void)({ Value t185319 = made(SHAPE(1923), {Value(9.45), Value(1.7), Value(4.2), listed({Value(3.0), Value(1.15)}), TX(12497), TX(12498), TX(12499), listed({listed({Value(2.35), Value(0.5)}), listed({Value(3.65), Value(0.5)}), listed({Value(8.37), Value(0.5)})}), listed({Value(9.25), Value(1.5)}), listed({Value(1.7), Value(0.95)}), listed({Value(5.55), Value(2.62)}), G.cab2_2848, TX(12500)}); f2754(name_78734, t185319, made(SHAPE(1924), {Value(3.4), Value((-12.3)), high4_78735, ({ const Value t185315[] = {({ const Value t185316[] = {box11_78736, Value((-3.0))}; call(G.slide2_2813, undefined, t185316, uint32_t(2)); })}; call(G.P24_2821, undefined, t185315, uint32_t(1)); }), ({ const Value t185317[] = {({ const Value t185318[] = {ribs3_78737, Value((-3.0))}; call(G.slide2_2813, undefined, t185318, uint32_t(2)); })}; call(G.P24_2821, undefined, t185317, uint32_t(1)); }), TX(12501), listed({listed({Value((-10.9)), Value(0.5)}), listed({Value((-9.6)), Value(0.5)})}), listed({Value((-12.3)), Value(0.95)})}), undefined); });
return undefined;
}
// over10 91804
Value w13021(const Call& c) { (void)c;     Value first4_79613 = c[0]; Value water5_79614 = c[1]; 
return Value(function(w13022, "", 9, {first4_79613, water5_79614}, 2));
}
// share 91813
Value w13023(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_79624 = c.fn->held_()[0]; const Value K2_79615 = c.fn->held_()[1];  Value X_79625 = c[0]; Value zz_79626 = c[1]; 
return Value(({ Value t187903 = ({ const Value t187899[] = {sd_79624, X_79625, zz_79626}; call(G.mesa2_2888, undefined, t187899, uint32_t(3)); }); (num(t187903) * num(({ const Value t187901 = ({ const Value t187900[] = {K2_79615, TX(12355)}; call(G.share3_2893, undefined, t187900, uint32_t(2)); }); ({ const Value t187902[] = {X_79625}; call(t187901, undefined, t187902, uint32_t(1)); }); }))); }));
}
// signName 92128
Value w13050(const Call& c) { Globals& G = *now_; (void)c;     Value n3_79740 = c[0]; 
(void)(n3_79740 = Value(Jmod((Jmod(num(n3_79740), 144.0) + 144.0), 144.0)));
return ({ Value t188084 = add(({ Value t188081 = G.FIRST2_2926; element(t188081, Jmod(num(n3_79740), 12.0)); }), TX(67)); add(t188084, ({ Value t188083 = G.SECOND_2927; element(t188083, Jmod(({ double t188082 = (num(n3_79740) * 5.0); (t188082 + double(i32((num(n3_79740) / 12.0)) | i32(0.0))); }), 12.0)); })); });
}
// species 92786
Value w13082(const Call& c) { (void)c;     Value r4_79791 = c[0]; 
return (less(r4_79791, Value(0.62), 0) ? listed({TX(12810), Value(9.0), Value(18.0)}) : (less(r4_79791, Value(0.82), 0) ? listed({TX(1979), Value(12.0), Value(20.0)}) : listed({TX(26), Value(0.5), Value(1.2)})));
}
// dip 92843
Value w13085(const Call& c) { Globals& G = *now_; (void)c;     Value z_79801 = c[0]; 
return Value((232.0 * num(({ const Value t188166[] = {z_79801, Value(5000.0), Value(14500.0)}; call(G.ease_267, undefined, t188166, uint32_t(3)); }))));
}
// houseboats 94072
Value w13185(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80370 = c[0]; Value i_80371 = c[1]; Value T6_80372 = c[2]; 
Value o_80373 = ({ const Value t189539[] = {K2_80370, i_80371, T6_80372, Value(0.8), Value(400.0)}; call(G.afloat2_2700, undefined, t189539, uint32_t(5)); });
if (!truthy(o_80373)) {
return undefined;
}
Value P15_80374 = ({ const Value t189540[] = {K2_80370, get(o_80373, NM(790), SITE(119860)), made(SHAPE(1889), {get(o_80373, NM(370), SITE(119861)), Value(Jmax(1.0, (2.1 / num(get(o_80373, NM(302), SITE(119862))))))})}; call(G.kit3_2978, undefined, t189540, uint32_t(3)); }); Value q2_80375 = ({ Value t189541 = listed({listed({Value(206.0), Value(94.0), Value(70.0)}), listed({Value(70.0), Value(128.0), Value(156.0)}), listed({Value(226.0), Value(186.0), Value(92.0)})}); element(t189541, Jmod(num(get(i_80371, NM(492), SITE(119863))), 3.0)); });
(void)({ const Value t189542 = P15_80374; ({ const Value t189543[] = {listed({listed({Value((-11.0)), Value(0.0)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(10.6), Value(1.0)}), listed({Value(12.0), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t189542, NM(562), SITE(119864), t189543, uint32_t(2)); }); });
(void)({ const Value t189544 = P15_80374; ({ const Value t189545[] = {Value((-9.4)), Value(1.0), Value(16.6), Value(2.6), listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t189544, NM(476), SITE(119865), t189545, uint32_t(5)); }); });
(void)({ const Value t189546 = P15_80374; ({ const Value t189547[] = {Value((-8.4)), Value(1.5), Value(6.0), Value(1.0), Value(2.6), Value(0.0), Value(1.8), Value(1.4), get(i_80371, NM(492), SITE(119866)), made(SHAPE(518), {Value(0.9)})}; invoke(t189546, NM(569), SITE(119867), t189547, uint32_t(10)); }); });
(void)({ const Value t189548 = P15_80374; ({ const Value t189549[] = {Value((-10.4)), Value(3.6), Value(19.0), Value(0.35), q2_80375}; invoke(t189548, NM(476), SITE(119868), t189549, uint32_t(5)); }); });
(void)({ const Value t189550 = P15_80374; ({ const Value t189551[] = {listed({listed({listed({Value((-10.0)), Value(3.9)}), listed({Value((-10.0)), Value(5.0)})}), listed({listed({Value((-4.0)), Value(3.9)}), listed({Value((-4.0)), Value(5.0)})}), listed({listed({Value(2.0), Value(3.9)}), listed({Value(2.0), Value(5.0)})}), listed({listed({Value(8.0), Value(3.9)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})})}), get(P15_80374, NM(190), SITE(119869)), Value(0.9)}; invoke(t189550, NM(210), SITE(119870), t189551, uint32_t(3)); }); });
(void)({ const Value t189552 = P15_80374; ({ const Value t189553[] = {listed({listed({Value((-3.0)), Value(5.7)}), listed({Value((-2.4)), Value(6.2)}), listed({Value(4.0), Value(6.2)}), listed({Value(4.6), Value(5.7)})}), q2_80375}; invoke(t189552, NM(562), SITE(119871), t189553, uint32_t(2)); }); });
(void)({ const Value t189554 = P15_80374; ({ const Value t189555[] = {listed({listed({listed({Value((-10.0)), Value(4.6)}), listed({Value((-12.4)), Value(3.0)}), listed({Value((-13.6)), Value(0.5)})})}), listed({Value(240.0), Value(200.0), Value(80.0)}), Value(Jmax(1.6, (0.5 * num(get(P15_80374, NM(302), SITE(119872))))))}; invoke(t189554, NM(210), SITE(119873), t189555, uint32_t(3)); }); });
if (truthy(({ const Value t189556[] = {K2_80370}; call(G.day6_2979, undefined, t189556, uint32_t(1)); }))) {
{ double e_80376 = 0.0;
for (; (e_80376 < 3.0); (e_80376 = (e_80376 + 1.0))) {
(void)({ const Value t189558 = P15_80374; ({ const Value t189559[] = {listed({listed({listed({Value(((-7.0) + (e_80376 * 4.0))), Value(3.95)}), listed({Value(((-7.0) + (e_80376 * 4.0))), Value(5.4)})})}), ({ Value t189560 = listed({listed({Value(200.0), Value(80.0), Value(60.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(230.0), Value(200.0), Value(90.0)})}); element(t189560, e_80376); }), Value(Jmax(1.6, (0.4 * num(get(P15_80374, NM(302), SITE(119874))))))}; invoke(t189558, NM(210), SITE(119875), t189559, uint32_t(3)); }); });
} }
}
(void)({ const Value t189561 = P15_80374; ({ const Value t189562[] = {listed({listed({listed({Value(10.0), Value(1.0)}), listed({Value(10.0), Value(2.2)})}), listed({listed({Value(8.0), Value(2.2)}), listed({Value(11.6), Value(2.2)})})}), get(P15_80374, NM(190), SITE(119876)), Value(0.9)}; invoke(t189561, NM(210), SITE(119877), t189562, uint32_t(3)); }); });
(void)({ const Value t189563[] = {K2_80370, P15_80374, Value((-11.0)), Value(14.0)}; call(G.wake3_2701, undefined, t189563, uint32_t(4)); });
(void)({ const Value t189564[] = {K2_80370, P15_80374, Value((-11.0)), Value(11.0), Value(1.2)}; call(G.mirror3_1168, undefined, t189564, uint32_t(5)); });
(void)({ const double t189565 = 1.0; set(get(K2_80370, NM(186), SITE(119878)), NM(30), Value(t189565), SITE(119879)); t189565; });
return undefined;
}
// lakesail 94365
Value w13210(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80526 = c[0]; Value i_80527 = c[1]; Value T6_80528 = c[2]; 
if (less(get(({ const Value t190031 = get(K2_80526, NM(500), SITE(120182)); ({ const Value t190032[] = {get(i_80527, NM(103), SITE(120183)), Value(13.0)}; invoke(t190031, NM(81), SITE(120184), t190032, uint32_t(2)); }); }), NM(490), SITE(120185)), Value(5.0), 0)) {
return undefined;
}
Value o_80529 = ({ const Value t190033[] = {K2_80526, i_80527, T6_80528, Value(1.2), Value(420.0)}; call(G.afloat2_2700, undefined, t190033, uint32_t(5)); });
if (!truthy(o_80529)) {
return undefined;
}
Value P15_80530 = ({ const Value t190034[] = {K2_80526, get(o_80529, NM(790), SITE(120186)), made(SHAPE(1889), {get(o_80529, NM(370), SITE(120187)), Value(Jmax(1.0, (1.6 / num(get(o_80529, NM(302), SITE(120188))))))})}; call(G.kit3_2978, undefined, t190034, uint32_t(3)); });
for (Walk t190035(listed({listed({Value(0.0), Value(1.0), listed({Value(240.0), Value(238.0), Value(230.0)})}), listed({Value(17.0), Value(0.8), listed({Value(206.0), Value(96.0), Value(66.0)})}), listed({Value((-20.0)), Value(0.7), listed({Value(236.0), Value(236.0), Value(230.0)})})})); t190035.next();) { const Value t190036 = listOf(t190035.now()); Value a2_80531 = element(t190036, 0.0); Value k_80532 = element(t190036, 1.0); Value q2_80533 = element(t190036, 2.0);
{
double e_80534 = (0.04 * std::sin(num(add(Value((num(get(K2_80526, NM(502), SITE(120189))) * 0.8)), a2_80531))));
(void)({ const Value t190037 = P15_80530; ({ const Value t190038[] = {listed({listed({Value((num(a2_80531) - (3.4 * num(k_80532)))), Value(0.0)}), listed({Value((num(a2_80531) - (3.7 * num(k_80532)))), Value((0.8 * num(k_80532)))}), listed({add(a2_80531, Value((3.6 * num(k_80532)))), Value((0.9 * num(k_80532)))}), listed({add(a2_80531, Value((2.8 * num(k_80532)))), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t190037, NM(562), SITE(120190), t190038, uint32_t(2)); }); });
(void)({ const Value t190039 = P15_80530; ({ const Value t190040[] = {listed({listed({Value(({ double t190041 = (num(a2_80531) - 0.1); (t190041 + ((10.0 * num(k_80532)) * e_80534)); })), Value((10.4 * num(k_80532)))}), listed({Value((num(a2_80531) - 0.1)), Value((1.4 * num(k_80532)))}), listed({Value((num(a2_80531) - (3.2 * num(k_80532)))), Value((1.5 * num(k_80532)))})}), q2_80533}; invoke(t190039, NM(562), SITE(120191), t190040, uint32_t(2)); }); });
(void)({ const Value t190042 = P15_80530; ({ const Value t190043[] = {listed({listed({({ Value t190044 = add(a2_80531, Value(0.2)); add(t190044, Value(((9.0 * num(k_80532)) * e_80534))); }), Value((9.0 * num(k_80532)))}), listed({add(a2_80531, Value(0.2)), Value((1.5 * num(k_80532)))}), listed({add(a2_80531, Value((3.2 * num(k_80532)))), Value((1.3 * num(k_80532)))})}), listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t190042, NM(562), SITE(120192), t190043, uint32_t(2)); }); });
(void)({ const Value t190045[] = {K2_80526, P15_80530, Value((num(a2_80531) - (3.0 * num(k_80532)))), add(a2_80531, Value((3.0 * num(k_80532)))), Value(1.1)}; call(G.mirror3_1168, undefined, t190045, uint32_t(5)); });
}
}
(void)({ const double t190046 = 1.0; set(get(K2_80526, NM(186), SITE(120193)), NM(30), Value(t190046), SITE(120194)); t190046; });
return undefined;
}
// function 94479
Value w13220(const Call& c) { (void)c;     Value a2_80604 = c[0]; 
return listed({listed({Value((num(a2_80604) * 0.8)), Value(21.0)}), listed({Value((num(a2_80604) * 1.2)), Value(27.0)})});
}
// umbrella3 94927
Value w13274(const Call& c) { (void)c;     Value P15_80915 = c[0]; Value a2_80916 = c[1]; Value h4_80917 = c[2]; Value w_80918 = c[3]; Value q2_80919 = c[4]; 
(void)({ const Value t191060 = P15_80915; ({ const Value t191061[] = {listed({listed({listed({a2_80916, Value(0.0)}), listed({a2_80916, h4_80917})})}), get(P15_80915, NM(190), SITE(120802)), Value(1.0)}; invoke(t191060, NM(210), SITE(120803), t191061, uint32_t(3)); }); });
(void)({ const Value t191062 = P15_80915; ({ const Value t191063[] = {listed({listed({Value((num(a2_80916) - num(w_80918))), Value((num(h4_80917) - 0.5))}), listed({Value((num(a2_80916) - (num(w_80918) * 0.5))), Value((num(h4_80917) - 0.05))}), listed({a2_80916, add(h4_80917, Value(0.15))}), listed({add(a2_80916, Value((num(w_80918) * 0.5))), Value((num(h4_80917) - 0.05))}), listed({add(a2_80916, w_80918), Value((num(h4_80917) - 0.5))})}), q2_80919}; invoke(t191062, NM(562), SITE(120804), t191063, uint32_t(2)); }); });
return undefined;
}
// movieset 95214
Value w13311(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81111 = c[0]; Value q2_81112 = c[1]; Value T6_81113 = c[2]; 
Value P15_81114 = f477(K2_81111, T6_81113, undefined);
(void)({ const Value t191492 = P15_81114; ({ const Value t191493[] = {listed({listed({listed({Value((-5.0)), Value(0.12)}), listed({Value(1.4), Value(0.12)})}), listed({listed({Value((-5.0)), Value(0.02)}), listed({Value(1.4), Value(0.02)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t191492, NM(210), SITE(121088), t191493, uint32_t(3)); }); });
double u_81115 = ((-3.6) + (1.8 * std::sin((num(get(K2_81111, NM(502), SITE(121089))) * 0.25))));
(void)({ const Value t191494 = P15_81114; ({ const Value t191495[] = {Value((u_81115 - 0.6)), Value(0.2), Value(1.2), Value(0.2), listed({Value(60.0), Value(60.0), Value(64.0)})}; invoke(t191494, NM(476), SITE(121090), t191495, uint32_t(5)); }); });
(void)({ const Value t191496 = P15_81114; ({ const Value t191497[] = {listed({listed({listed({Value(u_81115), Value(0.4)}), listed({Value(u_81115), Value(1.3)})})}), get(P15_81114, NM(190), SITE(121091)), Value(1.4)}; invoke(t191496, NM(210), SITE(121092), t191497, uint32_t(3)); }); });
(void)({ const Value t191498 = P15_81114; ({ const Value t191499[] = {Value((u_81115 - 0.1)), Value(1.25), Value(0.8), Value(0.4), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t191498, NM(476), SITE(121093), t191499, uint32_t(5)); }); });
(void)({ const Value t191500 = P15_81114; ({ const Value t191501[] = {Value((u_81115 + 0.78)), Value(1.45), Value(0.15), listed({Value(90.0), Value(110.0), Value(130.0)})}; invoke(t191500, NM(349), SITE(121094), t191501, uint32_t(4)); }); });
(void)({ const Value t191502 = P15_81114; ({ const Value t191503[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(3.4)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.4)})})}), get(P15_81114, NM(190), SITE(121095)), Value(1.0)}; invoke(t191502, NM(210), SITE(121096), t191503, uint32_t(3)); }); });
(void)({ const Value t191504 = P15_81114; ({ const Value t191505[] = {listed({listed({Value(3.0), Value(3.1)}), listed({Value(3.2), Value(3.6)}), listed({Value(7.0), Value(3.9)}), listed({Value(6.8), Value(3.3)})}), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t191504, NM(562), SITE(121097), t191505, uint32_t(2)); }); });
(void)({ const Value t191506 = P15_81114; ({ const Value t191507[] = {Value((-8.4)), Value(0.0), Value(1.2), Value(1.3), listed({Value(50.0), Value(60.0), Value(80.0)})}; invoke(t191506, NM(476), SITE(121098), t191507, uint32_t(5)); }); });
(void)({ const Value t191508[] = {K2_81111, q2_81112, Value((u_81115 - 0.8)), made(SHAPE(1947), {TX(1076), Value(1.0), Value(1.0)})}; call(G.one7_3004, undefined, t191508, uint32_t(4)); });
(void)({ const Value t191509[] = {K2_81111, q2_81112, Value((-7.4)), made(SHAPE(1947), {TX(1320), Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one7_3004, undefined, t191509, uint32_t(5)); });
(void)({ const Value t191510[] = {K2_81111, q2_81112, Value(4.4), made(SHAPE(1971), {TX(500), Value((-1.0)), Value(2.0), TX(12896), TX(1435)}), Value(2.0)}; call(G.one7_3004, undefined, t191510, uint32_t(5)); });
(void)({ const Value t191511[] = {K2_81111, q2_81112, Value(1.6), made(SHAPE(56), {TX(1413), Value(1.0)}), Value(3.0)}; call(G.one7_3004, undefined, t191511, uint32_t(5)); });
(void)({ const Value t191512 = K2_81111; ({ const Value t191513[] = {TX(2138), add(get(q2_81112, NM(103), SITE(121099)), Value(8.6)), get(q2_81112, NM(493), SITE(121100)), made(SHAPE(1972), {Value((-1.0)), TX(1611), TX(2141), Value((num(get(K2_81111, NM(502), SITE(121101))) * 2.0))})}; invoke(t191512, NM(1152), SITE(121102), t191513, uint32_t(4)); }); });
return undefined;
}
// palm3 97537
Value w13515(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82285 = c[0]; 
double lean6_82287 = (0.2 * (num(f13516(1.0, s2_82285)) - 0.5)); Value L5_82288 = Value(array()); Value W9_82289 = listed({({ const Value t194319[] = {Value(0.0), Value(0.0), Value((lean6_82287 * 0.5)), Value(0.5), Value(0.02), Value(0.015)}; call(G.stick2_3055, undefined, t194319, uint32_t(6)); }), ({ const Value t194320[] = {Value((lean6_82287 * 0.5)), Value(0.5), Value(lean6_82287), Value(0.84), Value(0.015), Value(0.013)}; call(G.stick2_3055, undefined, t194320, uint32_t(6)); })}); double n3_82290 = 9.0;
{ double i_82292 = 0.0;
for (; (i_82292 < n3_82290); (i_82292 = (i_82292 + 1.0))) {
{
double a2_82293 = ({ double t194322 = ((-1.9) + ((3.8 * i_82292) / (n3_82290 - 1.0))); (t194322 + (0.16 * (num(f13516((3.0 + i_82292), s2_82285)) - 0.5))); }); double r4_82294 = (0.26 + (0.05 * num(f13516((20.0 + i_82292), s2_82285)))); double x_82295 = (lean6_82287 + (std::sin(a2_82293) * r4_82294)); double y_82296 = ((0.84 + ((std::cos(a2_82293) * r4_82294) * 0.62)) - (0.03 * std::fabs(a2_82293))); double cx_82297 = (lean6_82287 + ((std::sin(a2_82293) * r4_82294) * 0.55)); double cy_82298 = ((0.84 + ((std::cos(a2_82293) * r4_82294) * 0.62)) + 0.05);
(void)({ const Value t194323 = L5_82288; ({ const Value t194324[] = {listed({listed({Value(lean6_82287), Value(0.84)}), listed({Value(cx_82297), Value(cy_82298)}), listed({Value(x_82295), Value(y_82296)}), listed({Value((((cx_82297 * 0.96) + (lean6_82287 * 0.04)) + (std::cos(a2_82293) * 0.03))), Value((cy_82298 - 0.06))})})}; invoke(t194323, NM(2), SITE(122762), t194324, uint32_t(1)); }); });
}
} }
return ({ const Value t194325[] = {({ const Value t194326[] = {L5_82288, W9_82289}; call(G.many2_3054, undefined, t194326, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.01)), Value(0.7)}), listed({Value((-0.24)), Value(0.74)}), listed({Value((-0.14)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.16), Value(0.94)}), listed({Value(0.24), Value(0.74)}), listed({Value(0.02), Value(0.7)}), listed({Value(0.02), Value(0.0)})})}; call(G.far4_3058, undefined, t194325, uint32_t(2)); });
}
// karoobush 97606
Value w13525(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82369 = c[0]; 
Value L5_82370 = Value(array()); Value W9_82371 = Value(array()); double n3_82372 = 5.0;
{ double i_82373 = 0.0;
for (; (i_82373 < n3_82372); (i_82373 = (i_82373 + 1.0))) {
{
double u_82374 = ((((i_82373 + 0.5) / n3_82372) * 2.0) - 1.0);
(void)({ const Value t194399 = W9_82371; ({ const Value t194400[] = {({ const Value t194401[] = {Value(0.0), Value(0.0), Value((u_82374 * 0.6)), Value(0.36), Value(0.016), Value(0.01)}; call(G.stick2_3055, undefined, t194401, uint32_t(6)); })}; invoke(t194399, NM(2), SITE(122775), t194400, uint32_t(1)); }); });
(void)({ const Value t194402 = L5_82370; ({ const Value t194403[] = {({ const Value t194404[] = {Value(({ double t194405 = (num(s2_82369) * 5.0); (t194405 + i_82373); })), Value((u_82374 * 0.66)), Value(((0.42 + (0.24 * (1.0 - (u_82374 * u_82374)))) + (0.1 * num(({ const Value t194406[] = {s2_82369, Value(i_82373)}; call(G.hash_268, undefined, t194406, uint32_t(2)); }))))), Value((0.25 + (0.07 * num(({ const Value t194407[] = {s2_82369, Value(i_82373), Value(2.0)}; call(G.hash_268, undefined, t194407, uint32_t(3)); }))))), Value((0.22 + (0.06 * num(({ const Value t194408[] = {s2_82369, Value(i_82373), Value(3.0)}; call(G.hash_268, undefined, t194408, uint32_t(3)); }))))), Value(10.0), Value(0.22)}; call(G.lobe_3056, undefined, t194404, uint32_t(7)); })}; invoke(t194402, NM(2), SITE(122776), t194403, uint32_t(1)); }); });
}
} }
return ({ const Value t194409[] = {({ const Value t194410[] = {L5_82370, W9_82371}; call(G.many2_3054, undefined, t194410, uint32_t(2)); }), listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.84)), Value(0.4)}), listed({Value((-0.3)), Value(0.9)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.7), Value(0.6)}), listed({Value(0.84), Value(0.1)})})}; call(G.far4_3058, undefined, t194409, uint32_t(2)); });
}
// lamp4 97675
Value w13559(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82422 = c[0]; Value t194474 = c[1]; if (t194474.undef()) t194474 = Value(0.0); Value s2_82423 = t194474; 
return ({ const Value t194475 = get(K2_82422, NM(207), SITE(122788)); ({ const Value t194476[] = {({ const Value t194477[] = {s2_82423, Value(772.0)}; call(G.hash_268, undefined, t194477, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t194475, NM(220), SITE(122789), t194476, uint32_t(4)); }); });
}
// each 98008
Value w13590(const Call& c) { (void)c;   const Value K2_82574 = c.fn->held_()[0]; const Value l_82578 = c.fn->held_()[1]; const Value T6_82576 = c.fn->held_()[2];  Value j_82581 = c[0]; 
return made(SHAPE(2021), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K2_82574, NM(502), SITE(122900))) * 0.7)), j_82581)))))), Value((equal(element(l_82578, j_82581), TX(1604)) ? (0.86 + (0.22 * num(({ const Value t194687 = T6_82576; ({ const Value t194688[] = {add(Value(20.0), j_82581)}; invoke(t194687, NM(61), SITE(122901), t194688, uint32_t(1)); }); })))) : (0.8 + (0.3 * num(({ const Value t194689 = T6_82576; ({ const Value t194690[] = {add(Value(20.0), j_82581)}; invoke(t194689, NM(61), SITE(122902), t194690, uint32_t(1)); }); }))))))});
}
// termites 98062
Value w13606(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82634 = c[0]; Value q2_82635 = c[1]; Value T6_82636 = c[2]; 
Value P15_82637 = ({ const Value t194779[] = {K2_82634, q2_82635, T6_82636}; call(G.straight3_3097, undefined, t194779, uint32_t(3)); }); Value n3_82638 = ({ const Value t194780[] = {T6_82636, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_3098, undefined, t194780, uint32_t(4)); });
{ double j_82639 = 0.0;
for (; less(Value(j_82639), n3_82638, 0); (j_82639 = (j_82639 + 1.0))) {
{
double x_82640 = (j_82639 * 3.4); double h4_82641 = (1.3 + (1.7 * num(({ const Value t194782 = T6_82636; ({ const Value t194783[] = {Value((3.0 + j_82639))}; invoke(t194782, NM(61), SITE(122964), t194783, uint32_t(1)); }); })))); Value l_82642 = Value(array()); Value r4_82643 = Value(array());
{ double e_82644 = 0.0;
for (; (e_82644 <= 6.0); (e_82644 = (e_82644 + 1.0))) {
{
double u_82645 = (e_82644 / 6.0); double w_82646 = (((Jpow((1.0 - u_82645), 0.7) * h4_82641) * 0.36) + 0.05);
(void)({ const Value t194785 = l_82642; ({ const Value t194786[] = {listed({Value(((x_82640 - (w_82646 * (0.85 + (0.3 * num(({ const Value t194787 = T6_82636; ({ const Value t194788[] = {Value(({ double t194789 = (10.0 + (j_82639 * 9.0)); (t194789 + e_82644); }))}; invoke(t194787, NM(61), SITE(122965), t194788, uint32_t(1)); }); })))))) + (u_82645 * 0.14))), Value((u_82645 * h4_82641))})}; invoke(t194785, NM(2), SITE(122966), t194786, uint32_t(1)); }); });
(void)({ const Value t194790 = r4_82643; ({ const Value t194791[] = {listed({Value(((x_82640 + (w_82646 * (0.85 + (0.3 * num(({ const Value t194792 = T6_82636; ({ const Value t194793[] = {Value(({ double t194794 = (40.0 + (j_82639 * 9.0)); (t194794 + e_82644); }))}; invoke(t194792, NM(61), SITE(122967), t194793, uint32_t(1)); }); })))))) + (u_82645 * 0.14))), Value((u_82645 * h4_82641))})}; invoke(t194790, NM(1181), SITE(122968), t194791, uint32_t(1)); }); });
}
} }
(void)({ const Value t194795 = T6_82636; ({ const Value t194796[] = {({ const Value t194797 = P15_82637; ({ const Value t194798[] = {Value(x_82640)}; invoke(t194797, NM(477), SITE(122969), t194798, uint32_t(1)); }); }), ({ const Value t194799 = P15_82637; ({ const Value t194800[] = {Value(0.0)}; invoke(t194799, NM(560), SITE(122970), t194800, uint32_t(1)); }); }), Value(0.9)}; invoke(t194795, NM(239), SITE(122971), t194796, uint32_t(3)); }); });
(void)({ const Value t194801 = P15_82637; ({ const Value t194802[] = {({ Arr* t194803 = array(2); spread(t194803, l_82642); spread(t194803, r4_82643); Value{t194803}; }), ({ const Value t194804 = T6_82636; ({ const Value t194805[] = {listed({Value(176.0), Value(104.0), Value(68.0)})}; invoke(t194804, NM(204), SITE(122972), t194805, uint32_t(1)); }); })}; invoke(t194801, NM(562), SITE(122973), t194802, uint32_t(2)); }); });
(void)({ const Value t194806 = P15_82637; ({ const Value t194807[] = {({ Arr* t194808 = array(3); t194808->push(listed({Value((x_82640 + 0.1)), Value((h4_82641 * 0.98))})); spread(t194808, ({ const Value t194809 = r4_82643; ({ const Value t194810[] = {Value(0.0), Value(7.0)}; invoke(t194809, NM(74), SITE(122974), t194810, uint32_t(2)); }); })); t194808->push(listed({Value((x_82640 + 0.1)), Value(0.0)})); Value{t194808}; }), ({ const Value t194811 = K2_82634; ({ const Value t194812[] = {G.BLACK10_3087, Value(0.15)}; invoke(t194811, NM(555), SITE(122975), t194812, uint32_t(2)); }); }), Value(false)}; invoke(t194806, NM(562), SITE(122976), t194807, uint32_t(3)); }); });
}
} }
return undefined;
}
// wheel5 98574
Value w13682(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83006 = c[0]; Value P15_83007 = c[1]; Value x_83008 = c[2]; Value y_83009 = c[3]; Value r4_83010 = c[4]; Value n3_83011 = c[5]; Value col_83012 = c[6]; 
Value t_83013 = ({ const Value t195862 = K2_83006; ({ const Value t195863[] = {TX(13072), Value((num(({ const Value t195864[] = {get(get(K2_83006, NM(501), SITE(123641)), NM(600), SITE(123642)), Value(0.8), Value(9.0)}; call(G.clamp4_264, undefined, t195864, uint32_t(3)); })) * 0.32))}; invoke(t195862, NM(639), SITE(123643), t195863, uint32_t(2)); }); }); Value l_83014 = Value(array());
{ double j_83015 = 0.0;
for (; less(Value(j_83015), n3_83011, 0); (j_83015 = (j_83015 + 1.0))) {
{
Value a2_83016 = add(t_83013, Value((({ double t195866 = j_83015; (t195866 * G.TAU39_3084); }) / num(n3_83011))));
(void)({ const Value t195867 = l_83014; ({ const Value t195868[] = {listed({listed({add(x_83008, Value(((std::cos(num(a2_83016)) * num(r4_83010)) * 0.22))), add(y_83009, Value(((std::sin(num(a2_83016)) * num(r4_83010)) * 0.24)))}), listed({add(x_83008, Value((std::cos(num(a2_83016)) * num(r4_83010)))), add(y_83009, Value(((std::sin(num(a2_83016)) * num(r4_83010)) * 1.06)))})})}; invoke(t195867, NM(2), SITE(123644), t195868, uint32_t(1)); }); });
}
} }
(void)({ const Value t195869 = P15_83007; ({ const Value t195870[] = {l_83014, col_83012, Value(Jmax(1.1, (((0.3 * num(get(P15_83007, NM(302), SITE(123645)))) * num(r4_83010)) / 1.6)))}; invoke(t195869, NM(210), SITE(123646), t195870, uint32_t(3)); }); });
(void)({ const Value t195871 = get(K2_83006, NM(186), SITE(123647)); invoke(t195871, NM(119), SITE(123648), nullptr, uint32_t(0)); });
(void)({ const Value t195872 = get(K2_83006, NM(186), SITE(123649)); ({ const Value t195873[] = {({ const Value t195874 = P15_83007; ({ const Value t195875[] = {x_83008}; invoke(t195874, NM(477), SITE(123650), t195875, uint32_t(1)); }); }), ({ const Value t195876 = P15_83007; ({ const Value t195877[] = {y_83009}; invoke(t195876, NM(560), SITE(123651), t195877, uint32_t(1)); }); }), Value(({ double t195878 = (num(r4_83010) * 0.72); (t195878 * num(get(P15_83007, NM(302), SITE(123652)))); })), Value(({ double t195879 = (num(r4_83010) * 0.76); (t195879 * num(get(P15_83007, NM(302), SITE(123653)))); })), Value(0.0), Value(0.0), Value(G.TAU39_3084)}; invoke(t195872, NM(324), SITE(123654), t195873, uint32_t(7)); }); });
(void)({ const Value t195880 = get(K2_83006, NM(186), SITE(123655)); invoke(t195880, NM(291), SITE(123656), nullptr, uint32_t(0)); });
return undefined;
}
// r4 99689
Value f13768(double n3_83538, Value i_83528) { Globals& G = *now_; 
return ({ const Value t197660[] = {get(i_83528, NM(492), SITE(124869)), Value(n3_83538)}; call(G.hash_268, undefined, t197660, uint32_t(2)); });
}
// function 100018
Value w13814(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_83698 = c.fn->held_()[0];   
{ double e_83701 = 0.0;
for (; (e_83701 < 6.0); (e_83701 = (e_83701 + 1.0))) {
(void)({ double t198010 = ((-1.4) + (e_83701 * 0.56)); Value t198011 = ((Jmod(e_83701, 3.0) == 2.0) ? G.ONION_3146 : ((e_83701 == 4.0) ? G.GREEN4_3148 : G.TOMATO_3145)); f3045(S44_83698, t198010, 0.68, 0.46, 0.32, t198011, 3.0, (e_83701 * 9.0)); });
} }
{ double e_83702 = 0.0;
for (; (e_83702 < 4.0); (e_83702 = (e_83702 + 1.0))) {
{
(void)({ double t198015 = ((-1.35) + (e_83702 * 0.72)); f3047(S44_83698, t198015, 0.0, 0.52, 0.36, ({ Value t198014 = G.PLASTIC_3137; element(t198014, Jmod(double(i32(num(({ double t198013 = e_83702; add(Value(t198013), get(S44_83698, NM(495), SITE(125088))); }))) & i32(7.0)), 6.0)); })); });
(void)({ double t198016 = ((-1.35) + (e_83702 * 0.72)); Value t198017 = (truthy(double(i32(e_83702) & i32(1.0))) ? G.TOMATO_3145 : listed({Value(232.0), Value(196.0), Value(92.0)})); f3045(S44_83698, t198016, 0.35, 0.46, 0.18, t198017, 3.0, ((e_83702 * 5.0) + 3.0)); });
}
} }
return undefined;
}
// function 102884
Value w14063(const Call& c) { (void)c;   const double hop2_85278 = num(c.fn->held_()[0]);  Value e_85283 = c[0]; 
return listed({listed({Value(((-1.3) + (num(e_85283) * 0.55))), Value(0.8)}), listed({Value(((-1.2) + (num(e_85283) * 0.55))), Value((1.55 + ((hop2_85278 * 0.2) * num(e_85283))))})});
}
// flowerbeds 104315
Value w14135(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85731 = c[0]; Value i_85732 = c[1]; Value T6_85733 = c[2]; 
const Value t203606 = T6_85733; needObject(t203606); Value r4_85734 = get(t203606, NM(61), SITE(128522)); const Value t203607 = K2_85731; needObject(t203607); Value c2_85735 = get(t203607, NM(186), SITE(128523)); Value L5_85736 = get(t203607, NM(207), SITE(128524));
{ double j_85737 = 7.0;
for (; (j_85737 >= 0.0); (j_85737 = (j_85737 - 1.0))) {
{
Value z_85738 = ({ Value t203609 = get(i_85732, NM(493), SITE(128525)); add(t203609, Value((j_85737 * 3.4))); }); double m3_85739 = ({ Value t203610 = get(K2_85731, NM(116), SITE(128526)); (num(t203610) / num(add(z_85738, get(K2_85731, NM(587), SITE(128527))))); }); Value y_85740 = add(({ const Value t203611 = K2_85731; ({ const Value t203612[] = {({ Value t203615 = ({ const Value t203613 = get(K2_85731, NM(104), SITE(128528)); ({ const Value t203614[] = {get(i_85732, NM(103), SITE(128529)), get(i_85732, NM(493), SITE(128530))}; invoke(t203613, NM(81), SITE(128531), t203614, uint32_t(2)); }); }); add(t203615, Value((j_85737 * 0.8))); }), z_85738}; invoke(t203611, NM(593), SITE(128532), t203612, uint32_t(2)); }); }), Value(1.0)); Value x02_85741 = ({ const Value t203616 = K2_85731; ({ const Value t203617[] = {Value(({ double t203619 = (num(get(i_85732, NM(103), SITE(128533))) - 30.0); (t203619 + (3.0 * num(({ const Value t203618[] = {Value(j_85737)}; call(r4_85734, undefined, t203618, uint32_t(1)); })))); })), z_85738}; invoke(t203616, NM(592), SITE(128534), t203617, uint32_t(2)); }); }); Value x12_85742 = ({ const Value t203620 = K2_85731; ({ const Value t203621[] = {Value(({ Value t203623 = add(get(i_85732, NM(103), SITE(128535)), Value(30.0)); (num(t203623) - (3.0 * num(({ const Value t203622[] = {Value((j_85737 + 9.0))}; call(r4_85734, undefined, t203622, uint32_t(1)); })))); })), z_85738}; invoke(t203620, NM(592), SITE(128536), t203621, uint32_t(2)); }); }); double h4_85743 = (1.0 * m3_85739); Value q2_85744 = ({ Value t203625 = listed({listed({Value(204.0), Value(70.0), Value(92.0)}), listed({Value(232.0), Value(190.0), Value(80.0)}), listed({Value(222.0), Value(220.0), Value(210.0)}), listed({Value(150.0), Value(96.0), Value(170.0)}), listed({Value(226.0), Value(128.0), Value(76.0)})}); element(t203625, Jmod(num(({ double t203624 = j_85737; add(Value(t203624), get(i_85732, NM(492), SITE(128537))); })), 5.0)); });
(void)({ const Value t203628 = ({ const Value t203626 = T6_85733; ({ const Value t203627[] = {listed({Value(92.0), Value(111.0), Value(67.0)})}; invoke(t203626, NM(559), SITE(128538), t203627, uint32_t(1)); }); }); set(c2_85735, NM(27), t203628, SITE(128539)); t203628; });
(void)({ const Value t203629 = c2_85735; ({ const Value t203630[] = {x02_85741, Value((num(y_85740) - (h4_85743 * 0.8))), Value((num(x12_85742) - num(x02_85741))), Value((h4_85743 * 0.9))}; invoke(t203629, NM(46), SITE(128540), t203630, uint32_t(4)); }); });
(void)({ const Value t203631 = c2_85735; invoke(t203631, NM(119), SITE(128541), nullptr, uint32_t(0)); });
{ double e_85745 = 0.0;
for (; (e_85745 < 46.0); (e_85745 = (e_85745 + 1.0))) {
{
Value x_85746 = ({ const Value t203633[] = {x02_85741, x12_85742, Value((({ double t203635 = e_85745; (t203635 + (0.3 * num(({ const Value t203634[] = {Value(j_85737), Value(e_85745)}; call(G.hash_268, undefined, t203634, uint32_t(2)); })))); }) / 46.0))}; call(G.mix3_265, undefined, t203633, uint32_t(3)); });
(void)({ const Value t203636 = c2_85735; ({ const Value t203637[] = {add(x_85746, Value((0.5 * m3_85739))), Value((num(y_85740) - (h4_85743 * 0.85)))}; invoke(t203636, NM(326), SITE(128542), t203637, uint32_t(2)); }); });
(void)({ const Value t203638 = c2_85735; ({ const Value t203639[] = {x_85746, Value((num(y_85740) - (h4_85743 * 0.85))), Value((0.5 * m3_85739)), Value((0.22 * m3_85739)), Value(0.0), Value(0.0), Value(G.TAU42_3249)}; invoke(t203638, NM(324), SITE(128543), t203639, uint32_t(7)); }); });
}
} }
(void)({ const Value t203646 = ({ const Value t203640 = K2_85731; ({ const Value t203641[] = {({ const Value t203642 = K2_85731; ({ const Value t203643[] = {({ const Value t203644 = L5_85736; ({ const Value t203645[] = {q2_85744}; invoke(t203644, NM(193), SITE(128544), t203645, uint32_t(1)); }); }), get(L5_85736, NM(104), SITE(128545)), Value((0.2 + (0.3 * (1.0 - num(get(L5_85736, NM(576), SITE(128546)))))))}; invoke(t203642, NM(556), SITE(128547), t203643, uint32_t(3)); }); })}; invoke(t203640, NM(555), SITE(128548), t203641, uint32_t(1)); }); }); set(c2_85735, NM(27), t203646, SITE(128549)); t203646; });
(void)({ const Value t203647 = c2_85735; invoke(t203647, NM(204), SITE(128550), nullptr, uint32_t(0)); });
}
} }
if (less(get(L5_85736, NM(65), SITE(128551)), Value(0.6), 0)) {
{ double e_85747 = 0.0;
for (; (e_85747 < 3.0); (e_85747 = (e_85747 + 1.0))) {
(void)({ const Value t203649[] = {K2_85731, Value(({ double t203650 = (num(get(i_85732, NM(103), SITE(128552))) - 14.0); (t203650 + (e_85747 * 13.0)); })), Value((num(get(i_85732, NM(493), SITE(128553))) - 0.8)), ({ Value t203651 = get(i_85732, NM(492), SITE(128554)); add(t203651, Value(e_85747)); }), made(SHAPE(56), {((e_85747 == 1.0) ? TX(500) : TX(1076)), Value((truthy(double(i32(e_85747) & i32(1.0))) ? (-1.0) : 1.0))})}; call(G.farmer_3227, undefined, t203649, uint32_t(5)); });
} }
}
return undefined;
}
// foodcarts 104899
Value w14184(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86164 = c[0]; Value q2_86165 = c[1]; Value T6_86166 = c[2]; 
Value f3_86167 = get(T6_86166, NM(204), SITE(129314)); const Value t204853 = K2_86164; needObject(t204853); Value L5_86168 = get(t204853, NM(207), SITE(129315)); Value c2_86169 = get(t204853, NM(186), SITE(129316)); Value time_86170 = get(t204853, NM(502), SITE(129317));
{ double j_86171 = 0.0;
for (; (j_86171 < 2.0); (j_86171 = (j_86171 + 1.0))) {
{
Value P15_86172 = ({ const Value t204855[] = {K2_86164, ({ Value t204857 = get(T6_86166, NM(7), SITE(129318)); add(t204857, Value(({ double t204856 = (truthy(j_86171) ? 2.8 : (-2.4)); (t204856 * num(get(T6_86166, NM(302), SITE(129319)))); }))); }), get(T6_86166, NM(8), SITE(129320)), get(T6_86166, NM(302), SITE(129321)), get(T6_86166, NM(190), SITE(129322))}; call(G.pen5_3174, undefined, t204855, uint32_t(5)); });
(void)({ const double t204858 = 0.9; set(c2_86169, NM(290), Value(t204858), SITE(129323)); t204858; });
(void)({ const Value t204859 = P15_86172; ({ const Value t204860[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.7), ({ const Value t204861[] = {(truthy(j_86171) ? listed({Value(117.0), Value(144.0), Value(101.0)}) : listed({Value(196.0), Value(78.0), Value(60.0)}))}; call(f3_86167, undefined, t204861, uint32_t(1)); })}; invoke(t204859, NM(476), SITE(129324), t204860, uint32_t(5)); }); });
(void)({ const Value t204862 = P15_86172; ({ const Value t204863[] = {Value((-0.6)), Value(0.3), Value(0.3), ({ const Value t204864[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_86167, undefined, t204864, uint32_t(1)); })}; invoke(t204862, NM(349), SITE(129325), t204863, uint32_t(4)); }); });
(void)({ const Value t204865 = P15_86172; ({ const Value t204866[] = {Value(0.7), Value(0.3), Value(0.3), ({ const Value t204867[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_86167, undefined, t204867, uint32_t(1)); })}; invoke(t204865, NM(349), SITE(129326), t204866, uint32_t(4)); }); });
(void)({ const Value t204868 = P15_86172; ({ const Value t204869[] = {listed({listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-1.0)), Value(2.3)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.3)})})})}; invoke(t204868, NM(210), SITE(129327), t204869, uint32_t(1)); }); });
(void)({ const Value t204870 = P15_86172; ({ const Value t204871[] = {listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(0.0), Value(2.8)}), listed({Value(1.4), Value(2.2)})}), ({ const Value t204872[] = {(truthy(j_86171) ? listed({Value(228.0), Value(220.0), Value(200.0)}) : listed({Value(226.0), Value(180.0), Value(76.0)}))}; call(f3_86167, undefined, t204872, uint32_t(1)); })}; invoke(t204870, NM(562), SITE(129328), t204871, uint32_t(2)); }); });
if (truthy(j_86171)) {
{
(void)({ const Value t204873 = P15_86172; ({ const Value t204874[] = {Value(0.0), Value(1.5), Value(0.3), ({ const Value t204875[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_86167, undefined, t204875, uint32_t(1)); })}; invoke(t204873, NM(349), SITE(129329), t204874, uint32_t(4)); }); });
(void)({ const Value t204876 = P15_86172; ({ const Value t204877[] = {({ const Value t204878 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t204879[] = {Value(function(w14185, "", 1, {}, 2))}; invoke(t204878, NM(16), SITE(129330), t204879, uint32_t(1)); }); }), ({ const Value t204880[] = {listed({Value(152.0), Value(170.0), Value(110.0)})}; call(f3_86167, undefined, t204880, uint32_t(1)); }), Value(1.3)}; invoke(t204876, NM(210), SITE(129331), t204877, uint32_t(3)); }); });
}
} else {
{
{ double e_86174 = 0.0;
for (; (e_86174 < 6.0); (e_86174 = (e_86174 + 1.0))) {
(void)({ const Value t204882 = P15_86172; ({ const Value t204883[] = {listed({listed({listed({Value(((-0.8) + (e_86174 * 0.28))), Value(1.22)}), listed({Value(((-0.6) + (e_86174 * 0.28))), Value(1.42)})})}), ({ const Value t204884[] = {listed({Value(150.0), Value(84.0), Value(52.0)})}; call(f3_86167, undefined, t204884, uint32_t(1)); }), Value(1.4)}; invoke(t204882, NM(210), SITE(129332), t204883, uint32_t(3)); }); });
} }
{ double e_86175 = 0.0;
for (; (e_86175 < 4.0); (e_86175 = (e_86175 + 1.0))) {
{
Value u_86176 = f417(time_86170, 0.26, e_86175, Value(4.0), undefined);
(void)({ Value t204893 = ({ const Value t204886 = P15_86172; ({ const Value t204887[] = {Value(((-0.2) + (num(u_86176) * 0.6)))}; invoke(t204886, NM(477), SITE(129333), t204887, uint32_t(1)); }); }); Value t204894 = ({ const Value t204888 = P15_86172; ({ const Value t204889[] = {Value((1.5 + (2.4 * num(u_86176))))}; invoke(t204888, NM(560), SITE(129334), t204889, uint32_t(1)); }); }); double t204895 = ({ double t204890 = (0.14 + (0.6 * num(u_86176))); (t204890 * num(get(T6_86166, NM(302), SITE(129335)))); }); Value t204896 = ({ const Value t204891 = K2_86164; ({ const Value t204892[] = {get(L5_86168, NM(579), SITE(129336)), G.WHITE15_3250, Value(0.25)}; invoke(t204891, NM(556), SITE(129337), t204892, uint32_t(3)); }); }); double t204897 = (0.36 * (1.0 - num(u_86176))); f425(c2_86169, t204893, t204894, t204895, t204896, Value(t204897), Value(e_86175)); });
}
} }
}
}
(void)({ const Value t204898 = K2_86164; ({ const Value t204899[] = {add(({ Value t204900 = get(q2_86165, NM(103), SITE(129338)); add(t204900, Value((truthy(j_86171) ? 2.8 : (-2.4)))); }), Value(1.5)), add(get(q2_86165, NM(493), SITE(129339)), Value(0.3)), ({ Obj* t204901 = object(3); copyInto(t204901, ({ const Value t204902 = K2_86164; ({ const Value t204903[] = {({ Value t204904 = get(q2_86165, NM(495), SITE(129340)); add(t204904, Value(j_86171)); })}; invoke(t204902, NM(631), SITE(129341), t204903, uint32_t(1)); }); })); t204901->put(NM(370), Value((-1.0))); t204901->put(NM(361), TX(1076)); Value{t204901}; })}; invoke(t204898, NM(505), SITE(129342), t204899, uint32_t(3)); }); });
if (less(get(L5_86168, NM(65), SITE(129343)), Value(0.01), 1)) {
(void)({ const Value t204905[] = {K2_86164, P15_86172, listed({listed({Value(0.0), Value(2.1)})}), G.WARM16_3251, Value(1.0), Value(2.0)}; call(G.lampRow_3234, undefined, t204905, uint32_t(6)); });
}
}
} }
{ double e_86177 = 0.0;
for (; (e_86177 < 3.0); (e_86177 = (e_86177 + 1.0))) {
(void)({ const Value t204907 = K2_86164; ({ const Value t204908[] = {Value(({ double t204909 = (num(get(q2_86165, NM(103), SITE(129344))) - 5.0); (t204909 - (e_86177 * 0.8)); })), get(q2_86165, NM(493), SITE(129345)), ({ Obj* t204910 = object(3); copyInto(t204910, ({ const Value t204911 = K2_86164; ({ const Value t204912[] = {({ Value t204913 = add(get(q2_86165, NM(495), SITE(129346)), Value(5.0)); add(t204913, Value(e_86177)); })}; invoke(t204911, NM(631), SITE(129347), t204912, uint32_t(1)); }); })); t204910->put(NM(370), Value(1.0)); t204910->put(NM(361), ((e_86177 == 1.0) ? TX(498) : TX(500))); Value{t204910}; })}; invoke(t204907, NM(505), SITE(129348), t204908, uint32_t(3)); }); });
} }
return undefined;
}
// function 106558
Value w14343(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_87187 = c.fn->held_()[0]; const Value b_87188 = c.fn->held_()[1]; const Value most2_87189 = c.fn->held_()[2];  Value d_87190 = c[0]; 
return ({ const Value t207538[] = {a2_87187, b_87188, Value((num(({ const Value t207539[] = {d_87190}; call(G.rainNorth_3345, undefined, t207539, uint32_t(1)); })) * num(most2_87189)))}; call(G.rgb8_3325, undefined, t207538, uint32_t(3)); });
}
// function 108128
Value w14435(const Call& c) { (void)c;     const Value t208039 = listOf(c[0]); Value k_87390 = element(t208039, 0.0); Value f3_87391 = element(t208039, 1.0); 
return listed({k_87390, Value(function(w14436, "", 1, {f3_87391}, 2))});
}
// ground 108413
Value w14485(const Call& c) { Globals& G = *now_; (void)c;     Value d_87585 = c[0]; 
return ({ const Value t208440[] = {d_87585}; call(G.rice_3180, undefined, t208440, uint32_t(1)); });
}
// function 109348
Value w14545(const Call& c) { (void)c;     Value c2_87758 = c[0]; Value a2_87759 = c[1]; Value b_87760 = c[2]; Value y_87761 = c[3]; 
(void)({ const Value t208717 = c2_87758; ({ const Value t208718[] = {Value((num(a2_87759) - 0.3)), add(y_87761, Value(0.14))}; invoke(t208717, NM(326), SITE(131502), t208718, uint32_t(2)); }); });
(void)({ const Value t208719 = c2_87758; ({ const Value t208720[] = {Value((num(add(a2_87759, b_87760)) / 2.0)), add(y_87761, Value(0.3)), add(b_87760, Value(0.5)), add(y_87761, Value(0.22))}; invoke(t208719, NM(327), SITE(131503), t208720, uint32_t(4)); }); });
(void)({ const Value t208721 = c2_87758; ({ const Value t208722[] = {Value((num(add(a2_87759, b_87760)) / 2.0)), add(y_87761, Value(0.1)), Value((num(a2_87759) - 0.3)), add(y_87761, Value(0.14))}; invoke(t208721, NM(327), SITE(131504), t208722, uint32_t(4)); }); });
return Value(true);
}
// function 109641
Value w14551(const Call& c) { (void)c;     Value __87772 = c[0]; Value s2_87773 = c[1]; 
return ({ const Value t208729 = global(NM(122), SITE(131513)); ({ const Value t208730[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w14552, "", 2, {s2_87773}, 2))}; invoke(t208729, NM(123), SITE(131514), t208730, uint32_t(2)); }); });
}
// wave2 109906
double f14567(double q2_87939, Value time_87921) { 
return (0.35 * std::sin(((q2_87939 * 0.5) + (num(time_87921) * 5.0))));
}
// parasol2 110589
Value w14622(const Call& c) { (void)c;     Value K2_88384 = c[0]; Value P15_88385 = c[1]; Value a2_88386 = c[2]; Value h4_88387 = c[3]; Value col_88388 = c[4]; Value t210816 = c[5]; if (t210816.undef()) t210816 = Value(0.12); Value lean6_88389 = t210816; 
(void)({ const Value t210817 = P15_88385; ({ const Value t210818[] = {listed({listed({listed({a2_88386, Value(0.0)}), listed({add(a2_88386, Value((num(lean6_88389) * num(h4_88387)))), h4_88387})})}), ({ const Value t210819 = K2_88384; ({ const Value t210820[] = {({ const Value t210821 = K2_88384; ({ const Value t210822[] = {({ const Value t210823 = get(K2_88384, NM(207), SITE(132730)); ({ const Value t210824[] = {listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t210823, NM(193), SITE(132731), t210824, uint32_t(1)); }); }), get(get(K2_88384, NM(207), SITE(132732)), NM(104), SITE(132733)), Value(0.15)}; invoke(t210821, NM(556), SITE(132734), t210822, uint32_t(3)); }); })}; invoke(t210819, NM(555), SITE(132735), t210820, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P15_88385, NM(302), SITE(132736))))))}; invoke(t210817, NM(210), SITE(132737), t210818, uint32_t(3)); }); });
Value x_88390 = add(a2_88386, Value((num(lean6_88389) * num(h4_88387)))); Value l_88391 = Value(array());
{ double e_88392 = 0.0;
for (; (e_88392 <= 6.0); (e_88392 = (e_88392 + 1.0))) {
{
double u_88393 = (((e_88392 / 6.0) * 2.0) - 1.0);
(void)({ const Value t210826 = l_88391; ({ const Value t210827[] = {listed({add(x_88390, Value((u_88393 * 1.35))), Value(({ double t210828 = ((num(h4_88387) - 0.12) + (0.42 * (1.0 - (u_88393 * u_88393)))); (t210828 - ((num(lean6_88389) * u_88393) * 0.9)); }))})}; invoke(t210826, NM(2), SITE(132738), t210827, uint32_t(1)); }); });
}
} }
(void)({ const Value t210829 = P15_88385; ({ const Value t210830[] = {({ Arr* t210831 = array(4); spread(t210831, l_88391); t210831->push(listed({add(x_88390, Value(1.0)), Value(({ double t210832 = (num(h4_88387) - 0.02); (t210832 - (num(lean6_88389) * 0.9)); }))})); t210831->push(listed({x_88390, add(h4_88387, Value(0.02))})); t210831->push(listed({Value((num(x_88390) - 1.0)), Value(({ double t210833 = (num(h4_88387) - 0.02); (t210833 + (num(lean6_88389) * 0.9)); }))})); Value{t210831}; }), col_88388}; invoke(t210829, NM(562), SITE(132739), t210830, uint32_t(2)); }); });
return undefined;
}
// deerherd 111025
Value w14671(const Call& c) { (void)c;     Value K2_88747 = c[0]; Value q2_88748 = c[1]; Value T6_88749 = c[2]; 
{ double j_88750 = 0.0;
for (; (j_88750 < 3.0); (j_88750 = (j_88750 + 1.0))) {
(void)({ const Value t211811 = K2_88747; ({ const Value t211812[] = {TX(2031), ({ Value t211813 = get(q2_88748, NM(103), SITE(133409)); add(t211813, Value((j_88750 * 4.0))); }), ({ Value t211814 = get(q2_88748, NM(493), SITE(133410)); add(t211814, Value((j_88750 * 2.0))); }), made(SHAPE(2126), {Value((less(({ const Value t211815 = T6_88749; ({ const Value t211816[] = {Value((4.0 + j_88750))}; invoke(t211815, NM(61), SITE(133411), t211816, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t211817 = (num(get(K2_88747, NM(502), SITE(133412))) * 0.3); (t211817 + (j_88750 * 2.0)); })) > 0.1) ? 1.0 : 0.0)), TX(13430)})}; invoke(t211811, NM(1152), SITE(133413), t211812, uint32_t(4)); }); });
} }
return undefined;
}
// function 112379
Value w14752(const Call& c) { (void)c;     Value __89217 = c[0]; Value e_89218 = c[1]; 
return listed({Value((9.0 + (Jmod(num(e_89218), 4.0) * 5.5))), Value(((num(e_89218) * 3.4) + 2.0))});
}
// teatro 112436
Value w14758(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89251 = c[0]; Value i_89252 = c[1]; Value T6_89253 = c[2]; 
Value P15_89254 = ({ const Value t213161[] = {K2_89251, i_89252, T6_89253}; call(G.PT3_3485, undefined, t213161, uint32_t(3)); }); Value mat5_89255 = ({ const Value t213162[] = {K2_89251}; call(G.near6_3171, undefined, t213162, uint32_t(1)); }); const Value t213163 = K2_89251; needObject(t213163); Value L5_89256 = get(t213163, NM(207), SITE(134229)); Value q2_89257 = ({ Value t213167 = listed({({ const Value t213164[] = {listed({Value(112.0), Value(176.0), Value(172.0)})}; call(mat5_89255, undefined, t213164, uint32_t(1)); }), ({ const Value t213165[] = {listed({Value(232.0), Value(172.0), Value(152.0)})}; call(mat5_89255, undefined, t213165, uint32_t(1)); }), ({ const Value t213166[] = {listed({Value(236.0), Value(208.0), Value(140.0)})}; call(mat5_89255, undefined, t213166, uint32_t(1)); })}); element(t213167, Jmod(num(get(i_89252, NM(492), SITE(134230))), 3.0)); }); Value pale2_89258 = ({ const Value t213168[] = {G.CREAM5_3483}; call(mat5_89255, undefined, t213168, uint32_t(1)); }); Value on14_89259 = ({ const Value t213169[] = {get(L5_89256, NM(65), SITE(134231)), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t213169, uint32_t(3)); });
(void)({ const Value t213170 = P15_89254; ({ const Value t213171[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(11.0), q2_89257}; invoke(t213170, NM(476), SITE(134232), t213171, uint32_t(5)); }); });
(void)({ const Value t213172 = P15_89254; ({ const Value t213173[] = {listed({listed({Value((-13.0)), Value(11.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value(6.0), Value(14.0)}), listed({Value(6.0), Value(12.0)}), listed({Value(13.0), Value(12.0)}), listed({Value(13.0), Value(11.0)})}), q2_89257}; invoke(t213172, NM(562), SITE(134233), t213173, uint32_t(2)); }); });
{ double e_89260 = 0.0;
for (; (e_89260 < 5.0); (e_89260 = (e_89260 + 1.0))) {
(void)({ const Value t213175 = P15_89254; ({ const Value t213176[] = {Value(((-11.4) + (e_89260 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_89258, Value(false)}; invoke(t213175, NM(476), SITE(134234), t213176, uint32_t(6)); }); });
} }
{ double e_89261 = 0.0;
for (; (e_89261 < 5.0); (e_89261 = (e_89261 + 1.0))) {
(void)({ const Value t213178 = P15_89254; ({ const Value t213179[] = {Value((4.6 + (e_89261 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_89258, Value(false)}; invoke(t213178, NM(476), SITE(134235), t213179, uint32_t(6)); }); });
} }
(void)({ const Value t213180 = P15_89254; ({ const Value t213181[] = {Value((-10.0)), Value(0.1), Value(20.0), Value(3.2), ({ const Value t213182 = K2_89251; ({ const Value t213183[] = {({ const Value t213184 = K2_89251; ({ const Value t213185[] = {({ const Value t213186 = L5_89256; ({ const Value t213187[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t213186, NM(193), SITE(134236), t213187, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.85 * num(get(L5_89256, NM(65), SITE(134237)))))}; invoke(t213184, NM(556), SITE(134238), t213185, uint32_t(3)); }); })}; invoke(t213182, NM(555), SITE(134239), t213183, uint32_t(1)); }); })}; invoke(t213180, NM(476), SITE(134240), t213181, uint32_t(5)); }); });
(void)({ const Value t213188 = P15_89254; ({ const Value t213189[] = {Value((-2.0)), Value(0.1), Value(4.0), Value(2.4), ({ const Value t213190[] = {listed({Value(142.0), Value(58.0), Value(54.0)})}; call(mat5_89255, undefined, t213190, uint32_t(1)); })}; invoke(t213188, NM(476), SITE(134241), t213189, uint32_t(5)); }); });
(void)({ const Value t213191 = P15_89254; ({ const Value t213192[] = {listed({listed({Value((-12.0)), Value(3.4)}), listed({Value((-12.0)), Value(5.0)}), listed({Value((-10.4)), Value(5.4)}), listed({Value(10.4), Value(5.4)}), listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(3.4)})}), ({ const Value t213193 = K2_89251; ({ const Value t213194[] = {({ const Value t213195 = K2_89251; ({ const Value t213196[] = {({ const Value t213197 = L5_89256; ({ const Value t213198[] = {listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t213197, NM(193), SITE(134242), t213198, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), on14_89259}; invoke(t213195, NM(556), SITE(134243), t213196, uint32_t(3)); }); })}; invoke(t213193, NM(555), SITE(134244), t213194, uint32_t(1)); }); })}; invoke(t213191, NM(562), SITE(134245), t213192, uint32_t(2)); }); });
(void)({ const Value t213199 = P15_89254; ({ const Value t213200[] = {({ Value t213201 = listed({TX(13461), TX(13462), TX(13463)}); element(t213201, Jmod(num(get(i_89252, NM(492), SITE(134246))), 3.0)); }), Value(0.0), Value(3.9), Value(1.0), ({ const Value t213202[] = {listed({Value(142.0), Value(52.0), Value(50.0)})}; call(mat5_89255, undefined, t213202, uint32_t(1)); })}; invoke(t213199, NM(39), SITE(134247), t213200, uint32_t(5)); }); });
(void)({ const Value t213203 = P15_89254; ({ const Value t213204[] = {Value((-1.6)), Value(5.2), Value(3.2), Value(15.0), ({ const Value t213205[] = {listed({Value(62.0), Value(92.0), Value(122.0)})}; call(mat5_89255, undefined, t213205, uint32_t(1)); })}; invoke(t213203, NM(476), SITE(134248), t213204, uint32_t(5)); }); });
(void)({ const Value t213208 = ({ const Value t213206 = TX(13464); ({ const Value t213207[] = {TX(2)}; invoke(t213206, NM(20), SITE(134249), t213207, uint32_t(1)); }); }); ({ const Value t213209[] = {Value(function(w14759, "", 2, {K2_89251, P15_89254}, 2))}; invoke(t213208, NM(21), SITE(134250), t213209, uint32_t(1)); }); });
(void)({ const Value t213210[] = {K2_89251, P15_89254, listed({listed({listed({Value((-1.8)), Value(5.2)}), listed({Value((-1.8)), Value(20.4)}), listed({Value(1.8), Value(20.4)}), listed({Value(1.8), Value(5.2)})})}), get(G.NEON3_3169, NM(1107), SITE(134251)), Value(1.4)}; call(G.tube6_3176, undefined, t213210, uint32_t(5)); });
(void)({ const Value t213211[] = {K2_89251, P15_89254, listed({listed({listed({Value((-12.0)), Value(5.1)}), listed({Value(12.0), Value(5.1)})}), listed({listed({Value((-12.0)), Value(3.4)}), listed({Value(12.0), Value(3.4)})})}), get(G.NEON3_3169, NM(1655), SITE(134252)), Value(1.3)}; call(G.tube6_3176, undefined, t213211, uint32_t(5)); });
if (less(get(L5_89256, NM(65), SITE(134253)), Value(0.01), 1)) {
{
(void)({ const Value t213212[] = {K2_89251, ({ const Value t213213 = P15_89254; ({ const Value t213214[] = {Value(0.0)}; invoke(t213213, NM(477), SITE(134254), t213214, uint32_t(1)); }); }), ({ const Value t213215 = P15_89254; ({ const Value t213216[] = {Value(12.0)}; invoke(t213215, NM(560), SITE(134255), t213216, uint32_t(1)); }); }), Value((13.0 * num(get(P15_89254, NM(302), SITE(134256))))), get(G.NEON3_3169, NM(1027), SITE(134257)), Value((0.3 * num(get(L5_89256, NM(65), SITE(134258)))))}; call(G.glow3_3175, undefined, t213212, uint32_t(6)); });
(void)({ const Value t213217[] = {K2_89251, P15_89254, ({ const Value t213218 = global(NM(122), SITE(134259)); ({ const Value t213219[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14760, "", 2, {}, 2))}; invoke(t213218, NM(123), SITE(134260), t213219, uint32_t(2)); }); }), G.WARM19_3477, Value(1.0), Value(0.8)}; call(G.lampRow_3234, undefined, t213217, uint32_t(6)); });
}
}
{ double e_89266 = 0.0;
for (; (e_89266 < 4.0); (e_89266 = (e_89266 + 1.0))) {
(void)({ const Value t213221[] = {K2_89251, P15_89254, Value(({ double t213222 = (num(get(i_89252, NM(103), SITE(134261))) - 7.0); (t213222 + (e_89266 * 1.1)); })), Value(59.4), ({ Obj* t213223 = object(2); copyInto(t213223, ({ const Value t213224 = K2_89251; ({ const Value t213225[] = {({ Value t213226 = get(i_89252, NM(492), SITE(134262)); add(t213226, Value(e_89266)); })}; invoke(t213224, NM(631), SITE(134263), t213225, uint32_t(1)); }); })); t213223->put(NM(370), Value(1.0)); Value{t213223}; })}; call(G.folkAt_3491, undefined, t213221, uint32_t(5)); });
} }
return undefined;
}
// function 113147
Value w14823(const Call& c) { (void)c;     Value __89755 = c[0]; Value e_89756 = c[1]; 
return listed({listed({Value(27.0), Value((20.0 + (num(e_89756) * 20.0)))}), listed({Value(69.0), Value((20.0 + (num(e_89756) * 20.0)))})});
}
// bigdish 113208
Value w14829(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89787 = c[0]; Value i_89788 = c[1]; Value T6_89789 = c[2]; 
Value P15_89790 = ({ const Value t214993[] = {K2_89787, T6_89789}; call(G.P04_3484, undefined, t214993, uint32_t(2)); }); const Value t214994 = T6_89789; needObject(t214994); Value mat5_89791 = get(t214994, NM(559), SITE(135155)); Value m3_89792 = get(t214994, NM(302), SITE(135156)); Value w_89793 = ({ const Value t214995[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; call(mat5_89791, undefined, t214995, uint32_t(1)); }); Value g_89794 = ({ const Value t214996[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(mat5_89791, undefined, t214996, uint32_t(1)); }); double a2_89795 = (0.5 + (0.24 * std::sin(num(({ double t214997 = (num(get(K2_89787, NM(502), SITE(135157))) * 0.01); add(Value(t214997), get(i_89788, NM(492), SITE(135158))); }))))); const Value t214998 = K2_89787; needObject(t214998); Value c2_89796 = get(t214998, NM(186), SITE(135159));
(void)({ const Value t214999 = P15_89790; ({ const Value t215000[] = {Value((-8.0)), Value(0.0), Value(16.0), Value(5.0), ({ const Value t215001[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(mat5_89791, undefined, t215001, uint32_t(1)); })}; invoke(t214999, NM(476), SITE(135160), t215000, uint32_t(5)); }); });
(void)({ const Value t215002 = P15_89790; ({ const Value t215003[] = {Value((-5.0)), Value(1.4), Value(10.0), Value(1.8), ({ const Value t215004[] = {K2_89787, Value(0.4)}; call(G.pane7_3173, undefined, t215004, uint32_t(2)); })}; invoke(t215002, NM(476), SITE(135161), t215003, uint32_t(5)); }); });
(void)({ const Value t215005 = P15_89790; ({ const Value t215006[] = {listed({listed({Value((-3.0)), Value(5.0)}), listed({Value((-1.2)), Value(12.0)}), listed({Value(1.2), Value(12.0)}), listed({Value(3.0), Value(5.0)})}), g_89794}; invoke(t215005, NM(562), SITE(135162), t215006, uint32_t(2)); }); });
(void)({ const Value t215007 = c2_89796; invoke(t215007, NM(35), SITE(135163), nullptr, uint32_t(0)); });
(void)({ const Value t215008 = c2_89796; ({ const Value t215009[] = {({ const Value t215010 = P15_89790; ({ const Value t215011[] = {Value(0.0)}; invoke(t215010, NM(477), SITE(135164), t215011, uint32_t(1)); }); }), ({ const Value t215012 = P15_89790; ({ const Value t215013[] = {Value(12.2)}; invoke(t215012, NM(560), SITE(135165), t215013, uint32_t(1)); }); })}; invoke(t215008, NM(187), SITE(135166), t215009, uint32_t(2)); }); });
(void)({ const Value t215014 = c2_89796; ({ const Value t215015[] = {Value((-a2_89795))}; invoke(t215014, NM(279), SITE(135167), t215015, uint32_t(1)); }); });
Value D11_89797 = ({ const Value t215016[] = {K2_89787, Value(0.0), Value(0.0), Value((num(m3_89792) * 0.62)), get(T6_89789, NM(49), SITE(135168))}; call(G.pen5_3174, undefined, t215016, uint32_t(5)); });
(void)({ const Value t215017 = D11_89797; ({ const Value t215018[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value((-9.0)), Value(0.0), Value(0.0), Value((-1.4))}), listed({Value(9.0), Value(0.0), Value(13.0), Value(7.0)})}), w_89793}; invoke(t215017, NM(747), SITE(135169), t215018, uint32_t(2)); }); });
(void)({ const Value t215019 = D11_89797; ({ const Value t215020[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value(0.0), Value(9.4), Value(13.0), Value(7.0)}), listed({Value(0.0), Value(4.8), Value((-13.0)), Value(7.0)})}), g_89794}; invoke(t215019, NM(747), SITE(135170), t215020, uint32_t(2)); }); });
(void)({ const Value t215021 = D11_89797; ({ const Value t215022[] = {listed({listed({listed({Value((-7.0)), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(7.0), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(0.0), Value(5.8)}), listed({Value(0.0), Value(13.0)})})}), g_89794, Value(1.2)}; invoke(t215021, NM(210), SITE(135171), t215022, uint32_t(3)); }); });
(void)({ const Value t215023 = D11_89797; ({ const Value t215024[] = {Value(0.0), Value(13.0), Value(0.8), w_89793}; invoke(t215023, NM(349), SITE(135172), t215024, uint32_t(4)); }); });
(void)({ const Value t215025 = D11_89797; ({ const Value t215026[] = {({ const Value t215027 = global(NM(122), SITE(135173)); ({ const Value t215028[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w14830, "", 2, {}, 2))}; invoke(t215027, NM(123), SITE(135174), t215028, uint32_t(2)); }); }), g_89794, Value(1.0)}; invoke(t215025, NM(210), SITE(135175), t215026, uint32_t(3)); }); });
(void)({ const Value t215029 = c2_89796; invoke(t215029, NM(40), SITE(135176), nullptr, uint32_t(0)); });
(void)({ const Value t215030 = P15_89790; ({ const Value t215031[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(2.2)})}), listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(2.2)})}), listed({listed({Value((-20.0)), Value(2.0)}), listed({Value((-10.0)), Value(2.0)})}), listed({listed({Value(10.0), Value(2.0)}), listed({Value(20.0), Value(2.0)})})}), g_89794, Value(1.0)}; invoke(t215030, NM(210), SITE(135177), t215031, uint32_t(3)); }); });
(void)({ const Value t215032[] = {K2_89787, P15_89790, listed({listed({Value(0.0), Value(5.0)})}), G.WARM19_3477, Value(1.0), Value(4.0)}; call(G.lampRow_3234, undefined, t215032, uint32_t(6)); });
return undefined;
}
// boardwalk 113331
Value w14845(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89876 = c[0]; Value i_89877 = c[1]; Value T6_89878 = c[2]; 
Value P15_89879 = ({ const Value t215316[] = {K2_89876, T6_89878}; call(G.P04_3484, undefined, t215316, uint32_t(2)); }); const Value t215317 = T6_89878; needObject(t215317); Value mat5_89880 = get(t215317, NM(559), SITE(135356)); Value r4_89881 = get(t215317, NM(61), SITE(135357)); Value w_89882 = ({ const Value t215318[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; call(mat5_89880, undefined, t215318, uint32_t(1)); });
(void)({ const double t215319 = 0.9; set(get(K2_89876, NM(186), SITE(135358)), NM(290), Value(t215319), SITE(135359)); t215319; });
for (Walk t215320(listed({listed({Value((-17.0)), Value(22.0), Value(0.0)}), listed({Value((-6.0)), Value(27.0), Value(1.0)}), listed({Value(9.0), Value(24.0), Value(2.0)}), listed({Value(20.0), Value(20.0), Value(3.0)})})); t215320.next();) { const Value t215321 = listOf(t215320.now()); Value x_89883 = element(t215321, 0.0); Value h4_89884 = element(t215321, 1.0); Value d_89885 = element(t215321, 2.0);
(void)({ Value t215323 = add(get(i_89877, NM(492), SITE(135360)), d_89885); f3284(K2_89876, P15_89879, x_89883, h4_89884, t215323, ({ const Value t215322[] = {listed({Value(106.0), Value(118.0), Value(82.0)})}; call(mat5_89880, undefined, t215322, uint32_t(1)); }), TX(13482)); });
}
(void)({ const Value t215324 = P15_89879; ({ const Value t215325[] = {({ const Value t215326[] = {P15_89879, Value((-30.0)), Value(26.0), Value(14.0), Value((-0.4)), Value(1.0)}; call(G.rows__3524, undefined, t215326, uint32_t(6)); }), w_89882, Value(Jmax(1.3, (0.2 * num(get(P15_89879, NM(302), SITE(135361))))))}; invoke(t215324, NM(210), SITE(135362), t215325, uint32_t(3)); }); });
(void)({ const Value t215327 = P15_89879; ({ const Value t215328[] = {Value((-30.0)), Value(0.8), Value(56.0), Value(0.25), w_89882}; invoke(t215327, NM(476), SITE(135363), t215328, uint32_t(5)); }); });
if (truthy(({ const Value t215329[] = {K2_89876}; call(G.day13_3489, undefined, t215329, uint32_t(1)); }))) {
{
double n3_89886 = 4.0;
{ double e_89887 = 0.0;
for (; (e_89887 < n3_89886); (e_89887 = (e_89887 + 1.0))) {
{
const Value t215334 = listOf(((e_89887 < 2.0) ? listed({Value(e_89887)}) : ({ const Value t215331[] = {({ Value t215333 = get(K2_89876, NM(502), SITE(135364)); add(t215333, Value((num(({ const Value t215332[] = {Value(e_89887)}; call(r4_89881, undefined, t215332, uint32_t(1)); })) * 60.0))); }), Value(0.6), Value(14.0)}; call(G.turn_3453, undefined, t215331, uint32_t(3)); }))); Value u_89888 = element(t215334, 0.0); Value a2_89889 = ({ Value t215335 = add(Value((-10.0)), u_89888); add(t215335, Value(((e_89887 > 1.0) ? 8.0 : 0.0))); });
(void)({ const Value t215336 = P15_89879; ({ const Value t215337[] = {listed({listed({listed({Value((num(a2_89889) - 0.1)), Value(1.05)}), listed({a2_89889, Value(1.8)})}), listed({listed({add(a2_89889, Value(0.12)), Value(1.05)}), listed({a2_89889, Value(1.8)})})}), ({ const Value t215338[] = {listed({Value(120.0), Value(116.0), Value(96.0)})}; call(mat5_89880, undefined, t215338, uint32_t(1)); }), Value(1.7)}; invoke(t215336, NM(210), SITE(135365), t215337, uint32_t(3)); }); });
(void)({ const Value t215339 = P15_89879; ({ const Value t215340[] = {Value((num(a2_89889) - 0.2)), Value(1.75), Value(0.4), Value(0.8), ({ const Value t215341[] = {({ Value t215343 = G.SHADE_3417; element(t215343, Jmod(num(({ double t215342 = e_89887; add(Value(t215342), get(i_89877, NM(492), SITE(135366))); })), 6.0)); })}; call(mat5_89880, undefined, t215341, uint32_t(1)); }), Value(false)}; invoke(t215339, NM(476), SITE(135367), t215340, uint32_t(6)); }); });
(void)({ const Value t215344 = P15_89879; ({ const Value t215345[] = {a2_89889, Value(2.72), Value(0.15), ({ const Value t215346[] = {({ Value t215347 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t215347, double(i32(e_89887) & i32(1.0))); })}; call(mat5_89880, undefined, t215346, uint32_t(1)); }), Value(false)}; invoke(t215344, NM(349), SITE(135368), t215345, uint32_t(5)); }); });
(void)({ const Value t215348 = P15_89879; ({ const Value t215349[] = {listed({listed({Value((num(a2_89889) - 0.28)), Value(2.8)}), listed({Value((num(a2_89889) - 0.1)), Value(2.98)}), listed({add(a2_89889, Value(0.12)), Value(2.98)}), listed({add(a2_89889, Value(0.3)), Value(2.8)})}), ({ const Value t215350[] = {listed({Value(206.0), Value(196.0), Value(160.0)})}; call(mat5_89880, undefined, t215350, uint32_t(1)); }), Value(false)}; invoke(t215348, NM(562), SITE(135369), t215349, uint32_t(3)); }); });
if ((e_89887 < 2.0)) {
(void)({ const Value t215351 = P15_89879; ({ const Value t215352[] = {listed({listed({listed({add(a2_89889, Value(0.1)), Value(2.4)}), listed({add(a2_89889, Value(0.6)), Value((2.7 + (0.4 * e_89887)))})})}), ({ const Value t215353[] = {listed({Value(150.0), Value(120.0), Value(96.0)})}; call(mat5_89880, undefined, t215353, uint32_t(1)); }), Value(1.6)}; invoke(t215351, NM(210), SITE(135370), t215352, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t215354 = P15_89879; ({ const Value t215355[] = {({ Arr* t215356 = array(3); t215356->push(listed({listed({Value((-30.0)), Value(1.9)}), listed({Value(26.0), Value(1.9)})})); t215356->push(listed({listed({Value((-30.0)), Value(1.45)}), listed({Value(26.0), Value(1.45)})})); spread(t215356, ({ const Value t215357[] = {P15_89879, Value((-30.0)), Value(26.0), Value(14.0), Value(1.0), Value(1.9)}; call(G.rows__3524, undefined, t215357, uint32_t(6)); })); Value{t215356}; }), w_89882, Value(1.2)}; invoke(t215354, NM(210), SITE(135371), t215355, uint32_t(3)); }); });
(void)({ const Value t215358 = P15_89879; ({ const Value t215359[] = {Value(22.0), Value(1.0), Value(2.4), Value(1.6), ({ const Value t215360[] = {listed({Value(92.0), Value(112.0), Value(84.0)})}; call(mat5_89880, undefined, t215360, uint32_t(1)); })}; invoke(t215358, NM(476), SITE(135372), t215359, uint32_t(5)); }); });
(void)({ const Value t215361 = P15_89879; ({ const Value t215362[] = {TX(13483), Value(23.2), Value(1.9), Value(0.34), ({ const Value t215363 = K2_89876; ({ const Value t215364[] = {G.WHITE18_3476, Value(0.9)}; invoke(t215363, NM(555), SITE(135373), t215364, uint32_t(2)); }); })}; invoke(t215361, NM(39), SITE(135374), t215362, uint32_t(5)); }); });
return undefined;
}
// function 113546
Value w14870(const Call& c) { (void)c;     Value __90054 = c[0]; Value e_90055 = c[1]; 
return listed({Value(((-2.2) + (num(e_90055) * 0.2))), Value((truthy(double(i32(num(e_90055)) & i32(1.0))) ? 2.26 : 2.42))});
}
// function 114268
Value w14941(const Call& c) { Globals& G = *now_; (void)c;     Value e_90333 = c[0]; 
return ({ const Value t216440 = ({ const Value t216439[] = {e_90333}; call(G.day15_3559, undefined, t216439, uint32_t(1)); }); !truthy(t216440) ? t216440 : Value(less(get(get(e_90333, NM(501), SITE(135988)), NM(490), SITE(135989)), Value(14.0), 1)); });
}
// at19 114921
double f14980(Value z_90380, Value K2_90373, Value q2_90374, Value eye5_90377) { 
return ({ double t216482 = (num(({ const Value t216480 = get(K2_90373, NM(104), SITE(136043)); ({ const Value t216481[] = {get(q2_90374, NM(103), SITE(136044)), z_90380}; invoke(t216480, NM(81), SITE(136045), t216481, uint32_t(2)); }); })) - num(eye5_90377)); (t216482 / num(add(z_90380, get(K2_90373, NM(587), SITE(136046))))); });
}
// sketch 116584
Value w15169(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91273 = c[0]; 
(void)({ const Value t218344 = E2_91273; ({ const Value t218345[] = {TX(13602), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t218344, NM(716), SITE(137084), t218345, uint32_t(5)); }); });
if (less(get(E2_91273, NM(1132), SITE(137085)), Value(0.3), 1)) {
{
(void)({ const Value t218346 = get(E2_91273, NM(876), SITE(137086)); ({ const Value t218347[] = {Value((-1.3)), Value(0.0), Value(0.45), Value(0.45), ({ const Value t218348 = E2_91273; ({ const Value t218349[] = {G.POST2_3664}; invoke(t218348, NM(178), SITE(137087), t218349, uint32_t(1)); }); }), Value(true)}; invoke(t218346, NM(476), SITE(137088), t218347, uint32_t(6)); }); });
(void)({ const Value t218350 = E2_91273; ({ const Value t218351[] = {Value(1.0), Value((-1.05)), made(SHAPE(2146), {TX(1376), Value(1.0), Value(0.0)})}; invoke(t218350, NM(425), SITE(137089), t218351, uint32_t(3)); }); });
}
}
return undefined;
}
// look 117432
Value w15218(const Call& c) { (void)c;     Value id_91412 = c[0]; 
return ({ Obj* t218579 = object(8); copyInto(t218579, f3439(id_91412)); t218579->put(NM(152), Value(1.0)); t218579->put(NM(890), (truthy(Jmod(num(id_91412), 2.0)) ? TX(1777) : TX(13617))); t218579->put(NM(151), Value(0.0)); t218579->put(NM(258), (truthy(Jmod(num(id_91412), 2.0)) ? TX(13618) : TX(13619))); t218579->put(NM(297), Value(4.0)); t218579->put(NM(469), (truthy(Jmod(num(id_91412), 3.0)) ? TX(2377) : TX(13620))); t218579->put(NM(508), Value(0.0)); Value{t218579}; });
}
// height 117464
Value w15226(const Call& c) { (void)c;      
return Value(0.0);
}
// half6 118381
double f15243(Value z_91474, Value q2_91458) { 
return std::sqrt(Jmax(0.0, ({ double t218658 = ({ Value t218656 = get(q2_91458, NM(329), SITE(137325)); (num(t218656) * num(get(q2_91458, NM(329), SITE(137326)))); }); (t218658 - Jpow(({ double t218657 = (60.0 - num(z_91474)); (t218657 - num(get(q2_91458, NM(1745), SITE(137327)))); }), 2.0)); })));
}
// cliffhomes 119678
Value w15320(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91768 = c[0]; Value i_91769 = c[1]; Value T6_91770 = c[2]; 
Value P15_91771 = ({ const Value t219323[] = {K2_91768, i_91769, T6_91770}; call(G.begin2_3838, undefined, t219323, uint32_t(3)); }); Value mat5_91772 = ({ const Value t219324[] = {K2_91768, T6_91770}; call(G.matOf_3855, undefined, t219324, uint32_t(2)); }); const Value t219325 = K2_91768; needObject(t219325); Value c2_91773 = get(t219325, NM(186), SITE(137674)); Value L5_91774 = get(t219325, NM(207), SITE(137675)); Value r4_91775 = get(T6_91770, NM(61), SITE(137676)); Value rock3_91776 = ({ const Value t219326 = K2_91768; ({ const Value t219327[] = {get(i_91769, NM(493), SITE(137677)), get(K2_91768, NM(640), SITE(137678))}; invoke(t219326, NM(372), SITE(137679), t219327, uint32_t(2)); }); }); Value edge7_91777 = listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-30.0)), Value(66.0), Value(0.0), Value(58.0)}), listed({Value(36.0), Value(62.0), Value(62.0), Value(40.0)}), listed({Value(88.0), Value(28.0), Value(122.0), Value((-3.0))})});
(void)({ const Value t219328 = P15_91771; ({ const Value t219329[] = {edge7_91777, ({ const Value t219330 = K2_91768; ({ const Value t219331[] = {({ const Value t219332 = K2_91768; ({ const Value t219333[] = {rock3_91776, G.BLACK19_3786, Value(0.05)}; invoke(t219332, NM(556), SITE(137680), t219333, uint32_t(3)); }); })}; invoke(t219330, NM(555), SITE(137681), t219331, uint32_t(1)); }); }), Value(false)}; invoke(t219328, NM(747), SITE(137682), t219329, uint32_t(3)); }); });
(void)({ const Value t219334 = P15_91771; ({ const Value t219335[] = {edge7_91777, null}; invoke(t219334, NM(747), SITE(137683), t219335, uint32_t(2)); }); });
(void)({ const Value t219336 = P15_91771; ({ const Value t219337[] = {listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-70.0)), Value(30.0), Value((-74.0)), Value((-3.0))})}), ({ const Value t219338 = K2_91768; ({ const Value t219339[] = {({ const Value t219340 = K2_91768; ({ const Value t219341[] = {rock3_91776, G.BLACK19_3786, Value(((0.3 * num(get(L5_91774, NM(576), SITE(137684)))) + 0.1))}; invoke(t219340, NM(556), SITE(137685), t219341, uint32_t(3)); }); })}; invoke(t219338, NM(555), SITE(137686), t219339, uint32_t(1)); }); }), Value(false)}; invoke(t219336, NM(747), SITE(137687), t219337, uint32_t(3)); }); });
{ double j_91780 = 0.0;
for (; (j_91780 < 4.0); (j_91780 = (j_91780 + 1.0))) {
{
double y_91781 = (7.0 + (j_91780 * 11.0)); double a2_91782 = ({ double t219344 = ((-70.0) + (9.0 * j_91780)); (t219344 + (8.0 * num(({ const Value t219343[] = {Value(j_91780)}; call(r4_91775, undefined, t219343, uint32_t(1)); })))); }); double b_91783 = ({ double t219346 = (66.0 - (9.0 * j_91780)); (t219346 - (9.0 * num(({ const Value t219345[] = {Value((j_91780 + 4.0))}; call(r4_91775, undefined, t219345, uint32_t(1)); })))); });
(void)({ const Value t219347 = P15_91771; ({ const Value t219348[] = {Value(a2_91782), Value((y_91781 - 1.2)), Value((b_91783 - a2_91782)), Value(1.2), ({ const Value t219349[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; call(mat5_91772, undefined, t219349, uint32_t(1)); })}; invoke(t219347, NM(476), SITE(137688), t219348, uint32_t(5)); }); });
{ double x_91784 = (a2_91782 + 1.0);
for (; (x_91784 < (b_91783 - 5.0)); (void)(x_91784 = (x_91784 + 7.4))) {
{
Value q2_91785 = ({ const Value t219351[] = {get(i_91769, NM(492), SITE(137689)), Value(j_91780), Value(double(i32(x_91784) | i32(0.0)))}; call(G.hash_268, undefined, t219351, uint32_t(3)); });
if (less(q2_91785, Value(0.24), 0)) {
continue;
}
(void)({ const Value t219352 = P15_91771; ({ const Value t219353[] = {listed({listed({Value(x_91784), Value(y_91781)}), listed({Value(x_91784), Value((y_91781 + 5.4)), Value((x_91784 + 2.8)), Value((y_91781 + 5.6))}), listed({Value((x_91784 + 5.6)), Value((y_91781 + 5.4)), Value((x_91784 + 5.6)), Value(y_91781)})}), ({ const Value t219354 = K2_91768; ({ const Value t219355[] = {({ const Value t219356 = K2_91768; ({ const Value t219357[] = {({ const Value t219358 = mat5_91772; ({ const Value t219359[] = {(less(q2_91785, Value(0.5), 0) ? listed({Value(96.0), Value(122.0), Value(104.0)}) : listed({Value(84.0), Value(98.0), Value(110.0)}))}; invoke(t219358, NM(1750), SITE(137690), t219359, uint32_t(1)); }); }), (less(q2_91785, Value(0.5), 0) ? listed({Value(170.0), Value(226.0), Value(170.0)}) : G.WARM21_3624), Value((0.75 * num(({ const Value t219360 = L5_91774; ({ const Value t219361[] = {q2_91785, Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t219360, NM(220), SITE(137691), t219361, uint32_t(4)); }); }))))}; invoke(t219356, NM(556), SITE(137692), t219357, uint32_t(3)); }); })}; invoke(t219354, NM(555), SITE(137693), t219355, uint32_t(1)); }); })}; invoke(t219352, NM(747), SITE(137694), t219353, uint32_t(2)); }); });
}
} }
}
} }
double u_91778 = Jmod(num(({ double t219363 = (num(get(K2_91768, NM(502), SITE(137695))) * 0.06); add(Value(t219363), ({ const Value t219362[] = {Value(9.0)}; call(r4_91775, undefined, t219362, uint32_t(1)); })); })), 2.0); double h4_91779 = (44.0 * num(({ const Value t219364[] = {Value(((u_91778 < 1.0) ? u_91778 : (2.0 - u_91778))), Value(0.15), Value(0.85)}; call(G.ease_267, undefined, t219364, uint32_t(3)); })));
(void)({ const Value t219365 = P15_91771; ({ const Value t219366[] = {listed({listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(48.0)})})}), ({ const Value t219367[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_91772, undefined, t219367, uint32_t(1)); }), Value(1.4)}; invoke(t219365, NM(210), SITE(137696), t219366, uint32_t(3)); }); });
(void)({ const Value t219368 = P15_91771; ({ const Value t219369[] = {Value(6.4), Value(h4_91779), Value(3.2), Value(3.6), ({ const Value t219370 = K2_91768; ({ const Value t219371[] = {G.WARM21_3624, Value(0.9)}; invoke(t219370, NM(555), SITE(137697), t219371, uint32_t(2)); }); })}; invoke(t219368, NM(476), SITE(137698), t219369, uint32_t(5)); }); });
if (less(get(L5_91774, NM(65), SITE(137699)), Value(0.02), 1)) {
(void)({ const Value t219372[] = {K2_91768, ({ const Value t219373 = P15_91771; ({ const Value t219374[] = {Value(0.0)}; invoke(t219373, NM(477), SITE(137700), t219374, uint32_t(1)); }); }), ({ const Value t219375 = P15_91771; ({ const Value t219376[] = {Value(22.0)}; invoke(t219375, NM(560), SITE(137701), t219376, uint32_t(1)); }); }), Value((80.0 * num(get(P15_91771, NM(302), SITE(137702))))), G.WARM21_3624, Value((0.2 * num(get(L5_91774, NM(65), SITE(137703)))))}; call(G.glow3_3175, undefined, t219372, uint32_t(6)); });
}
(void)({ const double t219377 = 1.0; set(c2_91773, NM(30), Value(t219377), SITE(137704)); t219377; });
return undefined;
}
// function 120068
Value w15344(const Call& c) { (void)c;     Value v_91967 = c[0]; 
return Value((num(v_91967) * 0.84));
}
// function 120314
Value w15367(const Call& c) { (void)c;   const Value up6_92119 = c.fn->held_()[0]; const Value u_92124 = c.fn->held_()[1];  const Value t220527 = listOf(c[0]); Value x_92125 = element(t220527, 0.0); Value y_92126 = element(t220527, 1.0); Value i_92127 = c[1]; 
return listed({x_92125, add(y_92126, Value(((num(element(element(up6_92119, i_92127), 1.0)) - num(y_92126)) * num(u_92124))))});
}
// can3 122687
Value w15565(const Call& c) { (void)c;     Value w_93168 = c[0]; Value h4_93169 = c[1]; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value o_93170 = ({ const Value t222623 = global(NM(5), SITE(139507)); ({ const Value t222624[] = {TX(19)}; invoke(t222623, NM(41), SITE(139508), t222624, uint32_t(1)); }); });
(void)({ const Value t222625 = w_93168; set(o_93170, NM(29), t222625, SITE(139509)); t222625; });
(void)({ const Value t222626 = h4_93169; set(o_93170, NM(42), t222626, SITE(139510)); t222626; });
return o_93170;
}
// factoryhall 125087
Value w15656(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93698 = c[0]; Value i_93699 = c[1]; Value T6_93700 = c[2]; 
Value P15_93701 = ({ const Value t223709[] = {K2_93698, T6_93700}; call(G.at10_4012, undefined, t223709, uint32_t(2)); }); Value q2_93702 = get(T6_93700, NM(559), SITE(140059)); Value s2_93703 = get(i_93699, NM(492), SITE(140060));
(void)({ const Value t223710 = P15_93701; ({ const Value t223711[] = {Value((-45.0)), Value(0.0), Value(90.0), Value(12.0), ({ const Value t223712[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; call(q2_93702, undefined, t223712, uint32_t(1)); })}; invoke(t223710, NM(476), SITE(140061), t223711, uint32_t(5)); }); });
(void)({ const Value t223713 = P15_93701; ({ const Value t223714[] = {Value((-45.0)), Value(8.6), Value(90.0), Value(1.0), ({ const Value t223715[] = {({ Value t223717 = G.BAND_3891; element(t223717, ({ const Value t223716[] = {s2_93703, Value(7.0)}; call(G.mod2_3958, undefined, t223716, uint32_t(2)); })); })}; call(q2_93702, undefined, t223715, uint32_t(1)); }), Value(false)}; invoke(t223713, NM(476), SITE(140062), t223714, uint32_t(6)); }); });
(void)({ const Value t223718 = P15_93701; ({ const Value t223719[] = {Value(18.0), Value(12.0), Value(26.0), Value(5.0), ({ const Value t223720[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(q2_93702, undefined, t223720, uint32_t(1)); })}; invoke(t223718, NM(476), SITE(140063), t223719, uint32_t(5)); }); });
(void)({ const Value t223721 = P15_93701; ({ const Value t223722[] = {({ Value t223724 = listed({TX(13694), TX(13695), TX(13696)}); element(t223724, ({ const Value t223723[] = {s2_93703, Value(3.0)}; call(G.mod2_3958, undefined, t223723, uint32_t(2)); })); }), Value((-18.0)), Value(9.9), Value(1.7), ({ const Value t223725[] = {listed({Value(60.0), Value(70.0), Value(84.0)})}; call(q2_93702, undefined, t223725, uint32_t(1)); })}; invoke(t223721, NM(39), SITE(140064), t223722, uint32_t(5)); }); });
(void)({ const Value t223726[] = {K2_93698, P15_93701, Value((-44.0)), Value(1.0), Value(60.0), Value(6.6), Value(16.0), Value(2.0), s2_93703, made(SHAPE(2215), {Value(0.9)})}; call(G.panes4_3911, undefined, t223726, uint32_t(10)); });
(void)({ const Value t223727 = P15_93701; ({ const Value t223728[] = {listed({listed({listed({Value(36.0), Value(17.0)}), listed({Value(36.0), Value(34.0)})})}), ({ const Value t223729[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(q2_93702, undefined, t223729, uint32_t(1)); }), Value(Jmax(1.6, (1.4 * num(get(P15_93701, NM(302), SITE(140065))))))}; invoke(t223727, NM(210), SITE(140066), t223728, uint32_t(3)); }); });
(void)({ const Value t223730[] = {K2_93698, P15_93701, Value(36.0), Value(34.0), Value(2.4), Value(26.0), Value(0.5), s2_93703}; call(G.steam_3953, undefined, t223730, uint32_t(8)); });
(void)({ const Value t223731[] = {K2_93698, P15_93701, ({ const Value t223732 = global(NM(122), SITE(140067)); ({ const Value t223733[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w15657, "", 2, {}, 2))}; invoke(t223732, NM(123), SITE(140068), t223733, uint32_t(2)); }); }), s2_93703}; call(G.trees_4017, undefined, t223731, uint32_t(4)); });
return undefined;
}
// greensign 126865
Value w15829(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94896 = c[0]; Value q2_94897 = c[1]; Value T6_94898 = c[2]; 
Value P15_94899 = ({ const Value t227212[] = {K2_94896, T6_94898}; call(G.at11_4051, undefined, t227212, uint32_t(2)); }); Value f3_94900 = ({ const Value t227213[] = {K2_94896}; call(G.near6_3171, undefined, t227213, uint32_t(1)); }); Value W9_94901 = ({ const Value t227214[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_94900, undefined, t227214, uint32_t(1)); }); Value k_94902 = ({ const Value t227215[] = {get(q2_94897, NM(495), SITE(141976)), Value(3.0)}; call(G.mod2_3958, undefined, t227215, uint32_t(2)); }); const Value t227218 = listOf(({ Value t227217 = G.ROUTES_4065; element(t227217, ({ const Value t227216[] = {get(q2_94897, NM(495), SITE(141977)), Value(8.0)}; call(G.mod2_3958, undefined, t227216, uint32_t(2)); })); })); Value near1_94903 = element(t227218, 0.0); Value far1_94904 = element(t227218, 1.0); Value gap3_94905 = element(t227218, 2.0); double w_94906 = 4.6;
(void)({ const Value t227219 = P15_94899; ({ const Value t227220[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(5.4)})}), listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(5.4)})})}), ({ const Value t227221[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(f3_94900, undefined, t227221, uint32_t(1)); }), Value(Jmax(1.6, (0.14 * num(get(P15_94899, NM(302), SITE(141978))))))}; invoke(t227219, NM(210), SITE(141979), t227220, uint32_t(3)); }); });
(void)({ const Value t227222 = P15_94899; ({ const Value t227223[] = {Value(((-w_94906) / 2.0)), Value(2.7), Value(w_94906), Value(2.7), W9_94901}; invoke(t227222, NM(476), SITE(141980), t227223, uint32_t(5)); }); });
(void)({ const Value t227224 = P15_94899; ({ const Value t227225[] = {Value((((-w_94906) / 2.0) + 0.07)), Value(2.77), Value((w_94906 - 0.14)), Value(2.56), ({ const Value t227226 = K2_94896; ({ const Value t227227[] = {({ const Value t227228 = K2_94896; ({ const Value t227229[] = {({ const Value t227230 = get(K2_94896, NM(207), SITE(141981)); ({ const Value t227231[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; invoke(t227230, NM(193), SITE(141982), t227231, uint32_t(1)); }); }), listed({Value(30.0), Value(150.0), Value(96.0)}), Value((0.5 * num(({ const Value t227232[] = {K2_94896}; call(G.eve3_3904, undefined, t227232, uint32_t(1)); }))))}; invoke(t227228, NM(556), SITE(141983), t227229, uint32_t(3)); }); })}; invoke(t227226, NM(555), SITE(141984), t227227, uint32_t(1)); }); }), Value(false)}; invoke(t227224, NM(476), SITE(141985), t227225, uint32_t(6)); }); });
if (equal(k_94902, Value(2.0))) {
{
(void)({ const Value t227233 = P15_94899; ({ const Value t227234[] = {TX(13795), Value(0.0), Value(4.6), Value(0.46), W9_94901}; invoke(t227233, NM(39), SITE(141986), t227234, uint32_t(5)); }); });
(void)({ const Value t227235 = P15_94899; ({ const Value t227236[] = {TX(13796), Value(0.0), Value(3.9), Value(0.5), W9_94901}; invoke(t227235, NM(39), SITE(141987), t227236, uint32_t(5)); }); });
(void)({ const Value t227237 = listed({listed({TX(304), Value(0.0)}), listed({TX(13797), Value(1.0)}), listed({TX(13798), Value(2.0)})}); ({ const Value t227238[] = {Value(function(w15830, "", 1, {P15_94899, W9_94901, f3_94900}, 2))}; invoke(t227237, NM(21), SITE(141988), t227238, uint32_t(1)); }); });
}
} else {
{ double e_94909 = 0.0;
for (; (e_94909 < 2.0); (e_94909 = (e_94909 + 1.0))) {
{
const Value t227241 = listOf(({ Value t227240 = G.PLACES4_4064; element(t227240, (truthy(e_94909) ? far1_94904 : near1_94903)); })); Value jp_94910 = element(t227241, 0.0); Value en_94911 = element(t227241, 1.0); double y_94912 = (4.36 - (e_94909 * 1.24));
(void)({ const Value t227242 = P15_94899; ({ const Value t227243[] = {jp_94910, Value((-2.0)), Value(y_94912), Value(0.66), W9_94901, TX(13)}; invoke(t227242, NM(39), SITE(141989), t227243, uint32_t(6)); }); });
(void)({ const Value t227244 = P15_94899; ({ const Value t227245[] = {en_94911, Value((-2.0)), Value((y_94912 - 0.34)), Value(0.26), W9_94901, TX(13)}; invoke(t227244, NM(39), SITE(141990), t227245, uint32_t(6)); }); });
(void)({ const Value t227246 = P15_94899; ({ const Value t227247[] = {add(Value(({ double t227249 = (8.0 + double(i32((num(({ const Value t227248[] = {get(q2_94897, NM(495), SITE(141991)), Value(8.0)}; call(G.hash_268, undefined, t227248, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t227249 + (e_94909 * num(gap3_94905))); })), TX(762)), Value(2.05), Value(y_94912), Value(0.54), W9_94901, TX(9)}; invoke(t227246, NM(39), SITE(141992), t227247, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// day16 127509
Value w15886(const Call& c) { (void)c;     Value e_95195 = c[0]; 
return Value(less(get(e_95195, NM(65), SITE(142374)), Value(0.6), 0));
}
// function 128897
Value w16014(const Call& c) { (void)c;   const Value id_95734 = c.fn->held_()[0]; const Value v_95735 = c.fn->held_()[1];   
return made(SHAPE(410), {id_95734, v_95735});
}
// bedOf 129546
Value w16047(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95827 = c[0]; Value C7_95828 = c[1]; 
Value R6_95829 = ({ const Value t229053 = get(C7_95828, NM(619), SITE(143144)); truthy(t229053) ? t229053 : G.STONE4_4192; });
return ((equal(get(get(get(sc_95827, NM(4), SITE(143148)), NM(104), SITE(143149)), NM(80), SITE(143150)), TX(48)) && !truthy(get(sc_95827, NM(606), SITE(143151)))) ? ({ const Value t229054[] = {({ const Value t229055[] = {get(C7_95828, NM(186), SITE(143145)), Value(0.87)}; call(G.dim5_4191, undefined, t229055, uint32_t(2)); }), R6_95829, Value((0.85 * num(({ const Value t229056[] = {Value(({ Value t229057 = element(get(C7_95828, NM(186), SITE(143146)), 0.0); (num(t229057) / Jmax(1.0, num(element(get(C7_95828, NM(186), SITE(143147)), 1.0)))); })), Value(1.28), Value(1.5)}; call(G.ease_267, undefined, t229056, uint32_t(3)); }))))}; call(G.mixc7_4190, undefined, t229054, uint32_t(3)); }) : R6_95829);
}
// constructor 131442
Value w16158(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_96443 = c[0]; 
(void)({ const Value t229912 = scene3_96443; set(self, NM(186), t229912, SITE(143599)); t229912; });
(void)({ const Value t229913 = construct(global(NM(679), SITE(143600)), nullptr, uint32_t(0)); set(self, NM(302), t229913, SITE(143601)); t229913; });
return self;
}
// bare 131589
Value w16183(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines7_96603 = c[0]; Value X_96604 = c[1]; Value z_96605 = c[2]; 
for (Walk t230176(lines7_96603); t230176.next();) { Value l_96606 = t230176.now();
if ((({ double t230177 = std::fabs((num(X_96604) - num(get(l_96606, NM(103), SITE(143777))))); (t230177 < (num(get(l_96606, NM(295), SITE(143778))) - 60.0)); }) && less(z_96605, Value(((num(get(l_96606, NM(493), SITE(143779))) * 1.75) + 10.0)), 0))) {
return Value(0.0);
}
}
return Value(1.0);
}
// constructor 132643
Value w16224(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_96833 = c[0]; Value s2_96834 = c[1]; Value site_96835 = c[2]; 
(void)({ const Value t230407 = n3_96833; set(self, NM(126), t230407, SITE(143943)); t230407; });
(void)({ const Value t230408 = s2_96834; set(self, NM(103), t230408, SITE(143944)); t230408; });
(void)({ const Value t230409 = site_96835; set(self, NM(1902), t230409, SITE(143945)); t230409; });
(void)({ const double t230410 = ((num(n3_96833) * G.G13_4377) + 4.0); set(self, NM(477), Value(t230410), SITE(143946)); t230410; });
(void)({ const Value t230411 = Value(array()); set(self, NM(116), t230411, SITE(143947)); t230411; });
(void)({ const Value t230412 = Value(array()); set(self, NM(505), t230412, SITE(143948)); t230412; });
(void)({ const Value t230413 = Value(array()); set(self, NM(197), t230413, SITE(143949)); t230413; });
(void)({ const Value t230414 = Value(array()); set(self, NM(1919), t230414, SITE(143950)); t230414; });
(void)({ const double t230415 = 0.0; set(self, NM(495), Value(t230415), SITE(143951)); t230415; });
(void)({ const Value t230416 = listed({add(get(self, NM(477), SITE(143952)), Value(12.0)), Value(0.0)}); set(self, NM(127), t230416, SITE(143953)); t230416; });
return self;
}
// box 132678
Value w16232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_96866 = c[0]; Value X1_96867 = c[1]; Value d0_96868 = c[2]; Value d1_96869 = c[3]; Value y02_96870 = c[4]; Value y12_96871 = c[5]; Value c2_96872 = c[6]; 
(void)({ const Value t230441 = self; ({ const Value t230442[] = {X0_96866, d0_96868, d1_96869, y02_96870, y12_96871, ({ const Value t230443[] = {c2_96872, Value(0.74)}; call(G.dim10_4378, undefined, t230443, uint32_t(2)); })}; invoke(t230441, NM(271), SITE(143967), t230442, uint32_t(6)); }); });
(void)({ const Value t230444 = self; ({ const Value t230445[] = {X1_96867, d0_96868, d1_96869, y02_96870, y12_96871, ({ const Value t230446[] = {c2_96872, Value(0.82)}; call(G.dim10_4378, undefined, t230446, uint32_t(2)); })}; invoke(t230444, NM(271), SITE(143968), t230445, uint32_t(6)); }); });
(void)({ const Value t230447 = self; ({ const Value t230448[] = {X0_96866, X1_96867, y02_96870, y12_96871, d0_96868, ({ const Value t230449[] = {c2_96872, Value(0.92)}; call(G.dim10_4378, undefined, t230449, uint32_t(2)); })}; invoke(t230447, NM(621), SITE(143969), t230448, uint32_t(6)); }); });
(void)({ const Value t230450 = self; ({ const Value t230451[] = {X0_96866, X1_96867, d0_96868, d1_96869, y12_96871, y12_96871, ({ const Value t230452[] = {c2_96872, Value(1.06)}; call(G.dim10_4378, undefined, t230452, uint32_t(2)); })}; invoke(t230450, NM(700), SITE(143970), t230451, uint32_t(7)); }); });
return undefined;
}
// tea 133243
Value w16288(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97320 = c[0]; Value d_97321 = c[1]; Value c2_97322 = c[2]; 
(void)({ const Value t231350 = self; ({ const Value t231351[] = {X_97320, d_97321, Value(2.6), c2_97322, made(SHAPE(2254), {listed({listed({Value(196.0), Value(190.0), Value(172.0)}), listed({Value(150.0), Value(96.0), Value(56.0)}), listed({Value(186.0), Value(142.0), Value(70.0)})}), listed({Value(138.0), Value(96.0), Value(70.0)})})}; invoke(t231350, NM(1839), SITE(144395), t231351, uint32_t(5)); }); });
(void)({ const Value t231352 = self; ({ const Value t231353[] = {add(X_97320, Value(0.6)), Value(1.18), Value(0.2), add(d_97321, Value(0.16)), listed({Value(150.0), Value(152.0), Value(148.0)})}; invoke(t231352, NM(349), SITE(144396), t231353, uint32_t(5)); }); });
(void)({ const Value t231354 = self; ({ const Value t231355[] = {add(X_97320, Value(0.78)), Value(1.2), add(d_97321, Value(0.16)), add(X_97320, Value(0.98)), Value(1.32), add(d_97321, Value(0.16)), Value(0.05), listed({Value(150.0), Value(152.0), Value(148.0)})}; invoke(t231354, NM(146), SITE(144397), t231355, uint32_t(8)); }); });
{ double i_97323 = 0.0;
for (; (i_97323 < 4.0); (i_97323 = (i_97323 + 1.0))) {
(void)({ const Value t231357 = self; ({ const Value t231358[] = {({ Value t231359 = add(X_97320, Value(1.4)); add(t231359, Value((i_97323 * 0.16))); }), ({ Value t231360 = add(X_97320, Value(1.5)); add(t231360, Value((i_97323 * 0.16))); }), Value(0.97), Value(1.1), add(d_97321, Value(0.1)), listed({Value(176.0), Value(112.0), Value(62.0)})}; invoke(t231357, NM(621), SITE(144398), t231358, uint32_t(6)); }); });
} }
(void)({ const Value t231361 = get(self, NM(1919), SITE(144399)); ({ const Value t231362[] = {made(SHAPE(2253), {add(X_97320, Value(0.62)), add(d_97321, Value(0.2)), Value(1.4), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(0.3), Value(0.1), Value(1.2)})}; invoke(t231361, NM(2), SITE(144400), t231362, uint32_t(1)); }); });
return undefined;
}
// tractor 133250
Value w16289(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97324 = c[0]; Value d_97325 = c[1]; Value c2_97326 = c[2]; 
(void)({ const Value t231363 = self; ({ const Value t231364[] = {X_97324, d_97325}; invoke(t231363, NM(81), SITE(144401), t231364, uint32_t(2)); }); });
Value D11_97327 = add(d_97325, Value(1.6));
(void)({ const Value t231365 = self; ({ const Value t231366[] = {add(X_97324, Value(1.1)), add(X_97324, Value(2.9)), add(d_97325, Value(0.5)), Value((num(D11_97327) - 0.5)), Value(0.75), Value(1.35), c2_97326}; invoke(t231365, NM(476), SITE(144402), t231366, uint32_t(7)); }); });
(void)({ const Value t231367 = self; ({ const Value t231368[] = {add(X_97324, Value(2.9)), add(X_97324, Value(2.95)), Value(0.8), Value(1.3), add(d_97325, Value(0.5)), get(G.C2_4379, NM(1847), SITE(144403))}; invoke(t231367, NM(621), SITE(144404), t231368, uint32_t(6)); }); });
(void)({ const Value t231369 = self; ({ const Value t231370[] = {add(X_97324, Value(2.3)), add(d_97325, Value(0.8)), Value(1.35), Value(2.1), Value(0.07), get(G.C2_4379, NM(65), SITE(144405))}; invoke(t231369, NM(725), SITE(144406), t231370, uint32_t(6)); }); });
(void)({ const Value t231371 = self; ({ const Value t231372[] = {add(X_97324, Value(0.1)), add(X_97324, Value(1.1)), add(d_97325, Value(0.35)), Value((num(D11_97327) - 0.35)), Value(0.8), Value(1.0), ({ const Value t231373[] = {c2_97326, Value(0.8)}; call(G.dim10_4378, undefined, t231373, uint32_t(2)); })}; invoke(t231371, NM(476), SITE(144407), t231372, uint32_t(7)); }); });
(void)({ const Value t231374 = self; ({ const Value t231375[] = {add(X_97324, Value(0.3)), add(X_97324, Value(0.75)), add(d_97325, Value(0.6)), Value((num(D11_97327) - 0.6)), Value(1.0), Value(1.3), get(G.C2_4379, NM(65), SITE(144408))}; invoke(t231374, NM(476), SITE(144409), t231375, uint32_t(7)); }); });
(void)({ const Value t231376 = self; ({ const Value t231377[] = {add(X_97324, Value(1.1)), Value(1.35), add(d_97325, Value(0.8)), add(X_97324, Value(0.85)), Value(1.65), add(d_97325, Value(0.8)), Value(0.05), get(G.C2_4379, NM(65), SITE(144410))}; invoke(t231376, NM(146), SITE(144411), t231377, uint32_t(8)); }); });
(void)({ const Value t231378 = self; ({ const Value t231379[] = {add(X_97324, Value(0.5)), Value(0.78), Value(0.78), d_97325, get(G.C2_4379, NM(979), SITE(144412))}; invoke(t231378, NM(349), SITE(144413), t231379, uint32_t(5)); }); });
(void)({ const Value t231380 = self; ({ const Value t231381[] = {add(X_97324, Value(0.5)), Value(0.78), Value(0.42), Value((num(d_97325) - 0.03)), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t231380, NM(349), SITE(144414), t231381, uint32_t(5)); }); });
(void)({ const Value t231382 = self; ({ const Value t231383[] = {add(X_97324, Value(2.6)), Value(0.42), Value(0.42), add(d_97325, Value(0.1)), get(G.C2_4379, NM(979), SITE(144415))}; invoke(t231382, NM(349), SITE(144416), t231383, uint32_t(5)); }); });
(void)({ const Value t231384 = self; ({ const Value t231385[] = {add(X_97324, Value(2.6)), Value(0.42), Value(0.22), add(d_97325, Value(0.07)), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t231384, NM(349), SITE(144417), t231385, uint32_t(5)); }); });
(void)({ const Value t231386 = self; ({ const Value t231387[] = {Value((num(X_97324) - 0.05)), add(X_97324, Value(1.05)), Value((num(d_97325) - 0.02)), add(d_97325, Value(0.42)), Value(1.55), Value(1.63), ({ const Value t231388[] = {c2_97326, Value(0.92)}; call(G.dim10_4378, undefined, t231388, uint32_t(2)); })}; invoke(t231386, NM(476), SITE(144418), t231387, uint32_t(7)); }); });
return undefined;
}
// over20 135412
Value w16417(const Call& c) { Globals& G = *now_; (void)c;     Value w_98027 = c[0]; Value i_98028 = c[1]; 
Value R6_98029 = (truthy(({ const Value t233305[] = {w_98027, i_98028}; call(G.inIndia_1312, undefined, t233305, uint32_t(2)); })) ? G.FLAT2_4452 : ({ const Value t233304 = ({ Value t233303 = G.ROOFS5_4451; element(t233303, get(get(w_98027, NM(104), SITE(145398)), NM(80), SITE(145399))); }); truthy(t233304) ? t233304 : G.FLAT2_4452; }));
return ({ Value t233306 = get(get(w_98027, NM(104), SITE(145400)), NM(80), SITE(145401)); bool t233307 = equal(element(R6_98029, 0.0), TX(364)); f4336(t233306, i_98028, t233307, equal(element(R6_98029, 0.0), TX(603))); });
}
// africa 135544
Value w16423(const Call& c) { Globals& G = *now_; (void)c;     Value R6_98038 = c[0]; 
return ({ Arr* t233313 = array(2); spread(t233313, (truthy(get(R6_98038, NM(1667), SITE(145410))) ? listed({listed({Value(95.0), Value(84.0), Value(104.0), Value(16.0)}), listed({Value(150.0), Value(128.0), Value(105.0), Value(16.0)})}) : Value(array()))); spread(t233313, (truthy(get(R6_98038, NM(1695), SITE(145411))) ? G.FARS_4459 : Value(array()))); Value{t233313}; });
}
// function 136278
Value w16561(const Call& c) { (void)c;     Value f3_98757 = c[0]; 
return add(get(f3_98757, NM(1788), SITE(146213)), Value(0.5));
}
// D11 136429
Value f16596(Value v_98973) { 
return listed({element(v_98973, 0.0), Value((num(element(v_98973, 1.0)) - 7.0)), element(v_98973, 2.0)});
}
// function 136480
Value w16607(const Call& c) { (void)c;     Value v_99035 = c[0]; 
return Value((num(v_99035) / 255.0));
}
// function 136516
Value w16619(const Call& c) { (void)c;   const Value o_99064 = c.fn->held_()[0];  Value f3_99079 = c[0]; 
return Value((num(({ const Value t235016[] = {f3_99079}; call(o_99064, undefined, t235016, uint32_t(1)); })) - 2.2));
}
// function 136556
Value w16642(const Call& c) { (void)c;   const Value h4_99157 = c.fn->held_()[0];  Value s2_99167 = c[0]; 
return Value((less(s2_99167, add(get(h4_99157, NM(60), SITE(146526)), Value(12.0)), 1) && less(s2_99167, Value((num(get(h4_99157, NM(129), SITE(146527))) - 12.0)), 0)));
}
// km 136726
Value w16690(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_99390 = c[0]; Value out10_99391 = c[1]; Value i_99392 = c[2]; 
(void)({ const bool t235360 = true; set(i_99392, NM(1072), Value(t235360), SITE(146716)); t235360; });
Value c2_99393 = get(self, NM(186), SITE(146717)); double w_99394 = 96.0; double h4_99395 = 48.0;
(void)({ const double t235361 = w_99394; set(get(c2_99393, NM(1618), SITE(146718)), NM(29), Value(t235361), SITE(146719)); t235361; });
(void)({ const double t235362 = h4_99395; set(get(c2_99393, NM(1618), SITE(146720)), NM(42), Value(t235362), SITE(146721)); t235362; });
(void)({ const Value t235363 = TX(13884); set(c2_99393, NM(27), t235363, SITE(146722)); t235363; });
(void)({ const Value t235364 = c2_99393; ({ const Value t235365[] = {Value(0.0), Value(0.0), Value(w_99394), Value(h4_99395)}; invoke(t235364, NM(46), SITE(146723), t235365, uint32_t(4)); }); });
(void)({ const Value t235366 = TX(13885); set(c2_99393, NM(289), t235366, SITE(146724)); t235366; });
(void)({ const double t235367 = 3.0; set(c2_99393, NM(290), Value(t235367), SITE(146725)); t235367; });
(void)({ const Value t235368 = c2_99393; ({ const Value t235369[] = {Value(2.0), Value(2.0), Value((w_99394 - 4.0)), Value((h4_99395 - 4.0))}; invoke(t235368, NM(637), SITE(146726), t235369, uint32_t(4)); }); });
(void)({ const Value t235370 = TX(13886); set(c2_99393, NM(27), t235370, SITE(146727)); t235370; });
(void)({ const Value t235371 = TX(13887); set(c2_99393, NM(26), t235371, SITE(146728)); t235371; });
(void)({ const Value t235372 = TX(11); set(c2_99393, NM(31), t235372, SITE(146729)); t235372; });
(void)({ const Value t235373 = TX(2625); set(c2_99393, NM(1896), t235373, SITE(146730)); t235373; });
(void)({ const Value t235374 = c2_99393; ({ const Value t235375[] = {get(i_99392, NM(39), SITE(146731)), Value((w_99394 / 2.0)), Value(((h4_99395 / 2.0) + 2.0))}; invoke(t235374, NM(33), SITE(146732), t235375, uint32_t(3)); }); });
Value t_99396 = ({ const Value t235376 = get(self, NM(522), SITE(146733)); ({ const Value t235377[] = {Value(w_99394), Value(h4_99395)}; invoke(t235376, NM(1434), SITE(146734), t235377, uint32_t(2)); }); });
(void)({ const Value t235378 = get(self, NM(522), SITE(146735)); ({ const Value t235379[] = {t_99396, get(c2_99393, NM(1618), SITE(146736))}; invoke(t235378, NM(204), SITE(146737), t235379, uint32_t(2)); }); });
(void)({ const Value t235380 = made(SHAPE(2291), {t_99396, listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value((-0.8)), Value(0.8), Value(3.3), Value(4.1), Value(function(w16691, "free", 0, {t_99396, self}, 2))}); set(i_99392, NM(1820), t235380, SITE(146738)); t235380; });
Value p_99397 = ({ const Value t235381 = sc_99390; ({ const Value t235382[] = {Value((num(get(i_99392, NM(477), SITE(146739))) - 1.4)), out10_99391}; invoke(t235381, NM(178), SITE(146740), t235382, uint32_t(2)); }); });
(void)({ const Value t235383 = sc_99390; ({ const Value t235384[] = {i_99392, out10_99391, p_99397, Value((-7.15)), get(p_99397, NM(542), SITE(146741))}; invoke(t235383, NM(875), SITE(146742), t235384, uint32_t(5)); }); });
return undefined;
}
// nevada 140548
Value w16875(const Call& c) { (void)c;     Value R6_100100 = c[0]; 
return (truthy(get(R6_100100, NM(1657), SITE(147858))) ? ({ Arr* t236770 = array(3); t236770->push(listed({Value(3600.0), Value(2360.0), Value(215.0), Value(0.4), Value(2900.0)})); spread(t236770, (truthy(({ const bool t236771 = less(get(R6_100100, NM(1657), SITE(147854)), Value(1800.0), 2); t236771 ? Value(t236771) : get(R6_100100, NM(366), SITE(147855)); })) ? listed({listed({Value(1800.0), Value(1248.0), Value(195.0), Value(0.6), Value(1500.0)})}) : Value(array()))); spread(t236770, (truthy(({ const bool t236772 = less(get(R6_100100, NM(1657), SITE(147856)), Value(900.0), 2); t236772 ? Value(t236772) : get(R6_100100, NM(366), SITE(147857)); })) ? listed({listed({Value(900.0), Value(960.0), Value(150.0), Value(1.0), Value(800.0)})}) : Value(array()))); Value{t236770}; }) : null);
}
// under 140946
Value w16915(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100203 = c[0]; Value z_100204 = c[1]; Value side8_100205 = c[2]; Value h4_100206 = c[3]; 
Value b_100207 = ({ const bool t237080 = less(z_100204, Value(60.0), 0); !t237080 ? Value(t237080) : ({ const Value t237079[] = {get(self, NM(4), SITE(148129)), X_100203}; call(G.at12_4188, undefined, t237079, uint32_t(2)); }); }); Value v_100208 = (((less(z_100204, Value(53.0), 0) && !truthy(get(self, NM(606), SITE(148132)))) && !truthy(get(get(get(self, NM(4), SITE(148133)), NM(104), SITE(148134)), NM(64), SITE(148135)))) ? ({ const Value t237081 = get(self, NM(104), SITE(148130)); ({ const Value t237082[] = {X_100203, z_100204, side8_100205}; invoke(t237081, NM(599), SITE(148131), t237082, uint32_t(3)); }); }) : Value(0.0));
if ((!truthy(b_100207) && !less(v_100208, Value(0.02), 1))) {
return h4_100206;
}
Value H7_100209 = ({ const Value t237083 = get(self, NM(4), SITE(148136)); ({ const Value t237084[] = {X_100203}; invoke(t237083, NM(42), SITE(148137), t237084, uint32_t(1)); }); });
if (less(z_100204, Value(53.0), 0)) {
(void)(h4_100206 = Value(({ Value t237096 = ({ const Value t237085[] = {Value((num(H7_100209) - 0.06)), ({ Value t237092 = (less(side8_100205, Value(0.0), 0) ? ({ const Value t237086 = self; ({ const Value t237087[] = {X_100203, Value(53.0)}; invoke(t237086, NM(3463), SITE(148138), t237087, uint32_t(2)); }); }) : ({ const Value t237088 = self; ({ const Value t237089[] = {X_100203, Value(53.0)}; invoke(t237088, NM(3464), SITE(148139), t237089, uint32_t(2)); }); })); add(t237092, ({ const Value t237090 = get(self, NM(104), SITE(148140)); ({ const Value t237091[] = {X_100203, Value(53.0), side8_100205}; invoke(t237090, NM(599), SITE(148141), t237091, uint32_t(3)); }); })); }), ({ const Value t237093[] = {Value(((num(z_100204) - 45.0) / 8.0))}; call(G.clamp4_264, undefined, t237093, uint32_t(1)); })}; call(G.mix3_265, undefined, t237085, uint32_t(3)); }); (num(t237096) - num((truthy(b_100207) ? ({ const Value t237094 = get(self, NM(104), SITE(148142)); ({ const Value t237095[] = {X_100203, z_100204, side8_100205}; invoke(t237094, NM(599), SITE(148143), t237095, uint32_t(3)); }); }) : v_100208))); })));
}
if (!truthy(b_100207)) {
return h4_100206;
}
return Value(({ Value t237102 = h4_100206; Jmin(num(t237102), ({ double t237101 = (num(H7_100209) - ({ Value t237097 = get(self, NM(4), SITE(148144)); f4070(t237097, get(self, NM(104), SITE(148145)), X_100203, z_100204, side8_100205); })); (t237101 + (1.25 * Jmax(0.0, ((num(z_100204) - num((less(side8_100205, Value(0.0), 0) ? ({ const Value t237098[] = {({ const Value t237099 = get(self, NM(4), SITE(148146)); ({ const Value t237100[] = {X_100203}; invoke(t237099, NM(497), SITE(148147), t237100, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t237098, uint32_t(1)); }) : Value(35.6)))) - 3.5)))); })); }));
}
// yields 141103
Value w16938(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100329 = c[0]; Value side8_100330 = c[1]; Value o_100331 = c[2]; Value h4_100332 = c[3]; Value t237324 = c[4]; if (t237324.undef()) t237324 = Value(std::fabs(num(({ const Value t237325[] = {p_100329, Value((num(side8_100330) * num(o_100331)))}; call(G.bow2_4151, undefined, t237325, uint32_t(2)); })))); Value r4_100333 = t237324; 
if (truthy(({ const bool t237326 = (less(o_100331, Value(500.0), 0) || less(r4_100333, Value(450.0), 0)); t237326 ? Value(t237326) : get(get(self, NM(4), SITE(148297)), NM(482), SITE(148298)); }))) {
return h4_100332;
}
if (truthy(get(p_100329, NM(1855), SITE(148299)))) {
return h4_100332;
}
const Value t237329 = listOf(({ const Value t237327 = get(self, NM(174), SITE(148300)); ({ const Value t237328[] = {get(p_100329, NM(103), SITE(148301)), Value((num(side8_100330) * num(r4_100333)))}; invoke(t237327, NM(1044), SITE(148302), t237328, uint32_t(2)); }); })); Value x_100334 = element(t237329, 0.0); Value z_100335 = element(t237329, 2.0); double i0_100336 = Jmax(0.0, std::ceil(({ double t237331 = ({ Value t237330 = get(p_100329, NM(103), SITE(148303)); (num(t237330) - G.REACH9_4686); }); (t237331 / G.KNOT_4134); }))); double i1_100337 = std::floor(({ Value t237333 = ({ Value t237332 = get(p_100329, NM(103), SITE(148304)); add(t237332, Value(G.REACH9_4686)); }); (num(t237333) / G.KNOT_4134); }));
double u_100338 = 0.0; double at19_100339 = 0.0; double near15_100340 = 1000000000.0;
{ double i_100347 = i0_100336;
for (; (i_100347 <= i1_100337); (i_100347 = (i_100347 + 1.0))) {
{
Value q3_100348 = ({ const Value t237335 = get(self, NM(174), SITE(148305)); ({ const Value t237336[] = {Value(i_100347)}; invoke(t237335, NM(1854), SITE(148306), t237336, uint32_t(1)); }); }); double d_100349 = ({ double t237337 = (num(element(q3_100348, 0.0)) - num(x_100334)); Jhypot(t237337, (num(element(q3_100348, 1.0)) - num(z_100335))); });
if (less(Value(d_100349), r4_100333, 1)) {
continue;
}
double v_100350 = ({ Value t237343 = ({ const Value t237338[] = {Value(((num(r4_100333) - d_100349) / num(r4_100333))), Value(0.02), Value(0.25)}; call(G.ease_267, undefined, t237338, uint32_t(3)); }); (num(t237343) * num(({ const Value t237339[] = {Value(({ double t237342 = G.REACH9_4686; (t237342 - std::fabs(({ double t237341 = ({ double t237340 = i_100347; (t237340 * G.KNOT_4134); }); (t237341 - num(get(p_100329, NM(103), SITE(148307)))); }))); })), Value(0.0), Value(900.0)}; call(G.ease_267, undefined, t237339, uint32_t(3)); }))); });
if (((v_100350 > u_100338) || ((v_100350 == u_100338) && (d_100349 < near15_100340)))) {
{
(void)(u_100338 = v_100350);
(void)(at19_100339 = ({ double t237344 = i_100347; (t237344 * G.KNOT_4134); }));
(void)(near15_100340 = d_100349);
}
}
}
} }
if ((u_100338 <= 0.0)) {
return h4_100332;
}
const Value t237347 = listOf(({ const Value t237345 = get(self, NM(174), SITE(148308)); ({ const Value t237346[] = {x_100334, z_100335, Value(at19_100339)}; invoke(t237345, NM(432), SITE(148309), t237346, uint32_t(3)); }); })); Value s2_100341 = element(t237347, 0.0); Value l_100342 = element(t237347, 1.0); Value q2_100343 = ({ const Value t237348 = self; ({ const Value t237349[] = {s2_100341, G.EMPTY_4688}; invoke(t237348, NM(178), SITE(148310), t237349, uint32_t(2)); }); }); double k_100344 = (less(l_100342, Value(0.0), 0) ? (-1.0) : 1.0); double e_100345 = (k_100344 * Jmin(std::fabs(num(({ const Value t237350[] = {q2_100343, l_100342}; call(G.unbow_4153, undefined, t237350, uint32_t(2)); }))), 4000.0)); double g_100346 = (({ Value t237356 = get(q2_100343, NM(542), SITE(148311)); Jmin(num(t237356), num(({ const Value t237351 = self; ({ const Value t237352[] = {({ Obj* t237353 = object(2); copyInto(t237353, q2_100343); t237353->put(NM(103), s2_100341); Value{t237353}; }), Value(k_100344), Value(std::fabs(e_100345)), ({ const Value t237354 = self; ({ const Value t237355[] = {q2_100343, Value(e_100345)}; invoke(t237354, NM(1807), SITE(148312), t237355, uint32_t(2)); }); })}; invoke(t237351, NM(3472), SITE(148313), t237352, uint32_t(4)); }); }))); }) - 25.0);
return (less(h4_100332, Value(g_100346), 1) ? ({ const Value t237357[] = {h4_100332, Value(g_100346), Value(u_100338)}; call(G.mix3_265, undefined, t237357, uint32_t(3)); }) : h4_100332);
}
// eased 141216
Value w16952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!truthy(get(self, NM(606), SITE(148438))) && !truthy(get(get(self, NM(4), SITE(148439)), NM(482), SITE(148440)))));
}
// sheet 141323
Value w16963(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100520 = c[0]; Value side8_100521 = c[1]; Value o_100522 = c[2]; Value X_100523 = c[3]; 
double d_100524 = (num(o_100522) - num((less(side8_100521, Value(0.0), 0) ? get(p_100520, NM(1784), SITE(148594)) : get(p_100520, NM(1785), SITE(148595))))); double k_100525 = std::floor((num(X_100523) / G.PIECE_4679)); Value D11_100526 = ({ const Value t237682 = self; ({ const Value t237683[] = {Value(k_100525)}; invoke(t237682, NM(3476), SITE(148596), t237683, uint32_t(1)); }); }); double N8_100527 = (num(lengthOf(D11_100526, SITE(148597))) - 1.0);
if (((d_100524 <= 0.0) || less(Value(d_100524), element(D11_100526, N8_100527), 3))) {
{
Value q2_100547 = (equal(X_100523, get(p_100520, NM(103), SITE(148598))) ? p_100520 : ({ Obj* t237684 = object(2); copyInto(t237684, p_100520); t237684->put(NM(103), X_100523); Value{t237684}; }));
return ({ const Value t237685 = self; ({ const Value t237686[] = {q2_100547, side8_100521, o_100522, ({ const Value t237687 = self; ({ const Value t237688[] = {p_100520, Value((num(side8_100521) * num(o_100522)))}; invoke(t237687, NM(1807), SITE(148599), t237688, uint32_t(2)); }); })}; invoke(t237685, NM(989), SITE(148600), t237686, uint32_t(4)); }); });
}
}
Value l_100528 = ({ const Value t237689 = self; ({ const Value t237690[] = {Value(k_100525)}; invoke(t237689, NM(3478), SITE(148601), t237690, uint32_t(1)); }); });
double i_100529 = 0.0; double e_100530 = (num(lengthOf(l_100528, SITE(148602))) - 1.0);
while ((({ double t237691 = e_100530; (t237691 - i_100529); }) > 1.0)) {
{
double m3_100548 = double(i32(({ double t237692 = i_100529; (t237692 + e_100530); })) >> (u32(1.0) & 31));
if (less(get(element(l_100528, m3_100548), NM(103), SITE(148603)), X_100523, 2)) {
(void)(i_100529 = m3_100548);
} else {
(void)(e_100530 = m3_100548);
}
}
}
Box* A3_100531 = box(element(l_100528, i_100529)); Box* B14_100532 = box(element(l_100528, (i_100529 + 1.0)));
double n3_100533 = (less(side8_100521, Value(0.0), 0) ? 0.0 : 1.0); Value wide4_100534 = ({ const Value t237695 = ({ const Value t237693 = get(A3_100531->v, NM(319), SITE(148604)); truthy(t237693) ? t237693 : get(B14_100532->v, NM(319), SITE(148605)); }); !truthy(t237695) ? t237695 : Value(less(Value(d_100524), element(D11_100526, ({ const Value t237694[] = {D11_100526}; call(G.outer_4689, undefined, t237694, uint32_t(1)); })), 1)); });
if (truthy(wide4_100534)) {
{
(void)(A3_100531->v = ({ const Value t237696 = get(A3_100531->v, NM(319), SITE(148606)); truthy(t237696) ? t237696 : A3_100531->v; }));
(void)(B14_100532->v = ({ const Value t237697 = get(B14_100532->v, NM(320), SITE(148607)); truthy(t237697) ? t237697 : B14_100532->v; }));
}
}
Value u_100535 = ({ const Value t237698[] = {Value(({ double t237700 = (num(X_100523) - num(get(A3_100531->v, NM(103), SITE(148608)))); (t237700 / ({ Value t237699 = get(B14_100532->v, NM(103), SITE(148609)); (num(t237699) - num(get(A3_100531->v, NM(103), SITE(148610)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t237698, uint32_t(3)); }); double r4_100536 = std::fabs(num(({ const Value t237701[] = {p_100520, Value((num(side8_100521) * num(o_100522)))}; call(G.bow2_4151, undefined, t237701, uint32_t(2)); }))); Value at19_100537 = Value(function(w16964, "at19", 1, {Value(reinterpret_cast<uint64_t>(A3_100531), 0), side8_100521, Value(reinterpret_cast<uint64_t>(B14_100532), 0), Value(n3_100533), u_100535, self}, 2));
double j_100538 = (N8_100527 - 1.0);
while (((j_100538 > 0.0) && less(element(D11_100526, j_100538), Value(d_100524), 1))) {
(j_100538 = (j_100538 - 1.0));
}
while (((j_100538 > 0.0) && less(({ const Value t237702[] = {Value(j_100538)}; call(at19_100537, undefined, t237702, uint32_t(1)); }), Value(r4_100536), 1))) {
(j_100538 = (j_100538 - 1.0));
}
while (((j_100538 < (N8_100527 - 1.0)) && less(({ const Value t237703[] = {Value((j_100538 + 1.0))}; call(at19_100537, undefined, t237703, uint32_t(1)); }), Value(r4_100536), 0))) {
(j_100538 = (j_100538 + 1.0));
}
Value r0_100539 = ({ const Value t237704[] = {Value(j_100538)}; call(at19_100537, undefined, t237704, uint32_t(1)); }); Value r12_100540 = ({ const Value t237705[] = {Value((j_100538 + 1.0))}; call(at19_100537, undefined, t237705, uint32_t(1)); }); Value v_100541 = (((num(r12_100540) - num(r0_100539)) > 0.01) ? ({ const Value t237706[] = {Value(({ double t237707 = (r4_100536 - num(r0_100539)); (t237707 / (num(r12_100540) - num(r0_100539))); })), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t237706, uint32_t(3)); }) : Value(0.0)); Value a2_100542 = ({ Value t237708 = element(get(A3_100531->v, NM(140), SITE(148611)), n3_100533); element(t237708, j_100538); }); Value c2_100543 = ({ Value t237709 = element(get(B14_100532->v, NM(140), SITE(148612)), n3_100533); element(t237709, (j_100538 + 1.0)); }); Value f3_100544 = ({ Value t237710 = element(get(A3_100531->v, NM(140), SITE(148613)), n3_100533); element(t237710, (j_100538 + 1.0)); }); Value b_100545 = ({ Value t237711 = element(get(B14_100532->v, NM(140), SITE(148614)), n3_100533); element(t237711, j_100538); });
Value C7_100546 = get(self, NM(1726), SITE(148615));
(void)({ const Value t237712 = A3_100531->v; set(C7_100546, NM(60), t237712, SITE(148616)); t237712; });
(void)({ const Value t237713 = B14_100532->v; set(C7_100546, NM(129), t237713, SITE(148617)); t237713; });
(void)({ const double t237714 = j_100538; set(C7_100546, NM(632), Value(t237714), SITE(148618)); t237714; });
(void)({ const Value t237715 = u_100535; set(C7_100546, NM(125), t237715, SITE(148619)); t237715; });
(void)({ const Value t237716 = v_100541; set(C7_100546, NM(296), t237716, SITE(148620)); t237716; });
if (truthy(({ const Value t237719 = wide4_100534; !truthy(t237719) ? t237719 : Value(({ double t237718 = j_100538; equal(Value(t237718), ({ const Value t237717[] = {D11_100526}; call(G.outer_4689, undefined, t237717, uint32_t(1)); })); })); }))) {
{
double m3_100550 = ({ double t237727 = ({ Value t237725 = get(element(l_100528, double(i32(num(({ Value t237724 = ({ const Value t237720 = l_100528; ({ const Value t237721[] = {A3_100531->v}; invoke(t237720, NM(229), SITE(148621), t237721, uint32_t(1)); }); }); add(t237724, ({ const Value t237722 = l_100528; ({ const Value t237723[] = {B14_100532->v}; invoke(t237722, NM(229), SITE(148622), t237723, uint32_t(1)); }); })); }))) >> (u32(1.0) & 31))), NM(103), SITE(148623)); (num(t237725) - num(get(A3_100531->v, NM(103), SITE(148624)))); }); (t237727 / ({ Value t237726 = get(B14_100532->v, NM(103), SITE(148625)); (num(t237726) - num(get(A3_100531->v, NM(103), SITE(148626)))); })); });
if (less(u_100535, Value((m3_100550 * (1.0 - num(v_100541)))), 2)) {
return ({ Value t237728 = add(a2_100542, Value((num(v_100541) * (num(f3_100544) - num(a2_100542))))); add(t237728, Value((num(u_100535) * (num(b_100545) - num(a2_100542))))); });
}
if (less(u_100535, Value((m3_100550 + ((1.0 - m3_100550) * num(v_100541)))), 3)) {
return Value(({ Value t237730 = add(b_100545, Value((num(v_100541) * (num(c2_100543) - num(b_100545))))); (num(t237730) - ({ double t237729 = (1.0 - num(u_100535)); (t237729 * (num(b_100545) - num(a2_100542))); })); }));
}
double w_100551 = (num(u_100535) - ((1.0 - num(v_100541)) * m3_100550));
return Value(({ double t237734 = ({ double t237733 = ({ double t237732 = (1.0 - num(v_100541)); (t237732 * num(({ const Value t237731[] = {a2_100542, b_100545, Value(m3_100550)}; call(G.mix3_265, undefined, t237731, uint32_t(3)); }))); }); (t237733 + (w_100551 * num(c2_100543))); }); (t237734 + ((num(v_100541) - w_100551) * num(f3_100544))); }));
}
}
return (less(side8_100521, Value(0.0), 1) ? (less(v_100541, u_100535, 1) ? ({ Value t237735 = add(a2_100542, Value((num(v_100541) * (num(f3_100544) - num(a2_100542))))); add(t237735, Value((num(u_100535) * (num(c2_100543) - num(f3_100544))))); }) : ({ Value t237736 = add(a2_100542, Value((num(u_100535) * (num(b_100545) - num(a2_100542))))); add(t237736, Value((num(v_100541) * (num(c2_100543) - num(b_100545))))); })) : (less(add(u_100535, v_100541), Value(1.0), 0) ? ({ Value t237737 = add(a2_100542, Value((num(u_100535) * (num(b_100545) - num(a2_100542))))); add(t237737, Value((num(v_100541) * (num(f3_100544) - num(a2_100542))))); }) : ({ Value t237740 = add(c2_100543, Value(({ double t237738 = (1.0 - num(u_100535)); (t237738 * (num(f3_100544) - num(c2_100543))); }))); add(t237740, Value(({ double t237739 = (1.0 - num(v_100541)); (t237739 * (num(b_100545) - num(c2_100543))); }))); })));
}
// inBri 141516
Value f16994(double s2_100758, Value bri_100732) { 
return ({ const Value t238477 = bri_100732; ({ const Value t238478[] = {Value(function(w16995, "", 1, {Value(s2_100758)}, 2))}; invoke(t238477, NM(208), SITE(149255), t238478, uint32_t(1)); }); });
}
// signal 142120
Value w17105(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_101256 = c[0]; Value i_101257 = c[1]; Value at19_101258 = c[2]; Value out10_101259 = c[3]; 
Value p_101260 = ({ const Value t239215 = self; ({ const Value t239216[] = {Value((num(get(i_101257, NM(103), SITE(149906))) - 1.0)), out10_101259}; invoke(t239215, NM(178), SITE(149907), t239216, uint32_t(2)); }); });
for (Walk t239217(listed({listed({add(({ Value t239219 = get(p_101260, NM(1785), SITE(149908)); add(t239219, Value(G.KERB2_1978)); }), Value(0.07)), Value(1.0)}), listed({Value((({ double t239220 = (-num(get(p_101260, NM(1784), SITE(149909)))); (t239220 - G.KERB2_1978); }) - 0.07)), Value((-1.0))})})); t239217.next();) { const Value t239218 = listOf(t239217.now()); Value o_101261 = element(t239218, 0.0); Value dir_101262 = element(t239218, 1.0);
{
(void)({ const Value t239221 = self; ({ const Value t239222[] = {L5_101256, p_101260, at19_101258, o_101261, Value(0.14), Value(5.4), Value(0.14), G.DARK13_4702}; invoke(t239221, NM(1097), SITE(149910), t239222, uint32_t(8)); }); });
(void)({ const Value t239223 = self; ({ const Value t239224[] = {L5_101256, p_101260, at19_101258, Value((num(o_101261) - (Jsign(num(o_101261)) * 1.6))), Value(3.3), Value(0.12), Value(0.12), G.DARK13_4702, Value(5.3)}; invoke(t239223, NM(1097), SITE(149911), t239224, uint32_t(9)); }); });
(void)({ const Value t239225 = self; ({ const Value t239226[] = {L5_101256, p_101260, at19_101258, Value((num(o_101261) - (Jsign(num(o_101261)) * 2.9))), Value(0.42), Value(1.15), Value(0.3), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(4.7)}; invoke(t239225, NM(1097), SITE(149912), t239226, uint32_t(9)); }); });
if (less(dir_101262, Value(0.0), 1)) {
(void)({ const Value t239229 = ({ const Value t239228 = out10_101259; Value t239227 = get(t239228, NM(3501), SITE(149913)); if (!truthy(t239227)) { t239227 = Value(array()); set(t239228, NM(3501), t239227, SITE(149914)); } t239227; }); ({ const Value t239230[] = {made(SHAPE(2327), {i_101257, listed({({ const Value t239231[] = {p_101260, Value((num(o_101261) - 2.9)), add(get(p_101260, NM(542), SITE(149915)), Value(5.6))}; call(at19_101258, undefined, t239231, uint32_t(3)); }), ({ const Value t239232[] = {p_101260, Value((num(o_101261) - 2.9)), add(get(p_101260, NM(542), SITE(149916)), Value(5.27))}; call(at19_101258, undefined, t239232, uint32_t(3)); }), ({ const Value t239233[] = {p_101260, Value((num(o_101261) - 2.9)), add(get(p_101260, NM(542), SITE(149917)), Value(4.94))}; call(at19_101258, undefined, t239233, uint32_t(3)); })})})}; invoke(t239229, NM(2), SITE(149918), t239230, uint32_t(1)); }); });
}
}
}
return undefined;
}
// w 142225
double f17130(Value X_101379, Value q2_101373) { Globals& G = *now_; 
return ({ Value t239437 = get(G.BAY_1969, NM(62), SITE(150084)); (num(t239437) * ({ Value t239436 = ({ const Value t239432[] = {X_101379, get(q2_101373, NM(60), SITE(150085)), ({ Value t239433 = get(q2_101373, NM(60), SITE(150086)); add(t239433, get(G.BAY_1969, NM(617), SITE(150087))); })}; call(G.ease_267, undefined, t239432, uint32_t(3)); }); Jmin(num(t239436), (1.0 - num(({ const Value t239434[] = {X_101379, Value(({ Value t239435 = get(q2_101373, NM(129), SITE(150088)); (num(t239435) - num(get(G.BAY_1969, NM(617), SITE(150089)))); })), get(q2_101373, NM(129), SITE(150090))}; call(G.ease_267, undefined, t239434, uint32_t(3)); })))); })); });
}
// drape 142853
Value w17207(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101918 = c[0]; Value out10_101919 = c[1]; Value p_101920 = c[2]; Value ground8_101921 = c[3]; Value flip4_101922 = c[4]; 
Value c2_101923 = get(i_101918, NM(1820), SITE(151495)); Value q2_101924 = get(i_101918, NM(806), SITE(151496)); Value w_101925 = get(self, NM(4), SITE(151497)); Value n3_101926 = ({ const Value t240644[] = {Value(std::ceil(({ double t240646 = ({ Value t240645 = get(c2_101923, NM(322), SITE(151498)); (num(t240645) - num(get(c2_101923, NM(321), SITE(151499)))); }); (t240646 / (truthy(get(i_101918, NM(212), SITE(151500))) ? 0.9 : 1.6)); }))), Value(2.0), Value(64.0)}; call(G.clamp4_264, undefined, t240644, uint32_t(3)); }); Value r0_101927 = ({ const Value t240647[] = {p_101920, get(i_101918, NM(677), SITE(151501))}; call(G.square_4149, undefined, t240647, uint32_t(2)); }); Value l0_101928 = ({ const Value t240648[] = {p_101920, get(i_101918, NM(677), SITE(151502))}; call(G.bow2_4151, undefined, t240648, uint32_t(2)); }); Value V5_101929 = Value(array()); Value at19_101930 = Value(function(w17208, "at19", 1, {n3_101926, c2_101923, r0_101927, l0_101928, q2_101924, flip4_101922, out10_101919, i_101918, ground8_101921, w_101925, self}, 2));
Value a2_101931 = ({ const Value t240649[] = {Value(0.0)}; call(at19_101930, undefined, t240649, uint32_t(1)); });
Value first4_101932 = a2_101931;
{ double e_101939 = 1.0;
for (; less(Value(e_101939), n3_101926, 2); (e_101939 = (e_101939 + 1.0))) {
{
Value b_101940 = ({ const Value t240651[] = {Value(e_101939)}; call(at19_101930, undefined, t240651, uint32_t(1)); });
(void)({ const Value t240652 = V5_101929; ({ const Value t240653[] = {element(a2_101931, 0.0), ({ Value t240654 = element(a2_101931, 1.0); add(t240654, get(c2_101923, NM(368), SITE(151503))); }), element(a2_101931, 2.0), element(a2_101931, 3.0), Value(1.0), element(b_101940, 0.0), ({ Value t240655 = element(b_101940, 1.0); add(t240655, get(c2_101923, NM(368), SITE(151504))); }), element(b_101940, 2.0), element(b_101940, 3.0), Value(1.0), element(b_101940, 0.0), ({ Value t240656 = element(b_101940, 1.0); add(t240656, get(c2_101923, NM(369), SITE(151505))); }), element(b_101940, 2.0), element(b_101940, 3.0), Value(0.0), element(a2_101931, 0.0), ({ Value t240657 = element(a2_101931, 1.0); add(t240657, get(c2_101923, NM(368), SITE(151506))); }), element(a2_101931, 2.0), element(a2_101931, 3.0), Value(1.0), element(b_101940, 0.0), ({ Value t240658 = element(b_101940, 1.0); add(t240658, get(c2_101923, NM(369), SITE(151507))); }), element(b_101940, 2.0), element(b_101940, 3.0), Value(0.0), element(a2_101931, 0.0), ({ Value t240659 = element(a2_101931, 1.0); add(t240659, get(c2_101923, NM(369), SITE(151508))); }), element(a2_101931, 2.0), element(a2_101931, 3.0), Value(0.0)}; invoke(t240652, NM(2), SITE(151509), t240653, uint32_t(30)); }); });
(void)(a2_101931 = b_101940);
}
} }
(void)({ const Value t240660 = self; ({ const Value t240661[] = {i_101918, out10_101919, p_101920, get(i_101918, NM(677), SITE(151510)), get(i_101918, NM(191), SITE(151511)), listed({element(first4_101932, 0.0), element(first4_101932, 2.0)}), listed({element(a2_101931, 0.0), element(a2_101931, 2.0)}), Value(0.0), Value((truthy(flip4_101922) ? 1.0 : 0.0)), Value((truthy(flip4_101922) ? 0.0 : 1.0))}; invoke(t240660, NM(3512), SITE(151512), t240661, uint32_t(10)); }); });
(void)({ const Value t240665 = ({ const Value t240662 = get(self, NM(522), SITE(151513)); ({ const Value t240663[] = {TX(2617), ({ const Value t240664[] = {V5_101929}; construct(global(NM(205), SITE(151514)), t240664, uint32_t(1)); })}; invoke(t240662, NM(1889), SITE(151515), t240663, uint32_t(2)); }); }); set(i_101918, NM(302), t240665, SITE(151516)); t240665; });
return undefined;
}
// pipe 143787
Value w17317(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_102583 = c[0]; Value y_102584 = c[1]; Value r4_102585 = c[2]; Value t242179 = c[3]; if (t242179.undef()) t242179 = r4_102585; Value ry_102586 = t242179; Value t242180 = c[4]; if (t242180.undef()) t242180 = Value(true); Value both2_102587 = t242180; 
Value F6_102589 = (truthy(both2_102587) ? TX(74) : TX(250));
(void)({ const Value t242181 = self; const Value t242182 = element(t242181, F6_102589); ({ const Value t242183[] = {f17318(r4_102585, ry_102586, x_102583, y_102584), TX(128)}; call(t242182, t242181, t242183, uint32_t(2)); }); });
(void)({ const Value t242184 = self; const Value t242185 = element(t242184, F6_102589); ({ const Value t242186[] = {({ double t242187 = (num(r4_102585) * 0.82); f17318(Value(t242187), Value((num(ry_102586) * 0.82)), x_102583, y_102584); }), TX(70)}; call(t242185, t242184, t242186, uint32_t(2)); }); });
(void)({ const Value t242188 = self; const Value t242189 = element(t242188, (truthy(both2_102587) ? TX(7381) : TX(2562))); ({ const Value t242190[] = {f17318(r4_102585, ry_102586, x_102583, y_102584), Value(0.4), TX(70), Value(0.8)}; call(t242189, t242188, t242190, uint32_t(4)); }); });
return undefined;
}
// stand7 145043
Value w17331(const Call& c) { (void)c;     Value h4_102618 = c[0]; Value low9_102619 = c[1]; 
Value y02_102620 = element(get(h4_102618, NM(688), SITE(153018)), 0.0); Value F6_102621 = ({ Value t242235 = get(h4_102618, NM(688), SITE(153019)); element(t242235, ({ double t242234 = (num(lengthOf(get(h4_102618, NM(688), SITE(153020)), SITE(153021))) - 1.0); Jmin(t242234, Jmax(0.0, Jround((num(get(h4_102618, NM(191), SITE(153022))) * 20.0)))); })); });
Value b_102623 = get(h4_102618, NM(158), SITE(153023)); Value a2_102624 = Value(0.3);
{ double i_102629 = 0.0;
for (; (i_102629 < 9.0); (i_102629 = (i_102629 + 1.0))) {
{
(void)(a2_102624 = ({ double t242239 = ({ double t242237 = Jmin(Jmax(0.15, f17332(0.37, b_102623, h4_102618, y02_102620)), 0.34); double t242238 = f17332(0.13, b_102623, h4_102618, y02_102620); Jmax(Jmax(t242237, t242238), ((0.15 * num(low9_102619)) + 0.02)); }); add(Value(t242239), get(h4_102618, NM(145), SITE(153024))); }));
(void)(b_102623 = Value(({ Value t242241 = get(h4_102618, NM(158), SITE(153025)); Jmin(num(t242241), (({ double t242240 = ((num(add(a2_102624, y02_102620)) - num(F6_102621)) / num(low9_102619)); (t242240 - num(get(h4_102618, NM(191), SITE(153026)))); }) - 0.05)); })));
}
} }
return listed({({ Value t242242 = get(h4_102618, NM(493), SITE(153027)); add(t242242, b_102623); }), add(y02_102620, a2_102624)});
}
// function 145144
Value w17365(const Call& c) { Globals& G = *now_; (void)c;   Box* u_102742 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value d_102746 = c.fn->held_()[1];  Value v_102749 = c[0]; 
return Value((num(v_102749) * num(({ const Value t242447[] = {u_102742->v, d_102746}; call(G.dot3_4759, undefined, t242447, uint32_t(2)); }))));
}
// air 145432
Value f17413(Value o_102934, Value F6_102932) { 
for (Keys t242724(F6_102932); t242724.next();) { Value k_102935 = t242724.now();
(void)({ const Value t242725 = element(F6_102932, k_102935); put(o_102934, k_102935, t242725); t242725; });
}
return o_102934;
}
Value w17413(const Call& c) { (void)c; const Value F6_102932 = c.fn->held_()[0]; return Value(f17413(c[0], F6_102932)); }
// function 145620
Value w17433(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_102992 = c[0]; 
(void)({ const Value t242964 = global(NM(2498), SITE(153646)); ({ const Value t242965[] = {TX(13949), get(e_102992, NM(2817), SITE(153647))}; invoke(t242964, NM(32), SITE(153648), t242965, uint32_t(2)); }); });
(void)({ const Value t242966 = self; invoke(t242966, NM(715), SITE(153649), nullptr, uint32_t(0)); });
return undefined;
}
// function 146017
Value w17478(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K2_103097 = c.fn->held_()[0]; const Value p_103127 = c.fn->held_()[1]; const Value b_103126 = c.fn->held_()[2]; const Value id_103132 = c.fn->held_()[3]; const Value g_103124 = c.fn->held_()[4];   
return ({ const Value t243464 = K2_103097; ({ const Value t243465[] = {get(p_103127, NM(152), SITE(154110)), get(b_103126, NM(477), SITE(154111)), get(b_103126, NM(493), SITE(154112)), ({ Obj* t243466 = object(2); copyInto(t243466, get(p_103127, NM(171), SITE(154113))); t243466->put(NM(370), ({ const Value t243473 = ({ Value t243468; t243468 = ({ const Value t243471 = ({ const Value t243469 = get(self, NM(806), SITE(154114)); ({ const Value t243470[] = {id_103132}; invoke(t243469, NM(75), SITE(154115), t243470, uint32_t(1)); }); }); if (t243471.none()) goto L243467; get(t243471, NM(428), SITE(154116)); }); L243467: t243468; }); truthy(t243473) ? t243473 : Value(({ double t243472 = (less(get(g_103124, NM(123), SITE(154117)), Value(0.0), 1) ? 1.0 : (-1.0)); (t243472 * ((Jmod(num(get(b_103126, NM(632), SITE(154118))), 4.0) == 3.0) ? (-1.0) : 1.0)); })); })); Value{t243466}; })}; invoke(t243464, NM(1152), SITE(154119), t243465, uint32_t(4)); }); });
}
// function 146144
Value w17495(const Call& c) { (void)c;     Value d_103215 = c[0]; 
return listed({d_103215, Value(false)});
}
// wagon 146174
Value w17498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_103258 = c[0]; Value f3_103259 = c[1]; Value r4_103260 = c[2]; Value e_103261 = c[3]; Value j_103262 = c[4]; Value m3_103263 = c[5]; 
Value L5_103264 = get(self, NM(207), SITE(154287)); Value d_103265 = listed({Value(({ Value t243666 = element(f3_103259, 0.0); (num(t243666) - num(element(r4_103260, 0.0))); })), Value(({ Value t243667 = element(f3_103259, 1.0); (num(t243667) - num(element(r4_103260, 1.0))); })), Value(({ Value t243668 = element(f3_103259, 2.0); (num(t243668) - num(element(r4_103260, 2.0))); }))}); double len3_103266 = ({ const double t243670 = ({ Value t243669 = element(d_103265, 0.0); Jhypot(num(t243669), num(element(d_103265, 2.0))); }); truthy(t243670) ? t243670 : 1.0; }); Value U2_103267 = ({ const Value t243671 = d_103265; ({ const Value t243672[] = {Value(function(w17499, "", 1, {Value(len3_103266)}, 2))}; invoke(t243671, NM(16), SITE(154288), t243672, uint32_t(1)); }); }); Value V5_103268 = listed({Value((-num(element(U2_103267, 2.0)))), Value(0.0), element(U2_103267, 0.0)}); Value C7_103269 = ({ const Value t243673 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t243674[] = {Value(function(w17500, "", 1, {f3_103259, r4_103260}, 2))}; invoke(t243673, NM(16), SITE(154289), t243674, uint32_t(1)); }); }); double h4_103270 = (len3_103266 / 2.0); double near15_103272 = ((({ double t243677 = ({ Value t243675 = element(C7_103269, 0.0); (num(t243675) * num(element(V5_103268, 0.0))); }); (t243677 + ({ Value t243676 = element(C7_103269, 2.0); (num(t243676) * num(element(V5_103268, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); Value PANE4_103273 = get(self, NM(2939), SITE(154290)); double back6_103274 = ((({ double t243680 = ({ Value t243678 = element(C7_103269, 0.0); (num(t243678) * num(element(U2_103267, 0.0))); }); (t243680 + ({ Value t243679 = element(C7_103269, 2.0); (num(t243679) * num(element(U2_103267, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value W9_103275 = get(S44_103258, NM(4), SITE(154291)); bool tram2_103276 = equal(S44_103258, G.TRAM_4814); Value body3_103277 = (tram2_103276 ? listed({Value(220.0), Value(222.0), Value(218.0)}) : listed({Value(226.0), Value(230.0), Value(230.0)})); Value band7_103278 = (tram2_103276 ? (truthy(j_103262) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)})) : listed({Value(96.0), Value(150.0), Value(170.0)})); Value k_103279 = add(Value(3.0), m3_103263); bool far8_103280 = (({ Value t243681 = element(C7_103269, 0.0); Jhypot(num(t243681), num(element(C7_103269, 2.0))); }) > 420.0);
double end2_103282 = (equal(e_103261, Value(0.0)) ? 1.0 : (equal(e_103261, Value((num(get(S44_103258, NM(126), SITE(154292))) - 1.0))) ? (-1.0) : 0.0)); double y2_103283 = (num(get(S44_103258, NM(369), SITE(154293))) - 0.55);
(void)f17502((-h4_103270), h4_103270, get(S44_103258, NM(368), SITE(154294)), Value(y2_103283), body3_103277, undefined, MISSING, k_103279, L5_103264, near15_103272, W9_103275, C7_103269, U2_103267, V5_103268);
(void)({ const Value t243682 = L5_103264; ({ const Value t243683[] = {f17501((-h4_103270), Value(y2_103283), Value((near15_103272 * num(W9_103275))), C7_103269, U2_103267, V5_103268), f17501(h4_103270, Value(y2_103283), Value((near15_103272 * num(W9_103275))), C7_103269, U2_103267, V5_103268), ({ Value t243684 = get(S44_103258, NM(369), SITE(154295)); f17501(h4_103270, t243684, Value(((near15_103272 * num(W9_103275)) * 0.72)), C7_103269, U2_103267, V5_103268); }), ({ Value t243685 = get(S44_103258, NM(369), SITE(154296)); f17501((-h4_103270), t243685, Value(((near15_103272 * num(W9_103275)) * 0.72)), C7_103269, U2_103267, V5_103268); }), ({ const Value t243686[] = {body3_103277, Value(1.05)}; call(G.sh3_4812, undefined, t243686, uint32_t(2)); }), k_103279}; invoke(t243682, NM(1749), SITE(154297), t243683, uint32_t(6)); }); });
(void)({ const Value t243687 = L5_103264; ({ const Value t243688[] = {({ Value t243689 = get(S44_103258, NM(369), SITE(154298)); f17501((-h4_103270), t243689, Value(((-num(W9_103275)) * 0.72)), C7_103269, U2_103267, V5_103268); }), ({ Value t243690 = get(S44_103258, NM(369), SITE(154299)); f17501(h4_103270, t243690, Value(((-num(W9_103275)) * 0.72)), C7_103269, U2_103267, V5_103268); }), ({ Value t243691 = get(S44_103258, NM(369), SITE(154300)); f17501(h4_103270, t243691, Value((num(W9_103275) * 0.72)), C7_103269, U2_103267, V5_103268); }), ({ Value t243692 = get(S44_103258, NM(369), SITE(154301)); f17501((-h4_103270), t243692, Value((num(W9_103275) * 0.72)), C7_103269, U2_103267, V5_103268); }), ({ const Value t243693[] = {body3_103277, Value(0.92)}; call(G.sh3_4812, undefined, t243693, uint32_t(2)); }), k_103279}; invoke(t243687, NM(1749), SITE(154302), t243688, uint32_t(6)); }); });
(void)({ Value t243694 = add(get(S44_103258, NM(368), SITE(154303)), Value(0.1)); f17502((-h4_103270), h4_103270, t243694, add(get(S44_103258, NM(368), SITE(154304)), Value(0.62)), band7_103278, k_103279, 0.015, k_103279, L5_103264, near15_103272, W9_103275, C7_103269, U2_103267, V5_103268); });
Value y02_103284 = add(get(S44_103258, NM(368), SITE(154305)), Value(1.0)); double y12_103285 = (y2_103283 - 0.08);
if (far8_103280) {
(void)f17502(((-h4_103270) + 0.5), (h4_103270 - 0.5), y02_103284, Value(y12_103285), PANE4_103273, Value(2.0), 0.015, k_103279, L5_103264, near15_103272, W9_103275, C7_103269, U2_103267, V5_103268);
} else {
{ double u_103300 = ((-h4_103270) + 0.5);
for (; ((u_103300 + 1.5) < h4_103270); (void)(u_103300 = (u_103300 + 1.75))) {
(void)({ double t243696 = u_103300; f17502(t243696, Jmin((h4_103270 - 0.4), (u_103300 + 1.55)), y02_103284, Value(y12_103285), PANE4_103273, Value(2.0), 0.015, k_103279, L5_103264, near15_103272, W9_103275, C7_103269, U2_103267, V5_103268); });
} }
}
double g_103286 = (back6_103274 * h4_103270);
(void)({ Value t243698 = get(S44_103258, NM(368), SITE(154306)); f17503(t243698, Value(y2_103283), W9_103275, W9_103275, ({ const Value t243697[] = {body3_103277, Value(0.86)}; call(G.sh3_4812, undefined, t243697, uint32_t(2)); }), k_103279, MISSING, L5_103264, g_103286, back6_103274, C7_103269, U2_103267, V5_103268); });
(void)({ Value t243700 = get(S44_103258, NM(369), SITE(154307)); double t243701 = (num(W9_103275) * 0.72); f17503(Value(y2_103283), t243700, W9_103275, Value(t243701), ({ const Value t243699[] = {body3_103277, Value(0.86)}; call(G.sh3_4812, undefined, t243699, uint32_t(2)); }), k_103279, MISSING, L5_103264, g_103286, back6_103274, C7_103269, U2_103267, V5_103268); });
if ((end2_103282 == back6_103274)) {
{
(void)({ Value t243703 = add(get(S44_103258, NM(368), SITE(154308)), Value(0.1)); Value t243704 = add(get(S44_103258, NM(368), SITE(154309)), Value(0.62)); f17503(t243703, t243704, W9_103275, W9_103275, ({ const Value t243702[] = {band7_103278, Value(0.86)}; call(G.sh3_4812, undefined, t243702, uint32_t(2)); }), k_103279, 0.015, L5_103264, g_103286, back6_103274, C7_103269, U2_103267, V5_103268); });
(void)({ Value t243705 = add(y02_103284, Value(0.1)); double t243706 = (num(W9_103275) * 0.82); double t243707 = (num(W9_103275) * 0.82); f17503(t243705, Value(y12_103285), Value(t243706), Value(t243707), listed({Value(70.0), Value(82.0), Value(92.0)}), k_103279, 0.015, L5_103264, g_103286, back6_103274, C7_103269, U2_103267, V5_103268); });
Value lit8_103308 = ((back6_103274 > 0.0) ? listed({Value(255.0), Value(250.0), Value(232.0)}) : listed({Value(255.0), Value(72.0), Value(58.0)}));
for (Walk t243708(listed({Value((-1.0)), Value(1.0)})); t243708.next();) { Value v_103309 = t243708.now();
{
(void)({ const Value t243709 = L5_103264; ({ const Value t243710[] = {({ Value t243711 = add(get(S44_103258, NM(368), SITE(154310)), Value(0.68)); f17501((g_103286 + (back6_103274 * 0.03)), t243711, Value(((num(v_103309) * num(W9_103275)) * 0.5)), C7_103269, U2_103267, V5_103268); }), ({ Value t243712 = add(get(S44_103258, NM(368), SITE(154311)), Value(0.68)); f17501((g_103286 + (back6_103274 * 0.03)), t243712, Value(((num(v_103309) * num(W9_103275)) * 0.82)), C7_103269, U2_103267, V5_103268); }), ({ Value t243713 = add(get(S44_103258, NM(368), SITE(154312)), Value(0.9)); f17501((g_103286 + (back6_103274 * 0.03)), t243713, Value(((num(v_103309) * num(W9_103275)) * 0.82)), C7_103269, U2_103267, V5_103268); }), ({ Value t243714 = add(get(S44_103258, NM(368), SITE(154313)), Value(0.9)); f17501((g_103286 + (back6_103274 * 0.03)), t243714, Value(((num(v_103309) * num(W9_103275)) * 0.5)), C7_103269, U2_103267, V5_103268); }), lit8_103308, Value(2.0)}; invoke(t243709, NM(1749), SITE(154314), t243710, uint32_t(6)); }); });
(void)({ const Value t243715 = get(self, NM(197), SITE(154315)); ({ const Value t243716[] = {listed({({ Value t243717 = add(get(S44_103258, NM(368), SITE(154316)), Value(0.79)); f17501((g_103286 + (back6_103274 * 0.06)), t243717, Value(((num(v_103309) * num(W9_103275)) * 0.66)), C7_103269, U2_103267, V5_103268); }), ({ const Value t243718 = lit8_103308; ({ const Value t243719[] = {Value(function(w17504, "", 1, {}, 2))}; invoke(t243718, NM(16), SITE(154317), t243719, uint32_t(1)); }); }), Value(((back6_103274 > 0.0) ? 0.8 : 0.45))})}; invoke(t243715, NM(2), SITE(154318), t243716, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// draw 148095
Value w17635(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_104216 = c[0]; 
Value g_104217 = get(gl_104216, NM(127), SITE(156361));
if (!truthy(get(self, NM(126), SITE(156362)))) {
return undefined;
}
(void)({ const Value t246090 = g_104217; ({ const Value t246091[] = {Value(false)}; invoke(t246090, NM(1827), SITE(156363), t246091, uint32_t(1)); }); });
(void)({ const Value t246092 = gl_104216; ({ const Value t246093[] = {TX(2575)}; invoke(t246092, NM(839), SITE(156364), t246093, uint32_t(1)); }); });
(void)({ const Value t246094 = g_104217; ({ const Value t246095[] = {element(get(get(get(get(gl_104216, NM(124), SITE(156365)), NM(211), SITE(156366)), NM(125), SITE(156367)), NM(81), SITE(156368)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t246094, NM(1828), SITE(156369), t246095, uint32_t(4)); }); });
(void)({ const Value t246096 = gl_104216; ({ const Value t246097[] = {TX(2576), Value(1.0)}; invoke(t246096, NM(76), SITE(156370), t246097, uint32_t(2)); }); });
(void)({ const Value t246098 = gl_104216; ({ const Value t246099[] = {TX(2575), get(self, NM(60), SITE(156371)), get(self, NM(126), SITE(156372))}; invoke(t246098, NM(1015), SITE(156373), t246099, uint32_t(3)); }); });
(void)({ const Value t246100 = gl_104216; ({ const Value t246101[] = {TX(2576), Value(0.0)}; invoke(t246100, NM(76), SITE(156374), t246101, uint32_t(2)); }); });
(void)({ const Value t246102 = g_104217; ({ const Value t246103[] = {Value(true)}; invoke(t246102, NM(1827), SITE(156375), t246103, uint32_t(1)); }); });
return undefined;
}
// function 148690
Value w17679(const Call& c) { (void)c;   const Value z_104374 = c.fn->held_()[0]; const Value m3_104375 = c.fn->held_()[1]; const Value L5_104370 = c.fn->held_()[2]; const double k__104371 = num(c.fn->held_()[3]); const Value S44_104372 = c.fn->held_()[4];  Value e_104381 = c[0]; Value i_104382 = c[1]; 
Value q2_104383 = f17677(e_104381, L5_104370, k__104371, S44_104372);
{ double k_104384 = 0.0;
for (; (k_104384 < 3.0); (k_104384 = (k_104384 + 1.0))) {
(void)({ double t246505 = ({ double t246503 = (num(i_104382) * 4.0); (t246503 + k_104384); }); ({ const double t246504 = (({ Value t246502 = element(q2_104383, k_104384); (num(t246502) - num(element(z_104374, k_104384))); }) / 255.0); put(m3_104375, Value(t246505), Value(t246504)); t246504; }); });
} }
return undefined;
}
// bars 149389
Value w17748(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_104778 = c[0]; Value g_104779 = c[1]; Value s2_104780 = c[2]; Value me_104781 = c[3]; Value hd_104782 = c[4]; Value cock_104783 = c[5]; Value off3_104784 = c[6]; 
if ((!truthy(hd_104782) && !truthy(cock_104783))) {
return undefined;
}
double R6_104785 = (num(get(get(get(self, NM(4), SITE(158054)), NM(1902), SITE(158055)), NM(565), SITE(158056))) - 0.2); Value e_104786 = get(self, NM(287), SITE(158057)); double cx_104787 = std::cos(num(get(me_104781, NM(60), SITE(158058)))); double sx_104788 = std::sin(num(get(me_104781, NM(60), SITE(158059)))); Value m3_104789 = get(get(self, NM(4), SITE(158060)), NM(482), SITE(158061)); double X0_104790 = (num(s2_104780) - num(get(m3_104789, NM(103), SITE(158062)))); Value c2_104791 = listed({Value(0.9), Value(1.0), Value(0.94)});
(void)({ const double t247961 = 0.0; set(self, NM(3626), Value(t247961), SITE(158063)); t247961; });
Value put7_104792 = Value(function(w17749, "put7", 5, {e_104786, Value(sx_104788), Value(cx_104787), c2_104791, self}, 2));
{ double q2_104798 = ((std::ceil(((X0_104790 - 2.0) / 4.0)) * 4.0) + 2.0); double n3_104799 = 0.0;
for (; (n3_104799 < 6.0); (void)(q2_104798 = (q2_104798 + 4.0)), (n3_104799 = (n3_104799 + 1.0))) {
{
double D11_104800 = ({ double t247963 = (q2_104798 - X0_104790); (t247963 + (truthy(hd_104782) ? (-num(get(hd_104782, NM(493), SITE(158064)))) : 0.0)); });
if ((((D11_104800 <= 0.0) || ({ double t247964 = q2_104798; less(Value(t247964), add(get(m3_104789, NM(101), SITE(158065)), Value(12.0)), 1); })) || (q2_104798 < (-70.0)))) {
continue;
}
if (truthy(hd_104782)) {
{
double E2_104801 = 0.34; double u_104802 = (E2_104801 / ((E2_104801 + R6_104785) - (({ Value t247965 = element(e_104786, 1.0); (num(t247965) - num(get(me_104781, NM(8), SITE(158066)))); }) - E2_104801))); double z_104803 = (D11_104800 * u_104802); double a2_104804 = ({ Value t247968 = ({ const Value t247966[] = {Value(z_104803), Value(0.5), Value(0.56)}; call(G.ease_267, undefined, t247966, uint32_t(3)); }); (num(t247968) * (1.0 - num(({ const Value t247967[] = {Value(z_104803), Value(0.92), Value(1.05)}; call(G.ease_267, undefined, t247967, uint32_t(3)); })))); });
if ((a2_104804 > 0.01)) {
{ double i_104805 = (-4.0);
for (; (i_104805 <= 4.0); (i_104805 = (i_104805 + 1.0))) {
(void)({ const Value t247970[] = {Value(z_104803), Value(({ double t247971 = (((-num(off3_104784)) * u_104802) * 1.5); (t247971 + (i_104805 * 0.042)); })), Value(((num(element(e_104786, 1.0)) - E2_104801) + 0.02)), Value(0.09), Value((a2_104804 * 0.75))}; call(put7_104792, undefined, t247970, uint32_t(5)); });
} }
}
}
} else {
if ((D11_104800 < 7.0)) {
{
double p_104806 = (1.0 - (D11_104800 / 7.0)); double a2_104807 = ({ double t247974 = (0.12 * num(({ const Value t247972[] = {Value(p_104806), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t247972, uint32_t(3)); }))); (t247974 * (1.0 - num(({ const Value t247973[] = {Value(p_104806), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t247973, uint32_t(3)); })))); });
{ double i_104808 = (-5.0);
for (; (i_104808 <= 5.0); (i_104808 = (i_104808 + 1.0))) {
(void)({ const Value t247976 = self; ({ const Value t247977[] = {listed({({ Value t247978 = add(element(e_104786, 0.0), Value((sx_104788 * 0.8))); add(t247978, Value(((cx_104787 * i_104808) * 0.15))); }), Value(((num(element(e_104786, 1.0)) - 0.1) + (0.42 * p_104806))), Value(({ double t247979 = (num(element(e_104786, 2.0)) - (cx_104787 * 0.8)); (t247979 + ((sx_104788 * i_104808) * 0.15)); }))}), Value(0.24), c2_104791, Value((a2_104807 * 0.8))}; invoke(t247976, NM(1044), SITE(158067), t247977, uint32_t(4)); }); });
} }
}
}
}
}
} }
if (!truthy(get(self, NM(3626), SITE(158068)))) {
return undefined;
}
(void)({ const Value t247980 = g_104779; ({ const Value t247981[] = {get(g_104779, NM(3531), SITE(158069))}; invoke(t247980, NM(1983), SITE(158070), t247981, uint32_t(1)); }); });
(void)({ const Value t247982 = g_104779; ({ const Value t247983[] = {Value(false)}; invoke(t247982, NM(1827), SITE(158071), t247983, uint32_t(1)); }); });
(void)({ const Value t247984 = g_104779; ({ const Value t247985[] = {get(g_104779, NM(3543), SITE(158072)), get(g_104779, NM(3581), SITE(158073))}; invoke(t247984, NM(3582), SITE(158074), t247985, uint32_t(2)); }); });
(void)({ const Value t247986 = gl_104778; ({ const Value t247987[] = {TX(13958)}; invoke(t247986, NM(839), SITE(158075), t247987, uint32_t(1)); }); });
(void)({ const Value t247988 = g_104779; ({ const Value t247989[] = {element(get(get(get(get(gl_104778, NM(124), SITE(158076)), NM(524), SITE(158077)), NM(125), SITE(158078)), NM(81), SITE(158079)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t247988, NM(1828), SITE(158080), t247989, uint32_t(4)); }); });
(void)({ const Value t247990 = gl_104778; ({ const Value t247991[] = {TX(13958), get(self, NM(3622), SITE(158081)), get(self, NM(3626), SITE(158082))}; invoke(t247990, NM(1015), SITE(158083), t247991, uint32_t(3)); }); });
(void)({ const Value t247992 = g_104779; ({ const Value t247993[] = {Value(true)}; invoke(t247992, NM(1827), SITE(158084), t247993, uint32_t(1)); }); });
(void)({ const Value t247994 = g_104779; ({ const Value t247995[] = {get(g_104779, NM(3531), SITE(158085))}; invoke(t247994, NM(1826), SITE(158086), t247995, uint32_t(1)); }); });
(void)({ const Value t247996 = g_104779; ({ const Value t247997[] = {get(g_104779, NM(3543), SITE(158087)), get(g_104779, NM(3544), SITE(158088))}; invoke(t247996, NM(3582), SITE(158089), t247997, uint32_t(2)); }); });
return undefined;
}
// function 150591
Value w17855(const Call& c) { (void)c;     Value s2_105598 = c[0]; Value q2_105599 = c[1]; 
return listed({Value(({ Value t249803 = element(s2_105598, 0.0); Jmin(num(t249803), num(element(q2_105599, 0.0))); })), Value(({ Value t249804 = element(s2_105598, 1.0); Jmax(num(t249804), num(element(q2_105599, 0.0))); }))});
}
// pose3 151288
Value w17903(const Call& c) { Globals& G = *now_; (void)c;     Value o_105873 = c[0]; Value hip_105874 = c[1]; Value lean6_105875 = c[2]; Value nod_105876 = c[3]; Value l_105877 = c[4]; Value r4_105878 = c[5]; 
(void)({ const Value t250246 = hip_105874; put(o_105873, Value(0.0), t250246); t250246; });
(void)({ const double t250247 = (num(lean6_105875) * G.D6_5011); put(o_105873, Value(1.0), Value(t250247)); t250247; });
(void)({ const double t250248 = (num(nod_105876) * G.D6_5011); put(o_105873, Value(2.0), Value(t250248)); t250248; });
(void)({ const double t250249 = 0.0; put(o_105873, Value(3.0), Value(t250249)); t250249; });
(void)({ const double t250250 = G.AN_5030; put(o_105873, Value(4.0), Value(t250250)); t250250; });
(void)({ const double t250251 = 0.0; put(o_105873, Value(5.0), Value(t250251)); t250251; });
(void)({ const double t250252 = 0.0; put(o_105873, Value(6.0), Value(t250252)); t250252; });
(void)({ const double t250253 = G.AN_5030; put(o_105873, Value(7.0), Value(t250253)); t250253; });
(void)({ const double t250254 = 0.0; put(o_105873, Value(8.0), Value(t250254)); t250254; });
(void)({ const Value t250255[] = {o_105873, Value(0.0), l_105877}; call(G.hand_5051, undefined, t250255, uint32_t(3)); });
(void)({ const Value t250256[] = {o_105873, Value(1.0), r4_105878}; call(G.hand_5051, undefined, t250256, uint32_t(3)); });
return undefined;
}
// breath 152627
Value w18009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106373 = c[0]; Value dt_106374 = c[1]; Value v_106375 = c[2]; 
Value g_106376 = get(self, NM(3448), SITE(161253)); Value i_106377 = get(self, NM(3740), SITE(161254)); bool run9_106378 = (less(get(t_106373, NM(2532), SITE(161255)), Value(0.0), 1) && less(get(t_106373, NM(2000), SITE(161256)), Value(0.0), 1)); double n3_106379 = ({ Value t251987 = ({ const Value t251985 = get(t_106373, NM(0), SITE(161257)); truthy(t251985) ? t251985 : Value(0.0); }); (num(t251987) / num(({ const Value t251986 = get(i_106377, NM(2005), SITE(161258)); truthy(t251986) ? t251986 : Value(6000.0); }))); }); Value ped_106380 = ({ const Value t251989 = ({ const Value t251988 = get(t_106373, NM(2862), SITE(161259)); !t251988.none() ? t251988 : get(t_106373, NM(803), SITE(161260)); }); !t251989.none() ? t251989 : Value(0.0); }); Value pops_106381 = ({ const Value t251990 = get(get(self, NM(186), SITE(161261)), NM(3800), SITE(161262)); truthy(t251990) ? t251990 : Value(0.0); });
(void)({ const double t251992 = Jmax(0.0, ({ Value t251991 = get(self, NM(3751), SITE(161263)); (num(t251991) - (num(dt_106374) * 5.0)); })); set(self, NM(3751), Value(t251992), SITE(161264)); t251992; });
(void)({ const double t251994 = Jmax(0.0, ({ Value t251993 = get(self, NM(79), SITE(161265)); (num(t251993) - (num(dt_106374) * 6.0)); })); set(self, NM(79), Value(t251994), SITE(161266)); t251994; });
(void)({ const double t251996 = Jmax(0.0, ({ Value t251995 = get(self, NM(3749), SITE(161267)); (num(t251995) - (num(dt_106374) * 3.0)); })); set(self, NM(3749), Value(t251996), SITE(161268)); t251996; });
(void)({ const Value t251998 = (run9_106378 ? add(({ const Value t251997 = get(self, NM(2364), SITE(161269)); truthy(t251997) ? t251997 : Value(0.0); }), dt_106374) : Value(0.0)); set(self, NM(2364), t251998, SITE(161270)); t251998; });
if (!run9_106378) {
{
(void)({ const double t251999 = 0.0; set(self, NM(3743), Value(t251999), SITE(161271)); t251999; });
return undefined;
}
}
Value cold3_106382 = ({ const Value t252000[] = {Value(((52.0 - num(({ const Value t252001 = get(t_106373, NM(2694), SITE(161272)); !t252001.none() ? t252001 : Value(80.0); }))) / 30.0))}; call(G.clamp19_5015, undefined, t252000, uint32_t(1)); });
if (((less(cold3_106382, Value(0.0), 1) && less(v_106375, Value(12.0), 0)) && !truthy(get(i_106377, NM(2266), SITE(161273))))) {
{ Value k_106385 = ({ const Value t252003 = self; ({ const Value t252004[] = {Value(5.0), Value(((7.0 * num(cold3_106382)) + (4.0 * n3_106379))), dt_106374}; invoke(t252003, NM(669), SITE(161274), t252004, uint32_t(3)); }); });
for (; truthy(({ const double t252005 = num(k_106385); k_106385 = Value((t252005 - 1.0)); t252005; })); ) {
(void)({ const Value t252006 = self; ({ const Value t252007[] = {Value(7.0), Value(1.3), add(Value(1.0), cold3_106382)}; invoke(t252006, NM(3766), SITE(161275), t252007, uint32_t(3)); }); });
} }
}
if (truthy(get(i_106377, NM(2266), SITE(161276)))) {
{
Value lack_106386 = ({ const Value t252008[] = {Value((1.1 - ({ Value t252011 = ({ const Value t252009 = get(t_106373, NM(2054), SITE(161277)); truthy(t252009) ? t252009 : Value(0.0); }); (num(t252011) / Jmax(0.3, num(({ const Value t252010 = get(i_106377, NM(2054), SITE(161278)); truthy(t252010) ? t252010 : Value(1.0); })))); })))}; call(G.clamp19_5015, undefined, t252008, uint32_t(1)); }); double soot_106387 = ({ double t252012 = (num(ped_106380) * (0.12 + (0.88 * num(lack_106386)))); (t252012 * (equal(get(self, NM(83), SITE(161279)), TX(766)) ? 1.0 : 0.35)); });
if ((soot_106387 > 0.05)) {
{ Value k_106388 = ({ const Value t252014 = self; ({ const Value t252015[] = {Value(5.0), Value((34.0 * soot_106387)), dt_106374}; invoke(t252014, NM(669), SITE(161280), t252015, uint32_t(3)); }); });
for (; truthy(({ const double t252016 = num(k_106388); k_106388 = Value((t252016 - 1.0)); t252016; })); ) {
(void)({ const Value t252017 = self; ({ const Value t252018[] = {Value(2.0), Value((1.3 + soot_106387)), Value((0.55 + (0.7 * soot_106387))), Value((1.0 + n3_106379))}; invoke(t252017, NM(3766), SITE(161281), t252018, uint32_t(4)); }); });
} }
}
}
}
if ((equal(get(i_106377, NM(83), SITE(161282)), TX(763)) && equal(get(self, NM(425), SITE(161283)), Value(61.0)))) {
{
(void)({ const double t252023 = ((less(ped_106380, Value(0.08), 0) && (n3_106379 > 0.3)) ? Jmin(1.0, num(({ Value t252020 = ({ const Value t252019 = get(self, NM(3801), SITE(161284)); truthy(t252019) ? t252019 : Value(0.0); }); add(t252020, Value((num(dt_106374) * 0.3))); }))) : Jmax(0.0, ({ Value t252022 = ({ const Value t252021 = get(self, NM(3801), SITE(161285)); truthy(t252021) ? t252021 : Value(0.0); }); (num(t252022) - (num(dt_106374) * 0.7)); }))); set(self, NM(3801), Value(t252023), SITE(161286)); t252023; });
Value rich_106389 = (less(ped_106380, Value(0.08), 1) ? get(self, NM(3801), SITE(161287)) : Value(0.0));
{ Value k_106390 = ({ const Value t252025 = self; ({ const Value t252026[] = {Value(5.0), Value(({ double t252028 = ({ double t252027 = (7.0 + (12.0 * num(cold3_106382))); (t252027 + ((10.0 * n3_106379) * (0.4 + (0.6 * num(ped_106380))))); }); (t252028 + (30.0 * num(rich_106389))); })), dt_106374}; invoke(t252025, NM(669), SITE(161288), t252026, uint32_t(3)); }); });
for (; truthy(({ const double t252029 = num(k_106390); k_106390 = Value((t252029 - 1.0)); t252029; })); ) {
(void)({ const Value t252030 = self; ({ const Value t252031[] = {Value(8.0), add(({ const Value t252032[] = {Value(1.3), Value(2.3)}; call(G.between4_4565, undefined, t252032, uint32_t(2)); }), rich_106389), Value(({ double t252033 = (1.0 + (0.4 * num(cold3_106382))); (t252033 + (0.5 * num(rich_106389))); }))}; invoke(t252030, NM(3766), SITE(161289), t252031, uint32_t(3)); }); });
} }
}
} else {
if (equal(get(i_106377, NM(83), SITE(161290)), TX(763))) {
{ Value k_106391 = ({ const Value t252035 = self; ({ const Value t252036[] = {Value(5.0), Value((5.0 + (9.0 * n3_106379))), dt_106374}; invoke(t252035, NM(669), SITE(161291), t252036, uint32_t(3)); }); });
for (; truthy(({ const double t252037 = num(k_106391); k_106391 = Value((t252037 - 1.0)); t252037; })); ) {
(void)({ const Value t252038 = self; ({ const Value t252039[] = {Value(4.0), ({ const Value t252040[] = {Value(1.2), Value(2.2)}; call(G.between4_4565, undefined, t252040, uint32_t(2)); }), Value((0.9 + (less(cold3_106382, Value(0.0), 1) ? 0.5 : 0.0)))}; invoke(t252038, NM(3766), SITE(161292), t252039, uint32_t(3)); }); });
} }
}
}
bool lift6_106383 = (less(get(self, NM(3743), SITE(161293)), Value(0.5), 1) && less(ped_106380, Value(0.12), 0)); bool shift_106384 = (less(get(t_106373, NM(2596), SITE(161294)), Value(0.0), 1) && !truthy(get(self, NM(3802), SITE(161295))));
(void)({ const bool t252041 = (less(ped_106380, Value(0.08), 0) && (n3_106379 > 0.55)); set(self, NM(159), Value(t252041), SITE(161296)); t252041; });
if (less(get(t_106373, NM(79), SITE(161297)), Value(0.0), 1)) {
(void)({ const double t252043 = ({ Value t252042 = get(self, NM(79), SITE(161298)); Jmax(num(t252042), num(get(t_106373, NM(79), SITE(161299)))); }); set(self, NM(79), Value(t252043), SITE(161300)); t252043; });
} else {
if (truthy(({ const Value t252047 = pops_106381; !truthy(t252047) ? t252047 : ({ const Value t252046 = ({ const Value t252045 = get(self, NM(159), SITE(161301)); !truthy(t252045) ? t252045 : Value(({ Value t252044 = call(G.rnd2_4563, undefined, nullptr, uint32_t(0)); less(t252044, Value(((num(dt_106374) * 7.0) * num(pops_106381))), 0); })); }); truthy(t252046) ? t252046 : Value(((shift_106384 && (n3_106379 > 0.7)) && less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.6), 0))); }); }))) {
{
(void)({ const Value t252049 = ({ const Value t252048[] = {Value(0.4), Value(1.0)}; call(G.between4_4565, undefined, t252048, uint32_t(2)); }); set(self, NM(79), t252049, SITE(161302)); t252049; });
if (less(get(self, NM(79), SITE(161303)), Value(0.7), 1)) {
(void)({ const Value t252050 = self; ({ const Value t252051[] = {Value(4.0), Value(0.7), Value(0.7)}; invoke(t252050, NM(3766), SITE(161304), t252051, uint32_t(3)); }); });
}
}
}
}
if ((((lift6_106383 && equal(get(i_106377, NM(2058), SITE(161305)), TX(2875))) && less(get(t_106373, NM(2054), SITE(161306)), Value(0.35), 1)) && !truthy(get(i_106377, NM(2266), SITE(161307))))) {
{ double k_106392 = 0.0;
for (; (k_106392 < 4.0); (k_106392 = (k_106392 + 1.0))) {
(void)({ const Value t252053 = self; ({ const Value t252054[] = {Value(7.0), ({ Value t252055 = get(self, NM(321), SITE(161308)); add(t252055, (less(get(get(self, NM(186), SITE(161312)), NM(2134), SITE(161313)), Value(1.0), 1) ? Value((num(get(g_106376, NM(166), SITE(161309))) - 0.5)) : get(get(self, NM(186), SITE(161310)), NM(2134), SITE(161311)))); }), Value(0.5), ({ double t252056 = (num(v_106375) - 1.0); add(Value(t252056), call(G.bi_4564, undefined, nullptr, uint32_t(0))); }), add(Value(0.8), call(G.rnd2_4563, undefined, nullptr, uint32_t(0))), Value(0.5), Value(1.6)}; invoke(t252053, NM(1018), SITE(161314), t252054, uint32_t(7)); }); });
} }
}
(void)({ const double t252058 = Jmax(num(ped_106380), ({ Value t252057 = get(self, NM(3743), SITE(161315)); (num(t252057) - (num(dt_106374) * 6.0)); })); set(self, NM(3743), Value(t252058), SITE(161316)); t252058; });
(void)({ const bool t252059 = less(get(t_106373, NM(2596), SITE(161317)), Value(0.0), 1); set(self, NM(3802), Value(t252059), SITE(161318)); t252059; });
if (less(get(self, NM(3750), SITE(161319)), Value(0.0), 1)) {
{
(void)({ const Value t252060 = self; const Value t252062 = get(t252060, NM(3750), SITE(161320)); const double t252063 = (num(t252062) - (num(dt_106374) * 0.9)); set(t252060, NM(3750), Value(t252063), SITE(161321)); t252063; });
if ((less(get(self, NM(3750), SITE(161322)), Value(0.72), 1) || (less(get(self, NM(3750), SITE(161323)), Value(0.2), 1) && less(get(self, NM(3750), SITE(161324)), Value(0.42), 0)))) {
{ Value k_106393 = ({ const Value t252065 = self; ({ const Value t252066[] = {Value(6.0), Value(60.0), dt_106374}; invoke(t252065, NM(669), SITE(161325), t252066, uint32_t(3)); }); });
for (; truthy(({ const double t252067 = num(k_106393); k_106393 = Value((t252067 - 1.0)); t252067; })); ) {
(void)({ const Value t252068 = self; ({ const Value t252069[] = {Value(1.0), ({ Value t252070 = get(self, NM(321), SITE(161326)); add(t252070, Value((equal(get(self, NM(83), SITE(161329)), TX(772)) ? (num(get(self, NM(435), SITE(161327))) * 0.6) : (num(get(g_106376, NM(149), SITE(161328))) - 0.6)))); }), Value((num(get(g_106376, NM(227), SITE(161330))) * 0.72)), Value(({ double t252071 = (num(v_106375) - 1.5); (t252071 + (num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t252072[] = {Value(6.0), Value(9.0)}; call(G.between4_4565, undefined, t252072, uint32_t(2)); }), Value(0.75), Value(0.65)}; invoke(t252068, NM(1018), SITE(161331), t252069, uint32_t(7)); }); });
} }
}
}
}
return undefined;
}
// Y 153297
double f18035(Value m3_106718, Value y_106710, Value k_106711) { 
return (num(y_106710) - (num(m3_106718) * num(k_106711)));
}
// warm 153461
Value w18048(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106795 = c[0]; Value ox_106796 = c[1]; Value y_106797 = c[2]; Value k_106798 = c[3]; Value from4_106799 = c[4]; 
Value S44_106800 = get(self, NM(83), SITE(162420)); double up6_106801 = ({ Value t253215 = get(get(self, NM(3448), SITE(162421)), NM(227), SITE(162422)); (num(t253215) * (equal(S44_106800, TX(772)) ? 0.8 : (equal(S44_106800, TX(766)) ? 0.72 : (equal(S44_106800, TX(558)) ? 0.62 : 0.72)))); });
(void)({ const Value t253216 = get(self, NM(2529), SITE(162423)); ({ const Value t253217[] = {x_106795, add(ox_106796, Value((num(get(get(self, NM(186), SITE(162424)), NM(2134), SITE(162425))) * num(k_106798)))), Value((num(y_106797) - (up6_106801 * num(k_106798)))), k_106798, Value((equal(S44_106800, TX(772)) ? 0.22 : 0.46)), from4_106799}; invoke(t253216, NM(451), SITE(162426), t253217, uint32_t(6)); }); });
return undefined;
}
// mix13 153788
Value w18068(const Call& c) { (void)c;     Value a2_106930 = c[0]; Value b_106931 = c[1]; Value f3_106932 = c[2]; 
return add(a2_106930, Value(((num(b_106931) - num(a2_106930)) * num(f3_106932))));
}
// css8 154383
Value w18112(const Call& c) { (void)c;     Value c2_107379 = c[0]; Value t254691 = c[1]; if (t254691.undef()) t254691 = Value(1.0); Value a2_107380 = t254691; 
return glue({TX(218), ({ const Value t254692 = c2_107379; ({ const Value t254693[] = {Value(function(w18113, "", 1, {}, 2))}; invoke(t254692, NM(16), SITE(163711), t254693, uint32_t(1)); }); }), TX(1), a2_107380, TX(22)});
}
// floor 154634
Value w18133(const Call& c) { (void)c;   const Value foot8_107414 = c.fn->held_()[0]; const Value box11_107412 = c.fn->held_()[1];  Value a2_107421 = c[0]; Value b_107422 = c[1]; 
return Value(((less(b_107422, Value(0.06), 0) || less(a2_107421, Value(0.94), 1)) ? 9.0 : (1.0 - ({ Value t254821 = add(foot8_107414, Value(2.0)); (num(t254821) / num(get(box11_107412, NM(140), SITE(163859)))); }))));
}
// skip 154863
Value w18163(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t255251 = get(self, NM(2202), SITE(164303)); invoke(t255251, NM(1757), SITE(164304), nullptr, uint32_t(0)); });
return undefined;
}
// function 154912
Value w18171(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_107561 = c.fn->held_()[0];  Value o_107571 = c[0]; 
Value h4_107572 = get(ve_107561, NM(501), SITE(164378));
if (truthy(h4_107572)) {
{
for (Keys t255305(h4_107572); t255305.next();) { Value k_107573 = t255305.now();
if (!truthy(({ const Value t255306 = G.PLACE2_5116; ({ const Value t255307[] = {k_107573}; invoke(t255306, NM(84), SITE(164379), t255307, uint32_t(1)); }); }))) {
(void)({ const Value t255308 = element(h4_107572, k_107573); put(o_107571, k_107573, t255308); t255308; });
}
}
}
}
return o_107571;
}
// dot4 155407
Value f18200(Value m3_107838, Value y_107839, Value c2_107840, Value big4_107841, Value x_107814, double P15_107823, Value FIN_107818, Value end2_107817, double W9_107824) { 
double p_107842 = f18197(m3_107838, P15_107823, FIN_107818, end2_107817, W9_107824);
(void)({ const Value t256372 = c2_107840; set(x_107814, NM(27), t256372, SITE(165466)); t256372; });
(void)({ const Value t256373 = x_107814; ({ const Value t256374[] = {Value(f18197(Value(0.0), P15_107823, FIN_107818, end2_107817, W9_107824)), Value((num(y_107839) - (truthy(big4_107841) ? 0.5 : 0.0))), Value((p_107842 - f18197(Value(0.0), P15_107823, FIN_107818, end2_107817, W9_107824))), Value((truthy(big4_107841) ? 3.0 : 2.0))}; invoke(t256373, NM(46), SITE(165467), t256374, uint32_t(4)); }); });
double q2_107843 = (truthy(big4_107841) ? 1.35 : 1.1);
(void)({ const Value t256375 = x_107814; invoke(t256375, NM(119), SITE(165468), nullptr, uint32_t(0)); });
(void)({ const Value t256376 = x_107814; ({ const Value t256377[] = {Value((p_107842 + (6.0 * q2_107843))), add(y_107839, Value(0.7))}; invoke(t256376, NM(326), SITE(165469), t256377, uint32_t(2)); }); });
(void)({ const Value t256378 = x_107814; ({ const Value t256379[] = {Value((p_107842 - (5.0 * q2_107843))), Value((num(add(y_107839, Value(0.7))) - (4.5 * q2_107843)))}; invoke(t256378, NM(276), SITE(165470), t256379, uint32_t(2)); }); });
(void)({ const Value t256380 = x_107814; ({ const Value t256381[] = {Value((p_107842 - (5.0 * q2_107843))), add(add(y_107839, Value(0.7)), Value((4.5 * q2_107843)))}; invoke(t256380, NM(276), SITE(165471), t256381, uint32_t(2)); }); });
(void)({ const Value t256382 = x_107814; invoke(t256382, NM(204), SITE(165472), nullptr, uint32_t(0)); });
return undefined;
}
// rename 155707
Value w18243(const Call& c) { (void)c; Value self = c.self;    Value name_107937 = c[0]; 
Value n3_107938 = ({ const Value t256616 = ({ const Value t256615 = ({ const Value t256614 = name_107937; truthy(t256614) ? t256614 : TX(2); }); invoke(t256615, NM(328), SITE(165675), nullptr, uint32_t(0)); }); ({ const Value t256617[] = {Value(0.0), Value(18.0)}; invoke(t256616, NM(74), SITE(165676), t256617, uint32_t(2)); }); });
if (truthy(n3_107938)) {
{
(void)({ const Value t256618 = n3_107938; set(get(self, NM(219), SITE(165677)), NM(91), t256618, SITE(165678)); t256618; });
(void)({ const Value t256619 = self; invoke(t256619, NM(35), SITE(165679), nullptr, uint32_t(0)); });
}
}
return get(get(self, NM(219), SITE(165680)), NM(91), SITE(165681));
}
// clean2 155753
Value w18250(const Call& c) { Globals& G = *now_; (void)c;     Value v_107948 = c[0]; 
return ({ const Value t256684 = ({ const Value t256682 = ({ const Value t256681 = ({ const Value t256679 = ({ const Value t256677 = Value(toStr(({ const Value t256676 = v_107948; !t256676.none() ? t256676 : TX(2); }))); ({ const Value t256678[] = {regex(TX(14134), "g"), TX(67)}; invoke(t256677, NM(1654), SITE(165732), t256678, uint32_t(2)); }); }); ({ const Value t256680[] = {regex(TX(244), "g"), TX(67)}; invoke(t256679, NM(1654), SITE(165733), t256680, uint32_t(2)); }); }); invoke(t256681, NM(328), SITE(165734), nullptr, uint32_t(0)); }); ({ const Value t256683[] = {Value(0.0), Value(G.LONG9_5149)}; invoke(t256682, NM(74), SITE(165735), t256683, uint32_t(2)); }); }); invoke(t256684, NM(328), SITE(165736), nullptr, uint32_t(0)); });
}
// lame 157463
Value w18403(const Call& c) { Globals& G = *now_; (void)c;     Value b_108462 = c[0]; 
return Value((truthy(({ const Value t258261 = get(b_108462, NM(3911), SITE(167223)); !truthy(t258261) ? t258261 : Value(!truthy(get(b_108462, NM(143), SITE(167224)))); })) ? ({ Value t258260 = get(b_108462, NM(2024), SITE(167220)); less(t258260, Value(G.IDLE3_5274), 1); }) : (less(get(b_108462, NM(296), SITE(167221)), Value(9.0), 0) || !looseEqual(get(b_108462, NM(474), SITE(167222)), null))));
}
// leave 158090
Value w18457(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t259108 = c[0]; if (t259108.undef()) t259108 = Value(true); Value tell2_108794 = t259108; 
Value L5_108795 = get(self, NM(2597), SITE(168122));
if (!truthy(L5_108795)) {
return undefined;
}
if (truthy(tell2_108794)) {
(void)({ const Value t259109 = L5_108795; invoke(t259109, NM(1140), SITE(168123), nullptr, uint32_t(0)); });
}
(void)({ const bool t259110 = false; set(L5_108795, NM(450), Value(t259110), SITE(168124)); t259110; });
(void)({ const Value t259111 = null; set(self, NM(2597), t259111, SITE(168125)); t259111; });
Value n3_108796 = get(get(self, NM(549), SITE(168126)), NM(1392), SITE(168127));
if (truthy(({ const Value t259112 = tell2_108794; !truthy(t259112) ? t259112 : n3_108796; }))) {
(void)({ const Value t259113 = n3_108796; ({ const Value t259114[] = {Value(false)}; invoke(t259113, NM(695), SITE(168128), t259114, uint32_t(1)); }); });
}
return undefined;
}
// slip 158445
Value w18495(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108921 = c[0]; Value more8_108922 = c[1]; 
Value r4_108923 = get(get(get(self, NM(60), SITE(168672)), NM(846), SITE(168673)), NM(617), SITE(168674));
(void)({ const Value t259529 = made(SHAPE(2555), {made(SHAPE(2556), {get(t_108921, NM(1591), SITE(168675)), Value(less(get(t_108921, NM(1910), SITE(168676)), Value(0.0), 1))}), r4_108923, more8_108922, Value(false)}); set(self, NM(1820), t259529, SITE(168677)); t259529; });
if (equal(({ Value t259531; t259531 = ({ const Value t259532 = get(self, NM(2558), SITE(168678)); if (t259532.none()) goto L259530; get(t259532, NM(61), SITE(168679)); }); L259530: t259531; }), r4_108923)) {
(void)({ const Value t259533 = global(NM(50), SITE(168680)); ({ const Value t259534[] = {get(self, NM(1820), SITE(168681)), get(get(self, NM(2558), SITE(168682)), NM(186), SITE(168683))}; invoke(t259533, NM(55), SITE(168684), t259534, uint32_t(2)); }); });
}
(void)({ const Value t259535 = null; set(self, NM(2558), t259535, SITE(168685)); t259535; });
(void)({ const Value t259536 = self; invoke(t259536, NM(233), SITE(168686), nullptr, uint32_t(0)); });
return undefined;
}
// love 158588
Value w18509(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t259654 = ({ Value t259653 = G.LOVE_5308; element(t259653, ({ const Value t259652[] = {get(self, NM(1137), SITE(168836))}; call(G.bodyOf_127, undefined, t259652, uint32_t(1)); })); }); !t259654.none() ? t259654 : Value(0.5); });
}
// function 159611
Value w18668(const Call& c) { Globals& G = *now_; (void)c;     Value e_109337 = c[0]; 
return Value((({ double t261563 = ({ Value t261560 = ({ const Value t261557[] = {e_109337, TX(14447), TX(1967), TX(13541), TX(14449), TX(4490), TX(2561)}; call(G.at16_5326, undefined, t261557, uint32_t(7)); }); (num(t261560) * num(({ const Value t261558 = e_109337; ({ const Value t261559[] = {Value(2.0), Value(8.0)}; invoke(t261558, NM(651), SITE(170445), t261559, uint32_t(2)); }); }))); }); (t261563 * num(add(Value(0.2), ({ const Value t261561 = e_109337; ({ const Value t261562[] = {Value(275.0), Value(140.0)}; invoke(t261561, NM(678), SITE(170446), t261562, uint32_t(2)); }); })))); }) * 0.5));
}
// function 159721
Value w18771(const Call& c) { Globals& G = *now_; (void)c;     Value e_109440 = c[0]; 
return Value((({ double t262327 = ({ Value t262325 = ({ Value t262321 = ({ const Value t262315[] = {e_109440, TX(2103), TX(492), TX(1948), TX(14443)}; call(G.at16_5326, undefined, t262315, uint32_t(5)); }); add(t262321, ({ const Value t262320 = ({ const Value t262316 = e_109440; ({ const Value t262317[] = {TX(12682), Value(700.0)}; invoke(t262316, NM(2416), SITE(170782), t262317, uint32_t(2)); }); }); truthy(t262320) ? t262320 : ({ const Value t262318 = e_109440; ({ const Value t262319[] = {TX(1468), Value(700.0)}; invoke(t262318, NM(2416), SITE(170783), t262319, uint32_t(2)); }); }); })); }); (num(t262325) * num(({ Value t262324 = ({ const Value t262322[] = {e_109440, Value(4.8), Value(8.2)}; call(G.hours_5327, undefined, t262322, uint32_t(3)); }); add(t262324, ({ const Value t262323[] = {e_109440, Value(19.0), Value(22.0)}; call(G.hours_5327, undefined, t262323, uint32_t(3)); })); }))); }); (t262327 * num(({ const Value t262326[] = {get(e_109440, NM(490), SITE(170784)), Value(10.0), Value(15.0)}; call(G.up3_5324, undefined, t262326, uint32_t(3)); }))); }) * 0.6));
}
// function 159884
Value w18873(const Call& c) { (void)c;     Value e_109550 = c[0]; 
return Value(({ double t262866 = ({ double t262865 = ({ Value t262862 = ({ const Value t262860 = e_109550; ({ const Value t262861[] = {TX(14440), TX(636)}; invoke(t262860, NM(81), SITE(171059), t262861, uint32_t(2)); }); }); (num(t262862) * (equal(get(e_109550, NM(650), SITE(171060)), TX(14445)) ? 0.4 : 1.0)); }); (t262865 * num(({ const Value t262863 = e_109550; ({ const Value t262864[] = {Value((-2.0)), Value(3.0)}; invoke(t262863, NM(651), SITE(171061), t262864, uint32_t(2)); }); }))); }); (t262866 * (truthy(get(e_109550, NM(1885), SITE(171062))) ? 0.4 : 1.2)); }));
}
// one11 160436
Value w19042(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value k_109883 = c.fn->held_()[0]; const double L5_109885 = num(c.fn->held_()[1]);  Value x_109894 = c[0]; Value z2_109895 = c[1]; Value wait_109896 = c[2]; 
return ({ const Value t264463 = get(self, NM(2162), SITE(172279)); ({ const Value t264464[] = {made(SHAPE(2591), {add(get(self, NM(174), SITE(172280)), wait_109896), Value(function(w19043, "do", 0, {k_109883, x_109894, z2_109895, Value(L5_109885), self}, 2))})}; invoke(t264463, NM(2), SITE(172281), t264464, uint32_t(1)); }); });
}
// function 160842
Value w19084(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_110063 = c[0]; 
return ({ const Value t265149 = self; ({ const Value t265150[] = {k2_110063}; invoke(t265149, NM(3102), SITE(172924), t265150, uint32_t(1)); }); });
}
// life 160851
Value w19086(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_110065 = c[0]; Value t265154 = c[1]; if (t265154.undef()) t265154 = Value(0.0); Value look7_110066 = t265154; 
Value l_110067 = ({ const Value t265155 = get(L5_110065, NM(143), SITE(172927)); ({ const Value t265156[] = {Value(0.0)}; invoke(t265155, NM(526), SITE(172928), t265156, uint32_t(1)); }); });
if (!truthy(get(self, NM(2098), SITE(172929)))) {
return undefined;
}
for (Walk t265157(l_110067); t265157.next();) { Value q2_110069 = t265157.now();
{
Value all6_110070 = ({ const Value t265158 = self; ({ const Value t265159[] = {get(q2_110069, NM(152), SITE(172930))}; invoke(t265158, NM(1115), SITE(172931), t265159, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_110070, SITE(172932)))) {
continue;
}
Value k_110071 = element(all6_110070, double(i32(({ Value t265161 = ({ const Value t265160 = self; invoke(t265160, NM(1383), SITE(172933), nullptr, uint32_t(0)); }); (num(t265161) * num(lengthOf(all6_110070, SITE(172934)))); })) | i32(0.0)));
if ((less(lengthOf(all6_110070, SITE(172935)), Value(1.0), 1) && ({ Value t265165 = k_110071; equal(t265165, ({ Value t265163; t265163 = ({ const Value t265164 = get(self, NM(4110), SITE(172936)); if (t265164.none()) goto L265162; element(t265164, get(q2_110069, NM(152), SITE(172937))); }); L265162: t265163; })); }))) {
(void)(k_110071 = element(all6_110070, ({ Value t265168 = add(({ const Value t265166 = all6_110070; ({ const Value t265167[] = {k_110071}; invoke(t265166, NM(229), SITE(172938), t265167, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t265168), num(lengthOf(all6_110070, SITE(172939)))); })));
}
(void)({ Value t265172 = ({ const Value t265170 = self; Value t265169 = get(t265170, NM(4110), SITE(172940)); if (!truthy(t265169)) { t265169 = Value(object()); set(t265170, NM(4110), t265169, SITE(172941)); } t265169; }); Value t265173 = get(q2_110069, NM(152), SITE(172942)); ({ const Value t265171 = k_110071; put(t265172, t265173, t265171); t265171; }); });
const Value t265176 = listOf(({ const Value t265174 = self; ({ const Value t265175[] = {q2_110069, L5_110065, look7_110066}; invoke(t265174, NM(2222), SITE(172943), t265175, uint32_t(3)); }); })); Value v_110072 = element(t265176, 0.0); Value d_110073 = element(t265176, 1.0);
(void)({ const Value t265177 = self; ({ const Value t265178[] = {k_110071, ({ const Value t265179 = get(q2_110069, NM(1069), SITE(172944)); truthy(t265179) ? t265179 : Value(0.0); }), add(get(q2_110069, NM(1114), SITE(172945)), d_110073), made(SHAPE(2623), {v_110072, Value((0.12 + (0.02 * Jmax(0.0, (num(get(q2_110069, NM(493), SITE(172946))) - 16.0))))), Value((less(get(q2_110069, NM(1114), SITE(172947)), Value((-11.0)), 1) ? 2.0 : 1.0)), TX(14530), ({ const Value t265180 = get(self, NM(1126), SITE(172948)); !truthy(t265180) ? t265180 : Value(!truthy(get(q2_110069, NM(1623), SITE(172949)))); })})}; invoke(t265177, NM(4022), SITE(172950), t265178, uint32_t(4)); }); });
}
}
double near15_110068 = 0.0;
for (Walk t265181(({ const Value t265184 = self; Value t265183 = get(t265184, NM(4111), SITE(172951)); if (!truthy(t265183)) { t265183 = construct(global(NM(679), SITE(172953)), nullptr, uint32_t(0)); set(t265184, NM(4111), t265183, SITE(172952)); } t265183; })); t265181.next();) { const Value t265182 = listOf(t265181.now()); Value q2_110074 = element(t265182, 0.0); Value b_110075 = element(t265182, 1.0);
if (!truthy(({ const Value t265185 = get(L5_110065, NM(3143), SITE(172954)); ({ const Value t265186[] = {q2_110074}; invoke(t265185, NM(84), SITE(172955), t265186, uint32_t(1)); }); }))) {
{
(void)({ const Value t265187 = get(self, NM(4111), SITE(172956)); ({ const Value t265188[] = {q2_110074}; invoke(t265187, NM(115), SITE(172957), t265188, uint32_t(1)); }); });
(void)({ const bool t265189 = true; set(b_110075, NM(2360), Value(t265189), SITE(172958)); t265189; });
(void)({ const Value t265190 = self; ({ const Value t265191[] = {b_110075, Value(0.8)}; invoke(t265190, NM(4112), SITE(172959), t265191, uint32_t(2)); }); });
}
}
}
for (Walk t265192(get(L5_110065, NM(3143), SITE(172960))); t265192.next();) { Value q2_110076 = t265192.now();
{
Value b_110077 = ({ const Value t265193 = get(self, NM(4111), SITE(172961)); ({ const Value t265194[] = {q2_110076}; invoke(t265193, NM(75), SITE(172962), t265194, uint32_t(1)); }); });
if (!truthy(b_110077)) {
{
(void)({ const Value t265195 = get(self, NM(4111), SITE(172963)); ({ const Value t265196[] = {q2_110076, (b_110077 = Value(object()))}; invoke(t265195, NM(76), SITE(172964), t265196, uint32_t(2)); }); });
(void)({ const Value t265197 = self; ({ const Value t265198[] = {q2_110076, b_110077}; invoke(t265197, NM(4113), SITE(172965), t265198, uint32_t(2)); }); });
}
}
const Value t265201 = listOf(({ const Value t265199 = self; ({ const Value t265200[] = {get(q2_110076, NM(60), SITE(172966)), L5_110065, look7_110066}; invoke(t265199, NM(2222), SITE(172967), t265200, uint32_t(3)); }); })); Value v_110078 = element(t265201, 0.0); Value d_110079 = element(t265201, 1.0);
if (truthy(get(b_110077, NM(870), SITE(172968)))) {
{
Value a2_110080 = get(get(self, NM(2205), SITE(172969)), NM(4025), SITE(172970));
(void)({ const Value t265202 = get(get(b_110077, NM(870), SITE(172971)), NM(870), SITE(172972)); ({ const Value t265203[] = {({ const Value t265204[] = {add(get(q2_110076, NM(1114), SITE(172973)), d_110079)}; call(G.db2_5359, undefined, t265204, uint32_t(1)); }), a2_110080, Value(0.25)}; invoke(t265202, NM(4027), SITE(172974), t265203, uint32_t(3)); }); });
(void)({ Value t265206; t265206 = ({ const Value t265208 = ({ const Value t265207 = get(b_110077, NM(971), SITE(172975)); if (t265207.none()) goto L265205; get(t265207, NM(971), SITE(172976)); }); ({ const Value t265209[] = {v_110078, a2_110080, Value(0.2)}; invoke(t265208, NM(4027), SITE(172977), t265209, uint32_t(3)); }); }); L265205: t265206; });
(void)(near15_110068 = 1.0);
}
}
}
}
(void)({ const double t265210 = near15_110068; set(self, NM(4114), Value(t265210), SITE(172978)); t265210; });
return undefined;
}
// pick 161073
Value w19101(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H7_110139 = ({ const Value t265458 = self; Value t265457 = get(t265458, NM(2116), SITE(173214)); if (!truthy(t265457)) { t265457 = Value(object()); set(t265458, NM(2116), t265457, SITE(173215)); } t265457; }); Value L5_110140 = ({ const Value t265461 = ({ const Value t265459 = global(NM(50), SITE(173216)); ({ const Value t265460[] = {get(self, NM(4102), SITE(173217))}; invoke(t265459, NM(112), SITE(173218), t265460, uint32_t(1)); }); }); ({ const Value t265462[] = {Value(function(w19102, "", 1, {self}, 2))}; invoke(t265461, NM(70), SITE(173219), t265462, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_110140, SITE(173220)))) {
return null;
}
Value old3_110141 = ({ const Value t265463 = L5_110140; ({ const Value t265464[] = {Value(function(w19103, "", 1, {H7_110139}, 2))}; invoke(t265463, NM(70), SITE(173221), t265464, uint32_t(1)); }); }); double base11_110142 = num((truthy(lengthOf(old3_110141, SITE(173225))) ? ({ const Value t265465 = global(NM(14), SITE(173222)); ({ Arr* t265466 = array(1); spread(t265466, ({ const Value t265467 = old3_110141; ({ const Value t265468[] = {Value(function(w19104, "", 1, {H7_110139}, 2))}; invoke(t265467, NM(16), SITE(173223), t265468, uint32_t(1)); }); })); const Value t265466r = invoke(t265465, NM(134), SITE(173224), t265466->a, uint32_t(t265466->n)); keep(t265466); t265466r; }); }) : Value(0.0)));
for (Walk t265469(L5_110140); t265469.next();) { Value k2_110153 = t265469.now();
(void)({ const Value t265471 = H7_110139; const Value t265472 = k2_110153; Value t265470 = element(t265471, t265472); if (!truthy(t265470)) { t265470 = listed({Value(base11_110142), Value(0.0)}); put(t265471, t265472, t265470); } t265470; });
}
double few2_110143 = num(({ const Value t265473 = global(NM(14), SITE(173226)); ({ Arr* t265474 = array(1); spread(t265474, ({ const Value t265475 = L5_110140; ({ const Value t265476[] = {Value(function(w19105, "", 1, {H7_110139}, 2))}; invoke(t265475, NM(16), SITE(173227), t265476, uint32_t(1)); }); })); const Value t265474r = invoke(t265473, NM(134), SITE(173228), t265474->a, uint32_t(t265474->n)); keep(t265474); t265474r; }); })); Value late3_110144 = ({ const Value t265482 = ({ const Value t265480 = ({ const Value t265478 = ({ Arr* t265477 = array(1); spread(t265477, L5_110140); Value{t265477}; }); ({ const Value t265479[] = {Value(function(w19106, "", 1, {H7_110139}, 2))}; invoke(t265478, NM(70), SITE(173229), t265479, uint32_t(1)); }); }); ({ const Value t265481[] = {Value(function(w19107, "", 2, {H7_110139}, 2))}; invoke(t265480, NM(78), SITE(173230), t265481, uint32_t(1)); }); }); ({ const Value t265483[] = {Value(0.0), Value(Jmax(1.0, double(i32((num(lengthOf(L5_110140, SITE(173231))) / 3.0)) | i32(0.0))))}; invoke(t265482, NM(74), SITE(173232), t265483, uint32_t(2)); }); }); Value F6_110145 = ({ const Value t265484 = L5_110140; ({ const Value t265485[] = {Value(function(w19108, "", 1, {H7_110139, Value(few2_110143)}, 2))}; invoke(t265484, NM(70), SITE(173233), t265485, uint32_t(1)); }); }); Value G22_110146 = ({ const Value t265486 = F6_110145; ({ const Value t265487[] = {Value(function(w19109, "", 1, {late3_110144}, 2))}; invoke(t265486, NM(70), SITE(173234), t265487, uint32_t(1)); }); }); Value N8_110147 = ({ const Value t265488 = F6_110145; ({ const Value t265489[] = {Value(function(w19110, "", 1, {late3_110144}, 2))}; invoke(t265488, NM(70), SITE(173235), t265489, uint32_t(1)); }); });
Value from4_110148 = (truthy(lengthOf(G22_110146, SITE(173237))) ? G22_110146 : (truthy(lengthOf(N8_110147, SITE(173236))) ? N8_110147 : F6_110145)); Value k_110149 = element(from4_110148, double(i32(({ Value t265491 = ({ const Value t265490 = self; invoke(t265490, NM(1383), SITE(173238), nullptr, uint32_t(0)); }); (num(t265491) * num(lengthOf(from4_110148, SITE(173239)))); })) | i32(0.0)));
(void)({ const Value t265494 = listed({Value((few2_110143 + 1.0)), ({ const Value t265493 = add(({ const Value t265492 = get(H7_110139, NM(81), SITE(173240)); truthy(t265492) ? t265492 : Value(0.0); }), Value(1.0)); set(H7_110139, NM(81), t265493, SITE(173241)); t265493; })}); put(H7_110139, k_110149, t265494); t265494; });
(void)({ Value t265496; t265496 = ({ const Value t265497 = self; const Value t265498 = get(t265497, NM(3150), SITE(173242)); if (t265498.none()) goto L265495; ({ const Value t265499[] = {H7_110139}; call(t265498, t265497, t265499, uint32_t(1)); }); }); L265495: t265496; });
return k_110149;
}
// hum 161139
Value w19116(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_110183 = c[0]; Value t265577 = c[1]; if (t265577.undef()) t265577 = Value((-44.0)); Value dB_110184 = t265577; Value t265578 = c[2]; if (t265578.undef()) t265578 = Value(3600.0); Value top3_110185 = t265578; 
if ((!truthy(get(self, NM(500), SITE(173332))) || !truthy(get(self, NM(2539), SITE(173333))))) {
return null;
}
if (!truthy(get(self, NM(2098), SITE(173334)))) {
{
if (!truthy(get(self, NM(2178), SITE(173335)))) {
(void)({ const Value t265579 = self; ({ const Value t265580[] = {({ const Value t265581 = get(self, NM(104), SITE(173336)); !t265581.none() ? t265581 : TX(49); })}; invoke(t265579, NM(818), SITE(173337), t265580, uint32_t(1)); }); });
}
return null;
}
}
Value l_110186 = ({ const Value t265582 = self; ({ const Value t265583[] = {k_110183}; invoke(t265582, NM(1115), SITE(173338), t265583, uint32_t(1)); }); });
if ((!truthy(lengthOf(l_110186, SITE(173339))) || !truthy(({ const Value t265584 = self; invoke(t265584, NM(1015), SITE(173340), nullptr, uint32_t(0)); })))) {
return null;
}
Value c2_110187 = get(self, NM(2205), SITE(173341)); Value b_110188 = Value(object());
(void)({ const Value t265587 = ({ const Value t265585 = self; ({ const Value t265586[] = {element(l_110186, 0.0)}; invoke(t265585, NM(4047), SITE(173342), t265586, uint32_t(1)); }); }); ({ const Value t265588[] = {Value(function(w19117, "", 1, {b_110188, c2_110187, l_110186, top3_110185, dB_110184, self}, 2))}; invoke(t265587, NM(1332), SITE(173343), t265588, uint32_t(1)); }); });
return Value(function(w19119, "", 0, {b_110188, self}, 2));
}
// add11 161448
Value f19147(Value from4_110296, double len3_110297, Value k2_110298, double tau_110299, double rise_110300, Value R6_110288, double n3_110289, Value G22_110290) { 
double q2_110301 = std::exp(((-1.0) / (num(R6_110288) * tau_110299)));
Value v_110302 = k2_110298;
{ double i_110303 = std::ceil((num(from4_110296) * num(R6_110288))); double j_110304 = 0.0; double m3_110305 = Jmin(n3_110289, (i_110303 + len3_110297));
for (; (i_110303 < m3_110305); (i_110303 = (i_110303 + 1.0)), (j_110304 = (j_110304 + 1.0))) {
{
(void)({ const Value t266085 = G22_110290; const Value t266086 = Value(i_110303); const Value t266087 = element(t266085, t266086); const Value t266088 = add(t266087, ((j_110304 < rise_110300) ? Value((({ Value t266089 = v_110302; (num(t266089) * j_110304); }) / rise_110300)) : v_110302)); put(t266085, t266086, t266088); t266088; });
(void)(v_110302 = Value((num(v_110302) * q2_110301)));
}
} }
return undefined;
}
// function 162144
Value w19231(const Call& c) { (void)c;   const Value files_110633 = c.fn->held_()[0]; const Value n3_110640 = c.fn->held_()[1];  Value e_110641 = c[0]; 
return ({ const Value t267092 = global(NM(2498), SITE(174761)); ({ const Value t267093[] = {TX(14549), element(files_110633, n3_110640), e_110641}; invoke(t267092, NM(32), SITE(174762), t267093, uint32_t(3)); }); });
}
// box11 162743
Value f19343(Value a2_110992, Value b_110993, Value c2_110994, Value d_110995, Value f3_110996, Value s3_110997, Value lw_110998, Value r4_110999, Value x_110970) { Globals& G = *now_; if (missing(s3_110997)) s3_110997 = G.INK8_5404; if (missing(lw_110998)) lw_110998 = Value(1.0); if (missing(r4_110999)) r4_110999 = Value(1.5); 
(void)({ const Value t268326 = x_110970; invoke(t268326, NM(119), SITE(175784), nullptr, uint32_t(0)); });
if (truthy(get(x_110970, NM(1626), SITE(175785)))) { (void)({ const Value t268327 = x_110970; ({ const Value t268328[] = {a2_110992, b_110993, c2_110994, d_110995, r4_110999}; invoke(t268327, NM(1626), SITE(175786), t268328, uint32_t(5)); }); });
 } else { (void)({ const Value t268329 = x_110970; ({ const Value t268330[] = {a2_110992, b_110993, c2_110994, d_110995}; invoke(t268329, NM(120), SITE(175787), t268330, uint32_t(4)); }); });
 }
if (truthy(f3_110996)) {
{
(void)({ const Value t268331 = f3_110996; set(x_110970, NM(27), t268331, SITE(175788)); t268331; });
(void)({ const Value t268332 = x_110970; invoke(t268332, NM(204), SITE(175789), nullptr, uint32_t(0)); });
}
}
if (truthy(s3_110997)) {
{
(void)({ const Value t268333 = s3_110997; set(x_110970, NM(289), t268333, SITE(175790)); t268333; });
(void)({ const Value t268334 = lw_110998; set(x_110970, NM(290), t268334, SITE(175791)); t268334; });
(void)({ const Value t268335 = x_110970; invoke(t268335, NM(291), SITE(175792), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w19343(const Call& c) { (void)c; const Value x_110970 = c.fn->held_()[0]; return Value(f19343(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], x_110970)); }
// cup4 162826
Value f19345(double a2_111015, Value c2_111016, Value box11_110981, Box* q2_110985, Value k_110973, double y_111010, Value x_110970) { Globals& G = *now_; 
return ({ Value t268338 = ({ Value t268337 = q2_110985->v; add(t268337, Value((a2_111015 * num(k_110973)))); }); double t268339 = (y_111010 - (0.095 * num(k_110973))); double t268340 = (0.08 * num(k_110973)); double t268341 = (0.095 * num(k_110973)); f19343(t268338, Value(t268339), Value(t268340), Value(t268341), c2_111016, G.INK8_5404, Value(0.6), Value(0.6), x_110970); });
}
// site 163744
Value w19402(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t269395 = c[0]; if (t269395.undef()) t269395 = null; Value id_111372 = t269395; 
if (equal(({ const Value t269396 = get(self, NM(4168), SITE(176655)); !t269396.none() ? t269396 : null; }), id_111372)) {
return undefined;
}
(void)({ const Value t269397 = id_111372; set(self, NM(4168), t269397, SITE(176656)); t269397; });
(void)({ const Value t269398 = null; set(self, NM(500), t269398, SITE(176657)); t269398; });
return undefined;
}
// PY 163838
double f19424(Value H8_111454, Value z_111455, Box* yh_111414, double up6_111430, double f3_111426, double dz_111427) { 
return ({ Value t269657 = yh_111414->v; (num(t269657) - ({ double t269656 = ((num(H8_111454) - up6_111430) * f3_111426); (t269656 / num(add(z_111455, Value(dz_111427)))); })); });
}
Value w19424(const Call& c) { (void)c; Box* yh_111414 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double up6_111430 = num(c.fn->held_()[1]); const double f3_111426 = num(c.fn->held_()[2]); const double dz_111427 = num(c.fn->held_()[3]); return Value(f19424(c[0], c[1], yh_111414, up6_111430, f3_111426, dz_111427)); }
// sweep 164609
Value w19528(const Call& c) { Globals& G = *now_; (void)c;     Value x_112061 = c[0]; Value q2_112062 = c[1]; Value X_112063 = c[2]; Value y_112064 = c[3]; Value z_112065 = c[4]; Value grey2_112066 = c[5]; Value t270766 = c[6]; if (t270766.undef()) t270766 = Value(1.0); Value draw5_112067 = t270766; 
double u_112068 = (num(z_112065) * 0.62); double a2_112070 = (num(z_112065) * 1.12); double gap3_112071 = Jmax(6.0, (num(z_112065) * 0.28)); Value n3_112072 = f19529(get(q2_112062, NM(4), SITE(177795)), z_112065, 600.0, x_112061); Value nu_112073 = f19529((truthy(call(G.mile_5434, undefined, nullptr, uint32_t(0))) ? TX(2921) : TX(762)), Value(u_112068), 500.0, x_112061); Value n22_112074 = (truthy(get(q2_112062, NM(760), SITE(177796))) ? f19529(TX(2914), z_112065, 600.0, x_112061) : Value(0.0)); Value W9_112075 = ({ Value t270768 = add(add(add(Value((a2_112070 + gap3_112071)), n3_112072), Value(3.0)), nu_112073); add(t270768, (truthy(get(q2_112062, NM(760), SITE(177798))) ? ({ Value t270767 = add(add(Value((num(z_112065) * 0.5)), n22_112074), Value(3.0)); add(t270767, f19529(get(q2_112062, NM(2064), SITE(177797)), Value(u_112068), 500.0, x_112061)); }) : Value(0.0))); });
if (!truthy(draw5_112067)) {
return W9_112075;
}
Value c2_112076 = ({ const Value t270769 = get(q2_112062, NM(186), SITE(177799)); truthy(t270769) ? t270769 : get(G.C_30, NM(39), SITE(177800)); }); Value g_112077 = ({ const Value t270770 = get(q2_112062, NM(186), SITE(177801)); truthy(t270770) ? t270770 : grey2_112066; });
if (!truthy(get(q2_112062, NM(271), SITE(177802)))) {
{
(void)({ Value t270772 = get(q2_112062, NM(174), SITE(177803)); Value t270773 = ({ const Value t270771[] = {Value((num(z_112065) * 0.8)), Value(600.0)}; call(G.F_31, undefined, t270771, uint32_t(2)); }); f4(x_112061, t270772, X_112063, y_112064, t270773, get(G.C_30, NM(39), SITE(177804)), TX(13)); });
(void)({ const Value t270774[] = {x_112061, get(q2_112062, NM(125), SITE(177805)), add(add(X_112063, ({ Value t270775 = get(q2_112062, NM(174), SITE(177806)); f19529(t270775, Value((num(z_112065) * 0.8)), 600.0, x_112061); })), Value(3.0)), y_112064, Value(u_112068), grey2_112066}; call(G.label_60, undefined, t270774, uint32_t(6)); });
return W9_112075;
}
}
(void)({ const Value t270776[] = {x_112061, X_112063, add(y_112064, Value(1.0)), Value(a2_112070), get(q2_112062, NM(271), SITE(177807)), get(q2_112062, NM(2061), SITE(177808)), c2_112076}; call(G.turn6_5447, undefined, t270776, uint32_t(7)); });
Value p_112078 = add(add(X_112063, Value(a2_112070)), Value(gap3_112071));
if (truthy(get(q2_112062, NM(125), SITE(177809)))) {
{
(void)({ Value t270778 = get(q2_112062, NM(174), SITE(177810)); Value t270779 = add(p_112078, n3_112072); f4(x_112061, t270778, t270779, y_112064, ({ const Value t270777[] = {z_112065, Value(600.0)}; call(G.F_31, undefined, t270777, uint32_t(2)); }), c2_112076, undefined); });
(void)({ const Value t270780[] = {x_112061, get(q2_112062, NM(125), SITE(177811)), add(add(p_112078, n3_112072), Value(3.0)), y_112064, Value(u_112068), g_112077}; call(G.label_60, undefined, t270780, uint32_t(6)); });
}
} else {
(void)({ Value t270782 = get(q2_112062, NM(174), SITE(177812)); Value t270783 = p_112078; f4(x_112061, t270782, t270783, y_112064, ({ const Value t270781[] = {z_112065, Value(600.0)}; call(G.F_31, undefined, t270781, uint32_t(2)); }), c2_112076, TX(13)); });
}
if (truthy(get(q2_112062, NM(2063), SITE(177813)))) {
{
(void)(p_112078 = ({ Value t270785 = p_112078; add(t270785, ({ Value t270784 = add(add(n3_112072, Value(3.0)), nu_112073); add(t270784, Value((num(z_112065) * 0.5))); })); }));
(void)({ Value t270787 = get(q2_112062, NM(2063), SITE(177814)); Value t270788 = add(p_112078, n22_112074); f4(x_112061, t270787, t270788, y_112064, ({ const Value t270786[] = {z_112065, Value(600.0)}; call(G.F_31, undefined, t270786, uint32_t(2)); }), c2_112076, undefined); });
(void)({ const Value t270789[] = {x_112061, get(q2_112062, NM(2064), SITE(177815)), add(add(p_112078, n22_112074), Value(3.0)), y_112064, Value(u_112068), g_112077}; call(G.label_60, undefined, t270789, uint32_t(6)); });
}
}
return W9_112075;
}
// constructor 164879
Value w19537(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t270843 = null; set(self, NM(1305), t270843, SITE(177860)); t270843; });
(void)({ const Value t270844 = Value(array()); set(self, NM(806), t270844, SITE(177861)); t270844; });
(void)({ const double t270845 = 0.0; set(self, NM(1142), Value(t270845), SITE(177862)); t270845; });
(void)({ const bool t270846 = false; set(self, NM(1286), Value(t270846), SITE(177863)); t270846; });
return self;
}
// constructor 165313
Value w19577(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t271298 = self; invoke(t271298, NM(530), SITE(178405), nullptr, uint32_t(0)); });
return self;
}
// function 166264
Value w19648(const Call& c) { (void)c;   const Value tour2_112611 = c.fn->held_()[0];  Value s__112650 = c[0]; 
return get(({ const Value t272818 = get(get(tour2_112611, NM(2529), SITE(179876)), NM(1830), SITE(179877)); ({ const Value t272819[] = {s__112650}; invoke(t272818, NM(81), SITE(179878), t272819, uint32_t(1)); }); }), NM(747), SITE(179879));
}
// function 167697
Value w19775(const Call& c) { (void)c;     Value q3_113242 = c[0]; 
return ({ const Value t275405 = ({ const Value t275403 = global(NM(122), SITE(182990)); ({ const Value t275404[] = {q3_113242}; invoke(t275403, NM(785), SITE(182991), t275404, uint32_t(1)); }); }); !truthy(t275405) ? t275405 : Value((num(element(q3_113242, 0.0)) >= 0.0)); });
}
// wide_ 167779
Value f19782(Value q2_113280, Value x_113137) { 
return ({ double t275437 = (truthy(element(q2_113280, 3.0)) ? 16.0 : 0.0); add(Value(t275437), get(({ const Value t275435 = x_113137; ({ const Value t275436[] = {element(q2_113280, 1.0)}; invoke(t275435, NM(28), SITE(183009), t275436, uint32_t(1)); }); }), NM(29), SITE(183010))); });
}
// rest 168608
Value w19881(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t276153 = TX(767); set(self, NM(1221), t276153, SITE(183587)); t276153; });
(void)({ const double t276154 = 0.0; set(self, NM(174), Value(t276154), SITE(183588)); t276154; });
(void)({ const Value t276155 = self; ({ const Value t276156[] = {TX(767)}; invoke(t276155, NM(2343), SITE(183589), t276156, uint32_t(1)); }); });
(void)({ const bool t276159 = true; set(({ const Value t276157 = get(self, NM(605), SITE(183590)); ({ const Value t276158[] = {TX(14831)}; invoke(t276157, NM(2575), SITE(183591), t276158, uint32_t(1)); }); }), NM(1158), Value(t276159), SITE(183592)); t276159; });
(void)({ const bool t276162 = false; set(({ const Value t276160 = get(self, NM(605), SITE(183593)); ({ const Value t276161[] = {TX(14810)}; invoke(t276160, NM(2575), SITE(183594), t276161, uint32_t(1)); }); }), NM(1158), Value(t276162), SITE(183595)); t276162; });
(void)({ const Value t276165 = get(({ const Value t276163 = get(self, NM(605), SITE(183596)); ({ const Value t276164[] = {TX(14832)}; invoke(t276163, NM(2575), SITE(183597), t276164, uint32_t(1)); }); }), NM(18), SITE(183598)); ({ const Value t276166[] = {TX(5130)}; invoke(t276165, NM(2582), SITE(183599), t276166, uint32_t(1)); }); });
return undefined;
}
// beat3 169340
Value w19957(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_113945 = c[0]; 
return Value((Jmod((num(get(self, NM(790), SITE(184413))) * num(f3_113945)), 1.0) < 0.5));
}
// act 171413
Value w20134(const Call& c) { (void)c;     Value x_114454 = c[0]; Value k_114455 = c[1]; Value D11_114456 = c[2]; 
return f5666(x_114454, k_114455, D11_114456);
}
// only 171467
Value w20150(const Call& c) { Globals& G = *now_; (void)c;     Value x_114470 = c[0]; 
return ({ const Value t278559 = ({ const Value t278558[] = {x_114470}; call(G.know_5669, undefined, t278558, uint32_t(1)); }); !truthy(t278559) ? t278559 : Value(equal(get(get(x_114470, NM(550), SITE(186116)), NM(4304), SITE(186117)), TX(2651))); });
}
// lines 171516
Value w20168(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({TX(3492), TX(15401), TX(3248)}), listed({TX(2), glue({({ const Value t278568[] = {G.FOOT4_5663}; call(G.cap2_5665, undefined, t278568, uint32_t(1)); }), TX(2883)})}), listed({TX(3492), TX(15402), TX(3248)}), listed({TX(2), TX(15403)}), listed({TX(3492), TX(15404), TX(3248)}), listed({TX(2), TX(15405)}), listed({TX(3492), TX(15406), TX(3248)}), listed({TX(3492), TX(15407), TX(3248)})});
}
// log 171552
Value w20180(const Call& c) { (void)c;     Value x_114493 = c[0]; Value k_114494 = c[1]; 
return (equal(k_114494, TX(3231)) ? TX(15427) : TX(15428));
}
// log 171645
Value w20211(const Call& c) { (void)c;     Value x_114521 = c[0]; Value k_114522 = c[1]; 
return element(made(SHAPE(2800), {TX(15561), TX(15562), TX(15563), TX(15564)}), k_114522);
}
// none 171929
Value w20288(const Call& c) { (void)c;      
return TX(15878);
}
// tease 171936
Value w20290(const Call& c) { (void)c;      
return TX(15881);
}
// flatK 172869
Value w20418(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114809 = c[0]; Value e_114810 = c[1]; Value i_114811 = c[2]; Value dist_114812 = c[3]; 
return (truthy(({ const Value t278949[] = {s2_114809, e_114810, dist_114812}; call(G.flat10_5814, undefined, t278949, uint32_t(3)); })) ? ({ const Value t278948[] = {i_114811}; call(G.shortK_5812, undefined, t278948, uint32_t(1)); }) : Value(1.0));
}
// win 173372
Value w20510(const Call& c) { (void)c;      
return made(SHAPE(2820), {TX(264), Value(1.0), TX(15951)});
}
// function 173640
Value w20621(const Call& c) { (void)c;   const Value l_115078 = c.fn->held_()[0];  Value x_115088 = c[0]; 
return Value(!equal(x_115088, l_115078));
}
// buyback 174327
Value w20691(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115316 = c[0]; 
Value e_115317 = get(s2_115316, NM(2240), SITE(187752));
(void)({ const Value t280543[] = {({ const bool t280547 = equal(({ Value t280545; t280545 = ({ const Value t280546 = e_115317; if (t280546.none()) goto L280544; get(t280546, NM(1912), SITE(187753)); }); L280544: t280545; }), TX(3305)); !t280547 ? Value(t280547) : get(e_115317, NM(2362), SITE(187754)); }), TX(16206)}; call(G.need2_5896, undefined, t280543, uint32_t(2)); });
(void)({ const Value t280548[] = {s2_115316, get(e_115317, NM(2327), SITE(187755))}; call(G.cash_5899, undefined, t280548, uint32_t(2)); });
(void)f5767(s2_115316, Value((-num(get(e_115317, NM(2327), SITE(187756))))), TX(3298));
(void)({ const bool t280549 = false; set(e_115317, NM(2362), Value(t280549), SITE(187757)); t280549; });
(void)({ const Value t280551 = ({ const Value t280550[] = {s2_115316, get(e_115317, NM(2333), SITE(187758))}; call(G.nameOf2_5829, undefined, t280550, uint32_t(2)); }); set(e_115317, NM(2349), t280551, SITE(187759)); t280551; });
(void)({ const Value t280552 = get(e_115317, NM(1869), SITE(187760)); set(e_115317, NM(4331), t280552, SITE(187761)); t280552; });
(void)({ const Value t280554 = add(({ const Value t280553 = get(e_115317, NM(2319), SITE(187762)); truthy(t280553) ? t280553 : Value(0.0); }), Value(1.0)); set(e_115317, NM(2319), t280554, SITE(187763)); t280554; });
(void)({ const Value t280555 = get(e_115317, NM(2238), SITE(187764)); ({ const Value t280556[] = {TX(16207)}; invoke(t280555, NM(2), SITE(187765), t280556, uint32_t(1)); }); });
(void)({ const bool t280557 = true; set(e_115317, NM(2340), Value(t280557), SITE(187766)); t280557; });
(void)({ const Value t280558 = TX(3306); set(e_115317, NM(1912), t280558, SITE(187767)); t280558; });
(void)f5889(s2_115316);
return undefined;
}
// hopeOf 175456
Value w20768(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115467 = c[0]; Value c2_115468 = c[1]; Value dist_115469 = c[2]; 
Value m3_115470 = ({ const Value t280853[] = {s2_115467, get(c2_115468, NM(495), SITE(188039)), dist_115469}; call(G.markOf_5958, undefined, t280853, uint32_t(3)); }); Value e_115471 = ({ const Value t280854[] = {c2_115468, dist_115469}; call(G.expected_5817, undefined, t280854, uint32_t(2)); });
return glue({TX(16265), ({ const Value t280855[] = {m3_115470}; call(G.sec5_5711, undefined, t280855, uint32_t(1)); }), TX(3793), (less(e_115471, m3_115470, 2) ? TX(16266) : (less(e_115471, Value((num(m3_115470) * 1.008)), 2) ? TX(16267) : glue({TX(16268), ({ const Value t280856[] = {Value((num(e_115471) - num(m3_115470)))}; call(G.sec5_5711, undefined, t280856, uint32_t(1)); }), TX(16269)}))), TX(67)});
}
// function 175638
Value w20832(const Call& c) { Globals& G = *now_; (void)c;     const Value t281550 = listOf(c[0]); Value k_115610 = element(t281550, 0.0); Value v_115611 = element(t281550, 1.0); 
return listed({({ const Value t281551[] = {k_115610}; call(G.cap3_5783, undefined, t281551, uint32_t(1)); }), ({ const Value t281552[] = {v_115611}; call(G.plus_5788, undefined, t281552, uint32_t(1)); })});
}
// out 175783
Value w20933(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115782 = c[0]; Value id_115783 = c[1]; Value w_115784 = c[2]; 
Value m3_115785 = element(get(s2_115782, NM(2166), SITE(189517)), id_115783);
if (truthy(m3_115785)) {
(void)({ const double t282284 = ({ Value t282283 = get(m3_115785, NM(143), SITE(189518)); Jmax(num(t282283), num((truthy(w_115784) ? add(add(({ const Value t282281[] = {s2_115782}; call(G.stamp2_5823, undefined, t282281, uint32_t(1)); }), Value(1.0)), w_115784) : Value((({ Value t282282 = get(s2_115782, NM(678), SITE(189519)); (num(t282282) * G.WEEKS_5703); }) + 1.0))))); }); set(m3_115785, NM(143), Value(t282284), SITE(189520)); t282284; });
}
return undefined;
}
// function 176795
Value w21056(const Call& c) { (void)c;     Value c2_116063 = c[0]; 
(void)({ const Value t283080 = c2_116063; ({ const Value t283081[] = {TX(4106), Value(function(w21057, "", 1, {c2_116063}, 2))}; invoke(t283080, NM(2432), SITE(190533), t283081, uint32_t(2)); }); });
return undefined;
}
// function 176828
Value w21065(const Call& c) { (void)c;     Value c2_116087 = c[0]; 
double u_116088 = Jmod(num(get(c2_116087, NM(174), SITE(190608))), 3.4); Value a2_116089 = add(element(get(get(c2_116087, NM(876), SITE(190609)), NM(648), SITE(190610)), 0.0), Value((3.3 * 0.28))); Value k_116090 = get(get(c2_116087, NM(789), SITE(190611)), NM(152), SITE(190612));
if (!truthy(({ Value t283131; t283131 = ({ const Value t283132 = get(get(c2_116087, NM(103), SITE(190613)), NM(1137), SITE(190614)); if (t283132.none()) goto L283130; get(t283132, NM(4356), SITE(190615)); }); L283130: t283131; }))) {
(void)({ const Value t283133 = get(c2_116087, NM(124), SITE(190616)); ({ const Value t283134[] = {({ const Value t283135 = c2_116087; ({ const Value t283136[] = {a2_116089}; invoke(t283135, NM(477), SITE(190617), t283136, uint32_t(1)); }); }), get(get(c2_116087, NM(789), SITE(190618)), NM(8), SITE(190619)), Value(function(w21066, "", 1, {Value(u_116088)}, 2))}; invoke(t283133, NM(81), SITE(190620), t283134, uint32_t(3)); }); });
}
return undefined;
}
// function 177281
Value w21117(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116253 = c.fn->held_()[0]; const double dir_116261 = num(c.fn->held_()[1]);  Value p_116263 = c[0]; 
return ({ const Value t283609[] = {p_116263, made(SHAPE(2924), {get(c2_116253, NM(174), SITE(191071)), Value(dir_116261)})}; call(G.robot_2459, undefined, t283609, uint32_t(2)); });
}
// star 177447
Value w21171(const Call& c) { Globals& G = *now_; (void)c;      
return G.star2_6080;
}
// things 177451
Value w21175(const Call& c) { Globals& G = *now_; (void)c;      
return G.things17_6105;
}
// run8 177621
Value w21197(const Call& c) { (void)c;     Value G22_116368 = c[0]; 
return Value(({ double t283769 = (truthy(({ const Value t283764 = get(G22_116368, NM(1933), SITE(191205)); !truthy(t283764) ? t283764 : get(G22_116368, NM(148), SITE(191206)); })) ? (({ double t283763 = ({ Value t283762 = get(G22_116368, NM(186), SITE(191202)); (num(t283762) - num(get(G22_116368, NM(2134), SITE(191203)))); }); (t283763 + (num(get(G22_116368, NM(997), SITE(191204))) / 2.0)); }) + 0.1) : 0.0); double t283770 = ({ Value t283766 = ({ Value t283765 = get(get(G22_116368, NM(149), SITE(191207)), NM(7), SITE(191208)); add(t283765, Value((num(get(get(G22_116368, NM(149), SITE(191209)), NM(61), SITE(191210))) * 0.6))); }); (num(t283766) - num(get(G22_116368, NM(186), SITE(191211)))); }); Jmax(Jmax(Jmax(1.95, t283769), t283770), ({ double t283768 = ({ Value t283767 = get(G22_116368, NM(186), SITE(191212)); (num(t283767) - num(get(get(G22_116368, NM(158), SITE(191213)), NM(7), SITE(191214)))); }); (t283768 + (num(get(get(G22_116368, NM(158), SITE(191215)), NM(61), SITE(191216))) * 0.6)); })); }));
}
// function 178629
Value w21338(const Call& c) { (void)c;      
return Value(1.0);
}
// DIM 178644
Value w21347(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM3_6153;
}
// weeks 178666
Value w21369(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks2_6179;
}
// rng4 178689
Value w21385(const Call& c) { (void)c;     Box* s2_116771 = box(c[0]); 
return Value(function(w21386, "", 0, {Value(reinterpret_cast<uint64_t>(s2_116771), 0)}, 2));
}
// function 178737
Value w21395(const Call& c) { (void)c;   const Value lamps4_116783 = c.fn->held_()[0]; const Value d_116784 = c.fn->held_()[1]; const Value dusk5_116785 = c.fn->held_()[2];  Value q2_116789 = c[0]; Value n3_116790 = c[1]; 
return Value(double(i32((num(q2_116789) * ({ double t284914 = Jmax(num(lamps4_116783), (0.24 + (0.76 * num(d_116784)))); (t284914 + (truthy(n3_116790) ? 0.0 : (0.05 * num(dusk5_116785)))); }))) | i32(0.0)));
}
// function 179844
Value w21482(const Call& c) { (void)c;     Value c2_117036 = c[0]; 
return ({ const Value t285652 = c2_117036; ({ const Value t285653[] = {TX(4491), Value(function(w21483, "", 1, {c2_117036}, 2))}; invoke(t285652, NM(2432), SITE(192536), t285653, uint32_t(2)); }); });
}
// function 179844
Value w21483(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117036 = c.fn->held_()[0];  Value p_117037 = c[0]; 
return ({ const Value t285654[] = {p_117037, get(c2_117036, NM(174), SITE(192537)), get(c2_117036, NM(103), SITE(192538))}; call(G.machine_6160, undefined, t285654, uint32_t(3)); });
}
// function 180140
Value w21549(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117194 = c[0]; 
const Value t286127 = c2_117194; needObject(t286127); Value P15_117195 = get(t286127, NM(876), SITE(192913)); double x_117196 = (num(get(P15_117195, NM(715), SITE(192914))) - 0.82); Value g_117197 = ({ const Value t286128[] = {TX(4644), ({ const Value t286129[] = {P15_117195}; call(G.door3_6186, undefined, t286129, uint32_t(1)); })}; construct(G.Way2_6036, t286128, uint32_t(2)); }); Value h4_117198 = ({ const Value t286130[] = {TX(3154), get(P15_117195, NM(715), SITE(192915))}; construct(G.Way2_6036, t286130, uint32_t(2)); });
(void)({ const Value t286133 = ({ const Value t286131 = g_117197; ({ const Value t286132[] = {Value(x_117196), Value(0.8)}; invoke(t286131, NM(1127), SITE(192916), t286132, uint32_t(2)); }); }); ({ const Value t286134[] = {Value(1.0)}; invoke(t286133, NM(169), SITE(192917), t286134, uint32_t(1)); }); });
Value t0_117199 = get(g_117197, NM(174), SITE(192918));
(void)({ const Value t286142 = ({ const Value t286139 = ({ const Value t286137 = ({ const Value t286135 = g_117197; ({ const Value t286136[] = {TX(1396), Value(3.2)}; invoke(t286135, NM(1131), SITE(192919), t286136, uint32_t(2)); }); }); ({ const Value t286138[] = {TX(497), Value(2.6)}; invoke(t286137, NM(1131), SITE(192920), t286138, uint32_t(2)); }); }); ({ const Value t286140[] = {({ const Value t286141[] = {P15_117195}; call(G.door3_6186, undefined, t286141, uint32_t(1)); }), Value(0.9)}; invoke(t286139, NM(1127), SITE(192921), t286140, uint32_t(2)); }); }); ({ const Value t286143[] = {Value(1.0)}; invoke(t286142, NM(101), SITE(192922), t286143, uint32_t(1)); }); });
(void)({ const Value t286154 = ({ const Value t286152 = ({ const Value t286150 = ({ const Value t286148 = ({ const Value t286146 = ({ const Value t286144 = h4_117198; ({ const Value t286145[] = {Value(1.0)}; invoke(t286144, NM(169), SITE(192923), t286145, uint32_t(1)); }); }); ({ const Value t286147[] = {TX(4669), add(t0_117199, Value(0.4))}; invoke(t286146, NM(1131), SITE(192924), t286147, uint32_t(2)); }); }); ({ const Value t286149[] = {Value((-1.0))}; invoke(t286148, NM(169), SITE(192925), t286149, uint32_t(1)); }); }); ({ const Value t286151[] = {TX(1382), Value(1.2)}; invoke(t286150, NM(1131), SITE(192926), t286151, uint32_t(2)); }); }); ({ const Value t286153[] = {TX(500), Value(3.0)}; invoke(t286152, NM(1131), SITE(192927), t286153, uint32_t(2)); }); }); invoke(t286154, NM(101), SITE(192928), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {({ const Value t286155[] = {g_117197, h4_117198}; call(G.longest_6037, undefined, t286155, uint32_t(2)); }), listed({listed({add(t0_117199, Value(1.0)), TX(4644), (truthy(Jmod(num(get(c2_117194, NM(126), SITE(192929))), 2.0)) ? TX(17101) : TX(17102))})}), Value(array()), Value(function(w21550, "at", 1, {h4_117198, g_117197}, 2))});
}
// function 180410
Value w21590(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117284 = c[0]; 
return ({ const Value t286441[] = {p3_117284, Value(0.56)}; call(G.sack_2488, undefined, t286441, uint32_t(2)); });
}
// shed 180720
Value w21652(const Call& c) { Globals& G = *now_; (void)c;     Value d_117481 = c[0]; 
return made(SHAPE(2964), {TX(3045), listed({({ Obj* t286930 = object(6); copyInto(t286930, d_117481); t286930->put(NM(673), TX(4761)); t286930->put(NM(495), Value(19.0)); t286930->put(NM(2146), get(d_117481, NM(152), SITE(193372))); t286930->put(NM(488), Value((truthy(({ const Value t286931[] = {d_117481}; call(G.kin4_6199, undefined, t286931, uint32_t(1)); })) ? 17.0 : 19.6))); t286930->put(NM(1103), ({ Value t286932 = made(SHAPE(1048), {G.shedV10_8357, G.shedTruck_8358, G.shedStar_8359, G.shedBlown_8360}); element(t286932, get(d_117481, NM(152), SITE(193373))); })); Value{t286930}; })})});
}
// rgb11 181304
Value w21696(const Call& c) { (void)c;     Value c2_117580 = c[0]; 
return ({ const Value t287103 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t287104[] = {Value(function(w21697, "", 1, {c2_117580}, 2))}; invoke(t287103, NM(16), SITE(193468), t287104, uint32_t(1)); }); });
}
// function 182332
Value w21774(const Call& c) { (void)c;     Value c2_117789 = c[0]; 
return get(get(c2_117789, NM(703), SITE(193751)), NM(1137), SITE(193752));
}
// constructor 182677
Value w21870(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t288016 = c[0]; if (t288016.undef()) t288016 = ({ const Value t288017[] = {TX(14551), TX(13947)}; construct(global(NM(3560), SITE(194197)), t288017, uint32_t(2)); }); Value base11_118021 = t288016; Value t288018 = c[1]; if (t288018.undef()) t288018 = get(global(NM(14), SITE(194198)), NM(1384), SITE(194199)); Value rnd5_118022 = t288018; Value t288019 = c[2]; if (t288019.undef()) t288019 = TX(17272); Value file2_118023 = t288019; 
(void)({ const Value t288020 = base11_118021; set(self, NM(481), t288020, SITE(194200)); t288020; });
(void)({ const Value t288021 = file2_118023; set(self, NM(4149), t288021, SITE(194201)); t288021; });
(void)({ const Value t288022 = rnd5_118022; set(self, NM(1383), t288022, SITE(194202)); t288022; });
(void)({ const double t288023 = 1.0; set(self, NM(702), Value(t288023), SITE(194203)); t288023; });
(void)({ const double t288024 = 1.0; set(self, NM(2539), Value(t288024), SITE(194204)); t288024; });
(void)({ const Value t288025 = Value(array()); set(self, NM(4395), t288025, SITE(194205)); t288025; });
(void)({ const Value t288026 = Value(object()); set(self, NM(1132), t288026, SITE(194206)); t288026; });
(void)({ const Value t288027 = construct(global(NM(679), SITE(194207)), nullptr, uint32_t(0)); set(self, NM(220), t288027, SITE(194208)); t288027; });
(void)({ const Value t288028 = Value(object()); set(self, NM(1286), t288028, SITE(194209)); t288028; });
(void)({ const Value t288029 = Value(object()); set(self, NM(1711), t288029, SITE(194210)); t288029; });
(void)({ const double t288030 = 0.0; set(self, NM(1683), Value(t288030), SITE(194211)); t288030; });
return self;
}
// function 183566
Value w21980(const Call& c) { (void)c;   const Value V5_118320 = c.fn->held_()[0];  Value q2_118328 = c[0]; 
return Value(((less(({ Value t289270 = get(q2_118328, NM(7), SITE(195416)); add(t289270, get(q2_118328, NM(4), SITE(195417))); }), Value(0.0), 1) && ({ Value t289271 = get(q2_118328, NM(7), SITE(195418)); less(t289271, get(V5_118320, NM(4), SITE(195419)), 0); })) && less(({ Value t289272 = get(q2_118328, NM(8), SITE(195420)); add(t289272, get(q2_118328, NM(140), SITE(195421))); }), Value(0.0), 1)));
}
// function 183763
Value w22018(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value G22_118398 = c.fn->held_()[0]; const Value car3_118405 = c.fn->held_()[1];  Value p2_118459 = c[0]; 
Value q2_118460 = get(G22_118398, NM(158), SITE(195914));
if (equal(get(self, NM(673), SITE(195915)), TX(2385))) {
{
if ((!truthy(get(car3_118405, NM(362), SITE(195916))) && !truthy(get(car3_118405, NM(557), SITE(195917))))) {
(void)({ const Value t289796 = p2_118459; ({ const Value t289797[] = {listed({listed({({ const Value t289798[] = {get(q2_118460, NM(7), SITE(195918)), get(get(G22_118398, NM(149), SITE(195919)), NM(7), SITE(195920)), Value(0.42)}; call(G.mix28_6319, undefined, t289798, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t289799[] = {get(q2_118460, NM(7), SITE(195921)), get(get(G22_118398, NM(149), SITE(195922)), NM(7), SITE(195923)), Value(0.37)}; call(G.mix28_6319, undefined, t289799, uint32_t(3)); }), Value(0.012)})}), TX(652), Value(0.02)}; invoke(t289796, NM(570), SITE(195924), t289797, uint32_t(3)); }); });
}
return undefined;
}
}
for (Walk t289800(listed({Value((-1.0)), Value(1.0)})); t289800.next();) { Value d2_118461 = t289800.now();
(void)({ const Value t289801 = p2_118459; ({ const Value t289802[] = {listed({listed({get(q2_118460, NM(7), SITE(195925)), Value((num(get(q2_118460, NM(8), SITE(195926))) * 0.95))}), listed({Value((num(({ Value t289803 = get(q2_118460, NM(7), SITE(195927)); add(t289803, Value((num(d2_118461) * 0.16))); })) - 0.02)), Value(0.02)})}), TX(12076), Value(0.024)}; invoke(t289801, NM(570), SITE(195928), t289802, uint32_t(3)); }); });
}
(void)({ const Value t289804 = p2_118459; ({ const Value t289805[] = {listed({listed({Value((num(get(q2_118460, NM(7), SITE(195929))) - 0.22)), Value(0.015)}), listed({add(get(q2_118460, NM(7), SITE(195930)), Value(0.18)), Value(0.015)})}), TX(12076), Value(0.026)}; invoke(t289804, NM(570), SITE(195931), t289805, uint32_t(3)); }); });
return undefined;
}
// function 183866
Value w22027(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_118512 = c[0]; 
return ({ const Value t289900 = p_118512; ({ const Value t289901[] = {get(get(self, NM(2343), SITE(196048)), NM(2169), SITE(196049)), Value(0.0), Value(0.0), Value(0.085), TX(17311)}; invoke(t289900, NM(174), SITE(196050), t289901, uint32_t(5)); }); });
}
// function 183902
Value w22036(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118553 = c[0]; 
(void)({ const Value t289986[] = {p2_118553}; call(G.brick_2466, undefined, t289986, uint32_t(1)); });
(void)({ const Value t289987 = p2_118553; ({ const Value t289988[] = {Value(0.04), Value(0.065), Value(function(w22037, "", 1, {}, 2))}; invoke(t289987, NM(664), SITE(196149), t289988, uint32_t(3)); }); });
return undefined;
}
// function 183936
Value w22045(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118543 = c.fn->held_()[0];  Value p2_118570 = c[0]; 
(void)({ const Value t290015 = p2_118570; ({ const Value t290016[] = {Value(0.35), Value(0.06), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.3), Value(0.1)}; invoke(t290015, NM(524), SITE(196161), t290016, uint32_t(6)); }); });
(void)({ const Value t290017[] = {p2_118570, made(SHAPE(3030), {t_118543, Value(1.0), Value(1.0)})}; call(G.robot_2459, undefined, t290017, uint32_t(2)); });
return undefined;
}
// function 184031
Value w22073(const Call& c) { (void)c;     Value l_118618 = c[0]; 
return Value(equal(get(l_118618, NM(1221), SITE(196359)), TX(3355)));
}
// sec6 184522
Value w22154(const Call& c) { (void)c;     Value v_118824 = c[0]; 
return ({ const Value t290611 = Value(num(v_118824)); ({ const Value t290612[] = {Value(3.0)}; invoke(t290611, NM(437), SITE(196702), t290612, uint32_t(1)); }); });
}
// cloth3 185013
Value w22233(const Call& c) { Globals& G = *now_; (void)c;     Value p_119046 = c[0]; Value u_119047 = c[1]; Value T6_119048 = c[2]; 
Value C7_119049 = TX(17446); Value xe_119050 = ({ const Value t291198[] = {Value(3.46), Value((-0.86)), u_119047}; call(G.mix31_6393, undefined, t291198, uint32_t(3)); }); double n3_119051 = 22.0; Value L5_119052 = Value(array());
if (less(u_119047, Value(0.985), 0)) {
{
double a0_119055 = (-0.8);
{ double i_119058 = 0.0;
for (; (i_119058 <= n3_119051); (i_119058 = (i_119058 + 1.0))) {
{
Value a2_119059 = ({ const Value t291200[] = {Value(a0_119055), xe_119050, Value((i_119058 / n3_119051))}; call(G.mix31_6393, undefined, t291200, uint32_t(3)); });
(void)({ const Value t291201 = L5_119052; ({ const Value t291202[] = {listed({a2_119059, ({ Value t291205 = add(({ const Value t291203[] = {({ const Value t291204[] = {a2_119059, Value((-0.72)), Value(3.36)}; call(G.clamp57_6392, undefined, t291204, uint32_t(3)); })}; call(G.topAt_6414, undefined, t291203, uint32_t(1)); }), Value(0.045)); add(t291205, Value(((i_119058 == n3_119051) ? (-0.03) : (0.012 * std::sin((num(a2_119059) * 7.0)))))); })})}; invoke(t291201, NM(2), SITE(197107), t291202, uint32_t(1)); }); });
}
} }
Value hand7_119056 = (less(u_119047, Value(0.02), 1) ? listed({Value(((-1.12) - (0.3 * num(u_119047)))), Value(1.02)}) : null); Value low9_119057 = Value(array());
{ double i_119060 = n3_119051;
for (; (i_119060 >= 0.0); (i_119060 = (i_119060 - 1.0))) {
{
Value a2_119061 = ({ const Value t291207[] = {Value((a0_119055 - 0.04)), add(xe_119050, Value((0.07 * (1.0 - num(u_119047))))), Value((i_119060 / n3_119051))}; call(G.mix31_6393, undefined, t291207, uint32_t(3)); });
(void)({ const Value t291208 = low9_119057; ({ const Value t291209[] = {listed({a2_119061, Value(({ double t291210 = f22234(a2_119061, u_119047); (t291210 + ((less(u_119047, Value(0.0), 1) && (i_119060 > (n3_119051 - 3.0))) ? ((0.1 * ((i_119060 - n3_119051) + 3.0)) * num(u_119047)) : 0.0)); }))})}; invoke(t291208, NM(2), SITE(197108), t291209, uint32_t(1)); }); });
}
} }
(void)({ const Value t291211 = p_119046; ({ const Value t291212[] = {({ Arr* t291213 = array(3); spread(t291213, L5_119052); spread(t291213, low9_119057); spread(t291213, (truthy(hand7_119056) ? listed({listed({Value((-1.0)), Value(0.25)}), hand7_119056, listed({Value((-0.86)), Value(1.05)})}) : Value(array()))); Value{t291213}; }), ({ const Value t291214 = p_119046; ({ const Value t291215[] = {Value(0.0), Value(1.5), Value(0.0), Value(0.1), listed({Value(0.0), TX(17447)}), listed({Value(0.45), C7_119049}), listed({Value(1.0), TX(17448)})}; invoke(t291214, NM(127), SITE(197109), t291215, uint32_t(7)); }); }), Value(1.0), Value(0.012)}; invoke(t291211, NM(124), SITE(197110), t291212, uint32_t(4)); }); });
{ double i_119062 = 1.0;
for (; (i_119062 < 13.0); (i_119062 = (i_119062 + 1.0))) {
{
Value a2_119063 = ({ const Value t291217[] = {Value(a0_119055), xe_119050, Value((i_119062 / 13.0))}; call(G.mix31_6393, undefined, t291217, uint32_t(3)); }); Value y_119064 = ({ const Value t291218[] = {({ const Value t291219[] = {a2_119063, Value((-0.72)), Value(3.36)}; call(G.clamp57_6392, undefined, t291219, uint32_t(3)); })}; call(G.topAt_6414, undefined, t291218, uint32_t(1)); }); double w_119065 = (0.05 * std::sin((i_119062 * 2.7))); double e_119066 = (0.5 + (0.5 * std::sin((i_119062 * 4.1))));
(void)({ const Value t291220 = p_119046; ({ const Value t291221[] = {listed({listed({a2_119063, add(y_119064, Value(0.02))}), listed({add(a2_119063, Value(w_119065)), ({ const Value t291222[] = {y_119064, Value(0.2), Value(0.5)}; call(G.mix31_6393, undefined, t291222, uint32_t(3)); })}), listed({add(a2_119063, Value((w_119065 * 1.7))), Value((f22234(a2_119063, u_119047) + 0.02))})}), glue({TX(17449), Value((0.16 + (0.16 * e_119066))), TX(22)}), Value((0.018 + (0.014 * e_119066)))}; invoke(t291220, NM(117), SITE(197111), t291221, uint32_t(3)); }); });
(void)({ const Value t291223 = p_119046; ({ const Value t291224[] = {listed({listed({add(a2_119063, Value(0.05)), Value((num(y_119064) - 0.02))}), listed({add(add(a2_119063, Value(0.05)), Value(w_119065)), ({ const Value t291225[] = {y_119064, Value(0.2), Value(0.45)}; call(G.mix31_6393, undefined, t291225, uint32_t(3)); })})}), TX(17450), Value(0.02)}; invoke(t291223, NM(117), SITE(197112), t291224, uint32_t(3)); }); });
}
} }
(void)({ const Value t291226 = p_119046; ({ const Value t291227[] = {({ const Value t291228[] = {Value(a0_119055), xe_119050, Value(0.42)}; call(G.mix31_6393, undefined, t291228, uint32_t(3)); }), Value(0.62), Value(Jmin(0.36, (Jmax(0.0, (num(xe_119050) - a0_119055)) * 0.2))), Value(0.3), TX(17451), TX(17452), Value(0.0), Value(0.008)}; invoke(t291226, NM(61), SITE(197113), t291227, uint32_t(8)); }); });
if (truthy(hand7_119056)) {
for (Walk t291229(listed({Value(0.3), Value(0.6)})); t291229.next();) { Value q2_119067 = t291229.now();
(void)({ const Value t291230 = p_119046; ({ const Value t291231[] = {listed({listed({({ const Value t291232[] = {Value((-0.8)), element(hand7_119056, 0.0), q2_119067}; call(G.mix31_6393, undefined, t291232, uint32_t(3)); }), ({ const Value t291233[] = {Value(1.05), element(hand7_119056, 1.0), q2_119067}; call(G.mix31_6393, undefined, t291233, uint32_t(3)); })}), listed({Value(((-0.98) + (0.1 * num(q2_119067)))), Value(0.3)})}), TX(17453), Value(0.014)}; invoke(t291230, NM(117), SITE(197114), t291231, uint32_t(3)); }); });
}
}
}
}
if (less(u_119047, Value(0.03), 1)) {
{
double w_119068 = (0.16 + (0.36 * num(u_119047))); double h4_119069 = (0.1 + (0.3 * num(u_119047))); double x_119070 = (-0.93);
(void)({ const Value t291234 = get(p_119046, NM(7), SITE(197115)); invoke(t291234, NM(119), SITE(197116), nullptr, uint32_t(0)); });
(void)({ const Value t291235 = get(p_119046, NM(7), SITE(197117)); ({ const Value t291236[] = {Value((x_119070 - w_119068)), Value((-0.05))}; invoke(t291235, NM(326), SITE(197118), t291236, uint32_t(2)); }); });
{ double i_119071 = 0.0;
for (; (i_119071 <= 12.0); (i_119071 = (i_119071 + 1.0))) {
{
double e_119072 = (i_119071 / 12.0);
(void)({ const Value t291238 = get(p_119046, NM(7), SITE(197119)); ({ const Value t291239[] = {Value(((x_119070 - w_119068) + ((2.0 * w_119068) * e_119072))), Value(((-0.05) + ((Jpow(std::sin((e_119072 * M_PI)), 0.7) * h4_119069) * (1.0 + (0.16 * std::sin(((i_119071 * 2.3) + 1.0)))))))}; invoke(t291238, NM(276), SITE(197120), t291239, uint32_t(2)); }); });
}
} }
(void)({ const Value t291240 = get(p_119046, NM(7), SITE(197121)); invoke(t291240, NM(277), SITE(197122), nullptr, uint32_t(0)); });
(void)({ Value t291244 = get(p_119046, NM(7), SITE(197124)); ({ const Value t291243 = ({ const Value t291241 = p_119046; ({ const Value t291242[] = {Value(0.0), Value(h4_119069), Value(0.0), Value((-0.05)), listed({Value(0.0), TX(17447)}), listed({Value(1.0), TX(17454)})}; invoke(t291241, NM(127), SITE(197123), t291242, uint32_t(6)); }); }); set(t291244, NM(27), t291243, SITE(197125)); t291243; }); });
(void)({ const Value t291245 = get(p_119046, NM(7), SITE(197126)); invoke(t291245, NM(204), SITE(197127), nullptr, uint32_t(0)); });
(void)({ const Value t291246 = p_119046; ({ const Value t291247[] = {Value(1.0), Value(0.012)}; invoke(t291246, NM(190), SITE(197128), t291247, uint32_t(2)); }); });
{ double i_119073 = 0.0;
for (; (i_119073 < 6.0); (i_119073 = (i_119073 + 1.0))) {
(void)({ const Value t291249 = p_119046; ({ const Value t291250[] = {listed({listed({Value(((x_119070 - (w_119068 * 0.8)) + ((i_119073 * w_119068) * 0.3))), Value(0.0)}), listed({Value(((x_119070 - (w_119068 * 0.6)) + ((i_119073 * w_119068) * 0.26))), Value((h4_119069 * (0.35 + (0.35 * Jpow(std::sin((i_119073 * 1.9)), 2.0)))))}), listed({Value(((x_119070 - (w_119068 * 0.3)) + ((i_119073 * w_119068) * 0.2))), Value((h4_119069 * 0.3))})}), TX(17455), Value(0.014)}; invoke(t291249, NM(117), SITE(197129), t291250, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// live 185182
Value w22247(const Call& c) { Globals& G = *now_; (void)c;     Value p_119149 = c[0]; Value c2_119150 = c[1]; 
const Value t291435 = c2_119150; needObject(t291435); Value t_119151 = get(t291435, NM(174), SITE(197205)); Value T6_119152 = get(t291435, NM(790), SITE(197206)); Value L5_119153 = ({ const Value t291436 = G.barn_6428; ({ const Value t291437[] = {c2_119150}; invoke(t291436, NM(189), SITE(197207), t291437, uint32_t(1)); }); }); Value car3_119154 = ({ const Value t291439 = c2_119150; Value t291438 = get(t291439, NM(1137), SITE(197208)); if (!truthy(t291438)) { t291438 = ({ const Value t291440 = construct(G.ShopCar_6014, nullptr, uint32_t(0)); ({ const Value t291441[] = {get(get(get(c2_119150, NM(550), SITE(197210)), NM(2267), SITE(197211)), NM(495), SITE(197212)), get(get(get(c2_119150, NM(550), SITE(197213)), NM(2267), SITE(197214)), NM(1223), SITE(197215)), ({ const Value t291447 = ({ Value t291443; t291443 = ({ const Value t291444 = get(c2_119150, NM(550), SITE(197216)); const Value t291445 = get(t291444, NM(3740), SITE(197217)); if (t291445.none()) goto L291442; ({ const Value t291446[] = {get(get(get(c2_119150, NM(550), SITE(197218)), NM(2267), SITE(197219)), NM(495), SITE(197220))}; call(t291445, t291444, t291446, uint32_t(1)); }); }); L291442: t291443; }); truthy(t291447) ? t291447 : Value(object()); })}; invoke(t291440, NM(76), SITE(197221), t291441, uint32_t(3)); }); }); set(t291439, NM(1137), t291438, SITE(197209)); } t291438; }); double u_119155 = Jpow(num(({ const Value t291448[] = {t_119151, Value((G.PULL_6416 + 0.1)), Value((G.PULL_6416 + 1.35))}; call(G.st3_6395, undefined, t291448, uint32_t(3)); })), 1.25); Value run9_119156 = get(c2_119150, NM(617), SITE(197222)); Value turn8_119157 = get(c2_119150, NM(4428), SITE(197223)); double jolt_119158 = (truthy(turn8_119157) ? ({ double t291449 = (std::sin((num(T6_119152) * 46.0)) * 0.006); (t291449 + (std::sin((num(T6_119152) * 31.0)) * 0.004)); }) : (truthy(run9_119156) ? ({ double t291451 = (std::sin((num(T6_119152) * 83.0)) * 0.0022); (t291451 * (1.0 + (2.5 * std::exp(((-num(({ const Value t291450 = get(c2_119150, NM(2364), SITE(197224)); truthy(t291450) ? t291450 : Value(0.0); }))) * 1.6))))); }) : 0.0));
(void)({ const Value t291452 = p_119149; ({ const Value t291453[] = {Value(G.D0_6420), Value(G.FLOOR4_6423), Value(({ double t291454 = G.D1_6421; (t291454 - G.D0_6420); })), Value((({ double t291455 = G.DH2_6422; (t291455 - G.FLOOR4_6423); }) + 0.0)), Value(function(w22248, "", 1, {t_119151, Value(jolt_119158), car3_119154, c2_119150, Value(u_119155), T6_119152, L5_119153}, 2))}; invoke(t291452, NM(121), SITE(197225), t291453, uint32_t(5)); }); });
(void)({ const Value t291456[] = {p_119149, c2_119150, Value(true)}; call(G.hens_6427, undefined, t291456, uint32_t(3)); });
return undefined;
}
// function 185637
Value w22313(const Call& c) { (void)c;   const Value f3_119420 = c.fn->held_()[0];  Value __119421 = c[0]; Value i_119422 = c[1]; 
return ({ const Value t292128[] = {Value((num(i_119422) / 69.0))}; call(f3_119420, undefined, t292128, uint32_t(1)); });
}
// function 186951
Value w22481(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e2_120131 = c[0]; 
return Value(({ Value t294061 = element(e2_120131, 0.0); less(t294061, get(self, NM(174), SITE(199266)), 2); }));
}
// function 187221
Value w22513(const Call& c) { Globals& G = *now_; (void)c;   const Value e_120267 = c.fn->held_()[0];  const Value t294501 = listOf(c[0]); Value q2_120272 = element(t294501, 0.0); Value r4_120273 = element(t294501, 1.0); 
return Value(Jround(num(({ const Value t294502[] = {q2_120272, r4_120273, e_120267}; call(G.mix36_6500, undefined, t294502, uint32_t(3)); }))));
}
// trailer 187597
Value w22566(const Call& c) { Globals& G = *now_; (void)c;     Value q2_120546 = c[0]; 
bool big4_120547 = less(({ const Value t294990[] = {get(q2_120546, NM(2960), SITE(199793))}; call(G.long3_6532, undefined, t294990, uint32_t(1)); }), Value(7.0), 1); double T6_120548 = (big4_120547 ? 1.1 : 3.3); double V5_120549 = (big4_120547 ? 3.5 : 6.95); double C7_120550 = (big4_120547 ? 0.0 : 1.0);
return made(SHAPE(3074), {Value(11.0), Value(8.6), listed({Value(112.0), Value(118.0), Value(142.0)}), listed({listed({Value((big4_120547 ? 9.0 : 9.6)), Value(0.8), Value(3.0), Value(1.6), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.3)}), listed({Value(6.4), Value(0.8), Value(2.2), Value(1.7), listed({Value(255.0), Value(226.0), Value(190.0)}), Value(0.55)})}), listed({listed({Value(0.0), TX(12054), Value((-7.0)), Value(0.5), Value(0.3)}), listed({Value(1.5), TX(5030), Value((-11.0)), Value(0.2), Value(0.5)}), listed({Value(3.4), TX(1965), Value((-11.0)), Value(0.8), Value(0.9)}), listed({Value(5.6), TX(5030), Value((-13.0)), Value(0.8), Value(0.5)})}), Value(function(w22567, "back", 3, {}, 2)), Value(function(w22568, "live", 2, {Value(T6_120548), Value(C7_120550), q2_120546, Value(big4_120547), Value(V5_120549)}, 2)), Value(function(w22571, "over", 2, {Value(V5_120549)}, 2))});
}
// function 187804
Value w22591(const Call& c) { Globals& G = *now_; (void)c;   const double f3_120621 = num(c.fn->held_()[0]);  Value p2_120622 = c[0]; 
(void)({ const Value t295242 = p2_120622; ({ const Value t295243[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.5), TX(17918), G.INK21_6520, Value(0.004)}; invoke(t295242, NM(61), SITE(199890), t295243, uint32_t(7)); }); });
(void)({ const Value t295244 = p2_120622; ({ const Value t295245[] = {Value(0.25), Value(0.27), Value(function(w22592, "", 1, {}, 2))}; invoke(t295244, NM(664), SITE(199891), t295245, uint32_t(3)); }); });
(void)({ const Value t295246 = p2_120622; ({ const Value t295247[] = {Value(0.05), Value(0.2), Value(0.4), Value(0.22), TX(1840), G.INK21_6520}; invoke(t295246, NM(61), SITE(199892), t295247, uint32_t(6)); }); });
(void)({ const Value t295248 = p2_120622; ({ const Value t295249[] = {Value(0.25), Value(0.21), Value(function(w22594, "", 1, {}, 2)), Value(0.0), Value(0.3), Value(0.3)}; invoke(t295248, NM(664), SITE(199893), t295249, uint32_t(6)); }); });
(void)({ const Value t295250[] = {p2_120622, Value(0.05), Value(0.16), Value(0.4), Value(3.0)}; call(G.lines6_6554, undefined, t295250, uint32_t(5)); });
{ double i_120625 = 0.0;
for (; (i_120625 < 8.0); (i_120625 = (i_120625 + 1.0))) {
if ((!(i_120625 == 2.0) && !(i_120625 == 5.0))) {
(void)({ const Value t295252 = p2_120622; ({ const Value t295253[] = {Value((0.0 + (i_120625 * 0.0625))), Value(0.0), Value(function(w22595, "", 1, {}, 2)), Value((f3_120621 * num(add(Value(0.6), ({ const Value t295254[] = {Value(i_120625), Value(5.0)}; call(G.hash_268, undefined, t295254, uint32_t(2)); })))))}; invoke(t295252, NM(664), SITE(199894), t295253, uint32_t(4)); }); });
}
} }
(void)({ const Value t295255 = p2_120622; ({ const Value t295256[] = {Value(0.25), Value(0.485), Value(0.014), TX(17830), G.INK21_6520, Value(0.004)}; invoke(t295255, NM(171), SITE(199895), t295256, uint32_t(6)); }); });
return undefined;
}
// over 188326
Value w22684(const Call& c) { (void)c;     Value p_120844 = c[0]; 
(void)({ const Value t295849 = p_120844; ({ const Value t295850[] = {Value(0.62), Value(1.04), Value(0.8), listed({Value(255.0), Value(228.0), Value(170.0)}), Value(0.55)}; invoke(t295849, NM(524), SITE(200137), t295850, uint32_t(5)); }); });
(void)({ const Value t295851 = p_120844; ({ const Value t295852[] = {Value(0.68), Value(1.04), Value(0.05), TX(17982), Value(0.0)}; invoke(t295851, NM(171), SITE(200138), t295852, uint32_t(5)); }); });
return undefined;
}
// function 188650
Value w22738(const Call& c) { Globals& G = *now_; (void)c;   const double W9_120982 = num(c.fn->held_()[0]); const double H7_120983 = num(c.fn->held_()[1]);  Value p3_120992 = c[0]; 
(void)({ const Value t296307 = p3_120992; ({ const Value t296308[] = {TX(18048), Value((W9_120982 / 2.0)), Value((H7_120983 - 0.052)), Value(0.026), TX(18049)}; invoke(t296307, NM(174), SITE(200294), t296308, uint32_t(5)); }); });
for (Walk t296309(listed({Value(0.02), Value(0.19), Value(0.36)})); t296309.next();) { Value a2_120993 = t296309.now();
(void)({ const Value t296310[] = {p3_120992, a2_120993, Value((H7_120983 - 0.075)), Value(0.14), Value(27.0)}; call(G.lines6_6554, undefined, t296310, uint32_t(5)); });
}
return undefined;
}
// inside12 189222
Value w22802(const Call& c) { Globals& G = *now_; (void)c;     Value p_121258 = c[0]; Value q2_121259 = c[1]; Value a2_121260 = c[2]; Value dir_121261 = c[3]; Value seats3_121262 = c[4]; Value t296791 = c[5]; if (t296791.undef()) t296791 = Value(object()); Value o_121263 = t296791; 
(void)({ const Value t296792[] = {p_121258, q2_121259, a2_121260, dir_121261, ({ Obj* t296793 = object(2); t296793->put(NM(371), Value(2.0)); copyInto(t296793, o_121263); Value{t296793}; })}; call(G.auto_6534, undefined, t296792, uint32_t(5)); });
Value P15_121264 = ({ const Value t296794[] = {get(q2_121259, NM(495), SITE(200593))}; call(G.panes_710, undefined, t296794, uint32_t(1)); });
if (!truthy(P15_121264)) {
return undefined;
}
double x02_121265 = (num(a2_121260) - ((num(dir_121261) * num(({ Value t296797 = get(({ Value t296795 = G.ART2_708; element(t296795, get(q2_121259, NM(495), SITE(200594))); }), NM(394), SITE(200595)); add(t296797, get(({ Value t296796 = G.ART2_708; element(t296796, get(q2_121259, NM(495), SITE(200596))); }), NM(166), SITE(200597))); }))) / 2.0)); Value x_121266 = get(p_121258, NM(7), SITE(200598));
(void)({ const Value t296798 = x_121266; invoke(t296798, NM(35), SITE(200599), nullptr, uint32_t(0)); });
(void)({ const Value t296799 = x_121266; ({ const Value t296800[] = {Value(x02_121265), Value(0.0)}; invoke(t296799, NM(187), SITE(200600), t296800, uint32_t(2)); }); });
(void)({ const Value t296801 = x_121266; ({ const Value t296802[] = {Value((num(dir_121261) * 0.01)), Value(0.01)}; invoke(t296801, NM(188), SITE(200601), t296802, uint32_t(2)); }); });
(void)({ const Value t296803 = x_121266; ({ const Value t296804[] = {get(P15_121264, NM(314), SITE(200602))}; invoke(t296803, NM(121), SITE(200603), t296804, uint32_t(1)); }); });
(void)({ const Value t296805 = x_121266; ({ const Value t296806[] = {Value((num(dir_121261) * 100.0)), Value(100.0)}; invoke(t296805, NM(188), SITE(200604), t296806, uint32_t(2)); }); });
(void)({ const Value t296807 = p_121258; ({ const Value t296808[] = {Value((-2.0)), Value(0.5), Value(7.0), Value(1.5), (truthy(get(o_121263, NM(993), SITE(200605))) ? TX(18132) : TX(18133)), Value(0.0)}; invoke(t296807, NM(61), SITE(200606), t296808, uint32_t(6)); }); });
for (Walk t296809(seats3_121262); t296809.next();) { const Value t296810 = listOf(t296809.now()); Value s2_121267 = element(t296810, 0.0); Value who3_121268 = element(t296810, 1.0); Value m3_121269 = element(t296810, 2.0);
(void)({ const Value t296811[] = {p_121258, Value((num(dir_121261) * num(s2_121267))), who3_121268, ({ Obj* t296812 = object(6); copyInto(t296812, ({ const Value t296813[] = {who3_121268}; call(G.LOOK9_6582, undefined, t296813, uint32_t(1)); })); t296812->put(NM(370), dir_121261); t296812->put(NM(239), Value(0.0)); t296812->put(NM(361), TX(1320)); copyInto(t296812, m3_121269); t296812->put(NM(152), Value(0.86)); Value{t296812}; }), ({ const Value t296817 = ({ Value t296815; t296815 = ({ const Value t296816 = m3_121269; if (t296816.none()) goto L296814; get(t296816, NM(8), SITE(200607)); }); L296814: t296815; }); !t296817.none() ? t296817 : Value(0.13); })}; call(G.man2_6530, undefined, t296811, uint32_t(5)); });
}
if (!truthy(get(o_121263, NM(993), SITE(200608)))) {
(void)({ const Value t296818 = p_121258; ({ const Value t296819[] = {Value((-4.0)), Value(0.5), Value(9.0), Value(1.5), TX(18134), Value(0.0)}; invoke(t296818, NM(61), SITE(200609), t296819, uint32_t(6)); }); });
}
(void)({ const Value t296820 = x_121266; invoke(t296820, NM(40), SITE(200610), nullptr, uint32_t(0)); });
return undefined;
}
// fridge 189522
Value w22853(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t297209[] = {Value(0.82), Value(0.04), Value(function(w22854, "", 4, {}, 2)), made(SHAPE(3131), {listed({listed({Value(0.3), Value(0.3), Value(0.5), Value(0.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.14)})}), listed({listed({Value(0.6), TX(4713), Value((-16.0)), Value(0.5)})})})}; call(G.FLAT3_6618, undefined, t297209, uint32_t(4)); });
}
// rail 189744
Value w22894(const Call& c) { (void)c;      
return made(SHAPE(3143), {listed({Value(0.8), Value(0.55), Value(0.26)}), Value(5.2), Value(0.55), listed({Value(206.0), Value(208.0), Value(212.0)}), listed({listed({Value(0.7), TX(18271), Value((-14.0)), Value(0.2), Value(0.8)}), listed({Value(2.4), TX(4246), Value((-10.0)), Value(0.6)})}), Value(function(w22895, "back", 3, {}, 2)), Value(function(w22896, "live", 3, {}, 2))});
}
// over 189811
Value w22905(const Call& c) { (void)c;     Value p_121507 = c[0]; 
return ({ const Value t297647 = p_121507; ({ const Value t297648[] = {Value(3.85), Value(0.3), Value(0.55), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t297647, NM(524), SITE(200995), t297648, uint32_t(5)); }); });
}
// dotnear 190659
Value w23053(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121940 = c[0]; 
return ({ const Value t298832[] = {Value(1.7), Value(0.0), Value(function(w23054, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(204.0), Value(190.0), Value(170.0)}), listed({listed({Value(1.2), Value(0.8), Value(0.9), Value(0.7), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3)})}), listed({listed({Value(0.5), TX(4708), Value((-4.0)), Value(0.5)}), listed({Value(3.0), TX(4897), Value((-20.0)), Value(0.1), Value(0.9)})}), Value(function(w23055, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t298832, uint32_t(4)); });
}
// over 191157
Value w23163(const Call& c) { Globals& G = *now_; (void)c;     Value p_122277 = c[0]; Value t_122278 = c[1]; Value q3_122279 = c[2]; 
for (Walk t299604(listed({listed({Value(0.2), Value(0.72)}), listed({Value(1.12), Value(0.74)})})); t299604.next();) { const Value t299605 = listOf(t299604.now()); Value a2_122280 = element(t299605, 0.0); Value b_122281 = element(t299605, 1.0);
(void)({ const Value t299606 = p_122277; ({ const Value t299607[] = {a2_122280, Value((num(get(q3_122279, NM(542), SITE(201894))) * num(b_122281))), Value(0.32), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.04 * num(({ const Value t299608[] = {Value((num(t_122278) * 13.0))}; call(G.sin12_6578, undefined, t299608, uint32_t(1)); })))))}; invoke(t299606, NM(524), SITE(201895), t299607, uint32_t(5)); }); });
}
return undefined;
}
// function 191485
Value w23211(const Call& c) { (void)c;     Value q2_122424 = c[0]; 
return ({ const Value t300093 = element(q2_122424, 0.0); !truthy(t300093) ? t300093 : Value(!equal(element(q2_122424, 0.0), TX(248))); });
}
// done 191726
Value w23268(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_122567 = c[0]; 
Value V5_122568 = get(self, NM(296), SITE(202807)); Value h4_122569 = get(self, NM(140), SITE(202808)); Value r4_122570 = get(v_122567, NM(1312), SITE(202809)); Value main_122571 = element(get(element(get(v_122567, NM(2171), SITE(202810)), 0.0), NM(2168), SITE(202811)), 0.0); Value out10_122572 = listed({({ const Value t300541 = self; ({ const Value t300542[] = {v_122567, (truthy(get(r4_122570, NM(2256), SITE(202815))) ? TX(1801) : (truthy(get(r4_122570, NM(143), SITE(202814))) ? TX(3301) : (equal(get(r4_122570, NM(1136), SITE(202813)), Value(1.0)) ? TX(3306) : (truthy(get(r4_122570, NM(2254), SITE(202812))) ? TX(18706) : TX(3307))))), made(SHAPE(3226), {get(v_122567, NM(1913), SITE(202816)), Value(equal(({ Value t300544; t300544 = ({ const Value t300545 = get(v_122567, NM(2202), SITE(202817)); if (t300545.none()) goto L300543; get(t300545, NM(152), SITE(202818)); }); L300543: t300544; }), TX(3247))), get(r4_122570, NM(2256), SITE(202819))})}; invoke(t300541, NM(1961), SITE(202820), t300542, uint32_t(3)); }); }), glue({TX(18673), ({ const Value t300546[] = {get(v_122567, NM(39), SITE(202821))}; call(h4_122569, undefined, t300546, uint32_t(1)); }), TX(2803)})});
if (truthy(({ const Value t300547 = get(v_122567, NM(1913), SITE(202822)); !truthy(t300547) ? t300547 : get(v_122567, NM(2250), SITE(202823)); }))) {
(void)({ const Value t300548 = out10_122572; ({ const Value t300549[] = {({ const Value t300550 = V5_122568; ({ const Value t300551[] = {get(v_122567, NM(1913), SITE(202824)), get(v_122567, NM(2250), SITE(202825))}; invoke(t300550, NM(69), SITE(202826), t300551, uint32_t(2)); }); })}; invoke(t300548, NM(2), SITE(202827), t300549, uint32_t(1)); }); });
}
(void)({ const Value t300552 = out10_122572; ({ const Value t300553[] = {({ const Value t300554 = self; ({ const Value t300555[] = {get(v_122567, NM(2202), SITE(202828))}; invoke(t300554, NM(2236), SITE(202829), t300555, uint32_t(1)); }); })}; invoke(t300552, NM(2), SITE(202830), t300553, uint32_t(1)); }); });
Value first4_122573 = ({ Value t300557; t300557 = ({ const Value t300560 = ({ const Value t300558 = get(r4_122570, NM(855), SITE(202831)); ({ const Value t300559[] = {Value(function(w23269, "", 1, {}, 2))}; invoke(t300558, NM(208), SITE(202832), t300559, uint32_t(1)); }); }); if (t300560.none()) goto L300556; get(t300560, NM(502), SITE(202833)); }); L300556: t300557; }); Value list5_122574 = (!truthy(lengthOf(get(r4_122570, NM(855), SITE(202837)), SITE(202838))) ? TX(2) : glue({TX(18707), ({ const Value t300563 = ({ const Value t300561 = get(r4_122570, NM(855), SITE(202834)); ({ const Value t300562[] = {Value(function(w23270, "", 1, {h4_122569, v_122567, first4_122573}, 2))}; invoke(t300561, NM(16), SITE(202835), t300562, uint32_t(1)); }); }); ({ const Value t300564[] = {TX(2)}; invoke(t300563, NM(17), SITE(202836), t300564, uint32_t(1)); }); }), TX(2859)}));
Value bill_122575 = Value(array()); Value spent_122577 = ({ Value t300566 = ({ Value t300565 = get(r4_122570, NM(710), SITE(202839)); add(t300565, get(r4_122570, NM(1891), SITE(202840))); }); add(t300566, get(r4_122570, NM(2255), SITE(202841))); }); double all6_122578 = (num(get(r4_122570, NM(2254), SITE(202842))) - num(spent_122577));
if (truthy(get(r4_122570, NM(2254), SITE(202843)))) {
(void)({ Value t300570 = glue({({ const Value t300567[] = {({ Value t300568 = G.NTH2_5685; element(t300568, get(r4_122570, NM(1136), SITE(202844))); })}; call(G.cap4_6650, undefined, t300567, uint32_t(1)); }), TX(18708)}); Value t300571 = add(TX(2973), ({ const Value t300569[] = {get(r4_122570, NM(2254), SITE(202845))}; call(G.___6649, undefined, t300569, uint32_t(1)); })); f23271(t300570, t300571, (truthy(get(v_122567, NM(2137), SITE(202846))) ? TX(18709) : TX(2)), Value(1.0), bill_122575, h4_122569); });
}
if (truthy(get(r4_122570, NM(710), SITE(202847)))) {
(void)f23271(TX(5198), add(TX(5095), ({ const Value t300572[] = {get(r4_122570, NM(710), SITE(202848))}; call(G.___6649, undefined, t300572, uint32_t(1)); })), undefined, undefined, bill_122575, h4_122569);
}
if (truthy(get(r4_122570, NM(1037), SITE(202849)))) {
(void)({ Value t300581 = (truthy(lengthOf(get(r4_122570, NM(2147), SITE(202854)), SITE(202855))) ? ({ Value t300577 = glue({TX(18710), ({ const Value t300575 = ({ const Value t300573 = get(r4_122570, NM(2147), SITE(202850)); ({ const Value t300574[] = {Value(function(w23272, "", 1, {}, 2))}; invoke(t300573, NM(16), SITE(202851), t300574, uint32_t(1)); }); }); ({ const Value t300576[] = {TX(18711)}; invoke(t300575, NM(17), SITE(202852), t300576, uint32_t(1)); }); })}); add(t300577, (less(get(r4_122570, NM(2252), SITE(202853)), Value(4.0), 3) ? TX(18712) : TX(2))); }) : TX(18713)); Value t300582 = add(TX(5095), ({ const Value t300578[] = {get(r4_122570, NM(1891), SITE(202856))}; call(G.___6649, undefined, t300578, uint32_t(1)); })); f23271(t300581, t300582, (truthy(get(r4_122570, NM(1063), SITE(202859))) ? glue({({ const Value t300579[] = {get(r4_122570, NM(1037), SITE(202857))}; call(G.___6649, undefined, t300579, uint32_t(1)); }), TX(18714), ({ const Value t300580[] = {get(r4_122570, NM(1063), SITE(202858))}; call(G.___6649, undefined, t300580, uint32_t(1)); })}) : TX(2)), undefined, bill_122575, h4_122569); });
}
if (truthy(get(r4_122570, NM(2255), SITE(202860)))) {
(void)f23271(TX(18715), add(TX(5095), ({ const Value t300583[] = {get(r4_122570, NM(2255), SITE(202861))}; call(G.___6649, undefined, t300583, uint32_t(1)); })), undefined, undefined, bill_122575, h4_122569);
}
if (less(lengthOf(bill_122575, SITE(202862)), Value(1.0), 1)) {
(void)({ const Value t300584 = bill_122575; ({ const Value t300585[] = {glue({TX(18716), ((all6_122578 < 0.0) ? TX(5095) : TX(2973)), ({ const Value t300586[] = {Value(std::fabs(all6_122578))}; call(G.___6649, undefined, t300586, uint32_t(1)); }), TX(2856)})}; invoke(t300584, NM(2), SITE(202863), t300585, uint32_t(1)); }); });
}
if (truthy(lengthOf(bill_122575, SITE(202864)))) {
(void)({ const Value t300587 = out10_122572; ({ const Value t300588[] = {glue({TX(18717), ({ const Value t300589 = bill_122575; ({ const Value t300590[] = {TX(2)}; invoke(t300589, NM(17), SITE(202865), t300590, uint32_t(1)); }); }), TX(2859)})}; invoke(t300587, NM(2), SITE(202866), t300588, uint32_t(1)); }); });
}
Value f3_122579 = ({ const Value t300597 = listed({(truthy(get(r4_122570, NM(502), SITE(202870))) ? listed({(truthy(({ const Value t300591 = get(r4_122570, NM(2071), SITE(202867)); !truthy(t300591) ? t300591 : get(r4_122570, NM(456), SITE(202868)); })) ? TX(18718) : TX(18719)), ({ const Value t300592[] = {get(r4_122570, NM(502), SITE(202869))}; call(G.clock6_6651, undefined, t300592, uint32_t(1)); })}) : null), (truthy(({ const Value t300594 = get(r4_122570, NM(2071), SITE(202872)); !truthy(t300594) ? t300594 : get(r4_122570, NM(456), SITE(202873)); })) ? listed({TX(3091), ({ const Value t300593[] = {get(r4_122570, NM(456), SITE(202871))}; call(G.clock6_6651, undefined, t300593, uint32_t(1)); })}) : null), (truthy(get(r4_122570, NM(13), SITE(202876))) ? listed({TX(2836), ({ const Value t300595 = G.U_21; ({ const Value t300596[] = {TX(5424), get(r4_122570, NM(13), SITE(202874)), Value(0.0)}; invoke(t300595, NM(103), SITE(202875), t300596, uint32_t(3)); }); })}) : null), (truthy(get(r4_122570, NM(2252), SITE(202878))) ? listed({TX(18720), glue({Value((100.0 - num(get(r4_122570, NM(2252), SITE(202877))))), TX(18721)})}) : null), (truthy(get(r4_122570, NM(1984), SITE(202880))) ? listed({TX(18722), get(r4_122570, NM(1984), SITE(202879))}) : null), (truthy(get(r4_122570, NM(2253), SITE(202881))) ? listed({TX(18723), TX(18724)}) : null)}); ({ const Value t300598[] = {global(NM(332), SITE(202882))}; invoke(t300597, NM(70), SITE(202883), t300598, uint32_t(1)); }); });
if (truthy(lengthOf(f3_122579, SITE(202884)))) {
(void)({ const Value t300599 = out10_122572; ({ const Value t300600[] = {({ const Value t300601 = V5_122568; ({ const Value t300602[] = {f3_122579}; invoke(t300601, NM(1997), SITE(202885), t300602, uint32_t(1)); }); })}; invoke(t300599, NM(2), SITE(202886), t300600, uint32_t(1)); }); });
}
(void)({ const Value t300603 = out10_122572; ({ const Value t300604[] = {list5_122574}; invoke(t300603, NM(2), SITE(202887), t300604, uint32_t(1)); }); });
return made(SHAPE(3223), {get(v_122567, NM(107), SITE(202888)), get(v_122567, NM(1635), SITE(202889)), ({ const Value t300605 = out10_122572; ({ const Value t300606[] = {TX(2)}; invoke(t300605, NM(17), SITE(202890), t300606, uint32_t(1)); }); }), ({ const Value t300607 = V5_122568; ({ const Value t300608[] = {main_122571}; invoke(t300607, NM(2176), SITE(202891), t300608, uint32_t(1)); }); })});
}
// way 192059
Value w23324(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122821 = c[0]; 
double W9_122822 = 8.4;
return ({ const Value t301070[] = {q2_122821, Value(W9_122822), made(SHAPE(3229), {Value(6.5), listed({listed({Value(0.5), TX(4704), Value((-16.0)), Value(0.2), Value(0.6)}), listed({Value(1.0), TX(1139), Value((-8.0)), Value(0.6)})}), Value(function(w23325, "back", 1, {}, 2)), Value(function(w23326, "live", 2, {q2_122821, Value(W9_122822)}, 2))})}; call(G.base10_6709, undefined, t301070, uint32_t(3)); });
}
// paid 192140
Value w23340(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122865 = c[0]; 
Value W9_122866 = ({ const Value t301148[] = {q2_122865, Value(9.2)}; call(G.fit4_6706, undefined, t301148, uint32_t(2)); }); double c2_122867 = (0.4 + (num(({ const Value t301149[] = {get(q2_122865, NM(1062), SITE(203114))}; call(G.long3_6532, undefined, t301149, uint32_t(1)); })) / 2.0)); Value e_122868 = add(Value(0.4), ({ const Value t301150[] = {get(q2_122865, NM(1062), SITE(203115))}; call(G.long3_6532, undefined, t301150, uint32_t(1)); }));
return ({ const Value t301151[] = {q2_122865, W9_122866, made(SHAPE(3233), {Value(6.5), listed({listed({Value(0.4), TX(4704), Value((-16.0)), Value(0.2), Value(0.6)}), listed({Value(1.8), TX(1139), Value((-5.0)), Value(0.6)})}), Value(function(w23341, "live", 2, {q2_122865, W9_122866, e_122868, Value(c2_122867)}, 2))})}; call(G.base10_6709, undefined, t301151, uint32_t(3)); });
}
// wheel6 192224
Value f23360(Value a2_122918, double r4_122919, Value c2_122920, Value p_122910, double s2_122912) { Globals& G = *now_; if (missing(c2_122920)) c2_122920 = TX(4470); 
(void)({ const Value t301253 = p_122910; ({ const Value t301254[] = {a2_122918, Value(r4_122919), Value(r4_122919), TX(18836), G.INK23_6658, Value(0.012)}; invoke(t301253, NM(171), SITE(203155), t301254, uint32_t(6)); }); });
(void)({ const Value t301255 = p_122910; ({ const Value t301256[] = {a2_122918, Value(r4_122919), Value((r4_122919 * 0.55)), c2_122920, Value(0.0)}; invoke(t301255, NM(171), SITE(203156), t301256, uint32_t(5)); }); });
{ double i_122921 = 0.0;
for (; (i_122921 < 5.0); (i_122921 = (i_122921 + 1.0))) {
(void)({ const Value t301258 = p_122910; ({ const Value t301259[] = {listed({listed({a2_122918, Value(r4_122919)}), listed({add(a2_122918, Value(((num(({ const Value t301260[] = {Value(((({ double t301261 = i_122921; (t301261 * num(G.TAU89_6657)); }) / 5.0) - (s2_122912 / r4_122919)))}; call(G.cos12_6662, undefined, t301260, uint32_t(1)); })) * r4_122919) * 0.5))), Value((r4_122919 + ((num(({ const Value t301262[] = {Value(((({ double t301263 = i_122921; (t301263 * num(G.TAU89_6657)); }) / 5.0) - (s2_122912 / r4_122919)))}; call(G.sin13_6661, undefined, t301262, uint32_t(1)); })) * r4_122919) * 0.5)))})}), TX(18805), Value((r4_122919 * 0.1))}; invoke(t301258, NM(117), SITE(203157), t301259, uint32_t(3)); }); });
} }
return undefined;
}
// shifting 193113
Value w23557(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_123326 = ({ const Value t302849 = ({ Value t302846; t302846 = get(({ const Value t302847 = get(self, NM(3851), SITE(204723)); const Value t302848 = get(t302847, NM(4433), SITE(204724)); if (t302848.none()) goto L302845; call(t302848, t302847, nullptr, uint32_t(0)); }), NM(476), SITE(204725)); L302845: t302846; }); truthy(t302849) ? t302849 : Value(1.0); });
return glue({TX(19027), ({ const Value t302852 = ({ const Value t302850 = listed({listed({Value(1.0), TX(5160)}), listed({Value(2.0), TX(18701)})}); ({ const Value t302851[] = {Value(function(w23558, "", 1, {b_123326}, 2))}; invoke(t302850, NM(16), SITE(204726), t302851, uint32_t(1)); }); }); ({ const Value t302853[] = {TX(2)}; invoke(t302852, NM(17), SITE(204727), t302853, uint32_t(1)); }); }), TX(2848)});
}
// stop 193296
Value w23633(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
({ const Value t303368 = self; const Value t303370 = get(t303368, NM(639), SITE(205232)); const double t303371 = (num(t303370) + 1.0); set(t303368, NM(639), Value(t303371), SITE(205233)); t303371; });
(void)({ const Value t303372[] = {get(self, NM(113), SITE(205235))}; call(global(NM(1327), SITE(205234)), undefined, t303372, uint32_t(1)); });
(void)({ const Value t303373 = get(self, NM(296), SITE(205236)); invoke(t303373, NM(1150), SITE(205237), nullptr, uint32_t(0)); });
return undefined;
}
// function 194862
Value w23814(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304519 = get(G.body2_6737, NM(18), SITE(206339)); ({ const Value t304520[] = {TX(5356)}; invoke(t304519, NM(2582), SITE(206340), t304520, uint32_t(1)); }); });
}
// hit2 195284
Value w23867(const Call& c) { Globals& G = *now_; (void)c;     Value p_123761 = c[0]; Value v_123762 = c[1]; Value text2_123763 = c[2]; Value label2_123764 = c[3]; 
return glue({TX(19301), p_123761, TX(19302), v_123762, TX(2981), label2_123764, (truthy(text2_123763) ? add(TX(2953), text2_123763) : TX(2)), TX(18625), text2_123763, TX(6835), G.CHEV_6996, TX(5149)});
}
// function 195352
Value w23903(const Call& c) { Globals& G = *now_; (void)c;     Value k_123841 = c[0]; 
return listed({k_123841, ({ const Value t304962 = ({ Value t304960; t304960 = ({ const Value t304961 = element(G.SAY3_4383, k_123841); if (t304961.none()) goto L304959; element(t304961, 0.0); }); L304959: t304960; }); truthy(t304962) ? t304962 : get(element(G.SITES_4393, k_123841), NM(91), SITE(206726)); })});
}
// function 195404
Value w23937(const Call& c) { (void)c;     const Value t305228 = listOf(c[0]); Value k_123888 = element(t305228, 0.0); Value n3_123889 = element(t305228, 1.0); 
return listed({k_123888, n3_123889});
}
// function 195417
Value w23950(const Call& c) { Globals& G = *now_; (void)c;     const Value t305261 = listOf(c[0]); Value n3_123910 = element(t305261, 0.0); 
Value c2_123911 = add(TX(74), n3_123910); Value d_123912 = ({ const Value t305262[] = {c2_123911}; call(G.doing_7029, undefined, t305262, uint32_t(1)); });
return glue({TX(19565), c2_123911, TX(5155), (equal(G.chosen_7027, c2_123911) ? TX(2612) : TX(2)), TX(19566), ({ const Value t305265 = ({ const Value t305263 = G.pad2_7152; ({ const Value t305264[] = {c2_123911}; invoke(t305263, NM(91), SITE(207007), t305264, uint32_t(1)); }); }); ({ const Value t305266[] = {TX(19567), TX(2)}; invoke(t305265, NM(1654), SITE(207008), t305266, uint32_t(2)); }); }), TX(19568), ({ const Value t305271 = ({ const Value t305269 = ({ const Value t305267 = d_123912; ({ const Value t305268[] = {Value(function(w23951, "", 1, {}, 2))}; invoke(t305267, NM(16), SITE(207009), t305268, uint32_t(1)); }); }); ({ const Value t305270[] = {TX(2834)}; invoke(t305269, NM(17), SITE(207010), t305270, uint32_t(1)); }); }); truthy(t305271) ? t305271 : TX(19569); }), TX(19010)});
}
// only 195511
Value w23981(const Call& c) { (void)c;     Value o_123957 = c[0]; Value l_123958 = c[1]; 
return ({ const Value t305473 = global(NM(50), SITE(207167)); ({ const Value t305474[] = {({ const Value t305475 = l_123958; ({ const Value t305476[] = {Value(function(w23982, "", 1, {o_123957}, 2))}; invoke(t305475, NM(16), SITE(207168), t305476, uint32_t(1)); }); })}; invoke(t305473, NM(1380), SITE(207169), t305474, uint32_t(1)); }); });
}
// function 195639
Value w24022(const Call& c) { Globals& G = *now_; (void)c;     Value e_123986 = c[0]; 
Value k_123987 = get(get(get(e_123986, NM(3870), SITE(207345)), NM(105), SITE(207346)), NM(103), SITE(207347));
if (!truthy(k_123987)) {
return undefined;
}
Value v_123988 = ({ const Value t305674[] = {get(e_123986, NM(3870), SITE(207348))}; call(G.worth2_7073, undefined, t305674, uint32_t(1)); });
if (truthy(({ const Value t305675 = k_123987; ({ const Value t305676[] = {TX(19703)}; invoke(t305675, NM(201), SITE(207349), t305676, uint32_t(1)); }); }))) {
{
if (equal(k_123987, TX(19462))) {
(void)({ const Value t305677 = null; set(G.tour_7081, NM(1222), t305677, SITE(207350)); t305677; });
(void)({ Value t305680 = G.tour_7081; ({ const Value t305679 = add(Value((std::floor((num(({ const Value t305678 = get(G.tour_7081, NM(488), SITE(207351)); truthy(t305678) ? t305678 : Value(0.0); })) / 24.0)) * 24.0)), v_123988); set(t305680, NM(488), t305679, SITE(207352)); t305679; }); });
} else {
(void)({ const Value t305681 = G.tour_7081; ({ const Value t305682[] = {({ const Value t305683 = k_123987; ({ const Value t305684[] = {Value(4.0)}; invoke(t305683, NM(74), SITE(207353), t305684, uint32_t(1)); }); }), v_123988}; invoke(t305681, NM(716), SITE(207354), t305682, uint32_t(2)); }); });
}
return call(G.labels_7074, undefined, nullptr, uint32_t(0));
}
}
if (equal(k_123987, TX(5326))) {
{
(void)({ const Value t305685 = v_123988; set(G.S43_6763, NM(2540), t305685, SITE(207355)); t305685; });
(void)({ const Value t305686 = G.store4_5146; ({ const Value t305687[] = {TX(5326), v_123988}; invoke(t305686, NM(76), SITE(207356), t305687, uint32_t(2)); }); });
}
} else {
if (equal(k_123987, TX(54))) {
{
(void)({ const Value t305688 = G.store4_5146; ({ const Value t305689[] = {add(TX(14247), get(G.S43_6763, NM(495), SITE(207357))), ({ Obj* t305690 = object(2); copyInto(t305690, ({ const Value t305691 = G.store4_5146; ({ const Value t305692[] = {add(TX(14247), get(G.S43_6763, NM(495), SITE(207358))), Value(object())}; invoke(t305691, NM(75), SITE(207359), t305692, uint32_t(2)); }); })); t305690->put(NM(710), Value(Jmax(0.1, num(v_123988)))); Value{t305690}; })}; invoke(t305688, NM(76), SITE(207360), t305689, uint32_t(2)); }); });
(void)({ const double t305693 = Jmax(0.1, num(v_123988)); set(get(get(G.S43_6763, NM(1137), SITE(207361)), NM(2346), SITE(207362)), NM(710), Value(t305693), SITE(207363)); t305693; });
(void)({ const Value t305694 = G.host4_6744; ({ const Value t305695[] = {TX(3009), made(SHAPE(1209), {Value(13.0), Value(Jmax(0.1, num(v_123988)))})}; invoke(t305694, NM(2528), SITE(207364), t305695, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t305696 = v_123988; put(get(G.S43_6763, NM(829), SITE(207365)), k_123987, t305696); t305696; });
(void)({ const Value t305697 = G.store4_5146; ({ const Value t305698[] = {TX(2557), get(G.S43_6763, NM(829), SITE(207366))}; invoke(t305697, NM(76), SITE(207367), t305698, uint32_t(2)); }); });
}
}
}
if (!equal(k_123987, TX(54))) {
(void)f6824();
}
(void)call(G.labels_7074, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 196437
Value w24124(const Call& c) { (void)c;   const Value id_124093 = c.fn->held_()[0];  Value c2_124096 = c[0]; 
return Value(equal(get(c2_124096, NM(80), SITE(207831)), id_124093));
}
// beside7 196990
Value w24229(const Call& c) { Globals& G = *now_; (void)c;     Value r4_124199 = c[0]; 
(void)({ Value t306770 = get(G.HUD_71, NM(617), SITE(208176)); ({ const Value t306769 = (!truthy(r4_124199) ? TX(2) : (equal(get(r4_124199, NM(91), SITE(208175)), TX(5055)) ? get(r4_124199, NM(91), SITE(208169)) : (truthy(get(r4_124199, NM(1015), SITE(208174))) ? get(r4_124199, NM(91), SITE(208170)) : ({ const Value t306768 = ({ Value t306765; t306765 = ({ const Value t306767 = ({ Value t306766 = G.cars5_6741; element(t306766, get(r4_124199, NM(83), SITE(208171))); }); if (t306767.none()) goto L306764; get(t306767, NM(91), SITE(208172)); }); L306764: t306765; }); truthy(t306768) ? t306768 : get(r4_124199, NM(91), SITE(208173)); })))); set(t306770, NM(432), t306769, SITE(208177)); t306769; }); });
return undefined;
}
void endOf38() {}
extern const Place PLACES38[] = {{(const void*)f77, "loads.js:51 card5"},
{(const void*)w101, "traffic.js:47 function"},
{(const void*)f192, "bones.js:31 dir"},
{(const void*)f272, "carart.js:1401 spokes"},
{(const void*)w396, "townfolk.js:50 function"},
{(const void*)f425, "puff.js:16 puff"},
{(const void*)w456, "mould.js:31 wire2"},
{(const void*)w469, "mould.js:38 rect"},
{(const void*)f536, "germanyview.js:10 timber"}, {(const void*)w536, "germanyview.js:10 timber"},
{(const void*)f600, "alpsview.js:121 foot8"},
{(const void*)f604, "alpsview.js:183 gallery"}, {(const void*)w604, "alpsview.js:183 gallery"},
{(const void*)f630, "germanyland.js:85 long4"},
{(const void*)f648, "germanyland.js:149 h4"},
{(const void*)w875, "roadcars.js:153 function"},
{(const void*)f964, "figure.js:200 ln"},
{(const void*)f1108, "fauna.js:287 wing4"},
{(const void*)f1181, "stationroom.js:78 quad2"},
{(const void*)f1204, "stationkinds.js:136 slabSide"},
{(const void*)w1337, "stationlocal.js:58 function"},
{(const void*)g1516, "stationlocal.js:169 function"}, {(const void*)w1516, "stationlocal.js:169 function"},
{(const void*)g1644, "stationwild.js:61 function"}, {(const void*)w1644, "stationwild.js:61 function"},
{(const void*)g1691, "stationrest.js:52 function"}, {(const void*)w1691, "stationrest.js:52 function"},
{(const void*)g1749, "stationrest.js:75 function"}, {(const void*)w1749, "stationrest.js:75 function"},
{(const void*)w1787, "stationmoonrest.js:40 function"},
{(const void*)f2003, "clouds.js:305 lowFog"},
{(const void*)w2017, "weather.js:249 function"},
{(const void*)w2093, "roadcut.js:48 function"},
{(const void*)f2117, "roadpaint.js:17 put7"},
{(const void*)w2280, "roadview.js:300 function"},
{(const void*)f2297, "roadview.js:388 cliffsides"},
{(const void*)f2511, "roadview.js:785 board10"}, {(const void*)w2511, "roadview.js:785 board10"},
{(const void*)f2512, "roadview.js:786 laneTxt"}, {(const void*)w2512, "roadview.js:786 laneTxt"},
{(const void*)f2513, "roadview.js:787 sign4"}, {(const void*)w2513, "roadview.js:787 sign4"},
{(const void*)w2557, "roadview.js:888 function"},
{(const void*)f2620, "roadview.js:308 under_"},
{(const void*)f2665, "roadview.js:694 low9"},
{(const void*)w2722, "roadview.js:966 function"},
{(const void*)f2739, "alpsland.js:51 gab"},
{(const void*)f2751, "alpsland.js:83 r4"}, {(const void*)w2751, "alpsland.js:83 r4"},
{(const void*)w2881, "nevadaland.js:139 function"},
{(const void*)w2899, "nevadaland.js:169 function"},
{(const void*)f3045, "stalls.js:40 heap3"},
{(const void*)w3054, "stalls.js:55 function"},
{(const void*)f3058, "africamarket.js:63 hall5"},
{(const void*)w3062, "africamarket.js:65 function"},
{(const void*)f3092, "asiaview.js:127 r4"}, {(const void*)w3092, "asiaview.js:127 r4"},
{(const void*)f3155, "asiaplaces.js:38 shrine"},
{(const void*)w3172, "asiaplaces.js:68 function"},
{(const void*)f3365, "floridacity.js:38 r4"},
{(const void*)f3638, "moonlockview.js:38 G22"},
{(const void*)f3697, "dreamview.js:30 at19"},
{(const void*)f3707, "dreamview.js:47 tar3"}, {(const void*)w3707, "dreamview.js:47 tar3"},
{(const void*)f3912, "japantokyo.js:236 landmark2"},
{(const void*)f4003, "japanroad.js:31 nearwall"},
{(const void*)w4227, "gorge.js:72 blocks3"},
{(const void*)w4229, "gorge.js:73 function"},
{(const void*)f4281, "sown.js:45 f3"},
{(const void*)w4287, "sown.js:48 function"},
{(const void*)f4371, "portal.js:33 wet7"},
{(const void*)f4372, "portal.js:33 tone3"},
{(const void*)w4470, "sites.js:325 function"},
{(const void*)w4683, "form3.js:138 function"},
{(const void*)f4687, "form3.js:172 root"},
{(const void*)w4784, "lineup.js:42 function"},
{(const void*)f4995, "wetland.js:26 dice6"},
{(const void*)f5095, "solid.js:45 uH"}, {(const void*)w5095, "solid.js:45 uH"},
{(const void*)w5285, "rows.js:10 function"},
{(const void*)w5400, "order.js:12 function"},
{(const void*)f5434, "body.js:13 pay"},
{(const void*)w5522, "board.js:142 function"},
{(const void*)w5582, "builder.js:118 function"},
{(const void*)f5674, "story.js:562 cheese2"},
{(const void*)f5701, "story.js:587 away3"}, {(const void*)w5701, "story.js:587 away3"},
{(const void*)w5870, "career.js:695 function"},
{(const void*)w5876, "career.js:704 function"},
{(const void*)f6034, "shoprudy.js:30 at19"},
{(const void*)f6073, "shoprudy.js:48 bury"},
{(const void*)w6189, "shopollie.js:92 function"},
{(const void*)w6194, "shopollie.js:94 function"},
{(const void*)w6197, "shopollie.js:129 function"},
{(const void*)w6297, "shophome.js:60 function"},
{(const void*)w6391, "shopshed.js:166 function"},
{(const void*)w6422, "shopshed.js:208 function"},
{(const void*)w6483, "shopshed.js:269 view"},
{(const void*)w6615, "shopacts.js:105 function"},
{(const void*)w6722, "shopbig.js:24 view"},
{(const void*)w6762, "shopfilm.js:52 function"},
{(const void*)w6806, "careerfield.js:16 function"},
{(const void*)w6819, "main.js:73 function"},
{(const void*)f6871, "main.js:544 fuelOn"},
{(const void*)f6874, "main.js:547 placeOn"},
{(const void*)w6907, "main.js:779 send"},
{(const void*)w7063, "draw.js:246 still"},
{(const void*)w7091, "draw.js:275 function"},
{(const void*)w7199, "dials2.js:105 back"},
{(const void*)w7211, "dials2.js:150 max"},
{(const void*)w7259, "dials2.js:276 live"},
{(const void*)w7307, "dials2.js:386 function"},
{(const void*)w7388, "dials.js:86 function"},
{(const void*)w7395, "dials.js:95 crackle"},
{(const void*)w7465, "dials.js:211 pos"},
{(const void*)w7526, "dials.js:369 arc"},
{(const void*)w7551, "dials.js:404 back"},
{(const void*)w7553, "dials.js:407 X"},
{(const void*)f7626, "dials.js:512 mid6"},
{(const void*)w7649, "dials.js:587 lamps"},
{(const void*)f7650, "dials.js:589 wide4"},
{(const void*)w7676, "clocks.js:23 v"},
{(const void*)w7892, "roadshape.js:37 known"},
{(const void*)w7917, "motion.js:77 smear"},
{(const void*)w7979, "paint.js:102 idOf"},
{(const void*)w7982, "paint.js:112 ruby"},
{(const void*)w8060, "threewheel.js:60 rear"},
{(const void*)f8080, "traffic.js:15 e"},
{(const void*)w8110, "traffic.js:100 lid"},
{(const void*)w8114, "traffic.js:105 function"},
{(const void*)w8218, "traffic.js:293 lid"},
{(const void*)w8221, "traffic.js:294 function"},
{(const void*)w8222, "traffic.js:295 nose"},
{(const void*)w8353, "traffic.js:542 function"},
{(const void*)w8407, "traffic.js:636 nose"},
{(const void*)w8485, "eight.js:287 draw"},
{(const void*)w8500, "eight.js:450 rear"},
{(const void*)w8573, "bones.js:40 function"},
{(const void*)w8705, "young.js:12 function"},
{(const void*)w8877, "street.js:257 draw"},
{(const void*)w8995, "tells.js:5 light"},
{(const void*)f9007, "cars3.js:56 T6"},
{(const void*)w9127, "hoods.js:7 wing2"},
{(const void*)w9147, "hoods.js:36 draw"},
{(const void*)w9241, "room.js:45 function"},
{(const void*)w9273, "young.js:53 door"},
{(const void*)w9288, "eight.js:8 also"},
{(const void*)w9403, "built.js:30 begins"},
{(const void*)w9515, "trains.js:8 n"},
{(const void*)w9570, "water.js:64 function"},
{(const void*)w9643, "germanchurches.js:11 onion"},
{(const void*)w9695, "germanydom.js:52 people"},
{(const void*)w9706, "germanydom.js:65 archbridge"},
{(const void*)w9713, "germanydom.js:80 shopstreet"},
{(const void*)f9714, "germanydom.js:81 dep"},
{(const void*)w9728, "pumproofs.js:12 german"},
{(const void*)w9732, "pumproofs.js:18 familyOf"},
{(const void*)w9839, "alpsview.js:33 hut"},
{(const void*)f9870, "alpsview.js:63 wood5"},
{(const void*)w9927, "alpsview.js:150 oldtimers"},
{(const void*)w10235, "europe.js:39 species"},
{(const void*)w10263, "groves.js:31 over5"},
{(const void*)w10266, "groves.js:56 shrubsAt"},
{(const void*)w10312, "roadfine.js:77 clad2"},
{(const void*)w10371, "roadhorn.js:66 function"},
{(const void*)w10408, "roadfast.js:49 function"},
{(const void*)w10449, "roadclose.js:41 function"},
{(const void*)w10586, "roadhand.js:128 function"},
{(const void*)w10590, "roadhand.js:141 way_"},
{(const void*)w10692, "traffic.js:111 patience"},
{(const void*)w10724, "roadlife.js:4 P4"},
{(const void*)w10749, "roadage.js:47 sanded"},
{(const void*)w10750, "roadage.js:49 constructor"},
{(const void*)w11176, "stationroom.js:52 function"},
{(const void*)w11311, "stationlocal.js:11 function"},
{(const void*)w11362, "stationplays.js:12 P8"},
{(const void*)g11369, "stationplays.js:75 function"}, {(const void*)w11369, "stationplays.js:75 function"},
{(const void*)g11389, "stationplays.js:90 function"}, {(const void*)w11389, "stationplays.js:90 function"},
{(const void*)g11401, "stationplays.js:98 function"}, {(const void*)w11401, "stationplays.js:98 function"},
{(const void*)g11435, "stationplays.js:114 function"}, {(const void*)w11435, "stationplays.js:114 function"},
{(const void*)w11872, "cloudpaint.js:146 function"},
{(const void*)w11954, "weather.js:54 blank"},
{(const void*)w12036, "wild.js:67 barrel"},
{(const void*)w12046, "wild.js:79 draw"},
{(const void*)w12059, "wild.js:94 function"},
{(const void*)w12140, "weatherview.js:123 sign"},
{(const void*)w12167, "shopthings.js:24 ink"},
{(const void*)w12192, "shopthings.js:54 function"},
{(const void*)w12278, "shopwrecks.js:62 function"},
{(const void*)w12287, "shopwrecks.js:77 aero"},
{(const void*)w12330, "cropforms.js:5 pole"},
{(const void*)w12422, "light.js:151 street"},
{(const void*)w12424, "light.js:154 window_"},
{(const void*)w12454, "roadview.js:60 gorgeAt"},
{(const void*)w12487, "roadview.js:138 function"},
{(const void*)f12688, "alpsland.js:70 r4"}, {(const void*)w12688, "alpsland.js:70 r4"},
{(const void*)w12759, "alpslittles.js:53 carver"},
{(const void*)w12827, "nevadaview.js:20 tube5"},
{(const void*)w12828, "nevadaview.js:20 function"},
{(const void*)w12842, "nevadaview.js:35 yucca"},
{(const void*)w12863, "nevadaview.js:66 rig"},
{(const void*)w13021, "nevadaland.js:72 over10"},
{(const void*)w13023, "nevadaland.js:75 share"},
{(const void*)w13050, "nevadaland.js:150 signName"},
{(const void*)w13082, "nevadaregions.js:65 species"},
{(const void*)w13085, "nevadacanyon.js:10 dip"},
{(const void*)w13185, "nevadasights.js:86 houseboats"},
{(const void*)w13210, "nevadasights.js:115 lakesail"},
{(const void*)w13220, "nevadasights.js:128 function"},
{(const void*)w13274, "nevadalittles.js:21 umbrella3"},
{(const void*)w13311, "nevadalittles.js:72 movieset"},
{(const void*)w13515, "africaplants.js:20 palm3"},
{(const void*)w13525, "africaplants.js:29 karoobush"},
{(const void*)w13559, "africahouses.js:6 lamp4"},
{(const void*)w13590, "africalittles.js:33 each"},
{(const void*)w13606, "africalittles.js:42 termites"},
{(const void*)w13682, "africaview.js:8 wheel5"},
{(const void*)f13768, "africaview.js:152 r4"},
{(const void*)w13814, "africamarket.js:10 function"},
{(const void*)w14063, "asiaview.js:412 function"},
{(const void*)w14135, "asiaplaces.js:189 flowerbeds"},
{(const void*)w14184, "asiaplaces.js:245 foodcarts"},
{(const void*)w14343, "africa.js:32 function"},
{(const void*)w14435, "asiabazaar.js:55 function"},
{(const void*)w14485, "asia.js:43 ground"},
{(const void*)w14545, "floridaview.js:47 function"},
{(const void*)w14551, "floridaview.js:113 function"},
{(const void*)f14567, "floridaview.js:153 wave2"},
{(const void*)w14622, "floridaview.js:222 parasol2"},
{(const void*)w14671, "floridaview.js:273 deerherd"},
{(const void*)w14752, "floridaplaces.js:158 function"},
{(const void*)w14758, "floridaplaces.js:165 teatro"},
{(const void*)w14823, "floridaplaces.js:229 function"},
{(const void*)w14829, "floridaplaces.js:235 bigdish"},
{(const void*)w14845, "floridaplaces.js:247 boardwalk"},
{(const void*)w14870, "floridaplaces.js:278 function"},
{(const void*)w14941, "florida.js:46 function"},
{(const void*)f14980, "florida.js:152 at19"},
{(const void*)w15169, "moontown.js:118 sketch"},
{(const void*)w15218, "mooncity.js:123 look"},
{(const void*)w15226, "mooncity.js:127 height"},
{(const void*)f15243, "mooncity.js:242 half6"},
{(const void*)w15320, "moonsights.js:18 cliffhomes"},
{(const void*)w15344, "moonstation.js:23 function"},
{(const void*)w15367, "moonrest.js:9 function"},
{(const void*)w15565, "japantokyo.js:25 can3"},
{(const void*)w15656, "japanplaces.js:37 factoryhall"},
{(const void*)w15829, "japanlittles.js:126 greensign"},
{(const void*)w15886, "japan.js:4 day16"},
{(const void*)w16014, "stamps.js:59 function"},
{(const void*)w16047, "earth.js:15 bedOf"},
{(const void*)w16158, "rails.js:9 constructor"},
{(const void*)w16183, "rails.js:49 bare"},
{(const void*)w16224, "sites.js:19 constructor"},
{(const void*)w16232, "sites.js:27 box"},
{(const void*)w16288, "sites.js:108 tea"},
{(const void*)w16289, "sites.js:109 tractor"},
{(const void*)w16417, "stop.js:59 over20"},
{(const void*)w16423, "backs.js:9 africa"},
{(const void*)w16561, "moon.js:112 function"},
{(const void*)f16596, "moon.js:135 D11"},
{(const void*)w16607, "moon.js:146 function"},
{(const void*)w16619, "moon.js:152 function"},
{(const void*)w16642, "moon.js:158 function"},
{(const void*)w16690, "moon.js:182 km"},
{(const void*)w16875, "skyline.js:6 nevada"},
{(const void*)w16915, "scene.js:56 under"},
{(const void*)w16938, "scene.js:92 yields"},
{(const void*)w16952, "scene.js:121 eased"},
{(const void*)w16963, "scene.js:144 sheet"},
{(const void*)f16994, "scene.js:191 inBri"},
{(const void*)w17105, "scene.js:287 signal"},
{(const void*)f17130, "scene.js:305 w"},
{(const void*)w17207, "scene.js:412 drape"},
{(const void*)w17317, "pen.js:50 pipe"},
{(const void*)w17331, "solid.js:167 stand7"},
{(const void*)w17365, "out.js:29 function"},
{(const void*)f17413, "maker.js:18 air"}, {(const void*)w17413, "maker.js:18 air"},
{(const void*)w17433, "mirror.js:12 function"},
{(const void*)w17478, "herd.js:21 function"},
{(const void*)w17495, "moonview.js:10 function"},
{(const void*)w17498, "moonview.js:17 wagon"},
{(const void*)w17635, "fall.js:40 draw"},
{(const void*)w17679, "view.js:20 function"},
{(const void*)w17748, "view.js:125 bars"},
{(const void*)w17855, "glass.js:84 function"},
{(const void*)w17903, "scene.js:121 pose3"},
{(const void*)w18009, "scene.js:455 breath"},
{(const void*)f18035, "scene.js:596 Y"},
{(const void*)w18048, "scene.js:614 warm"},
{(const void*)w18068, "crash.js:9 mix13"},
{(const void*)w18112, "crash.js:126 css8"},
{(const void*)w18133, "ride.js:36 floor"},
{(const void*)w18163, "strip.js:16 skip"},
{(const void*)w18171, "strip.js:24 function"},
{(const void*)f18200, "strip.js:104 dot4"},
{(const void*)w18243, "profile.js:16 rename"},
{(const void*)w18250, "names.js:4 clean2"},
{(const void*)w18403, "rivals.js:60 lame"},
{(const void*)w18457, "eveningroad.js:46 leave"},
{(const void*)w18495, "evening.js:115 slip"},
{(const void*)w18509, "crowd.js:55 love"},
{(const void*)w18668, "surroundlife.js:68 function"},
{(const void*)w18771, "surroundlife.js:176 function"},
{(const void*)w18873, "surround.js:73 function"},
{(const void*)w19042, "surround.js:263 one11"},
{(const void*)w19084, "station.js:76 function"},
{(const void*)w19086, "station.js:81 life"},
{(const void*)w19101, "station.js:125 pick"},
{(const void*)w19116, "station.js:140 hum"},
{(const void*)f19147, "station.js:193 add11"},
{(const void*)w19231, "announcer.js:62 function"},
{(const void*)f19343, "stage.js:83 box11"}, {(const void*)w19343, "stage.js:83 box11"},
{(const void*)f19345, "stage.js:92 cup4"},
{(const void*)w19402, "venue.js:45 site"},
{(const void*)f19424, "venue.js:76 PY"}, {(const void*)w19424, "venue.js:76 PY"},
{(const void*)w19528, "board.js:43 sweep"},
{(const void*)w19537, "board.js:97 constructor"},
{(const void*)w19577, "roadaid.js:10 constructor"},
{(const void*)w19648, "reins.js:44 function"},
{(const void*)w19775, "tour.js:241 function"},
{(const void*)f19782, "tour.js:256 wide_"},
{(const void*)w19881, "hello.js:48 rest"},
{(const void*)w19957, "rumble.js:17 beat3"},
{(const void*)w20134, "story.js:193 act"},
{(const void*)w20150, "story.js:228 only"},
{(const void*)w20168, "story.js:253 lines"},
{(const void*)w20180, "story.js:271 log"},
{(const void*)w20211, "story.js:321 log"},
{(const void*)w20288, "story.js:442 none"},
{(const void*)w20290, "story.js:445 tease"},
{(const void*)w20418, "career.js:239 flatK"},
{(const void*)w20510, "career.js:462 win"},
{(const void*)w20621, "career.js:557 function"},
{(const void*)w20691, "career.js:633 buyback"},
{(const void*)w20768, "career.js:922 hopeOf"},
{(const void*)w20832, "career.js:1014 function"},
{(const void*)w20933, "career.js:1074 out"},
{(const void*)w21056, "shoprudy.js:71 function"},
{(const void*)w21065, "shoprudy.js:74 function"},
{(const void*)w21117, "shopmarta.js:41 function"},
{(const void*)w21171, "shopollie.js:1 star"},
{(const void*)w21175, "shopollie.js:1 things"},
{(const void*)w21197, "shopollie.js:14 run8"},
{(const void*)w21338, "shopollie.js:191 function"},
{(const void*)w21347, "shophome.js:1 DIM"},
{(const void*)w21369, "shophome.js:1 weeks"},
{(const void*)w21385, "shopdrive.js:4 rng4"},
{(const void*)w21395, "shopdrive.js:27 function"},
{(const void*)w21482, "shophome.js:91 function"},
{(const void*)w21483, "shophome.js:91 function"},
{(const void*)w21549, "shophome.js:140 function"},
{(const void*)w21590, "shopshed.js:52 function"},
{(const void*)w21652, "shopshed.js:112 shed"},
{(const void*)w21696, "shoppaint.js:8 rgb11"},
{(const void*)w21774, "shoplife.js:28 function"},
{(const void*)w21870, "shopvoice.js:32 constructor"},
{(const void*)w21980, "shop.js:57 function"},
{(const void*)w22018, "shop.js:93 function"},
{(const void*)w22027, "shop.js:106 function"},
{(const void*)w22036, "shop.js:112 function"},
{(const void*)w22045, "shop.js:117 function"},
{(const void*)w22073, "shopview.js:35 function"},
{(const void*)w22154, "shopbig.js:38 sec6"},
{(const void*)w22233, "firstplaces.js:47 cloth3"},
{(const void*)w22247, "firstplaces.js:77 live"},
{(const void*)w22313, "firstevening.js:29 function"},
{(const void*)w22481, "tin.js:108 function"},
{(const void*)w22513, "lastweek.js:65 function"},
{(const void*)w22566, "weekcard.js:63 trailer"},
{(const void*)w22591, "weekcard.js:95 function"},
{(const void*)w22684, "weekcard.js:153 over"},
{(const void*)w22738, "weekcard.js:191 function"},
{(const void*)w22802, "storyart.js:45 inside12"},
{(const void*)w22853, "storyart.js:92 fridge"},
{(const void*)w22894, "storyart.js:111 rail"},
{(const void*)w22905, "storyart.js:117 over"},
{(const void*)w23053, "storyart.js:191 dotnear"},
{(const void*)w23163, "storyart.js:229 over"},
{(const void*)w23211, "storyview.js:43 function"},
{(const void*)w23268, "roadpages.js:52 done"},
{(const void*)w23324, "roadcards.js:64 way"},
{(const void*)w23340, "roadcards.js:78 paid"},
{(const void*)f23360, "roadcards.js:88 wheel6"},
{(const void*)w23557, "careerview.js:226 shifting"},
{(const void*)w23633, "storyvoice.js:29 stop"},
{(const void*)w23814, "main.js:315 function"},
{(const void*)w23867, "main.js:386 hit2"},
{(const void*)w23903, "main.js:412 function"},
{(const void*)w23937, "main.js:434 function"},
{(const void*)w23950, "main.js:440 function"},
{(const void*)w23981, "main.js:469 only"},
{(const void*)w24022, "main.js:497 function"},
{(const void*)w24124, "main.js:591 function"},
{(const void*)w24229, "main.js:670 beside7"},
{(const void*)endOf38, nullptr}};
extern const size_t PLACED38 = sizeof PLACES38 / sizeof(Place);
