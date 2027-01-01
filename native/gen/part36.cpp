#include "game.hpp"
// function 9424
Value w36(const Call& c) { (void)c;     Value a2_8893 = c[0]; Value b_8894 = c[1]; 
return Value((num(a2_8893) - num(b_8894)));
}
// uv 10788
Value w67(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_9091 = c.fn->held_()[0]; const Value x02_9093 = c.fn->held_()[1]; const double k_9098 = num(c.fn->held_()[2]); const Value S44_9096 = c.fn->held_()[3]; const Value y02_9094 = c.fn->held_()[4]; const Value TT_9097 = c.fn->held_()[5];  Value n3_9102 = c[0]; Value u_9103 = c[1]; Value v_9104 = c[2]; 
const Value t824 = listOf(element(element(G.AT_403, kind3_9091), n3_9102)); Value x_9105 = element(t824, 0.0); Value y_9106 = element(t824, 1.0); Value w_9107 = element(t824, 2.0); Value h4_9108 = element(t824, 3.0); Value s2_9109 = element(t824, 4.0);
return listed({Value((num(add(add(x02_9093, Value((num(add(x_9105, Value(((num(u_9103) * num(w_9107)) * num(s2_9109))))) * k_9098))), Value(4.0))) / num(S44_9096))), Value((num(add(add(y02_9094, Value((num(add(y_9106, Value((((1.0 - num(v_9104)) * num(h4_9108)) * num(s2_9109))))) * k_9098))), Value(4.0))) / num(TT_9097)))});
}
// function 11467
Value w101(const Call& c) { (void)c;     Value p_9329 = c[0]; 
return element(p_9329, 0.0);
}
// shape2 19383
Value f171(Value i_9763, Value d_9764, Value p_9765, Value foot8_9766, double s2_9767, Value now4_9768, Value gloss_9769) { Globals& G = *now_; 
Value key7_9770 = ({ Value t2287 = add(add(i_9763, TX(67)), Value(s2_9767)); add(t2287, (truthy(gloss_9769) ? TX(199) : TX(2))); });
Value m3_9771 = ({ const Value t2288 = G.kept3_617; ({ const Value t2289[] = {key7_9770}; invoke(t2288, NM(75), SITE(1059), t2289, uint32_t(1)); }); });
if (truthy(m3_9771)) {
{
(void)({ const Value t2290 = G.kept3_617; ({ const Value t2291[] = {key7_9770}; invoke(t2290, NM(115), SITE(1060), t2291, uint32_t(1)); }); });
(void)({ const Value t2292 = G.kept3_617; ({ const Value t2293[] = {key7_9770, m3_9771}; invoke(t2292, NM(76), SITE(1061), t2293, uint32_t(2)); }); });
(void)({ const double t2296 = (truthy(get(m3_9771, NM(81), SITE(1065))) ? Jmin(1.0, (({ Value t2295 = ({ const Value t2294 = global(NM(218), SITE(1062)); invoke(t2294, NM(219), SITE(1063), nullptr, uint32_t(0)); }); (num(t2295) - num(get(m3_9771, NM(81), SITE(1064)))); }) / 450.0)) : 1.0); set(m3_9771, NM(220), Value(t2296), SITE(1066)); t2296; });
return m3_9771;
}
}
if ((equal(m3_9771, null) || equal(Value(kindOf(globalOr(NM(5)))), TX(0)))) {
return null;
}
Value make6_9772 = Value(function(w172, "make6", 1, {d_9764, p_9765, foot8_9766, Value(s2_9767), gloss_9769, key7_9770}, 2));
if (truthy(now4_9768)) {
return f172(Value(false), d_9764, p_9765, foot8_9766, s2_9767, gloss_9769, key7_9770);
}
if (!truthy(({ const Value t2297 = G.queue_618; ({ const Value t2298[] = {Value(function(w173, "", 1, {key7_9770}, 2))}; invoke(t2297, NM(73), SITE(1067), t2298, uint32_t(1)); }); }))) {
(void)({ const Value t2299 = G.queue_618; ({ const Value t2300[] = {made(SHAPE(14), {key7_9770, make6_9772})}; invoke(t2299, NM(2), SITE(1068), t2300, uint32_t(1)); }); });
}
if (!G.busy_622) {
{
(void)(G.busy_622 = true);
(void)({ const Value t2301[] = {G.next_7270, Value(40.0)}; call(global(NM(223), SITE(1069)), undefined, t2301, uint32_t(2)); });
}
}
return null;
}
// function 19705
Value w187(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_9956 = c.fn->held_()[0]; const Value al_9967 = c.fn->held_()[1]; const Value B14_9957 = c.fn->held_()[2]; const Value fu_9968 = c.fn->held_()[3]; const Value H7_9959 = c.fn->held_()[4]; const Value kn_9965 = c.fn->held_()[5];  Value k_9973 = c[0]; Value n3_9974 = c[1]; 
Value S44_9975 = (truthy(get(s2_9956, NM(253), SITE(1226))) ? element(get(s2_9956, NM(253), SITE(1222)), n3_9974) : listed({element(get(s2_9956, NM(252), SITE(1223)), 0.0), element(get(s2_9956, NM(252), SITE(1224)), 1.0), Value((num(element(get(s2_9956, NM(252), SITE(1225)), 2.0)) * num(k_9973)))})); Value a2_9976 = ({ const Value t2695[] = {({ const Value t2696[] = {S44_9975, al_9967, Value((-num(get(B14_9957, NM(261), SITE(1227)))))}; call(G.add_626, undefined, t2696, uint32_t(3)); }), fu_9968, get(B14_9957, NM(262), SITE(1228))}; call(G.add_626, undefined, t2695, uint32_t(3)); }); Value h4_9977 = ({ const Value t2697[] = {H7_9959, listed({Value(0.0), Value(0.0), Value((num(get(B14_9957, NM(246), SITE(1229))) * num(k_9973)))})}; call(G.add_626, undefined, t2697, uint32_t(2)); }); Value r4_9978 = ({ const Value t2698[] = {h4_9977, a2_9976, get(B14_9957, NM(263), SITE(1230)), get(B14_9957, NM(264), SITE(1231)), listed({Value(1.0), Value(0.75), Value(((num(k_9973) * num(kn_9965)) * 2.0))})}; call(G.two2_632, undefined, t2698, uint32_t(5)); });
return made(SHAPE(19), {h4_9977, get(r4_9978, NM(58), SITE(1232)), get(r4_9978, NM(101), SITE(1233)), S44_9975, al_9967, fu_9968, get(r4_9978, NM(214), SITE(1234))});
}
// spokes 23654
Value f272(Value st6_10564) { Globals& G = *now_; 
if (truthy(({ const Value t3707 = st6_10564; ({ const Value t3708[] = {TX(259)}; invoke(t3707, NM(201), SITE(1903), t3708, uint32_t(1)); }); }))) {
return f275(st6_10564);
}
const Value t3711 = listOf(({ const Value t3709 = st6_10564; ({ const Value t3710[] = {TX(67)}; invoke(t3709, NM(20), SITE(1904), t3710, uint32_t(1)); }); })); Value kind3_10565 = element(t3711, 0.0); Value v_10566 = tail(t3711, 1); Value a2_10567 = ({ const Value t3712 = v_10566; ({ const Value t3713[] = {global(NM(305), SITE(1905))}; invoke(t3712, NM(16), SITE(1906), t3713, uint32_t(1)); }); }); Value p_10568 = construct(global(NM(274), SITE(1907)), nullptr, uint32_t(0)); Value q2_10569 = construct(global(NM(274), SITE(1908)), nullptr, uint32_t(0));
if (equal(kind3_10565, TX(260))) {
{
const Value t3714 = listOf(a2_10567); Value n3_10582 = element(t3714, 0.0); Value w0_10583 = element(t3714, 1.0); Value w1_10584 = element(t3714, 2.0); Value t3715 = element(t3714, 3.0); if (t3715.undef()) t3715 = Value(0.0); Value twin_10585 = t3715;
{ double i_10586 = 0.0;
for (; less(Value(i_10586), n3_10582, 0); (i_10586 = (i_10586 + 1.0))) {
{
double t_10587 = (({ double t3717 = i_10586; (t3717 * G.TAU6_678); }) / num(n3_10582));
for (Walk t3718((truthy(twin_10585) ? listed({Value((-num(twin_10585))), twin_10585}) : listed({Value(0.0)}))); t3718.next();) { Value o_10588 = t3718.now();
{
(void)({ double t3719 = ((num(o_10588) * 0.4) - num(w0_10583)); f273(p_10568, t_10587, 0.2, Value(t3719), Value(0.95), Value((num(o_10588) - num(w1_10584)))); });
(void)({ Value t3720 = add(Value((num(o_10588) * 0.4)), w0_10583); f273(p_10568, t_10587, 0.2, t3720, Value(0.95), add(o_10588, w1_10584)); });
}
}
(void)f273(q2_10569, t_10587, 0.15, Value(0.0), Value(0.95), Value(0.0));
}
} }
}
}
if (equal(kind3_10565, TX(261))) {
{
const Value t3721 = listOf(a2_10567); Value n3_10589 = element(t3721, 0.0); Value t3722 = element(t3721, 1.0); if (t3722.undef()) t3722 = Value(0.0); Value lean6_10590 = t3722;
{ double i_10591 = 0.0;
for (; less(Value(i_10591), n3_10589, 0); (i_10591 = (i_10591 + 1.0))) {
{
double t_10592 = (({ double t3724 = i_10591; (t3724 * G.TAU6_678); }) / num(n3_10589));
(void)f273(p_10568, t_10592, 0.22, Value(0.0), Value(0.95), lean6_10590);
if (((Jmod(i_10591, 2.0) == 0.0) || less(n3_10589, Value(9.0), 0))) {
(void)f273(q2_10569, t_10592, 0.2, Value(0.0), Value(0.95), lean6_10590);
}
}
} }
}
}
if (equal(kind3_10565, TX(262))) {
{
const Value t3725 = listOf(a2_10567); Value n3_10593 = element(t3725, 0.0); Value t3726 = element(t3725, 1.0); if (t3726.undef()) t3726 = Value(0.98); Value R6_10594 = t3726;
if (less(R6_10594, Value(0.98), 0)) {
{
(void)({ const Value t3727 = p_10568; ({ const Value t3728[] = {R6_10594, Value(0.0)}; invoke(t3727, NM(326), SITE(1909), t3728, uint32_t(2)); }); });
(void)({ const Value t3729 = p_10568; ({ const Value t3730[] = {Value(0.0), Value(0.0), R6_10594, Value(0.0), Value(G.TAU6_678)}; invoke(t3729, NM(275), SITE(1910), t3730, uint32_t(5)); }); });
}
}
{ double i_10595 = 0.0;
for (; less(Value(i_10595), n3_10593, 0); (i_10595 = (i_10595 + 1.0))) {
{
double t_10596 = (({ double t3732 = i_10595; (t3732 * G.TAU6_678); }) / num(n3_10593));
(void)({ double t3733 = (truthy(Jmod(i_10595, 2.0)) ? 0.13 : (-0.13)); f273(p_10568, t_10596, 0.13, Value(t3733), R6_10594, Value((truthy(Jmod(i_10595, 2.0)) ? (-0.16) : 0.16))); });
if ((Jmod(i_10595, 4.0) == 0.0)) {
(void)f273(q2_10569, t_10596, 0.1, Value(0.0), R6_10594, Value(0.0));
}
}
} }
return ({ const Value t3734 = global(NM(50), SITE(1911)); ({ const Value t3735[] = {listed({p_10568, q2_10569}), made(SHAPE(38), {R6_10594})}; invoke(t3734, NM(55), SITE(1912), t3735, uint32_t(2)); }); });
}
}
if (equal(kind3_10565, TX(263))) {
{
const Value t3736 = listOf(a2_10567); Value n3_10597 = element(t3736, 0.0); Value r4_10598 = element(t3736, 1.0); Value h4_10599 = element(t3736, 2.0); Value ring7_10600 = element(t3736, 3.0);
if (truthy(ring7_10600)) {
{
(void)({ const Value t3737 = p_10568; ({ const Value t3738[] = {ring7_10600, Value(0.0)}; invoke(t3737, NM(326), SITE(1913), t3738, uint32_t(2)); }); });
(void)({ const Value t3739 = p_10568; ({ const Value t3740[] = {Value(0.0), Value(0.0), ring7_10600, Value(0.0), Value(G.TAU6_678)}; invoke(t3739, NM(275), SITE(1914), t3740, uint32_t(5)); }); });
}
}
{ double i_10601 = 0.0;
for (; less(Value(i_10601), n3_10597, 0); (i_10601 = (i_10601 + 1.0))) {
{
double t_10602 = (({ double t3742 = i_10601; (t3742 * G.TAU6_678); }) / num(n3_10597));
(void)({ const Value t3743 = p_10568; ({ const Value t3744[] = {add(Value((num(r4_10598) * std::cos(t_10602))), h4_10599), Value((num(r4_10598) * std::sin(t_10602)))}; invoke(t3743, NM(326), SITE(1915), t3744, uint32_t(2)); }); });
(void)({ const Value t3745 = p_10568; ({ const Value t3746[] = {Value((num(r4_10598) * std::cos(t_10602))), Value((num(r4_10598) * std::sin(t_10602))), h4_10599, Value(0.0), Value(G.TAU6_678)}; invoke(t3745, NM(275), SITE(1916), t3746, uint32_t(5)); }); });
if ((Jmod(i_10601, 2.0) == 0.0)) {
(void)({ double t3747 = (num(r4_10598) - num(h4_10599)); f273(q2_10569, t_10602, t3747, Value(0.0), add(r4_10598, h4_10599), Value(0.0)); });
}
}
} }
}
}
if (equal(kind3_10565, TX(264))) {
{
(void)f250(p_10568, q2_10569, ({ const Value t3748 = st6_10564; ({ const Value t3749[] = {Value(4.0)}; invoke(t3748, NM(74), SITE(1917), t3749, uint32_t(1)); }); }), undefined);
Value plate6_10603 = construct(global(NM(274), SITE(1918)), nullptr, uint32_t(0)); Value hole5_10604 = construct(global(NM(274), SITE(1919)), nullptr, uint32_t(0));
(void)({ const Value t3750 = plate6_10603; ({ const Value t3751[] = {Value(1.0), Value(0.0)}; invoke(t3750, NM(326), SITE(1920), t3751, uint32_t(2)); }); });
(void)({ const Value t3752 = plate6_10603; ({ const Value t3753[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t3752, NM(275), SITE(1921), t3753, uint32_t(5)); }); });
(void)({ const Value t3754 = plate6_10603; invoke(t3754, NM(277), SITE(1922), nullptr, uint32_t(0)); });
(void)f250(plate6_10603, hole5_10604, element(({ const Value t3757 = ({ const Value t3755 = st6_10564; ({ const Value t3756[] = {Value(4.0)}; invoke(t3755, NM(74), SITE(1923), t3756, uint32_t(1)); }); }); ({ const Value t3758[] = {TX(254)}; invoke(t3757, NM(20), SITE(1924), t3758, uint32_t(1)); }); }), 0.0), Value(true));
return listed({p_10568, q2_10569, Value(1.0), plate6_10603});
}
}
if (equal(kind3_10565, TX(265))) {
return f259(({ const Value t3759 = st6_10564; ({ const Value t3760[] = {Value(5.0)}; invoke(t3759, NM(74), SITE(1925), t3760, uint32_t(1)); }); }));
}
if (equal(kind3_10565, TX(266))) {
{
const Value t3761 = listOf(a2_10567); Value n3_10605 = element(t3761, 0.0); Value lean6_10606 = element(t3761, 1.0); Value wide4_10607 = element(t3761, 2.0); Value X_10608 = construct(global(NM(274), SITE(1926)), nullptr, uint32_t(0));
{ double i_10609 = 0.0;
for (; less(Value(i_10609), n3_10605, 0); (i_10609 = (i_10609 + 1.0))) {
for (Walk t3763(listed({Value((-num(lean6_10606))), lean6_10606})); t3763.next();) { Value g_10610 = t3763.now();
{
double t_10611 = (({ double t3764 = i_10609; (t3764 * G.TAU6_678); }) / num(n3_10605));
(void)({ const Value t3765 = X_10608; ({ const Value t3766[] = {Value((0.26 * std::cos(t_10611))), Value((0.26 * std::sin(t_10611)))}; invoke(t3765, NM(326), SITE(1927), t3766, uint32_t(2)); }); });
(void)({ const Value t3767 = X_10608; ({ const Value t3768[] = {Value((0.9 * std::cos(num(add(Value(t_10611), g_10610))))), Value((0.9 * std::sin(num(add(Value(t_10611), g_10610)))))}; invoke(t3767, NM(276), SITE(1928), t3768, uint32_t(2)); }); });
if ((Jmod(i_10609, 2.0) == 0.0)) {
{
(void)({ const Value t3769 = q2_10569; ({ const Value t3770[] = {Value((0.2 * std::cos(t_10611))), Value((0.2 * std::sin(t_10611)))}; invoke(t3769, NM(326), SITE(1929), t3770, uint32_t(2)); }); });
(void)({ const Value t3771 = q2_10569; ({ const Value t3772[] = {Value((0.92 * std::cos(num(add(Value(t_10611), g_10610))))), Value((0.92 * std::sin(num(add(Value(t_10611), g_10610)))))}; invoke(t3771, NM(276), SITE(1930), t3772, uint32_t(2)); }); });
}
}
}
}
} }
return listed({X_10608, q2_10569, Value(1.0), null, wide4_10607});
}
}
if (equal(kind3_10565, TX(267))) {
{
(void)({ const Value t3773 = p_10568; ({ const Value t3774[] = {Value(0.55), Value(0.0)}; invoke(t3773, NM(326), SITE(1931), t3774, uint32_t(2)); }); });
(void)({ const Value t3775 = p_10568; ({ const Value t3776[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), Value(G.TAU6_678)}; invoke(t3775, NM(275), SITE(1932), t3776, uint32_t(5)); }); });
(void)f273(p_10568, 0.6, 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f273(p_10568, (0.6 + M_PI), 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f273(q2_10569, 0.6, 0.5, Value(0.0), Value(0.95), Value(0.0));
}
}
if (equal(kind3_10565, TX(268))) {
{
{ double i_10612 = 0.0;
for (; (i_10612 < 3.0); (i_10612 = (i_10612 + 1.0))) {
(void)f273(p_10568, (({ double t3778 = i_10612; (t3778 * G.TAU6_678); }) / 3.0), 0.55, Value(0.0), Value(0.92), Value(0.0));
} }
(void)f273(q2_10569, 0.0, 0.3, Value(0.0), Value(0.92), Value(0.0));
}
}
(void)({ const Value t3779 = p_10568; ({ const Value t3780[] = {Value(0.17), Value(0.0)}; invoke(t3779, NM(326), SITE(1933), t3780, uint32_t(2)); }); });
(void)({ const Value t3781 = p_10568; ({ const Value t3782[] = {Value(0.0), Value(0.0), Value(0.17), Value(0.0), Value(G.TAU6_678)}; invoke(t3781, NM(275), SITE(1934), t3782, uint32_t(5)); }); });
return listed({p_10568, q2_10569, Value((equal(kind3_10565, TX(263)) ? (truthy(element(a2_10567, 3.0)) ? 2.0 : (less(element(a2_10567, 0.0), Value(20.0), 1) ? 1.0 : 0.0)) : 0.0))});
}
// seg2 24578
Value f335(double r0_10959, double r12_10960, double e_10961, Value h4_10962, double v_10963, Value ctx_10719, Value tone3_10737, Value base11_10747) { if (missing(v_10963)) v_10963 = 1.0; 
(void)({ const Value t5205 = ctx_10719; invoke(t5205, NM(119), SITE(3087), nullptr, uint32_t(0)); });
(void)({ const Value t5206 = ctx_10719; ({ const Value t5207[] = {Value(0.0), Value(0.0), Value(r12_10960), Value((-e_10961)), Value(e_10961)}; invoke(t5206, NM(275), SITE(3088), t5207, uint32_t(5)); }); });
(void)({ const Value t5208 = ctx_10719; ({ const Value t5209[] = {Value(0.0), Value(0.0), Value(r0_10959), Value((e_10961 * 0.94)), Value(((-e_10961) * 0.94)), Value(true)}; invoke(t5208, NM(275), SITE(3089), t5209, uint32_t(6)); }); });
(void)({ const Value t5210 = ctx_10719; invoke(t5210, NM(277), SITE(3090), nullptr, uint32_t(0)); });
(void)({ const Value t5212 = ({ const Value t5211[] = {h4_10962}; call(tone3_10737, undefined, t5211, uint32_t(1)); }); set(ctx_10719, NM(27), t5212, SITE(3091)); t5212; });
(void)({ const double t5213 = (num(base11_10747) * v_10963); set(ctx_10719, NM(30), Value(t5213), SITE(3092)); t5213; });
(void)({ const Value t5214 = ctx_10719; invoke(t5214, NM(204), SITE(3093), nullptr, uint32_t(0)); });
return undefined;
}
// wear3 37706
Value f377(Value o_11243, Value name_11244, Value r4_11245, Value who3_11246, Value bright3_11247) { Globals& G = *now_; 
Value W9_11248 = element(G.WEAR_1010, name_11244);
if (!truthy(W9_11248)) {
return o_11243;
}
const Value t5816 = who3_11246; needObject(t5816); Value she_11249 = get(t5816, NM(454), SITE(3497)); Value kid3_11250 = get(t5816, NM(455), SITE(3498)); Value old3_11251 = get(t5816, NM(456), SITE(3499)); Value hot3_11252 = get(t5816, NM(457), SITE(3500)); Value cold3_11253 = get(t5816, NM(458), SITE(3501)); bool man4_11255 = (!truthy(she_11249) && !truthy(kid3_11250));
if (truthy(get(W9_11248, NM(284), SITE(3502)))) {
(void)({ const Value t5817 = f378(get(W9_11248, NM(284), SITE(3503)), 41.0, r4_11245); set(o_11243, NM(284), t5817, SITE(3504)); t5817; });
}
if (truthy(({ const Value t5818 = get(W9_11248, NM(459), SITE(3505)); !truthy(t5818) ? t5818 : Value(!truthy(kid3_11250)); }))) {
(void)({ const Value t5819 = f378(get(W9_11248, NM(459), SITE(3506)), 42.0, r4_11245); set(o_11243, NM(460), t5819, SITE(3507)); t5819; });
}
if (truthy(hot3_11252)) {
(void)({ const double t5824 = ((!truthy(old3_11251) && ({ Value t5823 = ({ const Value t5820[] = {Value(43.0)}; call(r4_11245, undefined, t5820, uint32_t(1)); }); less(t5823, (truthy(kid3_11250) ? ({ const Value t5821 = get(W9_11248, NM(461), SITE(3508)); !t5821.none() ? t5821 : Value(0.45); }) : ({ const Value t5822 = get(W9_11248, NM(462), SITE(3509)); !t5822.none() ? t5822 : Value(0.45); })), 0); })) ? 1.0 : 0.0); set(o_11243, NM(462), Value(t5824), SITE(3510)); t5824; });
}
if (truthy(({ const Value t5827 = ({ const Value t5825 = she_11249; !truthy(t5825) ? t5825 : Value(!truthy(kid3_11250)); }); !truthy(t5827) ? t5827 : Value(({ Value t5826 = get(W9_11248, NM(151), SITE(3511)); !equal(t5826, ({ 0.0; undefined; })); })); }))) {
{
Value was_11259 = get(o_11243, NM(151), SITE(3512));
(void)({ const Value t5835 = (({ Value t5834 = ({ const Value t5833[] = {Value(44.0)}; call(r4_11245, undefined, t5833, uint32_t(1)); }); less(t5834, get(W9_11248, NM(151), SITE(3516)), 0); }) ? (truthy(get(W9_11248, NM(282), SITE(3515))) ? ({ Value t5830 = element(get(W9_11248, NM(282), SITE(3513)), 0.0); add(t5830, Value(({ Value t5829 = element(get(W9_11248, NM(282), SITE(3514)), 1.0); (num(t5829) * num(({ const Value t5828[] = {Value(45.0)}; call(r4_11245, undefined, t5828, uint32_t(1)); }))); }))); }) : ({ const Value t5832 = was_11259; truthy(t5832) ? t5832 : Value((0.6 + (0.35 * num(({ const Value t5831[] = {Value(45.0)}; call(r4_11245, undefined, t5831, uint32_t(1)); }))))); })) : Value(0.0)); set(o_11243, NM(151), t5835, SITE(3517)); t5835; });
if (truthy(get(o_11243, NM(151), SITE(3518)))) {
{
(void)({ const double t5836 = 0.0; set(o_11243, NM(462), Value(t5836), SITE(3519)); t5836; });
if (truthy(({ const bool t5837 = !truthy(was_11259); t5837 ? Value(t5837) : get(W9_11248, NM(282), SITE(3520)); }))) {
(void)({ const Value t5839 = f378(({ const Value t5838 = get(W9_11248, NM(463), SITE(3521)); truthy(t5838) ? t5838 : bright3_11247; }), 46.0, r4_11245); set(o_11243, NM(258), t5839, SITE(3522)); t5839; });
}
}
}
}
}
if (truthy(({ const Value t5843 = ({ const bool t5840 = man4_11255; !t5840 ? Value(t5840) : get(W9_11248, NM(464), SITE(3523)); }); !truthy(t5843) ? t5843 : Value(({ Value t5842 = ({ const Value t5841[] = {Value(47.0)}; call(r4_11245, undefined, t5841, uint32_t(1)); }); less(t5842, get(W9_11248, NM(464), SITE(3524)), 0); })); }))) {
{
(void)({ const Value t5845 = ({ const Value t5844 = f378(get(W9_11248, NM(465), SITE(3525)), 48.0, r4_11245); set(o_11243, NM(258), t5844, SITE(3526)); t5844; }); set(o_11243, NM(460), t5845, SITE(3527)); t5845; });
(void)({ const double t5846 = 0.97; set(o_11243, NM(151), Value(t5846), SITE(3528)); t5846; });
(void)({ const double t5847 = 0.0; set(o_11243, NM(462), Value(t5847), SITE(3529)); t5847; });
(void)({ const double t5848 = 0.0; set(o_11243, NM(466), Value(t5848), SITE(3530)); t5848; });
}
} else {
if (truthy(({ const Value t5852 = ({ const bool t5849 = man4_11255; !t5849 ? Value(t5849) : get(W9_11248, NM(467), SITE(3531)); }); !truthy(t5852) ? t5852 : Value(({ Value t5851 = ({ const Value t5850[] = {Value(47.0)}; call(r4_11245, undefined, t5850, uint32_t(1)); }); less(t5851, get(W9_11248, NM(467), SITE(3532)), 0); })); }))) {
{
(void)({ const Value t5853 = f378(get(W9_11248, NM(463), SITE(3533)), 48.0, r4_11245); set(o_11243, NM(258), t5853, SITE(3534)); t5853; });
(void)({ const double t5854 = 0.94; set(o_11243, NM(151), Value(t5854), SITE(3535)); t5854; });
(void)({ const double t5855 = 0.0; set(o_11243, NM(462), Value(t5855), SITE(3536)); t5855; });
}
}
}
if (truthy(cold3_11253)) {
return o_11243;
}
Value field5_11256 = ({ const bool t5857 = !truthy(kid3_11250); !t5857 ? Value(t5857) : ({ const Value t5856 = she_11249; truthy(t5856) ? t5856 : old3_11251; }); });
if (({ Value t5858 = get(W9_11248, NM(468), SITE(3537)); !equal(t5858, ({ 0.0; undefined; })); })) {
{
if (equal(get(o_11243, NM(297), SITE(3538)), Value(5.0))) {
(void)({ const double t5859 = 0.0; set(o_11243, NM(297), Value(t5859), SITE(3539)); t5859; });
}
if ((man4_11255 && ({ Value t5861 = ({ const Value t5860[] = {Value(49.0)}; call(r4_11245, undefined, t5860, uint32_t(1)); }); less(t5861, get(W9_11248, NM(468), SITE(3540)), 0); }))) {
{
(void)({ const double t5862 = 5.0; set(o_11243, NM(297), Value(t5862), SITE(3541)); t5862; });
(void)({ const Value t5863 = f378(listed({TX(486), TX(487), TX(488), TX(489)}), 50.0, r4_11245); set(o_11243, NM(469), t5863, SITE(3542)); t5863; });
}
}
return o_11243;
}
}
if (truthy(({ const Value t5868 = ({ const Value t5865 = ({ const Value t5864 = she_11249; !truthy(t5864) ? t5864 : Value(!truthy(kid3_11250)); }); !truthy(t5865) ? t5865 : get(W9_11248, NM(470), SITE(3543)); }); !truthy(t5868) ? t5868 : Value(({ Value t5867 = ({ const Value t5866[] = {Value(51.0)}; call(r4_11245, undefined, t5866, uint32_t(1)); }); less(t5867, get(W9_11248, NM(470), SITE(3544)), 0); })); }))) {
{
(void)({ const double t5869 = 8.0; set(o_11243, NM(297), Value(t5869), SITE(3545)); t5869; });
(void)({ const Value t5870 = f378(bright3_11247, 52.0, r4_11245); set(o_11243, NM(469), t5870, SITE(3546)); t5870; });
return o_11243;
}
}
if (truthy(({ const Value t5874 = ({ const Value t5871 = field5_11256; !truthy(t5871) ? t5871 : get(W9_11248, NM(471), SITE(3547)); }); !truthy(t5874) ? t5874 : Value(({ Value t5873 = ({ const Value t5872[] = {Value(53.0)}; call(r4_11245, undefined, t5872, uint32_t(1)); }); less(t5873, get(W9_11248, NM(471), SITE(3548)), 0); })); }))) {
{
(void)({ const double t5875 = 6.0; set(o_11243, NM(297), Value(t5875), SITE(3549)); t5875; });
(void)({ const Value t5876 = G.PALM_1008; set(o_11243, NM(469), t5876, SITE(3550)); t5876; });
return o_11243;
}
}
if (({ Value t5877 = get(W9_11248, NM(472), SITE(3551)); !equal(t5877, ({ 0.0; undefined; })); })) {
{
(void)({ const double t5883 = (({ Value t5882 = ({ const Value t5881[] = {Value(54.0)}; call(r4_11245, undefined, t5881, uint32_t(1)); }); less(t5882, get(W9_11248, NM(472), SITE(3553)), 0); }) ? (({ Value t5880 = ({ const Value t5878[] = {Value(55.0)}; call(r4_11245, undefined, t5878, uint32_t(1)); }); less(t5880, ({ const Value t5879 = get(W9_11248, NM(440), SITE(3552)); !t5879.none() ? t5879 : Value(0.7); }), 0); }) ? 1.0 : 2.0) : 0.0); set(o_11243, NM(297), Value(t5883), SITE(3554)); t5883; });
if (truthy(get(o_11243, NM(297), SITE(3555)))) {
(void)({ const Value t5884 = f378(bright3_11247, 56.0, r4_11245); set(o_11243, NM(469), t5884, SITE(3556)); t5884; });
}
}
} else {
if ((equal(get(o_11243, NM(297), SITE(3557)), Value(6.0)) || equal(get(o_11243, NM(297), SITE(3558)), Value(8.0)))) {
{
(void)({ const double t5885 = 1.0; set(o_11243, NM(297), Value(t5885), SITE(3559)); t5885; });
(void)({ const Value t5886 = f378(bright3_11247, 56.0, r4_11245); set(o_11243, NM(469), t5886, SITE(3560)); t5886; });
}
}
}
return o_11243;
}
// streets 37836
Value f383(Value w_11281, Value a2_11282, Value b_11283) { Globals& G = *now_; 
Value out10_11284 = Value(array());
if (truthy(get(w_11281, NM(482), SITE(3591)))) {
return out10_11284;
}
if (!truthy(get(get(w_11281, NM(104), SITE(3592)), NM(483), SITE(3593)))) {
{
for (Walk t5909(({ const Value t5910 = w_11281; ({ const Value t5911[] = {a2_11282, b_11283, TX(492)}; invoke(t5910, NM(100), SITE(3594), t5911, uint32_t(3)); }); })); t5909.next();) { Value t_11285 = t5909.now();
if (!truthy(get(t_11285, NM(484), SITE(3595)))) {
{
const Value t5912 = listOf(f382(w_11281, t_11285)); Value p_11286 = element(t5912, 0.0); Value q2_11287 = element(t5912, 1.0);
if ((less(q2_11287, a2_11282, 1) && less(p_11286, b_11283, 0))) {
(void)({ const Value t5913 = out10_11284; ({ const Value t5914[] = {made(SHAPE(55), {p_11286, q2_11287, get(get(({ const Value t5915 = w_11281; ({ const Value t5916[] = {Value((num(add(p_11286, q2_11287)) / 2.0))}; invoke(t5915, NM(480), SITE(3596), t5916, uint32_t(1)); }); }), NM(329), SITE(3597)), NM(256), SITE(3598)), listed({Value(false), Value(false)})})}; invoke(t5913, NM(2), SITE(3599), t5914, uint32_t(1)); }); });
}
}
}
}
return out10_11284;
}
}
{ Value X_11288 = a2_11282; double n3_11289 = 0.0;
for (; (less(X_11288, b_11283, 0) && (n3_11289 < 20.0)); (n3_11289 = (n3_11289 + 1.0))) {
{
Value c2_11290 = ({ const Value t5918 = w_11281; ({ const Value t5919[] = {X_11288}; invoke(t5918, NM(480), SITE(3600), t5919, uint32_t(1)); }); }); Value m3_11291 = (truthy(({ const Value t5922 = get(get(c2_11290, NM(329), SITE(3603)), NM(487), SITE(3604)); !truthy(t5922) ? t5922 : get(get(c2_11290, NM(329), SITE(3605)), NM(256), SITE(3606)); })) ? ({ const Value t5920[] = {w_11281, Value((num(({ Value t5921 = get(c2_11290, NM(486), SITE(3601)); add(t5921, get(c2_11290, NM(101), SITE(3602))); })) / 2.0))}; call(G.lookOf_1028, undefined, t5920, uint32_t(2)); }) : null);
if (truthy(m3_11291)) {
{
Value G22_11292 = ({ const Value t5923[] = {get(m3_11291, NM(256), SITE(3607))}; call(G.lotOf_1027, undefined, t5923, uint32_t(1)); }); Value p_11293 = (truthy(get(m3_11291, NM(123), SITE(3610))) ? Value((num(G22_11292) * Jround((num(get(m3_11291, NM(60), SITE(3608))) / num(G22_11292))))) : get(m3_11291, NM(60), SITE(3609))); Value q2_11294 = (truthy(get(m3_11291, NM(220), SITE(3613))) ? Value((num(G22_11292) * Jround((num(get(m3_11291, NM(129), SITE(3611))) / num(G22_11292))))) : get(m3_11291, NM(129), SITE(3612)));
if ((less(q2_11294, a2_11282, 1) && less(p_11293, b_11283, 0))) {
(void)({ const Value t5924 = out10_11284; ({ const Value t5925[] = {made(SHAPE(55), {p_11293, q2_11294, get(m3_11291, NM(256), SITE(3614)), listed({get(m3_11291, NM(123), SITE(3615)), get(m3_11291, NM(220), SITE(3616))})})}; invoke(t5924, NM(2), SITE(3617), t5925, uint32_t(1)); }); });
}
}
}
(void)(X_11288 = add(get(c2_11290, NM(101), SITE(3618)), Value(0.5)));
}
} }
return out10_11284;
}
// function 37954
Value w394(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_11375 = c.fn->held_()[0]; const Value p_11381 = c.fn->held_()[1]; const Value w_11378 = c.fn->held_()[2]; const Value q2_11380 = c.fn->held_()[3];   
return ({ const Value t6031 = K2_11375; ({ const Value t6032[] = {get(p_11381, NM(477), SITE(3702)), get(p_11381, NM(493), SITE(3703)), ({ Obj* t6033 = object(5); copyInto(t6033, ({ Value t6036 = get(w_11378, NM(104), SITE(3704)); Value t6037 = get(p_11381, NM(126), SITE(3705)); f400(t6036, t6037, ({ Obj* t6034 = object(3); copyInto(t6034, q2_11380); t6034->put(NM(489), Value(0.0)); t6034->put(NM(504), ({ const Value t6035[] = {w_11378, get(p_11381, NM(477), SITE(3706))}; call(G.wearAt_1013, undefined, t6035, uint32_t(2)); })); Value{t6034}; })); })); t6033->put(NM(370), get(p_11381, NM(370), SITE(3707))); t6033->put(NM(496), get(p_11381, NM(496), SITE(3708))); t6033->put(NM(361), get(p_11381, NM(361), SITE(3709))); t6033->put(NM(80), add(Value(600000.0), get(p_11381, NM(495), SITE(3710)))); Value{t6033}; })}; invoke(t6031, NM(505), SITE(3711), t6032, uint32_t(3)); }); });
}
// h4 37984
Value f401(Value e_11414, Value n3_11403, Value land2_11402) { Globals& G = *now_; 
return ({ const Value t6110[] = {add(Value(5300.0), e_11414), n3_11403, ({ double t6113 = (num(lengthOf(get(land2_11402, NM(80), SITE(3766)), SITE(3767))) * 7.0); add(Value(t6113), ({ const Value t6111 = get(land2_11402, NM(80), SITE(3768)); ({ const Value t6112[] = {Value(1.0)}; invoke(t6111, NM(513), SITE(3769), t6112, uint32_t(1)); }); })); })}; call(G.hash_268, undefined, t6110, uint32_t(3)); });
}
Value w401(const Call& c) { (void)c; const Value n3_11403 = c.fn->held_()[0]; const Value land2_11402 = c.fn->held_()[1]; return Value(f401(c[0], n3_11403, land2_11402)); }
// function 39578
Value w476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value stop2_11756 = c.fn->held_()[0];  Value t_11876 = c[0]; Value q2_11877 = c[1]; 
if ((equal(Value(kindOf(q2_11877)), TX(523)) && (equal(q2_11877, TX(534)) || less(element(({ const Value t6710[] = {q2_11877}; call(G.colourOf_1143, undefined, t6710, uint32_t(1)); }), 1.0), Value(0.55), 0)))) {
(void)({ const Value t6711 = G.SOFT_1141; ({ const Value t6712[] = {self}; invoke(t6711, NM(307), SITE(4194), t6712, uint32_t(1)); }); });
}
(void)({ const Value t6713 = stop2_11756; ({ const Value t6714[] = {self, t_11876, q2_11877}; invoke(t6713, NM(516), SITE(4195), t6714, uint32_t(3)); }); });
return undefined;
}
// rise 44441
double f607(double X_13028, double A3_13019, Value g_12986, Value B14_13020, Value sd_13021) { Globals& G = *now_; 
return ({ double t9118 = ({ Value t9114 = ({ const Value t9112[] = {Value(X_13028), Value(A3_13019), add(get(g_12986, NM(103), SITE(5719)), Value(10.0))}; call(G.ease_267, undefined, t9112, uint32_t(3)); }); (num(t9114) * (1.0 - num(({ const Value t9113[] = {Value(X_13028), Value((num(get(g_12986, NM(101), SITE(5720))) - 10.0)), B14_13020}; call(G.ease_267, undefined, t9113, uint32_t(3)); })))); }); (t9118 * ({ double t9117 = (12.0 + (3.4 * num(({ const Value t9115[] = {sd_13021, Value(850.0), Value((X_13028 / 60.0))}; call(G.noise_269, undefined, t9115, uint32_t(3)); })))); (t9117 + (1.1 * num(({ const Value t9116[] = {sd_13021, Value(851.0), Value((X_13028 / 13.0))}; call(G.noise_269, undefined, t9116, uint32_t(3)); })))); })); });
}
// straight4 48481
Value f660(Value l_13417, Value d_13370, Box* x_13379) { 
(void)(x_13379->v = ({ Value t9898 = x_13379->v; add(t9898, ({ const Value t9896 = d_13370; ({ const Value t9897[] = {element(l_13417, 0.0), element(l_13417, 1.0)}; invoke(t9896, NM(664), SITE(6142), t9897, uint32_t(2)); }); })); }));
return undefined;
}
// level_ 48645
double f678(Value a2_13587, Value b_13588, Box* REG_13433) { 
return (truthy(({ const Value t10438 = f740(a2_13587, TX(634), REG_13433); truthy(t10438) ? t10438 : f740(b_13588, TX(634), REG_13433); })) ? 0.0 : 0.012);
}
// wished 48582
Value f756(Value c2_13893, Box* seed2_13430, Box* REG_13433, Box* journeys9_13440, Box* JOURNEYS_13434) { Globals& G = *now_; 
Value p_13895 = f754(c2_13893, journeys9_13440, JOURNEYS_13434, seed2_13430); Value pt_13896 = f757(p_13895, REG_13433); Value ct_13897 = f757(c2_13893, REG_13433); Value a2_13898 = (truthy(pt_13896) ? f755(f754(p_13895, journeys9_13440, JOURNEYS_13434, seed2_13430), REG_13433, seed2_13430) : f755(p_13895, REG_13433, seed2_13430)); Value b_13899 = (truthy(ct_13897) ? f755(f753(c2_13893, journeys9_13440, JOURNEYS_13434, seed2_13430), REG_13433, seed2_13430) : f755(c2_13893, REG_13433, seed2_13430));
Value far8_13902 = (truthy(ct_13897) ? f753(c2_13893, journeys9_13440, JOURNEYS_13434, seed2_13430) : (truthy(pt_13896) ? f754(p_13895, journeys9_13440, JOURNEYS_13434, seed2_13430) : c2_13893)); Value low9_13903 = ({ const Value t10780 = ({ const Value t10775 = f759(p_13895, REG_13433); truthy(t10775) ? t10775 : f759(c2_13893, REG_13433); }); truthy(t10780) ? t10780 : ({ const Value t10779 = ({ const Value t10776 = pt_13896; truthy(t10776) ? t10776 : ct_13897; }); !truthy(t10779) ? t10779 : ({ const Value t10778 = ({ const Value t10777 = f758(p_13895, REG_13433); truthy(t10777) ? t10777 : f758(c2_13893, REG_13433); }); truthy(t10778) ? t10778 : f758(far8_13902, REG_13433); }); }); });
if (truthy(low9_13903)) {
return Value((truthy(({ const Value t10786 = listed({p_13895, c2_13893, far8_13902}); ({ const Value t10787[] = {Value(function(w760, "", 1, {Value(reinterpret_cast<uint64_t>(REG_13433), 0)}, 2))}; invoke(t10786, NM(73), SITE(6739), t10787, uint32_t(1)); }); })) ? (8.0 + (4.0 * num(({ const Value t10781[] = {seed2_13430->v, Value(32.0), get(c2_13893, NM(632), SITE(6732)), get(c2_13893, NM(495), SITE(6733))}; call(G.hash_268, undefined, t10781, uint32_t(4)); })))) : (truthy(({ const Value t10784 = listed({p_13895, c2_13893, far8_13902}); ({ const Value t10785[] = {Value(function(w761, "", 1, {Value(reinterpret_cast<uint64_t>(REG_13433), 0)}, 2))}; invoke(t10784, NM(73), SITE(6738), t10785, uint32_t(1)); }); })) ? (5.0 + (2.0 * num(({ const Value t10782[] = {seed2_13430->v, Value(32.0), get(c2_13893, NM(632), SITE(6734)), get(c2_13893, NM(495), SITE(6735))}; call(G.hash_268, undefined, t10782, uint32_t(4)); })))) : (14.0 + (10.0 * num(({ const Value t10783[] = {seed2_13430->v, Value(32.0), get(c2_13893, NM(632), SITE(6736)), get(c2_13893, NM(495), SITE(6737))}; call(G.hash_268, undefined, t10783, uint32_t(4)); })))))));
}
if (truthy(({ const Value t10788 = pt_13896; truthy(t10788) ? t10788 : ct_13897; }))) {
return ({ const Value t10789[] = {a2_13898, b_13899, Value((truthy(pt_13896) ? 0.53 : 0.47))}; call(G.mix3_265, undefined, t10789, uint32_t(3)); });
}
return Value((({ Value t10792 = get(p_13895, NM(199), SITE(6743)); equal(t10792, get(c2_13893, NM(199), SITE(6744))); }) ? (num(add(a2_13898, b_13899)) / 2.0) : (Jmin(num(a2_13898), num(b_13899)) + ({ double t10791 = std::fabs((num(a2_13898) - num(b_13899))); (t10791 * num(({ const Value t10790 = get((less(a2_13898, b_13899, 1) ? element(REG_13433->v, get(p_13895, NM(199), SITE(6740))) : element(REG_13433->v, get(c2_13893, NM(199), SITE(6741)))), NM(761), SITE(6742)); !t10790.none() ? t10790 : Value(0.42); }))); }))));
}
Value w756(const Call& c) { (void)c; Box* seed2_13430 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_13433 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13440 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13434 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f756(c[0], seed2_13430, REG_13433, journeys9_13440, JOURNEYS_13434)); }
// box11 50298
Value f869(Value x02_14570, Value x12_14571, double y02_14572, double y12_14573, Value col_14574, double A3_14575, Value al_14558, Value c2_14555, Value T6_14560) { if (missing(A3_14575)) A3_14575 = 1.0; 
(void)({ const double t12008 = (num(al_14558) * A3_14575); set(c2_14555, NM(30), Value(t12008), SITE(7733)); t12008; });
(void)({ const Value t12010 = ({ const Value t12009[] = {col_14574}; call(T6_14560, undefined, t12009, uint32_t(1)); }); set(c2_14555, NM(27), t12010, SITE(7734)); t12010; });
(void)({ const Value t12011 = c2_14555; ({ const Value t12012[] = {x02_14570, Value(y02_14572), Value((num(x12_14571) - num(x02_14570))), Value((y12_14573 - y02_14572))}; invoke(t12011, NM(46), SITE(7735), t12012, uint32_t(4)); }); });
return undefined;
}
// function 56883
Value w945(const Call& c) { (void)c;   const Value c2_15159 = c.fn->held_()[0];  Value q2_15248 = c[0]; Value i_15249 = c[1]; 
return ({ const Value t13468 = c2_15159; const Value t13469 = element(t13468, (truthy(i_15249) ? TX(257) : TX(258))); ({ const Value t13470[] = {element(q2_15248, 0.0), element(q2_15248, 1.0)}; call(t13469, t13468, t13470, uint32_t(2)); }); });
}
// balloon 57488
Value w1013(const Call& c) { Globals& G = *now_; (void)c;   const Value time_15334 = c.fn->held_()[0]; const Value x_15335 = c.fn->held_()[1]; const Value y_15336 = c.fn->held_()[2]; const Value c2_15324 = c.fn->held_()[3]; const Value it_15337 = c.fn->held_()[4]; const Value tint4_15327 = c.fn->held_()[5]; const Value line10_15328 = c.fn->held_()[6]; const Value w_15325 = c.fn->held_()[7];   
double b_15380 = (0.08 * num(({ const Value t14068[] = {Value((num(time_15334) * 1.6))}; call(G.sin3_1842, undefined, t14068, uint32_t(1)); })));
(void)f964(listed({listed({x_15335, y_15336}), listed({add(add(x_15335, Value(0.05)), Value(b_15380)), add(y_15336, Value(0.8))})}), 0.008, undefined, line10_15328, c2_15324, w_15325);
(void)({ const Value t14069 = c2_15324; invoke(t14069, NM(119), SITE(9128), nullptr, uint32_t(0)); });
(void)({ const Value t14070 = c2_15324; ({ const Value t14071[] = {add(add(x_15335, Value(0.06)), Value((b_15380 * 1.3))), add(y_15336, Value(1.02)), Value(0.17), Value(0.22), Value(0.0), Value(0.0), Value(G.TAU16_1841)}; invoke(t14070, NM(324), SITE(9129), t14071, uint32_t(7)); }); });
(void)({ const Value t14072 = it_15337; set(c2_15324, NM(27), t14072, SITE(9130)); t14072; });
(void)({ const Value t14073 = c2_15324; invoke(t14073, NM(204), SITE(9131), nullptr, uint32_t(0)); });
(void)({ Value t14075 = listed({listed({add(x_15335, Value(b_15380)), add(y_15336, Value(1.12))}), listed({add(add(x_15335, Value(0.02)), Value(b_15380)), add(y_15336, Value(1.16))})}); f964(t14075, 0.02, ({ const Value t14074[] = {TX(843)}; call(tint4_15327, undefined, t14074, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
return undefined;
}
// hump2 58406
Value f1085(Value q2_15422, Box* c2_15416) { 
if ((!truthy(get(q2_15422, NM(89), SITE(9688))) && !truthy(get(q2_15422, NM(1020), SITE(9689))))) {
return undefined;
}
(void)({ const Value t15231 = c2_15416->v; invoke(t15231, NM(119), SITE(9690), nullptr, uint32_t(0)); });
if (truthy(get(q2_15422, NM(89), SITE(9691)))) {
{
(void)({ const Value t15232 = c2_15416->v; ({ const Value t15233[] = {Value(0.16), Value(0.94)}; invoke(t15232, NM(326), SITE(9692), t15233, uint32_t(2)); }); });
(void)({ const Value t15234 = c2_15416->v; ({ const Value t15235[] = {Value(0.24), Value(1.2), Value(0.4), Value(1.2)}; invoke(t15234, NM(327), SITE(9693), t15235, uint32_t(4)); }); });
(void)({ const Value t15236 = c2_15416->v; ({ const Value t15237[] = {Value(0.54), Value(1.18), Value(0.56), Value(0.96)}; invoke(t15236, NM(327), SITE(9694), t15237, uint32_t(4)); }); });
(void)({ const Value t15238 = c2_15416->v; invoke(t15238, NM(277), SITE(9695), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_15422, NM(1020), SITE(9696)))) {
{
(void)({ const Value t15239 = c2_15416->v; ({ const Value t15240[] = {Value(0.4), Value(0.62)}; invoke(t15239, NM(326), SITE(9697), t15240, uint32_t(2)); }); });
(void)({ const Value t15241 = c2_15416->v; ({ const Value t15242[] = {Value(0.62), Value(0.36), Value(0.78), Value(0.7)}; invoke(t15241, NM(327), SITE(9698), t15242, uint32_t(4)); }); });
(void)({ const Value t15243 = c2_15416->v; invoke(t15243, NM(277), SITE(9699), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// eye 59666
Value w1120(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const double m3_15960 = num(c.fn->held_()[0]); Box* c2_15955 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const bool close3_15970 = truthy(c.fn->held_()[2]);  Value X_15981 = c[0]; Value Y_15982 = c[1]; Value r4_15983 = c[2]; Value iris_15984 = c[3]; 
if (((num(r4_15983) * m3_15960) < 0.2)) {
return undefined;
}
Value R6_15985 = ({ const Value t16681[] = {Value((num(r4_15983) * 1.5)), ({ const Value t16682[] = {r4_15983, Value((0.5 / m3_15960))}; call(G.max5_1918, undefined, t16682, uint32_t(2)); })}; call(G.min5_1919, undefined, t16681, uint32_t(2)); });
(void)({ const Value t16683 = c2_15955->v; invoke(t16683, NM(119), SITE(10600), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(1051), SITE(10601)))) {
{
(void)({ const Value t16684 = c2_15955->v; ({ const Value t16685[] = {Value((num(X_15981) - num(R6_15985))), Y_15982}; invoke(t16684, NM(326), SITE(10602), t16685, uint32_t(2)); }); });
(void)({ const Value t16686 = c2_15955->v; ({ const Value t16687[] = {X_15981, Value((num(Y_15982) - (num(R6_15985) * 0.7))), add(X_15981, R6_15985), Y_15982}; invoke(t16686, NM(327), SITE(10603), t16687, uint32_t(4)); }); });
(void)({ const Value t16688 = self; ({ const Value t16689[] = {TX(1020), Value((num(R6_15985) * 0.5))}; invoke(t16688, NM(451), SITE(10604), t16689, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t16690 = c2_15955->v; ({ const Value t16691[] = {X_15981, Y_15982, R6_15985, Value(0.0), Value(G.TAU18_1915)}; invoke(t16690, NM(275), SITE(10605), t16691, uint32_t(5)); }); });
if (truthy(({ const Value t16692 = iris_15984; !truthy(t16692) ? t16692 : Value(close3_15970); }))) {
{
(void)({ const Value t16693 = self; ({ const Value t16694[] = {iris_15984}; invoke(t16693, NM(204), SITE(10606), t16694, uint32_t(1)); }); });
(void)({ const Value t16695 = c2_15955->v; invoke(t16695, NM(119), SITE(10607), nullptr, uint32_t(0)); });
(void)({ const Value t16696 = c2_15955->v; ({ const Value t16697[] = {add(X_15981, Value((num(r4_15983) * 0.12))), Y_15982, Value((num(r4_15983) * 0.62)), Value(0.0), Value(G.TAU18_1915)}; invoke(t16696, NM(275), SITE(10608), t16697, uint32_t(5)); }); });
}
}
(void)({ const Value t16698 = self; ({ const Value t16699[] = {TX(1020)}; invoke(t16698, NM(204), SITE(10609), t16699, uint32_t(1)); }); });
if (((num(r4_15983) * m3_15960) > 1.1)) {
{
(void)({ const Value t16700 = c2_15955->v; invoke(t16700, NM(119), SITE(10610), nullptr, uint32_t(0)); });
(void)({ const Value t16701 = c2_15955->v; ({ const Value t16702[] = {add(X_15981, Value((num(r4_15983) * 0.3))), add(Y_15982, Value((num(r4_15983) * 0.36))), Value((num(r4_15983) * 0.28)), Value(0.0), Value(G.TAU18_1915)}; invoke(t16701, NM(275), SITE(10611), t16702, uint32_t(5)); }); });
(void)({ const Value t16703 = self; ({ const Value t16704[] = {TX(1021)}; invoke(t16703, NM(204), SITE(10612), t16704, uint32_t(1)); }); });
}
}
return undefined;
}
// ear 60295
Value f1142(double a2_16220, double d_16221, Value K2_16163, Value o_16162, Value c2_16158, Value base11_16166, Value fine2_16168, Value tip2_16178, Value near15_16167) { Globals& G = *now_; 
double L5_16222 = (truthy(({ const Value t17535 = get(K2_16163, NM(1050), SITE(11039)); truthy(t17535) ? t17535 : get(o_16162, NM(1056), SITE(11040)); })) ? 0.13 : 0.185); Value dx_16223 = ({ const Value t17536[] = {Value(a2_16220)}; call(G.cos4_1917, undefined, t17536, uint32_t(1)); }); Value dy_16224 = ({ const Value t17537[] = {Value(a2_16220)}; call(G.sin5_1916, undefined, t17537, uint32_t(1)); }); double nx_16225 = (-num(dy_16224)); Value ny_16226 = dx_16223; double X_16227 = ((-0.012) + d_16221); double Y_16228 = 0.058; double w_16229 = 0.0265; Value g_16231 = Value(function(w1144, "g", 1, {c2_16158}, 2));
(void)({ const Value t17538 = c2_16158; invoke(t17538, NM(119), SITE(11041), nullptr, uint32_t(0)); });
(void)({ const Value t17539[] = {TX(258), f1143(0.0, (-0.45), X_16227, dx_16223, L5_16222, nx_16225, w_16229, Y_16228, dy_16224, ny_16226)}; call(g_16231, undefined, t17539, uint32_t(2)); });
(void)({ const Value t17540[] = {TX(1064), f1143(0.3, (-1.15), X_16227, dx_16223, L5_16222, nx_16225, w_16229, Y_16228, dy_16224, ny_16226), f1143(0.75, (-1.1), X_16227, dx_16223, L5_16222, nx_16225, w_16229, Y_16228, dy_16224, ny_16226), f1143(1.0, (-0.05), X_16227, dx_16223, L5_16222, nx_16225, w_16229, Y_16228, dy_16224, ny_16226)}; call(g_16231, undefined, t17540, uint32_t(4)); });
(void)({ const Value t17541[] = {TX(1064), f1143(0.8, 0.95, X_16227, dx_16223, L5_16222, nx_16225, w_16229, Y_16228, dy_16224, ny_16226), f1143(0.35, 1.1, X_16227, dx_16223, L5_16222, nx_16225, w_16229, Y_16228, dy_16224, ny_16226), f1143(0.0, 0.5, X_16227, dx_16223, L5_16222, nx_16225, w_16229, Y_16228, dy_16224, ny_16226)}; call(g_16231, undefined, t17541, uint32_t(4)); });
(void)({ const Value t17542 = c2_16158; invoke(t17542, NM(277), SITE(11042), nullptr, uint32_t(0)); });
(void)({ const Value t17543 = K2_16163; invoke(t17543, NM(48), SITE(11043), nullptr, uint32_t(0)); });
(void)({ const Value t17544 = K2_16163; ({ const Value t17545[] = {(truthy(d_16221) ? ({ const Value t17546[] = {base11_16166, TX(911), Value(0.26)}; call(G.blend3_1878, undefined, t17546, uint32_t(3)); }) : base11_16166)}; invoke(t17544, NM(204), SITE(11044), t17545, uint32_t(1)); }); });
if (truthy(fine2_16168)) {
{
if (!truthy(get(o_16162, NM(1056), SITE(11045)))) {
{
(void)({ const Value t17547 = c2_16158; invoke(t17547, NM(119), SITE(11046), nullptr, uint32_t(0)); });
(void)({ const Value t17548[] = {TX(258), f1143(0.74, (-0.98), X_16227, dx_16223, L5_16222, nx_16225, w_16229, Y_16228, dy_16224, ny_16226)}; call(g_16231, undefined, t17548, uint32_t(2)); });
(void)({ const Value t17549[] = {TX(1065), f1143(0.92, (-0.62), X_16227, dx_16223, L5_16222, nx_16225, w_16229, Y_16228, dy_16224, ny_16226), f1143(1.0, (-0.05), X_16227, dx_16223, L5_16222, nx_16225, w_16229, Y_16228, dy_16224, ny_16226)}; call(g_16231, undefined, t17549, uint32_t(3)); });
(void)({ const Value t17550[] = {TX(1065), f1143(0.9, 0.5, X_16227, dx_16223, L5_16222, nx_16225, w_16229, Y_16228, dy_16224, ny_16226), f1143(0.74, 0.8, X_16227, dx_16223, L5_16222, nx_16225, w_16229, Y_16228, dy_16224, ny_16226)}; call(g_16231, undefined, t17550, uint32_t(3)); });
(void)({ const Value t17551[] = {TX(1065), f1143(0.82, 0.0, X_16227, dx_16223, L5_16222, nx_16225, w_16229, Y_16228, dy_16224, ny_16226), f1143(0.74, (-0.98), X_16227, dx_16223, L5_16222, nx_16225, w_16229, Y_16228, dy_16224, ny_16226)}; call(g_16231, undefined, t17551, uint32_t(3)); });
(void)({ const Value t17552 = K2_16163; ({ const Value t17553[] = {tip2_16178}; invoke(t17552, NM(204), SITE(11047), t17553, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t17554 = near15_16167; !truthy(t17554) ? t17554 : Value(!truthy(d_16221)); }))) {
{
(void)({ const Value t17555 = c2_16158; invoke(t17555, NM(119), SITE(11048), nullptr, uint32_t(0)); });
(void)({ const Value t17556[] = {TX(258), f1143(0.08, (-0.1), X_16227, dx_16223, L5_16222, nx_16225, w_16229, Y_16228, dy_16224, ny_16226)}; call(g_16231, undefined, t17556, uint32_t(2)); });
(void)({ const Value t17557[] = {TX(1065), f1143(0.45, (-0.85), X_16227, dx_16223, L5_16222, nx_16225, w_16229, Y_16228, dy_16224, ny_16226), f1143(0.8, (-0.1), X_16227, dx_16223, L5_16222, nx_16225, w_16229, Y_16228, dy_16224, ny_16226)}; call(g_16231, undefined, t17557, uint32_t(3)); });
(void)({ const Value t17558[] = {TX(1065), f1143(0.45, 0.35, X_16227, dx_16223, L5_16222, nx_16225, w_16229, Y_16228, dy_16224, ny_16226), f1143(0.08, (-0.1), X_16227, dx_16223, L5_16222, nx_16225, w_16229, Y_16228, dy_16224, ny_16226)}; call(g_16231, undefined, t17558, uint32_t(3)); });
(void)({ const Value t17559 = K2_16163; ({ const Value t17560[] = {({ const Value t17561[] = {base11_16166, TX(1066), Value(0.45)}; call(G.blend3_1878, undefined, t17561, uint32_t(3)); })}; invoke(t17559, NM(204), SITE(11049), t17560, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 62316
Value w1209(const Call& c) { (void)c;   const Value c2_16685 = c.fn->held_()[0];  const Value t18905 = listOf(c[0]); Value x_16711 = element(t18905, 0.0); Value y_16712 = element(t18905, 1.0); Value e_16713 = c[1]; 
return ({ const Value t18906 = c2_16685; const Value t18907 = element(t18906, (truthy(e_16713) ? TX(257) : TX(258))); ({ const Value t18908[] = {x_16711, y_16712}; call(t18907, t18906, t18908, uint32_t(2)); }); });
}
// function 63323
Value w1279(const Call& c) { (void)c;   const Value c2_17097 = c.fn->held_()[0]; const Value draw5_17119 = c.fn->held_()[1]; const Value B14_17120 = c.fn->held_()[2];   
(void)({ const Value t19680 = c2_17097; invoke(t19680, NM(35), SITE(12538), nullptr, uint32_t(0)); });
(void)({ const Value t19681[] = {B14_17120}; call(draw5_17119, undefined, t19681, uint32_t(1)); });
(void)({ const Value t19682 = c2_17097; invoke(t19682, NM(40), SITE(12539), nullptr, uint32_t(0)); });
return undefined;
}
// function 63381
Value w1301(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_17109 = c.fn->held_()[0]; const Value look7_17107 = c.fn->held_()[1]; const Value kinds4_17114 = c.fn->held_()[2]; const Value K2_17095 = c.fn->held_()[3]; const Value i_17096 = c.fn->held_()[4]; const Value box11_17105 = c.fn->held_()[5]; const Value out10_17106 = c.fn->held_()[6]; const Value c2_17097 = c.fn->held_()[7]; const Value ink2_17104 = c.fn->held_()[8];  Value x_17167 = c[0]; Value q2_17168 = c[1]; 
if (({ Value t19794 = f1277(add(Value(50.0), q2_17168), i_17096); less(t19794, ({ const Value t19793 = get(look7_17107, NM(802), SITE(12587)); truthy(t19793) ? t19793 : Value(0.16); }), 0); })) {
return undefined;
}
const Value t19796 = listOf(element(kinds4_17114, double(i32(({ Value t19795 = f1277(add(Value(60.0), q2_17168), i_17096); (num(t19795) * num(lengthOf(kinds4_17114, SITE(12588)))); })) | i32(0.0)))); Value name_17169 = element(t19796, 0.0); Value lo_17170 = element(t19796, 1.0); Value hi_17171 = element(t19796, 2.0); Value h4_17172 = ({ const Value t19797[] = {({ const Value t19798[] = {lo_17170, hi_17171, f1277(add(Value(70.0), q2_17168), i_17096)}; call(G.mix3_265, undefined, t19798, uint32_t(3)); }), Value(4.0), Value(9.5)}; call(G.clamp4_264, undefined, t19797, uint32_t(3)); }); Value X_17173 = add(x_17167, Value((1.6 * (num(f1277(add(Value(80.0), q2_17168), i_17096)) - 0.5)))); double z_17174 = (27.2 - (1.2 * num(f1277(add(Value(90.0), q2_17168), i_17096))));
double e_17175 = (num(h4_17172) * num(({ const Value t19799[] = {get(K2_17095, NM(580), SITE(12589)), name_17169}; call(G.reach4_2122, undefined, t19799, uint32_t(2)); })));
(void)({ Value t19800 = add(TX(691), q2_17168); double t19801 = (num(X_17173) - e_17175); Value t19802 = add(X_17173, Value(e_17175)); double t19803 = (num(h4_17172) * 1.25); f1280(t19800, Value(z_17174), t19801, t19802, t19803, Value(function(w1302, "", 2, {name_17169, X_17173, h4_17172, q2_17168, i_17096}, 2)), MISSING, box11_17105, out10_17106, c2_17097, K2_17095, i_17096, ink2_17104); });
return undefined;
}
// function 63530
Value w1315(const Call& c) { (void)c;     Value v_17275 = c[0]; 
return Value((num(v_17275) * 0.7));
}
// function 63821
static Sleeper g1325(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17334 = c[0]; 
Value o_17335 = ({ const Value t20325 = S44_17334; ({ const Value t20326[] = {({ const Value t20327 = S44_17334; ({ const Value t20328[] = {TX(53), TX(1119), TX(1168)}; invoke(t20327, NM(1128), SITE(12816), t20328, uint32_t(3)); }); }), ({ const Value t20329 = S44_17334; ({ const Value t20330[] = {TX(13), TX(9)}; invoke(t20329, NM(1128), SITE(12817), t20330, uint32_t(2)); }); })}; invoke(t20325, NM(1129), SITE(12818), t20326, uint32_t(2)); }); }); Value g_17336 = ({ const Value t20331 = S44_17334; ({ const Value t20332[] = {TX(1142), o_17335, made(SHAPE(271), {TX(1380)})}; invoke(t20331, NM(1130), SITE(12819), t20332, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20333 = o_17335; ({ const Value t20334[] = {get(S44_17334, NM(7), SITE(12820)), get(S44_17334, NM(493), SITE(12821)), made(SHAPE(270), {Value(0.9)})}; invoke(t20333, NM(1127), SITE(12822), t20334, uint32_t(3)); }); })});
(void)({ const Value t20335 = S44_17334; ({ const Value t20336[] = {TX(1142), Value((-16.0)), g_17336}; invoke(t20335, NM(1113), SITE(12823), t20336, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20337[] = {S44_17334, g_17336, Value(3.0)}; call(G.sniff_7499, undefined, t20337, uint32_t(3)); })});
(void)({ const bool t20338 = true; set(g_17336, NM(1132), Value(t20338), SITE(12824)); t20338; });
Value b_17337 = ({ const Value t20339 = S44_17334; ({ const Value t20340[] = {TX(1131), TX(9)}; invoke(t20339, NM(1129), SITE(12825), t20340, uint32_t(2)); }); });
(void)({ const Value t20341 = TX(1139); set(b_17337, NM(84), t20341, SITE(12826)); t20341; });
(void)(co_await Each{({ const Value t20342 = b_17337; ({ const Value t20343[] = {add(get(S44_17334, NM(7), SITE(12827)), Value(1.6)), get(S44_17334, NM(493), SITE(12828))}; invoke(t20342, NM(1127), SITE(12829), t20343, uint32_t(2)); }); })});
(void)({ const Value t20344 = TX(1381); set(b_17337, NM(361), t20344, SITE(12830)); t20344; });
(void)(co_await Each{({ const Value t20345 = g_17336; ({ const Value t20346[] = {Value((num(get(b_17337, NM(7), SITE(12831))) - 0.5)), Value((num(get(S44_17334, NM(493), SITE(12832))) - 0.05)), made(SHAPE(270), {Value(0.8)})}; invoke(t20345, NM(1127), SITE(12833), t20346, uint32_t(3)); }); })});
(void)({ const double t20347 = 1.0; set(g_17336, NM(370), Value(t20347), SITE(12834)); t20347; });
(void)({ const double t20348 = 0.3; set(g_17336, NM(990), Value(t20348), SITE(12835)); t20348; });
(void)(co_await Each{({ const Value t20349 = S44_17334; ({ const Value t20350[] = {Value(1.5)}; invoke(t20349, NM(1069), SITE(12836), t20350, uint32_t(1)); }); })});
(void)({ const Value t20351 = ({ 0.0; undefined; }); set(b_17337, NM(84), t20351, SITE(12837)); t20351; });
(void)(co_await Each{({ const Value t20352 = b_17337; ({ const Value t20353[] = {TX(1382), Value(2.0)}; invoke(t20352, NM(1131), SITE(12838), t20353, uint32_t(2)); }); })});
(void)({ const double t20354 = 1.0; set(g_17336, NM(990), Value(t20354), SITE(12839)); t20354; });
(void)({ const Value t20355 = S44_17334; ({ const Value t20356[] = {TX(1142), Value((-18.0)), g_17336}; invoke(t20355, NM(1113), SITE(12840), t20356, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20357 = S44_17334; ({ const Value t20358[] = {({ const Value t20359 = o_17335; ({ const Value t20360[] = {TX(1383), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t20359, NM(1131), SITE(12841), t20360, uint32_t(3)); }); }), ({ const Value t20361 = b_17337; ({ const Value t20362[] = {TX(1379), Value(3.0)}; invoke(t20361, NM(1131), SITE(12842), t20362, uint32_t(2)); }); })}; invoke(t20357, NM(292), SITE(12843), t20358, uint32_t(2)); }); })});
(void)({ const double t20363 = 0.0; set(g_17336, NM(990), Value(t20363), SITE(12844)); t20363; });
(void)({ const bool t20364 = false; set(g_17336, NM(1132), Value(t20364), SITE(12845)); t20364; });
(void)(co_await Each{({ const Value t20365[] = {S44_17334, g_17336}; call(G.pee_7500, undefined, t20365, uint32_t(2)); })});
(void)({ const Value t20366 = S44_17334; ({ const Value t20367[] = {({ const Value t20368 = b_17337; ({ const Value t20369[] = {Value(1.0)}; invoke(t20368, NM(143), SITE(12846), t20369, uint32_t(1)); }); })}; invoke(t20366, NM(453), SITE(12847), t20367, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20370 = o_17335; ({ const Value t20371[] = {Value((-1.0))}; invoke(t20370, NM(143), SITE(12848), t20371, uint32_t(1)); }); })});
co_return undefined;
}
Value w1325(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1325(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64678
Value w1476(const Call& c) { (void)c;     Value a2_17644 = c[0]; 
return ({ const Value t22186 = a2_17644; ({ const Value t22187[] = {Value(1.0)}; invoke(t22186, NM(143), SITE(14102), t22187, uint32_t(1)); }); });
}
// function 64911
static Sleeper g1517(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17729 = c[0]; 
Value a2_17730 = ({ const Value t22751 = S44_17729; ({ const Value t22752[] = {TX(1119)}; invoke(t22751, NM(1129), SITE(14465), t22752, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22753 = a2_17730; ({ const Value t22754[] = {Value((num(get(S44_17729, NM(7), SITE(14466))) - 0.5)), get(S44_17729, NM(493), SITE(14467)), made(SHAPE(270), {Value(0.8)})}; invoke(t22753, NM(1127), SITE(14468), t22754, uint32_t(3)); }); })});
(void)({ const Value t22755 = S44_17729; ({ const Value t22756[] = {TX(1513), get(S44_17729, NM(7), SITE(14469)), get(S44_17729, NM(493), SITE(14470)), Value(200.0), made(SHAPE(279), {({ const Value t22757 = S44_17729; ({ const Value t22758[] = {TX(1284), TX(1514), TX(1283)}; invoke(t22757, NM(1128), SITE(14471), t22758, uint32_t(3)); }); })})}; invoke(t22755, NM(1140), SITE(14472), t22756, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t22759 = a2_17730; ({ const Value t22760[] = {TX(1129), Value(3.0)}; invoke(t22759, NM(1131), SITE(14473), t22760, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22761 = a2_17730; ({ const Value t22762[] = {TX(1071), Value(3.0), made(SHAPE(181), {TX(1075)})}; invoke(t22761, NM(1131), SITE(14474), t22762, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22763 = a2_17730; ({ const Value t22764[] = {Value(0.0), made(SHAPE(270), {Value(0.8)})}; invoke(t22763, NM(143), SITE(14475), t22764, uint32_t(2)); }); })});
co_return undefined;
}
Value w1517(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1517(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66463
static Sleeper g1692(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18143 = c[0]; 
Value a2_18144 = ({ const Value t25903 = S44_18143; ({ const Value t25904[] = {({ const Value t25905 = S44_18143; ({ const Value t25906[] = {TX(1119), TX(1368), TX(1135)}; invoke(t25905, NM(1128), SITE(16588), t25906, uint32_t(3)); }); }), ({ const Value t25907 = S44_18143; ({ const Value t25908[] = {TX(13), TX(9)}; invoke(t25907, NM(1128), SITE(16589), t25908, uint32_t(2)); }); })}; invoke(t25903, NM(1129), SITE(16590), t25904, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25909 = a2_18144; ({ const Value t25910[] = {Value((num(get(G.WC_2107, NM(1073), SITE(16591))) - 0.5)), get(G.Z_2151, NM(621), SITE(16592)), made(SHAPE(281), {Value(true)})}; invoke(t25909, NM(1127), SITE(16593), t25910, uint32_t(3)); }); })});
{ double i_18146 = 0.0;
for (; (i_18146 < 3.0); (i_18146 = (i_18146 + 1.0))) {
{
(void)({ const double t25912 = 1.0; set(a2_18144, NM(370), Value(t25912), SITE(16594)); t25912; });
(void)({ const Value t25913 = S44_18143; ({ const Value t25914[] = {TX(1662), Value((-22.0)), a2_18144}; invoke(t25913, NM(1113), SITE(16595), t25914, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25915 = a2_18144; ({ const Value t25916[] = {TX(1601), Value(0.9)}; invoke(t25915, NM(1131), SITE(16596), t25916, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25917 = a2_18144; ({ const Value t25918[] = {TX(1154), ({ const Value t25919 = S44_18143; ({ const Value t25920[] = {Value(2.0), Value(4.0)}; invoke(t25919, NM(126), SITE(16597), t25920, uint32_t(2)); }); })}; invoke(t25917, NM(1131), SITE(16598), t25918, uint32_t(2)); }); })});
}
} }
(void)({ const Value t25921 = a2_18144; ({ const Value t25922[] = {TX(1506), Value((-20.0))}; invoke(t25921, NM(1173), SITE(16599), t25922, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25923 = a2_18144; ({ const Value t25924[] = {TX(1379), Value(2.4)}; invoke(t25923, NM(1131), SITE(16600), t25924, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25925 = a2_18144; ({ const Value t25926[] = {Value(16.5), get(G.Z_2151, NM(158), SITE(16601)), made(SHAPE(281), {Value(true)})}; invoke(t25925, NM(1127), SITE(16602), t25926, uint32_t(3)); }); })});
(void)({ const Value t25927 = S44_18143; ({ const Value t25928[] = {TX(1657), Value((-27.0)), a2_18144}; invoke(t25927, NM(1113), SITE(16603), t25928, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25929 = a2_18144; ({ const Value t25930[] = {TX(1658), Value(8.0), made(SHAPE(272), {Value(1.0)})}; invoke(t25929, NM(1131), SITE(16604), t25930, uint32_t(3)); }); })});
Value o_18145 = ({ const Value t25931 = S44_18143; ({ const Value t25932[] = {TX(1118), get(G.WC_2107, NM(1073), SITE(16605)), get(G.Z_2151, NM(621), SITE(16606))}; invoke(t25931, NM(716), SITE(16607), t25932, uint32_t(3)); }); });
(void)({ const double t25933 = 1.0; set(o_18145, NM(370), Value(t25933), SITE(16608)); t25933; });
(void)({ const Value t25934 = S44_18143; ({ const Value t25935[] = {TX(1580), Value((-24.0)), o_18145}; invoke(t25934, NM(1113), SITE(16609), t25935, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25936 = o_18145; ({ const Value t25937[] = {TX(1209), Value(2.0)}; invoke(t25936, NM(1131), SITE(16610), t25937, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25938 = o_18145; ({ const Value t25939[] = {TX(1237), Value(2.4)}; invoke(t25938, NM(1131), SITE(16611), t25939, uint32_t(2)); }); })});
(void)({ const Value t25940 = S44_18143; ({ const Value t25941[] = {({ const Value t25942 = o_18145; ({ const Value t25943[] = {Value((-1.0))}; invoke(t25942, NM(143), SITE(16612), t25943, uint32_t(1)); }); })}; invoke(t25940, NM(453), SITE(16613), t25941, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25944 = a2_18144; ({ const Value t25945[] = {TX(1382), Value(2.0)}; invoke(t25944, NM(1131), SITE(16614), t25945, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25946 = a2_18144; ({ const Value t25947[] = {Value(1.0)}; invoke(t25946, NM(143), SITE(16615), t25947, uint32_t(1)); }); })});
co_return undefined;
}
Value w1692(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1692(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66645
Value w1720(const Call& c) { (void)c;   const Value b_18210 = c.fn->held_()[0];  Value a2_18216 = c[0]; Value i_18217 = c[1]; 
(void)({ Value t26374 = element(b_18210, i_18217); ({ const Value t26373 = ({ Value t26372 = get(a2_18216, NM(7), SITE(16878)); add(t26372, Value((num(get(a2_18216, NM(370), SITE(16879))) * 0.5))); }); set(t26374, NM(7), t26373, SITE(16880)); t26373; }); });
(void)({ Value t26376 = element(b_18210, i_18217); ({ const Value t26375 = get(a2_18216, NM(370), SITE(16881)); set(t26376, NM(370), t26375, SITE(16882)); t26375; }); });
return undefined;
}
// function 67301
static Sleeper g1797(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18447 = c[0]; 
Value a2_18448 = ({ const Value t27832 = S44_18447; ({ const Value t27833[] = {({ const Value t27834 = S44_18447; ({ const Value t27835[] = {TX(1119), TX(1368)}; invoke(t27834, NM(1128), SITE(17817), t27835, uint32_t(2)); }); }), TX(13)}; invoke(t27832, NM(1129), SITE(17818), t27833, uint32_t(2)); }); });
(void)({ const Value t27836 = ({ 0.0; undefined; }); set(a2_18448, NM(84), t27836, SITE(17819)); t27836; });
(void)(co_await Each{({ const Value t27837 = a2_18448; ({ const Value t27838[] = {get(G.WC_2107, NM(1073), SITE(17820)), Value(24.2), G.slow2_2145}; invoke(t27837, NM(1127), SITE(17821), t27838, uint32_t(3)); }); })});
(void)({ const bool t27839 = true; set(a2_18448, NM(1158), Value(t27839), SITE(17822)); t27839; });
(void)(co_await Each{({ const Value t27840 = S44_18447; ({ const Value t27841[] = {Value(8.0)}; invoke(t27840, NM(1069), SITE(17823), t27841, uint32_t(1)); }); })});
(void)({ const Value t27842 = S44_18447; ({ const Value t27843[] = {TX(1506), Value((-20.0)), f1755(S44_18447)}; invoke(t27842, NM(1113), SITE(17824), t27843, uint32_t(3)); }); });
Value b_18449 = ({ const Value t27844 = S44_18447; ({ const Value t27845[] = {TX(1342), TX(13)}; invoke(t27844, NM(1129), SITE(17825), t27845, uint32_t(2)); }); }); Value c2_18450 = ({ const Value t27846 = S44_18447; ({ const Value t27847[] = {TX(1126), TX(9)}; invoke(t27846, NM(1129), SITE(17826), t27847, uint32_t(2)); }); });
(void)({ const Value t27848 = ({ 0.0; undefined; }); set(b_18449, NM(84), t27848, SITE(17827)); t27848; });
(void)({ const Value t27849 = TX(597); set(c2_18450, NM(84), t27849, SITE(17828)); t27849; });
(void)(co_await Each{({ const Value t27850 = b_18449; ({ const Value t27851[] = {Value((num(get(G.WC_2107, NM(1073), SITE(17829))) - 1.0)), Value(24.2), G.slow2_2145}; invoke(t27850, NM(1127), SITE(17830), t27851, uint32_t(3)); }); })});
(void)({ const double t27852 = 1.0; set(b_18449, NM(370), Value(t27852), SITE(17831)); t27852; });
(void)(co_await Each{({ const Value t27853 = b_18449; ({ const Value t27854[] = {TX(1209), Value(2.0)}; invoke(t27853, NM(1131), SITE(17832), t27854, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27855 = b_18449; ({ const Value t27856[] = {TX(1237), Value(2.0)}; invoke(t27855, NM(1131), SITE(17833), t27856, uint32_t(2)); }); })});
(void)({ const Value t27857 = S44_18447; ({ const Value t27858[] = {TX(1520), Value((-24.0)), b_18449}; invoke(t27857, NM(1113), SITE(17834), t27858, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27859 = c2_18450; ({ const Value t27860[] = {add(get(G.WC_2107, NM(1073), SITE(17835)), Value(1.1)), Value(24.2), G.slow2_2145}; invoke(t27859, NM(1127), SITE(17836), t27860, uint32_t(3)); }); })});
(void)({ const double t27861 = (-1.0); set(c2_18450, NM(370), Value(t27861), SITE(17837)); t27861; });
(void)(co_await Each{({ const Value t27862 = c2_18450; ({ const Value t27863[] = {TX(117), Value(5.0)}; invoke(t27862, NM(1131), SITE(17838), t27863, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27864 = c2_18450; ({ const Value t27865[] = {TX(1209), Value(1.6)}; invoke(t27864, NM(1131), SITE(17839), t27865, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27866 = c2_18450; ({ const Value t27867[] = {TX(1212), Value(1.4)}; invoke(t27866, NM(1131), SITE(17840), t27867, uint32_t(2)); }); })});
(void)({ const Value t27868 = S44_18447; ({ const Value t27869[] = {TX(1583), Value((-20.0)), c2_18450}; invoke(t27868, NM(1113), SITE(17841), t27869, uint32_t(3)); }); });
(void)({ const bool t27870 = false; set(a2_18448, NM(1158), Value(t27870), SITE(17842)); t27870; });
(void)({ const double t27871 = 24.2; set(a2_18448, NM(493), Value(t27871), SITE(17843)); t27871; });
(void)({ const Value t27872 = get(G.WC_2107, NM(1073), SITE(17844)); set(a2_18448, NM(7), t27872, SITE(17845)); t27872; });
(void)(co_await Each{({ const Value t27873 = S44_18447; ({ const Value t27874[] = {({ const Value t27875 = a2_18448; ({ const Value t27876[] = {TX(286), Value(2.0)}; invoke(t27875, NM(1131), SITE(17846), t27876, uint32_t(2)); }); }), ({ const Value t27877 = b_18449; ({ const Value t27878[] = {TX(1428), Value(2.0)}; invoke(t27877, NM(1131), SITE(17847), t27878, uint32_t(2)); }); }), ({ const Value t27879 = c2_18450; ({ const Value t27880[] = {TX(1364), Value(2.0)}; invoke(t27879, NM(1131), SITE(17848), t27880, uint32_t(2)); }); })}; invoke(t27873, NM(292), SITE(17849), t27874, uint32_t(3)); }); })});
(void)({ const Value t27881 = S44_18447; ({ const Value t27882[] = {TX(1488), Value((-20.0)), b_18449}; invoke(t27881, NM(1113), SITE(17850), t27882, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27883 = S44_18447; ({ const Value t27884[] = {({ const Value t27885 = a2_18448; ({ const Value t27886[] = {Value((-1.0)), G.slow2_2145}; invoke(t27885, NM(143), SITE(17851), t27886, uint32_t(2)); }); }), ({ const Value t27887 = b_18449; ({ const Value t27888[] = {Value((-1.0)), G.slow2_2145}; invoke(t27887, NM(143), SITE(17852), t27888, uint32_t(2)); }); }), ({ const Value t27889 = c2_18450; ({ const Value t27890[] = {Value(1.0), G.slow2_2145}; invoke(t27889, NM(143), SITE(17853), t27890, uint32_t(2)); }); })}; invoke(t27883, NM(292), SITE(17854), t27884, uint32_t(3)); }); })});
co_return undefined;
}
Value w1797(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1797(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// foot 69185
Value f1891(Value a2_18739) { Globals& G = *now_; 
if (truthy(get(a2_18739, NM(1143), SITE(18960)))) {
return ({ const Value t29552 = ({ Value t29551 = G.THING_2177; element(t29551, get(a2_18739, NM(1143), SITE(18961))); }); truthy(t29552) ? t29552 : null; });
}
Value k_18740 = ({ const Value t29553 = get(a2_18739, NM(152), SITE(18962)); truthy(t29553) ? t29553 : Value(1.0); });
if (truthy(get(a2_18739, NM(1152), SITE(18963)))) {
{
Value B14_18741 = ({ Value t29554 = G.BEASTS_1948; element(t29554, get(a2_18739, NM(1152), SITE(18964))); }); double h4_18742 = (truthy(B14_18741) ? (num(({ const Value t29556 = get(B14_18741, NM(62), SITE(18965)); truthy(t29556) ? t29556 : ({ const Value t29555[] = {Value(0.2), Value((num(get(B14_18741, NM(227), SITE(18966))) * 0.62))}; call(G.max8_2172, undefined, t29555, uint32_t(2)); }); })) * num(k_18740)) : 0.3);
return listed({Value(h4_18742), ({ const Value t29557[] = {Value(0.1), Value((h4_18742 * 0.3))}; call(G.max8_2172, undefined, t29557, uint32_t(2)); })});
}
}
return (((equal(get(a2_18739, NM(361), SITE(18967)), TX(1668)) || equal(get(a2_18739, NM(723), SITE(18968)), TX(1668))) || equal(get(a2_18739, NM(361), SITE(18969)), TX(1079))) ? listed({Value((0.6 * num(k_18740))), Value(0.2)}) : listed({Value((0.22 * num(k_18740))), Value(0.16)}));
}
// side8 69255
Value f1901(Value q2_18792) { Globals& G = *now_; 
return (less(q2_18792, Value((num(({ Value t29634 = get(G.H_2180, NM(60), SITE(19019)); add(t29634, get(G.H_2180, NM(129), SITE(19020))); })) / 2.0)), 0) ? get(G.H_2180, NM(60), SITE(19017)) : get(G.H_2180, NM(129), SITE(19018)));
}
// shines 72416
Value f1950(Value col2_19163, Value mixc18_19146, Value L5_19147, double g_19140) { 
return ({ const Value t30658[] = {({ const Value t30659 = L5_19147; ({ const Value t30660[] = {col2_19163}; invoke(t30659, NM(193), SITE(20026), t30660, uint32_t(1)); }); }), ({ const Value t30661[] = {col2_19163, listed({Value(5.0), Value(7.0), Value(8.0)}), Value(((0.4 * num(get(L5_19147, NM(607), SITE(20027)))) * (1.0 - Jmin(1.0, g_19140))))}; call(mixc18_19146, undefined, t30661, uint32_t(3)); }), Value(Jmax(num(get(L5_19147, NM(607), SITE(20028))), Jmin(1.0, g_19140)))}; call(mixc18_19146, undefined, t30658, uint32_t(3)); });
}
Value w1950(const Call& c) { (void)c; const Value mixc18_19146 = c.fn->held_()[0]; const Value L5_19147 = c.fn->held_()[1]; const double g_19140 = num(c.fn->held_()[2]); return Value(f1950(c[0], mixc18_19146, L5_19147, g_19140)); }
// function 76588
Value w2030(const Call& c) { (void)c;     Value p_20352 = c[0]; 
return element(p_20352, 1.0);
}
// function 79992
Value w2164(const Call& c) { (void)c;   const Value loose3_21182 = c.fn->held_()[0]; const Value S44_21165 = c.fn->held_()[1];  Value q2_21257 = c[0]; 
return Value((less(get(q2_21257, NM(452), SITE(22190)), Value(0.3), 1) && !truthy(f2160(q2_21257, S44_21165))));
}
// q3 80652
Value f2230(Value p_21717, Value u_21718, double b_21715) { Globals& G = *now_; 
return ({ const Value t35335[] = {({ const Value t35336[] = {element(p_21717, 0.0), Value((num(element(u_21718, 0.0)) * 0.86)), Value(b_21715)}; call(G.mix3_265, undefined, t35336, uint32_t(3)); }), ({ const Value t35337[] = {element(p_21717, 1.0), Value(((num(element(u_21718, 1.0)) * 0.7) + 0.004)), Value(b_21715)}; call(G.mix3_265, undefined, t35337, uint32_t(3)); }), ({ const Value t35338[] = {element(p_21717, 2.0), Value(Jmin(num(element(u_21718, 2.0)), (-0.034))), Value(b_21715)}; call(G.mix3_265, undefined, t35338, uint32_t(3)); })}; call(G.rgb7_2566, undefined, t35335, uint32_t(3)); });
}
// function 84303
Value w2424(const Call& c) { (void)c;   const Value lit8_23507 = c.fn->held_()[0]; Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X_23498 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_23497 = num(c.fn->held_()[3]); Box* y_23499 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r4_23500 = c.fn->held_()[6]; Box* win3_22099 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_23501 = num(c.fn->held_()[8]); const Value i_23496 = c.fn->held_()[9];  const Value t40457 = listOf(c[0]); Value a2_23546 = element(t40457, 0.0); Value b_23547 = element(t40457, 1.0); Value j_23548 = c[1]; 
(void)({ Value t40459 = c2_22019->v; ({ const Value t40458 = f2419(Value(0.9), j_23548, L5_22077, r4_23500, win3_22099, haze2_23501, i_23496); set(t40459, NM(27), t40458, SITE(25665)); t40458; }); });
(void)({ const Value t40460 = c2_22019->v; ({ const Value t40461[] = {({ Value t40462 = X_23498->v; add(t40462, Value(((num(a2_23546) * 1.2) * m3_23497))); }), Value(({ Value t40463 = y_23499->v; (num(t40463) - ((num(b_23547) * 1.2) * m3_23497)); })), Value(1.3), Value(1.6)}; invoke(t40460, NM(46), SITE(25666), t40461, uint32_t(4)); }); });
return undefined;
}
// along4 85004
Value f2458(Value a2_23875, Value b_23876, Value d_23877) { 
Value l_23878 = listed({a2_23875});
{ double i_23879 = (std::floor((num(a2_23875) / num(d_23877))) + 1.0);
for (; ({ double t41086 = (i_23879 * num(d_23877)); (t41086 < (num(b_23876) - 0.01)); }); (i_23879 = (i_23879 + 1.0))) {
if (({ double t41087 = (i_23879 * num(d_23877)); less(Value(t41087), add(a2_23875, Value(0.01)), 1); })) {
(void)({ const Value t41088 = l_23878; ({ const Value t41089[] = {Value((i_23879 * num(d_23877)))}; invoke(t41088, NM(2), SITE(26026), t41089, uint32_t(1)); }); });
}
} }
(void)({ const Value t41090 = l_23878; ({ const Value t41091[] = {b_23876}; invoke(t41090, NM(2), SITE(26027), t41091, uint32_t(1)); }); });
return l_23878;
}
Value w2458(const Call& c) { (void)c;  return Value(f2458(c[0], c[1], c[2])); }
// outdoors 85489
Value f2491(Value f4_24052, Box* inTunnel_22137, Box* tunnels_22173, Box* c2_22019, Value box11_22020, Box* right2_22054, Box* bot_22053, Box* X0_22155, Box* X1_22156, Box* PX_22055, Box* PY_22056, Value world_22021, Box* carX_22050, Box* s2_22042, Box* f3_22040, Box* dz_22032, Box* yh_22052, Box* H0_22049) { 
Value l_24053 = (truthy(inTunnel_22137->v) ? Value(array()) : ({ const Value t41555 = ({ const Value t41553 = ({ const Value t41551 = tunnels_22173->v; ({ const Value t41552[] = {Value(function(w2492, "", 1, {}, 2))}; invoke(t41551, NM(70), SITE(26284), t41552, uint32_t(1)); }); }); ({ const Value t41554[] = {Value(function(w2493, "", 1, {Value(reinterpret_cast<uint64_t>(X0_22155), 0), Value(reinterpret_cast<uint64_t>(X1_22156), 0), Value(reinterpret_cast<uint64_t>(PX_22055), 0), Value(reinterpret_cast<uint64_t>(PY_22056), 0), world_22021, Value(reinterpret_cast<uint64_t>(carX_22050), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0)}, 2))}; invoke(t41553, NM(16), SITE(26285), t41554, uint32_t(1)); }); }); ({ const Value t41556[] = {Value(function(w2494, "", 1, {}, 2))}; invoke(t41555, NM(70), SITE(26286), t41556, uint32_t(1)); }); }));
if (!truthy(lengthOf(l_24053, SITE(26287)))) {
return ({ call(f4_24052, undefined, nullptr, uint32_t(0)); undefined; });
}
(void)({ const Value t41557 = c2_22019->v; invoke(t41557, NM(35), SITE(26288), nullptr, uint32_t(0)); });
(void)({ const Value t41558 = c2_22019->v; invoke(t41558, NM(119), SITE(26289), nullptr, uint32_t(0)); });
(void)({ const Value t41559 = c2_22019->v; ({ const Value t41560[] = {get(box11_22020, NM(7), SITE(26290)), get(box11_22020, NM(8), SITE(26291))}; invoke(t41559, NM(326), SITE(26292), t41560, uint32_t(2)); }); });
(void)({ const Value t41561 = c2_22019->v; ({ const Value t41562[] = {right2_22054->v, get(box11_22020, NM(8), SITE(26293))}; invoke(t41561, NM(276), SITE(26294), t41562, uint32_t(2)); }); });
(void)({ const Value t41563 = c2_22019->v; ({ const Value t41564[] = {right2_22054->v, add(bot_22053->v, Value(2.0))}; invoke(t41563, NM(276), SITE(26295), t41564, uint32_t(2)); }); });
(void)({ const Value t41565 = c2_22019->v; ({ const Value t41566[] = {get(box11_22020, NM(7), SITE(26296)), add(bot_22053->v, Value(2.0))}; invoke(t41565, NM(276), SITE(26297), t41566, uint32_t(2)); }); });
(void)({ const Value t41567 = c2_22019->v; invoke(t41567, NM(277), SITE(26298), nullptr, uint32_t(0)); });
for (Walk t41568(l_24053); t41568.next();) { Value q2_24057 = t41568.now();
{
(void)({ const Value t41569 = c2_22019->v; ({ const Value t41570[] = {element(element(q2_24057, 0.0), 0.0), add(bot_22053->v, Value(2.0))}; invoke(t41569, NM(326), SITE(26299), t41570, uint32_t(2)); }); });
(void)({ const Value t41571 = c2_22019->v; ({ const Value t41572[] = {element(element(q2_24057, (num(lengthOf(q2_24057, SITE(26300))) - 1.0)), 0.0), add(bot_22053->v, Value(2.0))}; invoke(t41571, NM(276), SITE(26301), t41572, uint32_t(2)); }); });
{ double i_24058 = (num(lengthOf(q2_24057, SITE(26302))) - 1.0);
for (; (i_24058 >= 0.0); (i_24058 = (i_24058 - 1.0))) {
(void)({ const Value t41574 = c2_22019->v; ({ const Value t41575[] = {element(element(q2_24057, i_24058), 0.0), element(element(q2_24057, i_24058), 1.0)}; invoke(t41574, NM(276), SITE(26303), t41575, uint32_t(2)); }); });
} }
(void)({ const Value t41576 = c2_22019->v; invoke(t41576, NM(277), SITE(26304), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41577 = c2_22019->v; invoke(t41577, NM(121), SITE(26305), nullptr, uint32_t(0)); });
(void)call(f4_24052, undefined, nullptr, uint32_t(0));
(void)({ const Value t41578 = c2_22019->v; invoke(t41578, NM(40), SITE(26306), nullptr, uint32_t(0)); });
return undefined;
}
// tone 86033
Value w2538(const Call& c) { Globals& G = *now_; (void)c;   const double kin6_24343 = num(c.fn->held_()[0]); Box* tone3_22120 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_24339 = c.fn->held_()[2]; Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_24338 = c.fn->held_()[4]; const double lit__24344 = num(c.fn->held_()[5]); Box* ground8_22113 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_22118 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st6_22022 = c.fn->held_()[8]; Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value h5_24376 = c[0]; 
return ({ const Value t42466[] = {f2531(h5_24376, kin6_24343, tone3_22120, z_24339, L5_22077, o_24338, lit__24344, ground8_22113, airy2_22118, st6_22022, here3_22047)}; call(G.css2_2554, undefined, t42466, uint32_t(1)); });
}
// PY 81926
double f2572(Value H7_24646, Value z_24647, Box* yh_22052, Box* H0_22049, Box* f3_22040, Box* dz_22032) { 
return (num(yh_22052->v) - ({ double t43069 = ((num(H7_24646) - num(H0_22049->v)) * num(f3_22040->v)); (t43069 / num(add(z_24647, dz_22032->v))); }));
}
Value w2572(const Call& c) { (void)c; Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2572(c[0], c[1], yh_22052, H0_22049, f3_22040, dz_22032)); }
// function 81931
Value w2577(const Call& c) { Globals& G = *now_; (void)c;     Value d_24656 = c[0]; 
return Value((num(d_24656) - ({ double t43077 = G.TAU35_2617; (t43077 * Jround((num(d_24656) / G.TAU35_2617))); })));
}
// beamOf 81933
Value f2582(Value o_24664, Box* L5_22077, Value world_22021, Box* need3_22085) { Globals& G = *now_; 
return (f2581(o_24664) ? Value(0.0) : ({ const Value t43091[] = {L5_22077->v, ({ const Value t43092[] = {get(world_22021, NM(492), SITE(27214)), Value(991.0), Value(double(i32(num(get(o_24664, NM(80), SITE(27215)))) | i32(0.0)))}; call(G.hash_268, undefined, t43092, uint32_t(3)); }), need3_22085->v}; call(G.driver2_2594, undefined, t43091, uint32_t(3)); }));
}
// keep4 81991
Value f2605(Value key7_24708, Value x_24709, Value y_24710, Value m3_24711, Value b_24712, Value paint4_24713, Value mk_24714, Value STILL2_22129, Box* c2_22019, Value still_2_22130, Value box11_22020, Value st6_22022, Box* keep4_22131, Box* big4_22124, Box* turn8_22036, Box* sunX_22061, Box* view10_22057, Box* along4_22251, Box* inTunnel_22137, Box* right2_22054, Value world_22021, Box* land2_22037, Box* s2_22042, Box* v_22029, Box* vel_22028, Box* f3_22040, Box* k_22039, Box* dz_22032, Box* PX_22055, Box* PY_22056, Box* H0_22049, Box* yh_22052, Box* bot_22053, Box* X0_22155, Box* X1_22156, Box* L5_22077, Box* line10_22116, Box* pale2_22115, Box* white2_22071, Box* here3_22047, Box* here__22075, Box* time_22034, Box* sky3_22058, Box* lamps4_22090, Box* lampK_22087, Box* glare2_22094, Box* thick_22096, Box* win3_22099, Box* hour_22095, Box* dew_22123, Box* doy_22066, Box* sunEl_22059, Box* bare6_22068, Box* autumn2_22067, Box* snow2_22069, Box* ra_22072, Box* rb_22073, Box* rt_22074, Box* RG_22033, Box* now4_22102, Box* own9_22027, Box* len3_22038, Box* water5_22136, Box* seaNow_22145, Box* FARS2_22150, Box* motor_22151, Box* tone3_22120, Box* across4_22203, Box* airy2_22118, Box* frost_22110, Box* dry6_22111, Box* ground8_22113, Box* rock3_22114, Box* smear_22121, Box* ride6_22288, Box* veh_22290, Box* folk4_22244, Box* lives_22240, Box* herd_22248, Box* animal_22246, Box* stroll2_22245, Box* looks_22243, Box* dust2_22249, Box* blinkOn_22250, Box* headlamp_22292, Box* near15_22171, Box* clearOf_22178, Box* kit__22127) { 

return (truthy(STILL2_22129) ? ({ const Value t43154 = STILL2_22129; ({ const Value t43155[] = {c2_22019->v, key7_24708, x_24709, y_24710, m3_24711, b_24712, still_2_22130, Value(function(w2607, "", 1, {st6_22022, Value(reinterpret_cast<uint64_t>(keep4_22131), 0), Value(reinterpret_cast<uint64_t>(big4_22124), 0), Value(reinterpret_cast<uint64_t>(turn8_22036), 0), Value(reinterpret_cast<uint64_t>(sunX_22061), 0), Value(reinterpret_cast<uint64_t>(view10_22057), 0), Value(reinterpret_cast<uint64_t>(along4_22251), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22137), 0), Value(reinterpret_cast<uint64_t>(c2_22019), 0), box11_22020, Value(reinterpret_cast<uint64_t>(right2_22054), 0), world_22021, Value(reinterpret_cast<uint64_t>(land2_22037), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(v_22029), 0), Value(reinterpret_cast<uint64_t>(vel_22028), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(k_22039), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(PX_22055), 0), Value(reinterpret_cast<uint64_t>(PY_22056), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(bot_22053), 0), Value(reinterpret_cast<uint64_t>(X0_22155), 0), Value(reinterpret_cast<uint64_t>(X1_22156), 0), Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(reinterpret_cast<uint64_t>(line10_22116), 0), Value(reinterpret_cast<uint64_t>(pale2_22115), 0), Value(reinterpret_cast<uint64_t>(white2_22071), 0), Value(reinterpret_cast<uint64_t>(here3_22047), 0), Value(reinterpret_cast<uint64_t>(here__22075), 0), Value(reinterpret_cast<uint64_t>(time_22034), 0), Value(reinterpret_cast<uint64_t>(sky3_22058), 0), Value(reinterpret_cast<uint64_t>(lamps4_22090), 0), Value(reinterpret_cast<uint64_t>(lampK_22087), 0), Value(reinterpret_cast<uint64_t>(glare2_22094), 0), Value(reinterpret_cast<uint64_t>(thick_22096), 0), Value(reinterpret_cast<uint64_t>(win3_22099), 0), Value(reinterpret_cast<uint64_t>(hour_22095), 0), Value(reinterpret_cast<uint64_t>(dew_22123), 0), Value(reinterpret_cast<uint64_t>(doy_22066), 0), Value(reinterpret_cast<uint64_t>(sunEl_22059), 0), Value(reinterpret_cast<uint64_t>(bare6_22068), 0), Value(reinterpret_cast<uint64_t>(autumn2_22067), 0), Value(reinterpret_cast<uint64_t>(snow2_22069), 0), Value(reinterpret_cast<uint64_t>(ra_22072), 0), Value(reinterpret_cast<uint64_t>(rb_22073), 0), Value(reinterpret_cast<uint64_t>(rt_22074), 0), Value(reinterpret_cast<uint64_t>(RG_22033), 0), Value(reinterpret_cast<uint64_t>(now4_22102), 0), Value(reinterpret_cast<uint64_t>(own9_22027), 0), Value(reinterpret_cast<uint64_t>(len3_22038), 0), Value(reinterpret_cast<uint64_t>(water5_22136), 0), Value(reinterpret_cast<uint64_t>(seaNow_22145), 0), Value(reinterpret_cast<uint64_t>(FARS2_22150), 0), Value(reinterpret_cast<uint64_t>(motor_22151), 0), Value(reinterpret_cast<uint64_t>(tone3_22120), 0), Value(reinterpret_cast<uint64_t>(across4_22203), 0), Value(reinterpret_cast<uint64_t>(airy2_22118), 0), Value(reinterpret_cast<uint64_t>(frost_22110), 0), Value(reinterpret_cast<uint64_t>(dry6_22111), 0), Value(reinterpret_cast<uint64_t>(ground8_22113), 0), Value(reinterpret_cast<uint64_t>(rock3_22114), 0), Value(reinterpret_cast<uint64_t>(smear_22121), 0), Value(reinterpret_cast<uint64_t>(ride6_22288), 0), Value(reinterpret_cast<uint64_t>(veh_22290), 0), Value(reinterpret_cast<uint64_t>(folk4_22244), 0), Value(reinterpret_cast<uint64_t>(lives_22240), 0), Value(reinterpret_cast<uint64_t>(herd_22248), 0), Value(reinterpret_cast<uint64_t>(animal_22246), 0), Value(reinterpret_cast<uint64_t>(stroll2_22245), 0), Value(reinterpret_cast<uint64_t>(looks_22243), 0), Value(reinterpret_cast<uint64_t>(dust2_22249), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22250), 0), Value(reinterpret_cast<uint64_t>(headlamp_22292), 0), Value(reinterpret_cast<uint64_t>(near15_22171), 0), Value(reinterpret_cast<uint64_t>(clearOf_22178), 0), Value(reinterpret_cast<uint64_t>(kit__22127), 0), paint4_24713, mk_24714}, 2)), Value(function(w2608, "", 1, {mk_24714, st6_22022, Value(reinterpret_cast<uint64_t>(keep4_22131), 0), Value(reinterpret_cast<uint64_t>(big4_22124), 0), Value(reinterpret_cast<uint64_t>(turn8_22036), 0), Value(reinterpret_cast<uint64_t>(sunX_22061), 0), Value(reinterpret_cast<uint64_t>(view10_22057), 0), Value(reinterpret_cast<uint64_t>(along4_22251), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22137), 0), Value(reinterpret_cast<uint64_t>(c2_22019), 0), box11_22020, Value(reinterpret_cast<uint64_t>(right2_22054), 0), world_22021, Value(reinterpret_cast<uint64_t>(land2_22037), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(v_22029), 0), Value(reinterpret_cast<uint64_t>(vel_22028), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(k_22039), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(PX_22055), 0), Value(reinterpret_cast<uint64_t>(PY_22056), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(bot_22053), 0), Value(reinterpret_cast<uint64_t>(X0_22155), 0), Value(reinterpret_cast<uint64_t>(X1_22156), 0), Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(reinterpret_cast<uint64_t>(line10_22116), 0), Value(reinterpret_cast<uint64_t>(pale2_22115), 0), Value(reinterpret_cast<uint64_t>(white2_22071), 0), Value(reinterpret_cast<uint64_t>(here3_22047), 0), Value(reinterpret_cast<uint64_t>(here__22075), 0), Value(reinterpret_cast<uint64_t>(time_22034), 0), Value(reinterpret_cast<uint64_t>(sky3_22058), 0), Value(reinterpret_cast<uint64_t>(lamps4_22090), 0), Value(reinterpret_cast<uint64_t>(lampK_22087), 0), Value(reinterpret_cast<uint64_t>(glare2_22094), 0), Value(reinterpret_cast<uint64_t>(thick_22096), 0), Value(reinterpret_cast<uint64_t>(win3_22099), 0), Value(reinterpret_cast<uint64_t>(hour_22095), 0), Value(reinterpret_cast<uint64_t>(dew_22123), 0), Value(reinterpret_cast<uint64_t>(doy_22066), 0), Value(reinterpret_cast<uint64_t>(sunEl_22059), 0), Value(reinterpret_cast<uint64_t>(bare6_22068), 0), Value(reinterpret_cast<uint64_t>(autumn2_22067), 0), Value(reinterpret_cast<uint64_t>(snow2_22069), 0), Value(reinterpret_cast<uint64_t>(ra_22072), 0), Value(reinterpret_cast<uint64_t>(rb_22073), 0), Value(reinterpret_cast<uint64_t>(rt_22074), 0), Value(reinterpret_cast<uint64_t>(RG_22033), 0), Value(reinterpret_cast<uint64_t>(now4_22102), 0), Value(reinterpret_cast<uint64_t>(own9_22027), 0), Value(reinterpret_cast<uint64_t>(len3_22038), 0), Value(reinterpret_cast<uint64_t>(water5_22136), 0), Value(reinterpret_cast<uint64_t>(seaNow_22145), 0), Value(reinterpret_cast<uint64_t>(FARS2_22150), 0), Value(reinterpret_cast<uint64_t>(motor_22151), 0), Value(reinterpret_cast<uint64_t>(tone3_22120), 0), Value(reinterpret_cast<uint64_t>(across4_22203), 0), Value(reinterpret_cast<uint64_t>(airy2_22118), 0), Value(reinterpret_cast<uint64_t>(frost_22110), 0), Value(reinterpret_cast<uint64_t>(dry6_22111), 0), Value(reinterpret_cast<uint64_t>(ground8_22113), 0), Value(reinterpret_cast<uint64_t>(rock3_22114), 0), Value(reinterpret_cast<uint64_t>(smear_22121), 0), Value(reinterpret_cast<uint64_t>(ride6_22288), 0), Value(reinterpret_cast<uint64_t>(veh_22290), 0), Value(reinterpret_cast<uint64_t>(folk4_22244), 0), Value(reinterpret_cast<uint64_t>(lives_22240), 0), Value(reinterpret_cast<uint64_t>(herd_22248), 0), Value(reinterpret_cast<uint64_t>(animal_22246), 0), Value(reinterpret_cast<uint64_t>(stroll2_22245), 0), Value(reinterpret_cast<uint64_t>(looks_22243), 0), Value(reinterpret_cast<uint64_t>(dust2_22249), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22250), 0), Value(reinterpret_cast<uint64_t>(headlamp_22292), 0), Value(reinterpret_cast<uint64_t>(near15_22171), 0), Value(reinterpret_cast<uint64_t>(clearOf_22178), 0), Value(reinterpret_cast<uint64_t>(kit__22127), 0)}, 2)), Value(((num(y_24710) - num(get(box11_22020, NM(8), SITE(27251)))) / num(m3_24711)))}; invoke(t43154, NM(451), SITE(27252), t43155, uint32_t(10)); }); }) : f2606(f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127), paint4_24713, mk_24714));
}
Value w2605(const Call& c) { (void)c; const Value STILL2_22129 = c.fn->held_()[0]; Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value still_2_22130 = c.fn->held_()[2]; const Value box11_22020 = c.fn->held_()[3]; const Value st6_22022 = c.fn->held_()[4]; Box* keep4_22131 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* big4_22124 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* turn8_22036 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* sunX_22061 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* view10_22057 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* along4_22251 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* inTunnel_22137 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* right2_22054 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_22021 = c.fn->held_()[13]; Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_22029 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_22028 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_22039 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_22053 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X0_22155 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X1_22156 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line10_22116 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_22115 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_22071 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__22075 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_22034 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky3_22058 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps4_22090 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_22087 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare2_22094 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_22096 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_22099 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_22095 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_22123 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_22066 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_22059 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_22068 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_22067 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_22069 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_22072 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_22073 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_22074 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_22033 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now4_22102 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own9_22027 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len3_22038 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_22136 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_22145 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_22150 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_22151 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_22120 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across4_22203 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_22118 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_22110 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_22111 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground8_22113 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_22114 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_22121 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride6_22288 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_22290 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk4_22244 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_22240 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_22248 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_22246 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_22245 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_22243 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_22249 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_22250 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_22292 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near15_22171 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_22178 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__22127 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f2605(c[0], c[1], c[2], c[3], c[4], c[5], c[6], STILL2_22129, c2_22019, still_2_22130, box11_22020, st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127)); }
// function 82543
Value w2634(const Call& c) { (void)c;   Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* eye5_22048 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_24847 = c[0]; 
return ({ const Value t43377 = land2_22037->v; ({ const Value t43378[] = {i_24847, eye5_22048->v}; invoke(t43377, NM(1613), SITE(27409), t43378, uint32_t(2)); }); });
}
// laneSign 82591
Value w2645(const Call& c) { (void)c;   Box* board10_22275 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value laneTxt_22276 = c.fn->held_()[1]; const Value st6_22022 = c.fn->held_()[2]; Box* keep4_22131 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big4_22124 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn8_22036 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_22061 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_22057 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along4_22251 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_22137 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value box11_22020 = c.fn->held_()[11]; Box* right2_22054 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_22021 = c.fn->held_()[13]; Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_22029 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_22028 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_22039 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_22053 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X0_22155 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X1_22156 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line10_22116 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_22115 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_22071 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__22075 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_22034 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky3_22058 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps4_22090 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_22087 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare2_22094 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_22096 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_22099 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_22095 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_22123 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_22066 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_22059 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_22068 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_22067 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_22069 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_22072 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_22073 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_22074 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_22033 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now4_22102 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own9_22027 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len3_22038 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_22136 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_22145 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_22150 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_22151 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_22120 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across4_22203 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_22118 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_22110 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_22111 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground8_22113 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_22114 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_22121 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride6_22288 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_22290 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk4_22244 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_22240 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_22248 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_22246 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_22245 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_22243 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_22249 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_22250 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_22292 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near15_22171 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_22178 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__22127 = reinterpret_cast<Box*>(c.fn->held_()[80].b);  Value e_24880 = c[0]; 
return ({ Value t43430 = f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127); f2219(t43430, e_24880, board10_22275->v, laneTxt_22276, f2617(get(e_24880, NM(103), SITE(27430)), world_22021, land2_22037)); });
}
// drawAhead 86570
Value f2697(Value c2_25188, Value box11_25189, Value world_25190, Value st6_25191) { Globals& G = *now_; 
const Value t43671 = box11_25189; needObject(t43671); Value x_25192 = get(t43671, NM(7), SITE(27617)); Value y_25193 = get(t43671, NM(8), SITE(27618)); Value w_25194 = get(t43671, NM(4), SITE(27619)); Value h4_25195 = get(t43671, NM(140), SITE(27620)); Value km_25196 = ({ const Value t43672 = get(st6_25191, NM(1620), SITE(27621)); truthy(t43672) ? t43672 : Value(20.0); }); double a2_25197 = ({ Value t43673 = get(st6_25191, NM(103), SITE(27622)); (num(t43673) - (num(km_25196) * 60.0)); }); Value b_25198 = ({ Value t43674 = get(st6_25191, NM(103), SITE(27623)); add(t43674, Value((num(km_25196) * 940.0))); }); double D11_25199 = Jround(({ double t43675 = (num(km_25196) * 1000.0); (t43675 / Jround((num(w_25194) / 3.0))); })); double R6_25200 = (std::ceil((G.CLIMB_2690 / D11_25199)) + 1.0); double i0_25201 = std::floor((a2_25197 / D11_25199)); double i1_25202 = std::ceil((num(b_25198) / D11_25199)); double N8_25203 = ((i1_25202 - i0_25201) + (2.0 * R6_25200)); Value H7_25204 = ({ const Value t43676 = world_25190; ({ const Value t43677[] = {Value(((i0_25201 - R6_25200) * D11_25199)), Value(((i1_25202 + R6_25200) * D11_25199)), Value(N8_25203)}; invoke(t43676, NM(683), SITE(27624), t43677, uint32_t(3)); }); });
Value l_25207 = listed({listed({Value(a2_25197), f2699(Value(a2_25197), D11_25199, H7_25204, i0_25201, R6_25200)})});
{ double i_25244 = (i0_25201 + 1.0);
for (; (i_25244 < i1_25202); (i_25244 = (i_25244 + 1.0))) {
(void)({ const Value t43679 = l_25207; ({ const Value t43680[] = {listed({Value((i_25244 * D11_25199)), f2698(i_25244, H7_25204, i0_25201, R6_25200)})}; invoke(t43679, NM(2), SITE(27625), t43680, uint32_t(1)); }); });
} }
(void)({ const Value t43681 = l_25207; ({ const Value t43682[] = {listed({b_25198, f2699(b_25198, D11_25199, H7_25204, i0_25201, R6_25200)})}; invoke(t43681, NM(2), SITE(27626), t43682, uint32_t(1)); }); });
Box* lo_25208 = box(Value(INFINITY)); Value hi_25209 = Value((-INFINITY));
for (Walk t43683(l_25207); t43683.next();) { Value q2_25245 = t43683.now();
{
if (({ Value t43684 = element(q2_25245, 1.0); less(t43684, lo_25208->v, 0); })) {
(void)(lo_25208->v = element(q2_25245, 1.0));
}
if (({ Value t43685 = element(q2_25245, 1.0); less(t43685, hi_25209, 1); })) {
(void)(hi_25209 = element(q2_25245, 1.0));
}
}
}
Value air_25210 = get(st6_25191, NM(756), SITE(27627)); Value soft9_25211 = (truthy(air_25210) ? call(G.pastel_114, undefined, nullptr, uint32_t(0)) : get(G.C_30, NM(211), SITE(27628))); double span7_25212 = Jmax(120.0, ({ Value t43686 = hi_25209; (num(t43686) - num(lo_25208->v)); })); double base11_25213 = (num(add(y_25193, h4_25195)) - 15.0);

(void)({ const Value t43687 = c2_25188; invoke(t43687, NM(35), SITE(27629), nullptr, uint32_t(0)); });
(void)({ const Value t43688 = c2_25188; invoke(t43688, NM(119), SITE(27630), nullptr, uint32_t(0)); });
(void)f2703(l_25207, c2_25188, x_25192, a2_25197, b_25198, w_25194, base11_25213, lo_25208, span7_25212, h4_25195, air_25210);
(void)({ const Value t43689 = c2_25188; ({ const Value t43690[] = {add(x_25192, w_25194), Value(base11_25213)}; invoke(t43689, NM(276), SITE(27631), t43690, uint32_t(2)); }); });
(void)({ const Value t43691 = c2_25188; ({ const Value t43692[] = {x_25192, Value(base11_25213)}; invoke(t43691, NM(276), SITE(27632), t43692, uint32_t(2)); }); });
(void)({ const Value t43693 = c2_25188; invoke(t43693, NM(277), SITE(27633), nullptr, uint32_t(0)); });
if (truthy(air_25210)) {
{
Value q2_25251 = ({ const Value t43694 = c2_25188; ({ const Value t43695[] = {x_25192, Value(0.0), add(x_25192, w_25194), Value(0.0)}; invoke(t43694, NM(301), SITE(27634), t43695, uint32_t(4)); }); });
for (Walk t43696(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.08), Value(0.42)}), listed({Value(0.92), Value(0.42)}), listed({Value(1.0), Value(0.0)})})); t43696.next();) { const Value t43697 = listOf(t43696.now()); Value p_25252 = element(t43697, 0.0); Value a3_25253 = element(t43697, 1.0);
(void)({ const Value t43698 = q2_25251; ({ const Value t43699[] = {p_25252, glue({TX(21), a3_25253, TX(22)})}; invoke(t43698, NM(45), SITE(27635), t43699, uint32_t(2)); }); });
}
(void)({ const Value t43700 = q2_25251; set(c2_25188, NM(27), t43700, SITE(27636)); t43700; });
}
} else {
(void)({ const Value t43701 = TX(2069); set(c2_25188, NM(27), t43701, SITE(27637)); t43701; });
}
(void)({ const Value t43702 = c2_25188; invoke(t43702, NM(204), SITE(27638), nullptr, uint32_t(0)); });
if (truthy(air_25210)) {
{
(void)({ const Value t43703 = TX(2070); set(c2_25188, NM(37), t43703, SITE(27639)); t43703; });
(void)({ const double t43704 = 4.0; set(c2_25188, NM(25), Value(t43704), SITE(27640)); t43704; });
}
}
(void)({ const Value t43705 = c2_25188; invoke(t43705, NM(119), SITE(27641), nullptr, uint32_t(0)); });
(void)f2703(l_25207, c2_25188, x_25192, a2_25197, b_25198, w_25194, base11_25213, lo_25208, span7_25212, h4_25195, air_25210);
(void)({ const Value t43706 = (truthy(air_25210) ? soft9_25211 : get(G.C_30, NM(215), SITE(27642))); set(c2_25188, NM(289), t43706, SITE(27643)); t43706; });
(void)({ const double t43707 = 1.2; set(c2_25188, NM(290), Value(t43707), SITE(27644)); t43707; });
(void)({ const Value t43708 = c2_25188; invoke(t43708, NM(291), SITE(27645), nullptr, uint32_t(0)); });
(void)({ const Value t43709 = get(G.C_30, NM(1621), SITE(27646)); set(c2_25188, NM(27), t43709, SITE(27647)); t43709; });
(void)({ const Value t43710 = c2_25188; ({ const Value t43711[] = {x_25192, Value(base11_25213), w_25194, Value(1.0)}; invoke(t43710, NM(46), SITE(27648), t43711, uint32_t(4)); }); });
double per_25218 = ((num(b_25198) - a2_25197) / num(w_25194)); Value all6_25219 = ({ const Value t43712 = world_25190; ({ const Value t43713[] = {Value((a2_25197 - 9000.0)), add(b_25198, Value(6000.0))}; invoke(t43712, NM(100), SITE(27649), t43713, uint32_t(2)); }); }); Value lofty_25220 = ({ const Value t43715 = get(get(world_25190, NM(104), SITE(27650)), NM(854), SITE(27651)); !truthy(t43715) ? t43715 : ({ const Value t43714[] = {world_25190}; call(G.landOf_2667, undefined, t43714, uint32_t(1)); }); }); Value eye5_25221 = ({ const Value t43719 = ({ Value t43717; t43717 = ({ const Value t43718 = get(get(world_25190, NM(104), SITE(27652)), NM(1456), SITE(27653)); if (t43718.none()) goto L43716; get(t43718, NM(287), SITE(27654)); }); L43716: t43717; }); truthy(t43719) ? t43719 : get(G.CAM_2619, NM(287), SITE(27655)); }); Value marks5_25223 = Value(array());
for (Walk t43720(all6_25219); t43720.next();) { Value i_25255 = t43720.now();
{
Value K2_25256 = get(i_25255, NM(83), SITE(27656)); Value S_3_25257 = (equal(K2_25256, TX(616)) ? ({ const Value t43721[] = {get(get(world_25190, NM(104), SITE(27657)), NM(80), SITE(27658)), get((truthy(lofty_25220) ? ({ const Value t43722 = lofty_25220; ({ const Value t43723[] = {i_25255, eye5_25221}; invoke(t43722, NM(1613), SITE(27659), t43723, uint32_t(2)); }); }) : i_25255), NM(478), SITE(27660))}; call(G.sightOf_1118, undefined, t43721, uint32_t(2)); }) : null); double id_25258 = (std::fabs(Jmod((num(get(i_25255, NM(103), SITE(27661))) * 7.919), 1000.0)) / 1000.0); double long4_25259 = (truthy(get(i_25255, NM(101), SITE(27664))) ? ({ Value t43724 = get(i_25255, NM(101), SITE(27662)); (num(t43724) - num(get(i_25255, NM(103), SITE(27663)))); }) : 0.0); Value at__25260 = (equal(K2_25256, TX(61)) ? add(get(i_25255, NM(103), SITE(27665)), Value((long4_25259 / 2.0))) : get(i_25255, NM(103), SITE(27666)));
Value m3_25261 = (equal(K2_25256, TX(54)) ? listed({TX(54), Value(5.0), TX(2), Value(0.0)}) : (equal(K2_25256, TX(55)) ? listed({TX(55), Value(4.0), TX(2), Value(0.0)}) : (equal(K2_25256, TX(61)) ? listed({TX(61), Value(3.0), ((long4_25259 > 500.0) ? ({ const Value t43725 = get(i_25255, NM(91), SITE(27667)); truthy(t43725) ? t43725 : TX(2); }) : TX(2)), Value(2.0)}) : (equal(K2_25256, TX(623)) ? listed({TX(623), Value(2.0), TX(2071), Value(1.0)}) : (equal(K2_25256, TX(622)) ? listed({TX(2), Value(0.0), ({ Value t43726 = add(get(i_25255, NM(91), SITE(27668)), TX(67)); add(t43726, f2705(get(i_25255, NM(42), SITE(27669)), st6_25191)); }), Value(9.0)}) : (equal(K2_25256, TX(492)) ? listed({TX(2), Value(0.0), get(i_25255, NM(91), SITE(27670)), Value(7.0)}) : (truthy(({ const Value t43727 = S_3_25257; !truthy(t43727) ? t43727 : Value(!truthy(get(S_3_25257, NM(1623), SITE(27674)))); })) ? listed({get(S_3_25257, NM(1622), SITE(27671)), Value(1.0), (equal(get(S_3_25257, NM(91), SITE(27673)), TX(528)) ? TX(2) : get(S_3_25257, NM(91), SITE(27672))), Value(3.0)}) : null)))))));
if (truthy(m3_25261)) {
(void)({ const Value t43728 = marks5_25223; ({ const Value t43729[] = {made(SHAPE(499), {at__25260, Value(long4_25259), element(m3_25261, 0.0), add(element(m3_25261, 1.0), Value(id_25258)), element(m3_25261, 2.0), add(element(m3_25261, 3.0), Value(id_25258)), Value(0.0)})}; invoke(t43728, NM(2), SITE(27675), t43729, uint32_t(1)); }); });
}
}
}
(void)({ const Value t43731 = ({ const Value t43730[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t43730, uint32_t(2)); }); set(c2_25188, NM(26), t43731, SITE(27676)); t43731; });
for (Walk t43732(marks5_25223); t43732.next();) { Value q2_25262 = t43732.now();
if (truthy(get(q2_25262, NM(91), SITE(27677)))) {
(void)({ const double t43735 = (num(get(({ const Value t43733 = c2_25188; ({ const Value t43734[] = {get(q2_25262, NM(91), SITE(27678))}; invoke(t43733, NM(28), SITE(27679), t43734, uint32_t(1)); }); }), NM(29), SITE(27680))) / 2.0); set(q2_25262, NM(997), Value(t43735), SITE(27681)); t43735; });
}
}
(void)({ const Value t43736 = marks5_25223; ({ const Value t43737[] = {Value(function(w2706, "", 2, {}, 2))}; invoke(t43736, NM(78), SITE(27682), t43737, uint32_t(1)); }); });
Value ax2_25224 = f2700(get(st6_25191, NM(103), SITE(27683)), x_25192, a2_25197, b_25198, w_25194); double ay2_25225 = f2701(({ const Value t43738 = world_25190; ({ const Value t43739[] = {get(st6_25191, NM(103), SITE(27684))}; invoke(t43738, NM(42), SITE(27685), t43739, uint32_t(1)); }); }), base11_25213, lo_25208, span7_25212, h4_25195, air_25210); Value below5_25226 = Value(array());
double own9_25229 = (num(f2700(get(st6_25191, NM(103), SITE(27686)), x_25192, a2_25197, b_25198, w_25194)) - num(x_25192)); double past_25230 = 300.0; Value told5_25231 = ((equal(get(G.NAMES5_2691, NM(500), SITE(27690)), world_25190) && (std::fabs(((num(get(G.NAMES5_2691, NM(1624), SITE(27691))) / per_25218) - 1.0)) < 0.01)) ? G.NAMES5_2691 : ({ const Value t43740 = global(NM(50), SITE(27687)); ({ const Value t43741[] = {G.NAMES5_2691, made(SHAPE(500), {world_25190, Value(per_25218), construct(global(NM(679), SITE(27688)), nullptr, uint32_t(0))})}; invoke(t43740, NM(55), SITE(27689), t43741, uint32_t(2)); }); })); Value T6_25232 = get(told5_25231, NM(302), SITE(27692));
if (less(get(T6_25232, NM(111), SITE(27693)), Value(400.0), 1)) {
{
for (Walk t43742(({ Arr* t43743 = array(1); spread(t43743, ({ const Value t43744 = T6_25232; invoke(t43744, NM(112), SITE(27694), nullptr, uint32_t(0)); })); Value{t43743}; })); t43742.next();) { Value k_25271 = t43742.now();
if (less(k_25271, Value(((a2_25197 - 20000.0) * 10.0)), 0)) {
(void)({ const Value t43745 = T6_25232; ({ const Value t43746[] = {k_25271}; invoke(t43745, NM(115), SITE(27695), t43746, uint32_t(1)); }); });
}
}
}
}
Value named_25234 = ({ const Value t43747 = marks5_25223; ({ const Value t43748[] = {Value(function(w2711, "", 1, {}, 2))}; invoke(t43747, NM(70), SITE(27696), t43748, uint32_t(1)); }); });
for (Walk t43749(named_25234); t43749.next();) { Value q2_25276 = t43749.now();
(void)({ const Value t43752 = ({ const Value t43750 = T6_25232; ({ const Value t43751[] = {Value(f2712(q2_25276))}; invoke(t43750, NM(75), SITE(27697), t43751, uint32_t(1)); }); }); set(q2_25276, NM(174), t43752, SITE(27698)); t43752; });
}
for (Walk t43753(named_25234); t43753.next();) { Value q2_25277 = t43753.now();
if (!truthy(get(q2_25277, NM(174), SITE(27699)))) {
(void)({ const Value t43754 = T6_25232; ({ const Value t43755[] = {Value(f2712(q2_25277)), ({ const Value t43758 = made(SHAPE(501), {({ const Value t43756 = named_25234; ({ const Value t43757[] = {Value(function(w2713, "", 1, {q2_25277, Value(own9_25229), Value(past_25230), Value(per_25218)}, 2))}; invoke(t43756, NM(597), SITE(27700), t43757, uint32_t(1)); }); }), Value((-1000000000.0))}); set(q2_25277, NM(174), t43758, SITE(27701)); t43758; })}; invoke(t43754, NM(76), SITE(27702), t43755, uint32_t(2)); }); });
}
}
for (Walk t43759(named_25234); t43759.next();) { Value q2_25279 = t43759.now();
if (truthy(({ const bool t43763 = (!truthy(get(get(q2_25279, NM(174), SITE(27703)), NM(220), SITE(27704))) && (({ Value t43760 = get(q2_25279, NM(103), SITE(27705)); (num(t43760) - num(get(st6_25191, NM(103), SITE(27706)))); }) > (past_25230 * 3.0))); !t43763 ? Value(t43763) : ({ const Value t43761 = named_25234; ({ const Value t43762[] = {Value(function(w2714, "", 1, {q2_25279, st6_25191, Value(past_25230), Value(own9_25229), Value(per_25218)}, 2))}; invoke(t43761, NM(597), SITE(27707), t43762, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t43764 = true; set(get(q2_25279, NM(174), SITE(27708)), NM(220), Value(t43764), SITE(27709)); t43764; });
(void)({ Value t43766 = get(q2_25279, NM(174), SITE(27711)); ({ const Value t43765 = get(st6_25191, NM(103), SITE(27710)); set(t43766, NM(123), t43765, SITE(27712)); t43765; }); });
}
}
}
Value stops2_25236 = ({ const Value t43767 = marks5_25223; ({ const Value t43768[] = {Value(function(w2715, "", 1, {}, 2))}; invoke(t43767, NM(70), SITE(27713), t43768, uint32_t(1)); }); });
for (Walk t43769(marks5_25223); t43769.next();) { Value q2_25282 = t43769.now();
(void)({ const double t43770 = 0.0; set(q2_25282, NM(1625), Value(t43770), SITE(27714)); t43770; });
}
(void)({ const Value t43771 = stops2_25236; ({ const Value t43772[] = {Value(function(w2716, "", 2, {stops2_25236, Value(per_25218)}, 2))}; invoke(t43771, NM(21), SITE(27715), t43772, uint32_t(1)); }); });
for (Walk t43773(all6_25219); t43773.next();) { Value i_25287 = t43773.now();
{
if ((!equal(get(i_25287, NM(83), SITE(27716)), TX(61)) && !equal(get(i_25287, NM(83), SITE(27717)), TX(495)))) {
continue;
}
Value p_25288 = f2700(get(i_25287, NM(103), SITE(27718)), x_25192, a2_25197, b_25198, w_25194); Value e_25289 = f2700(get(i_25287, NM(101), SITE(27719)), x_25192, a2_25197, b_25198, w_25194);
if ((less(p_25288, add(x_25192, w_25194), 1) || less(e_25289, x_25192, 0))) {
continue;
}
bool t_25290 = equal(get(i_25287, NM(83), SITE(27720)), TX(61));
(void)({ const Value t43774 = (t_25290 ? get(G.C_30, NM(635), SITE(27721)) : get(G.C_30, NM(39), SITE(27722))); set(c2_25188, NM(289), t43774, SITE(27723)); t43774; });
(void)({ const double t43775 = (t_25290 ? 2.4 : 1.4); set(c2_25188, NM(290), Value(t43775), SITE(27724)); t43775; });
double s0_25291 = Jmax(num(get(i_25287, NM(103), SITE(27725))), a2_25197); double s1_25292 = Jmin(num(get(i_25287, NM(101), SITE(27726))), num(b_25198));
(void)({ const Value t43776 = c2_25188; invoke(t43776, NM(119), SITE(27727), nullptr, uint32_t(0)); });
(void)({ const Value t43777 = c2_25188; ({ const Value t43778[] = {f2700(Value(s0_25291), x_25192, a2_25197, b_25198, w_25194), Value(f2701(f2699(Value(s0_25291), D11_25199, H7_25204, i0_25201, R6_25200), base11_25213, lo_25208, span7_25212, h4_25195, air_25210))}; invoke(t43777, NM(326), SITE(27728), t43778, uint32_t(2)); }); });
for (Walk t43779(l_25207); t43779.next();) { Value m3_25293 = t43779.now();
if ((less(element(m3_25293, 0.0), Value(s0_25291), 1) && less(element(m3_25293, 0.0), Value(s1_25292), 0))) {
(void)({ const Value t43780 = c2_25188; ({ const Value t43781[] = {f2700(element(m3_25293, 0.0), x_25192, a2_25197, b_25198, w_25194), Value(f2701(element(m3_25293, 1.0), base11_25213, lo_25208, span7_25212, h4_25195, air_25210))}; invoke(t43780, NM(276), SITE(27729), t43781, uint32_t(2)); }); });
}
}
(void)({ const Value t43782 = c2_25188; ({ const Value t43783[] = {Value(({ Value t43785 = add(x_25192, w_25194); Jmin(num(t43785), ({ Value t43784 = add(f2700(Value(s0_25291), x_25192, a2_25197, b_25198, w_25194), Value(2.0)); Jmax(num(t43784), num(f2700(Value(s1_25292), x_25192, a2_25197, b_25198, w_25194))); })); })), Value(f2701(f2699(Value(s1_25292), D11_25199, H7_25204, i0_25201, R6_25200), base11_25213, lo_25208, span7_25212, h4_25195, air_25210))}; invoke(t43782, NM(276), SITE(27730), t43783, uint32_t(2)); }); });
(void)({ const Value t43786 = c2_25188; invoke(t43786, NM(291), SITE(27731), nullptr, uint32_t(0)); });
}
}
Value signs_25237 = ({ const Value t43789 = ({ const Value t43787 = marks5_25223; ({ const Value t43788[] = {Value(function(w2717, "", 1, {marks5_25223, Value(per_25218)}, 2))}; invoke(t43787, NM(70), SITE(27732), t43788, uint32_t(1)); }); }); ({ const Value t43790[] = {Value(function(w2718, "", 1, {x_25192, Value(a2_25197), b_25198, w_25194}, 2))}; invoke(t43789, NM(16), SITE(27733), t43790, uint32_t(1)); }); });
(void)({ const Value t43791 = TX(11); set(c2_25188, NM(31), t43791, SITE(27734)); t43791; });
for (Walk t43792(marks5_25223); t43792.next();) { Value q2_25296 = t43792.now();
{
Value p_25297 = f2700(get(q2_25296, NM(103), SITE(27735)), x_25192, a2_25197, b_25198, w_25194);
if ((less(p_25297, Value((num(x_25192) - 8.0)), 0) || less(p_25297, add(add(x_25192, w_25194), Value(8.0)), 1))) {
continue;
}
double py2_25298 = f2701(({ const Value t43793 = world_25190; ({ const Value t43794[] = {get(q2_25296, NM(103), SITE(27736))}; invoke(t43793, NM(42), SITE(27737), t43794, uint32_t(1)); }); }), base11_25213, lo_25208, span7_25212, h4_25195, air_25210); double gone2_25299 = (({ Value t43796 = ({ Value t43795 = get(q2_25296, NM(103), SITE(27738)); add(t43795, Value((num(get(q2_25296, NM(282), SITE(27739))) / 2.0))); }); less(t43796, get(st6_25191, NM(103), SITE(27740)), 0); }) ? 0.4 : 1.0);
if (truthy(({ const Value t43797 = get(q2_25296, NM(1622), SITE(27741)); !truthy(t43797) ? t43797 : Value(f2707(q2_25296, marks5_25223, per_25218)); }))) {
{
(void)({ const Value t43798 = c2_25188; invoke(t43798, NM(35), SITE(27742), nullptr, uint32_t(0)); });
(void)({ const Value t43799 = c2_25188; ({ const Value t43800[] = {get(q2_25296, NM(1625), SITE(27743)), Value(0.0)}; invoke(t43799, NM(187), SITE(27744), t43800, uint32_t(2)); }); });
(void)({ const double t43803 = ({ double t43802 = (num(f2702(p_25297, x_25192, w_25194)) * gone2_25299); (t43802 * num(({ double t43801 = (num(add(p_25297, get(q2_25296, NM(1625), SITE(27745)))) - 6.0); f2709(t43801, (py2_25298 - 14.0), add(add(p_25297, get(q2_25296, NM(1625), SITE(27746))), Value(6.0)), (py2_25298 - 1.0), ax2_25224, ay2_25225); }))); }); set(c2_25188, NM(30), Value(t43803), SITE(27747)); t43803; });
if ((equal(get(q2_25296, NM(1622), SITE(27748)), TX(54)) || equal(get(q2_25296, NM(1622), SITE(27749)), TX(55)))) {
{
(void)({ const Value t43804 = get(G.C_30, NM(1110), SITE(27750)); set(c2_25188, NM(27), t43804, SITE(27751)); t43804; });
(void)({ const Value t43805 = c2_25188; invoke(t43805, NM(119), SITE(27752), nullptr, uint32_t(0)); });
(void)({ const Value t43806 = c2_25188; ({ const Value t43807[] = {Value((num(p_25297) - 5.0)), Value((py2_25298 - 13.0)), Value(10.0), Value(11.0), Value(2.0)}; invoke(t43806, NM(1626), SITE(27753), t43807, uint32_t(5)); }); });
(void)({ const Value t43808 = c2_25188; invoke(t43808, NM(204), SITE(27754), nullptr, uint32_t(0)); });
if (equal(get(q2_25296, NM(1622), SITE(27755)), TX(55))) {
{
(void)({ const Value t43809 = TX(200); set(c2_25188, NM(27), t43809, SITE(27756)); t43809; });
(void)({ const Value t43811 = ({ const Value t43810[] = {Value(9.5), Value(700.0)}; call(G.F_31, undefined, t43810, uint32_t(2)); }); set(c2_25188, NM(26), t43811, SITE(27757)); t43811; });
(void)({ const Value t43812 = c2_25188; ({ const Value t43813[] = {TX(304), p_25297, Value((py2_25298 - 4.2))}; invoke(t43812, NM(33), SITE(27758), t43813, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t43814 = TX(200); set(c2_25188, NM(27), t43814, SITE(27759)); t43814; });
(void)({ const Value t43815 = c2_25188; ({ const Value t43816[] = {Value((num(p_25297) - 2.8)), Value((py2_25298 - 11.0)), Value(4.0), Value(7.0)}; invoke(t43815, NM(46), SITE(27760), t43816, uint32_t(4)); }); });
(void)({ const Value t43817 = get(G.C_30, NM(1110), SITE(27761)); set(c2_25188, NM(27), t43817, SITE(27762)); t43817; });
(void)({ const Value t43818 = c2_25188; ({ const Value t43819[] = {Value((num(p_25297) - 1.8)), Value((py2_25298 - 10.0)), Value(2.0), Value(2.0)}; invoke(t43818, NM(46), SITE(27763), t43819, uint32_t(4)); }); });
(void)({ const Value t43820 = TX(200); set(c2_25188, NM(289), t43820, SITE(27764)); t43820; });
(void)({ const double t43821 = 1.0; set(c2_25188, NM(290), Value(t43821), SITE(27765)); t43821; });
(void)({ const Value t43822 = c2_25188; invoke(t43822, NM(119), SITE(27766), nullptr, uint32_t(0)); });
(void)({ const Value t43823 = c2_25188; ({ const Value t43824[] = {add(p_25297, Value(1.4)), Value((py2_25298 - 6.0))}; invoke(t43823, NM(326), SITE(27767), t43824, uint32_t(2)); }); });
(void)({ const Value t43825 = c2_25188; ({ const Value t43826[] = {add(p_25297, Value(3.2)), Value((py2_25298 - 6.0))}; invoke(t43825, NM(276), SITE(27768), t43826, uint32_t(2)); }); });
(void)({ const Value t43827 = c2_25188; ({ const Value t43828[] = {add(p_25297, Value(3.2)), Value((py2_25298 - 9.4))}; invoke(t43827, NM(276), SITE(27769), t43828, uint32_t(2)); }); });
(void)({ const Value t43829 = c2_25188; invoke(t43829, NM(291), SITE(27770), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t43831 = ({ const Value t43830[] = {Value(12.0), Value(700.0)}; call(G.F_31, undefined, t43830, uint32_t(2)); }); set(c2_25188, NM(26), t43831, SITE(27771)); t43831; });
(void)({ Value t43832 = get(q2_25296, NM(1622), SITE(27772)); f427(c2_25188, t43832, p_25297, (py2_25298 - 2.5), (equal(get(q2_25296, NM(1622), SITE(27774)), TX(527)) ? get(G.C_30, NM(32), SITE(27773)) : soft9_25211), TX(2069)); });
}
}
(void)({ const Value t43833 = c2_25188; invoke(t43833, NM(40), SITE(27775), nullptr, uint32_t(0)); });
}
}
double seen4_25300 = (truthy(({ const Value t43842 = get(q2_25296, NM(91), SITE(27782)); !truthy(t43842) ? t43842 : get(get(q2_25296, NM(174), SITE(27783)), NM(220), SITE(27784)); })) ? ({ double t43841 = ({ Value t43838 = ({ const Value t43834[] = {Value((({ double t43835 = (num(add(x_25192, w_25194)) - num(p_25297)); (t43835 - num(get(q2_25296, NM(997), SITE(27776)))); }) / 5.0)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t43834, uint32_t(3)); }); (num(t43838) * num(({ const Value t43836[] = {Value((1.0 - (({ Value t43837 = get(st6_25191, NM(103), SITE(27777)); (num(t43837) - num(get(q2_25296, NM(103), SITE(27778)))); }) / past_25230))), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t43836, uint32_t(3)); }))); }); (t43841 * num(({ const Value t43839[] = {Value((({ Value t43840 = get(st6_25191, NM(103), SITE(27779)); (num(t43840) - num(get(get(q2_25296, NM(174), SITE(27780)), NM(123), SITE(27781)))); }) / past_25230)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t43839, uint32_t(3)); }))); }) : 0.0);
if ((seen4_25300 > 0.01)) {
{
(void)({ const double t43843 = seen4_25300; set(c2_25188, NM(30), Value(t43843), SITE(27785)); t43843; });
(void)({ const Value t43845 = (truthy(({ const Value t43844 = air_25210; truthy(t43844) ? t43844 : Value(less(get(q2_25296, NM(126), SITE(27787)), Value(7.0), 1)); })) ? get(G.C_30, NM(39), SITE(27786)) : soft9_25211); set(c2_25188, NM(27), t43845, SITE(27788)); t43845; });
(void)({ const Value t43847 = ({ const Value t43846[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t43846, uint32_t(2)); }); set(c2_25188, NM(26), t43847, SITE(27789)); t43847; });
double mid6_25301 = Jmax(num(p_25297), num(add(x_25192, get(q2_25296, NM(997), SITE(27790)))));
if (truthy(air_25210)) {
{
(void)({ const Value t43848 = below5_25226; ({ const Value t43849[] = {listed({Value(mid6_25301), get(q2_25296, NM(997), SITE(27791))})}; invoke(t43848, NM(2), SITE(27792), t43849, uint32_t(1)); }); });
(void)({ const Value t43850 = c2_25188; ({ const Value t43851[] = {get(q2_25296, NM(91), SITE(27793)), Value(mid6_25301), Value((base11_25213 + 14.0))}; invoke(t43850, NM(33), SITE(27794), t43851, uint32_t(3)); }); });
}
}
(void)({ const Value t43852[] = {c2_25188, get(q2_25296, NM(91), SITE(27795)), Value(mid6_25301), (truthy(air_25210) ? Value((base11_25213 + 14.0)) : add(y_25193, Value(10.0))), Value(2.0)}; call(G.ink_55, undefined, t43852, uint32_t(5)); });
if (((!truthy(air_25210) && !truthy(get(q2_25296, NM(1622), SITE(27796)))) && ((py2_25298 - num(y_25193)) > 20.0))) {
{
(void)({ const Value t43853 = get(G.C_30, NM(1621), SITE(27797)); set(c2_25188, NM(27), t43853, SITE(27798)); t43853; });
(void)({ const Value t43854 = c2_25188; ({ const Value t43855[] = {p_25297, add(y_25193, Value(14.0)), Value(1.0), Value(((py2_25298 - num(y_25193)) - 17.0))}; invoke(t43854, NM(46), SITE(27799), t43855, uint32_t(4)); }); });
}
}
}
}
(void)({ const double t43856 = 1.0; set(c2_25188, NM(30), Value(t43856), SITE(27800)); t43856; });
}
}
double mile2_25238 = (equal(get(st6_25191, NM(1077), SITE(27801)), TX(1106)) ? 1609.344 : 1000.0);
(void)({ const Value t43858 = ({ const Value t43857[] = {Value(11.0)}; call(G.F_31, undefined, t43857, uint32_t(1)); }); set(c2_25188, NM(26), t43858, SITE(27802)); t43858; });
(void)({ const Value t43859 = TX(11); set(c2_25188, NM(31), t43859, SITE(27803)); t43859; });
{ double q2_25302 = 0.0;
for (; ({ double t43861 = (q2_25302 * mile2_25238); (t43861 < (num(b_25198) - num(get(st6_25191, NM(103), SITE(27804))))); }); (q2_25302 = (q2_25302 + 1.0))) {
{
Value p_25303 = f2700(({ Value t43862 = get(st6_25191, NM(103), SITE(27805)); add(t43862, Value((q2_25302 * mile2_25238))); }), x_25192, a2_25197, b_25198, w_25194); bool big4_25304 = (Jmod(q2_25302, 5.0) == 0.0);
(void)({ const Value t43863 = (truthy(air_25210) ? soft9_25211 : (big4_25304 ? get(G.C_30, NM(215), SITE(27806)) : get(G.C_30, NM(1621), SITE(27807)))); set(c2_25188, NM(27), t43863, SITE(27808)); t43863; });
(void)({ const Value t43864 = c2_25188; ({ const Value t43865[] = {p_25303, Value(base11_25213), Value(1.0), Value((big4_25304 ? 5.0 : 3.0))}; invoke(t43864, NM(46), SITE(27809), t43865, uint32_t(4)); }); });
if (truthy(({ const Value t43867 = ({ const bool t43866 = big4_25304; !t43866 ? Value(t43866) : Value(q2_25302); }); !truthy(t43867) ? t43867 : Value(less(p_25303, Value((num(add(x_25192, w_25194)) - 14.0)), 0)); }))) {
{
Value say6_25305 = ({ double t43868 = q2_25302; add(Value(t43868), ((q2_25302 == 5.0) ? (equal(get(st6_25191, NM(1077), SITE(27810)), TX(1106)) ? TX(2035) : TX(2036)) : TX(2))); }); double half6_25306 = (num(get(({ const Value t43869 = c2_25188; ({ const Value t43870[] = {say6_25305}; invoke(t43869, NM(28), SITE(27811), t43870, uint32_t(1)); }); }), NM(29), SITE(27812))) / 2.0);
(void)({ const Value t43873 = ({ const Value t43871 = below5_25226; ({ const Value t43872[] = {Value(function(w2719, "", 2, {p_25303, Value(half6_25306), air_25210}, 2)), Value(1.0)}; invoke(t43871, NM(132), SITE(27813), t43872, uint32_t(2)); }); }); set(c2_25188, NM(30), t43873, SITE(27814)); t43873; });
if (less(get(c2_25188, NM(30), SITE(27815)), Value(0.01), 1)) {
{
if (truthy(air_25210)) {
{
(void)({ const Value t43874 = get(G.C_30, NM(39), SITE(27816)); set(c2_25188, NM(27), t43874, SITE(27817)); t43874; });
(void)({ const Value t43875 = c2_25188; ({ const Value t43876[] = {say6_25305, p_25303, Value((base11_25213 + 14.0))}; invoke(t43875, NM(33), SITE(27818), t43876, uint32_t(3)); }); });
}
}
(void)({ const Value t43877[] = {c2_25188, say6_25305, p_25303, Value((base11_25213 + 14.0)), Value(3.0)}; call(G.ink_55, undefined, t43877, uint32_t(5)); });
}
}
(void)({ const double t43878 = 1.0; set(c2_25188, NM(30), Value(t43878), SITE(27819)); t43878; });
}
}
}
} }
(void)({ const Value t43880 = ({ const Value t43879[] = {Value(11.0)}; call(G.F_31, undefined, t43879, uint32_t(1)); }); set(c2_25188, NM(26), t43880, SITE(27820)); t43880; });
(void)({ const Value t43881 = get(G.C_30, NM(32), SITE(27821)); set(c2_25188, NM(27), t43881, SITE(27822)); t43881; });

{ double i_25310 = i0_25201;
for (; (i_25310 <= i1_25202); (i_25310 = (i_25310 + 1.0))) {
{
double g_25311 = f2720(i_25310, D11_25199, H7_25204, i0_25201, R6_25200); Value p_25312 = f2700(Value((i_25310 * D11_25199)), x_25192, a2_25197, b_25198, w_25194);
if ((((g_25311 <= 0.035) || less(p_25312, x_25192, 0)) || less(p_25312, add(x_25192, w_25194), 1))) {
continue;
}
bool top3_25313 = true;
{ double k_25314 = 1.0;
for (; ((k_25314 < R6_25200) && top3_25313); (k_25314 = (k_25314 + 1.0))) {
(void)(top3_25313 = ((g_25311 > f2720(({ double t43884 = i_25310; (t43884 - k_25314); }), D11_25199, H7_25204, i0_25201, R6_25200)) && (g_25311 >= f2720(({ double t43885 = i_25310; (t43885 + k_25314); }), D11_25199, H7_25204, i0_25201, R6_25200))));
} }
if (top3_25313) {
{
Value say6_25315 = add(({ const Value t43886 = Value((g_25311 * 100.0)); ({ const Value t43887[] = {Value(0.0)}; invoke(t43886, NM(437), SITE(27823), t43887, uint32_t(1)); }); }), TX(2072)); double ly2_25316 = Jmin((base11_25213 - 4.0), (f2701(f2698(i_25310, H7_25204, i0_25201, R6_25200), base11_25213, lo_25208, span7_25212, h4_25195, air_25210) + 13.0)); double half6_25317 = ({ double t43890 = (num(get(({ const Value t43888 = c2_25188; ({ const Value t43889[] = {say6_25315}; invoke(t43888, NM(28), SITE(27824), t43889, uint32_t(1)); }); }), NM(29), SITE(27825))) / 2.0); (t43890 + (truthy(air_25210) ? 5.0 : 0.0)); }); Value m3_25319 = (!truthy(f2721(add(p_25312, Value(12.0)), signs_25237, half6_25317)) ? add(p_25312, Value(12.0)) : Value((!truthy(f2721(Value((num(p_25312) - 12.0)), signs_25237, half6_25317)) ? (num(p_25312) - 12.0) : 0.0)));
if (((!truthy(m3_25319) || less(Value((num(m3_25319) - half6_25317)), x_25192, 0)) || ({ Value t43891 = add(m3_25319, Value(half6_25317)); less(t43891, add(x_25192, w_25194), 1); }))) {
continue;
}
(void)({ const double t43900 = ({ double t43899 = ({ double t43897 = ({ Value t43894 = f2702(p_25312, x_25192, w_25194); Value t43895 = ({ const Value t43892[] = {Value((((num(add(x_25192, w_25194)) - num(m3_25319)) - half6_25317) / 5.0))}; call(G.clamp4_264, undefined, t43892, uint32_t(1)); }); Jmin(Jmin(num(t43894), num(t43895)), num(({ const Value t43893[] = {Value((((num(m3_25319) - half6_25317) - num(x_25192)) / 5.0))}; call(G.clamp4_264, undefined, t43893, uint32_t(1)); }))); }); (t43897 * (({ double t43896 = (i_25310 * D11_25199); less(Value(t43896), get(st6_25191, NM(103), SITE(27826)), 0); }) ? 0.5 : 1.0)); }); (t43899 * num(({ double t43898 = (num(m3_25319) - half6_25317); f2709(t43898, (ly2_25316 - 9.0), add(m3_25319, Value(half6_25317)), (ly2_25316 + 1.0), ax2_25224, ay2_25225); }))); }); set(c2_25188, NM(30), Value(t43900), SITE(27827)); t43900; });
if (less(get(c2_25188, NM(30), SITE(27828)), Value(0.01), 1)) {
{
if (truthy(air_25210)) {
{
double L__25322 = (num(m3_25319) - half6_25317);
(void)({ const Value t43901 = get(G.C_30, NM(32), SITE(27829)); set(c2_25188, NM(27), t43901, SITE(27830)); t43901; });
(void)({ const Value t43902 = c2_25188; invoke(t43902, NM(119), SITE(27831), nullptr, uint32_t(0)); });
(void)({ const Value t43903 = c2_25188; ({ const Value t43904[] = {Value(L__25322), Value(ly2_25316)}; invoke(t43903, NM(326), SITE(27832), t43904, uint32_t(2)); }); });
(void)({ const Value t43905 = c2_25188; ({ const Value t43906[] = {Value((L__25322 + 8.0)), Value(ly2_25316)}; invoke(t43905, NM(276), SITE(27833), t43906, uint32_t(2)); }); });
(void)({ const Value t43907 = c2_25188; ({ const Value t43908[] = {Value((L__25322 + 8.0)), Value((ly2_25316 - 7.0))}; invoke(t43907, NM(276), SITE(27834), t43908, uint32_t(2)); }); });
(void)({ const Value t43909 = c2_25188; invoke(t43909, NM(277), SITE(27835), nullptr, uint32_t(0)); });
(void)({ const Value t43910 = c2_25188; invoke(t43910, NM(204), SITE(27836), nullptr, uint32_t(0)); });
(void)({ const Value t43911 = get(G.C_30, NM(39), SITE(27837)); set(c2_25188, NM(27), t43911, SITE(27838)); t43911; });
(void)({ const Value t43912[] = {c2_25188, say6_25315, add(m3_25319, Value(5.0)), Value(ly2_25316), Value(2.0)}; call(G.ink_55, undefined, t43912, uint32_t(5)); });
}
} else {
(void)({ const Value t43913 = c2_25188; ({ const Value t43914[] = {say6_25315, m3_25319, Value(ly2_25316)}; invoke(t43913, NM(33), SITE(27839), t43914, uint32_t(3)); }); });
}
}
}
}
}
}
} }
(void)({ const double t43915 = 1.0; set(c2_25188, NM(30), Value(t43915), SITE(27840)); t43915; });
(void)({ const Value t43916 = get(G.C_30, NM(1627), SITE(27841)); set(c2_25188, NM(27), t43916, SITE(27842)); t43916; });
(void)({ const Value t43917 = c2_25188; invoke(t43917, NM(119), SITE(27843), nullptr, uint32_t(0)); });
(void)({ const Value t43918 = c2_25188; ({ const Value t43919[] = {ax2_25224, Value((ay2_25225 - 1.0))}; invoke(t43918, NM(326), SITE(27844), t43919, uint32_t(2)); }); });
(void)({ const Value t43920 = c2_25188; ({ const Value t43921[] = {Value((num(ax2_25224) - 4.0)), Value((ay2_25225 - 8.0))}; invoke(t43920, NM(276), SITE(27845), t43921, uint32_t(2)); }); });
(void)({ const Value t43922 = c2_25188; ({ const Value t43923[] = {add(ax2_25224, Value(4.0)), Value((ay2_25225 - 8.0))}; invoke(t43922, NM(276), SITE(27846), t43923, uint32_t(2)); }); });
(void)({ const Value t43924 = c2_25188; invoke(t43924, NM(204), SITE(27847), nullptr, uint32_t(0)); });
(void)({ const Value t43925 = c2_25188; invoke(t43925, NM(40), SITE(27848), nullptr, uint32_t(0)); });
return undefined;
}
// function 92165
Value w2888(const Call& c) { (void)c;   const double w_26411 = num(c.fn->held_()[0]); const double h4_26410 = num(c.fn->held_()[1]); const Value K4_26414 = c.fn->held_()[2];  Value e_26416 = c[0]; 
return listed({Value((((10.0 - (w_26411 / 2.0)) + 0.5) + (num(e_26416) * 1.07))), Value((h4_26410 + 0.4)), Value((0.5 + (0.4 * std::sin(((num(get(K4_26414, NM(502), SITE(29335))) * 2.0) - num(e_26416))))))});
}
// r4 99382
Value f3008(Value n3_27228, Value world_27206, Box* i_27223) { Globals& G = *now_; 
return ({ const Value t48126[] = {get(world_27206, NM(492), SITE(30372)), add(Value(2200.0), n3_27228), i_27223->v}; call(G.hash_268, undefined, t48126, uint32_t(3)); });
}
Value w3008(const Call& c) { (void)c; const Value world_27206 = c.fn->held_()[0]; Box* i_27223 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3008(c[0], world_27206, i_27223)); }
// function 99972
Value w3052(const Call& c) { (void)c;   const double X_27620 = num(c.fn->held_()[0]);  Value q2_27632 = c[0]; 
return Value(((equal(get(q2_27632, NM(83), SITE(30887)), TX(492)) && less(Value(X_27620), add(get(q2_27632, NM(103), SITE(30888)), Value(70.0)), 1)) && (X_27620 < (num(get(q2_27632, NM(101), SITE(30889))) - 90.0))));
}
// flush2 101188
Value f3100(Value run9_27949, Value i0_27873, Value dx_27876, Value sd_27891, Box* j_27942, Box* cell3_27952, Value d0_27892, Value G22_27893, double tk_27948, bool tea2_27889, Value world_27883) { Globals& G = *now_; 
if (less(lengthOf(run9_27949, SITE(31285)), Value(2.0), 1)) {
{
double X_27955 = (num(add(i0_27873, element(element(run9_27949, double(i32(num(lengthOf(run9_27949, SITE(31286)))) >> (u32(1.0) & 31))), 2.0))) * num(dx_27876)); Value k_27956 = (f3096(X_27955, tea2_27889, world_27883) ? (less(({ const Value t49614[] = {sd_27891, Value(1953.0), Value(double(i32(num(j_27942->v)) >> (u32(2.0) & 31))), cell3_27952->v}; call(G.hash_268, undefined, t49614, uint32_t(4)); }), Value(0.3), 0) ? TX(1617) : TX(1289)) : element(f3073(add(d0_27892, Value(((({ double t49617 = (0.7 * num(({ const Value t49615[] = {sd_27891, Value(1969.0), Value(double(i32(num(j_27942->v)) >> (u32(2.0) & 31))), cell3_27952->v}; call(G.hash_268, undefined, t49615, uint32_t(4)); }))); (t49617 + (0.3 * num(({ const Value t49616[] = {sd_27891, Value(1970.0), j_27942->v, cell3_27952->v}; call(G.hash_268, undefined, t49616, uint32_t(4)); })))); }) - 0.5) * 24.0))), Value(1.0)), 0.0));
Value l_27957 = ({ const Value t49618 = G22_27893; ({ const Value t49619[] = {k_27956}; invoke(t49618, NM(75), SITE(31287), t49619, uint32_t(1)); }); });
if (!truthy(l_27957)) {
(void)({ const Value t49620 = G22_27893; ({ const Value t49621[] = {k_27956, (l_27957 = Value(array()))}; invoke(t49620, NM(76), SITE(31288), t49621, uint32_t(2)); }); });
}
(void)({ const Value t49622 = l_27957; ({ const Value t49623[] = {listed({Value(tk_27948), ({ const Value t49624 = run9_27949; invoke(t49624, NM(74), SITE(31289), nullptr, uint32_t(0)); })})}; invoke(t49622, NM(2), SITE(31290), t49623, uint32_t(1)); }); });
}
}
(void)({ const double t49625 = 0.0; set(run9_27949, NM(82), Value(t49625), SITE(31291)); t49625; });
return undefined;
}
// function 102999
Value w3145(const Call& c) { Globals& G = *now_; (void)c;   const double n3_28336 = num(c.fn->held_()[0]); const double q2_28335 = num(c.fn->held_()[1]); const double id_28288 = num(c.fn->held_()[2]);  Value __28337 = c[0]; Value e_28338 = c[1]; 
double w_28339 = (((num(e_28338) / n3_28336) * 2.0) * M_PI); double g_28340 = (q2_28335 * (0.92 + (0.16 * num(({ const Value t50455[] = {Value(id_28288), e_28338, Value(5.0)}; call(G.hash_268, undefined, t50455, uint32_t(3)); })))));
return listed({Value(((-0.76) + ((0.42 * g_28340) * std::cos(w_28339)))), Value((1.07 + ((0.33 * g_28340) * std::sin(w_28339))))});
}
// plume 103339
Value f3153(Value K2_28441) { Globals& G = *now_; 
const Value t50710 = K2_28441; needObject(t50710); Value c2_28442 = get(t50710, NM(186), SITE(31917)); Value L5_28443 = get(t50710, NM(207), SITE(31918)); Value css12_28444 = get(t50710, NM(555), SITE(31919)); Value mixc18_28445 = get(t50710, NM(556), SITE(31920));
for (Walk t50711(({ const Value t50713[] = {get(get(K2_28441, NM(500), SITE(31921)), NM(492), SITE(31922)), get(K2_28441, NM(103), SITE(31923))}; call(G.cones_3262, undefined, t50713, uint32_t(2)); })); t50711.next();) { const Value t50712 = listOf(t50711.now()); Value cx_28446 = element(t50712, 0.0); Value H7_28447 = element(t50712, 1.0);
{
double on14_28448 = ({ Value t50718 = ({ const Value t50714 = get(K2_28441, NM(500), SITE(31924)); ({ const Value t50715[] = {({ const Value t50716[] = {cx_28446, Value((num(get(K2_28441, NM(103), SITE(31925))) - 9000.0)), add(get(K2_28441, NM(103), SITE(31926)), Value(9000.0))}; call(G.clamp4_264, undefined, t50716, uint32_t(3)); }), Value(function(w3154, "", 1, {}, 2))}; invoke(t50714, NM(267), SITE(31927), t50715, uint32_t(2)); }); }); (num(t50718) * num(({ const Value t50717[] = {Value(std::fabs((num(cx_28446) - num(get(K2_28441, NM(103), SITE(31928)))))), Value(13000.0), Value(9000.0)}; call(G.ease_267, undefined, t50717, uint32_t(3)); }))); }); Value x_28449 = ({ const Value t50719 = K2_28441; ({ const Value t50720[] = {cx_28446, Value(G.PEAK2_3261)}; invoke(t50719, NM(592), SITE(31929), t50720, uint32_t(2)); }); }); double m3_28450 = ({ Value t50722 = get(K2_28441, NM(116), SITE(31930)); (num(t50722) / num(({ double t50721 = G.PEAK2_3261; add(Value(t50721), get(K2_28441, NM(587), SITE(31931))); }))); });
if ((((on14_28448 < 0.02) || less(x_28449, Value((num(get(get(K2_28441, NM(476), SITE(31932)), NM(7), SITE(31933))) - 90.0)), 0)) || less(x_28449, add(get(K2_28441, NM(595), SITE(31934)), Value(90.0)), 1))) {
continue;
}
Value y_28451 = ({ const Value t50723 = K2_28441; ({ const Value t50724[] = {({ Value t50727 = ({ const Value t50725 = get(K2_28441, NM(104), SITE(31935)); ({ const Value t50726[] = {cx_28446, Value(G.PEAK2_3261)}; invoke(t50725, NM(81), SITE(31936), t50726, uint32_t(2)); }); }); add(t50727, Value((num(H7_28447) * 0.03))); }), Value(G.PEAK2_3261)}; invoke(t50723, NM(593), SITE(31937), t50724, uint32_t(2)); }); }); double T6_28452 = (num(get(K2_28441, NM(502), SITE(31938))) * 0.011); double burst_28453 = Jmod(num(({ Value t50729 = get(K2_28441, NM(502), SITE(31939)); add(t50729, Value((977.0 * num(({ const Value t50728[] = {get(get(K2_28441, NM(500), SITE(31940)), NM(492), SITE(31941)), Value(2305.0)}; call(G.hash_268, undefined, t50728, uint32_t(2)); }))))); })), 260.0); double k_28454 = ((burst_28453 < 26.0) ? std::sin(((burst_28453 / 26.0) * M_PI)) : 0.0);
{ double i_28456 = 0.0;
for (; (i_28456 < 17.0); (i_28456 = (i_28456 + 1.0))) {
{
double u_28457 = Jmod(((i_28456 / 17.0) + T6_28452), 1.0); double w_28458 = (2.0 * num(({ const Value t50731[] = {get(get(K2_28441, NM(500), SITE(31942)), NM(492), SITE(31943)), Value(2302.0), Value(((u_28457 * 3.0) + (i_28456 * 0.7)))}; call(G.noise_269, undefined, t50731, uint32_t(3)); }))); double X_28459 = (((90.0 * w_28458) + ((1500.0 * u_28457) * u_28457)) * m3_28450); double Y_28460 = ((90.0 + ((1150.0 * Jpow(u_28457, 0.8)) * (1.0 + (0.3 * k_28454)))) * m3_28450); double R6_28461 = (((120.0 + (430.0 * u_28457)) * m3_28450) * (1.0 + (0.25 * k_28454)));
(void)({ Value t50736 = add(x_28449, Value(X_28459)); double t50737 = (num(y_28451) - Y_28460); Value t50738 = ({ const Value t50732[] = {({ const Value t50733[] = {get(L5_28443, NM(579), SITE(31944)), G.WHITE15_3250, Value((0.5 * num(get(L5_28443, NM(576), SITE(31945)))))}; call(mixc18_28445, undefined, t50733, uint32_t(3)); }), listed({Value(92.0), Value(86.0), Value(84.0)}), Value((0.22 + ((0.3 * k_28454) * (1.0 - u_28457))))}; call(mixc18_28445, undefined, t50732, uint32_t(3)); }); double t50739 = ({ double t50735 = (((on14_28448 * 0.8) * (1.0 - u_28457)) * num(({ const Value t50734[] = {Value(u_28457), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t50734, uint32_t(3)); }))); (t50735 * ((0.5 + (0.5 * num(get(L5_28443, NM(576), SITE(31946))))) + (0.4 * k_28454))); }); f425(c2_28442, t50736, Value(t50737), R6_28461, t50738, Value(t50739), Value(i_28456)); });
}
} }
if (less(get(L5_28443, NM(65), SITE(31947)), Value(0.01), 1)) {
{
(void)({ const Value t50740[] = {K2_28441, x_28449, Value((num(y_28451) - (90.0 * m3_28450))), Value(((520.0 + (500.0 * k_28454)) * m3_28450)), listed({Value(255.0), Value(96.0), Value(44.0)}), Value(({ double t50741 = (on14_28448 * num(get(L5_28443, NM(65), SITE(31948)))); (t50741 * ((0.55 + (0.12 * std::sin((num(get(K2_28441, NM(502), SITE(31949))) * 0.9)))) + (0.3 * k_28454))); }))}; call(G.glow3_3175, undefined, t50740, uint32_t(6)); });
if ((k_28454 > 0.02)) {
{
(void)({ const Value t50742 = c2_28442; invoke(t50742, NM(119), SITE(31950), nullptr, uint32_t(0)); });
{ double i_28462 = 0.0;
for (; (i_28462 < 18.0); (i_28462 = (i_28462 + 1.0))) {
{
const Value t50745 = listOf(({ Value t50744 = get(K2_28441, NM(502), SITE(31951)); f418(t50744, Value(0.16), Value(i_28462), Value(23.0)); })); Value u_28463 = element(t50745, 0.0); Value r4_28464 = element(t50745, 1.0); double a2_28465 = ((num(({ const Value t50746[] = {Value(1.0)}; call(r4_28464, undefined, t50746, uint32_t(1)); })) - 0.5) * 2.0);
Value px3_28466 = add(x_28449, Value((((a2_28465 * 520.0) * num(u_28463)) * m3_28450))); double py2_28467 = (num(y_28451) - ({ double t50749 = (({ double t50747 = (900.0 * num(u_28463)); (t50747 - ((1050.0 * num(u_28463)) * num(u_28463))); }) * m3_28450); (t50749 * (0.6 + (0.6 * num(({ const Value t50748[] = {Value(2.0)}; call(r4_28464, undefined, t50748, uint32_t(1)); }))))); }));
(void)({ const Value t50750 = c2_28442; ({ const Value t50751[] = {px3_28466, Value(py2_28467), Value(1.3), Value(1.3)}; invoke(t50750, NM(120), SITE(31952), t50751, uint32_t(4)); }); });
}
} }
(void)({ const Value t50753 = ({ const Value t50752[] = {listed({Value(255.0), Value(160.0), Value(90.0)}), Value(((on14_28448 * k_28454) * num(get(L5_28443, NM(65), SITE(31953)))))}; call(css12_28444, undefined, t50752, uint32_t(2)); }); set(c2_28442, NM(27), t50753, SITE(31954)); t50753; });
(void)({ const Value t50754 = c2_28442; invoke(t50754, NM(204), SITE(31955), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// shrine 103364
Value f3155(Value K2_28468, Value P15_28469, double a2_28470, Value h4_28471, Value kind3_28472, Value mat5_28473, Value r4_28474, double u_28475, bool fine2_28476) { Globals& G = *now_; 
Value br_28477 = ({ const Value t50756[] = {({ Value t50758 = listed({listed({Value(166.0), Value(100.0), Value(74.0)}), listed({Value(178.0), Value(116.0), Value(84.0)}), listed({Value(154.0), Value(92.0), Value(72.0)}), listed({Value(186.0), Value(132.0), Value(98.0)})}); element(t50758, double(i32((num(({ const Value t50757[] = {Value(u_28475)}; call(r4_28474, undefined, t50757, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28473, undefined, t50756, uint32_t(1)); }); Value pale2_28478 = ({ const Value t50759[] = {listed({Value(214.0), Value(206.0), Value(188.0)})}; call(mat5_28473, undefined, t50759, uint32_t(1)); }); Value gold2_28479 = ({ const Value t50760[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; call(mat5_28473, undefined, t50760, uint32_t(1)); }); Value body3_28480 = (equal(kind3_28472, Value(3.0)) ? pale2_28478 : br_28477); double w_28481 = (num(h4_28471) * num(element(listed({Value(0.62), Value(0.5), Value(0.42), Value(0.56), Value(0.7)}), kind3_28472))); Value dk_28483 = ({ const Value t50761[] = {K2_28468, Value(0.5)}; call(G.shade7_3255, undefined, t50761, uint32_t(2)); });
if (equal(kind3_28472, Value(0.0))) {
{
(void)f3156(0.0, 0.1, 1.0, P15_28469, a2_28470, w_28481, h4_28471, body3_28480, fine2_28476);
(void)f3156(0.1, 0.2, 0.84, P15_28469, a2_28470, w_28481, h4_28471, body3_28480, fine2_28476);
(void)f3156(0.2, 0.3, 0.7, P15_28469, a2_28470, w_28481, h4_28471, body3_28480, fine2_28476);
(void)f3157(0.3, 0.82, 0.52, body3_28480, P15_28469, a2_28470, w_28481, h4_28471, fine2_28476);
(void)({ const Value t50762 = P15_28469; ({ const Value t50763[] = {listed({listed({Value((a2_28470 - (w_28481 * 0.09))), Value((num(h4_28471) * 0.74))}), listed({Value(a2_28470), h4_28471}), listed({Value((a2_28470 + (w_28481 * 0.09))), Value((num(h4_28471) * 0.74))})}), (less(({ const Value t50764[] = {Value((u_28475 + 1.0))}; call(r4_28474, undefined, t50764, uint32_t(1)); }), Value(0.4), 0) ? gold2_28479 : body3_28480), Value(fine2_28476)}; invoke(t50762, NM(562), SITE(31957), t50763, uint32_t(3)); }); });
}
} else {
if ((equal(kind3_28472, Value(1.0)) || equal(kind3_28472, Value(3.0)))) {
{
(void)f3156(0.0, 0.34, 0.9, P15_28469, a2_28470, w_28481, h4_28471, body3_28480, fine2_28476);
(void)f3156(0.34, 0.42, 0.74, P15_28469, a2_28470, w_28481, h4_28471, body3_28480, fine2_28476);
(void)f3156(0.42, 0.5, 0.58, P15_28469, a2_28470, w_28481, h4_28471, body3_28480, fine2_28476);
(void)({ const Value t50765 = P15_28469; ({ const Value t50766[] = {listed({listed({Value((a2_28470 - (w_28481 * 0.4))), Value((num(h4_28471) * 0.5))}), listed({Value((a2_28470 - (w_28481 * 0.4))), Value((num(h4_28471) * 0.74)), Value((a2_28470 - (w_28481 * 0.1))), Value((num(h4_28471) * 0.88))}), listed({Value(a2_28470), h4_28471}), listed({Value((a2_28470 + (w_28481 * 0.1))), Value((num(h4_28471) * 0.88))}), listed({Value((a2_28470 + (w_28481 * 0.4))), Value((num(h4_28471) * 0.74)), Value((a2_28470 + (w_28481 * 0.4))), Value((num(h4_28471) * 0.5))})}), (equal(kind3_28472, Value(3.0)) ? gold2_28479 : body3_28480), Value(fine2_28476)}; invoke(t50765, NM(747), SITE(31958), t50766, uint32_t(3)); }); });
for (Walk t50767(listed({Value((-1.0)), Value(1.0)})); t50767.next();) { Value d_28494 = t50767.now();
{
(void)({ const Value t50768 = P15_28469; ({ const Value t50769[] = {listed({listed({Value((a2_28470 + ((num(d_28494) * w_28481) * 0.86))), Value((num(h4_28471) * 0.34))}), listed({Value((a2_28470 + ((num(d_28494) * w_28481) * 0.8))), Value((num(h4_28471) * 0.46))}), listed({Value((a2_28470 + ((num(d_28494) * w_28481) * 0.72))), Value((num(h4_28471) * 0.34))})}), body3_28480, Value(fine2_28476)}; invoke(t50768, NM(562), SITE(31959), t50769, uint32_t(3)); }); });
(void)({ const Value t50770 = P15_28469; ({ const Value t50771[] = {listed({listed({Value((a2_28470 + ((num(d_28494) * w_28481) * 0.62))), Value((num(h4_28471) * 0.42))}), listed({Value((a2_28470 + ((num(d_28494) * w_28481) * 0.56))), Value((num(h4_28471) * 0.54))}), listed({Value((a2_28470 + ((num(d_28494) * w_28481) * 0.5))), Value((num(h4_28471) * 0.42))})}), body3_28480, Value(fine2_28476)}; invoke(t50770, NM(562), SITE(31960), t50771, uint32_t(3)); }); });
}
}
(void)({ const Value t50772 = P15_28469; ({ const Value t50773[] = {listed({listed({Value((a2_28470 - (w_28481 * 0.3))), Value(0.0)}), listed({Value((a2_28470 - (w_28481 * 0.3))), Value((num(h4_28471) * 0.24))}), listed({Value(a2_28470), Value((num(h4_28471) * 0.38))}), listed({Value((a2_28470 + (w_28481 * 0.3))), Value((num(h4_28471) * 0.24))}), listed({Value((a2_28470 + (w_28481 * 0.3))), Value(0.0)})}), body3_28480, Value(fine2_28476)}; invoke(t50772, NM(562), SITE(31961), t50773, uint32_t(3)); }); });
}
} else {
if (equal(kind3_28472, Value(2.0))) {
{
(void)f3156(0.0, 0.4, 0.8, P15_28469, a2_28470, w_28481, h4_28471, body3_28480, fine2_28476);
(void)({ const Value t50774 = P15_28469; ({ const Value t50775[] = {listed({listed({Value((a2_28470 - (w_28481 * 0.92))), Value((num(h4_28471) * 0.4))}), listed({Value((a2_28470 - (w_28481 * 0.3))), Value((num(h4_28471) * 0.62))}), listed({Value((a2_28470 + (w_28481 * 0.3))), Value((num(h4_28471) * 0.62))}), listed({Value((a2_28470 + (w_28481 * 0.92))), Value((num(h4_28471) * 0.4))})}), body3_28480, Value(fine2_28476)}; invoke(t50774, NM(562), SITE(31962), t50775, uint32_t(3)); }); });
(void)f3157(0.6, 1.0, 0.34, body3_28480, P15_28469, a2_28470, w_28481, h4_28471, fine2_28476);
}
} else {
{
(void)f3156(0.0, 0.3, 1.0, P15_28469, a2_28470, w_28481, h4_28471, body3_28480, fine2_28476);
(void)f3156(0.3, 0.44, 0.8, P15_28469, a2_28470, w_28481, h4_28471, body3_28480, fine2_28476);
(void)({ const Value t50776 = P15_28469; ({ const Value t50777[] = {listed({listed({Value((a2_28470 - (w_28481 * 0.66))), Value((num(h4_28471) * 0.44))}), listed({Value((a2_28470 - (w_28481 * 0.6))), Value((num(h4_28471) * 0.78))}), listed({Value((a2_28470 - (w_28481 * 0.3))), Value((num(h4_28471) * 0.7))}), listed({Value((a2_28470 - (w_28481 * 0.1))), Value((num(h4_28471) * 0.9))}), listed({Value((a2_28470 + (w_28481 * 0.3))), Value((num(h4_28471) * 0.74))}), listed({Value((a2_28470 + (w_28481 * 0.5))), Value((num(h4_28471) * 0.8))}), listed({Value((a2_28470 + (w_28481 * 0.66))), Value((num(h4_28471) * 0.44))})}), body3_28480, Value(fine2_28476)}; invoke(t50776, NM(562), SITE(31963), t50777, uint32_t(3)); }); });
if (fine2_28476) {
(void)({ const Value t50778 = P15_28469; ({ const Value t50779[] = {({ const Value t50780[] = {Value(((u_28475 * 7.0) + 3.0)), Value(a2_28470), Value((num(h4_28471) * 0.84)), Value((w_28481 * 0.34)), Value((num(h4_28471) * 0.07)), Value(9.0), Value(0.4)}; call(G.blob2_3187, undefined, t50780, uint32_t(7)); }), ({ const Value t50781[] = {listed({Value(103.0), Value(119.0), Value(78.0)})}; call(mat5_28473, undefined, t50781, uint32_t(1)); }), Value(false)}; invoke(t50778, NM(562), SITE(31964), t50779, uint32_t(3)); }); });
}
}
}
}
}
if (!fine2_28476) {
return undefined;
}
double door5_28485 = (w_28481 * 0.13);
if (!equal(kind3_28472, Value(0.0))) {
{
(void)({ const Value t50782 = P15_28469; ({ const Value t50783[] = {listed({listed({Value((a2_28470 - door5_28485)), Value(0.0)}), listed({Value((a2_28470 - door5_28485)), Value((num(h4_28471) * 0.13))}), listed({Value((a2_28470 - door5_28485)), Value((num(h4_28471) * 0.2)), Value(a2_28470), Value((num(h4_28471) * 0.22))}), listed({Value((a2_28470 + door5_28485)), Value((num(h4_28471) * 0.2)), Value((a2_28470 + door5_28485)), Value((num(h4_28471) * 0.13))}), listed({Value((a2_28470 + door5_28485)), Value(0.0)})}), dk_28483}; invoke(t50782, NM(747), SITE(31965), t50783, uint32_t(2)); }); });
if (!equal(kind3_28472, Value(2.0))) {
for (Walk t50784(listed({Value((-0.58)), Value(0.58)})); t50784.next();) { Value d_28495 = t50784.now();
(void)({ const Value t50785 = P15_28469; ({ const Value t50786[] = {listed({listed({Value(((a2_28470 + (num(d_28495) * w_28481)) - (door5_28485 * 0.6))), Value((num(h4_28471) * 0.06))}), listed({Value(((a2_28470 + (num(d_28495) * w_28481)) - (door5_28485 * 0.6))), Value((num(h4_28471) * 0.14))}), listed({Value((a2_28470 + (num(d_28495) * w_28481))), Value((num(h4_28471) * 0.2)), Value(((a2_28470 + (num(d_28495) * w_28481)) + (door5_28485 * 0.6))), Value((num(h4_28471) * 0.14))}), listed({Value(((a2_28470 + (num(d_28495) * w_28481)) + (door5_28485 * 0.6))), Value((num(h4_28471) * 0.06))})}), dk_28483, Value(false)}; invoke(t50785, NM(747), SITE(31966), t50786, uint32_t(3)); }); });
}
}
}
}
Value l_28486 = Value(array());
{ double e_28496 = 1.0;
for (; ({ double t50788 = e_28496; (t50788 < (((num(h4_28471) * num(get(P15_28469, NM(302), SITE(31967)))) > 90.0) ? 9.0 : 5.0)); }); (e_28496 = (e_28496 + 1.0))) {
{
double y_28497 = ({ double t50790 = ({ double t50789 = (num(h4_28471) * (equal(kind3_28472, Value(0.0)) ? 0.3 : 0.34)); (t50789 * e_28496); }); (t50790 / (((num(h4_28471) * num(get(P15_28469, NM(302), SITE(31968)))) > 90.0) ? 9.0 : 5.0)); });
(void)({ const Value t50791 = l_28486; ({ const Value t50792[] = {listed({listed({Value((a2_28470 - (w_28481 * 0.84))), Value(y_28497)}), listed({Value((a2_28470 + (w_28481 * 0.84))), Value(y_28497)})})}; invoke(t50791, NM(2), SITE(31969), t50792, uint32_t(1)); }); });
}
} }
(void)({ const Value t50793 = P15_28469; ({ const Value t50794[] = {l_28486, ({ const Value t50795[] = {K2_28468, Value(0.13)}; call(G.shade7_3255, undefined, t50795, uint32_t(2)); }), Value(0.6)}; invoke(t50793, NM(210), SITE(31970), t50794, uint32_t(3)); }); });
if (less(get(get(K2_28468, NM(207), SITE(31971)), NM(575), SITE(31972)), Value(0.1), 1)) {
(void)({ const Value t50796[] = {({ const Value t50797[] = {K2_28468}; call(G.sunSide_1153, undefined, t50797, uint32_t(1)); }), Value(function(w3158, "", 2, {P15_28469, Value(a2_28470), Value(w_28481), h4_28471, K2_28468}, 2))}; call(G.halves_1154, undefined, t50796, uint32_t(2)); });
}
return undefined;
}
// b 103365
Value f3156(double y02_28487, double y12_28488, double k_28489, Value P15_28469, double a2_28470, double w_28481, Value h4_28471, Value body3_28480, bool fine2_28476) { 
return ({ const Value t50798 = P15_28469; ({ const Value t50799[] = {listed({listed({Value((a2_28470 - (w_28481 * k_28489))), Value((num(h4_28471) * y02_28487))}), listed({Value((a2_28470 - (w_28481 * k_28489))), Value((num(h4_28471) * y12_28488))}), listed({Value((a2_28470 + (w_28481 * k_28489))), Value((num(h4_28471) * y12_28488))}), listed({Value((a2_28470 + (w_28481 * k_28489))), Value((num(h4_28471) * y02_28487))})}), body3_28480, Value(fine2_28476)}; invoke(t50798, NM(562), SITE(31973), t50799, uint32_t(3)); }); });
}
// r4 103516
Value f3173(double e_28642, Value sd_28628, Value z_28616, Box* i_28634) { Globals& G = *now_; 
return ({ const Value t51062[] = {sd_28628, add(add(Value(2340.0), z_28616), Value(e_28642)), i_28634->v}; call(G.hash_268, undefined, t51062, uint32_t(3)); });
}
// function 103781
Value w3192(const Call& c) { (void)c;   const double a2_28823 = num(c.fn->held_()[0]); const double w_28822 = num(c.fn->held_()[1]); const double top3_28821 = num(c.fn->held_()[2]);  Value __28826 = c[0]; Value e_28827 = c[1]; 
return listed({listed({Value((a2_28823 + ((w_28822 * num(add(e_28827, Value(1.0)))) / 6.0))), Value(7.0)}), listed({Value((a2_28823 + ((w_28822 * num(add(e_28827, Value(1.0)))) / 6.0))), Value(top3_28821)})});
}
// spread3 111265
double f3303(double n3_29849, Box* i_29842, Value world_29830) { Globals& G = *now_; 
Value v_29850 = ({ double t53547 = ((num(i_29842->v) * 0.6180339887) * ((n3_29849 == 1.0) ? 1.0 : 2.0)); add(Value(t53547), ({ const Value t53546[] = {get(world_29830, NM(492), SITE(33553)), Value(2370.0), Value(n3_29849)}; call(G.hash_268, undefined, t53546, uint32_t(3)); })); });
return (num(v_29850) - std::floor(num(v_29850)));
}
// function 111368
Value w3315(const Call& c) { (void)c;   const double a2_29918 = num(c.fn->held_()[0]); const double w_29919 = num(c.fn->held_()[1]); const double y_29938 = num(c.fn->held_()[2]);  Value __29940 = c[0]; Value v_29941 = c[1]; 
return listed({listed({Value(((a2_29918 - 0.5) + ((num(v_29941) * (w_29919 + 1.0)) / 16.0))), Value((y_29938 + 0.1))}), listed({Value(((a2_29918 - 0.5) + ((num(v_29941) * (w_29919 + 1.0)) / 16.0))), Value((y_29938 + 0.95))})});
}
// state4 111801
Value f3328(double X_30094, Value sd_30083, Value n3_30065, Value F6_30082) { Globals& G = *now_; 
return ({ const Value t54127[] = {sd_30083, add(Value(1760.0), n3_30065), Value(std::floor((X_30094 / num(F6_30082))))}; call(G.hash_268, undefined, t54127, uint32_t(3)); });
}
// band7 112133
Value f3354(double h0_30348, double h1_30349, Value q2_30350, Value st6_30351, Value c2_30342, Value go4_30341, Value PX_30324, double z_30332, double m3_30333, Value K2_30322, Value PY_30325, Value world_30331) { 
(void)({ const Value t54765 = c2_30342; invoke(t54765, NM(119), SITE(34082), nullptr, uint32_t(0)); });
(void)({ const Value t54766 = go4_30341; ({ const Value t54767[] = {Value(function(w3355, "", 2, {c2_30342, PX_30324, Value(z_30332), Value(h1_30349), Value(m3_30333), PY_30325, world_30331}, 2))}; invoke(t54766, NM(21), SITE(34083), t54767, uint32_t(1)); }); });
for (Walk t54768(({ const Value t54770 = ({ const Value t54769 = go4_30341; invoke(t54769, NM(74), SITE(34084), nullptr, uint32_t(0)); }); invoke(t54770, NM(59), SITE(34085), nullptr, uint32_t(0)); })); t54768.next();) { Value X_30354 = t54768.now();
(void)({ const Value t54771 = c2_30342; ({ const Value t54772[] = {({ const Value t54773[] = {X_30354, Value(z_30332)}; call(PX_30324, undefined, t54773, uint32_t(2)); }), Value((num(f3353(X_30354, PY_30325, world_30331, z_30332)) - (h0_30348 * m3_30333)))}; invoke(t54771, NM(276), SITE(34086), t54772, uint32_t(2)); }); });
}
(void)({ const Value t54774 = c2_30342; invoke(t54774, NM(277), SITE(34087), nullptr, uint32_t(0)); });
(void)({ const Value t54775 = q2_30350; set(c2_30342, NM(27), t54775, SITE(34088)); t54775; });
(void)({ const Value t54776 = c2_30342; invoke(t54776, NM(204), SITE(34089), nullptr, uint32_t(0)); });
if (truthy(st6_30351)) {
{
(void)({ const Value t54779 = ({ const Value t54777 = K2_30322; ({ const Value t54778[] = {get(K2_30322, NM(49), SITE(34090)), Value(0.7)}; invoke(t54777, NM(555), SITE(34091), t54778, uint32_t(2)); }); }); set(c2_30342, NM(289), t54779, SITE(34092)); t54779; });
(void)({ const Value t54780 = c2_30342; invoke(t54780, NM(291), SITE(34093), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// towers 116781
Value f3417(Value K2_30824, Value Q6_30825, Value z_30826, Value o_30827) { Globals& G = *now_; 
const Value t55918 = listOf(({ const Value t55917[] = {K2_30824, z_30826, Value(46.0)}; call(G.span3_3681, undefined, t55917, uint32_t(3)); })); Value x02_30828 = element(t55918, 0.0); Value x12_30829 = element(t55918, 1.0); Value a2_30830 = ({ const Value t55919 = Q6_30825; ({ const Value t55920[] = {z_30826}; invoke(t55919, NM(60), SITE(34889), t55920, uint32_t(1)); }); }); Value b_30831 = ({ const Value t55921 = Q6_30825; ({ const Value t55922[] = {z_30826}; invoke(t55921, NM(129), SITE(34890), t55922, uint32_t(1)); }); }); double i0_30832 = std::floor((Jmax(num(x02_30828), num(a2_30830)) / num(get(o_30827, NM(1726), SITE(34891))))); double i1_30833 = std::ceil((Jmin(num(x12_30829), num(b_30831)) / num(get(o_30827, NM(1726), SITE(34892)))));
{ Box* i_30834 = box(Value(i0_30832));
for (bool t55923 = false;; t55923 = true) { if (t55923) { i_30834 = box(i_30834->v); (i_30834->v = Value((num(i_30834->v) + 1.0)));
 } if (!less(i_30834->v, Value(i1_30833), 2)) break;
{

if (({ Value t55925 = f3418(0.0, Q6_30825, z_30826, i_30834); less(t55925, ({ const Value t55924 = get(o_30827, NM(87), SITE(34893)); !t55924.none() ? t55924 : Value(0.85); }), 1); })) {
continue;
}
double X_30837 = ({ Value t55927 = ({ Value t55926 = add(i_30834->v, Value(0.5)); add(t55926, Value((0.3 * (num(f3418(1.0, Q6_30825, z_30826, i_30834)) - 0.5)))); }); (num(t55927) * num(get(o_30827, NM(1726), SITE(34894)))); }); Value D11_30838 = ({ Obj* t55928 = object(1); copyInto(t55928, f3413(Q6_30825, z_30826, (({ double t55929 = f3419(num(i_30834->v), Q6_30825, z_30826, o_30827); (t55929 == f3419((num(i_30834->v) - 1.0), Q6_30825, z_30826, o_30827)); }) ? (f3419(num(i_30834->v), Q6_30825, z_30826, o_30827) + 1.0) : f3419(num(i_30834->v), Q6_30825, z_30826, o_30827)), o_30827)); Value{t55928}; });
if ((({ double t55930 = (X_30837 - (num(get(D11_30838, NM(4), SITE(34895))) / 2.0)); less(Value(t55930), add(a2_30830, Value(3.0)), 0); }) || ({ double t55931 = (X_30837 + (num(get(D11_30838, NM(4), SITE(34896))) / 2.0)); (t55931 > (num(b_30831) - 3.0)); }))) {
continue;
}
Value most2_30839 = ({ const Value t55932 = Q6_30825; ({ const Value t55933[] = {Value(X_30837), z_30826}; invoke(t55932, NM(1306), SITE(34897), t55933, uint32_t(2)); }); });
if (less(get(D11_30838, NM(140), SITE(34898)), most2_30839, 1)) {
{
if (less(most2_30839, Value(7.0), 0)) {
continue;
}
(void)({ const double t55934 = Jmax(6.0, (std::floor((num(most2_30839) / 12.0)) * 12.0)); set(D11_30838, NM(140), Value(t55934), SITE(34899)); t55934; });
}
}
(void)({ Value t55939 = ({ Value t55938 = ({ const Value t55935 = Q6_30825; ({ const Value t55936[] = {Value(X_30837)}; invoke(t55935, NM(640), SITE(34900), t55936, uint32_t(1)); }); }); add(t55938, ({ const Value t55937 = get(o_30827, NM(882), SITE(34901)); truthy(t55937) ? t55937 : Value(0.0); })); }); f3415(K2_30824, Q6_30825, D11_30838, Value(X_30837), z_30826, t55939, ((equal(get(o_30827, NM(83), SITE(34902)), TX(2295)) && less(f3418(8.0, Q6_30825, z_30826, i_30834), Value(0.5), 0)) ? made(SHAPE(550), {Value(true)}) : Value(object()))); });
if (({ Value t55940 = get(o_30827, NM(397), SITE(34903)); !equal(t55940, ({ 0.0; undefined; })); })) {
(void)f3420(K2_30824, Q6_30825, D11_30838, X_30837, z_30826, o_30827);
}
if (truthy(({ const Value t55943 = ({ const Value t55942 = get(o_30827, NM(1178), SITE(34904)); !truthy(t55942) ? t55942 : Value(({ Value t55941 = f3418(5.0, Q6_30825, z_30826, i_30834); less(t55941, get(o_30827, NM(1178), SITE(34905)), 0); })); }); !truthy(t55943) ? t55943 : Value(less(get(D11_30838, NM(140), SITE(34906)), Value(40.0), 1)); }))) {
(void)({ double t55949 = (X_30837 + (({ double t55944 = (num(f3418(6.0, Q6_30825, z_30826, i_30834)) - 0.5); (t55944 * num(get(D11_30838, NM(4), SITE(34907)))); }) * 0.8)); Value t55950 = ({ const Value t55945 = Q6_30825; ({ const Value t55946[] = {Value(X_30837)}; invoke(t55945, NM(640), SITE(34908), t55946, uint32_t(1)); }); }); double t55951 = ({ double t55948 = (num(get(D11_30838, NM(140), SITE(34909))) - 4.0); Jmin(t55948, num(({ const Value t55947[] = {K2_30824, z_30826}; call(G.up2_3694, undefined, t55947, uint32_t(2)); }))); }); f3421(K2_30824, t55949, z_30826, t55950, t55951, f3418(7.0, Q6_30825, z_30826, i_30834)); });
}
}
} }
return undefined;
}
// welders 117484
Value f3511(Value K2_31328, Value Q6_31329, Value U2_31330, Value X_31331, Value i_31332) { Globals& G = *now_; 
if (truthy(get(K2_31328, NM(1720), SITE(35622)))) {
return ({ const Value t57094[] = {K2_31328, Q6_31329, TX(2327), G.welders_7803, X_31331, Value(55.0), i_31332, Value(18.0), Value(6.0)}; call(G.still6_3714, undefined, t57094, uint32_t(9)); });
}
const Value t57095 = K2_31328; needObject(t57095); Value time_31333 = get(t57095, NM(502), SITE(35623)); double m3_31334 = ({ Value t57096 = get(K2_31328, NM(116), SITE(35624)); (num(t57096) / num(add(Value(55.0), get(K2_31328, NM(587), SITE(35625))))); }); Value P15_31335 = ({ const Value t57097[] = {K2_31328, ({ const Value t57098 = K2_31328; ({ const Value t57099[] = {X_31331, Value(55.0)}; invoke(t57098, NM(592), SITE(35626), t57099, uint32_t(2)); }); }), ({ const Value t57100 = K2_31328; ({ const Value t57101[] = {add(({ const Value t57102 = Q6_31329; ({ const Value t57103[] = {X_31331}; invoke(t57102, NM(640), SITE(35627), t57103, uint32_t(1)); }); }), Value(0.3)), Value(55.0)}; invoke(t57100, NM(593), SITE(35628), t57101, uint32_t(2)); }); }), Value(m3_31334), ({ const Value t57104 = K2_31328; ({ const Value t57105[] = {get(K2_31328, NM(49), SITE(35629)), Value(0.7)}; invoke(t57104, NM(555), SITE(35630), t57105, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t57097, uint32_t(5)); });
for (Walk t57106(listed({Value((-1.0)), Value(1.0)})); t57106.next();) { Value s2_31338 = t57106.now();
{
double a2_31339 = (1.1 + (0.4 * std::sin(num(add(add(Value((num(time_31333) * 0.8)), i_31332), s2_31338))))); double b_31340 = ((-0.6) + (0.5 * std::sin(num(add(Value(({ double t57107 = (num(time_31333) * 1.3); (t57107 + (num(i_31332) * 2.0)); })), s2_31338))))); Value p_31341 = listed({Value(({ double t57108 = (num(s2_31338) * 4.0); (t57108 - ((num(s2_31338) * std::cos(a2_31339)) * 2.2)); })), Value((1.4 + (std::sin(a2_31339) * 2.2)))}); Value q2_31342 = listed({Value(({ Value t57109 = element(p_31341, 0.0); (num(t57109) - ((num(s2_31338) * std::cos(b_31340)) * 1.9)); })), Value((num(add(element(p_31341, 1.0), Value((std::sin(b_31340) * 1.9)))) - 0.8))});
(void)({ const Value t57110 = P15_31335; ({ const Value t57111[] = {Value(((num(s2_31338) * 4.0) - 0.7)), Value(0.0), Value(1.4), Value(1.2), f3512(listed({Value(92.0), Value(98.0), Value(104.0)}), K2_31328, U2_31330)}; invoke(t57110, NM(476), SITE(35631), t57111, uint32_t(5)); }); });
(void)({ const Value t57112 = P15_31335; ({ const Value t57113[] = {listed({listed({listed({Value((num(s2_31338) * 4.0)), Value(1.3)}), p_31341, q2_31342})}), f3512(listed({Value(226.0), Value(150.0), Value(60.0)}), K2_31328, U2_31330), Value(Jmax(2.0, (0.42 * m3_31334)))}; invoke(t57112, NM(210), SITE(35632), t57113, uint32_t(3)); }); });
(void)({ const Value t57114 = P15_31335; ({ const Value t57115[] = {element(p_31341, 0.0), element(p_31341, 1.0), Value(0.32), f3512(listed({Value(70.0), Value(74.0), Value(80.0)}), K2_31328, U2_31330), Value(true)}; invoke(t57114, NM(349), SITE(35633), t57115, uint32_t(5)); }); });
if ((std::sin(num(add(Value(({ double t57116 = (num(time_31333) * 2.1); (t57116 + (num(i_31332) * 3.0)); })), s2_31338))) > 0.5)) {
{
(void)({ const Value t57117[] = {K2_31328, ({ const Value t57118 = P15_31335; ({ const Value t57119[] = {element(q2_31342, 0.0)}; invoke(t57118, NM(477), SITE(35634), t57119, uint32_t(1)); }); }), ({ const Value t57120 = P15_31335; ({ const Value t57121[] = {element(q2_31342, 1.0)}; invoke(t57120, NM(560), SITE(35635), t57121, uint32_t(1)); }); }), Value((2.6 * m3_31334)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.5 + (0.5 * num(({ const Value t57122[] = {Value(std::floor((num(time_31333) * 24.0))), i_31332}; call(G.hash_268, undefined, t57122, uint32_t(2)); })))))}; call(G.glow3_3175, undefined, t57117, uint32_t(6)); });
(void)({ const Value t57123 = TX(200); set(get(K2_31328, NM(186), SITE(35636)), NM(27), t57123, SITE(35637)); t57123; });
(void)({ const Value t57124 = get(K2_31328, NM(186), SITE(35638)); ({ const Value t57125[] = {Value((num(({ const Value t57126 = P15_31335; ({ const Value t57127[] = {element(q2_31342, 0.0)}; invoke(t57126, NM(477), SITE(35639), t57127, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t57128 = P15_31335; ({ const Value t57129[] = {element(q2_31342, 1.0)}; invoke(t57128, NM(560), SITE(35640), t57129, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t57124, NM(46), SITE(35641), t57125, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t57130 = P15_31335; ({ const Value t57131[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.9), f3512(listed({Value(128.0), Value(132.0), Value(136.0)}), K2_31328, U2_31330)}; invoke(t57130, NM(476), SITE(35642), t57131, uint32_t(5)); }); });
(void)({ const Value t57132 = P15_31335; ({ const Value t57133[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-1.5)), Value(2.1)}), listed({Value(1.4), Value(2.1)}), listed({Value(2.0), Value(0.9)})}), f3512(listed({Value(176.0), Value(184.0), Value(190.0)}), K2_31328, U2_31330)}; invoke(t57132, NM(562), SITE(35643), t57133, uint32_t(2)); }); });
return undefined;
}
Value w3511(const Call& c) { (void)c;  return Value(f3511(c[0], c[1], c[2], c[3], c[4])); }
// r4 117915
Value f3544(double n3_31630, Value Q6_31616, Value z_31617, Box* i_31623) { Globals& G = *now_; 
return ({ const Value t57923[] = {get(Q6_31616, NM(492), SITE(36068)), Value((7650.0 + n3_31630)), z_31617, i_31623->v}; call(G.hash_268, undefined, t57923, uint32_t(4)); });
}
// G22 118061
Value f3558(Value X_31740, Value world_31726) { 
return ({ const Value t58204 = world_31726; ({ const Value t58205[] = {X_31740}; invoke(t58204, NM(42), SITE(36253), t58205, uint32_t(1)); }); });
}
// shell3 118219
Value f3571(Value K2_31821, Value Q6_31822, Value pass2_31823) { Globals& G = *now_; 
const Value t58431 = Q6_31822; needObject(t58431); Value d_31824 = get(t58431, NM(550), SITE(36408)); const Value t58432 = K2_31821; needObject(t58432); Value c2_31825 = get(t58432, NM(186), SITE(36409)); Value css12_31826 = get(t58432, NM(555), SITE(36410)); Value mixc18_31827 = get(t58432, NM(556), SITE(36411)); Value L5_31828 = get(t58432, NM(207), SITE(36412)); Value f3_31829 = get(t58432, NM(116), SITE(36413)); Value dz_31830 = get(t58432, NM(587), SITE(36414)); Value G22_31831 = ({ const Value t58433 = Q6_31822; ({ const Value t58434[] = {get(d_31824, NM(331), SITE(36415))}; invoke(t58433, NM(640), SITE(36416), t58434, uint32_t(1)); }); }); double Zc_31832 = (-num(dz_31830)); Value day17_31833 = get(L5_31828, NM(576), SITE(36417)); Value lines7_31834 = listed({construct(global(NM(679), SITE(36418)), nullptr, uint32_t(0)), construct(global(NM(679), SITE(36419)), nullptr, uint32_t(0))}); Value P15_31835 = ({ const Value t58435[] = {({ const Value t58437 = ({ Obj* t58436 = object(1); copyInto(t58436, Value(object())); Value{t58436}; }); !truthy(t58437) ? t58437 : get(K2_31821, NM(500), SITE(36420)); }), add(TX(295), Value(Jround(num(get(d_31824, NM(103), SITE(36421)))))), Value(function(w3572, "", 0, {d_31824}, 2))}; call(G.remember_3687, undefined, t58435, uint32_t(3)); });
double out10_31836 = Jmax(0.0, ({ double t58440 = ({ double t58439 = ({ Value t58438 = get(K2_31821, NM(103), SITE(36422)); (num(t58438) - num(get(d_31824, NM(331), SITE(36423)))); }); Jhypot(t58439, (Zc_31832 - num(get(d_31824, NM(1745), SITE(36424))))); }); (t58440 - num(get(d_31824, NM(329), SITE(36425)))); })); double near15_31840 = (6.0 - num(dz_31830));
if ((equal(pass2_31823, TX(272)) && less(get(L5_31828, NM(65), SITE(36426)), Value(0.02), 1))) {
{
Value x_31859 = ({ const Value t58441 = K2_31821; ({ const Value t58442[] = {get(d_31824, NM(331), SITE(36427)), get(d_31824, NM(1745), SITE(36428))}; invoke(t58441, NM(592), SITE(36429), t58442, uint32_t(2)); }); }); Value y_31860 = ({ const Value t58443 = K2_31821; ({ const Value t58444[] = {G22_31831, get(d_31824, NM(1745), SITE(36430))}; invoke(t58443, NM(593), SITE(36431), t58444, uint32_t(2)); }); }); double R6_31861 = ({ double t58446 = (num(get(d_31824, NM(329), SITE(36432))) * num(f3_31829)); (t58446 / num(({ Value t58445 = add(get(d_31824, NM(1745), SITE(36433)), dz_31830); add(t58445, Value((num(get(d_31824, NM(329), SITE(36434))) * 0.4))); }))); });
(void)({ const Value t58447[] = {K2_31821, x_31859, y_31860, Value((R6_31861 * 1.25)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(({ double t58449 = (0.3 * num(get(L5_31828, NM(65), SITE(36435)))); (t58449 * num(({ const Value t58448[] = {Value(out10_31836), Value(0.0), Value(260.0)}; call(G.ease_267, undefined, t58448, uint32_t(3)); }))); }))}; call(G.glow3_3175, undefined, t58447, uint32_t(6)); });
}
}

{ double i_31863 = 0.0;
for (; ({ double t58451 = i_31863; (t58451 < G.NU_3721); }); (i_31863 = (i_31863 + 1.0))) {
{ double j_31864 = 0.0;
for (; ({ double t58453 = j_31864; (t58453 < G.NV2_3722); }); (j_31864 = (j_31864 + 1.0))) {
{
Value a2_31865 = ({ Value t58454 = element(P15_31835, i_31863); element(t58454, j_31864); }); Value b_31866 = ({ Value t58455 = element(P15_31835, (i_31863 + 1.0)); element(t58455, j_31864); }); Value e_31867 = ({ Value t58456 = element(P15_31835, (i_31863 + 1.0)); element(t58456, (j_31864 + 1.0)); }); Value g_31868 = ({ Value t58457 = element(P15_31835, i_31863); element(t58457, (j_31864 + 1.0)); }); Value mid6_31869 = listed({Value((num(({ Value t58458 = element(a2_31865, 0.0); add(t58458, element(e_31867, 0.0)); })) / 2.0)), Value((num(({ Value t58459 = element(a2_31865, 1.0); add(t58459, element(e_31867, 1.0)); })) / 2.0)), Value((num(({ Value t58460 = element(a2_31865, 2.0); add(t58460, element(e_31867, 2.0)); })) / 2.0)), Value((num(({ Value t58461 = element(a2_31865, 3.0); add(t58461, element(e_31867, 3.0)); })) / 2.0)), Value((num(({ Value t58462 = element(a2_31865, 4.0); add(t58462, element(e_31867, 4.0)); })) / 2.0)), Value((num(({ Value t58463 = element(a2_31865, 5.0); add(t58463, element(e_31867, 5.0)); })) / 2.0))});
if ((f3578(mid6_31869, pass2_31823, K2_31821, Zc_31832, G22_31831) && ({ double t58467 = ({ Value t58464 = element(a2_31865, 1.0); Value t58465 = element(b_31866, 1.0); Value t58466 = element(e_31867, 1.0); Jmin(Jmin(Jmin(num(t58464), num(t58465)), num(t58466)), num(element(g_31868, 1.0))); }); (t58467 > (12.0 - num(dz_31830))); }))) {
{
Value r4_31870 = ({ const Value t58468[] = {get(d_31824, NM(492), SITE(36436)), Value(i_31863), Value(j_31864)}; call(G.hash_268, undefined, t58468, uint32_t(3)); }); Value far8_31871 = ({ const Value t58469[] = {Value(({ Value t58470 = element(a2_31865, 1.0); Jmin(num(t58470), num(element(b_31866, 1.0))); })), Value(12.0), Value(60.0)}; call(G.ease_267, undefined, t58469, uint32_t(3)); }); double al_31872 = (equal(pass2_31823, TX(272)) ? ({ double t58474 = ({ double t58473 = ({ double t58472 = (0.05 + (0.07 * num(r4_31870))); (t58472 * Jpow((1.0 - ({ double t58471 = j_31864; (t58471 / G.NV2_3722); })), 1.2)); }); (t58473 * (0.35 + (0.65 * num(day17_31833)))); }); (t58474 + ((0.03 * num(get(L5_31828, NM(65), SITE(36437)))) * num(r4_31870))); }) : ({ double t58476 = ({ double t58475 = (0.045 + (0.1 * Jpow(num(r4_31870), 2.0))); (t58475 * (0.5 + (0.5 * num(day17_31833)))); }); (t58476 + ((0.05 * num(get(L5_31828, NM(65), SITE(36438)))) * num(r4_31870))); }));
double x02_31873 = ({ Value t58477 = f3574(a2_31865, K2_31821); Value t58478 = f3574(b_31866, K2_31821); Value t58479 = f3574(e_31867, K2_31821); Jmin(Jmin(Jmin(num(t58477), num(t58478)), num(t58479)), num(f3574(g_31868, K2_31821))); }); double x12_31874 = ({ Value t58480 = f3574(a2_31865, K2_31821); Value t58481 = f3574(b_31866, K2_31821); Value t58482 = f3574(e_31867, K2_31821); Jmax(Jmax(Jmax(num(t58480), num(t58481)), num(t58482)), num(f3574(g_31868, K2_31821))); });
if ((less(Value(x12_31874), get(get(K2_31821, NM(476), SITE(36439)), NM(7), SITE(36440)), 1) && less(Value(x02_31873), get(K2_31821, NM(595), SITE(36441)), 0))) {
{
(void)({ const Value t58483 = c2_31825; invoke(t58483, NM(119), SITE(36442), nullptr, uint32_t(0)); });
(void)({ const Value t58484 = c2_31825; ({ const Value t58485[] = {f3574(a2_31865, K2_31821), f3575(a2_31865, K2_31821, G22_31831)}; invoke(t58484, NM(326), SITE(36443), t58485, uint32_t(2)); }); });
(void)({ const Value t58486 = c2_31825; ({ const Value t58487[] = {f3574(b_31866, K2_31821), f3575(b_31866, K2_31821, G22_31831)}; invoke(t58486, NM(276), SITE(36444), t58487, uint32_t(2)); }); });
(void)({ const Value t58488 = c2_31825; ({ const Value t58489[] = {f3574(e_31867, K2_31821), f3575(e_31867, K2_31821, G22_31831)}; invoke(t58488, NM(276), SITE(36445), t58489, uint32_t(2)); }); });
(void)({ const Value t58490 = c2_31825; ({ const Value t58491[] = {f3574(g_31868, K2_31821), f3575(g_31868, K2_31821, G22_31831)}; invoke(t58490, NM(276), SITE(36446), t58491, uint32_t(2)); }); });
(void)({ const Value t58492 = c2_31825; invoke(t58492, NM(277), SITE(36447), nullptr, uint32_t(0)); });
double sun_31875 = ((equal(pass2_31823, TX(132)) && less(get(L5_31828, NM(585), SITE(36452)), Value(0.1), 1)) ? ({ Value t58499 = ({ const Value t58493[] = {Value(((({ double t58498 = ({ double t58497 = ({ double t58495 = ({ Value t58494 = get(L5_31828, NM(271), SITE(36448)); (num(t58494) * num(element(mid6_31869, 3.0))); }); (t58495 * num(get(d_31824, NM(329), SITE(36449)))); }); (t58497 + ({ double t58496 = (0.3 * num(element(mid6_31869, 5.0))); (t58496 * num(get(d_31824, NM(227), SITE(36450)))); })); }); (t58498 + (0.35 * std::sin((i_31863 * 2.3)))); }) - 0.72) * 3.0))}; call(G.clamp4_264, undefined, t58493, uint32_t(1)); }); (num(t58499) * num(get(L5_31828, NM(585), SITE(36451)))); }) : 0.0);
(void)({ const Value t58503 = ({ const Value t58500[] = {((sun_31875 > 0.02) ? ({ const Value t58501[] = {listed({Value(150.0), Value(190.0), Value(230.0)}), G.WHITE20_3678, Value(sun_31875)}; call(mixc18_31827, undefined, t58501, uint32_t(3)); }) : (equal(pass2_31823, TX(272)) ? listed({Value(128.0), Value(166.0), Value(214.0)}) : ({ const Value t58502[] = {listed({Value(160.0), Value(192.0), Value(224.0)}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.6 * num(get(L5_31828, NM(65), SITE(36453)))))}; call(mixc18_31827, undefined, t58502, uint32_t(3)); }))), Value(((al_31872 + (0.4 * sun_31875)) * num(far8_31871)))}; call(css12_31826, undefined, t58500, uint32_t(2)); }); set(c2_31825, NM(27), t58503, SITE(36454)); t58503; });
(void)({ const Value t58504 = c2_31825; invoke(t58504, NM(204), SITE(36455), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t58505(listed({listed({a2_31865, g_31868, Value(1.0)}), listed({a2_31865, b_31866, Value(0.0)})})); t58505.next();) { const Value t58506 = listOf(t58505.now()); Value p_31876 = element(t58506, 0.0); Value q2_31877 = element(t58506, 1.0); Value up__31878 = element(t58506, 2.0);
{
Value m3_31879 = ({ const Value t58507 = p_31876; ({ const Value t58508[] = {Value(function(w3579, "", 2, {q2_31877}, 2))}; invoke(t58507, NM(16), SITE(36456), t58508, uint32_t(1)); }); });
if (!f3578(m3_31879, pass2_31823, K2_31821, Zc_31832, G22_31831)) {
continue;
}
Value l_31880 = f3576(p_31876, q2_31877, near15_31840);
if (!truthy(l_31880)) {
continue;
}
Value z_31881 = add(Value(Jmax(near15_31840, (num(({ Value t58509 = element(element(l_31880, 0.0), 1.0); add(t58509, element(element(l_31880, 1.0), 1.0)); })) / 2.0))), dz_31830); Value x02_31882 = f3574(element(l_31880, 0.0), K2_31821); Value x12_31883 = f3574(element(l_31880, 1.0), K2_31821);
if (((Jmax(num(x02_31882), num(x12_31883)) < (num(get(get(K2_31821, NM(476), SITE(36457)), NM(7), SITE(36458))) - 20.0)) || less(Value(Jmin(num(x02_31882), num(x12_31883))), add(get(K2_31821, NM(595), SITE(36459)), Value(20.0)), 1))) {
continue;
}
Value w_31884 = ({ const Value t58510[] = {Value((((truthy(({ const Value t58511 = up__31878; !truthy(t58511) ? t58511 : Value(!truthy(Jmod(i_31863, 4.0))); })) ? 2.4 : ((j_31864 == 0.0) ? 3.0 : 1.1)) * num(f3_31829)) / num(z_31881))), Value(0.7), Value(9.0)}; call(G.clamp4_264, undefined, t58510, uint32_t(3)); }); double k_31885 = Jround((num(w_31884) * 2.0)); Value S44_31886 = element(lines7_31834, (truthy(({ const Value t58512 = up__31878; !truthy(t58512) ? t58512 : Value(!truthy(Jmod(i_31863, 4.0))); })) ? 1.0 : 0.0));
Value t_31887 = ({ const Value t58513 = S44_31886; ({ const Value t58514[] = {Value(k_31885)}; invoke(t58513, NM(75), SITE(36460), t58514, uint32_t(1)); }); });
if (!truthy(t_31887)) {
(void)({ const Value t58515 = S44_31886; ({ const Value t58516[] = {Value(k_31885), (t_31887 = Value(array()))}; invoke(t58515, NM(76), SITE(36461), t58516, uint32_t(2)); }); });
}
(void)({ const Value t58517 = t_31887; ({ const Value t58518[] = {x02_31882, f3575(element(l_31880, 0.0), K2_31821, G22_31831), x12_31883, f3575(element(l_31880, 1.0), K2_31821, G22_31831)}; invoke(t58517, NM(2), SITE(36462), t58518, uint32_t(4)); }); });
}
}
}
} }
} }
for (Walk t58519(({ const Value t58521 = lines7_31834; invoke(t58521, NM(71), SITE(36463), nullptr, uint32_t(0)); })); t58519.next();) { const Value t58520 = listOf(t58519.now()); Value n3_31890 = element(t58520, 0.0); Value S44_31891 = element(t58520, 1.0);
for (Walk t58522(S44_31891); t58522.next();) { const Value t58523 = listOf(t58522.now()); Value k_31892 = element(t58523, 0.0); Value l_31893 = element(t58523, 1.0);
{
(void)({ const Value t58524 = c2_31825; invoke(t58524, NM(119), SITE(36464), nullptr, uint32_t(0)); });
{ double i_31895 = 0.0;
for (; ({ double t58526 = i_31895; less(Value(t58526), lengthOf(l_31893, SITE(36465)), 0); }); (void)(i_31895 = (i_31895 + 4.0))) {
{
(void)({ const Value t58527 = c2_31825; ({ const Value t58528[] = {element(l_31893, i_31895), element(l_31893, (i_31895 + 1.0))}; invoke(t58527, NM(326), SITE(36466), t58528, uint32_t(2)); }); });
(void)({ const Value t58529 = c2_31825; ({ const Value t58530[] = {element(l_31893, (i_31895 + 2.0)), element(l_31893, (i_31895 + 3.0))}; invoke(t58529, NM(276), SITE(36467), t58530, uint32_t(2)); }); });
}
} }
Value col_31894 = ({ const Value t58531[] = {({ const Value t58532 = L5_31828; ({ const Value t58533[] = {listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t58532, NM(193), SITE(36468), t58533, uint32_t(1)); }); }), get(L5_31828, NM(104), SITE(36469)), Value((equal(pass2_31823, TX(272)) ? 0.3 : 0.12))}; call(mixc18_31827, undefined, t58531, uint32_t(3)); });
(void)({ const Value t58534 = TX(225); set(c2_31825, NM(325), t58534, SITE(36470)); t58534; });
(void)({ const Value t58537 = ({ const Value t58535[] = {col_31894, Value(({ double t58536 = (equal(pass2_31823, TX(272)) ? 0.5 : 0.85); (t58536 * (truthy(n3_31890) ? 1.0 : 0.8)); }))}; call(css12_31826, undefined, t58535, uint32_t(2)); }); set(c2_31825, NM(289), t58537, SITE(36471)); t58537; });
(void)({ const double t58538 = (num(k_31892) / 2.0); set(c2_31825, NM(290), Value(t58538), SITE(36472)); t58538; });
(void)({ const Value t58539 = c2_31825; invoke(t58539, NM(291), SITE(36473), nullptr, uint32_t(0)); });
if (truthy(({ const Value t58541 = ({ const Value t58540 = n3_31890; !truthy(t58540) ? t58540 : Value(less(get(L5_31828, NM(65), SITE(36474)), Value(0.05), 1)); }); !truthy(t58541) ? t58541 : Value(!equal(pass2_31823, TX(1125))); }))) {
{
(void)({ const Value t58543 = ({ const Value t58542[] = {listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.3 * num(get(L5_31828, NM(65), SITE(36475)))))}; call(css12_31826, undefined, t58542, uint32_t(2)); }); set(c2_31825, NM(289), t58543, SITE(36476)); t58543; });
(void)({ const double t58544 = Jmax(0.7, (num(k_31892) / 6.0)); set(c2_31825, NM(290), Value(t58544), SITE(36477)); t58544; });
(void)({ const Value t58545 = c2_31825; invoke(t58545, NM(291), SITE(36478), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t58546 = TX(241); set(c2_31825, NM(325), t58546, SITE(36479)); t58546; });
}
}
}
return undefined;
}
// fb2 118625
double f3626(double k_32126, double x_32127, double y_32128, Value sd_32119) { Globals& G = *now_; 
double v_32129 = 0.0; double a2_32130 = 0.55;
{ double o_32131 = 0.0;
for (; (o_32131 < 4.0); (o_32131 = (o_32131 + 1.0))) {
{
double q3_32132 = Jpow(2.0, o_32131); double u_32133 = ((std::cos(x_32127) * 2.1) * q3_32132); double z_32134 = ((std::sin(x_32127) * 2.1) * q3_32132);
(void)(v_32129 = ({ double t59012 = v_32129; (t59012 + (({ double t59011 = a2_32130; (t59011 * num(({ Value t59010 = ({ const Value t59008[] = {sd_32119, Value((k_32126 + o_32131)), Value(((u_32133 * 1.7) + ((y_32128 * 2.3) * q3_32132)))}; call(G.noise_269, undefined, t59008, uint32_t(3)); }); add(t59010, ({ const Value t59009[] = {sd_32119, Value(((k_32126 + o_32131) + 9.0)), Value((((z_32134 * 1.9) - ((y_32128 * 1.7) * q3_32132)) + 40.0))}; call(G.noise_269, undefined, t59009, uint32_t(3)); })); }))); }) * 0.7)); }));
(void)(a2_32130 = (a2_32130 * 0.5));
}
} }
return v_32129;
}
// squeeze2 118673
double f3628(double az_32165, double k_32166, double view10_32160) { Globals& G = *now_; if (missing(k_32166)) k_32166 = 0.3; 
double d_32167 = (az_32165 - view10_32160);
(void)(d_32167 = ({ double t59060 = d_32167; (t59060 - ({ double t59059 = G.TAU50_3726; (t59059 * Jround(({ double t59058 = d_32167; (t59058 / G.TAU50_3726); }))); })); }));
return (view10_32160 + (d_32167 * k_32166));
}
// function 119354
Value w3655(const Call& c) { (void)c;   const Value K2_32457 = c.fn->held_()[0]; const Value w_32466 = c.fn->held_()[1];   
return f3667(K2_32457, w_32466);
}
// function 119566
Value w3679(const Call& c) { Globals& G = *now_; (void)c;   const Value w_32620 = c.fn->held_()[0]; const Value time_32625 = c.fn->held_()[1]; const Value q2_32621 = c.fn->held_()[2]; const Value S44_32622 = c.fn->held_()[3]; const Value i_32623 = c.fn->held_()[4]; const Value k_32624 = c.fn->held_()[5];  Value c2_32626 = c[0]; 
return ({ Value t60034 = ({ const Value t60032[] = {c2_32626, w_32620, Value((std::floor((num(time_32625) * 10.0)) / 10.0))}; call(G.FAKE_3777, undefined, t60032, uint32_t(3)); }); Value t60035 = element(get(S44_32622, NM(124), SITE(37386)), i_32623); f3640(t60034, q2_32621, S44_32622, i_32623, k_32624, Value(0.0), Value(0.0), Value(0.0), 20.0, t60035, (truthy(get(q2_32621, NM(271), SITE(37388))) ? ({ const Value t60033[] = {element(get(S44_32622, NM(124), SITE(37387)), i_32623)}; call(G.tone_3758, undefined, t60033, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}))); });
}
// curio 120417
Value f3690(Value K2_32703, Value B14_32704, Value P15_32705, Value r4_32706) { 
double kind3_32707 = std::floor((num(({ const Value t60247[] = {Value(33.0)}; call(r4_32706, undefined, t60247, uint32_t(1)); })) * 4.0)); const Value t60248 = K2_32703; needObject(t60248); Value c2_32708 = get(t60248, NM(186), SITE(37515)); Value time_32709 = get(t60248, NM(502), SITE(37516)); Value m3_32710 = get(B14_32704, NM(302), SITE(37517)); Value steel_32711 = ({ const Value t60249[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P15_32705, undefined, t60249, uint32_t(1)); });
if ((kind3_32707 == 0.0)) {
{
double a2_32712 = (0.42 * std::sin((num(time_32709) * 0.62)));
(void)({ const Value t60250 = B14_32704; ({ const Value t60251[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-23.6)), Value(5.2)}), listed({Value((-22.8)), Value(0.0)})}), listed({listed({Value((-18.8)), Value(0.0)}), listed({Value((-18.0)), Value(5.2)}), listed({Value((-17.2)), Value(0.0)})}), listed({listed({Value((-23.6)), Value(5.2)}), listed({Value((-18.0)), Value(5.2)})})}), Value(Jmax(1.6, (0.1 * num(m3_32710)))), Value(1.0), steel_32711}; invoke(t60250, NM(210), SITE(37518), t60251, uint32_t(4)); }); });
for (Walk t60252(listed({listed({Value((-22.2)), Value(1.0), listed({Value(206.0), Value(84.0), Value(62.0)})}), listed({Value((-20.8)), Value(0.5), listed({Value(214.0), Value(170.0), Value(72.0)})}), listed({Value((-19.4)), Value((-0.7)), listed({Value(84.0), Value(138.0), Value(160.0)})})})); t60252.next();) { const Value t60253 = listOf(t60252.now()); Value x_32713 = element(t60253, 0.0); Value k_32714 = element(t60253, 1.0); Value q2_32715 = element(t60253, 2.0);
{
Value X_32716 = add(x_32713, Value((4.5 * std::sin((a2_32712 * num(k_32714)))))); double Y_32717 = (5.2 - (4.5 * std::cos((a2_32712 * num(k_32714)))));
(void)({ const Value t60254 = B14_32704; ({ const Value t60255[] = {listed({listed({listed({Value((num(x_32713) - 0.2)), Value(5.2)}), listed({Value((num(X_32716) - 0.2)), Value(Y_32717)})}), listed({listed({add(x_32713, Value(0.2)), Value(5.2)}), listed({add(X_32716, Value(0.2)), Value(Y_32717)})})}), Value(1.0), Value(0.8)}; invoke(t60254, NM(210), SITE(37519), t60255, uint32_t(3)); }); });
(void)({ const Value t60256 = B14_32704; ({ const Value t60257[] = {listed({listed({Value((num(X_32716) - 0.3)), Value((Y_32717 + 0.34))}), listed({Value((num(X_32716) - 0.26)), Value((Y_32717 - 0.06))}), listed({add(X_32716, Value(0.26)), Value((Y_32717 - 0.06))}), listed({add(X_32716, Value(0.3)), Value((Y_32717 + 0.34))}), listed({add(X_32716, Value(0.2)), Value((Y_32717 + 0.06))}), listed({Value((num(X_32716) - 0.2)), Value((Y_32717 + 0.06))})}), ({ const Value t60258[] = {q2_32715}; call(P15_32705, undefined, t60258, uint32_t(1)); })}; invoke(t60256, NM(581), SITE(37520), t60257, uint32_t(2)); }); });
}
}
}
} else {
if ((kind3_32707 == 1.0)) {
{
(void)({ const Value t60259 = B14_32704; ({ const Value t60260[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.6)), Value(0.5)}), listed({Value((-17.8)), Value(0.5)}), listed({Value((-17.4)), Value(0.0)})}), ({ const Value t60261[] = {listed({Value(112.0), Value(110.0), Value(106.0)})}; call(P15_32705, undefined, t60261, uint32_t(1)); })}; invoke(t60259, NM(581), SITE(37521), t60260, uint32_t(2)); }); });
(void)({ const Value t60262 = B14_32704; ({ const Value t60263[] = {listed({listed({listed({Value((-22.2)), Value(2.0)}), listed({Value((-23.4)), Value(0.5)})}), listed({listed({Value((-19.2)), Value(2.0)}), listed({Value((-18.0)), Value(0.5)})}), listed({listed({Value((-21.2)), Value(1.6)}), listed({Value((-21.6)), Value(0.5)})}), listed({listed({Value((-20.2)), Value(1.6)}), listed({Value((-19.8)), Value(0.5)})})}), Value(Jmax(1.4, (0.07 * num(m3_32710)))), Value(1.0), steel_32711}; invoke(t60262, NM(210), SITE(37522), t60263, uint32_t(4)); }); });
(void)({ const Value t60264 = B14_32704; ({ const Value t60265[] = {listed({listed({Value((-22.4)), Value(1.5)}), listed({Value((-22.4)), Value(2.7)}), listed({Value((-19.0)), Value(2.7)}), listed({Value((-19.0)), Value(1.5)}), listed({Value((-19.5)), Value(1.3)}), listed({Value((-21.9)), Value(1.3)})}), ({ const Value t60266[] = {listed({Value(204.0), Value(158.0), Value(74.0)})}; call(P15_32705, undefined, t60266, uint32_t(1)); })}; invoke(t60264, NM(581), SITE(37523), t60265, uint32_t(2)); }); });
(void)({ const Value t60267 = B14_32704; ({ const Value t60268[] = {listed({listed({listed({Value((-21.6)), Value(1.36)}), listed({Value((-21.8)), Value(2.64)})}), listed({listed({Value((-20.6)), Value(1.34)}), listed({Value((-20.4)), Value(2.66)})}), listed({listed({Value((-19.8)), Value(1.36)}), listed({Value((-19.9)), Value(2.64)})}), listed({listed({Value((-22.3)), Value(2.1)}), listed({Value((-19.1)), Value(2.2)})})}), Value(0.8), Value(0.5)}; invoke(t60267, NM(210), SITE(37524), t60268, uint32_t(3)); }); });
(void)({ const Value t60269 = B14_32704; ({ const Value t60270[] = {listed({listed({Value((-21.2)), Value(1.3)}), listed({Value((-20.2)), Value(1.3)}), listed({Value((-19.9)), Value(0.8)}), listed({Value((-21.5)), Value(0.8)})}), ({ const Value t60271[] = {listed({Value(98.0), Value(100.0), Value(102.0)})}; call(P15_32705, undefined, t60271, uint32_t(1)); })}; invoke(t60269, NM(581), SITE(37525), t60270, uint32_t(2)); }); });
(void)({ const Value t60272 = B14_32704; ({ const Value t60273[] = {listed({listed({listed({Value((-24.6)), Value(0.8)}), listed({Value((-23.0)), Value(0.66)}), listed({Value((-21.0)), Value(0.8)}), listed({Value((-19.0)), Value(0.66)}), listed({Value((-17.0)), Value(0.8)})})}), Value(Jmax(1.0, (0.035 * num(m3_32710)))), Value(0.95), ({ const Value t60274[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(P15_32705, undefined, t60274, uint32_t(1)); })}; invoke(t60272, NM(210), SITE(37526), t60273, uint32_t(4)); }); });
for (Walk t60275(listed({Value((-24.6)), Value((-21.0)), Value((-17.0))})); t60275.next();) { Value x_32718 = t60275.now();
(void)({ const Value t60276 = B14_32704; ({ const Value t60277[] = {Value((num(x_32718) - 0.04)), Value(0.0), Value(0.08), Value(0.86), steel_32711}; invoke(t60276, NM(120), SITE(37527), t60277, uint32_t(5)); }); });
}
(void)({ const Value t60278 = B14_32704; ({ const Value t60279[] = {Value((-22.1)), Value(0.1), Value(2.8), Value(0.3), ({ const Value t60280[] = {listed({Value(54.0), Value(60.0), Value(64.0)})}; call(P15_32705, undefined, t60280, uint32_t(1)); })}; invoke(t60278, NM(120), SITE(37528), t60279, uint32_t(5)); }); });
}
} else {
if ((kind3_32707 == 2.0)) {
{
Value l_32719 = Value(array());
{ Box* q2_32720 = box(Value(0.0));
for (bool t60281 = false;; t60281 = true) { if (t60281) { q2_32720 = box(q2_32720->v); (q2_32720->v = Value((num(q2_32720->v) + 1.0)));
 } if (!less(q2_32720->v, Value(7.0), 0)) break;
(void)({ const Value t60282 = l_32719; ({ const Value t60283[] = {({ const Value t60284 = global(NM(122), SITE(37529)); ({ const Value t60285[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w3691, "", 2, {Value(reinterpret_cast<uint64_t>(q2_32720), 0)}, 2))}; invoke(t60284, NM(123), SITE(37530), t60285, uint32_t(2)); }); })}; invoke(t60282, NM(2), SITE(37531), t60283, uint32_t(1)); }); });
} }
(void)({ const Value t60286 = B14_32704; ({ const Value t60287[] = {l_32719, Value(0.8), Value(0.4)}; invoke(t60286, NM(210), SITE(37532), t60287, uint32_t(3)); }); });
for (Walk t60288(listed({listed({Value((-23.2)), Value(1.1), Value(1.0)}), listed({Value((-20.6)), Value(0.8), Value(1.9)}), listed({Value((-18.6)), Value(1.4), Value(0.7)})})); t60288.next();) { const Value t60289 = listOf(t60288.now()); Value x_32723 = element(t60289, 0.0); Value w_32724 = element(t60289, 1.0); Value h4_32725 = element(t60289, 2.0);
{
(void)({ const Value t60290 = B14_32704; ({ const Value t60291[] = {listed({listed({Value((num(x_32723) - (num(w_32724) * 0.5))), Value(0.0)}), listed({Value((num(x_32723) - (num(w_32724) * 0.46))), Value((num(h4_32725) * 0.55))}), listed({Value((num(x_32723) - (num(w_32724) * 0.1))), h4_32725}), listed({add(x_32723, Value((num(w_32724) * 0.3))), Value((num(h4_32725) * 0.86))}), listed({add(x_32723, Value((num(w_32724) * 0.52))), Value((num(h4_32725) * 0.3))}), listed({add(x_32723, Value((num(w_32724) * 0.5))), Value(0.0)})}), ({ const Value t60292[] = {listed({Value(112.0), Value(110.0), Value(108.0)})}; call(P15_32705, undefined, t60292, uint32_t(1)); })}; invoke(t60290, NM(581), SITE(37533), t60291, uint32_t(2)); }); });
(void)({ const Value t60293 = B14_32704; ({ const Value t60294[] = {listed({listed({listed({Value((num(x_32723) - (num(w_32724) * 0.1))), h4_32725}), listed({add(x_32723, Value((num(w_32724) * 0.04))), Value((num(h4_32725) * 0.5))}), listed({Value((num(x_32723) - (num(w_32724) * 0.06))), Value(0.0)})})}), Value(0.8), Value(0.4)}; invoke(t60293, NM(210), SITE(37534), t60294, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t60295 = B14_32704; ({ const Value t60296[] = {listed({listed({Value((-22.6)), Value(0.0)}), listed({Value((-22.4)), Value(0.3)}), listed({Value((-19.0)), Value(0.3)}), listed({Value((-18.8)), Value(0.0)})}), ({ const Value t60297[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(P15_32705, undefined, t60297, uint32_t(1)); })}; invoke(t60295, NM(581), SITE(37535), t60296, uint32_t(2)); }); });
(void)({ const Value t60298 = B14_32704; ({ const Value t60299[] = {listed({listed({Value((-21.4)), Value(0.3)}), listed({Value((-19.2)), Value(3.3)}), listed({Value((-20.7)), Value(0.3)})}), ({ const Value t60300[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(P15_32705, undefined, t60300, uint32_t(1)); })}; invoke(t60298, NM(581), SITE(37536), t60299, uint32_t(2)); }); });
(void)({ const Value t60301 = c2_32708; invoke(t60301, NM(119), SITE(37537), nullptr, uint32_t(0)); });
(void)({ const Value t60302 = c2_32708; ({ const Value t60303[] = {({ const Value t60304 = B14_32704; ({ const Value t60305[] = {Value((-18.9))}; invoke(t60304, NM(477), SITE(37538), t60305, uint32_t(1)); }); }), ({ const Value t60306 = B14_32704; ({ const Value t60307[] = {Value(3.8), Value((-18.9))}; invoke(t60306, NM(560), SITE(37539), t60307, uint32_t(2)); }); }), Value((0.62 * num(m3_32710))), Value(0.0), Value(7.0)}; invoke(t60302, NM(275), SITE(37540), t60303, uint32_t(5)); }); });
(void)({ const Value t60311 = ({ const Value t60308 = K2_32703; ({ const Value t60309[] = {({ const Value t60310[] = {listed({Value(74.0), Value(122.0), Value(160.0)})}; call(P15_32705, undefined, t60310, uint32_t(1)); })}; invoke(t60308, NM(555), SITE(37541), t60309, uint32_t(1)); }); }); set(c2_32708, NM(27), t60311, SITE(37542)); t60311; });
(void)({ const Value t60312 = c2_32708; invoke(t60312, NM(204), SITE(37543), nullptr, uint32_t(0)); });
(void)({ const Value t60315 = ({ const Value t60313 = K2_32703; ({ const Value t60314[] = {get(K2_32703, NM(49), SITE(37544)), Value(0.6)}; invoke(t60313, NM(555), SITE(37545), t60314, uint32_t(2)); }); }); set(c2_32708, NM(289), t60315, SITE(37546)); t60315; });
(void)({ const Value t60316 = c2_32708; invoke(t60316, NM(291), SITE(37547), nullptr, uint32_t(0)); });
(void)({ const Value t60317 = B14_32704; ({ const Value t60318[] = {listed({listed({Value((-19.3)), Value(4.1)}), listed({Value((-18.9)), Value(4.26)}), listed({Value((-18.7)), Value(3.9)}), listed({Value((-19.1)), Value(3.6)})}), ({ const Value t60319[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P15_32705, undefined, t60319, uint32_t(1)); }), Value(false)}; invoke(t60317, NM(581), SITE(37548), t60318, uint32_t(3)); }); });
(void)({ const Value t60320 = B14_32704; ({ const Value t60321[] = {listed({listed({Value((-18.8)), Value(3.6)}), listed({Value((-18.5)), Value(3.7)}), listed({Value((-18.6)), Value(3.34)})}), ({ const Value t60322[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P15_32705, undefined, t60322, uint32_t(1)); }), Value(false)}; invoke(t60320, NM(581), SITE(37549), t60321, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3690(const Call& c) { (void)c;  return Value(f3690(c[0], c[1], c[2], c[3])); }
// function 120796
Value w3721(const Call& c) { (void)c;   const Value x_32949 = c.fn->held_()[0]; const Value u_32970 = c.fn->held_()[1]; const Value R6_32950 = c.fn->held_()[2]; const Value h4_32956 = c.fn->held_()[3];  Value __32971 = c[0]; Value i_32972 = c[1]; 
double a2_32973 = (((num(i_32972) / 8.0) * M_PI) / 2.0);
return listed({add(x_32949, Value(((num(u_32970) * num(R6_32950)) * std::cos(a2_32973)))), Value(((std::sin(a2_32973) * num(R6_32950)) * num(h4_32956)))});
}
// function 121353
Value w3735(const Call& c) { (void)c;   const double X_33060 = num(c.fn->held_()[0]); const double G22_33054 = num(c.fn->held_()[1]);  Value q2_33065 = c[0]; 
return Value(((equal(get(q2_33065, NM(83), SITE(37990)), TX(616)) && less(get(q2_33065, NM(493), SITE(37991)), Value(90.0), 0)) && (std::fabs(((X_33060 + (G22_33054 / 2.0)) - num(get(q2_33065, NM(103), SITE(37992))))) < 26.0)));
}
// function 121385
Value w3743(const Call& c) { (void)c;   const Value u_33097 = c.fn->held_()[0];  Value __33098 = c[0]; Value e_33099 = c[1]; 
double a2_33100 = ((M_PI * num(e_33099)) / 12.0);
return listed({Value((9.0 + ((std::cos(a2_33100) * 9.0) * num(u_33097)))), Value(((std::sin(a2_33100) * 9.2) * num(u_33097)))});
}
// h4 122478
Value f3774(double e_33381, Value R6_33349, Value land2_33343, Value n3_33330, Value K2_33329, Value i0_33332) { 
return ({ Value t61718 = get(R6_33349, NM(140), SITE(38416)); element(t61718, ({ const Value t61716 = land2_33343; ({ const Value t61717[] = {n3_33330, get(K2_33329, NM(116), SITE(38417)), add(i0_33332, Value(e_33381))}; invoke(t61716, NM(1494), SITE(38418), t61717, uint32_t(3)); }); })); });
}
// function 122650
Value w3788(const Call& c) { (void)c;     Value q2_33500 = c[0]; 
return Value((equal(get(q2_33500, NM(83), SITE(38516)), TX(616)) && less(get(q2_33500, NM(493), SITE(38517)), Value(90.0), 0)));
}
// half6 122915
Value f3810(double h4_33667) { Globals& G = *now_; 
return ((h4_33667 < 145.0) ? Value(((40.0 * Jpow((1.0 - (h4_33667 / 145.0)), 1.7)) + 11.0)) : ((h4_33667 < 250.0) ? ({ const Value t62192[] = {Value(9.0), Value(3.6), Value(((h4_33667 - 145.0) / 105.0))}; call(G.mix3_265, undefined, t62192, uint32_t(3)); }) : ({ const Value t62193[] = {Value(2.6), Value(0.8), Value(((h4_33667 - 250.0) / 83.0))}; call(G.mix3_265, undefined, t62193, uint32_t(3)); })));
}
// r4 123209
Value f3842(double n3_33908, Value s2_33895) { Globals& G = *now_; 
return ({ const Value t62871[] = {s2_33895, Value(n3_33908), Value(35.0)}; call(G.hash_268, undefined, t62871, uint32_t(3)); });
}
// function 123969
Value w3922(const Call& c) { (void)c;   const double x_34404 = num(c.fn->held_()[0]); const Value d_34414 = c.fn->held_()[1]; const double w_34405 = num(c.fn->held_()[2]); const double h4_34409 = num(c.fn->held_()[3]);  Value __34415 = c[0]; Value e_34416 = c[1]; 
return listed({listed({Value(({ double t64153 = ((x_34404 + ((num(d_34414) * w_34405) * 0.34)) - (w_34405 * 0.13)); (t64153 + (((num(e_34416) * w_34405) * 0.26) / 6.0)); })), Value(0.4)}), listed({Value(({ double t64154 = ((x_34404 + ((num(d_34414) * w_34405) * 0.34)) - (w_34405 * 0.13)); (t64154 + (((num(e_34416) * w_34405) * 0.26) / 6.0)); })), Value(h4_34409)})});
}
// r4 129117
Value f4041(double e_35443, Value sd_35422, Value n3_35435, double j_35437) { Globals& G = *now_; 
return ({ const Value t66819[] = {sd_35422, Value(((1920.0 + (num(n3_35435) * 20.0)) + e_35443)), Value(j_35437)}; call(G.hash_268, undefined, t66819, uint32_t(3)); });
}
// rock2 129131
Value f4043(Value sc_35446, Value L5_35447, Value out10_35448, double X_35449, double z_35450, Value side8_35451, double h4_35452, double wide4_35453, Value seed2_35454, bool sea_35455, Value put7_35456) { Globals& G = *now_; 
Value q2_35457 = ({ const Value t66821 = sc_35446; ({ const Value t66822[] = {Value(X_35449), out10_35448}; invoke(t66821, NM(178), SITE(40961), t66822, uint32_t(2)); }); }); double d0_35458 = ((z_35450 - 30.0) - num((less(side8_35451, Value(0.0), 0) ? get(q2_35457, NM(1784), SITE(40962)) : Value((-num(get(q2_35457, NM(1785), SITE(40963)))))))); Value y02_35459 = (sea_35455 ? Value(0.0) : ({ const Value t66823 = sc_35446; ({ const Value t66824[] = {q2_35457, side8_35451, add((less(side8_35451, Value(0.0), 0) ? get(q2_35457, NM(1784), SITE(40964)) : get(q2_35457, NM(1785), SITE(40965))), Value(d0_35458)), Value(X_35449)}; invoke(t66823, NM(1264), SITE(40966), t66824, uint32_t(4)); }); })); double M7_35461 = 9.0; double lean6_35462 = ((num(f4044(Value(2.0), undefined, seed2_35454)) - 0.5) * 0.3); Value R6_35463 = listed({listed({Value(0.0), Value(1.06), Value((-0.06))}), listed({Value(0.16), Value(0.97), Value(0.0)}), listed({Value(0.55), Value(0.9), Value(0.0)}), listed({Value(0.84), Value(0.72), Value(0.0)}), listed({Value(0.97), Value(0.4), Value(0.0)}), listed({Value(1.02), Value(0.0), Value(0.0)})}); Value P15_35464 = ({ const Value t66825 = R6_35463; ({ const Value t66826[] = {Value(function(w4045, "", 2, {Value(M7_35461), Value(wide4_35453), Value(h4_35452), put7_35456, q2_35457, side8_35451, Value(d0_35458), y02_35459, Value(lean6_35462), seed2_35454}, 2))}; invoke(t66825, NM(16), SITE(40967), t66826, uint32_t(1)); }); });
Value green5_35465 = listed({Value(74.0), Value(92.0), Value(60.0)}); Value pale2_35466 = listed({Value(160.0), Value(155.0), Value(139.0)}); Value low9_35467 = (sea_35455 ? listed({Value(70.0), Value(72.0), Value(66.0)}) : listed({Value(62.0), Value(78.0), Value(52.0)}));
{ Box* e_35478 = box(Value(0.0));
for (bool t66827 = false;; t66827 = true) { if (t66827) { e_35478 = box(e_35478->v); (e_35478->v = Value((num(e_35478->v) + 1.0)));
 } if (!({ Value t66828 = e_35478->v; less(t66828, Value((num(lengthOf(R6_35463, SITE(40968))) - 1.0)), 0); })) break;
{ Box* i_35479 = box(Value(0.0));
for (bool t66829 = false;; t66829 = true) { if (t66829) { i_35479 = box(i_35479->v); (i_35479->v = Value((num(i_35479->v) + 1.0)));
 } if (!less(i_35479->v, Value(M7_35461), 0)) break;
{
double k_35480 = Jmod(num(add(i_35479->v, Value(1.0))), M7_35461); double t_35481 = ((num(add(i_35479->v, Value(0.5))) / M7_35461) * 6.2832); Value wall6_35482 = ((equal(e_35478->v, Value(1.0)) || equal(e_35478->v, Value(2.0))) ? ({ const Value t66830[] = {Value(({ double t66834 = ({ double t66833 = ({ double t66831 = (0.54 + (0.34 * std::sin((t_35481 + (6.28 * num(f4044(Value(20.0), undefined, seed2_35454))))))); (t66831 + (0.26 * std::sin(((2.0 * t_35481) + (6.28 * num(f4044(Value(21.0), undefined, seed2_35454))))))); }); (t66833 + (0.16 * (num(({ Value t66832 = add(Value(22.0), e_35478->v); f4044(t66832, i_35479->v, seed2_35454); })) - 0.5))); }); (t66834 - ((num(e_35478->v) - 1.0) * 0.17)); }))}; call(G.clamp4_264, undefined, t66830, uint32_t(1)); }) : Value((equal(e_35478->v, Value(3.0)) ? (0.1 * num(f4044(Value(26.0), i_35479->v, seed2_35454))) : 0.0))); bool bare6_35483 = less(wall6_35482, Value(0.5), 1); double sun_35484 = (0.84 + (0.22 * std::cos((((num(add(i_35479->v, Value(0.5))) / M7_35461) * 6.2832) + 1.9)))); Value c2_35485 = ({ const Value t66837 = (equal(e_35478->v, Value(0.0)) ? low9_35467 : ({ const Value t66835[] = {green5_35465, pale2_35466, ({ const Value t66836[] = {wall6_35482, Value(0.24), Value(0.62)}; call(G.ease_267, undefined, t66836, uint32_t(3)); })}; call(G.mixc6_4162, undefined, t66835, uint32_t(3)); })); ({ const Value t66838[] = {Value(function(w4047, "", 1, {Value(sun_35484), Value(reinterpret_cast<uint64_t>(e_35478), 0), Value(reinterpret_cast<uint64_t>(i_35479), 0), seed2_35454}, 2))}; invoke(t66837, NM(16), SITE(40969), t66838, uint32_t(1)); }); });
(void)({ const Value t66839 = L5_35447; ({ const Value t66840[] = {({ Value t66841 = element(P15_35464, e_35478->v); element(t66841, i_35479->v); }), element(element(P15_35464, e_35478->v), k_35480), element(element(P15_35464, add(e_35478->v, Value(1.0))), k_35480), ({ Value t66842 = element(P15_35464, add(e_35478->v, Value(1.0))); element(t66842, i_35479->v); }), c2_35485, Value((bare6_35483 ? 16.0 : 4.0)), ({ Value t66843 = i_35479->v; f4048(num(t66843), (h4_35452 * num(element(element(R6_35463, e_35478->v), 0.0))), wide4_35453, seed2_35454); }), ({ Value t66844 = add(i_35479->v, Value(1.0)); f4048(num(t66844), (h4_35452 * num(element(element(R6_35463, e_35478->v), 0.0))), wide4_35453, seed2_35454); }), ({ Value t66845 = add(i_35479->v, Value(1.0)); f4048(num(t66845), (h4_35452 * num(element(element(R6_35463, add(e_35478->v, Value(1.0))), 0.0))), wide4_35453, seed2_35454); }), ({ Value t66846 = i_35479->v; f4048(num(t66846), (h4_35452 * num(element(element(R6_35463, add(e_35478->v, Value(1.0))), 0.0))), wide4_35453, seed2_35454); })}; invoke(t66839, NM(1749), SITE(40970), t66840, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// vines2 129143
Value f4049(Value sc_35490, Value X_35491, Value z_35492, Value side8_35493) { Globals& G = *now_; 
Value w_35494 = get(sc_35490, NM(4), SITE(40975));
if ((!equal(get(get(w_35494, NM(104), SITE(40976)), NM(80), SITE(40977)), TX(49)) || less(z_35492, Value(260.0), 0))) {
return null;
}
Value n3_35495 = ({ const Value t66858[] = {z_35492}; call(G.rowOf2_4165, undefined, t66858, uint32_t(1)); }); Value Q6_35496 = element(G.Z4_4160, n3_35495); Value W9_35497 = element(G.PANEL2_4173, Q6_35496);
if (!truthy(W9_35497)) {
return null;
}
double i_35498 = std::floor((num(X_35491) / num(W9_35497))); double k_35499 = (i_35498 + (less(side8_35493, Value(0.0), 1) ? G.OTHER2_4161 : 0.0)); Value R6_35501 = ({ const Value t66859 = w_35494; ({ const Value t66860[] = {Value(({ double t66861 = (i_35498 * num(W9_35497)); (t66861 + (num(W9_35497) / 2.0)); })), Value(function(w4051, "", 1, {}, 2))}; invoke(t66859, NM(267), SITE(40978), t66860, uint32_t(2)); }); });
if (((!truthy(R6_35501) || ({ Value t66862 = f4050(0.0, w_35494, k_35499, n3_35495); less(t66862, Value((equal(Q6_35496, Value(480.0)) ? 0.4 : 0.9)), 1); })) || less(X_35491, Value(({ double t66863 = (i_35498 * num(W9_35497)); (t66863 + (num(W9_35497) * (0.82 + (0.18 * num(f4050(1.0, w_35494, k_35499, n3_35495)))))); })), 1))) {
return null;
}
double v_35502 = ({ double t66865 = (num(Q6_35496) - num(z_35492)); (t66865 / (num(Q6_35496) - num(({ Value t66864 = G.Z4_4160; element(t66864, add(n3_35495, Value(1.0))); })))); });
if ((equal(Q6_35496, Value(480.0)) ? ((v_35502 < 0.1) || (v_35502 > 0.6)) : (v_35502 < (0.1 + (0.22 * num(f4050(2.0, w_35494, k_35499, n3_35495))))))) {
return null;
}
return made(SHAPE(653), {({ const Value t66869 = f1150(({ const Value t66867 = ({ const Value t66866[] = {get(sc_35490, NM(614), SITE(40979))}; call(G.VINES_1201, undefined, t66866, uint32_t(1)); }); ({ const Value t66868[] = {Value(double(i32((num(f4050(3.0, w_35494, k_35499, n3_35495)) * 3.0)) | i32(0.0)))}; call(t66867, undefined, t66868, uint32_t(1)); }); }), undefined); ({ const Value t66870[] = {Value(function(w4052, "", 1, {}, 2))}; invoke(t66869, NM(16), SITE(40980), t66870, uint32_t(1)); }); }), Value(1.0), Value((num(W9_35497) / 26.0)), Value(1.0), add(Value((((k_35499 + 50000.0) * 64.0) + 13.0)), n3_35495), Value((i_35498 * num(W9_35497))), Value(({ double t66871 = (i_35498 * num(W9_35497)); (t66871 + (num(W9_35497) * (0.82 + (0.18 * num(f4050(1.0, w_35494, k_35499, n3_35495)))))); }))});
}
// function 129477
Value w4095(const Call& c) { (void)c;     Value t_35878 = c[0]; 
return get(t_35878, NM(140), SITE(41317));
}
// riverside 130299
Value f4258(Value sc_36892, Value out10_36893, Value S03_36894, Value S110_36895, Value all6_36896, Value bri_36897) { 
Value w_36898 = get(sc_36892, NM(4), SITE(42698)); Value land2_36899 = get(sc_36892, NM(104), SITE(42699)); Value look7_36900 = ({ const Value t69173 = get(get(sc_36892, NM(268), SITE(42700)), NM(1460), SITE(42701)); truthy(t69173) ? t69173 : TX(2); });
for (Walk t69174(bri_36897); t69174.next();) { Value b_36901 = t69174.now();
{
if (truthy(({ const Value t69177 = ({ const Value t69176 = ({ const Value t69175 = get(b_36901, NM(137), SITE(42702)); truthy(t69175) ? t69175 : Value(less(get(b_36901, NM(718), SITE(42703)), Value(7.0), 0)); }); truthy(t69176) ? t69176 : Value(less(S110_36895, Value((num(get(b_36901, NM(103), SITE(42704))) - 260.0)), 0)); }); truthy(t69177) ? t69177 : Value(less(S03_36894, add(get(b_36901, NM(101), SITE(42705)), Value(260.0)), 1)); }))) {
continue;
}
for (Walk t69178(listed({Value((-1.0)), Value(1.0)})); t69178.next();) { Value side8_36902 = t69178.now();
{ Box* j_36903 = box(Value(0.0)); double d_36904 = 4.0;
for (bool t69180 = false;; t69180 = true) { if (t69180) { j_36903 = box(j_36903->v); (j_36903->v = Value((num(j_36903->v) + 1.0)));
(void)(d_36904 = ({ double t69179 = d_36904; (t69179 + (3.0 + (d_36904 * 0.03))); }));
 } if (!(d_36904 < 420.0)) break;
for (Walk t69181(listed({Value((-1.0)), Value(1.0)})); t69181.next();) { Value bank7_36905 = t69181.now();
{ Box* m3_36906 = box(Value(0.0));
for (bool t69182 = false;; t69182 = true) { if (t69182) { m3_36906 = box(m3_36906->v); (m3_36906->v = Value((num(m3_36906->v) + 1.0)));
 } if (!less(m3_36906->v, Value(2.0), 0)) break;
{
double z_36908 = ({ double t69183 = (less(side8_36902, Value(0.0), 0) ? 36.0 : 49.0); (t69183 + d_36904); }); Value at19_36909 = ({ const Value t69188 = f4086(land2_36899, b_36901, z_36908, side8_36902); !t69188.none() ? t69188 : ({ double t69187 = (num(({ Value t69184 = get(b_36901, NM(103), SITE(42706)); add(t69184, get(b_36901, NM(101), SITE(42707))); })) / 2.0); add(Value(t69187), ({ const Value t69185 = land2_36899; ({ const Value t69186[] = {b_36901, Value(z_36908), side8_36902}; invoke(t69185, NM(245), SITE(42708), t69186, uint32_t(3)); }); })); }); }); Value X_36910 = add(at19_36909, Value((num(bank7_36905) * (truthy(m3_36906->v) ? (7.0 + (3.0 * num(f4259(Value(1.0), b_36901, j_36903, bank7_36905, m3_36906, side8_36902)))) : (12.0 + (13.0 * num(f4259(Value(1.0), b_36901, j_36903, bank7_36905, m3_36906, side8_36902))))))));
if (((((less(X_36910, S03_36894, 0) || less(X_36910, S110_36895, 3)) || (((d_36904 < 12.0) && less(X_36910, Value((num(get(b_36901, NM(103), SITE(42709))) - 3.0)), 1)) && less(X_36910, add(get(b_36901, NM(101), SITE(42710)), Value(3.0)), 0))) || less(f4259(Value(0.0), b_36901, j_36903, bank7_36905, m3_36906, side8_36902), Value(0.86), 1)) || less(({ const Value t69189 = get(out10_36893, NM(1806), SITE(42711)); truthy(t69189) ? t69189 : Value(0.0); }), Value(2300.0), 1))) {
continue;
}
Value p_36911 = ({ const Value t69190 = sc_36892; ({ const Value t69191[] = {X_36910, out10_36893}; invoke(t69190, NM(178), SITE(42712), t69191, uint32_t(2)); }); }); Value o_36912 = ({ Value t69192 = (less(side8_36902, Value(0.0), 0) ? get(p_36911, NM(1784), SITE(42713)) : get(p_36911, NM(1785), SITE(42714))); add(t69192, Value(d_36904)); }); Value h4_36913 = ({ const Value t69193 = sc_36892; ({ const Value t69194[] = {p_36911, side8_36902, o_36912, X_36910}; invoke(t69193, NM(1264), SITE(42715), t69194, uint32_t(4)); }); });
if ((({ double t69195 = (num(get(p_36911, NM(542), SITE(42716))) - num(h4_36913)); (t69195 < (num(get(b_36901, NM(718), SITE(42717))) * 0.55)); }) || !equal(({ const Value t69196 = sc_36892; ({ const Value t69197[] = {X_36910, ({ const Value t69198 = sc_36892; ({ const Value t69199[] = {p_36911, Value((num(side8_36902) * num(o_36912)))}; invoke(t69198, NM(1807), SITE(42718), t69199, uint32_t(2)); }); }), h4_36913}; invoke(t69196, NM(1592), SITE(42719), t69197, uint32_t(3)); }); }), null))) {
continue;
}
double hx7_36914 = (num(({ const Value t69200 = sc_36892; ({ const Value t69201[] = {({ const Value t69202 = sc_36892; ({ const Value t69203[] = {add(X_36910, Value(3.0)), out10_36893}; invoke(t69202, NM(178), SITE(42720), t69203, uint32_t(2)); }); }), side8_36902, o_36912, add(X_36910, Value(3.0))}; invoke(t69200, NM(1264), SITE(42721), t69201, uint32_t(4)); }); })) - num(h4_36913)); double hd_36915 = (num(({ const Value t69204 = sc_36892; ({ const Value t69205[] = {p_36911, side8_36902, add(o_36912, Value(3.0)), X_36910}; invoke(t69204, NM(1264), SITE(42722), t69205, uint32_t(4)); }); })) - num(h4_36913));
if ((Jhypot(hx7_36914, hd_36915) > 2.6)) {
continue;
}
Value u_36916 = f4259(Value(2.0), b_36901, j_36903, bank7_36905, m3_36906, side8_36902); Value name_36917 = (truthy(m3_36906->v) ? TX(2568) : (less(u_36916, Value(0.45), 0) ? TX(1980) : (less(u_36916, Value(0.8), 0) ? TX(1981) : TX(2569))));
(void)({ Value t69207 = get(sc_36892, NM(268), SITE(42723)); double t69208 = (truthy(m3_36906->v) ? (1.6 + (1.2 * num(f4259(Value(3.0), b_36901, j_36903, bank7_36905, m3_36906, side8_36902)))) : (equal(name_36917, TX(2569)) ? (3.0 + (2.0 * num(f4259(Value(3.0), b_36901, j_36903, bank7_36905, m3_36906, side8_36902)))) : ({ double t69206 = (num(get(b_36901, NM(718), SITE(42724))) * 0.85); Jmin(t69206, (7.0 + (5.0 * num(f4259(Value(3.0), b_36901, j_36903, bank7_36905, m3_36906, side8_36902))))); }))); Value t69209 = Value(function(w4260, "", 1, {b_36901, Value(reinterpret_cast<uint64_t>(j_36903), 0), bank7_36905, Value(reinterpret_cast<uint64_t>(m3_36906), 0), side8_36902}, 2)); f4226(out10_36893, all6_36896, t69207, p_36911, side8_36902, o_36912, X_36910, h4_36913, hx7_36914, hd_36915, name_36917, Value(t69208), Value(0.05), t69209, num(j_36903->v), look7_36900, Value(0.0), Value(false), undefined); });
}
} }
}
} }
}
}
}
return undefined;
}
// free4 134799
bool f4490(Value s3_38730, Value w_38725) { 
{ double a2_38731 = (-500.0);
for (; (a2_38731 <= 2100.0); (void)(a2_38731 = (a2_38731 + 260.0))) {
{
Value q2_38732 = ({ const Value t72060 = w_38725; ({ const Value t72061[] = {add(s3_38730, Value(a2_38731)), Value(12.0)}; invoke(t72060, NM(81), SITE(44189), t72061, uint32_t(2)); }); });
if (truthy(({ const Value t72062 = get(q2_38732, NM(720), SITE(44190)); truthy(t72062) ? t72062 : get(q2_38732, NM(751), SITE(44191)); }))) {
return false;
}
}
} }
return true;
}
// col 138351
Value f4752(Value x_40438, Value cols3_40432, Value sc_40423, Value mid6_40426, double sg_40428, Value out10_40425) { 
double k_40439 = Jround((num(x_40438) * 50.0));
Value p_40440 = ({ const Value t74933 = cols3_40432; ({ const Value t74934[] = {Value(k_40439)}; invoke(t74933, NM(75), SITE(46495), t74934, uint32_t(1)); }); });
if (!truthy(p_40440)) {
(void)({ const Value t74935 = cols3_40432; ({ const Value t74936[] = {Value(k_40439), (p_40440 = ({ const Value t74937 = sc_40423; ({ const Value t74938[] = {Value((num(mid6_40426) - (sg_40428 * num(x_40438)))), out10_40425}; invoke(t74937, NM(178), SITE(46496), t74938, uint32_t(2)); }); }))}; invoke(t74935, NM(76), SITE(46497), t74936, uint32_t(2)); }); });
}
return p_40440;
}
// pole3 139762
Value f4844(double o_40975, double h4_40976, double lean6_40977, Value L5_40875, Value F6_40891, Value bam_40968, Value out10_40876, Value cache2_40881, Value sc_40874, Value S03_40878) { 
for (Walk t76270(listed({Value(0.0), Value(0.13)})); t76270.next();) { Value e_40978 = t76270.now();
(void)({ const Value t76271 = L5_40875; ({ const Value t76272[] = {f4848(F6_40891, Value((num(add(Value(o_40975), e_40978)) - 0.05)), Value(0.0), out10_40876, cache2_40881, sc_40874, S03_40878), f4848(F6_40891, add(add(Value(o_40975), e_40978), Value(0.05)), Value(0.0), out10_40876, cache2_40881, sc_40874, S03_40878), f4848(F6_40891, add(add(add(Value(o_40975), e_40978), Value(0.05)), Value(lean6_40977)), Value(h4_40976), out10_40876, cache2_40881, sc_40874, S03_40878), f4848(F6_40891, Value(((num(add(Value(o_40975), e_40978)) - 0.05) + lean6_40977)), Value(h4_40976), out10_40876, cache2_40881, sc_40874, S03_40878), f4849(bam_40968, (truthy(e_40978) ? 0.84 : 1.0)), Value(3.0)}; invoke(t76271, NM(1749), SITE(47349), t76272, uint32_t(6)); }); });
}
return undefined;
}
// outline4 144064
Value f5063(Value side8_42376, double high4_42377, Value c2_42378, double S44_42379, double kS_42380, double y02_42381, Value pipe6_42382) { Globals& G = *now_; 
double k_42383 = Jmin(2.0, (1400.0 / num(get(side8_42376, NM(85), SITE(48554))))); double W9_42384 = (std::ceil((num(get(side8_42376, NM(85), SITE(48555))) * k_42383)) + 8.0); double H7_42385 = (truthy(get(side8_42376, NM(484), SITE(48556))) ? (std::ceil(((high4_42377 + 60.0) * k_42383)) + 4.0) : (std::floor(((y02_42381 / kS_42380) * k_42383)) + 2.0)); Value d_42386 = ({ const Value t78106[] = {Value((W9_42384 * H7_42385))}; construct(global(NM(77), SITE(48557)), t78106, uint32_t(1)); });
Value a4_42387 = undefined;
if (truthy(get(side8_42376, NM(484), SITE(48558)))) {
{
Value q2_42390 = ({ const Value t78107[] = {Value(W9_42384), Value(H7_42385)}; call(G.sheet5_4749, undefined, t78107, uint32_t(2)); });
(void)({ const Value t78108 = q2_42390; ({ const Value t78109[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(4.0), Value((H7_42385 - 2.0))}; invoke(t78108, NM(118), SITE(48559), t78109, uint32_t(6)); }); });
(void)({ const Value t78110 = side8_42376; ({ const Value t78111[] = {q2_42390, Value(k_42383)}; invoke(t78110, NM(451), SITE(48560), t78111, uint32_t(2)); }); });
(void)(a4_42387 = get(({ const Value t78112 = q2_42390; ({ const Value t78113[] = {Value(0.0), Value(0.0), Value(W9_42384), Value(H7_42385)}; invoke(t78112, NM(242), SITE(48561), t78113, uint32_t(4)); }); }), NM(235), SITE(48562)));
{ double i_42391 = 0.0;
for (; ({ double t78115 = i_42391; less(Value(t78115), lengthOf(d_42386, SITE(48563)), 0); }); (i_42391 = (i_42391 + 1.0))) {
(void)({ double t78118 = i_42391; ({ const Value t78117 = ({ Value t78116 = a4_42387; element(t78116, ((i_42391 * 4.0) + 3.0)); }); put(d_42386, Value(t78118), t78117); t78117; }); });
} }
}
} else {
{
(void)(a4_42387 = get(({ const Value t78119 = c2_42378; ({ const Value t78120[] = {Value(0.0), Value(0.0), Value(S44_42379), Value((std::ceil(y02_42381) + 1.0))}; invoke(t78119, NM(242), SITE(48564), t78120, uint32_t(4)); }); }), NM(235), SITE(48565)));
Value xs_42392 = ({ const Value t78121 = global(NM(122), SITE(48566)); ({ const Value t78122[] = {made(SHAPE(6), {Value(W9_42384)}), Value(function(w5064, "", 2, {Value(k_42383), Value(kS_42380), Value(S44_42379)}, 2))}; invoke(t78121, NM(123), SITE(48567), t78122, uint32_t(2)); }); });
{ double y_42395 = 0.0;
for (; (y_42395 < H7_42385); (y_42395 = (y_42395 + 1.0))) {
{
double Y_42396 = (num(({ const Value t78124[] = {Value(std::floor((y02_42381 - ((((H7_42385 - 2.5) - y_42395) / k_42383) * kS_42380)))), Value(0.0), Value(std::ceil(y02_42381))}; call(G.clamp4_264, undefined, t78124, uint32_t(3)); })) * S44_42379);
{ double x_42397 = 0.0;
for (; (x_42397 < W9_42384); (x_42397 = (x_42397 + 1.0))) {
(void)({ double t78129 = ({ double t78127 = (y_42395 * W9_42384); (t78127 + x_42397); }); ({ const Value t78128 = ({ Value t78126 = a4_42387; element(t78126, ((num(add(Value(Y_42396), element(xs_42392, x_42397))) * 4.0) + 3.0)); }); put(d_42386, Value(t78129), t78128); t78128; }); });
} }
}
} }
}
}
Value top3_42388 = Value(array()); Value low9_42389 = Value(array());
{ double x_42398 = 0.0;
for (; (x_42398 < W9_42384); (x_42398 = (x_42398 + 1.0))) {
{
Value runs5_42399 = Value(array());
double a2_42400 = (-1.0);
{ double y_42402 = 0.0;
for (; (y_42402 <= H7_42385); (y_42402 = (y_42402 + 1.0))) {
{
bool on14_42403 = ((y_42402 < H7_42385) && less(element(d_42386, ({ double t78132 = (y_42402 * W9_42384); (t78132 + x_42398); })), Value(150.0), 1));
if ((on14_42403 && (a2_42400 < 0.0))) {
(void)(a2_42400 = y_42402);
}
if ((!on14_42403 && (a2_42400 >= 0.0))) {
{
if ((({ double t78133 = y_42402; (t78133 - a2_42400); }) > 2.0)) {
(void)({ const Value t78134 = runs5_42399; ({ const Value t78135[] = {listed({Value(a2_42400), Value(y_42402)})}; invoke(t78134, NM(2), SITE(48568), t78135, uint32_t(1)); }); });
}
(void)(a2_42400 = (-1.0));
}
}
}
} }

while (((((less(lengthOf(runs5_42399, SITE(48569)), Value(1.0), 1) && (f5065(({ const Value t78136 = runs5_42399; ({ const Value t78137[] = {Value((-1.0))}; invoke(t78136, NM(81), SITE(48570), t78137, uint32_t(1)); }); }), k_42383) < 9.0)) && (f5065(element(runs5_42399, 0.0), k_42383) > 3.0)) && less(Value((((H7_42385 - 2.0) - num(element(({ const Value t78138 = runs5_42399; ({ const Value t78139[] = {Value((-1.0))}; invoke(t78138, NM(81), SITE(48571), t78139, uint32_t(1)); }); }), 0.0))) / k_42383)), pipe6_42382, 0)) && (({ Value t78144 = element(({ const Value t78140 = runs5_42399; ({ const Value t78141[] = {Value((-1.0))}; invoke(t78140, NM(81), SITE(48572), t78141, uint32_t(1)); }); }), 0.0); (num(t78144) - num(element(({ const Value t78142 = runs5_42399; ({ const Value t78143[] = {Value((-2.0))}; invoke(t78142, NM(81), SITE(48573), t78143, uint32_t(1)); }); }), 1.0))); }) > (2.5 * k_42383)))) {
(void)({ const Value t78145 = runs5_42399; invoke(t78145, NM(79), SITE(48574), nullptr, uint32_t(0)); });
}
while ((((less(lengthOf(runs5_42399, SITE(48575)), Value(1.0), 1) && (f5065(element(runs5_42399, 1.0), k_42383) > 9.0)) && (({ Value t78146 = element(element(runs5_42399, 0.0), 1.0); (num(t78146) - num(element(element(runs5_42399, 0.0), 0.0))); }) < (15.0 * k_42383))) && (({ Value t78147 = element(element(runs5_42399, 1.0), 0.0); (num(t78147) - num(element(element(runs5_42399, 0.0), 1.0))); }) > (2.5 * k_42383)))) {
(void)({ const Value t78148 = runs5_42399; invoke(t78148, NM(224), SITE(48576), nullptr, uint32_t(0)); });
}
if (!truthy(lengthOf(runs5_42399, SITE(48577)))) {
{
(void)({ const Value t78149 = top3_42388; ({ const Value t78150[] = {Value(0.0)}; invoke(t78149, NM(2), SITE(48578), t78150, uint32_t(1)); }); });
(void)({ const Value t78151 = low9_42389; ({ const Value t78152[] = {Value(0.0)}; invoke(t78151, NM(2), SITE(48579), t78152, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t78153 = top3_42388; ({ const Value t78154[] = {Value((((H7_42385 - 2.0) - num(element(element(runs5_42399, 0.0), 0.0))) / k_42383))}; invoke(t78153, NM(2), SITE(48580), t78154, uint32_t(1)); }); });
(void)({ const Value t78155 = low9_42389; ({ const Value t78156[] = {Value((((H7_42385 - 2.0) - num(element(({ const Value t78157 = runs5_42399; ({ const Value t78158[] = {Value((-1.0))}; invoke(t78157, NM(81), SITE(48581), t78158, uint32_t(1)); }); }), 1.0))) / k_42383))}; invoke(t78155, NM(2), SITE(48582), t78156, uint32_t(1)); }); });
}
}
}
} }
return made(SHAPE(759), {Value(function(w5066, "at", 1, {Value(k_42383), Value(W9_42384), top3_42388, low9_42389}, 2)), Value(function(w5067, "fine", 1, {Value(k_42383), Value(W9_42384), Value(H7_42385), top3_42388, d_42386}, 2)), Value(function(w5070, "inside", 3, {Value(H7_42385), Value(k_42383), Value(W9_42384), d_42386}, 2))});
}
// function 144231
Value w5088(const Call& c) { (void)c;   const Value pipes_42472 = c.fn->held_()[0]; const Value t_42536 = c.fn->held_()[1];  Value x2_42537 = c[0]; Value y2_42538 = c[1]; Value r5_42539 = c[2]; Value t79179 = c[3]; if (t79179.undef()) t79179 = r5_42539; Value ry_42540 = t79179; Value t79180 = c[4]; if (t79180.undef()) t79180 = Value(true); Value both2_42541 = t79180; 
(void)({ const Value t79181 = pipes_42472; ({ const Value t79182[] = {listed({x2_42537, y2_42538, r5_42539, ry_42540, both2_42541})}; invoke(t79181, NM(2), SITE(49182), t79182, uint32_t(1)); }); });
(void)({ const Value t79183[] = {x2_42537, y2_42538, r5_42539, ry_42540, both2_42541}; call(t_42536, undefined, t79183, uint32_t(5)); });
return undefined;
}
// paint4 144372
Value f5104(Value z_42635, double y_42636, double sideY_42459, double kS_42458, double y02_42630, double wide4_42629, Value seen4_42631, Value P05_42628) { 
double q2_42637 = ((((Jround(((sideY_42459 - 3.0) - (y_42636 * kS_42458))) - y02_42630) * wide4_42629) + Jround((num(add(Value(3.0), z_42635)) * kS_42458))) * 4.0); Value v_42638 = listed({element(seen4_42631, q2_42637), element(seen4_42631, (q2_42637 + 1.0)), element(seen4_42631, (q2_42637 + 2.0))});
return (less(({ const Value t79250 = global(NM(14), SITE(49215)); ({ Arr* t79251 = array(1); spread(t79251, ({ const Value t79252 = v_42638; ({ const Value t79253[] = {Value(function(w5105, "", 2, {P05_42628}, 2))}; invoke(t79252, NM(16), SITE(49216), t79253, uint32_t(1)); }); })); const Value t79251r = invoke(t79250, NM(130), SITE(49217), t79251->a, uint32_t(t79251->n)); keep(t79251); t79251r; }); }), Value(30.0), 0) ? v_42638 : null);
}
// function 146182
Value w5292(const Call& c) { (void)c;     Value h4_43655 = c[0]; 
return Value(equal(get(h4_43655, NM(83), SITE(49635)), TX(601)));
}
// function 148187
Value w5318(const Call& c) { (void)c;   const Value k_43950 = c.fn->held_()[0];  Value n4_43953 = c[0]; Value i_43954 = c[1]; 
return Value((num(n4_43953) * num(element(k_43950, i_43954))));
}
// function 156277
Value w5423(const Call& c) { (void)c;   const Value finish2_44686 = c.fn->held_()[0];  Value p2_44693 = c[0]; 
return Value(less(p2_44693, finish2_44686, 3));
}
// two10 164624
Value w5480(const Call& c) { Globals& G = *now_; (void)c;     Value x_45117 = c[0]; Value L5_45118 = c[1]; Value l_45119 = c[2]; Value X_45120 = c[3]; Value e_45121 = c[4]; Value y_45122 = c[5]; Value t83046 = c[6]; if (t83046.undef()) t83046 = Value(object()); const Value t83047 = t83046; needObject(t83047); Value grey2_45123 = get(t83047, NM(1268), SITE(51744)); Value t83048 = get(t83047, NM(2068), SITE(51745)); if (t83048.undef()) t83048 = Value(19.0); Value fz_45124 = t83048; 
(void)({ const Value t83049[] = {x_45117, L5_45118, l_45119, e_45121, Value((num(y_45122) - 37.0)), made(SHAPE(818), {grey2_45123})}; call(G.big3_8212, undefined, t83049, uint32_t(6)); });
(void)({ const Value t83050[] = {x_45117, ({ const Value t83051 = listed({TX(13), TX(2903), TX(2906), TX(2916)}); ({ const Value t83052[] = {Value(function(w5481, "", 1, {L5_45118}, 2))}; invoke(t83051, NM(16), SITE(51746), t83052, uint32_t(1)); }); }), X_45120, e_45121, y_45122, made(SHAPE(819), {grey2_45123, fz_45124, Value(40.0), Value(1.0)})}; call(G.row6_8216, undefined, t83050, uint32_t(6)); });
return undefined;
}
// function 170866
Value w5556(const Call& c) { (void)c;   const Value id_45589 = c.fn->held_()[0];  Value g_45596 = c[0]; 
return Value(!equal(get(g_45596, NM(1137), SITE(52560)), id_45589));
}
// function 170842
Value w5641(const Call& c) { (void)c;     Value n3_45836 = c[0]; Value x_45837 = c[1]; 
return add(n3_45836, get(x_45837, NM(2173), SITE(53269)));
}
// waiting 171993
Value f5689(Value s2_45984, Box* n3_45879, Box* ctx_45880, Value D11_45878) { Globals& G = *now_; 
if ((!truthy(get(s2_45984, NM(2197), SITE(53597))) || (f5683(s2_45984, D11_45878) < 1.0))) {
return null;
}
Value x_45985 = f5684(s2_45984, n3_45879, D11_45878); Value p_45986 = ({ const bool t84896 = less(get(x_45985, NM(126), SITE(53598)), Value(18.0), 0); !t84896 ? Value(t84896) : get(get(s2_45984, NM(2197), SITE(53599)), NM(142), SITE(53600)); }); Value k_45987 = ({ const Value t84897 = G.ORDER2_5670; ({ const Value t84898[] = {Value(function(w5690, "", 1, {p_45986, x_45985}, 2))}; invoke(t84897, NM(208), SITE(53601), t84898, uint32_t(1)); }); });
return ({ const Value t84899 = k_45987; truthy(t84899) ? t84899 : null; });
}
Value w5689(const Call& c) { (void)c; Box* n3_45879 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_45880 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_45878 = c.fn->held_()[2]; return Value(f5689(c[0], n3_45879, ctx_45880, D11_45878)); }
// speedOf 172233
Value f5705(Value c2_46059, Value D11_46020) { Globals& G = *now_; 
Value b_46060 = ({ const Value t84965[] = {get(c2_46059, NM(495), SITE(53671))}; call(G.bodyOf_127, undefined, t84965, uint32_t(1)); }); Value v_46061 = element(G.SPEED3_5687, b_46060);
return (!truthy(v_46061) ? Value(0.0) : (equal(b_46060, get(c2_46059, NM(495), SITE(53675))) ? v_46061 : Value((num(v_46061) * Jpow(({ Value t84970 = ({ const Value t84966 = D11_46020; ({ const Value t84967[] = {b_46060}; invoke(t84966, NM(2021), SITE(53672), t84967, uint32_t(1)); }); }); (num(t84970) / num(({ const Value t84968 = D11_46020; ({ const Value t84969[] = {get(c2_46059, NM(495), SITE(53673))}; invoke(t84968, NM(2021), SITE(53674), t84969, uint32_t(1)); }); }))); }), 0.56)))));
}
Value w5705(const Call& c) { (void)c; const Value D11_46020 = c.fn->held_()[0]; return Value(f5705(c[0], D11_46020)); }
// day17 172251
Value f5717(Value s2_46086, Value stamp3_46023) { 
return (({ Value t85032 = ({ Value t85029; t85029 = ({ const Value t85030 = get(s2_46086, NM(2075), SITE(53724)); if (t85030.none()) goto L85028; get(t85030, NM(575), SITE(53725)); }); L85028: t85029; }); equal(t85032, ({ const Value t85031[] = {s2_46086}; call(stamp3_46023, undefined, t85031, uint32_t(1)); })); }) ? TX(3292) : TX(3293));
}
Value w5717(const Call& c) { (void)c; const Value stamp3_46023 = c.fn->held_()[0]; return Value(f5717(c[0], stamp3_46023)); }
// function 172428
Value w5746(const Call& c) { (void)c;   const Value c2_46182 = c.fn->held_()[0];  Value x_46192 = c[0]; 
return Value(!equal(x_46192, c2_46182));
}
// function 173025
Value w5790(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46351 = c.fn->held_()[0];  Value id2_46362 = c[0]; 
return Value(({ Value t85871 = get(element(get(s2_46351, NM(2166), SITE(54446)), id2_46362), NM(143), SITE(54447)); less(t85871, ({ const Value t85870[] = {s2_46351}; call(G.stamp2_5821, undefined, t85870, uint32_t(1)); }), 2); }));
}
// sponsorTick 173348
Value f5842(Value s2_46525, Value what_46526, Value d_46527) { Globals& G = *now_; if (missing(d_46527)) d_46527 = Value(object()); 

for (Walk t86445(({ Arr* t86446 = array(1); spread(t86446, get(s2_46525, NM(2145), SITE(54959))); Value{t86446}; })); t86445.next();) { Value p_46531 = t86445.now();
{
Value was_46532 = get(p_46531, NM(219), SITE(54960));
if (((equal(get(p_46531, NM(127), SITE(54961)), what_46526) && (!equal(get(p_46531, NM(127), SITE(54962)), TX(3501)) || ({ Value t86447 = get(d_46527, NM(425), SITE(54963)); equal(t86447, get(p_46531, NM(425), SITE(54964))); }))) && (!equal(get(p_46531, NM(127), SITE(54965)), TX(3502)) || (({ Value t86448 = get(d_46527, NM(495), SITE(54966)); equal(t86448, get(p_46531, NM(495), SITE(54967))); }) && ({ Value t86449 = get(d_46527, NM(2090), SITE(54968)); less(t86449, get(p_46531, NM(2090), SITE(54969)), 2); }))))) {
({ const Value t86450 = p_46531; const Value t86452 = get(t86450, NM(219), SITE(54970)); const double t86453 = (num(t86452) + 1.0); set(t86450, NM(219), Value(t86453), SITE(54971)); t86453; });
}
if ((equal(get(p_46531, NM(127), SITE(54972)), TX(3498)) && equal(what_46526, TX(3503)))) {
(void)({ const double t86454 = 0.0; set(p_46531, NM(219), Value(t86454), SITE(54973)); t86454; });
}
Value lost2_46533 = ({ const Value t86455 = get(p_46531, NM(1563), SITE(54974)); !truthy(t86455) ? t86455 : Value(equal(what_46526, TX(2016))); });
if ((({ Value t86456 = get(p_46531, NM(219), SITE(54975)); less(t86456, get(p_46531, NM(1320), SITE(54976)), 3); }) && less(was_46532, get(p_46531, NM(1320), SITE(54977)), 0))) {
{
(void)({ const Value t86457 = get(s2_46525, NM(2145), SITE(54978)); ({ const Value t86458[] = {({ const Value t86459 = get(s2_46525, NM(2145), SITE(54979)); ({ const Value t86460[] = {p_46531}; invoke(t86459, NM(229), SITE(54980), t86460, uint32_t(1)); }); }), Value(1.0)}; invoke(t86457, NM(526), SITE(54981), t86458, uint32_t(2)); }); });
(void)f5764(s2_46525, Value(({ Value t86461 = get(p_46531, NM(1075), SITE(54982)); (num(t86461) - num(get(p_46531, NM(145), SITE(54983)))); })), TX(3504), Value(false));
(void)({ const Value t86462[] = {s2_46525, Value(1.5)}; call(G.known3_5788, undefined, t86462, uint32_t(2)); });
(void)f5843(({ const Value t86463[] = {s2_46525, TX(3505), listed({glue({({ const Value t86464[] = {get(p_46531, NM(1625), SITE(54984))}; call(G.cap3_5781, undefined, t86464, uint32_t(1)); }), TX(3506), ({ const Value t86465[] = {Value(({ Value t86466 = get(p_46531, NM(1075), SITE(54985)); (num(t86466) - num(get(p_46531, NM(145), SITE(54986)))); }))}; call(G.money_5707, undefined, t86465, uint32_t(1)); }), TX(3507)}), glue({TX(3508), get(p_46531, NM(1625), SITE(54987)), TX(3509), ({ const Value t86467[] = {Value(({ Value t86468 = get(p_46531, NM(1075), SITE(54988)); (num(t86468) - num(get(p_46531, NM(145), SITE(54989)))); }))}; call(G.money_5707, undefined, t86467, uint32_t(1)); }), TX(3510)}), glue({({ const Value t86469[] = {get(p_46531, NM(1625), SITE(54990))}; call(G.cap3_5781, undefined, t86469, uint32_t(1)); }), TX(3511), ({ const Value t86470[] = {Value(({ Value t86471 = get(p_46531, NM(1075), SITE(54991)); (num(t86471) - num(get(p_46531, NM(145), SITE(54992)))); }))}; call(G.money_5707, undefined, t86470, uint32_t(1)); }), TX(2883)})})}; call(G.say3_5716, undefined, t86463, uint32_t(3)); }), TX(3061), s2_46525);
}
} else {
if (truthy(({ const Value t86473 = lost2_46533; truthy(t86473) ? t86473 : Value((equal(what_46526, TX(3166)) && ({ Value t86472 = get(s2_46525, NM(2121), SITE(54993)); less(t86472, get(p_46531, NM(1081), SITE(54994)), 3); }))); }))) {
{
(void)({ const Value t86474 = get(s2_46525, NM(2145), SITE(54995)); ({ const Value t86475[] = {({ const Value t86476 = get(s2_46525, NM(2145), SITE(54996)); ({ const Value t86477[] = {p_46531}; invoke(t86476, NM(229), SITE(54997), t86477, uint32_t(1)); }); }), Value(1.0)}; invoke(t86474, NM(526), SITE(54998), t86475, uint32_t(2)); }); });
(void)({ const Value t86478[] = {s2_46525, Value((-6.0))}; call(G.known3_5788, undefined, t86478, uint32_t(2)); });
(void)({ const Value t86480 = add(({ const Value t86479[] = {s2_46525}; call(G.stamp2_5821, undefined, t86479, uint32_t(1)); }), Value(6.0)); set(s2_46525, NM(2277), t86480, SITE(54999)); t86480; });
(void)({ Value t86482 = get(s2_46525, NM(2143), SITE(55000)); ({ const double t86481 = 1.0; put(t86482, add(TX(3058), get(p_46531, NM(1625), SITE(55001))), Value(t86481)); t86481; }); });
(void)f5843(({ const Value t86483[] = {s2_46525, TX(3512), listed({glue({({ const Value t86484[] = {get(p_46531, NM(1625), SITE(55002))}; call(G.cap3_5781, undefined, t86484, uint32_t(1)); }), TX(3513)}), glue({TX(3514), get(p_46531, NM(1625), SITE(55003)), TX(3515)}), glue({({ const Value t86485[] = {get(p_46531, NM(1625), SITE(55004))}; call(G.cap3_5781, undefined, t86485, uint32_t(1)); }), TX(3516)})})}; call(G.say3_5716, undefined, t86483, uint32_t(3)); }), TX(3030), s2_46525);
}
}
}
}
}
return undefined;
}
// function 175138
Value w5928(const Call& c) { (void)c;   const Value e_46837 = c.fn->held_()[0];  Value l_46867 = c[0]; 
return (truthy(get(e_46837, NM(211), SITE(56570))) ? ({ Obj* t87974 = object(2); copyInto(t87974, l_46867); t87974->put(NM(2291), null); Value{t87974}; }) : l_46867);
}
// finishLadder 175142
Value f5929(Value s2_46868, Value e_46869) { Globals& G = *now_; 
if (truthy(get(e_46869, NM(2251), SITE(56571)))) {
{
(void)({ const Value t87975 = TX(3154); set(e_46869, NM(2378), t87975, SITE(56572)); t87975; });
if (truthy(get(e_46869, NM(2333), SITE(56573)))) {
(void)({ const Value t87976[] = {s2_46868, e_46869, get(e_46869, NM(2333), SITE(56574)), Value(2.0)}; call(G.gain_5931, undefined, t87976, uint32_t(4)); });
}
return undefined;
}
}
bool wonIt_46870 = (equal(get(e_46869, NM(1912), SITE(56575)), TX(3306)) || equal(get(e_46869, NM(1912), SITE(56576)), TX(2895)));
if ((!wonIt_46870 && ({ Value t87977 = get(e_46869, NM(2364), SITE(56577)); !equal(t87977, get(e_46869, NM(15), SITE(56578))); }))) {
(void)({ const Value t87978[] = {s2_46868, e_46869, get(e_46869, NM(2333), SITE(56579)), Value(10.0)}; call(G.gain_5931, undefined, t87978, uint32_t(4)); });
}
if (truthy(get(e_46869, NM(2365), SITE(56580)))) {
{
(void)({ const Value t87979 = get(e_46869, NM(2333), SITE(56581)); set(e_46869, NM(2378), t87979, SITE(56582)); t87979; });
(void)({ const Value t87980[] = {s2_46868, e_46869, get(e_46869, NM(2333), SITE(56583)), Value(5.0)}; call(G.gain_5931, undefined, t87980, uint32_t(4)); });
return undefined;
}
}
Value l_46871 = f5890(s2_46868, e_46869, (wonIt_46870 ? TX(3154) : get(e_46869, NM(2333), SITE(56584))));
while (less(lengthOf(l_46871, SITE(56585)), Value(1.0), 1)) {
{
Value next3_46872 = Value(array());
{ double j_46873 = 0.0;
for (; ({ double t87982 = j_46873; less(Value(t87982), lengthOf(l_46871, SITE(56586)), 0); }); (void)(j_46873 = (j_46873 + 2.0))) {
{
Value x_46874 = ({ Value t87983 = l_46871; element(t87983, j_46873); }); Value y_46875 = ({ Value t87984 = l_46871; element(t87984, (j_46873 + 1.0)); }); Value w_46876 = (equal(x_46874, TX(3154)) ? y_46875 : (equal(y_46875, TX(3154)) ? x_46874 : f5894(s2_46868, e_46869, x_46874, y_46875)));
(void)({ const Value t87985[] = {s2_46868, e_46869, w_46876, Value(10.0)}; call(G.gain_5931, undefined, t87985, uint32_t(4)); });
if (((equal(lengthOf(l_46871, SITE(56587)), Value(2.0)) && !equal(x_46874, TX(3154))) && !equal(y_46875, TX(3154)))) {
(void)({ const Value t87986[] = {s2_46868, e_46869, (equal(w_46876, x_46874) ? y_46875 : x_46874), Value(2.0)}; call(G.gain_5931, undefined, t87986, uint32_t(4)); });
}
(void)({ const Value t87987 = next3_46872; ({ const Value t87988[] = {w_46876}; invoke(t87987, NM(2), SITE(56588), t87988, uint32_t(1)); }); });
}
} }
(void)(l_46871 = next3_46872);
}
}
(void)({ const Value t87989 = element(l_46871, 0.0); set(e_46869, NM(2378), t87989, SITE(56589)); t87989; });
(void)({ const Value t87990[] = {s2_46868, e_46869, element(l_46871, 0.0), Value(5.0)}; call(G.gain_5931, undefined, t87990, uint32_t(4)); });
return undefined;
}
// function 176178
Value w6003(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_47058 = c.fn->held_()[0]; const double x02_47062 = num(c.fn->held_()[1]); const double W9_47060 = num(c.fn->held_()[2]); const double S44_47059 = num(c.fn->held_()[3]); const double y02_47063 = num(c.fn->held_()[4]); const double H7_47061 = num(c.fn->held_()[5]); const Value i_47055 = c.fn->held_()[6]; const Value coat3_47056 = c.fn->held_()[7]; const Value m3_47053 = c.fn->held_()[8];  Value p2_47068 = c[0]; 
double mid6_47069 = (num(({ Value t88739 = get(A3_47058, NM(394), SITE(57300)); add(t88739, get(A3_47058, NM(166), SITE(57301))); })) / 2.0); double at19_47070 = ((x02_47062 + (W9_47060 / 2.0)) - (mid6_47069 * S44_47059)); double g_47071 = (y02_47063 + 0.052);
if (equal(m3_47053, Value(0.0))) {
{
(void)f6004(TX(4000), TX(4001), p2_47068, x02_47062, y02_47063, W9_47060, H7_47061);
(void)({ const Value t88740 = p2_47068; ({ const Value t88741[] = {glue({TX(89), Value(x02_47062), TX(67), Value((y02_47063 + 0.15)), TX(4002), Value((y02_47063 + 0.21)), TX(4003), Value((y02_47063 + 0.17)), TX(4004), Value((y02_47063 + 0.23)), TX(4005), Value((y02_47063 + 0.18)), TX(4006), Value((y02_47063 + 0.22)), TX(1826), Value(y02_47063), TX(2089), Value(x02_47062), TX(4007)}), TX(4008), Value(0.0)}; invoke(t88740, NM(550), SITE(57302), t88741, uint32_t(3)); }); });
(void)f6006(undefined, p2_47068, i_47055, at19_47070, g_47071, S44_47059, coat3_47056, A3_47058);
(void)({ const Value t88742 = p2_47068; ({ const Value t88743[] = {glue({TX(89), Value(x02_47062), TX(67), Value(y02_47063), TX(1826), Value((g_47071 + ((num(get(A3_47058, NM(42), SITE(57303))) * S44_47059) * 0.23))), TX(4009), Value((g_47071 + ((num(get(A3_47058, NM(42), SITE(57304))) * S44_47059) * 0.33))), TX(4010), Value((g_47071 + ((num(get(A3_47058, NM(42), SITE(57305))) * S44_47059) * 0.24))), TX(4011), Value((g_47071 + ((num(get(A3_47058, NM(42), SITE(57306))) * S44_47059) * 0.33))), TX(4012), Value((g_47071 + ((num(get(A3_47058, NM(42), SITE(57307))) * S44_47059) * 0.25))), TX(1826), Value(y02_47063), TX(4007)}), TX(4013), Value(0.0)}; invoke(t88742, NM(550), SITE(57308), t88743, uint32_t(3)); }); });
{ double n4_47084 = 0.0;
for (; (n4_47084 < 26.0); (n4_47084 = (n4_47084 + 1.0))) {
(void)({ const Value t88745 = p2_47068; ({ const Value t88746[] = {Value((x02_47062 + ((Jmod((n4_47084 * 73.0), 100.0) / 100.0) * W9_47060))), Value((y02_47063 + ((Jmod((n4_47084 * 41.0), 97.0) / 97.0) * H7_47061))), Value(0.003), TX(309), Value(0.0)}; invoke(t88745, NM(171), SITE(57309), t88746, uint32_t(5)); }); });
} }
}
}
if (equal(m3_47053, Value(1.0))) {
{
(void)f6004(TX(4014), TX(2715), p2_47068, x02_47062, y02_47063, W9_47060, H7_47061);
(void)f6005(TX(4015), MISSING, p2_47068, x02_47062, y02_47063, W9_47060);
for (Walk t88747(listed({Value(0.05), Value(0.1), Value(0.34), Value(0.38)})); t88747.next();) { Value a3_47088 = t88747.now();
(void)({ const Value t88748 = p2_47068; ({ const Value t88749[] = {listed({listed({a3_47088, Value(g_47071)}), listed({a3_47088, Value((g_47071 + 0.13))}), listed({Value((num(a3_47088) - 0.02)), Value((g_47071 + 0.17))}), listed({a3_47088, Value((g_47071 + 0.12))}), listed({add(a3_47088, Value(0.02)), Value((g_47071 + 0.18))})}), TX(4016), Value(0.005)}; invoke(t88748, NM(117), SITE(57310), t88749, uint32_t(3)); }); });
}
(void)f6008(p2_47068, x02_47062, W9_47060, g_47071, A3_47058, S44_47059);
(void)f6006(undefined, p2_47068, i_47055, at19_47070, g_47071, S44_47059, coat3_47056, A3_47058);
const Value t88750 = listOf(f6007(Value(1.75), 1.525, at19_47070, S44_47059, g_47071)); Value a2_47085 = element(t88750, 0.0); Value b_47086 = element(t88750, 1.0); const Value t88751 = listOf(f6007(Value(0.35), 1.5, at19_47070, S44_47059, g_47071)); Value c2_47087 = element(t88751, 0.0);
(void)({ const Value t88752 = p2_47068; ({ const Value t88753[] = {c2_47087, Value((num(b_47086) - 0.002)), Value((num(a2_47085) - num(c2_47087))), Value(0.02), TX(4017), Value(0.0)}; invoke(t88752, NM(61), SITE(57311), t88753, uint32_t(6)); }); });
(void)({ const Value t88754 = p2_47068; ({ const Value t88755[] = {c2_47087, add(b_47086, Value(0.002)), Value(0.009), TX(4018)}; invoke(t88754, NM(171), SITE(57312), t88755, uint32_t(4)); }); });
(void)({ const Value t88756 = p2_47068; ({ const Value t88757[] = {c2_47087, add(b_47086, Value(0.002)), Value(0.004), TX(1840)}; invoke(t88756, NM(171), SITE(57313), t88757, uint32_t(4)); }); });
{ double n4_47089 = 0.0;
for (; (n4_47089 < 14.0); (n4_47089 = (n4_47089 + 1.0))) {
(void)({ const Value t88759 = p2_47068; ({ const Value t88760[] = {listed({listed({Value((x02_47062 + (n4_47089 * 0.028))), Value(((y02_47063 + 0.25) - (Jmod(n4_47089, 3.0) * 0.02)))}), listed({Value(((x02_47062 + (n4_47089 * 0.028)) - 0.006)), Value(((y02_47063 + 0.235) - (Jmod(n4_47089, 3.0) * 0.02)))})}), TX(4019), Value(0.002)}; invoke(t88759, NM(117), SITE(57314), t88760, uint32_t(3)); }); });
} }
}
}
if (equal(m3_47053, Value(2.0))) {
{
(void)f6004(TX(4020), TX(4021), p2_47068, x02_47062, y02_47063, W9_47060, H7_47061);
(void)f6005(TX(4022), MISSING, p2_47068, x02_47062, y02_47063, W9_47060);
(void)f6008(p2_47068, x02_47062, W9_47060, g_47071, A3_47058, S44_47059);
(void)f6006(undefined, p2_47068, i_47055, at19_47070, g_47071, S44_47059, coat3_47056, A3_47058);
const Value t88761 = listOf(f6007(add(get(A3_47058, NM(394), SITE(57315)), Value(0.02)), 0.96, at19_47070, S44_47059, g_47071)); Value a2_47090 = element(t88761, 0.0); Value b_47091 = element(t88761, 1.0);
(void)({ const Value t88762 = p2_47068; ({ const Value t88763[] = {listed({listed({a2_47090, b_47091}), listed({Value((num(a2_47090) - 0.036)), add(b_47091, Value(0.012))}), listed({Value((num(a2_47090) - 0.038)), add(b_47091, Value(0.02))}), listed({a2_47090, add(b_47091, Value(0.01))})}), TX(1835)}; invoke(t88762, NM(124), SITE(57316), t88763, uint32_t(2)); }); });
(void)({ const Value t88764 = p2_47068; ({ const Value t88765[] = {Value((num(a2_47090) - 0.003)), Value((num(b_47091) - 0.034)), Value(0.013), Value(0.034), TX(4023), Value(0.0)}; invoke(t88764, NM(61), SITE(57317), t88765, uint32_t(6)); }); });
(void)({ const Value t88766 = p2_47068; ({ const Value t88767[] = {add(a2_47090, Value(0.003)), Value((num(b_47091) - 0.018)), Value(0.008), TX(1835)}; invoke(t88766, NM(171), SITE(57318), t88767, uint32_t(4)); }); });
}
}
if (equal(m3_47053, Value(3.0))) {
{
(void)f6004(TX(4024), TX(4025), p2_47068, x02_47062, y02_47063, W9_47060, H7_47061);
(void)f6005(TX(4026), MISSING, p2_47068, x02_47062, y02_47063, W9_47060);
(void)f6008(p2_47068, x02_47062, W9_47060, g_47071, A3_47058, S44_47059);
(void)f6006(undefined, p2_47068, i_47055, at19_47070, g_47071, S44_47059, coat3_47056, A3_47058);
{ double n4_47092 = 0.0;
for (; (n4_47092 < 46.0); (n4_47092 = (n4_47092 + 1.0))) {
{
double a2_47093 = (x02_47062 + ((Jmod((n4_47092 * 61.0), 100.0) / 100.0) * W9_47060)); double b_47094 = (y02_47063 + ((Jmod((n4_47092 * 37.0), 89.0) / 89.0) * H7_47061));
(void)({ const Value t88769 = p2_47068; ({ const Value t88770[] = {listed({listed({Value(a2_47093), Value(b_47094)}), listed({Value((a2_47093 - 0.006)), Value((b_47094 - 0.022))})}), TX(4027), Value(0.0018)}; invoke(t88769, NM(117), SITE(57319), t88770, uint32_t(3)); }); });
}
} }
}
}
if (equal(m3_47053, Value(4.0))) {
{
(void)f6004(TX(4028), TX(4029), p2_47068, x02_47062, y02_47063, W9_47060, H7_47061);
(void)f6005(TX(4030), MISSING, p2_47068, x02_47062, y02_47063, W9_47060);
(void)f6008(p2_47068, x02_47062, W9_47060, g_47071, A3_47058, S44_47059);
const Value t88771 = listOf(f6007(Value(2.02), 0.0, at19_47070, S44_47059, g_47071)); Value a2_47095 = element(t88771, 0.0); const Value t88772 = listOf(f6007(Value((num(get(A3_47058, NM(166), SITE(57320))) - 0.25)), 0.42, at19_47070, S44_47059, g_47071)); Value n4_47096 = element(t88772, 0.0); Value z_47097 = element(t88772, 1.0); Value x_47098 = get(p2_47068, NM(7), SITE(57321));
(void)({ const Value t88773 = x_47098; invoke(t88773, NM(35), SITE(57322), nullptr, uint32_t(0)); });
(void)({ const Value t88774 = x_47098; invoke(t88774, NM(119), SITE(57323), nullptr, uint32_t(0)); });
(void)({ const Value t88775 = x_47098; ({ const Value t88776[] = {Value(x02_47062), Value(y02_47063), Value((num(a2_47095) - x02_47062)), Value(H7_47061)}; invoke(t88775, NM(120), SITE(57324), t88776, uint32_t(4)); }); });
(void)({ const Value t88777 = x_47098; invoke(t88777, NM(121), SITE(57325), nullptr, uint32_t(0)); });
(void)f6006(undefined, p2_47068, i_47055, at19_47070, g_47071, S44_47059, coat3_47056, A3_47058);
(void)({ const Value t88778 = x_47098; invoke(t88778, NM(40), SITE(57326), nullptr, uint32_t(0)); });
const Value t88781 = listOf(f6007(get(({ const Value t88779 = get(A3_47058, NM(236), SITE(57327)); ({ const Value t88780[] = {Value((-1.0))}; invoke(t88779, NM(81), SITE(57328), t88780, uint32_t(1)); }); }), NM(7), SITE(57329)), 0.32, at19_47070, S44_47059, g_47071)); Value f3_47099 = element(t88781, 0.0); Value q2_47100 = element(t88781, 1.0);
(void)({ const Value t88782 = p2_47068; ({ const Value t88783[] = {a2_47095, Value((num(q2_47100) - 0.004)), Value((num(n4_47096) - num(a2_47095))), Value(0.014), TX(1839), Value(0.0)}; invoke(t88782, NM(61), SITE(57330), t88783, uint32_t(6)); }); });
(void)({ const Value t88784 = p2_47068; ({ const Value t88785[] = {element(f6007(Value(2.2), 0.0, at19_47070, S44_47059, g_47071), 0.0), add(q2_47100, Value(0.01)), Value(function(w6009, "", 1, {}, 2))}; invoke(t88784, NM(664), SITE(57331), t88785, uint32_t(3)); }); });
(void)({ const Value t88786 = p2_47068; ({ const Value t88787[] = {f3_47099, q2_47100, Value(function(w6010, "", 1, {i_47055, A3_47058, Value(S44_47059), coat3_47056}, 2))}; invoke(t88786, NM(664), SITE(57332), t88787, uint32_t(3)); }); });
(void)({ const Value t88788 = x_47098; invoke(t88788, NM(35), SITE(57333), nullptr, uint32_t(0)); });
(void)({ const Value t88789 = x_47098; ({ const Value t88790[] = {n4_47096, z_47097}; invoke(t88789, NM(187), SITE(57334), t88790, uint32_t(2)); }); });
(void)({ const Value t88791 = x_47098; ({ const Value t88792[] = {Value((-0.92))}; invoke(t88791, NM(279), SITE(57335), t88792, uint32_t(1)); }); });
(void)({ const Value t88793 = x_47098; ({ const Value t88794[] = {Value((-num(n4_47096))), Value((-num(z_47097)))}; invoke(t88793, NM(187), SITE(57336), t88794, uint32_t(2)); }); });
(void)({ const Value t88795 = x_47098; invoke(t88795, NM(119), SITE(57337), nullptr, uint32_t(0)); });
(void)({ const Value t88796 = x_47098; ({ const Value t88797[] = {a2_47095, Value((g_47071 + (0.2 * S44_47059))), Value(0.3), Value((1.1 * S44_47059))}; invoke(t88796, NM(120), SITE(57338), t88797, uint32_t(4)); }); });
(void)({ const Value t88798 = x_47098; invoke(t88798, NM(121), SITE(57339), nullptr, uint32_t(0)); });
(void)f6006(made(SHAPE(943), {({ const Value t88799 = get(A3_47058, NM(236), SITE(57340)); ({ const Value t88800[] = {Value(function(w6011, "", 2, {}, 2))}; invoke(t88799, NM(16), SITE(57341), t88800, uint32_t(1)); }); })}), p2_47068, i_47055, at19_47070, g_47071, S44_47059, coat3_47056, A3_47058);
(void)({ const Value t88801 = x_47098; invoke(t88801, NM(40), SITE(57342), nullptr, uint32_t(0)); });
}
}
if (equal(m3_47053, Value(5.0))) {
{
(void)({ const Value t88802 = p2_47068; ({ const Value t88803[] = {Value(x02_47062), Value(y02_47063), Value(W9_47060), Value(H7_47061), TX(4031), Value(0.0)}; invoke(t88802, NM(61), SITE(57343), t88803, uint32_t(6)); }); });
(void)({ const Value t88804 = p2_47068; ({ const Value t88805[] = {Value((x02_47062 + (W9_47060 / 2.0))), Value((g_47071 + 0.07)), Value(0.2), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(0.5), Value(0.13)}; invoke(t88804, NM(524), SITE(57344), t88805, uint32_t(6)); }); });
(void)f6005(TX(4032), 0.055, p2_47068, x02_47062, y02_47063, W9_47060);
(void)f6008(p2_47068, x02_47062, W9_47060, g_47071, A3_47058, S44_47059);
(void)f6006(undefined, p2_47068, i_47055, at19_47070, g_47071, S44_47059, coat3_47056, A3_47058);
double k_47105 = (S44_47059 * 0.33);
(void)({ const Value t88806 = p2_47068; ({ const Value t88807[] = {i_47055, Value(((x02_47062 + 0.05) - (num(get(A3_47058, NM(394), SITE(57345))) * k_47105))), Value((y02_47063 + 0.215)), Value(k_47105), made(SHAPE(984), {coat3_47056, Value(1.0)})}; invoke(t88806, NM(1137), SITE(57346), t88807, uint32_t(5)); }); });
(void)({ const Value t88808 = p2_47068; ({ const Value t88809[] = {i_47055, Value((((x02_47062 + W9_47060) - 0.05) + (num(get(A3_47058, NM(394), SITE(57347))) * k_47105))), Value((y02_47063 + 0.215)), Value(k_47105), made(SHAPE(985), {coat3_47056, Value(1.0), Value((-1.0))})}; invoke(t88808, NM(1137), SITE(57348), t88809, uint32_t(5)); }); });
}
}
if (equal(m3_47053, Value(6.0))) {
{
(void)f6004(TX(4033), TX(4034), p2_47068, x02_47062, y02_47063, W9_47060, H7_47061);
(void)({ const Value t88810 = p2_47068; ({ const Value t88811[] = {Value((x02_47062 + 0.29)), Value((y02_47063 + 0.13)), Value(0.035), TX(4035), Value(0.0)}; invoke(t88810, NM(171), SITE(57349), t88811, uint32_t(5)); }); });
(void)f6005(TX(4036), 0.07, p2_47068, x02_47062, y02_47063, W9_47060);
(void)f6008(p2_47068, x02_47062, W9_47060, g_47071, A3_47058, S44_47059);
(void)f6006(made(SHAPE(986), {Value(true)}), p2_47068, i_47055, at19_47070, g_47071, S44_47059, coat3_47056, A3_47058);
const Value t88812 = listOf(f6007(get(get(element(G.ART2_708, 11.0), NM(826), SITE(57350)), NM(7), SITE(57351)), 0.68, at19_47070, S44_47059, g_47071)); Value a2_47106 = element(t88812, 0.0); Value b_47107 = element(t88812, 1.0);
(void)({ const Value t88813 = p2_47068; ({ const Value t88814[] = {add(a2_47106, Value(0.02)), b_47107, Value(0.045), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.9)}; invoke(t88813, NM(524), SITE(57352), t88814, uint32_t(5)); }); });
(void)({ const Value t88815 = p2_47068; ({ const Value t88816[] = {listed({listed({Value((num(a2_47106) - 0.002)), add(b_47107, Value(0.014))}), listed({add(a2_47106, Value(0.004)), add(b_47107, Value(0.021))})}), G.INK4_2401, Value(0.002)}; invoke(t88815, NM(117), SITE(57353), t88816, uint32_t(3)); }); });
(void)({ const Value t88817 = p2_47068; ({ const Value t88818[] = {listed({listed({add(a2_47106, Value(0.004)), add(b_47107, Value(0.012))}), listed({add(a2_47106, Value(0.012)), add(b_47107, Value(0.019))})}), G.INK4_2401, Value(0.002)}; invoke(t88817, NM(117), SITE(57354), t88818, uint32_t(3)); }); });
}
}
if (equal(m3_47053, Value(7.0))) {
{
(void)f6004(TX(4037), TX(4038), p2_47068, x02_47062, y02_47063, W9_47060, H7_47061);
(void)({ const Value t88819 = p2_47068; ({ const Value t88820[] = {Value(x02_47062), Value((y02_47063 + 0.062)), Value(W9_47060), Value(0.05), TX(4039), Value(0.0)}; invoke(t88819, NM(61), SITE(57355), t88820, uint32_t(6)); }); });
(void)f6005(TX(4040), 0.075, p2_47068, x02_47062, y02_47063, W9_47060);
(void)({ const Value t88821 = p2_47068; ({ const Value t88822[] = {Value(0.36), Value((y02_47063 + 0.24)), Value(0.018), TX(4041), Value(0.0)}; invoke(t88821, NM(171), SITE(57356), t88822, uint32_t(5)); }); });
(void)({ const Value t88823 = p2_47068; ({ const Value t88824[] = {listed({listed({Value(0.075), Value((y02_47063 + 0.04))}), listed({Value(0.085), Value((y02_47063 + 0.19))})}), TX(4042), Value(0.004)}; invoke(t88823, NM(117), SITE(57357), t88824, uint32_t(3)); }); });
(void)({ const Value t88825 = p2_47068; ({ const Value t88826[] = {glue({TX(4043), Value((y02_47063 + 0.175)), TX(4044), Value((y02_47063 + 0.24)), TX(4045), Value((y02_47063 + 0.185)), TX(4007)}), TX(4046)}; invoke(t88825, NM(550), SITE(57358), t88826, uint32_t(2)); }); });
(void)f6008(p2_47068, x02_47062, W9_47060, g_47071, A3_47058, S44_47059);
(void)f6006(undefined, p2_47068, i_47055, at19_47070, g_47071, S44_47059, coat3_47056, A3_47058);
const Value t88827 = listOf(f6007(Value(1.0), 1.43, at19_47070, S44_47059, g_47071)); Value a2_47108 = element(t88827, 0.0); Value b_47109 = element(t88827, 1.0);
(void)({ const Value t88828 = p2_47068; ({ const Value t88829[] = {glue({TX(89), a2_47108, TX(67), b_47109, TX(473), add(a2_47108, Value(0.05)), TX(67), b_47109, TX(473), add(a2_47108, Value(0.047)), TX(67), Value((num(b_47109) - 0.05)), TX(473), add(a2_47108, Value(0.003)), TX(67), Value((num(b_47109) - 0.05)), TX(4007)}), TX(794)}; invoke(t88828, NM(550), SITE(57359), t88829, uint32_t(2)); }); });
for (Walk t88830(listed({Value(0.01), Value(0.024), Value(0.038)})); t88830.next();) { Value q2_47110 = t88830.now();
(void)({ const Value t88831 = p2_47068; ({ const Value t88832[] = {add(a2_47108, q2_47110), Value((num(b_47109) - 0.05)), Value(0.006), Value(0.05), TX(4047), Value(0.0)}; invoke(t88831, NM(61), SITE(57360), t88832, uint32_t(6)); }); });
}
}
}
if (equal(m3_47053, Value(8.0))) {
{
(void)({ const Value t88833 = p2_47068; ({ const Value t88834[] = {Value(x02_47062), Value(y02_47063), Value(W9_47060), Value(H7_47061), TX(4048), Value(0.0)}; invoke(t88833, NM(61), SITE(57361), t88834, uint32_t(6)); }); });
(void)({ const Value t88835 = p2_47068; ({ const Value t88836[] = {glue({TX(4049), Value((y02_47063 + H7_47061)), TX(4050), Value((y02_47063 + H7_47061)), TX(4051), Value((y02_47063 + 0.03)), TX(4052)}), TX(4053), Value(0.0)}; invoke(t88835, NM(550), SITE(57362), t88836, uint32_t(3)); }); });
(void)f6005(TX(4054), 0.055, p2_47068, x02_47062, y02_47063, W9_47060);
(void)f6008(p2_47068, x02_47062, W9_47060, g_47071, A3_47058, S44_47059);
(void)f6006(undefined, p2_47068, i_47055, at19_47070, g_47071, S44_47059, coat3_47056, A3_47058);
const Value t88837 = listOf(f6007(Value(0.0), 0.78, at19_47070, S44_47059, g_47071)); Value a2_47111 = element(t88837, 0.0); Value b_47112 = element(t88837, 1.0);
(void)({ const Value t88838 = p2_47068; ({ const Value t88839[] = {glue({TX(89), Value((num(a2_47111) - 0.035)), TX(67), Value((num(b_47112) - 0.025)), TX(393), a2_47111, TX(67), add(b_47112, Value(0.035)), TX(67), add(a2_47111, Value(0.045)), TX(67), Value((num(b_47112) - 0.01))}), Value(0.0), TX(2050), Value(0.004)}; invoke(t88838, NM(550), SITE(57363), t88839, uint32_t(4)); }); });
}
}
if (equal(m3_47053, Value(9.0))) {
{
(void)({ const Value t88840 = p2_47068; ({ const Value t88841[] = {Value(x02_47062), Value(y02_47063), Value(W9_47060), Value(H7_47061), TX(4055), Value(0.0)}; invoke(t88840, NM(61), SITE(57364), t88841, uint32_t(6)); }); });
(void)f6005(TX(4056), 0.055, p2_47068, x02_47062, y02_47063, W9_47060);
(void)({ const Value t88842 = p2_47068; ({ const Value t88843[] = {Value(0.13), Value((g_47071 + 0.05)), Value(0.15), listed({Value(214.0), Value(190.0), Value(160.0)}), Value(0.3)}; invoke(t88842, NM(524), SITE(57365), t88843, uint32_t(5)); }); });
(void)f6008(p2_47068, x02_47062, W9_47060, g_47071, A3_47058, S44_47059);
(void)f6006(undefined, p2_47068, i_47055, at19_47070, g_47071, S44_47059, coat3_47056, A3_47058);
{ double n4_47113 = 0.0;
for (; (n4_47113 < 7.0); (n4_47113 = (n4_47113 + 1.0))) {
(void)({ const Value t88845 = p2_47068; ({ const Value t88846[] = {Value((0.275 + (n4_47113 * 0.019))), Value(y02_47063), Value(0.0195), Value(H7_47061), (truthy(double(i32(n4_47113) & i32(1.0))) ? TX(4057) : TX(4058)), Value(0.0)}; invoke(t88845, NM(61), SITE(57366), t88846, uint32_t(6)); }); });
} }
(void)({ const Value t88847 = p2_47068; ({ const Value t88848[] = {listed({listed({Value(0.275), Value(y02_47063)}), listed({Value(0.268), Value(y02_47063)}), listed({Value(0.272), Value((y02_47063 + H7_47061))}), listed({Value(0.275), Value((y02_47063 + H7_47061))})}), TX(4059), Value(0.0)}; invoke(t88847, NM(124), SITE(57367), t88848, uint32_t(3)); }); });
}
}
if (equal(m3_47053, Value(10.0))) {
{
(void)({ const Value t88849 = p2_47068; ({ const Value t88850[] = {Value(x02_47062), Value(y02_47063), Value(W9_47060), Value(H7_47061), TX(4060), Value(0.0)}; invoke(t88849, NM(61), SITE(57368), t88850, uint32_t(6)); }); });
{ double n4_47114 = 0.0;
for (; (n4_47114 < 10.0); (n4_47114 = (n4_47114 + 1.0))) {
(void)({ const Value t88852 = p2_47068; ({ const Value t88853[] = {Value((x02_47062 + (n4_47114 * 0.04))), Value(y02_47063), Value(0.018), Value(H7_47061), TX(4061), Value(0.0)}; invoke(t88852, NM(61), SITE(57369), t88853, uint32_t(6)); }); });
} }
(void)f6005(TX(4062), 0.055, p2_47068, x02_47062, y02_47063, W9_47060);
(void)({ const Value t88854 = p2_47068; ({ const Value t88855[] = {Value(0.35), Value((y02_47063 + 0.12)), Value(0.1), listed({Value(255.0), Value(200.0), Value(120.0)}), Value(0.6)}; invoke(t88854, NM(524), SITE(57370), t88855, uint32_t(5)); }); });
(void)f6008(p2_47068, x02_47062, W9_47060, g_47071, A3_47058, S44_47059);
(void)f6006(undefined, p2_47068, i_47055, at19_47070, g_47071, S44_47059, coat3_47056, A3_47058);
(void)({ const Value t88856 = p2_47068; ({ const Value t88857[] = {Value(0.345), Value(g_47071), Value(0.01), Value(0.045), TX(4063)}; invoke(t88856, NM(61), SITE(57371), t88857, uint32_t(5)); }); });
(void)({ const Value t88858 = p2_47068; ({ const Value t88859[] = {TX(4064), TX(4065), Value(0.0)}; invoke(t88858, NM(550), SITE(57372), t88859, uint32_t(3)); }); });
(void)({ const Value t88860 = p2_47068; ({ const Value t88861[] = {TX(4066), TX(4067), TX(4068), Value(0.002)}; invoke(t88860, NM(550), SITE(57373), t88861, uint32_t(4)); }); });
}
}
if (equal(m3_47053, Value(11.0))) {
{
(void)f6004(TX(4069), TX(4070), p2_47068, x02_47062, y02_47063, W9_47060, H7_47061);
(void)f6005(TX(4071), 0.062, p2_47068, x02_47062, y02_47063, W9_47060);
(void)({ const Value t88862 = p2_47068; ({ const Value t88863[] = {listed({listed({Value(0.32), Value(g_47071)}), listed({Value(0.4), Value(g_47071)}), listed({Value(0.36), Value((g_47071 + 0.15))})}), TX(4072)}; invoke(t88862, NM(124), SITE(57374), t88863, uint32_t(2)); }); });
for (Walk t88864(listed({listed({Value(0.345), Value(0.03), TX(4073)}), listed({Value(0.37), Value(0.05), TX(4046)}), listed({Value(0.36), Value(0.09), TX(4073)})})); t88864.next();) { const Value t88865 = listOf(t88864.now()); Value a3_47118 = element(t88865, 0.0); Value b2_47119 = element(t88865, 1.0); Value c3_47120 = element(t88865, 2.0);
(void)({ const Value t88866 = p2_47068; ({ const Value t88867[] = {a3_47118, add(Value(g_47071), b2_47119), Value(0.005), c3_47120, Value(0.0)}; invoke(t88866, NM(171), SITE(57375), t88867, uint32_t(5)); }); });
}
(void)f6008(p2_47068, x02_47062, W9_47060, g_47071, A3_47058, S44_47059);
(void)f6006(undefined, p2_47068, i_47055, at19_47070, g_47071, S44_47059, coat3_47056, A3_47058);
const Value t88868 = listOf(f6007(Value(1.1), 1.13, at19_47070, S44_47059, g_47071)); Value a2_47115 = element(t88868, 0.0); Value b_47116 = element(t88868, 1.0); const Value t88869 = listOf(f6007(Value(1.1), 0.1, at19_47070, S44_47059, g_47071)); Value c2_47117 = element(t88869, 0.0);
(void)({ const Value t88870 = p2_47068; ({ const Value t88871[] = {Value((num(a2_47115) - 0.006)), Value((g_47071 + (0.15 * S44_47059))), Value(0.012), Value(((num(b_47116) - g_47071) - (0.15 * S44_47059))), TX(4074), Value(0.0)}; invoke(t88870, NM(61), SITE(57376), t88871, uint32_t(6)); }); });
(void)({ const Value t88872 = p2_47068; ({ const Value t88873[] = {glue({TX(89), a2_47115, TX(67), b_47116, TX(393), Value((num(a2_47115) - 0.05)), TX(67), add(b_47116, Value(0.045)), TX(67), Value((num(a2_47115) - 0.045)), TX(67), add(b_47116, Value(0.008)), TX(393), Value((num(a2_47115) - 0.04)), TX(67), Value((num(b_47116) - 0.01)), TX(67), a2_47115, TX(67), b_47116, TX(393), add(a2_47115, Value(0.05)), TX(67), add(b_47116, Value(0.045)), TX(67), add(a2_47115, Value(0.045)), TX(67), add(b_47116, Value(0.008)), TX(393), add(a2_47115, Value(0.04)), TX(67), Value((num(b_47116) - 0.01)), TX(67), a2_47115, TX(67), b_47116, TX(4007)}), TX(4075), TX(4076), Value(0.002)}; invoke(t88872, NM(550), SITE(57377), t88873, uint32_t(4)); }); });
(void)({ const Value t88874 = p2_47068; ({ const Value t88875[] = {a2_47115, b_47116, Value(0.008), TX(4077)}; invoke(t88874, NM(171), SITE(57378), t88875, uint32_t(4)); }); });
}
}
return undefined;
}
// wreck 176401
Value w6021(const Call& c) { Globals& G = *now_; (void)c;     Value p_47177 = c[0]; Value x_47178 = c[1]; Value y_47179 = c[2]; Value k_47180 = c[3]; const Value t89030 = listOf(c[4]); Value i_47181 = element(t89030, 0.0); Value coat3_47182 = element(t89030, 1.0); Value u_47183 = element(t89030, 2.0); Value hollow_47184 = c[5]; 
Value A3_47185 = element(G.ART2_708, i_47181); Value n3_47186 = lengthOf(get(A3_47185, NM(236), SITE(57454)), SITE(57455)); Value off3_47187 = (less(u_47183, Value(0.25), 1) ? (less(u_47183, Value(0.5), 1) ? ({ const Value t89031 = get(A3_47185, NM(236), SITE(57456)); ({ const Value t89032[] = {Value(function(w6022, "", 2, {}, 2))}; invoke(t89031, NM(16), SITE(57457), t89032, uint32_t(1)); }); }) : listed({Value((num(n3_47186) - 1.0))})) : null);
(void)({ const Value t89033 = p_47177; ({ const Value t89034[] = {i_47181, x_47178, y_47179, k_47180, made(SHAPE(991), {coat3_47182, Value(1.0), off3_47187, hollow_47184})}; invoke(t89033, NM(1137), SITE(57458), t89034, uint32_t(5)); }); });
if (truthy(off3_47187)) {
for (Walk t89035(off3_47187); t89035.next();) { Value q2_47190 = t89035.now();
(void)({ const Value t89036 = p_47177; ({ const Value t89037[] = {Value((num(add(x_47178, Value((num(get(element(get(A3_47185, NM(236), SITE(57459)), q2_47190), NM(7), SITE(57460))) * num(k_47180))))) - 0.02)), y_47179, Value(0.04), Value(((num(get(element(get(A3_47185, NM(236), SITE(57461)), q2_47190), NM(8), SITE(57462))) * num(k_47180)) * 0.8)), TX(4088), Value(0.0)}; invoke(t89036, NM(61), SITE(57463), t89037, uint32_t(6)); }); });
}
}
if (less(u_47183, Value(0.75), 1)) {
(void)({ const Value t89038 = p_47177; ({ const Value t89039[] = {add(x_47178, Value((0.1 * num(k_47180)))), add(y_47179, Value((0.3 * num(k_47180)))), Value((0.5 * num(k_47180))), Value((0.5 * num(k_47180))), TX(376), Value(0.0)}; invoke(t89038, NM(61), SITE(57464), t89039, uint32_t(6)); }); });
}
return undefined;
}
// view 177482
Value w6120(const Call& c) { (void)c;   const double cut3_47520 = num(c.fn->held_()[0]); const Value ex_47521 = c.fn->held_()[1]; const double d_47522 = num(c.fn->held_()[2]); const Value a2_47517 = c.fn->held_()[3];  Value t_47525 = c[0]; 
return (less(t_47525, Value(cut3_47520), 0) ? listed({add(ex_47521, Value((d_47522 * 0.2))), Value(0.72), Value(1.9)}) : ({ const Value t89732 = a2_47517; ({ const Value t89733[] = {t_47525}; invoke(t89732, NM(603), SITE(57928), t89733, uint32_t(1)); }); }));
}
// function 177492
Value w6124(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47528 = c.fn->held_()[0];  Value p2_47534 = c[0]; 
return ({ const Value t89754[] = {p2_47534, made(SHAPE(1013), {Value(less(t_47528, Value(1.0), 1))})}; call(G.pan2_2462, undefined, t89754, uint32_t(2)); });
}
// function 178861
Value w6249(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47988 = c[0]; 
return ({ const Value t90943[] = {p3_47988}; call(G.silencer_2429, undefined, t90943, uint32_t(1)); });
}
// function 179581
Value w6292(const Call& c) { (void)c;   const Value H7_48058 = c.fn->held_()[0];  Value p2_48122 = c[0]; 
(void)({ const Value t91475 = p2_48122; ({ const Value t91476[] = {Value((-0.02)), Value((-0.02)), Value(0.34), Value(0.44), TX(4567)}; invoke(t91475, NM(61), SITE(58829), t91476, uint32_t(5)); }); });
(void)({ const Value t91477 = p2_48122; ({ const Value t91478[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.4), TX(4568), Value(0.0)}; invoke(t91477, NM(61), SITE(58830), t91478, uint32_t(6)); }); });
(void)({ const Value t91479 = p2_48122; ({ const Value t91480[] = {TX(4569), Value(0.15), Value(0.33), Value(0.055), TX(4377)}; invoke(t91479, NM(174), SITE(58831), t91480, uint32_t(5)); }); });
{ double n3_48123 = 0.0;
for (; (n3_48123 < 6.0); (n3_48123 = (n3_48123 + 1.0))) {
(void)({ const Value t91482 = p2_48122; ({ const Value t91483[] = {listed({listed({Value(0.04), Value((0.28 - (n3_48123 * 0.035)))}), listed({Value((0.26 - (Jmod((n3_48123 * 5.0), 3.0) * 0.03))), Value((0.28 - (n3_48123 * 0.035)))})}), TX(4570), Value(0.005)}; invoke(t91482, NM(117), SITE(58832), t91483, uint32_t(3)); }); });
} }
(void)({ const Value t91484 = p2_48122; ({ const Value t91485[] = {(less(get(H7_48058, NM(1215), SITE(58834)), Value(1.0), 1) ? add(get(H7_48058, NM(1215), SITE(58833)), TX(4571)) : TX(4572)), Value(0.15), Value(0.03), Value(0.05), TX(4550)}; invoke(t91484, NM(174), SITE(58835), t91485, uint32_t(5)); }); });
return undefined;
}
// shedV10 180677
Value w6349(const Call& c) { Globals& G = *now_; (void)c;     const Value t91910 = c[0]; needObject(t91910); Value P15_48279 = get(t91910, NM(876), SITE(59059)); 
Value X_48280 = get(P15_48279, NM(186), SITE(59060)); Value r4_48281 = ({ const Value t91911[] = {TX(3051), add(X_48280, Value(1.05))}; construct(G.Way2_6034, t91911, uint32_t(2)); }); Value z_48282 = ({ const Value t91912[] = {TX(3070), Value((num(X_48280) - 0.98))}; construct(G.Way2_6034, t91912, uint32_t(2)); }); Value y_48283 = ({ const Value t91913[] = {TX(3154), Value((num(X_48280) - 2.5))}; construct(G.Way2_6034, t91913, uint32_t(2)); });
(void)({ const Value t91924 = ({ const Value t91922 = ({ const Value t91920 = ({ const Value t91918 = ({ const Value t91916 = ({ const Value t91914 = r4_48281; ({ const Value t91915[] = {Value((-1.0))}; invoke(t91914, NM(169), SITE(59061), t91915, uint32_t(1)); }); }); ({ const Value t91917[] = {TX(1209), Value(2.7)}; invoke(t91916, NM(1131), SITE(59062), t91917, uint32_t(2)); }); }); ({ const Value t91919[] = {TX(4243), Value(1.2), made(SHAPE(1039), {made(SHAPE(1040), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t91918, NM(1131), SITE(59063), t91919, uint32_t(3)); }); }); ({ const Value t91921[] = {TX(1375), Value(9.0)}; invoke(t91920, NM(1131), SITE(59064), t91921, uint32_t(2)); }); }); ({ const Value t91923[] = {TX(500), Value(9.0)}; invoke(t91922, NM(1131), SITE(59065), t91923, uint32_t(2)); }); }); invoke(t91924, NM(101), SITE(59066), nullptr, uint32_t(0)); });
(void)({ const Value t91935 = ({ const Value t91933 = ({ const Value t91931 = ({ const Value t91929 = ({ const Value t91927 = ({ const Value t91925 = z_48282; ({ const Value t91926[] = {Value((-1.0))}; invoke(t91925, NM(169), SITE(59067), t91926, uint32_t(1)); }); }); ({ const Value t91928[] = {TX(497), Value(2.4)}; invoke(t91927, NM(1131), SITE(59068), t91928, uint32_t(2)); }); }); ({ const Value t91930[] = {Value(1.0)}; invoke(t91929, NM(169), SITE(59069), t91930, uint32_t(1)); }); }); ({ const Value t91932[] = {TX(286), Value(2.2)}; invoke(t91931, NM(1131), SITE(59070), t91932, uint32_t(2)); }); }); ({ const Value t91934[] = {TX(925), Value(40.0)}; invoke(t91933, NM(1131), SITE(59071), t91934, uint32_t(2)); }); }); invoke(t91935, NM(101), SITE(59072), nullptr, uint32_t(0)); });
(void)({ const Value t91944 = ({ const Value t91942 = ({ const Value t91940 = ({ const Value t91938 = ({ const Value t91936 = y_48283; ({ const Value t91937[] = {Value((num(X_48280) - 1.86)), Value(0.9)}; invoke(t91936, NM(1127), SITE(59073), t91937, uint32_t(2)); }); }); ({ const Value t91939[] = {Value(1.0)}; invoke(t91938, NM(169), SITE(59074), t91939, uint32_t(1)); }); }); ({ const Value t91941[] = {TX(1209), Value(5.4)}; invoke(t91940, NM(1131), SITE(59075), t91941, uint32_t(2)); }); }); ({ const Value t91943[] = {TX(4669), Value(40.0)}; invoke(t91942, NM(1131), SITE(59076), t91943, uint32_t(2)); }); }); invoke(t91944, NM(101), SITE(59077), nullptr, uint32_t(0)); });
return made(SHAPE(1041), {Value(16.4), listed({Value(7.6), Value(12.9)}), Value(function(w6350, "view", 1, {X_48280}, 2)), listed({listed({Value(0.2), TX(3070), TX(4670)}), listed({Value(4.0), TX(3070), TX(4671)}), listed({Value(8.1), TX(3051), TX(4672)}), listed({Value(13.3), TX(3070), TX(4673)})}), listed({listed({Value(2.87), TX(1077), Value(5.0)}), listed({Value(10.9), TX(1440)})}), Value(function(w6351, "at", 1, {z_48282, r4_48281, y_48283, X_48280}, 0))});
}
// at 180790
Value w6385(const Call& c) { Globals& G = *now_; (void)c;   const double t1_48339 = num(c.fn->held_()[0]); const Value z_48344 = c.fn->held_()[1]; const Value r4_48343 = c.fn->held_()[2]; const Value G22_48338 = c.fn->held_()[3]; const Value t2_48345 = c.fn->held_()[4]; const Value w_48342 = c.fn->held_()[5]; const Value d_48336 = c.fn->held_()[6]; const Value P15_48337 = c.fn->held_()[7]; const double run9_48340 = num(c.fn->held_()[8]);  Value t_48352 = c[0]; 
double dx_48353 = f6383(Jmin(num(t_48352), t1_48339), run9_48340, t1_48339); bool going2_48354 = less(t_48352, Value(t1_48339), 0); Value M7_48355 = listed({({ const Value t92199 = z_48344; ({ const Value t92200[] = {t_48352}; invoke(t92199, NM(81), SITE(59194), t92200, uint32_t(1)); }); }), ({ const Value t92201 = r4_48343; ({ const Value t92202[] = {t_48352}; invoke(t92201, NM(81), SITE(59195), t92202, uint32_t(1)); }); })});
if (going2_48354) {
{
(void)({ const Value t92203 = M7_48355; ({ const Value t92204[] = {Value(function(w6386, "", 2, {G22_48338, Value(dx_48353)}, 2))}; invoke(t92203, NM(21), SITE(59196), t92204, uint32_t(1)); }); });
}
} else {
if (truthy(({ const Value t92205[] = {t_48352, t2_48345, add(t2_48345, Value(1.4))}; call(G.on7_6194, undefined, t92205, uint32_t(3)); }))) {
(void)({ Value t92206 = element(M7_48355, 1.0); Value t92207 = add(element(w_48342, 0.0), Value(0.1)); Value t92208 = add(element(w_48342, 1.0), Value(0.06)); f6105(t92206, t92207, t92208, made(SHAPE(1011), {Value(1.0)})); });
}
}
return made(SHAPE(1044), {({ Obj* t92209 = object(5); t92209->put(NM(557), Value(dx_48353)); t92209->put(NM(374), Value((dx_48353 / num(get(get(G22_48338, NM(149), SITE(59197)), NM(61), SITE(59198)))))); t92209->put(NM(735), Value((dx_48353 / num(get(get(G22_48338, NM(149), SITE(59199)), NM(61), SITE(59200)))))); t92209->put(NM(723), Value(0.0)); copyInto(t92209, ({ const Value t92210[] = {d_48336}; call(G.low7_6215, undefined, t92210, uint32_t(1)); })); Value{t92209}; }), ({ const Value t92211 = M7_48355; ({ const Value t92212[] = {global(NM(332), SITE(59201))}; invoke(t92211, NM(70), SITE(59202), t92212, uint32_t(1)); }); }), made(SHAPE(1045), {Value(1.0), Value((less(t_48352, Value((num(get(z_48344, NM(174), SITE(59203))) - 1.4)), 1) ? 1.0 : 0.0))}), listed({({ const Value t92213[] = {d_48336, G22_48338, get(({ const Value t92214[] = {d_48336}; call(G.low7_6215, undefined, t92214, uint32_t(1)); }), NM(380), SITE(59204)), Value(dx_48353)}; call(G.ghost_6218, undefined, t92213, uint32_t(4)); })}), listed({Value(function(w6387, "", 1, {t_48352, t2_48345, G22_48338, z_48344, P15_48337}, 2))})});
}
// view 181049
Value w6454(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48577 = c.fn->held_()[0];  Value t_48586 = c[0]; 
return listed({({ const Value t92539[] = {add(get(P15_48577, NM(186), SITE(59452)), Value(0.6)), Value((num(get(P15_48577, NM(186), SITE(59453))) - 0.1)), ({ const Value t92540[] = {t_48586, Value(1.0), Value(3.0)}; call(G.S37_6193, undefined, t92540, uint32_t(3)); })}; call(G.mix24_6188, undefined, t92539, uint32_t(3)); }), Value(1.05), Value(1.5)});
}
// view 181204
Value w6505(const Call& c) { Globals& G = *now_; (void)c;   const double c1_48725 = num(c.fn->held_()[0]); const double c22_48726 = num(c.fn->held_()[1]); const Value v_48721 = c.fn->held_()[2]; const Value m3_48723 = c.fn->held_()[3]; const Value G22_48720 = c.fn->held_()[4]; const Value P15_48719 = c.fn->held_()[5];  Value t_48730 = c[0]; 
return (truthy(({ const Value t92810[] = {t_48730, Value(c1_48725), Value(c22_48726)}; call(G.on7_6194, undefined, t92810, uint32_t(3)); })) ? (truthy(v_48721) ? listed({add(element(m3_48723, 0.0), Value(0.05)), element(m3_48723, 1.0), Value(5.2)}) : listed({add(get(G22_48720, NM(186), SITE(59642)), Value(0.1)), Value(1.0), Value(4.4)})) : listed({add(get(P15_48719, NM(186), SITE(59643)), Value(0.45)), Value(1.15), Value(1.35)}));
}
// sheet10 181312
Value f6525(Value p_48810, Value G22_48791, Value t_48803, double D11_48796, double A3_48793) { 
double a2_48811 = (num(get(G22_48791, NM(394), SITE(59775))) - 0.5); Value b_48812 = add(get(G22_48791, NM(166), SITE(59776)), Value(0.55)); double h4_48813 = Jmax(2.6, num(add(get(G22_48791, NM(227), SITE(59777)), Value(0.4))));
(void)({ const Value t92972 = p_48810; ({ const Value t92973[] = {Value(a2_48811), Value(0.01), Value((num(b_48812) - a2_48811)), Value(h4_48813), TX(4772), TX(4773), Value(0.0), Value(0.01)}; invoke(t92972, NM(61), SITE(59778), t92973, uint32_t(8)); }); });
{ double x_48814 = (a2_48811 + 0.22); double n3_48815 = 0.0;
for (; less(Value(x_48814), b_48812, 0); (void)(x_48814 = (x_48814 + 0.31)), (n3_48815 = (n3_48815 + 1.0))) {
(void)({ const Value t92975 = p_48810; ({ const Value t92976[] = {listed({listed({Value(x_48814), Value(h4_48813)}), listed({Value(({ double t92979 = ({ double t92977 = x_48814; (t92977 + (0.05 * std::sin((n3_48815 * 2.3)))); }); (t92979 + ((less(t_48803, Value(D11_48796), 0) && less(t_48803, Value(A3_48793), 1)) ? (0.012 * std::sin(({ double t92978 = (num(t_48803) * 5.0); (t92978 + n3_48815); }))) : 0.0)); })), Value(0.02)})}), (truthy(double(i32(n3_48815) & i32(1.0))) ? TX(4774) : TX(4775)), Value(0.016)}; invoke(t92975, NM(117), SITE(59779), t92976, uint32_t(3)); }); });
} }
{ double x_48816 = (a2_48811 + 0.1);
for (; less(Value(x_48816), b_48812, 0); (void)(x_48816 = (x_48816 + 0.72))) {
(void)({ const Value t92981 = p_48810; ({ const Value t92982[] = {Value(x_48816), Value((h4_48813 - 0.02)), Value(function(w6526, "", 1, {}, 2)), Value((0.06 * std::sin((x_48816 * 5.0))))}; invoke(t92981, NM(664), SITE(59780), t92982, uint32_t(4)); }); });
} }
return undefined;
}
Value w6525(const Call& c) { (void)c; const Value G22_48791 = c.fn->held_()[0]; const Value t_48803 = c.fn->held_()[1]; const double D11_48796 = num(c.fn->held_()[2]); const double A3_48793 = num(c.fn->held_()[3]); return Value(f6525(c[0], G22_48791, t_48803, D11_48796, A3_48793)); }
// function 181551
Value w6569(const Call& c) { (void)c;   const double hx7_49008 = num(c.fn->held_()[0]); const Value hy2_49009 = c.fn->held_()[1]; const Value c2_48990 = c.fn->held_()[2]; const double tilt2_49007 = num(c.fn->held_()[3]); const Value d_48992 = c.fn->held_()[4]; const Value G22_48991 = c.fn->held_()[5];  Value p_49016 = c[0]; 
(void)({ const Value t93355 = p_49016; ({ const Value t93356[] = {Value(hx7_49008), hy2_49009, Value(function(w6570, "", 1, {c2_48990}, 2)), Value(((tilt2_49007 * num(d_48992)) * 1.75)), Value(1.0)}; invoke(t93355, NM(664), SITE(59981), t93356, uint32_t(5)); }); });
if ((tilt2_49007 > 0.8)) {
{
double a2_49018 = (hx7_49008 - (num(d_48992) * 0.13)); double y_49019 = (num(hy2_49009) - 0.03);
(void)({ const Value t93357 = p_49016; ({ const Value t93358[] = {listed({listed({Value(a2_49018), Value(y_49019)}), listed({Value((a2_49018 - (num(d_48992) * 0.03))), Value((num(get(G22_48991, NM(2406), SITE(59982))) - 0.12))})}), TX(4813), Value(0.014)}; invoke(t93357, NM(117), SITE(59983), t93358, uint32_t(3)); }); });
}
}
return undefined;
}
// dx 184321
Value f6686(Value t_49526, Value G22_49514, Value go4_49522) { Globals& G = *now_; 
return ({ const Value t94239[] = {G22_49514, Value((num(t_49526) - num(go4_49522)))}; call(G.away_6353, undefined, t94239, uint32_t(2)); });
}
// function 191568
Value w6800(const Call& c) { (void)c;   const Value out10_49962 = c.fn->held_()[0];  Value o_49975 = c[0]; 
return Value((!f6797(o_49975) && !truthy(({ const Value t95168 = out10_49962; ({ const Value t95169[] = {Value(function(w6801, "", 1, {o_49975}, 2))}; invoke(t95168, NM(73), SITE(61275), t95169, uint32_t(1)); }); }))));
}
// function 193262
Value w6805(const Call& c) { (void)c;   const Value list5_49979 = c.fn->held_()[0];  Value f3_49984 = c[0]; 
return ({ const Value t95181 = list5_49979; ({ const Value t95182[] = {f3_49984}; invoke(t95181, NM(208), SITE(61290), t95182, uint32_t(1)); }); });
}
// keepHeat 196373
Value f6884(Value h4_50226) { Globals& G = *now_; 
if (truthy(({ const Value t96410 = ({ const Value t96409 = get(h4_50226, NM(2557), SITE(62663)); truthy(t96409) ? t96409 : get(h4_50226, NM(2070), SITE(62664)); }); truthy(t96410) ? t96410 : get(G.S43_6761, NM(680), SITE(62665)); }))) {
return get(h4_50226, NM(2557), SITE(62666));
}
Value level2_50227 = (truthy(get(h4_50226, NM(1308), SITE(62668))) ? Value(0.0) : get(h4_50226, NM(702), SITE(62667))); Value old3_50228 = ({ const Value t96411[] = {get(get(h4_50226, NM(1830), SITE(62669)), NM(80), SITE(62670)), level2_50227}; call(G.heatBest_7109, undefined, t96411, uint32_t(2)); }); Value t_50229 = (truthy(({ const Value t96413 = get(get(h4_50226, NM(219), SITE(62673)), NM(143), SITE(62674)); truthy(t96413) ? t96413 : get(get(h4_50226, NM(219), SITE(62675)), NM(2253), SITE(62676)); })) ? Value(0.0) : ({ const Value t96412 = get(get(h4_50226, NM(1062), SITE(62671)), NM(502), SITE(62672)); truthy(t96412) ? t96412 : Value(0.0); })); bool fresh5_50230 = (less(t_50229, Value(0.0), 1) && !truthy(({ const Value t96414 = old3_50228; !truthy(t96414) ? t96414 : Value(less(get(old3_50228, NM(174), SITE(62677)), t_50229, 2)); })));
if (fresh5_50230) {
(void)({ const Value t96415 = G.store4_5144; ({ const Value t96416[] = {({ const Value t96417[] = {get(get(h4_50226, NM(1830), SITE(62678)), NM(80), SITE(62679)), level2_50227}; call(G.heatKey_7108, undefined, t96417, uint32_t(2)); }), made(SHAPE(1239), {t_50229, get(G.S43_6761, NM(495), SITE(62680))})}; invoke(t96415, NM(76), SITE(62681), t96416, uint32_t(2)); }); });
}
return ({ const Value t96422 = made(SHAPE(1240), {(fresh5_50230 ? t_50229 : ({ const Value t96421 = ({ Value t96419; t96419 = ({ const Value t96420 = old3_50228; if (t96420.none()) goto L96418; get(t96420, NM(174), SITE(62682)); }); L96418: t96419; }); truthy(t96421) ? t96421 : Value(0.0); })), Value(fresh5_50230)}); set(h4_50226, NM(2557), t96422, SITE(62683)); t96422; });
}
// ring6 197403
Value f6901() { Globals& G = *now_; 
Value e_50348 = (truthy(({ const bool t97259 = (equal(get(G.S43_6761, NM(603), SITE(63631)), TX(52)) && equal(get(G.S43_6761, NM(1221), SITE(63632)), TX(52))); !t97259 ? Value(t97259) : get(G.venue_7080, NM(501), SITE(63633)); })) ? get(G.venue_7080, NM(541), SITE(63630)) : listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})); Value k_50349 = ({ const Value t97260 = e_50348; invoke(t97260, NM(17), SITE(63634), nullptr, uint32_t(0)); });
if (truthy(({ const bool t97262 = equal(k_50349, G.rung_7185); !t97262 ? Value(t97262) : ({ const bool t97261 = !truthy(element(e_50348, 0.0)); t97261 ? Value(t97261) : Value(Jmod((G.rings3_7186 = (G.rings3_7186 + 1.0)), 60.0)); }); }))) {
return undefined;
}
if (truthy(({ const bool t97263 = !equal(k_50349, G.rung_7185); t97263 ? Value(t97263) : element(e_50348, 0.0); }))) {
{
if ((equal(get(G.S43_6761, NM(1221), SITE(63635)), TX(3062)) && !truthy(element(e_50348, 0.0)))) {
(void)({ const Value t97264 = null; set(G.tour_7079, NM(541), t97264, SITE(63636)); t97264; });
}
(void)({ const Value t97265 = G.host4_6742; ({ const Value t97266[] = {TX(5352), made(SHAPE(1245), {element(e_50348, 0.0), element(e_50348, 1.0), element(e_50348, 2.0), element(e_50348, 3.0)})}; invoke(t97265, NM(2528), SITE(63637), t97266, uint32_t(2)); }); });
}
}
(void)(G.rung_7185 = k_50349);
return undefined;
}
// door4 197715
Value f6918() { Globals& G = *now_; 
(void)({ const Value t97588 = G.rum_7149; invoke(t97588, NM(780), SITE(63982), nullptr, uint32_t(0)); });
(void)call(G.quiet3_6303, undefined, nullptr, uint32_t(0));
(void)({ Value t97590 = G.S43_6761; ({ const Value t97589 = get(G.S43_6761, NM(1221), SITE(63983)); set(t97590, NM(603), t97589, SITE(63984)); t97589; }); });
(void)({ const bool t97592 = true; set(({ const Value t97591[] = {TX(5194)}; call(G.__6734, undefined, t97591, uint32_t(1)); }), NM(1158), Value(t97592), SITE(63985)); t97592; });
(void)({ const bool t97594 = false; set(({ const Value t97593[] = {TX(5193)}; call(G.__6734, undefined, t97593, uint32_t(1)); }), NM(1158), Value(t97594), SITE(63986)); t97594; });
(void)({ const bool t97595 = false; set(G.S43_6761, NM(2547), Value(t97595), SITE(63987)); t97595; });
(void)({ const bool t97597 = false; set(({ const Value t97596[] = {TX(5365)}; call(G.__6734, undefined, t97596, uint32_t(1)); }), NM(1158), Value(t97597), SITE(63988)); t97597; });
(void)({ const Value t97598 = get(G.body2_6735, NM(18), SITE(63989)); ({ const Value t97599[] = {TX(3560)}; invoke(t97598, NM(307), SITE(63990), t97599, uint32_t(1)); }); });
(void)({ const Value t97600 = G.host4_6742; ({ const Value t97601[] = {Value(true)}; invoke(t97600, NM(1568), SITE(63991), t97601, uint32_t(1)); }); });
(void)f6862();
(void)f6861();
(void)({ const Value t97602[] = {({ const Value t97603[] = {TX(5366)}; call(G.__6734, undefined, t97603, uint32_t(1)); })}; call(G.point_7131, undefined, t97602, uint32_t(1)); });
return undefined;
}
// v 64
Value w6944(const Call& c) { (void)c; Value self = c.self;    Value kmh_50393 = c[0]; Value t97646 = c[1]; if (t97646.undef()) t97646 = Value(0.0); Value d_50394 = t97646; 
return ({ const Value t97647 = Value((num(kmh_50393) * num(get(self, NM(152), SITE(64043))))); ({ const Value t97648[] = {d_50394}; invoke(t97647, NM(437), SITE(64044), t97648, uint32_t(1)); }); });
}
// constructor 481
Value w6984(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t98045 = c[0]; if (t98045.undef()) t98045 = Value(0.7); Value hz_50511 = t98045; Value t98046 = c[1]; if (t98046.undef()) t98046 = Value(6.0); Value follow3_50512 = t98046; Value t98047 = c[2]; if (t98047.undef()) t98047 = Value(60.0); Value every2_50513 = t98047; 
(void)({ const Value t98048 = hz_50511; set(self, NM(2690), t98048, SITE(64455)); t98048; });
(void)({ const Value t98049 = follow3_50512; set(self, NM(2691), t98049, SITE(64456)); t98049; });
(void)({ const Value t98050 = every2_50513; set(self, NM(597), t98050, SITE(64457)); t98050; });
(void)({ const Value t98051 = Value(object()); set(self, NM(302), t98051, SITE(64458)); t98051; });
return self;
}
// function 590
Value w7004(const Call& c) { (void)c;   const double rows6_50574 = num(c.fn->held_()[0]); Box* row9_50559 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value it_50579 = c[0]; Value i_50580 = c[1]; 
return ({ Obj* t98188 = object(3); copyInto(t98188, it_50579); t98188->put(NM(178), Value(double(i32((num(i_50580) / rows6_50574)) | i32(0.0)))); t98188->put(NM(8), Value(({ double t98189 = Jmod(num(i_50580), rows6_50574); (t98189 * num(row9_50559->v)); }))); Value{t98188}; });
}
// dusk 844
Value w7048(const Call& c) { Globals& G = *now_; (void)c;     Value x_50729 = c[0]; Value w_50730 = c[1]; Value y02_50731 = c[2]; Value y12_50732 = c[3]; Value a2_50733 = c[4]; 
if (less(a2_50733, Value(0.015), 0)) {
return undefined;
}
Value q2_50734 = ({ const Value t98507 = x_50729; ({ const Value t98508[] = {Value(0.0), y02_50731, Value(0.0), y12_50732}; invoke(t98507, NM(301), SITE(64853), t98508, uint32_t(4)); }); });
(void)({ const Value t98509 = q2_50734; ({ const Value t98510[] = {Value(0.0), TX(5445)}; invoke(t98509, NM(45), SITE(64854), t98510, uint32_t(2)); }); });
(void)({ const Value t98511 = q2_50734; ({ const Value t98512[] = {Value(0.45), glue({TX(21), ({ const Value t98513 = Value((num(a2_50733) * 0.7)); ({ const Value t98514[] = {Value(3.0)}; invoke(t98513, NM(437), SITE(64855), t98514, uint32_t(1)); }); }), TX(22)})}; invoke(t98511, NM(45), SITE(64856), t98512, uint32_t(2)); }); });
(void)({ const Value t98515 = q2_50734; ({ const Value t98516[] = {Value(1.0), glue({TX(21), ({ const Value t98517 = a2_50733; ({ const Value t98518[] = {Value(3.0)}; invoke(t98517, NM(437), SITE(64857), t98518, uint32_t(1)); }); }), TX(22)})}; invoke(t98515, NM(45), SITE(64858), t98516, uint32_t(2)); }); });
(void)({ const Value t98519 = q2_50734; set(x_50729, NM(27), t98519, SITE(64859)); t98519; });
(void)({ const Value t98520 = x_50729; ({ const Value t98521[] = {Value(0.0), y02_50731, w_50730, Value((num(y12_50732) - num(y02_50731)))}; invoke(t98520, NM(46), SITE(64860), t98521, uint32_t(4)); }); });
if (less(get(G.HUD_71, NM(394), SITE(64861)), Value(0.0), 1)) {
{
Value p_50735 = ({ const Value t98522 = x_50729; ({ const Value t98523[] = {Value(0.0), y12_50732, Value(0.0), add(y12_50732, get(G.HUD_71, NM(394), SITE(64862)))}; invoke(t98522, NM(301), SITE(64863), t98523, uint32_t(4)); }); });
(void)({ const Value t98524 = p_50735; ({ const Value t98525[] = {Value(0.0), glue({TX(21), ({ const Value t98526 = a2_50733; ({ const Value t98527[] = {Value(3.0)}; invoke(t98526, NM(437), SITE(64864), t98527, uint32_t(1)); }); }), TX(22)})}; invoke(t98524, NM(45), SITE(64865), t98525, uint32_t(2)); }); });
(void)({ const Value t98528 = p_50735; ({ const Value t98529[] = {Value(1.0), glue({TX(21), ({ const Value t98530 = Value((num(a2_50733) * 0.4)); ({ const Value t98531[] = {Value(3.0)}; invoke(t98530, NM(437), SITE(64866), t98531, uint32_t(1)); }); }), TX(22)})}; invoke(t98528, NM(45), SITE(64867), t98529, uint32_t(2)); }); });
(void)({ const Value t98532 = p_50735; set(x_50729, NM(27), t98532, SITE(64868)); t98532; });
(void)({ const Value t98533 = x_50729; ({ const Value t98534[] = {Value(0.0), y12_50732, w_50730, get(G.HUD_71, NM(394), SITE(64869))}; invoke(t98533, NM(46), SITE(64870), t98534, uint32_t(4)); }); });
}
}
return undefined;
}
// function 996
Value w7079(const Call& c) { (void)c;   const Value k_50859 = c.fn->held_()[0];  Value c2_50860 = c[0]; 
return Value(equal(get(c2_50860, NM(152), SITE(65221)), k_50859));
}
// wide4 1114
Value f7095(Value v_50936, Value dec_50932, double dot4_50929, double minus_50930, double n3_50928) { Globals& G = *now_; 
Value s2_50937 = ({ const Value t98962[] = {v_50936, dec_50932}; call(G.fix_32, undefined, t98962, uint32_t(2)); });
return ({ const Value t98964 = ({ Arr* t98963 = array(1); spread(t98963, s2_50937); Value{t98963}; }); ({ const Value t98965[] = {Value(function(w7096, "", 2, {Value(dot4_50929), Value(minus_50930), Value(n3_50928)}, 2)), Value(0.0)}; invoke(t98964, NM(132), SITE(65306), t98965, uint32_t(2)); }); });
}
// function 2549
Value w7235(const Call& c) { (void)c;   const Value p_51808 = c.fn->held_()[0];  const Value t101081 = listOf(c[0]); Value c2_51820 = element(t101081, 0.0); Value on14_51821 = element(t101081, 1.0); Value i_51822 = c[1]; 
return ({ const Value t101082 = p_51808; ({ const Value t101083[] = {Value(((-24.0) + (num(i_51822) * 16.0))), Value(80.0), Value(4.0), (truthy(on14_51821) ? c2_51820 : TX(409))}; invoke(t101082, NM(349), SITE(66706), t101083, uint32_t(4)); }); });
}
// T6 3153
Value f7286(double x_52186, double a2_52187, Value hot3_52188, bool big4_52189, Value clk2_51199, Value p_52176, Value Y_52179) { 
Value g_52190 = ({ const Value t102025[] = {Value(a2_52187)}; call(clk2_51199, undefined, t102025, uint32_t(1)); }); double c2_52191 = std::cos(num(g_52190)); double s2_52192 = std::sin(num(g_52190)); double q2_52193 = (big4_52189 ? 41.4 : 43.6);
(void)({ const Value t102026 = p_52176; ({ const Value t102027[] = {(truthy(hot3_52188) ? TX(6037) : Y_52179), Value((big4_52189 ? 3.2 : 2.0)), Value((x_52186 + (c2_52191 * 48.6))), Value((8.0 + (s2_52192 * 48.6))), Value((x_52186 + (c2_52191 * q2_52193))), Value((8.0 + (s2_52192 * q2_52193)))}; invoke(t102026, NM(49), SITE(67246), t102027, uint32_t(6)); }); });
return undefined;
}
// live 5454
Value w7471(const Call& c) { Globals& G = *now_; (void)c;     Value p_53274 = c[0]; Value S44_53275 = c[1]; Value D11_53276 = c[2]; Value v_53277 = c[3]; 
(void)({ const Value t104458 = p_53274; ({ const Value t104459[] = {get(v_53277, NM(38), SITE(68777)), Value((-54.0)), Value(60.0), Value(19.0), ({ const Value t104460 = v_53277; ({ const Value t104461[] = {TX(6314), TX(6315)}; invoke(t104460, NM(190), SITE(68778), t104461, uint32_t(2)); }); }), TX(6316), made(SHAPE(1299), {Value(18.0)})}; invoke(t104458, NM(2739), SITE(68779), t104459, uint32_t(7)); }); });
(void)({ const Value t104462 = p_53274; ({ const Value t104463[] = {get(v_53277, NM(1110), SITE(68780)), Value((-24.0)), Value(55.0), Value(13.0), TX(6314), TX(6316), made(SHAPE(1300), {Value(3.0), Value(32.0)})}; invoke(t104462, NM(2739), SITE(68781), t104463, uint32_t(7)); }); });
(void)({ const Value t104464 = p_53274; ({ const Value t104465[] = {get(v_53277, NM(2740), SITE(68782)), Value((-24.0)), Value(68.6), Value(6.4), TX(6314), made(SHAPE(1352), {Value(1.0), Value(32.0), Value(700.0)})}; invoke(t104464, NM(39), SITE(68783), t104465, uint32_t(6)); }); });
(void)({ const Value t104466 = p_53274; ({ const Value t104467[] = {Value(75.0), Value((-12.0)), ({ const Value t104468[] = {Value((118.0 - (56.0 * num(({ const Value t104469[] = {({ const Value t104470[] = {get(v_53277, NM(174), SITE(68784))}; call(G.water_156, undefined, t104470, uint32_t(1)); })}; call(G.clamp2_136, undefined, t104469, uint32_t(1)); })))))}; call(G.clk_137, undefined, t104468, uint32_t(1)); }), TX(5537), Value(33.0), Value(4.4), TX(6309), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t104466, NM(1512), SITE(68785), t104467, uint32_t(9)); }); });
(void)({ const Value t104471 = p_53274; ({ const Value t104472[] = {Value(75.0), Value((-12.0)), Value(8.0), TX(6310)}; invoke(t104471, NM(349), SITE(68786), t104472, uint32_t(4)); }); });
(void)({ const Value t104473 = p_53274; ({ const Value t104474[] = {Value(75.0), Value(45.0), ({ const Value t104475[] = {Value((118.0 - (56.0 * num(({ const Value t104476[] = {get(v_53277, NM(174), SITE(68787)), D11_53276}; call(G.fuel_157, undefined, t104476, uint32_t(2)); })))))}; call(G.clk_137, undefined, t104475, uint32_t(1)); }), TX(5537), Value(33.0), Value(4.4), TX(6309), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t104473, NM(1512), SITE(68788), t104474, uint32_t(9)); }); });
(void)({ const Value t104477 = p_53274; ({ const Value t104478[] = {Value(75.0), Value(45.0), Value(8.0), TX(6310)}; invoke(t104477, NM(349), SITE(68789), t104478, uint32_t(4)); }); });
(void)({ const Value t104479 = p_53274; ({ const Value t104480[] = {Value((-36.0)), Value(4.0), ({ const Value t104481 = p_53274; ({ const Value t104482[] = {S44_53275, get(v_53277, NM(0), SITE(68790))}; invoke(t104481, NM(1502), SITE(68791), t104482, uint32_t(2)); }); }), TX(5537), Value(82.0), Value(6.6), TX(6309), Value(14.0)}; invoke(t104479, NM(1512), SITE(68792), t104480, uint32_t(8)); }); });
(void)({ const Value t104483 = p_53274; ({ const Value t104484[] = {Value((-36.0)), Value(4.0), Value(14.0), TX(6310)}; invoke(t104483, NM(349), SITE(68793), t104484, uint32_t(4)); }); });
return undefined;
}
// back 5854
Value w7500(const Call& c) { Globals& G = *now_; (void)c;     Value p_53424 = c[0]; Value S44_53425 = c[1]; 
Value x_53426 = get(p_53424, NM(7), SITE(69171));
Box* s2_53427 = box(Value(9.0));
Value edge7_53429 = Value(array());

(void)f7502((-108.0), (-92.0), 104.0, (-96.0), 14.0, edge7_53429, s2_53427);
(void)f7502(104.0, (-96.0), 111.0, 88.0, 13.0, edge7_53429, s2_53427);
(void)f7502(111.0, 88.0, (-104.0), 95.0, 15.0, edge7_53429, s2_53427);
(void)f7502((-104.0), 95.0, (-108.0), (-92.0), 12.0, edge7_53429, s2_53427);
(void)({ const Value t105080 = p_53424; ({ const Value t105081[] = {({ const Value t105082 = edge7_53429; ({ const Value t105083[] = {Value(function(w7503, "", 2, {}, 2))}; invoke(t105082, NM(16), SITE(69172), t105083, uint32_t(1)); }); }), Value(0.0), TX(6423)}; invoke(t105080, NM(581), SITE(69173), t105081, uint32_t(3)); }); });
(void)({ const Value t105084 = p_53424; ({ const Value t105085[] = {edge7_53429, Value(0.0), TX(6424)}; invoke(t105084, NM(581), SITE(69174), t105085, uint32_t(3)); }); });
(void)({ const Value t105086 = x_53426; invoke(t105086, NM(35), SITE(69175), nullptr, uint32_t(0)); });
(void)({ const Value t105087 = x_53426; invoke(t105087, NM(121), SITE(69176), nullptr, uint32_t(0)); });
{ double i_53441 = (-100.0);
for (; (i_53441 < 100.0); (void)(i_53441 = (i_53441 + 7.0))) {
(void)({ const Value t105089 = p_53424; ({ const Value t105090[] = {TX(6425), Value(1.6), Value((-115.0)), Value(i_53441), Value(115.0), Value((i_53441 + 2.0))}; invoke(t105089, NM(49), SITE(69177), t105090, uint32_t(6)); }); });
} }
(void)({ const Value t105091 = p_53424; ({ const Value t105092[] = {Value((-60.0)), Value(60.0), Value(90.0), Value(34.0), Value(0.0), TX(6426)}; invoke(t105091, NM(476), SITE(69178), t105092, uint32_t(6)); }); });
(void)({ const Value t105093 = x_53426; invoke(t105093, NM(40), SITE(69179), nullptr, uint32_t(0)); });
for (Walk t105094(listed({listed({Value((-96.0)), Value((-82.0)), Value((-0.7))}), listed({Value(96.0), Value((-84.0)), Value(0.75)})})); t105094.next();) { const Value t105095 = listOf(t105094.now()); Value a2_53442 = element(t105095, 0.0); Value b_53443 = element(t105095, 1.0); Value r4_53444 = element(t105095, 2.0);
{
(void)({ const Value t105096 = x_53426; invoke(t105096, NM(35), SITE(69180), nullptr, uint32_t(0)); });
(void)({ const Value t105097 = x_53426; ({ const Value t105098[] = {a2_53442, b_53443}; invoke(t105097, NM(187), SITE(69181), t105098, uint32_t(2)); }); });
(void)({ const Value t105099 = x_53426; ({ const Value t105100[] = {r4_53444}; invoke(t105099, NM(279), SITE(69182), t105100, uint32_t(1)); }); });
(void)({ const Value t105101 = p_53424; ({ const Value t105102[] = {Value((-22.0)), Value((-8.0)), Value(44.0), Value(16.0), Value(0.0), TX(6427), TX(6428), Value(0.8)}; invoke(t105101, NM(476), SITE(69183), t105102, uint32_t(8)); }); });
(void)({ const Value t105103 = x_53426; invoke(t105103, NM(40), SITE(69184), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t105104 = TX(225); set(x_53426, NM(325), t105104, SITE(69185)); t105104; });
(void)({ const Value t105105 = p_53424; ({ const Value t105106[] = {Value((-2.0)), Value((-8.0)), Value(77.0), Value(2.0), TX(4169), ({ const Value t105107 = p_53424; ({ const Value t105108[] = {S44_53425, Value(0.0)}; invoke(t105107, NM(1502), SITE(69186), t105108, uint32_t(2)); }); }), ({ const Value t105109 = p_53424; ({ const Value t105110[] = {S44_53425, get(S44_53425, NM(130), SITE(69187))}; invoke(t105109, NM(1502), SITE(69188), t105110, uint32_t(2)); }); })}; invoke(t105105, NM(48), SITE(69189), t105106, uint32_t(7)); }); });
(void)({ const Value t105111 = TX(241); set(x_53426, NM(325), t105111, SITE(69190)); t105111; });
(void)({ const Value t105112 = p_53424; ({ const Value t105113[] = {S44_53425, Value(76.0), made(SHAPE(1341), {Value(2.0), Value(1.0), listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(3.6), Value(2.4), Value(0.0)}), listed({TX(6429), TX(6429), Value(0.0)}), TX(6430)})}; invoke(t105112, NM(2733), SITE(69191), t105113, uint32_t(3)); }); });
(void)({ const Value t105114 = p_53424; ({ const Value t105115[] = {S44_53425, Value(53.0), Value(17.0), TX(6429), made(SHAPE(1296), {made(SHAPE(1365), {Value(0.62), Value(0.13), Value(0.9), TX(225), Value(0.07)}), TX(6430)})}; invoke(t105114, NM(2734), SITE(69192), t105115, uint32_t(5)); }); });
(void)({ const Value t105116 = TX(6430); set(x_53426, NM(289), t105116, SITE(69193)); t105116; });
(void)({ const double t105117 = 2.4; set(x_53426, NM(290), Value(t105117), SITE(69194)); t105117; });
(void)({ const Value t105118 = x_53426; invoke(t105118, NM(119), SITE(69195), nullptr, uint32_t(0)); });
Value A3_53431 = ({ const Value t105119 = p_53424; ({ const Value t105120[] = {S44_53425, get(S44_53425, NM(24), SITE(69196))}; invoke(t105119, NM(1502), SITE(69197), t105120, uint32_t(2)); }); }); Value Z7_53432 = ({ const Value t105121 = p_53424; ({ const Value t105122[] = {S44_53425, get(S44_53425, NM(130), SITE(69198))}; invoke(t105121, NM(1502), SITE(69199), t105122, uint32_t(2)); }); });
{ double i_53445 = 0.0;
for (; (i_53445 <= 22.0); (i_53445 = (i_53445 + 1.0))) {
{
Value q2_53446 = ({ const Value t105124[] = {A3_53431, Z7_53432, Value((i_53445 / 22.0))}; call(G.mix_138, undefined, t105124, uint32_t(3)); }); double k_53447 = (truthy(double(i32(i_53445) & i32(1.0))) ? 88.0 : 78.0);
(void)({ const Value t105125 = x_53426; ({ const Value t105126[] = {Value(((-2.0) + (std::cos(num(q2_53446)) * k_53447))), Value(((-8.0) + (std::sin(num(q2_53446)) * k_53447)))}; invoke(t105125, NM(276), SITE(69200), t105126, uint32_t(2)); }); });
}
} }
(void)({ const Value t105127 = x_53426; invoke(t105127, NM(291), SITE(69201), nullptr, uint32_t(0)); });
(void)({ const Value t105128 = p_53424; ({ const Value t105129[] = {add(TX(6431), get(S44_53425, NM(2735), SITE(69202))), Value((-2.0)), Value(34.0), Value(10.5), TX(6432), made(SHAPE(1343), {TX(4927), Value(700.0), Value(62.0)})}; invoke(t105128, NM(39), SITE(69203), t105129, uint32_t(6)); }); });
for (Walk t105130(listed({listed({Value((-44.0)), Value(72.0), Value(40.0), Value(40.0), Value((-0.05)), TX(6433)}), listed({Value(28.0), Value(73.0), Value(78.0), Value(38.0), Value(0.035), TX(6434)})})); t105130.next();) { const Value t105131 = listOf(t105130.now()); Value a2_53448 = element(t105131, 0.0); Value b_53449 = element(t105131, 1.0); Value w_53450 = element(t105131, 2.0); Value h4_53451 = element(t105131, 3.0); Value r4_53452 = element(t105131, 4.0); Value c2_53453 = element(t105131, 5.0);
{
(void)({ const Value t105132 = x_53426; invoke(t105132, NM(35), SITE(69204), nullptr, uint32_t(0)); });
(void)({ const Value t105133 = x_53426; ({ const Value t105134[] = {a2_53448, b_53449}; invoke(t105133, NM(187), SITE(69205), t105134, uint32_t(2)); }); });
(void)({ const Value t105135 = x_53426; ({ const Value t105136[] = {r4_53452}; invoke(t105135, NM(279), SITE(69206), t105136, uint32_t(1)); }); });
(void)({ const Value t105137 = p_53424; ({ const Value t105138[] = {Value((((-num(w_53450)) / 2.0) + 1.5)), Value((((-num(h4_53451)) / 2.0) + 2.5)), w_53450, h4_53451, Value(0.0), TX(6435)}; invoke(t105137, NM(476), SITE(69207), t105138, uint32_t(6)); }); });
(void)({ const Value t105139 = p_53424; ({ const Value t105140[] = {Value(((-num(w_53450)) / 2.0)), Value(((-num(h4_53451)) / 2.0)), w_53450, h4_53451, Value(0.0), c2_53453}; invoke(t105139, NM(476), SITE(69208), t105140, uint32_t(6)); }); });
(void)({ const Value t105141 = x_53426; invoke(t105141, NM(40), SITE(69209), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t105142 = p_53424; ({ const Value t105143[] = {TX(6436), Value(2.0), Value(111.0), Value((-60.0)), Value(96.0), Value((-52.0)), Value(88.0), Value((-62.0)), Value(82.0), Value((-66.0))}; invoke(t105142, NM(49), SITE(69210), t105143, uint32_t(10)); }); });
(void)({ const Value t105144 = p_53424; ({ const Value t105145[] = {Value(76.0), Value((-73.0)), Value(8.0), Value(11.0), Value(1.0), TX(6436)}; invoke(t105144, NM(476), SITE(69211), t105145, uint32_t(6)); }); });
return undefined;
}
// lit 7158
Value w7631(const Call& c) { (void)c;   const bool on14_54035 = truthy(c.fn->held_()[0]); const bool test_54048 = truthy(c.fn->held_()[1]); const double rpm_54049 = num(c.fn->held_()[2]);  Value f3_54079 = c[0]; 
return Value((on14_54035 && (test_54048 || less(Value(rpm_54049), f3_54079, 3))));
}
// function 7164
Value w7632(const Call& c) { (void)c;      
return null;
}
// wantOf 9575
Value w7889(const Call& c) { Globals& G = *now_; (void)c;     Value land2_55166 = c[0]; Value R6_55167 = c[1]; Value road7_55168 = c[2]; 
Value a2_55169 = ({ const Value t109495 = ({ Value t109492; t109492 = ({ const Value t109494 = ({ Value t109493 = G.USE_301; element(t109493, get(land2_55166, NM(80), SITE(72931))); }); if (t109494.none()) goto L109491; element(t109494, road7_55168); }); L109491: t109492; }); truthy(t109495) ? t109495 : Value(object()); }); Value b_55170 = ({ const Value t109497 = get(R6_55167, NM(2856), SITE(72932)); truthy(t109497) ? t109497 : ((equal(get(R6_55167, NM(691), SITE(72934)), Value(3.0)) && equal(road7_55168, TX(621))) ? made(SHAPE(1410), {Value(1.0)}) : ((equal(get(R6_55167, NM(691), SITE(72933)), Value(2.0)) && !equal(road7_55168, TX(621))) ? ({ Obj* t109496 = object(1); { const Name k_ = nameOf((equal(road7_55168, TX(492)) ? TX(2301) : TX(6828))); t109496->put(k_, Value(1.0)); } Value{t109496}; }) : null)); });
return (truthy(b_55170) ? b_55170 : a2_55169);
}
// letter 10200
Value w7939(const Call& c) { (void)c;     Value s2_55583 = c[0]; 
return glue({TX(6834), s2_55583, TX(6835)});
}
// lid 12678
Value w8171(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56396 = c[0]; 
(void)({ const Value t112581 = P15_56396; ({ const Value t112582[] = {({ const Value t112583[] = {listed({Value((-128.0)), Value(96.0)}), listed({Value(128.0), Value(96.0)}), listed({Value(128.0), Value(150.0)}), listed({Value(60.0), Value(176.0)}), listed({Value((-128.0)), Value(120.0)})}; call(G.pp_444, undefined, t112583, uint32_t(5)); }), TX(165), Value(0.85)}; invoke(t112581, NM(116), SITE(74350), t112582, uint32_t(3)); }); });
return undefined;
}
// first 14818
Value w8337(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56773 = c[0]; Value back6_56774 = c[1]; 
(void)({ const Value t114781 = P15_56773; ({ const Value t114782[] = {Value(112.0), Value(36.0), Value(20.0)}; invoke(t114781, NM(150), SITE(75002), t114782, uint32_t(3)); }); });
(void)({ const Value t114783 = P15_56773; ({ const Value t114784[] = {({ const Value t114785[] = {Value(98.0), Value(76.0), Value(125.0), Value(81.0), Value(3.0)}; call(G.bx3_445, undefined, t114785, uint32_t(5)); }), TX(152)}; invoke(t114783, NM(129), SITE(75003), t114784, uint32_t(2)); }); });
(void)({ const Value t114786 = P15_56773; ({ const Value t114787[] = {({ const Value t114788[] = {Value(98.0), Value(60.0), Value(102.0), Value(78.0), Value(1.0)}; call(G.bx3_445, undefined, t114788, uint32_t(5)); }), TX(152)}; invoke(t114786, NM(129), SITE(75004), t114787, uint32_t(2)); }); });
(void)({ const Value t114789 = P15_56773; ({ const Value t114790[] = {({ const Value t114791[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx3_445, undefined, t114791, uint32_t(5)); }), TX(152)}; invoke(t114789, NM(116), SITE(75005), t114790, uint32_t(2)); }); });
(void)({ const Value t114792 = P15_56773; ({ const Value t114793[] = {({ const Value t114794[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx3_445, undefined, t114794, uint32_t(5)); }), Value(36.0), Value(44.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t114792, NM(127), SITE(75006), t114793, uint32_t(4)); }); });
(void)({ const Value t114795 = P15_56773; ({ const Value t114796[] = {({ const Value t114797[] = {listed({Value(44.0), Value(42.0), Value(1.0)}), listed({Value(52.0), Value(42.0), Value(1.0)}), listed({Value(84.0), Value(104.0), Value(1.0)}), listed({Value(76.0), Value(104.0), Value(1.0)})}; call(G.pp_444, undefined, t114797, uint32_t(4)); }), TX(129)}; invoke(t114795, NM(129), SITE(75007), t114796, uint32_t(2)); }); });
(void)({ const Value t114798 = P15_56773; ({ const Value t114799[] = {({ const Value t114800[] = {Value(66.0), Value(180.0), Value(70.0), Value(286.0)}; call(G.bx3_445, undefined, t114800, uint32_t(4)); }), TX(152)}; invoke(t114798, NM(129), SITE(75008), t114799, uint32_t(2)); }); });
(void)({ const Value t114801 = P15_56773; ({ const Value t114802[] = {TX(7153), Value(0.9), TX(70), Value(0.4)}; invoke(t114801, NM(128), SITE(75009), t114802, uint32_t(4)); }); });
Value t_56775 = ({ const Value t114803[] = {Value(284.0), Value(92.0), Value(297.0), Value(86.0), Value(5.0), Value(0.0), Value(1.2)}; call(G.pan_447, undefined, t114803, uint32_t(7)); });
(void)({ const Value t114804 = P15_56773; ({ const Value t114805[] = {t_56775, TX(113)}; invoke(t114804, NM(116), SITE(75010), t114805, uint32_t(2)); }); });
(void)({ const Value t114806 = P15_56773; ({ const Value t114807[] = {t_56775, Value(284.0), Value(299.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t114806, NM(127), SITE(75011), t114807, uint32_t(4)); }); });
(void)({ const Value t114808 = P15_56773; ({ const Value t114809[] = {t_56775, Value(0.5), TX(123), Value(0.6)}; invoke(t114808, NM(117), SITE(75012), t114809, uint32_t(4)); }); });
Value c2_56776 = ({ const Value t114810[] = {listed({Value((-34.0)), Value(180.0), Value(3.0)}), listed({Value(34.0), Value(180.0), Value(3.0)}), listed({Value(30.0), Value(238.0), Value(5.0)}), listed({Value((-30.0)), Value(238.0), Value(5.0)})}; call(G.pp_444, undefined, t114810, uint32_t(4)); });
(void)({ const Value t114811 = P15_56773; ({ const Value t114812[] = {c2_56776, TX(113)}; invoke(t114811, NM(116), SITE(75013), t114812, uint32_t(2)); }); });
(void)({ const Value t114813 = P15_56773; ({ const Value t114814[] = {c2_56776, Value(180.0), Value(238.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t114813, NM(127), SITE(75014), t114814, uint32_t(4)); }); });
(void)({ const Value t114815 = P15_56773; ({ const Value t114816[] = {c2_56776, Value(0.5), TX(123), Value(0.6)}; invoke(t114815, NM(117), SITE(75015), t114816, uint32_t(4)); }); });
(void)({ const Value t114817 = P15_56773; ({ const Value t114818[] = {({ const Value t114819[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan_447, undefined, t114819, uint32_t(5)); }), G.SKY_455, Value(0.85)}; invoke(t114817, NM(116), SITE(75016), t114818, uint32_t(3)); }); });
(void)({ const Value t114820 = P15_56773; ({ const Value t114821[] = {({ const Value t114822[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan_447, undefined, t114822, uint32_t(5)); }), Value(1.2), TX(119), Value(0.9)}; invoke(t114820, NM(117), SITE(75017), t114821, uint32_t(4)); }); });
if (truthy(back6_56774)) {
{
(void)({ const Value t114823 = P15_56773; ({ const Value t114824[] = {({ const Value t114825[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx3_445, undefined, t114825, uint32_t(5)); }), listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t114823, NM(116), SITE(75018), t114824, uint32_t(2)); }); });
(void)({ const Value t114826 = P15_56773; ({ const Value t114827[] = {({ const Value t114828[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx3_445, undefined, t114828, uint32_t(5)); }), Value(0.5), TX(70), Value(0.5)}; invoke(t114826, NM(117), SITE(75019), t114827, uint32_t(4)); }); });
}
}
for (Walk t114829(listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)})); t114829.next();) { Value x_56777 = t114829.now();
(void)({ const Value t114830 = P15_56773; ({ const Value t114831[] = {glue({TX(89), x_56777, TX(7154), Value((num(x_56777) * 1.3)), TX(7155)}), Value(2.0), TX(119), Value(1.0)}; invoke(t114830, NM(117), SITE(75020), t114831, uint32_t(4)); }); });
}
return undefined;
}
// wire 15376
Value w8368(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56898 = c[0]; Value x_56899 = c[1]; Value r4_56900 = c[2]; Value w_56901 = c[3]; 
Value d_56902 = ({ const Value t115575[] = {Value((num(x_56899) - (num(w_56901) / 2.0))), Value(0.0), add(x_56899, Value((num(w_56901) / 2.0))), Value((2.0 * num(r4_56900))), Value((num(w_56901) * 0.3))}; call(G.bx3_445, undefined, t115575, uint32_t(5)); });
(void)({ const Value t115576 = P15_56898; ({ const Value t115577[] = {d_56902, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t115576, NM(129), SITE(75331), t115577, uint32_t(2)); }); });
(void)({ const Value t115578 = P15_56898; ({ const Value t115579[] = {d_56902, Value(0.0), Value((2.0 * num(r4_56900))), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t115578, NM(135), SITE(75332), t115579, uint32_t(4)); }); });
{ double i_56903 = 0.0;
for (; (i_56903 < 9.0); (i_56903 = (i_56903 + 1.0))) {
{
Value y_56904 = ({ const Value t115581[] = {Value(2.0), Value(((2.0 * num(r4_56900)) - 6.0)), Value((i_56903 / 8.0))}; call(G.I_443, undefined, t115581, uint32_t(3)); });
(void)({ const Value t115582 = P15_56898; ({ const Value t115583[] = {glue({TX(89), Value(((num(x_56899) - (num(w_56901) / 2.0)) + 1.0)), TX(1), ({ const Value t115584[] = {y_56904}; call(G.N2_442, undefined, t115584, uint32_t(1)); }), TX(69), x_56899, TX(1), ({ const Value t115585[] = {add(y_56904, Value(5.0))}; call(G.N2_442, undefined, t115585, uint32_t(1)); }), TX(69), Value((num(add(x_56899, Value((num(w_56901) / 2.0)))) - 1.0)), TX(1), ({ const Value t115586[] = {y_56904}; call(G.N2_442, undefined, t115586, uint32_t(1)); })}), Value(1.3), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.7)}; invoke(t115582, NM(128), SITE(75333), t115583, uint32_t(4)); }); });
}
} }
(void)({ const Value t115587 = P15_56898; ({ const Value t115588[] = {d_56902, Value(0.7), TX(70), Value(0.8)}; invoke(t115587, NM(128), SITE(75334), t115588, uint32_t(4)); }); });
return undefined;
}
// back 15581
Value w8385(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56933 = c[0]; 
Value d_56934 = ({ const Value t115768[] = {Value((-66.0)), Value(60.0), Value(66.0), Value(206.0), Value(5.0)}; call(G.bx3_445, undefined, t115768, uint32_t(5)); });
(void)({ const Value t115769 = P15_56933; ({ const Value t115770[] = {d_56934, listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t115769, NM(116), SITE(75395), t115770, uint32_t(2)); }); });
(void)({ const Value t115771 = P15_56933; ({ const Value t115772[] = {({ const Value t115773[] = {Value((-66.0)), Value(108.0), Value(66.0), Value(122.0)}; call(G.bx3_445, undefined, t115773, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t115771, NM(116), SITE(75396), t115772, uint32_t(3)); }); });
{ double y_56935 = 74.0;
for (; (y_56935 < 204.0); (void)(y_56935 = (y_56935 + 14.0))) {
{
(void)({ const Value t115775 = P15_56933; ({ const Value t115776[] = {glue({TX(7222), Value(y_56935), TX(7223), Value(y_56935)}), Value(0.9), TX(70), Value(0.3)}; invoke(t115775, NM(117), SITE(75397), t115776, uint32_t(4)); }); });
(void)({ const Value t115777 = P15_56933; ({ const Value t115778[] = {glue({TX(7222), Value((y_56935 - 1.2)), TX(7223), Value((y_56935 - 1.2))}), Value(0.7), TX(92), Value(0.4)}; invoke(t115777, NM(117), SITE(75398), t115778, uint32_t(4)); }); });
}
} }
(void)({ const Value t115779 = P15_56933; ({ const Value t115780[] = {d_56934, Value(60.0), Value(206.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)})})}; invoke(t115779, NM(127), SITE(75399), t115780, uint32_t(4)); }); });
(void)({ const Value t115781 = P15_56933; ({ const Value t115782[] = {d_56934, Value(1.2), TX(119), Value(0.8)}; invoke(t115781, NM(117), SITE(75400), t115782, uint32_t(4)); }); });
(void)({ const Value t115783 = P15_56933; ({ const Value t115784[] = {({ const Value t115785[] = {Value((-12.0)), Value(68.0), Value(12.0), Value(72.0), Value(1.4)}; call(G.bx3_445, undefined, t115785, uint32_t(5)); }), TX(119)}; invoke(t115783, NM(116), SITE(75401), t115784, uint32_t(2)); }); });
(void)({ const Value t115786[] = {P15_56933, TX(60), ({ const Value t115787[] = {Value(75.0), Value(72.0), Value(84.0), Value(104.0), Value(3.0)}; call(G.bx3_445, undefined, t115787, uint32_t(5)); })}; call(G.strip_564, undefined, t115786, uint32_t(3)); });
(void)({ const Value t115788[] = {P15_56933, TX(143), ({ const Value t115789[] = {Value(75.0), Value(62.0), Value(84.0), Value(69.0), Value(2.0)}; call(G.bx3_445, undefined, t115789, uint32_t(5)); })}; call(G.strip_564, undefined, t115788, uint32_t(3)); });
(void)({ const Value t115790 = P15_56933; ({ const Value t115791[] = {TX(287), ({ const Value t115792[] = {Value((-16.0)), Value(218.0), Value(16.0), Value(221.0), Value(1.2)}; call(G.bx3_445, undefined, t115792, uint32_t(5)); })}; invoke(t115790, NM(133), SITE(75402), t115791, uint32_t(2)); }); });
(void)({ const Value t115793[] = {P15_56933, Value(36.0), Value(54.0), TX(129), Value(86.0), Value(80.0)}; call(G.bump_7233, undefined, t115793, uint32_t(6)); });
(void)({ const Value t115794 = P15_56933; ({ const Value t115795[] = {TX(144), ({ const Value t115796[] = {Value(60.0), Value(42.0), Value(74.0), Value(47.0), Value(1.6)}; call(G.bx3_445, undefined, t115796, uint32_t(5)); })}; invoke(t115794, NM(133), SITE(75403), t115795, uint32_t(2)); }); });
return undefined;
}
// first 15802
Value w8404(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56981 = c[0]; Value back6_56982 = c[1]; 
(void)({ const Value t115975[] = {P15_56981, Value(91.0), Value(41.0), Value(23.0)}; call(G.wire_562, undefined, t115975, uint32_t(4)); });
(void)({ const Value t115976 = P15_56981; ({ const Value t115977[] = {TX(7229), listed({Value(196.0), Value(146.0), Value(62.0)})}; invoke(t115976, NM(129), SITE(75454), t115977, uint32_t(2)); }); });
(void)({ const Value t115978 = P15_56981; ({ const Value t115979[] = {TX(7230), Value(4.0), TX(152), Value(1.0)}; invoke(t115978, NM(128), SITE(75455), t115979, uint32_t(4)); }); });
(void)({ const Value t115980 = P15_56981; ({ const Value t115981[] = {TX(7231), Value(2.6), TX(152), Value(1.0)}; invoke(t115980, NM(117), SITE(75456), t115981, uint32_t(4)); }); });
Value e_56983 = ({ const Value t115982[] = {Value((-50.0)), Value(214.0), Value(33.0), Value(31.0)}; call(G.ov3_446, undefined, t115982, uint32_t(4)); });
(void)f8405(P15_56981, e_56983, back6_56982);
(void)({ const Value t115983 = P15_56981; ({ const Value t115984[] = {TX(7232), Value(1.6), TX(152), Value(1.0)}; invoke(t115983, NM(117), SITE(75457), t115984, uint32_t(4)); }); });
(void)({ const Value t115985 = P15_56981; ({ const Value t115986[] = {({ const Value t115987[] = {Value(50.0), Value(194.0), Value(58.0), Value(202.0), Value(1.0)}; call(G.bx3_445, undefined, t115987, uint32_t(5)); }), TX(92)}; invoke(t115985, NM(116), SITE(75458), t115986, uint32_t(2)); }); });
if (!truthy(back6_56982)) {
{
for (Walk t115988(listed({Value((-34.0)), Value(34.0)})); t115988.next();) { Value x_56987 = t115988.now();
(void)f142(P15_56981, x_56987, 168.0, 1.0, 1.0, undefined);
}
(void)({ const Value t115989 = P15_56981; ({ const Value t115990[] = {({ const Value t115991[] = {Value(18.0), Value(72.0), Value(30.0), Value(108.0), Value(5.0)}; call(G.bx3_445, undefined, t115991, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t115989, NM(129), SITE(75459), t115990, uint32_t(2)); }); });
(void)({ const Value t115992 = P15_56981; ({ const Value t115993[] = {({ const Value t115994[] = {Value(38.0), Value(72.0), Value(50.0), Value(108.0), Value(5.0)}; call(G.bx3_445, undefined, t115994, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t115992, NM(129), SITE(75460), t115993, uint32_t(2)); }); });
(void)({ const Value t115995 = P15_56981; ({ const Value t115996[] = {({ const Value t115997[] = {Value((-14.0)), Value(72.0), Value(14.0), Value(104.0), Value(3.0)}; call(G.bx3_445, undefined, t115997, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t115995, NM(116), SITE(75461), t115996, uint32_t(2)); }); });
(void)({ const Value t115998 = P15_56981; ({ const Value t115999[] = {({ const Value t116000[] = {Value((-11.0)), Value(92.0), Value(11.0), Value(101.0), Value(1.0)}; call(G.bx3_445, undefined, t116000, uint32_t(5)); }), listed({Value(30.0), Value(60.0), Value(66.0)})}; invoke(t115998, NM(116), SITE(75462), t115999, uint32_t(2)); }); });
}
}
return undefined;
}
// ov4 25436
Value w8704(const Call& c) { (void)c;     Value x_58146 = c[0]; Value y_58147 = c[1]; Value a2_58148 = c[2]; Value t121940 = c[3]; if (t121940.undef()) t121940 = a2_58148; Value b_58149 = t121940; 
return glue({TX(89), Value((num(x_58146) - num(a2_58148))), TX(1), y_58147, TX(6931), a2_58148, TX(1), b_58149, TX(2757), Value((2.0 * num(a2_58148))), TX(6932), a2_58148, TX(1), b_58149, TX(2757), Value(((-2.0) * num(a2_58148))), TX(6905)});
}
// D11 25444
double f8707(Value m3_58169, Value n3_58170) { 
return ({ const double t121959 = ({ double t121958 = ({ Value t121956 = element(m3_58169, 0.0); (num(t121956) - num(element(n3_58170, 0.0))); }); Jhypot(t121958, ({ Value t121957 = element(m3_58169, 1.0); (num(t121957) - num(element(n3_58170, 1.0))); })); }); truthy(t121959) ? t121959 : 0.000001; });
}
// dash 26421
Value w8749(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58399 = c[0]; 
(void)({ const Value t124018 = P15_58399; ({ const Value t124019[] = {({ const Value t124020[] = {Value(24.0), Value(23.0), Value(23.0), Value(7.4), Value(2.0)}; call(G.box4_742, undefined, t124020, uint32_t(5)); }), TX(70)}; invoke(t124018, NM(116), SITE(78403), t124019, uint32_t(2)); }); });
(void)({ const Value t124021 = P15_58399; ({ const Value t124022[] = {({ const Value t124023[] = {Value(25.2), Value(24.2), Value(20.6), Value(5.0), Value(1.2)}; call(G.box4_742, undefined, t124023, uint32_t(5)); }), Value(24.0), Value(29.4), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t124021, NM(127), SITE(78404), t124022, uint32_t(4)); }); });
(void)({ const Value t124024 = P15_58399; ({ const Value t124025[] = {({ const Value t124026[] = {Value(34.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box4_742, undefined, t124026, uint32_t(4)); }), TX(70)}; invoke(t124024, NM(116), SITE(78405), t124025, uint32_t(2)); }); });
Value d_58400 = ({ const Value t124027[] = {TX(8574)}; call(G.shut_739, undefined, t124027, uint32_t(1)); });
(void)({ const Value t124028 = P15_58399; ({ const Value t124029[] = {d_58400, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t124028, NM(116), SITE(78406), t124029, uint32_t(2)); }); });
(void)({ const Value t124030 = P15_58399; ({ const Value t124031[] = {d_58400, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(72.0), Value(77.0), Value(81.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9)})})}; invoke(t124030, NM(127), SITE(78407), t124031, uint32_t(4)); }); });
(void)({ const Value t124032 = P15_58399; ({ const Value t124033[] = {({ const Value t124034[] = {TX(8575)}; call(G.shut_739, undefined, t124034, uint32_t(1)); }), Value((-32.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(26.0), Value(28.0), Value(30.0)})})})}; invoke(t124032, NM(127), SITE(78408), t124033, uint32_t(4)); }); });
(void)({ const Value t124035 = P15_58399; ({ const Value t124036[] = {({ const Value t124037[] = {TX(8576)}; call(G.run2_740, undefined, t124037, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t124035, NM(117), SITE(78409), t124036, uint32_t(4)); }); });
(void)({ const Value t124038 = P15_58399; ({ const Value t124039[] = {({ const Value t124040[] = {TX(8577)}; call(G.run2_740, undefined, t124040, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t124038, NM(117), SITE(78410), t124039, uint32_t(4)); }); });
(void)({ const Value t124041 = P15_58399; ({ const Value t124042[] = {({ const Value t124043[] = {TX(8578)}; call(G.shut_739, undefined, t124043, uint32_t(1)); }), Value((-44.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(0.8), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t124041, NM(127), SITE(78411), t124042, uint32_t(4)); }); });
(void)({ const Value t124044 = P15_58399; ({ const Value t124045[] = {({ const Value t124046[] = {TX(8579)}; call(G.shut_739, undefined, t124046, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t124044, NM(116), SITE(78412), t124045, uint32_t(2)); }); });
(void)({ const Value t124047 = P15_58399; ({ const Value t124048[] = {({ const Value t124049[] = {TX(8580)}; call(G.run2_740, undefined, t124049, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t124047, NM(117), SITE(78413), t124048, uint32_t(4)); }); });
(void)({ const Value t124050 = P15_58399; ({ const Value t124051[] = {({ const Value t124052[] = {TX(8581)}; call(G.shut_739, undefined, t124052, uint32_t(1)); }), Value((-56.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(56.0), Value(60.0), Value(64.0)})})})}; invoke(t124050, NM(127), SITE(78414), t124051, uint32_t(4)); }); });
(void)({ const Value t124053[] = {P15_58399, Value(34.0), Value((-31.4)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent2_750, undefined, t124053, uint32_t(7)); });
(void)({ const Value t124054[] = {P15_58399, Value(46.0), Value((-31.8)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent2_750, undefined, t124054, uint32_t(7)); });
for (Walk t124055(listed({Value(39.0), Value(51.4)})); t124055.next();) { Value x_58401 = t124055.now();
{
(void)({ const Value t124056 = P15_58399; ({ const Value t124057[] = {({ const Value t124058[] = {x_58401, Value((-37.2)), Value(3.6)}; call(G.ov4_741, undefined, t124058, uint32_t(3)); }), TX(70)}; invoke(t124056, NM(116), SITE(78415), t124057, uint32_t(2)); }); });
(void)({ const Value t124059 = P15_58399; ({ const Value t124060[] = {({ const Value t124061[] = {x_58401, Value((-37.2)), Value(3.6)}; call(G.ov4_741, undefined, t124061, uint32_t(3)); }), Value(0.4), TX(129), Value(0.7)}; invoke(t124059, NM(117), SITE(78416), t124060, uint32_t(4)); }); });
(void)({ const Value t124062 = P15_58399; ({ const Value t124063[] = {glue({TX(89), Value((num(x_58401) - 2.0)), TX(8582)}), Value(1.3), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(1.0)}; invoke(t124062, NM(117), SITE(78417), t124063, uint32_t(4)); }); });
}
}
(void)({ const Value t124064 = P15_58399; ({ const Value t124065[] = {({ const Value t124066[] = {Value(34.0), Value((-46.4)), Value(22.8), Value(4.4), Value(0.5)}; call(G.box4_742, undefined, t124066, uint32_t(5)); }), TX(70)}; invoke(t124064, NM(116), SITE(78418), t124065, uint32_t(2)); }); });
for (Walk t124067(listed({Value(37.0), Value(42.4), Value(47.8), Value(53.2)})); t124067.next();) { Value x_58402 = t124067.now();
(void)({ const Value t124068 = P15_58399; ({ const Value t124069[] = {({ const Value t124070[] = {x_58402, Value((-44.2)), Value(1.5)}; call(G.ov4_741, undefined, t124070, uint32_t(3)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t124068, NM(116), SITE(78419), t124069, uint32_t(2)); }); });
}
(void)({ const Value t124071 = P15_58399; ({ const Value t124072[] = {({ const Value t124073[] = {Value(34.0), Value((-54.0)), Value(22.8), Value(6.0), Value(0.5)}; call(G.box4_742, undefined, t124073, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t124071, NM(116), SITE(78420), t124072, uint32_t(2)); }); });
(void)({ const Value t124074[] = {P15_58399, Value((-45.0)), Value((-33.0)), Value(11.0), Value(8.0), Value(5.0), Value(4.0)}; call(G.vent2_750, undefined, t124074, uint32_t(7)); });
return undefined;
}
// rows 27362
Value w8794(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58566 = c[0]; 
Value l_58567 = ({ const Value t125839 = G.read2_782; ({ const Value t125840[] = {s2_58566}; invoke(t125839, NM(75), SITE(79015), t125840, uint32_t(1)); }); });
if (truthy(l_58567)) {
return l_58567;
}
(void)(l_58567 = ({ const Value t125844 = ({ const Value t125842 = ({ const Value t125841 = s2_58566; invoke(t125841, NM(328), SITE(79016), nullptr, uint32_t(0)); }); ({ const Value t125843[] = {TX(2063)}; invoke(t125842, NM(20), SITE(79017), t125843, uint32_t(1)); }); }); ({ const Value t125845[] = {Value(function(w8795, "", 1, {}, 2))}; invoke(t125844, NM(16), SITE(79018), t125845, uint32_t(1)); }); }));
(void)({ const Value t125846 = G.read2_782; ({ const Value t125847[] = {s2_58566, l_58567}; invoke(t125846, NM(76), SITE(79019), t125847, uint32_t(2)); }); });
return l_58567;
}
// rear 27755
Value w8822(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58705 = c[0]; 
(void)({ const Value t126174[] = {P15_58705, glue({TX(8915)})}; call(G.draw_786, undefined, t126174, uint32_t(2)); });
(void)({ const Value t126175[] = {P15_58705, Value((-8.2)), Value(24.0), Value(44.0)}; call(G.chain_792, undefined, t126175, uint32_t(4)); });
(void)({ const Value t126176[] = {P15_58705, Value(33.9), Value(10.4), Value(3.0)}; call(G.tyre2_788, undefined, t126176, uint32_t(4)); });
(void)({ const Value t126177[] = {P15_58705, glue({TX(8916)})}; call(G.draw_786, undefined, t126177, uint32_t(2)); });
(void)({ const Value t126178 = P15_58705; ({ const Value t126179[] = {TX(8917), Value(0.35), TX(70), Value(0.6)}; invoke(t126178, NM(117), SITE(79175), t126179, uint32_t(4)); }); });
return undefined;
}
// rear 28465
Value w8859(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58867 = c[0]; 
Value D11_58868 = ({ const Value t126911[] = {G.B10_815}; call(G.sym_803, undefined, t126911, uint32_t(1)); });
(void)({ const Value t126912 = P15_58867; ({ const Value t126913[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t126912, NM(150), SITE(79424), t126913, uint32_t(3)); }); });
(void)({ const Value t126914[] = {P15_58867, Value(124.0), Value(14.0), Value(33.0)}; call(G.under2_809, undefined, t126914, uint32_t(4)); });
(void)({ const Value t126915 = P15_58867; ({ const Value t126916[] = {D11_58868}; invoke(t126915, NM(116), SITE(79425), t126916, uint32_t(1)); }); });
(void)({ const Value t126917[] = {P15_58867, D11_58868, Value(87.0), Value(25.0), Value(144.0)}; call(G.round6_807, undefined, t126917, uint32_t(5)); });
(void)({ const Value t126918[] = {P15_58867, D11_58868, Value(57.0), Value(62.6), Value(65.4), TX(113), Value(0.55)}; call(G.band3_808, undefined, t126918, uint32_t(7)); });
(void)({ const Value t126919[] = {P15_58867, D11_58868, Value(34.0), Value(46.0), Value(58.0), TX(281), Value(0.4)}; call(G.band3_808, undefined, t126919, uint32_t(7)); });
(void)({ const Value t126920[] = {P15_58867, TX(9042), TX(9043), Value(104.0), Value(136.0)}; call(G.pane3_810, undefined, t126920, uint32_t(5)); });
(void)({ const Value t126921 = P15_58867; ({ const Value t126922[] = {TX(9044), Value(0.4), TX(123), Value(0.3)}; invoke(t126921, NM(128), SITE(79426), t126922, uint32_t(4)); }); });
(void)({ const Value t126923 = P15_58867; ({ const Value t126924[] = {TX(9045), Value(98.0), Value(105.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.4), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t126923, NM(127), SITE(79427), t126924, uint32_t(4)); }); });
(void)({ const Value t126925 = P15_58867; ({ const Value t126926[] = {TX(9046), Value(0.5), TX(123), Value(0.55)}; invoke(t126925, NM(117), SITE(79428), t126926, uint32_t(4)); }); });
(void)({ const Value t126927 = P15_58867; ({ const Value t126928[] = {TX(9047), Value(0.55), TX(123), Value(0.85)}; invoke(t126927, NM(128), SITE(79429), t126928, uint32_t(4)); }); });
(void)({ const Value t126929 = P15_58867; ({ const Value t126930[] = {TX(9048), Value(72.0), Value(98.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.5), TX(281), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.22)})})}; invoke(t126929, NM(135), SITE(79430), t126930, uint32_t(4)); }); });
(void)({ const Value t126931 = P15_58867; ({ const Value t126932[] = {({ const Value t126933[] = {Value(27.0), Value(74.0), Value(1.5)}; call(G.ell_805, undefined, t126933, uint32_t(3)); }), TX(281)}; invoke(t126931, NM(116), SITE(79431), t126932, uint32_t(2)); }); });
(void)({ const Value t126934 = P15_58867; ({ const Value t126935[] = {({ const Value t126936[] = {Value(27.0), Value(74.0), Value(1.1)}; call(G.ell_805, undefined, t126936, uint32_t(3)); }), TX(152)}; invoke(t126934, NM(116), SITE(79432), t126935, uint32_t(2)); }); });
(void)({ const Value t126937 = P15_58867; ({ const Value t126938[] = {TX(9049), Value(0.9), TX(70)}; invoke(t126937, NM(117), SITE(79433), t126938, uint32_t(3)); }); });
(void)({ const Value t126939 = P15_58867; ({ const Value t126940[] = {TX(9050), Value(0.7), TX(70), Value(0.9)}; invoke(t126939, NM(117), SITE(79434), t126940, uint32_t(4)); }); });
(void)({ const Value t126941 = P15_58867; ({ const Value t126942[] = {({ const Value t126943[] = {Value(19.0), Value(106.4), Value(1.9), Value(1.4)}; call(G.ell_805, undefined, t126943, uint32_t(4)); }), TX(70)}; invoke(t126941, NM(116), SITE(79435), t126942, uint32_t(2)); }); });
Value L5_58869 = TX(9051);
(void)({ const Value t126944 = P15_58867; ({ const Value t126945[] = {L5_58869, TX(70)}; invoke(t126944, NM(129), SITE(79436), t126945, uint32_t(2)); }); });
(void)({ const Value t126946 = P15_58867; ({ const Value t126947[] = {TX(60), TX(9052), listed({Value(168.0), Value(28.0), Value(30.0)})}; invoke(t126946, NM(133), SITE(79437), t126947, uint32_t(3)); }); });
Value C7_58870 = TX(9053);
(void)({ const Value t126948 = P15_58867; ({ const Value t126949[] = {C7_58870, listed({Value(178.0), Value(183.0), Value(187.0)})}; invoke(t126948, NM(129), SITE(79438), t126949, uint32_t(2)); }); });
(void)({ const Value t126950 = P15_58867; ({ const Value t126951[] = {C7_58870, Value(68.0), Value(82.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t126950, NM(135), SITE(79439), t126951, uint32_t(4)); }); });
(void)({ const Value t126952 = P15_58867; ({ const Value t126953[] = {C7_58870, Value(0.4), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.8)}; invoke(t126952, NM(128), SITE(79440), t126953, uint32_t(4)); }); });
for (Walk t126954(listed({Value(84.0), Value(86.6), Value(89.0)})); t126954.next();) { Value y_58873 = t126954.now();
(void)({ const Value t126955 = P15_58867; ({ const Value t126956[] = {glue({TX(89), Value((56.0 - ((89.0 - num(y_58873)) * 0.5))), TX(1), y_58873, TX(7205), add(y_58873, Value(0.8))}), Value(0.22), TX(70), Value(0.3)}; invoke(t126955, NM(128), SITE(79441), t126956, uint32_t(4)); }); });
}
for (Walk t126957(listed({listed({TX(144), Value(56.0), Value(73.8), Value(4.5)}), listed({TX(143), Value(69.4), Value(74.9), Value(5.3)})})); t126957.next();) { const Value t126958 = listOf(t126957.now()); Value k_58874 = element(t126958, 0.0); Value x_58875 = element(t126958, 1.0); Value y_58876 = element(t126958, 2.0); Value r4_58877 = element(t126958, 3.0);
{
(void)({ const Value t126959 = P15_58867; ({ const Value t126960[] = {({ const Value t126961[] = {x_58875, y_58876, add(r4_58877, Value(0.7))}; call(G.ell_805, undefined, t126961, uint32_t(3)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t126959, NM(129), SITE(79442), t126960, uint32_t(2)); }); });
(void)({ const Value t126962 = P15_58867; ({ const Value t126963[] = {k_58874, ({ const Value t126964[] = {x_58875, y_58876, r4_58877}; call(G.ell_805, undefined, t126964, uint32_t(3)); }), listed({Value(206.0), Value(211.0), Value(214.0)})}; invoke(t126962, NM(133), SITE(79443), t126963, uint32_t(3)); }); });
(void)({ const Value t126965 = P15_58867; ({ const Value t126966[] = {({ const Value t126967[] = {x_58875, y_58876, Value((num(r4_58877) * 0.55))}; call(G.ell_805, undefined, t126967, uint32_t(3)); }), Value(0.4), listed({Value(120.0), Value(126.0), Value(131.0)}), Value(0.8)}; invoke(t126965, NM(128), SITE(79444), t126966, uint32_t(4)); }); });
(void)({ const Value t126968 = P15_58867; ({ const Value t126969[] = {({ const Value t126970[] = {Value((num(x_58875) - (num(r4_58877) * 0.3))), add(y_58876, Value((num(r4_58877) * 0.4))), Value((num(r4_58877) * 0.32)), Value((num(r4_58877) * 0.2))}; call(G.ell_805, undefined, t126970, uint32_t(4)); }), TX(92), Value(0.7)}; invoke(t126968, NM(129), SITE(79445), t126969, uint32_t(3)); }); });
}
}
(void)({ const Value t126971 = P15_58867; ({ const Value t126972[] = {L5_58869, Value(0.5), TX(123), Value(0.8)}; invoke(t126971, NM(128), SITE(79446), t126972, uint32_t(4)); }); });
(void)({ const Value t126973 = P15_58867; ({ const Value t126974[] = {TX(9054), Value(0.5), TX(123), Value(0.75)}; invoke(t126973, NM(128), SITE(79447), t126974, uint32_t(4)); }); });
Value N8_58871 = TX(9055);
(void)({ const Value t126975 = P15_58867; ({ const Value t126976[] = {N8_58871, Value(38.0), Value(59.0), listed({listed({Value(0.0), TX(281), Value(0.25)}), listed({Value(0.8), TX(281), Value(0.75)}), listed({Value(1.0), TX(1971), Value(0.85)})})}; invoke(t126975, NM(127), SITE(79448), t126976, uint32_t(4)); }); });
(void)({ const Value t126977 = P15_58867; ({ const Value t126978[] = {N8_58871, Value(0.4), TX(123), Value(0.5)}; invoke(t126977, NM(117), SITE(79449), t126978, uint32_t(4)); }); });
(void)({ const Value t126979 = P15_58867; ({ const Value t126980[] = {({ const Value t126981[] = {Value(0.0), Value(48.4), Value(34.0), Value(18.0), Value(0.8)}; call(G.box5_806, undefined, t126981, uint32_t(5)); }), TX(70)}; invoke(t126979, NM(116), SITE(79450), t126980, uint32_t(2)); }); });
(void)({ const Value t126982 = P15_58867; ({ const Value t126983[] = {Value(0.0), Value(48.4), Value(31.0), Value(15.4)}; invoke(t126982, NM(136), SITE(79451), t126983, uint32_t(4)); }); });
(void)({ const Value t126984 = P15_58867; ({ const Value t126985[] = {TX(9056), TX(70)}; invoke(t126984, NM(116), SITE(79452), t126985, uint32_t(2)); }); });
(void)({ const Value t126986 = P15_58867; ({ const Value t126987[] = {Value((-48.4)), Value(30.6), Value(5.6), Value(5.6), Value(false)}; invoke(t126986, NM(153), SITE(79453), t126987, uint32_t(5)); }); });
(void)({ const Value t126988 = P15_58867; ({ const Value t126989[] = {TX(9057), Value(0.5), TX(123), Value(0.6)}; invoke(t126988, NM(128), SITE(79454), t126989, uint32_t(4)); }); });
Value G22_58872 = TX(9058);
(void)({ const Value t126990 = P15_58867; ({ const Value t126991[] = {G22_58872}; invoke(t126990, NM(116), SITE(79455), t126991, uint32_t(1)); }); });
(void)({ const Value t126992 = P15_58867; ({ const Value t126993[] = {G22_58872, Value(103.0), Value(109.0), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.6), TX(120), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t126992, NM(127), SITE(79456), t126993, uint32_t(4)); }); });
(void)({ const Value t126994 = P15_58867; ({ const Value t126995[] = {TX(9059), Value(0.5), TX(123), Value(0.8)}; invoke(t126994, NM(117), SITE(79457), t126995, uint32_t(4)); }); });
(void)({ const Value t126996 = P15_58867; ({ const Value t126997[] = {TX(287), TX(9060)}; invoke(t126996, NM(133), SITE(79458), t126997, uint32_t(2)); }); });
if (!truthy(get(get(P15_58867, NM(171), SITE(79459)), NM(1185), SITE(79460)))) {
{
Value U2_58878 = TX(9061);
(void)({ const Value t126998 = P15_58867; ({ const Value t126999[] = {U2_58878}; invoke(t126998, NM(129), SITE(79461), t126999, uint32_t(1)); }); });
(void)({ const Value t127000 = P15_58867; ({ const Value t127001[] = {TX(9061), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.45), TX(1971), Value(0.15)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t127000, NM(131), SITE(79462), t127001, uint32_t(4)); }); });
(void)({ const Value t127002 = P15_58867; ({ const Value t127003[] = {TX(9062), Value((-60.0)), Value((-71.0)), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.45), TX(1971), Value(0.15)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t127002, NM(131), SITE(79463), t127003, uint32_t(4)); }); });
(void)({ const Value t127004 = P15_58867; ({ const Value t127005[] = {U2_58878, Value(0.4), TX(123), Value(0.6)}; invoke(t127004, NM(128), SITE(79464), t127005, uint32_t(4)); }); });
Value W9_58879 = TX(9063);
(void)({ const Value t127006 = P15_58867; ({ const Value t127007[] = {W9_58879}; invoke(t127006, NM(116), SITE(79465), t127007, uint32_t(1)); }); });
(void)({ const Value t127008 = P15_58867; ({ const Value t127009[] = {W9_58879, Value(124.6), Value(130.2), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(0.5), TX(281), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t127008, NM(127), SITE(79466), t127009, uint32_t(4)); }); });
(void)({ const Value t127010 = P15_58867; ({ const Value t127011[] = {W9_58879, Value(0.4), TX(123), Value(0.6)}; invoke(t127010, NM(117), SITE(79467), t127011, uint32_t(4)); }); });
}
}
return undefined;
}
// front 29621
Value w8901(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59099 = c[0]; 
Value D11_59100 = ({ const Value t128867[] = {G.F23_830}; call(G.sym_803, undefined, t128867, uint32_t(1)); }); Value T6_59101 = (truthy(get(get(P15_59099, NM(171), SITE(80221)), NM(328), SITE(80222))) ? TX(165) : TX(120));
(void)({ const Value t128868 = P15_59099; ({ const Value t128869[] = {Value(80.0), Value(32.0), Value(30.0)}; invoke(t128868, NM(150), SITE(80223), t128869, uint32_t(3)); }); });
Value W9_59103 = TX(9494);
(void)({ const Value t128870 = P15_59099; ({ const Value t128871[] = {W9_59103, TX(120)}; invoke(t128870, NM(116), SITE(80224), t128871, uint32_t(2)); }); });
(void)({ const Value t128872 = P15_59099; ({ const Value t128873[] = {W9_59103, Value(72.0), Value(86.8), listed({listed({Value(0.0), TX(281), Value(0.6)}), listed({Value(0.6), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t128872, NM(127), SITE(80225), t128873, uint32_t(4)); }); });
(void)({ const Value t128874 = P15_59099; ({ const Value t128875[] = {W9_59103, Value(0.4), TX(123), Value(0.7)}; invoke(t128874, NM(117), SITE(80226), t128875, uint32_t(4)); }); });
(void)({ const Value t128876 = P15_59099; ({ const Value t128877[] = {D11_59100, T6_59101}; invoke(t128876, NM(116), SITE(80227), t128877, uint32_t(2)); }); });
(void)f8902(D11_59100, 5.0, 100.6, listed({listed({Value(0.0), Value(0.3)}), listed({Value(0.3), Value(0.06)}), listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.05))}), listed({Value(1.0), Value((-0.2))})}), undefined, P15_59099);
(void)({ const Value t128878 = P15_59099; ({ const Value t128879[] = {TX(9495), TX(120)}; invoke(t128878, NM(129), SITE(80228), t128879, uint32_t(2)); }); });
(void)({ const Value t128880 = P15_59099; ({ const Value t128881[] = {TX(9495), TX(281), Value(0.35)}; invoke(t128880, NM(129), SITE(80229), t128881, uint32_t(3)); }); });
Value S44_59104 = TX(9496);
(void)({ const Value t128882 = P15_59099; ({ const Value t128883[] = {TX(9497), listed({Value(24.0), Value(31.0), Value(36.0)})}; invoke(t128882, NM(129), SITE(80230), t128883, uint32_t(2)); }); });
(void)({ const Value t128884[] = {P15_59099, S44_59104, TX(9498), Value(60.0), Value(92.0)}; call(G.pane3_810, undefined, t128884, uint32_t(5)); });
Value V5_59105 = TX(9499);
(void)({ const Value t128885 = P15_59099; ({ const Value t128886[] = {V5_59105, TX(120)}; invoke(t128885, NM(116), SITE(80231), t128886, uint32_t(2)); }); });
(void)({ const Value t128887 = P15_59099; ({ const Value t128888[] = {V5_59105, Value(89.0), Value(98.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t128887, NM(127), SITE(80232), t128888, uint32_t(4)); }); });
(void)({ const Value t128889 = P15_59099; ({ const Value t128890[] = {TX(9500), Value(0.8), TX(70), Value(1.0)}; invoke(t128889, NM(117), SITE(80233), t128890, uint32_t(4)); }); });
(void)({ const Value t128891 = P15_59099; ({ const Value t128892[] = {TX(9501), Value(0.8), TX(70), Value(0.9)}; invoke(t128891, NM(128), SITE(80234), t128892, uint32_t(4)); }); });
for (Walk t128893(listed({Value(16.0), Value(34.0)})); t128893.next();) { Value x_59117 = t128893.now();
(void)({ const Value t128894 = P15_59099; ({ const Value t128895[] = {({ const Value t128896[] = {x_59117, Value((less(x_59117, Value(20.0), 1) ? 63.0 : 60.0)), Value(1.4), Value(2.0), Value(0.3)}; call(G.box5_806, undefined, t128896, uint32_t(5)); }), TX(152), Value(0.8)}; invoke(t128894, NM(129), SITE(80235), t128895, uint32_t(3)); }); });
}
Value N8_59106 = TX(9502);
(void)({ const Value t128897 = P15_59099; ({ const Value t128898[] = {N8_59106, TX(120)}; invoke(t128897, NM(116), SITE(80236), t128898, uint32_t(2)); }); });
(void)({ const Value t128899 = P15_59099; ({ const Value t128900[] = {N8_59106, Value(19.0), Value(70.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.4), TX(281), Value(0.0)}), listed({Value(0.8), TX(113), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128899, NM(127), SITE(80237), t128900, uint32_t(4)); }); });
(void)({ const Value t128901 = P15_59099; ({ const Value t128902[] = {TX(9503), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t128901, NM(116), SITE(80238), t128902, uint32_t(2)); }); });
for (Walk t128903(listed({listed({Value(18.0), Value(19.0), Value(55.0), Value(47.0), Value(8.0)}), listed({Value(55.0), Value(47.0), Value(86.0), Value(67.6), Value(6.0)})})); t128903.next();) { const Value t128904 = listOf(t128903.now()); Value x_59118 = element(t128904, 0.0); Value y_59119 = element(t128904, 1.0); Value u_59120 = element(t128904, 2.0); Value v_59121 = element(t128904, 3.0); Value n3_59122 = element(t128904, 4.0);
{ double i_59123 = 0.0;
for (; less(Value(i_59123), n3_59122, 0); (i_59123 = (i_59123 + 1.0))) {
{
double q2_59124 = (i_59123 / num(n3_59122)); double z_59125 = ((i_59123 + 0.62) / num(n3_59122));
(void)({ const Value t128906 = P15_59099; ({ const Value t128907[] = {glue({TX(89), add(x_59118, Value(((num(u_59120) - num(x_59118)) * q2_59124))), TX(1), add(y_59119, Value(((num(v_59121) - num(y_59119)) * q2_59124))), TX(69), add(x_59118, Value(((num(u_59120) - num(x_59118)) * z_59125))), TX(1), add(y_59119, Value(((num(v_59121) - num(y_59119)) * z_59125)))}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t128906, NM(128), SITE(80239), t128907, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t128908 = P15_59099; ({ const Value t128909[] = {TX(9504), Value(0.5), TX(70), Value(0.35)}; invoke(t128908, NM(128), SITE(80240), t128909, uint32_t(4)); }); });
(void)f8902(TX(9505), 48.0, 68.0, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.0), Value(0.0)})}), Value(1.0), P15_59099);
(void)({ const Value t128910 = P15_59099; ({ const Value t128911[] = {TX(9506), TX(70), Value(0.85)}; invoke(t128910, NM(129), SITE(80241), t128911, uint32_t(3)); }); });
Value L5_59107 = TX(9507);
(void)({ const Value t128912 = P15_59099; ({ const Value t128913[] = {L5_59107, TX(70)}; invoke(t128912, NM(129), SITE(80242), t128913, uint32_t(2)); }); });
(void)({ const Value t128914 = P15_59099; ({ const Value t128915[] = {TX(9508), listed({Value(40.0), Value(47.0), Value(52.0)})}; invoke(t128914, NM(129), SITE(80243), t128915, uint32_t(2)); }); });
(void)({ const Value t128916 = P15_59099; ({ const Value t128917[] = {TX(9508), Value(22.0), Value(47.0), listed({listed({Value(0.0), TX(92), Value(0.14)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t128916, NM(135), SITE(80244), t128917, uint32_t(4)); }); });
for (Walk t128918(listed({Value(73.0), Value(88.4)})); t128918.next();) { Value x_59126 = t128918.now();
{
(void)({ const Value t128919 = P15_59099; ({ const Value t128920[] = {({ const Value t128921[] = {x_59126, Value(36.0), Value(7.2), Value(7.0)}; call(G.ell_805, undefined, t128921, uint32_t(4)); }), TX(129)}; invoke(t128919, NM(129), SITE(80245), t128920, uint32_t(2)); }); });
(void)({ const Value t128922 = P15_59099; ({ const Value t128923[] = {TX(117), ({ const Value t128924[] = {x_59126, Value(36.0), Value(6.4), Value(6.2)}; call(G.ell_805, undefined, t128924, uint32_t(4)); }), listed({Value(212.0), Value(216.0), Value(208.0)})}; invoke(t128922, NM(133), SITE(80246), t128923, uint32_t(3)); }); });
(void)({ const Value t128925 = P15_59099; ({ const Value t128926[] = {glue({TX(89), Value((num(x_59126) - 3.0)), TX(1), Value(31.2), TX(9509), x_59126, TX(9510), add(x_59126, Value(3.0)), TX(9511)}), Value(0.25), TX(129), Value(0.6)}; invoke(t128925, NM(128), SITE(80247), t128926, uint32_t(4)); }); });
}
}
(void)({ const Value t128927 = P15_59099; ({ const Value t128928[] = {TX(143), ({ const Value t128929[] = {Value(80.6), Value(43.8), Value(1.9), Value(1.7)}; call(G.ell_805, undefined, t128929, uint32_t(4)); })}; invoke(t128927, NM(133), SITE(80248), t128928, uint32_t(2)); }); });
(void)({ const Value t128930 = P15_59099; ({ const Value t128931[] = {L5_59107, Value(0.4), TX(70), Value(0.8)}; invoke(t128930, NM(128), SITE(80249), t128931, uint32_t(4)); }); });
for (Walk t128932(listed({listed({Value(62.6), Value(44.8)}), listed({Value(68.6), Value(23.6)}), listed({Value(96.0), Value(24.6)})})); t128932.next();) { const Value t128933 = listOf(t128932.now()); Value x_59127 = element(t128933, 0.0); Value y_59128 = element(t128933, 1.0);
(void)({ const Value t128934 = P15_59099; ({ const Value t128935[] = {({ const Value t128936[] = {x_59127, y_59128, Value(0.7)}; call(G.ell_805, undefined, t128936, uint32_t(3)); }), TX(152)}; invoke(t128934, NM(129), SITE(80250), t128935, uint32_t(2)); }); });
}
Value M7_59108 = TX(9512);
(void)({ const Value t128937 = P15_59099; ({ const Value t128938[] = {M7_59108, listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t128937, NM(116), SITE(80251), t128938, uint32_t(2)); }); });
(void)({ const Value t128939 = P15_59099; ({ const Value t128940[] = {M7_59108, Value(0.4), TX(70), Value(0.8)}; invoke(t128939, NM(117), SITE(80252), t128940, uint32_t(4)); }); });
(void)({ const Value t128941 = P15_59099; ({ const Value t128942[] = {TX(9513), TX(70)}; invoke(t128941, NM(129), SITE(80253), t128942, uint32_t(2)); }); });
for (Walk t128943(listed({Value(11.6), Value(14.0)})); t128943.next();) { Value y_59129 = t128943.now();
(void)({ const Value t128944 = P15_59099; ({ const Value t128945[] = {glue({TX(9514), y_59129, TX(9515), add(y_59129, Value(0.3))}), Value(0.3), TX(129), Value(0.5)}; invoke(t128944, NM(128), SITE(80254), t128945, uint32_t(4)); }); });
}
(void)({ const Value t128946 = P15_59099; ({ const Value t128947[] = {TX(9516), TX(70)}; invoke(t128946, NM(116), SITE(80255), t128947, uint32_t(2)); }); });
(void)({ const Value t128948 = P15_59099; ({ const Value t128949[] = {TX(9517), Value(0.4), TX(129), Value(0.6)}; invoke(t128948, NM(117), SITE(80256), t128949, uint32_t(4)); }); });
(void)({ const Value t128950 = P15_59099; ({ const Value t128951[] = {TX(9518), TX(120)}; invoke(t128950, NM(129), SITE(80257), t128951, uint32_t(2)); }); });
(void)({ const Value t128952 = P15_59099; ({ const Value t128953[] = {TX(9519), TX(281), Value(0.5)}; invoke(t128952, NM(129), SITE(80258), t128953, uint32_t(3)); }); });
Value G22_59109 = TX(9520);
(void)({ const Value t128954 = P15_59099; ({ const Value t128955[] = {G22_59109, TX(120)}; invoke(t128954, NM(129), SITE(80259), t128955, uint32_t(2)); }); });
(void)({ const Value t128956 = P15_59099; ({ const Value t128957[] = {G22_59109, Value(84.0), Value(92.2), listed({listed({Value(0.0), TX(281), Value(0.6)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t128956, NM(135), SITE(80260), t128957, uint32_t(4)); }); });
(void)({ const Value t128958 = P15_59099; ({ const Value t128959[] = {G22_59109, Value(0.35), TX(123), Value(0.6)}; invoke(t128958, NM(128), SITE(80261), t128959, uint32_t(4)); }); });
return undefined;
}
// bonnet 30081
Value w8938(const Call& c) { (void)c;     Value P15_59298 = c[0]; 
Value d_59299 = TX(9638);
(void)({ const Value t129678 = P15_59298; ({ const Value t129679[] = {d_59299, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t129678, NM(127), SITE(80530), t129679, uint32_t(4)); }); });
(void)({ const Value t129680 = P15_59298; ({ const Value t129681[] = {TX(9639), Value(0.4), TX(123), Value(0.4)}; invoke(t129680, NM(117), SITE(80531), t129681, uint32_t(4)); }); });
(void)({ const Value t129682 = P15_59298; ({ const Value t129683[] = {TX(9640), Value(0.4), TX(123), Value(0.4)}; invoke(t129682, NM(117), SITE(80532), t129683, uint32_t(4)); }); });
return undefined;
}
// rear 31340
Value w8982(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59566 = c[0]; 
(void)({ const Value t131848 = P15_59566; ({ const Value t131849[] = {Value(78.4), Value(33.9), Value(24.0)}; invoke(t131848, NM(150), SITE(81370), t131849, uint32_t(3)); }); });
(void)({ const Value t131850 = P15_59566; ({ const Value t131851[] = {TX(10055), TX(70)}; invoke(t131850, NM(116), SITE(81371), t131851, uint32_t(2)); }); });
Value s2_59567 = TX(10056);
(void)({ const Value t131852 = P15_59566; ({ const Value t131853[] = {s2_59567, listed({Value(66.0), Value(66.0), Value(68.0)})}; invoke(t131852, NM(116), SITE(81372), t131853, uint32_t(2)); }); });
(void)({ const Value t131854 = P15_59566; ({ const Value t131855[] = {s2_59567, Value(20.8), Value(28.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.7)})})}; invoke(t131854, NM(127), SITE(81373), t131855, uint32_t(4)); }); });
(void)({ const Value t131856 = P15_59566; ({ const Value t131857[] = {s2_59567, Value(0.4), TX(70), Value(0.8)}; invoke(t131856, NM(117), SITE(81374), t131857, uint32_t(4)); }); });
Value half6_59568 = listed({listed({Value(50.6), Value(25.0), Value(1.0)}), listed({Value(62.0), Value(25.0)}), listed({Value(76.0), Value(26.4)}), listed({Value(84.0), Value(29.4)}), listed({Value(88.8), Value(36.4)}), listed({Value(90.3), Value(46.0)}), listed({Value(90.75), Value(56.0)}), listed({Value(90.6), Value(66.0)}), listed({Value(88.4), Value(75.0)}), listed({Value(83.0), Value(82.0)}), listed({Value(75.4), Value(88.0)}), listed({Value(69.4), Value(97.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})}); Value o_59569 = ({ Arr* t131858 = array(7); t131858->push(listed({Value(0.0), Value(27.4)})); t131858->push(listed({Value(33.0), Value(27.4), Value(1.0)})); t131858->push(listed({Value(35.6), Value(30.8)})); t131858->push(listed({Value(42.0), Value(33.4)})); t131858->push(listed({Value(47.6), Value(31.2)})); t131858->push(listed({Value(50.0), Value(27.0)})); spread(t131858, half6_59568); Value{t131858}; });
(void)({ const Value t131859[] = {P15_59566, ({ const Value t131860[] = {o_59569}; call(G.hull2_835, undefined, t131860, uint32_t(1)); }), Value(90.75), Value(131.5), made(SHAPE(1470), {Value(0.5), Value(0.4)})}; call(G.shell2_839, undefined, t131859, uint32_t(5)); });
(void)({ const Value t131861[] = {P15_59566, TX(10057), Value(65.0), Value(91.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.28)}), listed({Value(0.78), TX(281), Value(0.12)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; call(G.side3_843, undefined, t131861, uint32_t(5)); });
(void)({ const Value t131862 = P15_59566; ({ const Value t131863[] = {TX(10058), Value(0.5), TX(113), Value(0.25)}; invoke(t131862, NM(117), SITE(81375), t131863, uint32_t(4)); }); });
Value g_59570 = ({ const Value t131864[] = {listed({listed({Value(0.0), Value(101.8)}), listed({Value(44.0), Value(102.0)}), listed({Value(49.4), Value(103.4)}), listed({Value(50.6), Value(107.0)}), listed({Value(49.4), Value(117.0)}), listed({Value(47.8), Value(123.4), Value(1.0)}), listed({Value(30.0), Value(125.4)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull2_835, undefined, t131864, uint32_t(1)); });
(void)({ const Value t131865 = P15_59566; ({ const Value t131866[] = {g_59570, TX(70)}; invoke(t131865, NM(116), SITE(81376), t131866, uint32_t(2)); }); });
Value q2_59571 = ({ const Value t131867[] = {listed({listed({Value(0.0), Value(103.0)}), listed({Value(43.6), Value(103.2)}), listed({Value(48.2), Value(104.4)}), listed({Value(49.4), Value(107.4)}), listed({Value(48.2), Value(116.6)}), listed({Value(46.8), Value(122.4), Value(1.0)}), listed({Value(30.0), Value(124.4)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull2_835, undefined, t131867, uint32_t(1)); });
(void)({ const Value t131868 = P15_59566; ({ const Value t131869[] = {q2_59571, Value(103.0), Value(125.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t131868, NM(127), SITE(81377), t131869, uint32_t(4)); }); });
{ double y_59575 = 105.0;
for (; (y_59575 < 123.0); (void)(y_59575 = (y_59575 + 1.7))) {
(void)({ const Value t131871 = P15_59566; ({ const Value t131872[] = {glue({TX(7428), Value(y_59575), TX(10059), Value(y_59575)}), Value(0.15), TX(70), Value(0.4)}; invoke(t131871, NM(117), SITE(81378), t131872, uint32_t(4)); }); });
} }
(void)({ const Value t131873 = P15_59566; ({ const Value t131874[] = {TX(10060), TX(70)}; invoke(t131873, NM(116), SITE(81379), t131874, uint32_t(2)); }); });
(void)({ const Value t131875 = P15_59566; ({ const Value t131876[] = {TX(10061), Value(0.4), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t131875, NM(117), SITE(81380), t131876, uint32_t(4)); }); });
(void)({ const Value t131877 = P15_59566; ({ const Value t131878[] = {({ const Value t131879[] = {Value((-0.8)), Value(125.4), Value(1.6), Value(2.0), Value(0.4)}; call(G.rr_837, undefined, t131879, uint32_t(5)); }), TX(70)}; invoke(t131877, NM(116), SITE(81381), t131878, uint32_t(2)); }); });
(void)({ const Value t131880 = P15_59566; ({ const Value t131881[] = {TX(10062), Value(0.45), TX(123), Value(0.7)}; invoke(t131880, NM(128), SITE(81382), t131881, uint32_t(4)); }); });
(void)({ const Value t131882 = P15_59566; ({ const Value t131883[] = {({ const Value t131884[] = {listed({listed({Value(0.0), Value(84.6)}), listed({Value(55.0), Value(83.0), Value(1.0)}), listed({Value(66.0), Value(98.0), Value(1.0)}), listed({Value(48.0), Value(100.6)}), listed({Value(0.0), Value(101.4)})})}; call(G.hull2_835, undefined, t131884, uint32_t(1)); }), Value(83.0), Value(101.0), listed({listed({Value(0.0), TX(281), Value(0.25)}), listed({Value(0.6), TX(113), Value(0.15)}), listed({Value(0.75), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t131882, NM(127), SITE(81383), t131883, uint32_t(4)); }); });
(void)({ const Value t131885 = P15_59566; ({ const Value t131886[] = {TX(10063), Value(0.4), TX(281), Value(0.5)}; invoke(t131885, NM(117), SITE(81384), t131886, uint32_t(4)); }); });
(void)({ const Value t131887 = P15_59566; ({ const Value t131888[] = {TX(10064), Value(0.9), TX(70), Value(0.85)}; invoke(t131887, NM(117), SITE(81385), t131888, uint32_t(4)); }); });
(void)({ const Value t131889 = P15_59566; ({ const Value t131890[] = {TX(10065), Value(0.6), TX(70), Value(0.8)}; invoke(t131889, NM(128), SITE(81386), t131890, uint32_t(4)); }); });
Value t_59572 = TX(10066);
(void)({ const Value t131891 = P15_59566; ({ const Value t131892[] = {t_59572, listed({Value(70.0), Value(10.0), Value(14.0)})}; invoke(t131891, NM(129), SITE(81387), t131892, uint32_t(2)); }); });
(void)({ const Value t131893 = P15_59566; ({ const Value t131894[] = {TX(60), TX(10067), listed({Value(168.0), Value(22.0), Value(28.0)})}; invoke(t131893, NM(133), SITE(81388), t131894, uint32_t(3)); }); });
(void)({ const Value t131895 = P15_59566; ({ const Value t131896[] = {TX(279), TX(10068), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t131895, NM(133), SITE(81389), t131896, uint32_t(3)); }); });
(void)({ const Value t131897 = P15_59566; ({ const Value t131898[] = {TX(279), TX(10069), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t131897, NM(133), SITE(81390), t131898, uint32_t(3)); }); });
if (!truthy(({ const Value t131899[] = {P15_59566, TX(279)}; call(G.on_841, undefined, t131899, uint32_t(2)); }))) {
{
(void)({ const Value t131900 = P15_59566; ({ const Value t131901[] = {TX(10067), Value(79.0), Value(93.0), listed({listed({Value(0.0), listed({Value(255.0), Value(90.0), Value(80.0)}), Value(0.35)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t131900, NM(135), SITE(81391), t131901, uint32_t(4)); }); });
}
}
{ double i_59576 = 0.0;
for (; (i_59576 < 6.0); (i_59576 = (i_59576 + 1.0))) {
(void)({ const Value t131903 = P15_59566; ({ const Value t131904[] = {glue({TX(89), Value((56.0 + (i_59576 * 1.6))), TX(1), Value((82.0 + (i_59576 * 1.7))), TX(124), Value((60.0 + i_59576)), TX(1), Value((83.0 + (i_59576 * 1.4))), TX(67), Value((64.0 + (i_59576 * 0.4))), TX(1), Value((83.4 + (i_59576 * 1.3))), TX(67), Value((70.0 - (i_59576 * 0.3))), TX(1), Value((82.6 + (i_59576 * 1.4)))}), Value(0.22), listed({Value(70.0), Value(8.0), Value(12.0)}), Value(0.5)}; invoke(t131903, NM(128), SITE(81392), t131904, uint32_t(4)); }); });
} }
(void)({ const Value t131905 = P15_59566; ({ const Value t131906[] = {t_59572, Value(0.4), TX(70), Value(0.7)}; invoke(t131905, NM(128), SITE(81393), t131906, uint32_t(4)); }); });
Value r4_59573 = TX(10070);
(void)({ const Value t131907 = P15_59566; ({ const Value t131908[] = {r4_59573, TX(281), Value(0.6)}; invoke(t131907, NM(129), SITE(81394), t131908, uint32_t(3)); }); });
(void)({ const Value t131909 = P15_59566; ({ const Value t131910[] = {TX(144), TX(10071), listed({Value(206.0), Value(208.0), Value(204.0)})}; invoke(t131909, NM(133), SITE(81395), t131910, uint32_t(3)); }); });
(void)({ const Value t131911 = P15_59566; ({ const Value t131912[] = {TX(143), TX(10072), listed({Value(176.0), Value(176.0), Value(170.0)})}; invoke(t131911, NM(133), SITE(81396), t131912, uint32_t(3)); }); });
for (Walk t131913(listed({Value(50.0), Value(53.0), Value(56.0)})); t131913.next();) { Value x_59577 = t131913.now();
(void)({ const Value t131914 = P15_59566; ({ const Value t131915[] = {glue({TX(89), x_59577, TX(10073), x_59577, TX(1), Value((58.4 - ((num(x_59577) - 47.0) * 0.08)))}), Value(0.22), listed({Value(96.0), Value(92.0), Value(84.0)}), Value(0.6)}; invoke(t131914, NM(128), SITE(81397), t131915, uint32_t(4)); }); });
}
Value f3_59574 = TX(10074);
(void)({ const Value t131916 = P15_59566; ({ const Value t131917[] = {f3_59574, Value(52.4), Value(75.2), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.2), TX(281), Value(0.15)}), listed({Value(0.7), TX(281), Value(0.5)}), listed({Value(1.0), TX(1971), Value(0.9)})})}; invoke(t131916, NM(127), SITE(81398), t131917, uint32_t(4)); }); });
(void)({ const Value t131918 = P15_59566; ({ const Value t131919[] = {f3_59574, Value(0.4), TX(123), Value(0.6)}; invoke(t131918, NM(117), SITE(81399), t131919, uint32_t(4)); }); });
(void)({ const Value t131920 = P15_59566; ({ const Value t131921[] = {({ const Value t131922[] = {Value((-16.0)), Value(73.0), Value(32.0), Value(1.4), Value(0.5)}; call(G.rr_837, undefined, t131922, uint32_t(5)); }), TX(70)}; invoke(t131920, NM(116), SITE(81400), t131921, uint32_t(2)); }); });
(void)({ const Value t131923 = P15_59566; ({ const Value t131924[] = {Value(0.0), Value(63.8), Value(33.0), Value(16.4)}; invoke(t131923, NM(136), SITE(81401), t131924, uint32_t(4)); }); });
(void)({ const Value t131925 = P15_59566; ({ const Value t131926[] = {TX(10075), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t131925, NM(129), SITE(81402), t131926, uint32_t(2)); }); });
(void)({ const Value t131927 = P15_59566; ({ const Value t131928[] = {TX(10076), Value(0.5), TX(123), Value(0.8)}; invoke(t131927, NM(128), SITE(81403), t131928, uint32_t(4)); }); });
(void)({ const Value t131929 = P15_59566; ({ const Value t131930[] = {({ const Value t131931[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_838, undefined, t131931, uint32_t(3)); }), listed({Value(52.0), Value(50.0), Value(48.0)})}; invoke(t131929, NM(129), SITE(81404), t131930, uint32_t(2)); }); });
(void)({ const Value t131932 = P15_59566; ({ const Value t131933[] = {({ const Value t131934[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_838, undefined, t131934, uint32_t(3)); }), listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t131932, NM(129), SITE(81405), t131933, uint32_t(2)); }); });
(void)({ const Value t131935 = P15_59566; ({ const Value t131936[] = {({ const Value t131937[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_838, undefined, t131937, uint32_t(3)); }), Value(20.0), Value(31.0), listed({listed({Value(0.0), listed({Value(90.0), Value(82.0), Value(70.0)}), Value(0.7)}), listed({Value(0.5), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.45)})})}; invoke(t131935, NM(135), SITE(81406), t131936, uint32_t(4)); }); });
(void)({ const Value t131938 = P15_59566; ({ const Value t131939[] = {({ const Value t131940[] = {Value(41.8), Value(25.6), Value(4.4)}; call(G.el_838, undefined, t131940, uint32_t(3)); }), TX(70)}; invoke(t131938, NM(129), SITE(81407), t131939, uint32_t(2)); }); });
(void)({ const Value t131941 = P15_59566; ({ const Value t131942[] = {({ const Value t131943[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_838, undefined, t131943, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t131941, NM(128), SITE(81408), t131942, uint32_t(4)); }); });
(void)({ const Value t131944 = P15_59566; ({ const Value t131945[] = {TX(10077), Value(0.35), TX(123), Value(0.4)}; invoke(t131944, NM(128), SITE(81409), t131945, uint32_t(4)); }); });
return undefined;
}
// pale 35074
Value w9126(const Call& c) { (void)c;     Value P15_60569 = c[0]; 
return Value(less(({ Value t138603 = ({ Value t138602 = element(get(get(P15_60569, NM(152), SITE(83865)), NM(6), SITE(83866)), 0.0); add(t138602, element(get(get(P15_60569, NM(152), SITE(83867)), NM(6), SITE(83868)), 1.0)); }); add(t138603, element(get(get(P15_60569, NM(152), SITE(83869)), NM(6), SITE(83870)), 2.0)); }), Value(540.0), 1));
}
// S44 35804
Value w9252(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value a2_61219 = c.fn->held_()[0]; const Value u_61212 = c.fn->held_()[1]; const Value v_61213 = c.fn->held_()[2];  Value m3_61229 = c[0]; 
return ({ const Value t140005 = self; ({ const Value t140006[] = {({ const Value t140007 = f366(a2_61219, m3_61229); ({ const Value t140008[] = {Value(function(w9253, "", 1, {u_61212, v_61213}, 2))}; invoke(t140007, NM(16), SITE(84290), t140008, uint32_t(1)); }); })}; invoke(t140005, NM(124), SITE(84291), t140006, uint32_t(1)); }); });
}
// door 35884
Value w9261(const Call& c) { (void)c;     Value D11_61265 = c[0]; 
(void)({ const Value t140047 = D11_61265; ({ const Value t140048[] = {TX(11339), Value(0.4), TX(70), Value(0.7)}; invoke(t140047, NM(117), SITE(84310), t140048, uint32_t(4)); }); });
Value I2_61266 = TX(11340);
(void)({ const Value t140049 = D11_61265; ({ const Value t140050[] = {I2_61266, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t140049, NM(116), SITE(84311), t140050, uint32_t(2)); }); });
(void)({ const Value t140051 = D11_61265; ({ const Value t140052[] = {I2_61266, listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(92), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t140051, NM(127), SITE(84312), t140052, uint32_t(2)); }); });
{ double b_61267 = 8.0;
for (; (b_61267 < 60.0); (void)(b_61267 = (b_61267 + 2.6))) {
(void)({ const Value t140054 = D11_61265; ({ const Value t140055[] = {listed({listed({Value(b_61267), Value(8.0)}), listed({Value((b_61267 + 9.0)), Value(27.0)})}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.16)}; invoke(t140054, NM(117), SITE(84313), t140055, uint32_t(4)); }); });
} }
(void)({ const Value t140056 = D11_61265; ({ const Value t140057[] = {I2_61266, Value(0.4), TX(70), Value(0.8)}; invoke(t140056, NM(48), SITE(84314), t140057, uint32_t(4)); }); });
(void)({ const Value t140058 = D11_61265; ({ const Value t140059[] = {({ const Value t140060 = D11_61265; ({ const Value t140061[] = {Value(12.0), Value(10.0), Value(23.0), Value(14.6), Value(2.2)}; invoke(t140060, NM(476), SITE(84315), t140061, uint32_t(5)); }); }), TX(70)}; invoke(t140058, NM(116), SITE(84316), t140059, uint32_t(2)); }); });
(void)({ const Value t140062 = D11_61265; ({ const Value t140063[] = {({ const Value t140064 = D11_61265; ({ const Value t140065[] = {Value(13.6), Value(11.2), Value(21.0), Value(13.2), Value(0.9)}; invoke(t140064, NM(476), SITE(84317), t140065, uint32_t(5)); }); }), TX(152), Value(1.0), Value(1.2)}; invoke(t140062, NM(116), SITE(84318), t140063, uint32_t(4)); }); });
(void)({ const Value t140066 = D11_61265; ({ const Value t140067[] = {TX(11341), Value(2.4), listed({Value(178.0), Value(32.0), Value(28.0)}), Value(1.0), Value(4.0)}; invoke(t140066, NM(117), SITE(84319), t140067, uint32_t(5)); }); });
(void)({ const Value t140068 = D11_61265; ({ const Value t140069[] = {TX(11342), Value(0.4), listed({Value(226.0), Value(96.0), Value(84.0)}), Value(0.7), Value(4.0)}; invoke(t140068, NM(117), SITE(84320), t140069, uint32_t(5)); }); });
for (Walk t140070(listed({Value(27.0), Value(45.0)})); t140070.next();) { Value b_61268 = t140070.now();
(void)({ const Value t140071 = D11_61265; ({ const Value t140072[] = {({ const Value t140073 = D11_61265; ({ const Value t140074[] = {b_61268, Value(12.8), Value(0.9)}; invoke(t140073, NM(15), SITE(84321), t140074, uint32_t(3)); }); }), TX(152), Value(1.0), Value(3.0)}; invoke(t140071, NM(116), SITE(84322), t140072, uint32_t(4)); }); });
}
(void)({ const Value t140075 = D11_61265; ({ const Value t140076[] = {TX(11343), Value(0.4), TX(70), Value(0.7)}; invoke(t140075, NM(48), SITE(84323), t140076, uint32_t(4)); }); });
return undefined;
}
// door 35932
Value w9263(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61270 = c[0]; 
(void)({ const Value t140102 = D11_61270; ({ const Value t140103[] = {TX(11344), Value(0.75), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.95)}; invoke(t140102, NM(117), SITE(84336), t140103, uint32_t(4)); }); });
(void)({ const Value t140104 = D11_61270; ({ const Value t140105[] = {({ const Value t140106 = D11_61270; ({ const Value t140107[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t140106, NM(476), SITE(84337), t140107, uint32_t(5)); }); }), TX(70)}; invoke(t140104, NM(116), SITE(84338), t140105, uint32_t(2)); }); });
(void)({ const Value t140108 = D11_61270; ({ const Value t140109[] = {({ const Value t140110 = D11_61270; ({ const Value t140111[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t140110, NM(476), SITE(84339), t140111, uint32_t(5)); }); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t140108, NM(48), SITE(84340), t140109, uint32_t(4)); }); });
(void)({ const Value t140112 = D11_61270; ({ const Value t140113[] = {({ const Value t140114 = D11_61270; ({ const Value t140115[] = {Value(16.0), Value(10.6), Value(23.6), Value(13.0), Value(0.8)}; invoke(t140114, NM(476), SITE(84341), t140115, uint32_t(5)); }); }), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(1.0), Value(1.4)}; invoke(t140112, NM(116), SITE(84342), t140113, uint32_t(4)); }); });
{ double h4_61273 = 8.6;
for (; (h4_61273 < 17.0); (void)(h4_61273 = (h4_61273 + 1.5))) {
(void)({ const Value t140117 = D11_61270; ({ const Value t140118[] = {listed({listed({Value(2.0), Value(h4_61273)}), listed({Value(11.4), Value(h4_61273)})}), Value(0.45), TX(70), Value(0.8)}; invoke(t140117, NM(117), SITE(84343), t140118, uint32_t(4)); }); });
} }
Value I2_61271 = TX(11348);
(void)({ const Value t140119 = D11_61270; ({ const Value t140120[] = {I2_61271, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t140119, NM(116), SITE(84344), t140120, uint32_t(2)); }); });
(void)({ const Value t140121 = D11_61270; ({ const Value t140122[] = {I2_61271, listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t140121, NM(127), SITE(84345), t140122, uint32_t(2)); }); });
(void)({ const Value t140123 = D11_61270; ({ const Value t140124[] = {I2_61271, Value(0.35), TX(70), Value(0.7)}; invoke(t140123, NM(48), SITE(84346), t140124, uint32_t(4)); }); });
(void)({ const Value t140125 = D11_61270; ({ const Value t140126[] = {TX(11349), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t140125, NM(116), SITE(84347), t140126, uint32_t(4)); }); });
(void)({ const Value t140127 = D11_61270; ({ const Value t140128[] = {TX(11350), Value(0.55), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.55), Value(5.0)}; invoke(t140127, NM(117), SITE(84348), t140128, uint32_t(5)); }); });
Value C7_61272 = TX(11351);
(void)({ const Value t140129 = D11_61270; ({ const Value t140130[] = {C7_61272, listed({Value(120.0), Value(24.0), Value(20.0)})}; invoke(t140129, NM(116), SITE(84349), t140130, uint32_t(2)); }); });
(void)({ const Value t140131 = D11_61270; ({ const Value t140132[] = {C7_61272, listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t140131, NM(127), SITE(84350), t140132, uint32_t(2)); }); });
(void)({ const Value t140133 = D11_61270; ({ const Value t140134[] = {TX(11352), Value(0.4), TX(70), Value(0.8)}; invoke(t140133, NM(117), SITE(84351), t140134, uint32_t(4)); }); });
(void)({ const Value t140135[] = {D11_61270, Value(4.6), Value(26.0), Value(5.0)}; call(G.speaker_952, undefined, t140135, uint32_t(4)); });
return undefined;
}
// door 36307
Value w9281(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61324 = c[0]; 
(void)({ const Value t140535 = D11_61324; ({ const Value t140536[] = {TX(11398), Value(0.45), TX(70), Value(0.6)}; invoke(t140535, NM(117), SITE(84540), t140536, uint32_t(4)); }); });
(void)({ const Value t140537 = D11_61324; ({ const Value t140538[] = {({ const Value t140539 = D11_61324; ({ const Value t140540[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t140539, NM(15), SITE(84541), t140540, uint32_t(3)); }); }), TX(70)}; invoke(t140537, NM(116), SITE(84542), t140538, uint32_t(2)); }); });
(void)({ const Value t140541 = D11_61324; ({ const Value t140542[] = {({ const Value t140543 = D11_61324; ({ const Value t140544[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t140543, NM(15), SITE(84543), t140544, uint32_t(3)); }); }), Value(0.3), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.6)}; invoke(t140541, NM(48), SITE(84544), t140542, uint32_t(4)); }); });
(void)({ const Value t140545[] = {D11_61324, Value(8.0), Value(8.4), listed({Value(90.0), Value(94.0), Value(96.0)})}; call(G.opener_957, undefined, t140545, uint32_t(4)); });
Value I2_61325 = TX(11419);
(void)({ const Value t140546 = D11_61324; ({ const Value t140547[] = {I2_61325, listed({Value(86.0), Value(90.0), Value(96.0)})}; invoke(t140546, NM(116), SITE(84545), t140547, uint32_t(2)); }); });
(void)({ const Value t140548 = D11_61324; ({ const Value t140549[] = {I2_61325, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.12)})})}; invoke(t140548, NM(127), SITE(84546), t140549, uint32_t(2)); }); });
(void)({ const Value t140550 = D11_61324; ({ const Value t140551[] = {I2_61325, Value(0.4), TX(70), Value(0.7)}; invoke(t140550, NM(48), SITE(84547), t140551, uint32_t(4)); }); });
(void)({ const Value t140552 = D11_61324; ({ const Value t140553[] = {TX(11420), listed({Value(48.0), Value(50.0), Value(51.0)}), Value(1.0), Value(5.0)}; invoke(t140552, NM(116), SITE(84548), t140553, uint32_t(4)); }); });
(void)({ const Value t140554 = D11_61324; ({ const Value t140555[] = {TX(11421), Value(0.6), listed({Value(128.0), Value(130.0), Value(131.0)}), Value(0.5), Value(5.0)}; invoke(t140554, NM(117), SITE(84549), t140555, uint32_t(5)); }); });
(void)({ const Value t140556 = D11_61324; ({ const Value t140557[] = {({ const Value t140558 = D11_61324; ({ const Value t140559[] = {Value(28.0), Value(21.0), Value(40.0), Value(23.4), Value(1.0)}; invoke(t140558, NM(476), SITE(84550), t140559, uint32_t(5)); }); }), TX(70), Value(0.85), Value(5.4)}; invoke(t140556, NM(116), SITE(84551), t140557, uint32_t(4)); }); });
(void)({ const Value t140560[] = {D11_61324, Value(8.0), Value(34.0), Value(6.4), listed({Value(34.0), Value(35.0), Value(36.0)})}; call(G.speaker2_956, undefined, t140560, uint32_t(5)); });
return undefined;
}
// crank4 36864
Value w9321(const Call& c) { (void)c;     Value D11_61445 = c[0]; Value b_61446 = c[1]; Value h4_61447 = c[2]; Value x_61448 = c[3]; Value y_61449 = c[4]; Value t141262 = c[5]; if (t141262.undef()) t141262 = TX(152); Value col_61450 = t141262; Value t141263 = c[6]; if (t141263.undef()) t141263 = TX(70); Value tip2_61451 = t141263; 
(void)({ const Value t141264 = D11_61445; ({ const Value t141265[] = {({ const Value t141266 = D11_61445; ({ const Value t141267[] = {b_61446, h4_61447, Value(2.4)}; invoke(t141266, NM(15), SITE(84884), t141267, uint32_t(3)); }); }), TX(119), Value(1.0), Value(1.0)}; invoke(t141264, NM(116), SITE(84885), t141265, uint32_t(4)); }); });
(void)({ const Value t141268 = D11_61445; ({ const Value t141269[] = {({ const Value t141270 = D11_61445; ({ const Value t141271[] = {b_61446, h4_61447, Value(2.4)}; invoke(t141270, NM(15), SITE(84886), t141271, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.8), Value(1.0)}; invoke(t141268, NM(48), SITE(84887), t141269, uint32_t(5)); }); });
(void)({ const Value t141272 = D11_61445; ({ const Value t141273[] = {listed({listed({b_61446, h4_61447}), listed({add(b_61446, x_61448), add(h4_61447, y_61449)})}), Value(1.7), col_61450, Value(1.0), Value(3.0)}; invoke(t141272, NM(117), SITE(84888), t141273, uint32_t(5)); }); });
(void)({ const Value t141274 = D11_61445; ({ const Value t141275[] = {listed({listed({Value((num(b_61446) - 0.3)), h4_61447}), listed({Value((num(add(b_61446, x_61448)) - 0.3)), add(h4_61447, y_61449)})}), Value(0.3), TX(92), Value(0.3), Value(3.0)}; invoke(t141274, NM(117), SITE(84889), t141275, uint32_t(5)); }); });
(void)({ const Value t141276 = D11_61445; ({ const Value t141277[] = {({ const Value t141278 = D11_61445; ({ const Value t141279[] = {add(b_61446, x_61448), add(h4_61447, y_61449), Value(2.0)}; invoke(t141278, NM(15), SITE(84890), t141279, uint32_t(3)); }); }), tip2_61451, Value(1.0), Value(6.0)}; invoke(t141276, NM(116), SITE(84891), t141277, uint32_t(4)); }); });
(void)({ const Value t141280 = D11_61445; ({ const Value t141281[] = {({ const Value t141282 = D11_61445; ({ const Value t141283[] = {add(b_61446, x_61448), add(h4_61447, y_61449), Value(2.0)}; invoke(t141282, NM(15), SITE(84892), t141283, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.7), Value(6.0)}; invoke(t141280, NM(48), SITE(84893), t141281, uint32_t(5)); }); });
return undefined;
}
// speaker4 37046
Value w9329(const Call& c) { (void)c;     Value D11_61472 = c[0]; Value b_61473 = c[1]; Value h4_61474 = c[2]; Value r4_61475 = c[3]; Value t141483 = c[4]; if (t141483.undef()) t141483 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_61476 = t141483; 
(void)({ const Value t141484 = D11_61472; ({ const Value t141485[] = {({ const Value t141486 = D11_61472; ({ const Value t141487[] = {b_61473, h4_61474, r4_61475}; invoke(t141486, NM(15), SITE(84989), t141487, uint32_t(3)); }); }), col_61476}; invoke(t141484, NM(116), SITE(84990), t141485, uint32_t(2)); }); });
(void)({ const Value t141488 = D11_61472; ({ const Value t141489[] = {({ const Value t141490 = D11_61472; ({ const Value t141491[] = {b_61473, h4_61474, r4_61475}; invoke(t141490, NM(15), SITE(84991), t141491, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t141488, NM(48), SITE(84992), t141489, uint32_t(4)); }); });
(void)({ const Value t141492 = D11_61472; ({ const Value t141493[] = {({ const Value t141494 = D11_61472; ({ const Value t141495[] = {b_61473, h4_61474, Value((num(r4_61475) * 0.72))}; invoke(t141494, NM(15), SITE(84993), t141495, uint32_t(3)); }); }), Value(0.3), TX(70), Value(0.8)}; invoke(t141492, NM(48), SITE(84994), t141493, uint32_t(4)); }); });
return undefined;
}
// peopleOf 37594
Value w9362(const Call& c) { Globals& G = *now_; (void)c;     Value land2_61627 = c[0]; Value type_61628 = c[1]; 
Value l_61629 = element(G.OF_984, land2_61627);
return ({ const Value t141999 = ({ const Value t141998 = ({ const Value t141997 = l_61629; !truthy(t141997) ? t141997 : element(l_61629, type_61628); }); truthy(t141998) ? t141998 : element(G.ALL_985, land2_61627); }); truthy(t141999) ? t141999 : TX(2); });
}
// plain2 38432
Value w9437(const Call& c) { Globals& G = *now_; (void)c;     Value f3_61816 = c[0]; 
(G.off_1061 = (G.off_1061 + 1.0));
(void)({ const Value t142256 = global(NM(525), SITE(85471)); ({ const Value t142257[] = {Value(1.0)}; invoke(t142256, NM(442), SITE(85472), t142257, uint32_t(1)); }); });
{ Finally fin_142258([&] {
(G.off_1061 = (G.off_1061 - 1.0));
(void)({ const Value t142259 = global(NM(525), SITE(85473)); ({ const Value t142260[] = {Value((-1.0))}; invoke(t142259, NM(442), SITE(85474), t142260, uint32_t(1)); }); });
});
{
return call(f3_61816, undefined, nullptr, uint32_t(0));
}
}
}
// zn 38835
double f9494(Value X_62157, Value zb_62119, Value edge7_62135, Value o_62117) { 
return ({ double t142848 = (num(zb_62119) - 0.5); Jmax(t142848, ({ double t142847 = ({ Value t142846 = ({ const Value t142845[] = {X_62157}; call(edge7_62135, undefined, t142845, uint32_t(1)); }); (num(t142846) - num(get(o_62117, NM(550), SITE(85929)))); }); (t142847 - num(get(o_62117, NM(549), SITE(85930)))); })); });
}
// up6 38840
double f9495(Value X_62159, double e_62160, Value o_62117, bool hedge_62140, Value seed2_62137, double st6_62146, Value q2_62122) { Globals& G = *now_; 
return ({ Value t142852 = get(o_62117, NM(140), SITE(85931)); (num(t142852) * (hedge_62140 ? (1.0 + ({ double t142851 = (0.1 * (num(({ const Value t142849[] = {seed2_62137, Value((1480.0 + (({ Value t142850 = get(o_62117, NM(617), SITE(85933)); equal(t142850, ({ 0.0; undefined; })); }) ? e_62160 : (Jmod((num(add(get(o_62117, NM(617), SITE(85932)), Value(1.0))) - e_62160), 2.0) + 2.0)))), Value(Jround((num(X_62159) / st6_62146)))}; call(G.hash_268, undefined, t142849, uint32_t(3)); })) - 0.5)); (t142851 * (1.0 - num(q2_62122))); })) : 1.0)); });
}
// cross2 41098
Value w9636(const Call& c) { (void)c;     Value P15_62894 = c[0]; Value a2_62895 = c[1]; Value b_62896 = c[2]; Value t144344 = c[3]; if (t144344.undef()) t144344 = Value(2.6); Value h4_62897 = t144344; 
return ({ const Value t144345 = P15_62894; ({ const Value t144346[] = {listed({listed({listed({a2_62895, Value((num(b_62896) - 0.4))}), listed({a2_62895, add(b_62896, h4_62897)})}), listed({listed({Value((num(a2_62895) - (num(h4_62897) * 0.3))), add(b_62896, Value((num(h4_62897) * 0.64)))}), listed({add(a2_62895, Value((num(h4_62897) * 0.3))), add(b_62896, Value((num(h4_62897) * 0.64)))})})}), listed({Value(92.0), Value(88.0), Value(78.0)}), Value(Jmax(1.0, (0.22 * num(get(P15_62894, NM(302), SITE(87016))))))}; invoke(t144345, NM(210), SITE(87017), t144346, uint32_t(3)); }); });
}
// draw 41129
Value w9643(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62929 = c[0]; Value r4_62930 = c[1]; Value s2_62931 = c[2]; 
(void)({ const Value t144421 = P15_62929; ({ const Value t144422[] = {Value(3.0), Value((-2.0)), Value(12.0), Value(27.0), ({ const Value t144423 = G.TUFF_1208; ({ const Value t144424[] = {Value(function(w9644, "", 1, {}, 2))}; invoke(t144423, NM(16), SITE(87052), t144424, uint32_t(1)); }); })}; invoke(t144421, NM(476), SITE(87053), t144422, uint32_t(5)); }); });
(void)({ const Value t144425 = P15_62929; ({ const Value t144426[] = {Value(12.0), Value((-2.0)), Value(32.0), Value(21.0), G.TUFF_1208}; invoke(t144425, NM(476), SITE(87054), t144426, uint32_t(5)); }); });
(void)({ const Value t144427 = P15_62929; ({ const Value t144428[] = {listed({listed({Value(12.0), Value(18.6)}), listed({Value(13.0), Value(26.4)}), listed({Value(43.0), Value(26.4)}), listed({Value(45.0), Value(18.6)})}), ({ const Value t144429 = P15_62929; ({ const Value t144430[] = {G.LEAD_1213}; invoke(t144429, NM(565), SITE(87055), t144430, uint32_t(1)); }); })}; invoke(t144427, NM(562), SITE(87056), t144428, uint32_t(2)); }); });
(void)({ const Value t144431[] = {P15_62929, Value(17.0), Value(13.0), Value(6.0), Value(4.4), Value(1.5), Value(3.4), s2_62931}; call(G.win_1219, undefined, t144431, uint32_t(8)); });
(void)({ const Value t144432[] = {P15_62929, Value(42.0), Value(12.0), Value(14.0), G.TUFF_1208, G.LEAD_1213, add(s2_62931, Value(1.0))}; call(G.apse_1222, undefined, t144432, uint32_t(7)); });
(void)({ const Value t144433 = P15_62929; ({ const Value t144434[] = {Value(16.0), Value((-2.0)), Value(27.0), Value(10.4), G.TUFF_1208}; invoke(t144433, NM(476), SITE(87057), t144434, uint32_t(5)); }); });
(void)({ const Value t144435 = P15_62929; ({ const Value t144436[] = {listed({listed({Value(15.6), Value(8.0)}), listed({Value(16.0), Value(12.4)}), listed({Value(43.0), Value(12.4)}), listed({Value(43.6), Value(8.0)})}), ({ const Value t144437 = P15_62929; ({ const Value t144438[] = {G.LEAD_1213}; invoke(t144437, NM(565), SITE(87058), t144438, uint32_t(1)); }); })}; invoke(t144435, NM(562), SITE(87059), t144436, uint32_t(2)); }); });
(void)({ const Value t144439[] = {P15_62929, Value(18.6), Value(3.0), Value(5.0), Value(5.0), Value(1.5), Value(3.0), add(s2_62931, Value(2.0))}; call(G.win_1219, undefined, t144439, uint32_t(8)); });
for (Walk t144440(listed({Value(0.0), Value(9.0)})); t144440.next();) { Value a2_62933 = t144440.now();
{
(void)({ const Value t144441 = P15_62929; ({ const Value t144442[] = {a2_62933, Value((-2.0)), Value(8.4), Value(41.0), G.TUFF_1208}; invoke(t144441, NM(476), SITE(87060), t144442, uint32_t(5)); }); });
for (Walk t144443(listed({Value(10.0), Value(20.0), Value(30.0)})); t144443.next();) { Value b_62934 = t144443.now();
(void)({ const Value t144444 = P15_62929; ({ const Value t144445[] = {listed({listed({listed({a2_62933, b_62934}), listed({add(a2_62933, Value(8.4)), b_62934})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P15_62929, NM(302), SITE(87061))))))}; invoke(t144444, NM(210), SITE(87062), t144445, uint32_t(3)); }); });
}
(void)({ const Value t144446 = P15_62929; ({ const Value t144447[] = {add(a2_62933, Value(1.6)), Value(13.0), Value(2.0), Value(3.0), Value(3.2), Value(9.0), Value(1.7), Value(4.0), add(s2_62931, a2_62933), made(SHAPE(510), {Value(1.0), Value(0.2)})}; invoke(t144446, NM(569), SITE(87063), t144447, uint32_t(10)); }); });
(void)({ const Value t144448 = P15_62929; ({ const Value t144449[] = {listed({listed({Value((num(a2_62933) - 0.2)), Value(38.8)}), listed({add(a2_62933, Value(2.1)), Value(45.0)}), listed({add(a2_62933, Value(4.2)), Value(53.0)}), listed({add(a2_62933, Value(6.3)), Value(45.0)}), listed({add(a2_62933, Value(8.6)), Value(38.8)})}), ({ const Value t144450 = P15_62929; ({ const Value t144451[] = {G.LEAD_1213}; invoke(t144450, NM(565), SITE(87064), t144451, uint32_t(1)); }); })}; invoke(t144448, NM(562), SITE(87065), t144449, uint32_t(2)); }); });
(void)({ const Value t144452[] = {P15_62929, add(a2_62933, Value(4.2)), Value(53.0)}; call(G.cross2_1220, undefined, t144452, uint32_t(3)); });
}
}
return undefined;
}
// p 41715
Value f9703(Value X_63214, Value h4_63215, Value z_63216, Value K2_63188) { 
return listed({({ const Value t145256 = K2_63188; ({ const Value t145257[] = {X_63214, z_63216}; invoke(t145256, NM(592), SITE(87535), t145257, uint32_t(2)); }); }), ({ const Value t145258 = K2_63188; ({ const Value t145259[] = {h4_63215, z_63216}; invoke(t145258, NM(593), SITE(87536), t145259, uint32_t(2)); }); })});
}
// h 42112
Value w9729(const Call& c) { (void)c;     Value o_63397 = c[0]; 
return Value((4.1 + ((16.6 - num(o_63397)) * 0.087)));
}
// wood5 43130
Value f9866(Value lo_63989, Value hi_63990, Value k_63991, Value green5_63960, Value i_63948, Value K2_63947, Value P15_63950, double h4_63951, double peak3_63953, double W9_63952) { 
return Value(function(w9867, "", 1, {green5_63960, lo_63989, hi_63990, i_63948, k_63991, K2_63947, P15_63950, Value(h4_63951), Value(peak3_63953), Value(W9_63952)}, 2));
}
// over4 46261
Value w10080(const Call& c) { (void)c;     Value first4_65629 = c[0]; 
return Value(function(w10081, "", 9, {first4_65629}, 2));
}
// snowless 46792
Value w10124(const Call& c) { (void)c;     Value e_65810 = c[0]; 
return Value(less(get(e_65810, NM(613), SITE(92310)), Value(0.3), 0));
}
// umbrella 47258
Value w10151(const Call& c) { (void)c;     Value P15_65856 = c[0]; Value a2_65857 = c[1]; Value h4_65858 = c[2]; Value w_65859 = c[3]; Value q2_65860 = c[4]; 
(void)({ const Value t152550 = P15_65856; ({ const Value t152551[] = {listed({listed({listed({a2_65857, Value(0.0)}), listed({a2_65857, h4_65858})})}), get(P15_65856, NM(190), SITE(92346)), Value(1.0)}; invoke(t152550, NM(210), SITE(92347), t152551, uint32_t(3)); }); });
(void)({ const Value t152552 = P15_65856; ({ const Value t152553[] = {listed({listed({Value((num(a2_65857) - num(w_65859))), Value((num(h4_65858) - 0.5))}), listed({Value((num(a2_65857) - (num(w_65859) * 0.5))), Value((num(h4_65858) - 0.05))}), listed({a2_65857, add(h4_65858, Value(0.15))}), listed({add(a2_65857, Value((num(w_65859) * 0.5))), Value((num(h4_65858) - 0.05))}), listed({add(a2_65857, w_65859), Value((num(h4_65858) - 0.5))})}), q2_65860}; invoke(t152552, NM(562), SITE(92348), t152553, uint32_t(2)); }); });
return undefined;
}
// wheelmonument 47809
Value w10200(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66181 = c[0]; Value q2_66182 = c[1]; Value T6_66183 = c[2]; 
Value P15_66184 = f477(K2_66181, T6_66183, undefined); double R6_66185 = 4.6; Value q1_66186 = listed({Value(176.0), Value(84.0), Value(56.0)});
(void)({ const Value t153435 = T6_66183; ({ const Value t153436[] = {get(T6_66183, NM(7), SITE(92898)), get(T6_66183, NM(8), SITE(92899)), Value(4.0)}; invoke(t153435, NM(239), SITE(92900), t153436, uint32_t(3)); }); });
(void)({ const Value t153437 = P15_66184; ({ const Value t153438[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t153437, NM(476), SITE(92901), t153438, uint32_t(5)); }); });
(void)({ const Value t153439 = P15_66184; ({ const Value t153440[] = {Value(0.0), Value((R6_66185 + 0.7)), Value(R6_66185), null}; invoke(t153439, NM(349), SITE(92902), t153440, uint32_t(4)); }); });
(void)({ const Value t153441 = P15_66184; ({ const Value t153442[] = {Value(0.0), Value((R6_66185 + 0.7)), Value((R6_66185 * 0.86)), null}; invoke(t153441, NM(349), SITE(92903), t153442, uint32_t(4)); }); });
(void)({ const Value t153443 = P15_66184; ({ const Value t153444[] = {Value(0.0), Value((R6_66185 + 0.7)), Value(0.8), q1_66186}; invoke(t153443, NM(349), SITE(92904), t153444, uint32_t(4)); }); });
(void)({ const Value t153445 = P15_66184; ({ const Value t153446[] = {({ const Value t153447 = global(NM(122), SITE(92905)); ({ const Value t153448[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w10201, "", 2, {Value(R6_66185)}, 2))}; invoke(t153447, NM(123), SITE(92906), t153448, uint32_t(2)); }); }), q1_66186, Value(Jmax(1.4, (0.2 * num(get(T6_66183, NM(302), SITE(92907))))))}; invoke(t153445, NM(210), SITE(92908), t153446, uint32_t(3)); }); });
{ double e_66190 = 0.0;
for (; (e_66190 < 10.0); (e_66190 = (e_66190 + 1.0))) {
{
double u_66191 = ((({ double t153450 = e_66190; (t153450 * G.TAU8_1155); }) / 10.0) + 0.3);
(void)({ const Value t153451 = P15_66184; ({ const Value t153452[] = {listed({listed({Value((std::cos(u_66191) * R6_66185)), Value(((R6_66185 + 0.7) + (std::sin(u_66191) * R6_66185)))}), listed({Value((std::cos(u_66191) * (R6_66185 + 1.1))), Value(((R6_66185 + 0.7) + (std::sin(u_66191) * (R6_66185 + 1.1))))}), listed({Value((std::cos((u_66191 + 0.22)) * (R6_66185 + 1.0))), Value(((R6_66185 + 0.7) + (std::sin((u_66191 + 0.22)) * (R6_66185 + 1.0))))}), listed({Value((std::cos((u_66191 + 0.24)) * R6_66185)), Value(((R6_66185 + 0.7) + (std::sin((u_66191 + 0.24)) * R6_66185)))})}), q1_66186}; invoke(t153451, NM(562), SITE(92909), t153452, uint32_t(2)); }); });
}
} }
if (truthy(({ const Value t153456 = ({ const Value t153453[] = {K2_66181}; call(G.out_1443, undefined, t153453, uint32_t(1)); }); !truthy(t153456) ? t153456 : Value(less(({ const Value t153454 = T6_66183; ({ const Value t153455[] = {Value(2.0)}; invoke(t153454, NM(61), SITE(92910), t153455, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
{
(void)({ const Value t153457[] = {K2_66181, q2_66182, Value(6.0), made(SHAPE(276), {Value((-1.0)), TX(1075)})}; call(G.one5_1445, undefined, t153457, uint32_t(4)); });
(void)({ const Value t153458 = K2_66181; ({ const Value t153459[] = {Value((num(get(q2_66182, NM(103), SITE(92911))) - 2.4)), get(q2_66182, NM(493), SITE(92912)), ({ const Value t153460[] = {K2_66181, add(get(q2_66182, NM(495), SITE(92913)), Value(2.0)), made(SHAPE(635), {TX(1413)})}; call(G.kids_1166, undefined, t153460, uint32_t(3)); })}; invoke(t153458, NM(505), SITE(92914), t153459, uint32_t(3)); }); });
}
}
return undefined;
}
// slip 52466
Value w10506(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67418 = c[0]; Value z_67419 = c[1]; 
return Value((less(get(o_67418, NM(370), SITE(95526)), Value(0.0), 1) ? ({ double t156409 = (num(z_67419) - G.OURS_289); (t156409 / G.LANE_288); }) : ({ double t156412 = (num(get(get(o_67418, NM(806), SITE(95523)), NM(302), SITE(95524))) - 1.0); (t156412 - ({ double t156411 = (num(z_67419) - num(({ const Value t156410[] = {get(o_67418, NM(806), SITE(95525))}; call(G.base_295, undefined, t156410, uint32_t(1)); }))); (t156411 / G.LANE_288); })); })));
}
// headon 52564
Value w10515(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67491 = c[0]; Value z_67492 = c[1]; Value mid6_67493 = c[2]; 
Value T6_67494 = get(self, NM(790), SITE(95632));
if ((!equal(get(self, NM(382), SITE(95633)), o_67491) || ({ Value t156534 = add(z_67492, ({ const Value t156533[] = {o_67491}; call(G.halfOf_1700, undefined, t156533, uint32_t(1)); })); less(t156534, add(mid6_67493, Value(0.25)), 0); }))) {
return Value(false);
}
Value back6_67495 = add(({ double t156544 = Jmin(12.0, ({ double t156539 = Jmax(0.0, ({ double t156537 = ({ Value t156535 = get(o_67491, NM(103), SITE(95634)); (num(t156535) - num(get(T6_67494, NM(103), SITE(95635)))); }); (t156537 + (num(({ Value t156536 = get(o_67491, NM(85), SITE(95636)); add(t156536, get(T6_67494, NM(85), SITE(95637))); })) / 2.0)); })); (t156539 / Jmax(1.0, ({ Value t156538 = get(T6_67494, NM(296), SITE(95638)); (num(t156538) - num(get(o_67491, NM(296), SITE(95639)))); }))); })); add(Value(t156544), ({ const Value t156540 = self; ({ const Value t156541[] = {o_67491, Value((num(z_67492) - num(({ const Value t156542 = self; ({ const Value t156543[] = {o_67491}; invoke(t156542, NM(493), SITE(95640), t156543, uint32_t(1)); }); }))))}; invoke(t156540, NM(2743), SITE(95641), t156541, uint32_t(2)); }); })); }), Value(1.0));
return ({ const Value t156545 = get(T6_67494, NM(117), SITE(95642)); ({ const Value t156546[] = {Value(function(w10516, "", 1, {o_67491, back6_67495}, 2))}; invoke(t156545, NM(73), SITE(95643), t156546, uint32_t(1)); }); });
}
// claim 52642
Value w10526(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67556 = c[0]; Value t_67557 = c[1]; Value me_67558 = c[2]; Value W9_67559 = c[3]; 
Value l_67560 = ({ const Value t156653 = self; ({ const Value t156654[] = {o_67556, t_67557, me_67558, W9_67559}; invoke(t156653, NM(100), SITE(95737), t156654, uint32_t(4)); }); }); Value E2_67561 = ({ const Value t156655 = self; ({ const Value t156656[] = {o_67556, W9_67559}; invoke(t156655, NM(1420), SITE(95738), t156656, uint32_t(2)); }); }); Value wrong_67562 = ({ const Value t156657 = l_67560; ({ const Value t156658[] = {Value(function(w10527, "", 1, {o_67556, E2_67561, self}, 2))}; invoke(t156657, NM(70), SITE(95739), t156658, uint32_t(1)); }); });
for (Walk t156659(wrong_67562); t156659.next();) { Value e_67564 = t156659.now();
{
Value rest5_67565 = ({ const Value t156660 = l_67560; ({ const Value t156661[] = {Value(function(w10528, "", 1, {e_67564}, 2))}; invoke(t156660, NM(70), SITE(95740), t156661, uint32_t(1)); }); }); Value r4_67566 = ({ const Value t156662 = self; ({ const Value t156663[] = {o_67556, t_67557, me_67558, W9_67559, rest5_67565}; invoke(t156662, NM(208), SITE(95741), t156663, uint32_t(5)); }); });
if (truthy(({ const Value t156665 = ({ const bool t156664 = !truthy(r4_67566); t156664 ? Value(t156664) : get(r4_67566, NM(3018), SITE(95742)); }); truthy(t156665) ? t156665 : Value(less(get(r4_67566, NM(1069), SITE(95743)), Value(0.0), 1)); }))) {
continue;
}
Value q2_67567 = get(e_67564, NM(806), SITE(95744)); Value h4_67568 = ({ const Value t156666[] = {o_67556}; call(G.halfOf_1700, undefined, t156666, uint32_t(1)); }); Value L5_67569 = ({ const Value t156667 = self; ({ const Value t156668[] = {q2_67567, W9_67559, o_67556}; invoke(t156667, NM(1186), SITE(95745), t156668, uint32_t(3)); }); }); Value u_67570 = ({ Value t156670; t156670 = ({ const Value t156671 = self; const Value t156672 = get(t156671, NM(2666), SITE(95746)); if (t156672.none()) goto L156669; ({ const Value t156673[] = {q2_67567}; call(t156672, t156671, t156673, uint32_t(1)); }); }); L156669: t156670; });
if (truthy(u_67570)) {
(void)({ const Value t156674 = L5_67569; ({ const Value t156675[] = {u_67570}; invoke(t156674, NM(2), SITE(95747), t156675, uint32_t(1)); }); });
}
Value m3_67571 = Value(function(w10529, "m3", 1, {r4_67566, o_67556, h4_67568, self}, 2)); Value way4_67573 = ({ const Value t156676 = self; ({ const Value t156677[] = {q2_67567, Value(function(w10531, "", 0, {q2_67567, e_67564, m3_67571, W9_67559, h4_67568, L5_67569, o_67556, self}, 2))}; invoke(t156676, NM(660), SITE(95748), t156677, uint32_t(2)); }); });
if (truthy(({ const Value t156678 = way4_67573; !truthy(t156678) ? t156678 : Value(!less(get(way4_67573, NM(1069), SITE(95749)), Value(0.0), 1)); }))) {
return ({ Obj* t156679 = object(4); copyInto(t156679, r4_67566); t156679->put(NM(453), q2_67567); t156679->put(NM(428), get(way4_67573, NM(493), SITE(95750))); t156679->put(NM(474), way4_67573); Value{t156679}; });
}
}
}
return null;
}
// over 53828
Value w10614(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68130 = c[0]; 
return Value((({ Value t158363 = ({ const Value t158361 = self; ({ const Value t158362[] = {o_68130, Value(0.02)}; invoke(t158361, NM(1320), SITE(97508), t158362, uint32_t(2)); }); }); less(t158363, get(o_68130, NM(81), SITE(97509)), 2); }) || ({ Value t158367 = ({ double t158366 = ({ Value t158364 = get(o_68130, NM(81), SITE(97510)); (num(t158364) * G.LANE4_1723); }); add(Value(t158366), ({ const Value t158365[] = {o_68130}; call(G.halfOf_1700, undefined, t158365, uint32_t(1)); })); }); less(t158367, get(self, NM(595), SITE(97511)), 0); })));
}
// want 54850
Value w10707(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68573 = c[0]; Value v_68574 = c[1]; Value st6_68575 = c[2]; Value N8_68576 = c[3]; 
bool moto2_68577 = less(N8_68576, Value(1.0), 1);
if (less(get(self, NM(1154), SITE(99102)), Value((-0.2)), 1)) {
(void)({ const double t159751 = 0.0; set(self, NM(3088), Value(t159751), SITE(99103)); t159751; });
}
(void)({ const double t159752 = 99.0; set(self, NM(1314), Value(t159752), SITE(99104)); t159752; });
(void)({ const Value t159753 = null; set(self, NM(2697), t159753, SITE(99105)); t159753; });
(void)({ const bool t159754 = false; set(self, NM(1155), Value(t159754), SITE(99106)); t159754; });
if (truthy(get(st6_68575, NM(442), SITE(99107)))) {
{
(void)({ const double t159755 = 0.0; set(self, NM(1930), Value(t159755), SITE(99108)); t159755; });
(void)({ const bool t159756 = false; set(self, NM(12), Value(t159756), SITE(99109)); t159756; });
(void)({ const double t159757 = 0.0; set(self, NM(1127), Value(t159757), SITE(99110)); t159757; });
(void)({ const Value t159758 = null; set(self, NM(1634), t159758, SITE(99111)); t159758; });
(void)({ const Value t159759 = null; set(get(self, NM(1512), SITE(99112)), NM(152), t159759, SITE(99113)); t159759; });
(void)({ const double t159760 = 0.0; set(get(self, NM(1512), SITE(99114)), NM(117), Value(t159760), SITE(99115)); t159760; });
return Value(0.0);
}
}
if (truthy(({ const Value t159764 = ({ const Value t159761 = get(get(self, NM(1512), SITE(99116)), NM(220), SITE(99117)); !truthy(t159761) ? t159761 : get(get(self, NM(1512), SITE(99118)), NM(3018), SITE(99119)); }); !truthy(t159764) ? t159764 : Value(!truthy(({ const Value t159762 = get(self, NM(845), SITE(99120)); ({ const Value t159763[] = {s2_68573}; invoke(t159762, NM(2037), SITE(99121), t159763, uint32_t(1)); }); }))); }))) {
{
(void)({ const bool t159765 = false; set(self, NM(271), Value(t159765), SITE(99122)); t159765; });
return ({ const Value t159766 = get(self, NM(1512), SITE(99123)); ({ const Value t159767[] = {({ const Value t159768 = get(self, NM(3010), SITE(99124)); truthy(t159768) ? t159768 : Value(0.0); }), s2_68573, v_68574, N8_68576}; invoke(t159766, NM(2526), SITE(99125), t159767, uint32_t(4)); }); });
}
}
(void)({ const Value t159771 = ({ const Value t159769 = self; ({ const Value t159770[] = {v_68574}; invoke(t159769, NM(3089), SITE(99126), t159770, uint32_t(1)); }); }); set(self, NM(271), t159771, SITE(99127)); t159771; });
if ((less(v_68574, Value((-0.3)), 0) && !truthy(get(self, NM(271), SITE(99128))))) {
return ({ const Value t159772 = get(self, NM(1512), SITE(99129)); ({ const Value t159773[] = {({ const Value t159774 = get(self, NM(3010), SITE(99130)); truthy(t159774) ? t159774 : Value(0.0); }), s2_68573, v_68574, N8_68576}; invoke(t159772, NM(2526), SITE(99131), t159773, uint32_t(4)); }); });
}
if (truthy(({ const Value t159777 = get(self, NM(271), SITE(99132)); !truthy(t159777) ? t159777 : Value(!truthy(({ const Value t159775 = get(self, NM(845), SITE(99133)); ({ const Value t159776[] = {s2_68573}; invoke(t159775, NM(2037), SITE(99134), t159776, uint32_t(1)); }); }))); }))) {
{
if (less(get(self, NM(143), SITE(99135)), Value(0.3), 1)) {
{
for (Walk t159778(get(self, NM(117), SITE(99136))); t159778.next();) { Value o_68586 = t159778.now();
if ((((less(get(o_68586, NM(370), SITE(99137)), Value(0.0), 1) && !truthy(get(o_68586, NM(780), SITE(99138)))) && less(get(o_68586, NM(81), SITE(99139)), Value(0.6), 0)) && ({ double t159781 = std::fabs((num(get(o_68586, NM(103), SITE(99140))) - num(s2_68573))); (t159781 < ({ double t159780 = ((num(({ Value t159779 = get(o_68586, NM(85), SITE(99141)); add(t159779, get(self, NM(85), SITE(99142))); })) / 2.0) + 2.0); (t159780 + (num(get(o_68586, NM(296), SITE(99143))) * 0.4)); })); }))) {
return Value(1.0);
}
}
}
}
Value g_68585 = ({ const Value t159782 = self; ({ const Value t159783[] = {s2_68573, v_68574, ({ const Value t159786 = ({ const Value t159784 = self; ({ const Value t159785[] = {s2_68573, v_68574}; invoke(t159784, NM(640), SITE(99144), t159785, uint32_t(2)); }); }); set(self, NM(3085), t159786, SITE(99145)); t159786; })}; invoke(t159782, NM(3026), SITE(99146), t159783, uint32_t(3)); }); });
if (truthy(get(get(self, NM(1512), SITE(99147)), NM(220), SITE(99148)))) {
(void)({ const Value t159787 = get(self, NM(1512), SITE(99149)); ({ const Value t159788[] = {({ const Value t159789 = get(self, NM(3010), SITE(99150)); truthy(t159789) ? t159789 : Value(0.0); }), s2_68573, v_68574, N8_68576, g_68585}; invoke(t159787, NM(432), SITE(99151), t159788, uint32_t(5)); }); });
}
return g_68585;
}
}
if ((less(get(self, NM(143), SITE(99152)), Value((-0.35)), 0) && !truthy(({ const Value t159790 = get(self, NM(845), SITE(99153)); ({ const Value t159791[] = {s2_68573}; invoke(t159790, NM(2037), SITE(99154), t159791, uint32_t(1)); }); })))) {
{
for (Walk t159792(get(self, NM(117), SITE(99155))); t159792.next();) { Value o_68587 = t159792.now();
if (((less(get(o_68587, NM(370), SITE(99156)), Value(0.0), 1) && !truthy(get(o_68587, NM(780), SITE(99157)))) && (less(get(o_68587, NM(81), SITE(99158)), Value(0.5), 0) || equal(get(o_68587, NM(776), SITE(99159)), Value(0.0))))) {
{
double d_68588 = (num(get(o_68587, NM(103), SITE(99160))) - num(s2_68573)); double g_68589 = (std::fabs(d_68588) - (num(({ Value t159793 = get(o_68587, NM(85), SITE(99161)); add(t159793, get(self, NM(85), SITE(99162))); })) / 2.0));
if (((g_68589 < 3.0) || (((d_68588 < 0.0) && less(get(o_68587, NM(296), SITE(99163)), v_68574, 1)) && ((g_68589 / (num(get(o_68587, NM(296), SITE(99164))) - num(v_68574))) < 3.0)))) {
return Value(({ Value t159796 = get(self, NM(143), SITE(99165)); Jmax(num(t159796), num(({ const Value t159794 = self; ({ const Value t159795[] = {s2_68573, v_68574}; invoke(t159794, NM(640), SITE(99166), t159795, uint32_t(2)); }); }))); }));
}
}
}
}
}
}
if (truthy(({ const Value t159797 = get(get(self, NM(1512), SITE(99167)), NM(220), SITE(99168)); truthy(t159797) ? t159797 : get(self, NM(1140), SITE(99169)); }))) {
return ({ const Value t159798 = get(self, NM(1512), SITE(99170)); ({ const Value t159799[] = {({ const Value t159800 = get(self, NM(3010), SITE(99171)); truthy(t159800) ? t159800 : Value(0.0); }), s2_68573, v_68574, N8_68576}; invoke(t159798, NM(2526), SITE(99172), t159799, uint32_t(4)); }); });
}
bool need3_68578 = false; bool slip3_68579 = less(get(self, NM(143), SITE(99173)), Value(0.6), 0); double t_68580 = 99.0; Value hit3_68581 = null;
for (Walk t159801(get(self, NM(117), SITE(99174))); t159801.next();) { Value o_68590 = t159801.now();
if (((((less(get(o_68590, NM(370), SITE(99175)), Value(0.0), 1) && !truthy(get(o_68590, NM(780), SITE(99176)))) && !less(get(o_68590, NM(2986), SITE(99177)), Value(1.0), 1)) && (less(get(o_68590, NM(81), SITE(99178)), Value(0.7), 0) || ((equal(get(o_68590, NM(776), SITE(99179)), Value(0.0)) && less(get(o_68590, NM(81), SITE(99180)), Value(1.1), 0)) && less(get(o_68590, NM(103), SITE(99181)), s2_68573, 1)))) && ((equal(get(o_68590, NM(776), SITE(99182)), Value(0.0)) || less(get(o_68590, NM(81), SITE(99183)), Value(0.3), 0)) || ((less(get(o_68590, NM(81), SITE(99184)), Value(0.62), 0) && ({ Value t159802 = get(o_68590, NM(103), SITE(99185)); less(t159802, Value((num(s2_68573) - 6.0)), 1); })) && ((num(get(o_68590, NM(103), SITE(99186))) - num(s2_68573)) < 14.0))))) {
{
double half6_68591 = (num(({ Value t159803 = get(o_68590, NM(85), SITE(99187)); add(t159803, get(self, NM(85), SITE(99188))); })) / 2.0); double gap3_68592 = ((num(get(o_68590, NM(103), SITE(99189))) - num(s2_68573)) - half6_68591); double rel_68593 = ({ double t159804 = Jmax(num(v_68574), num(get(self, NM(1224), SITE(99190)))); (t159804 - num(get(o_68590, NM(296), SITE(99191)))); });
if ((gap3_68592 > 0.0)) {
{
if ((rel_68593 > 0.6)) {
{
double q2_68594 = (gap3_68592 / rel_68593);
if (less(Value((q2_68594 - 2.8)), get(self, NM(1314), SITE(99192)), 0)) {
(void)({ const double t159805 = Jmax(0.0, (q2_68594 - 2.8)); set(self, NM(1314), Value(t159805), SITE(99193)); t159805; });
}
if ((gap3_68592 < ({ double t159806 = (rel_68593 * ((less(get(self, NM(1127), SITE(99194)), Value(0.0), 1) && !moto2_68577) ? 5.0 : 2.8)); Jmax(Jmax(13.0, t159806), (truthy(get(self, NM(1224), SITE(99195))) ? (5.0 + (num(v_68574) * 2.2)) : 0.0)); }))) {
{
(void)(need3_68578 = true);
(void)(slip3_68579 = false);
if ((q2_68594 < t_68580)) {
{
(void)(t_68580 = q2_68594);
(void)(hit3_68581 = o_68590);
}
}
}
}
}
} else {
if ((((rel_68593 > 0.02) && (gap3_68592 < 2.5)) || (less(get(self, NM(143), SITE(99196)), Value(0.3), 1) && (gap3_68592 < (2.0 + (num(v_68574) * 0.05)))))) {
{
(void)(need3_68578 = true);
(void)(slip3_68579 = false);
}
}
}
}
} else {
if ((gap3_68592 > ((-2.0) * half6_68591))) {
{
if ((less(get(self, NM(143), SITE(99197)), Value(0.12), 1) || less(get(o_68590, NM(81), SITE(99198)), Value((-0.25)), 0))) {
{
(void)(need3_68578 = true);
(void)(t_68580 = 0.0);
(void)(hit3_68581 = o_68590);
}
}
}
} else {
if ((less(get(self, NM(143), SITE(99199)), Value(0.3), 1) && (gap3_68592 > ((((-2.0) * half6_68591) - 2.0) - (Jmax(0.0, num(v_68574)) * 0.08))))) {
(void)(need3_68578 = true);
}
}
}
}
}
}
if (truthy(({ const bool t159807 = !moto2_68577; t159807 ? Value(t159807) : get(self, NM(271), SITE(99200)); }))) {
(void)({ const bool t159808 = false; set(self, NM(12), Value(t159808), SITE(99201)); t159808; });
}
if ((less(v_68574, Value(3.0), 1) && !less(get(self, NM(1224), SITE(99202)), Value(0.0), 1))) {
{
Value a2_68595 = ({ const Value t159809 = get(self, NM(1049), SITE(99203)); ({ const Value t159810[] = {s2_68573, v_68574, N8_68576}; invoke(t159809, NM(1162), SITE(99204), t159810, uint32_t(3)); }); });
if (!equal(a2_68595, null)) {
return a2_68595;
}
}
}
if ((!need3_68578 && !truthy(get(self, NM(12), SITE(99205))))) {
return Value(0.0);
}
if (truthy(({ const bool t159814 = (need3_68578 && slip3_68579); !t159814 ? Value(t159814) : ({ const bool t159813 = less(get(self, NM(143), SITE(99206)), Value(0.3), 1); t159813 ? Value(t159813) : ({ const Value t159812 = ({ const Value t159811 = hit3_68581; !truthy(t159811) ? t159811 : Value(less(get(hit3_68581, NM(81), SITE(99207)), Value((-0.25)), 0)); }); !truthy(t159812) ? t159812 : Value((t_68580 < 1.3)); }); }); }))) {
{
if (truthy(({ const Value t159815 = hit3_68581; !truthy(t159815) ? t159815 : Value(less(get(hit3_68581, NM(81), SITE(99208)), Value((-0.2)), 0)); }))) {
(void)({ Value t159818 = hit3_68581; ({ const double t159817 = Jmax(num(({ const Value t159816 = get(hit3_68581, NM(2454), SITE(99209)); truthy(t159816) ? t159816 : Value(0.0); })), 0.5); set(t159818, NM(2454), Value(t159817), SITE(99210)); t159817; }); });
}
return Value(0.42);
}
}
bool over25_68582 = less(get(self, NM(143), SITE(99211)), Value(0.75), 1); double more8_68583 = (truthy(hit3_68581) ? Jmax(0.0, (num(({ const Value t159819 = get(get(self, NM(1512), SITE(99212)), NM(846), SITE(99213)); ({ const Value t159820[] = {hit3_68581, Value(1.85)}; invoke(t159819, NM(166), SITE(99214), t159820, uint32_t(2)); }); })) - 1.05)) : 0.0);
bool block8_68584 = false;
for (Walk t159821(get(self, NM(117), SITE(99215))); t159821.next();) { Value q2_68596 = t159821.now();
if (((less(get(q2_68596, NM(370), SITE(99216)), Value(0.0), 1) && !truthy(get(q2_68596, NM(780), SITE(99217)))) && ((less(get(q2_68596, NM(81), SITE(99218)), Value(0.45), 1) && less(get(q2_68596, NM(81), SITE(99219)), Value(1.5), 0)) || equal(get(q2_68596, NM(776), SITE(99220)), Value(1.0))))) {
{
double d_68597 = (num(get(q2_68596, NM(103), SITE(99221))) - num(s2_68573)); double g_68598 = (std::fabs(d_68597) - (num(({ Value t159822 = get(q2_68596, NM(85), SITE(99222)); add(t159822, get(self, NM(85), SITE(99223))); })) / 2.0)); double dv3_68599 = ((d_68597 > 0.0) ? (num(v_68574) - num(get(q2_68596, NM(296), SITE(99224)))) : (num(get(q2_68596, NM(296), SITE(99225))) - num(v_68574)));
if ((over25_68582 ? ((d_68597 > 0.0) && ((g_68598 < 0.8) || ((dv3_68599 > 0.0) && ((g_68598 / dv3_68599) < 1.5)))) : ((g_68598 < 2.5) || ((dv3_68599 > 0.0) && ((g_68598 / dv3_68599) < ((d_68597 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block8_68584 = true);
}
}
}
}
if ((!moto2_68577 && !over25_68582)) {
{
for (Walk t159823(get(self, NM(117), SITE(99226))); t159823.next();) { Value q2_68600 = t159823.now();
if ((((((less(get(q2_68600, NM(370), SITE(99227)), Value(0.0), 0) && !truthy(get(q2_68600, NM(780), SITE(99228)))) && less(get(q2_68600, NM(296), SITE(99229)), Value(4.0), 0)) && less(get(q2_68600, NM(81), SITE(99230)), Value((-1.45)), 1)) && ({ Value t159824 = get(q2_68600, NM(103), SITE(99231)); less(t159824, Value((num(s2_68573) - 6.0)), 1); })) && ({ double t159825 = (num(get(q2_68600, NM(103), SITE(99232))) - num(s2_68573)); (t159825 < (40.0 + (num(v_68574) * 7.0))); }))) {
(void)(block8_68584 = true);
}
}
}
}
if (truthy(({ const Value t159827 = ({ const bool t159826 = (less(get(self, NM(1123), SITE(99233)), Value(0.0), 1) && !moto2_68577); !t159826 ? Value(t159826) : hit3_68581; }); !truthy(t159827) ? t159827 : Value((t_68580 > 1.4)); }))) {
return Value(0.0);
}
if (((((((!moto2_68577 && !over25_68582) && !block8_68584) && need3_68578) && less(get(self, NM(143), SITE(99234)), Value(0.3), 0)) && !less(get(self, NM(1127), SITE(99235)), Value(0.0), 1)) && !truthy(({ const Value t159828 = get(self, NM(1049), SITE(99236)); ({ const Value t159829[] = {s2_68573, (less(get(self, NM(1224), SITE(99238)), v_68574, 1) ? Value((num(add(v_68574, get(self, NM(1224), SITE(99237)))) / 2.0)) : v_68574), hit3_68581, Value(t_68580)}; invoke(t159828, NM(1932), SITE(99239), t159829, uint32_t(4)); }); })))) {
{
if ((t_68580 > 1.3)) {
return Value(0.0);
}
}
}
if (truthy(({ const Value t159836 = ({ const Value t159835 = ({ const Value t159834 = ({ const Value t159832 = ({ const Value t159831 = ({ const bool t159830 = moto2_68577; !t159830 ? Value(t159830) : hit3_68581; }); !truthy(t159831) ? t159831 : Value(less(get(hit3_68581, NM(776), SITE(99240)), Value(0.0), 1)); }); !truthy(t159832) ? t159832 : Value(less(get(hit3_68581, NM(81), SITE(99241)), Value(0.25), 1)); }); !truthy(t159834) ? t159834 : Value(({ Value t159833 = get(hit3_68581, NM(81), SITE(99242)); less(t159833, add(get(self, NM(143), SITE(99243)), Value(0.1)), 1); })); }); !truthy(t159835) ? t159835 : Value(less(get(self, NM(143), SITE(99244)), Value(0.5), 0)); }); !truthy(t159836) ? t159836 : Value((t_68580 < (1.7 + more8_68583))); }))) {
{
(void)({ const bool t159837 = true; set(self, NM(1155), Value(t159837), SITE(99245)); t159837; });
(void)({ const double t159838 = 1.0; set(hit3_68581, NM(2207), Value(t159838), SITE(99246)); t159838; });
(void)({ Value t159841 = hit3_68581; ({ const double t159840 = Jmax(num(({ const Value t159839 = get(hit3_68581, NM(2984), SITE(99247)); truthy(t159839) ? t159839 : Value(0.0); })), 0.5); set(t159841, NM(2984), Value(t159840), SITE(99248)); t159840; }); });
(void)({ const bool t159842 = true; set(hit3_68581, NM(1224), Value(t159842), SITE(99249)); t159842; });
return Value(0.0);
}
}
if (truthy(({ const Value t159844 = ({ const Value t159843 = hit3_68581; !truthy(t159843) ? t159843 : Value((less(get(self, NM(143), SITE(99250)), Value(0.6), 0) || block8_68584)); }); !truthy(t159844) ? t159844 : Value((t_68580 < (1.7 + more8_68583))); }))) {
{
(void)({ const bool t159845 = true; set(self, NM(1155), Value(t159845), SITE(99251)); t159845; });
for (Walk t159846(get(self, NM(117), SITE(99252))); t159846.next();) { Value o_68601 = t159846.now();
if (((((((less(get(o_68601, NM(370), SITE(99253)), Value(0.0), 1) && !truthy(get(o_68601, NM(780), SITE(99254)))) && less(get(o_68601, NM(81), SITE(99255)), Value(0.45), 0)) && less(get(o_68601, NM(81), SITE(99256)), Value((-0.45)), 1)) && less(get(o_68601, NM(103), SITE(99257)), s2_68573, 1)) && less(v_68574, get(o_68601, NM(296), SITE(99258)), 1)) && (({ double t159849 = ({ double t159848 = (num(get(o_68601, NM(103), SITE(99259))) - num(s2_68573)); (t159848 - (num(({ Value t159847 = get(o_68601, NM(85), SITE(99260)); add(t159847, get(self, NM(85), SITE(99261))); })) / 2.0)); }); (t159849 / (num(v_68574) - num(get(o_68601, NM(296), SITE(99262))))); }) < (1.7 + more8_68583)))) {
{
(void)({ const double t159850 = (-0.5); set(o_68601, NM(2207), Value(t159850), SITE(99263)); t159850; });
(void)({ const double t159852 = Jmax(num(({ const Value t159851 = get(o_68601, NM(2984), SITE(99264)); truthy(t159851) ? t159851 : Value(0.0); })), 0.5); set(o_68601, NM(2984), Value(t159852), SITE(99265)); t159852; });
(void)({ const bool t159853 = true; set(o_68601, NM(1224), Value(t159853), SITE(99266)); t159853; });
}
}
}
}
}
if (!block8_68584) {
return ((less(N8_68576, Value(2.0), 1) && need3_68578) ? ({ const Value t159854 = self; ({ const Value t159855[] = {s2_68573, v_68574}; invoke(t159854, NM(3090), SITE(99267), t159855, uint32_t(2)); }); }) : Value(1.0));
}
if ((less(N8_68576, Value(2.0), 1) && less(get(self, NM(143), SITE(99268)), Value(1.4), 1))) {
return ({ const Value t159856 = self; ({ const Value t159857[] = {s2_68573, v_68574}; invoke(t159856, NM(3090), SITE(99269), t159857, uint32_t(2)); }); });
}
if (!need3_68578) {
{
if (over25_68582) {
(void)({ const bool t159858 = false; set(self, NM(12), Value(t159858), SITE(99270)); t159858; });
}
return Value(0.0);
}
}
if (truthy(({ const bool t159865 = !over25_68582; !t159865 ? Value(t159865) : ({ const bool t159864 = (t_68580 > 1.15); t159864 ? Value(t159864) : ({ const Value t159863 = ({ const bool t159859 = less(get(self, NM(1224), SITE(99271)), Value(0.0), 1); !t159859 ? Value(t159859) : hit3_68581; }); !truthy(t159863) ? t159863 : Value(({ double t159862 = ({ double t159861 = (num(get(hit3_68581, NM(103), SITE(99272))) - num(s2_68573)); (t159861 - (num(({ Value t159860 = get(hit3_68581, NM(85), SITE(99273)); add(t159860, get(self, NM(85), SITE(99274))); })) / 2.0)); }); (t159862 > (1.15 * (num(v_68574) - num(get(hit3_68581, NM(296), SITE(99275)))))); })); }); }); }))) {
return Value(0.0);
}
if (over25_68582) {
(void)({ const bool t159866 = true; set(self, NM(1155), Value(t159866), SITE(99276)); t159866; });
}
if (truthy(hit3_68581)) {
{
if (less(get(hit3_68581, NM(81), SITE(99277)), Value(0.45), 0)) {
(void)({ const double t159867 = 0.8; set(hit3_68581, NM(2454), Value(t159867), SITE(99278)); t159867; });
}
(void)({ const Value t159868 = hit3_68581; set(self, NM(2697), t159868, SITE(99279)); t159868; });
for (Walk t159869(get(self, NM(117), SITE(99280))); t159869.next();) { Value o_68602 = t159869.now();
if (((((((less(get(o_68602, NM(370), SITE(99281)), Value(0.0), 1) && !truthy(get(o_68602, NM(780), SITE(99282)))) && less(get(o_68602, NM(81), SITE(99283)), Value(0.45), 0)) && equal(get(o_68602, NM(776), SITE(99284)), Value(0.0))) && less(get(o_68602, NM(103), SITE(99285)), s2_68573, 1)) && less(v_68574, get(o_68602, NM(296), SITE(99286)), 1)) && (({ double t159872 = ({ double t159871 = (num(get(o_68602, NM(103), SITE(99287))) - num(s2_68573)); (t159871 - (num(({ Value t159870 = get(o_68602, NM(85), SITE(99288)); add(t159870, get(self, NM(85), SITE(99289))); })) / 2.0)); }); (t159872 / (num(v_68574) - num(get(o_68602, NM(296), SITE(99290))))); }) < 2.6))) {
(void)({ const double t159874 = Jmax(num(({ const Value t159873 = get(o_68602, NM(2454), SITE(99291)); truthy(t159873) ? t159873 : Value(0.0); })), 0.8); set(o_68602, NM(2454), Value(t159874), SITE(99292)); t159874; });
}
}
}
}
return Value(0.42);
}
// sanded 56045
Value w10745(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68887 = c[0]; 
return ({ const Value t160945[] = {({ const Value t160946[] = {Value((Jmod(num(s2_68887), G.LOOP_1833) * 0.04)), Value(7.0)}; call(G.worn2_1834, undefined, t160946, uint32_t(2)); }), Value(0.5), Value(0.72)}; call(G.soft__1836, undefined, t160945, uint32_t(3)); });
}
// function 56158
Value w10782(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value j_68997 = c.fn->held_()[0];   
if (truthy(get(get(self, NM(4), SITE(100745)), NM(482), SITE(100746)))) {
return Value(array());
}
Value l_68998 = ({ const Value t161159 = self; ({ const Value t161160[] = {j_68997}; invoke(t161159, NM(222), SITE(100747), t161160, uint32_t(1)); }); });
for (Walk t161161(l_68998); t161161.next();) { Value m3_68999 = t161161.now();
for (Walk t161162(get(m3_68999, NM(124), SITE(100748))); t161162.next();) { Value p_69000 = t161162.now();
{
Value q2_69001 = ({ const Value t161163 = get(self, NM(4), SITE(100749)); ({ const Value t161164[] = {element(p_69000, 0.0)}; invoke(t161163, NM(497), SITE(100750), t161164, uint32_t(1)); }); });
(void)({ const Value t161170 = ({ const Value t161165[] = {element(p_69000, 1.0), Value((({ Value t161167 = ({ const Value t161166[] = {q2_69001}; call(G.nearOf_298, undefined, t161166, uint32_t(1)); }); (num(t161167) - G.OURS_289); }) - 0.05)), Value((({ Value t161169 = ({ const Value t161168[] = {q2_69001}; call(G.farOf_299, undefined, t161168, uint32_t(1)); }); (num(t161169) - G.OURS_289); }) + 0.05))}; call(G.clamp4_264, undefined, t161165, uint32_t(3)); }); put(p_69000, Value(1.0), t161170); t161170; });
}
}
}
return l_68998;
}
// sitguitar 56653
Value w10908(const Call& c) { Globals& G = *now_; (void)c;     Value t_69511 = c[0]; 
return made(SHAPE(1705), {Value(0.47), listed({Value(0.1), Value(((-0.34) + (0.06 * num(({ const Value t162083[] = {Value((num(t_69511) * 9.0))}; call(G.sin3_1842, undefined, t162083, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.16) + (0.02 * num(({ const Value t162084[] = {Value((num(t_69511) * 2.0))}; call(G.sin3_1842, undefined, t162084, uint32_t(1)); })))))}), listed({listed({Value(0.46), Value((0.03 * num(({ const Value t162085[] = {Value(0.0), ({ const Value t162086[] = {Value((num(t_69511) * 9.0))}; call(G.sin3_1842, undefined, t162086, uint32_t(1)); })}; call(G.max3_1845, undefined, t162085, uint32_t(2)); }))))}), listed({Value(0.36), Value(0.0)})}), Value((0.16 + (0.05 * num(({ const Value t162087[] = {Value((num(t_69511) * 4.5))}; call(G.sin3_1842, undefined, t162087, uint32_t(1)); })))))});
}
// macaqueWalk 60364
Value w11031(const Call& c) { (void)c;      
return Value(0.4);
}
// face 61342
Value w11141(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_70223 = c.fn->held_()[0];  Value v_70226 = c[0]; 
return ({ const Value t163427 = K2_70223; ({ const Value t163428[] = {({ const Value t163429 = K2_70223; ({ const Value t163430[] = {({ const Value t163431 = K2_70223; ({ const Value t163432[] = {({ const Value t163433 = get(K2_70223, NM(207), SITE(101808)); ({ const Value t163434[] = {({ const Value t163435[] = {v_70226}; call(G.hx2_2044, undefined, t163435, uint32_t(1)); })}; invoke(t163433, NM(193), SITE(101809), t163434, uint32_t(1)); }); }), get(get(K2_70223, NM(207), SITE(101810)), NM(104), SITE(101811)), Value(0.1)}; invoke(t163431, NM(556), SITE(101812), t163432, uint32_t(3)); }); }), ({ const Value t163436 = K2_70223; ({ const Value t163437[] = {({ const Value t163438[] = {v_70226}; call(G.hx2_2044, undefined, t163438, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.2)}; invoke(t163436, NM(556), SITE(101813), t163437, uint32_t(3)); }); }), get(get(K2_70223, NM(207), SITE(101814)), NM(65), SITE(101815))}; invoke(t163429, NM(556), SITE(101816), t163430, uint32_t(3)); }); })}; invoke(t163427, NM(555), SITE(101817), t163428, uint32_t(1)); }); });
}
// function 62928
Value w11265(const Call& c) { (void)c;   Box* x_70765 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t165249 = listOf(c[0]); Value s2_70769 = element(t165249, 0.0); 
return Value(less(s2_70769, x_70765->v, 0));
}
// function 63786
Value w11332(const Call& c) { (void)c;     Value a2_71034 = c[0]; 
return ({ const Value t166375 = a2_71034; ({ const Value t166376[] = {Value(1.0)}; invoke(t166375, NM(143), SITE(104018), t166376, uint32_t(1)); }); });
}
// function 67984
static Sleeper g11383(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71179 = c[0]; 
Value o_71180 = ({ const Value t167091 = S44_71179; ({ const Value t167092[] = {TX(1131)}; invoke(t167091, NM(1129), SITE(104553), t167092, uint32_t(1)); }); }); Value d_71181 = ({ const Value t167093 = S44_71179; ({ const Value t167094[] = {({ const Value t167095 = S44_71179; ({ const Value t167096[] = {TX(1410), TX(966), TX(1587), TX(1719)}; invoke(t167095, NM(1128), SITE(104554), t167096, uint32_t(4)); }); }), o_71180, made(SHAPE(273), {Value(false)})}; invoke(t167093, NM(1130), SITE(104555), t167094, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167097 = o_71180; ({ const Value t167098[] = {Value((num(get(S44_71179, NM(7), SITE(104556))) - 2.5)), get(S44_71179, NM(493), SITE(104557))}; invoke(t167097, NM(1127), SITE(104558), t167098, uint32_t(2)); }); })});
(void)({ const double t167099 = 1.0; set(o_71180, NM(370), Value(t167099), SITE(104559)); t167099; });
Value b_71182 = ({ const Value t167100 = S44_71179; ({ const Value t167101[] = {TX(1400), get(o_71180, NM(7), SITE(104560)), get(S44_71179, NM(493), SITE(104561))}; invoke(t167100, NM(411), SITE(104562), t167101, uint32_t(3)); }); });
{ double i_71183 = 0.0;
for (; ({ double t167105 = i_71183; less(Value(t167105), ({ const Value t167103 = S44_71179; ({ const Value t167104[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t167103, NM(1128), SITE(104563), t167104, uint32_t(3)); }); }), 0); }); (i_71183 = (i_71183 + 1.0))) {
{
(void)({ const bool t167106 = true; set(b_71182, NM(1158), Value(t167106), SITE(104564)); t167106; });
(void)({ const bool t167107 = true; set(d_71181, NM(1132), Value(t167107), SITE(104565)); t167107; });
(void)(co_await Each{({ const Value t167108 = o_71180; ({ const Value t167109[] = {TX(1390), Value(1.2), made(SHAPE(184), {TX(1400), TX(11923)})}; invoke(t167108, NM(1131), SITE(104566), t167109, uint32_t(3)); }); })});
(void)({ const bool t167110 = false; set(b_71182, NM(1158), Value(t167110), SITE(104567)); t167110; });
Value X_71184 = ({ Value t167113 = get(S44_71179, NM(7), SITE(104568)); add(t167113, ({ const Value t167111 = S44_71179; ({ const Value t167112[] = {Value(1.0), Value(3.0)}; invoke(t167111, NM(126), SITE(104569), t167112, uint32_t(2)); }); })); }); Value x02_71185 = get(o_71180, NM(7), SITE(104570));
(void)({ const Value t167114 = S44_71179; ({ const Value t167115[] = {({ const Value t167116 = Value(function(w11384, "", 0, {x02_71185, X_71184, b_71182}, 0)); call(t167116, undefined, nullptr, uint32_t(0)); })}; invoke(t167114, NM(453), SITE(104571), t167115, uint32_t(1)); }); });
(void)({ const Value t167117 = TX(1209); set(o_71180, NM(361), t167117, SITE(104572)); t167117; });
(void)(co_await Each{({ const Value t167118 = d_71181; ({ const Value t167119[] = {X_71184, Value((num(get(S44_71179, NM(493), SITE(104573))) - 0.05)), made(SHAPE(270), {Value(4.2)})}; invoke(t167118, NM(1127), SITE(104574), t167119, uint32_t(3)); }); })});
if (truthy(({ const Value t167120 = S44_71179; ({ const Value t167121[] = {Value(0.2)}; invoke(t167120, NM(124), SITE(104575), t167121, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167122[] = {S44_71179, d_71181, Value(2.0)}; call(G.sniff_7499, undefined, t167122, uint32_t(3)); })});
}
}
(void)({ const bool t167123 = true; set(b_71182, NM(1158), Value(t167123), SITE(104576)); t167123; });
(void)(co_await Each{({ const Value t167124 = d_71181; ({ const Value t167125[] = {add(get(o_71180, NM(7), SITE(104577)), Value(0.8)), Value((num(get(S44_71179, NM(493), SITE(104578))) - 0.05)), made(SHAPE(270), {Value(3.0)})}; invoke(t167124, NM(1127), SITE(104579), t167125, uint32_t(3)); }); })});
if (truthy(({ const Value t167126 = S44_71179; ({ const Value t167127[] = {Value(0.4)}; invoke(t167126, NM(124), SITE(104580), t167127, uint32_t(1)); }); }))) {
(void)({ const Value t167128[] = {S44_71179, d_71181, Value((-20.0))}; call(G.bark_2155, undefined, t167128, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t167129 = S44_71179; ({ const Value t167130[] = {Value(0.8)}; invoke(t167129, NM(1069), SITE(104581), t167130, uint32_t(1)); }); })});
}
} }
(void)({ const bool t167131 = true; set(b_71182, NM(1135), Value(t167131), SITE(104582)); t167131; });
(void)({ const bool t167132 = false; set(d_71181, NM(1132), Value(t167132), SITE(104583)); t167132; });
(void)(co_await Each{({ const Value t167133 = o_71180; invoke(t167133, NM(143), SITE(104584), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11383(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11383(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68460
static Sleeper g11430(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71306 = c[0]; 
Value s2_71307 = ({ const Value t168077 = S44_71306; ({ const Value t168078[] = {Value((-1.0)), Value(1.0)}; invoke(t168077, NM(1128), SITE(105235), t168078, uint32_t(2)); }); }); const Value t168079 = listOf(get(S44_71306, NM(603), SITE(105236))); Value a2_71308 = element(t168079, 0.0); Value b_71309 = element(t168079, 1.0); Value c2_71310 = ({ const Value t168080 = S44_71306; ({ const Value t168081[] = {TX(1366), null, made(SHAPE(287), {(less(s2_71307, Value(0.0), 0) ? add(b_71309, Value(1.0)) : Value((num(a2_71308) - 1.0))), get(S44_71306, NM(493), SITE(105237))})}; invoke(t168080, NM(1130), SITE(105238), t168081, uint32_t(3)); }); });
(void)({ const Value t168082 = s2_71307; set(c2_71310, NM(370), t168082, SITE(105239)); t168082; });
(void)(co_await Each{({ const Value t168083 = c2_71310; ({ const Value t168084[] = {get(S44_71306, NM(7), SITE(105240)), get(S44_71306, NM(493), SITE(105241)), made(SHAPE(270), {Value(0.6)})}; invoke(t168083, NM(1127), SITE(105242), t168084, uint32_t(3)); }); })});
if (truthy(({ const Value t168085 = S44_71306; ({ const Value t168086[] = {Value(0.5)}; invoke(t168085, NM(124), SITE(105243), t168086, uint32_t(1)); }); }))) {
(void)({ const Value t168087 = S44_71306; ({ const Value t168088[] = {TX(11931), Value((-22.0)), c2_71310}; invoke(t168087, NM(1113), SITE(105244), t168088, uint32_t(3)); }); });
}
(void)({ const Value t168089 = TX(1720); set(c2_71310, NM(1152), t168089, SITE(105245)); t168089; });
{ double i_71311 = 0.0;
for (; (i_71311 < 4.0); (i_71311 = (i_71311 + 1.0))) {
{
(void)({ const double t168091 = (truthy(double(i32(i_71311) & i32(1.0))) ? 1.0 : 0.0); set(c2_71310, NM(990), Value(t168091), SITE(105246)); t168091; });
(void)(co_await Each{({ const Value t168092 = S44_71306; ({ const Value t168093[] = {({ const Value t168094 = S44_71306; ({ const Value t168095[] = {Value(2.0), Value(5.0)}; invoke(t168094, NM(126), SITE(105247), t168095, uint32_t(2)); }); })}; invoke(t168092, NM(1069), SITE(105248), t168093, uint32_t(1)); }); })});
}
} }
if (less(get(get(S44_71306, NM(219), SITE(105249)), NM(1153), SITE(105250)), Value(0.5), 1)) {
(void)({ const Value t168096 = S44_71306; ({ const Value t168097[] = {TX(1585), Value((-20.0)), c2_71310}; invoke(t168096, NM(1113), SITE(105251), t168097, uint32_t(3)); }); });
}
(void)({ const double t168098 = 0.0; set(c2_71310, NM(990), Value(t168098), SITE(105252)); t168098; });
(void)({ const Value t168099 = TX(1366); set(c2_71310, NM(1152), t168099, SITE(105253)); t168099; });
(void)(co_await Each{({ const Value t168100 = c2_71310; ({ const Value t168101[] = {(less(s2_71307, Value(0.0), 0) ? Value((num(element(get(S44_71306, NM(603), SITE(105254)), 0.0)) - 1.0)) : add(element(get(S44_71306, NM(603), SITE(105255)), 1.0), Value(1.0))), get(S44_71306, NM(493), SITE(105256)), made(SHAPE(270), {Value((truthy(({ const Value t168102 = S44_71306; ({ const Value t168103[] = {Value(0.3)}; invoke(t168102, NM(124), SITE(105257), t168103, uint32_t(1)); }); })) ? 3.0 : 0.7))})}; invoke(t168100, NM(1127), SITE(105258), t168101, uint32_t(3)); }); })});
(void)({ const bool t168104 = true; set(c2_71310, NM(1135), Value(t168104), SITE(105259)); t168104; });
co_return undefined;
}
Value w11430(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11430(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// q2 69731
Value w11496(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_71546 = c[0]; 
return element(l_71546, double(i32(({ Value t169172 = ({ const Value t169171 = self; invoke(t169171, NM(61), SITE(106083), nullptr, uint32_t(0)); }); (num(t169172) * num(lengthOf(l_71546, SITE(106084)))); })) | i32(0.0)));
}
// play 70120
Value w11544(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_71695 = c[0]; Value spot7_71696 = c[1]; 
Value S44_71697 = ({ const Value t169704[] = {self, p_71695, spot7_71696}; construct(G.Scene_2204, t169704, uint32_t(3)); });
(void)({ const Value t169705 = self; ({ const Value t169706[] = {S44_71697, ({ const Value t169707 = p_71695; ({ const Value t169708[] = {S44_71697}; invoke(t169707, NM(1103), SITE(106597), t169708, uint32_t(1)); }); })}; invoke(t169705, NM(617), SITE(106598), t169706, uint32_t(2)); }); });
return S44_71697;
}
// locked 70445
Value w11614(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t170293 = ({ const Value t170291 = ({ const Value t170290 = self; invoke(t170290, NM(292), SITE(107149), nullptr, uint32_t(0)); }); ({ const Value t170292[] = {Value(function(w11615, "", 1, {}, 2))}; invoke(t170291, NM(70), SITE(107150), t170292, uint32_t(1)); }); }); ({ const Value t170294[] = {Value(function(w11616, "", 1, {self}, 2))}; invoke(t170293, NM(16), SITE(107151), t170294, uint32_t(1)); }); });
}
// pram 70805
Value w11683(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72341 = c[0]; Value a2_72342 = c[1]; Value x_72343 = c[2]; Value y_72344 = c[3]; Value m3_72345 = c[4]; Value t_72346 = c[5]; Value line10_72347 = c[6]; 
Value P15_72348 = ({ const Value t170845[] = {K2_72341, a2_72342, x_72343, y_72344, m3_72345, line10_72347}; call(G.pen2_2212, undefined, t170845, uint32_t(6)); });
(void)({ const Value t170846[] = {P15_72348, t_72346, Value((-0.26)), Value(0.13)}; call(G.wheel3_2213, undefined, t170846, uint32_t(4)); });
(void)({ const Value t170847[] = {P15_72348, t_72346, Value(0.26), Value(0.13)}; call(G.wheel3_2213, undefined, t170847, uint32_t(4)); });
(void)({ const Value t170848 = P15_72348; ({ const Value t170849[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.2)), Value(0.42)}), listed({Value(0.26), Value(0.42)}), listed({Value(0.38), Value(0.7)})}), ({ const Value t170850[] = {({ const Value t170851 = get(a2_72342, NM(512), SITE(107443)); truthy(t170851) ? t170851 : TX(11924); })}; call(t_72346, undefined, t170850, uint32_t(1)); })}; invoke(t170848, NM(581), SITE(107444), t170849, uint32_t(2)); }); });
(void)({ const Value t170852 = P15_72348; ({ const Value t170853[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t170854[] = {TX(520)}; call(t_72346, undefined, t170854, uint32_t(1)); }), Value(0.03)}; invoke(t170852, NM(49), SITE(107445), t170853, uint32_t(3)); }); });
(void)({ const Value t170855 = get(P15_72348, NM(186), SITE(107446)); invoke(t170855, NM(119), SITE(107447), nullptr, uint32_t(0)); });
(void)({ const Value t170856 = get(P15_72348, NM(186), SITE(107448)); ({ const Value t170857[] = {({ const Value t170858 = P15_72348; ({ const Value t170859[] = {Value(0.1)}; invoke(t170858, NM(477), SITE(107449), t170859, uint32_t(1)); }); }), ({ const Value t170860 = P15_72348; ({ const Value t170861[] = {Value(0.7)}; invoke(t170860, NM(560), SITE(107450), t170861, uint32_t(1)); }); }), Value((0.28 * num(m3_72345))), (less(get(a2_72342, NM(370), SITE(107451)), Value(0.0), 1) ? Value(((-num(G.PI8_2192)) / 2.0)) : G.PI8_2192), Value((less(get(a2_72342, NM(370), SITE(107452)), Value(0.0), 1) ? 0.0 : (num(G.PI8_2192) * 1.5)))}; invoke(t170856, NM(275), SITE(107453), t170857, uint32_t(5)); }); });
(void)({ const Value t170862 = get(P15_72348, NM(186), SITE(107454)); ({ const Value t170863[] = {({ const Value t170864 = P15_72348; ({ const Value t170865[] = {Value(0.1)}; invoke(t170864, NM(477), SITE(107455), t170865, uint32_t(1)); }); }), ({ const Value t170866 = P15_72348; ({ const Value t170867[] = {Value(0.7)}; invoke(t170866, NM(560), SITE(107456), t170867, uint32_t(1)); }); })}; invoke(t170862, NM(276), SITE(107457), t170863, uint32_t(2)); }); });
(void)({ Value t170871 = get(P15_72348, NM(186), SITE(107459)); ({ const Value t170870 = ({ const Value t170868[] = {({ const Value t170869 = get(a2_72342, NM(512), SITE(107458)); truthy(t170869) ? t170869 : TX(11924); })}; call(t_72346, undefined, t170868, uint32_t(1)); }); set(t170871, NM(27), t170870, SITE(107460)); t170870; }); });
(void)({ const Value t170872 = get(P15_72348, NM(186), SITE(107461)); invoke(t170872, NM(204), SITE(107462), nullptr, uint32_t(0)); });
return undefined;
}
// frisbee 70965
Value w11701(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72492 = c[0]; Value a2_72493 = c[1]; Value x_72494 = c[2]; Value y_72495 = c[3]; Value m3_72496 = c[4]; Value t_72497 = c[5]; 
return ({ const Value t171128 = ({ const Value t171127[] = {K2_72492, a2_72493, x_72494, y_72495, m3_72496}; call(G.pen2_2212, undefined, t171127, uint32_t(5)); }); ({ const Value t171129[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.03), ({ const Value t171130[] = {TX(1416)}; call(t_72497, undefined, t171130, uint32_t(1)); })}; invoke(t171128, NM(564), SITE(107614), t171129, uint32_t(5)); }); });
}
// biplane 71268
Value w11720(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72595 = c[0]; Value x_72596 = c[1]; Value y_72597 = c[2]; Value m3_72598 = c[3]; Value d_72599 = c[4]; Value o_72600 = c[5]; 
double k_72601 = Jmax(num(m3_72598), 0.8);
(void)({ const Value t171531 = c2_72595; invoke(t171531, NM(35), SITE(107958), nullptr, uint32_t(0)); });
(void)({ const Value t171532 = c2_72595; ({ const Value t171533[] = {x_72596, y_72597}; invoke(t171532, NM(187), SITE(107959), t171533, uint32_t(2)); }); });
(void)({ const Value t171534 = c2_72595; ({ const Value t171535[] = {Value((num(d_72599) * k_72601)), Value(k_72601)}; invoke(t171534, NM(188), SITE(107960), t171535, uint32_t(2)); }); });
(void)({ const Value t171536 = get(o_72600, NM(190), SITE(107961)); set(c2_72595, NM(289), t171536, SITE(107962)); t171536; });
(void)({ const double t171537 = (0.7 / k_72601); set(c2_72595, NM(290), Value(t171537), SITE(107963)); t171537; });
(void)({ const Value t171538 = get(o_72600, NM(190), SITE(107964)); set(c2_72595, NM(27), t171538, SITE(107965)); t171538; });
(void)({ const Value t171539 = c2_72595; invoke(t171539, NM(119), SITE(107966), nullptr, uint32_t(0)); });
(void)({ const Value t171540 = c2_72595; ({ const Value t171541[] = {Value(1.5), Value(1.5), Value(0.34), Value(0.0), Value(G.TAU21_2218)}; invoke(t171540, NM(275), SITE(107967), t171541, uint32_t(5)); }); });
(void)({ const Value t171542 = c2_72595; invoke(t171542, NM(204), SITE(107968), nullptr, uint32_t(0)); });
(void)({ const Value t171543 = c2_72595; invoke(t171543, NM(119), SITE(107969), nullptr, uint32_t(0)); });
(void)({ const Value t171544 = c2_72595; ({ const Value t171545[] = {Value(1.9), Value(0.5)}; invoke(t171544, NM(326), SITE(107970), t171545, uint32_t(2)); }); });
(void)({ const Value t171546 = c2_72595; ({ const Value t171547[] = {Value(1.5), Value(1.5)}; invoke(t171546, NM(276), SITE(107971), t171547, uint32_t(2)); }); });
(void)({ const Value t171548 = c2_72595; ({ const Value t171549[] = {Value(1.0), Value(0.5)}; invoke(t171548, NM(276), SITE(107972), t171549, uint32_t(2)); }); });
(void)({ const Value t171550 = c2_72595; invoke(t171550, NM(291), SITE(107973), nullptr, uint32_t(0)); });
(void)({ const Value t171553 = ({ const Value t171551 = o_72600; ({ const Value t171552[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t171551, NM(178), SITE(107974), t171552, uint32_t(1)); }); }); set(c2_72595, NM(27), t171553, SITE(107975)); t171553; });
(void)({ const Value t171554 = c2_72595; invoke(t171554, NM(119), SITE(107976), nullptr, uint32_t(0)); });
(void)({ const Value t171555 = c2_72595; ({ const Value t171556[] = {Value(2.9), Value((-0.5))}; invoke(t171555, NM(326), SITE(107977), t171556, uint32_t(2)); }); });
(void)({ const Value t171557 = c2_72595; ({ const Value t171558[] = {Value(3.2), Value(0.0), Value(2.9), Value(0.5)}; invoke(t171557, NM(327), SITE(107978), t171558, uint32_t(4)); }); });
(void)({ const Value t171559 = c2_72595; ({ const Value t171560[] = {Value(0.5), Value(0.6)}; invoke(t171559, NM(276), SITE(107979), t171560, uint32_t(2)); }); });
(void)({ const Value t171561 = c2_72595; ({ const Value t171562[] = {Value((-3.5)), Value(0.1)}; invoke(t171561, NM(276), SITE(107980), t171562, uint32_t(2)); }); });
(void)({ const Value t171563 = c2_72595; ({ const Value t171564[] = {Value((-4.2)), Value((-0.3)), Value((-3.9)), Value((-1.15))}; invoke(t171563, NM(327), SITE(107981), t171564, uint32_t(4)); }); });
(void)({ const Value t171565 = c2_72595; ({ const Value t171566[] = {Value((-3.3)), Value((-1.2)), Value((-2.8)), Value((-0.35))}; invoke(t171565, NM(327), SITE(107982), t171566, uint32_t(4)); }); });
(void)({ const Value t171567 = c2_72595; ({ const Value t171568[] = {Value((-0.7)), Value((-0.5))}; invoke(t171567, NM(276), SITE(107983), t171568, uint32_t(2)); }); });
(void)({ const Value t171569 = c2_72595; ({ const Value t171570[] = {Value((-0.4)), Value((-0.35))}; invoke(t171569, NM(276), SITE(107984), t171570, uint32_t(2)); }); });
(void)({ const Value t171571 = c2_72595; ({ const Value t171572[] = {Value(0.1), Value((-0.5))}; invoke(t171571, NM(276), SITE(107985), t171572, uint32_t(2)); }); });
(void)({ const Value t171573 = c2_72595; invoke(t171573, NM(277), SITE(107986), nullptr, uint32_t(0)); });
(void)({ const Value t171574 = c2_72595; invoke(t171574, NM(204), SITE(107987), nullptr, uint32_t(0)); });
(void)({ const Value t171575 = c2_72595; invoke(t171575, NM(291), SITE(107988), nullptr, uint32_t(0)); });
(void)({ const Value t171576 = c2_72595; invoke(t171576, NM(119), SITE(107989), nullptr, uint32_t(0)); });
(void)({ const Value t171577 = c2_72595; ({ const Value t171578[] = {Value(0.9), Value((-1.6))}; invoke(t171577, NM(326), SITE(107990), t171578, uint32_t(2)); }); });
(void)({ const Value t171579 = c2_72595; ({ const Value t171580[] = {Value(0.8), Value(0.5)}; invoke(t171579, NM(276), SITE(107991), t171580, uint32_t(2)); }); });
(void)({ const Value t171581 = c2_72595; ({ const Value t171582[] = {Value(2.0), Value((-1.6))}; invoke(t171581, NM(326), SITE(107992), t171582, uint32_t(2)); }); });
(void)({ const Value t171583 = c2_72595; ({ const Value t171584[] = {Value(1.7), Value(0.5)}; invoke(t171583, NM(276), SITE(107993), t171584, uint32_t(2)); }); });
(void)({ const Value t171585 = c2_72595; ({ const Value t171586[] = {Value(2.0), Value((-1.6))}; invoke(t171585, NM(326), SITE(107994), t171586, uint32_t(2)); }); });
(void)({ const Value t171587 = c2_72595; ({ const Value t171588[] = {Value(0.8), Value(0.5)}; invoke(t171587, NM(276), SITE(107995), t171588, uint32_t(2)); }); });
(void)({ const Value t171589 = c2_72595; invoke(t171589, NM(291), SITE(107996), nullptr, uint32_t(0)); });
(void)({ const Value t171590 = c2_72595; ({ const Value t171591[] = {Value(0.5), Value((-1.78)), Value(1.8), Value(0.22)}; invoke(t171590, NM(46), SITE(107997), t171591, uint32_t(4)); }); });
(void)({ const Value t171592 = c2_72595; ({ const Value t171593[] = {Value(0.4), Value(0.45), Value(1.7), Value(0.22)}; invoke(t171592, NM(46), SITE(107998), t171593, uint32_t(4)); }); });
(void)({ const Value t171594 = get(o_72600, NM(190), SITE(107999)); set(c2_72595, NM(27), t171594, SITE(108000)); t171594; });
(void)({ const Value t171595 = c2_72595; invoke(t171595, NM(119), SITE(108001), nullptr, uint32_t(0)); });
(void)({ const Value t171596 = c2_72595; ({ const Value t171597[] = {Value((-0.35)), Value((-0.62)), Value(0.24), Value(0.0), Value(G.TAU21_2218)}; invoke(t171596, NM(275), SITE(108002), t171597, uint32_t(5)); }); });
(void)({ const Value t171598 = c2_72595; invoke(t171598, NM(204), SITE(108003), nullptr, uint32_t(0)); });
(void)({ const double t171599 = 0.5; set(c2_72595, NM(30), Value(t171599), SITE(108004)); t171599; });
(void)({ const Value t171600 = c2_72595; invoke(t171600, NM(119), SITE(108005), nullptr, uint32_t(0)); });
(void)({ const Value t171601 = c2_72595; ({ const Value t171602[] = {Value(3.15), Value((-1.1))}; invoke(t171601, NM(326), SITE(108006), t171602, uint32_t(2)); }); });
(void)({ const Value t171603 = c2_72595; ({ const Value t171604[] = {Value(3.15), Value(1.1)}; invoke(t171603, NM(276), SITE(108007), t171604, uint32_t(2)); }); });
(void)({ const Value t171605 = c2_72595; invoke(t171605, NM(291), SITE(108008), nullptr, uint32_t(0)); });
(void)({ const double t171606 = 1.0; set(c2_72595, NM(30), Value(t171606), SITE(108009)); t171606; });
(void)({ const Value t171607 = c2_72595; invoke(t171607, NM(40), SITE(108010), nullptr, uint32_t(0)); });
return undefined;
}
// clamp 72583
Value w11792(const Call& c) { Globals& G = *now_; (void)c;      
return G.clamp8_2398;
}
// function 73245
Value w11890(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73355 = c.fn->held_()[0]; const Value s1_73356 = c.fn->held_()[1]; const Value ph_73349 = c.fn->held_()[2]; const double ca_73352 = num(c.fn->held_()[3]); const double sa_73353 = num(c.fn->held_()[4]); const Value k_73354 = c.fn->held_()[5]; const Value s2_73348 = c.fn->held_()[6];  Value U2_73357 = c[0]; Value Z7_73358 = c[1]; Value lod_73359 = c[2]; 
Value m3_73360 = ({ const Value t172867[] = {add(Value((num(U2_73357) * 0.12)), s0_73355), ({ Value t172868 = add(Value((num(Z7_73358) * 0.12)), s1_73356); add(t172868, Value((num(ph_73349) * 0.003))); })}; call(G.fb_2264, undefined, t172867, uint32_t(2)); }); Value n3_73361 = ({ const Value t172869[] = {add(Value((num(U2_73357) * 0.5)), s1_73356), Value((num(Z7_73358) * 0.5))}; call(G.fb_2264, undefined, t172869, uint32_t(2)); }); double X_73362 = (({ double t172872 = ({ double t172871 = ({ double t172870 = (num(U2_73357) * ca_73352); (t172870 + (num(Z7_73358) * sa_73353)); }); (t172871 + (0.16 * num(m3_73360))); }); (t172872 + (0.06 * num(n3_73361))); }) * num(k_73354)); double Y_73363 = (({ double t172874 = (({ double t172873 = ((-num(U2_73357)) * sa_73353); (t172873 + (num(Z7_73358) * ca_73352)); }) * 0.62); (t172874 + (0.16 * num(m3_73360))); }) * num(k_73354));
double best2_73364 = 0.0; double foot8_73365 = 9.0;
double i_73366 = std::floor(X_73362); double j_73367 = std::floor(Y_73363);
{ double e_73369 = (-1.0);
for (; (e_73369 < 2.0); (e_73369 = (e_73369 + 1.0))) {
{ double q2_73370 = (-1.0);
for (; (q2_73370 < 2.0); (q2_73370 = (q2_73370 + 1.0))) {
{
double cx_73371 = ({ double t172878 = ((i_73366 + q2_73370) + 0.5); (t172878 + (0.62 * (num(({ const Value t172877[] = {s2_73348, Value(41.0), Value((i_73366 + q2_73370)), Value((j_73367 + e_73369))}; call(G.hash_268, undefined, t172877, uint32_t(4)); })) - 0.5))); }); double cy_73372 = ({ double t172880 = ((j_73367 + e_73369) + 0.5); (t172880 + (0.62 * (num(({ const Value t172879[] = {s2_73348, Value(42.0), Value((i_73366 + q2_73370)), Value((j_73367 + e_73369))}; call(G.hash_268, undefined, t172879, uint32_t(4)); })) - 0.5))); }); double R6_73373 = (0.46 + (0.22 * num(({ const Value t172881[] = {s2_73348, Value(43.0), Value((i_73366 + q2_73370)), Value((j_73367 + e_73369))}; call(G.hash_268, undefined, t172881, uint32_t(4)); })))); double d_73374 = ((Jpow((X_73362 - cx_73371), 2.0) + Jpow((Y_73363 - cy_73372), 2.0)) / (R6_73373 * R6_73373));
if ((d_73374 < foot8_73365)) {
(void)(foot8_73365 = d_73374);
}
double h4_73375 = (1.0 - d_73374);
if ((h4_73375 > 0.0)) {
(void)(best2_73364 = Jmax(best2_73364, (R6_73373 * std::sqrt(h4_73375))));
}
}
} }
} }
Value thick_73368 = ({ const Value t172882[] = {({ Value t172884 = ({ const Value t172883[] = {add(Value((num(U2_73357) * 0.1)), s1_73356), add(Value((num(Z7_73358) * 0.1)), s0_73355)}; call(G.fb_2264, undefined, t172883, uint32_t(2)); }); add(t172884, Value((0.3 * num(n3_73361)))); }), Value((-0.42)), Value(0.12)}; call(G.ease_267, undefined, t172882, uint32_t(3)); });
(void)(G.A_2266 = ({ const Value t172885[] = {Value((num(thick_73368) * (0.86 + (0.2 * num(m3_73360)))))}; call(G.clamp4_264, undefined, t172885, uint32_t(1)); }));
(void)(G.H3_2267 = Value((((0.42 * best2_73364) * num(lod_73359)) * num(thick_73368))));
(void)(G.O_2268 = ({ const Value t172886[] = {Value(({ double t172889 = ({ double t172888 = (0.3 + ((0.42 * num(({ const Value t172887[] = {Value(foot8_73365), Value(0.45), Value(1.5)}; call(G.ease_267, undefined, t172887, uint32_t(3)); }))) * num(lod_73359))); (t172888 - (0.16 * best2_73364)); }); (t172889 + (0.3 * num(m3_73360))); }))}; call(G.clamp4_264, undefined, t172886, uint32_t(1)); }));
return undefined;
}
// rad 73297
Value w11897(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73429 = c[0]; Value ph_73430 = c[1]; Value r4_73431 = c[2]; 
Value a2_73432 = ({ const Value t172956[] = {Value((-0.3)), Value(0.3)}; call(r4_73431, undefined, t172956, uint32_t(2)); }); double ca_73433 = std::cos(num(a2_73432)); double sa_73434 = std::sin(num(a2_73432)); Value k_73435 = ({ const Value t172957[] = {Value(1.6), Value(2.4)}; call(r4_73431, undefined, t172957, uint32_t(2)); }); Value s0_73436 = ({ const Value t172958[] = {s2_73429, Value(7.0)}; call(G.hash_268, undefined, t172958, uint32_t(2)); }); Value s1_73437 = ({ const Value t172959[] = {s2_73429, Value(8.0)}; call(G.hash_268, undefined, t172959, uint32_t(2)); }); double feather2_73438 = ({ Value t172961 = ({ const Value t172960[] = {Value(0.6), Value(1.3)}; call(r4_73431, undefined, t172960, uint32_t(2)); }); (num(t172961) * (less(call(r4_73431, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : (-1.0))); });
return Value(function(w11898, "", 3, {s0_73436, s1_73437, Value(sa_73434), Value(ca_73433), k_73435, s2_73429, ph_73430, Value(feather2_73438)}, 2));
}
// gritted 75410
Value w11996(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_73960 = get(self, NM(500), SITE(110221)); Value s2_73961 = get(self, NM(103), SITE(110222));
return (truthy(({ const Value t174730 = ({ const Value t174727 = get(self, NM(294), SITE(110225)); truthy(t174727) ? t174727 : Value(!truthy(({ Value t174725; t174725 = ({ const Value t174726 = w_73960; if (t174726.none()) goto L174724; get(t174726, NM(42), SITE(110226)); }); L174724: t174725; }))); }); truthy(t174730) ? t174730 : Value(!truthy(({ const Value t174728 = global(NM(305), SITE(110227)); ({ const Value t174729[] = {s2_73961}; invoke(t174728, NM(1335), SITE(110228), t174729, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t174718[] = {Value((std::fabs(({ Value t174723 = ({ const Value t174719 = w_73960; ({ const Value t174720[] = {add(s2_73961, Value(20.0))}; invoke(t174719, NM(42), SITE(110223), t174720, uint32_t(1)); }); }); (num(t174723) - num(({ const Value t174721 = w_73960; ({ const Value t174722[] = {Value((num(s2_73961) - 20.0))}; invoke(t174721, NM(42), SITE(110224), t174722, uint32_t(1)); }); }))); })) / 40.0)), Value(0.05), Value(0.09)}; call(G.ease_267, undefined, t174718, uint32_t(3)); }));
}
// awning 75587
Value w12014(const Call& c) { (void)c;     Value c2_73994 = c[0]; Value r4_73995 = c[1]; Value h4_73996 = c[2]; 
(void)({ const Value t174809 = c2_73994; invoke(t174809, NM(119), SITE(110289), nullptr, uint32_t(0)); });
(void)({ const Value t174810 = c2_73994; ({ const Value t174811[] = {Value((-num(r4_73995))), Value(0.0)}; invoke(t174810, NM(326), SITE(110290), t174811, uint32_t(2)); }); });
(void)({ const Value t174812 = c2_73994; ({ const Value t174813[] = {Value(((-num(r4_73995)) * 0.8)), h4_73996, Value(0.0), h4_73996}; invoke(t174812, NM(327), SITE(110291), t174813, uint32_t(4)); }); });
(void)({ const Value t174814 = c2_73994; ({ const Value t174815[] = {Value((num(r4_73995) * 0.8)), h4_73996, r4_73995, Value(0.0)}; invoke(t174814, NM(327), SITE(110292), t174815, uint32_t(4)); }); });
{ double i_73997 = 3.0;
for (; (i_73997 >= 0.0); (i_73997 = (i_73997 - 1.0))) {
{
double x_73998 = ({ double t174817 = (-num(r4_73995)); (t174817 + ((i_73997 * num(r4_73995)) / 2.0)); });
(void)({ const Value t174818 = c2_73994; ({ const Value t174819[] = {Value((x_73998 + (num(r4_73995) / 4.0))), Value((num(h4_73996) * 0.22)), Value(x_73998), Value(0.0)}; invoke(t174818, NM(327), SITE(110293), t174819, uint32_t(4)); }); });
}
} }
(void)({ const Value t174820 = c2_73994; invoke(t174820, NM(277), SITE(110294), nullptr, uint32_t(0)); });
return undefined;
}
// begin 76619
Value w12096(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_74451 = c[0]; Value L5_74452 = c[1]; Value time_74453 = c[2]; Value s2_74454 = c[3]; 
Value dt_74455 = (equal(get(self, NM(502), SITE(111466)), null) ? Value(0.0) : ({ const Value t176324[] = {Value((num(time_74453) - num(get(self, NM(502), SITE(111465))))), Value(0.0), Value(0.2)}; call(G.clamp4_264, undefined, t176324, uint32_t(3)); }));
if ((less(dt_74455, Value(0.0), 1) && less(dt_74455, Value(0.2), 0))) {
{
(void)({ const Value t176328 = ({ Value t176327 = ({ const Value t176325 = get(self, NM(1164), SITE(111467)); !t176325.none() ? t176325 : Value((1.0 / 60.0)); }); add(t176327, Value(((num(dt_74455) - num(({ const Value t176326 = get(self, NM(1164), SITE(111468)); !t176326.none() ? t176326 : Value((1.0 / 60.0)); }))) * 0.04))); }); set(self, NM(1164), t176328, SITE(111469)); t176328; });
(void)({ const Value t176331 = ({ const Value t176329[] = {({ Value t176330 = get(self, NM(802), SITE(111470)); add(t176330, Value(((less(get(self, NM(1164), SITE(111471)), Value(0.0215), 1) ? (-0.3) : 0.12) * num(dt_74455)))); }), Value(0.35), Value(1.0)}; call(G.clamp4_264, undefined, t176329, uint32_t(3)); }); set(self, NM(802), t176331, SITE(111472)); t176331; });
}
}
(void)({ const Value t176332 = dt_74455; set(self, NM(2637), t176332, SITE(111473)); t176332; });
(void)({ const Value t176333 = time_74453; set(self, NM(502), t176333, SITE(111474)); t176333; });
(void)({ const Value t176334 = s2_74454; set(self, NM(103), t176334, SITE(111475)); t176334; });
(void)({ const Value t176335 = here3_74451; set(self, NM(501), t176335, SITE(111476)); t176335; });
(void)({ const Value t176336 = L5_74452; set(self, NM(207), t176336, SITE(111477)); t176336; });
(void)({ const Value t176337 = self; const Value t176339 = get(t176337, NM(1300), SITE(111478)); const Value t176340 = add(t176339, Value((num(get(here3_74451, NM(578), SITE(111479))) * num(dt_74455)))); set(t176337, NM(1300), t176340, SITE(111480)); t176340; });
(void)({ const Value t176341 = self; const Value t176343 = get(t176341, NM(1796), SITE(111481)); const Value t176344 = add(t176343, Value((num(dt_74455) * (less(get(here3_74451, NM(1102), SITE(111484)), Value(0.5), 1) ? (1.3 + ({ double t176345 = (1.1 * num(get(here3_74451, NM(1102), SITE(111482)))); (t176345 * num(get(here3_74451, NM(1278), SITE(111483)))); })) : 8.5)))); set(t176341, NM(1796), t176344, SITE(111485)); t176344; });
Value day17_74456 = get(L5_74452, NM(576), SITE(111486)); double r4_74457 = ({ Value t176346 = get(here3_74451, NM(489), SITE(111487)); (num(t176346) * (1.0 - num(get(here3_74451, NM(1102), SITE(111488))))); }); double sn_74458 = ({ Value t176347 = get(here3_74451, NM(489), SITE(111489)); (num(t176347) * num(get(here3_74451, NM(1102), SITE(111490)))); });
Value heavy2_74459 = ({ const Value t176348[] = {here3_74451}; call(G.heavyOf_2395, undefined, t176348, uint32_t(1)); }); Value sand3_74460 = get(here3_74451, NM(534), SITE(111491)); Value fog_74461 = ({ const Value t176349[] = {get(here3_74451, NM(1246), SITE(111492)), Value(0.15), Value(0.8)}; call(G.ease_267, undefined, t176349, uint32_t(3)); });
(void)({ const Value t176350 = heavy2_74459; set(self, NM(834), t176350, SITE(111493)); t176350; });
(void)({ const Value t176351 = fog_74461; set(self, NM(1052), t176351, SITE(111494)); t176351; });
(void)({ day17_74456; undefined; });
(void)({ r4_74457; undefined; });
(void)({ sand3_74460; undefined; });
(void)({ const Value t176352 = get(here3_74451, NM(899), SITE(111495)); set(self, NM(3224), t176352, SITE(111496)); t176352; });
(void)({ const double t176356 = ({ double t176355 = Jpow(num(({ const Value t176353[] = {Value((({ double t176354 = std::fabs(num(get(here3_74451, NM(578), SITE(111497)))); Jmax(t176354, (0.5 * num(get(here3_74451, NM(600), SITE(111498))))); }) / 30.0)), Value(0.0), Value(1.15)}; call(G.clamp4_264, undefined, t176353, uint32_t(3)); })), 1.3); (t176355 * (less(get(here3_74451, NM(578), SITE(111499)), Value(0.0), 1) ? (-1.0) : 1.0)); }); set(self, NM(2488), Value(t176356), SITE(111500)); t176356; });
(void)({ const double t176357 = sn_74458; set(self, NM(3225), Value(t176357), SITE(111501)); t176357; });
(void)({ const Value t176359 = ({ const Value t176358 = get(here3_74451, NM(1266), SITE(111502)); truthy(t176358) ? t176358 : Value(0.0); }); set(self, NM(1266), t176359, SITE(111503)); t176359; });
{
Value q2_74462 = get(get(get(get(self, NM(4), SITE(111504)), NM(693), SITE(111505)), NM(640), SITE(111506)), NM(567), SITE(111507));
(void)({ const double t176361 = (1.0 + (num(({ const Value t176360[] = {q2_74462, Value(2.0), Value(22.0)}; call(G.ease_267, undefined, t176360, uint32_t(3)); })) * 0.9)); set(self, NM(1535), Value(t176361), SITE(111508)); t176361; });
(void)({ const double t176363 = (1.1 * num(({ const Value t176362[] = {q2_74462, Value(2.0), Value(24.0)}; call(G.ease_267, undefined, t176362, uint32_t(3)); }))); set(self, NM(654), Value(t176363), SITE(111509)); t176363; });
}
{
double a2_74463 = ({ const double t176365 = (-std::cos(num(({ const Value t176364 = get(get(self, NM(997), SITE(111510)), NM(123), SITE(111511)); !t176364.none() ? t176364 : Value(0.0); })))); set(self, NM(993), Value(t176365), SITE(111512)); t176365; }); Value b_74464 = ({ const Value t176366 = get(self, NM(2910), SITE(111513)); !t176366.none() ? t176366 : Value(0.0); });
(void)({ const Value t176369 = add(b_74464, Value(({ double t176368 = ((Jsign(({ const double t176367 = a2_74463; truthy(t176367) ? t176367 : 1.0; })) * Jmax(std::fabs(a2_74463), 0.45)) - num(b_74464)); (t176368 * (truthy(dt_74455) ? (1.0 - std::exp(((-num(dt_74455)) / 2.0))) : 1.0)); }))); set(self, NM(2910), t176369, SITE(111514)); t176369; });
}
(void)({ const Value t176370 = get(self, NM(110), SITE(111515)); ({ const Value t176371[] = {dt_74455, here3_74451}; invoke(t176370, NM(1307), SITE(111516), t176371, uint32_t(2)); }); });
(void)({ const bool t176372 = true; set(self, NM(1390), Value(t176372), SITE(111517)); t176372; });
return undefined;
}
// plate4 78183
Value w12228(const Call& c) { (void)c;     Value p_75606 = c[0]; Value lines7_75607 = c[1]; Value t178595 = c[2]; if (t178595.undef()) t178595 = Value(object()); Value s2_75608 = t178595; 
Value w_75609 = ({ const Value t178596 = get(s2_75608, NM(4), SITE(113220)); truthy(t178596) ? t178596 : Value(0.74); }); Value h4_75610 = ({ const Value t178597 = get(s2_75608, NM(140), SITE(113221)); truthy(t178597) ? t178597 : Value(0.3); });
(void)({ const Value t178598 = p_75606; ({ const Value t178599[] = {Value(0.0), Value(0.0), w_75609, h4_75610, ({ const Value t178600 = get(s2_75608, NM(186), SITE(113222)); truthy(t178600) ? t178600 : TX(12175); }), ({ const Value t178601 = get(s2_75608, NM(68), SITE(113223)); truthy(t178601) ? t178601 : TX(12176); }), Value(0.015), Value(0.014)}; invoke(t178598, NM(61), SITE(113224), t178599, uint32_t(8)); }); });
for (Walk t178602(listed({Value(0.03), Value((num(w_75609) - 0.03))})); t178602.next();) { Value a2_75611 = t178602.now();
(void)({ const Value t178603 = p_75606; ({ const Value t178604[] = {a2_75611, Value((num(h4_75610) - 0.03)), Value(0.009), TX(12177), Value(0.0)}; invoke(t178603, NM(171), SITE(113225), t178604, uint32_t(5)); }); });
}
(void)({ const Value t178605 = lines7_75607; ({ const Value t178606[] = {Value(function(w12229, "", 1, {p_75606, w_75609}, 2))}; invoke(t178605, NM(21), SITE(113226), t178606, uint32_t(1)); }); });
return undefined;
}
// fetchOut 78746
Value w12315(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t179204 = G.asked3_2495; if (!truthy(t179204)) { t179204 = ({ const Value t179207 = ({ const Value t179205 = global(NM(3239), SITE(113560)); ({ const Value t179206[] = {G.shopwrecks_exports_2250}; invoke(t179205, NM(3240), SITE(113561), t179206, uint32_t(1)); }); }); ({ const Value t179208[] = {Value(function(w12316, "", 1, {}, 2))}; invoke(t179207, NM(1332), SITE(113562), t179208, uint32_t(1)); }); }); G.asked3_2495 = t179204; } t179204; });
}
// pole 78849
Value w12326(const Call& c) { (void)c;     Value x02_75887 = c[0]; Value y02_75888 = c[1]; Value x12_75889 = c[2]; Value y12_75890 = c[3]; Value a2_75891 = c[4]; Value b_75892 = c[5]; 
return listed({listed({Value((num(x02_75887) - num(a2_75891))), y02_75888}), listed({Value((num(x12_75889) - num(b_75892))), y12_75890}), listed({add(x12_75889, b_75892), y12_75890}), listed({add(x02_75887, a2_75891), y02_75888})});
}
// lin1 80296
Value w12397(const Call& c) { (void)c;     Value v_76321 = c[0]; 
return Value((less((v_76321 = Value((num(v_76321) / 255.0))), Value(0.04045), 2) ? (num(v_76321) / 12.92) : Jpow((num(add(v_76321, Value(0.055))) / 1.055), 2.4)));
}
// frac3 80740
Value w12421(const Call& c) { (void)c;     Value x_76428 = c[0]; 
return Value((num(x_76428) - std::floor(num(x_76428))));
}
// function 87056
Value w12545(const Call& c) { (void)c;     Value __77208 = c[0]; Value e_77209 = c[1]; 
return listed({Value(((-50.0) + (num(e_77209) * 1.5))), Value((12.0 + (double(i32(double(i32(num(e_77209)) >> (u32(1.0) & 31))) & i32(1.0)) * 0.9)))});
}
// lift6 87374
double f12569(Value x_77431, Value a2_77423, double flat12_77426, Value w_77424, Value h4_77425, Value i_77416) { Globals& G = *now_; 
double d_77432 = ({ double t182592 = Jmax(0.0, (std::fabs((num(x_77431) - num(a2_77423))) - flat12_77426)); (t182592 / (num(w_77424) - flat12_77426)); }); double n3_77433 = Jmin(1.0, (d_77432 * 6.0));
return ({ double t182594 = ((num(h4_77425) * (0.98 - (0.98 * Jpow(d_77432, 1.15)))) - 8.0); (t182594 + ((n3_77433 * (1.0 - d_77432)) * ((9.0 * num(({ const Value t182593[] = {get(i_77416, NM(492), SITE(115601)), add(a2_77423, Value(200.0)), Value((num(x_77431) / 13.0))}; call(G.noise_269, undefined, t182593, uint32_t(3)); }))) - 4.0))); });
}
// middle 88313
Value w12688(const Call& c) { Globals& G = *now_; (void)c;     Value world_78026 = c[0]; Value t_78027 = c[1]; 
if (truthy(get(t_78027, NM(484), SITE(116498)))) {
return null;
}
Value look7_78028 = ({ const Value t183992[] = {world_78026, Value((num(({ Value t183993 = get(t_78027, NM(103), SITE(116499)); add(t183993, get(t_78027, NM(101), SITE(116500))); })) / 2.0))}; call(G.lookOf4_2764, undefined, t183992, uint32_t(2)); }); bool chalet2_78029 = equal(look7_78028, TX(2078)); double G22_78030 = (chalet2_78029 ? 15.5 : 60.0); double g_78031 = Jround(((num(({ Value t183994 = get(t_78027, NM(103), SITE(116501)); add(t183994, get(t_78027, NM(101), SITE(116502))); })) / 2.0) / G22_78030)); double A3_78032 = (g_78031 * G22_78030); Value l_78033 = ({ const Value t183995 = world_78026; ({ const Value t183996[] = {Value((A3_78032 - 3000.0)), Value((A3_78032 + 3000.0))}; invoke(t183995, NM(100), SITE(116503), t183996, uint32_t(2)); }); });
if (chalet2_78029) {
{
const Value t183997 = listOf(f382(world_78026, t_78027)); Value a2_78036 = element(t183997, 0.0); Value b_78037 = element(t183997, 1.0);
return (truthy(({ const bool t183999 = (less(Value(A3_78032), a2_78036, 1) && less(Value(A3_78032), b_78037, 0)); !t183999 ? Value(t183999) : ({ const Value t183998[] = {l_78033, Value((A3_78032 + 7.0)), Value(22.0)}; call(G.clear_1032, undefined, t183998, uint32_t(3)); }); })) ? made(SHAPE(1896), {TX(12357), Value(1.0), Value(A3_78032), Value(94.0), Value(std::fabs(g_78031))}) : null);
}
}
if (truthy(({ const Value t184005 = ({ const Value t184003 = ({ const Value t184002 = get(get(({ const Value t184000 = world_78026; ({ const Value t184001[] = {Value(A3_78032)}; invoke(t184000, NM(480), SITE(116504), t184001, uint32_t(1)); }); }), NM(329), SITE(116505)), NM(1628), SITE(116506)); truthy(t184002) ? t184002 : Value(less(Value(A3_78032), add(get(t_78027, NM(103), SITE(116507)), Value(90.0)), 2)); }); truthy(t184003) ? t184003 : Value(((A3_78032 + G22_78030) >= (num(get(t_78027, NM(101), SITE(116508))) - 110.0))); }); truthy(t184005) ? t184005 : Value(!truthy(({ const Value t184004[] = {l_78033, Value((A3_78032 + (G22_78030 / 2.0))), Value(46.0)}; call(G.clear_1032, undefined, t184004, uint32_t(3)); }))); }))) {
return null;
}
Value what_78034 = ({ const Value t184006 = element(made(SHAPE(1897), {TX(12358), TX(2073)}), look7_78028); truthy(t184006) ? t184006 : TX(12357); }); bool lift6_78035 = equal(what_78034, TX(2073));
return made(SHAPE(1898), {what_78034, Value((A3_78032 + (lift6_78035 ? 22.0 : 8.0))), Value((lift6_78035 ? 74.0 : 92.0)), Value(double(i32(g_78031) & i32(1023.0))), Value(g_78031)});
}
// species 88624
Value w12712(const Call& c) { (void)c;     Value r4_78085 = c[0]; 
return (less(r4_78085, Value(0.8), 0) ? listed({TX(1982), Value(10.0), Value(21.0)}) : (less(r4_78085, Value(0.88), 0) ? listed({TX(537), Value(8.0), Value(16.0)}) : (less(r4_78085, Value(0.94), 0) ? listed({TX(12455), Value(0.9), Value(2.0)}) : listed({TX(542), Value(0.8), Value(2.4)}))));
}
// ocotillo 89714
Value w12834(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78603 = c[0]; 
Value m3_78604 = Value(array()); double n3_78605 = 7.0;
{ double i_78606 = 0.0;
for (; (i_78606 < n3_78605); (i_78606 = (i_78606 + 1.0))) {
{
double a2_78607 = ({ double t185146 = ((i_78606 - ((n3_78605 - 1.0) / 2.0)) * 0.19); (t185146 + (0.08 * (num(({ const Value t185145[] = {s2_78603, Value(i_78606)}; call(G.hash_268, undefined, t185145, uint32_t(2)); })) - 0.5))); }); double L5_78608 = (0.74 + (0.26 * num(({ const Value t185147[] = {s2_78603, Value(i_78606), Value(2.0)}; call(G.hash_268, undefined, t185147, uint32_t(3)); })))); double x_78609 = (std::sin(a2_78607) * L5_78608); double y_78610 = (std::cos(a2_78607) * L5_78608);
(void)({ const Value t185148 = m3_78604; ({ const Value t185149[] = {({ const Value t185150[] = {Value(0.0), Value(0.0), Value((x_78609 * 0.5)), Value((y_78610 * 0.56)), Value(0.008)}; call(G.stick_2833, undefined, t185150, uint32_t(5)); }), ({ const Value t185151[] = {Value((x_78609 * 0.5)), Value((y_78610 * 0.56)), Value(x_78609), Value(y_78610), Value(0.008), Value(0.011)}; call(G.stick_2833, undefined, t185151, uint32_t(6)); })}; invoke(t185148, NM(2), SITE(117230), t185149, uint32_t(2)); }); });
}
} }
return ({ const Value t185152[] = {m3_78604}; call(G.many_2831, undefined, t185152, uint32_t(1)); });
}
// rig 89842
Value w12859(const Call& c) { Globals& G = *now_; (void)c;     Value name_78715 = c[0]; Value high4_78716 = c[1]; Value box11_78717 = c[2]; Value ribs3_78718 = c[3]; 
(void)({ Value t185295 = G.RIG_2851; ({ const Value t185294 = listed({({ const Value t185292[] = {box11_78717}; call(G.P24_2821, undefined, t185292, uint32_t(1)); }), ({ const Value t185293[] = {ribs3_78718}; call(G.P24_2821, undefined, t185293, uint32_t(1)); })}); put(t185295, name_78715, t185294); t185294; }); });
(void)({ Value t185300 = made(SHAPE(1923), {Value(9.45), Value(1.7), Value(4.2), listed({Value(3.0), Value(1.15)}), TX(12497), TX(12498), TX(12499), listed({listed({Value(2.35), Value(0.5)}), listed({Value(3.65), Value(0.5)}), listed({Value(8.37), Value(0.5)})}), listed({Value(9.25), Value(1.5)}), listed({Value(1.7), Value(0.95)}), listed({Value(5.55), Value(2.62)}), G.cab2_2848, TX(12500)}); f2754(name_78715, t185300, made(SHAPE(1924), {Value(3.4), Value((-12.3)), high4_78716, ({ const Value t185296[] = {({ const Value t185297[] = {box11_78717, Value((-3.0))}; call(G.slide2_2813, undefined, t185297, uint32_t(2)); })}; call(G.P24_2821, undefined, t185296, uint32_t(1)); }), ({ const Value t185298[] = {({ const Value t185299[] = {ribs3_78718, Value((-3.0))}; call(G.slide2_2813, undefined, t185299, uint32_t(2)); })}; call(G.P24_2821, undefined, t185298, uint32_t(1)); }), TX(12501), listed({listed({Value((-10.9)), Value(0.5)}), listed({Value((-9.6)), Value(0.5)})}), listed({Value((-12.3)), Value(0.95)})}), undefined); });
return undefined;
}
// wood5 90360
Value f12876(Value q2_78808, Value T6_78801) { 
return ({ const Value t185643 = T6_78801; ({ const Value t185644[] = {({ Value t185645 = listed({listed({Value(150.0), Value(132.0), Value(112.0)}), listed({Value(128.0), Value(112.0), Value(98.0)}), listed({Value(166.0), Value(146.0), Value(120.0)}), listed({Value(140.0), Value(104.0), Value(82.0)})}); element(t185645, double(i32((num(q2_78808) * 4.0)) | i32(0.0))); })}; invoke(t185643, NM(559), SITE(117459), t185644, uint32_t(1)); }); });
}
// coyote 90914
Value w12928(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79160 = c[0]; Value q2_79161 = c[1]; Value T6_79162 = c[2]; 
Value howls_79163 = ({ const Value t186879[] = {K2_79160, ({ const Value t186880 = T6_79162; ({ const Value t186881[] = {Value(5.0)}; invoke(t186880, NM(61), SITE(118273), t186881, uint32_t(1)); }); }), Value((-2.0)), Value((-6.0))}; call(G.night__2859, undefined, t186879, uint32_t(4)); });
(void)({ const Value t186882[] = {K2_79160, howls_79163, Value(function(w12929, "", 0, {K2_79160, q2_79161, T6_79162}, 2))}; call(G.shown_2860, undefined, t186882, uint32_t(3)); });
double span7_79164 = 70.0; double t_79165 = Jmod(num(({ double t186885 = (num(get(K2_79160, NM(502), SITE(118274))) * 0.055); add(Value(t186885), ({ const Value t186883 = T6_79162; ({ const Value t186884[] = {Value(1.0)}; invoke(t186883, NM(61), SITE(118275), t186884, uint32_t(1)); }); })); })), 1.0); double go4_79166 = ((t_79165 < 0.4) ? ((t_79165 / 0.4) * 0.5) : ((t_79165 < 0.55) ? 0.5 : (0.5 + (((t_79165 - 0.55) / 0.45) * 0.5)))); bool on14_79167 = ((t_79165 < 0.4) || (t_79165 > 0.55)); double dir_79168 = (less(({ const Value t186886 = T6_79162; ({ const Value t186887[] = {Value(2.0)}; invoke(t186886, NM(61), SITE(118276), t186887, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_79169 = add(get(q2_79161, NM(103), SITE(118277)), Value(((dir_79168 * (go4_79166 - 0.5)) * span7_79164)));
(void)({ const Value t186888[] = {K2_79160, Value((1.0 - num(howls_79163))), Value(function(w12930, "", 0, {K2_79160, X_79169, q2_79161, Value(dir_79168), Value(on14_79167), Value(go4_79166), Value(span7_79164)}, 2))}; call(G.shown_2860, undefined, t186888, uint32_t(3)); });
return undefined;
}
// function 91817
Value w13020(const Call& c) { (void)c;     Value R6_79613 = c[0]; 
return Value((truthy(get(R6_79613, NM(184), SITE(118862))) ? 1.0 : 0.0));
}
// function 92017
Value w13029(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79664 = c.fn->held_()[0]; const Value t_79665 = c.fn->held_()[1];  Value q2_79669 = c[0]; Value i_79670 = c[1]; 
return listed({({ const Value t187990[] = {get(get(K2_79664, NM(500), SITE(118928)), NM(492), SITE(118929)), add(Value(1935.0), i_79670), Value(double(i32(num(get(t_79665, NM(103), SITE(118930)))) | i32(0.0)))}; call(G.hash_268, undefined, t187990, uint32_t(3)); }), q2_79669});
}
// species 92538
Value w13069(const Call& c) { (void)c;     Value r4_79761 = c[0]; 
return (less(r4_79761, Value(0.7), 0) ? listed({TX(12632), Value(0.8), Value(2.0)}) : (less(r4_79761, Value(0.84), 0) ? listed({TX(12812), Value(2.4), Value(4.4)}) : listed({TX(542), Value(0.6), Value(2.6)})));
}
// floorOf2 93361
Value w13104(const Call& c) { (void)c;     Value K2_79866 = c[0]; Value X_79867 = c[1]; Value z_79868 = c[2]; 
double h4_79869 = (-1000000000.0);
{ double e_79870 = (-3.0);
for (; (e_79870 <= 3.0); (e_79870 = (e_79870 + 1.0))) {
(void)(h4_79869 = ({ double t188239 = h4_79869; Jmax(t188239, num(({ const Value t188237 = get(K2_79866, NM(104), SITE(119096)); ({ const Value t188238[] = {add(X_79867, Value((e_79870 * 60.0))), z_79868}; invoke(t188237, NM(81), SITE(119097), t188238, uint32_t(2)); }); }))); }));
} }
return Value(h4_79869);
}
// boneyard 94406
Value w13209(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80534 = c[0]; Value i_80535 = c[1]; Value T6_80536 = c[2]; 
Value P15_80537 = ({ const Value t190078[] = {K2_80534, T6_80536, made(SHAPE(1565), {({ const Value t190079 = K2_80534; ({ const Value t190080[] = {Value(0.9), get(T6_80536, NM(302), SITE(120219))}; invoke(t190079, NM(34), SITE(120220), t190080, uint32_t(2)); }); }), Value((less(({ const Value t190081 = T6_80536; ({ const Value t190082[] = {Value(1.0)}; invoke(t190081, NM(61), SITE(120221), t190082, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190078, uint32_t(3)); }); Value C7_80538 = listed({listed({Value(176.0), Value(60.0), Value(50.0)}), listed({Value(40.0), Value(84.0), Value(140.0)}), listed({Value(220.0), Value(160.0), Value(50.0)}), listed({Value(70.0), Value(130.0), Value(100.0)}), listed({Value(120.0), Value(70.0), Value(130.0)}), listed({Value(200.0), Value(110.0), Value(60.0)}), listed({Value(60.0), Value(66.0), Value(76.0)})});
{ double q2_80539 = 2.0;
for (; (q2_80539 >= 0.0); (q2_80539 = (q2_80539 - 1.0))) {
{ double e_80540 = 0.0;
for (; (e_80540 < 4.0); (e_80540 = (e_80540 + 1.0))) {
{
Value s2_80541 = ({ Value t190086 = ({ Value t190085 = get(i_80535, NM(492), SITE(120222)); add(t190085, Value((e_80540 * 3.0))); }); add(t190086, Value((q2_80539 * 7.0))); }); Value len3_80542 = ({ Value t190087 = listed({Value(38.0), Value(44.0), Value(56.0), Value(40.0)}); element(t190087, double(i32(double(i32(num(s2_80541)) >> (u32(1.0) & 31))) & i32(3.0))); });
(void)({ const Value t190088[] = {P15_80537, Value(({ double t190091 = ({ double t190089 = ((-118.0) + (e_80540 * 58.0)); (t190089 + (q2_80539 * 15.0)); }); (t190091 + (8.0 * num(({ const Value t190090[] = {s2_80541, Value(1.0)}; call(G.hash_268, undefined, t190090, uint32_t(2)); })))); })), Value(((q2_80539 * 5.4) - 1.0)), len3_80542, element(C7_80538, Jmod(num(s2_80541), 7.0)), s2_80541, made(SHAPE(1956), {Value(true)})}; call(G.liner_2992, undefined, t190088, uint32_t(7)); });
}
} }
} }
(void)({ const Value t190092[] = {K2_80534, i_80535, Value((num(get(i_80535, NM(493), SITE(120223))) - 1.0)), listed({listed({Value((-24.0)), TX(1735), TX(11780)})})}; call(G.cars2_2985, undefined, t190092, uint32_t(4)); });
return undefined;
}
// h4 94941
Value f13275(double j_80919, Value q2_80911, Box* e_80916) { Globals& G = *now_; 
return ({ const Value t191074[] = {get(q2_80911, NM(495), SITE(120822)), e_80916->v, Value((j_80919 + 60.0))}; call(G.hash_268, undefined, t191074, uint32_t(3)); });
}
// guitar 95128
Value w13295(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81034 = c[0]; Value q2_81035 = c[1]; Value T6_81036 = c[2]; 
Value P15_81037 = f477(K2_81034, T6_81036, undefined);
(void)({ const Value t191366[] = {P15_81037, Value(0.0), Value((-0.2)), Value(2.2), Value(0.75), get(q2_81035, NM(495), SITE(121022))}; call(G.rockOf_3015, undefined, t191366, uint32_t(6)); });
(void)({ const Value t191367[] = {K2_81034, q2_81035, Value(0.0), made(SHAPE(1966), {Value(1.0), TX(1201), TX(1200), Value(1.0), Value(2.0), TX(12887)})}; call(G.doer_3006, undefined, t191367, uint32_t(4)); });
(void)({ const Value t191368[] = {K2_81034, q2_81035, Value(2.6), made(SHAPE(56), {TX(1320), Value((-1.0))}), Value(1.0)}; call(G.one7_3004, undefined, t191368, uint32_t(5)); });
if (less(get(get(K2_81034, NM(207), SITE(121023)), NM(65), SITE(121024)), Value(0.5), 1)) {
(void)({ const Value t191369[] = {K2_81034, P15_81037, Value(1.7), Value(0.0), Value(0.7)}; call(G.fire_3016, undefined, t191369, uint32_t(5)); });
}
return undefined;
}
// function 95384
Value w13323(const Call& c) { (void)c;   const Value d_81187 = c.fn->held_()[0];  const Value t191718 = listOf(c[0]); Value a2_81188 = element(t191718, 0.0); Value b_81189 = element(t191718, 1.0); 
return listed({Value((num(a2_81188) * num(d_81187))), b_81189});
}
// day9 97013
Value w13472(const Call& c) { (void)c;     Value e_82084 = c[0]; 
return Value(less(get(e_82084, NM(65), SITE(122700)), Value(0.6), 0));
}
// mopane 97580
Value w13517(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82325 = c[0]; 
Value L5_82327 = Value(array()); Value W9_82328 = Value(array());
{ double i_82330 = 0.0;
for (; (i_82330 < 5.0); (i_82330 = (i_82330 + 1.0))) {
{
double a2_82331 = ((-0.7) + ((1.4 * i_82330) / 4.0)); double x_82332 = (std::sin(a2_82331) * 0.6); double y_82333 = (0.5 + ((0.34 * std::cos(a2_82331)) * num(f13518((3.0 + i_82330), s2_82325))));
(void)({ const Value t194348 = W9_82328; ({ const Value t194349[] = {({ const Value t194350[] = {Value(0.0), Value(0.0), Value((x_82332 * 0.8)), Value(y_82333), Value(0.016), Value(0.008)}; call(G.stick2_3055, undefined, t194350, uint32_t(6)); })}; invoke(t194348, NM(2), SITE(122767), t194349, uint32_t(1)); }); });
(void)({ const Value t194351 = L5_82327; ({ const Value t194352[] = {({ const Value t194353[] = {Value(({ double t194354 = (num(s2_82325) * 5.0); (t194354 + i_82330); })), Value(x_82332), Value((y_82333 + 0.1)), Value(0.24), Value((0.22 + (0.05 * num(f13518((9.0 + i_82330), s2_82325))))), Value(12.0), Value(0.2)}; call(G.lobe_3056, undefined, t194353, uint32_t(7)); })}; invoke(t194351, NM(2), SITE(122768), t194352, uint32_t(1)); }); });
}
} }
return ({ const Value t194355[] = {({ const Value t194356[] = {L5_82327, W9_82328}; call(G.many2_3054, undefined, t194356, uint32_t(2)); }), G.ball2_3060}; call(G.far4_3058, undefined, t194355, uint32_t(2)); });
}
// baboons 98036
Value w13598(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82591 = c[0]; Value q2_82592 = c[1]; Value T6_82593 = c[2]; 
Value n3_82594 = ({ const Value t194705[] = {T6_82593, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_3098, undefined, t194705, uint32_t(4)); }); Value P15_82595 = ({ const Value t194706[] = {K2_82591, q2_82592, T6_82593}; call(G.straight3_3097, undefined, t194706, uint32_t(3)); });
if (less(({ const Value t194707 = T6_82593; ({ const Value t194708[] = {Value(6.0)}; invoke(t194707, NM(61), SITE(122922), t194708, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t194709 = P15_82595; ({ const Value t194710[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.5), Value(0.7)}), listed({Value(1.1), Value(0.3)}), listed({Value(1.3), Value(0.0)})}), ({ const Value t194711 = T6_82593; ({ const Value t194712[] = {listed({Value(148.0), Value(116.0), Value(94.0)})}; invoke(t194711, NM(204), SITE(122923), t194712, uint32_t(1)); }); })}; invoke(t194709, NM(562), SITE(122924), t194710, uint32_t(2)); }); });
}
{ Box* j_82596 = box(Value(0.0));
for (bool t194713 = false;; t194713 = true) { if (t194713) { j_82596 = box(j_82596->v); (j_82596->v = Value((num(j_82596->v) + 1.0)));
 } if (!less(j_82596->v, n3_82594, 0)) break;
{
bool sit2_82598 = less(f13599(1.0, T6_82593, j_82596), Value(0.6), 0); Value X_82599 = ({ Value t194716 = ({ Value t194715 = get(q2_82592, NM(103), SITE(122925)); add(t194715, Value((({ Value t194714 = j_82596->v; (num(t194714) - (num(n3_82594) / 2.0)); }) * 1.7))); }); add(t194716, f13599(2.0, T6_82593, j_82596)); }); Value z_82600 = ({ Value t194717 = get(q2_82592, NM(493), SITE(122926)); add(t194717, Value((1.6 * (num(f13599(3.0, T6_82593, j_82596)) - 0.4)))); });
if (sit2_82598) {
(void)({ const Value t194718 = K2_82591; ({ const Value t194719[] = {TX(1603), X_82599, z_82600, made(SHAPE(2029), {Value((less(f13599(4.0, T6_82593, j_82596), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(f13599(5.0, T6_82593, j_82596), Value(0.4), 0) ? 0.55 : 1.0)), Value(((std::sin(({ double t194720 = (num(get(K2_82591, NM(502), SITE(122927))) * 0.8); (t194720 + (num(j_82596->v) * 2.0)); })) > 0.5) ? 0.5 : 0.0))})}; invoke(t194718, NM(1152), SITE(122928), t194719, uint32_t(4)); }); });
} else {
{
double u_82602 = Jmod(num(({ double t194721 = (num(get(K2_82591, NM(502), SITE(122929))) / 24.0); add(Value(t194721), f13599(4.0, T6_82593, j_82596)); })), 2.0); double go4_82603 = (((u_82602 < 1.0) ? u_82602 : (2.0 - u_82602)) * 16.0);
(void)({ const Value t194722 = K2_82591; ({ const Value t194723[] = {TX(1602), Value((num(add(X_82599, Value(go4_82603))) - 8.0)), z_82600, made(SHAPE(2030), {Value(((u_82602 < 1.0) ? 1.0 : (-1.0))), Value(go4_82603), Value((less(f13599(5.0, T6_82593, j_82596), Value(0.4), 0) ? 0.6 : 1.0))})}; invoke(t194722, NM(1152), SITE(122930), t194723, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// function 98876
Value w13716(const Call& c) { (void)c;   const double x_83202 = num(c.fn->held_()[0]); const double R6_83203 = num(c.fn->held_()[1]);  Value q2_83207 = c[0]; 
return Value(less(element(q2_83207, 0.0), Value((x_83202 + (R6_83203 * 0.3))), 1));
}
// function 98955
Value w13725(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.RIVER2_3126 + 0.95));
}
// q2 99219
Value f13747(double n3_83419, Value i_83408, Box* e_83411) { Globals& G = *now_; 
return ({ const Value t197239[] = {get(i_83408, NM(492), SITE(124618)), Value((870.0 + n3_83419)), e_83411->v}; call(G.hash_268, undefined, t197239, uint32_t(3)); });
}
// function 100033
Value w13812(const Call& c) { (void)c;   const Value P15_83685 = c.fn->held_()[0]; const Value S44_83684 = c.fn->held_()[1]; const Value mat5_83686 = c.fn->held_()[2];   

{ double e_83693 = 0.0;
for (; (e_83693 < 4.0); (e_83693 = (e_83693 + 1.0))) {
(void)({ double t198007 = ((-1.2) + (e_83693 * 0.8)); f13813(t198007, 1.2, 0.95, ((e_83693 == 1.0) ? listed({Value(226.0), Value(190.0), Value(72.0)}) : listed({Value(124.0), Value(152.0), Value(72.0)})), P15_83685, S44_83684, mat5_83686); });
} }
{ double e_83694 = 0.0;
for (; (e_83694 < 5.0); (e_83694 = (e_83694 + 1.0))) {
(void)({ double t198009 = ((-1.7) + (e_83694 * 0.82)); f13813(t198009, 0.3, 1.05, listed({Value((116.0 + (14.0 * double(i32(e_83694) & i32(1.0))))), Value(148.0), Value(70.0)}), P15_83685, S44_83684, mat5_83686); });
} }
return undefined;
}
// banyan 100779
Value w13916(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84135 = c[0]; 
Value bark2_84136 = listed({listed({Value((-0.11)), Value(0.0)}), listed({Value((-0.055)), Value(0.05)}), listed({Value((-0.036)), Value(0.14)}), listed({Value((-0.028)), Value(0.3)}), listed({Value((-0.036)), Value(0.42)}), listed({Value((-0.012)), Value(0.36)}), listed({Value(0.004), Value(0.45)}), listed({Value(0.014), Value(0.35)}), listed({Value(0.034), Value(0.43)}), listed({Value(0.026), Value(0.29)}), listed({Value(0.036), Value(0.13)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.12), Value(0.0)}), listed({Value(0.045), Value(0.03)}), listed({Value(0.012), Value(0.012)}), listed({Value((-0.02)), Value(0.03)}), listed({Value((-0.055)), Value(0.012)})}); Value m3_84137 = listed({bark2_84136});
{ double i_84140 = 0.0;
for (; (i_84140 < 6.0); (i_84140 = (i_84140 + 1.0))) {
{
double u_84141 = (((i_84140 / 5.0) * 2.0) - 1.0);
(void)({ const Value t199052 = m3_84137; ({ const Value t199053[] = {({ const Value t199054[] = {Value(({ double t199055 = (num(s2_84135) * 17.0); (t199055 + i_84140); })), Value((u_84141 * 0.47)), Value(((0.47 - ((0.05 * u_84141) * u_84141)) + (0.05 * num(({ const Value t199056[] = {s2_84135, Value(i_84140), Value(8.0)}; call(G.hash_268, undefined, t199056, uint32_t(3)); }))))), Value(0.15), Value(0.095), Value(13.0), Value(0.2)}; call(G.blob2_3187, undefined, t199054, uint32_t(7)); })}; invoke(t199052, NM(2), SITE(125652), t199053, uint32_t(1)); }); });
}
} }
{ double i_84142 = 0.0;
for (; (i_84142 < 7.0); (i_84142 = (i_84142 + 1.0))) {
{
double u_84143 = (((i_84142 / 6.0) * 2.0) - 1.0);
(void)({ const Value t199058 = m3_84137; ({ const Value t199059[] = {({ const Value t199060[] = {Value(({ double t199061 = (num(s2_84135) * 13.0); (t199061 + i_84142); })), Value((u_84143 * 0.52)), Value(((0.64 - ((0.1 * u_84143) * u_84143)) + (0.06 * num(({ const Value t199062[] = {s2_84135, Value(i_84142)}; call(G.hash_268, undefined, t199062, uint32_t(2)); }))))), Value(0.19), Value(0.14), Value(14.0), Value(0.18)}; call(G.blob2_3187, undefined, t199060, uint32_t(7)); })}; invoke(t199058, NM(2), SITE(125653), t199059, uint32_t(1)); }); });
}
} }
(void)({ const Value t199063 = m3_84137; ({ const Value t199064[] = {({ const Value t199065[] = {s2_84135, Value(0.0), Value(0.82), Value(0.34), Value(0.17), Value(15.0), Value(0.16)}; call(G.blob2_3187, undefined, t199065, uint32_t(7)); })}; invoke(t199063, NM(2), SITE(125654), t199064, uint32_t(1)); }); });
Value ropes_84138 = Value(array());
{ double i_84144 = 0.0;
for (; (i_84144 < 12.0); (i_84144 = (i_84144 + 1.0))) {
{
double x_84145 = ((((i_84144 / 11.0) * 2.0) - 1.0) * 0.5);
if ((std::fabs(x_84145) > 0.09)) {
{
bool down5_84146 = less(({ const Value t199067[] = {s2_84135, Value(i_84144), Value(5.0)}; call(G.hash_268, undefined, t199067, uint32_t(3)); }), Value(0.6), 0);
(void)({ const Value t199068 = ropes_84138; ({ const Value t199069[] = {({ const Value t199070[] = {Value(x_84145), Value(0.5), Value((x_84145 + (0.02 * (num(({ const Value t199071[] = {s2_84135, Value(i_84144), Value(3.0)}; call(G.hash_268, undefined, t199071, uint32_t(3)); })) - 0.5)))), Value((down5_84146 ? 0.0 : (0.12 + (0.24 * num(({ const Value t199072[] = {s2_84135, Value(i_84144), Value(6.0)}; call(G.hash_268, undefined, t199072, uint32_t(3)); })))))), Value((down5_84146 ? (0.009 + (0.006 * num(({ const Value t199073[] = {s2_84135, Value(i_84144), Value(7.0)}; call(G.hash_268, undefined, t199073, uint32_t(3)); })))) : 0.004)), Value((down5_84146 ? 0.012 : 0.003))}; call(G.stick3_3184, undefined, t199070, uint32_t(6)); })}; invoke(t199068, NM(2), SITE(125655), t199069, uint32_t(1)); }); });
}
}
}
} }
Value g_84139 = ({ const Value t199074[] = {({ Arr* t199075 = array(2); spread(t199075, m3_84137); spread(t199075, ropes_84138); Value{t199075}; })}; call(G.many3_3183, undefined, t199074, uint32_t(1)); });
(void)({ const Value t199077 = ({ const Value t199076[] = {m3_84137}; call(G.many3_3183, undefined, t199076, uint32_t(1)); }); set(g_84139, NM(1969), t199077, SITE(125656)); t199077; });
(void)({ const Value t199079 = ({ const Value t199078 = bark2_84136; set(get(g_84139, NM(1969), SITE(125657)), NM(52), t199078, SITE(125658)); t199078; }); set(g_84139, NM(52), t199079, SITE(125659)); t199079; });
(void)({ const double t199080 = 24.0; set(g_84139, NM(56), Value(t199080), SITE(125660)); t199080; });
(void)({ const Value t199081 = listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.06)), Value(0.4)}), listed({Value((-0.64)), Value(0.42)}), listed({Value((-0.66)), Value(0.7)}), listed({Value((-0.2)), Value(0.98)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.64), Value(0.74)}), listed({Value(0.66), Value(0.44)}), listed({Value(0.06), Value(0.4)}), listed({Value(0.1), Value(0.0)})}); set(g_84139, NM(57), t199081, SITE(125661)); t199081; });
return g_84139;
}
// waterlights 102703
Value w14045(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85122 = c[0]; Value q2_85123 = c[1]; Value T6_85124 = c[2]; 
const Value t201854 = K2_85122; needObject(t201854); Value c2_85125 = get(t201854, NM(186), SITE(127454)); Value css12_85126 = get(t201854, NM(555), SITE(127455)); Value L5_85127 = get(t201854, NM(207), SITE(127456)); Value lev_85128 = ({ const Value t201855[] = {K2_85122}; call(G.level_3233, undefined, t201855, uint32_t(1)); }); double full_85129 = (less(get(get(get(K2_85122, NM(602), SITE(127457)), NM(606), SITE(127458)), NM(66), SITE(127459)), Value(0.85), 1) ? 1.0 : 0.4);
{ double j_85130 = 0.0;
for (; (j_85130 < 44.0); (j_85130 = (j_85130 + 1.0))) {
{
double z_85131 = (82.0 + (90.0 * num(({ const Value t201857[] = {get(q2_85123, NM(495), SITE(127460)), Value(j_85130)}; call(G.hash_268, undefined, t201857, uint32_t(2)); })))); double X_85132 = (num(({ Value t201860 = get(q2_85123, NM(103), SITE(127461)); add(t201860, Value(Jmod(({ double t201859 = (num(({ const Value t201858[] = {get(q2_85123, NM(495), SITE(127462)), Value(j_85130), Value(1.0)}; call(G.hash_268, undefined, t201858, uint32_t(3)); })) * 150.0); (t201859 + (num(get(K2_85122, NM(502), SITE(127463))) * 0.5)); }), 150.0))); })) - 75.0); Value x_85133 = ({ const Value t201861 = K2_85122; ({ const Value t201862[] = {Value(X_85132), Value(z_85131)}; invoke(t201861, NM(592), SITE(127464), t201862, uint32_t(2)); }); }); Value y_85134 = ({ const Value t201863 = K2_85122; ({ const Value t201864[] = {lev_85128, Value(z_85131)}; invoke(t201863, NM(593), SITE(127465), t201864, uint32_t(2)); }); }); double w_85135 = (1.4 + (100.0 / z_85131));
if (((less(x_85133, get(get(K2_85122, NM(476), SITE(127466)), NM(7), SITE(127467)), 0) || less(x_85133, get(K2_85122, NM(595), SITE(127468)), 1)) || less(({ const Value t201865[] = {get(q2_85123, NM(495), SITE(127469)), Value(j_85130), Value(2.0)}; call(G.hash_268, undefined, t201865, uint32_t(3)); }), Value(full_85129), 1))) {
continue;
}
double p_85136 = (0.75 + (0.25 * std::sin(({ double t201866 = (num(get(K2_85122, NM(502), SITE(127470))) * 5.0); (t201866 + (j_85130 * 3.0)); })))); Value col_85137 = ({ Value t201867 = listed({G.WARM15_3165, get(G.NEON3_3169, NM(1027), SITE(127471)), get(G.NEON3_3169, NM(1107), SITE(127472)), listed({Value(255.0), Value(150.0), Value(80.0)})}); element(t201867, double(i32(j_85130) & i32(3.0))); });
(void)({ const Value t201869 = ({ const Value t201868[] = {col_85137, Value(((0.16 * num(get(L5_85127, NM(65), SITE(127473)))) * p_85136))}; call(css12_85126, undefined, t201868, uint32_t(2)); }); set(c2_85125, NM(27), t201869, SITE(127474)); t201869; });
(void)({ const Value t201870 = c2_85125; ({ const Value t201871[] = {Value((num(x_85133) - (w_85135 * 1.7))), Value((num(y_85134) - (w_85135 * 1.6))), Value((w_85135 * 3.4)), Value((w_85135 * 2.6))}; invoke(t201870, NM(46), SITE(127475), t201871, uint32_t(4)); }); });
(void)({ const Value t201875 = ({ const Value t201872[] = {({ const Value t201873 = K2_85122; ({ const Value t201874[] = {col_85137, G.WHITE14_3164, Value(0.3)}; invoke(t201873, NM(556), SITE(127476), t201874, uint32_t(3)); }); }), Value(((0.95 * num(get(L5_85127, NM(65), SITE(127477)))) * p_85136))}; call(css12_85126, undefined, t201872, uint32_t(2)); }); set(c2_85125, NM(27), t201875, SITE(127478)); t201875; });
(void)({ const Value t201876 = c2_85125; ({ const Value t201877[] = {Value((num(x_85133) - (w_85135 / 2.0))), Value((num(y_85134) - w_85135)), Value(w_85135), Value(w_85135)}; invoke(t201876, NM(46), SITE(127479), t201877, uint32_t(4)); }); });
(void)({ const Value t201879 = ({ const Value t201878[] = {col_85137, Value((0.3 * num(get(L5_85127, NM(65), SITE(127480)))))}; call(css12_85126, undefined, t201878, uint32_t(2)); }); set(c2_85125, NM(27), t201879, SITE(127481)); t201879; });
(void)({ const Value t201880 = c2_85125; ({ const Value t201881[] = {Value((num(x_85133) - (w_85135 * 0.3))), add(y_85134, Value(0.8)), Value((w_85135 * 0.6)), Value((w_85135 * 2.4))}; invoke(t201880, NM(46), SITE(127482), t201881, uint32_t(4)); }); });
}
} }
(void)({ T6_85124; undefined; });
return undefined;
}
// B4 104984
Value w14186(const Call& c) { (void)c;     Value w_86211 = c[0]; Value d_86212 = c[1]; Value h4_86213 = c[2]; Value m3_86214 = restArgs(c, 3); 
return made(SHAPE(2091), {listed({w_86211, d_86212, h4_86213}), m3_86214});
}
// steamworks 105736
Value w14234(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86490 = c[0]; Value i_86491 = c[1]; Value T6_86492 = c[2]; 
Value P15_86493 = ({ const Value t205653[] = {K2_86490, T6_86492, ({ const Value t205654[] = {T6_86492}; call(G.flip2_3293, undefined, t205654, uint32_t(1)); })}; call(G.P02_3290, undefined, t205653, uint32_t(3)); }); const Value t205655 = K2_86490; needObject(t205655); Value c2_86494 = get(t205655, NM(186), SITE(129769)); Value L5_86495 = get(t205655, NM(207), SITE(129770)); Value time_86496 = get(t205655, NM(502), SITE(129771)); Value tin_86497 = ({ const Value t205656 = T6_86492; ({ const Value t205657[] = {listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t205656, NM(559), SITE(129772), t205657, uint32_t(1)); }); }); Value pipe6_86498 = ({ const Value t205658 = T6_86492; ({ const Value t205659[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t205658, NM(559), SITE(129773), t205659, uint32_t(1)); }); });
(void)({ const Value t205660 = P15_86493; ({ const Value t205661[] = {Value((-24.0)), Value(0.0), Value(26.0), Value(9.0), tin_86497}; invoke(t205660, NM(476), SITE(129774), t205661, uint32_t(5)); }); });
(void)({ const Value t205662 = P15_86493; ({ const Value t205663[] = {Value((-24.0)), Value(8.0), Value(26.0), Value(1.4), ({ const Value t205664 = T6_86492; ({ const Value t205665[] = {listed({Value(74.0), Value(122.0), Value(110.0)})}; invoke(t205664, NM(559), SITE(129775), t205665, uint32_t(1)); }); })}; invoke(t205662, NM(476), SITE(129776), t205663, uint32_t(5)); }); });
{ double e_86499 = 0.0;
for (; (e_86499 < 5.0); (e_86499 = (e_86499 + 1.0))) {
(void)({ const Value t205667 = P15_86493; ({ const Value t205668[] = {Value(((-22.0) + (e_86499 * 5.0))), Value(3.0), Value(3.4), Value(1.6), ({ const Value t205669[] = {K2_86490, Value((0.1 + (e_86499 * 0.17)))}; call(G.pane7_3173, undefined, t205669, uint32_t(2)); })}; invoke(t205667, NM(476), SITE(129777), t205668, uint32_t(5)); }); });
} }
{ double e_86500 = 0.0;
for (; (e_86500 < 5.0); (e_86500 = (e_86500 + 1.0))) {
{
double a2_86501 = (7.0 + (e_86500 * 6.4));
(void)({ const Value t205671 = P15_86493; ({ const Value t205672[] = {listed({listed({Value(a2_86501), Value(0.0)}), listed({Value((a2_86501 + 0.7)), Value(9.0)}), listed({Value((a2_86501 + 5.0)), Value(9.0)}), listed({Value((a2_86501 + 5.7)), Value(0.0)})}), ({ const Value t205673 = T6_86492; ({ const Value t205674[] = {listed({Value(176.0), Value(180.0), Value(176.0)})}; invoke(t205673, NM(559), SITE(129778), t205674, uint32_t(1)); }); })}; invoke(t205671, NM(562), SITE(129779), t205672, uint32_t(2)); }); });
{ double q2_86502 = 0.0;
for (; (q2_86502 < 6.0); (q2_86502 = (q2_86502 + 1.0))) {
{
Value u_86503 = ({ double t205676 = q2_86502; f417(time_86496, 0.1, t205676, Value(6.0), Value((e_86500 * 0.17))); });
(void)({ Value t205686 = ({ const Value t205677 = P15_86493; ({ const Value t205678[] = {Value(((a2_86501 + 2.8) + ((12.0 * num(u_86503)) * num(u_86503))))}; invoke(t205677, NM(477), SITE(129780), t205678, uint32_t(1)); }); }); Value t205687 = ({ const Value t205679 = P15_86493; ({ const Value t205680[] = {Value((9.6 + (18.0 * num(u_86503))))}; invoke(t205679, NM(560), SITE(129781), t205680, uint32_t(1)); }); }); double t205688 = ({ double t205681 = (1.6 + (6.0 * num(u_86503))); (t205681 * num(get(T6_86492, NM(302), SITE(129782)))); }); Value t205689 = ({ const Value t205682 = K2_86490; ({ const Value t205683[] = {get(L5_86495, NM(579), SITE(129783)), G.WHITE16_3285, Value((0.3 + (0.4 * num(get(L5_86495, NM(576), SITE(129784))))))}; invoke(t205682, NM(556), SITE(129785), t205683, uint32_t(3)); }); }); double t205690 = ({ double t205685 = (0.5 * (1.0 - num(u_86503))); (t205685 * num(({ const Value t205684[] = {u_86503, Value(0.0), Value(0.08)}; call(G.ease_267, undefined, t205684, uint32_t(3)); }))); }); f425(c2_86494, t205686, t205687, t205688, t205689, Value(t205690), Value(q2_86502)); });
}
} }
}
} }
(void)({ const Value t205691 = P15_86493; ({ const Value t205692[] = {listed({listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-34.0)), Value(2.0)}), listed({Value((-34.0)), Value(5.0)}), listed({Value((-42.0)), Value(5.0)}), listed({Value((-42.0)), Value(2.0)}), listed({Value((-70.0)), Value(2.0)})}), listed({listed({Value((-24.0)), Value(3.2)}), listed({Value((-33.0)), Value(3.2)}), listed({Value((-33.0)), Value(6.2)}), listed({Value((-43.4)), Value(6.2)}), listed({Value((-43.4)), Value(3.2)}), listed({Value((-70.0)), Value(3.2)})})}), pipe6_86498, Value(Jmax(1.4, (0.8 * num(get(T6_86492, NM(302), SITE(129786))))))}; invoke(t205691, NM(210), SITE(129787), t205692, uint32_t(3)); }); });
(void)({ const Value t205693 = P15_86493; ({ const Value t205694[] = {({ const Value t205695 = global(NM(122), SITE(129788)); ({ const Value t205696[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14235, "", 2, {}, 2))}; invoke(t205695, NM(123), SITE(129789), t205696, uint32_t(2)); }); }), ({ const Value t205697 = T6_86492; ({ const Value t205698[] = {listed({Value(140.0), Value(140.0), Value(136.0)})}; invoke(t205697, NM(559), SITE(129790), t205698, uint32_t(1)); }); }), Value(1.0)}; invoke(t205693, NM(210), SITE(129791), t205694, uint32_t(3)); }); });
if (less(get(L5_86495, NM(65), SITE(129792)), Value(0.01), 1)) {
(void)({ const Value t205699[] = {K2_86490, P15_86493, listed({listed({Value((-22.0)), Value(9.6)}), listed({Value(2.0), Value(9.6)}), listed({Value(38.0), Value(9.4)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_3234, undefined, t205699, uint32_t(6)); });
}
return undefined;
}
// eve 106503
Value w14323(const Call& c) { (void)c;     Value e_87068 = c[0]; 
return Value((less(get(e_87068, NM(65), SITE(130856)), Value(0.35), 1) && less(get(get(e_87068, NM(501), SITE(130857)), NM(489), SITE(130858)), Value(0.2), 0)));
}
// wood2 108309
Value w14462(const Call& c) { Globals& G = *now_; (void)c;     Value X_87506 = c[0]; Value z_87507 = c[1]; Value base11_87508 = c[2]; Value k_87509 = c[3]; Value sd_87510 = c[4]; 
Value n3_87511 = ({ const Value t208356[] = {sd_87510, k_87509, X_87506, Value(((num(z_87507) * 0.42) + 200.0)), Value(((num(z_87507) * 0.15) + 60.0)), Value(((num(z_87507) * 0.05) + 20.0))}; call(G.N32_3389, undefined, t208356, uint32_t(6)); }); double off3_87512 = Jmax(0.0, (num(z_87507) - 40.0)); Value r4_87513 = ({ const Value t208357[] = {sd_87510, add(k_87509, Value(100.0)), X_87506, Value(((num(z_87507) * 0.3) + 260.0))}; call(G.ridge5_3390, undefined, t208357, uint32_t(4)); });
return add(base11_87508, Value((less(z_87507, Value(60.0), 0) ? 0.0 : ({ double t208361 = ((Jmin(off3_87512, 260.0) * 0.05) * (0.4 + (1.4 * num(n3_87511)))); (t208361 + ({ double t208360 = ((Jmin(num(z_87507), 9000.0) * 0.034) * num(({ const Value t208358[] = {z_87507, Value(90.0), Value(900.0)}; call(G.ease_267, undefined, t208358, uint32_t(3)); }))); (t208360 * ({ double t208359 = (0.2 + ((0.9 * num(r4_87513)) * num(r4_87513))); (t208359 + (0.7 * num(n3_87511))); })); })); }))));
}
// cars4 109190
Value w14512(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87623 = c[0]; Value i_87624 = c[1]; Value z_87625 = c[2]; Value l_87626 = c[3]; 
for (Walk t208500(l_87626); t208500.next();) { const Value t208501 = listOf(t208500.now()); Value x_87627 = element(t208501, 0.0); Value k_87628 = element(t208501, 1.0); Value col_87629 = element(t208501, 2.0); Value dir_87630 = element(t208501, 3.0);
(void)({ const Value t208502[] = {K2_87623, made(SHAPE(520), {k_87628, add(get(i_87624, NM(103), SITE(131427)), x_87627), ({ const Value t208503 = dir_87630; truthy(t208503) ? t208503 : Value(1.0); }), Value(0.0), Value(5.0), col_87629, Value(0.0), Value(1.0), Value(true)}), z_87625, Value(function(w14513, "", 1, {z_87625, K2_87623}, 2))}; call(G.park_3425, undefined, t208502, uint32_t(4)); });
}
return undefined;
}
// function 109329
Value w14531(const Call& c) { (void)c;     Value s2_87732 = c[0]; 
return f9(s2_87732, 0.22, 0.018, 3.0, undefined);
}
// q2 109731
Value f14552(Value z_87798, Value x_87799, Value h4_87800, Value K2_87784, Value i_87785) { 
return listed({({ const Value t208884 = K2_87784; ({ const Value t208885[] = {add(get(i_87785, NM(103), SITE(131606)), x_87799), z_87798}; invoke(t208884, NM(592), SITE(131607), t208885, uint32_t(2)); }); }), ({ const Value t208886 = K2_87784; ({ const Value t208887[] = {h4_87800, z_87798}; invoke(t208886, NM(593), SITE(131608), t208887, uint32_t(2)); }); })});
}
// rocket2 109952
Value f14568(double y_87967, Value al_87968, double x_87969, Value c2_87949, Value P15_87955, Value T6_87948) { if (missing(x_87969)) x_87969 = 0.0; 
(void)({ const Value t209328 = c2_87949; invoke(t209328, NM(35), SITE(131888), nullptr, uint32_t(0)); });
(void)({ const Value t209329 = al_87968; set(c2_87949, NM(30), t209329, SITE(131889)); t209329; });
(void)({ const Value t209330 = P15_87955; ({ const Value t209331[] = {listed({listed({Value((x_87969 - 2.2)), Value(y_87967)}), listed({Value((x_87969 - 2.2)), Value((y_87967 + 26.0))}), listed({Value(x_87969), Value((y_87967 + 32.0))}), listed({Value((x_87969 + 2.2)), Value((y_87967 + 26.0))}), listed({Value((x_87969 + 2.2)), Value(y_87967)})}), ({ const Value t209332 = T6_87948; ({ const Value t209333[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; invoke(t209332, NM(559), SITE(131890), t209333, uint32_t(1)); }); })}; invoke(t209330, NM(562), SITE(131891), t209331, uint32_t(2)); }); });
(void)({ const Value t209334 = P15_87955; ({ const Value t209335[] = {listed({listed({Value((x_87969 - 4.0)), Value(y_87967)}), listed({Value((x_87969 - 4.0)), Value((y_87967 + 15.0))}), listed({Value((x_87969 - 3.1)), Value((y_87967 + 17.0))}), listed({Value((x_87969 - 2.2)), Value((y_87967 + 15.0))}), listed({Value((x_87969 - 2.2)), Value(y_87967)})}), ({ const Value t209336 = T6_87948; ({ const Value t209337[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t209336, NM(559), SITE(131892), t209337, uint32_t(1)); }); })}; invoke(t209334, NM(562), SITE(131893), t209335, uint32_t(2)); }); });
(void)({ const Value t209338 = P15_87955; ({ const Value t209339[] = {listed({listed({Value((x_87969 + 4.0)), Value(y_87967)}), listed({Value((x_87969 + 4.0)), Value((y_87967 + 15.0))}), listed({Value((x_87969 + 3.1)), Value((y_87967 + 17.0))}), listed({Value((x_87969 + 2.2)), Value((y_87967 + 15.0))}), listed({Value((x_87969 + 2.2)), Value(y_87967)})}), ({ const Value t209340 = T6_87948; ({ const Value t209341[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t209340, NM(559), SITE(131894), t209341, uint32_t(1)); }); })}; invoke(t209338, NM(562), SITE(131895), t209339, uint32_t(2)); }); });
(void)({ const Value t209342 = c2_87949; invoke(t209342, NM(40), SITE(131896), nullptr, uint32_t(0)); });
return undefined;
}
// condos 109989
Value w14569(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87981 = c[0]; Value i_87982 = c[1]; Value T6_87983 = c[2]; 
const Value t209343 = T6_87983; needObject(t209343); Value r4_87984 = get(t209343, NM(61), SITE(131897)); const Value t209344 = K2_87981; needObject(t209344); Value c2_87985 = get(t209344, NM(186), SITE(131898)); Value css12_87986 = get(t209344, NM(555), SITE(131899)); Value L5_87987 = get(t209344, NM(207), SITE(131900)); Value m3_87988 = get(T6_87983, NM(302), SITE(131901)); Value P15_87989 = ({ const Value t209345[] = {K2_87981, i_87982, T6_87983}; call(G.begin_3421, undefined, t209345, uint32_t(3)); }); Value l_87990 = Value(array());
{ double e_87991 = 0.0;
for (; (e_87991 < 11.0); (e_87991 = (e_87991 + 1.0))) {
{
double h4_87992 = ({ double t209348 = (26.0 + (92.0 * Jpow(num(({ const Value t209347[] = {get(i_87982, NM(492), SITE(131902)), Value(e_87991), Value(1.0)}; call(G.hash_268, undefined, t209347, uint32_t(3)); })), 1.4))); (t209348 * (1.0 - (0.05 * std::fabs((e_87991 - 5.0))))); }); double w_87993 = (14.0 + (12.0 * num(({ const Value t209349[] = {get(i_87982, NM(492), SITE(131903)), Value(e_87991), Value(2.0)}; call(G.hash_268, undefined, t209349, uint32_t(3)); })))); double x_87994 = ({ double t209351 = ((e_87991 - 5.5) * 21.0); (t209351 + (9.0 * num(({ const Value t209350[] = {get(i_87982, NM(492), SITE(131904)), Value(e_87991), Value(3.0)}; call(G.hash_268, undefined, t209350, uint32_t(3)); })))); });
(void)({ const Value t209352 = l_87990; ({ const Value t209353[] = {listed({({ const Value t209354[] = {get(i_87982, NM(492), SITE(131905)), Value(e_87991), Value(4.0)}; call(G.hash_268, undefined, t209354, uint32_t(3)); }), Value(x_87994), Value(w_87993), Value(h4_87992), Value(e_87991)})}; invoke(t209352, NM(2), SITE(131906), t209353, uint32_t(1)); }); });
}
} }
(void)({ const Value t209355 = l_87990; ({ const Value t209356[] = {Value(function(w14570, "", 2, {}, 2))}; invoke(t209355, NM(78), SITE(131907), t209356, uint32_t(1)); }); });
for (Walk t209357(l_87990); t209357.next();) { const Value t209358 = listOf(t209357.now()); Value k_87997 = element(t209358, 0.0); Value x_87998 = element(t209358, 1.0); Value w_87999 = element(t209358, 2.0); Value h4_88000 = element(t209358, 3.0); Value e_88001 = element(t209358, 4.0);
{
bool glass3_88002 = less(k_87997, Value(0.4), 0); Value q2_88003 = ({ const Value t209359 = T6_87983; ({ const Value t209360[] = {(glass3_88002 ? listed({Value(132.0), Value(166.0), Value(178.0)}) : ({ Value t209361 = G.PASTEL_3414; element(t209361, Jmod(num(e_88001), 8.0)); }))}; invoke(t209359, NM(559), SITE(131908), t209360, uint32_t(1)); }); });
(void)({ const Value t209362 = P15_87989; ({ const Value t209363[] = {x_87998, Value((-2.0)), w_87999, add(h4_88000, Value(2.0)), q2_88003}; invoke(t209362, NM(476), SITE(131909), t209363, uint32_t(5)); }); });
if (less(k_87997, Value(0.7), 1)) {
(void)({ const Value t209364 = P15_87989; ({ const Value t209365[] = {add(x_87998, Value((num(w_87999) * 0.25))), h4_88000, Value((num(w_87999) * 0.5)), Value(5.0), q2_88003}; invoke(t209364, NM(476), SITE(131910), t209365, uint32_t(5)); }); });
} else {
if (less(k_87997, Value(0.5), 1)) {
(void)({ const Value t209366 = P15_87989; ({ const Value t209367[] = {listed({listed({x_87998, h4_88000}), listed({add(x_87998, Value((num(w_87999) * 0.5))), add(h4_88000, Value(9.0))}), listed({add(x_87998, w_87999), h4_88000})}), q2_88003}; invoke(t209366, NM(562), SITE(131911), t209367, uint32_t(2)); }); });
}
}
if (less(m3_87988, Value(0.5), 1)) {
(void)({ const Value t209368 = P15_87989; ({ const Value t209369[] = {({ const Value t209370 = global(NM(122), SITE(131912)); ({ const Value t209371[] = {made(SHAPE(6), {Value(Jmin(12.0, double(i32((num(h4_88000) / 6.0)) | i32(0.0))))}), Value(function(w14571, "", 2, {x_87998, w_87999}, 2))}; invoke(t209370, NM(123), SITE(131913), t209371, uint32_t(2)); }); }), ({ const Value t209372[] = {get(K2_87981, NM(49), SITE(131914)), Value(0.28)}; call(css12_87986, undefined, t209372, uint32_t(2)); }), Value(0.7)}; invoke(t209368, NM(210), SITE(131915), t209369, uint32_t(3)); }); });
}
if (less(get(L5_87987, NM(65), SITE(131916)), Value(0.01), 1)) {
{
double n3_88006 = Jmin(46.0, double(i32(((num(h4_88000) * num(w_87999)) / 26.0)) | i32(0.0)));
{ double v_88007 = 0.0;
for (; (v_88007 < n3_88006); (v_88007 = (v_88007 + 1.0))) {
{
Value on14_88008 = ({ const Value t209374 = L5_87987; ({ const Value t209375[] = {({ const Value t209376[] = {e_88001, Value(v_88007), Value(1.0)}; call(G.hash_268, undefined, t209376, uint32_t(3)); }), ({ const Value t209377[] = {e_88001, Value(v_88007), Value(2.0)}; call(G.hash_268, undefined, t209377, uint32_t(3)); })}; invoke(t209374, NM(154), SITE(131917), t209375, uint32_t(2)); }); });
if (less(on14_88008, Value(0.03), 0)) {
continue;
}
(void)({ const Value t209380 = ({ const Value t209378[] = {(less(({ const Value t209379[] = {e_88001, Value(v_88007), Value(5.0)}; call(G.hash_268, undefined, t209379, uint32_t(3)); }), Value(0.2), 0) ? listed({Value(170.0), Value(214.0), Value(255.0)}) : G.WARM18_3411), Value((0.85 * num(on14_88008)))}; call(css12_87986, undefined, t209378, uint32_t(2)); }); set(c2_87985, NM(27), t209380, SITE(131918)); t209380; });
(void)({ const Value t209381 = c2_87985; ({ const Value t209382[] = {({ const Value t209383 = P15_87989; ({ const Value t209384[] = {({ Value t209387 = add(x_87998, Value(1.5)); add(t209387, Value(({ double t209386 = (num(w_87999) - 3.0); (t209386 * num(({ const Value t209385[] = {e_88001, Value(v_88007), Value(3.0)}; call(G.hash_268, undefined, t209385, uint32_t(3)); }))); }))); })}; invoke(t209383, NM(477), SITE(131919), t209384, uint32_t(1)); }); }), ({ const Value t209388 = P15_87989; ({ const Value t209389[] = {Value((4.0 + ({ double t209391 = (num(h4_88000) - 6.0); (t209391 * num(({ const Value t209390[] = {e_88001, Value(v_88007), Value(4.0)}; call(G.hash_268, undefined, t209390, uint32_t(3)); }))); })))}; invoke(t209388, NM(560), SITE(131920), t209389, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t209381, NM(46), SITE(131921), t209382, uint32_t(4)); }); });
}
} }
if (less(k_87997, Value(0.5), 1)) {
(void)({ const Value t209392[] = {K2_87981, P15_87989, listed({listed({listed({x_87998, h4_88000}), listed({add(x_87998, w_87999), h4_88000})})}), ({ Value t209394 = G.NEON3_3169; element(t209394, ({ Value t209393 = G.TUBES_3416; element(t209393, Jmod(num(e_88001), 7.0)); })); }), Value(1.2)}; call(G.tube6_3176, undefined, t209392, uint32_t(5)); });
}
}
}
}
}
(void)({ r4_87984; undefined; });
return undefined;
}
// whitechapel 110303
Value w14597(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88187 = c[0]; Value i_88188 = c[1]; Value T6_88189 = c[2]; 
const Value t210206 = T6_88189; needObject(t210206); Value r4_88190 = get(t210206, NM(61), SITE(132392)); Value P15_88191 = ({ const Value t210207[] = {K2_88187, i_88188, T6_88189}; call(G.begin_3421, undefined, t210207, uint32_t(3)); }); Value q2_88192 = ({ const Value t210208 = T6_88189; ({ const Value t210209[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t210208, NM(559), SITE(132393), t210209, uint32_t(1)); }); }); Value roof6_88193 = ({ const Value t210210 = T6_88189; ({ const Value t210211[] = {listed({Value(112.0), Value(116.0), Value(120.0)})}; invoke(t210210, NM(559), SITE(132394), t210211, uint32_t(1)); }); });
(void)({ const Value t210212 = P15_88191; ({ const Value t210213[] = {Value((-4.0)), Value(0.0), Value(15.0), Value(4.4), q2_88192}; invoke(t210212, NM(476), SITE(132395), t210213, uint32_t(5)); }); });
(void)({ const Value t210214 = P15_88191; ({ const Value t210215[] = {listed({listed({Value((-5.0)), Value(4.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value(8.6), Value(8.0)}), listed({Value(12.0), Value(4.2)})}), roof6_88193}; invoke(t210214, NM(562), SITE(132396), t210215, uint32_t(2)); }); });
(void)({ const Value t210216 = P15_88191; ({ const Value t210217[] = {Value((-7.6)), Value(0.0), Value(4.4), Value(7.2), q2_88192}; invoke(t210216, NM(476), SITE(132397), t210217, uint32_t(5)); }); });
(void)({ const Value t210218 = P15_88191; ({ const Value t210219[] = {listed({listed({Value((-8.0)), Value(7.0)}), listed({Value((-5.4)), Value(9.0)}), listed({Value((-2.8)), Value(7.0)})}), roof6_88193}; invoke(t210218, NM(562), SITE(132398), t210219, uint32_t(2)); }); });
(void)({ const Value t210220 = P15_88191; ({ const Value t210221[] = {Value((-6.6)), Value(8.0), Value(2.4), Value(2.6), q2_88192}; invoke(t210220, NM(476), SITE(132399), t210221, uint32_t(5)); }); });
(void)({ const Value t210222 = P15_88191; ({ const Value t210223[] = {listed({listed({Value((-6.9)), Value(10.5)}), listed({Value((-5.4)), Value(16.0)}), listed({Value((-3.9)), Value(10.5)})}), roof6_88193}; invoke(t210222, NM(562), SITE(132400), t210223, uint32_t(2)); }); });
(void)({ const Value t210224 = P15_88191; ({ const Value t210225[] = {listed({listed({listed({Value((-5.4)), Value(16.0)}), listed({Value((-5.4)), Value(17.6)})}), listed({listed({Value((-5.9)), Value(17.0)}), listed({Value((-4.9)), Value(17.0)})})})}; invoke(t210224, NM(210), SITE(132401), t210225, uint32_t(1)); }); });
{ double e_88194 = 0.0;
for (; (e_88194 < 4.0); (e_88194 = (e_88194 + 1.0))) {
(void)({ const Value t210227 = P15_88191; ({ const Value t210228[] = {listed({listed({Value(((-1.6) + (e_88194 * 3.2))), Value(1.2)}), listed({Value(((-1.6) + (e_88194 * 3.2))), Value(2.8)}), listed({Value(((-1.0) + (e_88194 * 3.2))), Value(3.5), Value(((-0.4) + (e_88194 * 3.2))), Value(2.8)}), listed({Value(((-0.4) + (e_88194 * 3.2))), Value(1.2)})}), ({ const Value t210229[] = {K2_88187, ({ const Value t210230[] = {Value(e_88194)}; call(r4_88190, undefined, t210230, uint32_t(1)); }), listed({Value(255.0), Value(206.0), Value(140.0)})}; call(G.pane7_3173, undefined, t210229, uint32_t(3)); })}; invoke(t210227, NM(747), SITE(132402), t210228, uint32_t(2)); }); });
} }
(void)({ const Value t210231 = P15_88191; ({ const Value t210232[] = {Value((-6.2)), Value(0.0), Value(1.6), Value(2.6), ({ const Value t210233 = T6_88189; ({ const Value t210234[] = {listed({Value(150.0), Value(62.0), Value(56.0)})}; invoke(t210233, NM(559), SITE(132403), t210234, uint32_t(1)); }); })}; invoke(t210231, NM(476), SITE(132404), t210232, uint32_t(5)); }); });
(void)({ Value t210237 = get(i_88188, NM(492), SITE(132405)); f3284(K2_88187, P15_88191, Value(17.0), Value(11.0), t210237, ({ const Value t210235 = T6_88189; ({ const Value t210236[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t210235, NM(559), SITE(132406), t210236, uint32_t(1)); }); }), TX(2241)); });
return undefined;
}
// icecream 110762
Value w14633(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88517 = c[0]; Value q2_88518 = c[1]; Value T6_88519 = c[2]; 
(void)({ const Value t211178[] = {K2_88517, made(SHAPE(1553), {TX(1162), get(q2_88518, NM(103), SITE(132969)), Value(1.0), Value(0.0), Value(5.4), TX(13407), Value(0.0), Value(1.0)}), Value((num(get(q2_88518, NM(493), SITE(132970))) - 1.2)), (less(get(q2_88518, NM(493), SITE(132973)), Value(52.0), 0) ? get(get(K2_88517, NM(500), SITE(132971)), NM(42), SITE(132972)) : Value(function(w14634, "", 1, {K2_88517, q2_88518}, 2)))}; call(G.park_3425, undefined, t211178, uint32_t(4)); });
double n3_88520 = (2.0 + double(i32((num(({ const Value t211179 = T6_88519; ({ const Value t211180[] = {Value(1.0)}; invoke(t211179, NM(61), SITE(132974), t211180, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_88522 = 0.0;
for (; (j_88522 < n3_88520); (j_88522 = (j_88522 + 1.0))) {
(void)({ const Value t211182 = K2_88517; ({ const Value t211183[] = {Value(({ double t211184 = (num(get(q2_88518, NM(103), SITE(132975))) - 1.6); (t211184 - (j_88522 * 0.9)); })), add(get(q2_88518, NM(493), SITE(132976)), Value(0.8)), ({ Obj* t211185 = object(3); copyInto(t211185, ({ const Value t211186 = K2_88517; ({ const Value t211187[] = {({ Value t211188 = get(q2_88518, NM(495), SITE(132977)); add(t211188, Value((j_88522 * 3.0))); })}; invoke(t211186, NM(631), SITE(132978), t211187, uint32_t(1)); }); })); t211185->put(NM(152), Value((truthy(double(i32(j_88522) & i32(1.0))) ? 0.68 : 1.0))); t211185->put(NM(370), Value(1.0)); Value{t211185}; })}; invoke(t211182, NM(505), SITE(132979), t211183, uint32_t(3)); }); });
} }
if (less(get(get(K2_88517, NM(207), SITE(132980)), NM(65), SITE(132981)), Value(0.02), 1)) {
{
Value P15_88523 = ({ const Value t211189[] = {K2_88517, T6_88519}; call(G.small6_3422, undefined, t211189, uint32_t(2)); });
(void)({ const Value t211190[] = {K2_88517, P15_88523, listed({listed({listed({Value((-2.6)), Value(2.7)}), listed({Value(1.2), Value(2.7)})})}), get(G.NEON3_3169, NM(1027), SITE(132982)), Value(1.2)}; call(G.tube6_3176, undefined, t211190, uint32_t(5)); });
}
}
return undefined;
}
// function 110777
Value w14636(const Call& c) { (void)c;   const Value K2_88524 = c.fn->held_()[0]; const Value q2_88525 = c.fn->held_()[1];  Value __88528 = c[0]; Value e_88529 = c[1]; 
const Value t211210 = listOf(({ Value t211209 = get(K2_88524, NM(502), SITE(133002)); f418(t211209, Value(2.0), e_88529, get(q2_88525, NM(495), SITE(133003))); })); Value u_88530 = element(t211210, 0.0); Value r4_88531 = element(t211210, 1.0); Value a2_88532 = ({ const Value t211211[] = {Value(1.0)}; call(r4_88531, undefined, t211211, uint32_t(1)); });
return listed({listed({Value((0.3 + (num(a2_88532) * 0.24))), Value((2.2 - (0.5 * num(u_88530))))}), listed({Value((0.24 + (num(a2_88532) * 0.4))), Value((1.8 - (0.9 * num(u_88530))))})});
}
// roosters 111136
Value w14681(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88825 = c[0]; Value q2_88826 = c[1]; Value T6_88827 = c[2]; 
Value f3_88828 = get(T6_88827, NM(204), SITE(133621));
{ double j_88829 = 0.0;
for (; (j_88829 < 5.0); (j_88829 = (j_88829 + 1.0))) {
{
Value X_88830 = ({ Value t212099 = ({ Value t212097 = get(q2_88826, NM(103), SITE(133622)); add(t212097, Value(((num(({ const Value t212095 = T6_88827; ({ const Value t212096[] = {Value(j_88829)}; invoke(t212095, NM(61), SITE(133623), t212096, uint32_t(1)); }); })) - 0.5) * 7.0))); }); add(t212099, Value((0.4 * std::sin(({ double t212098 = (num(get(K2_88825, NM(502), SITE(133624))) * 0.7); (t212098 + (j_88829 * 2.0)); }))))); }); const Value t212101 = listOf(({ const Value t212100[] = {K2_88825, X_88830, get(q2_88826, NM(493), SITE(133625))}; call(G.foot4_3225, undefined, t212100, uint32_t(3)); })); Value x_88831 = element(t212101, 0.0); Value y_88832 = element(t212101, 1.0); Value m3_88833 = element(t212101, 2.0); Value P15_88834 = ({ const Value t212102[] = {K2_88825, x_88831, y_88832, m3_88833, get(T6_88827, NM(190), SITE(133626)), Value((less(({ const Value t212103 = T6_88827; ({ const Value t212104[] = {Value((10.0 + j_88829))}; invoke(t212103, NM(61), SITE(133627), t212104, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t212102, uint32_t(6)); }); double k_88835 = (truthy(j_88829) ? 0.8 : 1.15); double peck_88836 = (truthy(({ const double t212106 = j_88829; !truthy(t212106) ? Value(t212106) : Value((std::sin(({ double t212105 = (num(get(K2_88825, NM(502), SITE(133628))) * 2.2); (t212105 + j_88829); })) > 0.4)); })) ? 0.16 : 0.0);

(void)({ const Value t212107 = P15_88834; ({ const Value t212108[] = {listed({f14682(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.18)})}), k_88835), f14682(listed({listed({Value(0.07), Value(0.0)}), listed({Value(0.07), Value(0.18)})}), k_88835)}), ({ const Value t212109[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; call(f3_88828, undefined, t212109, uint32_t(1)); }), Value(1.0)}; invoke(t212107, NM(210), SITE(133629), t212108, uint32_t(3)); }); });
(void)({ const Value t212110 = P15_88834; ({ const Value t212111[] = {f14682(listed({listed({Value((-0.26)), Value(0.3)}), listed({Value((-0.1)), Value(0.1), Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.26), Value(0.2), Value((0.42 - peck_88836))}), listed({Value(0.26), Value((0.54 - peck_88836))}), listed({Value(0.36), Value((0.48 - peck_88836))}), listed({Value(0.28), Value((0.6 - peck_88836))}), listed({Value(0.14), Value((0.62 - peck_88836)), Value(0.1), Value(0.42)}), listed({Value(0.0), Value(0.34), Value((-0.26)), Value(0.3)})}), k_88835), ({ const Value t212112[] = {(truthy(j_88829) ? listed({Value(176.0), Value(128.0), Value(82.0)}) : listed({Value(168.0), Value(78.0), Value(44.0)}))}; call(f3_88828, undefined, t212112, uint32_t(1)); }), Value(less(m3_88833, Value(5.0), 1))}; invoke(t212110, NM(747), SITE(133630), t212111, uint32_t(3)); }); });
if (!truthy(j_88829)) {
(void)({ const Value t212113 = P15_88834; ({ const Value t212114[] = {f14682(listed({listed({Value((-0.2)), Value(0.3)}), listed({Value((-0.5)), Value(0.4), Value((-0.44)), Value(0.7)}), listed({Value((-0.3)), Value(0.72), Value((-0.12)), Value(0.4)})}), k_88835), ({ const Value t212115[] = {listed({Value(44.0), Value(78.0), Value(74.0)})}; call(f3_88828, undefined, t212115, uint32_t(1)); })}; invoke(t212113, NM(747), SITE(133631), t212114, uint32_t(2)); }); });
}
(void)({ const Value t212116 = P15_88834; ({ const Value t212117[] = {listed({f14682(listed({listed({Value(0.2), Value((0.62 - peck_88836))}), listed({Value(0.28), Value((0.66 - peck_88836))})}), k_88835)}), ({ const Value t212118[] = {listed({Value(204.0), Value(52.0), Value(46.0)})}; call(f3_88828, undefined, t212118, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_88833))))}; invoke(t212116, NM(210), SITE(133632), t212117, uint32_t(3)); }); });
}
} }
return undefined;
}
// airNow 115343
Value w15016(const Call& c) { Globals& G = *now_; (void)c;     Value w_90491 = c[0]; Value s2_90492 = c[1]; 
return f3371(w_90491, s2_90492, G.airAt_3610);
}
// css3 115394
Value w15024(const Call& c) { (void)c;     Value q2_90532 = c[0]; Value t216717 = c[1]; if (t216717.undef()) t216717 = Value(1.0); Value a2_90533 = t216717; 
return glue({TX(218), Value(double(i32(num(element(q2_90532, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_90532, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_90532, 2.0))) | i32(0.0))), TX(1), (less(a2_90533, Value(0.004), 0) ? Value(0.0) : ({ const Value t216718 = Value(num(a2_90533)); ({ const Value t216719[] = {Value(3.0)}; invoke(t216718, NM(437), SITE(136254), t216719, uint32_t(1)); }); })), TX(22)});
}
// door2 115900
Value w15084(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90871 = c[0]; Value x_90872 = c[1]; Value w_90873 = c[2]; Value h4_90874 = c[3]; Value q2_90875 = c[4]; 
(void)({ const Value t217337 = B14_90871; ({ const Value t217338[] = {Value((num(x_90872) - 0.1)), Value(0.0), add(w_90873, Value(0.2)), add(h4_90874, Value(0.1)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t217337, NM(476), SITE(136539), t217338, uint32_t(6)); }); });
(void)({ const Value t217339 = B14_90871; ({ const Value t217340[] = {x_90872, Value(0.0), w_90873, h4_90874, q2_90875, Value(0.5)}; invoke(t217339, NM(476), SITE(136540), t217340, uint32_t(6)); }); });
(void)({ const Value t217341 = B14_90871; ({ const Value t217342[] = {add(x_90872, Value((num(w_90873) * 0.2))), Value((num(h4_90874) * 0.55)), Value((num(w_90873) * 0.6)), Value((num(h4_90874) * 0.32)), ({ const Value t217343 = B14_90871; ({ const Value t217344[] = {G.WARM21_3624, Value(0.9), Value(0.4)}; invoke(t217343, NM(220), SITE(136541), t217344, uint32_t(3)); }); }), Value(0.4)}; invoke(t217341, NM(476), SITE(136542), t217342, uint32_t(6)); }); });
(void)({ const Value t217345 = B14_90871; ({ const Value t217346[] = {add(x_90872, Value((num(w_90873) * 0.85))), Value((num(h4_90874) * 0.45)), Value(0.05), listed({Value(230.0), Value(200.0), Value(120.0)})}; invoke(t217345, NM(349), SITE(136543), t217346, uint32_t(4)); }); });
return undefined;
}
// FOUNTAIN 117174
Value w15207(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91368 = c[0]; Value w_91369 = c[1]; 
(void)({ const Value t218486 = B14_91368; ({ const Value t218487[] = {listed({listed({Value(((-num(w_91369)) / 2.0)), Value(0.0)}), listed({Value((((-num(w_91369)) / 2.0) - 0.2)), Value(0.6)}), listed({Value(((num(w_91369) / 2.0) + 0.2)), Value(0.6)}), listed({Value((num(w_91369) / 2.0)), Value(0.0)})}), element(G.STONE3_3631, 2.0)}; invoke(t218486, NM(562), SITE(137197), t218487, uint32_t(2)); }); });
(void)({ const Value t218488 = B14_91368; ({ const Value t218489[] = {Value(((-num(w_91369)) / 2.0)), Value(0.5), w_91369, Value(0.16), ({ const Value t218490 = B14_91368; ({ const Value t218491[] = {listed({Value(140.0), Value(206.0), Value(226.0)}), Value(0.9), Value(0.7)}; invoke(t218490, NM(220), SITE(137198), t218491, uint32_t(3)); }); }), Value(0.0)}; invoke(t218488, NM(476), SITE(137199), t218489, uint32_t(6)); }); });
(void)({ const Value t218492 = B14_91368; ({ const Value t218493[] = {listed({listed({Value((-0.3)), Value(0.6)}), listed({Value((-0.16)), Value(2.0)}), listed({Value(0.16), Value(2.0)}), listed({Value(0.3), Value(0.6)})}), element(G.STONE3_3631, 1.0)}; invoke(t218492, NM(562), SITE(137200), t218493, uint32_t(2)); }); });
(void)({ const Value t218494 = B14_91368; ({ const Value t218495[] = {Value((-1.1)), Value(1.9), Value(2.2), Value(0.18), element(G.STONE3_3631, 1.0)}; invoke(t218494, NM(476), SITE(137201), t218495, uint32_t(5)); }); });
return undefined;
}
// ROOF2 119205
Value w15284(const Call& c) { (void)c;     Value B14_91616 = c[0]; Value w_91617 = c[1]; Value h4_91618 = c[2]; Value sd_91619 = c[3]; 
(void)({ const Value t219030 = B14_91616; ({ const Value t219031[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(1.5), listed({Value(206.0), Value(208.0), Value(204.0)}), Value(0.0)}; invoke(t219030, NM(476), SITE(137508), t219031, uint32_t(6)); }); });
(void)({ const Value t219032 = B14_91616; ({ const Value t219033[] = {Value((-6.02)), Value(1.2), Value(12.04), Value(0.3), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(0.0)}; invoke(t219032, NM(476), SITE(137509), t219033, uint32_t(6)); }); });
{ double x_91621 = (-6.0);
for (; (x_91621 < 6.0); (void)(x_91621 = (x_91621 + 3.0))) {
(void)({ const Value t219035 = B14_91616; ({ const Value t219036[] = {listed({listed({Value(x_91621), Value(0.0)}), listed({Value(x_91621), Value(1.5)})}), null, Value(0.0), Value(0.4)}; invoke(t219035, NM(49), SITE(137510), t219036, uint32_t(4)); }); });
} }
(void)({ const Value t219037 = B14_91616; ({ const Value t219038[] = {listed({listed({Value((-6.0)), Value(0.84)}), listed({Value(6.0), Value(0.84)})}), null, Value(0.0), Value(0.3)}; invoke(t219037, NM(49), SITE(137511), t219038, uint32_t(4)); }); });
(void)({ const Value t219039 = B14_91616; ({ const Value t219040[] = {Value((-6.02)), Value(0.16), Value(12.04), Value(0.2), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(0.0)}; invoke(t219039, NM(476), SITE(137512), t219040, uint32_t(6)); }); });
(void)({ const Value t219041 = B14_91616; ({ const Value t219042[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(0.1), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t219041, NM(476), SITE(137513), t219042, uint32_t(6)); }); });
double y_91620 = 1.5;
if ((Jmod(num(sd_91619), 3.0) == 0.0)) {
{
{ double x_91622 = (-4.6);
for (; (x_91622 < 4.6); (void)(x_91622 = (x_91622 + 0.5))) {
(void)({ const Value t219044 = B14_91616; ({ const Value t219045[] = {Value(x_91622), Value(y_91620), Value(0.12), Value(1.1), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.3)}; invoke(t219044, NM(476), SITE(137514), t219045, uint32_t(6)); }); });
} }
(void)({ const Value t219046 = B14_91616; ({ const Value t219047[] = {Value((-4.7)), Value((y_91620 + 0.1)), Value(9.3), Value(0.1), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.0)}; invoke(t219046, NM(476), SITE(137515), t219047, uint32_t(6)); }); });
}
} else {
if ((Jmod(num(sd_91619), 3.0) == 1.0)) {
{
(void)({ const Value t219048 = B14_91616; ({ const Value t219049[] = {listed({listed({Value((-6.0)), Value((y_91620 + 0.32))}), listed({Value(6.0), Value((y_91620 + 0.32))})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; invoke(t219048, NM(49), SITE(137516), t219049, uint32_t(3)); }); });
(void)({ const Value t219050 = B14_91616; ({ const Value t219051[] = {listed({listed({Value((-6.0)), Value((y_91620 + 0.7))}), listed({Value(6.0), Value((y_91620 + 0.7))})}), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; invoke(t219050, NM(49), SITE(137517), t219051, uint32_t(3)); }); });
for (Walk t219052(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t219052.next();) { Value x_91623 = t219052.now();
(void)({ const Value t219053 = B14_91616; ({ const Value t219054[] = {x_91623, Value(y_91620), Value(0.16), Value(0.9), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t219053, NM(476), SITE(137518), t219054, uint32_t(5)); }); });
}
}
} else {
{ double j_91624 = 0.0;
for (; (j_91624 < 2.0); (j_91624 = (j_91624 + 1.0))) {
{ double i_91625 = 0.0;
for (; ({ double t219057 = i_91625; (t219057 < (9.0 - j_91624)); }); (i_91625 = (i_91625 + 1.0))) {
{
double x_91626 = ({ double t219058 = ((-5.0) + (i_91625 * 1.1)); (t219058 + (j_91624 * 0.55)); }); double Y_91627 = (y_91620 + (j_91624 * 0.36));
(void)({ const Value t219059 = B14_91616; ({ const Value t219060[] = {listed({listed({Value(x_91626), Value(Y_91627)}), listed({Value((x_91626 - 0.1)), Value((Y_91627 + 0.2))}), listed({Value((x_91626 + 0.1)), Value((Y_91627 + 0.38))}), listed({Value((x_91626 + 0.9)), Value((Y_91627 + 0.38))}), listed({Value((x_91626 + 1.06)), Value((Y_91627 + 0.18))}), listed({Value((x_91626 + 0.94)), Value(Y_91627)})}), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.3)}; invoke(t219059, NM(562), SITE(137519), t219060, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ w_91617; undefined; });
(void)({ h4_91618; undefined; });
return undefined;
}
// r4 119577
Value f15308(double n4_91701, Value i_91689) { Globals& G = *now_; 
return ({ const Value t219209[] = {get(i_91689, NM(492), SITE(137610)), Value(n4_91701)}; call(G.hash_268, undefined, t219209, uint32_t(2)); });
}
// leap2 120528
Value w15380(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92162 = c[0]; Value X_92163 = c[1]; Value seed2_92164 = c[2]; 
double g_92165 = 1.62; double T6_92166 = 1.5; double q2_92167 = ({ double t220576 = (num(get(K2_92162, NM(502), SITE(138426))) / T6_92166); (t220576 + (num(seed2_92164) * 7.1)); }); double u_92168 = Jmod(q2_92167, 1.0); Value air_92169 = ({ const Value t220577[] = {Value((u_92168 / 0.82))}; call(G.clamp4_264, undefined, t220577, uint32_t(1)); });
return made(SHAPE(2191), {Value(({ double t220578 = (((g_92165 / 2.0) * Jpow((T6_92166 * 0.82), 2.0)) * num(air_92169)); (t220578 * (1.0 - num(air_92169))); })), Value(((((truthy(double(i32(std::floor(q2_92167)) & i32(1.0))) ? 1.0 : (-1.0)) * 1.1) * std::cos((u_92168 * M_PI))) + (truthy(double(i32(std::floor(q2_92167)) & i32(1.0))) ? M_PI : 0.0)))});
}
// c4 120835
Value w15389(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92190 = c[0]; Value P15_92191 = c[1]; Value x_92192 = c[2]; Value y_92193 = c[3]; Value col_92194 = c[4]; Value a2_92195 = c[5]; 
(void)({ Value t220603 = get(K2_92190, NM(186), SITE(138440)); ({ const Value t220602 = ({ const Value t220600 = K2_92190; ({ const Value t220601[] = {col_92194, Value((num(a2_92195) * (0.4 + (0.6 * num(get(get(K2_92190, NM(207), SITE(138437)), NM(65), SITE(138438)))))))}; invoke(t220600, NM(555), SITE(138439), t220601, uint32_t(2)); }); }); set(t220603, NM(27), t220602, SITE(138441)); t220602; }); });
(void)({ const Value t220604 = get(K2_92190, NM(186), SITE(138442)); ({ const Value t220605[] = {Value((num(({ const Value t220606 = P15_92191; ({ const Value t220607[] = {x_92192}; invoke(t220606, NM(477), SITE(138443), t220607, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t220608 = P15_92191; ({ const Value t220609[] = {y_92193}; invoke(t220608, NM(560), SITE(138444), t220609, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t220604, NM(46), SITE(138445), t220605, uint32_t(4)); }); });
if ((less(a2_92195, Value(0.5), 1) && less(get(get(K2_92190, NM(207), SITE(138446)), NM(65), SITE(138447)), Value(0.05), 1))) {
(void)({ const Value t220610[] = {K2_92190, ({ const Value t220611 = P15_92191; ({ const Value t220612[] = {x_92192}; invoke(t220611, NM(477), SITE(138448), t220612, uint32_t(1)); }); }), ({ const Value t220613 = P15_92191; ({ const Value t220614[] = {y_92193}; invoke(t220613, NM(560), SITE(138449), t220614, uint32_t(1)); }); }), Value(9.0), col_92194, Value((0.5 * num(get(get(K2_92190, NM(207), SITE(138450)), NM(65), SITE(138451)))))}; call(G.glow3_3175, undefined, t220610, uint32_t(6)); });
}
return undefined;
}
// oldrover 121214
Value w15423(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92453 = c[0]; Value q2_92454 = c[1]; 
(void)({ const Value t221337 = K2_92453; ({ const Value t221338[] = {made(SHAPE(562), {TX(2384), get(q2_92454, NM(495), SITE(138866)), get(q2_92454, NM(103), SITE(138867)), Value((less(({ const Value t221339 = q2_92454; ({ const Value t221340[] = {Value(1.0)}; invoke(t221339, NM(61), SITE(138868), t221340, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.1), TX(13645), Value(0.0), Value(1.0), Value(true)}), get(q2_92454, NM(493), SITE(138869)), Value(function(w15424, "", 1, {q2_92454, K2_92453}, 2))}; invoke(t221337, NM(1596), SITE(138870), t221338, uint32_t(3)); }); });
if (less(({ const Value t221341 = q2_92454; ({ const Value t221342[] = {Value(2.0)}; invoke(t221341, NM(61), SITE(138871), t221342, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t221343[] = {K2_92453, add(get(q2_92454, NM(103), SITE(138872)), Value(3.4)), get(q2_92454, NM(493), SITE(138873)), made(SHAPE(1579), {Value((-1.0)), TX(1076)})}; call(G.who_3848, undefined, t221343, uint32_t(4)); });
}
return undefined;
}
// function 123520
Value w15596(const Call& c) { (void)c;   const Value i_93302 = c.fn->held_()[0];  Value q2_93303 = c[0]; 
return Value((equal(get(q2_93303, NM(83), SITE(139585)), TX(644)) && (std::fabs(({ Value t222800 = get(q2_93303, NM(103), SITE(139586)); (num(t222800) - (num(i_93302) * 9.0)); })) < 7.0)));
}
// bays 123886
Value w15608(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93356 = c[0]; Value P15_93357 = c[1]; Value x_93358 = c[2]; Value w_93359 = c[3]; Value b_93360 = c[4]; Value h4_93361 = c[5]; Value n3_93362 = c[6]; Value red_93363 = c[7]; Value s2_93364 = c[8]; Value t222889 = c[9]; if (t222889.undef()) t222889 = Value(1.0); Value open11_93365 = t222889; 
Value f3_93366 = ({ const Value t222890[] = {K2_93356}; call(G.near6_3171, undefined, t222890, uint32_t(1)); }); Value wood5_93367 = ({ const Value t222891[] = {(truthy(red_93363) ? G.VERM_3889 : element(G.WOOD5_4001, 1.0))}; call(f3_93366, undefined, t222891, uint32_t(1)); }); double W9_93368 = (num(w_93359) / num(n3_93362));
(void)({ const Value t222892 = P15_93357; ({ const Value t222893[] = {Value((num(x_93358) - (num(w_93359) / 2.0))), b_93360, w_93359, h4_93361, ({ const Value t222894[] = {G.PLASTER4_4002}; call(f3_93366, undefined, t222894, uint32_t(1)); })}; invoke(t222892, NM(476), SITE(139634), t222893, uint32_t(5)); }); });
{ double e_93369 = 0.0;
for (; less(Value(e_93369), n3_93362, 0); (e_93369 = (e_93369 + 1.0))) {
{
double a2_93370 = ({ double t222896 = (num(x_93358) - (num(w_93359) / 2.0)); (t222896 + (e_93369 * W9_93368)); }); bool mid6_93371 = less(Value(std::fabs(({ double t222897 = e_93369; (t222897 - ((num(n3_93362) - 1.0) / 2.0)); }))), open11_93365, 2);
if (mid6_93371) {
(void)({ const Value t222898[] = {K2_93356, P15_93357, Value((a2_93370 + 0.1)), b_93360, Value((W9_93368 - 0.2)), Value((num(h4_93361) * 0.72)), Value(4.0), s2_93364, wood5_93367}; call(G.shoji_4004, undefined, t222898, uint32_t(9)); });
} else {
{
(void)({ const Value t222899 = P15_93357; ({ const Value t222900[] = {Value((a2_93370 + 0.1)), b_93360, Value((W9_93368 - 0.2)), Value((num(h4_93361) * 0.34)), ({ const Value t222901[] = {(truthy(red_93363) ? listed({Value(176.0), Value(60.0), Value(42.0)}) : listed({Value(120.0), Value(94.0), Value(70.0)}))}; call(f3_93366, undefined, t222901, uint32_t(1)); })}; invoke(t222899, NM(476), SITE(139635), t222900, uint32_t(5)); }); });
if (less(get(P15_93357, NM(302), SITE(139636)), Value(3.0), 1)) {
(void)({ const Value t222902 = P15_93357; ({ const Value t222903[] = {({ const Value t222904 = global(NM(122), SITE(139637)); ({ const Value t222905[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w15609, "", 2, {Value(a2_93370), Value(W9_93368), b_93360, h4_93361}, 2))}; invoke(t222904, NM(123), SITE(139638), t222905, uint32_t(2)); }); }), ({ const Value t222906[] = {(truthy(red_93363) ? listed({Value(85.0), Value(107.0), Value(76.0)}) : listed({Value(92.0), Value(76.0), Value(60.0)}))}; call(f3_93366, undefined, t222906, uint32_t(1)); }), Value(1.0)}; invoke(t222902, NM(210), SITE(139639), t222903, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t222907 = P15_93357; ({ const Value t222908[] = {({ const Value t222909 = global(NM(122), SITE(139640)); ({ const Value t222910[] = {made(SHAPE(6), {add(n3_93362, Value(1.0))}), Value(function(w15610, "", 2, {x_93358, w_93359, Value(W9_93368), b_93360, h4_93361}, 2))}; invoke(t222909, NM(123), SITE(139641), t222910, uint32_t(2)); }); }), wood5_93367, Value(Jmax(1.2, (0.34 * num(get(P15_93357, NM(302), SITE(139642))))))}; invoke(t222907, NM(210), SITE(139643), t222908, uint32_t(3)); }); });
(void)({ const Value t222911 = P15_93357; ({ const Value t222912[] = {Value(((num(x_93358) - (num(w_93359) / 2.0)) - 0.2)), add(b_93360, Value((num(h4_93361) * 0.74))), add(w_93359, Value(0.4)), Value(0.26), wood5_93367, Value(false)}; invoke(t222911, NM(476), SITE(139644), t222912, uint32_t(6)); }); });
(void)({ const Value t222913 = P15_93357; ({ const Value t222914[] = {Value(((num(x_93358) - (num(w_93359) / 2.0)) - 0.2)), Value((num(add(b_93360, h4_93361)) - 0.3)), add(w_93359, Value(0.4)), Value(0.3), wood5_93367, Value(false)}; invoke(t222913, NM(476), SITE(139645), t222914, uint32_t(6)); }); });
return undefined;
}
// function 124083
Value w15613(const Call& c) { Globals& G = *now_; (void)c;   const Value l_93389 = c.fn->held_()[0]; const Value K2_93388 = c.fn->held_()[1];  Value X_93390 = c[0]; 
return ({ const Value t222931 = l_93389; ({ const Value t222932[] = {({ Value t222934; t222934 = ({ const Value t222936 = ({ const Value t222935[] = {K2_93388, X_93390}; call(G.lookAt2_3961, undefined, t222935, uint32_t(2)); }); if (t222936.none()) goto L222933; get(t222936, NM(256), SITE(139655)); }); L222933: t222934; })}; invoke(t222931, NM(443), SITE(139656), t222932, uint32_t(1)); }); });
}
// rgbOf 126019
Value f15726(Value q2_94257) { 
return ({ const Value t225349 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t225350[] = {Value(function(w15727, "", 1, {q2_94257}, 2))}; invoke(t225349, NM(16), SITE(140902), t225350, uint32_t(1)); }); });
}
// bump2 126095
Value w15742(const Call& c) { (void)c;     Value t_94327 = c[0]; Value m3_94328 = c[1]; Value w_94329 = c[2]; 
return Value(std::exp(({ double t225473 = (-Jpow((Jmod(((num(t_94327) - num(m3_94328)) + 36.0), 24.0) - 12.0), 2.0)); (t225473 / ((2.0 * num(w_94329)) * num(w_94329))); })));
}
// manju 126662
Value w15803(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94729 = c[0]; Value q2_94730 = c[1]; Value T6_94731 = c[2]; 
Value P15_94732 = ({ const Value t226766[] = {K2_94729, T6_94731}; call(G.at11_4051, undefined, t226766, uint32_t(2)); }); Value f3_94733 = ({ const Value t226767[] = {K2_94729}; call(G.near6_3171, undefined, t226767, uint32_t(1)); });
(void)({ const Value t226768 = T6_94731; ({ const Value t226769[] = {get(T6_94731, NM(7), SITE(141701)), get(T6_94731, NM(8), SITE(141702)), Value(1.7)}; invoke(t226768, NM(239), SITE(141703), t226769, uint32_t(3)); }); });
(void)({ const Value t226770[] = {K2_94729, P15_94732, Value(2.6), TX(13784), listed({Value(120.0), Value(70.0), Value(50.0)}), listed({listed({Value(190.0), Value(130.0), Value(90.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}), get(q2_94730, NM(495), SITE(141704))}; call(G.stand4_4058, undefined, t226770, uint32_t(7)); });
{ double e_94734 = 0.0;
for (; (e_94734 < 3.0); (e_94734 = (e_94734 + 1.0))) {
(void)({ const Value t226772 = P15_94732; ({ const Value t226773[] = {Value((-0.9)), Value((0.86 + (e_94734 * 0.26))), Value(0.9), Value(0.24), ({ const Value t226774[] = {listed({Value(206.0), Value(170.0), Value(120.0)})}; call(f3_94733, undefined, t226774, uint32_t(1)); })}; invoke(t226772, NM(476), SITE(141705), t226773, uint32_t(5)); }); });
} }
(void)({ const Value t226775[] = {K2_94729, P15_94732, Value((-0.5)), Value(1.7), Value(0.7), Value(2.6), Value(1.3), get(q2_94730, NM(495), SITE(141706))}; call(G.steam_3953, undefined, t226775, uint32_t(8)); });
(void)({ const Value t226776 = K2_94729; ({ const Value t226777[] = {add(get(q2_94730, NM(103), SITE(141707)), Value(0.7)), add(get(q2_94730, NM(493), SITE(141708)), Value(0.3)), ({ Obj* t226778 = object(4); copyInto(t226778, ({ const Value t226779 = K2_94729; ({ const Value t226780[] = {get(q2_94730, NM(495), SITE(141709))}; invoke(t226779, NM(631), SITE(141710), t226780, uint32_t(1)); }); })); t226778->put(NM(460), TX(13750)); t226778->put(NM(297), Value(1.0)); t226778->put(NM(469), TX(2285)); Value{t226778}; })}; invoke(t226776, NM(505), SITE(141711), t226777, uint32_t(3)); }); });
if (less(({ const Value t226781 = T6_94731; ({ const Value t226782[] = {Value(1.0)}; invoke(t226781, NM(61), SITE(141712), t226782, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ double t226783 = (num(get(q2_94730, NM(103), SITE(141713))) - 1.9); double t226784 = (num(get(q2_94730, NM(493), SITE(141714))) - 0.2); Value t226785 = add(get(q2_94730, NM(495), SITE(141715)), Value(3.0)); f4010(K2_94729, Value(t226783), Value(t226784), t226785, made(SHAPE(2228), {Value(1.0)})); });
}
return undefined;
}
// wordFor 131136
Value w16142(const Call& c) { Globals& G = *now_; (void)c;     Value w_96391 = c[0]; Value i_96392 = c[1]; 
Value q2_96393 = ({ const Value t229831 = G.spec_4294; ({ const Value t229832[] = {i_96392}; invoke(t229831, NM(75), SITE(143565), t229832, uint32_t(1)); }); });
if (({ Value t229833 = q2_96393; equal(t229833, ({ 0.0; undefined; })); })) {
{
Value l_96394 = ({ const Value t229837 = ({ Value t229835; t229835 = ({ const Value t229836 = get(get(w_96391, NM(104), SITE(143566)), NM(779), SITE(143567)); if (t229836.none()) goto L229834; get(t229836, NM(1091), SITE(143568)); }); L229834: t229835; }); truthy(t229837) ? t229837 : listed({listed({Value(61.0), Value(139.0), Value(235.0)}), listed({Value(196.0), Value(64.0), Value(52.0)}), listed({Value(60.0), Value(150.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(60.0)})}); });
(void)({ const Value t229838 = G.spec_4294; ({ const Value t229839[] = {i_96392, (q2_96393 = f576(w_96391, i_96392, ({ const Value t229840[] = {w_96391, i_96392, l_96394}; call(G.accentOf_1313, undefined, t229840, uint32_t(3)); })))}; invoke(t229838, NM(76), SITE(143569), t229839, uint32_t(2)); }); });
}
}
return q2_96393;
}
// parasol 132871
Value w16247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97003 = c[0]; Value d_97004 = c[1]; Value c2_97005 = c[2]; Value t230744 = c[3]; if (t230744.undef()) t230744 = Value(2.3); Value y_97006 = t230744; Value t230745 = c[4]; if (t230745.undef()) t230745 = Value(1.35); Value r4_97007 = t230745; 
(void)({ const Value t230746 = self; ({ const Value t230747[] = {X_97003, d_97004}; invoke(t230746, NM(81), SITE(144135), t230747, uint32_t(2)); }); });
(void)({ const Value t230748 = self; ({ const Value t230749[] = {X_97003, d_97004, Value(0.0), add(y_97006, Value(0.35)), Value(0.05), get(G.C2_4379, NM(613), SITE(144136))}; invoke(t230748, NM(725), SITE(144137), t230749, uint32_t(6)); }); });
for (Walk t230750(listed({listed({Value((-1.0)), Value((-0.4)), Value(0.8)}), listed({Value((-0.4)), Value(0.4), Value(1.0)}), listed({Value(0.4), Value(1.0), Value(0.86)})})); t230750.next();) { const Value t230751 = listOf(t230750.now()); Value a2_97008 = element(t230751, 0.0); Value b_97009 = element(t230751, 1.0); Value q2_97010 = element(t230751, 2.0);
(void)({ const Value t230752 = self; ({ const Value t230753[] = {listed({listed({add(X_97003, Value((num(a2_97008) * num(r4_97007)))), y_97006, Value((num(d_97004) - 0.5))}), listed({add(X_97003, Value((num(b_97009) * num(r4_97007)))), y_97006, Value((num(d_97004) - 0.5))}), listed({add(X_97003, Value((num(b_97009) * 0.06))), add(y_97006, Value(0.5)), d_97004}), listed({add(X_97003, Value((num(a2_97008) * 0.06))), add(y_97006, Value(0.5)), d_97004})}), ({ const Value t230754[] = {c2_97005, q2_97010}; call(G.dim10_4378, undefined, t230754, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t230752, NM(169), SITE(144138), t230753, uint32_t(4)); }); });
}
return undefined;
}
// bags 133483
Value w16315(const Call& c) { (void)c;   const Value K2_97441 = c.fn->held_()[0]; const Value a2_97442 = c.fn->held_()[1]; const Value b_97443 = c.fn->held_()[2]; const Value g_97444 = c.fn->held_()[3]; const Value S44_97447 = c.fn->held_()[4];  Value A3_97513 = c[0]; Value B14_97514 = c[1]; 
return f16304(A3_97513, B14_97514, 0.66, Value(function(w16316, "", 3, {K2_97441}, 2)), a2_97442, b_97443, g_97444, S44_97447);
}
// function 136201
Value w16541(const Call& c) { (void)c;     Value p_98630 = c[0]; Value q2_98631 = c[1]; 
return Value((num(p_98630) - num(q2_98631)));
}
// cross6 136382
Value f16579(Value p_98881, Value q2_98882) { 
return listed({Value(({ double t234770 = ({ Value t234768 = element(p_98881, 1.0); (num(t234768) * num(element(q2_98882, 2.0))); }); (t234770 - ({ Value t234769 = element(p_98881, 2.0); (num(t234769) * num(element(q2_98882, 1.0))); })); })), Value(({ double t234773 = ({ Value t234771 = element(p_98881, 2.0); (num(t234771) * num(element(q2_98882, 0.0))); }); (t234773 - ({ Value t234772 = element(p_98881, 0.0); (num(t234772) * num(element(q2_98882, 2.0))); })); })), Value(({ double t234776 = ({ Value t234774 = element(p_98881, 0.0); (num(t234774) * num(element(q2_98882, 1.0))); }); (t234776 - ({ Value t234775 = element(p_98881, 1.0); (num(t234775) * num(element(q2_98882, 0.0))); })); }))});
}
// function 136436
Value w16595(const Call& c) { (void)c;   const Value clip2_98960 = c.fn->held_()[0]; const Value side8_98964 = c.fn->held_()[1]; const Value z0_98971 = c.fn->held_()[2]; const Value k_98953 = c.fn->held_()[3];  Value f3_98972 = c[0]; 
Value z2_98973 = (truthy(clip2_98960) ? ({ const Value t234828[] = {side8_98964, get(f3_98972, NM(103), SITE(146318)), z0_98971}; call(clip2_98960, undefined, t234828, uint32_t(3)); }) : z0_98971); Value shut3_98974 = ({ const Value t234831 = clip2_98960; !truthy(t234831) ? t234831 : ({ const Value t234829 = get(get(k_98953, NM(1416), SITE(146319)), NM(3332), SITE(146320)); ({ const Value t234830[] = {Value(function(w16596, "", 1, {f3_98972}, 2))}; invoke(t234829, NM(73), SITE(146321), t234830, uint32_t(1)); }); }); });
return Value((less(side8_98964, Value(0.0), 0) ? ({ double t234832 = (30.0 - num(z2_98973)); Jmin(t234832, (truthy(shut3_98974) ? (-8.6) : (-num(get(f3_98972, NM(1784), SITE(146322)))))); }) : ({ double t234833 = (num(add(get(f3_98972, NM(1788), SITE(146323)), z2_98973)) - 35.6); Jmax(t234833, num((truthy(shut3_98974) ? add(get(f3_98972, NM(1788), SITE(146324)), Value(1.6)) : get(f3_98972, NM(1785), SITE(146325))))); })));
}
// F6 137022
Value f16724(Value s2_99575, Value sc_99562, Value out10_99563) { 
return ({ const Value t235735 = sc_99562; ({ const Value t235736[] = {s2_99575, out10_99563}; invoke(t235735, NM(178), SITE(147142), t235736, uint32_t(2)); }); });
}
// lean2 137429
Value w16750(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99702 = c[0]; Value y_99703 = c[1]; 
return (equal(get(s2_99702, NM(83), SITE(147251)), TX(1081)) ? ({ Value t235865 = get(s2_99702, NM(129), SITE(147233)); add(t235865, Value(({ Value t235864 = ({ const Value t235860[] = {Value(({ double t235861 = (num(y_99703) - num(get(s2_99702, NM(368), SITE(147234)))); (t235861 / num(get(s2_99702, NM(140), SITE(147235)))); }))}; call(G.clamp4_264, undefined, t235860, uint32_t(1)); }); (num(t235864) * num(({ const Value t235862[] = {Value((({ Value t235863 = get(s2_99702, NM(4), SITE(147236)); (num(t235863) - num(get(s2_99702, NM(13), SITE(147237)))); }) / 2.0)), Value(0.0), Value((num(get(s2_99702, NM(1074), SITE(147238))) / 2.0))}; call(G.clamp4_264, undefined, t235862, uint32_t(3)); }))); }))); }) : (truthy(({ const Value t235871 = ({ const Value t235870 = get(s2_99702, NM(565), SITE(147246)); !truthy(t235870) ? t235870 : Value(!equal(get(get(s2_99702, NM(565), SITE(147247)), NM(83), SITE(147248)), TX(143))); }); !truthy(t235871) ? t235871 : Value(less(y_99703, get(get(s2_99702, NM(565), SITE(147249)), NM(368), SITE(147250)), 1)); })) ? ({ Value t235869 = get(s2_99702, NM(129), SITE(147239)); add(t235869, Value((({ Value t235868 = ({ const Value t235866[] = {Value(({ double t235867 = (num(y_99703) - num(get(get(s2_99702, NM(565), SITE(147240)), NM(368), SITE(147241)))); (t235867 / num(get(get(s2_99702, NM(565), SITE(147242)), NM(140), SITE(147243)))); }))}; call(G.clamp4_264, undefined, t235866, uint32_t(1)); }); (num(t235868) * num(get(s2_99702, NM(1074), SITE(147244)))); }) / 2.0))); }) : get(s2_99702, NM(129), SITE(147245))));
}
// levelAt 140734
Value w16884(const Call& c) { Globals& G = *now_; (void)c;     Value d_100106 = c[0]; 
return Value((less(d_100106, element(element(G.LEVELS2_4691, 1.0), 0.0), 1) ? 0.0 : (less(d_100106, element(element(G.LEVELS2_4691, 2.0), 0.0), 1) ? 1.0 : (less(d_100106, element(element(G.LEVELS2_4691, 3.0), 0.0), 1) ? 2.0 : 3.0))));
}
// dale 141155
Value w16940(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100378 = c[0]; 
Value M7_100379 = ({ const Value t237409 = self; Value t237408 = get(t237409, NM(3474), SITE(148373)); if (t237408.none()) { t237408 = construct(global(NM(679), SITE(148375)), nullptr, uint32_t(0)); set(t237409, NM(3474), t237408, SITE(148374)); } t237408; });
Value v_100380 = ({ const Value t237410 = M7_100379; ({ const Value t237411[] = {k_100378}; invoke(t237410, NM(75), SITE(148376), t237411, uint32_t(1)); }); });
if (({ Value t237412 = v_100380; equal(t237412, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_100379, NM(111), SITE(148377)), Value(900.0), 1)) {
(void)({ const Value t237413 = M7_100379; invoke(t237413, NM(530), SITE(148378), nullptr, uint32_t(0)); });
}
double a2_100381 = (num(k_100378) * G.PIECE_4679);
(void)({ const Value t237414 = M7_100379; ({ const Value t237415[] = {k_100378, (v_100380 = ({ const bool t237420 = !truthy(get(get(self, NM(4), SITE(148379)), NM(482), SITE(148380))); !t237420 ? Value(t237420) : ({ const Value t237418 = ({ const Value t237416 = get(self, NM(4), SITE(148381)); ({ const Value t237417[] = {Value((a2_100381 - 700.0)), Value(((a2_100381 + G.PIECE_4679) + 700.0)), TX(495)}; invoke(t237416, NM(100), SITE(148382), t237417, uint32_t(3)); }); }); ({ const Value t237419[] = {Value(function(w16941, "", 1, {Value(a2_100381)}, 2))}; invoke(t237418, NM(73), SITE(148383), t237419, uint32_t(1)); }); }); }))}; invoke(t237414, NM(76), SITE(148384), t237415, uint32_t(2)); }); });
}
}
return v_100380;
}
// one11 141433
Value f16973(Value R6_100636, Value m3_100637, Value side8_100627, Value w_100628, Value X_100624, Value z_100625, Value h4_100626, Box* k_100634) { Globals& G = *now_; 
Value F6_100638 = get(R6_100636, NM(138), SITE(148759));
if ((!truthy(F6_100638) || less(m3_100637, Value(0.01), 0))) {
return undefined;
}
double S44_100639 = ((num(side8_100627) * 40.0) + 760.0); Value g_100640 = ({ const Value t237920[] = {get(w_100628, NM(492), SITE(148760)), Value((S44_100639 + 10.0)), Value(({ double t237921 = (num(X_100624) / (90.0 + (num(z_100625) * 0.22))); (t237921 + (num(z_100625) / 700.0)); }))}; call(G.noise_269, undefined, t237920, uint32_t(3)); }); double more8_100641 = (Jmax(0.0, (num(({ const Value t237922 = get(R6_100636, NM(1109), SITE(148761)); truthy(t237922) ? t237922 : Value(0.0); })) - 0.5)) * 1.2); double lo_100642 = ({ Value t237929 = ({ Value t237925 = element(F6_100638, 0.0); add(t237925, Value((46.0 * num(({ const Value t237923[] = {get(w_100628, NM(492), SITE(148762)), Value((S44_100639 + 14.0)), Value(({ double t237924 = (num(X_100624) / 90.0); (t237924 + (num(z_100625) / 160.0)); }))}; call(G.noise_269, undefined, t237923, uint32_t(3)); }))))); }); Jmax(num(t237929), num(({ Value t237928 = add(({ const Value t237926 = w_100628; ({ const Value t237927[] = {X_100624}; invoke(t237926, NM(42), SITE(148763), t237927, uint32_t(1)); }); }), Value(10.0)); add(t237928, Value((50.0 * num(g_100640)))); }))); }); Value hi_100643 = ({ Value t237931 = element(F6_100638, 1.0); add(t237931, Value((110.0 * num(({ const Value t237930[] = {get(w_100628, NM(492), SITE(148764)), Value(S44_100639), Value((num(X_100624) / 220.0))}; call(G.noise_269, undefined, t237930, uint32_t(3)); }))))); });
(void)(k_100634->v = ({ Value t237937 = k_100634->v; add(t237937, Value(({ double t237936 = ({ double t237934 = (num(m3_100637) * num(({ const Value t237932[] = {h4_100626, Value(lo_100642), Value((lo_100642 + 9.0))}; call(G.ease_267, undefined, t237932, uint32_t(3)); }))); (t237934 * (1.0 - num(({ const Value t237933[] = {h4_100626, Value((num(hi_100643) - 30.0)), add(hi_100643, Value(10.0))}; call(G.ease_267, undefined, t237933, uint32_t(3)); })))); }); (t237936 * (1.0 - num(({ const Value t237935[] = {g_100640, Value((0.1 + more8_100641)), Value((0.4 + more8_100641))}; call(G.ease_267, undefined, t237935, uint32_t(3)); })))); }))); }));
return undefined;
}
// function 141511
Value w16994(const Call& c) { (void)c;     Value a2_100745 = c[0]; Value b_100746 = c[1]; 
return Value(({ Value t238467 = get(a2_100745, NM(103), SITE(149261)); (num(t238467) - num(get(b_100746, NM(103), SITE(149262)))); }));
}
// function 141776
Value w17033(const Call& c) { (void)c;     Value v_100954 = c[0]; 
return Value((num(v_100954) * 0.8));
}
// function 142085
Value w17096(const Call& c) { (void)c;   const Value X_101218 = c.fn->held_()[0];  Value q2_101222 = c[0]; 
return Value((less(X_101218, Value((num(get(q2_101222, NM(60), SITE(149877))) - 5.0)), 1) && less(X_101218, add(get(q2_101222, NM(129), SITE(149878)), Value(5.0)), 0)));
}
// function 142405
Value w17158(const Call& c) { (void)c;   const Value g_101618 = c.fn->held_()[0];  Value q2_101620 = c[0]; 
return Value((({ Value t239930 = get(g_101618, NM(103), SITE(150549)); less(t239930, add(get(q2_101620, NM(103), SITE(150550)), Value(60.0)), 1); }) && ({ Value t239931 = get(g_101618, NM(103), SITE(150551)); less(t239931, Value((num(get(q2_101620, NM(101), SITE(150552))) - 60.0)), 0); })));
}
// function 142575
Value w17181(const Call& c) { (void)c;   const Value i_101686 = c.fn->held_()[0];  Value K2_101736 = c[0]; 
return f4566(K2_101736, i_101686, get(i_101686, NM(1937), SITE(151232)));
}
// pt 142980
Value f17228(Value p_102147, Value y_102148, Value out10_102124, Value i_102123, Value off3_102130) { Globals& G = *now_; 
Value v_102149 = ({ const Value t240996[] = {p_102147, f17226(p_102147, i_102123, off3_102130)}; call(G.aside_4148, undefined, t240996, uint32_t(2)); });
return listed({({ Value t240997 = get(p_102147, NM(7), SITE(151821)); add(t240997, element(v_102149, 0.0)); }), add(Value(({ Value t240998 = get(p_102147, NM(542), SITE(151822)); (num(t240998) - num(get(out10_102124, NM(8), SITE(151823)))); })), y_102148), ({ Value t240999 = get(p_102147, NM(493), SITE(151824)); add(t240999, element(v_102149, 1.0)); })});
}
// function 143329
Value w17260(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t2_102323 = c[0]; 
return Value((!equal(t2_102323, ({ Value t241468; t241468 = ({ const Value t241469 = element(get(self, NM(152), SITE(152356)), 0.0); if (t241469.none()) goto L241467; get(t241469, NM(174), SITE(152357)); }); L241467: t241468; })) && !equal(t2_102323, ({ Value t241471; t241471 = ({ const Value t241472 = element(get(self, NM(152), SITE(152358)), 1.0); if (t241472.none()) goto L241470; get(t241472, NM(174), SITE(152359)); }); L241470: t241471; }))));
}
// move 143432
Value w17265(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_102338 = c[0]; Value ds_102339 = c[1]; Value dt_102340 = c[2]; Value a2_102341 = c[3]; 
double z_102342 = Jmax(600.0, (num(get(e_102338, NM(493), SITE(152487))) - num(ds_102339))); Value d_102343 = ({ const Value t241578[] = {Value((num(get(e_102338, NM(1502), SITE(152488))) - num(a2_102341)))}; call(G.wrap_4723, undefined, t241578, uint32_t(1)); });
if ((std::fabs(num(d_102343)) < 1.45)) {
(void)({ const Value t241579 = e_102338; const Value t241581 = get(t241579, NM(1502), SITE(152489)); const Value t241582 = add(t241581, Value((num(d_102343) * ((num(get(e_102338, NM(493), SITE(152490))) / z_102342) - 1.0)))); set(t241579, NM(1502), t241582, SITE(152491)); t241582; });
}
(void)({ const Value t241583 = e_102338; const Value t241585 = get(t241583, NM(1502), SITE(152492)); const double t241586 = (num(t241585) - ((num(({ const Value t241590 = ({ Value t241588; t241588 = ({ const Value t241589 = get(self, NM(1369), SITE(152493)); if (t241589.none()) goto L241587; element(t241589, 0.0); }); L241587: t241588; }); truthy(t241590) ? t241590 : Value(0.0); })) * num(dt_102340)) / z_102342)); set(t241583, NM(1502), Value(t241586), SITE(152494)); t241586; });
(void)({ const double t241591 = z_102342; set(e_102338, NM(493), Value(t241591), SITE(152495)); t241591; });
(void)({ const Value t241592 = e_102338; const Value t241594 = get(t241592, NM(103), SITE(152496)); const Value t241595 = add(t241594, ds_102339); set(t241592, NM(103), t241595, SITE(152497)); t241595; });
return undefined;
}
// mixc14 146093
Value w17482(const Call& c) { Globals& G = *now_; (void)c;     Value a2_103168 = c[0]; Value b_103169 = c[1]; Value t_103170 = c[2]; 
return listed({({ const Value t243534[] = {element(a2_103168, 0.0), element(b_103169, 0.0), t_103170}; call(G.mix3_265, undefined, t243534, uint32_t(3)); }), ({ const Value t243535[] = {element(a2_103168, 1.0), element(b_103169, 1.0), t_103170}; call(G.mix3_265, undefined, t243535, uint32_t(3)); }), ({ const Value t243536[] = {element(a2_103168, 2.0), element(b_103169, 2.0), t_103170}; call(G.mix3_265, undefined, t243536, uint32_t(3)); })});
}
// wagon 146137
Value w17491(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_103228 = c[0]; Value f3_103229 = c[1]; Value r4_103230 = c[2]; Value e_103231 = c[3]; Value j_103232 = c[4]; Value m3_103233 = c[5]; 
Value L5_103234 = get(self, NM(207), SITE(154248)); Value d_103235 = listed({Value(({ Value t243606 = element(f3_103229, 0.0); (num(t243606) - num(element(r4_103230, 0.0))); })), Value(({ Value t243607 = element(f3_103229, 1.0); (num(t243607) - num(element(r4_103230, 1.0))); })), Value(({ Value t243608 = element(f3_103229, 2.0); (num(t243608) - num(element(r4_103230, 2.0))); }))}); double len3_103236 = ({ const double t243610 = ({ Value t243609 = element(d_103235, 0.0); Jhypot(num(t243609), num(element(d_103235, 2.0))); }); truthy(t243610) ? t243610 : 1.0; }); Value U2_103237 = ({ const Value t243611 = d_103235; ({ const Value t243612[] = {Value(function(w17492, "", 1, {Value(len3_103236)}, 2))}; invoke(t243611, NM(16), SITE(154249), t243612, uint32_t(1)); }); }); Value V5_103238 = listed({Value((-num(element(U2_103237, 2.0)))), Value(0.0), element(U2_103237, 0.0)}); Value C7_103239 = ({ const Value t243613 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t243614[] = {Value(function(w17493, "", 1, {f3_103229, r4_103230}, 2))}; invoke(t243613, NM(16), SITE(154250), t243614, uint32_t(1)); }); }); double h4_103240 = (len3_103236 / 2.0); double near15_103242 = ((({ double t243617 = ({ Value t243615 = element(C7_103239, 0.0); (num(t243615) * num(element(V5_103238, 0.0))); }); (t243617 + ({ Value t243616 = element(C7_103239, 2.0); (num(t243616) * num(element(V5_103238, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); Value PANE4_103243 = get(self, NM(2939), SITE(154251)); double back6_103244 = ((({ double t243620 = ({ Value t243618 = element(C7_103239, 0.0); (num(t243618) * num(element(U2_103237, 0.0))); }); (t243620 + ({ Value t243619 = element(C7_103239, 2.0); (num(t243619) * num(element(U2_103237, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value W9_103245 = get(S44_103228, NM(4), SITE(154252)); bool tram2_103246 = equal(S44_103228, G.TRAM_4812); Value body3_103247 = (tram2_103246 ? listed({Value(220.0), Value(222.0), Value(218.0)}) : listed({Value(226.0), Value(230.0), Value(230.0)})); Value band7_103248 = (tram2_103246 ? (truthy(j_103232) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)})) : listed({Value(96.0), Value(150.0), Value(170.0)})); Value k_103249 = add(Value(3.0), m3_103233); bool far8_103250 = (({ Value t243621 = element(C7_103239, 0.0); Jhypot(num(t243621), num(element(C7_103239, 2.0))); }) > 420.0);
double end2_103252 = (equal(e_103231, Value(0.0)) ? 1.0 : (equal(e_103231, Value((num(get(S44_103228, NM(126), SITE(154253))) - 1.0))) ? (-1.0) : 0.0)); double y2_103253 = (num(get(S44_103228, NM(369), SITE(154254))) - 0.55);
(void)f17495((-h4_103240), h4_103240, get(S44_103228, NM(368), SITE(154255)), Value(y2_103253), body3_103247, undefined, MISSING, k_103249, L5_103234, near15_103242, W9_103245, C7_103239, U2_103237, V5_103238);
(void)({ const Value t243622 = L5_103234; ({ const Value t243623[] = {f17494((-h4_103240), Value(y2_103253), Value((near15_103242 * num(W9_103245))), C7_103239, U2_103237, V5_103238), f17494(h4_103240, Value(y2_103253), Value((near15_103242 * num(W9_103245))), C7_103239, U2_103237, V5_103238), ({ Value t243624 = get(S44_103228, NM(369), SITE(154256)); f17494(h4_103240, t243624, Value(((near15_103242 * num(W9_103245)) * 0.72)), C7_103239, U2_103237, V5_103238); }), ({ Value t243625 = get(S44_103228, NM(369), SITE(154257)); f17494((-h4_103240), t243625, Value(((near15_103242 * num(W9_103245)) * 0.72)), C7_103239, U2_103237, V5_103238); }), ({ const Value t243626[] = {body3_103247, Value(1.05)}; call(G.sh3_4810, undefined, t243626, uint32_t(2)); }), k_103249}; invoke(t243622, NM(1749), SITE(154258), t243623, uint32_t(6)); }); });
(void)({ const Value t243627 = L5_103234; ({ const Value t243628[] = {({ Value t243629 = get(S44_103228, NM(369), SITE(154259)); f17494((-h4_103240), t243629, Value(((-num(W9_103245)) * 0.72)), C7_103239, U2_103237, V5_103238); }), ({ Value t243630 = get(S44_103228, NM(369), SITE(154260)); f17494(h4_103240, t243630, Value(((-num(W9_103245)) * 0.72)), C7_103239, U2_103237, V5_103238); }), ({ Value t243631 = get(S44_103228, NM(369), SITE(154261)); f17494(h4_103240, t243631, Value((num(W9_103245) * 0.72)), C7_103239, U2_103237, V5_103238); }), ({ Value t243632 = get(S44_103228, NM(369), SITE(154262)); f17494((-h4_103240), t243632, Value((num(W9_103245) * 0.72)), C7_103239, U2_103237, V5_103238); }), ({ const Value t243633[] = {body3_103247, Value(0.92)}; call(G.sh3_4810, undefined, t243633, uint32_t(2)); }), k_103249}; invoke(t243627, NM(1749), SITE(154263), t243628, uint32_t(6)); }); });
(void)({ Value t243634 = add(get(S44_103228, NM(368), SITE(154264)), Value(0.1)); f17495((-h4_103240), h4_103240, t243634, add(get(S44_103228, NM(368), SITE(154265)), Value(0.62)), band7_103248, k_103249, 0.015, k_103249, L5_103234, near15_103242, W9_103245, C7_103239, U2_103237, V5_103238); });
Value y02_103254 = add(get(S44_103228, NM(368), SITE(154266)), Value(1.0)); double y12_103255 = (y2_103253 - 0.08);
if (far8_103250) {
(void)f17495(((-h4_103240) + 0.5), (h4_103240 - 0.5), y02_103254, Value(y12_103255), PANE4_103243, Value(2.0), 0.015, k_103249, L5_103234, near15_103242, W9_103245, C7_103239, U2_103237, V5_103238);
} else {
{ double u_103270 = ((-h4_103240) + 0.5);
for (; ((u_103270 + 1.5) < h4_103240); (void)(u_103270 = (u_103270 + 1.75))) {
(void)({ double t243636 = u_103270; f17495(t243636, Jmin((h4_103240 - 0.4), (u_103270 + 1.55)), y02_103254, Value(y12_103255), PANE4_103243, Value(2.0), 0.015, k_103249, L5_103234, near15_103242, W9_103245, C7_103239, U2_103237, V5_103238); });
} }
}
double g_103256 = (back6_103244 * h4_103240);
(void)({ Value t243638 = get(S44_103228, NM(368), SITE(154267)); f17496(t243638, Value(y2_103253), W9_103245, W9_103245, ({ const Value t243637[] = {body3_103247, Value(0.86)}; call(G.sh3_4810, undefined, t243637, uint32_t(2)); }), k_103249, MISSING, L5_103234, g_103256, back6_103244, C7_103239, U2_103237, V5_103238); });
(void)({ Value t243640 = get(S44_103228, NM(369), SITE(154268)); double t243641 = (num(W9_103245) * 0.72); f17496(Value(y2_103253), t243640, W9_103245, Value(t243641), ({ const Value t243639[] = {body3_103247, Value(0.86)}; call(G.sh3_4810, undefined, t243639, uint32_t(2)); }), k_103249, MISSING, L5_103234, g_103256, back6_103244, C7_103239, U2_103237, V5_103238); });
if ((end2_103252 == back6_103244)) {
{
(void)({ Value t243643 = add(get(S44_103228, NM(368), SITE(154269)), Value(0.1)); Value t243644 = add(get(S44_103228, NM(368), SITE(154270)), Value(0.62)); f17496(t243643, t243644, W9_103245, W9_103245, ({ const Value t243642[] = {band7_103248, Value(0.86)}; call(G.sh3_4810, undefined, t243642, uint32_t(2)); }), k_103249, 0.015, L5_103234, g_103256, back6_103244, C7_103239, U2_103237, V5_103238); });
(void)({ Value t243645 = add(y02_103254, Value(0.1)); double t243646 = (num(W9_103245) * 0.82); double t243647 = (num(W9_103245) * 0.82); f17496(t243645, Value(y12_103255), Value(t243646), Value(t243647), listed({Value(70.0), Value(82.0), Value(92.0)}), k_103249, 0.015, L5_103234, g_103256, back6_103244, C7_103239, U2_103237, V5_103238); });
Value lit8_103278 = ((back6_103244 > 0.0) ? listed({Value(255.0), Value(250.0), Value(232.0)}) : listed({Value(255.0), Value(72.0), Value(58.0)}));
for (Walk t243648(listed({Value((-1.0)), Value(1.0)})); t243648.next();) { Value v_103279 = t243648.now();
{
(void)({ const Value t243649 = L5_103234; ({ const Value t243650[] = {({ Value t243651 = add(get(S44_103228, NM(368), SITE(154271)), Value(0.68)); f17494((g_103256 + (back6_103244 * 0.03)), t243651, Value(((num(v_103279) * num(W9_103245)) * 0.5)), C7_103239, U2_103237, V5_103238); }), ({ Value t243652 = add(get(S44_103228, NM(368), SITE(154272)), Value(0.68)); f17494((g_103256 + (back6_103244 * 0.03)), t243652, Value(((num(v_103279) * num(W9_103245)) * 0.82)), C7_103239, U2_103237, V5_103238); }), ({ Value t243653 = add(get(S44_103228, NM(368), SITE(154273)), Value(0.9)); f17494((g_103256 + (back6_103244 * 0.03)), t243653, Value(((num(v_103279) * num(W9_103245)) * 0.82)), C7_103239, U2_103237, V5_103238); }), ({ Value t243654 = add(get(S44_103228, NM(368), SITE(154274)), Value(0.9)); f17494((g_103256 + (back6_103244 * 0.03)), t243654, Value(((num(v_103279) * num(W9_103245)) * 0.5)), C7_103239, U2_103237, V5_103238); }), lit8_103278, Value(2.0)}; invoke(t243649, NM(1749), SITE(154275), t243650, uint32_t(6)); }); });
(void)({ const Value t243655 = get(self, NM(197), SITE(154276)); ({ const Value t243656[] = {listed({({ Value t243657 = add(get(S44_103228, NM(368), SITE(154277)), Value(0.79)); f17494((g_103256 + (back6_103244 * 0.06)), t243657, Value(((num(v_103279) * num(W9_103245)) * 0.66)), C7_103239, U2_103237, V5_103238); }), ({ const Value t243658 = lit8_103278; ({ const Value t243659[] = {Value(function(w17497, "", 1, {}, 2))}; invoke(t243658, NM(16), SITE(154278), t243659, uint32_t(1)); }); }), Value(((back6_103244 > 0.0) ? 0.8 : 0.45))})}; invoke(t243655, NM(2), SITE(154279), t243656, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// next 147343
Value w17572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_103827 = c[0]; Value i_103828 = c[1]; 
double j_103829 = (num(i_103828) * G.RP_4852); Value P15_103830 = get(self, NM(876), SITE(155447));
return ({ const Value t245094 = self; ({ const Value t245095[] = {a2_103827, element(P15_103830, (j_103829 + 3.0)), element(P15_103830, (j_103829 + 4.0)), element(P15_103830, (j_103829 + 5.0))}; invoke(t245094, NM(716), SITE(155448), t245095, uint32_t(4)); }); });
}
// function 147823
Value w17602(const Call& c) { (void)c;   const Value was_103983 = c.fn->held_()[0]; const Value i_103981 = c.fn->held_()[1]; const Value v_103982 = c.fn->held_()[2];  Value q2_103986 = c[0]; Value n3_103987 = c[1]; 
return ({ const Value t245675 = global(NM(50), SITE(155988)); ({ const Value t245676[] = {({ const Value t245677 = element(was_103983, n3_103987); truthy(t245677) ? t245677 : Value(object()); }), element(q2_103986, 3.0), made(SHAPE(2408), {Value(({ Value t245679 = ({ Value t245678 = get(i_103981, NM(477), SITE(155989)); add(t245678, element(q2_103986, 1.0)); }); (num(t245679) - num(get(v_103982, NM(103), SITE(155990)))); })), get(v_103982, NM(271), SITE(155991)), add(Value((num(get(v_103982, NM(495), SITE(155992))) * 8.0)), n3_103987), Value(0.0), ({ const Value t245680 = get(element(q2_103986, 3.0), NM(442), SITE(155993)); truthy(t245680) ? t245680 : Value(1.0); })})}; invoke(t245675, NM(55), SITE(155994), t245676, uint32_t(3)); }); });
}
// function 148860
Value w17685(const Call& c) { (void)c;     Value v2_104530 = c[0]; Value i_104531 = c[1]; 
return Value(std::floor((num(v2_104530) / num(element(listed({Value(9.0), Value(11.0), Value(13.0)}), i_104531)))));
}
// function 150055
Value w17813(const Call& c) { (void)c;     Value g_105262 = c[0]; 
return Value(!truthy(get(g_105262, NM(150), SITE(159152))));
}
// set 150176
Value w17828(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_105300 = c[0]; 
if (({ Value t249217 = get(self, NM(1137), SITE(159224)); !equal(t249217, get(q2_105300, NM(1137), SITE(159225))); })) {
{
(void)({ const Value t249218 = get(q2_105300, NM(1137), SITE(159226)); set(self, NM(1137), t249218, SITE(159227)); t249218; });
(void)({ const Value t249220 = ({ const Value t249219[] = {get(q2_105300, NM(1137), SITE(159228))}; call(G.paneOf_983, undefined, t249219, uint32_t(1)); }); set(self, NM(124), t249220, SITE(159229)); t249220; });
(void)({ const Value t249221 = self; invoke(t249221, NM(530), SITE(159230), nullptr, uint32_t(0)); });
(void)({ const Value t249225 = ({ const Value t249224 = ({ const Value t249223 = ({ const Value t249222 = null; set(self, NM(193), t249222, SITE(159231)); t249222; }); set(self, NM(3171), t249223, SITE(159232)); t249223; }); set(self, NM(54), t249224, SITE(159233)); t249224; }); set(self, NM(49), t249225, SITE(159234)); t249225; });
(void)({ const double t249227 = ({ const double t249226 = 0.0; set(self, NM(1305), Value(t249226), SITE(159235)); t249226; }); set(self, NM(81), Value(t249227), SITE(159236)); t249227; });
}
}
(void)({ const Value t249228 = q2_105300; set(self, NM(806), t249228, SITE(159237)); t249228; });
(void)({ const bool t249229 = false; set(self, NM(3716), Value(t249229), SITE(159238)); t249229; });
return undefined;
}
// function 151161
Value w17891(const Call& c) { (void)c;     Value a2_105820 = c[0]; Value p_105821 = c[1]; 
return add(a2_105820, element(p_105821, 0.0));
}
// can 151373
Value w17916(const Call& c) { Globals& G = *now_; (void)c;     Value o_105897 = c[0]; Value u_105898 = c[1]; 
(void)({ const Value t250334[] = {o_105897, Value(G.STAND2_5032), Value(3.0), Value(16.0), TX(2299), TX(1375)}; call(G.pose3_5048, undefined, t250334, uint32_t(6)); });
(void)({ const Value t250335 = o_105897; const Value t250336 = Value(12.0); const Value t250337 = element(t250335, t250336); const Value t250338 = add(t250337, Value((0.04 * std::sin(((num(u_105898) * G.TAU63_5008) * 2.4))))); put(t250335, t250336, t250338); t250338; });
return undefined;
}
// function 153462
Value w18046(const Call& c) { (void)c;     Value h4_106788 = c[0]; 
return h4_106788;
}
// function 155965
Value w18277(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_107971 = c.fn->held_()[0];  Value inp_108001 = c[0]; 
Value k_108002 = get(get(inp_108001, NM(105), SITE(166026)), NM(152), SITE(166027)); double g_108003 = ((equal(element(k_108002, 0.0), TX(199)) && less(lengthOf(k_108002, SITE(166029)), Value(4.0), 0)) ? num(({ const Value t256926 = k_108002; ({ const Value t256927[] = {Value(1.0)}; invoke(t256926, NM(74), SITE(166028), t256927, uint32_t(1)); }); })) : (-1.0));
(void)({ const Value t256929 = ((g_108003 >= 0.0) ? ({ const Value t256928 = element(get(t_107971, NM(2052), SITE(166030)), g_108003); !t256928.none() ? t256928 : Value(1.0); }) : element(t_107971, k_108002)); set(inp_108001, NM(114), t256929, SITE(166031)); t256929; });
(void)({ const Value t256930 = Value(function(w18278, "", 0, {Value(g_108003), inp_108001, t_107971, k_108002, self}, 2)); set(inp_108001, NM(3883), t256930, SITE(166032)); t256930; });
return undefined;
}
// function 155993
Value w18281(const Call& c) { (void)c;   const Value k_108006 = c.fn->held_()[0];  Value b2_108011 = c[0]; 
return ({ const Value t256996 = get(b2_108011, NM(18), SITE(166095)); ({ const Value t256997[] = {TX(2612), Value(equal(get(get(b2_108011, NM(105), SITE(166096)), NM(174), SITE(166097)), k_108006))}; invoke(t256996, NM(19), SITE(166098), t256997, uint32_t(2)); }); });
}
// labels 156092
Value w18292(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_108044 = get(({ Value t257102 = get(get(self, NM(3849), SITE(166227)), NM(1508), SITE(166228)); element(t257102, get(self, NM(495), SITE(166229))); }), NM(1266), SITE(166230)); Value t_108045 = get(self, NM(174), SITE(166231)); Value o_108046 = Value(function(w18293, "o", 2, {self}, 2)); Value car3_108047 = ({ const Value t257103 = self; invoke(t257103, NM(1137), SITE(166232), nullptr, uint32_t(0)); });
(void)({ const Value t257104[] = {TX(5227), ({ const Value t257105 = G.U_21; ({ const Value t257106[] = {TX(5227), Value(({ Value t257107 = get(s2_108044, NM(2054), SITE(166233)); (num(t257107) * num(get(t_108045, NM(2054), SITE(166234)))); })), Value(2.0)}; invoke(t257105, NM(103), SITE(166235), t257106, uint32_t(3)); }); })}; call(o_108046, undefined, t257104, uint32_t(2)); });
(void)({ const Value t257108[] = {TX(4820), (truthy(get(t_108045, NM(2289), SITE(166237))) ? glue({TX(2973), Value(Jround((num(get(t_108045, NM(2289), SITE(166236))) * 100.0))), TX(5113)}) : TX(305))}; call(o_108046, undefined, t257108, uint32_t(2)); });
(void)({ const Value t257109[] = {TX(14178), glue({({ const Value t257111 = Value(Jround(({ Value t257110 = get(s2_108044, NM(2005), SITE(166238)); (num(t257110) * num(get(t_108045, NM(2006), SITE(166239)))); }))); ({ const Value t257112[] = {TX(14262)}; invoke(t257111, NM(1576), SITE(166240), t257112, uint32_t(1)); }); }), TX(2828)})}; call(o_108046, undefined, t257109, uint32_t(2)); });
(void)({ const Value t257113[] = {TX(54), ({ const Value t257114 = G.U_21; ({ const Value t257115[] = {TX(5326), get(t_108045, NM(710), SITE(166241)), Value(1.0)}; invoke(t257114, NM(103), SITE(166242), t257115, uint32_t(3)); }); })}; call(o_108046, undefined, t257113, uint32_t(2)); });
(void)({ const Value t257116[] = {TX(4835), glue({Value(Jround((num(({ const Value t257117 = get(t_108045, NM(62), SITE(166243)); !t257117.none() ? t257117 : Value(1.0); })) * 100.0))), TX(5113)})}; call(o_108046, undefined, t257116, uint32_t(2)); });
(void)({ const Value t257118[] = {TX(2350), glue({({ const Value t257122 = Value((Jround((num(({ Value t257121 = get(s2_108044, NM(2024), SITE(166244)); add(t257121, Value(({ Value t257120 = get(t_108045, NM(2552), SITE(166245)); (num(t257120) * ({ Value t257119 = get(s2_108044, NM(2005), SITE(166246)); (num(t257119) - num(get(s2_108044, NM(2024), SITE(166247)))); })); }))); })) / 10.0)) * 10.0)); ({ const Value t257123[] = {TX(14262)}; invoke(t257122, NM(1576), SITE(166248), t257123, uint32_t(1)); }); }), TX(2828)})}; call(o_108046, undefined, t257118, uint32_t(2)); });
(void)({ const Value t257124[] = {TX(4836), glue({TX(5534), ({ const Value t257125 = get(t_108045, NM(2365), SITE(166249)); ({ const Value t257126[] = {Value(2.0)}; invoke(t257125, NM(437), SITE(166250), t257126, uint32_t(1)); }); })})}; call(o_108046, undefined, t257124, uint32_t(2)); });
(void)({ const Value t257127 = get(car3_108047, NM(2025), SITE(166251)); ({ const Value t257128[] = {Value(function(w18294, "", 2, {o_108046, s2_108044}, 2))}; invoke(t257127, NM(21), SITE(166252), t257128, uint32_t(1)); }); });
double p_108048 = (({ Value t257129 = (equal(get(s2_108044, NM(2058), SITE(166254)), TX(1326)) ? Value(1.0) : get(t_108045, NM(2054), SITE(166253))); (num(t257129) * (1.0 + (0.55 * num(get(t_108045, NM(2289), SITE(166255)))))); }) - 1.12); double rev_108049 = (num(get(t_108045, NM(2006), SITE(166256))) - 1.025); double sec7_108050 = Jmax(0.0, ((p_108048 > 0.0) ? ((1.3 * Jpow((p_108048 / 0.1), 1.65)) + (p_108048 * 24.0)) : 0.0)); double rr2_108051 = ((rev_108049 > 0.0) ? (2.4 * Jpow((rev_108049 / 0.045), 2.1)) : 0.0); Value hard_108052 = ({ const Value t257130 = get(self, NM(3849), SITE(166257)); invoke(t257130, NM(3877), SITE(166258), nullptr, uint32_t(0)); }); double worst_108053 = ((sec7_108050 + rr2_108051) * num(hard_108052));
(void)({ Value t257134 = ({ const Value t257131 = get(self, NM(476), SITE(166259)); ({ const Value t257132[] = {TX(14270)}; invoke(t257131, NM(2575), SITE(166260), t257132, uint32_t(1)); }); }); ({ const Value t257133 = (!truthy(hard_108052) ? TX(14263) : ((worst_108053 < 0.5) ? TX(14264) : glue({TX(14161), ((worst_108053 < 4.0) ? TX(14265) : ((worst_108053 < 11.0) ? TX(14266) : TX(14267))), TX(14268), Value(Jmax(1.0, Jround((100.0 / worst_108053)))), TX(14269)}))); set(t257134, NM(108), t257133, SITE(166261)); t257133; }); });
return undefined;
}
// row 156861
Value w18350(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108228 = c[0]; Value b_108229 = c[1]; Value a2_108230 = c[2]; 
return listed({get(b_108229, NM(1283), SITE(166702)), ({ const Value t257601[] = {Value(({ Value t257602 = get(b_108229, NM(103), SITE(166703)); (num(t257602) - num(get(get(H7_108228, NM(1556), SITE(166704)), NM(486), SITE(166705)))); })), Value(100.0)}; call(G.r_5218, undefined, t257601, uint32_t(2)); }), ({ const Value t257603[] = {get(b_108229, NM(8), SITE(166706)), Value(100.0)}; call(G.r_5218, undefined, t257603, uint32_t(2)); }), ({ const Value t257604[] = {get(b_108229, NM(296), SITE(166707)), Value(100.0)}; call(G.r_5218, undefined, t257604, uint32_t(2)); }), ({ const Value t257605[] = {get(b_108229, NM(850), SITE(166708)), Value(100.0)}; call(G.r_5218, undefined, t257605, uint32_t(2)); }), ({ const Value t257606[] = {get(b_108229, NM(847), SITE(166709)), Value(1000.0)}; call(G.r_5218, undefined, t257606, uint32_t(2)); }), ({ const Value t257607[] = {({ const Value t257608[] = {({ const Value t257609 = a2_108230; truthy(t257609) ? t257609 : Value(0.0); }), Value((-30.0)), Value(30.0)}; call(G.clamp4_264, undefined, t257608, uint32_t(3)); }), Value(100.0)}; call(G.r_5218, undefined, t257607, uint32_t(2)); }), ({ const Value t257610[] = {(truthy(get(b_108229, NM(1062), SITE(166712))) ? ({ const Value t257611 = get(b_108229, NM(0), SITE(166710)); truthy(t257611) ? t257611 : Value(0.0); }) : get(b_108229, NM(0), SITE(166711)))}; call(G.r_5218, undefined, t257610, uint32_t(1)); }), (truthy(get(b_108229, NM(1062), SITE(166715))) ? ({ const Value t257612 = get(b_108229, NM(38), SITE(166713)); truthy(t257612) ? t257612 : Value(0.0); }) : get(b_108229, NM(38), SITE(166714))), ({ const Value t257613[] = {({ const Value t257614 = get(b_108229, NM(2026), SITE(166716)); truthy(t257614) ? t257614 : Value(0.0); }), Value(100.0)}; call(G.r_5218, undefined, t257613, uint32_t(2)); }), ({ const Value t257615[] = {({ const Value t257616 = get(b_108229, NM(392), SITE(166717)); truthy(t257616) ? t257616 : Value(0.0); }), Value(100.0)}; call(G.r_5218, undefined, t257615, uint32_t(2)); }), Value(std::ceil(num(get(b_108229, NM(2033), SITE(166718))))), ({ const Value t257617 = G.OUTS_5214; ({ const Value t257618[] = {get(b_108229, NM(143), SITE(166719))}; invoke(t257617, NM(229), SITE(166720), t257618, uint32_t(1)); }); })});
}
// constructor 157850
Value w18420(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_108688 = c[0]; 
(void)({ const Value t258774 = n3_108688; set(self, NM(126), t258774, SITE(167774)); t258774; });
(void)({ const double t258777 = ({ Value t258776 = get(n3_108688, NM(2212), SITE(167775)); (num(t258776) - num(({ const Value t258775 = global(NM(218), SITE(167776)); invoke(t258775, NM(219), SITE(167777), nullptr, uint32_t(0)); }))); }); set(self, NM(442), Value(t258777), SITE(167778)); t258777; });
(void)({ const bool t258778 = false; set(self, NM(484), Value(t258778), SITE(167779)); t258778; });
return self;
}
// stalled 158735
Value w18511(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_108934 = get(self, NM(3015), SITE(168947)); Value W9_108935 = get(self, NM(110), SITE(168948)); Value n3_108936 = get(self, NM(219), SITE(168949));
({ const Value t259777 = p_108934; const Value t259779 = get(t259777, NM(1667), SITE(168950)); const double t259780 = (num(t259779) + 1.0); set(t259777, NM(1667), Value(t259780), SITE(168951)); t259780; });
(void)({ const double t259781 = 0.0; set(self, NM(3982), Value(t259781), SITE(168952)); t259781; });
Value c2_108937 = get(p_108934, NM(1667), SITE(168953));
if (less(c2_108937, Value(1.0), 1)) {
(void)({ const Value t259782 = self; ({ const Value t259783[] = {Value(0.15), Value(1.0), TX(14416), made(SHAPE(2563), {Value(1.2)})}; invoke(t259782, NM(3995), SITE(168954), t259783, uint32_t(4)); }); });
}
if (equal(c2_108937, Value(1.0))) {
(void)({ const Value t259784 = self; ({ const Value t259785[] = {Value(0.55), Value(1.0), listed({TX(14409), TX(14412), TX(14413)}), made(SHAPE(2561), {Value(0.15)})}; invoke(t259784, NM(3995), SITE(168955), t259785, uint32_t(4)); }); });
} else {
if (equal(c2_108937, Value(2.0))) {
(void)({ const Value t259786 = self; ({ const Value t259787[] = {Value(0.85), Value(1.0), TX(1179), made(SHAPE(2561), {Value(0.3)})}; invoke(t259786, NM(3995), SITE(168956), t259787, uint32_t(4)); }); });
} else {
if ((equal(c2_108937, Value(3.0)) || (Jmod(num(c2_108937), 4.0) == 3.0))) {
{
(void)({ const Value t259788 = self; ({ const Value t259789[] = {Value(2.0), TX(1179), made(SHAPE(2561), {Value(0.8)})}; invoke(t259788, NM(3034), SITE(168957), t259789, uint32_t(3)); }); });
(void)({ const Value t259790 = self; ({ const Value t259791[] = {W9_108935, Value(1.0), listed({TX(14408), TX(774), TX(1672)}), made(SHAPE(2563), {Value(1.8)})}; invoke(t259790, NM(3995), SITE(168958), t259791, uint32_t(4)); }); });
}
} else {
if ((Jmod(num(c2_108937), 4.0) == 0.0)) {
(void)({ const Value t259792 = self; ({ const Value t259793[] = {Value(0.8), Value(1.0), (less(W9_108935, Value(0.5), 1) ? listed({TX(14418), TX(1428)}) : TX(1428)), made(SHAPE(2566), {Value(0.4), Value(0.6)})}; invoke(t259792, NM(3995), SITE(168959), t259793, uint32_t(4)); }); });
} else {
(void)({ const Value t259794 = self; ({ const Value t259795[] = {Value(0.5), Value(1.0), (less(W9_108935, Value(0.6), 1) ? listed({TX(14414), TX(1179), TX(14412)}) : listed({TX(14412), TX(1179)})), made(SHAPE(2561), {Value(0.3)})}; invoke(t259794, NM(3995), SITE(168960), t259795, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t259796 = get(self, NM(174), SITE(168961)); set(n3_108936, NM(3990), t259796, SITE(168962)); t259796; });
return undefined;
}
// function 159644
Value w18734(const Call& c) { Globals& G = *now_; (void)c;     Value e_109370 = c[0]; 
return Value(({ double t261999 = (({ double t261998 = ({ double t261997 = ({ Value t261995 = get(e_109370, NM(1063), SITE(170627)); (num(t261995) * (truthy(({ const Value t261994 = ({ const Value t261991 = e_109370; ({ const Value t261992[] = {TX(2054)}; invoke(t261991, NM(81), SITE(170628), t261992, uint32_t(1)); }); }); truthy(t261994) ? t261994 : ({ const Value t261993[] = {e_109370, TX(2104), TX(2105), TX(2537)}; call(G.at16_5324, undefined, t261993, uint32_t(4)); }); })) ? 1.0 : 0.0)); }); (t261997 * num(({ const Value t261996[] = {get(e_109370, NM(490), SITE(170629)), Value((-9.0)), Value((-2.0))}; call(G.up3_5322, undefined, t261996, uint32_t(3)); }))); }); (t261998 * (0.4 + (0.8 * num(get(e_109370, NM(576), SITE(170630)))))); }) * 0.7); (t261999 * double(less(get(e_109370, NM(140), SITE(170631)), Value(2100.0), 0))); }));
}
// signs 160364
Value w19030(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_109832 = c[0]; 
if ((equal(get(get(self, NM(549), SITE(172173)), NM(104), SITE(172174)), TX(47)) && !looseEqual(get(o_109832, NM(502), SITE(172175)), null))) {
{
for (Walk t264333(({ const Value t264334 = get(self, NM(721), SITE(172176)); truthy(t264334) ? t264334 : Value(array()); })); t264333.next();) { Value i_109845 = t264333.now();
if (equal(get(i_109845, NM(478), SITE(172177)), TX(2350))) {
{
double s2_109846 = (Jmod(num(({ Value t264335 = get(o_109832, NM(502), SITE(172178)); add(t264335, Value(Jmod(num(get(i_109845, NM(492), SITE(172179))), 240.0))); })), 240.0) - 96.0); double d_109847 = ({ double t264337 = ({ Value t264336 = get(i_109845, NM(103), SITE(172180)); (num(t264336) - num(get(self, NM(1911), SITE(172181)))); }); Jhypot({t264337, num(get(i_109845, NM(493), SITE(172182))), 300.0}); }); Value key7_109848 = add(TX(2350), Value(double(i32(num(get(i_109845, NM(103), SITE(172183)))) | i32(0.0))));
if ((((s2_109846 > (d_109847 / 343.0)) && (s2_109846 < ((d_109847 / 343.0) + 3.0))) && ({ Value t264339 = get(self, NM(174), SITE(172184)); less(t264339, ({ const Value t264338 = element(get(self, NM(2190), SITE(172185)), key7_109848); !t264338.none() ? t264338 : Value((-9.0)); }), 1); }))) {
{
(void)({ Value t264341 = get(self, NM(2190), SITE(172187)); ({ const Value t264340 = add(get(self, NM(174), SITE(172186)), Value(200.0)); put(t264341, key7_109848, t264340); t264340; }); });
Value L6_109849 = ({ const Value t264342 = self; ({ const Value t264343[] = {TX(14493)}; invoke(t264342, NM(4086), SITE(172188), t264343, uint32_t(1)); }); });
if (truthy(({ const Value t264344 = lengthOf(L6_109849, SITE(172189)); !truthy(t264344) ? t264344 : Value((d_109847 < 5000.0)); }))) {
{
(void)({ const Value t264345 = get(self, NM(171), SITE(172190)); ({ const Value t264346[] = {made(SHAPE(2594), {element(L6_109849, 0.0), TX(1679), get(i_109845, NM(103), SITE(172191)), get(i_109845, NM(493), SITE(172192)), Value(400.0), Value(Jmin(47.0, num(({ const Value t264347 = self; ({ const Value t264348[] = {Value(140.0), get(i_109845, NM(103), SITE(172193)), get(i_109845, NM(493), SITE(172194)), Value(300.0)}; invoke(t264347, NM(4085), SITE(172195), t264348, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t264345, NM(1103), SITE(172196), t264346, uint32_t(1)); }); });
(void)({ Value t264350; t264350 = ({ const Value t264351 = self; const Value t264352 = get(t264351, NM(2089), SITE(172197)); if (t264352.none()) goto L264349; ({ const Value t264353[] = {made(SHAPE(2595), {get(self, NM(174), SITE(172198)), TX(14493)})}; call(t264352, t264351, t264353, uint32_t(1)); }); }); L264349: t264350; });
}
}
}
}
}
}
}
}
}
Value e_109833 = get(self, NM(549), SITE(172199)); Value h4_109834 = get(o_109832, NM(488), SITE(172200));
if ((looseEqual(h4_109834, null) || !equal(get(e_109833, NM(104), SITE(172201)), TX(560)))) {
return undefined;
}
double q2_109835 = std::floor(((num(h4_109834) * 4.0) + 0.000001)); Value was_109836 = get(self, NM(653), SITE(172202));
(void)({ const double t264354 = q2_109835; set(self, NM(653), Value(t264354), SITE(172203)); t264354; });
if (truthy(({ const bool t264355 = (equal(was_109836, null) || !equal(Value(q2_109835), add(was_109836, Value(1.0)))); t264355 ? Value(t264355) : get(e_109833, NM(720), SITE(172204)); }))) {
return undefined;
}
double H7_109837 = Jmod((Jmod(num(h4_109834), 24.0) + 24.0), 24.0); double n3_109838 = Jround((H7_109837 * 4.0)); bool pupils_109839 = (((less(get(e_109833, NM(2121), SITE(172205)), Value(0.0), 1) && less(get(e_109833, NM(2121), SITE(172206)), Value(6.0), 0)) && !truthy(({ const Value t264356 = e_109833; ({ const Value t264357[] = {Value(203.0), Value(243.0), Value(1.0)}; invoke(t264356, NM(678), SITE(172207), t264357, uint32_t(3)); }); }))) && !truthy(({ const Value t264358 = e_109833; ({ const Value t264359[] = {Value(357.0), Value(7.0), Value(1.0)}; invoke(t264358, NM(678), SITE(172208), t264359, uint32_t(3)); }); }))); Value k_109840 = ((n3_109838 == 68.0) ? TX(14494) : (truthy(({ const bool t264362 = pupils_109839; !t264362 ? Value(t264362) : ({ const Value t264360 = listed({Value(34.0), Value(50.0), Value(62.0)}); ({ const Value t264361[] = {Value(n3_109838)}; invoke(t264360, NM(443), SITE(172209), t264361, uint32_t(1)); }); }); })) ? TX(14495) : null));
if ((!truthy(k_109840) || !truthy(lengthOf(({ const Value t264363 = self; ({ const Value t264364[] = {k_109840}; invoke(t264363, NM(4086), SITE(172210), t264364, uint32_t(1)); }); }), SITE(172211))))) {
return undefined;
}
Value at19_109841 = (equal(k_109840, TX(14494)) ? ({ const Value t264369 = ({ const Value t264365 = self; ({ const Value t264366[] = {Value(2600.0)}; invoke(t264365, NM(715), SITE(172212), t264366, uint32_t(1)); }); }); truthy(t264369) ? t264369 : (truthy(({ const Value t264367 = e_109833; ({ const Value t264368[] = {TX(492)}; invoke(t264367, NM(81), SITE(172215), t264368, uint32_t(1)); }); })) ? made(SHAPE(2596), {get(self, NM(1911), SITE(172213)), Value(700.0), Value(Jround((num(get(self, NM(1911), SITE(172214))) / 4000.0)))}) : null); }) : ({ const Value t264376 = ({ const Value t264370 = get(self, NM(721), SITE(172216)); ({ const Value t264371[] = {Value(function(w19031, "", 1, {self}, 2))}; invoke(t264370, NM(208), SITE(172217), t264371, uint32_t(1)); }); }); truthy(t264376) ? t264376 : (truthy(({ const Value t264375 = ({ const Value t264372 = e_109833; ({ const Value t264373[] = {TX(492), TX(628)}; invoke(t264372, NM(81), SITE(172219), t264373, uint32_t(2)); }); }); !truthy(t264375) ? t264375 : Value(less(({ const Value t264374[] = {Value(Jround((num(get(self, NM(1911), SITE(172220))) / 3000.0))), Value(71.0)}; call(G.hash_268, undefined, t264374, uint32_t(2)); }), Value(0.5), 0)); })) ? made(SHAPE(2596), {add(get(self, NM(1911), SITE(172218)), Value(200.0)), Value(640.0), Value(3.0)}) : null); }));
if (!truthy(at19_109841)) {
return undefined;
}
double L5_109842 = (equal(k_109840, TX(14494)) ? 112.0 : 106.0); Value one11_109843 = Value(function(w19032, "one11", 3, {k_109840, Value(L5_109842), self}, 2)); double z_109844 = Jmax(420.0, num(({ const Value t264377[] = {get(at19_109841, NM(493), SITE(172221))}; call(G.i__5354, undefined, t264377, uint32_t(1)); })));
(void)({ const Value t264378[] = {Value((num(get(at19_109841, NM(103), SITE(172222))) - 260.0)), Value(z_109844), Value(0.5)}; call(one11_109843, undefined, t264378, uint32_t(3)); });
if (equal(k_109840, TX(14494))) {
(void)({ const Value t264379[] = {add(get(at19_109841, NM(103), SITE(172223)), Value(520.0)), Value((z_109844 + 460.0)), Value((1.6 + (0.5 * num(({ const Value t264380[] = {({ const Value t264381 = get(at19_109841, NM(492), SITE(172224)); truthy(t264381) ? t264381 : Value(1.0); }), Value(72.0)}; call(G.hash_268, undefined, t264380, uint32_t(2)); })))))}; call(one11_109843, undefined, t264379, uint32_t(3)); });
}
(void)({ Value t264383; t264383 = ({ const Value t264384 = self; const Value t264385 = get(t264384, NM(2089), SITE(172225)); if (t264385.none()) goto L264382; ({ const Value t264386[] = {made(SHAPE(2597), {get(self, NM(174), SITE(172226)), k_109840, h4_109834})}; call(t264385, t264384, t264386, uint32_t(1)); }); }); L264382: t264383; });
return undefined;
}
// pump 160875
Value w19082(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_110056 = c[0]; Value filling_110057 = c[1]; Value litres2_110058 = c[2]; 
Value f3_110059 = get(self, NM(266), SITE(172987)); bool still13_110060 = less(get(self, NM(1991), SITE(172988)), Value(3.0), 0); bool moon3_110061 = equal(get(self, NM(104), SITE(172989)), TX(452)); bool old3_110062 = (equal(get(self, NM(104), SITE(172990)), TX(48)) || equal(get(self, NM(104), SITE(172991)), TX(47))); Value on14_110063 = ({ const Value t265194 = filling_110057; truthy(t265194) ? t265194 : Value(equal(state4_110056, TX(530))); }); Value C7_110064 = Value(function(w19083, "C7", 2, {self}, 2));
bool lane3_110065 = (equal(state4_110056, TX(40)) || equal(state4_110056, TX(3024)));
if ((((((old3_110062 && lane3_110065) && !equal(get(self, NM(1305), SITE(172992)), TX(40))) && less(get(self, NM(1991), SITE(172993)), Value(1.0), 1)) && less(get(self, NM(450), SITE(172994)), Value(0.55), 1)) && ({ Value t265196 = get(self, NM(174), SITE(172995)); less(t265196, ({ const Value t265195 = get(get(self, NM(723), SITE(172996)), NM(929), SITE(172997)); !t265195.none() ? t265195 : Value((-1.0)); }), 1); }))) {
{
(void)({ Value t265198 = get(self, NM(723), SITE(172999)); ({ const Value t265197 = add(get(self, NM(174), SITE(172998)), Value(20.0)); set(t265198, NM(929), t265197, SITE(173000)); t265197; }); });
(void)({ const Value t265199 = self; ({ const Value t265200[] = {TX(1127), Value(0.1), Value((-13.0)), made(SHAPE(2574), {Value(0.2), Value(0.2)})}; invoke(t265199, NM(4020), SITE(173001), t265200, uint32_t(4)); }); });
(void)({ const Value t265201 = TX(40); set(self, NM(1305), t265201, SITE(173002)); t265201; });
}
} else {
if (!lane3_110065) {
(void)({ const Value t265202 = state4_110056; set(self, NM(1305), t265202, SITE(173003)); t265202; });
}
}
if (truthy(({ const bool t265203 = !truthy(f3_110059); !t265203 ? Value(t265203) : on14_110063; }))) {
{
(void)({ const Value t265204 = made(SHAPE(2624), {Value(still13_110060), Value(false), Value(0.0), Value(0.0), get(self, NM(174), SITE(173004))}); set(self, NM(266), t265204, SITE(173005)); t265204; });
if (moon3_110061) {
(void)({ const Value t265205[] = {TX(1583), Value(0.2), Value((-14.0))}; call(C7_110064, undefined, t265205, uint32_t(3)); });
}
if (still13_110060) {
{
(void)({ const Value t265206[] = {TX(923), Value(0.05), Value((-11.0))}; call(C7_110064, undefined, t265206, uint32_t(3)); });
(void)({ const Value t265207[] = {TX(566), Value(0.6), Value((-9.0))}; call(C7_110064, undefined, t265207, uint32_t(3)); });
(void)({ const Value t265208[] = {TX(14531), Value(1.65), Value((-8.0))}; call(C7_110064, undefined, t265208, uint32_t(3)); });
}
}
return undefined;
}
}
if (!truthy(f3_110059)) {
return undefined;
}
if (truthy(({ const Value t265209 = filling_110057; !truthy(t265209) ? t265209 : Value(!truthy(get(f3_110059, NM(220), SITE(173006)))); }))) {
{
(void)({ const bool t265210 = true; set(f3_110059, NM(220), Value(t265210), SITE(173007)); t265210; });
if (!truthy(get(f3_110059, NM(2364), SITE(173008)))) {
(void)({ const Value t265211[] = {TX(14532), Value(0.0), Value((-10.0))}; call(C7_110064, undefined, t265211, uint32_t(3)); });
}
(void)({ const bool t265212 = true; set(f3_110059, NM(2364), Value(t265212), SITE(173009)); t265212; });
(void)({ const Value t265213 = get(self, NM(174), SITE(173010)); set(f3_110059, NM(669), t265213, SITE(173011)); t265213; });
}
}
if (truthy(({ const Value t265215 = ({ const Value t265214 = filling_110057; !truthy(t265214) ? t265214 : Value(less(litres2_110058, Value(0.0), 1)); }); !truthy(t265215) ? t265215 : Value(less(litres2_110058, Value(5.0), 0)); }))) {
{
(void)({ const Value t265216 = f3_110059; const Value t265218 = get(t265216, NM(2254), SITE(173012)); const Value t265219 = add(t265218, litres2_110058); set(t265216, NM(2254), t265219, SITE(173013)); t265219; });
(void)({ const Value t265220 = f3_110059; const Value t265222 = get(t265220, NM(1010), SITE(173014)); const Value t265223 = add(t265222, litres2_110058); set(t265220, NM(1010), t265223, SITE(173015)); t265223; });
if (truthy(({ const Value t265226 = ({ const bool t265224 = old3_110062; !t265224 ? Value(t265224) : get(f3_110059, NM(780), SITE(173016)); }); !truthy(t265226) ? t265226 : Value(({ Value t265225 = get(f3_110059, NM(1010), SITE(173017)); less(t265225, Value(G.GALLON_5358), 3); })); }))) {
{
(void)({ const Value t265227 = f3_110059; const Value t265229 = get(t265227, NM(1010), SITE(173018)); const double t265230 = (num(t265229) - G.GALLON_5358); set(t265227, NM(1010), Value(t265230), SITE(173019)); t265230; });
(void)({ const Value t265231[] = {TX(14533), Value(0.0), Value((-17.0)), made(SHAPE(2625), {Value(0.1)})}; call(C7_110064, undefined, t265231, uint32_t(4)); });
}
}
}
}
if (truthy(({ const Value t265232 = get(f3_110059, NM(220), SITE(173020)); !truthy(t265232) ? t265232 : Value(!truthy(filling_110057)); }))) {
{
(void)({ const bool t265233 = false; set(f3_110059, NM(220), Value(t265233), SITE(173021)); t265233; });
(void)({ const Value t265236 = ({ const Value t265234 = get(self, NM(142), SITE(173022)); ({ const Value t265235[] = {Value(function(w19084, "", 1, {}, 2))}; invoke(t265234, NM(70), SITE(173023), t265235, uint32_t(1)); }); }); set(self, NM(142), t265236, SITE(173024)); t265236; });
(void)({ const Value t265237[] = {TX(14534), Value(0.0), Value((-10.0))}; call(C7_110064, undefined, t265237, uint32_t(3)); });
(void)({ const Value t265238 = get(self, NM(174), SITE(173025)); set(f3_110059, NM(159), t265238, SITE(173026)); t265238; });
}
}
if (truthy(({ const bool t265239 = !still13_110060; !t265239 ? Value(t265239) : get(f3_110059, NM(780), SITE(173027)); }))) {
{
(void)({ const Value t265242 = ({ const Value t265240 = get(self, NM(142), SITE(173028)); ({ const Value t265241[] = {Value(function(w19085, "", 1, {}, 2))}; invoke(t265240, NM(70), SITE(173029), t265241, uint32_t(1)); }); }); set(self, NM(142), t265242, SITE(173030)); t265242; });
(void)({ const Value t265243 = null; set(self, NM(266), t265243, SITE(173031)); t265243; });
return undefined;
}
}
if ((!truthy(on14_110063) && !truthy(get(f3_110059, NM(656), SITE(173032))))) {
{
(void)({ const bool t265244 = true; set(f3_110059, NM(656), Value(t265244), SITE(173033)); t265244; });
(void)({ const Value t265247 = ({ const Value t265245 = get(self, NM(142), SITE(173034)); ({ const Value t265246[] = {Value(function(w19086, "", 1, {}, 2))}; invoke(t265245, NM(70), SITE(173035), t265246, uint32_t(1)); }); }); set(self, NM(142), t265247, SITE(173036)); t265247; });
if (truthy(get(f3_110059, NM(780), SITE(173037)))) {
{
if (truthy(({ const Value t265249 = ({ const Value t265248 = get(f3_110059, NM(2364), SITE(173038)); !truthy(t265248) ? t265248 : Value(less(get(f3_110059, NM(2254), SITE(173039)), Value(1.0), 1)); }); !truthy(t265249) ? t265249 : Value(!moon3_110061); }))) {
(void)({ const Value t265250[] = {TX(14535), Value(1.0), Value((-20.0))}; call(C7_110064, undefined, t265250, uint32_t(3)); });
}
if (truthy(({ const Value t265252 = get(f3_110059, NM(2364), SITE(173040)); truthy(t265252) ? t265252 : Value((({ Value t265251 = get(self, NM(174), SITE(173041)); (num(t265251) - num(get(f3_110059, NM(123), SITE(173042)))); }) > 1.6)); }))) {
{
(void)({ const Value t265253[] = {TX(3020), Value(1.5), Value((-9.0))}; call(C7_110064, undefined, t265253, uint32_t(3)); });
(void)({ const Value t265254[] = {TX(2299), Value(2.7), Value((-9.0))}; call(C7_110064, undefined, t265254, uint32_t(3)); });
(void)({ const Value t265255[] = {TX(267), Value(4.1), Value((-10.0))}; call(C7_110064, undefined, t265255, uint32_t(3)); });
}
}
if (moon3_110061) {
(void)({ const Value t265256[] = {TX(1583), Value(5.0), Value((-14.0))}; call(C7_110064, undefined, t265256, uint32_t(3)); });
}
}
}
(void)({ const Value t265258 = ({ Value t265257 = get(self, NM(174), SITE(173043)); add(t265257, Value((truthy(get(f3_110059, NM(780), SITE(173044))) ? 5.5 : 1.0))); }); set(f3_110059, NM(101), t265258, SITE(173045)); t265258; });
}
}
if (truthy(on14_110063)) {
(void)({ const bool t265259 = false; set(f3_110059, NM(656), Value(t265259), SITE(173046)); t265259; });
} else {
if (({ Value t265261 = get(self, NM(174), SITE(173047)); less(t265261, ({ const Value t265260 = get(f3_110059, NM(101), SITE(173048)); !t265260.none() ? t265260 : Value(0.0); }), 1); })) {
(void)({ const Value t265262 = null; set(self, NM(266), t265262, SITE(173049)); t265262; });
}
}
return undefined;
}
// function 161029
Value w19100(const Call& c) { (void)c;   const Value late3_110101 = c.fn->held_()[0];  Value k2_110117 = c[0]; 
return Value(!equal(k2_110117, element(late3_110101, 0.0)));
}
// fetch 161165
Value w19115(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_110165 = c[0]; 
Value b_110166 = ({ const Value t265608 = get(self, NM(3246), SITE(173392)); ({ const Value t265609[] = {id_110165}; invoke(t265608, NM(75), SITE(173393), t265609, uint32_t(1)); }); });
if (truthy(b_110166)) {
{
(void)({ const Value t265610 = get(self, NM(3246), SITE(173394)); ({ const Value t265611[] = {id_110165}; invoke(t265610, NM(115), SITE(173395), t265611, uint32_t(1)); }); });
(void)({ const Value t265612 = get(self, NM(3246), SITE(173396)); ({ const Value t265613[] = {id_110165, b_110166}; invoke(t265612, NM(76), SITE(173397), t265613, uint32_t(2)); }); });
return b_110166;
}
}
(void)(b_110166 = ({ const Value t265620 = ({ const Value t265618 = ({ const Value t265616 = ({ const Value t265614[] = {({ const Value t265615[] = {glue({TX(14537), id_110165, TX(14429)}), TX(13947)}; construct(global(NM(3559), SITE(173399)), t265615, uint32_t(2)); })}; call(global(NM(1321), SITE(173398)), undefined, t265614, uint32_t(1)); }); ({ const Value t265617[] = {Value(function(w19116, "", 1, {}, 2))}; invoke(t265616, NM(1332), SITE(173400), t265617, uint32_t(1)); }); }); ({ const Value t265619[] = {Value(function(w19117, "", 0, {}, 2))}; invoke(t265618, NM(2816), SITE(173401), t265619, uint32_t(1)); }); }); ({ const Value t265621[] = {Value(function(w19118, "", 1, {id_110165, self}, 2))}; invoke(t265620, NM(1332), SITE(173402), t265621, uint32_t(1)); }); }));
(void)({ const Value t265622 = get(self, NM(3246), SITE(173403)); ({ const Value t265623[] = {id_110165, b_110166}; invoke(t265622, NM(76), SITE(173404), t265623, uint32_t(2)); }); });
if (less(get(get(self, NM(3246), SITE(173405)), NM(111), SITE(173406)), Value(90.0), 1)) {
(void)({ const Value t265624 = get(self, NM(3246), SITE(173407)); ({ const Value t265625[] = {get(({ const Value t265627 = ({ const Value t265626 = get(self, NM(3246), SITE(173408)); invoke(t265626, NM(112), SITE(173409), nullptr, uint32_t(0)); }); invoke(t265627, NM(113), SITE(173410), nullptr, uint32_t(0)); }), NM(114), SITE(173411))}; invoke(t265624, NM(115), SITE(173412), t265625, uint32_t(1)); }); });
}
return b_110166;
}
// function 161560
Value w19148(const Call& c) { (void)c;   const Value g_110311 = c.fn->held_()[0]; const Value f3_110312 = c.fn->held_()[1]; const Value f22_110313 = c.fn->held_()[2]; const Value n3_110317 = c.fn->held_()[3]; Box* h4_110318 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
for (Walk t266204(listed({g_110311, f3_110312, f22_110313, n3_110317, h4_110318->v})); t266204.next();) { Value q2_110325 = t266204.now();
{ try {
(void)({ Value t266207; t266207 = ({ const Value t266208 = q2_110325; if (t266208.none()) goto L266206; invoke(t266208, NM(3881), SITE(173996), nullptr, uint32_t(0)); }); L266206: t266207; });
}
 catch (Thrown& t266205) { (void)t266205; 
} }
}
return undefined;
}
// gain2 161612
Value f19157(Value c2_110350) { 
Value g2_110384 = ({ const Value t266312 = c2_110350; invoke(t266312, NM(4041), SITE(174069), nullptr, uint32_t(0)); });
(void)({ const double t266313 = 0.0; set(get(g2_110384, NM(870), SITE(174070)), NM(114), Value(t266313), SITE(174071)); t266313; });
return g2_110384;
}
// function 162142
Value w19233(const Call& c) { (void)c;   const Value w_110628 = c.fn->held_()[0];  Value q2_110632 = c[0]; 
return Value(equal(element(q2_110632, 0.0), w_110628));
}
// function 162228
Value w19261(const Call& c) { (void)c;     Value w_110705 = c[0]; 
return ({ const Value t267323 = regex(TX(14553), ""); ({ const Value t267324[] = {w_110705}; invoke(t267323, NM(72), SITE(174923), t267324, uint32_t(1)); }); });
}
// function 162290
Value w19283(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value o_110748 = c.fn->held_()[0]; const Value day17_110750 = c.fn->held_()[1]; const Value H7_110749 = c.fn->held_()[2];  Value k2_110754 = c[0]; 
return ({ const Value t267453 = ({ const Value t267451 = ({ Value t267449 = get(get(self, NM(296), SITE(175023)), NM(64), SITE(175024)); element(t267449, add(TX(14556), k2_110754)); }); !truthy(t267451) ? t267451 : ({ Value t267450 = element(get(self, NM(296), SITE(175025)), o_110748); element(t267450, add(TX(14556), k2_110754)); }); }); !truthy(t267453) ? t267453 : Value(!({ double t267452 = (num(day17_110750) - num(element(H7_110749, add(TX(14556), k2_110754)))); (t267452 < G.AGAIN3_5395); })); });
}
// constructor 162421
Value w19304(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_110805 = c[0]; 
(void)({ const Value t267550 = (truthy(el2_110805) ? ({ const Value t267549[] = {el2_110805, null, null}; construct(G.Surface_53, t267549, uint32_t(3)); }) : null); set(self, NM(103), t267550, SITE(175093)); t267550; });
(void)({ const Value t267551 = construct(G.Scene3_5085, nullptr, uint32_t(0)); set(self, NM(2202), t267551, SITE(175094)); t267551; });
(void)({ Value t267554 = get(self, NM(2202), SITE(175097)); ({ const bool t267553 = ({ const bool t267552 = true; set(get(self, NM(2202), SITE(175095)), NM(1303), Value(t267552), SITE(175096)); t267552; }); set(t267554, NM(1082), Value(t267553), SITE(175098)); t267553; }); });
(void)({ const Value t267555 = made(SHAPE(2496), {Value(function(w19305, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(296), t267555, SITE(175099)); t267555; });
(void)({ const double t267556 = 0.0; set(self, NM(331), Value(t267556), SITE(175100)); t267556; });
(void)({ const double t267565 = ({ const double t267564 = ({ const double t267563 = ({ const double t267562 = ({ const double t267561 = ({ const double t267560 = ({ const double t267559 = ({ const double t267558 = ({ const double t267557 = 0.0; set(self, NM(4077), Value(t267557), SITE(175101)); t267557; }); set(self, NM(818), Value(t267558), SITE(175102)); t267558; }); set(self, NM(524), Value(t267559), SITE(175103)); t267559; }); set(self, NM(1795), Value(t267560), SITE(175104)); t267560; }); set(self, NM(756), Value(t267561), SITE(175105)); t267561; }); set(self, NM(474), Value(t267562), SITE(175106)); t267562; }); set(self, NM(502), Value(t267563), SITE(175107)); t267563; }); set(self, NM(786), Value(t267564), SITE(175108)); t267564; }); set(self, NM(81), Value(t267565), SITE(175109)); t267565; });
(void)({ const Value t267566 = Value(array()); set(self, NM(2057), t267566, SITE(175110)); t267566; });
(void)({ const Value t267567 = Value(array()); set(self, NM(1286), t267567, SITE(175111)); t267567; });
(void)({ const Value t267569 = ({ const Value t267568[] = {Value(0.6), Value(5.0), Value(140.0)}; construct(G.Calm_59, t267568, uint32_t(3)); }); set(self, NM(989), t267569, SITE(175112)); t267569; });
(void)({ const Value t267570 = made(SHAPE(2656), {TX(1396), Value(0.0), null, Value(array()), TX(2), Value(0.0), Value(0.0)}); set(self, NM(1778), t267570, SITE(175113)); t267570; });
return self;
}
// P15 162988
Value w19341(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_111040 = c.fn->held_()[0]; const Value w_111032 = c.fn->held_()[1]; const double max13_111038 = num(c.fn->held_()[2]); const double y12_111041 = num(c.fn->held_()[3]); const double H7_111042 = num(c.fn->held_()[4]); const Value tops2_111037 = c.fn->held_()[5];  Value r4_111053 = c[0]; Value v_111054 = c[1]; Value n3_111055 = c[2]; 
return listed({add(x02_111040, Value(({ double t268384 = (num(w_111032) - 12.0); (t268384 * num(({ const Value t268383[] = {Value((num(r4_111053) / max13_111038))}; call(G.clamp26_5399, undefined, t268383, uint32_t(1)); }))); }))), Value((y12_111041 - (H7_111042 * num(({ const Value t268385[] = {Value(({ Value t268388 = ({ const Value t268386 = G.U_21; ({ const Value t268387[] = {(truthy(n3_111055) ? TX(2826) : TX(2823)), v_111054}; invoke(t268386, NM(267), SITE(175839), t268387, uint32_t(2)); }); }); (num(t268388) / num(element(tops2_111037, n3_111055))); }))}; call(G.clamp26_5399, undefined, t268385, uint32_t(1)); })))))});
}
// function 164078
Value w19453(const Call& c) { (void)c;      
return Value(0.0);
}
// LEN 164458
Value w19503(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.mile_5432, undefined, nullptr, uint32_t(0))) ? TX(1251) : TX(762));
}
// function 165060
Value w19556(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_112127 = c.fn->held_()[0];  Value q2_112162 = c[0]; 
return Value(({ double t271136 = std::fabs((num(s2_112127) - num(get(q2_112162, NM(103), SITE(178280))))); less(Value(t271136), add(get(G.STOP_1480, NM(123), SITE(178281)), Value(5.0)), 2); }));
}
// clamp30 165869
Value w19605(const Call& c) { (void)c;     Value x_112451 = c[0]; Value t272043 = c[1]; if (t272043.undef()) t272043 = Value(0.0); Value a2_112452 = t272043; Value t272044 = c[2]; if (t272044.undef()) t272044 = Value(1.0); Value b_112453 = t272044; 
return (less(x_112451, a2_112452, 0) ? a2_112452 : (less(x_112451, b_112453, 1) ? b_112453 : x_112451));
}
// constructor 165971
Value w19613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_112493 = c[0]; 
(void)({ const Value t272161 = tour2_112493; set(self, NM(3843), t272161, SITE(179255)); t272161; });
(void)({ const Value t272162 = construct(G.Wheel_5235, nullptr, uint32_t(0)); set(self, NM(150), t272162, SITE(179256)); t272162; });
(void)({ const Value t272163 = construct(G.Bend_5503, nullptr, uint32_t(0)); set(self, NM(708), t272163, SITE(179257)); t272163; });
(void)({ const Value t272164 = Value(object()); set(self, NM(2526), t272164, SITE(179258)); t272164; });
(void)({ const Value t272165 = Value(object()); set(self, NM(2238), t272165, SITE(179259)); t272165; });
(void)({ const Value t272166 = construct(global(NM(679), SITE(179260)), nullptr, uint32_t(0)); set(self, NM(2909), t272166, SITE(179261)); t272166; });
(void)({ const Value t272167 = null; set(self, NM(1137), t272167, SITE(179262)); t272167; });
(void)({ const Value t272168 = null; set(self, NM(790), t272168, SITE(179263)); t272168; });
(void)({ const Value t272170 = ({ const Value t272169 = null; set(self, NM(653), t272169, SITE(179264)); t272169; }); set(self, NM(1574), t272170, SITE(179265)); t272170; });
(void)({ const double t272171 = 9.0; set(self, NM(117), Value(t272171), SITE(179266)); t272171; });
(void)({ const double t272172 = (-9.0); set(self, NM(61), Value(t272172), SITE(179267)); t272172; });
(void)({ const double t272173 = 0.0; set(self, NM(791), Value(t272173), SITE(179268)); t272173; });
(void)({ const Value t272174 = null; set(self, NM(1305), t272174, SITE(179269)); t272174; });
(void)({ const double t272175 = 0.0; set(self, NM(2255), Value(t272175), SITE(179270)); t272175; });
(void)({ const Value t272176 = made(SHAPE(2710), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(4.5), Value(1.9), Value(1400.0)}); set(self, NM(1062), t272176, SITE(179271)); t272176; });
(void)({ const Value t272178 = ({ const Value t272177[] = {Value(function(w19614, "", 2, {tour2_112493}, 2))}; construct(G.Heard_5500, t272177, uint32_t(1)); }); set(self, NM(2116), t272178, SITE(179272)); t272178; });
return self;
}
// function 166005
Value w19619(const Call& c) { (void)c;     Value p_112501 = c[0]; 
return get(p_112501, NM(667), SITE(179283));
}
// put 166074
Value w19628(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_112514 = get(self, NM(790), SITE(179361)); Value y_112515 = get(get(self, NM(150), SITE(179362)), NM(8), SITE(179363)); Value q2_112516 = ({ const Value t272252 = self; invoke(t272252, NM(732), SITE(179364), nullptr, uint32_t(0)); });
(void)({ const Value t272255 = (less(y_112515, Value(0.0), 0) ? Value((num(y_112515) / 2.4)) : ({ const Value t272253 = get(T6_112514, NM(1512), SITE(179365)); ({ const Value t272254[] = {Value((num(y_112515) / G.LANE_288)), q2_112516}; invoke(t272253, NM(143), SITE(179366), t272254, uint32_t(2)); }); })); set(T6_112514, NM(143), t272255, SITE(179367)); t272255; });
(void)({ const double t272256 = 0.0; set(T6_112514, NM(1583), Value(t272256), SITE(179368)); t272256; });
(void)({ const Value t272257 = get(get(self, NM(150), SITE(179369)), NM(851), SITE(179370)); set(T6_112514, NM(3012), t272257, SITE(179371)); t272257; });
(void)({ const double t272258 = 0.0; set(T6_112514, NM(1930), Value(t272258), SITE(179372)); t272258; });
(void)({ const Value t272259 = null; set(T6_112514, NM(1634), t272259, SITE(179373)); t272259; });
return undefined;
}
// constructor 166328
Value w19642(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t272758 = self; invoke(t272758, NM(1390), SITE(179832), nullptr, uint32_t(0)); });
return self;
}
// board 167517
Value w19750(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_113050 = c[0]; const Value t274524 = c[1]; needObject(t274524); Value f3_113051 = get(t274524, NM(116), SITE(181918)); Value w_113052 = get(t274524, NM(4), SITE(181919)); Value h4_113053 = get(t274524, NM(140), SITE(181920)); Value H7_113054 = get(t274524, NM(542), SITE(181921)); Value y_113055 = get(t274524, NM(8), SITE(181922)); Value l_113056 = get(t274524, NM(117), SITE(181923)); Value e_113057 = get(t274524, NM(549), SITE(181924)); Value t_113058 = get(t274524, NM(174), SITE(181925)); Value i_113059 = get(t274524, NM(495), SITE(181926)); Value much2_113060 = get(t274524, NM(551), SITE(181927)); Value prof_113061 = get(t274524, NM(535), SITE(181928)); Value inside13_113062 = get(t274524, NM(1188), SITE(181929)); Value inCab_113063 = get(t274524, NM(4234), SITE(181930)); Value swift_113064 = get(t274524, NM(832), SITE(181931)); Value L0_113065 = get(t274524, NM(4235), SITE(181932)); Value narrow2_113066 = get(t274524, NM(3502), SITE(181933)); Value over25_113067 = get(t274524, NM(159), SITE(181934)); Value lie2_113068 = get(t274524, NM(2910), SITE(181935)); 
Value Q6_113069 = get(self, NM(2529), SITE(181936)); Value grey2_113070 = (truthy(get(f3_113051, NM(62), SITE(181937))) ? call(G.pastel_114, undefined, nullptr, uint32_t(0)) : TX(2922)); Value cabUp_113071 = ({ const Value t274525 = inside13_113062; !truthy(t274525) ? t274525 : Value(!truthy(get(f3_113051, NM(62), SITE(181938)))); }); Value R_2_113072 = get(self, NM(4200), SITE(181939));
(void)({ const Value t274526 = get(self, NM(2629), SITE(181940)); set(Q6_113069, NM(397), t274526, SITE(181941)); t274526; });
(void)({ const Value t274531 = (truthy(({ const Value t274530 = ({ Value t274528; t274528 = ({ const Value t274529 = R_2_113072; if (t274529.none()) goto L274527; get(t274529, NM(273), SITE(181942)); }); L274527: t274528; }); !truthy(t274530) ? t274530 : get(R_2_113072, NM(2019), SITE(181943)); })) ? Value(function(w19751, "", 1, {R_2_113072}, 2)) : null); set(Q6_113069, NM(2062), t274531, SITE(181944)); t274531; });
(void)({ const Value t274534 = ({ const Value t274533 = ({ const Value t274532 = cabUp_113071; !truthy(t274532) ? t274532 : Value(!truthy(much2_113060)); }); !truthy(t274533) ? t274533 : Value(less(global(NM(10), SITE(181945)), Value(680.0), 2)); }); set(Q6_113069, NM(2697), t274534, SITE(181946)); t274534; });
(void)({ const Value t274542 = ({ double t274539 = (num(w_113052) / 2.0); double t274540 = (truthy(get(f3_113051, NM(13), SITE(181949))) ? ({ Value t274537 = get(f3_113051, NM(13), SITE(181947)); (num(t274537) - (truthy(get(f3_113051, NM(62), SITE(181948))) ? (truthy(({ const Value t274535 = inside13_113062; !truthy(t274535) ? t274535 : Value(less(w_113052, Value(700.0), 0)); })) ? 34.0 : 6.0) : (truthy(({ const Value t274536 = cabUp_113071; !truthy(t274536) ? t274536 : Value(!truthy(much2_113060)); })) ? 47.0 : 42.0))); }) : 12.0); Value t274541 = get(Q6_113069, NM(219), SITE(181950)); f5500(x_113050, t274539, t274540, t274541, (truthy(get(Q6_113069, NM(2697), SITE(181951))) ? 0.8 : (truthy(({ const Value t274538 = cabUp_113071; !truthy(t274538) ? t274538 : Value(!truthy(much2_113060)); })) ? 0.86 : 1.0))); }); set(Q6_113069, NM(4236), t274542, SITE(181952)); t274542; });
{
Value now4_113079 = ({ const Value t274543 = global(NM(218), SITE(181953)); invoke(t274543, NM(219), SITE(181954), nullptr, uint32_t(0)); }); bool kit5_113080 = ({ const bool t274548 = less(({ Value t274545; t274545 = ({ const Value t274547 = get(({ const Value t274546 = get(self, NM(3849), SITE(181955)); invoke(t274546, NM(2431), SITE(181956), nullptr, uint32_t(0)); }), NM(2346), SITE(181957)); if (t274547.none()) goto L274544; get(t274547, NM(2289), SITE(181958)); }); L274544: t274545; }), Value(0.0), 1); set(Q6_113069, NM(391), Value(t274548), SITE(181959)); t274548; });
if ((kit5_113080 && less(get(t_113058, NM(2289), SITE(181960)), Value(0.1), 1))) {
(void)({ const Value t274549 = now4_113079; set(Q6_113069, NM(4237), t274549, SITE(181961)); t274549; });
}
(void)({ const bool t274550 = ((kit5_113080 && less(get(Q6_113069, NM(4237), SITE(181962)), Value(0.0), 1)) && !less(get(t_113058, NM(908), SITE(181963)), Value(0.0), 1)); set(Q6_113069, NM(172), Value(t274550), SITE(181964)); t274550; });
(void)({ const Value t274556 = ((((kit5_113080 && ((num(now4_113079) - num(get(Q6_113069, NM(4237), SITE(181966)))) < 4000.0)) && !truthy(get(G.HUD_71, NM(147), SITE(181967)))) && (less(much2_113060, Value(0.0), 1) || !truthy(({ const Value t274554 = get(G.HUD_71, NM(2236), SITE(181968)); ({ const Value t274555[] = {TX(1259)}; invoke(t274554, NM(443), SITE(181969), t274555, uint32_t(1)); }); })))) ? ({ const Value t274552 = ({ const Value t274551[] = {t_113058}; call(G.nitrous_84, undefined, t274551, uint32_t(1)); }); ({ const Value t274553[] = {Value(function(w19752, "", 2, {t_113058}, 2))}; invoke(t274552, NM(16), SITE(181965), t274553, uint32_t(1)); }); }) : null); set(Q6_113069, NM(2065), t274556, SITE(181970)); t274556; });
(void)({ const Value t274558 = Q6_113069; Value t274557 = get(t274558, NM(4178), SITE(181971)); if (!truthy(t274557)) { t274557 = Value(function(w19753, "", 0, {}, 2)); set(t274558, NM(4178), t274557, SITE(181972)); } t274557; });
}
if (less(much2_113060, Value(2.0), 1)) {
return undefined;
}
Value L5_113073 = ({ Value t274561 = G.HUD_71; ({ const Value t274560 = f5468(Q6_113069, std::fabs(num(({ const Value t274559 = get(t_113058, NM(1519), SITE(181973)); !t274559.none() ? t274559 : Value((num(get(t_113058, NM(1991), SITE(181974))) / 3.6)); })))); set(t274561, NM(2529), t274560, SITE(181975)); t274560; }); });
if (truthy(({ const Value t274562 = get(f3_113051, NM(62), SITE(181976)); !truthy(t274562) ? t274562 : get(Q6_113069, NM(2600), SITE(181977)); }))) {
return undefined;
}
if (truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))) {
{
if (truthy(get(f3_113051, NM(62), SITE(181978)))) {
{
(void)f19754(1.0, x_113050);
(void)({ double t274563 = (num(e_113057) - 166.0); f5478(x_113050, L5_113073, t274563, e_113057, add(y_113055, Value(18.0)), grey2_113070, undefined); });
(void)f19754(0.0, x_113050);
}
} else {
if (truthy(({ const Value t274567 = prof_113061; !truthy(t274567) ? t274567 : ({ const Value t274566 = get(self, NM(530), SITE(181979)); truthy(t274566) ? t274566 : Value(!truthy(({ const Value t274564 = get(get(global(NM(5), SITE(181980)), NM(6), SITE(181981)), NM(18), SITE(181982)); ({ const Value t274565[] = {TX(1949)}; invoke(t274564, NM(2082), SITE(181983), t274565, uint32_t(1)); }); }))); }); }))) {
(void)({ const Value t274568 = self; ({ const Value t274569[] = {x_113050, made(SHAPE(2233), {Value(0.0), Value(({ double t274570 = (num(h4_113053) - num(get(f3_113051, NM(434), SITE(181984)))); (t274570 - num((less(prof_113061, Value(30.0), 0) ? prof_113061 : Value((truthy(get(f3_113051, NM(434), SITE(181985))) ? 70.0 : 62.0))))); })), w_113052, (less(prof_113061, Value(30.0), 0) ? prof_113061 : Value(62.0))}), get(self, NM(500), SITE(181986)), made(SHAPE(342), {(truthy(get(f3_113051, NM(434), SITE(181987))) ? Value(1.0) : ({ 0.0; undefined; }))})}; invoke(t274568, NM(4238), SITE(181988), t274569, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (truthy(get(f3_113051, NM(62), SITE(181989)))) {
{
(void)call(swift_113064, undefined, nullptr, uint32_t(0));
(void)f19754(1.0, x_113050);
if (truthy(inCab_113063)) {
(void)({ const Value t274571[] = {x_113050, L5_113073, L0_113065, e_113057, add(y_113055, Value(17.0)), grey2_113070}; call(G.three2_5450, undefined, t274571, uint32_t(6)); });
} else {
if (truthy(get(f3_113051, NM(137), SITE(181990)))) {
(void)({ const Value t274572[] = {x_113050, L5_113073, L0_113065, e_113057, add(y_113055, Value(18.0)), grey2_113070}; call(G.three2_5450, undefined, t274572, uint32_t(6)); });
} else {
if (truthy(({ const Value t274573 = self; ({ const Value t274574[] = {f3_113051}; invoke(t274573, NM(432), SITE(181991), t274574, uint32_t(1)); }); }))) {
(void)({ double t274575 = (num(e_113057) - 166.0); f5478(x_113050, L5_113073, t274575, e_113057, add(y_113055, Value(18.0)), grey2_113070, Value(1.0)); });
} else {
(void)({ const Value t274576[] = {x_113050, L5_113073, L0_113065, e_113057, add(y_113055, Value(17.0)), grey2_113070}; call(G.three2_5450, undefined, t274576, uint32_t(6)); });
}
}
}
(void)f19754(0.0, x_113050);
return undefined;
}
}
Value hid_113075 = ({ const bool t274579 = !truthy(get(self, NM(530), SITE(181992))); !t274579 ? Value(t274579) : ({ const Value t274577 = get(get(global(NM(5), SITE(181993)), NM(6), SITE(181994)), NM(18), SITE(181995)); ({ const Value t274578[] = {TX(1949)}; invoke(t274577, NM(2082), SITE(181996), t274578, uint32_t(1)); }); }); }); Value strip6_113076 = Value(function(w19755, "strip6", 2, {prof_113061, x_113050, w_113052, self}, 2));
if (truthy(({ const Value t274581 = ({ const Value t274580 = cabUp_113071; !truthy(t274580) ? t274580 : much2_113060; }); !truthy(t274581) ? t274581 : get(G.HUD_71, NM(539), SITE(181997)); }))) {
{
Value says_113087 = (equal(({ Value t274586; t274586 = ({ const Value t274587 = get(self, NM(2323), SITE(182000)); if (t274587.none()) goto L274585; get(t274587, NM(495), SITE(182001)); }); L274585: t274586; }), i_113059) ? get(self, NM(2323), SITE(181998)) : ({ const Value t274584 = ({ Obj* t274582 = object(2); t274582->put(NM(495), i_113059); copyInto(t274582, ({ const Value t274583[] = {i_113059}; call(G.saying_223, undefined, t274583, uint32_t(1)); })); Value{t274582}; }); set(self, NM(2323), t274584, SITE(181999)); t274584; })); Value blind_113088 = ({ const Value t274588 = hid_113075; !truthy(t274588) ? t274588 : Value(less(global(NM(10), SITE(182002)), Value(680.0), 2)); }); double Y_113089 = ((num(h4_113053) - num(get(f3_113051, NM(434), SITE(182003)))) - 10.0);
(void)({ const Value t274589[] = {x_113050, w_113052, Value((((num(h4_113053) - num(get(f3_113051, NM(434), SITE(182004)))) - num(prof_113061)) - 40.0)), h4_113053, Value(0.35)}; call(G.dusk_102, undefined, t274589, uint32_t(5)); });
if (!truthy(blind_113088)) {
{
(void)({ const Value t274590[] = {x_113050, t_113058, l_113056, e_113057, Value(Y_113089), says_113087, Value(array()), Value(0.0), Value(false), Value(0.0), Value(true)}; call(G.footing_99, undefined, t274590, uint32_t(11)); });
(void)({ const Value t274592 = ({ const Value t274591[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t274591, uint32_t(2)); }); set(x_113050, NM(26), t274592, SITE(182005)); t274592; });
Value X2_113090 = ({ Value t274595 = add(l_113056, Value((truthy(get(says_113087, NM(38), SITE(182006))) ? 0.0 : 30.0))); add(t274595, (truthy(get(says_113087, NM(1110), SITE(182009))) ? Value(0.0) : add(get(({ const Value t274593 = x_113050; ({ const Value t274594[] = {TX(5444)}; invoke(t274593, NM(28), SITE(182007), t274594, uint32_t(1)); }); }), NM(29), SITE(182008)), Value(38.0)))); });
(void)f19754(1.0, x_113050);
(void)({ const Value t274596[] = {x_113050, L5_113073, l_113056, X2_113090, e_113057, Value(Y_113089), made(SHAPE(818), {grey2_113070})}; call(G.two10_8215, undefined, t274596, uint32_t(7)); });
(void)f19754(0.0, x_113050);
if (truthy(get(G.HUD_71, NM(147), SITE(182010)))) {
(void)({ const Value t274597[] = {x_113050, t_113058, l_113056, e_113057, Value(((num(h4_113053) - num(get(f3_113051, NM(434), SITE(182011)))) + 25.0)), ({ const Value t274599 = self; Value t274598 = get(t274599, NM(4239), SITE(182012)); if (!truthy(t274598)) { t274598 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t274599, NM(4239), t274598, SITE(182013)); } t274598; }), ({ Arr* t274600 = array(1); spread(t274600, get(says_113087, NM(112), SITE(182014))); Value{t274600}; })}; call(G.second_100, undefined, t274597, uint32_t(7)); });
}
}
}
if (!truthy(hid_113075)) {
(void)({ const Value t274601[] = {Value(({ double t274602 = ((num(h4_113053) - num(get(f3_113051, NM(434), SITE(182015)))) - num(prof_113061)); (t274602 - (less(prof_113061, Value(30.0), 0) ? 74.0 : 0.0)); })), Value(1.0)}; call(strip6_113076, undefined, t274601, uint32_t(2)); });
}
return undefined;
}
}
if (truthy(({ const Value t274603 = hid_113075; !truthy(t274603) ? t274603 : much2_113060; }))) {
return undefined;
}
Value X_113077 = l_113056;
if (truthy(({ const Value t274604 = cabUp_113071; !truthy(t274604) ? t274604 : much2_113060; }))) {
{
if (!truthy(prof_113061)) {
{
Value q2_113091 = ({ const Value t274605 = x_113050; ({ const Value t274606[] = {Value(0.0), Value((num(h4_113053) - 56.0)), Value(0.0), Value((num(h4_113053) - 30.0))}; invoke(t274605, NM(301), SITE(182016), t274606, uint32_t(4)); }); });
(void)({ const Value t274607 = q2_113091; ({ const Value t274608[] = {Value(0.0), TX(5445)}; invoke(t274607, NM(45), SITE(182017), t274608, uint32_t(2)); }); });
(void)({ const Value t274609 = q2_113091; ({ const Value t274610[] = {Value(1.0), TX(14739)}; invoke(t274609, NM(45), SITE(182018), t274610, uint32_t(2)); }); });
(void)({ const Value t274611 = q2_113091; set(x_113050, NM(27), t274611, SITE(182019)); t274611; });
(void)({ const Value t274612 = x_113050; ({ const Value t274613[] = {Value(0.0), Value((num(h4_113053) - 56.0)), w_113052, Value(56.0)}; invoke(t274612, NM(46), SITE(182020), t274613, uint32_t(4)); }); });
}
}
if (!truthy(({ const Value t274616 = hid_113075; !truthy(t274616) ? t274616 : ({ const Value t274614 = get(get(global(NM(5), SITE(182021)), NM(6), SITE(182022)), NM(18), SITE(182023)); ({ const Value t274615[] = {TX(3015)}; invoke(t274614, NM(2082), SITE(182024), t274615, uint32_t(1)); }); }); }))) {
(void)(X_113077 = add(({ const Value t274617[] = {x_113050, t_113058, l_113056, Value((num(h4_113053) - 9.0)), narrow2_113066, Value(1.0)}; call(G.bigSpeed_95, undefined, t274617, uint32_t(6)); }), Value(14.0)));
}
(void)({ const Value t274618[] = {x_113050, L5_113073, l_113056, X_113077, e_113057, Value((num(h4_113053) - 9.0)), made(SHAPE(818), {grey2_113070})}; call(G.two10_8215, undefined, t274618, uint32_t(7)); });
(void)({ const Value t274619[] = {Value((num(h4_113053) - num(prof_113061))), Value(0.0)}; call(strip6_113076, undefined, t274619, uint32_t(2)); });
return undefined;
}
}
if (!truthy(cabUp_113071)) {
{
(void)({ const Value t274620[] = {x_113050, t_113058, l_113056, add(y_113055, Value(14.5)), narrow2_113066}; call(G.bigSpeed_95, undefined, t274620, uint32_t(5)); });
(void)(X_113077 = add(l_113056, Value((truthy(narrow2_113066) ? 72.0 : 80.0))));
}
}
(void)({ const Value t274621[] = {x_113050, L5_113073, l_113056, X_113077, e_113057, add(y_113055, Value(17.0)), made(SHAPE(2757), {grey2_113070, Value((truthy(cabUp_113071) ? 18.0 : 19.0))})}; call(G.two10_8215, undefined, t274621, uint32_t(7)); });
(void)({ const Value t274622[] = {Value((num(h4_113053) - num(prof_113061))), Value(0.0)}; call(strip6_113076, undefined, t274622, uint32_t(2)); });
return undefined;
}
// floor 167638
Value w19763(const Call& c) { (void)c;   const Value f3_113100 = c.fn->held_()[0];   
return Value((truthy(get(f3_113100, NM(260), SITE(182940))) ? 0.797 : 0.715));
}
// get 168967
Value w19904(const Call& c) { (void)c;      
return ({ const Value t276564 = ({ Value t276561; t276561 = ({ const Value t276562 = global(NM(2651), SITE(183959)); const Value t276563 = get(t276562, NM(4267), SITE(183960)); if (t276563.none()) goto L276560; call(t276563, t276562, nullptr, uint32_t(0)); }); L276560: t276561; }); truthy(t276564) ? t276564 : Value(array()); });
}
// again 170130
Value w20001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value W9_114185 = get(self, NM(219), SITE(185357));
if ((!equal(get(W9_114185, NM(1912), SITE(185358)), TX(2396)) && !equal(get(W9_114185, NM(1912), SITE(185359)), TX(644)))) {
return undefined;
}
if (truthy(get(self, NM(2597), SITE(185360)))) {
return ({ const Value t277948 = get(self, NM(2597), SITE(185361)); invoke(t277948, NM(4295), SITE(185362), nullptr, uint32_t(0)); });
}
(void)({ const Value t277949 = TX(2396); set(W9_114185, NM(1912), t277949, SITE(185363)); t277949; });
(void)({ const double t277950 = 0.0; set(W9_114185, NM(197), Value(t277950), SITE(185364)); t277950; });
(void)({ const bool t277951 = false; set(W9_114185, NM(2253), Value(t277951), SITE(185365)); t277951; });
(void)({ const double t277953 = ({ const double t277952 = 0.0; set(self, NM(2212), Value(t277952), SITE(185366)); t277952; }); set(self, NM(780), Value(t277953), SITE(185367)); t277953; });
return undefined;
}
// log 171596
Value w20201(const Call& c) { (void)c;     Value x_114478 = c[0]; Value k_114479 = c[1]; 
return element(made(SHAPE(2800), {TX(15561), TX(15562), TX(15563), TX(15564)}), k_114479);
}
// lines 171738
Value w20230(const Call& c) { (void)c;      
return listed({listed({TX(2649), TX(15678), TX(15679)}), listed({TX(2), TX(15680)}), listed({TX(2649), TX(15681), TX(113)})});
}
// function 171960
Value w20304(const Call& c) { Globals& G = *now_; (void)c;     Value x_114584 = c[0]; 
return ({ const Value t278616 = ({ const Value t278614[] = {x_114584}; call(G.open8_5678, undefined, t278614, uint32_t(1)); }); truthy(t278616) ? t278616 : ({ const Value t278615[] = {x_114584}; call(G.night9_5679, undefined, t278615, uint32_t(1)); }); });
}
// function 172840
Value w20420(const Call& c) { (void)c;   const Value ground8_114794 = c.fn->held_()[0];  Value q2_114800 = c[0]; 
return Value(equal(({ const Value t278941 = get(q2_114800, NM(127), SITE(186549)); truthy(t278941) ? t278941 : TX(2); }), ground8_114794));
}
// function 173388
Value w20512(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114948 = c[0]; 
return Value((less(get(get(c2_114948, NM(1844), SITE(186757)), NM(12), SITE(186758)), Value(40.0), 1) && equal(get(({ Value t279221 = G.CARS6_5718; element(t279221, get(c2_114948, NM(495), SITE(186759))); }), NM(83), SITE(186760)), TX(2743))));
}
// text 173399
Value w20542(const Call& c) { (void)c;      
return TX(15979);
}
// title 173403
Value w20556(const Call& c) { (void)c;      
return TX(15987);
}
// function 173946
Value w20651(const Call& c) { (void)c;   const Value keep4_115183 = c.fn->held_()[0];  Value c2_115187 = c[0]; 
return ({ const Value t280028 = get(c2_115187, NM(2322), SITE(187330)); truthy(t280028) ? t280028 : Value((equal(c2_115187, keep4_115183) && (f5767(keep4_115183) < 1500.0))); });
}
// clampDial 174831
Value w20734(const Call& c) { Globals& G = *now_; (void)c;     Value e_115372 = c[0]; Value v_115373 = c[1]; 
Value c2_115374 = ({ Value t280669 = G.CLASSES_5754; element(t280669, get(e_115372, NM(2295), SITE(187877))); });
return ({ const Value t280670[] = {(truthy(({ const Value t280672 = c2_115374; !truthy(t280672) ? t280672 : Value(equal(get(e_115372, NM(1450), SITE(187880)), Value(2.0))); })) ? ({ const Value t280671[] = {v_115373, get(c2_115374, NM(319), SITE(187878)), get(c2_115374, NM(320), SITE(187879))}; call(G.clamp40_5703, undefined, t280671, uint32_t(3)); }) : v_115373)}; call(G.r2_5704, undefined, t280670, uint32_t(1)); });
}
// function 175581
Value w20812(const Call& c) { (void)c;     Value x_115555 = c[0]; 
return ({ const bool t281417 = !truthy(get(x_115555, NM(817), SITE(188669))); !t281417 ? Value(t281417) : ({ const Value t281416 = get(x_115555, NM(2116), SITE(188670)); truthy(t281416) ? t281416 : get(x_115555, NM(2308), SITE(188671)); }); });
}
// function 175626
Value w20865(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115591 = c.fn->held_()[0]; const Value c2_115594 = c.fn->held_()[1]; const Value m3_115639 = c.fn->held_()[2];  Value h4_115640 = c[0]; 
Value q2_115641 = ({ const Value t281876[] = {s2_115591, c2_115594, h4_115640}; call(G.mixJob_5902, undefined, t281876, uint32_t(3)); });
return ({ const Value t281877[] = {glue({({ const Value t281878[] = {m3_115639}; call(G.cap3_5781, undefined, t281878, uint32_t(1)); }), TX(3850), (equal(h4_115640, TX(3154)) ? TX(16587) : element(({ const Value t281879 = get(element(G.HANDS_5752, h4_115640), NM(91), SITE(189111)); ({ const Value t281880[] = {TX(67)}; invoke(t281879, NM(20), SITE(189112), t281880, uint32_t(1)); }); }), 0.0))}), listed({TX(4837), get(c2_115594, NM(80), SITE(189113)), m3_115639, h4_115640}), made(SHAPE(856), {get(q2_115641, NM(781), SITE(189114)), Value((equal(h4_115640, TX(3154)) ? 1.0 : 0.0)), ({ const Value t281882 = glue({(equal(m3_115639, TX(15140)) ? glue({TX(3101), ({ const Value t281881[] = {Value((f5768(c2_115594, undefined, undefined) * 0.006))}; call(G.sec5_5709, undefined, t281881, uint32_t(1)); }), TX(16588)}) : TX(16589)), TX(67), (equal(h4_115640, TX(3154)) ? (truthy(get(c2_115594, NM(2050), SITE(189116))) ? TX(16590) : glue({TX(16591), Value(Jround((num(get(q2_115641, NM(1125), SITE(189115))) * 100.0))), TX(16592)})) : TX(2))}); invoke(t281882, NM(328), SITE(189117), nullptr, uint32_t(0)); }), (truthy(({ const Value t281888[] = {s2_115591, c2_115594}; call(G.ready6_5819, undefined, t281888, uint32_t(2)); })) ? (truthy(({ const Value t281887 = ({ const bool t281886 = equal(({ Value t281884; t281884 = ({ const Value t281885 = get(c2_115594, NM(829), SITE(189118)); if (t281885.none()) goto L281883; get(t281885, NM(152), SITE(189119)); }); L281883: t281884; }), m3_115639); !t281886 ? Value(t281886) : get(get(c2_115594, NM(829), SITE(189120)), NM(1328), SITE(189121)); }); !truthy(t281887) ? t281887 : get(get(c2_115594, NM(829), SITE(189122)), NM(2236), SITE(189123)); })) ? TX(16088) : TX(2)) : TX(3421))})}; call(G.ch_5964, undefined, t281877, uint32_t(3)); });
}
// function 175672
Value w20893(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115684 = c.fn->held_()[0];  Value f3_115694 = c[0]; 
return get(({ const Value t282085[] = {f3_115694, get(c2_115684, NM(495), SITE(189352))}; call(G.faultOf_5750, undefined, t282085, uint32_t(2)); }), NM(186), SITE(189353));
}
// wait 176062
Value w20986(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_115896 = c[0]; 
return Value(({ Value t282716 = get(get(run9_115896, NM(1069), SITE(190113)), NM(2196), SITE(190114)); (num(t282716) - num(get(get(run9_115896, NM(1069), SITE(190115)), NM(2296), SITE(190116)))); }));
}
// LIVE 176160
Value w21005(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE5_6005;
}
// soles 177453
Value w21177(const Call& c) { (void)c;     Value x_116306 = c[0]; Value t_116307 = c[1]; Value t283670 = c[2]; if (t283670.undef()) t283670 = Value(0.0); Value pull2_116308 = t283670; 
return Value(function(w21178, "", 1, {x_116306, pull2_116308}, 2));
}
// function 177455
Value w21179(const Call& c) { (void)c;     Value p2_116312 = c[0]; 
(void)({ const Value t283678 = p2_116312; ({ const Value t283679[] = {TX(16808), TX(16809)}; invoke(t283678, NM(550), SITE(191149), t283679, uint32_t(2)); }); });
{ double n3_116313 = 0.0;
for (; (n3_116313 < 7.0); (n3_116313 = (n3_116313 + 1.0))) {
(void)({ const Value t283681 = p2_116312; ({ const Value t283682[] = {listed({listed({Value((-0.04)), Value((0.03 + (n3_116313 * 0.034)))}), listed({Value(0.04), Value((0.03 + (n3_116313 * 0.034)))})}), TX(16810), Value(0.008)}; invoke(t283681, NM(117), SITE(191150), t283682, uint32_t(3)); }); });
} }
return undefined;
}
// function 178197
Value w21247(const Call& c) { (void)c;   const double a2_116499 = num(c.fn->held_()[0]);  Value q2_116511 = c[0]; Value r4_116512 = c[1]; 
return Value(({ double t284259 = std::sin(num(add(Value(a2_116499), r4_116512))); (t284259 - std::sin(num(add(Value(a2_116499), q2_116511)))); }));
}
// function 178204
Value w21248(const Call& c) { (void)c;     Value c2_116513 = c[0]; 
if (!equal(get(get(c2_116513, NM(103), SITE(191511)), NM(2430), SITE(191512)), TX(4259))) {
return undefined;
}
(void)({ const Value t284260 = c2_116513; ({ const Value t284261[] = {TX(4259), Value(function(w21249, "", 1, {c2_116513}, 2))}; invoke(t284260, NM(2432), SITE(191513), t284261, uint32_t(2)); }); });
return undefined;
}
// function 178234
Value w21255(const Call& c) { (void)c;     Value c2_116525 = c[0]; 
double u_116526 = (0.5 + (0.5 * std::sin((num(get(c2_116525, NM(174), SITE(191563))) * 0.23)))); Value q2_116527 = get(get(get(c2_116525, NM(876), SITE(191564)), NM(81), SITE(191565)), NM(2213), SITE(191566));
(void)({ const Value t284305 = get(c2_116525, NM(124), SITE(191567)); ({ const Value t284306[] = {({ const Value t284307 = c2_116525; ({ const Value t284308[] = {add(get(q2_116527, NM(7), SITE(191568)), Value(0.93))}; invoke(t284307, NM(477), SITE(191569), t284308, uint32_t(1)); }); }), Value(({ Value t284309 = get(get(c2_116525, NM(789), SITE(191570)), NM(481), SITE(191571)); (num(t284309) - (2.95 * num(get(get(c2_116525, NM(789), SITE(191572)), NM(152), SITE(191573))))); })), Value(function(w21256, "", 1, {Value(u_116526)}, 2))}; invoke(t284305, NM(81), SITE(191574), t284306, uint32_t(3)); }); });
return undefined;
}
// function 178466
Value w21290(const Call& c) { (void)c;   const double x_116640 = num(c.fn->held_()[0]);  Value p_116644 = c[0]; 
return ({ const Value t284517 = p_116644; ({ const Value t284518[] = {Value((x_116640 + 0.22)), Value(1.24), Value(function(w21291, "", 1, {}, 2))}; invoke(t284517, NM(664), SITE(191728), t284518, uint32_t(3)); }); });
}
// has 178607
Value w21349(const Call& c) { Globals& G = *now_; (void)c;      
return G.has9_6157;
}
// function 179834
Value w21491(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117020 = c[0]; 
Value d_117021 = ({ const Value t285650[] = {({ const Value t285651 = get(get(c2_117020, NM(103), SITE(192571)), NM(488), SITE(192572)); !t285651.none() ? t285651 : Value(14.0); })}; call(G.dayOf4_5993, undefined, t285650, uint32_t(1)); }); Value x_117022 = get(c2_117020, NM(7), SITE(192573)); Value a2_117023 = ({ const Value t285652 = c2_117020; ({ const Value t285653[] = {get(get(c2_117020, NM(876), SITE(192574)), NM(12), SITE(192575))}; invoke(t285652, NM(477), SITE(192576), t285653, uint32_t(1)); }); }); Value k_117024 = get(get(c2_117020, NM(789), SITE(192577)), NM(152), SITE(192578));
(void)({ const Value t285654 = glue({TX(17082), Value((0.16 * num(d_117021))), TX(22)}); set(x_117022, NM(27), t285654, SITE(192579)); t285654; });
(void)({ const Value t285655 = x_117022; invoke(t285655, NM(119), SITE(192580), nullptr, uint32_t(0)); });
(void)({ const Value t285656 = x_117022; ({ const Value t285657[] = {Value((num(a2_117023) - 2.0)), Value(({ Value t285658 = get(get(c2_117020, NM(789), SITE(192581)), NM(8), SITE(192582)); (num(t285658) - (1.9 * num(k_117024))); }))}; invoke(t285656, NM(326), SITE(192583), t285657, uint32_t(2)); }); });
(void)({ const Value t285659 = x_117022; ({ const Value t285660[] = {add(a2_117023, Value((0.7 * num(k_117024)))), get(get(c2_117020, NM(789), SITE(192584)), NM(8), SITE(192585))}; invoke(t285659, NM(276), SITE(192586), t285660, uint32_t(2)); }); });
(void)({ const Value t285661 = x_117022; ({ const Value t285662[] = {Value((num(a2_117023) - 2.0)), get(get(c2_117020, NM(789), SITE(192587)), NM(8), SITE(192588))}; invoke(t285661, NM(276), SITE(192589), t285662, uint32_t(2)); }); });
(void)({ const Value t285663 = x_117022; invoke(t285663, NM(277), SITE(192590), nullptr, uint32_t(0)); });
(void)({ const Value t285664 = x_117022; invoke(t285664, NM(204), SITE(192591), nullptr, uint32_t(0)); });
return undefined;
}
// function 180362
Value w21581(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117242 = c[0]; 
(void)({ const Value t286368 = p3_117242; ({ const Value t286369[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t286368, NM(239), SITE(193030), t286369, uint32_t(3)); }); });
(void)({ const Value t286370 = p3_117242; ({ const Value t286371[] = {TX(17152), TX(1923), G.INK14_6192, Value(0.012)}; invoke(t286370, NM(550), SITE(193031), t286371, uint32_t(4)); }); });
{ double n3_117243 = 0.0;
for (; (n3_117243 < 11.0); (n3_117243 = (n3_117243 + 1.0))) {
(void)({ const Value t286373 = p3_117242; ({ const Value t286374[] = {glue({TX(89), Value(((-0.42) + (n3_117243 * 0.08))), TX(17153), Value((0.05 * std::sin((n3_117243 * 3.0)))), TX(17154), Value((0.1 * std::cos((n3_117243 * 2.0)))), TX(67), Value((0.24 + (0.08 * std::sin(n3_117243))))}), Value(0.0), (truthy(double(i32(n3_117243) & i32(1.0))) ? TX(17155) : TX(1922)), Value(0.014)}; invoke(t286373, NM(550), SITE(193032), t286374, uint32_t(4)); }); });
} }
(void)({ const Value t286375 = p3_117242; ({ const Value t286376[] = {TX(17156), Value(0.0), TX(1922), Value(0.02)}; invoke(t286375, NM(550), SITE(193033), t286376, uint32_t(4)); }); });
return undefined;
}
// function 180626
Value w21620(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_117378 = c.fn->held_()[0]; const Value t_117367 = c.fn->held_()[1];  Value p2_117379 = c[0]; 
(void)({ const Value t286733 = p2_117379; ({ const Value t286734[] = {Value(0.0), Value(0.0), r4_117378, TX(1913)}; invoke(t286733, NM(171), SITE(193260), t286734, uint32_t(4)); }); });
(void)({ const Value t286735 = p2_117379; ({ const Value t286736[] = {Value(0.0), Value(0.0), Value((num(r4_117378) * 0.55)), TX(4161)}; invoke(t286735, NM(171), SITE(193261), t286736, uint32_t(4)); }); });
(void)({ const Value t286737 = p2_117379; ({ const Value t286738[] = {Value(0.0), Value(0.0), Value((num(r4_117378) * 0.16)), TX(1913), Value(0.0)}; invoke(t286737, NM(171), SITE(193262), t286738, uint32_t(5)); }); });
{ double n3_117380 = 0.0;
for (; (n3_117380 < 12.0); (n3_117380 = (n3_117380 + 1.0))) {
(void)({ const Value t286740 = p2_117379; ({ const Value t286741[] = {listed({listed({Value(((std::cos(({ double t286743 = (({ double t286742 = n3_117380; (t286742 * num(G.TAU76_6191)); }) / 12.0); (t286743 + (num(t_117367) * 0.5)); })) * num(r4_117378)) * 0.78)), Value(((std::sin(({ double t286745 = (({ double t286744 = n3_117380; (t286744 * num(G.TAU76_6191)); }) / 12.0); (t286745 + (num(t_117367) * 0.5)); })) * num(r4_117378)) * 0.78))}), listed({Value((std::cos((({ double t286747 = (({ double t286746 = n3_117380; (t286746 * num(G.TAU76_6191)); }) / 12.0); (t286747 + (num(t_117367) * 0.5)); }) + 0.12)) * num(r4_117378))), Value((std::sin((({ double t286749 = (({ double t286748 = n3_117380; (t286748 * num(G.TAU76_6191)); }) / 12.0); (t286749 + (num(t_117367) * 0.5)); }) + 0.12)) * num(r4_117378)))})}), TX(5720), Value(0.05)}; invoke(t286740, NM(117), SITE(193263), t286741, uint32_t(3)); }); });
} }
return undefined;
}
// long2 182165
Value w21724(const Call& c) { (void)c;     Value w_117645 = restArgs(c, 0); 
return ({ const Value t287156 = global(NM(14), SITE(193515)); ({ Arr* t287157 = array(1); spread(t287157, ({ const Value t287158 = w_117645; ({ const Value t287159[] = {Value(function(w21725, "", 1, {}, 2))}; invoke(t287158, NM(16), SITE(193516), t287159, uint32_t(1)); }); })); const Value t287157r = invoke(t287156, NM(130), SITE(193517), t287157->a, uint32_t(t287157->n)); keep(t287157); t287157r; }); });
}
// function 183093
Value w21916(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value n4_118154 = c[0]; 
return ({ const Value t288513 = get(self, NM(4397), SITE(194640)); ({ const Value t288514[] = {n4_118154}; invoke(t288513, NM(84), SITE(194641), t288514, uint32_t(1)); }); });
}
// hold 183219
Value w21923(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_118179 = c[0]; Value on14_118180 = c[1]; Value t288655 = c[2]; if (t288655.undef()) t288655 = Value(0.5); Value at19_118181 = t288655; 
Value h4_118182 = element(get(self, NM(1567), SITE(194819)), k_118179);
if (truthy(({ const Value t288660 = on14_118180; !truthy(t288660) ? t288660 : Value(!truthy(({ const Value t288659 = ({ const Value t288656 = h4_118182; !truthy(t288656) ? t288656 : Value(!truthy(get(h4_118182, NM(1135), SITE(194820)))); }); !truthy(t288659) ? t288659 : ({ const Value t288657 = get(self, NM(1474), SITE(194821)); ({ const Value t288658[] = {h4_118182}; invoke(t288657, NM(84), SITE(194822), t288658, uint32_t(1)); }); }); }))); }))) {
{
Value v_118183 = ({ const Value t288661 = self; ({ const Value t288662[] = {k_118179, Value(0.0), at19_118181}; invoke(t288661, NM(1103), SITE(194823), t288662, uint32_t(3)); }); });
if (truthy(v_118183)) {
{
(void)({ const double t288663 = 1.0; set(get(v_118183, NM(171), SITE(194824)), NM(1308), Value(t288663), SITE(194825)); t288663; });
(void)({ const Value t288664 = v_118183; put(get(self, NM(1567), SITE(194826)), k_118179, t288664); t288664; });
}
}
}
} else {
if (truthy(({ const bool t288665 = !truthy(on14_118180); !t288665 ? Value(t288665) : h4_118182; }))) {
{
(void)eraseAt(get(self, NM(1567), SITE(194827)), k_118179);
if (truthy(({ const Value t288666 = get(self, NM(1474), SITE(194828)); ({ const Value t288667[] = {h4_118182}; invoke(t288666, NM(84), SITE(194829), t288667, uint32_t(1)); }); }))) {
{
(void)({ const Value t288668 = self; ({ const Value t288669[] = {h4_118182, Value(0.05)}; invoke(t288668, NM(1122), SITE(194830), t288669, uint32_t(2)); }); });
if (equal(on14_118180, null)) {
return undefined;
}
(void)({ const Value t288670 = self; ({ const Value t288671[] = {add(k_118179, TX(3560)), Value(0.0), at19_118181}; invoke(t288670, NM(1103), SITE(194831), t288671, uint32_t(3)); }); });
(void)({ const Value t288672 = self; ({ const Value t288673[] = {TX(1585), Value((-2.0)), at19_118181, Value(function(w21924, "", 0, {}, 2))}; invoke(t288672, NM(1103), SITE(194832), t288673, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// function 184098
Value w22084(const Call& c) { (void)c;   const Value f3_118627 = c.fn->held_()[0];  Value x_118628 = c[0]; 
return Value(equal(get(x_118628, NM(116), SITE(196466)), f3_118627));
}
// low9 184098
double f22085(double n3_118629, Value car3_118624) { Globals& G = *now_; 
return (Jround((num(({ const Value t290303[] = {Value(((n3_118629 - num(get(car3_118624, NM(6), SITE(196467)))) / n3_118629))}; call(G.clamp54_6333, undefined, t290303, uint32_t(1)); })) * 10.0)) / 10.0);
}
// function 184261
Value w22118(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_118722 = c.fn->held_()[0]; const Value m3_118723 = c.fn->held_()[1]; const Value u_118725 = c.fn->held_()[2];  Value p_118726 = c[0]; 
return ({ const Value t290465[] = {p_118726, G22_118722, m3_118723, u_118725}; call(G.floor8_6341, undefined, t290465, uint32_t(4)); });
}
// tyre3 184882
Value f22215(double a2_118975, double r4_118976, double n3_118977, Value p_118970, Value cream_118973, Value red_118972, Value o_118971) { Globals& G = *now_; 
(void)({ const Value t291043 = p_118970; ({ const Value t291044[] = {Value(a2_118975), Value(r4_118976), Value(r4_118976), TX(6076)}; invoke(t291043, NM(171), SITE(197032), t291044, uint32_t(4)); }); });
(void)({ const Value t291045 = p_118970; ({ const Value t291046[] = {Value(a2_118975), Value(r4_118976), Value((r4_118976 * 0.62)), cream_118973}; invoke(t291045, NM(171), SITE(197033), t291046, uint32_t(4)); }); });
(void)({ const Value t291047 = p_118970; ({ const Value t291048[] = {Value(a2_118975), Value(r4_118976), Value((r4_118976 * 0.5)), TX(17423), Value(0.0)}; invoke(t291047, NM(171), SITE(197034), t291048, uint32_t(5)); }); });
(void)({ const Value t291049 = p_118970; ({ const Value t291050[] = {Value(a2_118975), Value(r4_118976), Value((r4_118976 * 0.2)), red_118972}; invoke(t291049, NM(171), SITE(197035), t291050, uint32_t(4)); }); });
if (!truthy(get(o_118971, NM(424), SITE(197036)))) {
{ double i_118978 = 0.0;
for (; (i_118978 < n3_118977); (i_118978 = (i_118978 + 1.0))) {
{
double e_118979 = ({ double t291052 = (i_118978 / n3_118977); (t291052 * num(G.TAU83_6388)); });
(void)({ const Value t291053 = p_118970; ({ const Value t291054[] = {listed({listed({Value((a2_118975 + ((std::cos(e_118979) * r4_118976) * 0.84))), Value((r4_118976 + ((std::sin(e_118979) * r4_118976) * 0.84)))}), listed({Value((a2_118975 + ((std::cos((e_118979 + 0.12)) * r4_118976) * 0.99))), Value((r4_118976 + ((std::sin((e_118979 + 0.12)) * r4_118976) * 0.99)))})}), TX(17424), Value((r4_118976 * 0.07))}; invoke(t291053, NM(117), SITE(197037), t291054, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// lamps 184935
Value w22220(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118996 = c[0]; 
return listed({listed({Value(0.92), Value(3.2), Value(3.0), Value(3.6), G.WARM27_6398, Value(0.5)}), listed({Value(0.92), Value(0.0), Value(2.6), Value(0.7), G.WARM27_6398, Value(0.55)})});
}
// light 185132
Value w22236(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119105 = c[0]; 
return Value(({ Value t291360 = ({ const Value t291359[] = {get(c2_119105, NM(174), SITE(197155)), Value(0.12), Value(0.3)}; call(G.st3_6393, undefined, t291359, uint32_t(3)); }); (num(t291360) * (1.0 - (0.05 * (truthy(get(c2_119105, NM(4426), SITE(197156))) ? 1.0 : 0.0)))); }));
}
// function 185628
Value w22311(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t292129 = Value(object()); set(self, NM(4428), t292129, SITE(197636)); t292129; });
return undefined;
}
// at19 185991
double f22347(double a2_119548, double y2_119549, double vx_119540, double hz_119541, double H7_119536) { 
return (vx_119540 + (((a2_119548 - vx_119540) * (y2_119549 - hz_119541)) / (H7_119536 - hz_119541)));
}
// glass 186155
Value w22353(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V5_119620 = c[0]; 
const Value t292902 = self; needObject(t292902); Value x_119621 = get(t292902, NM(7), SITE(198451)); Value T6_119622 = get(t292902, NM(790), SITE(198452)); double s2_119623 = ({ Value t292903 = get(get(self, NM(1456), SITE(198453)), NM(103), SITE(198454)); (num(t292903) * (truthy(get(self, NM(34), SITE(198455))) ? 1.5 : 1.0)); }); Value R6_119624 = ({ const Value t292905 = self; Value t292904 = get(t292905, NM(1982), SITE(198456)); if (!truthy(t292904)) { t292904 = ({ const Value t292906 = global(NM(122), SITE(198458)); ({ const Value t292907[] = {made(SHAPE(6), {Value(150.0)}), Value(function(w22354, "", 2, {}, 2))}; invoke(t292906, NM(123), SITE(198459), t292907, uint32_t(2)); }); }); set(t292905, NM(1982), t292904, SITE(198457)); } t292904; }); double n3_119625 = Jmin(150.0, Jround((({ Value t292908 = get(get(get(self, NM(207), SITE(198460)), NM(2939), SITE(198461)), NM(4), SITE(198462)); (num(t292908) * num(get(get(get(self, NM(207), SITE(198463)), NM(2939), SITE(198464)), NM(140), SITE(198465)))); }) / 850.0))); double rest5_119626 = (1.0 - num(get(get(self, NM(1456), SITE(198466)), NM(125), SITE(198467))));
if ((rest5_119626 > 0.02)) {
{
Value X_119629 = ({ Value t292909 = get(V5_119620, NM(7), SITE(198468)); add(t292909, Value((num(get(V5_119620, NM(4), SITE(198469))) * 0.62))); }); Value Y_119630 = ({ Value t292910 = get(V5_119620, NM(8), SITE(198470)); add(t292910, Value((num(get(V5_119620, NM(140), SITE(198471))) * 0.2))); });
(void)({ double t292911 = (num(get(V5_119620, NM(4), SITE(198472))) * 0.2); double t292912 = (num(get(V5_119620, NM(4), SITE(198473))) * 0.15); f2028(x_119621, X_119629, Y_119630, Value(t292911), Value(t292912), G.WARM28_6452, Value((0.17 * rest5_119626))); });
(void)({ Value t292913 = add(Y_119630, Value(5.0)); f2028(x_119621, X_119629, t292913, Value(15.0), Value(5.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.3 * rest5_119626))); });
}
}
(void)({ const Value t292914 = TX(17634); set(x_119621, NM(27), t292914, SITE(198474)); t292914; });
(void)({ const Value t292915 = x_119621; invoke(t292915, NM(119), SITE(198475), nullptr, uint32_t(0)); });
{ double i_119631 = 0.0;
for (; (i_119631 < n3_119625); (i_119631 = (i_119631 + 1.0))) {
{
const Value t292917 = listOf(element(R6_119624, i_119631)); Value a2_119632 = element(t292917, 0.0); Value b_119633 = element(t292917, 1.0); Value r4_119634 = element(t292917, 2.0); Value X_119635 = ({ Value t292918 = get(V5_119620, NM(7), SITE(198476)); add(t292918, Value((num(a2_119632) * num(get(V5_119620, NM(4), SITE(198477)))))); }); Value Y_119636 = ({ Value t292919 = get(V5_119620, NM(8), SITE(198478)); add(t292919, Value((num(b_119633) * num(get(V5_119620, NM(140), SITE(198479)))))); });
(void)({ const Value t292920 = x_119621; ({ const Value t292921[] = {add(X_119635, Value((num(r4_119634) * s2_119623))), Y_119636}; invoke(t292920, NM(326), SITE(198480), t292921, uint32_t(2)); }); });
(void)({ const Value t292922 = x_119621; ({ const Value t292923[] = {X_119635, Y_119636, Value((num(r4_119634) * s2_119623)), Value(((num(r4_119634) * s2_119623) * 1.2)), Value(0.0), Value(0.0), G.TAU84_6444}; invoke(t292922, NM(324), SITE(198481), t292923, uint32_t(7)); }); });
}
} }
(void)({ const Value t292924 = x_119621; invoke(t292924, NM(204), SITE(198482), nullptr, uint32_t(0)); });
(void)({ const Value t292925 = TX(17635); set(x_119621, NM(27), t292925, SITE(198483)); t292925; });
(void)({ const Value t292926 = x_119621; invoke(t292926, NM(119), SITE(198484), nullptr, uint32_t(0)); });
{ double i_119637 = 0.0;
for (; (i_119637 < n3_119625); (i_119637 = (i_119637 + 1.0))) {
{
const Value t292928 = listOf(element(R6_119624, i_119637)); Value a2_119638 = element(t292928, 0.0); Value b_119639 = element(t292928, 1.0); Value r4_119640 = element(t292928, 2.0); Value X_119641 = ({ Value t292929 = get(V5_119620, NM(7), SITE(198485)); add(t292929, Value((num(a2_119638) * num(get(V5_119620, NM(4), SITE(198486)))))); }); Value Y_119642 = ({ Value t292931 = ({ Value t292930 = get(V5_119620, NM(8), SITE(198487)); add(t292930, Value((num(b_119639) * num(get(V5_119620, NM(140), SITE(198488)))))); }); add(t292931, Value(((num(r4_119640) * s2_119623) * 0.5))); });
(void)({ const Value t292932 = x_119621; ({ const Value t292933[] = {add(X_119641, Value(((num(r4_119640) * s2_119623) * 0.62))), Y_119642}; invoke(t292932, NM(326), SITE(198489), t292933, uint32_t(2)); }); });
(void)({ const Value t292934 = x_119621; ({ const Value t292935[] = {X_119641, Y_119642, Value(((num(r4_119640) * s2_119623) * 0.62)), Value(((num(r4_119640) * s2_119623) * 0.45)), Value(0.0), Value(0.0), G.TAU84_6444}; invoke(t292934, NM(324), SITE(198490), t292935, uint32_t(7)); }); });
}
} }
(void)({ const Value t292936 = x_119621; invoke(t292936, NM(204), SITE(198491), nullptr, uint32_t(0)); });
{ Box* j_119643 = box(Value(0.0));
for (bool t292937 = false;; t292937 = true) { if (t292937) { j_119643 = box(j_119643->v); (j_119643->v = Value((num(j_119643->v) + 1.0)));
 } if (!({ Value t292938 = j_119643->v; less(t292938, Value((truthy(get(self, NM(433), SITE(198492))) ? 11.0 : 7.0)), 0); })) break;
{
const Value t292939 = listOf(f418(T6_119622, Value(0.075), j_119643->v, Value(5.0))); Value u_119644 = element(t292939, 0.0); Value r4_119645 = element(t292939, 1.0); double y_119646 = ((num(u_119644) * 1.15) - 0.06); double go4_119647 = ({ double t292941 = (y_119646 + (0.022 * std::sin(num(({ double t292940 = (num(u_119644) * 41.0); add(Value(t292940), j_119643->v); }))))); (t292941 + (0.012 * std::sin((num(u_119644) * 97.0)))); }); double q2_119649 = ((1.7 + (1.1 * num(({ const Value t292942[] = {Value(2.0)}; call(r4_119645, undefined, t292942, uint32_t(1)); })))) * s2_119623);
{ double e_119651 = 0.0;
for (; (e_119651 < 7.0); (e_119651 = (e_119651 + 1.0))) {
{
double v0_119652 = (go4_119647 - (e_119651 * 0.032)); double v1_119653 = (v0_119652 - 0.032);
(void)({ const Value t292944 = glue({TX(17632), Value((0.24 * (1.0 - (e_119651 / 7.0)))), TX(22)}); set(x_119621, NM(289), t292944, SITE(198493)); t292944; });
(void)({ const double t292945 = ((q2_119649 * 0.7) * (1.0 - (e_119651 * 0.08))); set(x_119621, NM(290), Value(t292945), SITE(198494)); t292945; });
(void)({ const Value t292946 = x_119621; invoke(t292946, NM(119), SITE(198495), nullptr, uint32_t(0)); });
(void)({ const Value t292947 = x_119621; ({ const Value t292948[] = {f22355(v0_119652, V5_119620, r4_119645, j_119643, s2_119623), ({ Value t292949 = get(V5_119620, NM(8), SITE(198496)); add(t292949, Value((v0_119652 * num(get(V5_119620, NM(140), SITE(198497)))))); })}; invoke(t292947, NM(326), SITE(198498), t292948, uint32_t(2)); }); });
(void)({ const Value t292950 = x_119621; ({ const Value t292951[] = {f22355(v1_119653, V5_119620, r4_119645, j_119643, s2_119623), ({ Value t292952 = get(V5_119620, NM(8), SITE(198499)); add(t292952, Value((v1_119653 * num(get(V5_119620, NM(140), SITE(198500)))))); })}; invoke(t292950, NM(276), SITE(198501), t292951, uint32_t(2)); }); });
(void)({ const Value t292953 = x_119621; invoke(t292953, NM(291), SITE(198502), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t292954 = TX(17636); set(x_119621, NM(27), t292954, SITE(198503)); t292954; });
(void)({ const Value t292955 = x_119621; invoke(t292955, NM(119), SITE(198504), nullptr, uint32_t(0)); });
(void)({ const Value t292956 = x_119621; ({ const Value t292957[] = {f22355(go4_119647, V5_119620, r4_119645, j_119643, s2_119623), ({ Value t292958 = get(V5_119620, NM(8), SITE(198505)); add(t292958, Value((go4_119647 * num(get(V5_119620, NM(140), SITE(198506)))))); }), Value(q2_119649), Value((q2_119649 * 1.5)), Value(0.0), Value(0.0), G.TAU84_6444}; invoke(t292956, NM(324), SITE(198507), t292957, uint32_t(7)); }); });
(void)({ const Value t292959 = x_119621; invoke(t292959, NM(204), SITE(198508), nullptr, uint32_t(0)); });
(void)({ const Value t292960 = TX(17637); set(x_119621, NM(27), t292960, SITE(198509)); t292960; });
(void)({ const Value t292961 = x_119621; invoke(t292961, NM(119), SITE(198510), nullptr, uint32_t(0)); });
(void)({ const Value t292962 = x_119621; ({ const Value t292963[] = {f22355(go4_119647, V5_119620, r4_119645, j_119643, s2_119623), add(({ Value t292964 = get(V5_119620, NM(8), SITE(198511)); add(t292964, Value((go4_119647 * num(get(V5_119620, NM(140), SITE(198512)))))); }), Value((q2_119649 * 0.7))), Value((q2_119649 * 0.6)), Value((q2_119649 * 0.5)), Value(0.0), Value(0.0), G.TAU84_6444}; invoke(t292962, NM(324), SITE(198513), t292963, uint32_t(7)); }); });
(void)({ const Value t292965 = x_119621; invoke(t292965, NM(204), SITE(198514), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 186399
Value w22392(const Call& c) { (void)c;   const double w_119798 = num(c.fn->held_()[0]); const double h4_119799 = num(c.fn->held_()[1]); const Value col_119823 = c.fn->held_()[2]; const Value line10_119824 = c.fn->held_()[3];  Value p2_119826 = c[0]; 
(void)({ const Value t293349 = p2_119826; ({ const Value t293350[] = {listed({listed({Value(((-w_119798) / 2.0)), Value((((-h4_119799) / 2.0) + 0.003))}), listed({Value((((-w_119798) / 2.0) + 0.004)), Value(((-h4_119799) / 2.0))}), listed({Value(((w_119798 / 2.0) - 0.003)), Value(((-h4_119799) / 2.0))}), listed({Value((w_119798 / 2.0)), Value((((-h4_119799) / 2.0) + 0.004))}), listed({Value((w_119798 / 2.0)), Value((h4_119799 / 2.0))}), listed({Value(((-w_119798) / 2.0)), Value((h4_119799 / 2.0))})}), col_119823, line10_119824, Value(0.001)}; invoke(t293349, NM(124), SITE(198753), t293350, uint32_t(4)); }); });
return undefined;
}
// function 187302
Value w22520(const Call& c) { Globals& G = *now_; (void)c;   const Value u_120311 = c.fn->held_()[0];  const Value t294546 = listOf(c[0]); Value a2_120312 = element(t294546, 0.0); 
return Value((less(u_120311, a2_120312, 1) ? ({ Value t294549 = ({ const Value t294547[] = {Value((num(u_120311) - num(a2_120312))), Value(0.0), Value(0.14)}; call(G.st5_6475, undefined, t294547, uint32_t(3)); }); (num(t294549) * (1.0 - num(({ const Value t294548[] = {Value((num(u_120311) - num(a2_120312))), Value(0.3), Value(1.8)}; call(G.st5_6475, undefined, t294548, uint32_t(3)); })))); }) : 0.0));
}
// steam3 187387
Value w22533(const Call& c) { Globals& G = *now_; (void)c;     Value p_120383 = c[0]; Value t_120384 = c[1]; Value a2_120385 = c[2]; Value y_120386 = c[3]; Value t294635 = c[4]; if (t294635.undef()) t294635 = Value(3.0); Value n3_120387 = t294635; 
return ({ const Value t294636[] = {p_120383, t_120384, a2_120385, y_120386, n3_120387, Value(0.4), Value(0.05), listed({Value(226.0), Value(230.0), Value(230.0)}), Value(0.32), Value(0.03), Value(0.22), Value(9.0)}; call(G.smoke5_6535, undefined, t294636, uint32_t(12)); });
}
// function 188131
Value w22648(const Call& c) { Globals& G = *now_; (void)c;   const Value t_120736 = c.fn->held_()[0]; const bool up6_120738 = truthy(c.fn->held_()[1]);  Value p2_120741 = c[0]; 
(void)({ const Value t295570 = p2_120741; ({ const Value t295571[] = {Value(0.3), Value(0.42), Value(0.5), Value(0.05)}; invoke(t295570, NM(239), SITE(200021), t295571, uint32_t(4)); }); });
bool sits2_120742 = (less(t_120736, Value(4.3), 1) && less(t_120736, Value(7.0), 0));
if (sits2_120742) {
(void)({ const Value t295572 = p2_120741; ({ const Value t295573[] = {Value(0.62), Value(0.03), Value(function(w22649, "", 1, {t_120736}, 2)), Value(0.0), Value(1.05), Value((1.05 * num(({ const Value t295574[] = {Value(0.62), Value(1.0), Value(({ Value t295577 = ({ const Value t295575[] = {t_120736, Value(4.3), Value(4.6)}; call(G.st5_6475, undefined, t295575, uint32_t(3)); }); (num(t295577) * (1.0 - num(({ const Value t295576[] = {t_120736, Value(6.75), Value(7.0)}; call(G.st5_6475, undefined, t295576, uint32_t(3)); })))); }))}; call(G.mix37_6520, undefined, t295574, uint32_t(3)); }))))}; invoke(t295572, NM(664), SITE(200022), t295573, uint32_t(6)); }); });
} else {
(void)({ const Value t295578[] = {p2_120741, made(SHAPE(3104), {t_120736, (up6_120738 ? TX(286) : Value(0.0)), Value((up6_120738 ? 1.0 : 0.0)), Value(((up6_120738 || (less(t_120736, Value(7.4), 1) && less(t_120736, Value(8.2), 0))) ? 1.0 : 0.0)), Value((up6_120738 ? 1.0 : 0.0)), Value((less(t_120736, Value(2.6), 0) ? (0.5 * Jmax(0.0, num(({ const Value t295579[] = {Value((num(t_120736) * 2.4))}; call(G.sin10_6523, undefined, t295579, uint32_t(1)); })))) : (up6_120738 ? 0.0 : (0.35 * (1.0 - num(({ const Value t295580[] = {t_120736, Value(8.4), Value(9.2)}; call(G.st5_6475, undefined, t295580, uint32_t(3)); })))))))})}; call(G.dog_2455, undefined, t295578, uint32_t(2)); });
}
return undefined;
}
// back 188346
Value w22685(const Call& c) { Globals& G = *now_; (void)c;     Value p_120828 = c[0]; Value w_120829 = c[1]; Value h4_120830 = c[2]; 
(void)({ const Value t295870[] = {p_120828, Value((-0.1)), add(w_120829, Value(0.2)), h4_120830, TX(17996), TX(17997), Value(0.11), Value(0.34)}; call(G.block7_6540, undefined, t295870, uint32_t(8)); });
(void)({ const Value t295871 = p_120828; ({ const Value t295872[] = {Value((-0.1)), Value(0.0), add(w_120829, Value(0.2)), Value(0.42), TX(17179), Value(0.0)}; invoke(t295871, NM(61), SITE(200120), t295872, uint32_t(6)); }); });
for (Walk t295873(listed({Value(2.3), Value(4.6), Value(6.9)})); t295873.next();) { Value a2_120831 = t295873.now();
{
(void)({ const Value t295874 = p_120828; ({ const Value t295875[] = {Value((num(a2_120831) - 0.06)), Value(1.22), Value(1.72), Value(1.5), TX(4425)}; invoke(t295874, NM(61), SITE(200121), t295875, uint32_t(5)); }); });
{ double i_120832 = 0.0;
for (; (i_120832 < 3.0); (i_120832 = (i_120832 + 1.0))) {
(void)({ const Value t295877 = p_120828; ({ const Value t295878[] = {add(a2_120831, Value((i_120832 * 0.55))), Value(1.3), Value(0.48), Value(1.5), ({ const Value t295879 = p_120828; ({ const Value t295880[] = {Value(0.0), Value(1.3), Value(0.0), Value(2.6), listed({Value(0.0), TX(17998)}), listed({Value(1.0), TX(1927)})}; invoke(t295879, NM(127), SITE(200122), t295880, uint32_t(6)); }); }), G.INK21_6518}; invoke(t295877, NM(61), SITE(200123), t295878, uint32_t(6)); }); });
} }
{ Box* i_120833 = box(Value(0.0));
for (bool t295881 = false;; t295881 = true) { if (t295881) { i_120833 = box(i_120833->v); (i_120833->v = Value((num(i_120833->v) + 1.0)));
 } if (!less(i_120833->v, Value(4.0), 0)) break;
(void)({ const Value t295882 = p_120828; ({ const Value t295883[] = {({ Value t295884 = add(a2_120831, Value(0.14)); add(t295884, Value((num(i_120833->v) * 0.42))); }), Value(1.36), Value(function(w22686, "", 1, {Value(reinterpret_cast<uint64_t>(i_120833), 0), a2_120831}, 2))}; invoke(t295882, NM(664), SITE(200124), t295883, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t295885 = p_120828; ({ const Value t295886[] = {Value(0.35), Value(0.3), Value(1.15), Value(2.1), TX(17999), G.INK21_6518}; invoke(t295885, NM(61), SITE(200125), t295886, uint32_t(6)); }); });
(void)({ const Value t295887 = p_120828; ({ const Value t295888[] = {Value(0.45), Value(1.2), Value(0.42), Value(0.9), TX(18000), G.INK21_6518}; invoke(t295887, NM(61), SITE(200126), t295888, uint32_t(6)); }); });
(void)({ const Value t295889 = p_120828; ({ const Value t295890[] = {Value(0.98), Value(1.2), Value(0.42), Value(0.9), TX(18000), G.INK21_6518}; invoke(t295889, NM(61), SITE(200127), t295890, uint32_t(6)); }); });
(void)({ const Value t295891 = p_120828; ({ const Value t295892[] = {listed({listed({Value(0.925), Value(0.3)}), listed({Value(0.925), Value(2.4)})}), G.INK21_6518, Value(0.02)}; invoke(t295891, NM(117), SITE(200128), t295892, uint32_t(3)); }); });
(void)({ const Value t295893[] = {p_120828, w_120829, TX(18001), Value(0.3)}; call(G.tarmac2_6539, undefined, t295893, uint32_t(4)); });
(void)({ const Value t295894 = p_120828; ({ const Value t295895[] = {Value(5.6), Value((-0.4)), Value(0.9), Value(0.5), Value(2.6), TX(18002), Value(0.04)}; invoke(t295894, NM(275), SITE(200129), t295895, uint32_t(7)); }); });
return undefined;
}
// function 188674
Value w22741(const Call& c) { (void)c;     Value q2_120977 = c[0]; 
return element(q2_120977, 1.0);
}
// pennant 189098
Value w22774(const Call& c) { (void)c;     Value p_121130 = c[0]; Value a2_121131 = c[1]; Value y_121132 = c[2]; Value s2_121133 = c[3]; Value t_121134 = c[4]; 
return ({ const Value t296588 = p_121130; ({ const Value t296589[] = {a2_121131, add(y_121132, Value((5.28 * num(s2_121133)))), Value(function(w22775, "", 1, {t_121134}, 2)), Value(0.0), s2_121133}; invoke(t296588, NM(664), SITE(200496), t296589, uint32_t(5)); }); });
}
// function 189240
Value w22801(const Call& c) { (void)c;     Value p_121251 = c[0]; 
return ({ const Value t296837 = p_121251; ({ const Value t296838[] = {Value(2.05), Value(2.34), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t296837, NM(524), SITE(200603), t296838, uint32_t(5)); }); });
}
// back 189353
Value w22822(const Call& c) { Globals& G = *now_; (void)c;   const Value o_121303 = c.fn->held_()[0];  Value p_121304 = c[0]; Value w_121305 = c[1]; Value h4_121306 = c[2]; 
(void)({ const Value t296985[] = {p_121304, w_121305, h4_121306, ({ Obj* t296986 = object(4); t296986->put(NM(533), Value(1.0)); t296986->put(NM(2514), Value(0.8)); t296986->put(NM(2515), Value(0.2)); copyInto(t296986, o_121303); Value{t296986}; })}; call(G.strip3_6610, undefined, t296985, uint32_t(4)); });
(void)({ const Value t296987[] = {p_121304, Value((-0.1)), Value(3.1), Value(0.42), made(SHAPE(1193), {get(o_121303, NM(456), SITE(200700))})}; call(G.rail2_6586, undefined, t296987, uint32_t(5)); });
(void)({ const Value t296988[] = {p_121304, Value(4.15), Value(0.42)}; call(G.eye4_6587, undefined, t296988, uint32_t(3)); });
(void)({ const Value t296989[] = {p_121304, Value(4.05), Value(0.02), Value(0.4)}; call(G.flagline_6588, undefined, t296989, uint32_t(4)); });
(void)({ const Value t296990[] = {p_121304, w_121305, Value(0.06), TX(18180), TX(18181), Value(70.0)}; call(G.grass2_6581, undefined, t296990, uint32_t(6)); });
return undefined;
}
// lineday 189997
Value w22937(const Call& c) { (void)c;      
return made(SHAPE(3143), {listed({Value(1.1), Value(0.55), Value(0.36)}), Value(8.6), Value(0.7), listed({Value(240.0), Value(232.0), Value(216.0)}), listed({listed({Value(1.0), TX(18353), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w22938, "back", 3, {}, 2)), Value(function(w22939, "live", 3, {}, 2))});
}
// bertnear 190705
Value w23066(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121969 = c[0]; 
return ({ const Value t298905[] = {Value(2.05), Value(0.0), Value(function(w23067, "", 3, {}, 2)), made(SHAPE(3177), {listed({Value(216.0), Value(206.0), Value(192.0)}), listed({listed({Value(0.8), TX(4708), Value((-12.0)), Value(0.5)}), listed({Value(3.2), TX(18319), Value((-18.0)), Value(0.2), Value(0.7)})}), Value(function(w23068, "live", 3, {}, 2))})}; call(G.FLAT3_6616, undefined, t298905, uint32_t(4)); });
}
// function 191283
Value w23183(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value E2_122319 = c.fn->held_()[0]; const Value W9_122322 = c.fn->held_()[1]; const double h4_122326 = num(c.fn->held_()[2]);  Value p2_122329 = c[0]; 
return ({ const Value t299797 = E2_122319; ({ const Value t299798[] = {p2_122329, W9_122322, Value(h4_122326), self}; invoke(t299797, NM(158), SITE(202062), t299798, uint32_t(4)); }); });
}
// function 191933
Value w23291(const Call& c) { Globals& G = *now_; (void)c;   const Value land2_122695 = c.fn->held_()[0];  Value p2_122699 = c[0]; 
return ({ const Value t300851 = ({ const Value t300850 = element(G.CUP2_6695, land2_122695); truthy(t300850) ? t300850 : get(G.CUP2_6695, NM(799), SITE(202974)); }); ({ const Value t300852[] = {p2_122699}; call(t300851, undefined, t300852, uint32_t(1)); }); });
}
// function 192299
Value w23366(const Call& c) { Globals& G = *now_; (void)c;   const double a2_122920 = num(c.fn->held_()[0]); const Value i_122917 = c.fn->held_()[1]; const Value coat3_122919 = c.fn->held_()[2];  Value p2_122921 = c[0]; 
return ({ const Value t301309 = p2_122921; ({ const Value t301310[] = {Value(a2_122920), Value((G.FAR16_6662 + 0.12)), Value(function(w23367, "", 1, {i_122917, coat3_122919, Value(a2_122920)}, 2)), Value(0.0), Value(0.7)}; invoke(t301309, NM(664), SITE(203162), t301310, uint32_t(5)); }); });
}
// function 192657
Value w23433(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (truthy(get(self, NM(113), SITE(203591))) ? ({ const Value t301784 = self; invoke(t301784, NM(1103), SITE(203589), nullptr, uint32_t(0)); }) : ({ const Value t301785 = self; ({ const Value t301786[] = {Value(true)}; invoke(t301785, NM(451), SITE(203590), t301786, uint32_t(1)); }); }));
}
// event 193006
Value w23519(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123219 = c[0]; 
Value s2_123220 = get(self, NM(103), SITE(204471)); Value cars6_123221 = get(v_123219, NM(2171), SITE(204472)); Value out10_123222 = listed({({ const Value t302560 = self; invoke(t302560, NM(2308), SITE(204473), nullptr, uint32_t(0)); }), (truthy(({ const Value t302563 = cars6_123221; ({ const Value t302564[] = {Value(function(w23520, "", 1, {}, 2))}; invoke(t302563, NM(73), SITE(204475), t302564, uint32_t(1)); }); })) ? ({ const Value t302561 = self; ({ const Value t302562[] = {TX(305), Value(object())}; invoke(t302561, NM(4452), SITE(204474), t302562, uint32_t(2)); }); }) : TX(2)), glue({TX(18673), ({ const Value t302565[] = {get(v_123219, NM(39), SITE(204476))}; call(G.h3_6720, undefined, t302565, uint32_t(1)); }), TX(2803)})}); Value can5_123223 = ({ const Value t302568 = ({ const Value t302566 = cars6_123221; ({ const Value t302567[] = {Value(function(w23521, "", 1, {}, 2))}; invoke(t302566, NM(206), SITE(204477), t302567, uint32_t(1)); }); }); ({ const Value t302569[] = {Value(function(w23522, "", 1, {}, 2))}; invoke(t302568, NM(73), SITE(204478), t302569, uint32_t(1)); }); });
Box* main_123224 = box(null); Value whose2_123225 = TX(2);
for (Walk t302570(cars6_123221); t302570.next();) { Value g_123229 = t302570.now();
{
Value enter2_123230 = ({ const Value t302571 = get(g_123229, NM(2168), SITE(204479)); ({ const Value t302572[] = {Value(function(w23523, "", 1, {}, 2))}; invoke(t302571, NM(208), SITE(204480), t302572, uint32_t(1)); }); }); Value rest5_123231 = ({ const Value t302573 = get(g_123229, NM(2168), SITE(204481)); ({ const Value t302574[] = {Value(function(w23524, "", 1, {enter2_123230}, 2))}; invoke(t302573, NM(70), SITE(204482), t302574, uint32_t(1)); }); });
if (truthy(({ const Value t302576 = ({ const Value t302575 = enter2_123230; !truthy(t302575) ? t302575 : Value(!truthy(main_123224->v)); }); !truthy(t302576) ? t302576 : Value(!truthy(get(enter2_123230, NM(442), SITE(204483)))); }))) {
{
(void)(main_123224->v = enter2_123230);
(void)(whose2_123225 = (!looseEqual(get(g_123229, NM(80), SITE(204485)), null) ? get(g_123229, NM(107), SITE(204484)) : TX(2)));
}
}
if (truthy(({ const bool t302582 = (!truthy(can5_123223) && !truthy(main_123224->v)); !t302582 ? Value(t302582) : ({ const Value t302577 = regex(TX(3968), ""); ({ const Value t302578[] = {({ Value t302580; t302580 = ({ const Value t302581 = enter2_123230; if (t302581.none()) goto L302579; get(t302581, NM(442), SITE(204486)); }); L302579: t302580; })}; invoke(t302577, NM(72), SITE(204487), t302578, uint32_t(1)); }); }); }))) {
(void)(main_123224->v = ({ const Value t302585 = ({ const Value t302583 = get(g_123229, NM(2168), SITE(204488)); ({ const Value t302584[] = {Value(function(w23525, "", 1, {}, 2))}; invoke(t302583, NM(208), SITE(204489), t302584, uint32_t(1)); }); }); truthy(t302585) ? t302585 : null; }));
}
(void)({ const Value t302586 = out10_123222; ({ const Value t302587[] = {glue({TX(18668), (!looseEqual(get(g_123229, NM(495), SITE(204490)), null) ? glue({TX(18995), ({ const Value t302588[] = {g_123229}; call(G.pic3_6713, undefined, t302588, uint32_t(1)); }), TX(2848)}) : TX(2)), (truthy(get(g_123229, NM(107), SITE(204492))) ? glue({TX(18996), ({ const Value t302589[] = {get(g_123229, NM(107), SITE(204491))}; call(G.h3_6720, undefined, t302589, uint32_t(1)); }), TX(18943)}) : TX(2)), (truthy(get(g_123229, NM(39), SITE(204494))) ? glue({TX(2861), ({ const Value t302590[] = {get(g_123229, NM(39), SITE(204493))}; call(G.h3_6720, undefined, t302590, uint32_t(1)); }), TX(2803)}) : TX(2)), (truthy(({ const Value t302593 = enter2_123230; !truthy(t302593) ? t302593 : Value(!equal(enter2_123230, main_123224->v)); })) ? ({ const Value t302591 = self; ({ const Value t302592[] = {enter2_123230}; invoke(t302591, NM(1494), SITE(204495), t302592, uint32_t(1)); }); }) : TX(2)), ({ const Value t302598 = ({ const Value t302596 = ({ const Value t302594 = rest5_123231; ({ const Value t302595[] = {Value(function(w23526, "", 1, {Value(reinterpret_cast<uint64_t>(main_123224), 0)}, 2))}; invoke(t302594, NM(70), SITE(204496), t302595, uint32_t(1)); }); }); ({ const Value t302597[] = {Value(function(w23527, "", 1, {self}, 2))}; invoke(t302596, NM(16), SITE(204497), t302597, uint32_t(1)); }); }); ({ const Value t302599[] = {TX(2)}; invoke(t302598, NM(17), SITE(204498), t302599, uint32_t(1)); }); }), TX(2848)})}; invoke(t302586, NM(2), SITE(204499), t302587, uint32_t(1)); }); });
}
}
return made(SHAPE(3222), {get(v_123219, NM(107), SITE(204500)), get(v_123219, NM(1635), SITE(204501)), listed({TX(3166)}), ({ const Value t302600 = out10_123222; ({ const Value t302601[] = {TX(2)}; invoke(t302600, NM(17), SITE(204502), t302601, uint32_t(1)); }); }), (truthy(main_123224->v) ? ({ const Value t302602 = self; ({ const Value t302603[] = {main_123224->v, ({ const Value t302606 = ({ const Value t302604 = listed({whose2_123225, get(main_123224->v, NM(742), SITE(204503))}); ({ const Value t302605[] = {global(NM(332), SITE(204504))}; invoke(t302604, NM(70), SITE(204505), t302605, uint32_t(1)); }); }); ({ const Value t302607[] = {TX(3038)}; invoke(t302606, NM(17), SITE(204506), t302607, uint32_t(1)); }); })}; invoke(t302602, NM(2176), SITE(204507), t302603, uint32_t(2)); }); }) : glue({TX(18997)}))});
}
// function 193575
Value w23661(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(call(G.racing_6786, undefined, nullptr, uint32_t(0))));
}
// function 193661
Value w23671(const Call& c) { Globals& G = *now_; (void)c;   const Value g_123499 = c.fn->held_()[0]; const Value k_123500 = c.fn->held_()[1];  Value __123501 = c[0]; Value n3_123502 = c[1]; 
return ({ const Value t303490[] = {g_123499, Value((num(n3_123502) * num(k_123500)))}; call(G.along2_5169, undefined, t303490, uint32_t(2)); });
}
// function 194537
Value w23746(const Call& c) { (void)c;      
return undefined;
}
// function 194827
Value w23808(const Call& c) { Globals& G = *now_; (void)c;   Box* t0_123662 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_123660 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_123661 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_123664 = c[0]; 
if (((({ Value t304454 = ({ const Value t304453[] = {e_123664}; call(G.fingerTime_51, undefined, t304453, uint32_t(1)); }); (num(t304454) - num(t0_123662->v)); }) < 300.0) && (({ double t304457 = ({ Value t304455 = get(e_123664, NM(2559), SITE(206299)); (num(t304455) - num(x02_123660->v)); }); Jhypot(t304457, ({ Value t304456 = get(e_123664, NM(2560), SITE(206300)); (num(t304456) - num(y02_123661->v)); })); }) < 8.0))) {
(void)call(G.peek_6945, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 195097
Value w23838(const Call& c) { Globals& G = *now_; (void)c;     Value e_123702 = c[0]; 
if (!equal(get(G.S43_6761, NM(603), SITE(206516)), TX(3062))) {
(void)f23835(e_123702);
}
return undefined;
}
// showName 195173
Value w23843(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t304667 = get(G.body2_6735, NM(18), SITE(206523)); ({ const Value t304668[] = {TX(14091)}; invoke(t304667, NM(307), SITE(206524), t304668, uint32_t(1)); }); });
(void)({ const Value t304669[] = {G.namedT_6978}; call(global(NM(1327), SITE(206525)), undefined, t304669, uint32_t(1)); });
(void)(G.namedT_6978 = ({ const Value t304670[] = {Value(function(w23844, "", 0, {}, 2)), Value(3000.0)}; call(global(NM(223), SITE(206526)), undefined, t304670, uint32_t(2)); }));
return undefined;
}
// function 195244
Value w23861(const Call& c) { Globals& G = *now_; (void)c;     Value a2_123734 = c[0]; const Value t304748 = listOf(c[1]); Value t_123735 = element(t304748, 1.0); 
return add(add(a2_123734, ({ const Value t304749[] = {Value(toStr(t_123735))}; call(G.widthOf_4790, undefined, t304749, uint32_t(1)); })), Value(23.0));
}
// talks 195300
Value w23888(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t304867[] = {TX(19333), TX(19334), G.TALK_5381, get(get(G.S43_6761, NM(2503), SITE(206660)), NM(2503), SITE(206661))}; call(G.ask_7007, undefined, t304867, uint32_t(4)); }), (truthy(get(get(G.S43_6761, NM(2503), SITE(206668)), NM(2503), SITE(206669))) ? ({ Value t304870 = (truthy(lengthOf(get(G.pa_6743, NM(1186), SITE(206664)), SITE(206665))) ? ({ const Value t304868[] = {TX(19335), TX(19336), G.WHO_5383, get(get(G.S43_6761, NM(2503), SITE(206662)), NM(425), SITE(206663))}; call(G.ask_7007, undefined, t304868, uint32_t(4)); }) : TX(2)); add(t304870, ({ const Value t304869[] = {TX(19337), TX(19338), G.WILD4_5382, get(get(G.S43_6761, NM(2503), SITE(206666)), NM(110), SITE(206667))}; call(G.ask_7007, undefined, t304869, uint32_t(4)); })); }) : TX(2)), ({ const Value t304871[] = {TX(19339), TX(19340), listed({TX(19341), TX(19342), TX(19343), TX(19344)}), get(get(G.S43_6761, NM(2503), SITE(206670)), NM(1837), SITE(206671))}; call(G.ask_7007, undefined, t304871, uint32_t(4)); })});
}
// function 195343
Value w23920(const Call& c) { (void)c;     Value o_123837 = c[0]; 
return ({ const Value t305076 = get(o_123837, NM(2090), SITE(206863)); ({ const Value t305077[] = {Value(2.0)}; invoke(t305076, NM(437), SITE(206864), t305077, uint32_t(1)); }); });
}
// tag 195408
Value w23960(const Call& c) { Globals& G = *now_; (void)c;     Value b_123894 = c[0]; 
Value n3_123895 = ({ const Value t305329 = ({ const Value t305327 = b_123894; ({ const Value t305328[] = {TX(64)}; invoke(t305327, NM(4497), SITE(207065), t305328, uint32_t(1)); }); }); truthy(t305329) ? t305329 : get(b_123894, NM(109), SITE(207066)); });
if (truthy(({ const Value t305336 = ({ const bool t305335 = !truthy(n3_123895); t305335 ? Value(t305335) : ({ const Value t305334 = ({ const Value t305330 = get(G.body2_6735, NM(18), SITE(207067)); ({ const Value t305331[] = {TX(19693)}; invoke(t305330, NM(2082), SITE(207068), t305331, uint32_t(1)); }); }); !truthy(t305334) ? t305334 : ({ const Value t305332 = get(b_123894, NM(18), SITE(207069)); ({ const Value t305333[] = {TX(63)}; invoke(t305332, NM(2082), SITE(207070), t305333, uint32_t(1)); }); }); }); }); truthy(t305336) ? t305336 : Value((equal(get(b_123894, NM(80), SITE(207071)), TX(14423)) && ((G.often2_7045 = (G.often2_7045 + 1.0)) > 2.0))); }))) {
return undefined;
}
(void)(G.tagged_7044 = b_123894);
(void)({ const Value t305337 = n3_123895; set(G.TAG2_7042, NM(109), t305337, SITE(207072)); t305337; });
(void)({ const bool t305338 = false; set(G.TAG2_7042, NM(1158), Value(t305338), SITE(207073)); t305338; });
Value r4_123896 = ({ const Value t305339 = b_123894; invoke(t305339, NM(11), SITE(207074), nullptr, uint32_t(0)); }); Value q2_123897 = ({ const Value t305340 = G.TAG2_7042; invoke(t305340, NM(11), SITE(207075), nullptr, uint32_t(0)); });
(void)({ Value t305346 = get(G.TAG2_7042, NM(22), SITE(207081)); ({ const Value t305345 = add(Value(Jmax(6.0, ({ double t305344 = (({ Value t305341 = global(NM(9), SITE(207076)); (num(t305341) - num(get(q2_123897, NM(29), SITE(207077)))); }) - 6.0); Jmin(t305344, (({ Value t305343 = ({ Value t305342 = get(r4_123896, NM(12), SITE(207078)); add(t305342, get(r4_123896, NM(595), SITE(207079))); }); (num(t305343) - num(get(q2_123897, NM(29), SITE(207080)))); }) / 2.0)); }))), TX(8)); set(t305346, NM(12), t305345, SITE(207082)); t305345; }); });
(void)({ Value t305349 = get(G.TAG2_7042, NM(22), SITE(207085)); ({ const Value t305348 = add(Value(Jmax(6.0, (({ Value t305347 = get(r4_123896, NM(13), SITE(207083)); (num(t305347) - num(get(q2_123897, NM(42), SITE(207084)))); }) - 8.0))), TX(8)); set(t305349, NM(13), t305348, SITE(207086)); t305348; }); });
(void)(G.tagT_7043 = ({ const Value t305350[] = {G.untag_7046, Value(1600.0)}; call(global(NM(223), SITE(207087)), undefined, t305350, uint32_t(2)); }));
return undefined;
}
// sky 195500
Value w23979(const Call& c) { Globals& G = *now_; (void)c;      
for (Walk t305436(G.SKYPAGE_7055); t305436.next();) { Value k_123919 = t305436.now();
(void)({ const Value t305437 = G.tour_7079; ({ const Value t305438[] = {k_123919, element(G.TOUR_5541, k_123919)}; invoke(t305437, NM(716), SITE(207141), t305438, uint32_t(2)); }); });
}
(void)({ const Value t305439 = G.tour_7079; invoke(t305439, NM(137), SITE(207142), nullptr, uint32_t(0)); });
return undefined;
}
// function 195916
Value w24034(const Call& c) { (void)c;     Value b_123976 = c[0]; 
return listed({get(get(b_123976, NM(105), SITE(207537)), NM(2578), SITE(207538)), get(b_123976, NM(109), SITE(207539))});
}
// litNow 196406
Value w24121(const Call& c) { Globals& G = *now_; (void)c;      
Value k_124062 = call(G.lit7_7114, undefined, nullptr, uint32_t(0));
(void)({ const Value t306184 = ({ const Value t306182 = global(NM(5), SITE(207810)); ({ const Value t306183[] = {TX(19750)}; invoke(t306182, NM(2579), SITE(207811), t306183, uint32_t(1)); }); }); ({ const Value t306185[] = {Value(function(w24122, "", 1, {k_124062}, 2))}; invoke(t306184, NM(21), SITE(207812), t306185, uint32_t(1)); }); });
return undefined;
}
// function 196686
Value w24203(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306527 = G.tour_7079; ({ const Value t306528[] = {TX(1396), Value(0.0)}; invoke(t306527, NM(761), SITE(208035), t306528, uint32_t(2)); }); });
}
void endOf36() {}
extern const Place PLACES36[] = {{(const void*)w36, "leafwork.js:82 function"},
{(const void*)w67, "loads.js:39 uv"},
{(const void*)w101, "traffic.js:47 function"},
{(const void*)f171, "bodylight.js:16 shape2"},
{(const void*)w187, "bones.js:14 function"},
{(const void*)f272, "carart.js:1401 spokes"},
{(const void*)f335, "carart.js:1584 seg2"},
{(const void*)f377, "peoples.js:72 wear3"},
{(const void*)f383, "built.js:22 streets"},
{(const void*)w394, "townfolk.js:46 function"},
{(const void*)f401, "townfolk.js:57 h4"}, {(const void*)w401, "townfolk.js:57 h4"},
{(const void*)w476, "mould.js:44 function"},
{(const void*)f607, "alpsview.js:186 rise"},
{(const void*)f660, "bends.js:18 straight4"},
{(const void*)f678, "road.js:71 level_"},
{(const void*)f756, "road.js:35 wished"}, {(const void*)w756, "road.js:35 wished"},
{(const void*)f869, "roadcars.js:121 box11"},
{(const void*)w945, "figure.js:158 function"},
{(const void*)w1013, "figure.js:212 balloon"},
{(const void*)f1085, "fauna.js:194 hump2"},
{(const void*)w1120, "wildkin.js:21 eye"},
{(const void*)f1142, "wildkin.js:132 ear"},
{(const void*)w1209, "stationkinds.js:138 function"},
{(const void*)w1279, "restplace.js:39 function"},
{(const void*)w1301, "restplace.js:53 function"},
{(const void*)w1315, "restplace.js:82 function"},
{(const void*)g1325, "stationlocal.js:51 function"}, {(const void*)w1325, "stationlocal.js:51 function"},
{(const void*)w1476, "stationlocal.js:139 function"},
{(const void*)g1517, "stationlocal.js:170 function"}, {(const void*)w1517, "stationlocal.js:170 function"},
{(const void*)g1692, "stationrest.js:53 function"}, {(const void*)w1692, "stationrest.js:53 function"},
{(const void*)w1720, "stationrest.js:63 function"},
{(const void*)g1797, "stationmoonrest.js:44 function"}, {(const void*)w1797, "stationmoonrest.js:44 function"},
{(const void*)f1891, "stationway.js:13 foot"},
{(const void*)f1901, "stationway.js:30 side8"},
{(const void*)f1950, "roadposts.js:6 shines"}, {(const void*)w1950, "roadposts.js:6 shines"},
{(const void*)w2030, "weatherview.js:22 function"},
{(const void*)w2164, "roadpaint.js:69 function"},
{(const void*)f2230, "light.js:115 q3"},
{(const void*)w2424, "roadview.js:596 function"},
{(const void*)f2458, "roadview.js:669 along4"}, {(const void*)w2458, "roadview.js:669 along4"},
{(const void*)f2491, "roadview.js:749 outdoors"},
{(const void*)w2538, "roadview.js:830 tone"},
{(const void*)f2572, "roadview.js:194 PY"}, {(const void*)w2572, "roadview.js:194 PY"},
{(const void*)w2577, "roadview.js:201 function"},
{(const void*)f2582, "roadview.js:204 beamOf"},
{(const void*)f2605, "roadview.js:220 keep4"}, {(const void*)w2605, "roadview.js:220 keep4"},
{(const void*)w2634, "roadview.js:320 function"},
{(const void*)w2645, "roadview.js:329 laneSign"},
{(const void*)f2697, "roadview.js:934 drawAhead"},
{(const void*)w2888, "nevadaland.js:158 function"},
{(const void*)f3008, "africaview.js:97 r4"}, {(const void*)w3008, "africaview.js:97 r4"},
{(const void*)w3052, "stalls.js:51 function"},
{(const void*)f3100, "asiaview.js:147 flush2"},
{(const void*)w3145, "asiaview.js:429 function"},
{(const void*)f3153, "asiaplaces.js:30 plume"},
{(const void*)f3155, "asiaplaces.js:38 shrine"},
{(const void*)f3156, "asiaplaces.js:39 b"},
{(const void*)f3173, "asiaplaces.js:69 r4"},
{(const void*)w3192, "asiaplaces.js:115 function"},
{(const void*)f3303, "floridaview.js:322 spread3"},
{(const void*)w3315, "floridaview.js:345 function"},
{(const void*)f3328, "floridaplaces.js:70 state4"},
{(const void*)f3354, "floridaplaces.js:128 band7"},
{(const void*)f3417, "mooncity.js:29 towers"},
{(const void*)f3511, "mooncity.js:131 welders"}, {(const void*)w3511, "mooncity.js:131 welders"},
{(const void*)f3544, "mooncity.js:180 r4"},
{(const void*)f3558, "mooncity.js:192 G22"},
{(const void*)f3571, "mooncity.js:211 shell3"},
{(const void*)f3626, "moonsky.js:56 fb2"},
{(const void*)f3628, "moonsky.js:64 squeeze2"},
{(const void*)w3655, "moonlockview.js:90 function"},
{(const void*)w3679, "moonlockview.js:131 function"},
{(const void*)f3690, "moonrest.js:37 curio"}, {(const void*)w3690, "moonrest.js:37 curio"},
{(const void*)w3721, "dreamview.js:92 function"},
{(const void*)w3735, "dreamview.js:171 function"},
{(const void*)w3743, "dreamview.js:181 function"},
{(const void*)f3774, "japankit.js:170 h4"},
{(const void*)w3788, "japantokyo.js:13 function"},
{(const void*)f3810, "japantokyo.js:72 half6"},
{(const void*)f3842, "japantokyo.js:138 r4"},
{(const void*)w3922, "japantowns.js:23 function"},
{(const void*)f4041, "coarse.js:49 r4"},
{(const void*)f4043, "coarse.js:52 rock2"},
{(const void*)f4049, "coarse.js:58 vines2"},
{(const void*)w4095, "bridges.js:48 function"},
{(const void*)f4258, "stand.js:36 riverside"},
{(const void*)f4490, "sites.js:361 free4"},
{(const void*)f4752, "houses.js:41 col"},
{(const void*)f4844, "meet.js:68 pole3"},
{(const void*)f5063, "solid.js:17 outline4"},
{(const void*)w5088, "solid.js:39 function"},
{(const void*)f5104, "solid.js:55 paint4"},
{(const void*)w5292, "moonview.js:38 function"},
{(const void*)w5318, "rear.js:31 function"},
{(const void*)w5423, "rival.js:23 function"},
{(const void*)w5480, "board.js:57 two10"},
{(const void*)w5556, "builder.js:66 function"},
{(const void*)w5641, "builder.js:59 function"},
{(const void*)f5689, "story.js:537 waiting"}, {(const void*)w5689, "story.js:537 waiting"},
{(const void*)f5705, "careerroad.js:19 speedOf"}, {(const void*)w5705, "careerroad.js:19 speedOf"},
{(const void*)f5717, "careerroad.js:25 day17"}, {(const void*)w5717, "careerroad.js:25 day17"},
{(const void*)w5746, "careerroad.js:68 function"},
{(const void*)w5790, "career.js:354 function"},
{(const void*)f5842, "career.js:472 sponsorTick"},
{(const void*)w5928, "career.js:851 function"},
{(const void*)f5929, "career.js:853 finishLadder"},
{(const void*)w6003, "shopcal.js:9 function"},
{(const void*)w6021, "shopyard.js:29 wreck"},
{(const void*)w6120, "shopunder.js:33 view"},
{(const void*)w6124, "shopunder.js:33 function"},
{(const void*)w6249, "shopdrive.js:42 function"},
{(const void*)w6292, "shophome.js:59 function"},
{(const void*)w6349, "shopshed.js:119 shedV10"},
{(const void*)w6385, "shopshed.js:164 at"},
{(const void*)w6454, "shopshed.js:251 view"},
{(const void*)w6505, "shopshed.js:294 view"},
{(const void*)f6525, "shoppaint.js:32 sheet10"}, {(const void*)w6525, "shoppaint.js:32 sheet10"},
{(const void*)w6569, "shopacts.js:48 function"},
{(const void*)f6686, "shopdeal.js:87 dx"},
{(const void*)w6800, "careerfield.js:15 function"},
{(const void*)w6805, "main.js:19 function"},
{(const void*)f6884, "main.js:589 keepHeat"},
{(const void*)f6901, "main.js:777 ring6"},
{(const void*)f6918, "main.js:826 door4"},
{(const void*)w6944, "units.js:18 v"},
{(const void*)w6984, "draw.js:94 constructor"},
{(const void*)w7004, "draw.js:134 function"},
{(const void*)w7048, "draw.js:228 dusk"},
{(const void*)w7079, "draw.js:263 function"},
{(const void*)f7095, "draw.js:291 wide4"},
{(const void*)w7235, "dials2.js:220 function"},
{(const void*)f7286, "dials2.js:348 T6"},
{(const void*)w7471, "dials.js:245 live"},
{(const void*)w7500, "dials.js:316 back"},
{(const void*)w7631, "dials.js:549 lit"},
{(const void*)w7632, "dials.js:550 function"},
{(const void*)w7889, "roadshape.js:39 wantOf"},
{(const void*)w7939, "keysigns.js:3 letter"},
{(const void*)w8171, "traffic.js:235 lid"},
{(const void*)w8337, "traffic.js:515 first"},
{(const void*)w8368, "traffic.js:583 wire"},
{(const void*)w8385, "traffic.js:609 back"},
{(const void*)w8404, "traffic.js:639 first"},
{(const void*)w8704, "young.js:14 ov4"},
{(const void*)f8707, "young.js:16 D11"},
{(const void*)w8749, "young.js:369 dash"},
{(const void*)w8794, "bikes.js:12 rows"},
{(const void*)w8822, "bikes.js:253 rear"},
{(const void*)w8859, "street.js:110 rear"},
{(const void*)w8901, "street.js:504 front"},
{(const void*)w8938, "icons.js:157 bonnet"},
{(const void*)w8982, "icons.js:663 rear"},
{(const void*)w9126, "hoods.js:11 pale"},
{(const void*)w9252, "room.js:65 S44"},
{(const void*)w9261, "young.js:9 door"},
{(const void*)w9263, "young.js:21 door"},
{(const void*)w9281, "street.js:53 door"},
{(const void*)w9321, "cars3.js:2 crank4"},
{(const void*)w9329, "cars2.js:2 speaker4"},
{(const void*)w9362, "peoples.js:10 peopleOf"},
{(const void*)w9437, "form.js:55 plain2"},
{(const void*)f9494, "townside.js:85 zn"},
{(const void*)f9495, "townside.js:87 up6"},
{(const void*)w9636, "germanchurches.js:7 cross2"},
{(const void*)w9643, "germanchurches.js:17 draw"},
{(const void*)f9703, "germanydom.js:66 p"},
{(const void*)w9729, "pumproofs.js:20 h"},
{(const void*)f9866, "alpsview.js:63 wood5"},
{(const void*)w10080, "germanyland.js:63 over4"},
{(const void*)w10124, "germanyregions.js:7 snowless"},
{(const void*)w10151, "germanylittles.js:7 umbrella"},
{(const void*)w10200, "germanylittles.js:96 wheelmonument"},
{(const void*)w10506, "roadroom.js:24 slip"},
{(const void*)w10515, "roadroom.js:49 headon"},
{(const void*)w10526, "roadroom.js:67 claim"},
{(const void*)w10614, "roadpast.js:19 over"},
{(const void*)w10707, "traffic.js:160 want"},
{(const void*)w10745, "roadage.js:47 sanded"},
{(const void*)w10782, "roadage.js:85 function"},
{(const void*)w10908, "figure.js:60 sitguitar"},
{(const void*)w11031, "wildkin.js:139 macaqueWalk"},
{(const void*)w11141, "moonsuit.js:20 face"},
{(const void*)w11265, "roadstop.js:136 function"},
{(const void*)w11332, "stationlocal.js:38 function"},
{(const void*)g11383, "stationplays.js:89 function"}, {(const void*)w11383, "stationplays.js:89 function"},
{(const void*)g11430, "stationplays.js:113 function"}, {(const void*)w11430, "stationplays.js:113 function"},
{(const void*)w11496, "stationlife.js:76 q2"},
{(const void*)w11544, "stationlife.js:139 play"},
{(const void*)w11614, "stationlife.js:219 locked"},
{(const void*)w11683, "stationlife.js:264 pram"},
{(const void*)w11701, "stationlife.js:267 frisbee"},
{(const void*)w11720, "roadsky.js:74 biplane"},
{(const void*)w11792, "shopthings.js:1 clamp"},
{(const void*)w11890, "cloudpaint.js:188 function"},
{(const void*)w11897, "cloudpaint.js:199 rad"},
{(const void*)w11996, "weather.js:220 gritted"},
{(const void*)w12014, "wild.js:24 awning"},
{(const void*)w12096, "weatherview.js:32 begin"},
{(const void*)w12228, "shopthings.js:117 plate4"},
{(const void*)w12315, "outside.js:8 fetchOut"},
{(const void*)w12326, "cropforms.js:5 pole"},
{(const void*)w12397, "light.js:14 lin1"},
{(const void*)w12421, "light.js:155 frac3"},
{(const void*)w12545, "alpssights.js:42 function"},
{(const void*)f12569, "alpssights.js:80 lift6"},
{(const void*)w12688, "alpsland.js:74 middle"},
{(const void*)w12712, "alpsregions.js:36 species"},
{(const void*)w12834, "nevadaview.js:32 ocotillo"},
{(const void*)w12859, "nevadaview.js:66 rig"},
{(const void*)f12876, "nevadaview.js:182 wood5"},
{(const void*)w12928, "nevadaview.js:274 coyote"},
{(const void*)w13020, "nevadaland.js:76 function"},
{(const void*)w13029, "nevadaland.js:124 function"},
{(const void*)w13069, "nevadaregions.js:35 species"},
{(const void*)w13104, "lap.js:18 floorOf2"},
{(const void*)w13209, "nevadasights.js:122 boneyard"},
{(const void*)f13275, "nevadalittles.js:23 h4"},
{(const void*)w13295, "nevadalittles.js:55 guitar"},
{(const void*)w13323, "nevadalittles.js:93 function"},
{(const void*)w13472, "nevada.js:4 day9"},
{(const void*)w13517, "africaplants.js:26 mopane"},
{(const void*)w13598, "africalittles.js:39 baboons"},
{(const void*)w13716, "africaview.js:45 function"},
{(const void*)w13725, "africaview.js:54 function"},
{(const void*)f13747, "africaview.js:71 q2"},
{(const void*)w13812, "africamarket.js:12 function"},
{(const void*)w13916, "asiaview.js:52 banyan"},
{(const void*)w14045, "asiaview.js:389 waterlights"},
{(const void*)w14186, "asiaplaces.js:258 B4"},
{(const void*)w14234, "africaplaces.js:142 steamworks"},
{(const void*)w14323, "africa.js:9 eve"},
{(const void*)w14462, "asia.js:11 wood2"},
{(const void*)w14512, "floridaview.js:13 cars4"},
{(const void*)w14531, "floridaview.js:30 function"},
{(const void*)f14552, "floridaview.js:137 q2"},
{(const void*)f14568, "floridaview.js:157 rocket2"},
{(const void*)w14569, "floridaview.js:165 condos"},
{(const void*)w14597, "floridaview.js:195 whitechapel"},
{(const void*)w14633, "floridaview.js:240 icecream"},
{(const void*)w14636, "floridaview.js:241 function"},
{(const void*)w14681, "floridaview.js:292 roosters"},
{(const void*)w15016, "moonplace.js:35 airNow"},
{(const void*)w15024, "moonstamp.js:5 css3"},
{(const void*)w15084, "moontown.js:15 door2"},
{(const void*)w15207, "mooncity.js:89 FOUNTAIN"},
{(const void*)w15284, "moonlockview.js:64 ROOF2"},
{(const void*)f15308, "moonsights.js:9 r4"},
{(const void*)w15380, "dreamview.js:25 leap2"},
{(const void*)w15389, "dreamview.js:99 c4"},
{(const void*)w15423, "dreamview.js:146 oldrover"},
{(const void*)w15596, "japantokyo.js:190 function"},
{(const void*)w15608, "japantowns.js:12 bays"},
{(const void*)w15613, "japantowns.js:37 function"},
{(const void*)f15726, "japanlittles.js:18 rgbOf"},
{(const void*)w15742, "japanlittles.js:40 bump2"},
{(const void*)w15803, "japanlittles.js:103 manju"},
{(const void*)w16142, "roofs.js:147 wordFor"},
{(const void*)w16247, "sites.js:57 parasol"},
{(const void*)w16315, "sites.js:143 bags"},
{(const void*)w16541, "moon.js:96 function"},
{(const void*)f16579, "moon.js:130 cross6"},
{(const void*)w16595, "moon.js:139 function"},
{(const void*)f16724, "moon.js:238 F6"},
{(const void*)w16750, "form3.js:73 lean2"},
{(const void*)w16884, "scene.js:12 levelAt"},
{(const void*)w16940, "scene.js:106 dale"},
{(const void*)f16973, "scene.js:167 one11"},
{(const void*)w16994, "scene.js:189 function"},
{(const void*)w17033, "scene.js:217 function"},
{(const void*)w17096, "scene.js:278 function"},
{(const void*)w17158, "scene.js:348 function"},
{(const void*)w17181, "scene.js:374 function"},
{(const void*)f17228, "scene.js:448 pt"},
{(const void*)w17260, "sky.js:39 function"},
{(const void*)w17265, "sky.js:54 move"},
{(const void*)w17482, "moonview.js:3 mixc14"},
{(const void*)w17491, "moonview.js:17 wagon"},
{(const void*)w17572, "rubber.js:21 next"},
{(const void*)w17602, "others.js:55 function"},
{(const void*)w17685, "view.js:54 function"},
{(const void*)w17813, "cab.js:75 function"},
{(const void*)w17828, "glass.js:14 set"},
{(const void*)w17891, "scene.js:87 function"},
{(const void*)w17916, "scene.js:146 can"},
{(const void*)w18046, "scene.js:626 function"},
{(const void*)w18277, "garage.js:64 function"},
{(const void*)w18281, "garage.js:66 function"},
{(const void*)w18292, "garage.js:82 labels"},
{(const void*)w18350, "link.js:64 row"},
{(const void*)w18420, "eveningroad.js:5 constructor"},
{(const void*)w18511, "crowd.js:104 stalled"},
{(const void*)w18734, "surroundlife.js:148 function"},
{(const void*)w19030, "surround.js:259 signs"},
{(const void*)w19082, "station.js:92 pump"},
{(const void*)w19100, "station.js:127 function"},
{(const void*)w19115, "station.js:151 fetch"},
{(const void*)w19148, "station.js:213 function"},
{(const void*)f19157, "station.js:226 gain2"},
{(const void*)w19233, "announcer.js:70 function"},
{(const void*)w19261, "announcer.js:95 function"},
{(const void*)w19283, "announcer.js:112 function"},
{(const void*)w19304, "stage.js:21 constructor"},
{(const void*)w19341, "stage.js:117 P15"},
{(const void*)w19453, "venue.js:128 function"},
{(const void*)w19503, "board.js:11 LEN"},
{(const void*)w19556, "roaddock.js:33 function"},
{(const void*)w19605, "bend.js:6 clamp30"},
{(const void*)w19613, "reins.js:8 constructor"},
{(const void*)w19619, "reins.js:14 function"},
{(const void*)w19628, "reins.js:23 put"},
{(const void*)w19642, "offroad.js:9 constructor"},
{(const void*)w19750, "tour.js:217 board"},
{(const void*)w19763, "tour.js:240 floor"},
{(const void*)w19904, "pad.js:31 get"},
{(const void*)w20001, "heat.js:45 again"},
{(const void*)w20201, "story.js:321 log"},
{(const void*)w20230, "story.js:367 lines"},
{(const void*)w20304, "story.js:507 function"},
{(const void*)w20420, "career.js:247 function"},
{(const void*)w20512, "career.js:487 function"},
{(const void*)w20542, "career.js:495 text"},
{(const void*)w20556, "career.js:499 title"},
{(const void*)w20651, "career.js:593 function"},
{(const void*)w20734, "career.js:785 clampDial"},
{(const void*)w20812, "career.js:1009 function"},
{(const void*)w20865, "career.js:1029 function"},
{(const void*)w20893, "career.js:1052 function"},
{(const void*)w20986, "careerrun.js:101 wait"},
{(const void*)w21005, "shoprudy.js:1 LIVE"},
{(const void*)w21177, "shopunder.js:23 soles"},
{(const void*)w21179, "shopunder.js:23 function"},
{(const void*)w21247, "shopollie.js:108 function"},
{(const void*)w21248, "shopollie.js:109 function"},
{(const void*)w21255, "shopollie.js:112 function"},
{(const void*)w21290, "shopollie.js:178 function"},
{(const void*)w21349, "shophome.js:1 has"},
{(const void*)w21491, "shophome.js:99 function"},
{(const void*)w21581, "shopshed.js:52 function"},
{(const void*)w21620, "shopshed.js:94 function"},
{(const void*)w21724, "shoplife.js:16 long2"},
{(const void*)w21916, "shopsound.js:46 function"},
{(const void*)w21923, "shopsound.js:66 hold"},
{(const void*)w22084, "shopdeal.js:16 function"},
{(const void*)f22085, "shopdeal.js:16 low9"},
{(const void*)w22118, "shopdeal.js:60 function"},
{(const void*)f22215, "firstplaces.js:22 tyre3"},
{(const void*)w22220, "firstplaces.js:36 lamps"},
{(const void*)w22236, "firstplaces.js:76 light"},
{(const void*)w22311, "firstevening.js:40 function"},
{(const void*)f22347, "firstevening.js:112 at19"},
{(const void*)w22353, "firstevening.js:137 glass"},
{(const void*)w22392, "firstevening.js:178 function"},
{(const void*)w22520, "lastweek.js:91 function"},
{(const void*)w22533, "weekcard.js:31 steam3"},
{(const void*)w22648, "weekcard.js:138 function"},
{(const void*)w22685, "weekcard.js:164 back"},
{(const void*)w22741, "weekcard.js:200 function"},
{(const void*)w22774, "storyart.js:32 pennant"},
{(const void*)w22801, "storyart.js:58 function"},
{(const void*)w22822, "storyart.js:75 back"},
{(const void*)w22937, "storyart.js:135 lineday"},
{(const void*)w23066, "storyart.js:199 bertnear"},
{(const void*)w23183, "storyart.js:264 function"},
{(const void*)w23291, "roadcards.js:48 function"},
{(const void*)w23366, "roadcards.js:103 function"},
{(const void*)w23433, "careerview.js:104 function"},
{(const void*)w23519, "careerview.js:204 event"},
{(const void*)w23661, "main.js:93 function"},
{(const void*)w23671, "main.js:114 function"},
{(const void*)w23746, "main.js:282 function"},
{(const void*)w23808, "main.js:315 function"},
{(const void*)w23838, "main.js:352 function"},
{(const void*)w23843, "main.js:364 showName"},
{(const void*)w23861, "main.js:390 function"},
{(const void*)w23888, "main.js:409 talks"},
{(const void*)w23920, "main.js:430 function"},
{(const void*)w23960, "main.js:459 tag"},
{(const void*)w23979, "main.js:474 sky"},
{(const void*)w24034, "main.js:526 function"},
{(const void*)w24121, "main.js:593 litNow"},
{(const void*)w24203, "main.js:640 function"},
{(const void*)endOf36, nullptr}};
extern const size_t PLACED36 = sizeof PLACES36 / sizeof(Place);
