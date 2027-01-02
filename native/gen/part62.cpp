#include "game.hpp"
// on14 9176
Value f25(double u_8753, double t_8754, Value f3_8749) { 
Value b_8755 = ({ Value t388 = get(f3_8749, NM(60), SITE(204)); add(t388, Value((u_8753 * num(get(f3_8749, NM(62), SITE(205)))))); });
return listed({({ Value t389 = get(f3_8749, NM(7), SITE(206)); add(t389, Value(((std::cos(num(b_8755)) * num(get(f3_8749, NM(61), SITE(207)))) * t_8754))); }), Value(({ Value t391 = ({ Value t390 = get(f3_8749, NM(8), SITE(208)); add(t390, Value(((std::sin(num(b_8755)) * num(get(f3_8749, NM(61), SITE(209)))) * t_8754))); }); (num(t391) - ((num(get(f3_8749, NM(61), SITE(210))) * 0.2) * std::fabs(u_8753))); }))});
}
// lightAt 9656
Value f58(Value i_9102, Value t_9103, Value land3_9104) { 
Value C7_9105 = get(i_9102, NM(95), SITE(340)); double u_9106 = Jmod(num(add(Value(Jmod((num(t_9103) - num(get(i_9102, NM(96), SITE(341)))), num(C7_9105))), C7_9105)), num(C7_9105)); double g_9107 = (num(C7_9105) * num(get(i_9102, NM(97), SITE(342)))); double both2_9108 = (truthy(({ const Value t699 = ({ Value t690; t690 = ({ const Value t692 = ({ const Value t691 = land3_9104; if (t691.none()) goto L689; get(t691, NM(98), SITE(343)); }); if (t692.none()) goto L689; get(t692, NM(99), SITE(344)); }); L689: t690; }); !t699.none() ? t699 : Value((equal(({ Value t694; t694 = ({ const Value t695 = land3_9104; if (t695.none()) goto L693; get(t695, NM(80), SITE(345)); }); L693: t694; }), TX(49)) || equal(({ Value t697; t697 = ({ const Value t698 = land3_9104; if (t698.none()) goto L696; get(t698, NM(80), SITE(346)); }); L696: t697; }), TX(56)))); })) ? 1.0 : 0.0);
return ((u_9106 < g_9107) ? listed({TX(57), Value((g_9107 - u_9106))}) : ((u_9106 < (g_9107 + 3.0)) ? listed({TX(58), Value(((g_9107 + 3.0) - u_9106))}) : ((u_9106 < (num(C7_9105) - both2_9108)) ? listed({TX(59), Value(((num(C7_9105) - both2_9108) - u_9106))}) : listed({TX(60), Value((num(C7_9105) - u_9106))}))));
}
// function 11509
Value w105(const Call& c) { (void)c;   const Value q2_9380 = c.fn->held_()[0]; const Value P15_9396 = c.fn->held_()[1];   
return ({ Value t1192; t1192 = ({ const Value t1193 = q2_9380; const Value t1194 = get(t1193, NM(169), SITE(568)); if (t1194.none()) goto L1191; ({ const Value t1195[] = {P15_9396}; call(t1194, t1193, t1195, uint32_t(1)); }); }); L1191: t1192; });
}
// function 19302
Value w169(const Call& c) { (void)c;     Value q2_9789 = c[0]; 
return element(q2_9789, 0.0);
}
// edge8 19796
Value f196(Value p_10076, Value o_10072, Value c2_10069) { 
if (!truthy(get(o_10072, NM(212), SITE(1306)))) {
{
(void)({ const Value t2775 = get(o_10072, NM(49), SITE(1307)); set(c2_10069, NM(289), t2775, SITE(1308)); t2775; });
(void)({ const double t2776 = (num(get(o_10072, NM(4), SITE(1309))) * 2.0); set(c2_10069, NM(290), Value(t2776), SITE(1310)); t2776; });
(void)({ const Value t2777 = c2_10069; ({ const Value t2778[] = {p_10076}; invoke(t2777, NM(291), SITE(1311), t2778, uint32_t(1)); }); });
}
}
return undefined;
}
// spokes 23650
Value f272(Value st6_10623) { Globals& G = *now_; 
if (truthy(({ const Value t3707 = st6_10623; ({ const Value t3708[] = {TX(259)}; invoke(t3707, NM(201), SITE(1903), t3708, uint32_t(1)); }); }))) {
return f275(st6_10623);
}
const Value t3711 = listOf(({ const Value t3709 = st6_10623; ({ const Value t3710[] = {TX(67)}; invoke(t3709, NM(20), SITE(1904), t3710, uint32_t(1)); }); })); Value kind3_10624 = element(t3711, 0.0); Value v_10625 = tail(t3711, 1); Value a2_10626 = ({ const Value t3712 = v_10625; ({ const Value t3713[] = {global(NM(305), SITE(1905))}; invoke(t3712, NM(16), SITE(1906), t3713, uint32_t(1)); }); }); Value p_10627 = construct(global(NM(274), SITE(1907)), nullptr, uint32_t(0)); Value q2_10628 = construct(global(NM(274), SITE(1908)), nullptr, uint32_t(0));
if (equal(kind3_10624, TX(260))) {
{
const Value t3714 = listOf(a2_10626); Value n3_10641 = element(t3714, 0.0); Value w0_10642 = element(t3714, 1.0); Value w1_10643 = element(t3714, 2.0); Value t3715 = element(t3714, 3.0); if (t3715.undef()) t3715 = Value(0.0); Value twin_10644 = t3715;
{ double i_10645 = 0.0;
for (; less(Value(i_10645), n3_10641, 0); (i_10645 = (i_10645 + 1.0))) {
{
double t_10646 = (({ double t3717 = i_10645; (t3717 * G.TAU6_678); }) / num(n3_10641));
for (Walk t3718((truthy(twin_10644) ? listed({Value((-num(twin_10644))), twin_10644}) : listed({Value(0.0)}))); t3718.next();) { Value o_10647 = t3718.now();
{
(void)({ double t3719 = ((num(o_10647) * 0.4) - num(w0_10642)); f273(p_10627, t_10646, 0.2, Value(t3719), Value(0.95), Value((num(o_10647) - num(w1_10643)))); });
(void)({ Value t3720 = add(Value((num(o_10647) * 0.4)), w0_10642); f273(p_10627, t_10646, 0.2, t3720, Value(0.95), add(o_10647, w1_10643)); });
}
}
(void)f273(q2_10628, t_10646, 0.15, Value(0.0), Value(0.95), Value(0.0));
}
} }
}
}
if (equal(kind3_10624, TX(261))) {
{
const Value t3721 = listOf(a2_10626); Value n3_10648 = element(t3721, 0.0); Value t3722 = element(t3721, 1.0); if (t3722.undef()) t3722 = Value(0.0); Value lean6_10649 = t3722;
{ double i_10650 = 0.0;
for (; less(Value(i_10650), n3_10648, 0); (i_10650 = (i_10650 + 1.0))) {
{
double t_10651 = (({ double t3724 = i_10650; (t3724 * G.TAU6_678); }) / num(n3_10648));
(void)f273(p_10627, t_10651, 0.22, Value(0.0), Value(0.95), lean6_10649);
if (((Jmod(i_10650, 2.0) == 0.0) || less(n3_10648, Value(9.0), 0))) {
(void)f273(q2_10628, t_10651, 0.2, Value(0.0), Value(0.95), lean6_10649);
}
}
} }
}
}
if (equal(kind3_10624, TX(262))) {
{
const Value t3725 = listOf(a2_10626); Value n3_10652 = element(t3725, 0.0); Value t3726 = element(t3725, 1.0); if (t3726.undef()) t3726 = Value(0.98); Value R6_10653 = t3726;
if (less(R6_10653, Value(0.98), 0)) {
{
(void)({ const Value t3727 = p_10627; ({ const Value t3728[] = {R6_10653, Value(0.0)}; invoke(t3727, NM(326), SITE(1909), t3728, uint32_t(2)); }); });
(void)({ const Value t3729 = p_10627; ({ const Value t3730[] = {Value(0.0), Value(0.0), R6_10653, Value(0.0), Value(G.TAU6_678)}; invoke(t3729, NM(275), SITE(1910), t3730, uint32_t(5)); }); });
}
}
{ double i_10654 = 0.0;
for (; less(Value(i_10654), n3_10652, 0); (i_10654 = (i_10654 + 1.0))) {
{
double t_10655 = (({ double t3732 = i_10654; (t3732 * G.TAU6_678); }) / num(n3_10652));
(void)({ double t3733 = (truthy(Jmod(i_10654, 2.0)) ? 0.13 : (-0.13)); f273(p_10627, t_10655, 0.13, Value(t3733), R6_10653, Value((truthy(Jmod(i_10654, 2.0)) ? (-0.16) : 0.16))); });
if ((Jmod(i_10654, 4.0) == 0.0)) {
(void)f273(q2_10628, t_10655, 0.1, Value(0.0), R6_10653, Value(0.0));
}
}
} }
return ({ const Value t3734 = global(NM(50), SITE(1911)); ({ const Value t3735[] = {listed({p_10627, q2_10628}), made(SHAPE(38), {R6_10653})}; invoke(t3734, NM(55), SITE(1912), t3735, uint32_t(2)); }); });
}
}
if (equal(kind3_10624, TX(263))) {
{
const Value t3736 = listOf(a2_10626); Value n3_10656 = element(t3736, 0.0); Value r4_10657 = element(t3736, 1.0); Value h4_10658 = element(t3736, 2.0); Value ring7_10659 = element(t3736, 3.0);
if (truthy(ring7_10659)) {
{
(void)({ const Value t3737 = p_10627; ({ const Value t3738[] = {ring7_10659, Value(0.0)}; invoke(t3737, NM(326), SITE(1913), t3738, uint32_t(2)); }); });
(void)({ const Value t3739 = p_10627; ({ const Value t3740[] = {Value(0.0), Value(0.0), ring7_10659, Value(0.0), Value(G.TAU6_678)}; invoke(t3739, NM(275), SITE(1914), t3740, uint32_t(5)); }); });
}
}
{ double i_10660 = 0.0;
for (; less(Value(i_10660), n3_10656, 0); (i_10660 = (i_10660 + 1.0))) {
{
double t_10661 = (({ double t3742 = i_10660; (t3742 * G.TAU6_678); }) / num(n3_10656));
(void)({ const Value t3743 = p_10627; ({ const Value t3744[] = {add(Value((num(r4_10657) * std::cos(t_10661))), h4_10658), Value((num(r4_10657) * std::sin(t_10661)))}; invoke(t3743, NM(326), SITE(1915), t3744, uint32_t(2)); }); });
(void)({ const Value t3745 = p_10627; ({ const Value t3746[] = {Value((num(r4_10657) * std::cos(t_10661))), Value((num(r4_10657) * std::sin(t_10661))), h4_10658, Value(0.0), Value(G.TAU6_678)}; invoke(t3745, NM(275), SITE(1916), t3746, uint32_t(5)); }); });
if ((Jmod(i_10660, 2.0) == 0.0)) {
(void)({ double t3747 = (num(r4_10657) - num(h4_10658)); f273(q2_10628, t_10661, t3747, Value(0.0), add(r4_10657, h4_10658), Value(0.0)); });
}
}
} }
}
}
if (equal(kind3_10624, TX(264))) {
{
(void)f250(p_10627, q2_10628, ({ const Value t3748 = st6_10623; ({ const Value t3749[] = {Value(4.0)}; invoke(t3748, NM(74), SITE(1917), t3749, uint32_t(1)); }); }), undefined);
Value plate6_10662 = construct(global(NM(274), SITE(1918)), nullptr, uint32_t(0)); Value hole5_10663 = construct(global(NM(274), SITE(1919)), nullptr, uint32_t(0));
(void)({ const Value t3750 = plate6_10662; ({ const Value t3751[] = {Value(1.0), Value(0.0)}; invoke(t3750, NM(326), SITE(1920), t3751, uint32_t(2)); }); });
(void)({ const Value t3752 = plate6_10662; ({ const Value t3753[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t3752, NM(275), SITE(1921), t3753, uint32_t(5)); }); });
(void)({ const Value t3754 = plate6_10662; invoke(t3754, NM(277), SITE(1922), nullptr, uint32_t(0)); });
(void)f250(plate6_10662, hole5_10663, element(({ const Value t3757 = ({ const Value t3755 = st6_10623; ({ const Value t3756[] = {Value(4.0)}; invoke(t3755, NM(74), SITE(1923), t3756, uint32_t(1)); }); }); ({ const Value t3758[] = {TX(254)}; invoke(t3757, NM(20), SITE(1924), t3758, uint32_t(1)); }); }), 0.0), Value(true));
return listed({p_10627, q2_10628, Value(1.0), plate6_10662});
}
}
if (equal(kind3_10624, TX(265))) {
return f259(({ const Value t3759 = st6_10623; ({ const Value t3760[] = {Value(5.0)}; invoke(t3759, NM(74), SITE(1925), t3760, uint32_t(1)); }); }));
}
if (equal(kind3_10624, TX(266))) {
{
const Value t3761 = listOf(a2_10626); Value n3_10664 = element(t3761, 0.0); Value lean6_10665 = element(t3761, 1.0); Value wide4_10666 = element(t3761, 2.0); Value X_10667 = construct(global(NM(274), SITE(1926)), nullptr, uint32_t(0));
{ double i_10668 = 0.0;
for (; less(Value(i_10668), n3_10664, 0); (i_10668 = (i_10668 + 1.0))) {
for (Walk t3763(listed({Value((-num(lean6_10665))), lean6_10665})); t3763.next();) { Value g_10669 = t3763.now();
{
double t_10670 = (({ double t3764 = i_10668; (t3764 * G.TAU6_678); }) / num(n3_10664));
(void)({ const Value t3765 = X_10667; ({ const Value t3766[] = {Value((0.26 * std::cos(t_10670))), Value((0.26 * std::sin(t_10670)))}; invoke(t3765, NM(326), SITE(1927), t3766, uint32_t(2)); }); });
(void)({ const Value t3767 = X_10667; ({ const Value t3768[] = {Value((0.9 * std::cos(num(add(Value(t_10670), g_10669))))), Value((0.9 * std::sin(num(add(Value(t_10670), g_10669)))))}; invoke(t3767, NM(276), SITE(1928), t3768, uint32_t(2)); }); });
if ((Jmod(i_10668, 2.0) == 0.0)) {
{
(void)({ const Value t3769 = q2_10628; ({ const Value t3770[] = {Value((0.2 * std::cos(t_10670))), Value((0.2 * std::sin(t_10670)))}; invoke(t3769, NM(326), SITE(1929), t3770, uint32_t(2)); }); });
(void)({ const Value t3771 = q2_10628; ({ const Value t3772[] = {Value((0.92 * std::cos(num(add(Value(t_10670), g_10669))))), Value((0.92 * std::sin(num(add(Value(t_10670), g_10669)))))}; invoke(t3771, NM(276), SITE(1930), t3772, uint32_t(2)); }); });
}
}
}
}
} }
return listed({X_10667, q2_10628, Value(1.0), null, wide4_10666});
}
}
if (equal(kind3_10624, TX(267))) {
{
(void)({ const Value t3773 = p_10627; ({ const Value t3774[] = {Value(0.55), Value(0.0)}; invoke(t3773, NM(326), SITE(1931), t3774, uint32_t(2)); }); });
(void)({ const Value t3775 = p_10627; ({ const Value t3776[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), Value(G.TAU6_678)}; invoke(t3775, NM(275), SITE(1932), t3776, uint32_t(5)); }); });
(void)f273(p_10627, 0.6, 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f273(p_10627, (0.6 + M_PI), 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f273(q2_10628, 0.6, 0.5, Value(0.0), Value(0.95), Value(0.0));
}
}
if (equal(kind3_10624, TX(268))) {
{
{ double i_10671 = 0.0;
for (; (i_10671 < 3.0); (i_10671 = (i_10671 + 1.0))) {
(void)f273(p_10627, (({ double t3778 = i_10671; (t3778 * G.TAU6_678); }) / 3.0), 0.55, Value(0.0), Value(0.92), Value(0.0));
} }
(void)f273(q2_10628, 0.0, 0.3, Value(0.0), Value(0.92), Value(0.0));
}
}
(void)({ const Value t3779 = p_10627; ({ const Value t3780[] = {Value(0.17), Value(0.0)}; invoke(t3779, NM(326), SITE(1933), t3780, uint32_t(2)); }); });
(void)({ const Value t3781 = p_10627; ({ const Value t3782[] = {Value(0.0), Value(0.0), Value(0.17), Value(0.0), Value(G.TAU6_678)}; invoke(t3781, NM(275), SITE(1934), t3782, uint32_t(5)); }); });
return listed({p_10627, q2_10628, Value((equal(kind3_10624, TX(263)) ? (truthy(element(a2_10626, 3.0)) ? 2.0 : (less(element(a2_10626, 0.0), Value(20.0), 1) ? 1.0 : 0.0)) : 0.0))});
}
// lineTo 37876
Value w401(const Call& c) { (void)c; Value self = c.self;  const Value own9_11376 = c.fn->held_()[0]; Box* cur_11379 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_11378 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_11377 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_11433 = c[0]; Value y_11434 = c[1]; 
(void)f394(self, x_11433, y_11434, undefined, cur_11379, subs_11378, M7_11377);
(void)({ const Value t5974 = get(own9_11376, NM(276), SITE(3610)); ({ const Value t5975[] = {self, x_11433, y_11434}; invoke(t5974, NM(467), SITE(3611), t5975, uint32_t(3)); }); });
return undefined;
}
// function 37898
Value w406(const Call& c) { (void)c;   const Value t_11454 = c.fn->held_()[0]; const Value o_11450 = c.fn->held_()[1]; const Value m3_11451 = c.fn->held_()[2]; const Value q2_11452 = c.fn->held_()[3]; const Value z_11453 = c.fn->held_()[4];  Value i_11455 = c[0]; 
return Value(({ double t6018 = ({ double t6016 = ({ double t6013 = ({ double t6010 = Jpow((1.0 - num(t_11454)), 3.0); (t6010 * num(element(o_11450, i_11455))); }); (t6013 + ({ double t6012 = ({ double t6011 = (3.0 * num(t_11454)); (t6011 * Jpow((1.0 - num(t_11454)), 2.0)); }); (t6012 * num(element(m3_11451, i_11455))); })); }); (t6016 + ({ double t6015 = ({ double t6014 = ((3.0 * num(t_11454)) * num(t_11454)); (t6014 * (1.0 - num(t_11454))); }); (t6015 * num(element(q2_11452, i_11455))); })); }); (t6018 + ({ double t6017 = Jpow(num(t_11454), 3.0); (t6017 * num(element(z_11453, i_11455))); })); }));
}
// planted 38440
Value f454(Value K2_11816, Value o_11817) { Globals& G = *now_; 
if (truthy(({ const Value t6627 = get(K2_11816, NM(382), SITE(3959)); !truthy(t6627) ? t6627 : Value(({ Value t6626 = get(K2_11816, NM(382), SITE(3960)); !equal(t6626, get(o_11817, NM(522), SITE(3961))); })); }))) {
return undefined;
}
const Value t6628 = K2_11816; needObject(t6628); Value world_11818 = get(t6628, NM(515), SITE(3962)); Value land3_11819 = get(t6628, NM(104), SITE(3963)); Value PX_11820 = get(t6628, NM(523), SITE(3964)); Value PY_11821 = get(t6628, NM(524), SITE(3965)); Value f3_11822 = get(t6628, NM(116), SITE(3966)); Value dz_11823 = get(t6628, NM(517), SITE(3967)); double m3_11824 = (num(f3_11822) / num(add(get(o_11817, NM(522), SITE(3968)), dz_11823))); Value G23_11825 = ({ const Value t6629 = get(o_11817, NM(525), SITE(3969)); truthy(t6629) ? t6629 : Value(90.0); }); Value sd_11826 = ({ Value t6631 = get(world_11818, NM(516), SITE(3970)); add(t6631, ({ const Value t6630 = get(o_11817, NM(221), SITE(3971)); truthy(t6630) ? t6630 : Value(0.0); })); }); double x02_11827 = ({ Value t6636 = ({ Value t6634 = get(K2_11816, NM(103), SITE(3972)); add(t6634, Value((({ double t6633 = (num(get(get(K2_11816, NM(488), SITE(3973)), NM(7), SITE(3974))) - 40.0); (t6633 - num(({ const Value t6632[] = {get(K2_11816, NM(103), SITE(3975)), get(o_11817, NM(522), SITE(3976))}; call(PX_11820, undefined, t6632, uint32_t(2)); }))); }) / m3_11824))); }); (num(t6636) - num(({ const Value t6635 = get(o_11817, NM(62), SITE(3977)); truthy(t6635) ? t6635 : Value(0.0); }))); }); Value x12_11828 = ({ Value t6641 = ({ Value t6639 = get(K2_11816, NM(103), SITE(3978)); add(t6639, Value((({ Value t6638 = add(get(K2_11816, NM(526), SITE(3979)), Value(40.0)); (num(t6638) - num(({ const Value t6637[] = {get(K2_11816, NM(103), SITE(3980)), get(o_11817, NM(522), SITE(3981))}; call(PX_11820, undefined, t6637, uint32_t(2)); }))); }) / m3_11824))); }); add(t6641, ({ const Value t6640 = get(o_11817, NM(62), SITE(3982)); truthy(t6640) ? t6640 : Value(0.0); })); });
{ Box* g_11829 = box(Value(std::floor((x02_11827 / num(G23_11825)))));
for (bool t6642 = false;; t6642 = true) { if (t6642) { g_11829 = box(g_11829->v); (g_11829->v = Value((num(g_11829->v) + 1.0)));
 } if (!less(Value((num(g_11829->v) * num(G23_11825))), x12_11828, 2)) break;
{
double A3_11830 = (num(g_11829->v) * num(G23_11825)); double mid6_11831 = (A3_11830 + (num(G23_11825) / 2.0));
if (truthy(({ const bool t6653 = ((({ Value t6645 = ({ const Value t6643[] = {sd_11826, Value(1650.0), g_11829->v}; call(G.hash_268, undefined, t6643, uint32_t(3)); }); less(t6645, ({ const Value t6644 = get(o_11817, NM(87), SITE(3983)); !t6644.none() ? t6644 : Value(0.7); }), 1); }) && !truthy(({ Value t6647; t6647 = ({ const Value t6648 = o_11817; const Value t6649 = get(t6648, NM(527), SITE(3984)); if (t6649.none()) goto L6646; ({ const Value t6650[] = {g_11829->v}; call(t6649, t6648, t6650, uint32_t(1)); }); }); L6646: t6647; }))) || less(({ const Value t6651 = world_11818; ({ const Value t6652[] = {Value(mid6_11831), Value(function(w455, "", 1, {o_11817}, 2))}; invoke(t6651, NM(267), SITE(3985), t6652, uint32_t(2)); }); }), Value(0.8), 0)); t6653 ? Value(t6653) : get(K2_11816, NM(528), SITE(3986)); }))) {
continue;
}
if (truthy(({ const bool t6656 = !truthy(get(o_11817, NM(462), SITE(3987))); !t6656 ? Value(t6656) : ({ const Value t6654 = get(K2_11816, NM(450), SITE(3988)); ({ const Value t6655[] = {Value(function(w456, "", 1, {Value(A3_11830), G23_11825}, 2))}; invoke(t6654, NM(73), SITE(3989), t6655, uint32_t(1)); }); }); }))) {
continue;
}
double n3_11832 = std::floor(({ double t6658 = (num(G23_11825) - num(({ const Value t6657 = get(o_11817, NM(359), SITE(3990)); !t6657.none() ? t6657 : Value(8.0); }))); (t6658 / num(get(o_11817, NM(529), SITE(3991)))); })); Value l_11833 = Value(array()); Value y02_11834 = ({ const Value t6659 = land3_11819; ({ const Value t6660[] = {Value(A3_11830), get(o_11817, NM(522), SITE(3992))}; invoke(t6659, NM(81), SITE(3993), t6660, uint32_t(2)); }); }); Value y12_11835 = ({ const Value t6661 = land3_11819; ({ const Value t6662[] = {Value(mid6_11831), get(o_11817, NM(522), SITE(3994))}; invoke(t6661, NM(81), SITE(3995), t6662, uint32_t(2)); }); }); Value y2_11836 = ({ const Value t6663 = land3_11819; ({ const Value t6664[] = {add(Value(A3_11830), G23_11825), get(o_11817, NM(522), SITE(3996))}; invoke(t6663, NM(81), SITE(3997), t6664, uint32_t(2)); }); });
{ double e_11839 = 0.0;
for (; (e_11839 < n3_11832); (e_11839 = (e_11839 + 1.0))) {
{
double X_11840 = ({ double t6668 = (A3_11830 + (num(({ const Value t6666 = get(o_11817, NM(359), SITE(3998)); !t6666.none() ? t6666 : Value(8.0); })) / 2.0)); (t6668 + ({ double t6667 = (e_11839 + 0.5); (t6667 * num(get(o_11817, NM(529), SITE(3999)))); })); }); Value x_11841 = ({ const Value t6669[] = {Value(X_11840), get(o_11817, NM(522), SITE(4000))}; call(PX_11820, undefined, t6669, uint32_t(2)); });
if ((((less(x_11841, Value(({ double t6671 = (num(get(get(K2_11816, NM(488), SITE(4001)), NM(7), SITE(4002))) - 30.0); (t6671 - (num(({ const Value t6670 = get(o_11817, NM(62), SITE(4003)); truthy(t6670) ? t6670 : Value(12.0); })) * m3_11824)); })), 0) || less(x_11841, ({ Value t6673 = add(get(K2_11816, NM(526), SITE(4004)), Value(30.0)); add(t6673, Value((num(({ const Value t6672 = get(o_11817, NM(62), SITE(4005)); truthy(t6672) ? t6672 : Value(12.0); })) * m3_11824))); }), 1)) || (less(get(o_11817, NM(522), SITE(4006)), Value(100.0), 0) && !truthy(({ const Value t6674 = K2_11816; ({ const Value t6675[] = {Value(X_11840), Value(26.0)}; invoke(t6674, NM(530), SITE(4007), t6675, uint32_t(2)); }); })))) || less(({ const Value t6676 = land3_11819; ({ const Value t6677[] = {Value(X_11840), get(o_11817, NM(522), SITE(4008))}; invoke(t6676, NM(531), SITE(4009), t6677, uint32_t(2)); }); }), Value(1.5), 1))) {
continue;
}
double u_11842 = ((X_11840 - A3_11830) / num(G23_11825)); Value H7_11843 = ((u_11842 < 0.5) ? ({ const Value t6678[] = {y02_11834, y12_11835, Value((u_11842 * 2.0))}; call(G.mix3_265, undefined, t6678, uint32_t(3)); }) : ({ const Value t6679[] = {y12_11835, y2_11836, Value(((u_11842 * 2.0) - 1.0))}; call(G.mix3_265, undefined, t6679, uint32_t(3)); }));
(void)({ const Value t6680 = l_11833; ({ const Value t6681[] = {made(SHAPE(59), {x_11841, add(({ const Value t6682[] = {H7_11843, get(o_11817, NM(522), SITE(4010))}; call(PY_11821, undefined, t6682, uint32_t(2)); }), Value(1.5)), Value(X_11840), Value(e_11839), ({ const Value t6683[] = {sd_11826, g_11829->v, Value(e_11839)}; call(G.hash_268, undefined, t6683, uint32_t(3)); })})}; invoke(t6680, NM(2), SITE(4011), t6681, uint32_t(1)); }); });
}
} }
if (truthy(lengthOf(l_11833, SITE(4012)))) {
(void)({ const Value t6684 = o_11817; ({ const Value t6685[] = {K2_11816, l_11833, made(SHAPE(60), {Value(m3_11824), get(o_11817, NM(522), SITE(4013)), g_11829->v, Value(function(w457, "r", 1, {sd_11826, Value(reinterpret_cast<uint64_t>(g_11829), 0)}, 2)), ({ const Value t6686 = K2_11816; ({ const Value t6687[] = {({ const Value t6688 = K2_11816; ({ const Value t6689[] = {get(K2_11816, NM(49), SITE(4014)), get(get(K2_11816, NM(207), SITE(4015)), NM(506), SITE(4016)), ({ const Value t6690 = K2_11816; ({ const Value t6691[] = {get(o_11817, NM(522), SITE(4017))}; invoke(t6690, NM(519), SITE(4018), t6691, uint32_t(1)); }); })}; invoke(t6688, NM(480), SITE(4019), t6689, uint32_t(3)); }); }), Value(0.5)}; invoke(t6686, NM(479), SITE(4020), t6687, uint32_t(2)); }); }), Value(function(w458, "fill", 1, {K2_11816, o_11817}, 2))})}; invoke(t6684, NM(451), SITE(4021), t6685, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// r4 41724
Value f537(double n3_12556, Value o_12525) { Globals& G = *now_; 
return ({ const Value t8201[] = {get(o_12525, NM(516), SITE(5018)), Value(n3_12556)}; call(G.hash_268, undefined, t8201, uint32_t(2)); });
}
// rise 43482
double f560(double X_12751, double A3_12742, Value g_12709, Value B14_12743, Value sd_12744) { Globals& G = *now_; 
return ({ double t8678 = ({ Value t8674 = ({ const Value t8672[] = {Value(X_12751), Value(A3_12742), add(get(g_12709, NM(103), SITE(5349)), Value(10.0))}; call(G.ease_267, undefined, t8672, uint32_t(3)); }); (num(t8674) * (1.0 - num(({ const Value t8673[] = {Value(X_12751), Value((num(get(g_12709, NM(101), SITE(5350))) - 10.0)), B14_12743}; call(G.ease_267, undefined, t8673, uint32_t(3)); })))); }); (t8678 * ({ double t8677 = (12.0 + (3.4 * num(({ const Value t8675[] = {sd_12744, Value(850.0), Value((X_12751 / 60.0))}; call(G.noise_269, undefined, t8675, uint32_t(3)); })))); (t8677 + (1.1 * num(({ const Value t8676[] = {sd_12744, Value(851.0), Value((X_12751 / 13.0))}; call(G.noise_269, undefined, t8676, uint32_t(3)); })))); })); });
}
// h4 45680
Value f601(double n3_13076, Value sd_13061, Box* g_13065) { Globals& G = *now_; 
return ({ const Value t9385[] = {sd_13061, Value((1740.0 + n3_13076)), g_13065->v}; call(G.hash_268, undefined, t9385, uint32_t(3)); });
}
// idOf3 47614
double f704(double j_13606, double i_13607, Box* N8_13171) { 
return ((j_13606 * num(N8_13171->v)) + i_13607);
}
// function 47652
Value w732(const Call& c) { (void)c;   const Value j_13665 = c.fn->held_()[0]; const Value key7_13666 = c.fn->held_()[1]; Box* seed2_13153 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_13156 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_13163 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_13157 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t10413 = ({ Value t10410; t10410 = ({ const Value t10412 = f728(j_13665, key7_13666, listed({f727(Value((num(j_13665) - 1.0)), key7_13666, seed2_13153, REG_13156, journeys9_13163, JOURNEYS_13157), ({ double t10411 = (num(j_13665) - 1.0); f728(Value(t10411), key7_13666, listed({f727(Value((num(j_13665) - 2.0)), key7_13666, seed2_13153, REG_13156, journeys9_13163, JOURNEYS_13157)}), seed2_13153, REG_13156, journeys9_13163, JOURNEYS_13157); })}), seed2_13153, REG_13156, journeys9_13163, JOURNEYS_13157); if (t10412.none()) goto L10409; get(t10412, NM(532), SITE(6405)); }); L10409: t10410; }); !t10413.none() ? t10413 : Value((-1.0)); });
}
// bendOf 48359
Value f787(Value w_13912, Value X_13913) { 
Value m3_13914 = ({ const Value t10663 = w_13912; Value t10662 = get(t10663, NM(761), SITE(6621)); if (!truthy(t10662)) { t10662 = construct(global(NM(653), SITE(6623)), nullptr, uint32_t(0)); set(t10663, NM(761), t10662, SITE(6622)); } t10662; }); double i_13915 = std::floor((num(X_13913) / 10.0));
Value q2_13916 = ({ const Value t10664 = m3_13914; ({ const Value t10665[] = {Value(i_13915)}; invoke(t10664, NM(75), SITE(6624), t10665, uint32_t(1)); }); });
if (({ Value t10666 = q2_13916; !equal(t10666, ({ 0.0; undefined; })); })) {
return q2_13916;
}
if (less(get(m3_13914, NM(111), SITE(6625)), Value(4000.0), 1)) {
(void)({ const Value t10667 = m3_13914; invoke(t10667, NM(478), SITE(6626), nullptr, uint32_t(0)); });
}
Value k_13918 = f788(i_13915, w_13912); double way4_13919 = Jsign(num(k_13918));
if ((std::fabs(num(k_13918)) < (1.0 / 700.0))) {
{
(void)({ const Value t10668 = m3_13914; ({ const Value t10669[] = {Value(i_13915), null}; invoke(t10668, NM(76), SITE(6627), t10669, uint32_t(2)); }); });
return null;
}
}
double most2_13920 = std::fabs(num(k_13918)); double from4_13921 = i_13915;
for (Walk t10670(listed({Value((-1.0)), Value(1.0)})); t10670.next();) { Value d_13925 = t10670.now();
{ double e_13926 = 1.0;
for (; (e_13926 < 60.0); (e_13926 = (e_13926 + 1.0))) {
{
double v_13927 = (num(f788((i_13915 + (num(d_13925) * e_13926)), w_13912)) * way4_13919);
if ((v_13927 < (1.0 / 900.0))) {
break;
}
(void)(most2_13920 = Jmax(most2_13920, v_13927));
if (less(d_13925, Value(0.0), 0)) {
(void)(from4_13921 = (i_13915 - e_13926));
}
}
} }
}
(void)({ const Value t10672 = m3_13914; ({ const Value t10673[] = {Value(i_13915), (q2_13916 = made(SHAPE(117), {Value(way4_13919), Value((1.0 / most2_13920)), Value(std::fabs(num(k_13918))), Value((from4_13921 * 10.0))}))}; invoke(t10672, NM(76), SITE(6628), t10673, uint32_t(2)); }); });
return q2_13916;
}
// wheel 50450
Value f874(Value c2_14573, Value o_14574, Value q2_14575, Value x_14576, Value r4_14577, Value m3_14578, Value w_14579, Value T6_14580, Value metal_14581, Value roll6_14582) { Globals& G = *now_; 
Value al_14583 = get(c2_14573, NM(30), SITE(7412)); double turn8_14584 = ((-num(roll6_14582)) / num(r4_14577)); Value sp_14585 = ({ const Value t11676[] = {Value(1.0), Value(((num(({ const Value t11677 = get(o_14574, NM(412), SITE(7413)); truthy(t11677) ? t11677 : Value(0.0); })) / num(r4_14577)) / 0.75))}; call(G.min_1625, undefined, t11676, uint32_t(2)); });
if (truthy(get(q2_14575, NM(162), SITE(7414)))) {
{
(void)({ const Value t11679 = ({ const Value t11678[] = {TX(661)}; call(T6_14580, undefined, t11678, uint32_t(1)); }); set(c2_14573, NM(289), t11679, SITE(7415)); t11679; });
(void)({ const Value t11681 = ({ const Value t11680[] = {Value(0.035), w_14579}; call(G.max_1626, undefined, t11680, uint32_t(2)); }); set(c2_14573, NM(290), t11681, SITE(7416)); t11681; });
(void)({ const Value t11682 = c2_14573; invoke(t11682, NM(119), SITE(7417), nullptr, uint32_t(0)); });
(void)({ const Value t11683 = c2_14573; ({ const Value t11684[] = {x_14576, r4_14577, Value((num(r4_14577) - 0.018)), Value(0.0), Value(G.TAU13_1624)}; invoke(t11683, NM(275), SITE(7418), t11684, uint32_t(5)); }); });
(void)({ const Value t11685 = c2_14573; invoke(t11685, NM(291), SITE(7419), nullptr, uint32_t(0)); });
if ((less(m3_14578, Value(7.0), 1) && less(sp_14585, Value(1.0), 0))) {
{
(void)({ const Value t11686 = metal_14581; set(c2_14573, NM(289), t11686, SITE(7420)); t11686; });
(void)({ const double t11687 = (num(w_14579) * 0.6); set(c2_14573, NM(290), Value(t11687), SITE(7421)); t11687; });
(void)({ const double t11689 = ({ double t11688 = (num(al_14583) * 0.5); (t11688 * (1.0 - num(sp_14585))); }); set(c2_14573, NM(30), Value(t11689), SITE(7422)); t11689; });
(void)({ const Value t11690 = c2_14573; invoke(t11690, NM(119), SITE(7423), nullptr, uint32_t(0)); });
{ double e_14592 = 0.0;
for (; (e_14592 < 9.0); (e_14592 = (e_14592 + 1.0))) {
{
double t_14593 = ((({ double t11692 = e_14592; (t11692 * G.TAU13_1624); }) / 9.0) + turn8_14584);
(void)({ const Value t11693 = c2_14573; ({ const Value t11694[] = {x_14576, r4_14577}; invoke(t11693, NM(326), SITE(7424), t11694, uint32_t(2)); }); });
(void)({ const Value t11695 = c2_14573; ({ const Value t11696[] = {add(x_14576, Value(((num(({ const Value t11697[] = {Value(t_14593)}; call(G.cos_1630, undefined, t11697, uint32_t(1)); })) * num(r4_14577)) * 0.95))), add(r4_14577, Value(((num(({ const Value t11698[] = {Value(t_14593)}; call(G.sin_1629, undefined, t11698, uint32_t(1)); })) * num(r4_14577)) * 0.95)))}; invoke(t11695, NM(276), SITE(7425), t11696, uint32_t(2)); }); });
}
} }
(void)({ const Value t11699 = c2_14573; invoke(t11699, NM(291), SITE(7426), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11700 = al_14583; set(c2_14573, NM(30), t11700, SITE(7427)); t11700; });
return undefined;
}
}
(void)f875(r4_14577, ({ const Value t11701[] = {TX(413)}; call(T6_14580, undefined, t11701, uint32_t(1)); }), c2_14573, x_14576, r4_14577);
if (less(m3_14578, Value(7.0), 2)) {
return undefined;
}
(void)({ double t11703 = (num(r4_14577) * 0.93); f875(Value(t11703), ({ const Value t11702[] = {TX(662)}; call(T6_14580, undefined, t11702, uint32_t(1)); }), c2_14573, x_14576, r4_14577); });
Value deep4_14587 = ({ const Value t11709 = ({ const Value t11707 = ({ const Value t11706 = ({ const Value t11704 = get(q2_14575, NM(812), SITE(7428)); truthy(t11704) ? t11704 : get(q2_14575, NM(815), SITE(7429)); }); truthy(t11706) ? t11706 : Value((less(lengthOf(get(q2_14575, NM(4), SITE(7430)), SITE(7431)), Value(2.0), 1) && !({ Value t11705 = get(o_14574, NM(152), SITE(7432)); isIn(t11705, G.RIDER_1660); }))); }); truthy(t11707) ? t11707 : Value((less(get(q2_14575, NM(227), SITE(7433)), Value(2.9), 1) && less(r4_14577, Value(0.36), 1))); }); truthy(t11709) ? t11709 : Value((less(r4_14577, Value(0.44), 3) && (({ Value t11708 = get(q2_14575, NM(166), SITE(7434)); (num(t11708) - num(get(q2_14575, NM(158), SITE(7435)))); }) > 5.8))); }); Value steel_14588 = ({ const Value t11710 = G.STEEL3_1643; ({ const Value t11711[] = {get(o_14574, NM(152), SITE(7436))}; invoke(t11710, NM(84), SITE(7437), t11711, uint32_t(1)); }); }); Value moto2_14589 = get(q2_14575, NM(294), SITE(7438));
if (truthy(deep4_14587)) {
{
double R6_14594 = (num(r4_14577) * (truthy(get(q2_14575, NM(812), SITE(7439))) ? 0.56 : 0.6));
(void)f875(Value(R6_14594), ({ const Value t11712[] = {(truthy(get(q2_14575, NM(812), SITE(7440))) ? TX(663) : TX(664))}; call(T6_14580, undefined, t11712, uint32_t(1)); }), c2_14573, x_14576, r4_14577);
(void)f875(Value((R6_14594 * 0.8)), ({ const Value t11713[] = {TX(665)}; call(T6_14580, undefined, t11713, uint32_t(1)); }), c2_14573, x_14576, r4_14577);
(void)f875(Value((R6_14594 * 0.52)), ({ const Value t11714[] = {TX(666)}; call(T6_14580, undefined, t11714, uint32_t(1)); }), c2_14573, x_14576, r4_14577);
if (less(sp_14585, Value(1.0), 0)) {
{
(void)({ const double t11715 = (num(al_14583) * (1.0 - num(sp_14585))); set(c2_14573, NM(30), Value(t11715), SITE(7441)); t11715; });
(void)({ const Value t11717 = ({ const Value t11716[] = {TX(395)}; call(T6_14580, undefined, t11716, uint32_t(1)); }); set(c2_14573, NM(27), t11717, SITE(7442)); t11717; });
(void)({ const Value t11718 = c2_14573; invoke(t11718, NM(119), SITE(7443), nullptr, uint32_t(0)); });
{ double e_14595 = 0.0;
for (; (e_14595 < 8.0); (e_14595 = (e_14595 + 1.0))) {
{
double t_14596 = ((({ double t11720 = e_14595; (t11720 * G.TAU13_1624); }) / 8.0) + turn8_14584); Value a2_14597 = add(x_14576, Value(((num(({ const Value t11721[] = {Value(t_14596)}; call(G.cos_1630, undefined, t11721, uint32_t(1)); })) * R6_14594) * 0.4))); Value b_14598 = add(r4_14577, Value(((num(({ const Value t11722[] = {Value(t_14596)}; call(G.sin_1629, undefined, t11722, uint32_t(1)); })) * R6_14594) * 0.4)));
(void)({ const Value t11723 = c2_14573; ({ const Value t11724[] = {add(a2_14597, Value((R6_14594 * 0.07))), b_14598}; invoke(t11723, NM(326), SITE(7444), t11724, uint32_t(2)); }); });
(void)({ const Value t11725 = c2_14573; ({ const Value t11726[] = {a2_14597, b_14598, Value((R6_14594 * 0.07)), Value(0.0), Value(G.TAU13_1624)}; invoke(t11725, NM(275), SITE(7445), t11726, uint32_t(5)); }); });
}
} }
(void)({ const Value t11727 = c2_14573; invoke(t11727, NM(204), SITE(7446), nullptr, uint32_t(0)); });
(void)({ const Value t11728 = al_14583; set(c2_14573, NM(30), t11728, SITE(7447)); t11728; });
}
}
(void)f875(Value((R6_14594 * 0.2)), ({ const Value t11729[] = {TX(667)}; call(T6_14580, undefined, t11729, uint32_t(1)); }), c2_14573, x_14576, r4_14577);
}
} else {
if (truthy(steel_14588)) {
{
double R6_14599 = (num(r4_14577) * 0.64);
(void)f875(Value(R6_14599), ({ const Value t11730[] = {TX(668)}; call(T6_14580, undefined, t11730, uint32_t(1)); }), c2_14573, x_14576, r4_14577);
(void)f875(Value((R6_14599 * 0.86)), ({ const Value t11731[] = {TX(669)}; call(T6_14580, undefined, t11731, uint32_t(1)); }), c2_14573, x_14576, r4_14577);
if (less(sp_14585, Value(1.0), 0)) {
{
(void)({ const double t11732 = (num(al_14583) * (1.0 - num(sp_14585))); set(c2_14573, NM(30), Value(t11732), SITE(7448)); t11732; });
(void)({ const Value t11734 = ({ const Value t11733[] = {TX(395)}; call(T6_14580, undefined, t11733, uint32_t(1)); }); set(c2_14573, NM(27), t11734, SITE(7449)); t11734; });
(void)({ const Value t11735 = c2_14573; invoke(t11735, NM(119), SITE(7450), nullptr, uint32_t(0)); });
{ double e_14600 = 0.0;
for (; (e_14600 < 10.0); (e_14600 = (e_14600 + 1.0))) {
{
double t_14601 = ((({ double t11737 = e_14600; (t11737 * G.TAU13_1624); }) / 10.0) + turn8_14584); Value a2_14602 = add(x_14576, Value(((num(({ const Value t11738[] = {Value(t_14601)}; call(G.cos_1630, undefined, t11738, uint32_t(1)); })) * R6_14599) * 0.68))); Value b_14603 = add(r4_14577, Value(((num(({ const Value t11739[] = {Value(t_14601)}; call(G.sin_1629, undefined, t11739, uint32_t(1)); })) * R6_14599) * 0.68)));
(void)({ const Value t11740 = c2_14573; ({ const Value t11741[] = {add(a2_14602, Value((R6_14599 * 0.1))), b_14603}; invoke(t11740, NM(326), SITE(7451), t11741, uint32_t(2)); }); });
(void)({ const Value t11742 = c2_14573; ({ const Value t11743[] = {a2_14602, b_14603, Value((R6_14599 * 0.1)), Value(0.0), Value(G.TAU13_1624)}; invoke(t11742, NM(275), SITE(7452), t11743, uint32_t(5)); }); });
}
} }
(void)({ const Value t11744 = c2_14573; invoke(t11744, NM(204), SITE(7453), nullptr, uint32_t(0)); });
(void)({ const Value t11745 = al_14583; set(c2_14573, NM(30), t11745, SITE(7454)); t11745; });
}
}
(void)f875(Value((R6_14599 * 0.36)), ({ const Value t11746[] = {TX(670)}; call(T6_14580, undefined, t11746, uint32_t(1)); }), c2_14573, x_14576, r4_14577);
}
} else {
{
double R6_14604 = (num(r4_14577) * (truthy(moto2_14589) ? 0.7 : 0.68)); double n3_14605 = (truthy(moto2_14589) ? 6.0 : (less(({ const Value t11747[] = {Value(double(i32(num(get(o_14574, NM(80), SITE(7455)))) | i32(0.0))), Value(54.0)}; call(G.hash_268, undefined, t11747, uint32_t(2)); }), Value(0.4), 0) ? 10.0 : 5.0));
(void)f875(Value(R6_14604), ({ const Value t11748[] = {TX(671)}; call(T6_14580, undefined, t11748, uint32_t(1)); }), c2_14573, x_14576, r4_14577);
if (less(sp_14585, Value(0.0), 1)) {
{
(void)({ const double t11749 = (num(al_14583) * num(sp_14585)); set(c2_14573, NM(30), Value(t11749), SITE(7456)); t11749; });
(void)f875(Value(R6_14604), ({ const Value t11750[] = {TX(672)}; call(T6_14580, undefined, t11750, uint32_t(1)); }), c2_14573, x_14576, r4_14577);
}
}
(void)({ const double t11751 = (num(al_14583) * (1.0 - num(sp_14585))); set(c2_14573, NM(30), Value(t11751), SITE(7457)); t11751; });
(void)({ const Value t11753 = ({ const Value t11752[] = {TX(673)}; call(T6_14580, undefined, t11752, uint32_t(1)); }); set(c2_14573, NM(289), t11753, SITE(7458)); t11753; });
(void)({ const double t11754 = (R6_14604 * ((n3_14605 > 6.0) ? 0.13 : 0.24)); set(c2_14573, NM(290), Value(t11754), SITE(7459)); t11754; });
(void)({ const Value t11755 = c2_14573; invoke(t11755, NM(119), SITE(7460), nullptr, uint32_t(0)); });
if (less(sp_14585, Value(1.0), 0)) {
{ double e_14606 = 0.0;
for (; (e_14606 < n3_14605); (e_14606 = (e_14606 + 1.0))) {
{
double t_14607 = ((({ double t11757 = e_14606; (t11757 * G.TAU13_1624); }) / n3_14605) + turn8_14584);
(void)({ const Value t11758 = c2_14573; ({ const Value t11759[] = {add(x_14576, Value(((num(({ const Value t11760[] = {Value(t_14607)}; call(G.cos_1630, undefined, t11760, uint32_t(1)); })) * R6_14604) * 0.15))), add(r4_14577, Value(((num(({ const Value t11761[] = {Value(t_14607)}; call(G.sin_1629, undefined, t11761, uint32_t(1)); })) * R6_14604) * 0.15)))}; invoke(t11758, NM(326), SITE(7461), t11759, uint32_t(2)); }); });
(void)({ const Value t11762 = c2_14573; ({ const Value t11763[] = {add(x_14576, Value(((num(({ const Value t11764[] = {Value(t_14607)}; call(G.cos_1630, undefined, t11764, uint32_t(1)); })) * R6_14604) * 0.92))), add(r4_14577, Value(((num(({ const Value t11765[] = {Value(t_14607)}; call(G.sin_1629, undefined, t11765, uint32_t(1)); })) * R6_14604) * 0.92)))}; invoke(t11762, NM(276), SITE(7462), t11763, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t11766 = c2_14573; invoke(t11766, NM(291), SITE(7463), nullptr, uint32_t(0)); });
(void)({ const Value t11767 = al_14583; set(c2_14573, NM(30), t11767, SITE(7464)); t11767; });
(void)({ const double t11768 = (R6_14604 * 0.11); set(c2_14573, NM(290), Value(t11768), SITE(7465)); t11768; });
(void)({ const Value t11769 = c2_14573; invoke(t11769, NM(119), SITE(7466), nullptr, uint32_t(0)); });
(void)({ const Value t11770 = c2_14573; ({ const Value t11771[] = {x_14576, r4_14577, Value((R6_14604 * 0.95)), Value(0.0), Value(G.TAU13_1624)}; invoke(t11770, NM(275), SITE(7467), t11771, uint32_t(5)); }); });
(void)({ const Value t11772 = c2_14573; invoke(t11772, NM(291), SITE(7468), nullptr, uint32_t(0)); });
(void)f875(Value((R6_14604 * 0.2)), ({ const Value t11773[] = {TX(674)}; call(T6_14580, undefined, t11773, uint32_t(1)); }), c2_14573, x_14576, r4_14577);
}
}
}
return undefined;
}
// ground3 56826
Value f951(Value a2_15361, Value b_15362, Value z0_15363, Value z1_15364, double dz_15365, Value tint4_15366) { Globals& G = *now_; 
double q2_15367 = (std::floor((dz_15365 * 2.0)) / 2.0); double k_15368 = ((dz_15365 - q2_15367) * 2.0);
(void)({ const Value t13524[] = {tint4_15366}; call(G.toned_1899, undefined, t13524, uint32_t(1)); });

return ((k_15368 < 0.01) ? listed({f952(q2_15367, 1.0, z0_15363, z1_15364, a2_15361, b_15362, tint4_15366, dz_15365)}) : ((k_15368 > 0.99) ? listed({f952((q2_15367 + 0.5), 1.0, z0_15363, z1_15364, a2_15361, b_15362, tint4_15366, dz_15365)}) : listed({f952(q2_15367, (1.0 - k_15368), z0_15363, z1_15364, a2_15361, b_15362, tint4_15366, dz_15365), f952((q2_15367 + 0.5), k_15368, z0_15363, z1_15364, a2_15361, b_15362, tint4_15366, dz_15365)})));
}
// alone 57747
Value f969(Value f4_15497, Box* few2_15444, Value got_15445, Value c2_15418, bool big4_15431, double w_15425, Value line10_15428) { 
(void)f963(got_15445, c2_15418, big4_15431, w_15425, line10_15428);
bool k2_15498 = truthy(few2_15444->v);
(void)(few2_15444->v = Value(false));
(void)call(f4_15497, undefined, nullptr, uint32_t(0));
(void)(few2_15444->v = Value(k2_15498));
return undefined;
}
// function 60193
Value w1139(const Call& c) { (void)c;   const Value q2_16041 = c.fn->held_()[0];   
return get(q2_16041, NM(126), SITE(10811));
}
// legs 60927
Value f1160(double f3_16378, bool go4_16362, double ph_16363, Box* c2_16348, Value fine2_16358, Value K2_16353, Value base11_16356) { Globals& G = *now_; 
double d_16379 = (truthy(f3_16378) ? 0.06 : 0.0); Value a2_16381 = f1161((truthy(f3_16378) ? 0.5 : 0.0), 0.07, go4_16362, f3_16378, ph_16363); Value h4_16382 = f1161((truthy(f3_16378) ? 0.0 : 0.5), 0.08, go4_16362, f3_16378, ph_16363); Value W9_16383 = listed({add(Value((0.17 + d_16379)), element(a2_16381, 0.0)), add(Value(0.024), element(a2_16381, 1.0))}); Value F6_16384 = listed({add(Value(((-0.235) + d_16379)), element(h4_16382, 0.0)), add(Value(0.03), element(h4_16382, 1.0))}); Value el2_16385 = listed({Value(((0.055 + d_16379) + (num(element(a2_16381, 0.0)) * 0.4))), Value((0.102 + (num(element(a2_16381, 1.0)) * 0.5)))}); Value kn_16386 = listed({Value((((-0.125) + d_16379) + (num(element(h4_16382, 0.0)) * 0.5))), Value((0.162 + (num(element(h4_16382, 1.0)) * 0.4)))});
(void)({ const Value t17623 = c2_16348->v; invoke(t17623, NM(119), SITE(11159), nullptr, uint32_t(0)); });
(void)({ Value t17624 = c2_16348->v; Value t17625 = listed({listed({Value((0.13 + d_16379)), Value(0.185)}), listed({Value((0.09 + d_16379)), Value(0.15)}), el2_16385}); f1088(t17624, t17625, listed({Value(0.044), Value(0.038), Value(0.026)})); });
(void)({ Value t17628 = c2_16348->v; Value t17629 = listed({el2_16385, listed({({ const Value t17626[] = {element(el2_16385, 0.0), element(W9_16383, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17626, uint32_t(3)); }), ({ const Value t17627[] = {element(el2_16385, 1.0), element(W9_16383, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17627, uint32_t(3)); })}), W9_16383}); f1088(t17628, t17629, listed({Value(0.027), Value(0.024), Value(0.013)})); });
(void)({ Value t17630 = c2_16348->v; Value t17631 = listed({listed({Value(((-0.27) + d_16379)), Value(0.15)}), listed({Value(((-0.2) + d_16379)), Value(0.165)}), kn_16386}); f1088(t17630, t17631, listed({Value(0.058), Value(0.05), Value(0.031)})); });
(void)({ Value t17634 = c2_16348->v; Value t17635 = listed({kn_16386, listed({({ const Value t17632[] = {element(kn_16386, 0.0), element(F6_16384, 0.0), Value(0.45)}; call(G.mix3_265, undefined, t17632, uint32_t(3)); }), ({ const Value t17633[] = {element(kn_16386, 1.0), element(F6_16384, 1.0), Value(0.45)}; call(G.mix3_265, undefined, t17633, uint32_t(3)); })}), F6_16384}); f1088(t17634, t17635, listed({Value(0.032), Value(0.027), Value(0.014)})); });
(void)({ Value t17636 = c2_16348->v; Value t17637 = listed({F6_16384, listed({add(element(F6_16384, 0.0), Value(0.05)), Value((num(element(F6_16384, 1.0)) - 0.012))})}); f1088(t17636, t17637, listed({Value(0.014), Value(0.011)})); });
if (truthy(fine2_16358)) {
{
(void)({ const Value t17638 = K2_16353; invoke(t17638, NM(48), SITE(11160), nullptr, uint32_t(0)); });
Value col_16390 = (truthy(f3_16378) ? ({ const Value t17639[] = {base11_16356, TX(915), Value(0.38)}; call(G.blend3_1968, undefined, t17639, uint32_t(3)); }) : ({ const Value t17640[] = {base11_16356, TX(1054), Value(0.12)}; call(G.blend3_1968, undefined, t17640, uint32_t(3)); }));
(void)({ const Value t17641 = K2_16353; ({ const Value t17642[] = {col_16390}; invoke(t17641, NM(204), SITE(11161), t17642, uint32_t(1)); }); });
(void)({ const Value t17643 = c2_16348->v; invoke(t17643, NM(119), SITE(11162), nullptr, uint32_t(0)); });
for (Walk t17644(listed({listed({Value(0.052), Value(0.004)}), listed({Value(0.044), Value((-0.006))}), listed({Value(0.03), Value((-0.012))})})); t17644.next();) { const Value t17645 = listOf(t17644.now()); Value e_16391 = element(t17645, 0.0); Value g_16392 = element(t17645, 1.0);
{
(void)({ const Value t17646 = c2_16348->v; ({ const Value t17647[] = {Value((num(element(W9_16383, 0.0)) - 0.004)), element(W9_16383, 1.0)}; invoke(t17646, NM(326), SITE(11163), t17647, uint32_t(2)); }); });
(void)({ const Value t17648 = c2_16348->v; ({ const Value t17649[] = {({ Value t17650 = element(W9_16383, 0.0); add(t17650, Value((num(e_16391) * 0.5))); }), add(element(W9_16383, 1.0), Value(0.012)), add(element(W9_16383, 0.0), e_16391), ({ const Value t17651[] = {Value(0.005), add(Value((num(element(W9_16383, 1.0)) - 0.02)), g_16392)}; call(G.max6_2008, undefined, t17651, uint32_t(2)); })}; invoke(t17648, NM(327), SITE(11164), t17649, uint32_t(4)); }); });
}
}
for (Walk t17652(listed({listed({Value(0.13), Value(0.002)}), listed({Value(0.108), Value((-0.004))}), listed({Value(0.082), Value((-0.008))})})); t17652.next();) { const Value t17653 = listOf(t17652.now()); Value e_16393 = element(t17653, 0.0); Value g_16394 = element(t17653, 1.0);
{
(void)({ const Value t17654 = c2_16348->v; ({ const Value t17655[] = {add(element(F6_16384, 0.0), Value(0.04)), Value((num(element(F6_16384, 1.0)) - 0.01))}; invoke(t17654, NM(326), SITE(11165), t17655, uint32_t(2)); }); });
(void)({ const Value t17656 = c2_16348->v; ({ const Value t17657[] = {({ Value t17658 = element(F6_16384, 0.0); add(t17658, Value((num(e_16393) * 0.7))); }), add(element(F6_16384, 1.0), Value(0.012)), add(element(F6_16384, 0.0), e_16393), ({ const Value t17659[] = {Value(0.005), add(Value((num(element(F6_16384, 1.0)) - 0.024)), g_16394)}; call(G.max6_2008, undefined, t17659, uint32_t(2)); })}; invoke(t17656, NM(327), SITE(11166), t17657, uint32_t(4)); }); });
}
}
(void)({ const Value t17660 = K2_16353; ({ const Value t17661[] = {col_16390, Value(0.0095)}; invoke(t17660, NM(451), SITE(11167), t17661, uint32_t(2)); }); });
}
} else {
(void)({ const Value t17662 = K2_16353; ({ const Value t17663[] = {(truthy(f3_16378) ? get(K2_16353, NM(57), SITE(11168)) : base11_16356)}; invoke(t17662, NM(204), SITE(11169), t17663, uint32_t(1)); }); });
}
return undefined;
}
// function 61737
Value w1191(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_16627 = c.fn->held_()[0];  Value q2_16653 = c[0]; Value u_16654 = c[1]; 
return ((!truthy(q2_16653) || (({ Value t18393 = ({ const Value t18391[] = {Value((num(get(u_16654, NM(7), SITE(11670))) - num(D11_16627)))}; call(G.abs6_2073, undefined, t18391, uint32_t(1)); }); less(t18393, ({ const Value t18392[] = {Value((num(get(q2_16653, NM(7), SITE(11671))) - num(D11_16627)))}; call(G.abs6_2073, undefined, t18392, uint32_t(1)); }), 1); }) && less(({ const Value t18394[] = {Value((num(({ Value t18395 = get(u_16654, NM(7), SITE(11672)); add(t18395, Value((num(get(u_16654, NM(4), SITE(11673))) / 2.0))); })) - num(D11_16627)))}; call(G.abs6_2073, undefined, t18394, uint32_t(1)); }), Value(6.5), 0))) ? u_16654 : q2_16653);
}
// see 62873
Value w1256(const Call& c) { (void)c;   const Value PX_17036 = c.fn->held_()[0]; const Value i_17029 = c.fn->held_()[1]; const Value z_17043 = c.fn->held_()[2]; const Value K2_17028 = c.fn->held_()[3];  Value a2_17048 = c[0]; Value b_17049 = c[1]; 
return Value((({ Value t19313 = ({ const Value t19312[] = {add(get(i_17029, NM(103), SITE(12254)), b_17049), z_17043}; call(PX_17036, undefined, t19312, uint32_t(2)); }); less(t19313, Value((num(get(get(K2_17028, NM(488), SITE(12255)), NM(7), SITE(12256))) - 5.0)), 1); }) && ({ Value t19315 = ({ const Value t19314[] = {add(get(i_17029, NM(103), SITE(12257)), a2_17048), z_17043}; call(PX_17036, undefined, t19314, uint32_t(2)); }); less(t19315, add(get(K2_17028, NM(526), SITE(12258)), Value(5.0)), 0); })));
}
// function 63554
Value w1281(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_17174 = c.fn->held_()[0]; const Value z_17181 = c.fn->held_()[1]; const Value i_17175 = c.fn->held_()[2]; const Value s2_17177 = c.fn->held_()[3]; const Value x_17183 = c.fn->held_()[4]; const double px3_17185 = num(c.fn->held_()[5]); const Value ahead3_17179 = c.fn->held_()[6]; const Value car3_17182 = c.fn->held_()[7]; const Value near14_17184 = c.fn->held_()[8]; const Value c2_17180 = c.fn->held_()[9]; const Value me_17176 = c.fn->held_()[10];   
double m3_17186 = ({ Value t19651 = get(K2_17174, NM(116), SITE(12484)); (num(t19651) / num(add(z_17181, get(K2_17174, NM(517), SITE(12485))))); }); Value sx_17188 = add(Value((num(s2_17177) - num(get(i_17175, NM(103), SITE(12486))))), x_17183); Value a2_17189 = f1282(Value((px3_17185 + 0.4)), 1.4, get(G.AT2_2101, NM(1102), SITE(12487)), K2_17174, i_17175); Value b_17190 = (truthy(ahead3_17179) ? f1282(add(sx_17188, Value(0.98)), 0.9, z_17181, K2_17174, i_17175) : f1282(add(sx_17188, Value(0.1)), 0.86, car3_17182, K2_17174, i_17175)); Value mid6_17191 = (truthy(ahead3_17179) ? f1282(add(sx_17188, Value(0.1)), (-0.35), z_17181, K2_17174, i_17175) : ({ double t19652 = (num(add(Value(px3_17185), sx_17188)) / 2.0); f1282(Value(t19652), 0.15, add(z_17181, Value((less(z_17181, Value(18.2), 1) ? (-0.05) : 0.05))), K2_17174, i_17175); }));
if (truthy(ahead3_17179)) {
{
Value q2_17198 = f1282(Value(((num(sx_17188) - 0.55) - num(near14_17184))), 1.3, z_17181, K2_17174, i_17175);
(void)({ const Value t19653 = element(q2_17198, 0.0); put(a2_17189, Value(0.0), t19653); t19653; });
(void)({ const Value t19654 = element(q2_17198, 1.0); put(a2_17189, Value(1.0), t19654); t19654; });
}
}
(void)({ const Value t19657 = ({ const Value t19655 = K2_17174; ({ const Value t19656[] = {listed({Value(24.0), Value(28.0), Value(30.0)})}; invoke(t19655, NM(479), SITE(12488), t19656, uint32_t(1)); }); }); set(c2_17180, NM(289), t19657, SITE(12489)); t19657; });
(void)({ const double t19658 = Jmax(1.2, (0.07 * m3_17186)); set(c2_17180, NM(290), Value(t19658), SITE(12490)); t19658; });
if (equal(get(me_17176, NM(754), SITE(12491)), TX(490))) {
{
(void)({ const Value t19659 = c2_17180; invoke(t19659, NM(119), SITE(12492), nullptr, uint32_t(0)); });
(void)({ const Value t19660 = c2_17180; ({ Arr* t19661 = array(1); spread(t19661, a2_17189); const Value t19661r = invoke(t19660, NM(326), SITE(12493), t19661->a, uint32_t(t19661->n)); keep(t19661); t19661r; }); });
(void)({ const Value t19662 = c2_17180; ({ Arr* t19663 = array(2); spread(t19663, mid6_17191); spread(t19663, b_17190); const Value t19663r = invoke(t19662, NM(327), SITE(12494), t19663->a, uint32_t(t19663->n)); keep(t19663); t19663r; }); });
(void)({ const Value t19664 = c2_17180; invoke(t19664, NM(291), SITE(12495), nullptr, uint32_t(0)); });
}
}
const Value t19665 = listOf(f1282(add(sx_17188, Value(0.55)), 0.0, z_17181, K2_17174, i_17175)); Value X_17192 = element(t19665, 0.0); Value Y_17193 = element(t19665, 1.0); Value tint4_17194 = Value(function(w1283, "tint4", 1, {K2_17174}, 2));
(void)f959(c2_17180, X_17192, Y_17193, Value(m3_17186), ({ Obj* t19666 = object(7); t19666->put(NM(361), (equal(get(me_17176, NM(754), SITE(12496)), TX(490)) ? TX(490) : TX(637))); t19666->put(NM(370), Value((truthy(ahead3_17179) ? 1.0 : (-1.0)))); t19666->put(NM(507), get(K2_17174, NM(507), SITE(12497))); copyInto(t19666, G.DRIVER_2126); copyInto(t19666, ((equal(get(get(get(K2_17174, NM(515), SITE(12498)), NM(104), SITE(12499)), NM(80), SITE(12500)), TX(191)) && !truthy(({ const Value t19669 = get(get(K2_17174, NM(515), SITE(12501)), NM(104), SITE(12502)); ({ const Value t19670[] = {get(K2_17174, NM(515), SITE(12503)), get(i_17175, NM(103), SITE(12504))}; invoke(t19669, NM(601), SITE(12505), t19670, uint32_t(2)); }); }))) ? ({ const Value t19667[] = {K2_17174, ({ Obj* t19668 = object(2); copyInto(t19668, G.DRIVER_2126); t19668->put(NM(83), TX(1087)); Value{t19668}; })}; call(G.outfit_2069, undefined, t19667, uint32_t(2)); }) : Value(0.0))); t19666->put(NM(168), tint4_17194); t19666->put(NM(49), ({ const Value t19671 = K2_17174; ({ const Value t19672[] = {({ const Value t19673 = K2_17174; ({ const Value t19674[] = {get(K2_17174, NM(49), SITE(12506)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; invoke(t19673, NM(480), SITE(12507), t19674, uint32_t(3)); }); }), Value(0.85)}; invoke(t19671, NM(479), SITE(12508), t19672, uint32_t(2)); }); })); Value{t19666}; }));
return undefined;
}
// function 64239
static Sleeper g1352(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17514 = c[0]; 
Value a2_17515 = ({ const Value t20643 = S44_17514; ({ const Value t20644[] = {({ const Value t20645 = S44_17514; ({ const Value t20646[] = {TX(53), TX(1346), TX(1123)}; invoke(t20645, NM(1137), SITE(13017), t20646, uint32_t(3)); }); }), ({ const Value t20647 = S44_17514; ({ const Value t20648[] = {TX(13), TX(9)}; invoke(t20647, NM(1137), SITE(13018), t20648, uint32_t(2)); }); })}; invoke(t20643, NM(1138), SITE(13019), t20644, uint32_t(2)); }); });
(void)({ const double t20649 = 1.0; set(a2_17515, NM(788), Value(t20649), SITE(13020)); t20649; });
(void)({ const Value t20650 = TX(1388); set(a2_17515, NM(84), t20650, SITE(13021)); t20650; });
(void)({ const Value t20652 = ({ const Value t20651 = TX(1389); set(a2_17515, NM(361), t20651, SITE(13022)); t20651; }); set(a2_17515, NM(698), t20652, SITE(13023)); t20652; });
(void)(co_await Each{({ const Value t20653 = a2_17515; ({ const Value t20654[] = {get(S44_17514, NM(7), SITE(13024)), get(S44_17514, NM(522), SITE(13025)), made(SHAPE(276), {Value(true), Value(0.9)})}; invoke(t20653, NM(1136), SITE(13026), t20654, uint32_t(3)); }); })});
Value c2_17516 = ({ const Value t20655 = S44_17514; ({ const Value t20656[] = {TX(1388), add(get(S44_17514, NM(7), SITE(13027)), Value(0.7)), get(S44_17514, NM(522), SITE(13028))}; invoke(t20655, NM(411), SITE(13029), t20656, uint32_t(3)); }); });
(void)({ const Value t20657 = ({ 0.0; undefined; }); set(a2_17515, NM(84), t20657, SITE(13030)); t20657; });
(void)({ const double t20658 = 0.0; set(a2_17515, NM(698), Value(t20658), SITE(13031)); t20658; });
{ double i_17517 = 0.0;
for (; (i_17517 < 5.0); (i_17517 = (i_17517 + 1.0))) {
{
(void)(co_await Each{({ const Value t20660 = a2_17515; ({ const Value t20661[] = {TX(117), Value(1.3), made(SHAPE(277), {Value(1.0), TX(1263)})}; invoke(t20660, NM(1140), SITE(13032), t20661, uint32_t(3)); }); })});
(void)({ const Value t20662 = S44_17514; ({ const Value t20663[] = {TX(1390), Value((-20.0)), c2_17516}; invoke(t20662, NM(1122), SITE(13033), t20663, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t20664 = a2_17515; ({ const Value t20665[] = {TX(1137), Value(1.6)}; invoke(t20664, NM(1140), SITE(13034), t20665, uint32_t(2)); }); })});
(void)({ const bool t20666 = true; set(c2_17516, NM(1144), Value(t20666), SITE(13035)); t20666; });
(void)({ const Value t20667 = TX(1388); set(a2_17515, NM(84), t20667, SITE(13036)); t20667; });
(void)({ const Value t20669 = ({ const Value t20668 = TX(1389); set(a2_17515, NM(361), t20668, SITE(13037)); t20668; }); set(a2_17515, NM(698), t20669, SITE(13038)); t20669; });
(void)(co_await Each{({ const Value t20670 = a2_17515; ({ const Value t20671[] = {Value(6.0), made(SHAPE(278), {Value(true)})}; invoke(t20670, NM(606), SITE(13039), t20671, uint32_t(2)); }); })});
(void)({ const Value t20672 = ({ 0.0; undefined; }); set(a2_17515, NM(84), t20672, SITE(13040)); t20672; });
(void)({ const double t20673 = 0.0; set(a2_17515, NM(698), Value(t20673), SITE(13041)); t20673; });
(void)(co_await Each{({ const Value t20674 = a2_17515; ({ const Value t20675[] = {TX(1213), Value(2.0)}; invoke(t20674, NM(1140), SITE(13042), t20675, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20676 = a2_17515; invoke(t20676, NM(143), SITE(13043), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1352(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1352(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64435
Value w1390(const Call& c) { (void)c;     Value S44_17593 = c[0]; 
return ({ Obj* t21090 = object(5); copyInto(t21090, ({ const Value t21091 = S44_17593; ({ const Value t21092[] = {TX(1123)}; invoke(t21091, NM(425), SITE(13313), t21092, uint32_t(1)); }); })); t21090->put(NM(297), Value(2.0)); t21090->put(NM(597), TX(1422)); t21090->put(NM(590), Value(1.0)); t21090->put(NM(906), TX(780)); Value{t21090}; });
}
// function 64437
static Sleeper g1391(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17594 = c[0]; 
Value s2_17595 = ({ const Value t21093 = S44_17594; ({ const Value t21094[] = {Value((-1.0)), Value(1.0)}; invoke(t21093, NM(1137), SITE(13314), t21094, uint32_t(2)); }); }); Value f3_17596 = ({ const Value t21095 = S44_17594; ({ const Value t21096[] = {TX(918), null, made(SHAPE(285), {(less(s2_17595, Value(0.0), 1) ? Value((num(element(get(S44_17594, NM(545), SITE(13315)), 0.0)) - 1.0)) : add(element(get(S44_17594, NM(545), SITE(13316)), 1.0), Value(1.0))), get(S44_17594, NM(522), SITE(13317)), TX(1424)})}; invoke(t21095, NM(1139), SITE(13318), t21096, uint32_t(3)); }); }); Value b_17597 = ({ const Value t21097 = S44_17594; ({ const Value t21098[] = {TX(784), get(S44_17594, NM(7), SITE(13319)), get(S44_17594, NM(522), SITE(13320))}; invoke(t21097, NM(411), SITE(13321), t21098, uint32_t(3)); }); });
(void)({ const Value t21099 = s2_17595; set(f3_17596, NM(370), t21099, SITE(13322)); t21099; });
(void)(co_await Each{({ const Value t21100 = f3_17596; ({ const Value t21101[] = {Value(({ Value t21102 = get(S44_17594, NM(7), SITE(13323)); (num(t21102) - (num(s2_17595) * 1.5)); })), get(S44_17594, NM(522), SITE(13324)), made(SHAPE(271), {Value(0.9)})}; invoke(t21100, NM(1136), SITE(13325), t21101, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21103 = S44_17594; ({ const Value t21104[] = {Value(2.0)}; invoke(t21103, NM(859), SITE(13326), t21104, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21105 = f3_17596; ({ const Value t21106[] = {Value(({ Value t21107 = get(S44_17594, NM(7), SITE(13327)); (num(t21107) - (num(s2_17595) * 0.4)); })), get(S44_17594, NM(522), SITE(13328)), made(SHAPE(271), {Value(0.4)})}; invoke(t21105, NM(1136), SITE(13329), t21106, uint32_t(3)); }); })});
(void)({ const double t21108 = 1.0; set(f3_17596, NM(1006), Value(t21108), SITE(13330)); t21108; });
(void)({ const Value t21109 = S44_17594; ({ const Value t21110[] = {TX(1425), Value((-26.0)), f3_17596}; invoke(t21109, NM(1122), SITE(13331), t21110, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21111 = S44_17594; ({ const Value t21112[] = {({ const Value t21113 = S44_17594; ({ const Value t21114[] = {Value(5.0), Value(10.0)}; invoke(t21113, NM(126), SITE(13332), t21114, uint32_t(2)); }); })}; invoke(t21111, NM(859), SITE(13333), t21112, uint32_t(1)); }); })});
(void)({ const double t21115 = 0.0; set(f3_17596, NM(1006), Value(t21115), SITE(13334)); t21115; });
(void)({ const bool t21116 = true; set(b_17597, NM(1144), Value(t21116), SITE(13335)); t21116; });
(void)(co_await Each{({ const Value t21117 = f3_17596; ({ const Value t21118[] = {(less(s2_17595, Value(0.0), 1) ? add(element(get(S44_17594, NM(545), SITE(13336)), 1.0), Value(1.0)) : Value((num(element(get(S44_17594, NM(545), SITE(13337)), 0.0)) - 1.0))), get(S44_17594, NM(522), SITE(13338)), made(SHAPE(271), {Value(3.0)})}; invoke(t21117, NM(1136), SITE(13339), t21118, uint32_t(3)); }); })});
(void)({ const bool t21119 = true; set(f3_17596, NM(1144), Value(t21119), SITE(13340)); t21119; });
co_return undefined;
}
Value w1391(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1391(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64457
Value w1395(const Call& c) { (void)c;   const Value S44_17598 = c.fn->held_()[0];  Value a2_17606 = c[0]; Value i_17607 = c[1]; 
return ({ const Value t21159 = a2_17606; ({ const Value t21160[] = {add(Value((num(get(S44_17598, NM(7), SITE(13359))) - 1.0)), i_17607), get(S44_17598, NM(522), SITE(13360))}; invoke(t21159, NM(1136), SITE(13361), t21160, uint32_t(2)); }); });
}
// function 64525
static Sleeper g1406(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17626 = c[0]; 
Value s2_17627 = ({ const Value t21252 = S44_17626; ({ const Value t21253[] = {TX(1443), null, made(SHAPE(288), {add(get(S44_17626, NM(7), SITE(13429)), Value(1.2)), get(S44_17626, NM(522), SITE(13430))})}; invoke(t21252, NM(1139), SITE(13431), t21253, uint32_t(3)); }); }); Value a2_17628 = ({ const Value t21254 = S44_17626; ({ const Value t21255[] = {TX(1135), TX(13)}; invoke(t21254, NM(1138), SITE(13432), t21255, uint32_t(2)); }); });
(void)({ const double t21256 = (-1.0); set(s2_17627, NM(370), Value(t21256), SITE(13433)); t21256; });
(void)(co_await Each{({ const Value t21257 = a2_17628; ({ const Value t21258[] = {get(S44_17626, NM(7), SITE(13434)), get(S44_17626, NM(522), SITE(13435))}; invoke(t21257, NM(1136), SITE(13436), t21258, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21259 = S44_17626; ({ const Value t21260[] = {Value(0.5)}; invoke(t21259, NM(859), SITE(13437), t21260, uint32_t(1)); }); })});
(void)({ const Value t21261 = S44_17626; ({ const Value t21262[] = {TX(1444), Value((-14.0)), a2_17628}; invoke(t21261, NM(1122), SITE(13438), t21262, uint32_t(3)); }); });
(void)({ const Value t21263 = TX(1408); set(a2_17628, NM(361), t21263, SITE(13439)); t21263; });
(void)(co_await Each{({ const Value t21264 = S44_17626; ({ const Value t21265[] = {Value(1.3)}; invoke(t21264, NM(859), SITE(13440), t21265, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21266 = a2_17628; ({ const Value t21267[] = {Value((num(get(S44_17626, NM(7), SITE(13441))) - 1.6)), get(S44_17626, NM(522), SITE(13442)), made(SHAPE(282), {Value(true)})}; invoke(t21266, NM(1136), SITE(13443), t21267, uint32_t(3)); }); })});
(void)({ const double t21268 = 1.0; set(a2_17628, NM(370), Value(t21268), SITE(13444)); t21268; });
(void)(co_await Each{({ const Value t21269 = a2_17628; ({ const Value t21270[] = {TX(929), Value(2.0)}; invoke(t21269, NM(1140), SITE(13445), t21270, uint32_t(2)); }); })});
Value b_17629 = ({ const Value t21271 = S44_17626; ({ const Value t21272[] = {TX(1210), TX(9)}; invoke(t21271, NM(1138), SITE(13446), t21272, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21273 = b_17629; ({ const Value t21274[] = {add(get(S44_17626, NM(7), SITE(13447)), Value(2.3)), get(S44_17626, NM(522), SITE(13448))}; invoke(t21273, NM(1136), SITE(13449), t21274, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21275 = b_17629; ({ const Value t21276[] = {TX(1239), Value(2.5), made(SHAPE(273), {Value((-1.0))})}; invoke(t21275, NM(1140), SITE(13450), t21276, uint32_t(3)); }); })});
(void)({ const bool t21277 = true; set(s2_17627, NM(1144), Value(t21277), SITE(13451)); t21277; });
(void)({ const Value t21278 = TX(1131); set(b_17629, NM(84), t21278, SITE(13452)); t21278; });
(void)(co_await Each{({ const Value t21279 = S44_17626; ({ const Value t21280[] = {({ const Value t21281 = b_17629; ({ const Value t21282[] = {TX(1213), Value(3.0)}; invoke(t21281, NM(1140), SITE(13453), t21282, uint32_t(2)); }); }), ({ const Value t21283 = a2_17628; ({ const Value t21284[] = {TX(1386), Value(3.0)}; invoke(t21283, NM(1140), SITE(13454), t21284, uint32_t(2)); }); })}; invoke(t21279, NM(292), SITE(13455), t21280, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21285 = b_17629; ({ const Value t21286[] = {Value(1.0)}; invoke(t21285, NM(143), SITE(13456), t21286, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21287 = a2_17628; ({ const Value t21288[] = {TX(1137), Value(1.5)}; invoke(t21287, NM(1140), SITE(13457), t21288, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21289 = a2_17628; ({ const Value t21290[] = {Value((-1.0))}; invoke(t21289, NM(143), SITE(13458), t21290, uint32_t(1)); }); })});
co_return undefined;
}
Value w1406(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1406(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64836
Value w1455(const Call& c) { (void)c;     Value a2_17726 = c[0]; 
return ({ const Value t21920 = a2_17726; ({ const Value t21921[] = {Value(1.0), made(SHAPE(271), {Value(0.8)})}; invoke(t21920, NM(143), SITE(13900), t21921, uint32_t(2)); }); });
}
// function 64978
Value w1481(const Call& c) { (void)c;     Value S44_17781 = c[0]; 
return ({ Obj* t22218 = object(3); copyInto(t22218, ({ const Value t22219 = S44_17781; ({ const Value t22220[] = {TX(1169)}; invoke(t22219, NM(425), SITE(14117), t22220, uint32_t(1)); }); })); t22218->put(NM(297), Value(4.0)); t22218->put(NM(597), ({ const Value t22221 = S44_17781; ({ const Value t22222[] = {TX(1288), TX(1399), TX(1287)}; invoke(t22221, NM(1137), SITE(14118), t22222, uint32_t(3)); }); })); Value{t22218}; });
}
// n 65075
Value w1499(const Call& c) { (void)c;     Value S44_17818 = c[0]; 
return ({ const Value t22452 = S44_17818; ({ const Value t22453[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t22452, NM(1137), SITE(14280), t22453, uint32_t(3)); }); });
}
// function 65109
static Sleeper g1509(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17832 = c[0]; 
Value v_17833 = (co_await Each{({ const Value t22533 = S44_17832; ({ const Value t22534[] = {made(SHAPE(279), {TX(1391), TX(1508), Value((num(({ const Value t22535 = get(get(S44_17832, NM(1145), SITE(14335)), NM(1083), SITE(14336)); !t22535.none() ? t22535 : Value(0.0); })) - 5.0))})}; invoke(t22533, NM(1146), SITE(14337), t22534, uint32_t(1)); }); })});
if (!truthy(v_17833)) {
co_return undefined;
}
(void)({ const Value t22536 = S44_17832; ({ const Value t22537[] = {TX(1509), Value((-14.0)), v_17833}; invoke(t22536, NM(1122), SITE(14338), t22537, uint32_t(3)); }); });
Value l_17834 = Value(array());
{ Box* i_17835 = box(Value(0.0));
for (bool t22538 = false;; t22538 = true) { if (t22538) { i_17835 = box(i_17835->v); (i_17835->v = Value((num(i_17835->v) + 1.0)));
 } if (!less(i_17835->v, Value(6.0), 0)) break;
{
(void)({ const Value t22539 = l_17834; ({ const Value t22540[] = {({ const Value t22541 = v_17833; ({ const Value t22542[] = {({ const Value t22543 = S44_17832; ({ const Value t22544[] = {TX(1123), TX(1346), TX(1346), TX(1169), TX(53)}; invoke(t22543, NM(1137), SITE(14339), t22544, uint32_t(5)); }); }), Value((0.4 + (num(i_17835->v) * 0.15)))}; invoke(t22541, NM(143), SITE(14340), t22542, uint32_t(2)); }); })}; invoke(t22539, NM(2), SITE(14341), t22540, uint32_t(1)); }); });
Value a2_17836 = element(l_17834, i_17835->v);
(void)({ const Value t22545 = S44_17832; ({ const Value t22546[] = {({ const Value t22547 = Value(function(w1510, "", 0, {a2_17836, v_17833, Value(reinterpret_cast<uint64_t>(i_17835), 0), S44_17832}, 0)); call(t22547, undefined, nullptr, uint32_t(0)); })}; invoke(t22545, NM(453), SITE(14342), t22546, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22548 = S44_17832; ({ const Value t22549[] = {Value(0.9)}; invoke(t22548, NM(859), SITE(14343), t22549, uint32_t(1)); }); })});
}
} }
(void)(co_await Each{({ const Value t22550 = S44_17832; ({ const Value t22551[] = {Value(24.0)}; invoke(t22550, NM(859), SITE(14344), t22551, uint32_t(1)); }); })});
(void)({ const Value t22552 = S44_17832; ({ const Value t22553[] = {TX(1510), Value((-14.0)), v_17833}; invoke(t22552, NM(1122), SITE(14345), t22553, uint32_t(3)); }); });
for (Walk t22554(l_17834); t22554.next();) { Value a2_17837 = t22554.now();
(void)({ const Value t22555 = S44_17832; ({ const Value t22556[] = {({ const Value t22557 = v_17833; ({ const Value t22558[] = {a2_17837, Value(0.6)}; invoke(t22557, NM(1147), SITE(14346), t22558, uint32_t(2)); }); })}; invoke(t22555, NM(453), SITE(14347), t22556, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t22559 = S44_17832; ({ const Value t22560[] = {Value(function(w1511, "", 0, {l_17834}, 2)), Value(60.0)}; invoke(t22559, NM(1151), SITE(14348), t22560, uint32_t(2)); }); })});
(void)({ const Value t22561 = v_17833; invoke(t22561, NM(1148), SITE(14349), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t22562 = S44_17832; ({ const Value t22563[] = {Value(1.4)}; invoke(t22562, NM(859), SITE(14350), t22563, uint32_t(1)); }); })});
(void)({ const Value t22564 = v_17833; invoke(t22564, NM(1149), SITE(14351), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1509(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1509(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// police 65319
static Sleeper g1538(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17899 = c[0]; Value x_17900 = c[1]; Value t22977 = c[2]; if (t22977.undef()) t22977 = Value(false); Value loud_17901 = t22977; 
double s2_17902 = (truthy(loud_17901) ? ({ ({ const Value t22978 = S44_17899; ({ const Value t22979[] = {TX(1189), Value((-8.0)), made(SHAPE(288), {Value((num(element(get(S44_17899, NM(545), SITE(14611)), 0.0)) - 20.0)), Value(23.0)})}; invoke(t22978, NM(1122), SITE(14612), t22979, uint32_t(3)); }); }); (0.0); }) : 0.0);
(void)({ s2_17902; undefined; });
Value v_17903 = (co_await Each{({ const Value t22980 = S44_17899; ({ const Value t22981[] = {made(SHAPE(303), {TX(1391), ({ const Value t22983 = ({ Value t22982 = G.COPS_2148; element(t22982, get(get(S44_17899, NM(219), SITE(14613)), NM(104), SITE(14614))); }); truthy(t22983) ? t22983 : TX(764); }), x_17900, loud_17901})}; invoke(t22980, NM(1146), SITE(14615), t22981, uint32_t(1)); }); })});
if (!truthy(v_17903)) {
co_return null;
}
(void)({ const Value t22986 = ({ const Value t22985 = loud_17901; !truthy(t22985) ? t22985 : ({ const Value t22984[] = {S44_17899, TX(1519), v_17903, made(SHAPE(304), {Value(1.5)})}; call(G.ride3_2161, undefined, t22984, uint32_t(4)); }); }); set(v_17903, NM(98), t22986, SITE(14616)); t22986; });
co_return v_17903;
}
Value w1538(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1538(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66067
static Sleeper g1626(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18107 = c[0]; 
Value a2_18108 = ({ const Value t24578 = S44_18107; ({ const Value t24579[] = {TX(1139), TX(13)}; invoke(t24578, NM(1138), SITE(15690), t24579, uint32_t(2)); }); }); Value b_18109 = ({ const Value t24580 = S44_18107; ({ const Value t24581[] = {({ const Value t24582 = S44_18107; ({ const Value t24583[] = {TX(1123), TX(1402)}; invoke(t24582, NM(1137), SITE(15691), t24583, uint32_t(2)); }); }), TX(9)}; invoke(t24580, NM(1138), SITE(15692), t24581, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24584 = S44_18107; ({ const Value t24585[] = {({ const Value t24586 = a2_18108; ({ const Value t24587[] = {Value((num(get(S44_18107, NM(7), SITE(15693))) - 0.6)), get(S44_18107, NM(522), SITE(15694))}; invoke(t24586, NM(1136), SITE(15695), t24587, uint32_t(2)); }); }), ({ const Value t24588 = b_18109; ({ const Value t24589[] = {add(get(S44_18107, NM(7), SITE(15696)), Value(0.6)), get(S44_18107, NM(522), SITE(15697))}; invoke(t24588, NM(1136), SITE(15698), t24589, uint32_t(2)); }); })}; invoke(t24584, NM(292), SITE(15699), t24585, uint32_t(2)); }); })});
(void)({ const Value t24590 = S44_18107; ({ const Value t24591[] = {TX(1383), Value((-12.0)), a2_18108}; invoke(t24590, NM(1122), SITE(15700), t24591, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24592 = S44_18107; ({ const Value t24593[] = {({ const Value t24594 = a2_18108; ({ const Value t24595[] = {TX(1383), Value(4.0)}; invoke(t24594, NM(1140), SITE(15701), t24595, uint32_t(2)); }); }), ({ const Value t24596 = b_18109; ({ const Value t24597[] = {TX(1383), Value(4.0)}; invoke(t24596, NM(1140), SITE(15702), t24597, uint32_t(2)); }); })}; invoke(t24592, NM(292), SITE(15703), t24593, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24598 = S44_18107; ({ const Value t24599[] = {({ const Value t24600 = a2_18108; ({ const Value t24601[] = {TX(1604), Value(1.0)}; invoke(t24600, NM(1140), SITE(15704), t24601, uint32_t(2)); }); }), ({ const Value t24602 = b_18109; ({ const Value t24603[] = {TX(1386), Value(1.0)}; invoke(t24602, NM(1140), SITE(15705), t24603, uint32_t(2)); }); })}; invoke(t24598, NM(292), SITE(15706), t24599, uint32_t(2)); }); })});
{ double i_18111 = 0.0;
for (; (i_18111 < 3.0); (i_18111 = (i_18111 + 1.0))) {
{
(void)(co_await Each{({ const Value t24605 = S44_18107; ({ const Value t24606[] = {({ const Value t24607 = a2_18108; ({ const Value t24608[] = {(truthy(double(i32(i_18111) & i32(1.0))) ? TX(117) : TX(1605)), Value(1.1)}; invoke(t24607, NM(1140), SITE(15707), t24608, uint32_t(2)); }); }), ({ const Value t24609 = b_18109; ({ const Value t24610[] = {(truthy(double(i32(i_18111) & i32(1.0))) ? TX(1605) : TX(117)), Value(1.1)}; invoke(t24609, NM(1140), SITE(15708), t24610, uint32_t(2)); }); })}; invoke(t24605, NM(292), SITE(15709), t24606, uint32_t(2)); }); })});
(void)({ const Value t24611 = S44_18107; ({ const Value t24612[] = {TX(1442), Value((-12.0)), a2_18108}; invoke(t24611, NM(1122), SITE(15710), t24612, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t24613 = S44_18107; ({ const Value t24614[] = {({ const Value t24615 = a2_18108; ({ const Value t24616[] = {TX(1463), Value(2.0)}; invoke(t24615, NM(1140), SITE(15711), t24616, uint32_t(2)); }); }), ({ const Value t24617 = b_18109; ({ const Value t24618[] = {TX(1463), Value(2.0)}; invoke(t24617, NM(1140), SITE(15712), t24618, uint32_t(2)); }); })}; invoke(t24613, NM(292), SITE(15713), t24614, uint32_t(2)); }); })});
Value w_18110 = ({ const Value t24619 = S44_18107; ({ const Value t24620[] = {TX(1122), TX(9)}; invoke(t24619, NM(1138), SITE(15714), t24620, uint32_t(2)); }); });
(void)({ const Value t24621 = TX(1440); set(w_18110, NM(84), t24621, SITE(15715)); t24621; });
(void)(co_await Each{({ const Value t24622 = w_18110; ({ const Value t24623[] = {add(get(S44_18107, NM(7), SITE(15716)), Value(1.8)), get(S44_18107, NM(522), SITE(15717)), made(SHAPE(271), {Value(1.8)})}; invoke(t24622, NM(1136), SITE(15718), t24623, uint32_t(3)); }); })});
(void)({ const double t24624 = (-1.0); set(w_18110, NM(370), Value(t24624), SITE(15719)); t24624; });
(void)({ const Value t24625 = S44_18107; ({ const Value t24626[] = {TX(634), add(get(S44_18107, NM(7), SITE(15720)), Value(1.3)), Value((num(get(S44_18107, NM(522), SITE(15721))) - 0.1)), made(SHAPE(273), {Value((-1.0))})}; invoke(t24625, NM(411), SITE(15722), t24626, uint32_t(4)); }); });
(void)({ const Value t24627 = S44_18107; ({ const Value t24628[] = {TX(1441), Value((-8.0)), w_18110}; invoke(t24627, NM(1122), SITE(15723), t24628, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24629 = w_18110; ({ const Value t24630[] = {TX(1394), Value(1.0)}; invoke(t24629, NM(1140), SITE(15724), t24630, uint32_t(2)); }); })});
(void)({ const Value t24631 = S44_18107; ({ const Value t24632[] = {TX(1453), get(S44_18107, NM(7), SITE(15725)), get(S44_18107, NM(522), SITE(15726)), Value(120.0), made(SHAPE(287), {Value(0.9)})}; invoke(t24631, NM(1149), SITE(15727), t24632, uint32_t(5)); }); });
(void)({ const Value t24634 = ({ const Value t24633 = TX(1083); set(b_18109, NM(361), t24633, SITE(15728)); t24633; }); set(a2_18108, NM(361), t24634, SITE(15729)); t24634; });
(void)(co_await Each{({ const Value t24635 = w_18110; ({ const Value t24636[] = {TX(1383), Value(4.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t24635, NM(1140), SITE(15730), t24636, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24637 = S44_18107; ({ const Value t24638[] = {({ const Value t24639 = a2_18108; ({ const Value t24640[] = {TX(1158), Value(2.0)}; invoke(t24639, NM(1140), SITE(15731), t24640, uint32_t(2)); }); }), ({ const Value t24641 = b_18109; ({ const Value t24642[] = {TX(1158), Value(2.0)}; invoke(t24641, NM(1140), SITE(15732), t24642, uint32_t(2)); }); })}; invoke(t24637, NM(292), SITE(15733), t24638, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24643 = S44_18107; ({ const Value t24644[] = {({ const Value t24645 = a2_18108; ({ const Value t24646[] = {TX(1568), Value(2.0)}; invoke(t24645, NM(1140), SITE(15734), t24646, uint32_t(2)); }); }), ({ const Value t24647 = b_18109; ({ const Value t24648[] = {TX(1568), Value(2.0)}; invoke(t24647, NM(1140), SITE(15735), t24648, uint32_t(2)); }); })}; invoke(t24643, NM(292), SITE(15736), t24644, uint32_t(2)); }); })});
(void)({ const Value t24649 = S44_18107; ({ const Value t24650[] = {TX(1184), Value((-16.0)), b_18109}; invoke(t24649, NM(1122), SITE(15737), t24650, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24651 = S44_18107; ({ const Value t24652[] = {({ const Value t24653 = a2_18108; ({ const Value t24654[] = {Value((-1.0))}; invoke(t24653, NM(143), SITE(15738), t24654, uint32_t(1)); }); }), ({ const Value t24655 = b_18109; ({ const Value t24656[] = {Value(1.0)}; invoke(t24655, NM(143), SITE(15739), t24656, uint32_t(1)); }); }), ({ const Value t24657 = w_18110; ({ const Value t24658[] = {Value(1.0)}; invoke(t24657, NM(143), SITE(15740), t24658, uint32_t(1)); }); })}; invoke(t24651, NM(292), SITE(15741), t24652, uint32_t(3)); }); })});
co_return undefined;
}
Value w1626(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1626(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66840
Value w1712(const Call& c) { (void)c;   const Value S44_18308 = c.fn->held_()[0];  Value __18310 = c[0]; Value i_18311 = c[1]; 
return ({ const Value t26141 = S44_18308; ({ const Value t26142[] = {({ const Value t26143 = S44_18308; ({ const Value t26144[] = {TX(1123), TX(1346), TX(53), TX(1169)}; invoke(t26143, NM(1137), SITE(16734), t26144, uint32_t(4)); }); }), TX(13)}; invoke(t26141, NM(1138), SITE(16735), t26142, uint32_t(2)); }); });
}
// function 67565
Value w1796(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18566 = c[0]; 
return ({ const Value t27776 = a2_18566; ({ const Value t27777[] = {Value(0.0), G.slow2_2169}; invoke(t27776, NM(143), SITE(17780), t27777, uint32_t(2)); }); });
}
// O2 69124
Value f1837(Value id_18733, double r4_18734, Value o_18735, Value f3_18736, Value P15_18728, Value MO_18729) { 
return ({ const Value t28766[] = {id_18733, Value(r4_18734), ({ Obj* t28767 = object(5); t28767->put(NM(1120), MO_18729); t28767->put(NM(548), Value(1.0)); t28767->put(NM(1135), Value(1.0)); t28767->put(NM(729), Value(true)); copyInto(t28767, o_18735); Value{t28767}; }), f3_18736}; call(P15_18728, undefined, t28766, uint32_t(4)); });
}
// function 69233
static Sleeper g1857(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_18789 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t29071 = a2_18789; ({ const Value t29072[] = {TX(1417), Value(2.0), made(SHAPE(273), {Value(1.0)})}; invoke(t29071, NM(1140), SITE(18631), t29072, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t29073 = a2_18789; ({ const Value t29074[] = {Value((-1.0)), G.slow3_2187}; invoke(t29073, NM(143), SITE(18632), t29074, uint32_t(2)); }); })});
co_return undefined;
}
Value w1857(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1857(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69308
static Sleeper g1872(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18806 = c.fn->held_()[0]; const Value i_18814 = c.fn->held_()[1]; const Value a2_18813 = c.fn->held_()[2]; const Value p_18812 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t29253 = S44_18806; ({ const Value t29254[] = {Value((num(i_18814) * 0.3))}; invoke(t29253, NM(859), SITE(18752), t29254, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29255 = a2_18813; ({ const Value t29256[] = {p_18812, Value((4.2 - (num(i_18814) * 0.3))), made(SHAPE(273), {Value(1.0)})}; invoke(t29255, NM(1140), SITE(18753), t29256, uint32_t(3)); }); })});
co_return undefined;
}
Value w1872(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1872(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 72130
Value w1944(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_19145 = c.fn->held_()[0]; const double ph_19156 = num(c.fn->held_()[1]); const double S44_19155 = num(c.fn->held_()[2]); const Value k_19146 = c.fn->held_()[3]; const Value duty_19157 = c.fn->held_()[4]; const bool moving_19152 = truthy(c.fn->held_()[5]); const Value run9_19153 = c.fn->held_()[6]; const Value legs_19161 = c.fn->held_()[7]; const Value gait_19154 = c.fn->held_()[8]; const Value lift6_19159 = c.fn->held_()[9];  const Value t30349 = listOf(c[0]); Value X_19173 = element(t30349, 0.0); Value H7_19174 = element(t30349, 1.0); Value T6_19175 = element(t30349, 2.0); Value t_19176 = element(t30349, 3.0); Value i_19177 = c[1]; 
if (truthy(get(q2_19145, NM(1213), SITE(19646)))) {
{
double u2_19184 = (ph_19156 + (truthy(i_19177) ? 0.5 : 0.0)); double A4_19185 = (((S44_19155 / num(k_19146)) * num(duty_19157)) / 2.0); const Value t30351 = listOf((moving_19152 ? ({ const Value t30350[] = {Value(u2_19184), duty_19157, Value(A4_19185), Value((num(H7_19174) * (truthy(run9_19153) ? 0.42 : 0.2)))}; call(G.foot2_2256, undefined, t30350, uint32_t(4)); }) : listed({Value((truthy(i_19177) ? 0.05 : (-0.06))), Value(0.0)}))); Value fx3_19186 = element(t30351, 0.0); Value up7_19187 = element(t30351, 1.0); double kx2_19188 = ({ Value t30352 = add(X_19173, Value((num(fx3_19186) * 0.35))); (num(t30352) - (num(H7_19174) * (0.1 + (less(up7_19187, Value(0.0), 1) ? ((0.55 * num(up7_19187)) / num(H7_19174)) : 0.0)))); }); double ky2_19189 = ({ Value t30354 = add(up7_19187, Value((num(H7_19174) * 0.34))); Jmax(num(t30354), ({ double t30353 = (num(H7_19174) * 0.5); (t30353 + (num(up7_19187) * 0.35)); })); });
(void)({ const Value t30355 = legs_19161; ({ const Value t30356[] = {listed({i_19177, listed({listed({Value((num(X_19173) - 0.02)), add(H7_19174, Value(0.04)), T6_19175}), listed({({ Value t30357 = add(X_19173, Value(((kx2_19188 - num(X_19173)) * 0.45))); add(t30357, Value((num(H7_19174) * 0.07))); }), Value((num(add(H7_19174, Value(ky2_19189))) / 2.0)), Value((num(T6_19175) * 0.6))}), listed({Value(kx2_19188), Value(ky2_19189), Value((num(t_19176) * 1.25))}), listed({add(X_19173, fx3_19186), add(up7_19187, Value(0.03)), t_19176}), listed({({ Value t30358 = add(X_19173, fx3_19186); add(t30358, Value((truthy(get(q2_19145, NM(34), SITE(19647))) ? 0.16 : 0.07))); }), add(up7_19187, Value(0.012)), Value((num(t_19176) * 0.5))})})})}; invoke(t30355, NM(2), SITE(19648), t30356, uint32_t(1)); }); });
return undefined;
}
}
Value u_19178 = add(Value(ph_19156), element(element(G.STEP6_2249, gait_19154), i_19177)); bool hind_19179 = less(i_19177, Value(2.0), 0); double A3_19180 = ({ double t30359 = (((S44_19155 / num(k_19146)) * num(duty_19157)) / 2.0); Jmin(t30359, (num(H7_19174) * (truthy(run9_19153) ? 0.62 : 0.42))); }); const Value t30363 = listOf(((moving_19152 && less(lift6_19159, Value(0.02), 0)) ? ({ const Value t30360[] = {u_19178, duty_19157, Value(A3_19180), Value((num(H7_19174) * (truthy(run9_19153) ? 0.34 : (truthy(get(q2_19145, NM(1214), SITE(19649))) ? 0.1 : 0.16))))}; call(G.foot2_2256, undefined, t30360, uint32_t(4)); }) : listed({Value((hind_19179 ? ({ double t30361 = ((-0.05) * num(H7_19174)); (t30361 - (num(lift6_19159) * 0.1)); }) : ({ double t30362 = (0.03 * num(H7_19174)); (t30362 + (num(lift6_19159) * 0.06)); }))), Value(0.0)}))); Value fx2_19181 = element(t30363, 0.0); Value up6_19182 = element(t30363, 1.0); double b_19183 = (num(up6_19182) / num(H7_19174));
if (truthy(get(q2_19145, NM(1214), SITE(19650)))) {
{
(void)({ const Value t30364 = legs_19161; ({ const Value t30365[] = {listed({i_19177, listed({listed({X_19173, H7_19174, T6_19175}), listed({({ Value t30367 = ({ Value t30366 = add(X_19173, Value((num(fx2_19181) * 0.5))); add(t30366, Value(((hind_19179 ? 0.03 : (-0.02)) * num(H7_19174)))); }); add(t30367, Value(((b_19183 * (hind_19179 ? 0.1 : 0.5)) * num(H7_19174)))); }), Value(({ double t30368 = (num(H7_19174) * 0.52); (t30368 + (num(up6_19182) * 0.6)); })), Value((num(add(T6_19175, t_19176)) / 2.0))}), listed({add(X_19173, fx2_19181), add(up6_19182, Value((0.1 * num(H7_19174)))), t_19176}), listed({add(add(X_19173, fx2_19181), Value(0.02)), up6_19182, Value((num(t_19176) * 1.12))})})})}; invoke(t30364, NM(2), SITE(19651), t30365, uint32_t(1)); }); });
return undefined;
}
}
if (hind_19179) {
(void)({ const Value t30369 = legs_19161; ({ const Value t30370[] = {listed({i_19177, listed({listed({X_19173, H7_19174, T6_19175}), listed({({ Value t30371 = add(X_19173, Value((num(fx2_19181) * 0.4))); add(t30371, Value((num(H7_19174) * 0.05))); }), Value(({ double t30372 = (num(H7_19174) * 0.7); (t30372 + (num(up6_19182) * 0.3)); })), Value((num(T6_19175) * 0.72))}), listed({Value(({ Value t30373 = add(X_19173, Value((num(fx2_19181) * 0.72))); (num(t30373) - (num(H7_19174) * (0.09 + (0.3 * b_19183)))); })), Value(({ double t30374 = (num(H7_19174) * 0.44); (t30374 + (num(up6_19182) * 0.75)); })), Value((num(t_19176) * 1.5))}), listed({Value(({ Value t30375 = add(X_19173, fx2_19181); (num(t30375) - ((num(H7_19174) * 0.02) * b_19183)); })), add(up6_19182, Value((num(H7_19174) * 0.1))), t_19176}), listed({add(add(X_19173, fx2_19181), Value(0.03)), up6_19182, Value((num(t_19176) * 1.25))})})})}; invoke(t30369, NM(2), SITE(19652), t30370, uint32_t(1)); }); });
} else {
(void)({ const Value t30376 = legs_19161; ({ const Value t30377[] = {listed({i_19177, listed({listed({X_19173, H7_19174, T6_19175}), listed({({ Value t30378 = add(X_19173, Value((num(fx2_19181) * 0.42))); add(t30378, Value(((num(H7_19174) * 0.5) * b_19183))); }), Value(({ double t30379 = (num(H7_19174) * 0.5); (t30379 + (num(up6_19182) * 0.62)); })), Value((num(t_19176) * 1.5))}), listed({Value(({ Value t30380 = add(X_19173, fx2_19181); (num(t30380) - ((num(H7_19174) * 0.16) * b_19183)); })), add(up6_19182, Value((num(H7_19174) * 0.11))), t_19176}), listed({add(add(X_19173, fx2_19181), Value(0.03)), up6_19182, Value((num(t_19176) * 1.25))})})})}; invoke(t30376, NM(2), SITE(19653), t30377, uint32_t(1)); }); });
}
return undefined;
}
// above 73819
Value f1991(Value K2_19729, double on14_19730, Value rain2_19731) { Globals& G = *now_; 
if ((on14_19730 < 0.02)) {
return undefined;
}
const Value t31455 = K2_19729; needObject(t31455); Value c2_19732 = get(t31455, NM(186), SITE(20295)); Value css12_19733 = get(t31455, NM(479), SITE(20296)); Value mixc18_19734 = get(t31455, NM(480), SITE(20297)); Value L5_19735 = get(t31455, NM(207), SITE(20298)); Value box11_19736 = get(t31455, NM(488), SITE(20299)); Value right3_19737 = get(t31455, NM(526), SITE(20300)); Value yh_19738 = get(t31455, NM(872), SITE(20301)); Value el2_19739 = get(L5_19735, NM(547), SITE(20302)); Value P15_19740 = ({ const Value t31456[] = {K2_19729}; call(G.place2_2324, undefined, t31456, uint32_t(1)); }); Value up6_19741 = ({ const Value t31457[] = {el2_19739, Value((-5.0)), Value(6.0)}; call(G.ease_267, undefined, t31457, uint32_t(3)); }); double low9_19742 = ({ Value t31460 = ({ const Value t31458[] = {el2_19739, Value((-5.0)), Value(0.0)}; call(G.ease_267, undefined, t31458, uint32_t(3)); }); (num(t31460) * (1.0 - num(({ const Value t31459[] = {el2_19739, Value(7.0), Value(17.0)}; call(G.ease_267, undefined, t31459, uint32_t(3)); })))); }); double w_19743 = (num(right3_19737) - num(get(box11_19736, NM(7), SITE(20303)))); double dim15_19744 = (1.0 - (0.55 * num(rain2_19731)));
Value base11_19745 = ({ const Value t31461[] = {({ const Value t31462 = L5_19735; ({ const Value t31463[] = {Value(0.0), Value(22.0)}; invoke(t31462, NM(544), SITE(20304), t31463, uint32_t(2)); }); }), listed({Value(226.0), Value(231.0), Value(234.0)}), Value((((0.62 * num(up6_19741)) * dim15_19744) * (1.0 - (0.5 * low9_19742))))}; call(mixc18_19734, undefined, t31461, uint32_t(3)); }); Value hor_19746 = ({ const Value t31464[] = {({ const Value t31465[] = {({ const Value t31466 = L5_19735; ({ const Value t31467[] = {Value(0.0), Value(3.0)}; invoke(t31466, NM(544), SITE(20305), t31467, uint32_t(2)); }); }), base11_19745, Value(0.4)}; call(mixc18_19734, undefined, t31465, uint32_t(3)); }), get(L5_19735, NM(349), SITE(20306)), Value(((0.16 * low9_19742) * dim15_19744))}; call(mixc18_19734, undefined, t31464, uint32_t(3)); }); Value g_19747 = ({ const Value t31468 = c2_19732; ({ const Value t31469[] = {Value(0.0), get(box11_19736, NM(8), SITE(20307)), Value(0.0), yh_19738}; invoke(t31468, NM(301), SITE(20308), t31469, uint32_t(4)); }); });
(void)({ const Value t31470 = g_19747; ({ const Value t31471[] = {Value(0.0), ({ const Value t31472[] = {base11_19745, Value((0.92 * on14_19730))}; call(css12_19733, undefined, t31472, uint32_t(2)); })}; invoke(t31470, NM(45), SITE(20309), t31471, uint32_t(2)); }); });
(void)({ const Value t31473 = g_19747; ({ const Value t31474[] = {Value(0.62), ({ const Value t31475[] = {base11_19745, Value((0.88 * on14_19730))}; call(css12_19733, undefined, t31475, uint32_t(2)); })}; invoke(t31473, NM(45), SITE(20310), t31474, uint32_t(2)); }); });
(void)({ const Value t31476 = g_19747; ({ const Value t31477[] = {Value(1.0), ({ const Value t31478[] = {hor_19746, Value((0.3 * on14_19730))}; call(css12_19733, undefined, t31478, uint32_t(2)); })}; invoke(t31476, NM(45), SITE(20311), t31477, uint32_t(2)); }); });
(void)({ const Value t31479 = g_19747; set(c2_19732, NM(27), t31479, SITE(20312)); t31479; });
(void)({ const Value t31480 = c2_19732; ({ const Value t31481[] = {get(box11_19736, NM(7), SITE(20313)), get(box11_19736, NM(8), SITE(20314)), Value(w_19743), Value((num(yh_19738) - num(get(box11_19736, NM(8), SITE(20315)))))}; invoke(t31480, NM(46), SITE(20316), t31481, uint32_t(4)); }); });
double k_19748 = ({ double t31483 = ((on14_19730 * dim15_19744) * num(get(P15_19740, NM(450), SITE(20317)))); (t31483 * num(({ const Value t31482[] = {el2_19739, Value((-4.0)), Value(2.0)}; call(G.ease_267, undefined, t31482, uint32_t(3)); }))); });
if ((k_19748 > 0.02)) {
{
double R6_19749 = (Jmax(w_19743, (num(yh_19738) - num(get(box11_19736, NM(8), SITE(20318))))) * 0.8); Value r4_19750 = ({ const Value t31484 = c2_19732; ({ const Value t31485[] = {get(P15_19740, NM(481), SITE(20319)), get(P15_19740, NM(485), SITE(20320)), Value(0.0), get(P15_19740, NM(481), SITE(20321)), get(P15_19740, NM(485), SITE(20322)), Value(R6_19749)}; invoke(t31484, NM(44), SITE(20323), t31485, uint32_t(6)); }); }); Value q2_19751 = ({ const Value t31486[] = {get(L5_19735, NM(349), SITE(20324)), G.WHITE9_2314, Value((0.35 + (0.35 * num(({ const Value t31487[] = {el2_19739, Value(6.0), Value(25.0)}; call(G.ease_267, undefined, t31487, uint32_t(3)); })))))}; call(mixc18_19734, undefined, t31486, uint32_t(3)); });
for (Walk t31488(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.12), Value(0.72)}), listed({Value(0.3), Value(0.4)}), listed({Value(0.6), Value(0.13)}), listed({Value(1.0), Value(0.0)})})); t31488.next();) { const Value t31489 = listOf(t31488.now()); Value u_19752 = element(t31489, 0.0); Value a2_19753 = element(t31489, 1.0);
(void)({ const Value t31490 = r4_19750; ({ const Value t31491[] = {u_19752, ({ const Value t31492[] = {q2_19751, Value((num(a2_19753) * k_19748))}; call(css12_19733, undefined, t31492, uint32_t(2)); })}; invoke(t31490, NM(45), SITE(20325), t31491, uint32_t(2)); }); });
}
(void)({ const Value t31493 = r4_19750; set(c2_19732, NM(27), t31493, SITE(20326)); t31493; });
(void)({ const Value t31494 = c2_19732; ({ const Value t31495[] = {get(box11_19736, NM(7), SITE(20327)), get(box11_19736, NM(8), SITE(20328)), Value(w_19743), Value((num(yh_19738) - num(get(box11_19736, NM(8), SITE(20329)))))}; invoke(t31494, NM(46), SITE(20330), t31495, uint32_t(4)); }); });
}
}
return undefined;
}
// engine 78154
Value f2053(Value p_20526, Value place9_20527, Value s2_20528) { Globals& G = *now_; if (missing(s2_20528)) s2_20528 = Value(object()); 
Value i_20529 = ({ const Value t32876[] = {place9_20527}; call(G.engineOf_128, undefined, t32876, uint32_t(1)); });
const Value t32878 = listOf(({ const Value t32877 = element(G.ENGINES_2445, i_20529); truthy(t32877) ? t32877 : listed({Value(4.0), TX(1828)}); })); Value n3_20530 = element(t32878, 0.0); Value kind3_20531 = element(t32878, 1.0); Value across4_20532 = element(t32878, 2.0); Value blower2_20533 = element(t32878, 3.0); const Value t32880 = listOf(({ const Value t32879[] = {i_20529}; call(G.engineSize_2449, undefined, t32879, uint32_t(1)); })); Value W9_20534 = element(t32880, 0.0); Value H7_20535 = element(t32880, 1.0); Value bank7_20536 = ((equal(kind3_20531, TX(1829)) || equal(kind3_20531, TX(1830))) ? Value((num(n3_20530) / 2.0)) : n3_20530); Value C7_20537 = (truthy(get(s2_20528, NM(1397), SITE(21270))) ? TX(1831) : ({ Value t32881 = listed({TX(1832), TX(1833), TX(1834)}); element(t32881, Jmod(num(i_20529), 3.0)); })); Value cover3_20538 = ({ const Value t32883 = get(s2_20528, NM(1078), SITE(21271)); truthy(t32883) ? t32883 : ({ Value t32882 = listed({TX(1835), TX(1836), TX(1837), TX(1838), TX(1836)}); element(t32882, Jmod(num(i_20529), 5.0)); }); }); double a2_20539 = ((-num(W9_20534)) / 2.0); double b_20540 = (num(W9_20534) / 2.0); Value G23_20541 = ({ const Value t32884 = p_20526; ({ const Value t32885[] = {Value(0.0), Value(0.0), Value(0.0), H7_20535, listed({Value(0.0), TX(698)}), listed({Value(0.5), C7_20537}), listed({Value(1.0), TX(1839)})}; invoke(t32884, NM(127), SITE(21272), t32885, uint32_t(7)); }); });
if (!equal(get(s2_20528, NM(239), SITE(21273)), Value(0.0))) {
(void)({ const Value t32886 = p_20526; ({ const Value t32887[] = {Value(0.0), Value((num(W9_20534) * 0.62)), Value(0.5)}; invoke(t32886, NM(239), SITE(21274), t32887, uint32_t(3)); }); });
}
if (equal(kind3_20531, TX(17))) {
{
(void)({ const Value t32888 = p_20526; ({ const Value t32889[] = {Value(0.0), Value((num(H7_20535) / 2.0)), Value(0.2), G23_20541}; invoke(t32888, NM(171), SITE(21275), t32889, uint32_t(4)); }); });
{ double q2_20542 = 0.0;
for (; (q2_20542 < 9.0); (q2_20542 = (q2_20542 + 1.0))) {
(void)({ const Value t32891 = p_20526; ({ const Value t32892[] = {Value(0.0), Value((num(H7_20535) / 2.0)), Value(function(w2054, "", 1, {C7_20537}, 2)), Value((({ double t32893 = q2_20542; (t32893 * G.TAU29_2421); }) / 9.0))}; invoke(t32891, NM(638), SITE(21276), t32892, uint32_t(4)); }); });
} }
return undefined;
}
}
if (truthy(({ const Value t32894 = across4_20532; !truthy(t32894) ? t32894 : Value(equal(kind3_20531, TX(1828))); }))) {
{
(void)({ const Value t32895 = p_20526; ({ const Value t32896[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.2), Value(0.1)}), listed({Value((-0.2)), Value(0.1)})}), TX(1836)}; invoke(t32895, NM(124), SITE(21277), t32896, uint32_t(2)); }); });
(void)({ const Value t32897 = p_20526; ({ const Value t32898[] = {listed({listed({Value((-0.2)), Value(0.1)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.18), Value(0.4)}), listed({Value((-0.18)), Value(0.4)})}), G23_20541}; invoke(t32897, NM(124), SITE(21278), t32898, uint32_t(2)); }); });
(void)({ const Value t32899 = p_20526; ({ const Value t32900[] = {listed({listed({Value((-0.18)), Value(0.4)}), listed({Value(0.18), Value(0.4)}), listed({Value(0.16), Value(0.53)}), listed({Value((-0.16)), Value(0.53)})}), TX(1840)}; invoke(t32899, NM(124), SITE(21279), t32900, uint32_t(2)); }); });
(void)({ const Value t32901 = p_20526; ({ const Value t32902[] = {Value((-0.15)), Value(0.53), Value(0.3), Value(0.075), cover3_20538, Value(1.0), Value(0.025)}; invoke(t32901, NM(61), SITE(21280), t32902, uint32_t(7)); }); });
(void)({ const Value t32903 = p_20526; ({ const Value t32904[] = {Value((-0.02)), Value(0.605), Value(0.022), G.BLACK6_2435}; invoke(t32903, NM(171), SITE(21281), t32904, uint32_t(4)); }); });
(void)({ const Value t32905 = p_20526; ({ const Value t32906[] = {TX(1841), TX(1842)}; invoke(t32905, NM(473), SITE(21282), t32906, uint32_t(2)); }); });
for (Walk t32907(listed({listed({Value(0.0), Value(0.13), Value(0.07)}), listed({Value((-0.12)), Value(0.24), Value(0.035)}), listed({Value(0.13), Value(0.27), Value(0.045)}), listed({Value(0.0), Value(0.44), Value(0.05)})})); t32907.next();) { const Value t32908 = listOf(t32907.now()); Value u_20545 = element(t32908, 0.0); Value v_20546 = element(t32908, 1.0); Value r4_20547 = element(t32908, 2.0);
{
(void)({ const Value t32909 = p_20526; ({ const Value t32910[] = {u_20545, v_20546, r4_20547, TX(1843)}; invoke(t32909, NM(171), SITE(21283), t32910, uint32_t(4)); }); });
(void)({ const Value t32911 = p_20526; ({ const Value t32912[] = {u_20545, v_20546, Value((num(r4_20547) * 0.35)), G.BLACK6_2435, Value(0.0)}; invoke(t32911, NM(171), SITE(21284), t32912, uint32_t(5)); }); });
}
}
(void)({ const Value t32913 = get(p_20526, NM(7), SITE(21285)); invoke(t32913, NM(119), SITE(21286), nullptr, uint32_t(0)); });
(void)({ const Value t32914 = get(p_20526, NM(7), SITE(21287)); ({ const Value t32915[] = {Value((-0.07)), Value(0.12)}; invoke(t32914, NM(326), SITE(21288), t32915, uint32_t(2)); }); });
(void)({ const Value t32916 = get(p_20526, NM(7), SITE(21289)); ({ const Value t32917[] = {Value((-0.155)), Value(0.25)}; invoke(t32916, NM(276), SITE(21290), t32917, uint32_t(2)); }); });
(void)({ const Value t32918 = get(p_20526, NM(7), SITE(21291)); ({ const Value t32919[] = {Value(0.05), Value(0.32)}; invoke(t32918, NM(276), SITE(21292), t32919, uint32_t(2)); }); });
(void)({ const Value t32920 = get(p_20526, NM(7), SITE(21293)); ({ const Value t32921[] = {Value(0.175), Value(0.29)}; invoke(t32920, NM(276), SITE(21294), t32921, uint32_t(2)); }); });
(void)({ const Value t32922 = get(p_20526, NM(7), SITE(21295)); ({ const Value t32923[] = {Value(0.07), Value(0.12)}; invoke(t32922, NM(276), SITE(21296), t32923, uint32_t(2)); }); });
(void)({ const Value t32924 = p_20526; ({ const Value t32925[] = {TX(1844), Value(0.012)}; invoke(t32924, NM(190), SITE(21297), t32925, uint32_t(2)); }); });
(void)({ const Value t32926 = p_20526; ({ const Value t32927[] = {TX(1845), (truthy(get(s2_20528, NM(1398), SITE(21298))) ? TX(1846) : G.RUST_2431)}; invoke(t32926, NM(473), SITE(21299), t32927, uint32_t(2)); }); });
(void)({ const Value t32928 = p_20526; ({ const Value t32929[] = {TX(1847), TX(1839)}; invoke(t32928, NM(473), SITE(21300), t32929, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t32930 = p_20526; ({ const Value t32931[] = {listed({listed({Value((a2_20539 + 0.1)), Value(0.0)}), listed({Value((b_20540 - 0.08)), Value(0.0)}), listed({Value((b_20540 - 0.03)), Value(0.1)}), listed({Value((a2_20539 + 0.03)), Value(0.1)})}), TX(1836)}; invoke(t32930, NM(124), SITE(21301), t32931, uint32_t(2)); }); });
if (equal(kind3_20531, TX(1848))) {
{
{ double q2_20548 = 0.0;
for (; less(Value(q2_20548), n3_20530, 0); (q2_20548 = (q2_20548 + 1.0))) {
{
double X_20549 = ((a2_20539 + 0.07) + (({ double t32933 = q2_20548; (t32933 * (num(W9_20534) - 0.14)); }) / num(n3_20530)));
(void)({ const Value t32934 = p_20526; ({ const Value t32935[] = {Value(X_20549), Value(0.1), Value((((num(W9_20534) - 0.14) / num(n3_20530)) - 0.012)), Value(0.32), G23_20541, Value(1.0), Value(0.04)}; invoke(t32934, NM(61), SITE(21302), t32935, uint32_t(7)); }); });
(void)({ const Value t32936 = p_20526; ({ const Value t32937[] = {Value((X_20549 + (((num(W9_20534) - 0.14) / num(n3_20530)) / 2.0))), Value(0.26), Value(0.035), TX(1849)}; invoke(t32936, NM(171), SITE(21303), t32937, uint32_t(4)); }); });
}
} }
(void)({ const Value t32938 = p_20526; ({ const Value t32939[] = {Value(a2_20539), Value(0.13), Value(0.07), Value(0.26), C7_20537}; invoke(t32938, NM(61), SITE(21304), t32939, uint32_t(5)); }); });
(void)({ const Value t32940 = p_20526; ({ const Value t32941[] = {Value((a2_20539 + 0.06)), Value(0.42), Value((num(W9_20534) - 0.16)), Value(0.04), TX(1839)}; invoke(t32940, NM(61), SITE(21305), t32941, uint32_t(5)); }); });
}
} else {
if (equal(kind3_20531, TX(1830))) {
{
(void)({ const Value t32942 = p_20526; ({ const Value t32943[] = {Value(a2_20539), Value(0.1), W9_20534, Value(0.13), G23_20541, Value(1.0), Value(0.02)}; invoke(t32942, NM(61), SITE(21306), t32943, uint32_t(7)); }); });
{ double q2_20550 = 0.0;
for (; less(Value(q2_20550), bank7_20536, 0); (q2_20550 = (q2_20550 + 1.0))) {
(void)({ const Value t32945 = p_20526; ({ const Value t32946[] = {Value(((a2_20539 + 0.03) + (({ double t32947 = q2_20550; (t32947 * (num(W9_20534) - 0.06)); }) / num(bank7_20536)))), Value(0.12), Value((((num(W9_20534) - 0.06) / num(bank7_20536)) - 0.02)), Value(0.09), cover3_20538, Value(1.0), Value(0.015)}; invoke(t32945, NM(61), SITE(21307), t32946, uint32_t(7)); }); });
} }
(void)({ const Value t32948 = p_20526; ({ const Value t32949[] = {Value((a2_20539 + 0.02)), Value(0.23), Value((num(W9_20534) - 0.06)), Value(0.06), TX(1843)}; invoke(t32948, NM(61), SITE(21308), t32949, uint32_t(5)); }); });
(void)({ const Value t32950 = p_20526; ({ const Value t32951[] = {glue({TX(89), Value((a2_20539 + 0.05)), TX(1850), Value((b_20540 - 0.07)), TX(1851)}), TX(1839)}; invoke(t32950, NM(473), SITE(21309), t32951, uint32_t(2)); }); });
if (((equal(n3_20530, Value(6.0)) || equal(i_20529, Value(22.0))) || equal(i_20529, Value(30.0)))) {
{
(void)({ const Value t32952 = p_20526; ({ const Value t32953[] = {Value((b_20540 - 0.06)), Value(0.32), Value(0.1), TX(1838)}; invoke(t32952, NM(171), SITE(21310), t32953, uint32_t(4)); }); });
{ double e_20551 = 0.0;
for (; (e_20551 < 7.0); (e_20551 = (e_20551 + 1.0))) {
(void)({ const Value t32955 = p_20526; ({ const Value t32956[] = {listed({listed({Value((b_20540 - 0.06)), Value(0.32)}), listed({Value(((b_20540 - 0.06) + (std::cos((({ double t32957 = e_20551; (t32957 * G.TAU29_2421); }) / 7.0)) * 0.09))), Value((0.32 + (std::sin((({ double t32958 = e_20551; (t32958 * G.TAU29_2421); }) / 7.0)) * 0.09)))})}), G.BLACK6_2435, Value(0.01)}; invoke(t32955, NM(117), SITE(21311), t32956, uint32_t(3)); }); });
} }
}
}
}
} else {
if (equal(kind3_20531, TX(1829))) {
{
(void)({ const Value t32959 = p_20526; ({ const Value t32960[] = {Value((a2_20539 + 0.02)), Value(0.1), Value((num(W9_20534) - 0.05)), Value(0.17), G23_20541}; invoke(t32959, NM(61), SITE(21312), t32960, uint32_t(5)); }); });
(void)({ const Value t32961 = p_20526; ({ const Value t32962[] = {listed({listed({Value((a2_20539 + 0.03)), Value(0.27)}), listed({Value((b_20540 - 0.05)), Value(0.27)}), listed({Value((b_20540 - 0.03)), Value(0.42)}), listed({Value((a2_20539 + 0.02)), Value(0.42)})}), C7_20537}; invoke(t32961, NM(124), SITE(21313), t32962, uint32_t(2)); }); });
{ double q2_20552 = 0.0;
for (; less(Value(q2_20552), bank7_20536, 0); (q2_20552 = (q2_20552 + 1.0))) {
{
double X_20553 = ((a2_20539 + 0.07) + (({ double t32964 = q2_20552; (t32964 * (num(W9_20534) - 0.15)); }) / num(bank7_20536)));
(void)({ const Value t32965 = p_20526; ({ const Value t32966[] = {glue({TX(89), Value(X_20553), TX(1852), Value((X_20553 + 0.02)), TX(1853), Value((X_20553 + 0.05)), TX(1854)}), Value(0.0), G.RUST_2431, Value(0.035)}; invoke(t32965, NM(473), SITE(21314), t32966, uint32_t(4)); }); });
}
} }
(void)({ const Value t32967 = p_20526; ({ const Value t32968[] = {Value((a2_20539 + 0.02)), Value(0.42), Value((num(W9_20534) - 0.07)), Value(0.065), cover3_20538, Value(1.0), Value(0.02)}; invoke(t32967, NM(61), SITE(21315), t32968, uint32_t(7)); }); });
(void)({ const Value t32969 = p_20526; ({ const Value t32970[] = {listed({listed({Value((a2_20539 + 0.06)), Value(0.465)}), listed({Value((b_20540 - 0.09)), Value(0.465)})}), TX(1855), Value(0.01)}; invoke(t32969, NM(117), SITE(21316), t32970, uint32_t(3)); }); });
if (less(n3_20530, Value(8.0), 1)) {
{
{ double q2_20554 = 0.0;
for (; less(Value(q2_20554), bank7_20536, 0); (q2_20554 = (q2_20554 + 1.0))) {
(void)({ const Value t32972 = p_20526; ({ const Value t32973[] = {glue({TX(89), Value(((a2_20539 + 0.06) + (({ double t32974 = q2_20554; (t32974 * (num(W9_20534) - 0.16)); }) / num(bank7_20536)))), TX(1856), Value(((a2_20539 + 0.06) + (({ double t32975 = q2_20554; (t32975 * (num(W9_20534) - 0.16)); }) / num(bank7_20536)))), TX(1857), Value(((a2_20539 + 0.1) + (({ double t32976 = q2_20554; (t32976 * (num(W9_20534) - 0.16)); }) / num(bank7_20536)))), TX(1858)}), Value(0.0), TX(1838), Value(0.035)}; invoke(t32972, NM(473), SITE(21317), t32973, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t32977 = p_20526; ({ const Value t32978[] = {Value((a2_20539 + 0.1)), Value(0.485), Value((num(W9_20534) - 0.24)), Value(0.035), TX(1839)}; invoke(t32977, NM(61), SITE(21318), t32978, uint32_t(5)); }); });
(void)({ const Value t32979 = p_20526; ({ const Value t32980[] = {Value((a2_20539 + (num(W9_20534) * 0.47))), Value(0.545), Value(0.15), Value(0.03), (equal(i_20529, Value(0.0)) ? TX(1836) : TX(1838))}; invoke(t32979, NM(472), SITE(21319), t32980, uint32_t(5)); }); });
}
}
if (truthy(blower2_20533)) {
{
(void)({ const Value t32981 = p_20526; ({ const Value t32982[] = {Value((a2_20539 + 0.05)), Value(0.5), Value((num(W9_20534) - 0.18)), Value(0.17), TX(1838), Value(1.0), Value(0.02)}; invoke(t32981, NM(61), SITE(21320), t32982, uint32_t(7)); }); });
{ double e_20555 = 0.0;
for (; (e_20555 < 6.0); (e_20555 = (e_20555 + 1.0))) {
(void)({ const Value t32984 = p_20526; ({ const Value t32985[] = {listed({listed({Value(((a2_20539 + 0.08) + (e_20555 * 0.06))), Value(0.51)}), listed({Value(((a2_20539 + 0.08) + (e_20555 * 0.06))), Value(0.66)})}), TX(1833), Value(0.008)}; invoke(t32984, NM(117), SITE(21321), t32985, uint32_t(3)); }); });
} }
(void)({ const Value t32986 = p_20526; ({ const Value t32987[] = {Value((a2_20539 + 0.1)), Value(0.67), Value(0.2), Value(0.07), G.RED8_2436}; invoke(t32986, NM(61), SITE(21322), t32987, uint32_t(5)); }); });
}
}
}
} else {
{
(void)({ const Value t32988 = p_20526; ({ const Value t32989[] = {Value((a2_20539 + 0.02)), Value(0.1), Value((num(W9_20534) - 0.05)), Value(0.28), G23_20541}; invoke(t32988, NM(61), SITE(21323), t32989, uint32_t(5)); }); });
{ double q2_20556 = 0.0;
for (; (q2_20556 < Jmax(1.0, num(bank7_20536))); (q2_20556 = (q2_20556 + 1.0))) {
{
double X_20557 = ((a2_20539 + 0.05) + (({ double t32991 = q2_20556; (t32991 * (num(W9_20534) - 0.12)); }) / num(bank7_20536)));
(void)({ const Value t32992 = p_20526; ({ const Value t32993[] = {glue({TX(89), Value((X_20557 + 0.02)), TX(1859), Value((X_20557 + 0.03)), TX(1860), Value(((X_20557 + 0.05) + (less(bank7_20536, Value(2.0), 1) ? 0.03 : 0.0))), TX(1861)}), Value(0.0), (truthy(get(s2_20528, NM(1398), SITE(21324))) ? TX(1846) : G.RUST_2431), Value(0.035)}; invoke(t32992, NM(473), SITE(21325), t32993, uint32_t(4)); }); });
}
} }
(void)({ const Value t32994 = p_20526; ({ const Value t32995[] = {Value((a2_20539 + 0.02)), Value(0.38), Value((num(W9_20534) - 0.05)), Value(0.11), TX(1840)}; invoke(t32994, NM(61), SITE(21326), t32995, uint32_t(5)); }); });
(void)({ const Value t32996 = p_20526; ({ const Value t32997[] = {Value((a2_20539 + 0.03)), Value(0.49), Value((num(W9_20534) - 0.08)), Value(0.075), cover3_20538, Value(1.0), Value(0.025)}; invoke(t32996, NM(61), SITE(21327), t32997, uint32_t(7)); }); });
(void)({ const Value t32998 = p_20526; ({ const Value t32999[] = {listed({listed({Value((a2_20539 + 0.08)), Value(0.545)}), listed({Value((b_20540 - 0.12)), Value(0.545)})}), TX(1855), Value(0.01)}; invoke(t32998, NM(117), SITE(21328), t32999, uint32_t(3)); }); });
{ double q2_20558 = 0.0;
for (; less(Value(q2_20558), bank7_20536, 0); (q2_20558 = (q2_20558 + 1.0))) {
(void)({ const Value t33001 = p_20526; ({ const Value t33002[] = {Value(((a2_20539 + 0.06) + (({ double t33003 = q2_20558; (t33003 * (num(W9_20534) - 0.12)); }) / num(bank7_20536)))), Value(0.56), Value(0.022), Value(0.035), G.BLACK6_2435, Value(0.0)}; invoke(t33001, NM(61), SITE(21329), t33002, uint32_t(6)); }); });
} }
}
}
}
}
(void)({ const Value t33004 = p_20526; ({ const Value t33005[] = {Value(a2_20539), Value(0.12), Value(0.035), Value(0.26), TX(1839)}; invoke(t33004, NM(61), SITE(21330), t33005, uint32_t(5)); }); });
(void)({ const Value t33006 = p_20526; ({ const Value t33007[] = {Value((b_20540 - 0.005)), Value(0.17), Value(0.065), TX(1843)}; invoke(t33006, NM(171), SITE(21331), t33007, uint32_t(4)); }); });
(void)({ const Value t33008 = p_20526; ({ const Value t33009[] = {Value((b_20540 - 0.005)), Value(0.17), Value(0.02), G.BLACK6_2435, Value(0.0)}; invoke(t33008, NM(171), SITE(21332), t33009, uint32_t(5)); }); });
if ((!equal(kind3_20531, TX(1830)) && !equal(kind3_20531, TX(1848)))) {
{
(void)({ const Value t33010 = p_20526; ({ const Value t33011[] = {Value(b_20540), Value(0.34), Value(0.035), TX(1843)}; invoke(t33010, NM(171), SITE(21333), t33011, uint32_t(4)); }); });
(void)({ const Value t33012 = p_20526; ({ const Value t33013[] = {listed({listed({Value((b_20540 + 0.05)), Value(0.16)}), listed({Value((b_20540 + 0.03)), Value(0.35)})}), TX(1844), Value(0.014)}; invoke(t33012, NM(117), SITE(21334), t33013, uint32_t(3)); }); });
}
}
return undefined;
}
Value w2053(const Call& c) { (void)c;  return Value(f2053(c[0], c[1], c[2])); }
// Y0 79281
Value f2083(Value X_20737, Value PY_20705, Value world_20706, Value z_20710) { 
return ({ const Value t33657[] = {({ const Value t33658 = world_20706; ({ const Value t33659[] = {X_20737}; invoke(t33658, NM(42), SITE(21650), t33659, uint32_t(1)); }); }), z_20710}; call(PY_20705, undefined, t33657, uint32_t(2)); });
}
// function 80044
Value w2139(const Call& c) { Globals& G = *now_; (void)c;   const Value far8_21115 = c.fn->held_()[0]; const Value world_21100 = c.fn->held_()[1];  Value X_21131 = c[0]; 
return Value(({ Value t34243 = f2134(X_21131, world_21100); (num(t34243) - G.OURS_289); }));
}
// filled3 80362
Value f2195(Value on14_21437, Value Q6_21326, Value c2_21314, Value PX_21315, Value X0_21328, Value dX_21330, Box* mid6_21354, Value PY_21316, Value H7_21332, Value css12_21318, Value M7_21327, Value bare6_21340, Value mixc18_21319, Value L5_21320) { 
for (Walk t34646(listed({listed({Value((-1.0)), Value(1.0)})})); t34646.next();) { const Value t34647 = listOf(t34646.now()); Value b_21438 = element(t34647, 0.0); Value a2_21439 = element(t34647, 1.0);
{
Box* l_21440 = box(Value(array()));

{ double i_21447 = 0.0;
for (; less(Value(i_21447), M7_21327, 2); (i_21447 = (i_21447 + 1.0))) {
if (truthy(({ const Value t34650 = ({ const Value t34649[] = {element(Q6_21326, i_21447)}; call(on14_21437, undefined, t34649, uint32_t(1)); }); !truthy(t34650) ? t34650 : Value(!truthy(element(bare6_21340, i_21447))); }))) {
(void)({ const Value t34651 = l_21440->v; ({ const Value t34652[] = {Value(i_21447)}; invoke(t34651, NM(2), SITE(22317), t34652, uint32_t(1)); }); });
} else {
(void)f2197(l_21440, c2_21314, PX_21315, X0_21328, dX_21330, mid6_21354, Q6_21326, a2_21439, PY_21316, H7_21332, b_21438, css12_21318, mixc18_21319, L5_21320);
}
} }
(void)f2197(l_21440, c2_21314, PX_21315, X0_21328, dX_21330, mid6_21354, Q6_21326, a2_21439, PY_21316, H7_21332, b_21438, css12_21318, mixc18_21319, L5_21320);
}
}
return undefined;
}
// wall6 80430
bool f2221(Value q2_21500) { 
return (less(get(q2_21500, NM(740), SITE(22349)), Value(0.55), 1) && less(get(q2_21500, NM(1430), SITE(22350)), Value(3.4), 2));
}
Value w2221(const Call& c) { (void)c;  return Value(f2221(c[0])); }
// end2 83257
Value f2311(Value i_22715, double to2_22716, bool back7_22717, Value k2_22709, double m3_22697, Box* c2_22187, Value world_22189, Box* X0_22323, double dX_22322, Box* PX_22223, Value za_22695, Box* PY_22224, Box* carX_22218, Box* s2_22210, Box* f3_22208, Box* dz_22200, Value P15_22326, Value V5_22327, Box* yh_22220, Box* H0_22217, Value way4_22690, Value zc_22696) { Globals& G = *now_; 
if (!truthy(k2_22709)) {
return undefined;
}
Value A_3_22718 = f2309(i_22715, k2_22709, PX_22223, X0_22323, dX_22322, za_22695, PY_22224, m3_22697, carX_22218, s2_22210, f3_22208, dz_22200, P15_22326, V5_22327, yh_22220, H0_22217, way4_22690, world_22189); Value B_2_22719 = f2310(i_22715, k2_22709, PX_22223, X0_22323, dX_22322, zc_22696, way4_22690, m3_22697, PY_22224, carX_22218, s2_22210, f3_22208, dz_22200, world_22189, P15_22326, V5_22327, yh_22220, H0_22217); double L__22720 = ({ double t37959 = ({ Value t37957 = element(B_2_22719, 0.0); (num(t37957) - num(element(A_3_22718, 0.0))); }); Jhypot(t37959, ({ Value t37958 = element(B_2_22719, 1.0); (num(t37958) - num(element(A_3_22718, 1.0))); })); }); double g_22721 = (1.5 * m3_22697); double N_e_22722 = Jmin(40.0, std::ceil((L__22720 / g_22721)));
{ double e_22723 = 1.0;
for (; (e_22723 < N_e_22722); (e_22723 = (e_22723 + 1.0))) {
{
double j_22724 = (back7_22717 ? (N_e_22722 - e_22723) : e_22723); double v2_22725 = ((j_22724 * g_22721) / L__22720);
(void)({ const Value t37961 = c2_22187->v; ({ const Value t37962[] = {({ Value t37968 = ({ const Value t37963[] = {element(A_3_22718, 0.0), element(B_2_22719, 0.0), Value(v2_22725)}; call(G.mix3_265, undefined, t37963, uint32_t(3)); }); add(t37968, Value(({ double t37967 = ((((to2_22716 * num(k2_22709)) * m3_22697) * 0.8) * Jmin(Jmin(1.0, ((L__22720 / g_22721) - j_22724)), (40.0 - j_22724))); (t37967 * Jmax(0.0, ({ double t37966 = (0.9 + (1.4 * num(({ const Value t37964[] = {get(world_22189, NM(516), SITE(24335)), Value(1766.0), Value(((j_22724 / 2.1) + (90.0 * Jround((num(add(X0_22323->v, Value((num(i_22715) * dX_22322)))) / dX_22322)))))}; call(G.noise_269, undefined, t37964, uint32_t(3)); })))); (t37966 + (1.1 * (num(({ const Value t37965[] = {get(world_22189, NM(516), SITE(24336)), Value(1767.0), Value((j_22724 + (64.0 * Jround((num(add(X0_22323->v, Value((num(i_22715) * dX_22322)))) / dX_22322)))))}; call(G.hash_268, undefined, t37965, uint32_t(3)); })) - 0.5))); }))); }))); }), ({ const Value t37969[] = {element(A_3_22718, 1.0), element(B_2_22719, 1.0), Value(v2_22725)}; call(G.mix3_265, undefined, t37969, uint32_t(3)); })}; invoke(t37961, NM(276), SITE(24337), t37962, uint32_t(2)); }); });
}
} }
return undefined;
}
// p 83547
Value f2340(double d_22966, Value z_22967, Value H7_22968, Box* PX_22223, Value X_22960, Box* PY_22224, Box* carX_22218, Box* s2_22210, Box* f3_22208, Box* dz_22200, Box* yh_22220, Box* H0_22217) { 
return listed({f2592(add(X_22960, Value(d_22966)), z_22967, carX_22218, s2_22210, f3_22208, dz_22200), Value(f2593(H7_22968, z_22967, yh_22220, H0_22217, f3_22208, dz_22200))});
}
// face8 83793
Value f2358(double a3_23130, double b_23131, double m3_23126, Box* B14_22356, Box* Y_22355, Value RIM3_22359, Box* RG_22201, Box* ra_22240, Box* rb_22241, Value world_22189, double n3_23120, double i0_23123, Box* c2_22187, Value x02_23125, Box* SP_22290, Value r4_23127, Value z_23121, Box* airy2_22286, Box* time_22202, Box* L5_22245, Value st6_22190, Box* here3_22215) { Globals& G = *now_; 
if (((b_23131 - a3_23130) < 2.0)) {
return undefined;
}
Value cap6_23132 = ({ const Value t38735[] = {Value((3.4 * m3_23126)), Value(1.0), Value(9.0)}; call(G.clamp4_264, undefined, t38735, uint32_t(3)); });
(void)({ const Value t38736 = c2_22187->v; invoke(t38736, NM(119), SITE(24688), nullptr, uint32_t(0)); });
{ double i_23136 = a3_23130;
for (; (i_23136 <= b_23131); (i_23136 = (i_23136 + 1.0))) {
(void)({ const Value t38738 = c2_22187->v; ({ const Value t38739[] = {add(x02_23125, Value(({ double t38740 = i_23136; (t38740 * num(SP_22290->v)); }))), f2359(i_23136, B14_22356, Y_22355, RIM3_22359, cap6_23132, RG_22201, ra_22240, rb_22241, world_22189, n3_23120, i0_23123)}; invoke(t38738, NM(276), SITE(24689), t38739, uint32_t(2)); }); });
} }
{ double i_23137 = b_23131;
for (; (i_23137 >= a3_23130); (i_23137 = (i_23137 - 1.0))) {
(void)({ const Value t38742 = c2_22187->v; ({ const Value t38743[] = {add(x02_23125, Value(({ double t38744 = i_23137; (t38744 * num(SP_22290->v)); }))), element(B14_22356->v, i_23137)}; invoke(t38742, NM(276), SITE(24690), t38743, uint32_t(2)); }); });
} }
(void)({ const Value t38745 = c2_22187->v; invoke(t38745, NM(277), SITE(24691), nullptr, uint32_t(0)); });
(void)({ Value t38748 = c2_22187->v; ({ const Value t38747 = ({ const Value t38746[] = {r4_23127}; call(G.css2_2578, undefined, t38746, uint32_t(1)); }); set(t38748, NM(27), t38747, SITE(24692)); t38747; }); });
(void)({ const Value t38749[] = {Value(function(w2360, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22187), 0)}, 2))}; call(G.row_1074, undefined, t38749, uint32_t(1)); });
(void)({ const Value t38750 = c2_22187->v; invoke(t38750, NM(119), SITE(24693), nullptr, uint32_t(0)); });
{ double e_23138 = 1.0;
for (; (e_23138 < 6.0); (e_23138 = (e_23138 + 1.0))) {
{
bool pen7_23139 = false;
{ double i_23140 = a3_23130;
for (; (i_23140 <= b_23131); (i_23140 = (i_23140 + 1.0))) {
{
double hh_23141 = ({ Value t38753 = element(B14_22356->v, i_23140); (num(t38753) - num(f2359(i_23140, B14_22356, Y_22355, RIM3_22359, cap6_23132, RG_22201, ra_22240, rb_22241, world_22189, n3_23120, i0_23123))); }); double d_23142 = ({ double t38756 = ({ double t38754 = ((e_23138 / 6.0) * 34.0); (t38754 * (less(z_23121, Value(900.0), 0) ? 1.0 : ((900.0 / num(z_23121)) + 0.25))); }); (t38756 + (3.0 * num(({ const Value t38755[] = {get(world_22189, NM(516), SITE(24694)), Value((744.0 + e_23138)), Value(((i0_23123 + i_23140) / 6.0))}; call(G.noise_269, undefined, t38755, uint32_t(3)); })))); });
if (((d_23142 > (hh_23141 - 1.5)) || less(({ const Value t38757[] = {get(world_22189, NM(516), SITE(24695)), Value((750.0 + e_23138)), Value((((i0_23123 + i_23140) / 7.0) + (n3_23120 * 9.0)))}; call(G.noise_269, undefined, t38757, uint32_t(3)); }), Value((-0.3)), 0))) {
{
(void)(pen7_23139 = false);
continue;
}
}
if (pen7_23139) { (void)({ const Value t38758 = c2_22187->v; ({ const Value t38759[] = {add(x02_23125, Value(({ double t38760 = i_23140; (t38760 * num(SP_22290->v)); }))), add(f2359(i_23140, B14_22356, Y_22355, RIM3_22359, cap6_23132, RG_22201, ra_22240, rb_22241, world_22189, n3_23120, i0_23123), Value(d_23142))}; invoke(t38758, NM(276), SITE(24696), t38759, uint32_t(2)); }); });
 } else { (void)({ const Value t38761 = c2_22187->v; ({ const Value t38762[] = {add(x02_23125, Value(({ double t38763 = i_23140; (t38763 * num(SP_22290->v)); }))), add(f2359(i_23140, B14_22356, Y_22355, RIM3_22359, cap6_23132, RG_22201, ra_22240, rb_22241, world_22189, n3_23120, i0_23123), Value(d_23142))}; invoke(t38761, NM(326), SITE(24697), t38762, uint32_t(2)); }); });
 }
(void)(pen7_23139 = true);
}
} }
}
} }
{ double i_23143 = (a3_23130 + 1.0);
for (; (i_23143 < b_23131); (i_23143 = (i_23143 + 1.0))) {
if (less(({ const Value t38765[] = {get(world_22189, NM(516), SITE(24698)), Value(757.0), Value((i0_23123 + i_23143)), Value(n3_23120)}; call(G.hash_268, undefined, t38765, uint32_t(4)); }), Value(0.15), 0)) {
{
double hh_23144 = ({ Value t38766 = element(B14_22356->v, i_23143); (num(t38766) - num(f2359(i_23143, B14_22356, Y_22355, RIM3_22359, cap6_23132, RG_22201, ra_22240, rb_22241, world_22189, n3_23120, i0_23123))); });
(void)({ const Value t38767 = c2_22187->v; ({ const Value t38768[] = {add(x02_23125, Value(({ double t38769 = i_23143; (t38769 * num(SP_22290->v)); }))), add(f2359(i_23143, B14_22356, Y_22355, RIM3_22359, cap6_23132, RG_22201, ra_22240, rb_22241, world_22189, n3_23120, i0_23123), Value((hh_23144 * 0.1)))}; invoke(t38767, NM(326), SITE(24699), t38768, uint32_t(2)); }); });
(void)({ const Value t38770 = c2_22187->v; ({ const Value t38771[] = {add(add(x02_23125, Value(({ double t38772 = i_23143; (t38772 * num(SP_22290->v)); }))), Value(2.0)), ({ Value t38774 = f2359(i_23143, B14_22356, Y_22355, RIM3_22359, cap6_23132, RG_22201, ra_22240, rb_22241, world_22189, n3_23120, i0_23123); add(t38774, Value((hh_23144 * (0.3 + (0.5 * num(({ const Value t38773[] = {get(world_22189, NM(516), SITE(24700)), Value(758.0), Value((i0_23123 + i_23143))}; call(G.hash_268, undefined, t38773, uint32_t(3)); }))))))); })}; invoke(t38770, NM(276), SITE(24701), t38771, uint32_t(2)); }); });
}
}
} }
(void)({ Value t38778 = c2_22187->v; ({ const Value t38777 = ({ const Value t38775[] = {({ const Value t38776[] = {r4_23127, G.BLACK8_2658, Value(0.55)}; call(G.mixc3_2579, undefined, t38776, uint32_t(3)); }), Value((0.5 * (1.0 - f2611(z_23121, st6_22190, here3_22215))))}; call(G.css2_2578, undefined, t38775, uint32_t(2)); }); set(t38778, NM(289), t38777, SITE(24702)); t38777; }); });
(void)({ const double t38779 = 0.8; set(c2_22187->v, NM(290), Value(t38779), SITE(24703)); t38779; });
(void)({ const Value t38780 = c2_22187->v; invoke(t38780, NM(291), SITE(24704), nullptr, uint32_t(0)); });
(void)({ const Value t38781 = c2_22187->v; invoke(t38781, NM(119), SITE(24705), nullptr, uint32_t(0)); });

{ double i_23146 = a3_23130;
for (; (i_23146 <= b_23131); (i_23146 = (i_23146 + 1.0))) {
(void)({ const Value t38783 = c2_22187->v; ({ const Value t38784[] = {add(x02_23125, Value(({ double t38785 = i_23146; (t38785 * num(SP_22290->v)); }))), Value(({ Value t38786 = element(B14_22356->v, i_23146); (num(t38786) - (f2361(i_23146, world_22189, n3_23120, i0_23123, time_22202, z_23121) * 1.5)); }))}; invoke(t38783, NM(276), SITE(24706), t38784, uint32_t(2)); }); });
} }
{ double i_23147 = b_23131;
for (; (i_23147 >= a3_23130); (i_23147 = (i_23147 - 1.0))) {
(void)({ const Value t38788 = c2_22187->v; ({ const Value t38789[] = {add(x02_23125, Value(({ double t38790 = i_23147; (t38790 * num(SP_22290->v)); }))), ({ Value t38791 = element(B14_22356->v, i_23147); add(t38791, Value((f2361(i_23147, world_22189, n3_23120, i0_23123, time_22202, z_23121) * 0.5))); })}; invoke(t38788, NM(276), SITE(24707), t38789, uint32_t(2)); }); });
} }
(void)({ const Value t38792 = c2_22187->v; invoke(t38792, NM(277), SITE(24708), nullptr, uint32_t(0)); });
(void)({ Value t38796 = c2_22187->v; ({ const Value t38795 = ({ const Value t38793[] = {({ const Value t38794[] = {get(L5_22245->v, NM(49), SITE(24709)), G.WHITE10_2655, Value((0.8 * num(get(L5_22245->v, NM(502), SITE(24710)))))}; call(G.mixc3_2579, undefined, t38794, uint32_t(3)); }), Value((0.22 + (0.48 * num(get(L5_22245->v, NM(502), SITE(24711))))))}; call(G.css2_2578, undefined, t38793, uint32_t(2)); }); set(t38796, NM(27), t38795, SITE(24712)); t38795; }); });
(void)({ const Value t38797 = c2_22187->v; invoke(t38797, NM(204), SITE(24713), nullptr, uint32_t(0)); });
return undefined;
}
// T7 83795
Value f2359(double i_23135, Box* B14_22356, Box* Y_22355, Value RIM3_22359, Value cap6_23132, Box* RG_22201, Box* ra_22240, Box* rb_22241, Value world_22189, double n3_23120, double i0_23123) { Globals& G = *now_; 
return ({ Value t38810 = ({ const Value t38798[] = {element(B14_22356->v, i_23135), element(Y_22355->v, i_23135), ({ const Value t38799[] = {element(RIM3_22359, i_23135), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t38799, uint32_t(3)); })}; call(G.mix3_265, undefined, t38798, uint32_t(3)); }); add(t38810, Value(({ Value t38809 = ({ const Value t38800[] = {element(RIM3_22359, i_23135), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t38800, uint32_t(3)); }); (num(t38809) * ({ Value t38808 = add(cap6_23132, Value(({ double t38806 = ({ Value t38801 = element(B14_22356->v, i_23135); (num(t38801) - num(element(Y_22355->v, i_23135))); }); (t38806 * num(({ Value t38805 = ({ const Value t38803 = ({ const Value t38802 = get(element(RG_22201->v, ra_22240->v), NM(1542), SITE(24714)); truthy(t38802) ? t38802 : get(element(RG_22201->v, rb_22241->v), NM(1542), SITE(24715)); }); truthy(t38803) ? t38803 : Value(0.16); }); add(t38805, Value((0.12 * num(({ const Value t38804[] = {get(world_22189, NM(516), SITE(24716)), Value((742.0 + n3_23120)), Value(((i0_23123 + i_23135) / 5.0))}; call(G.noise_269, undefined, t38804, uint32_t(3)); }))))); }))); }))); Jmin(num(t38808), ({ Value t38807 = element(B14_22356->v, i_23135); (num(t38807) - num(element(Y_22355->v, i_23135))); })); })); }))); });
}
// yard3 84030
Value f2384(Box* near14_22339, Box* X1_22324, Box* X0_22323, Box* FARS2_22318, Value world_22189, double dX_22322, double M7_22325, Value P15_22326, Box* along4_22419, Box* frost_22278, Box* L5_22245, Box* c2_22187, Box* PX_22223, Box* PY_22224, Box* smear_22289, Box* line10_22284, Value box11_22188, Box* right3_22222, Box* tone3_22288, Box* airy2_22286, Box* carX_22218, Box* s2_22210, Box* f3_22208, Box* dz_22200, Box* yh_22220, Box* H0_22217, Box* snowy7_22277, Box* white2_22239, Box* ground9_22281, Value st6_22190, Box* here3_22215) { 
for (Walk t39128(near14_22339->v); t39128.next();) { Value t_23299 = t39128.now();
if ((((equal(get(t_23299, NM(83), SITE(24880)), TX(486)) && !truthy(get(t_23299, NM(459), SITE(24881)))) && ({ Value t39129 = add(get(t_23299, NM(103), SITE(24882)), Value(60.0)); less(t39129, add(X1_22324->v, Value(12.0)), 0); })) && ({ double t39130 = (num(get(t_23299, NM(101), SITE(24883))) - 80.0); (t39130 > (num(X0_22323->v) - 12.0)); }))) {
(void)f2385(t_23299, X0_22323, dX_22322, M7_22325, P15_22326, X1_22324, along4_22419, world_22189, frost_22278, L5_22245, FARS2_22318, c2_22187, PX_22223, PY_22224, smear_22289, line10_22284, snowy7_22277, white2_22239, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217);
}
}
(void)({ Value t39131 = add(FARS2_22318->v, Value(0.3)); Value t39132 = get(world_22189, NM(42), SITE(24884)); f2341(Value(60.5), t39131, t39132, get(world_22189, NM(42), SITE(24885)), near14_22339, box11_22188, right3_22222, c2_22187, tone3_22288, line10_22284, L5_22245, airy2_22286, PX_22223, PY_22224, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217, frost_22278, snowy7_22277, white2_22239, ground9_22281, st6_22190, here3_22215); });
return undefined;
}
// function 84223
Value w2401(const Call& c) { (void)c;   Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39450 = c2_22187->v; invoke(t39450, NM(204), SITE(25084), nullptr, uint32_t(0)); });
}
// function 85904
Value w2520(const Call& c) { (void)c;   Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_24265 = c[0]; Value i_24266 = c[1]; 
return ({ const Value t41978 = c2_22187->v; const Value t41979 = element(t41978, (truthy(i_24266) ? TX(257) : TX(258))); ({ Arr* t41980 = array(1); spread(t41980, p_24265); const Value t41980r = call(t41979, t41978, t41980->a, uint32_t(t41980->n)); keep(t41980); t41980r; }); });
}
// function 86304
Value w2545(const Call& c) { (void)c;   Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_24471 = c[0]; Value i_24472 = c[1]; 
return (truthy(i_24472) ? ({ const Value t42443 = c2_22187->v; ({ Arr* t42444 = array(1); spread(t42444, q2_24471); const Value t42444r = invoke(t42443, NM(276), SITE(26864), t42444->a, uint32_t(t42444->n)); keep(t42444); t42444r; }); }) : ({ const Value t42445 = c2_22187->v; ({ Arr* t42446 = array(1); spread(t42446, q2_24471); const Value t42446r = invoke(t42445, NM(326), SITE(26865), t42446->a, uint32_t(t42446->n)); keep(t42446); t42446r; }); }));
}
// lobe2 86420
Value f2563(Value x_24563, double y_24564, Value dir_24565, double R6_24566, double h5_24567, double turn9_24568, double a2_24569, Value own10_24570, Box* c2_22187) { Globals& G = *now_; 
if ((a2_24569 < 0.004)) {
return undefined;
}
(void)({ const Value t42675 = c2_22187->v; invoke(t42675, NM(35), SITE(27036), nullptr, uint32_t(0)); });
(void)({ const Value t42676 = c2_22187->v; ({ const Value t42677[] = {x_24563, Value(y_24564)}; invoke(t42676, NM(187), SITE(27037), t42677, uint32_t(2)); }); });
(void)({ const Value t42678 = c2_22187->v; ({ const Value t42679[] = {dir_24565, Value(1.0)}; invoke(t42678, NM(188), SITE(27038), t42679, uint32_t(2)); }); });
(void)({ const Value t42680 = c2_22187->v; ({ const Value t42681[] = {Value(turn9_24568)}; invoke(t42680, NM(279), SITE(27039), t42681, uint32_t(1)); }); });
(void)({ const Value t42682 = c2_22187->v; ({ const Value t42683[] = {Value((R6_24566 / 2.0)), Value(h5_24567)}; invoke(t42682, NM(188), SITE(27040), t42683, uint32_t(2)); }); });
Value g_24571 = ({ const Value t42684 = c2_22187->v; ({ const Value t42685[] = {Value(0.03), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(1.0)}; invoke(t42684, NM(44), SITE(27041), t42685, uint32_t(6)); }); });
for (Walk t42686(G.BEAM_2644); t42686.next();) { const Value t42687 = listOf(t42686.now()); Value t_24572 = element(t42687, 0.0); Value q2_24573 = element(t42687, 1.0);
(void)({ const Value t42688 = g_24571; ({ const Value t42689[] = {t_24572, ({ const Value t42690[] = {G.LAMP4_2657, Value((a2_24569 * num(q2_24573)))}; call(G.css2_2578, undefined, t42690, uint32_t(2)); })}; invoke(t42688, NM(45), SITE(27042), t42689, uint32_t(2)); }); });
}
(void)({ const Value t42691 = g_24571; set(c2_22187->v, NM(27), t42691, SITE(27043)); t42691; });
if (!truthy(own10_24570)) {
{
(void)({ const Value t42692 = c2_22187->v; invoke(t42692, NM(119), SITE(27044), nullptr, uint32_t(0)); });
(void)({ const Value t42693 = c2_22187->v; ({ const Value t42694[] = {Value(0.0), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t42693, NM(120), SITE(27045), t42694, uint32_t(4)); }); });
}
}
(void)({ const Value t42695 = c2_22187->v; invoke(t42695, NM(204), SITE(27046), nullptr, uint32_t(0)); });
(void)({ const Value t42696 = c2_22187->v; invoke(t42696, NM(40), SITE(27047), nullptr, uint32_t(0)); });
return undefined;
}
// function 87007
Value w2736(const Call& c) { (void)c;   const Value q2_25455 = c.fn->held_()[0]; const double own9_25407 = num(c.fn->held_()[1]); const double past_25408 = num(c.fn->held_()[2]); const double per_25396 = num(c.fn->held_()[3]);  Value o_25456 = c[0]; 
return Value(((equal(o_25456, q2_25455) || !truthy(({ Value t44166; t44166 = ({ const Value t44167 = get(o_25456, NM(174), SITE(28012)); if (t44167.none()) goto L44165; get(t44167, NM(220), SITE(28013)); }); L44165: t44166; }))) || !(({ Value t44168 = get(o_25456, NM(103), SITE(28014)); less(t44168, get(q2_25455, NM(103), SITE(28015)), 0); }) ? f2733(o_25456, q2_25455, own9_25407, past_25408, per_25396) : f2733(q2_25455, o_25456, own9_25407, past_25408, per_25396))));
}
// G23 87113
double f2743(double i_25487, double D11_25377, Value H7_25382, double i0_25379, double R6_25378) { 
return (({ Value t44185 = f2721((i_25487 + 1.0), H7_25382, i0_25379, R6_25378); (num(t44185) - num(f2721((i_25487 - 1.0), H7_25382, i0_25379, R6_25378))); }) / (2.0 * D11_25377));
}
// function 90313
Value w2793(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_25703 = c.fn->held_()[0]; const double w_25700 = num(c.fn->held_()[1]); const Value x_25698 = c.fn->held_()[2]; const Value y_25699 = c.fn->held_()[3]; const double h4_25701 = num(c.fn->held_()[4]); const double foot8_25719 = num(c.fn->held_()[5]); const Value css12_25705 = c.fn->held_()[6]; const Value shade10_25721 = c.fn->held_()[7]; const double hard_25722 = num(c.fn->held_()[8]); const Value o_25702 = c.fn->held_()[9];  Value side8_25741 = c[0]; Value share9_25742 = c[1]; 
(void)({ const Value t44823 = c2_25703; invoke(t44823, NM(119), SITE(28453), nullptr, uint32_t(0)); });
double m3_25743 = Jround(num(({ const Value t44824[] = {Value((w_25700 / 5.0)), Value(4.0), Value(20.0)}; call(G.clamp4_264, undefined, t44824, uint32_t(3)); })));
{ double i_25744 = 0.0;
for (; (i_25744 < m3_25743); (i_25744 = (i_25744 + 1.0))) {
{
double a2_25745 = (((({ double t44826 = (i_25744 + 0.2); (t44826 + (0.6 * num(f2785((100.0 + i_25744), o_25702)))); }) / m3_25743) * 1.8) - 0.9); Value xx_25746 = add(x_25698, Value(((a2_25745 * w_25700) * 0.5))); double y02_25747 = (num(y_25699) - (h4_25701 * (0.97 - (0.06 * num(f2785((130.0 + i_25744), o_25702)))))); double y12_25748 = (num(y_25699) - (h4_25701 * ((foot8_25719 + 0.02) + (0.12 * num(f2785((150.0 + i_25744), o_25702)))))); double t_25749 = Jmax(0.7, (w_25700 * (0.006 + (0.014 * num(f2785((170.0 + i_25744), o_25702))))));
(void)({ const Value t44827 = c2_25703; ({ const Value t44828[] = {xx_25746, Value(y02_25747)}; invoke(t44827, NM(326), SITE(28454), t44828, uint32_t(2)); }); });
(void)({ const Value t44829 = c2_25703; ({ const Value t44830[] = {add(xx_25746, Value((num(side8_25741) * t_25749))), Value((y02_25747 + 2.0))}; invoke(t44829, NM(276), SITE(28455), t44830, uint32_t(2)); }); });
(void)({ const Value t44831 = c2_25703; ({ const Value t44832[] = {add(xx_25746, Value(((num(side8_25741) * t_25749) * 1.4))), Value(y12_25748)}; invoke(t44831, NM(276), SITE(28456), t44832, uint32_t(2)); }); });
(void)({ const Value t44833 = c2_25703; ({ const Value t44834[] = {xx_25746, Value((y12_25748 + (h4_25701 * 0.03)))}; invoke(t44833, NM(276), SITE(28457), t44834, uint32_t(2)); }); });
(void)({ const Value t44835 = c2_25703; invoke(t44835, NM(277), SITE(28458), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t44837 = ({ const Value t44836[] = {shade10_25721, Value((((0.6 * hard_25722) + 0.12) * num(share9_25742)))}; call(css12_25705, undefined, t44836, uint32_t(2)); }); set(c2_25703, NM(27), t44837, SITE(28459)); t44837; });
(void)({ const Value t44838 = c2_25703; invoke(t44838, NM(204), SITE(28460), nullptr, uint32_t(0)); });
return undefined;
}
// function 90540
Value w2816(const Call& c) { (void)c;   const Value c2_25906 = c.fn->held_()[0];  Value p_25935 = c[0]; Value e_25936 = c[1]; 
return ({ const Value t45126 = c2_25906; const Value t45127 = element(t45126, (truthy(e_25936) ? TX(257) : TX(258))); ({ const Value t45128[] = {element(p_25935, 0.0), element(p_25935, 1.0)}; call(t45127, t45126, t45128, uint32_t(2)); }); });
}
// h4 97370
double f2982(Value X_27096, Value K2_27073) { Globals& G = *now_; 
return (9.4 + (0.4 * num(({ const Value t47658[] = {get(get(K2_27073, NM(515), SITE(30146)), NM(516), SITE(30147)), Value(1931.0), Value((num(X_27096) / 300.0))}; call(G.noise_269, undefined, t47658, uint32_t(3)); }))));
}
// plant3 98169
Value f3003(Value K2_27205, Value name_27206, Value X_27207, Value z_27208, Value h4_27209, Value i_27210, Value mat5_27211, Value wood5_27212, Value y_27213) { Globals& G = *now_; 
Value l_27214 = element(get(K2_27205, NM(508), SITE(30257)), name_27206); Value g_27215 = ({ Value t47890; t47890 = ({ const Value t47891 = l_27214; if (t47891.none()) goto L47889; element(t47891, Jmod(std::floor(num(i_27210)), num(lengthOf(l_27214, SITE(30258))))); }); L47889: t47890; });
if (!truthy(g_27215)) {
return undefined;
}
Value was_27216 = ({ const Value t47892[] = {Value(true)}; call(G.still3_1014, undefined, t47892, uint32_t(1)); }); const Value t47893 = K2_27205; needObject(t47893); Value c2_27217 = get(t47893, NM(186), SITE(30259)); Value x_27218 = ({ const Value t47894 = K2_27205; ({ const Value t47895[] = {X_27207, z_27208}; invoke(t47894, NM(523), SITE(30260), t47895, uint32_t(2)); }); }); double m3_27219 = (({ Value t47896 = get(K2_27205, NM(116), SITE(30261)); (num(t47896) / num(add(z_27208, get(K2_27205, NM(517), SITE(30262))))); }) * num(h4_27209)); Value Y_27220 = ({ const Value t47898 = y_27213; !t47898.none() ? t47898 : ({ const Value t47897[] = {K2_27205, X_27207, z_27208}; call(G.floor5_3114, undefined, t47897, uint32_t(3)); }); });
if (truthy(get(g_27215, NM(53), SITE(30263)))) {
{
(void)({ const Value t47899 = c2_27217; invoke(t47899, NM(119), SITE(30264), nullptr, uint32_t(0)); });
for (Walk t47900(get(g_27215, NM(53), SITE(30265))); t47900.next();) { Value q2_27221 = t47900.now();
(void)({ const Value t47901 = K2_27205; ({ const Value t47902[] = {c2_27217, q2_27221, x_27218, Y_27220, Value(m3_27219)}; invoke(t47901, NM(509), SITE(30266), t47902, uint32_t(5)); }); });
}
(void)({ const Value t47906 = ({ const Value t47903[] = {({ const Value t47905 = ({ const Value t47904 = wood5_27212; truthy(t47904) ? t47904 : element(get(get(get(K2_27205, NM(515), SITE(30267)), NM(104), SITE(30268)), NM(1118), SITE(30269)), name_27206); }); truthy(t47905) ? t47905 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; call(mat5_27211, undefined, t47903, uint32_t(1)); }); set(c2_27217, NM(27), t47906, SITE(30270)); t47906; });
(void)({ const Value t47907 = c2_27217; invoke(t47907, NM(204), SITE(30271), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t47908 = c2_27217; invoke(t47908, NM(119), SITE(30272), nullptr, uint32_t(0)); });
(void)({ const Value t47909[] = {c2_27217, x_27218, Y_27220, Value(m3_27219), g_27215}; call(G.grown2_1015, undefined, t47909, uint32_t(5)); });
(void)({ const Value t47910 = K2_27205; ({ const Value t47911[] = {c2_27217, g_27215, x_27218, Y_27220, Value(m3_27219)}; invoke(t47910, NM(509), SITE(30273), t47911, uint32_t(5)); }); });
(void)({ const Value t47912 = get(K2_27205, NM(190), SITE(30274)); set(c2_27217, NM(289), t47912, SITE(30275)); t47912; });
(void)({ const double t47913 = 1.4; set(c2_27217, NM(290), Value(t47913), SITE(30276)); t47913; });
(void)({ const Value t47914 = c2_27217; invoke(t47914, NM(35), SITE(30277), nullptr, uint32_t(0)); });
(void)({ const Value t47915 = c2_27217; const Value t47917 = get(t47915, NM(30), SITE(30278)); const double t47918 = (num(t47917) * 0.5); set(t47915, NM(30), Value(t47918), SITE(30279)); t47918; });
(void)({ const Value t47919 = c2_27217; invoke(t47919, NM(291), SITE(30280), nullptr, uint32_t(0)); });
(void)({ const Value t47920 = c2_27217; invoke(t47920, NM(40), SITE(30281), nullptr, uint32_t(0)); });
(void)({ const Value t47923 = ({ const Value t47921[] = {({ const Value t47922 = element(get(get(get(K2_27205, NM(515), SITE(30282)), NM(104), SITE(30283)), NM(1082), SITE(30284)), name_27206); truthy(t47922) ? t47922 : listed({Value(111.0), Value(119.0), Value(78.0)}); })}; call(mat5_27211, undefined, t47921, uint32_t(1)); }); set(c2_27217, NM(27), t47923, SITE(30285)); t47923; });
(void)({ const Value t47924 = c2_27217; invoke(t47924, NM(204), SITE(30286), nullptr, uint32_t(0)); });
if (truthy(({ const Value t47925 = get(g_27215, NM(51), SITE(30287)); !truthy(t47925) ? t47925 : Value((m3_27219 > 12.0)); }))) {
{
(void)({ const Value t47926 = c2_27217; invoke(t47926, NM(119), SITE(30288), nullptr, uint32_t(0)); });
for (Walk t47927(get(g_27215, NM(51), SITE(30289))); t47927.next();) { Value q2_27222 = t47927.now();
if (less(lengthOf(q2_27222, SITE(30290)), Value(14.0), 0)) {
{
const Value t47928 = listOf(element(q2_27222, 0.0)); Value a2_27223 = element(t47928, 0.0); Value b_27224 = element(t47928, 1.0); double n3_27225 = double(i32(num(lengthOf(q2_27222, SITE(30291)))) >> (u32(1.0) & 31));
if ((((std::fabs(({ Value t47929 = element(element(q2_27222, 1.0), 0.0); (num(t47929) - num(element(element(q2_27222, (num(lengthOf(q2_27222, SITE(30292))) - 1.0)), 0.0))); })) < 0.02) && (std::fabs(({ Value t47930 = element(element(q2_27222, 1.0), 1.0); (num(t47930) - num(element(element(q2_27222, (num(lengthOf(q2_27222, SITE(30293))) - 1.0)), 1.0))); })) < 0.02)) && (n3_27225 > 4.0))) {
{
(void)({ const Value t47931 = c2_27217; ({ const Value t47932[] = {add(x_27218, Value((num(a2_27223) * m3_27219))), Value((num(Y_27220) - (num(b_27224) * m3_27219)))}; invoke(t47931, NM(326), SITE(30294), t47932, uint32_t(2)); }); });
{ double e_27226 = 1.0;
for (; (e_27226 <= n3_27225); (e_27226 = (e_27226 + 1.0))) {
(void)({ const Value t47934 = c2_27217; ({ const Value t47935[] = {add(x_27218, Value((num(element(element(q2_27222, e_27226), 0.0)) * m3_27219))), Value((num(Y_27220) - (num(element(element(q2_27222, e_27226), 1.0)) * m3_27219)))}; invoke(t47934, NM(276), SITE(30295), t47935, uint32_t(2)); }); });
} }
}
}
}
}
}
(void)({ const Value t47938 = ({ const Value t47936 = K2_27205; ({ const Value t47937[] = {G.BLACK10_3111, Value(0.22)}; invoke(t47936, NM(479), SITE(30296), t47937, uint32_t(2)); }); }); set(c2_27217, NM(289), t47938, SITE(30297)); t47938; });
(void)({ const double t47939 = 1.0; set(c2_27217, NM(290), Value(t47939), SITE(30298)); t47939; });
(void)({ const Value t47940 = c2_27217; invoke(t47940, NM(291), SITE(30299), nullptr, uint32_t(0)); });
(void)({ const Value t47941 = c2_27217; invoke(t47941, NM(35), SITE(30300), nullptr, uint32_t(0)); });
(void)({ const Value t47942 = c2_27217; invoke(t47942, NM(121), SITE(30301), nullptr, uint32_t(0)); });
(void)({ const Value t47945 = ({ const Value t47943 = K2_27205; ({ const Value t47944[] = {G.BLACK10_3111, Value(0.13)}; invoke(t47943, NM(479), SITE(30302), t47944, uint32_t(2)); }); }); set(c2_27217, NM(27), t47945, SITE(30303)); t47945; });
for (Walk t47946(get(g_27215, NM(51), SITE(30304))); t47946.next();) { Value q2_27227 = t47946.now();
{
double lo_27228 = 9.0; double hi_27229 = (-9.0); double l2_27230 = 9.0; double r4_27231 = (-9.0); double A3_27232 = 0.0;
{ double e_27233 = 0.0;
for (; ({ double t47948 = e_27233; less(Value(t47948), lengthOf(q2_27227, SITE(30305)), 0); }); (e_27233 = (e_27233 + 1.0))) {
{
const Value t47949 = listOf(element(q2_27227, e_27233)); Value a2_27234 = element(t47949, 0.0); Value b_27235 = element(t47949, 1.0); const Value t47951 = listOf(element(q2_27227, ({ double t47950 = (e_27233 + 1.0); Jmod(t47950, num(lengthOf(q2_27227, SITE(30306)))); }))); Value u_27236 = element(t47951, 0.0); Value v_27237 = element(t47951, 1.0);
(void)(A3_27232 = ({ double t47953 = A3_27232; (t47953 + ({ double t47952 = (num(a2_27234) * num(v_27237)); (t47952 - (num(u_27236) * num(b_27235))); })); }));
(void)(lo_27228 = Jmin(lo_27228, num(b_27235)));
(void)(hi_27229 = Jmax(hi_27229, num(b_27235)));
(void)(l2_27230 = Jmin(l2_27230, num(a2_27234)));
(void)(r4_27231 = Jmax(r4_27231, num(a2_27234)));
}
} }
if ((((({ double t47954 = r4_27231; (t47954 - l2_27230); }) < 0.09) || (({ double t47955 = hi_27229; (t47955 - lo_27228); }) < 0.05)) || ({ double t47959 = std::fabs(A3_27232); (t47959 < (({ double t47958 = ({ double t47956 = r4_27231; (t47956 - l2_27230); }); (t47958 * ({ double t47957 = hi_27229; (t47957 - lo_27228); })); }) * 0.8)); }))) {
continue;
}
(void)({ const Value t47960 = c2_27217; invoke(t47960, NM(119), SITE(30307), nullptr, uint32_t(0)); });
(void)({ const Value t47961 = c2_27217; ({ const Value t47962[] = {add(x_27218, Value(((({ double t47963 = l2_27230; (t47963 + r4_27231); }) / 2.0) * m3_27219))), Value((num(Y_27220) - (({ double t47965 = lo_27228; (t47965 + (({ double t47964 = hi_27229; (t47964 - lo_27228); }) * 0.12)); }) * m3_27219))), Value(((({ double t47966 = r4_27231; (t47966 - l2_27230); }) * 0.5) * m3_27219)), Value(((({ double t47967 = hi_27229; (t47967 - lo_27228); }) * 0.3) * m3_27219)), Value(0.0), Value(0.0), Value(G.TAU39_3108)}; invoke(t47961, NM(324), SITE(30308), t47962, uint32_t(7)); }); });
(void)({ const Value t47968 = c2_27217; invoke(t47968, NM(204), SITE(30309), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t47969 = c2_27217; invoke(t47969, NM(40), SITE(30310), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t47970[] = {was_27216}; call(G.still3_1014, undefined, t47970, uint32_t(1)); });
return undefined;
}
// counter2 99710
Value f3024(double a2_27366, double w_27367, double b_27368, double h4_27369, Value P15_27346, Value K2_27345, Value r4_27347, Value lit8_27352, bool all6_27356) { Globals& G = *now_; if (missing(b_27368)) b_27368 = 0.9; if (missing(h4_27369)) h4_27369 = 1.3; 
(void)({ const Value t48290 = P15_27346; ({ const Value t48291[] = {Value(a2_27366), Value(b_27368), Value(w_27367), Value(h4_27369), ({ const Value t48292 = K2_27345; ({ const Value t48293[] = {({ const Value t48294 = K2_27345; ({ const Value t48295[] = {({ const Value t48296 = get(K2_27345, NM(207), SITE(30486)); ({ const Value t48297[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t48296, NM(193), SITE(30487), t48297, uint32_t(1)); }); }), G.WARM13_3110, Value(((less(({ const Value t48298[] = {Value(9.0)}; call(r4_27347, undefined, t48298, uint32_t(1)); }), Value(0.75), 0) ? 0.7 : 0.1) * num(lit8_27352)))}; invoke(t48294, NM(480), SITE(30488), t48295, uint32_t(3)); }); })}; invoke(t48292, NM(479), SITE(30489), t48293, uint32_t(1)); }); })}; invoke(t48290, NM(488), SITE(30490), t48291, uint32_t(5)); }); });
if (all6_27356) {
(void)({ const Value t48299 = P15_27346; ({ const Value t48300[] = {listed({listed({listed({Value((a2_27366 + (w_27367 / 3.0))), Value(b_27368)}), listed({Value((a2_27366 + (w_27367 / 3.0))), Value((b_27368 + h4_27369))})}), listed({listed({Value((a2_27366 + (w_27367 * 0.66))), Value(b_27368)}), listed({Value((a2_27366 + (w_27367 * 0.66))), Value((b_27368 + h4_27369))})})}), ({ const Value t48301 = K2_27345; ({ const Value t48302[] = {G.BLACK10_3111, Value(0.45)}; invoke(t48301, NM(479), SITE(30491), t48302, uint32_t(2)); }); }), Value(0.7)}; invoke(t48299, NM(210), SITE(30492), t48300, uint32_t(3)); }); });
}
return undefined;
}
// function 105718
Value w3254(const Call& c) { (void)c;   const Value r4_29345 = c.fn->held_()[0]; Box* e_29348 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value i_29339 = c.fn->held_()[2]; const Value n3_29340 = c.fn->held_()[3];  Value a2_29350 = c[0]; 
return f3253(add(a2_29350, Value((num(e_29348->v) * 9.0))), i_29339, n3_29340);
}
// run9 111629
Value f3321(double G23_29996, bool kind3_29997, Value draw5_29998, Value s2_29984, Value PX_29980, double z_29988, Value box11_29979, double m3_29989, Value right3_29978, Value world_29977, Value K2_29976, Value c2_29987, Value ink2_29991, Value clearOf_29986, Value around2_29985, Value wide4_29993, Value PY_29981, Value mat5_29990) { Globals& G = *now_; 
double a2_29999 = (std::floor(((num(s2_29984) - ((({ Value t53723 = ({ const Value t53722[] = {s2_29984, Value(z_29988)}; call(PX_29980, undefined, t53722, uint32_t(2)); }); (num(t53723) - num(get(box11_29979, NM(7), SITE(33673)))); }) + 60.0) / m3_29989)) / G23_29996)) - 1.0); double b_30000 = std::ceil((num(add(s2_29984, Value((((num(right3_29978) - num(({ const Value t53724[] = {s2_29984, Value(z_29988)}; call(PX_29980, undefined, t53724, uint32_t(2)); }))) + 40.0) / m3_29989)))) / G23_29996));
{ Box* i_30001 = box(Value(a2_29999));
for (bool t53725 = false;; t53725 = true) { if (t53725) { i_30001 = box(i_30001->v); (i_30001->v = Value((num(i_30001->v) + 1.0)));
 } if (!less(i_30001->v, Value(b_30000), 2)) break;
{
double X_30002 = (num(i_30001->v) * G23_29996); Value r4_30003 = Value(function(w3322, "r4", 1, {world_29977, Value(reinterpret_cast<uint64_t>(i_30001), 0)}, 2)); Value t_30004 = ({ const Value t53726[] = {K2_29976, Value(X_30002), Value((X_30002 + G23_29996))}; call(G.homeAt_996, undefined, t53726, uint32_t(3)); });
(void)({ const double t53727 = 0.9; set(c2_29987, NM(290), Value(t53727), SITE(33674)); t53727; });
(void)({ const Value t53728 = ink2_29991; set(c2_29987, NM(289), t53728, SITE(33675)); t53728; });
if (truthy(({ const bool t53732 = (((!truthy(t_30004) || !(f3320((X_30002 + (G23_29996 / 2.0)), world_29977) == kind3_29997)) || less(f3322(Value(0.0), world_29977, i_30001), Value(0.93), 1)) || !truthy(({ const Value t53729[] = {Value((X_30002 + (G23_29996 / 2.0))), Value(26.0)}; call(clearOf_29986, undefined, t53729, uint32_t(2)); }))); t53732 ? Value(t53732) : ({ const Value t53730 = around2_29985; ({ const Value t53731[] = {Value(function(w3323, "", 1, {Value(X_30002), Value(G23_29996), wide4_29993}, 2))}; invoke(t53730, NM(73), SITE(33676), t53731, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t53733[] = {K2_29976, ({ const Value t53734[] = {K2_29976, ({ const Value t53735[] = {Value(X_30002), Value(z_29988)}; call(PX_29980, undefined, t53735, uint32_t(2)); }), add(({ const Value t53736[] = {({ const Value t53737 = world_29977; ({ const Value t53738[] = {Value((X_30002 + (G23_29996 / 2.0)))}; invoke(t53737, NM(42), SITE(33677), t53738, uint32_t(1)); }); }), Value(z_29988)}; call(PY_29981, undefined, t53736, uint32_t(2)); }), Value(2.0)), Value(m3_29989), ink2_29991}; call(G.pen5_3198, undefined, t53734, uint32_t(5)); }), r4_30003, mat5_29990, i_30001->v, Value(G23_29996), Value(X_30002)}; call(draw5_29998, undefined, t53733, uint32_t(7)); });
}
} }
return undefined;
}
// bayblock 112297
Value f3360(Value K2_30351, Value P15_30352, Value r4_30353, Value mat5_30354, Value i_30355, Value W9_30356, Value X_30357) { Globals& G = *now_; 
const Value t54405 = K2_30351; needObject(t54405); Value L5_30358 = get(t54405, NM(207), SITE(34025)); Value walls2_30359 = ({ const Value t54409 = ({ const Value t54406[] = {get(K2_30351, NM(515), SITE(34026)), ({ const Value t54408 = ({ const Value t54407[] = {K2_30351, X_30357}; call(G.townAt_989, undefined, t54407, uint32_t(2)); }); truthy(t54408) ? t54408 : made(SHAPE(539), {Value(0.0), Value(100000.0)}); }), W9_30356, Value(2.0), Value(5.0)}; call(G.once2_988, undefined, t54406, uint32_t(5)); }); ({ const Value t54410[] = {i_30355}; invoke(t54409, NM(229), SITE(34027), t54410, uint32_t(1)); }); }); Value u_30360 = (less(walls2_30359, Value(0.0), 3) ? Value(0.8) : ({ const Value t54411[] = {Value(1.0)}; call(r4_30353, undefined, t54411, uint32_t(1)); })); double w_30361 = (num(W9_30356) - 2.6); bool big4_30362 = less(get(P15_30352, NM(302), SITE(34028)), Value(3.0), 1);
if (less(u_30360, Value(0.34), 0)) {
{
double fl_30367 = (15.0 + double(i32((num(({ const Value t54412[] = {Value(2.0)}; call(r4_30353, undefined, t54412, uint32_t(1)); })) * 14.0)) | i32(0.0))); double y02_30368 = 10.0; double h4_30369 = (fl_30367 * 3.2); Value wall6_30370 = ({ const Value t54413[] = {({ Value t54416 = G.PASTEL_3438; element(t54416, ({ Value t54415 = listed({Value(0.0), Value(6.0), Value(4.0), Value(3.0), Value(0.0), Value(6.0), Value(1.0), Value(7.0)}); element(t54415, double(i32((num(({ const Value t54414[] = {Value(3.0)}; call(r4_30353, undefined, t54414, uint32_t(1)); })) * 8.0)) | i32(0.0))); })); })}; call(mat5_30354, undefined, t54413, uint32_t(1)); }); Value pale2_30371 = ({ const Value t54417[] = {G.CREAM5_3507}; call(mat5_30354, undefined, t54417, uint32_t(1)); }); double a2_30372 = 1.6; double ww_30373 = (w_30361 - 3.2); double n3_30374 = (3.0 + double(i32((num(({ const Value t54418[] = {Value(4.0)}; call(r4_30353, undefined, t54418, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f3361(y02_30368, listed({Value(220.0), Value(212.0), Value(196.0)}), P15_30352, w_30361, mat5_30354, K2_30351, L5_30358, i_30355);
(void)({ const Value t54419 = P15_30352; ({ const Value t54420[] = {Value(a2_30372), Value(y02_30368), Value(ww_30373), Value(h4_30369), wall6_30370}; invoke(t54419, NM(488), SITE(34029), t54420, uint32_t(5)); }); });
(void)({ const Value t54421 = P15_30352; ({ const Value t54422[] = {listed({listed({Value((a2_30372 + (ww_30373 * 0.86))), Value(y02_30368)}), listed({Value((a2_30372 + (ww_30373 * 0.86))), Value((y02_30368 + h4_30369))}), listed({Value((a2_30372 + ww_30373)), Value((y02_30368 + h4_30369))}), listed({Value((a2_30372 + ww_30373)), Value(y02_30368)})}), ({ const Value t54423[] = {K2_30351, Value(0.1)}; call(G.dark3_3510, undefined, t54423, uint32_t(2)); }), Value(false)}; invoke(t54421, NM(487), SITE(34030), t54422, uint32_t(3)); }); });
(void)({ const Value t54424[] = {K2_30351, P15_30352, Value((a2_30372 + 0.5)), Value(y02_30368), Value((ww_30373 - 1.0)), Value(h4_30369), Value((n3_30374 * 2.0)), Value(fl_30367), listed({Value(82.0), Value(116.0), Value(130.0)}), Value(double(i32(num(i_30355)) & i32(1023.0))), Value(0.8), Value(0.62)}; call(G.grid_3517, undefined, t54424, uint32_t(12)); });
if ((big4_30362 || (h4_30369 > 0.0))) {
{
Value l_30375 = Value(array());
{ double e_30376 = 1.0;
for (; (e_30376 <= fl_30367); (e_30376 = (e_30376 + 1.0))) {
for (Walk t54426((less(({ const Value t54427[] = {Value(5.0)}; call(r4_30353, undefined, t54427, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.02), Value(0.56)}) : listed({Value(0.28)}))); t54426.next();) { Value k_30377 = t54426.now();
{
double len3_30378 = (less(({ const Value t54428[] = {Value(5.0)}; call(r4_30353, undefined, t54428, uint32_t(1)); }), Value(0.5), 0) ? 0.42 : 0.44);
(void)({ const Value t54429 = l_30375; ({ const Value t54430[] = {listed({listed({Value((a2_30372 + (ww_30373 * num(k_30377)))), Value(((y02_30368 + (e_30376 * 3.2)) - 2.9))}), listed({Value((a2_30372 + (ww_30373 * num(add(k_30377, Value(len3_30378)))))), Value(((y02_30368 + (e_30376 * 3.2)) - 2.9))})})}; invoke(t54429, NM(2), SITE(34031), t54430, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t54431 = P15_30352; ({ const Value t54432[] = {l_30375, pale2_30371, Value(Jmax(1.1, (0.55 * num(get(P15_30352, NM(302), SITE(34032))))))}; invoke(t54431, NM(210), SITE(34033), t54432, uint32_t(3)); }); });
}
}
(void)({ const Value t54433 = P15_30352; ({ const Value t54434[] = {Value((a2_30372 - 0.4)), Value((y02_30368 + h4_30369)), Value((ww_30373 + 0.8)), Value(0.9), pale2_30371}; invoke(t54433, NM(488), SITE(34034), t54434, uint32_t(5)); }); });
if (less(({ const Value t54435[] = {Value(6.0)}; call(r4_30353, undefined, t54435, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t54436 = P15_30352; ({ const Value t54437[] = {listed({listed({Value((a2_30372 + (ww_30373 * 0.3))), Value(((y02_30368 + h4_30369) + 0.9))}), listed({Value((a2_30372 + (ww_30373 * 0.3))), Value(((y02_30368 + h4_30369) + 6.0))}), listed({Value((a2_30372 + (ww_30373 * 0.62))), Value(((y02_30368 + h4_30369) + 8.0))}), listed({Value((a2_30372 + (ww_30373 * 0.7))), Value(((y02_30368 + h4_30369) + 0.9))})}), wall6_30370}; invoke(t54436, NM(487), SITE(34035), t54437, uint32_t(2)); }); });
} else {
(void)({ const Value t54438 = P15_30352; ({ const Value t54439[] = {listed({listed({Value(a2_30372), Value(((y02_30368 + h4_30369) + 0.9))}), listed({Value((a2_30372 + (ww_30373 * 0.5))), Value(((y02_30368 + h4_30369) + 8.0)), Value((a2_30372 + ww_30373)), Value(((y02_30368 + h4_30369) + 0.9))})}), pale2_30371}; invoke(t54438, NM(722), SITE(34036), t54439, uint32_t(2)); }); });
}
for (Walk t54440(listed({Value(0.12), Value(0.5), Value(0.88)})); t54440.next();) { Value e_30379 = t54440.now();
(void)({ Value t54447 = ({ const Value t54441[] = {K2_30351, ({ const Value t54442 = P15_30352; ({ const Value t54443[] = {Value(0.0)}; invoke(t54442, NM(481), SITE(34037), t54443, uint32_t(1)); }); }), ({ const Value t54444 = P15_30352; ({ const Value t54445[] = {Value(y02_30368)}; invoke(t54444, NM(485), SITE(34038), t54445, uint32_t(1)); }); }), get(P15_30352, NM(302), SITE(34039)), get(P15_30352, NM(190), SITE(34040))}; call(G.pen5_3198, undefined, t54441, uint32_t(5)); }); double t54448 = (w_30361 * num(e_30379)); double t54449 = double(i32(num(add(i_30355, Value((num(e_30379) * 9.0))))) | i32(0.0)); f3307(K2_30351, t54447, Value(t54448), Value(5.0), Value(t54449), ({ const Value t54446[] = {G.LEAF2_3504}; call(mat5_30354, undefined, t54446, uint32_t(1)); }), undefined); });
}
}
} else {
if (less(u_30360, Value(0.56), 0)) {
{
double h4_30380 = (62.0 + (34.0 * num(({ const Value t54450[] = {Value(2.0)}; call(r4_30353, undefined, t54450, uint32_t(1)); })))); Value col_30381 = ({ Value t54452 = listed({listed({Value(108.0), Value(150.0), Value(166.0)}), listed({Value(128.0), Value(158.0), Value(160.0)}), listed({Value(92.0), Value(126.0), Value(150.0)})}); element(t54452, double(i32((num(({ const Value t54451[] = {Value(3.0)}; call(r4_30353, undefined, t54451, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); Value q2_30382 = ({ Value t54455 = G.NEON3_3193; element(t54455, ({ Value t54454 = listed({TX(2255), TX(2256), TX(2257), TX(2258)}); element(t54454, double(i32((num(({ const Value t54453[] = {Value(4.0)}; call(r4_30353, undefined, t54453, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }); bool form2_30383 = less(({ const Value t54456[] = {Value(5.0)}; call(r4_30353, undefined, t54456, uint32_t(1)); }), Value(0.5), 0); double a2_30384 = 1.4; double b_30385 = (w_30361 - 1.4);
(void)({ const Value t54457 = P15_30352; ({ const Value t54458[] = {Value(0.0), Value(0.0), Value(w_30361), Value(6.0), ({ const Value t54459[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_30354, undefined, t54459, uint32_t(1)); })}; invoke(t54457, NM(488), SITE(34041), t54458, uint32_t(5)); }); });
(void)({ const Value t54460 = P15_30352; ({ const Value t54461[] = {Value(1.0), Value(0.1), Value((w_30361 - 2.0)), Value(4.6), ({ const Value t54462[] = {K2_30351, Value(0.2)}; call(G.glass2_3516, undefined, t54462, uint32_t(2)); })}; invoke(t54460, NM(488), SITE(34042), t54461, uint32_t(5)); }); });
(void)({ double t54465 = ((num(i_30355) * 3.0) + 1.0); f568(K2_30351, P15_30352, Value(1.0), 0.1, (w_30361 - 2.0), 4.6, Value(t54465), ({ const Value t54463 = L5_30358; ({ const Value t54464[] = {Value(0.2), Value(0.7)}; invoke(t54463, NM(154), SITE(34043), t54464, uint32_t(2)); }); })); });
Value l_30386 = (form2_30383 ? listed({listed({Value(a2_30384), Value(6.0)}), listed({Value(a2_30384), Value(h4_30380)}), listed({Value(b_30385), Value((h4_30380 + 9.0))}), listed({Value(b_30385), Value(6.0)})}) : listed({listed({Value(a2_30384), Value(6.0)}), listed({Value((a2_30384 + 1.0)), Value((h4_30380 * 0.6))}), listed({Value((a2_30384 + 2.6)), Value(h4_30380)}), listed({Value((b_30385 - 2.6)), Value(h4_30380)}), listed({Value((b_30385 - 1.0)), Value((h4_30380 * 0.6))}), listed({Value(b_30385), Value(6.0)})}));
(void)({ const Value t54466 = P15_30352; ({ const Value t54467[] = {l_30386, ({ const Value t54468[] = {col_30381}; call(mat5_30354, undefined, t54468, uint32_t(1)); })}; invoke(t54466, NM(487), SITE(34044), t54467, uint32_t(2)); }); });
(void)({ const Value t54469[] = {K2_30351, P15_30352, Value((a2_30384 + 2.8)), Value(7.0), Value(((b_30385 - a2_30384) - 5.6)), Value((h4_30380 - 9.0)), Value(7.0), Value(double(i32((h4_30380 / 3.8)) | i32(0.0))), ({ const Value t54470 = K2_30351; ({ const Value t54471[] = {col_30381, listed({Value(40.0), Value(60.0), Value(74.0)}), Value(0.45)}; invoke(t54470, NM(480), SITE(34045), t54471, uint32_t(3)); }); }), Value(double(i32(num(i_30355)) & i32(1023.0))), Value(0.86), Value(0.7)}; call(G.grid_3517, undefined, t54469, uint32_t(12)); });
(void)({ const Value t54472 = P15_30352; ({ const Value t54473[] = {listed({listed({Value((b_30385 - (form2_30383 ? 3.0 : 3.4))), Value(6.0)}), listed({Value((b_30385 - (form2_30383 ? 3.0 : 4.4))), Value((h4_30380 * 0.6))}), listed({Value((b_30385 - (form2_30383 ? 3.0 : 5.6))), Value((h4_30380 + (form2_30383 ? 7.4 : 0.0)))}), (form2_30383 ? listed({Value(b_30385), Value((h4_30380 + 9.0))}) : listed({Value((b_30385 - 2.6)), Value(h4_30380)})), (form2_30383 ? listed({Value(b_30385), Value((h4_30380 * 0.5))}) : listed({Value((b_30385 - 1.0)), Value((h4_30380 * 0.6))})), listed({Value(b_30385), Value(6.0)})}), ({ const Value t54474[] = {K2_30351, Value(0.14)}; call(G.dark3_3510, undefined, t54474, uint32_t(2)); }), Value(false)}; invoke(t54472, NM(487), SITE(34046), t54473, uint32_t(3)); }); });
(void)({ const Value t54475[] = {K2_30351, P15_30352, listed({(form2_30383 ? listed({listed({Value(a2_30384), Value((h4_30380 + 0.4))}), listed({Value(b_30385), Value((h4_30380 + 9.4))})}) : listed({listed({Value((a2_30384 + 2.6)), Value((h4_30380 + 0.4))}), listed({Value((b_30385 - 2.6)), Value((h4_30380 + 0.4))})})), listed({listed({Value(a2_30384), Value(6.2)}), (form2_30383 ? listed({Value(a2_30384), Value(h4_30380)}) : listed({Value((a2_30384 + 1.0)), Value((h4_30380 * 0.6))}))})}), q2_30382, Value(1.4), ({ const Value t54476 = L5_30358; ({ const Value t54477[] = {({ const Value t54478[] = {Value(6.0)}; call(r4_30353, undefined, t54478, uint32_t(1)); }), Value(0.7)}; invoke(t54476, NM(154), SITE(34047), t54477, uint32_t(2)); }); })}; call(G.tube6_3200, undefined, t54475, uint32_t(6)); });
}
} else {
if (less(u_30360, Value(0.72), 0)) {
{
double fl_30387 = (5.0 + double(i32((num(({ const Value t54479[] = {Value(2.0)}; call(r4_30353, undefined, t54479, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value wall6_30388 = ({ const Value t54480[] = {({ Value t54482 = G.PASTEL_3438; element(t54482, double(i32((num(({ const Value t54481[] = {Value(3.0)}; call(r4_30353, undefined, t54481, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_30354, undefined, t54480, uint32_t(1)); }); Value t2_30389 = ({ const Value t54483[] = {({ Value t54485 = listed({listed({Value(86.0), Value(160.0), Value(160.0)}), listed({Value(226.0), Value(160.0), Value(84.0)}), listed({Value(204.0), Value(104.0), Value(112.0)})}); element(t54485, double(i32((num(({ const Value t54484[] = {Value(4.0)}; call(r4_30353, undefined, t54484, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30354, undefined, t54483, uint32_t(1)); }); double h4_30390 = (4.0 + (fl_30387 * 3.1));
(void)({ const Value t54486 = P15_30352; ({ const Value t54487[] = {Value(0.0), Value(0.0), Value(w_30361), Value(h4_30390), wall6_30388}; invoke(t54486, NM(488), SITE(34048), t54487, uint32_t(5)); }); });
(void)({ const Value t54488 = P15_30352; ({ const Value t54489[] = {Value((w_30361 * 0.08)), Value(0.0), Value((w_30361 * 0.84)), Value(3.3), ({ const Value t54490[] = {K2_30351, Value(0.25)}; call(G.glass2_3516, undefined, t54490, uint32_t(2)); })}; invoke(t54488, NM(488), SITE(34049), t54489, uint32_t(5)); }); });
(void)({ double t54493 = ((num(i_30355) * 3.0) + 2.0); f568(K2_30351, P15_30352, Value((w_30361 * 0.08)), 0.0, (w_30361 * 0.84), 3.3, Value(t54493), ({ const Value t54491 = L5_30358; ({ const Value t54492[] = {Value(0.25), Value(0.7)}; invoke(t54491, NM(154), SITE(34050), t54492, uint32_t(2)); }); })); });
{ double e_30391 = 0.0;
for (; (e_30391 < fl_30387); (e_30391 = (e_30391 + 1.0))) {
{
(void)({ const Value t54495 = P15_30352; ({ const Value t54496[] = {Value((w_30361 * 0.3)), Value((4.6 + (e_30391 * 3.1))), Value((w_30361 * 0.66)), Value(1.5), ({ const Value t54497[] = {K2_30351, ({ const Value t54498[] = {i_30355, Value(e_30391), Value(1.0)}; call(G.hash_268, undefined, t54498, uint32_t(3)); })}; call(G.pane7_3197, undefined, t54497, uint32_t(2)); })}; invoke(t54495, NM(488), SITE(34051), t54496, uint32_t(5)); }); });
(void)({ const Value t54499 = P15_30352; ({ const Value t54500[] = {Value((w_30361 * 0.3)), Value((6.2 + (e_30391 * 3.1))), Value((w_30361 * 0.68)), Value(0.3), ({ const Value t54501[] = {G.CREAM5_3507}; call(mat5_30354, undefined, t54501, uint32_t(1)); }), Value(false)}; invoke(t54499, NM(488), SITE(34052), t54500, uint32_t(6)); }); });
}
} }
(void)({ const Value t54502 = P15_30352; ({ const Value t54503[] = {Value((w_30361 * 0.08)), Value(3.6), Value((w_30361 * 0.16)), Value((h4_30390 - 0.8)), t2_30389}; invoke(t54502, NM(488), SITE(34053), t54503, uint32_t(5)); }); });
if (big4_30362) {
{ double e_30392 = 0.0;
for (; (e_30392 < (fl_30387 * 3.0)); (e_30392 = (e_30392 + 1.0))) {
(void)({ const Value t54505 = P15_30352; ({ const Value t54506[] = {Value(((w_30361 * 0.12) + (Jmod(e_30392, 3.0) * 0.9))), Value((4.6 + (double(i32((e_30392 / 3.0)) | i32(0.0)) * 3.1))), Value(0.6), Value(1.8), ({ const Value t54507[] = {G.CREAM5_3507}; call(mat5_30354, undefined, t54507, uint32_t(1)); }), Value(false)}; invoke(t54505, NM(488), SITE(34054), t54506, uint32_t(6)); }); });
} }
}
(void)({ const Value t54508 = P15_30352; ({ const Value t54509[] = {listed({listed({listed({Value((-0.6)), Value(3.6)}), listed({Value((w_30361 * 0.2)), Value(4.5)}), listed({Value((w_30361 * 0.4)), Value(3.6)}), listed({Value((w_30361 * 0.6)), Value(4.5)}), listed({Value((w_30361 * 0.8)), Value(3.6)}), listed({Value((w_30361 + 0.4)), Value(4.3)})})}), ({ const Value t54510[] = {G.CREAM5_3507}; call(mat5_30354, undefined, t54510, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P15_30352, NM(302), SITE(34055))))))}; invoke(t54508, NM(210), SITE(34056), t54509, uint32_t(3)); }); });
(void)({ const Value t54511[] = {K2_30351, P15_30352, ({ Value t54513 = listed({TX(2259), TX(2260), TX(2261), TX(2262)}); element(t54513, double(i32((num(({ const Value t54512[] = {Value(5.0)}; call(r4_30353, undefined, t54512, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((w_30361 * 0.6)), Value((h4_30390 + 0.5)), Value(1.8), get(G.NEON3_3193, NM(1663), SITE(34057)), Value(1.0)}; call(G.neonText2_3201, undefined, t54511, uint32_t(8)); });
}
} else {
if (less(u_30360, Value(0.86), 0)) {
{
double h4_30393 = 17.0;
(void)f3361(h4_30393, listed({Value(198.0), Value(196.0), Value(188.0)}), P15_30352, w_30361, mat5_30354, K2_30351, L5_30358, i_30355);
double a2_30394 = 1.2; double b_30395 = (w_30361 - 2.4);
(void)({ const Value t54514 = P15_30352; ({ const Value t54515[] = {Value(a2_30394), Value(4.0), Value(b_30395), Value(12.0), ({ const Value t54516[] = {({ Value t54518 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(224.0), Value(150.0), Value(96.0)}), listed({Value(206.0), Value(104.0), Value(122.0)})}); element(t54518, double(i32((num(({ const Value t54517[] = {Value(2.0)}; call(r4_30353, undefined, t54517, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30354, undefined, t54516, uint32_t(1)); })}; invoke(t54514, NM(488), SITE(34058), t54515, uint32_t(5)); }); });
if (less(walls2_30359, Value(0.0), 0)) {
{
Value q1_30396 = ({ const Value t54519[] = {listed({Value(242.0), Value(226.0), Value(196.0)})}; call(mat5_30354, undefined, t54519, uint32_t(1)); }); Value q2_30397 = ({ const Value t54520[] = {({ Value t54522 = listed({listed({Value(52.0), Value(92.0), Value(118.0)}), listed({Value(150.0), Value(70.0), Value(92.0)}), listed({Value(236.0), Value(190.0), Value(92.0)})}); element(t54522, double(i32((num(({ const Value t54521[] = {Value(4.0)}; call(r4_30353, undefined, t54521, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30354, undefined, t54520, uint32_t(1)); }); double o_30398 = Jmod((Jmod(num(i_30355), 4.0) + 4.0), 4.0);
if ((o_30398 == 0.0)) {
{ double e_30399 = 0.0;
for (; (e_30399 < 5.0); (e_30399 = (e_30399 + 1.0))) {
(void)({ const Value t54524 = P15_30352; ({ const Value t54525[] = {({ const Value t54526 = listed({listed({Value((a2_30394 + (b_30395 * (0.02 + (e_30399 * 0.19))))), Value(4.0)}), listed({Value((a2_30394 + (b_30395 * (0.1 + (e_30399 * 0.19))))), Value(4.0)}), listed({Value((a2_30394 + (b_30395 * (0.24 + (e_30399 * 0.19))))), Value(16.0)}), listed({Value((a2_30394 + (b_30395 * (0.16 + (e_30399 * 0.19))))), Value(16.0)})}); ({ const Value t54527[] = {Value(function(w3362, "", 1, {Value(a2_30394), Value(b_30395)}, 2))}; invoke(t54526, NM(16), SITE(34059), t54527, uint32_t(1)); }); }), (truthy(double(i32(e_30399) & i32(1.0))) ? q1_30396 : q2_30397), Value(false)}; invoke(t54524, NM(487), SITE(34060), t54525, uint32_t(3)); }); });
} }
} else {
if ((o_30398 == 1.0)) {
{ double e_30402 = 0.0;
for (; (e_30402 < 12.0); (e_30402 = (e_30402 + 1.0))) {
(void)({ const Value t54529 = P15_30352; ({ const Value t54530[] = {Value((a2_30394 + (b_30395 * (0.1 + (0.16 * Jmod(e_30402, 6.0)))))), Value((7.0 + (5.6 * double(i32((e_30402 / 6.0)) | i32(0.0))))), Value(1.3), (truthy(double(i32(({ double t54531 = e_30402; (t54531 + double(i32((e_30402 / 6.0)) | i32(0.0))); })) & i32(1.0))) ? q1_30396 : q2_30397), Value(false)}; invoke(t54529, NM(349), SITE(34061), t54530, uint32_t(5)); }); });
} }
} else {
if ((o_30398 == 2.0)) {
{ Box* v_30403 = box(Value(0.0));
for (bool t54532 = false;; t54532 = true) { if (t54532) { v_30403 = box(v_30403->v); (v_30403->v = Value((num(v_30403->v) + 1.0)));
 } if (!less(v_30403->v, Value(3.0), 0)) break;
(void)({ const Value t54533 = P15_30352; ({ const Value t54534[] = {listed({({ const Value t54535 = global(NM(122), SITE(34062)); ({ const Value t54536[] = {made(SHAPE(6), {Value(25.0)}), Value(function(w3363, "", 2, {Value(a2_30394), Value(b_30395), Value(reinterpret_cast<uint64_t>(v_30403), 0)}, 2))}; invoke(t54535, NM(123), SITE(34063), t54536, uint32_t(2)); }); })}), (truthy(double(i32(num(v_30403->v)) & i32(1.0))) ? q1_30396 : q2_30397), Value(Jmax(1.6, (0.9 * num(get(P15_30352, NM(302), SITE(34064))))))}; invoke(t54533, NM(210), SITE(34065), t54534, uint32_t(3)); }); });
} }
} else {
{ double e_30406 = 0.0;
for (; (e_30406 < 7.0); (e_30406 = (e_30406 + 1.0))) {
(void)({ const Value t54538 = P15_30352; ({ const Value t54539[] = {listed({listed({Value((a2_30394 + ((b_30395 * e_30406) / 7.0))), Value(4.0)}), listed({Value((a2_30394 + ((b_30395 * (e_30406 + 0.5)) / 7.0))), Value((7.0 + (7.0 * num(({ const Value t54540[] = {Value((30.0 + e_30406))}; call(r4_30353, undefined, t54540, uint32_t(1)); })))))}), listed({Value((a2_30394 + ((b_30395 * (e_30406 + 1.0)) / 7.0))), Value(4.0)})}), (truthy(double(i32(e_30406) & i32(1.0))) ? q1_30396 : q2_30397), Value(false)}; invoke(t54538, NM(487), SITE(34066), t54539, uint32_t(3)); }); });
} }
}
}
}
}
} else {
if (truthy(walls2_30359)) {
{
(void)({ const Value t54541 = P15_30352; ({ const Value t54542[] = {Value((a2_30394 + (b_30395 * 0.7))), Value(11.8), Value(2.6), ({ const Value t54543[] = {listed({Value(242.0), Value(204.0), Value(96.0)})}; call(mat5_30354, undefined, t54543, uint32_t(1)); }), Value(false)}; invoke(t54541, NM(349), SITE(34067), t54542, uint32_t(5)); }); });
{ double e_30407 = 0.0;
for (; (e_30407 < 5.0); (e_30407 = (e_30407 + 1.0))) {
(void)({ const Value t54545 = P15_30352; ({ const Value t54546[] = {listed({listed({Value((a2_30394 + (b_30395 * (0.06 + (0.17 * e_30407))))), Value(4.2)}), listed({Value((a2_30394 + (b_30395 * (0.1 + (0.17 * e_30407))))), Value((7.0 + (Jmod(e_30407, 2.0) * 2.0))), Value((a2_30394 + (b_30395 * (0.2 + (0.17 * e_30407))))), Value(4.2)})}), ({ const Value t54547[] = {({ Value t54548 = listed({listed({Value(60.0), Value(104.0), Value(128.0)}), listed({Value(232.0), Value(226.0), Value(206.0)})}); element(t54548, double(i32(e_30407) & i32(1.0))); })}; call(mat5_30354, undefined, t54547, uint32_t(1)); }), Value(false)}; invoke(t54545, NM(722), SITE(34068), t54546, uint32_t(3)); }); });
} }
(void)f3307(K2_30351, P15_30352, Value((a2_30394 + 3.6)), Value(9.4), i_30355, ({ const Value t54549[] = {listed({Value(44.0), Value(82.0), Value(78.0)})}; call(mat5_30354, undefined, t54549, uint32_t(1)); }), undefined);
}
} else {
{
(void)({ const Value t54550 = P15_30352; ({ const Value t54551[] = {listed({listed({Value((a2_30394 + 2.0)), Value(6.0)}), listed({Value((a2_30394 + 5.0)), Value(14.0), Value((a2_30394 + 9.0)), Value(10.0)}), listed({Value((a2_30394 + 13.0)), Value(6.0), Value((a2_30394 + 16.0)), Value(13.0)}), listed({Value((a2_30394 + 12.0)), Value(8.0), Value((a2_30394 + 9.0)), Value(8.0)}), listed({Value((a2_30394 + 5.0)), Value(9.0), Value((a2_30394 + 2.0)), Value(6.0)})}), ({ const Value t54552[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_30354, undefined, t54552, uint32_t(1)); }), Value(false)}; invoke(t54550, NM(722), SITE(34069), t54551, uint32_t(3)); }); });
(void)({ const Value t54553 = P15_30352; ({ const Value t54554[] = {Value((a2_30394 + 16.0)), Value(13.0), Value(1.2), ({ const Value t54555[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_30354, undefined, t54555, uint32_t(1)); }), Value(false)}; invoke(t54553, NM(349), SITE(34070), t54554, uint32_t(5)); }); });
(void)({ const Value t54556 = P15_30352; ({ const Value t54557[] = {listed({listed({Value((a2_30394 + 16.8)), Value(13.4)}), listed({Value((a2_30394 + 18.6)), Value(12.6)}), listed({Value((a2_30394 + 16.9)), Value(12.2)})}), ({ const Value t54558[] = {listed({Value(60.0), Value(52.0), Value(56.0)})}; call(mat5_30354, undefined, t54558, uint32_t(1)); }), Value(false)}; invoke(t54556, NM(487), SITE(34071), t54557, uint32_t(3)); }); });
(void)({ const Value t54559 = P15_30352; ({ const Value t54560[] = {listed({listed({listed({Value((a2_30394 + 8.0)), Value(7.8)}), listed({Value((a2_30394 + 8.4)), Value(4.2)})}), listed({listed({Value((a2_30394 + 9.6)), Value(7.8)}), listed({Value((a2_30394 + 9.6)), Value(4.2)})})}), ({ const Value t54561[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_30354, undefined, t54561, uint32_t(1)); }), Value(2.0)}; invoke(t54559, NM(210), SITE(34072), t54560, uint32_t(3)); }); });
}
}
}
}
} else {
{
for (Walk t54562(listed({listed({Value(2.5), Value(0.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(2.0)})})); t54562.next();) { const Value t54563 = listOf(t54562.now()); Value e_30408 = element(t54563, 0.0); Value k_30409 = element(t54563, 1.0);
(void)({ double t54566 = (9.0 + (3.0 * num(({ const Value t54564[] = {add(Value(20.0), k_30409)}; call(r4_30353, undefined, t54564, uint32_t(1)); })))); Value t54567 = add(Value((num(i_30355) * 3.0)), k_30409); Value t54568 = ({ const Value t54565[] = {G.LEAF2_3504}; call(mat5_30354, undefined, t54565, uint32_t(1)); }); f3307(K2_30351, P15_30352, e_30408, Value(t54566), t54567, t54568, (equal(k_30409, Value(1.0)) ? TX(2242) : TX(2241))); });
}
for (Walk t54569(listed({Value(4.0), Value(12.6)})); t54569.next();) { Value a2_30410 = t54569.now();
{
Value q2_30411 = ({ const Value t54571 = ({ Value t54570 = G.SHADE_3441; element(t54570, double(i32(Jmod(double(i32(num(add(Value((num(i_30355) * 5.0)), a2_30410))) | i32(0.0)), 6.0)) & i32(7.0))); }); truthy(t54571) ? t54571 : element(G.SHADE_3441, 0.0); });
(void)({ const Value t54572 = P15_30352; ({ const Value t54573[] = {a2_30410, Value(0.5), Value(6.0), Value(2.5), ({ const Value t54574[] = {q2_30411}; call(mat5_30354, undefined, t54574, uint32_t(1)); })}; invoke(t54572, NM(488), SITE(34073), t54573, uint32_t(5)); }); });
(void)({ const Value t54575 = P15_30352; ({ const Value t54576[] = {add(a2_30410, Value(1.0)), Value(1.3), Value(3.2), Value(1.0), ({ const Value t54577 = K2_30351; ({ const Value t54578[] = {({ const Value t54579 = K2_30351; ({ const Value t54580[] = {({ const Value t54581 = L5_30358; ({ const Value t54582[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t54581, NM(193), SITE(34074), t54582, uint32_t(1)); }); }), G.WARM19_3501, Value((0.8 * num(get(L5_30358, NM(65), SITE(34075)))))}; invoke(t54579, NM(480), SITE(34076), t54580, uint32_t(3)); }); })}; invoke(t54577, NM(479), SITE(34077), t54578, uint32_t(1)); }); })}; invoke(t54575, NM(488), SITE(34078), t54576, uint32_t(5)); }); });
(void)({ const Value t54583 = P15_30352; ({ const Value t54584[] = {listed({listed({add(a2_30410, Value(0.8)), Value(2.4)}), listed({add(a2_30410, Value(0.5)), Value(3.0)}), listed({add(a2_30410, Value(4.6)), Value(3.0)}), listed({add(a2_30410, Value(4.4)), Value(2.4)})}), ({ const Value t54585[] = {G.CREAM5_3507}; call(mat5_30354, undefined, t54585, uint32_t(1)); })}; invoke(t54583, NM(487), SITE(34079), t54584, uint32_t(2)); }); });
for (Walk t54586(listed({Value(1.2), Value(4.8)})); t54586.next();) { Value x_30412 = t54586.now();
(void)({ const Value t54587 = P15_30352; ({ const Value t54588[] = {add(a2_30410, x_30412), Value(0.45), Value(0.45), ({ const Value t54589[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(mat5_30354, undefined, t54589, uint32_t(1)); })}; invoke(t54587, NM(349), SITE(34080), t54588, uint32_t(4)); }); });
}
(void)({ const Value t54590 = P15_30352; ({ const Value t54591[] = {({ Value t54592 = listed({TX(2263), TX(2264), TX(2265), TX(2266)}); element(t54592, double(i32(double(i32(num(add(i_30355, a2_30410))) | i32(0.0))) & i32(3.0))); }), add(a2_30410, Value(2.6)), Value(3.1), Value(0.6), ({ const Value t54593[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_30354, undefined, t54593, uint32_t(1)); })}; invoke(t54590, NM(39), SITE(34081), t54591, uint32_t(5)); }); });
if (less(get(get(K2_30351, NM(268), SITE(34082)), NM(174), SITE(34083)), Value(9.0), 1)) {
(void)({ const Value t54594[] = {K2_30351, add(add(X_30357, a2_30410), Value(2.6)), Value(double(i32(num(add(i_30355, a2_30410))) | i32(0.0))), made(SHAPE(273), {Value(1.0)})}; call(G.person2_3541, undefined, t54594, uint32_t(4)); });
}
}
}
(void)({ const Value t54595[] = {K2_30351, P15_30352, ({ const Value t54596 = global(NM(122), SITE(34084)); ({ const Value t54597[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w3364, "", 2, {}, 2))}; invoke(t54596, NM(123), SITE(34085), t54597, uint32_t(2)); }); }), G.WARM19_3501, Value(1.0), Value(1.0)}; call(G.lampRow_3258, undefined, t54595, uint32_t(6)); });
}
}
}
}
}
if ((less(u_30360, Value(0.86), 0) && less(({ const Value t54598[] = {Value(9.0)}; call(r4_30353, undefined, t54598, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ double t54601 = (8.0 + (3.0 * num(({ const Value t54599[] = {Value(10.0)}; call(r4_30353, undefined, t54599, uint32_t(1)); })))); double t54602 = ((num(i_30355) * 5.0) + 1.0); f3307(K2_30351, P15_30352, Value((w_30361 + 1.2)), Value(t54601), Value(t54602), ({ const Value t54600[] = {G.LEAF2_3504}; call(mat5_30354, undefined, t54600, uint32_t(1)); }), TX(2242)); });
}
return undefined;
}
Value w3360(const Call& c) { (void)c;  return Value(f3360(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// P15 115430
Value f3395(Value i2_30694, Value lo_30689, Value q2_30687, Value hi_30690, Value S44_30688) { 
return (less(i2_30694, Value(0.0), 0) ? lo_30689 : (less(i2_30694, get(q2_30687, NM(1719), SITE(34487)), 3) ? hi_30690 : element(get(S44_30688, NM(124), SITE(34486)), i2_30694)));
}
// falls 117363
Value f3460(Value K2_31183, Value Q6_31184, Value X_31185, double z_31186, double w_31187, double H7_31188, Value seed2_31189) { Globals& G = *now_; 
if (truthy(get(K2_31183, NM(1728), SITE(35286)))) {
{
(void)({ const Value t56522 = K2_31183; ({ const Value t56523[] = {TX(2305), made(SHAPE(556), {X_31185, Value(z_31186), Value(w_31187), Value(H7_31188), seed2_31189})}; invoke(t56522, NM(1728), SITE(35287), t56523, uint32_t(2)); }); });
return undefined;
}
}
const Value t56524 = K2_31183; needObject(t56524); Value c2_31190 = get(t56524, NM(186), SITE(35288)); Value time_31191 = get(t56524, NM(507), SITE(35289)); Value f3_31192 = get(t56524, NM(116), SITE(35290)); Value dz_31193 = get(t56524, NM(517), SITE(35291)); double m3_31194 = (num(f3_31192) / num(add(Value(z_31186), dz_31193))); Value x_31195 = ({ const Value t56525 = K2_31183; ({ const Value t56526[] = {X_31185, Value(z_31186)}; invoke(t56525, NM(523), SITE(35292), t56526, uint32_t(2)); }); }); Value y02_31196 = ({ const Value t56527 = K2_31183; ({ const Value t56528[] = {add(({ const Value t56529 = Q6_31184; ({ const Value t56530[] = {X_31185}; invoke(t56529, NM(611), SITE(35293), t56530, uint32_t(1)); }); }), Value(H7_31188)), Value(z_31186)}; invoke(t56527, NM(524), SITE(35294), t56528, uint32_t(2)); }); }); Value y12_31197 = ({ const Value t56531 = K2_31183; ({ const Value t56532[] = {({ const Value t56533 = Q6_31184; ({ const Value t56534[] = {X_31185}; invoke(t56533, NM(611), SITE(35295), t56534, uint32_t(1)); }); }), Value(z_31186)}; invoke(t56531, NM(524), SITE(35296), t56532, uint32_t(2)); }); }); double W9_31198 = (w_31187 * m3_31194);
if ((less(x_31195, Value((num(get(get(K2_31183, NM(488), SITE(35297)), NM(7), SITE(35298))) - (W9_31198 * 3.0))), 0) || less(x_31195, add(get(K2_31183, NM(526), SITE(35299)), Value((W9_31198 * 3.0))), 1))) {
return undefined;
}
Value col_31199 = ({ const Value t56535 = K2_31183; ({ const Value t56536[] = {listed({Value(120.0), Value(160.0), Value(190.0)}), listed({Value(226.0), Value(238.0), Value(244.0)}), Value((0.35 + (0.5 * num(get(get(K2_31183, NM(207), SITE(35300)), NM(502), SITE(35301))))))}; invoke(t56535, NM(480), SITE(35302), t56536, uint32_t(3)); }); }); Value g_31200 = ({ const Value t56537 = c2_31190; ({ const Value t56538[] = {Value(0.0), y02_31196, Value(0.0), y12_31197}; invoke(t56537, NM(301), SITE(35303), t56538, uint32_t(4)); }); });
(void)({ const Value t56539 = g_31200; ({ const Value t56540[] = {Value(0.0), ({ const Value t56541 = K2_31183; ({ const Value t56542[] = {col_31199, Value(0.85)}; invoke(t56541, NM(479), SITE(35304), t56542, uint32_t(2)); }); })}; invoke(t56539, NM(45), SITE(35305), t56540, uint32_t(2)); }); });
(void)({ const Value t56543 = g_31200; ({ const Value t56544[] = {Value(0.7), ({ const Value t56545 = K2_31183; ({ const Value t56546[] = {col_31199, Value(0.55)}; invoke(t56545, NM(479), SITE(35306), t56546, uint32_t(2)); }); })}; invoke(t56543, NM(45), SITE(35307), t56544, uint32_t(2)); }); });
(void)({ const Value t56547 = g_31200; ({ const Value t56548[] = {Value(1.0), ({ const Value t56549 = K2_31183; ({ const Value t56550[] = {col_31199, Value(0.25)}; invoke(t56549, NM(479), SITE(35308), t56550, uint32_t(2)); }); })}; invoke(t56547, NM(45), SITE(35309), t56548, uint32_t(2)); }); });
(void)({ const Value t56551 = g_31200; set(c2_31190, NM(27), t56551, SITE(35310)); t56551; });
(void)({ const Value t56552 = c2_31190; invoke(t56552, NM(119), SITE(35311), nullptr, uint32_t(0)); });
(void)({ const Value t56553 = c2_31190; ({ const Value t56554[] = {Value((num(x_31195) - (W9_31198 * 0.4))), y02_31196}; invoke(t56553, NM(326), SITE(35312), t56554, uint32_t(2)); }); });
(void)({ const Value t56555 = c2_31190; ({ const Value t56556[] = {add(x_31195, Value((W9_31198 * 0.4))), y02_31196}; invoke(t56555, NM(276), SITE(35313), t56556, uint32_t(2)); }); });
(void)({ const Value t56557 = c2_31190; ({ const Value t56558[] = {add(x_31195, Value((W9_31198 * 0.62))), y12_31197}; invoke(t56557, NM(276), SITE(35314), t56558, uint32_t(2)); }); });
(void)({ const Value t56559 = c2_31190; ({ const Value t56560[] = {Value((num(x_31195) - (W9_31198 * 0.62))), y12_31197}; invoke(t56559, NM(276), SITE(35315), t56560, uint32_t(2)); }); });
(void)({ const Value t56561 = c2_31190; invoke(t56561, NM(204), SITE(35316), nullptr, uint32_t(0)); });
(void)({ const Value t56562 = c2_31190; invoke(t56562, NM(119), SITE(35317), nullptr, uint32_t(0)); });
{ double i_31201 = 0.0;
for (; (i_31201 < 12.0); (i_31201 = (i_31201 + 1.0))) {
{
const Value t56564 = listOf(f380(time_31191, Value(0.16), Value(i_31201), seed2_31189)); Value u_31202 = element(t56564, 0.0); Value r4_31203 = element(t56564, 1.0); Value q2_31204 = add(x_31195, Value(({ double t56566 = ((num(({ const Value t56565[] = {Value(1.0)}; call(r4_31203, undefined, t56565, uint32_t(1)); })) - 0.5) * W9_31198); (t56566 * (0.8 + (0.4 * num(u_31202)))); }))); Value Y_31205 = ({ const Value t56567[] = {y02_31196, y12_31197, Value(({ double t56568 = ((num(u_31202) * num(u_31202)) * 0.4); (t56568 + (num(u_31202) * 0.6)); }))}; call(G.mix3_265, undefined, t56567, uint32_t(3)); });
(void)({ const Value t56569 = c2_31190; ({ const Value t56570[] = {q2_31204, Y_31205}; invoke(t56569, NM(326), SITE(35318), t56570, uint32_t(2)); }); });
(void)({ const Value t56571 = c2_31190; ({ const Value t56572[] = {q2_31204, Value(Jmin(num(y12_31197), num(add(Y_31205, Value(((num(y12_31197) - num(y02_31196)) * 0.09))))))}; invoke(t56571, NM(276), SITE(35319), t56572, uint32_t(2)); }); });
}
} }
(void)({ const Value t56575 = ({ const Value t56573 = K2_31183; ({ const Value t56574[] = {G.WHITE20_3702, Value(0.5)}; invoke(t56573, NM(479), SITE(35320), t56574, uint32_t(2)); }); }); set(c2_31190, NM(289), t56575, SITE(35321)); t56575; });
(void)({ const double t56576 = 0.9; set(c2_31190, NM(290), Value(t56576), SITE(35322)); t56576; });
(void)({ const Value t56577 = c2_31190; invoke(t56577, NM(291), SITE(35323), nullptr, uint32_t(0)); });
{ double i_31206 = 0.0;
for (; (i_31206 < 4.0); (i_31206 = (i_31206 + 1.0))) {
(void)({ const Value t56579[] = {K2_31183, ({ Value t56581 = add(x_31195, Value((((i_31206 - 1.5) * W9_31198) * 0.5))); add(t56581, Value((std::sin(({ double t56580 = (num(time_31191) * 0.4); (t56580 + i_31206); })) * 3.0))); }), Value((num(y12_31197) - (((2.0 + (Jmod(i_31206, 2.0) * 3.0)) * m3_31194) * 2.0))), Value(((W9_31198 * 0.9) + 5.0)), col_31199, Value(0.2)}; call(G.glow3_3199, undefined, t56579, uint32_t(6)); });
} }
return undefined;
}
// drill 117905
Value f3537(Value K2_31538, Value Q6_31539, Value U2_31540, Value X_31541, Value i_31542) { Globals& G = *now_; 
if (truthy(get(K2_31538, NM(1728), SITE(35799)))) {
return ({ const Value t57368[] = {K2_31538, Q6_31539, TX(2330), G.drill_7863, X_31541, Value(55.0), i_31542, Value(24.0), Value(9.0)}; call(G.still6_3738, undefined, t57368, uint32_t(9)); });
}
double z_31543 = 55.0; const Value t57370 = listOf(({ const Value t57369[] = {K2_31538, Q6_31539, U2_31540, X_31541, Value(z_31543)}; call(G.spot3_3739, undefined, t57369, uint32_t(5)); })); Value P15_31544 = element(t57370, 0.0); Value m3_31545 = element(t57370, 1.0); Value t_31546 = element(t57370, 2.0); const Value t57371 = K2_31538; needObject(t57371); Value c2_31547 = get(t57371, NM(186), SITE(35800)); Value time_31548 = get(t57371, NM(507), SITE(35801));
(void)({ const Value t57372 = P15_31544; ({ const Value t57373[] = {listed({listed({Value(1.6), Value(0.0)}), listed({Value(2.2), Value(2.4), Value(2.0), Value(4.2)}), listed({Value(3.2), Value(6.4), Value(6.0), Value(6.8)}), listed({Value(9.6), Value(5.6), Value(9.8), Value(3.0)}), listed({Value(10.4), Value(1.4), Value(10.2), Value(0.0)})}), ({ const Value t57374[] = {listed({Value(96.0), Value(90.0), Value(86.0)})}; call(t_31546, undefined, t57374, uint32_t(1)); })}; invoke(t57372, NM(722), SITE(35802), t57373, uint32_t(2)); }); });
(void)({ const Value t57375 = P15_31544; ({ const Value t57376[] = {listed({listed({listed({Value(2.4), Value(1.4)}), listed({Value(4.6), Value(3.4)}), listed({Value(7.4), Value(3.0)}), listed({Value(9.4), Value(4.2)})}), listed({listed({Value(3.6), Value(5.2)}), listed({Value(5.4), Value(4.2)})})})}; invoke(t57375, NM(210), SITE(35803), t57376, uint32_t(1)); }); });
(void)({ const Value t57377 = P15_31544; ({ const Value t57378[] = {Value((-4.6)), Value(0.25), Value(4.4), Value(0.5), ({ const Value t57379[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_31546, undefined, t57379, uint32_t(1)); }), Value(true)}; invoke(t57377, NM(488), SITE(35804), t57378, uint32_t(6)); }); });
for (Walk t57380(listed({Value((-4.1)), Value((-2.4)), Value((-0.7))})); t57380.next();) { Value x_31552 = t57380.now();
(void)({ const Value t57381 = P15_31544; ({ const Value t57382[] = {x_31552, Value(0.42), Value(0.4), ({ const Value t57383[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_31546, undefined, t57383, uint32_t(1)); }), Value(true)}; invoke(t57381, NM(349), SITE(35805), t57382, uint32_t(5)); }); });
}
(void)({ const Value t57384 = P15_31544; ({ const Value t57385[] = {Value((-4.4)), Value(0.9), Value(2.2), Value(1.9), ({ const Value t57386[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_31546, undefined, t57386, uint32_t(1)); }), Value(true)}; invoke(t57384, NM(488), SITE(35806), t57385, uint32_t(6)); }); });
(void)({ const Value t57387 = P15_31544; ({ const Value t57388[] = {Value((-4.1)), Value(1.7), Value(1.1), Value(0.8), ({ const Value t57389 = K2_31538; ({ const Value t57390[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t57389, NM(479), SITE(35807), t57390, uint32_t(2)); }); }), Value(true)}; invoke(t57387, NM(488), SITE(35808), t57388, uint32_t(6)); }); });
(void)({ const Value t57391 = P15_31544; ({ const Value t57392[] = {Value((-2.2)), Value(0.9), Value(2.0), Value(0.7), ({ const Value t57393[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_31546, undefined, t57393, uint32_t(1)); }), Value(true)}; invoke(t57391, NM(488), SITE(35809), t57392, uint32_t(6)); }); });
double u_31549 = (0.5 + (0.5 * std::sin(num(add(Value((num(time_31548) * 0.5)), i_31542))))); double tip2_31550 = (1.7 + (0.5 * u_31549)); double y_31551 = 2.3;
(void)({ const Value t57394 = P15_31544; ({ const Value t57395[] = {listed({listed({listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.9)), Value(3.2)}), listed({Value(0.1), Value(y_31551)})})}), ({ const Value t57396[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_31546, undefined, t57396, uint32_t(1)); }), Value(Jmax(2.0, (0.3 * num(m3_31545))))}; invoke(t57394, NM(210), SITE(35810), t57395, uint32_t(3)); }); });
(void)({ const Value t57397 = P15_31544; ({ const Value t57398[] = {Value((-1.6)), Value((y_31551 - 0.16)), Value(1.9), Value(0.34), ({ const Value t57399[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(t_31546, undefined, t57399, uint32_t(1)); }), Value(true)}; invoke(t57397, NM(488), SITE(35811), t57398, uint32_t(6)); }); });
(void)({ const Value t57400 = P15_31544; ({ const Value t57401[] = {listed({listed({listed({Value(0.2), Value(y_31551)}), listed({Value(tip2_31550), Value(y_31551)})})}), ({ const Value t57402[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(t_31546, undefined, t57402, uint32_t(1)); }), Value(Jmax(1.6, (0.16 * num(m3_31545))))}; invoke(t57400, NM(210), SITE(35812), t57401, uint32_t(3)); }); });
(void)({ const double t57403 = 1.0; set(c2_31547, NM(290), Value(t57403), SITE(35813)); t57403; });
{ double e_31553 = 0.0;
for (; (e_31553 < 5.0); (e_31553 = (e_31553 + 1.0))) {
{
double a2_31554 = Jmod(({ double t57405 = (e_31553 / 5.0); (t57405 + (num(time_31548) * 2.0)); }), 1.0);
(void)({ const Value t57406 = P15_31544; ({ const Value t57407[] = {listed({listed({listed({Value((0.3 + (a2_31554 * (tip2_31550 - 0.3)))), Value((y_31551 - 0.1))}), listed({Value((0.4 + (a2_31554 * (tip2_31550 - 0.3)))), Value((y_31551 + 0.1))})})}), ({ const Value t57408[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; call(t_31546, undefined, t57408, uint32_t(1)); }), Value(1.0)}; invoke(t57406, NM(210), SITE(35814), t57407, uint32_t(3)); }); });
}
} }
(void)({ const Value t57409[] = {K2_31538, P15_31544, Value((tip2_31550 + 0.3)), Value((y_31551 - 0.6)), Value(1.5), m3_31545, i_31542, Value(6.0)}; call(G.dusty_3740, undefined, t57409, uint32_t(8)); });
(void)f3536(K2_31538, P15_31544, tip2_31550, y_31551, m3_31545, i_31542, 9.0);
(void)({ double t57413 = (num(X_31541) - 5.4); f3465(K2_31538, Value(t57413), Value((z_31543 - 0.1)), ({ Obj* t57410 = object(4); copyInto(t57410, ({ const Value t57411 = get(G.LOOKS3_3736, NM(1750), SITE(35815)); ({ const Value t57412[] = {Value(((num(i_31542) * 13.0) + 5.0))}; invoke(t57411, NM(256), SITE(35816), t57412, uint32_t(1)); }); })); t57410->put(NM(361), TX(1389)); t57410->put(NM(370), Value(1.0)); t57410->put(NM(80), Value(double(i32(num(i_31542)) & i32(31.0)))); Value{t57410}; }), MISSING); });
return undefined;
}
Value w3537(const Call& c) { (void)c;  return Value(f3537(c[0], c[1], c[2], c[3], c[4])); }
// shell3 118602
Value f3594(Value K2_31999, Value Q6_32000, Value pass2_32001) { Globals& G = *now_; 
const Value t58644 = Q6_32000; needObject(t58644); Value d_32002 = get(t58644, NM(473), SITE(36552)); const Value t58645 = K2_31999; needObject(t58645); Value c2_32003 = get(t58645, NM(186), SITE(36553)); Value css12_32004 = get(t58645, NM(479), SITE(36554)); Value mixc18_32005 = get(t58645, NM(480), SITE(36555)); Value L5_32006 = get(t58645, NM(207), SITE(36556)); Value f3_32007 = get(t58645, NM(116), SITE(36557)); Value dz_32008 = get(t58645, NM(517), SITE(36558)); Value G23_32009 = ({ const Value t58646 = Q6_32000; ({ const Value t58647[] = {get(d_32002, NM(331), SITE(36559))}; invoke(t58646, NM(611), SITE(36560), t58647, uint32_t(1)); }); }); double Zc_32010 = (-num(dz_32008)); Value day17_32011 = get(L5_32006, NM(502), SITE(36561)); Value lines7_32012 = listed({construct(global(NM(653), SITE(36562)), nullptr, uint32_t(0)), construct(global(NM(653), SITE(36563)), nullptr, uint32_t(0))}); Value P15_32013 = ({ const Value t58648[] = {({ const Value t58650 = ({ Obj* t58649 = object(1); copyInto(t58649, Value(object())); Value{t58649}; }); !truthy(t58650) ? t58650 : get(K2_31999, NM(515), SITE(36564)); }), add(TX(295), Value(Jround(num(get(d_32002, NM(103), SITE(36565)))))), Value(function(w3595, "", 0, {d_32002}, 2))}; call(G.remember_3711, undefined, t58648, uint32_t(3)); });
double out10_32014 = Jmax(0.0, ({ double t58653 = ({ double t58652 = ({ Value t58651 = get(K2_31999, NM(103), SITE(36566)); (num(t58651) - num(get(d_32002, NM(331), SITE(36567)))); }); Jhypot(t58652, (Zc_32010 - num(get(d_32002, NM(1753), SITE(36568))))); }); (t58653 - num(get(d_32002, NM(329), SITE(36569)))); })); double near14_32018 = (6.0 - num(dz_32008));
if ((equal(pass2_32001, TX(272)) && less(get(L5_32006, NM(65), SITE(36570)), Value(0.02), 1))) {
{
Value x_32037 = ({ const Value t58654 = K2_31999; ({ const Value t58655[] = {get(d_32002, NM(331), SITE(36571)), get(d_32002, NM(1753), SITE(36572))}; invoke(t58654, NM(523), SITE(36573), t58655, uint32_t(2)); }); }); Value y_32038 = ({ const Value t58656 = K2_31999; ({ const Value t58657[] = {G23_32009, get(d_32002, NM(1753), SITE(36574))}; invoke(t58656, NM(524), SITE(36575), t58657, uint32_t(2)); }); }); double R6_32039 = ({ double t58659 = (num(get(d_32002, NM(329), SITE(36576))) * num(f3_32007)); (t58659 / num(({ Value t58658 = add(get(d_32002, NM(1753), SITE(36577)), dz_32008); add(t58658, Value((num(get(d_32002, NM(329), SITE(36578))) * 0.4))); }))); });
(void)({ const Value t58660[] = {K2_31999, x_32037, y_32038, Value((R6_32039 * 1.25)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(({ double t58662 = (0.3 * num(get(L5_32006, NM(65), SITE(36579)))); (t58662 * num(({ const Value t58661[] = {Value(out10_32014), Value(0.0), Value(260.0)}; call(G.ease_267, undefined, t58661, uint32_t(3)); }))); }))}; call(G.glow3_3199, undefined, t58660, uint32_t(6)); });
}
}

{ double i_32041 = 0.0;
for (; ({ double t58664 = i_32041; (t58664 < G.NU_3745); }); (i_32041 = (i_32041 + 1.0))) {
{ double j_32042 = 0.0;
for (; ({ double t58666 = j_32042; (t58666 < G.NV2_3746); }); (j_32042 = (j_32042 + 1.0))) {
{
Value a2_32043 = ({ Value t58667 = element(P15_32013, i_32041); element(t58667, j_32042); }); Value b_32044 = ({ Value t58668 = element(P15_32013, (i_32041 + 1.0)); element(t58668, j_32042); }); Value e_32045 = ({ Value t58669 = element(P15_32013, (i_32041 + 1.0)); element(t58669, (j_32042 + 1.0)); }); Value g_32046 = ({ Value t58670 = element(P15_32013, i_32041); element(t58670, (j_32042 + 1.0)); }); Value mid6_32047 = listed({Value((num(({ Value t58671 = element(a2_32043, 0.0); add(t58671, element(e_32045, 0.0)); })) / 2.0)), Value((num(({ Value t58672 = element(a2_32043, 1.0); add(t58672, element(e_32045, 1.0)); })) / 2.0)), Value((num(({ Value t58673 = element(a2_32043, 2.0); add(t58673, element(e_32045, 2.0)); })) / 2.0)), Value((num(({ Value t58674 = element(a2_32043, 3.0); add(t58674, element(e_32045, 3.0)); })) / 2.0)), Value((num(({ Value t58675 = element(a2_32043, 4.0); add(t58675, element(e_32045, 4.0)); })) / 2.0)), Value((num(({ Value t58676 = element(a2_32043, 5.0); add(t58676, element(e_32045, 5.0)); })) / 2.0))});
if ((f3601(mid6_32047, pass2_32001, K2_31999, Zc_32010, G23_32009) && ({ double t58680 = ({ Value t58677 = element(a2_32043, 1.0); Value t58678 = element(b_32044, 1.0); Value t58679 = element(e_32045, 1.0); Jmin(Jmin(Jmin(num(t58677), num(t58678)), num(t58679)), num(element(g_32046, 1.0))); }); (t58680 > (12.0 - num(dz_32008))); }))) {
{
Value r4_32048 = ({ const Value t58681[] = {get(d_32002, NM(516), SITE(36580)), Value(i_32041), Value(j_32042)}; call(G.hash_268, undefined, t58681, uint32_t(3)); }); Value far8_32049 = ({ const Value t58682[] = {Value(({ Value t58683 = element(a2_32043, 1.0); Jmin(num(t58683), num(element(b_32044, 1.0))); })), Value(12.0), Value(60.0)}; call(G.ease_267, undefined, t58682, uint32_t(3)); }); double al_32050 = (equal(pass2_32001, TX(272)) ? ({ double t58687 = ({ double t58686 = ({ double t58685 = (0.05 + (0.07 * num(r4_32048))); (t58685 * Jpow((1.0 - ({ double t58684 = j_32042; (t58684 / G.NV2_3746); })), 1.2)); }); (t58686 * (0.35 + (0.65 * num(day17_32011)))); }); (t58687 + ((0.03 * num(get(L5_32006, NM(65), SITE(36581)))) * num(r4_32048))); }) : ({ double t58689 = ({ double t58688 = (0.045 + (0.1 * Jpow(num(r4_32048), 2.0))); (t58688 * (0.5 + (0.5 * num(day17_32011)))); }); (t58689 + ((0.05 * num(get(L5_32006, NM(65), SITE(36582)))) * num(r4_32048))); }));
double x02_32051 = ({ Value t58690 = f3597(a2_32043, K2_31999); Value t58691 = f3597(b_32044, K2_31999); Value t58692 = f3597(e_32045, K2_31999); Jmin(Jmin(Jmin(num(t58690), num(t58691)), num(t58692)), num(f3597(g_32046, K2_31999))); }); double x12_32052 = ({ Value t58693 = f3597(a2_32043, K2_31999); Value t58694 = f3597(b_32044, K2_31999); Value t58695 = f3597(e_32045, K2_31999); Jmax(Jmax(Jmax(num(t58693), num(t58694)), num(t58695)), num(f3597(g_32046, K2_31999))); });
if ((less(Value(x12_32052), get(get(K2_31999, NM(488), SITE(36583)), NM(7), SITE(36584)), 1) && less(Value(x02_32051), get(K2_31999, NM(526), SITE(36585)), 0))) {
{
(void)({ const Value t58696 = c2_32003; invoke(t58696, NM(119), SITE(36586), nullptr, uint32_t(0)); });
(void)({ const Value t58697 = c2_32003; ({ const Value t58698[] = {f3597(a2_32043, K2_31999), f3598(a2_32043, K2_31999, G23_32009)}; invoke(t58697, NM(326), SITE(36587), t58698, uint32_t(2)); }); });
(void)({ const Value t58699 = c2_32003; ({ const Value t58700[] = {f3597(b_32044, K2_31999), f3598(b_32044, K2_31999, G23_32009)}; invoke(t58699, NM(276), SITE(36588), t58700, uint32_t(2)); }); });
(void)({ const Value t58701 = c2_32003; ({ const Value t58702[] = {f3597(e_32045, K2_31999), f3598(e_32045, K2_31999, G23_32009)}; invoke(t58701, NM(276), SITE(36589), t58702, uint32_t(2)); }); });
(void)({ const Value t58703 = c2_32003; ({ const Value t58704[] = {f3597(g_32046, K2_31999), f3598(g_32046, K2_31999, G23_32009)}; invoke(t58703, NM(276), SITE(36590), t58704, uint32_t(2)); }); });
(void)({ const Value t58705 = c2_32003; invoke(t58705, NM(277), SITE(36591), nullptr, uint32_t(0)); });
double sun_32053 = ((equal(pass2_32001, TX(132)) && less(get(L5_32006, NM(513), SITE(36596)), Value(0.1), 1)) ? ({ Value t58712 = ({ const Value t58706[] = {Value(((({ double t58711 = ({ double t58710 = ({ double t58708 = ({ Value t58707 = get(L5_32006, NM(271), SITE(36592)); (num(t58707) * num(element(mid6_32047, 3.0))); }); (t58708 * num(get(d_32002, NM(329), SITE(36593)))); }); (t58710 + ({ double t58709 = (0.3 * num(element(mid6_32047, 5.0))); (t58709 * num(get(d_32002, NM(227), SITE(36594)))); })); }); (t58711 + (0.35 * std::sin((i_32041 * 2.3)))); }) - 0.72) * 3.0))}; call(G.clamp4_264, undefined, t58706, uint32_t(1)); }); (num(t58712) * num(get(L5_32006, NM(513), SITE(36595)))); }) : 0.0);
(void)({ const Value t58716 = ({ const Value t58713[] = {((sun_32053 > 0.02) ? ({ const Value t58714[] = {listed({Value(150.0), Value(190.0), Value(230.0)}), G.WHITE20_3702, Value(sun_32053)}; call(mixc18_32005, undefined, t58714, uint32_t(3)); }) : (equal(pass2_32001, TX(272)) ? listed({Value(128.0), Value(166.0), Value(214.0)}) : ({ const Value t58715[] = {listed({Value(160.0), Value(192.0), Value(224.0)}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.6 * num(get(L5_32006, NM(65), SITE(36597)))))}; call(mixc18_32005, undefined, t58715, uint32_t(3)); }))), Value(((al_32050 + (0.4 * sun_32053)) * num(far8_32049)))}; call(css12_32004, undefined, t58713, uint32_t(2)); }); set(c2_32003, NM(27), t58716, SITE(36598)); t58716; });
(void)({ const Value t58717 = c2_32003; invoke(t58717, NM(204), SITE(36599), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t58718(listed({listed({a2_32043, g_32046, Value(1.0)}), listed({a2_32043, b_32044, Value(0.0)})})); t58718.next();) { const Value t58719 = listOf(t58718.now()); Value p_32054 = element(t58719, 0.0); Value q2_32055 = element(t58719, 1.0); Value up__32056 = element(t58719, 2.0);
{
Value m3_32057 = ({ const Value t58720 = p_32054; ({ const Value t58721[] = {Value(function(w3602, "", 2, {q2_32055}, 2))}; invoke(t58720, NM(16), SITE(36600), t58721, uint32_t(1)); }); });
if (!f3601(m3_32057, pass2_32001, K2_31999, Zc_32010, G23_32009)) {
continue;
}
Value l_32058 = f3599(p_32054, q2_32055, near14_32018);
if (!truthy(l_32058)) {
continue;
}
Value z_32059 = add(Value(Jmax(near14_32018, (num(({ Value t58722 = element(element(l_32058, 0.0), 1.0); add(t58722, element(element(l_32058, 1.0), 1.0)); })) / 2.0))), dz_32008); Value x02_32060 = f3597(element(l_32058, 0.0), K2_31999); Value x12_32061 = f3597(element(l_32058, 1.0), K2_31999);
if (((Jmax(num(x02_32060), num(x12_32061)) < (num(get(get(K2_31999, NM(488), SITE(36601)), NM(7), SITE(36602))) - 20.0)) || less(Value(Jmin(num(x02_32060), num(x12_32061))), add(get(K2_31999, NM(526), SITE(36603)), Value(20.0)), 1))) {
continue;
}
Value w_32062 = ({ const Value t58723[] = {Value((((truthy(({ const Value t58724 = up__32056; !truthy(t58724) ? t58724 : Value(!truthy(Jmod(i_32041, 4.0))); })) ? 2.4 : ((j_32042 == 0.0) ? 3.0 : 1.1)) * num(f3_32007)) / num(z_32059))), Value(0.7), Value(9.0)}; call(G.clamp4_264, undefined, t58723, uint32_t(3)); }); double k_32063 = Jround((num(w_32062) * 2.0)); Value S44_32064 = element(lines7_32012, (truthy(({ const Value t58725 = up__32056; !truthy(t58725) ? t58725 : Value(!truthy(Jmod(i_32041, 4.0))); })) ? 1.0 : 0.0));
Value t_32065 = ({ const Value t58726 = S44_32064; ({ const Value t58727[] = {Value(k_32063)}; invoke(t58726, NM(75), SITE(36604), t58727, uint32_t(1)); }); });
if (!truthy(t_32065)) {
(void)({ const Value t58728 = S44_32064; ({ const Value t58729[] = {Value(k_32063), (t_32065 = Value(array()))}; invoke(t58728, NM(76), SITE(36605), t58729, uint32_t(2)); }); });
}
(void)({ const Value t58730 = t_32065; ({ const Value t58731[] = {x02_32060, f3598(element(l_32058, 0.0), K2_31999, G23_32009), x12_32061, f3598(element(l_32058, 1.0), K2_31999, G23_32009)}; invoke(t58730, NM(2), SITE(36606), t58731, uint32_t(4)); }); });
}
}
}
} }
} }
for (Walk t58732(({ const Value t58734 = lines7_32012; invoke(t58734, NM(71), SITE(36607), nullptr, uint32_t(0)); })); t58732.next();) { const Value t58733 = listOf(t58732.now()); Value n3_32068 = element(t58733, 0.0); Value S44_32069 = element(t58733, 1.0);
for (Walk t58735(S44_32069); t58735.next();) { const Value t58736 = listOf(t58735.now()); Value k_32070 = element(t58736, 0.0); Value l_32071 = element(t58736, 1.0);
{
(void)({ const Value t58737 = c2_32003; invoke(t58737, NM(119), SITE(36608), nullptr, uint32_t(0)); });
{ double i_32073 = 0.0;
for (; ({ double t58739 = i_32073; less(Value(t58739), lengthOf(l_32071, SITE(36609)), 0); }); (void)(i_32073 = (i_32073 + 4.0))) {
{
(void)({ const Value t58740 = c2_32003; ({ const Value t58741[] = {element(l_32071, i_32073), element(l_32071, (i_32073 + 1.0))}; invoke(t58740, NM(326), SITE(36610), t58741, uint32_t(2)); }); });
(void)({ const Value t58742 = c2_32003; ({ const Value t58743[] = {element(l_32071, (i_32073 + 2.0)), element(l_32071, (i_32073 + 3.0))}; invoke(t58742, NM(276), SITE(36611), t58743, uint32_t(2)); }); });
}
} }
Value col_32072 = ({ const Value t58744[] = {({ const Value t58745 = L5_32006; ({ const Value t58746[] = {listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t58745, NM(193), SITE(36612), t58746, uint32_t(1)); }); }), get(L5_32006, NM(104), SITE(36613)), Value((equal(pass2_32001, TX(272)) ? 0.3 : 0.12))}; call(mixc18_32005, undefined, t58744, uint32_t(3)); });
(void)({ const Value t58747 = TX(225); set(c2_32003, NM(325), t58747, SITE(36614)); t58747; });
(void)({ const Value t58750 = ({ const Value t58748[] = {col_32072, Value(({ double t58749 = (equal(pass2_32001, TX(272)) ? 0.5 : 0.85); (t58749 * (truthy(n3_32068) ? 1.0 : 0.8)); }))}; call(css12_32004, undefined, t58748, uint32_t(2)); }); set(c2_32003, NM(289), t58750, SITE(36615)); t58750; });
(void)({ const double t58751 = (num(k_32070) / 2.0); set(c2_32003, NM(290), Value(t58751), SITE(36616)); t58751; });
(void)({ const Value t58752 = c2_32003; invoke(t58752, NM(291), SITE(36617), nullptr, uint32_t(0)); });
if (truthy(({ const Value t58754 = ({ const Value t58753 = n3_32068; !truthy(t58753) ? t58753 : Value(less(get(L5_32006, NM(65), SITE(36618)), Value(0.05), 1)); }); !truthy(t58754) ? t58754 : Value(!equal(pass2_32001, TX(1129))); }))) {
{
(void)({ const Value t58756 = ({ const Value t58755[] = {listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.3 * num(get(L5_32006, NM(65), SITE(36619)))))}; call(css12_32004, undefined, t58755, uint32_t(2)); }); set(c2_32003, NM(289), t58756, SITE(36620)); t58756; });
(void)({ const double t58757 = Jmax(0.7, (num(k_32070) / 6.0)); set(c2_32003, NM(290), Value(t58757), SITE(36621)); t58757; });
(void)({ const Value t58758 = c2_32003; invoke(t58758, NM(291), SITE(36622), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t58759 = TX(241); set(c2_32003, NM(325), t58759, SITE(36623)); t58759; });
}
}
}
return undefined;
}
// section 119715
Value f3672(Value K2_32628, Value P15_32629, double a2_32630, double b_32631, double seal_32632) { Globals& G = *now_; if (missing(seal_32632)) seal_32632 = 0.0; 
if (((b_32631 - a2_32630) < 0.02)) {
return undefined;
}
(void)({ const Value t59860 = P15_32629; ({ const Value t59861[] = {Value((-G.T2_3800)), Value(a2_32630), Value((2.0 * G.T2_3800)), Value((b_32631 - a2_32630)), ({ const Value t59862[] = {K2_32628, listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.92)}; call(G.lit5_3781, undefined, t59862, uint32_t(3)); }), Value(true)}; invoke(t59860, NM(488), SITE(37325), t59861, uint32_t(6)); }); });
if (less(get(P15_32629, NM(302), SITE(37326)), Value(9.0), 1)) {
{
Value l_32633 = Value(array());
{ double y_32634 = (std::ceil((a2_32630 / 0.3)) * 0.3);
for (; (y_32634 < (b_32631 - 0.05)); (void)(y_32634 = (y_32634 + 0.3))) {
(void)({ const Value t59864 = l_32633; ({ const Value t59865[] = {listed({listed({Value(((-G.T2_3800) + 0.05)), Value(y_32634)}), listed({Value(0.0), Value(Jmin(b_32631, (y_32634 + 0.14)))}), listed({Value((G.T2_3800 - 0.05)), Value(y_32634)})})}; invoke(t59864, NM(2), SITE(37327), t59865, uint32_t(1)); }); });
} }
(void)({ const Value t59866 = P15_32629; ({ const Value t59867[] = {l_32633, ({ const Value t59868[] = {K2_32628, listed({Value(96.0), Value(102.0), Value(108.0)}), Value(0.9)}; call(G.lit5_3781, undefined, t59868, uint32_t(3)); }), Value(0.8)}; invoke(t59866, NM(210), SITE(37328), t59867, uint32_t(3)); }); });
}
}
if (truthy(seal_32632)) {
(void)({ const Value t59869 = P15_32629; ({ const Value t59870[] = {Value((-G.T2_3800)), Value(((seal_32632 > 0.0) ? (b_32631 - 0.12) : a2_32630)), Value((2.0 * G.T2_3800)), Value(0.12), ({ const Value t59871[] = {K2_32628, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit5_3781, undefined, t59871, uint32_t(3)); }), Value(false)}; invoke(t59869, NM(488), SITE(37329), t59870, uint32_t(6)); }); });
}
return undefined;
}
// G23 119866
Value f3693(Value X_32745, Value K2_32735) { 
return ({ const Value t60197 = get(K2_32735, NM(515), SITE(37514)); ({ const Value t60198[] = {X_32745}; invoke(t60197, NM(42), SITE(37515), t60198, uint32_t(1)); }); });
}
// function 123585
Value w3863(const Call& c) { (void)c;     Value v_34067 = c[0]; 
return Value((num(v_34067) * 0.8));
}
// function 123781
Value w3885(const Call& c) { (void)c;   const Value K2_34161 = c.fn->held_()[0];  Value q2_34180 = c[0]; 
return ({ const Value t63364 = get(K2_34161, NM(515), SITE(39276)); ({ const Value t63365[] = {q2_34180}; invoke(t63364, NM(42), SITE(39277), t63365, uint32_t(1)); }); });
}
// tunnelmouth 124768
Value f3974(Value K2_34809, Value i_34810, Value T6_34811) { Globals& G = *now_; 
Value P15_34812 = ({ const Value t65039[] = {K2_34809, T6_34811}; call(G.at10_4036, undefined, t65039, uint32_t(2)); }); Value f3_34813 = ({ const Value t65040[] = {K2_34809}; call(G.near6_3195, undefined, t65040, uint32_t(1)); }); const Value t65041 = K2_34809; needObject(t65041); Value L5_34814 = get(t65041, NM(207), SITE(40093)); Value n3_34815 = ({ const Value t65042[] = {K2_34809}; call(G.eve3_3928, undefined, t65042, uint32_t(1)); });
(void)({ const Value t65043 = P15_34812; ({ const Value t65044[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.4), ({ const Value t65045 = K2_34809; ({ const Value t65046[] = {({ const Value t65047 = K2_34809; ({ const Value t65048[] = {({ const Value t65049 = K2_34809; ({ const Value t65050[] = {({ const Value t65051 = L5_34814; ({ const Value t65052[] = {listed({Value(150.0), Value(168.0), Value(176.0)})}; invoke(t65051, NM(193), SITE(40094), t65052, uint32_t(1)); }); }), get(L5_34814, NM(506), SITE(40095)), Value(0.3)}; invoke(t65049, NM(480), SITE(40096), t65050, uint32_t(3)); }); }), listed({Value(250.0), Value(250.0), Value(240.0)}), Value((0.5 * num(n3_34815)))}; invoke(t65047, NM(480), SITE(40097), t65048, uint32_t(3)); }); }), Value(0.9)}; invoke(t65045, NM(479), SITE(40098), t65046, uint32_t(2)); }); })}; invoke(t65043, NM(488), SITE(40099), t65044, uint32_t(5)); }); });
(void)({ const Value t65053 = P15_34812; ({ const Value t65054[] = {Value((-3.6)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t65055 = K2_34809; ({ const Value t65056[] = {({ const Value t65057 = K2_34809; ({ const Value t65058[] = {({ const Value t65059 = L5_34814; ({ const Value t65060[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t65059, NM(193), SITE(40100), t65060, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 + (0.5 * num(n3_34815))))}; invoke(t65057, NM(480), SITE(40101), t65058, uint32_t(3)); }); })}; invoke(t65055, NM(479), SITE(40102), t65056, uint32_t(1)); }); })}; invoke(t65053, NM(488), SITE(40103), t65054, uint32_t(5)); }); });
(void)({ const Value t65061 = P15_34812; ({ const Value t65062[] = {({ const Value t65063 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.4)}); ({ const Value t65064[] = {Value(function(w3975, "", 1, {}, 2))}; invoke(t65063, NM(16), SITE(40104), t65064, uint32_t(1)); }); }), ({ const Value t65065[] = {listed({Value(130.0), Value(130.0), Value(128.0)})}; call(f3_34813, undefined, t65065, uint32_t(1)); }), Value(1.0)}; invoke(t65061, NM(210), SITE(40105), t65062, uint32_t(3)); }); });
(void)({ const Value t65066 = P15_34812; ({ const Value t65067[] = {Value((-4.3)), Value(3.3), Value(8.6), Value(0.3), ({ const Value t65068[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(f3_34813, undefined, t65068, uint32_t(1)); })}; invoke(t65066, NM(488), SITE(40106), t65067, uint32_t(5)); }); });
(void)({ const Value t65069[] = {K2_34809, P15_34812, Value(0.2), Value(2.3), Value(3.6), Value(0.9), TX(2490), listed({Value(30.0), Value(92.0), Value(178.0)}), Value(object())}; call(G.plate5_3934, undefined, t65069, uint32_t(9)); });
(void)({ const Value t65070[] = {K2_34809, P15_34812, Value(5.2), Value(3.0), Value(1.3), Value(1.3), TX(2491), listed({Value(30.0), Value(92.0), Value(178.0)})}; call(G.pole2_4042, undefined, t65070, uint32_t(8)); });
Value t_34816 = ({ const Value t65071[] = {K2_34809}; call(G.hourOf_3917, undefined, t65071, uint32_t(1)); });
if ((less(t_34816, Value(5.5), 1) || less(t_34816, Value(0.5), 0))) {
{ double e_34818 = 0.0;
for (; (e_34818 < 3.0); (e_34818 = (e_34818 + 1.0))) {
(void)({ const Value t65073[] = {K2_34809, add(get(i_34810, NM(103), SITE(40107)), Value(3.0)), Value((num(get(i_34810, NM(522), SITE(40108))) - 0.5)), Value(({ double t65074 = (num(get(i_34810, NM(516), SITE(40109))) * 5.0); (t65074 + e_34818); })), Value(26.0), Value(1.2)}; call(G.goes_4040, undefined, t65073, uint32_t(6)); });
} }
}
(void)({ const Value t65075[] = {K2_34809, P15_34812, Value((-8.0)), Value(6.5), TX(2433), ({ const Value t65076[] = {get(i_34810, NM(516), SITE(40110)), Value(6.0)}; call(G.mod2_3982, undefined, t65076, uint32_t(2)); })}; call(G.grow2_3969, undefined, t65075, uint32_t(6)); });
return undefined;
}
Value w3974(const Call& c) { (void)c;  return Value(f3974(c[0], c[1], c[2])); }
// cranes 125088
Value f3996(Value K2_35048, Value i_35049, Value T6_35050) { Globals& G = *now_; 
Value P15_35051 = ({ const Value t65773[] = {K2_35048, T6_35050}; call(G.at10_4036, undefined, t65773, uint32_t(2)); }); Value q2_35052 = ({ const Value t65774 = T6_35050; ({ const Value t65775[] = {listed({Value(206.0), Value(76.0), Value(58.0)})}; invoke(t65774, NM(484), SITE(40436), t65775, uint32_t(1)); }); }); Value w_35053 = ({ const Value t65776 = T6_35050; ({ const Value t65777[] = {listed({Value(224.0), Value(222.0), Value(214.0)})}; invoke(t65776, NM(484), SITE(40437), t65777, uint32_t(1)); }); }); double n3_35054 = 5.0;
(void)({ const Value t65778[] = {K2_35048, P15_35051, Value(140.0), T6_35050}; call(G.quay3_4049, undefined, t65778, uint32_t(4)); });
{ double e_35055 = 0.0;
for (; (e_35055 < 16.0); (e_35055 = (e_35055 + 1.0))) {
{ double k_35056 = 0.0;
for (; ({ double t65783 = k_35056; (t65783 < (1.0 + double(i32((num(({ const Value t65781 = T6_35050; ({ const Value t65782[] = {Value((30.0 + e_35055))}; invoke(t65781, NM(61), SITE(40438), t65782, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))); }); (k_35056 = (k_35056 + 1.0))) {
(void)({ const Value t65784 = P15_35051; ({ const Value t65785[] = {Value(((-120.0) + (e_35055 * 15.0))), Value((k_35056 * 2.6)), Value(14.0), Value(2.5), ({ const Value t65786 = T6_35050; ({ const Value t65787[] = {({ Value t65790 = G.BAND_3915; element(t65790, Jmod(double(i32(num(({ double t65789 = ({ double t65788 = (e_35055 * 3.0); (t65788 + (k_35056 * 5.0)); }); add(Value(t65789), get(i_35049, NM(516), SITE(40439))); }))) & i32(255.0)), 8.0)); })}; invoke(t65786, NM(484), SITE(40440), t65787, uint32_t(1)); }); }), Value(false)}; invoke(t65784, NM(488), SITE(40441), t65785, uint32_t(6)); }); });
} }
} }
{ double j_35057 = 0.0;
for (; (j_35057 < n3_35054); (j_35057 = (j_35057 + 1.0))) {
{
double a2_35058 = ({ double t65794 = ((j_35057 - 2.0) * 46.0); (t65794 + (12.0 * num(({ const Value t65792 = T6_35050; ({ const Value t65793[] = {Value(j_35057)}; invoke(t65792, NM(61), SITE(40442), t65793, uint32_t(1)); }); })))); }); double up6_35059 = (less(({ const Value t65795 = T6_35050; ({ const Value t65796[] = {Value((10.0 + j_35057))}; invoke(t65795, NM(61), SITE(40443), t65796, uint32_t(1)); }); }), Value(0.35), 0) ? 1.0 : 0.0); Value l_35060 = listed({listed({listed({Value((a2_35058 - 9.0)), Value(0.0)}), listed({Value((a2_35058 - 9.0)), Value(46.0)})}), listed({listed({Value((a2_35058 + 9.0)), Value(0.0)}), listed({Value((a2_35058 + 9.0)), Value(46.0)})}), listed({listed({Value((a2_35058 - 9.0)), Value(14.0)}), listed({Value((a2_35058 + 9.0)), Value(14.0)})}), listed({listed({Value((a2_35058 - 9.0)), Value(38.0)}), listed({Value((a2_35058 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_35058 - 9.0)), Value(14.0)}), listed({Value((a2_35058 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_35058 + 2.0)), Value(46.0)}), listed({Value((a2_35058 + 4.0)), Value(66.0)}), listed({Value((a2_35058 + 9.0)), Value(46.0)})}), (truthy(up6_35059) ? listed({listed({Value((a2_35058 - 9.0)), Value(44.0)}), listed({Value((a2_35058 - 30.0)), Value(84.0)}), listed({Value((a2_35058 + 3.0)), Value(66.0)})}) : listed({listed({Value((a2_35058 - 48.0)), Value(44.0)}), listed({Value((a2_35058 + 24.0)), Value(44.0)})})), (truthy(up6_35059) ? listed({listed({Value((a2_35058 + 24.0)), Value(44.0)}), listed({Value((a2_35058 - 9.0)), Value(44.0)})}) : listed({listed({Value((a2_35058 - 44.0)), Value(45.0)}), listed({Value((a2_35058 + 4.0)), Value(66.0)}), listed({Value((a2_35058 + 22.0)), Value(45.0)})}))});
(void)({ const Value t65797 = P15_35051; ({ const Value t65798[] = {l_35060, (truthy(double(i32(j_35057) & i32(1.0))) ? w_35053 : q2_35052), Value(Jmax(1.1, (1.5 * num(get(P15_35051, NM(302), SITE(40444))))))}; invoke(t65797, NM(210), SITE(40445), t65798, uint32_t(3)); }); });
if (!truthy(up6_35059)) {
{
double x_35061 = ((a2_35058 - 28.0) + (22.0 * std::sin(({ double t65799 = (num(get(K2_35048, NM(507), SITE(40446))) * 0.05); (t65799 + (j_35057 * 2.0)); })))); double y_35062 = (16.0 + (12.0 * std::sin(({ double t65800 = (num(get(K2_35048, NM(507), SITE(40447))) * 0.07); (t65800 + j_35057); }))));
(void)({ const Value t65801 = P15_35051; ({ const Value t65802[] = {listed({listed({listed({Value(x_35061), Value(44.0)}), listed({Value(x_35061), Value(y_35062)})})}), get(T6_35050, NM(49), SITE(40448)), Value(0.7)}; invoke(t65801, NM(210), SITE(40449), t65802, uint32_t(3)); }); });
(void)({ const Value t65803 = P15_35051; ({ const Value t65804[] = {Value((x_35061 - 5.0)), Value((y_35062 - 2.6)), Value(10.0), Value(2.5), ({ const Value t65805 = T6_35050; ({ const Value t65806[] = {({ Value t65807 = G.BAND_3915; element(t65807, Jmod(((j_35057 * 3.0) + 1.0), 8.0)); })}; invoke(t65805, NM(484), SITE(40450), t65806, uint32_t(1)); }); }), Value(false)}; invoke(t65803, NM(488), SITE(40451), t65804, uint32_t(6)); }); });
}
}
if (less(({ const Value t65808[] = {K2_35048}; call(G.eve3_3928, undefined, t65808, uint32_t(1)); }), Value(0.3), 1)) {
{
(void)({ const Value t65809 = T6_35050; ({ const Value t65810[] = {({ const Value t65811 = P15_35051; ({ const Value t65812[] = {Value((a2_35058 + 4.0))}; invoke(t65811, NM(481), SITE(40452), t65812, uint32_t(1)); }); }), ({ const Value t65813 = P15_35051; ({ const Value t65814[] = {Value(66.0)}; invoke(t65813, NM(485), SITE(40453), t65814, uint32_t(1)); }); }), Value(1.6)}; invoke(t65809, NM(66), SITE(40454), t65810, uint32_t(3)); }); });
(void)({ const Value t65815 = T6_35050; ({ const Value t65816[] = {({ const Value t65817 = P15_35051; ({ const Value t65818[] = {Value((a2_35058 - 9.0))}; invoke(t65817, NM(481), SITE(40455), t65818, uint32_t(1)); }); }), ({ const Value t65819 = P15_35051; ({ const Value t65820[] = {Value(44.0)}; invoke(t65819, NM(485), SITE(40456), t65820, uint32_t(1)); }); }), Value(1.4)}; invoke(t65815, NM(66), SITE(40457), t65816, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
Value w3996(const Call& c) { (void)c;  return Value(f3996(c[0], c[1], c[2])); }
// h4 129444
Value f4052(double q3_35540, Value sd_35531, bool asia2_35529, Box* i_35532, double k_35530, Value n3_35523) { Globals& G = *now_; 
return ({ const Value t66931[] = {sd_35531, Value(((asia2_35529 ? 1400.0 : 3400.0) + q3_35540)), add(i_35532->v, Value(k_35530)), n3_35523}; call(G.hash_268, undefined, t66931, uint32_t(4)); });
}
// old2 129884
Value f4124(Value sc_36073, Value L5_36074, Value out10_36075) { Globals& G = *now_; 
Value w_36076 = get(sc_36073, NM(4), SITE(41471));
if (truthy(({ const bool t67614 = !equal(get(get(w_36076, NM(104), SITE(41472)), NM(80), SITE(41473)), TX(47)); t67614 ? Value(t67614) : get(w_36076, NM(457), SITE(41474)); }))) {
return undefined;
}
double G23_36077 = 13.0; double deck4_36078 = 4.6; double O2_36079 = (-74.0); double half6_36080 = 3.0; Value col_36081 = listed({Value(160.0), Value(150.0), Value(132.0)}); Value C7_36082 = construct(global(NM(653), SITE(41475)), nullptr, uint32_t(0));
for (Walk t67615(({ const Value t67616 = w_36076; ({ const Value t67617[] = {get(out10_36075, NM(103), SITE(41476)), ({ Value t67618 = get(out10_36075, NM(103), SITE(41477)); add(t67618, get(out10_36075, NM(85), SITE(41478))); }), TX(592)}; invoke(t67616, NM(100), SITE(41479), t67617, uint32_t(3)); }); })); t67615.next();) { Value b_36095 = t67615.now();
{
if (((!truthy(get(b_36095, NM(137), SITE(41480))) || !less(get(b_36095, NM(85), SITE(41481)), Value(1450.0), 1)) || ({ Value t67619 = get(b_36095, NM(101), SITE(41482)); less(t67619, get(out10_36075, NM(103), SITE(41483)), 0); }))) {
continue;
}
Value gone2_36096 = ({ Value t67622 = get(b_36095, NM(103), SITE(41484)); add(t67622, Value(({ Value t67621 = get(b_36095, NM(85), SITE(41485)); (num(t67621) * (0.38 + (0.24 * num(({ const Value t67620[] = {Value(double(i32(num(get(b_36095, NM(103), SITE(41486)))) | i32(0.0))), Value(9.0)}; call(G.hash_268, undefined, t67620, uint32_t(2)); }))))); }))); });
{ double i_36099 = std::ceil((num(get(out10_36075, NM(103), SITE(41487))) / G23_36077));
for (; ({ double t67625 = (i_36099 * G23_36077); less(Value(t67625), ({ Value t67624 = get(out10_36075, NM(103), SITE(41488)); add(t67624, get(out10_36075, NM(85), SITE(41489))); }), 0); }); (i_36099 = (i_36099 + 1.0))) {
{
double X_36100 = (i_36099 * G23_36077);
if ((less(Value(X_36100), add(get(b_36095, NM(103), SITE(41490)), Value(40.0)), 0) || (X_36100 > (num(get(b_36095, NM(101), SITE(41491))) - 40.0)))) {
continue;
}
double top3_36101 = (f4127(X_36100, gone2_36096, G23_36077) ? 2.0 : (deck4_36078 - 0.9));
(void)({ Value t67626 = f4125(Value((X_36100 - 0.75)), Value((O2_36079 + half6_36080)), Value((-2.0)), C7_36082, sc_36073, out10_36075); Value t67627 = f4125(Value((X_36100 + 0.75)), Value((O2_36079 + half6_36080)), Value((-2.0)), C7_36082, sc_36073, out10_36075); Value t67628 = f4125(Value((X_36100 + 0.75)), Value((O2_36079 + half6_36080)), Value(top3_36101), C7_36082, sc_36073, out10_36075); f4126(t67626, t67627, t67628, f4125(Value((X_36100 - 0.75)), Value((O2_36079 + half6_36080)), Value(top3_36101), C7_36082, sc_36073, out10_36075), Value(0.78), L5_36074, col_36081); });
(void)({ Value t67629 = f4125(Value((X_36100 - 0.75)), Value((O2_36079 - half6_36080)), Value((-2.0)), C7_36082, sc_36073, out10_36075); Value t67630 = f4125(Value((X_36100 - 0.75)), Value((O2_36079 + half6_36080)), Value((-2.0)), C7_36082, sc_36073, out10_36075); Value t67631 = f4125(Value((X_36100 - 0.75)), Value((O2_36079 + half6_36080)), Value(top3_36101), C7_36082, sc_36073, out10_36075); f4126(t67629, t67630, t67631, f4125(Value((X_36100 - 0.75)), Value((O2_36079 - half6_36080)), Value(top3_36101), C7_36082, sc_36073, out10_36075), Value(0.66), L5_36074, col_36081); });
(void)({ Value t67632 = f4125(Value((X_36100 + 0.75)), Value((O2_36079 - half6_36080)), Value((-2.0)), C7_36082, sc_36073, out10_36075); Value t67633 = f4125(Value((X_36100 + 0.75)), Value((O2_36079 + half6_36080)), Value((-2.0)), C7_36082, sc_36073, out10_36075); Value t67634 = f4125(Value((X_36100 + 0.75)), Value((O2_36079 + half6_36080)), Value(top3_36101), C7_36082, sc_36073, out10_36075); f4126(t67632, t67633, t67634, f4125(Value((X_36100 + 0.75)), Value((O2_36079 - half6_36080)), Value(top3_36101), C7_36082, sc_36073, out10_36075), Value(0.66), L5_36074, col_36081); });
(void)({ Value t67635 = f4125(Value((X_36100 - 0.75)), Value((O2_36079 - half6_36080)), Value(top3_36101), C7_36082, sc_36073, out10_36075); Value t67636 = f4125(Value((X_36100 + 0.75)), Value((O2_36079 - half6_36080)), Value(top3_36101), C7_36082, sc_36073, out10_36075); Value t67637 = f4125(Value((X_36100 + 0.75)), Value((O2_36079 + half6_36080)), Value(top3_36101), C7_36082, sc_36073, out10_36075); f4126(t67635, t67636, t67637, f4125(Value((X_36100 - 0.75)), Value((O2_36079 + half6_36080)), Value(top3_36101), C7_36082, sc_36073, out10_36075), Value(0.95), L5_36074, col_36081); });
double a2_36102 = X_36100; double c2_36103 = (X_36100 + G23_36077);
if (((f4127(a2_36102, gone2_36096, G23_36077) || f4127(c2_36103, gone2_36096, G23_36077)) || (c2_36103 > (num(get(b_36095, NM(101), SITE(41492))) - 40.0)))) {
continue;
}
for (Walk t67638(listed({listed({Value(((O2_36079 + half6_36080) + 0.2)), Value(0.9)}), listed({Value(((O2_36079 - half6_36080) - 0.2)), Value(0.8)})})); t67638.next();) { const Value t67639 = listOf(t67638.now()); Value o_36104 = element(t67639, 0.0); Value k_36105 = element(t67639, 1.0);
(void)({ Value t67640 = f4125(Value(a2_36102), o_36104, Value((deck4_36078 - 1.0)), C7_36082, sc_36073, out10_36075); Value t67641 = f4125(Value(c2_36103), o_36104, Value((deck4_36078 - 1.0)), C7_36082, sc_36073, out10_36075); Value t67642 = f4125(Value(c2_36103), o_36104, Value(deck4_36078), C7_36082, sc_36073, out10_36075); f4126(t67640, t67641, t67642, f4125(Value(a2_36102), o_36104, Value(deck4_36078), C7_36082, sc_36073, out10_36075), k_36105, L5_36074, col_36081); });
}
(void)({ Value t67643 = f4125(Value(a2_36102), Value(((O2_36079 - half6_36080) - 0.2)), Value(deck4_36078), C7_36082, sc_36073, out10_36075); Value t67644 = f4125(Value(c2_36103), Value(((O2_36079 - half6_36080) - 0.2)), Value(deck4_36078), C7_36082, sc_36073, out10_36075); Value t67645 = f4125(Value(c2_36103), Value(((O2_36079 + half6_36080) + 0.2)), Value(deck4_36078), C7_36082, sc_36073, out10_36075); f4126(t67643, t67644, t67645, f4125(Value(a2_36102), Value(((O2_36079 + half6_36080) + 0.2)), Value(deck4_36078), C7_36082, sc_36073, out10_36075), Value(1.02), L5_36074, col_36081); });
(void)({ Value t67646 = f4125(Value(a2_36102), Value((O2_36079 - half6_36080)), Value((deck4_36078 - 1.0)), C7_36082, sc_36073, out10_36075); Value t67647 = f4125(Value(c2_36103), Value((O2_36079 - half6_36080)), Value((deck4_36078 - 1.0)), C7_36082, sc_36073, out10_36075); Value t67648 = f4125(Value(c2_36103), Value((O2_36079 + half6_36080)), Value((deck4_36078 - 1.0)), C7_36082, sc_36073, out10_36075); f4126(t67646, t67647, t67648, f4125(Value(a2_36102), Value((O2_36079 + half6_36080)), Value((deck4_36078 - 1.0)), C7_36082, sc_36073, out10_36075), Value(0.5), L5_36074, col_36081); });
for (Walk t67649(listed({Value((O2_36079 + half6_36080)), Value((O2_36079 - half6_36080))})); t67649.next();) { Value o_36106 = t67649.now();
{
for (Walk t67650(listed({Value(0.55), Value(1.0)})); t67650.next();) { Value y_36107 = t67650.now();
(void)({ const Value t67651 = L5_36074; ({ const Value t67652[] = {f4125(Value(a2_36102), o_36106, Value((num(add(Value(deck4_36078), y_36107)) - 0.05)), C7_36082, sc_36073, out10_36075), f4125(Value(c2_36103), o_36106, Value((num(add(Value(deck4_36078), y_36107)) - 0.05)), C7_36082, sc_36073, out10_36075), f4125(Value(c2_36103), o_36106, add(add(Value(deck4_36078), y_36107), Value(0.04)), C7_36082, sc_36073, out10_36075), f4125(Value(a2_36102), o_36106, add(add(Value(deck4_36078), y_36107), Value(0.04)), C7_36082, sc_36073, out10_36075), listed({Value(146.0), Value(118.0), Value(96.0)}), Value(3.0)}; invoke(t67651, NM(767), SITE(41493), t67652, uint32_t(6)); }); });
}
for (Walk t67653(listed({Value(a2_36102), Value((a2_36102 + (G23_36077 / 2.0)))})); t67653.next();) { Value X2_36108 = t67653.now();
(void)({ const Value t67654 = L5_36074; ({ const Value t67655[] = {f4125(Value((num(X2_36108) - 0.05)), o_36106, Value(deck4_36078), C7_36082, sc_36073, out10_36075), f4125(add(X2_36108, Value(0.05)), o_36106, Value(deck4_36078), C7_36082, sc_36073, out10_36075), f4125(add(X2_36108, Value(0.05)), o_36106, Value((deck4_36078 + 1.1)), C7_36082, sc_36073, out10_36075), f4125(Value((num(X2_36108) - 0.05)), o_36106, Value((deck4_36078 + 1.1)), C7_36082, sc_36073, out10_36075), listed({Value(132.0), Value(106.0), Value(88.0)}), Value(3.0)}; invoke(t67654, NM(767), SITE(41494), t67655, uint32_t(6)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// wide4 130064
Value f4137(Value A3_36228, Value N8_36140) { 
return ({ const Value t68039 = A3_36228; ({ const Value t68040[] = {Value(function(w4138, "", 2, {A3_36228, N8_36140}, 2))}; invoke(t68039, NM(16), SITE(41775), t68040, uint32_t(1)); }); });
}
// function 130125
Value w4153(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36286 = c.fn->held_()[0];  Value e_36302 = c[0]; 
return ({ const Value t68199[] = {sc_36286, get(e_36302, NM(1204), SITE(41944))}; call(G.G__4234, undefined, t68199, uint32_t(2)); });
}
// function 130187
Value w4172(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_36332 = c.fn->held_()[0]; const Value A3_36331 = c.fn->held_()[1]; Box* near14_36328 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_36288 = c.fn->held_()[3];   
(void)({ const Value t68243 = A3_36331; Value t68242 = get(t68243, NM(1502), SITE(42008)); if (t68242.none()) { t68242 = ({ const Value t68244[] = {get(own9_36332, NM(522), SITE(42010))}; call(G.rowOf2_4189, undefined, t68244, uint32_t(1)); }); set(t68243, NM(1502), t68242, SITE(42009)); } t68242; });
double sg_36343 = (truthy(get(near14_36328->v, NM(514), SITE(42011))) ? (-1.0) : 1.0); Value D11_36344 = ({ const Value t68245 = l_36288; ({ const Value t68246[] = {Value(function(w4173, "", 1, {A3_36331}, 2))}; invoke(t68245, NM(16), SITE(42012), t68246, uint32_t(1)); }); }); double m3_36345 = num(({ const Value t68247 = global(NM(14), SITE(42013)); ({ Arr* t68248 = array(1); spread(t68248, ({ const Value t68249 = D11_36344; ({ const Value t68250[] = {get(global(NM(14), SITE(42014)), NM(1803), SITE(42015))}; invoke(t68249, NM(16), SITE(42016), t68250, uint32_t(1)); }); })); const Value t68248r = invoke(t68247, NM(130), SITE(42017), t68248->a, uint32_t(t68248->n)); keep(t68248); t68248r; }); }));
return ({ const Value t68251 = D11_36344; ({ const Value t68252[] = {Value(function(w4174, "", 1, {Value(sg_36343), Value(m3_36345)}, 2))}; invoke(t68251, NM(16), SITE(42018), t68252, uint32_t(1)); }); });
}
// function 130189
Value w4173(const Call& c) { (void)c;   const Value A3_36331 = c.fn->held_()[0];  Value e_36346 = c[0]; 
double v_36347 = f4146(A3_36331, e_36346); bool is_36348 = (!!truthy(get(get(e_36346, NM(1204), SITE(42019)), NM(514), SITE(42020))) && ({ Value t68253 = get(get(get(e_36346, NM(1204), SITE(42021)), NM(514), SITE(42022)), NM(80), SITE(42023)); equal(t68253, get(A3_36331, NM(80), SITE(42024))); }));
return Value((is_36348 ? Jmax(v_36347, 0.3) : Jmin(v_36347, (-0.3))));
}
// digits 134814
Value f4452(Value K2_38531, Value X_38532, double y_38533, double d_38534, double n3_38535, Value c2_38536) { Globals& G = *now_; 
Value q2_38537 = element(G.SEG2_4408, n3_38535); double w_38538 = 0.9; double h4_38539 = 0.8; double t_38540 = 0.22;
for (Walk t71760(listed({listed({Value(0.0), listed({Value(0.0), Value(w_38538), Value((2.0 * h4_38539)), Value(((2.0 * h4_38539) + t_38540))})}), listed({Value(1.0), listed({Value(0.0), Value(t_38540), Value(h4_38539), Value((2.0 * h4_38539))})}), listed({Value(2.0), listed({Value((w_38538 - t_38540)), Value(w_38538), Value(h4_38539), Value((2.0 * h4_38539))})}), listed({Value(3.0), listed({Value(0.0), Value(w_38538), Value(h4_38539), Value((h4_38539 + t_38540))})}), listed({Value(4.0), listed({Value(0.0), Value(t_38540), Value(0.0), Value(h4_38539)})}), listed({Value(5.0), listed({Value((w_38538 - t_38540)), Value(w_38538), Value(0.0), Value(h4_38539)})}), listed({Value(6.0), listed({Value(0.0), Value(w_38538), Value(0.0), Value(t_38540)})})})); t71760.next();) { const Value t71761 = listOf(t71760.now()); Value i_38541 = element(t71761, 0.0); Value a2_38542 = element(t71761, 1.0);
if (truthy(element(q2_38537, i_38541))) {
(void)({ const Value t71762 = K2_38531; ({ const Value t71763[] = {(less(get(K2_38531, NM(103), SITE(44211)), Value(0.0), 1) ? Value(({ Value t71764 = add(X_38532, Value(w_38538)); (num(t71764) - num(element(a2_38542, 1.0))); })) : add(X_38532, element(a2_38542, 0.0))), (less(get(K2_38531, NM(103), SITE(44212)), Value(0.0), 1) ? Value(({ Value t71765 = add(X_38532, Value(w_38538)); (num(t71765) - num(element(a2_38542, 0.0))); })) : add(X_38532, element(a2_38542, 1.0))), Value(((y_38533 - 0.15) + (num(element(a2_38542, 2.0)) * 0.62))), Value(((y_38533 - 0.15) + (num(element(a2_38542, 3.0)) * 0.62))), Value(d_38534), c2_38536}; invoke(t71762, NM(568), SITE(44213), t71763, uint32_t(6)); }); });
}
}
return undefined;
}
// tar5 134899
Value f4468(Value X_38631, double l_38632, Value o_38633, double w_38634, Value v_38635, Value h4_38636, double seam_38637, Value out10_38556) { if (missing(seam_38637)) seam_38637 = 0.5; 
bool whole3_38638 = (l_38632 > 9.0); double n3_38639 = (whole3_38638 ? 1.0 : ((l_38632 > 3.0) ? 3.0 : 2.0)); Value f3_38640 = listed({v_38635, Value((num(v_38635) * 0.99)), Value((num(v_38635) * 0.965))}); double e_38641 = (0.5 * (num(({ const Value t71940[] = {Value(90.0)}; call(h4_38636, undefined, t71940, uint32_t(1)); })) - 0.5)); Value at19_38642 = listed({Value(0.0)});
{ double k_38646 = 1.0;
for (; (k_38646 < n3_38639); (k_38646 = (k_38646 + 1.0))) {
(void)({ const Value t71942 = at19_38642; ({ const Value t71943[] = {Value(((l_38632 * ({ double t71945 = k_38646; (t71945 + (0.5 * (num(({ const Value t71944[] = {Value(91.0), Value(k_38646)}; call(h4_38636, undefined, t71944, uint32_t(2)); })) - 0.5))); })) / n3_38639))}; invoke(t71942, NM(2), SITE(44251), t71943, uint32_t(1)); }); });
} }
(void)({ const Value t71946 = at19_38642; ({ const Value t71947[] = {Value(l_38632)}; invoke(t71946, NM(2), SITE(44252), t71947, uint32_t(1)); }); });
Value up6_38644 = ({ const Value t71948 = at19_38642; ({ const Value t71949[] = {Value(function(w4470, "", 2, {X_38631, Value(n3_38639), Value(e_38641), o_38633, Value(whole3_38638), h4_38636, Value(w_38634)}, 2))}; invoke(t71948, NM(16), SITE(44253), t71949, uint32_t(1)); }); }); Value low9_38645 = ({ const Value t71950 = at19_38642; ({ const Value t71951[] = {Value(function(w4471, "", 2, {X_38631, Value(n3_38639), Value(e_38641), h4_38636, o_38633, Value(w_38634), Value(whole3_38638)}, 2))}; invoke(t71950, NM(16), SITE(44254), t71951, uint32_t(1)); }); });
{ double k_38653 = 0.0;
for (; (k_38653 < n3_38639); (k_38653 = (k_38653 + 1.0))) {
{
(void)({ const Value t71953 = out10_38556; ({ const Value t71954[] = {made(SHAPE(680), {listed({element(up6_38644, k_38653), element(up6_38644, (k_38653 + 1.0)), element(low9_38645, (k_38653 + 1.0)), element(low9_38645, k_38653)}), f3_38640, Value(1.0)})}; invoke(t71953, NM(2), SITE(44255), t71954, uint32_t(1)); }); });
if (!whole3_38638) {
{
(void)f4465(listed({element(up6_38644, k_38653), element(up6_38644, (k_38653 + 1.0))}), 0.06, seam_38637, 2.0, out10_38556);
(void)f4465(listed({element(low9_38645, (k_38653 + 1.0)), element(low9_38645, k_38653)}), 0.06, seam_38637, 2.0, out10_38556);
}
}
}
} }
(void)f4465(listed({element(up6_38644, n3_38639), element(low9_38645, n3_38639)}), 0.06, seam_38637, 2.0, out10_38556);
(void)f4465(listed({element(low9_38645, 0.0), element(up6_38644, 0.0)}), 0.06, seam_38637, 2.0, out10_38556);
return undefined;
}
// function 135398
Value w4533(const Call& c) { Globals& G = *now_; (void)c;   const double cap5_39067 = num(c.fn->held_()[0]); const Value wide4_39055 = c.fn->held_()[1]; const Value sd_39043 = c.fn->held_()[2]; const Value X_39053 = c.fn->held_()[3]; const Value e_39056 = c.fn->held_()[4]; const double n3_39057 = num(c.fn->held_()[5]); const Value sc_39036 = c.fn->held_()[6]; const Value at19_39041 = c.fn->held_()[7]; const Value p_39052 = c.fn->held_()[8]; const Value side8_39048 = c.fn->held_()[9]; const Value H7_39065 = c.fn->held_()[10]; const double k_39066 = num(c.fn->held_()[11]); const double up6_39068 = num(c.fn->held_()[12]); const double away3_39063 = num(c.fn->held_()[13]); const double lit8_39070 = num(c.fn->held_()[14]); const Value more8_39071 = c.fn->held_()[15];  const Value t72502 = listOf(c[0]); Value h4_39072 = element(t72502, 0.0); Value out10_39073 = element(t72502, 1.0); Value light5_39074 = element(t72502, 2.0); Value col_39075 = element(t72502, 3.0); Value air_39076 = element(t72502, 4.0); Value j_39077 = c[1]; 
double v_39078 = ({ double t72505 = (num(h4_39072) - (less(j_39077, Value(2.0), 0) ? cap5_39067 : 0.0)); (t72505 + (truthy(j_39077) ? ({ double t72504 = (num(wide4_39055) * 17.0); (t72504 * num(({ const Value t72503[] = {sd_39043, add(Value(2020.0), j_39077), Value((num(X_39053) / 140.0))}; call(G.noise_269, undefined, t72503, uint32_t(3)); }))); }) : 0.0)); }); double o_39079 = ({ double t72510 = ({ double t72507 = (num(e_39056) - (num(out10_39073) * (0.7 + (0.6 * n3_39057)))); (t72507 - ((190.0 * n3_39057) * num(({ const Value t72506[] = {Value(0.35), Value(1.1), Value(Jmin(1.0, (num(j_39077) / 7.0)))}; call(G.mix3_265, undefined, t72506, uint32_t(3)); })))); }); (t72510 - ((less(j_39077, Value(1.0), 1) && less(j_39077, Value(9.0), 0)) ? ({ double t72509 = (num(wide4_39055) * 24.0); (t72509 * num(({ const Value t72508[] = {sd_39043, add(Value(2010.0), j_39077), Value((num(X_39053) / 210.0))}; call(G.noise_269, undefined, t72508, uint32_t(3)); }))); }) : 0.0)); }); Value c2_39080 = ({ const Value t72511 = sc_39036; ({ const Value t72512[] = {col_39075, Value((truthy(double(i32(num(j_39077)) & i32(1.0))) ? 0.8 : 0.2))}; invoke(t72511, NM(512), SITE(44466), t72512, uint32_t(2)); }); }); double tone3_39081 = (1.0 + (0.16 * num(({ const Value t72513[] = {sd_39043, add(Value(2040.0), j_39077), Value((num(X_39053) / 330.0))}; call(G.noise_269, undefined, t72513, uint32_t(3)); }))));
Value g_39082 = ({ const Value t72514[] = {p_39052, Value((num(side8_39048) * o_39079)), Value((num(add(H7_39065, Value((((v_39078 - G.EYE4_4438) * k_39066) * up6_39068)))) - ((1.0 - up6_39068) * 420.0)))}; call(at19_39041, undefined, t72514, uint32_t(3)); });
return made(SHAPE(691), {((away3_39063 > 1.0) ? listed({({ Value t72515 = element(g_39082, 0.0); add(t72515, Value(((num(get(p_39052, NM(186), SITE(44467))) * num(side8_39048)) * away3_39063))); }), element(g_39082, 1.0), ({ Value t72516 = element(g_39082, 2.0); add(t72516, Value(((num(get(p_39052, NM(126), SITE(44468))) * num(side8_39048)) * away3_39063))); })}) : g_39082), ({ const Value t72517 = c2_39080; ({ const Value t72518[] = {Value(function(w4534, "", 2, {Value(lit8_39070), light5_39074, Value(tone3_39081), air_39076, more8_39071}, 2))}; invoke(t72517, NM(16), SITE(44469), t72518, uint32_t(1)); }); }), listed({({ const Value t72519[] = {X_39053}; call(G.toFro2_4443, undefined, t72519, uint32_t(1)); }), Value((v_39078 * 0.9))})});
}
// function 135798
Value w4569(const Call& c) { (void)c;   const Value top3_39497 = c.fn->held_()[0];   
return Value((num(top3_39497) - 0.01));
}
// function 137811
Value w4607(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39706 = c.fn->held_()[0];  Value q2_39708 = c[0]; 
return Value(({ Value t73850 = ({ const Value t73849[] = {get(q2_39708, NM(321), SITE(45624)), get(q2_39708, NM(322), SITE(45625)), get(s2_39706, NM(321), SITE(45626)), get(s2_39706, NM(322), SITE(45627))}; call(G.cross4_4518, undefined, t73849, uint32_t(4)); }); less(t73850, Value((0.6 * num(get(s2_39706, NM(4), SITE(45628))))), 1); }));
}
// function 137917
Value w4620(const Call& c) { (void)c;   const Value xs_39728 = c.fn->held_()[0];  Value x_39746 = c[0]; Value i_39747 = c[1]; 
return Value((truthy(i_39747) ? (num(x_39746) - num(element(xs_39728, (num(i_39747) - 1.0)))) : 0.0));
}
// Y 138383
double f4720(double v_40300, Value card5_40223, double q2_40235, double k_40229) { 
return (num(get(card5_40223, NM(369), SITE(46337))) - ((v_40300 * q2_40235) / k_40229));
}
// p 140063
Value f4849(double q2_41064, double k_41065, double X_41055, Value o_41056, double r4_41058, Value y_41057, Value out10_40974, Value cache2_40979, Value sc_40972, Value S03_40976) { 
return ({ Value t76342 = add(o_41056, Value(((std::cos(q2_41064) * r4_41058) * k_41065))); f4855(Value(X_41055), t76342, add(y_41057, Value(((std::sin(q2_41064) * r4_41058) * k_41065))), out10_40974, cache2_40979, sc_40972, S03_40976); });
}
// function 140340
Value w4892(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_41378 = c.fn->held_()[0];  Value v_41403 = c[0]; 
return ({ const Value t76833[] = {add(v_41403, Value((0.25 * num(({ const Value t76834 = get(get(get(A3_41378, NM(1204), SITE(47781)), NM(207), SITE(47782)), NM(65), SITE(47783)); truthy(t76834) ? t76834 : Value(0.0); }))))), Value(0.12), Value(1.0)}; call(G.clamp4_264, undefined, t76833, uint32_t(3)); });
}
// r4 140837
Value f4961(double n4_41874, Value w_41859, Box* i_41868) { Globals& G = *now_; 
return ({ const Value t77462[] = {get(w_41859, NM(516), SITE(48199)), Value((4700.0 + n4_41874)), i_41868->v}; call(G.hash_268, undefined, t77462, uint32_t(3)); });
}
// has10 140955
Value f4987(Value X_42039, Value k_42040, Value w_42000) { 
return ({ const Value t77710 = w_42000; ({ const Value t77711[] = {X_42039, Value(function(w4988, "", 1, {k_42040}, 2))}; invoke(t77710, NM(267), SITE(48329), t77711, uint32_t(2)); }); });
}
// function 144160
Value w5012(const Call& c) { (void)c;   const Value base11_42161 = c.fn->held_()[0];  Value __42189 = c[0]; Value i_42190 = c[1]; 
return add(base11_42161, i_42190);
}
// function 144659
Value w5106(const Call& c) { (void)c;   const Value wideH_42600 = c.fn->held_()[0]; const Value Lh_42592 = c.fn->held_()[1]; const double zH_42593 = num(c.fn->held_()[2]); const Value E2_42555 = c.fn->held_()[3]; const Value w_42568 = c.fn->held_()[4]; const Value len3_42570 = c.fn->held_()[5]; const Value Ol_42578 = c.fn->held_()[6];  Value __42676 = c[0]; Value y_42677 = c[1]; 
return Value(f5104(Value(Jmin(num(y_42677), (num(Lh_42592) - 2.0))), zH_42593, E2_42555, w_42568, len3_42570, Ol_42578));
}
// leaf4 145118
Value f5212(Value z_43269, double x02_43270, double x12_43271, double y02_43272, Value y12_43273, Value r4_43274, Value put7_42612, double tw_42574, double kE_42576, double S44_42564, double sideY_42573, double th2_42575, double TT_42566, Value V5_42611, Value len3_42570) { 
Value q2_43275 = listed({listed({Value(x02_43270), Value(y02_43272), z_43269}), listed({Value(x12_43271), Value(y02_43272), z_43269}), listed({Value(x12_43271), y12_43273, z_43269}), listed({Value(x02_43270), y12_43273, z_43269})});
for (Walk t79816(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t79816.next();) { Value i_43276 = t79816.now();
(void)({ Value t79818 = element(q2_43275, i_43276); Value t79819 = ({ Value t79817 = (truthy(r4_43274) ? Value((-num(element(element(q2_43275, i_43276), 0.0)))) : element(element(q2_43275, i_43276), 0.0)); f5118(t79817, element(element(q2_43275, i_43276), 1.0), r4_43274, tw_42574, kE_42576, S44_42564, sideY_42573, th2_42575, TT_42566); }); double t79820 = (truthy(r4_43274) ? 2.0 : 1.0); f5119(t79818, t79819, Value(0.25), Value(t79820), listed({Value(0.0), Value(0.0), Value((truthy(r4_43274) ? 1.0 : (-1.0)))}), V5_42611, len3_42570); });
}
return undefined;
}
// four4 145203
Value f5220(Value q2_43364, Value k_43365, Value n4_43366, Value uv_43367, double m4_43368, Value out__42847, Value put7_42612, Value shine5_42845, Value V5_42611, Value len3_42570) { if (missing(m4_43368)) m4_43368 = 0.0; 
for (Walk t79843((truthy(({ const Value t79844[] = {element(q2_43364, 0.0), element(q2_43364, 1.0), element(q2_43364, 2.0), n4_43366}; call(out__42847, undefined, t79844, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t79843.next();) { Value i_43369 = t79843.now();
(void)({ Value t79846 = element(q2_43364, i_43369); Value t79847 = (truthy(uv_43367) ? ({ const Value t79845[] = {element(q2_43364, i_43369)}; call(uv_43367, undefined, t79845, uint32_t(1)); }) : (equal(k_43365, Value(5.0)) ? shine5_42845 : listed({Value(0.0), Value(0.0)}))); f5119(t79846, t79847, (equal(k_43365, Value(5.0)) ? Value(0.0) : k_43365), Value(m4_43368), n4_43366, V5_42611, len3_42570); });
}
return undefined;
}
// function 147560
Value w5309(const Call& c) { (void)c;   const double cr_43794 = num(c.fn->held_()[0]); Box* Y_43798 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_43795 = num(c.fn->held_()[2]);  Value q2_43804 = c[0]; Value i_43805 = c[1]; 
return Value(({ double t80253 = (num(q2_43804) * cr_43794); (t80253 + (num(element(Y_43798->v, i_43805)) * sr_43795)); }));
}
// heights 165436
Value f5505(Value h4_45393, Value world_45394) { 
Value c2_45395 = get(h4_45393, NM(1831), SITE(52085));
if ((equal(({ Value t83511; t83511 = ({ const Value t83512 = get(h4_45393, NM(1469), SITE(52086)); if (t83512.none()) goto L83510; get(t83512, NM(186), SITE(52087)); }); L83510: t83511; }), c2_45395) && equal(get(get(h4_45393, NM(1469), SITE(52088)), NM(4), SITE(52089)), world_45394))) {
return get(get(h4_45393, NM(1469), SITE(52090)), NM(117), SITE(52091));
}
double n3_45396 = 96.0; Value l_45397 = ({ const Value t83513 = global(NM(122), SITE(52092)); ({ const Value t83514[] = {({ const Value t83515 = world_45394; ({ const Value t83516[] = {get(c2_45395, NM(103), SITE(52093)), ({ Value t83517 = get(c2_45395, NM(103), SITE(52094)); add(t83517, get(c2_45395, NM(85), SITE(52095))); }), Value(n3_45396)}; invoke(t83515, NM(657), SITE(52096), t83516, uint32_t(3)); }); })}; invoke(t83513, NM(123), SITE(52097), t83514, uint32_t(1)); }); });
(void)({ const Value t83518 = made(SHAPE(822), {c2_45395, world_45394, l_45397}); set(h4_45393, NM(1469), t83518, SITE(52098)); t83518; });
return l_45397;
}
// function 171814
Value w5562(const Call& c) { (void)c;   const Value c2_45765 = c.fn->held_()[0]; Box* FAULTS2_45670 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_45769 = c.fn->held_()[2]; Box* canHave2_45708 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value place9_45773 = c.fn->held_()[4];  Value f3_45785 = c[0]; 
return ({ const Value t84201 = f5560(f3_45785, canHave2_45708, place9_45773); !truthy(t84201) ? t84201 : Value(!truthy(({ const Value t84199 = get(c2_45765, NM(2147), SITE(52783)); ({ const Value t84200[] = {Value(function(w5563, "", 1, {f3_45785, Value(reinterpret_cast<uint64_t>(FAULTS2_45670), 0), b_45769}, 2))}; invoke(t84199, NM(73), SITE(52784), t84200, uint32_t(1)); }); }))); });
}
// function 172159
Value w5586(const Call& c) { (void)c;     Value f3_45862 = c[0]; 
return get(f3_45862, NM(718), SITE(53055));
}
// function 172170
Value w5589(const Call& c) { (void)c;   const Value k_45869 = c.fn->held_()[0];  Value e_45876 = c[0]; 
return Value(equal(get(e_45876, NM(152), SITE(53081)), k_45869));
}
// function 172170
Value w5590(const Call& c) { (void)c;   const Value c2_45868 = c.fn->held_()[0]; const Value q2_45871 = c.fn->held_()[1]; Box* ready7_45682 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_45867 = c.fn->held_()[3];  Value d_45877 = c[0]; 
return ({ const Value t84498 = ({ const Value t84493 = ({ const bool t84492 = (!equal(d_45877, c2_45868) && ({ Value t84490 = get(d_45877, NM(532), SITE(53082)); equal(t84490, get(q2_45871, NM(2001), SITE(53083))); })); !t84492 ? Value(t84492) : ({ const Value t84491[] = {s2_45867, d_45877}; call(ready7_45682->v, undefined, t84491, uint32_t(2)); }); }); !truthy(t84493) ? t84493 : Value(!truthy(get(d_45877, NM(2189), SITE(53084)))); }); !truthy(t84498) ? t84498 : Value(({ Value t84497 = ({ Value t84495; t84495 = ({ const Value t84496 = get(s2_45867, NM(2190), SITE(53085)); if (t84496.none()) goto L84494; get(t84496, NM(220), SITE(53086)); }); L84494: t84495; }); !equal(t84497, get(d_45877, NM(80), SITE(53087))); })); });
}
// function 171758
Value w5611(const Call& c) { (void)c;     Value x_45929 = c[0]; 
return get(x_45929, NM(400), SITE(53256));
}
// function 171883
Value w5635(const Call& c) { (void)c;   const Value eid_45988 = c.fn->held_()[0];  Value x_45992 = c[0]; 
return Value(({ Value t84805 = get(x_45992, NM(80), SITE(53409)); equal(t84805, Value(num(eid_45988))); }));
}
// function 173156
Value w5700(const Call& c) { (void)c;   const Value s2_46180 = c.fn->held_()[0];  Value i_46189 = c[0]; 
return ({ const Value t85273 = element(get(get(s2_46180, NM(2104), SITE(53871)), NM(2086), SITE(53872)), i_46189); !truthy(t85273) ? t85273 : Value(({ Value t85272 = element(get(get(s2_46180, NM(2104), SITE(53873)), NM(57), SITE(53874)), i_46189); less(t85272, element(get(get(s2_46180, NM(2104), SITE(53875)), NM(2086), SITE(53876)), i_46189), 1); })); });
}
// function 173709
Value w5769(const Call& c) { (void)c;     Value d_46419 = c[0]; 
return ({ const Value t85840 = get(d_46419, NM(1439), SITE(54440)); truthy(t85840) ? t85840 : Value(0.3); });
}
// function 174198
Value w5806(const Call& c) { (void)c;   const Value s2_46572 = c.fn->held_()[0]; const Value now5_46574 = c.fn->held_()[1];  Value id_46579 = c[0]; 
return Value(less(get(element(get(s2_46572, NM(2181), SITE(54774)), id_46579), NM(143), SITE(54775)), now5_46574, 2));
}
// tell2 174516
Value f5856(Value t_46737, Value mood_46738, Value s2_46733) { Globals& G = *now_; 
(void)({ const Value t86865[] = {s2_46733, t_46737, mood_46738}; call(G.note_5833, undefined, t86865, uint32_t(3)); });
if (truthy(get(s2_46733, NM(2255), SITE(55285)))) {
(void)({ const Value t86868 = ({ const Value t86867 = get(s2_46733, NM(2255), SITE(55288)); Value t86866 = get(t86867, NM(1884), SITE(55286)); if (!truthy(t86866)) { t86866 = Value(array()); set(t86867, NM(1884), t86866, SITE(55287)); } t86866; }); ({ const Value t86869[] = {t_46737}; invoke(t86868, NM(2), SITE(55289), t86869, uint32_t(1)); }); });
} else {
(void)({ const Value t86871 = made(SHAPE(939), {({ const Value t86870[] = {s2_46733}; call(G.stamp2_5870, undefined, t86870, uint32_t(1)); }), t_46737}); set(s2_46733, NM(2053), t86871, SITE(55290)); t86871; });
}
return undefined;
}
// function 175614
Value w5878(const Call& c) { (void)c;   const Value s2_46822 = c.fn->held_()[0];  Value g_46828 = c[0]; 
return ({ const bool t87150 = !equal(g_46828, TX(3575)); t87150 ? Value(t87150) : ({ const Value t87148 = get(s2_46822, NM(1516), SITE(55530)); ({ const Value t87149[] = {Value(function(w5879, "", 1, {}, 2))}; invoke(t87148, NM(73), SITE(55531), t87149, uint32_t(1)); }); }); });
}
// mayEnter 175628
Value f5881(Value s2_46831, Value key7_46832, Value ref_46833) { Globals& G = *now_; 
Value q2_46834 = f5873(s2_46831, key7_46832);
if (!truthy(q2_46834)) {
return made(SHAPE(945), {TX(3613)});
}
if (truthy(get(q2_46834, NM(1128), SITE(55536)))) {
return made(SHAPE(946), {TX(2), null, q2_46834, Value(array())});
}
Value drive3_46835 = (truthy(({ const Value t87156 = Value(toStr(ref_46833)); ({ const Value t87157[] = {TX(2387)}; invoke(t87156, NM(201), SITE(55539), t87157, uint32_t(1)); }); })) ? ({ Value t87155 = get(s2_46831, NM(2291), SITE(55537)); element(t87155, num(element(({ const Value t87153 = Value(toStr(ref_46833)); ({ const Value t87154[] = {TX(115)}; invoke(t87153, NM(20), SITE(55538), t87154, uint32_t(1)); }); }), 1.0))); }) : null);
if (truthy(({ const Value t87158 = drive3_46835; !truthy(t87158) ? t87158 : Value(!equal(get(drive3_46835, NM(221), SITE(55540)), key7_46832)); }))) {
return made(SHAPE(945), {TX(3614)});
}
Value car3_46836 = (truthy(drive3_46835) ? ({ const Value t87159[] = {s2_46831, drive3_46835}; call(G.lent_5978, undefined, t87159, uint32_t(2)); }) : (equal(ref_46833, TX(3615)) ? get(s2_46831, NM(2103), SITE(55541)) : ({ const Value t87160[] = {s2_46831, ref_46833}; call(G.own8_5871, undefined, t87160, uint32_t(2)); })));
if (!truthy(car3_46836)) {
return made(SHAPE(945), {TX(3616)});
}
double et_46837 = ({ Value t87162 = ({ const Value t87161[] = {car3_46836}; call(G.expected_5864, undefined, t87161, uint32_t(1)); }); Jmin(num(t87162), (f5781(car3_46836, undefined, undefined) * 1.0)); }); Value all6_46838 = ({ Arr* t87163 = array(2); t87163->push(Value(et_46837)); spread(t87163, ({ const Value t87168 = ({ const Value t87166 = ({ const Value t87164 = get(car3_46836, NM(2104), SITE(55542)); ({ const Value t87165[] = {Value(function(w5882, "", 1, {}, 2))}; invoke(t87164, NM(70), SITE(55543), t87165, uint32_t(1)); }); }); ({ const Value t87167[] = {Value(function(w5883, "", 1, {}, 2))}; invoke(t87166, NM(16), SITE(55544), t87167, uint32_t(1)); }); }); ({ const Value t87169[] = {Value((-8.0))}; invoke(t87168, NM(74), SITE(55545), t87169, uint32_t(1)); }); })); Value{t87163}; }); double quick2_46839 = (num(({ const Value t87170 = global(NM(14), SITE(55546)); ({ Arr* t87171 = array(1); spread(t87171, all6_46838); const Value t87171r = invoke(t87170, NM(134), SITE(55547), t87171->a, uint32_t(t87171->n)); keep(t87171); t87171r; }); })) * 0.997);
Value off3_46840 = TX(2);
if (less(get(s2_46831, NM(2121), SITE(55548)), Value(0.0), 0)) {
(void)(off3_46840 = TX(3297));
} else {
if ((equal(get(q2_46834, NM(502), SITE(55549)), TX(3237)) && less(get(s2_46831, NM(2188), SITE(55550)), Value(1.0), 0))) {
(void)(off3_46840 = TX(3200));
} else {
if (truthy(({ const bool t87173 = equal(get(q2_46834, NM(502), SITE(55551)), TX(3237)); !t87173 ? Value(t87173) : ({ const Value t87172 = get(s2_46831, NM(2284), SITE(55552)); truthy(t87172) ? t87172 : get(s2_46831, NM(2285), SITE(55553)); }); }))) {
(void)(off3_46840 = TX(3617));
} else {
if (truthy(({ const bool t87174 = !equal(get(q2_46834, NM(502), SITE(55554)), TX(3237)); !t87174 ? Value(t87174) : get(s2_46831, NM(2285), SITE(55555)); }))) {
(void)(off3_46840 = TX(3618));
} else {
if (!truthy(({ const Value t87175[] = {s2_46831, car3_46836}; call(G.ready6_5868, undefined, t87175, uint32_t(2)); }))) {
(void)(off3_46840 = (({ Value t87177 = get(car3_46836, NM(143), SITE(55557)); less(t87177, ({ const Value t87176[] = {s2_46831}; call(G.stamp2_5870, undefined, t87176, uint32_t(1)); }), 1); }) ? TX(3141) : (truthy(get(car3_46836, NM(2148), SITE(55556))) ? TX(3288) : TX(3220))));
} else {
if (less(get(get(car3_46836, NM(1845), SITE(55558)), NM(12), SITE(55559)), Value(4.0), 2)) {
(void)(off3_46840 = TX(3619));
} else {
if (truthy(({ const Value t87180 = get(q2_46834, NM(1516), SITE(55560)); !truthy(t87180) ? t87180 : Value(!truthy(({ const Value t87178 = get(q2_46834, NM(1516), SITE(55561)); ({ const Value t87179[] = {get(car3_46836, NM(532), SITE(55562))}; invoke(t87178, NM(443), SITE(55563), t87179, uint32_t(1)); }); }))); }))) {
(void)(off3_46840 = TX(3620));
} else {
if (truthy(({ const Value t87181 = get(q2_46834, NM(319), SITE(55564)); !truthy(t87181) ? t87181 : Value(less(Value(quick2_46839), get(q2_46834, NM(319), SITE(55565)), 0)); }))) {
(void)(off3_46840 = glue({TX(3621)}));
} else {
if (truthy(({ const Value t87182 = get(q2_46834, NM(320), SITE(55566)); !truthy(t87182) ? t87182 : Value(less(Value(quick2_46839), get(q2_46834, NM(320), SITE(55567)), 1)); }))) {
(void)(off3_46840 = TX(3622));
} else {
if (truthy(({ const Value t87187 = ({ const Value t87186 = get(q2_46834, NM(2310), SITE(55568)); !truthy(t87186) ? t87186 : ({ Value t87184; t87184 = ({ const Value t87185 = get(get(s2_46831, NM(2158), SITE(55569)), NM(145), SITE(55570)); if (t87185.none()) goto L87183; element(t87185, get(q2_46834, NM(2310), SITE(55571))); }); L87183: t87184; }); }); !truthy(t87187) ? t87187 : Value(!truthy(drive3_46835)); }))) {
(void)(off3_46840 = TX(3623));
} else {
if (truthy(({ const Value t87191 = ({ const Value t87189 = ({ const Value t87188 = get(q2_46834, NM(127), SITE(55572)); !truthy(t87188) ? t87188 : Value(!truthy(drive3_46835)); }); !truthy(t87189) ? t87189 : Value(!equal(ref_46833, TX(3615))); }); !truthy(t87191) ? t87191 : Value(({ Value t87190 = get(get(q2_46834, NM(127), SITE(55573)), NM(1146), SITE(55574)); !equal(t87190, get(car3_46836, NM(80), SITE(55575))); })); }))) {
(void)(off3_46840 = TX(3624));
} else {
if (truthy(({ const Value t87192 = get(q2_46834, NM(127), SITE(55576)); !truthy(t87192) ? t87192 : Value(equal(ref_46833, TX(3615))); }))) {
(void)(off3_46840 = TX(3625));
} else {
if (truthy(({ const bool t87194 = equal(get(q2_46834, NM(1903), SITE(55577)), TX(609)); !t87194 ? Value(t87194) : ({ const Value t87193[] = {get(car3_46836, NM(532), SITE(55578))}; call(G.noRoof_5974, undefined, t87193, uint32_t(1)); }); }))) {
(void)(off3_46840 = (equal(get(({ Value t87195 = G.CARS6_5767; element(t87195, get(car3_46836, NM(532), SITE(55579))); }), NM(83), SITE(55580)), TX(3356)) ? TX(3626) : TX(3627)));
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
Value miss_46841 = ({ Value t87197 = ({ const Value t87196[] = {car3_46836, Value(quick2_46839)}; call(G.trapOf_5854, undefined, t87196, uint32_t(2)); }); f5782(s2_46831, car3_46836, Value(quick2_46839), t87197, Value((!truthy(get(car3_46836, NM(2182), SITE(55581))) && !truthy(drive3_46835)))); }); Value parts5_46842 = (truthy(drive3_46835) ? Value(array()) : ({ const Value t87202 = listed({listed({TX(3628), get(q2_46834, NM(2249), SITE(55582))}), listed({TX(3305), (truthy(({ const Value t87199[] = {s2_46831, q2_46834, car3_46836}; call(G.isThere_5975, undefined, t87199, uint32_t(3)); })) ? Value(0.0) : ({ const Value t87198 = get(q2_46834, NM(2270), SITE(55583)); truthy(t87198) ? t87198 : Value(0.0); }))}), listed({TX(54), (truthy(({ const Value t87201[] = {s2_46831, q2_46834, car3_46836}; call(G.isThere_5975, undefined, t87201, uint32_t(3)); })) ? Value(0.0) : ({ const Value t87200[] = {q2_46834, car3_46836}; call(G.tripFuel_5976, undefined, t87200, uint32_t(2)); }))})}); ({ const Value t87203[] = {Value(function(w5884, "", 1, {}, 2))}; invoke(t87202, NM(70), SITE(55584), t87203, uint32_t(1)); }); })); Value fee_46843 = ({ const Value t87204[] = {({ const Value t87205 = parts5_46842; ({ const Value t87206[] = {Value(function(w5885, "", 1, {}, 2))}; invoke(t87205, NM(16), SITE(55585), t87206, uint32_t(1)); }); })}; call(G.sum3_5755, undefined, t87204, uint32_t(1)); });
if (truthy(({ const bool t87207 = !truthy(off3_46840); !t87207 ? Value(t87207) : lengthOf(miss_46841, SITE(55586)); }))) {
(void)(off3_46840 = glue({get(({ Value t87208 = G.GEAR_5872; element(t87208, element(miss_46841, 0.0)); }), NM(91), SITE(55587)), TX(3629), get(({ Value t87209 = G.GEAR_5872; element(t87209, element(miss_46841, 0.0)); }), NM(2307), SITE(55588)), TX(3630)}));
}
if ((!truthy(off3_46840) && less(get(s2_46831, NM(2121), SITE(55589)), fee_46843, 0))) {
(void)(off3_46840 = TX(3527));
}
bool must_46844 = ((!!truthy(({ Value t87211; t87211 = ({ const Value t87212 = get(s2_46831, NM(2190), SITE(55590)); if (t87212.none()) goto L87210; get(t87212, NM(220), SITE(55591)); }); L87210: t87211; })) && ({ Value t87213 = get(get(s2_46831, NM(2190), SITE(55592)), NM(220), SITE(55593)); equal(t87213, get(car3_46836, NM(80), SITE(55594))); })) && equal(get(q2_46834, NM(502), SITE(55595)), TX(3236)));
if (((!truthy(off3_46840) && must_46844) && ({ Value t87215 = get(s2_46831, NM(2288), SITE(55596)); less(t87215, ({ const Value t87214[] = {s2_46831}; call(G.stamp2_5870, undefined, t87214, uint32_t(1)); }), 1); }))) {
(void)(off3_46840 = TX(3631));
}
if (truthy(({ const Value t87219 = ({ const Value t87218 = ({ const bool t87216 = !truthy(off3_46840); !t87216 ? Value(t87216) : get(q2_46834, NM(127), SITE(55597)); }); !truthy(t87218) ? t87218 : Value(({ Value t87217 = get(s2_46831, NM(2121), SITE(55598)); less(t87217, get(get(q2_46834, NM(127), SITE(55599)), NM(2319), SITE(55600)), 0); })); }); !truthy(t87219) ? t87219 : Value(!truthy(get(get(q2_46834, NM(127), SITE(55601)), NM(1042), SITE(55602)))); }))) {
(void)(off3_46840 = TX(3632));
}
return made(SHAPE(947), {off3_46840, q2_46834, car3_46836, drive3_46835, miss_46841, fee_46843, parts5_46842, Value(must_46844)});
}
// callBefore 175830
Value f5913(Value s2_46935) { Globals& G = *now_; 
Value e_46936 = get(s2_46935, NM(2255), SITE(56005));
if ((!truthy(e_46936) || !equal(get(e_46936, NM(1913), SITE(56006)), TX(969)))) {
return null;
}
Value race2_46937 = ({ const bool t87597 = equal(get(e_46936, NM(1230), SITE(56007)), TX(3356)); !t87597 ? Value(t87597) : get(e_46936, NM(2347), SITE(56008)); });
if (!truthy(get(get(s2_46935, NM(2104), SITE(56009)), NM(293), SITE(56010)))) {
return TX(3646);
}
if (!truthy(race2_46937)) {
return null;
}
if ((less(get(e_46936, NM(1177), SITE(56011)), Value(1.0), 1) && ({ Value t87598 = get(e_46936, NM(15), SITE(56012)); equal(t87598, get(e_46936, NM(1177), SITE(56013))); }))) {
return TX(3647);
}
Value m3_46938 = ({ Value t87599 = get(s2_46935, NM(2181), SITE(56014)); element(t87599, get(e_46936, NM(2347), SITE(56015))); });
if (truthy(({ const bool t87602 = equal(get(e_46936, NM(83), SITE(56016)), TX(3555)); t87602 ? Value(t87602) : ({ const Value t87601 = m3_46938; !truthy(t87601) ? t87601 : Value(less(({ Value t87600 = get(m3_46938, NM(4), SITE(56017)); add(t87600, get(m3_46938, NM(117), SITE(56018))); }), Value(1.0), 1)); }); }))) {
return TX(3648);
}
if (((equal(get(e_46936, NM(83), SITE(56019)), TX(985)) && equal(get(e_46936, NM(15), SITE(56020)), Value(1.0))) && !truthy(get(e_46936, NM(2362), SITE(56021))))) {
{
Value l_46939 = ({ const Value t87603 = global(NM(50), SITE(56022)); ({ const Value t87604[] = {G.CLASSES_5803}; invoke(t87603, NM(112), SITE(56023), t87604, uint32_t(1)); }); }); Value k_46940 = ({ const Value t87605 = l_46939; ({ const Value t87606[] = {get(e_46936, NM(2310), SITE(56024))}; invoke(t87605, NM(229), SITE(56025), t87606, uint32_t(1)); }); }); Value was_46941 = ({ const Value t87607 = l_46939; ({ const Value t87608[] = {({ const Value t87609 = get(get(s2_46935, NM(2158), SITE(56026)), NM(2363), SITE(56027)); !t87609.none() ? t87609 : get(e_46936, NM(2310), SITE(56028)); })}; invoke(t87607, NM(229), SITE(56029), t87608, uint32_t(1)); }); });
if (less(k_46940, ({ const Value t87610 = get(get(s2_46935, NM(2158), SITE(56030)), NM(2364), SITE(56031)); !t87610.none() ? t87610 : k_46940; }), 1)) {
return TX(1078);
}
if (less(k_46940, was_46941, 0)) {
return TX(3649);
}
}
}
return null;
}
// function 178616
Value w6125(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_47697 = truthy(c.fn->held_()[0]); const Value t_47699 = c.fn->held_()[1];  Value p2_47709 = c[0]; 
return (clu_47697 ? ({ const Value t90075[] = {p2_47709, made(SHAPE(1008), {Value(less(t_47699, Value(2.6), 1))})}; call(G.clutch_2451, undefined, t90075, uint32_t(2)); }) : ({ const Value t90076[] = {p2_47709}; call(G.gears_2488, undefined, t90076, uint32_t(1)); }));
}
// function 179951
Value w6250(const Call& c) { (void)c;   const Value dim15_48107 = c.fn->held_()[0]; const Value D11_48105 = c.fn->held_()[1];  Value p2_48164 = c[0]; 
(void)({ const Value t91181 = p2_48164; ({ const Value t91182[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.16), ({ const Value t91183[] = {TX(4425)}; call(dim15_48107, undefined, t91183, uint32_t(1)); }), Value(1.0), Value(0.02)}; invoke(t91181, NM(61), SITE(58784), t91182, uint32_t(7)); }); });
(void)({ const Value t91184 = p2_48164; ({ const Value t91185[] = {get(D11_48105, NM(1291), SITE(58785)), Value(0.1), Value(0.035), Value(0.12), TX(4426)}; invoke(t91184, NM(174), SITE(58786), t91185, uint32_t(5)); }); });
return undefined;
}
// function 181087
Value w6341(const Call& c) { (void)c;   const Value t_48392 = c.fn->held_()[0];  Value p2_48401 = c[0]; 
(void)({ const Value t92093 = p2_48401; ({ const Value t92094[] = {Value(0.0), Value(0.0), Value(function(w6342, "", 1, {t_48392}, 2)), Value((0.06 * std::sin((num(t_48392) * 1.4))))}; invoke(t92093, NM(638), SITE(59252), t92094, uint32_t(4)); }); });
return undefined;
}
// shedTruck 181867
Value w6370(const Call& c) { Globals& G = *now_; (void)c;     const Value t92360 = c[0]; needObject(t92360); Value P15_48501 = get(t92360, NM(892), SITE(59369)); 
Value X_48502 = add(get(P15_48501, NM(186), SITE(59370)), Value(0.1)); Value r4_48503 = ({ const Value t92361[] = {TX(3052), add(X_48502, Value(1.3))}; construct(G.Way2_6083, t92361, uint32_t(2)); }); Value y_48504 = ({ const Value t92362[] = {TX(3155), Value((num(X_48502) - 2.3))}; construct(G.Way2_6083, t92362, uint32_t(2)); });
(void)({ const Value t92373 = ({ const Value t92371 = ({ const Value t92369 = ({ const Value t92367 = ({ const Value t92365 = ({ const Value t92363 = r4_48503; ({ const Value t92364[] = {Value((-1.0))}; invoke(t92363, NM(169), SITE(59371), t92364, uint32_t(1)); }); }); ({ const Value t92366[] = {TX(1213), Value(3.0)}; invoke(t92365, NM(1140), SITE(59372), t92366, uint32_t(2)); }); }); ({ const Value t92368[] = {TX(4244), Value(1.3), made(SHAPE(1041), {made(SHAPE(1042), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t92367, NM(1140), SITE(59373), t92368, uint32_t(3)); }); }); ({ const Value t92370[] = {TX(1379), Value(9.0)}; invoke(t92369, NM(1140), SITE(59374), t92370, uint32_t(2)); }); }); ({ const Value t92372[] = {TX(1241), Value(40.0)}; invoke(t92371, NM(1140), SITE(59375), t92372, uint32_t(2)); }); }); invoke(t92373, NM(101), SITE(59376), nullptr, uint32_t(0)); });
(void)({ const Value t92384 = ({ const Value t92382 = ({ const Value t92380 = ({ const Value t92378 = ({ const Value t92376 = ({ const Value t92374 = y_48504; ({ const Value t92375[] = {Value((num(X_48502) - 1.42)), Value(0.9)}; invoke(t92374, NM(1136), SITE(59377), t92375, uint32_t(2)); }); }); ({ const Value t92377[] = {Value(1.0)}; invoke(t92376, NM(169), SITE(59378), t92377, uint32_t(1)); }); }); ({ const Value t92379[] = {TX(509), Value(4.0)}; invoke(t92378, NM(1140), SITE(59379), t92379, uint32_t(2)); }); }); ({ const Value t92381[] = {TX(286), Value(1.2), made(SHAPE(1041), {made(SHAPE(714), {listed({Value(0.2), Value(0.1)}), listed({Value(0.1), Value(0.1)}), Value((-0.1))})})}; invoke(t92380, NM(1140), SITE(59380), t92381, uint32_t(3)); }); }); ({ const Value t92383[] = {TX(4670), Value(40.0)}; invoke(t92382, NM(1140), SITE(59381), t92383, uint32_t(2)); }); }); invoke(t92384, NM(101), SITE(59382), nullptr, uint32_t(0)); });
return made(SHAPE(1043), {Value(16.2), listed({Value(7.2), Value(10.6)}), Value(function(w6371, "view", 1, {X_48502}, 2)), listed({listed({Value(0.3), TX(3052), TX(4676)}), listed({Value(7.7), TX(3052), TX(4677)}), listed({Value(12.2), TX(3052), TX(4678)})}), listed({listed({Value(3.02), TX(1081), Value(5.0)}), listed({Value(11.73), TX(1474), Value(0.0), Value(0.3)}), listed({Value(5.4), TX(910), Value(0.0), Value(0.1)})}), Value(function(w6372, "at", 1, {r4_48503, y_48504, X_48502}, 0))});
}
// function 182653
Value w6562(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49121 = c.fn->held_()[0]; const Value n3_49122 = c.fn->held_()[1]; const Value ox_49143 = c.fn->held_()[2]; const Value hx7_49125 = c.fn->held_()[3]; const Value r4_49127 = c.fn->held_()[4]; const Value c2_49120 = c.fn->held_()[5];  Value p2_49158 = c[0]; 
return ({ const Value t93613[] = {p2_49158, get(G23_49121, NM(532), SITE(60198)), n3_49122, Value(((-(num(ox_49143) - num(hx7_49125))) / num(r4_49127))), get(c2_49120, NM(1232), SITE(60199))}; call(G.wheel4_2437, undefined, t93613, uint32_t(5)); });
}
// fuelOn 197230
Value f6880() { Globals& G = *now_; 
if ((less(get(get(G.host4_6791, NM(219), SITE(62671)), NM(2596), SITE(62672)), Value(0.0), 2) && less(get(get(G.host4_6791, NM(219), SITE(62673)), NM(1992), SITE(62674)), Value(2.0), 0))) {
return ({ const Value t96572 = G.host4_6791; ({ const Value t96573[] = {TX(54), made(SHAPE(1228), {Value(Jmin(10.0, num(get(get(get(G.S43_6810, NM(1146), SITE(62675)), NM(752), SITE(62676)), NM(130), SITE(62677)))))})}; invoke(t96572, NM(2539), SITE(62678), t96573, uint32_t(2)); }); });
}
(void)({ Value t96576 = G.tour_7129; ({ const bool t96575 = ({ const bool t96574 = true; set(G.tour_7129, NM(2597), Value(t96574), SITE(62679)); t96574; }); set(t96576, NM(751), Value(t96575), SITE(62680)); t96575; }); });
(void)({ const Value t96577[] = {Value(15.0)}; call(G.buzz_6849, undefined, t96577, uint32_t(1)); });
if (less(get(G.HUD_71, NM(474), SITE(62681)), Value(2.0), 1)) {
{
(void)({ const Value t96578 = get(G.body2_6784, NM(18), SITE(62682)); ({ const Value t96579[] = {TX(3232)}; invoke(t96578, NM(307), SITE(62683), t96579, uint32_t(1)); }); });
(void)({ const Value t96580[] = {G.tellT_7131}; call(global(NM(1335), SITE(62684)), undefined, t96580, uint32_t(1)); });
(void)(G.tellT_7131 = ({ const Value t96581[] = {Value(function(w6881, "", 0, {}, 2)), Value(2200.0)}; call(global(NM(223), SITE(62685)), undefined, t96581, uint32_t(2)); }));
}
}
return undefined;
}
// keepHeat 197551
Value f6897(Value h4_50433) { Globals& G = *now_; 
if (truthy(({ const Value t96781 = ({ const Value t96780 = get(h4_50433, NM(2568), SITE(62934)); truthy(t96780) ? t96780 : get(h4_50433, NM(2085), SITE(62935)); }); truthy(t96781) ? t96781 : get(G.S43_6810, NM(654), SITE(62936)); }))) {
return get(h4_50433, NM(2568), SITE(62937));
}
Value level2_50434 = (truthy(get(h4_50433, NM(1316), SITE(62939))) ? Value(0.0) : get(h4_50433, NM(677), SITE(62938))); Value old3_50435 = ({ const Value t96782[] = {get(get(h4_50433, NM(1831), SITE(62940)), NM(80), SITE(62941)), level2_50434}; call(G.heatBest_7159, undefined, t96782, uint32_t(2)); }); Value t_50436 = (truthy(({ const Value t96784 = get(get(h4_50433, NM(219), SITE(62944)), NM(143), SITE(62945)); truthy(t96784) ? t96784 : get(get(h4_50433, NM(219), SITE(62946)), NM(2268), SITE(62947)); })) ? Value(0.0) : ({ const Value t96783 = get(get(h4_50433, NM(1077), SITE(62942)), NM(507), SITE(62943)); truthy(t96783) ? t96783 : Value(0.0); })); bool fresh5_50437 = (less(t_50436, Value(0.0), 1) && !truthy(({ const Value t96785 = old3_50435; !truthy(t96785) ? t96785 : Value(less(get(old3_50435, NM(174), SITE(62948)), t_50436, 2)); })));
if (fresh5_50437) {
(void)({ const Value t96786 = G.store4_5170; ({ const Value t96787[] = {({ const Value t96788[] = {get(get(h4_50433, NM(1831), SITE(62949)), NM(80), SITE(62950)), level2_50434}; call(G.heatKey_7158, undefined, t96788, uint32_t(2)); }), made(SHAPE(1241), {t_50436, get(G.S43_6810, NM(532), SITE(62951))})}; invoke(t96786, NM(76), SITE(62952), t96787, uint32_t(2)); }); });
}
return ({ const Value t96793 = made(SHAPE(1242), {(fresh5_50437 ? t_50436 : ({ const Value t96792 = ({ Value t96790; t96790 = ({ const Value t96791 = old3_50435; if (t96791.none()) goto L96789; get(t96791, NM(174), SITE(62953)); }); L96789: t96790; }); truthy(t96792) ? t96792 : Value(0.0); })), Value(fresh5_50437)}); set(h4_50433, NM(2568), t96793, SITE(62954)); t96793; });
}
// word5 198817
Value f6924(Value c2_50585) { Globals& G = *now_; 
return ({ const Value t97934 = G.pad2_7200; ({ const Value t97935[] = {element(({ const Value t97936[] = {c2_50585}; call(G.codes_5630, undefined, t97936, uint32_t(1)); }), 0.0)}; invoke(t97934, NM(91), SITE(64215), t97935, uint32_t(1)); }); });
}
// fit 347
Value w6985(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_50674 = ({ const Value t98293 = get(self, NM(547), SITE(64565)); invoke(t98293, NM(11), SITE(64566), nullptr, uint32_t(0)); }); double d_50675 = ({ Value t98295 = (truthy(get(self, NM(721), SITE(64569))) ? get(get(self, NM(721), SITE(64567)), NM(3), SITE(64568)) : Value(3.0)); Jmin(num(t98295), num(({ const Value t98294 = global(NM(422), SITE(64570)); truthy(t98294) ? t98294 : Value(1.0); }))); }); double w_50676 = Jround(num(get(r4_50674, NM(29), SITE(64571)))); Value tail4_50677 = (truthy(get(self, NM(64), SITE(64573))) ? get(G.HUD_71, NM(394), SITE(64572)) : Value(0.0)); double h4_50678 = (Jround(num(get(r4_50674, NM(42), SITE(64574)))) - num(tail4_50677));
if ((!truthy(w_50676) || !(h4_50678 > 0.0))) {
{
(void)({ const double t98297 = ({ const double t98296 = 0.0; set(self, NM(140), Value(t98296), SITE(64575)); t98296; }); set(self, NM(4), Value(t98297), SITE(64576)); t98297; });
return undefined;
}
}
if ((((equal(Value(w_50676), get(self, NM(4), SITE(64577))) && equal(Value(h4_50678), get(self, NM(140), SITE(64578)))) && equal(Value(d_50675), get(self, NM(473), SITE(64579)))) && equal(tail4_50677, get(self, NM(394), SITE(64580))))) {
return undefined;
}
(void)({ const double t98298 = w_50676; set(self, NM(4), Value(t98298), SITE(64581)); t98298; });
(void)({ const double t98299 = h4_50678; set(self, NM(140), Value(t98299), SITE(64582)); t98299; });
(void)({ const Value t98300 = tail4_50677; set(self, NM(394), t98300, SITE(64583)); t98300; });
(void)({ const double t98301 = d_50675; set(self, NM(473), Value(t98301), SITE(64584)); t98301; });
(void)({ const bool t98302 = true; set(self, NM(2580), Value(t98302), SITE(64585)); t98302; });
(void)({ Value t98304; t98304 = ({ const Value t98305 = self; const Value t98306 = get(t98305, NM(2699), SITE(64586)); if (t98306.none()) goto L98303; call(t98306, t98305, nullptr, uint32_t(0)); }); L98303: t98304; });
return undefined;
}
// litres 745
Value w7041(const Call& c) { Globals& G = *now_; (void)c;     Value l_50853 = c[0]; 
Value v_50854 = ({ const Value t98718 = G.U_21; ({ const Value t98719[] = {TX(5324), ({ const Value t98720 = l_50853; truthy(t98720) ? t98720 : Value(0.0); })}; invoke(t98718, NM(267), SITE(65011), t98719, uint32_t(2)); }); });
return ({ const Value t98721 = v_50854; ({ const Value t98722[] = {Value((less(v_50854, Value(99.95), 0) ? 1.0 : 0.0))}; invoke(t98721, NM(437), SITE(65012), t98722, uint32_t(1)); }); });
}
// flanks 908
Value w7069(const Call& c) { Globals& G = *now_; (void)c;     Value w_50991 = c[0]; 
return (truthy(get(G.HUD_71, NM(474), SITE(65184))) ? listed({Value(0.0), Value(0.0)}) : listed({({ const Value t98978[] = {w_50991}; call(G.flank_109, undefined, t98978, uint32_t(1)); }), (truthy(({ const Value t98980 = get(G.low_68, NM(2579), SITE(65183)); !truthy(t98980) ? t98980 : Value(!truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0)))); })) ? Value(0.0) : ({ const Value t98979[] = {w_50991}; call(G.flank_109, undefined, t98979, uint32_t(1)); }))}));
}
// still 932
Value w7073(const Call& c) { Globals& G = *now_; (void)c;     Value c2_51001 = c[0]; 
return Value((equal(c2_51001, get(G.C_30, NM(211), SITE(65209))) ? (1.0 - (num(get(G.EYE_113, NM(220), SITE(65208))) * 0.3)) : 1.0));
}
// function 1143
Value w7114(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double ch2_51131 = num(c.fn->held_()[0]); const double foot8_51135 = num(c.fn->held_()[1]); const Value t_51123 = c.fn->held_()[2]; const Value cw_51130 = c.fn->held_()[3]; const Value x_51124 = c.fn->held_()[4]; const Value row9_51129 = c.fn->held_()[5]; const Value h4_51127 = c.fn->held_()[6]; const double L5_51128 = num(c.fn->held_()[7]); const Value w_51126 = c.fn->held_()[8]; const double y02_51132 = num(c.fn->held_()[9]);  const Value t99351 = listOf(c[0]); Value k_51162 = element(t99351, 0.0); Value unit5_51163 = element(t99351, 2.0); Value dec_51164 = element(t99351, 3.0); Value top3_51165 = element(t99351, 4.0); Value warn_51166 = element(t99351, 5.0); Value alarm_51167 = element(t99351, 6.0); Value t99352 = element(t99351, 7.0); if (t99352.undef()) t99352 = Value(0.0); Value low9_51168 = t99352; Value t99353 = element(t99351, 8.0); if (t99353.undef()) t99353 = Value(1.0); Value mul3_51169 = t99353; Value t99354 = element(t99351, 9.0); if (t99354.undef()) t99354 = Value(0.0); Value plus2_51170 = t99354; Value i_51171 = c[1]; 
const Value t99355 = listOf(f7107(i_51171, row9_51129, cw_51130, h4_51127, ch2_51131, L5_51128, w_51126, y02_51132)); Value px3_51172 = element(t99355, 0.0); Value py2_51173 = element(t99355, 1.0); double y_51174 = (num(add(py2_51173, Value(ch2_51131))) - foot8_51135); Value v_51175 = add(Value((num(({ const Value t99356 = element(t_51123, k_51162); !t99356.none() ? t99356 : Value(0.0); })) * num(mul3_51169))), plus2_51170); double p_51177 = f7115(v_51175, low9_51168, top3_51165, cw_51130); double z_51178 = f7115((less(low9_51168, Value(0.0), 0) ? Value(0.0) : low9_51168), low9_51168, top3_51165, cw_51130); Value c2_51179 = ({ const Value t99357[] = {k_51162, v_51175, warn_51166, alarm_51167}; call(G.worry_119, undefined, t99357, uint32_t(4)); });
(void)({ const Value t99361 = (truthy(({ const Value t99359 = G.RUN_91; ({ const Value t99360[] = {k_51162}; invoke(t99359, NM(443), SITE(65579), t99360, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t99358[] = {c2_51179}; call(G.still_115, undefined, t99358, uint32_t(1)); })); set(x_51124, NM(30), t99361, SITE(65580)); t99361; });
(void)({ const Value t99362 = c2_51179; set(x_51124, NM(27), t99362, SITE(65581)); t99362; });
(void)({ const Value t99363 = x_51124; ({ const Value t99364[] = {add(px3_51172, Value(Jmin(p_51177, z_51178))), Value(y_51174), Value(std::fabs((p_51177 - z_51178))), Value(2.0)}; invoke(t99363, NM(46), SITE(65582), t99364, uint32_t(4)); }); });
(void)({ const Value t99365 = get(G.C_30, NM(39), SITE(65583)); set(x_51124, NM(27), t99365, SITE(65584)); t99365; });
(void)({ const Value t99366 = x_51124; ({ const Value t99367[] = {Value((num(add(px3_51172, Value(p_51177))) - 1.0)), Value((y_51174 - 2.0)), Value(2.0), Value(6.0)}; invoke(t99366, NM(46), SITE(65585), t99367, uint32_t(4)); }); });
(void)({ Value t99372 = ({ const Value t99368[] = {({ const Value t99369 = get(self, NM(1005), SITE(65586)); ({ const Value t99370[] = {k_51162, v_51175, Value((num(top3_51165) - num(low9_51168))), dec_51164}; invoke(t99369, NM(81), SITE(65587), t99370, uint32_t(4)); }); }), dec_51164}; call(G.fix_32, undefined, t99368, uint32_t(2)); }); Value t99373 = add(px3_51172, Value(1.2)); Value t99374 = ({ const Value t99371[] = {element(get(self, NM(2716), SITE(65588)), i_51171), Value(600.0)}; call(G.F_31, undefined, t99371, uint32_t(2)); }); f4(x_51124, t99372, t99373, Value((y_51174 - 5.0)), t99374, (equal(c2_51179, get(G.C_30, NM(211), SITE(65590))) ? get(G.C_30, NM(39), SITE(65589)) : c2_51179), TX(13)); });
return undefined;
}
// k 1370
Value f7141(Value d_51329) { 
return ({ const Value t99750 = get(d_51329, NM(1), SITE(65915)); ({ const Value t99751[] = {Value(function(w7142, "", 2, {d_51329}, 2))}; invoke(t99750, NM(16), SITE(65916), t99751, uint32_t(1)); }); });
}
Value w7141(const Call& c) { (void)c;  return Value(f7141(c[0])); }
// max 2164
Value w7217(const Call& c) { (void)c;      
return Value(8000.0);
}
// live 2985
Value w7284(const Call& c) { (void)c;   const Value clk2_51410 = c.fn->held_()[0]; const Value clamp67_51412 = c.fn->held_()[1];  Value p_52291 = c[0]; Value S44_52292 = c[1]; Value D11_52293 = c[2]; Value v_52294 = c[3]; 
Value t_52295 = get(v_52294, NM(174), SITE(67345)); Value I2_52296 = TX(6002); Value off3_52297 = TX(6003); Value on14_52298 = listed({({ const Value t102109 = get(v_52294, NM(220), SITE(67346)); !truthy(t102109) ? t102109 : Value((less(({ const Value t102107 = get(t_52295, NM(2710), SITE(67347)); !t102107.none() ? t102107 : Value(20.0); }), Value(112.0), 1) || less(({ const Value t102108 = get(t_52295, NM(2711), SITE(67348)); truthy(t102108) ? t102108 : Value(0.0); }), Value(0.6), 0))); }), Value(!!truthy(get(t_52295, NM(2712), SITE(67349))))});
(void)({ const Value t102110 = listed({listed({Value(43.0), Value((-86.0)), TX(6004)}), listed({Value(149.0), Value((-86.0)), TX(5500)})}); ({ const Value t102111[] = {Value(function(w7285, "", 2, {p_52291, v_52294, on14_52298}, 2))}; invoke(t102110, NM(21), SITE(67350), t102111, uint32_t(1)); }); });
(void)({ const Value t102112 = p_52291; ({ const Value t102113[] = {get(v_52294, NM(1119), SITE(67351)), Value(74.0), Value(56.0), Value(22.0), I2_52296, off3_52297, made(SHAPE(1333), {Value(3.0), Value(54.0), Value(0.08)})}; invoke(t102112, NM(2754), SITE(67352), t102113, uint32_t(7)); }); });
(void)({ const Value t102114 = p_52291; ({ const Value t102115[] = {get(v_52294, NM(38), SITE(67353)), Value(144.0), Value(56.0), Value(22.0), ({ const Value t102116 = v_52294; ({ const Value t102117[] = {I2_52296, TX(6005)}; invoke(t102116, NM(190), SITE(67354), t102117, uint32_t(2)); }); }), off3_52297, made(SHAPE(1334), {Value(20.0), Value(0.08)})}; invoke(t102114, NM(2754), SITE(67355), t102115, uint32_t(7)); }); });
(void)({ const Value t102118 = p_52291; ({ const Value t102119[] = {Value(98.0), Value((-22.0)), ({ const Value t102120[] = {Value(((-120.0) + (240.0 * num(({ const Value t102121[] = {Value((num((truthy(get(v_52294, NM(220), SITE(67357))) ? ({ const Value t102122 = get(t_52295, NM(2070), SITE(67356)); truthy(t102122) ? t102122 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.02)), Value(1.03)}; call(clamp67_51412, undefined, t102121, uint32_t(3)); })))))}; call(clk2_51410, undefined, t102120, uint32_t(1)); }), TX(5537), Value(43.0), Value(4.0), TX(6006), Value(10.0)}; invoke(t102118, NM(1520), SITE(67358), t102119, uint32_t(8)); }); });
(void)({ const Value t102123 = p_52291; ({ const Value t102124[] = {Value(98.0), Value((-22.0)), Value(8.0), ({ const Value t102125 = p_52291; ({ const Value t102126[] = {Value(0.0), Value((-30.0)), Value(0.0), Value((-14.0)), TX(6007), TX(4832)}; invoke(t102125, NM(335), SITE(67359), t102126, uint32_t(6)); }); })}; invoke(t102123, NM(349), SITE(67360), t102124, uint32_t(4)); }); });
(void)({ const Value t102127 = p_52291; ({ const Value t102128[] = {Value((-66.0)), Value((-2.0)), ({ const Value t102129 = p_52291; ({ const Value t102130[] = {S44_52292, get(v_52294, NM(0), SITE(67361))}; invoke(t102129, NM(1510), SITE(67362), t102130, uint32_t(2)); }); }), TX(5537), Value(76.0), Value(5.4), TX(6006), Value(17.0)}; invoke(t102127, NM(1520), SITE(67363), t102128, uint32_t(8)); }); });
(void)({ const Value t102131 = p_52291; ({ const Value t102132[] = {Value((-66.0)), Value((-2.0)), Value(15.0), ({ const Value t102133 = p_52291; ({ const Value t102134[] = {Value(0.0), Value((-17.0)), Value(0.0), Value(13.0), TX(6008), TX(4832)}; invoke(t102133, NM(335), SITE(67364), t102134, uint32_t(6)); }); })}; invoke(t102131, NM(349), SITE(67365), t102132, uint32_t(4)); }); });
(void)({ const Value t102135 = p_52291; ({ const Value t102136[] = {Value((-66.0)), Value((-2.0)), Value(15.0), Value(0.9), TX(5934)}; invoke(t102135, NM(48), SITE(67366), t102136, uint32_t(5)); }); });
return undefined;
}
// back 3419
Value w7327(const Call& c) { (void)c; Value self = c.self;  const Value figured_51440 = c.fn->held_()[0]; const Value U2_51421 = c.fn->held_()[1]; const Value clk2_51410 = c.fn->held_()[2]; const Value TOP17_51432 = c.fn->held_()[3]; const Value bodyOf3_51422 = c.fn->held_()[4];  Value p_52579 = c[0]; Value S44_52580 = c[1]; Value D11_52581 = c[2]; 
Value W9_52582 = TX(6085); Value st6_52583 = made(SHAPE(1271), {Value(0.74), Value(0.13), Value(0.7)});
(void)({ const Value t102777 = p_52579; ({ const Value t102778[] = {row({-172.0, 78.0, -160.0, -78.0, -142.0, -98.0, 142.0, -98.0, 160.0, -78.0, 172.0, 78.0, 160.0, 92.0, -160.0, 92.0}), listed({Value(14.0), Value(20.0), Value(20.0), Value(20.0), Value(20.0), Value(14.0), Value(10.0), Value(10.0)}), ({ const Value t102779 = p_52579; ({ const Value t102780[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(92.0), TX(5939), TX(5957), TX(6086)}; invoke(t102779, NM(335), SITE(67724), t102780, uint32_t(7)); }); }), TX(5995), Value(1.4)}; invoke(t102777, NM(509), SITE(67725), t102778, uint32_t(5)); }); });
(void)({ const Value t102781 = p_52579; ({ const Value t102782[] = {Value((-163.0)), Value((-78.0)), Value(326.0), Value(146.0), Value(7.0), TX(5527), TX(5517), Value(1.4)}; invoke(t102781, NM(488), SITE(67726), t102782, uint32_t(8)); }); });
(void)({ const Value t102783 = p_52579; ({ const Value t102784[] = {Value((-160.0)), Value((-75.0)), Value(320.0), Value(140.0), Value(5.0), TX(5519), TX(409)}; invoke(t102783, NM(488), SITE(67727), t102784, uint32_t(7)); }); });
for (Walk t102785(listed({Value((-106.0)), Value(106.0)})); t102785.next();) { Value x_52584 = t102785.now();
(void)({ const Value t102786 = p_52579; ({ const Value t102787[] = {TX(6087), Value(1.0), x_52584, Value((-74.0)), x_52584, Value(64.0)}; invoke(t102786, NM(49), SITE(67728), t102787, uint32_t(6)); }); });
}
(void)({ const Value t102788 = p_52579; ({ const Value t102789[] = {Value((-9.0)), Value((-69.0)), Value(18.0), Value(128.0), Value(2.5), TX(838), TX(5878), Value(0.9)}; invoke(t102788, NM(488), SITE(67729), t102789, uint32_t(8)); }); });
(void)({ const Value t102790[] = {p_52579, Value((-58.0)), Value((-4.0)), Value(52.0), (less(({ const Value t102791 = get(get(D11_52581, NM(1146), SITE(67730)), NM(2536), SITE(67731)); truthy(t102791) ? t102791 : Value(0.0); }), Value(215.0), 1) ? f7163(D11_52581, TOP17_51432, bodyOf3_51422) : Value(220.0)), made(SHAPE(1335), {Value((-128.0)), Value(128.0), Value(40.0), Value(8.4), st6_52583, listed({Value(0.14), Value(0.09)}), listed({Value(2.2), Value(1.3)})})}; call(figured_51440, undefined, t102790, uint32_t(6)); });
(void)({ const Value t102792 = p_52579; ({ const Value t102793[] = {get(U2_51421, NM(126), SITE(67732)), Value((-58.0)), Value(40.0), Value(7.4), W9_52582}; invoke(t102792, NM(440), SITE(67733), t102793, uint32_t(5)); }); });
(void)({ const Value t102794 = p_52579; ({ const Value t102795[] = {S44_52580, Value(52.0), made(SHAPE(1297), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_52582, W9_52582, W9_52582}), TX(5868)})}; invoke(t102794, NM(2748), SITE(67734), t102795, uint32_t(3)); }); });
(void)({ const Value t102796 = p_52579; ({ const Value t102797[] = {S44_52580, get(S44_52580, NM(24), SITE(67735)), get(S44_52580, NM(130), SITE(67736)), Value(50.5), Value(3.4), TX(6088)}; invoke(t102796, NM(1121), SITE(67737), t102797, uint32_t(6)); }); });
(void)({ const Value t102798 = p_52579; ({ const Value t102799[] = {S44_52580, Value(37.0), Value(9.4), W9_52582, made(SHAPE(1298), {st6_52583, TX(6089)})}; invoke(t102798, NM(2749), SITE(67738), t102799, uint32_t(5)); }); });
(void)({ const Value t102800 = p_52579; ({ const Value t102801[] = {add(TX(5628), get(S44_52580, NM(2750), SITE(67739))), Value(62.0), Value(40.0), Value(7.4), W9_52582}; invoke(t102800, NM(440), SITE(67740), t102801, uint32_t(5)); }); });
(void)({ const Value t102802 = get(self, NM(1262), SITE(67741)); ({ const Value t102803[] = {Value(function(w7328, "", 2, {clk2_51410, p_52579, W9_52582}, 2))}; invoke(t102802, NM(21), SITE(67742), t102803, uint32_t(1)); }); });
(void)({ const Value t102804 = p_52579; ({ const Value t102805[] = {Value((-160.0)), Value(74.0), Value(320.0), Value(10.0), Value(4.0), TX(4421)}; invoke(t102804, NM(488), SITE(67743), t102805, uint32_t(6)); }); });
(void)({ const Value t102806 = p_52579; ({ const Value t102807[] = {Value((-160.0)), Value(72.0), Value(320.0), Value(1.6), TX(6090)}; invoke(t102806, NM(120), SITE(67744), t102807, uint32_t(5)); }); });
return undefined;
}
// lin 4969
Value w7439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value x02_53278 = c[0]; Value y02_53279 = c[1]; Value x12_53280 = c[2]; Value y12_53281 = c[3]; Value s2_53282 = restArgs(c, 4); 
Value g_53283 = ({ Arr* t104100 = array(5); t104100->push(x02_53278); t104100->push(y02_53279); t104100->push(x12_53280); t104100->push(y12_53281); spread(t104100, s2_53282); const Value t104100r = call(superGet(HOMECLASS, NM(335), false, self), self, t104100->a, uint32_t(t104100->n)); keep(t104100); t104100r; });
Value h4_53284 = ({ const Value t104101[] = {element(s2_53282, 0.0)}; call(G.hue_149, undefined, t104101, uint32_t(1)); });
if (truthy(({ const Value t104102 = self; ({ const Value t104103[] = {element(s2_53282, 0.0)}; invoke(t104102, NM(1752), SITE(68577), t104103, uint32_t(1)); }); }))) {
(void)({ const Value t104104 = g_53283; set(self, NM(2772), t104104, SITE(68578)); t104104; });
} else {
if ((less(get(h4_53284, NM(117), SITE(68579)), Value(0.9), 1) && (({ Value t104105 = get(h4_53284, NM(61), SITE(68580)); (num(t104105) - num(get(h4_53284, NM(129), SITE(68581)))); }) > 6.0))) {
(void)({ const Value t104106 = g_53283; set(self, NM(947), t104106, SITE(68582)); t104106; });
}
}
return g_53283;
}
// pos 6424
Value w7566(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53903 = c[0]; Value r4_53904 = c[1]; 
Value f3_53905 = ({ const Value t106274[] = {Value((num(r4_53904) / num(get(S44_53903, NM(130), SITE(69959)))))}; call(G.clamp2_136, undefined, t106274, uint32_t(1)); });
return listed({({ const Value t106275 = self; ({ const Value t106276[] = {f3_53905}; invoke(t106275, NM(481), SITE(69960), t106276, uint32_t(1)); }); }), Value((num(({ const Value t106277 = self; ({ const Value t106278[] = {f3_53905}; invoke(t106277, NM(807), SITE(69961), t106278, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// cell 6532
Value w7583(const Call& c) { (void)c; Value self = c.self;    Value p_53968 = c[0]; Value f3_53969 = c[1]; Value c2_53970 = c[2]; 
(void)({ const Value t106426 = p_53968; ({ const Value t106427[] = {Value((num(({ const Value t106428 = self; ({ const Value t106429[] = {f3_53969}; invoke(t106428, NM(481), SITE(70064), t106429, uint32_t(1)); }); })) - 1.9)), Value((num(({ const Value t106430 = self; ({ const Value t106431[] = {f3_53969}; invoke(t106430, NM(807), SITE(70065), t106431, uint32_t(1)); }); })) - 10.0)), Value(3.8), Value((20.0 + (16.0 * num(f3_53969)))), c2_53970}; invoke(t106426, NM(120), SITE(70066), t106427, uint32_t(5)); }); });
return undefined;
}
// ink 7221
Value w7650(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54309 = c[0]; Value D11_54310 = c[1]; Value S44_54311 = c[2]; Value L5_54312 = c[3]; Value n3_54313 = c[4]; Value f3_54314 = c[5]; Value face7_54315 = c[6]; 
Value s2_54316 = get(self, NM(103), SITE(70961)); Value b_54317 = ({ const Value t107425 = self; Value t107424 = get(t107425, NM(66), SITE(70962)); if (!truthy(t107424)) { t107424 = ({ const Value t107426 = global(NM(5), SITE(70964)); ({ const Value t107427[] = {TX(19)}; invoke(t107426, NM(41), SITE(70965), t107427, uint32_t(1)); }); }); set(t107425, NM(66), t107424, SITE(70963)); } t107424; });
if (!truthy(get(self, NM(2783), SITE(70966)))) {
{
(void)({ const bool t107428 = true; set(self, NM(2783), Value(t107428), SITE(70967)); t107428; });
(void)({ const Value t107429 = get(get(s2_54316, NM(547), SITE(70968)), NM(29), SITE(70969)); set(b_54317, NM(29), t107429, SITE(70970)); t107429; });
(void)({ const Value t107430 = get(get(s2_54316, NM(547), SITE(70971)), NM(42), SITE(70972)); set(b_54317, NM(42), t107430, SITE(70973)); t107430; });
Value c2_54318 = ({ const Value t107431 = b_54317; ({ const Value t107432[] = {TX(20)}; invoke(t107431, NM(43), SITE(70974), t107432, uint32_t(1)); }); });
(void)({ const Value t107433 = c2_54318; invoke(t107433, NM(35), SITE(70975), nullptr, uint32_t(0)); });
(void)({ const Value t107434 = c2_54318; ({ const Value t107435[] = {get(s2_54316, NM(473), SITE(70976)), Value(0.0), Value(0.0), get(s2_54316, NM(473), SITE(70977)), Value(0.0), Value(0.0)}; invoke(t107434, NM(118), SITE(70978), t107435, uint32_t(6)); }); });
(void)({ const Value t107436 = c2_54318; ({ const Value t107437[] = {Value(0.0), Value(0.0), get(s2_54316, NM(4), SITE(70979)), get(s2_54316, NM(140), SITE(70980))}; invoke(t107436, NM(1928), SITE(70981), t107437, uint32_t(4)); }); });
(void)({ const Value t107438 = self; ({ const Value t107439[] = {c2_54318, L5_54312, Value(function(w7651, "", 1, {n3_54313, c2_54318, s2_54316, face7_54315, D11_54310, S44_54311, self}, 2))}; invoke(t107438, NM(1179), SITE(70982), t107439, uint32_t(3)); }); });
(void)({ const Value t107440 = c2_54318; invoke(t107440, NM(40), SITE(70983), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t107441 = f3_54314; set(x_54309, NM(30), t107441, SITE(70984)); t107441; });
(void)({ const Value t107442 = x_54309; ({ const Value t107443[] = {b_54317, Value(0.0), Value(0.0), get(s2_54316, NM(4), SITE(70985)), get(s2_54316, NM(140), SITE(70986))}; invoke(t107442, NM(47), SITE(70987), t107443, uint32_t(5)); }); });
(void)({ const double t107444 = 1.0; set(x_54309, NM(30), Value(t107444), SITE(70988)); t107444; });
return undefined;
}
// num 7541
Value w7693(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54517 = c[0]; Value x_54518 = c[1]; Value y_54519 = c[2]; Value h4_54520 = c[3]; Value c2_54521 = c[4]; Value t107809 = c[5]; if (t107809.undef()) t107809 = G.DIN2_199; Value st6_54522 = t107809; 
return Value((({ double t107812 = (num(h4_54520) * num(get(self, NM(2789), SITE(71352)))); (t107812 < (G.LEAST2_197 * 0.98)); }) ? 0.0 : ({ ({ const Value t107810 = self; ({ const Value t107811[] = {s2_54517, x_54518, y_54519, h4_54520, c2_54521, st6_54522}; invoke(t107810, NM(2747), SITE(71351), t107811, uint32_t(6)); }); }); (1.0); })));
}
// function 8023
Value w7747(const Call& c) { (void)c;     Value c3_54717 = c[0]; 
return Value(equal(get(c3_54717, NM(152), SITE(71698)), TX(54)));
}
// live 8489
Value w7799(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55040 = c[0]; Value t_55041 = c[1]; Value dt_55042 = c[2]; Value t108942 = c[3]; if (t108942.undef()) t108942 = Value(object()); const Value t108943 = t108942; needObject(t108943); Value hour_55043 = get(t108943, NM(633), SITE(72402)); Value kc_55044 = get(t108943, NM(2789), SITE(72403)); Value k_55045 = get(t108943, NM(152), SITE(72404)); Value only2_55046 = get(t108943, NM(382), SITE(72405)); Value hid_55047 = get(t108943, NM(1876), SITE(72406)); 
Value p_55048 = get(self, NM(124), SITE(72407));
(void)({ const Value t108944 = x_55040; set(p_55048, NM(7), t108944, SITE(72408)); t108944; });
(void)({ const Value t108945 = k_55045; set(p_55048, NM(152), t108945, SITE(72409)); t108945; });
(void)({ const Value t108946 = kc_55044; set(p_55048, NM(2789), t108946, SITE(72410)); t108946; });
(void)({ const Value t108950 = ({ const Value t108949 = hour_55043; !t108949.none() ? t108949 : ({ const Value t108947 = Value(function(w7800, "", 1, {}, 2)); ({ const Value t108948[] = {construct(global(NM(745), SITE(72411)), nullptr, uint32_t(0))}; call(t108947, undefined, t108948, uint32_t(1)); }); }); }); set(self, NM(633), t108950, SITE(72412)); t108950; });
if ((equal(only2_55046, ({ 0.0; undefined; })) || !truthy(only2_55046))) {
(void)({ const Value t108951 = self; ({ const Value t108952[] = {t_55041, dt_55042}; invoke(t108951, NM(655), SITE(72413), t108952, uint32_t(2)); }); });
}
Value on14_55049 = ({ const Value t108953[] = {t_55041}; call(G.lit_238, undefined, t108953, uint32_t(1)); });
for (Walk t108954(get(self, NM(207), SITE(72414))); t108954.next();) { Value c2_55051 = t108954.now();
{
if (truthy(({ const bool t108960 = (({ bool t108955 = !!truthy(get(c2_55051, NM(150), SITE(72415))); !(t108955 == !!truthy(only2_55046)); }) || (!truthy(get(c2_55051, NM(1288), SITE(72416))) && !equal(get(c2_55051, NM(152), SITE(72417)), TX(6761)))); t108960 ? Value(t108960) : ({ Value t108957; t108957 = ({ const Value t108958 = hid_55047; if (t108958.none()) goto L108956; ({ const Value t108959[] = {c2_55051}; call(t108958, undefined, t108959, uint32_t(1)); }); }); L108956: t108957; }); }))) {
continue;
}
if (equal(get(c2_55051, NM(152), SITE(72418)), TX(6760))) {
{
if (truthy(get(c2_55051, NM(150), SITE(72419)))) {
{
(void)({ const Value t108961 = p_55048; ({ const Value t108962[] = {Value(({ Value t108963 = get(c2_55051, NM(7), SITE(72420)); (num(t108963) - (num(get(c2_55051, NM(4), SITE(72421))) / 2.0)); })), Value(({ Value t108964 = get(c2_55051, NM(485), SITE(72422)); (num(t108964) - (num(get(c2_55051, NM(140), SITE(72423))) / 2.0)); })), get(c2_55051, NM(4), SITE(72424)), get(c2_55051, NM(140), SITE(72425)), Value(0.5), (truthy(on14_55049) ? element(get(c2_55051, NM(1288), SITE(72426)), 1.0) : element(get(c2_55051, NM(1288), SITE(72427)), 0.0))}; invoke(t108961, NM(488), SITE(72428), t108962, uint32_t(6)); }); });
}
}
if (!truthy(on14_55049)) {
continue;
}
(void)({ const Value t108965 = x_55040; invoke(t108965, NM(35), SITE(72429), nullptr, uint32_t(0)); });
(void)({ const Value t108966 = x_55040; ({ const Value t108967[] = {get(c2_55051, NM(7), SITE(72430)), get(c2_55051, NM(485), SITE(72431))}; invoke(t108966, NM(187), SITE(72432), t108967, uint32_t(2)); }); });
(void)({ const Value t108968 = c2_55051; ({ const Value t108969[] = {p_55048, get(self, NM(296), SITE(72433)), t_55041, c2_55051, self}; invoke(t108968, NM(220), SITE(72434), t108969, uint32_t(5)); }); });
(void)({ const Value t108970 = x_55040; invoke(t108970, NM(40), SITE(72435), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(get(c2_55051, NM(152), SITE(72436)), TX(6761))) {
{
if (truthy(on14_55049)) {
(void)({ const Value t108971 = self; ({ const Value t108972[] = {p_55048, c2_55051}; invoke(t108971, NM(2775), SITE(72437), t108972, uint32_t(2)); }); });
}
continue;
}
}
if (equal(get(c2_55051, NM(152), SITE(72438)), TX(5439))) {
{
Value h4_55052 = get(self, NM(633), SITE(72439)); double a2_55053 = (({ double t108973 = (Jmod(num(h4_55052), 12.0) / 12.0); (t108973 * G.TAU3_187); }) - (M_PI / 2.0)); double b_55054 = (({ double t108974 = Jmod(num(h4_55052), 1.0); (t108974 * G.TAU3_187); }) - (M_PI / 2.0));
for (Walk t108975(listed({listed({Value(a2_55053), Value(0.5), Value(0.1)}), listed({Value(b_55054), Value(0.78), Value(0.07)})})); t108975.next();) { const Value t108976 = listOf(t108975.now()); Value q2_55055 = element(t108976, 0.0); Value l_55056 = element(t108976, 1.0); Value w_55057 = element(t108976, 2.0);
(void)({ const Value t108977 = p_55048; ({ const Value t108978[] = {element(get(c2_55051, NM(1288), SITE(72440)), 0.0), Value(({ double t108979 = (num(get(c2_55051, NM(61), SITE(72441))) * num(w_55057)); Jmax(t108979, (1.2 / num(kc_55044))); })), get(c2_55051, NM(7), SITE(72442)), get(c2_55051, NM(485), SITE(72443)), ({ Value t108980 = get(c2_55051, NM(7), SITE(72444)); add(t108980, Value(((std::cos(num(q2_55055)) * num(get(c2_55051, NM(61), SITE(72445)))) * num(l_55056)))); }), ({ Value t108981 = get(c2_55051, NM(485), SITE(72446)); add(t108981, Value(((std::sin(num(q2_55055)) * num(get(c2_55051, NM(61), SITE(72447)))) * num(l_55056)))); })}; invoke(t108977, NM(49), SITE(72448), t108978, uint32_t(6)); }); });
}
(void)({ const Value t108982 = p_55048; ({ const Value t108983[] = {get(c2_55051, NM(7), SITE(72449)), get(c2_55051, NM(485), SITE(72450)), Value((num(get(c2_55051, NM(61), SITE(72451))) * 0.1)), element(get(c2_55051, NM(1288), SITE(72452)), 1.0)}; invoke(t108982, NM(349), SITE(72453), t108983, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_55051, NM(2799), SITE(72454)))) {
(void)({ const Value t108984 = self; ({ const Value t108985[] = {p_55048, c2_55051}; invoke(t108984, NM(2799), SITE(72455), t108985, uint32_t(2)); }); });
}
if (truthy(({ const Value t108986 = get(c2_55051, NM(154), SITE(72456)); !truthy(t108986) ? t108986 : on14_55049; }))) {
(void)({ const Value t108987 = self; ({ const Value t108988[] = {p_55048, get(c2_55051, NM(154), SITE(72457))}; invoke(t108987, NM(2775), SITE(72458), t108988, uint32_t(2)); }); });
}
if (truthy(({ const Value t108989 = get(c2_55051, NM(2008), SITE(72459)); !truthy(t108989) ? t108989 : on14_55049; }))) {
{
(void)({ const Value t108990 = p_55048; ({ const Value t108991[] = {({ Value t108992 = get(c2_55051, NM(7), SITE(72460)); add(t108992, Value((num(get(c2_55051, NM(61), SITE(72461))) * 0.12))); }), ({ Value t108993 = get(c2_55051, NM(485), SITE(72462)); add(t108993, Value((num(get(c2_55051, NM(61), SITE(72463))) * 0.16))); }), Value((num(get(c2_55051, NM(61), SITE(72464))) * 0.44)), Value((num(get(c2_55051, NM(61), SITE(72465))) * 0.46)), Value(0.3), TX(6238)}; invoke(t108990, NM(488), SITE(72466), t108991, uint32_t(6)); }); });
(void)({ const Value t108994 = p_55048; ({ const Value t108995[] = {get(get(self, NM(296), SITE(72467)), NM(38), SITE(72468)), ({ Value t108996 = get(c2_55051, NM(7), SITE(72469)); add(t108996, Value((num(get(c2_55051, NM(61), SITE(72470))) * 0.34))); }), ({ Value t108997 = get(c2_55051, NM(485), SITE(72471)); add(t108997, Value((num(get(c2_55051, NM(61), SITE(72472))) * 0.39))); }), Value((num(get(c2_55051, NM(61), SITE(72473))) * 0.32)), (equal(get(self, NM(1146), SITE(72474)), Value(2.0)) ? TX(6796) : TX(309)), G.WIDE2_200}; invoke(t108994, NM(2681), SITE(72475), t108995, uint32_t(6)); }); });
}
}
if (truthy(get(c2_55051, NM(488), SITE(72476)))) {
{
(void)({ const Value t108998 = x_55040; invoke(t108998, NM(35), SITE(72477), nullptr, uint32_t(0)); });
(void)({ const Value t108999 = x_55040; invoke(t108999, NM(119), SITE(72478), nullptr, uint32_t(0)); });
(void)({ const Value t109000 = x_55040; ({ const Value t109001[] = {Value((({ Value t109002 = get(c2_55051, NM(7), SITE(72479)); (num(t109002) - (num(element(get(c2_55051, NM(488), SITE(72480)), 0.0)) / 2.0)); }) + 0.2)), Value((({ Value t109003 = get(c2_55051, NM(485), SITE(72481)); (num(t109003) - (num(element(get(c2_55051, NM(488), SITE(72482)), 1.0)) / 2.0)); }) + 0.2)), Value((num(element(get(c2_55051, NM(488), SITE(72483)), 0.0)) - 0.4)), Value((num(element(get(c2_55051, NM(488), SITE(72484)), 1.0)) - 0.4))}; invoke(t109000, NM(120), SITE(72485), t109001, uint32_t(4)); }); });
(void)({ const Value t109004 = x_55040; invoke(t109004, NM(121), SITE(72486), nullptr, uint32_t(0)); });
(void)({ const Value t109005 = self; ({ const Value t109006[] = {p_55048, c2_55051, element(get(c2_55051, NM(1288), SITE(72487)), 0.0), ({ const Value t109007 = self; ({ const Value t109008[] = {c2_55051, get(c2_55051, NM(2793), SITE(72488))}; invoke(t109007, NM(2664), SITE(72489), t109008, uint32_t(2)); }); })}; invoke(t109005, NM(1635), SITE(72490), t109006, uint32_t(4)); }); });
(void)({ const Value t109009 = x_55040; invoke(t109009, NM(40), SITE(72491), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t109010 = self; ({ const Value t109011[] = {p_55048, c2_55051, element(get(c2_55051, NM(1288), SITE(72492)), 0.0), ({ const Value t109012 = self; ({ const Value t109013[] = {c2_55051, get(c2_55051, NM(2793), SITE(72493))}; invoke(t109012, NM(2664), SITE(72494), t109013, uint32_t(2)); }); })}; invoke(t109010, NM(1635), SITE(72495), t109011, uint32_t(4)); }); });
if (!equal(get(c2_55051, NM(350), SITE(72496)), Value(0.0))) {
{
double q2_55058 = ({ Value t109015 = get(c2_55051, NM(61), SITE(72497)); (num(t109015) * num(({ const Value t109014 = get(c2_55051, NM(350), SITE(72498)); truthy(t109014) ? t109014 : Value((truthy(get(c2_55051, NM(2191), SITE(72499))) ? 0.125 : 0.15)); }))); });
(void)({ const Value t109016 = p_55048; ({ const Value t109017[] = {({ Value t109018 = get(c2_55051, NM(7), SITE(72500)); add(t109018, element(get(c2_55051, NM(442), SITE(72501)), 0.0)); }), ({ Value t109019 = get(c2_55051, NM(485), SITE(72502)); add(t109019, element(get(c2_55051, NM(442), SITE(72503)), 1.0)); }), Value(q2_55058), element(get(c2_55051, NM(1288), SITE(72504)), 1.0)}; invoke(t109016, NM(349), SITE(72505), t109017, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// function 8583
Value w7809(const Call& c) { (void)c;     Value p_55089 = c[0]; Value q2_55090 = c[1]; 
return Value((num(p_55089) - num(q2_55090)));
}
// turn 8664
Value w7828(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_55109 = c[0]; 
(void)({ const bool t109204 = (!!truthy(on14_55109) && !!truthy(get(self, NM(762), SITE(72684)))); set(self, NM(220), Value(t109204), SITE(72685)); t109204; });
{ try {
(void)({ Value t109207; t109207 = ({ const Value t109208 = get(self, NM(288), SITE(72686)); if (t109208.none()) goto L109206; ({ const Value t109209[] = {made(SHAPE(613), {Value(!!truthy(on14_55109))})}; invoke(t109208, NM(2819), SITE(72687), t109209, uint32_t(1)); }); }); L109206: t109207; });
}
 catch (Thrown& t109205) { (void)t109205; 
} }
if (!truthy(get(self, NM(220), SITE(72688)))) {
{
(void)({ const double t109210 = 0.0; set(get(self, NM(871), SITE(72689)), NM(82), Value(t109210), SITE(72690)); t109210; });
(void)({ const Value t109211 = self; invoke(t109211, NM(478), SITE(72691), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 8776
Value w7836(const Call& c) { (void)c;     Value a2_55141 = c[0]; Value b_55142 = c[1]; 
return Value(({ Value t109369 = element(b_55142, 1.0); (num(t109369) - num(element(a2_55141, 1.0))); }));
}
// clamp4 9027
Value w7876(const Call& c) { (void)c;     Value x_55269 = c[0]; Value t109714 = c[1]; if (t109714.undef()) t109714 = Value(0.0); Value a2_55270 = t109714; Value t109715 = c[2]; if (t109715.undef()) t109715 = Value(1.0); Value b_55271 = t109715; 
return (less(x_55269, a2_55270, 0) ? a2_55270 : (less(x_55269, b_55271, 1) ? b_55271 : x_55269));
}
// taper 9615
Value w7905(const Call& c) { Globals& G = *now_; (void)c;     Value a2_55387 = c[0]; Value b_55388 = c[1]; 
return Value(((({ Value t109867 = ({ const Value t109863 = G.WIDE3_309; ({ const Value t109864[] = {a2_55387}; invoke(t109863, NM(84), SITE(73194), t109864, uint32_t(1)); }); }); !equal(t109867, ({ const Value t109865 = G.WIDE3_309; ({ const Value t109866[] = {b_55388}; invoke(t109865, NM(84), SITE(73195), t109866, uint32_t(1)); }); })); }) || (equal(a2_55387, TX(6829)) || equal(b_55388, TX(6829)))) ? 130.0 : 75.0));
}
// back 11705
Value w8115(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56429 = c[0]; 
(void)({ const Value t111869[] = {P15_56429, TX(6951)}; call(G.line_468, undefined, t111869, uint32_t(2)); });
(void)({ const Value t111870 = P15_56429; ({ const Value t111871[] = {({ const Value t111872[] = {Value(71.0), Value(31.0), Value(89.0), Value(33.0), Value(3.0)}; call(G.pan_447, undefined, t111872, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t111870, NM(116), SITE(74296), t111871, uint32_t(3)); }); });
(void)({ const Value t111873 = P15_56429; ({ const Value t111874[] = {({ const Value t111875[] = {Value((-20.0)), Value(89.6), Value(20.0), Value(92.0), Value(1.0)}; call(G.bx3_445, undefined, t111875, uint32_t(5)); }), TX(119)}; invoke(t111873, NM(116), SITE(74297), t111874, uint32_t(2)); }); });
(void)({ const Value t111876[] = {P15_56429, listed({listed({Value(74.0), Value(86.0)}), listed({Value(89.0), Value(86.0)}), listed({Value(87.0), Value(115.0)}), listed({Value(75.0), Value(119.0)})}), TX(6952), Value(true), Value(2.4)}; call(G.lam_7283, undefined, t111876, uint32_t(5)); });
(void)({ const Value t111877 = P15_56429; ({ const Value t111878[] = {({ const Value t111879[] = {Value(35.0), Value(40.0), Value(44.0), Value(44.0), Value(3.0)}; call(G.pan_447, undefined, t111879, uint32_t(5)); }), TX(128), Value(0.75)}; invoke(t111877, NM(116), SITE(74298), t111878, uint32_t(3)); }); });
(void)({ const Value t111880 = P15_56429; ({ const Value t111881[] = {({ const Value t111882[] = {Value(62.0), Value(47.0), Value(78.0), Value(50.4), Value(1.0)}; call(G.bx3_445, undefined, t111882, uint32_t(5)); }), TX(6947)}; invoke(t111880, NM(129), SITE(74299), t111881, uint32_t(2)); }); });
(void)({ const Value t111883 = P15_56429; ({ const Value t111884[] = {TX(287), ({ const Value t111885[] = {Value((-11.0)), Value(159.4), Value(11.0), Value(161.6), Value(1.0)}; call(G.bx3_445, undefined, t111885, uint32_t(5)); })}; invoke(t111883, NM(133), SITE(74300), t111884, uint32_t(2)); }); });
return undefined;
}
// back 11894
Value w8130(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56461 = c[0]; 
(void)({ const Value t112048 = P15_56461; ({ const Value t112049[] = {TX(6973), Value(0.5), TX(123), Value(0.7)}; invoke(t112048, NM(117), SITE(74347), t112049, uint32_t(4)); }); });
(void)({ const Value t112050[] = {P15_56461, TX(6974)}; call(G.line_468, undefined, t112050, uint32_t(2)); });
(void)({ const Value t112051 = P15_56461; ({ const Value t112052[] = {({ const Value t112053[] = {Value(72.0), Value(30.0), Value(86.4), Value(32.0), Value(2.5)}; call(G.pan_447, undefined, t112053, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t112051, NM(116), SITE(74348), t112052, uint32_t(3)); }); });
(void)({ const Value t112054 = P15_56461; ({ const Value t112055[] = {({ const Value t112056[] = {Value((-27.0)), Value(87.0), Value(27.0), Value(89.0), Value(0.8)}; call(G.bx3_445, undefined, t112056, uint32_t(5)); }), TX(116), Value(0.85)}; invoke(t112054, NM(116), SITE(74349), t112055, uint32_t(3)); }); });
(void)({ const Value t112057[] = {P15_56461, listed({listed({Value(42.0), Value(74.0)}), listed({Value(91.6), Value(74.0)}), listed({Value(89.4), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(6975), Value(false), Value(3.0), TX(6947)}; call(G.lam_7283, undefined, t112057, uint32_t(6)); });
(void)({ const Value t112058 = P15_56461; ({ const Value t112059[] = {TX(287), ({ const Value t112060[] = {Value((-10.0)), Value(104.6), Value(10.0), Value(106.6), Value(0.8)}; call(G.bx3_445, undefined, t112060, uint32_t(5)); })}; invoke(t112058, NM(133), SITE(74350), t112059, uint32_t(2)); }); });
(void)({ const Value t112061 = P15_56461; ({ const Value t112062[] = {({ const Value t112063[] = {Value(23.0), Value(60.0), Value(33.0), Value(64.0), Value(3.0)}; call(G.pan_447, undefined, t112063, uint32_t(5)); }), TX(119)}; invoke(t112061, NM(116), SITE(74351), t112062, uint32_t(2)); }); });
for (Walk t112064(listed({Value(56.0), Value(47.0)})); t112064.next();) { Value x_56462 = t112064.now();
(void)({ const Value t112065 = P15_56461; ({ const Value t112066[] = {({ const Value t112067[] = {x_56462, Value(27.6), Value(4.0), Value(3.6)}; call(G.ov3_446, undefined, t112067, uint32_t(4)); }), TX(152)}; invoke(t112065, NM(129), SITE(74352), t112066, uint32_t(2)); }); });
}
for (Walk t112068(listed({Value(56.0), Value(47.0)})); t112068.next();) { Value x_56463 = t112068.now();
(void)({ const Value t112069 = P15_56461; ({ const Value t112070[] = {({ const Value t112071[] = {x_56463, Value(27.6), Value(3.1), Value(2.7)}; call(G.ov3_446, undefined, t112071, uint32_t(4)); }), TX(70)}; invoke(t112069, NM(129), SITE(74353), t112070, uint32_t(2)); }); });
}
(void)({ const Value t112072 = P15_56461; ({ const Value t112073[] = {({ const Value t112074[] = {Value(66.0), Value(40.0), Value(80.0), Value(42.6), Value(1.0)}; call(G.bx3_445, undefined, t112074, uint32_t(5)); }), TX(6947)}; invoke(t112072, NM(129), SITE(74354), t112073, uint32_t(2)); }); });
return undefined;
}
// nose 14183
Value w8298(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56856 = c[0]; 
Value f3_56857 = ({ const Value t114448[] = {listed({Value((-50.0)), Value(310.0), Value(3.0)}), listed({Value(50.0), Value(310.0), Value(3.0)}), listed({Value(58.0), Value(350.0), Value(4.0)}), listed({Value((-58.0)), Value(350.0), Value(4.0)})}; call(G.pp_444, undefined, t114448, uint32_t(4)); });
(void)({ const Value t114449 = P15_56856; ({ const Value t114450[] = {f3_56857, TX(129)}; invoke(t114449, NM(116), SITE(75047), t114450, uint32_t(2)); }); });
(void)({ const Value t114451 = P15_56856; ({ const Value t114452[] = {f3_56857, Value(322.0), Value(350.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t114451, NM(127), SITE(75048), t114452, uint32_t(4)); }); });
(void)({ const Value t114453 = P15_56856; ({ const Value t114454[] = {TX(7116), Value(5.0), TX(165), Value(0.8)}; invoke(t114453, NM(117), SITE(75049), t114454, uint32_t(4)); }); });
(void)f130(P15_56856, made(SHAPE(1432), {Value(121.0), Value(46.0), Value(284.0), TX(9), TX(165), listed({Value(178.0), Value(110.0), Value(256.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(118.0), Value(150.0), Value(60.0), Value(66.0), Value(3.0)}), TX(152), listed({Value(46.0), Value(98.0), TX(120)}), ({ const Value t114455[] = {Value(72.0), Value(114.0), Value(68.0), Value(88.0), Value(3.0)}; call(G.pair_530, undefined, t114455, uint32_t(5)); }), Value(1.0), Value(0.0)}));
(void)({ const Value t114456[] = {P15_56856, Value(58.0), TX(126), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate_7287, undefined, t114456, uint32_t(5)); });
(void)({ const Value t114457[] = {P15_56856, Value(92.0), Value(274.0), TX(149)}; call(G.tops_524, undefined, t114457, uint32_t(4)); });
return undefined;
}
// nose 14433
Value w8316(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56910 = c[0]; 
(void)({ const Value t114683 = P15_56910; ({ const Value t114684[] = {({ const Value t114685[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov3_446, undefined, t114685, uint32_t(4)); }), Value(0.8), TX(123), Value(0.5)}; invoke(t114683, NM(117), SITE(75122), t114684, uint32_t(4)); }); });
(void)({ const Value t114686 = P15_56910; ({ const Value t114687[] = {({ const Value t114688[] = {Value(30.0), Value(84.0), Value(46.0), Value(126.0)}; call(G.bx3_445, undefined, t114688, uint32_t(4)); }), TX(119)}; invoke(t114686, NM(129), SITE(75123), t114687, uint32_t(2)); }); });
return undefined;
}
// edge2 19834
Value w8591(const Call& c) { Globals& G = *now_; (void)c;     Value r4_58008 = c[0]; Value w_58009 = c[1]; 
double n3_58010 = Jmax(1.0, Jround((num(w_58009) / 0.15)));
Value p_58011 = ({ const Value t121568 = get(r4_58008, NM(884), SITE(77606)); ({ const Value t121569[] = {Value(n3_58010)}; invoke(t121568, NM(75), SITE(77607), t121569, uint32_t(1)); }); });
if (!truthy(p_58011)) {
{
if (less(get(get(r4_58008, NM(884), SITE(77608)), NM(111), SITE(77609)), Value(11.0), 1)) {
(void)({ const Value t121570 = get(r4_58008, NM(884), SITE(77610)); invoke(t121570, NM(478), SITE(77611), nullptr, uint32_t(0)); });
}
(void)({ const Value t121571 = get(r4_58008, NM(884), SITE(77612)); ({ const Value t121572[] = {Value(n3_58010), (p_58011 = ({ const Value t121573[] = {({ const Value t121574 = get(r4_58008, NM(268), SITE(77613)); ({ const Value t121575[] = {Value(function(w8592, "", 1, {Value(n3_58010)}, 2))}; invoke(t121574, NM(16), SITE(77614), t121575, uint32_t(1)); }); })}; call(G.over_645, undefined, t121573, uint32_t(1)); }))}; invoke(t121571, NM(76), SITE(77615), t121572, uint32_t(2)); }); });
}
}
return p_58011;
}
// on14 19997
Value f8604(double t_58041, double b_58042, Value J4_58034, Value up6_58035, Value n3_58036) { 
return listed({({ Value t121644 = ({ Value t121643 = element(get(J4_58034, NM(246), SITE(77640)), 0.0); add(t121643, Value((num(element(up6_58035, 0.0)) * t_58041))); }); add(t121644, Value((num(element(n3_58036, 0.0)) * b_58042))); }), ({ Value t121646 = ({ Value t121645 = element(get(J4_58034, NM(246), SITE(77641)), 1.0); add(t121645, Value((num(element(up6_58035, 1.0)) * t_58041))); }); add(t121646, Value((num(element(n3_58036, 1.0)) * b_58042))); })});
}
// box4 25433
Value w8719(const Call& c) { (void)c;     Value x_58361 = c[0]; Value y_58362 = c[1]; Value w_58363 = c[2]; Value h4_58364 = c[3]; Value t122302 = c[4]; if (t122302.undef()) t122302 = Value(0.0); Value q2_58365 = t122302; 
return (truthy(q2_58365) ? glue({TX(89), add(x_58361, q2_58365), TX(1), y_58362, TX(2726), Value((num(w_58363) - (2.0 * num(q2_58365)))), TX(6931), q2_58365, TX(1), q2_58365, TX(8179), q2_58365, TX(1), q2_58365, TX(2727), Value((num(h4_58364) - (2.0 * num(q2_58365)))), TX(6931), q2_58365, TX(1), q2_58365, TX(8179), Value((-num(q2_58365))), TX(1), q2_58365, TX(2726), Value(((2.0 * num(q2_58365)) - num(w_58363))), TX(6931), q2_58365, TX(1), q2_58365, TX(8179), Value((-num(q2_58365))), TX(1), Value((-num(q2_58365))), TX(2727), Value(((2.0 * num(q2_58365)) - num(h4_58364))), TX(6931), q2_58365, TX(1), q2_58365, TX(8179), q2_58365, TX(1), Value((-num(q2_58365))), TX(91)}) : glue({TX(89), x_58361, TX(1), y_58362, TX(2726), w_58363, TX(2727), h4_58364, TX(2726), Value((-num(w_58363))), TX(91)}));
}
// rear 25759
Value w8742(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58502 = c[0]; 
(void)({ const Value t122944 = P15_58502; ({ const Value t122945[] = {({ const Value t122946[] = {Value((-60.0)), Value(16.0), Value(120.0), Value(14.0)}; call(G.box4_742, undefined, t122946, uint32_t(4)); }), TX(70)}; invoke(t122944, NM(116), SITE(78188), t122945, uint32_t(2)); }); });
(void)({ const Value t122947 = P15_58502; ({ const Value t122948[] = {Value(75.2), Value(29.3), Value(20.5)}; invoke(t122947, NM(150), SITE(78189), t122948, uint32_t(3)); }); });
(void)({ const Value t122949 = P15_58502; ({ const Value t122950[] = {({ const Value t122951[] = {Value((-30.0)), Value(17.0), Value(52.0), Value(7.0), Value(2.0)}; call(G.box4_742, undefined, t122951, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t122949, NM(116), SITE(78190), t122950, uint32_t(2)); }); });
(void)({ const Value t122952[] = {P15_58502, ({ const Value t122953[] = {G.E53r_759}; call(G.half_737, undefined, t122953, uint32_t(1)); }), Value(177.0), Value(24.0), Value(131.7), Value(84.0)}; call(G.paint_744, undefined, t122952, uint32_t(6)); });
(void)({ const Value t122954 = P15_58502; ({ const Value t122955[] = {({ const Value t122956[] = {TX(8284)}; call(G.shut_739, undefined, t122956, uint32_t(1)); }), TX(70), Value(0.6)}; invoke(t122954, NM(129), SITE(78191), t122955, uint32_t(3)); }); });
(void)({ const Value t122957 = P15_58502; ({ const Value t122958[] = {({ const Value t122959[] = {TX(8285)}; call(G.run2_740, undefined, t122959, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t122957, NM(128), SITE(78192), t122958, uint32_t(4)); }); });
(void)({ const Value t122960[] = {P15_58502, ({ const Value t122961[] = {TX(8286)}; call(G.half_737, undefined, t122961, uint32_t(1)); }), ({ const Value t122962[] = {TX(8287)}; call(G.half_737, undefined, t122962, uint32_t(1)); }), Value(93.0), Value(122.0)}; call(G.pane2_746, undefined, t122960, uint32_t(5)); });
(void)({ const Value t122963 = P15_58502; ({ const Value t122964[] = {({ const Value t122965[] = {TX(8288)}; call(G.half_737, undefined, t122965, uint32_t(1)); }), Value(118.0), Value(123.6), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.7)})})}; invoke(t122963, NM(127), SITE(78193), t122964, uint32_t(4)); }); });
(void)({ const Value t122966 = P15_58502; ({ const Value t122967[] = {({ const Value t122968[] = {TX(8289)}; call(G.shut_739, undefined, t122968, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t122966, NM(116), SITE(78194), t122967, uint32_t(3)); }); });
(void)({ const Value t122969 = P15_58502; ({ const Value t122970[] = {TX(8290), Value(1.2), TX(70)}; invoke(t122969, NM(117), SITE(78195), t122970, uint32_t(3)); }); });
(void)({ const Value t122971 = P15_58502; ({ const Value t122972[] = {({ const Value t122973[] = {Value(20.8), Value(91.0), Value(2.5), Value(2.1)}; call(G.ov4_741, undefined, t122973, uint32_t(4)); }), TX(70)}; invoke(t122971, NM(116), SITE(78196), t122972, uint32_t(2)); }); });
(void)({ const Value t122974 = P15_58502; ({ const Value t122975[] = {({ const Value t122976[] = {TX(8291)}; call(G.half_737, undefined, t122976, uint32_t(1)); }), TX(152)}; invoke(t122974, NM(116), SITE(78197), t122975, uint32_t(2)); }); });
(void)({ const Value t122977 = P15_58502; ({ const Value t122978[] = {({ const Value t122979[] = {TX(8292)}; call(G.half_737, undefined, t122979, uint32_t(1)); }), listed({Value(40.0), Value(66.0), Value(120.0)})}; invoke(t122977, NM(116), SITE(78198), t122978, uint32_t(2)); }); });
(void)({ const Value t122980 = P15_58502; ({ const Value t122981[] = {({ const Value t122982[] = {TX(8293)}; call(G.shut_739, undefined, t122982, uint32_t(1)); }), TX(281)}; invoke(t122980, NM(129), SITE(78199), t122981, uint32_t(2)); }); });
(void)({ const Value t122983 = P15_58502; ({ const Value t122984[] = {({ const Value t122985[] = {TX(8294)}; call(G.shut_739, undefined, t122985, uint32_t(1)); }), TX(70), Value(0.4)}; invoke(t122983, NM(129), SITE(78200), t122984, uint32_t(3)); }); });
(void)({ const Value t122986 = P15_58502; ({ const Value t122987[] = {({ const Value t122988[] = {TX(8295)}; call(G.half_737, undefined, t122988, uint32_t(1)); }), TX(70), Value(0.75)}; invoke(t122986, NM(116), SITE(78201), t122987, uint32_t(3)); }); });
Value W9_58503 = ({ const Value t122989[] = {TX(8296)}; call(G.half_737, undefined, t122989, uint32_t(1)); });
(void)({ const Value t122990 = P15_58502; ({ const Value t122991[] = {W9_58503}; invoke(t122990, NM(116), SITE(78202), t122991, uint32_t(1)); }); });
(void)({ const Value t122992 = P15_58502; ({ const Value t122993[] = {W9_58503, Value(122.6), Value(133.6), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(0.45), TX(281), Value(0.1)}), listed({Value(0.8), TX(113), Value(0.25)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t122992, NM(127), SITE(78203), t122993, uint32_t(4)); }); });
(void)({ const Value t122994 = P15_58502; ({ const Value t122995[] = {W9_58503, Value(0.4), TX(123), Value(0.7)}; invoke(t122994, NM(117), SITE(78204), t122995, uint32_t(4)); }); });
(void)({ const Value t122996 = P15_58502; ({ const Value t122997[] = {({ const Value t122998[] = {TX(8297)}; call(G.half_737, undefined, t122998, uint32_t(1)); }), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(281), Value(0.26)}), listed({Value(0.7), TX(281), Value(0.04)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t122996, NM(127), SITE(78205), t122997, uint32_t(4)); }); });
(void)({ const Value t122999 = P15_58502; ({ const Value t123000[] = {({ const Value t123001[] = {TX(8298)}; call(G.half_737, undefined, t123001, uint32_t(1)); }), Value(81.4), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t122999, NM(127), SITE(78206), t123000, uint32_t(4)); }); });
(void)({ const Value t123002 = P15_58502; ({ const Value t123003[] = {({ const Value t123004[] = {TX(8299)}; call(G.arch_738, undefined, t123004, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t123002, NM(117), SITE(78207), t123003, uint32_t(4)); }); });
Value H7_58504 = ({ const Value t123005[] = {Value((-36.6)), Value(64.2), Value(73.2), Value(15.4), Value(1.4)}; call(G.box4_742, undefined, t123005, uint32_t(5)); });
(void)({ const Value t123006 = P15_58502; ({ const Value t123007[] = {H7_58504}; invoke(t123006, NM(116), SITE(78208), t123007, uint32_t(1)); }); });
(void)({ const Value t123008 = P15_58502; ({ const Value t123009[] = {H7_58504, Value(64.0), Value(80.0), listed({listed({Value(0.0), TX(113), Value(0.4)}), listed({Value(0.25), TX(281), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.5)})})}; invoke(t123008, NM(127), SITE(78209), t123009, uint32_t(4)); }); });
(void)({ const Value t123010 = P15_58502; ({ const Value t123011[] = {H7_58504, Value(0.4), TX(123), Value(0.6)}; invoke(t123010, NM(117), SITE(78210), t123011, uint32_t(4)); }); });
(void)({ const Value t123012 = P15_58502; ({ const Value t123013[] = {({ const Value t123014[] = {Value((-35.2)), Value(65.6), Value(70.4), Value(12.6), Value(0.8)}; call(G.box4_742, undefined, t123014, uint32_t(5)); }), TX(1974), Value(0.55)}; invoke(t123012, NM(116), SITE(78211), t123013, uint32_t(3)); }); });
(void)({ const Value t123015 = P15_58502; ({ const Value t123016[] = {TX(144), ({ const Value t123017[] = {Value(29.6), Value(65.8), Value(5.0), Value(12.2), Value(0.5)}; call(G.box4_742, undefined, t123017, uint32_t(5)); }), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t123015, NM(133), SITE(78212), t123016, uint32_t(3)); }); });
for (Walk t123018(listed({Value(68.0), Value(70.4), Value(72.8), Value(75.2)})); t123018.next();) { Value y_58506 = t123018.now();
(void)({ const Value t123019 = P15_58502; ({ const Value t123020[] = {glue({TX(8300), y_58506, TX(8301)}), Value(0.25), TX(70), Value(0.3)}; invoke(t123019, NM(128), SITE(78213), t123020, uint32_t(4)); }); });
}
(void)({ const Value t123021 = P15_58502; ({ const Value t123022[] = {Value(0.0), Value(71.8), Value(52.0), Value(11.0)}; invoke(t123021, NM(136), SITE(78214), t123022, uint32_t(4)); }); });
(void)({ const Value t123023 = P15_58502; ({ const Value t123024[] = {({ const Value t123025[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box4_742, undefined, t123025, uint32_t(5)); }), TX(70)}; invoke(t123023, NM(116), SITE(78215), t123024, uint32_t(2)); }); });
(void)({ const Value t123026 = P15_58502; ({ const Value t123027[] = {({ const Value t123028[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box4_742, undefined, t123028, uint32_t(5)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t123026, NM(117), SITE(78216), t123027, uint32_t(4)); }); });
(void)({ const Value t123029 = P15_58502; ({ const Value t123030[] = {({ const Value t123031[] = {Value((-5.4)), Value(58.6), Value(8.0), Value(2.9), Value(0.5)}; call(G.box4_742, undefined, t123031, uint32_t(5)); }), listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t123029, NM(116), SITE(78217), t123030, uint32_t(2)); }); });
(void)({ const Value t123032 = P15_58502; ({ const Value t123033[] = {({ const Value t123034[] = {Value(4.8), Value(60.0), Value(1.0)}; call(G.ov4_741, undefined, t123034, uint32_t(3)); }), TX(152)}; invoke(t123032, NM(116), SITE(78218), t123033, uint32_t(2)); }); });
(void)({ const Value t123035 = P15_58502; ({ const Value t123036[] = {({ const Value t123037[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box4_742, undefined, t123037, uint32_t(5)); }), listed({Value(30.0), Value(58.0), Value(130.0)})}; invoke(t123035, NM(116), SITE(78219), t123036, uint32_t(2)); }); });
(void)({ const Value t123038 = P15_58502; ({ const Value t123039[] = {({ const Value t123040[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box4_742, undefined, t123040, uint32_t(5)); }), Value(0.3), TX(152), Value(0.7)}; invoke(t123038, NM(117), SITE(78220), t123039, uint32_t(4)); }); });
(void)({ const Value t123041 = P15_58502; ({ const Value t123042[] = {({ const Value t123043[] = {TX(8302)}; call(G.shut_739, undefined, t123043, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t123041, NM(129), SITE(78221), t123042, uint32_t(3)); }); });
(void)({ const Value t123044 = P15_58502; ({ const Value t123045[] = {TX(279), ({ const Value t123046[] = {TX(8303)}; call(G.shut_739, undefined, t123046, uint32_t(1)); }), listed({Value(186.0), Value(34.0), Value(26.0)})}; invoke(t123044, NM(133), SITE(78222), t123045, uint32_t(3)); }); });
(void)({ const Value t123047 = P15_58502; ({ const Value t123048[] = {TX(143), ({ const Value t123049[] = {TX(8304)}; call(G.shut_739, undefined, t123049, uint32_t(1)); }), listed({Value(232.0), Value(78.0), Value(28.0)})}; invoke(t123047, NM(133), SITE(78223), t123048, uint32_t(3)); }); });
(void)({ const Value t123050 = P15_58502; ({ const Value t123051[] = {TX(60), ({ const Value t123052[] = {TX(8305)}; call(G.shut_739, undefined, t123052, uint32_t(1)); }), listed({Value(186.0), Value(24.0), Value(26.0)})}; invoke(t123050, NM(133), SITE(78224), t123051, uint32_t(3)); }); });
for (Walk t123053(listed({Value(58.0), Value(60.2), Value(62.4), Value(68.0), Value(70.2), Value(72.4), Value(77.4)})); t123053.next();) { Value y_58507 = t123053.now();
(void)({ const Value t123054 = P15_58502; ({ const Value t123055[] = {glue({TX(133), y_58507, TX(8306)}), Value(0.22), TX(70), Value(0.32)}; invoke(t123054, NM(128), SITE(78225), t123055, uint32_t(4)); }); });
}
(void)({ const Value t123056 = P15_58502; ({ const Value t123057[] = {({ const Value t123058[] = {TX(8307)}; call(G.shut_739, undefined, t123058, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t123056, NM(135), SITE(78226), t123057, uint32_t(4)); }); });
Value B14_58505 = ({ const Value t123059[] = {TX(8308)}; call(G.half_737, undefined, t123059, uint32_t(1)); });
(void)({ const Value t123060 = P15_58502; ({ const Value t123061[] = {B14_58505}; invoke(t123060, NM(116), SITE(78227), t123061, uint32_t(1)); }); });
(void)({ const Value t123062 = P15_58502; ({ const Value t123063[] = {B14_58505, Value(23.4), Value(55.0), listed({listed({Value(0.0), TX(1974), Value(0.7)}), listed({Value(0.53), TX(281), Value(0.55)}), listed({Value(0.55), TX(281), Value(0.16)}), listed({Value(0.88), TX(113), Value(0.06)}), listed({Value(0.9), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t123062, NM(127), SITE(78228), t123063, uint32_t(4)); }); });
(void)({ const Value t123064 = P15_58502; ({ const Value t123065[] = {({ const Value t123066[] = {TX(8309)}; call(G.arch_738, undefined, t123066, uint32_t(1)); }), Value(0.6), TX(123), Value(0.95)}; invoke(t123064, NM(117), SITE(78229), t123065, uint32_t(4)); }); });
(void)({ const Value t123067 = P15_58502; ({ const Value t123068[] = {({ const Value t123069[] = {TX(8310)}; call(G.arch_738, undefined, t123069, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t123067, NM(117), SITE(78230), t123068, uint32_t(4)); }); });
(void)({ const Value t123070 = P15_58502; ({ const Value t123071[] = {({ const Value t123072[] = {TX(8311)}; call(G.run2_740, undefined, t123072, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t123070, NM(128), SITE(78231), t123071, uint32_t(4)); }); });
(void)({ const Value t123073 = P15_58502; ({ const Value t123074[] = {({ const Value t123075[] = {TX(8312)}; call(G.half_737, undefined, t123075, uint32_t(1)); }), TX(70)}; invoke(t123073, NM(116), SITE(78232), t123074, uint32_t(2)); }); });
(void)({ const Value t123076 = P15_58502; ({ const Value t123077[] = {TX(8313), Value(1.2), TX(281)}; invoke(t123076, NM(117), SITE(78233), t123077, uint32_t(3)); }); });
(void)({ const Value t123078 = P15_58502; ({ const Value t123079[] = {({ const Value t123080[] = {TX(8314)}; call(G.shut_739, undefined, t123080, uint32_t(1)); }), TX(70)}; invoke(t123078, NM(116), SITE(78234), t123079, uint32_t(2)); }); });
(void)({ const Value t123081 = P15_58502; ({ const Value t123082[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3), Value(false)}; invoke(t123081, NM(153), SITE(78235), t123082, uint32_t(5)); }); });
(void)({ const Value t123083 = P15_58502; ({ const Value t123084[] = {({ const Value t123085[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3)}; call(G.ov4_741, undefined, t123085, uint32_t(4)); }), Value(0.5), TX(152), Value(0.9)}; invoke(t123083, NM(117), SITE(78236), t123084, uint32_t(4)); }); });
(void)({ const Value t123086 = P15_58502; ({ const Value t123087[] = {({ const Value t123088[] = {TX(8315)}; call(G.run2_740, undefined, t123088, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123086, NM(128), SITE(78237), t123087, uint32_t(4)); }); });
(void)({ const Value t123089 = P15_58502; ({ const Value t123090[] = {({ const Value t123091[] = {TX(8316)}; call(G.shut_739, undefined, t123091, uint32_t(1)); }), Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t123089, NM(135), SITE(78238), t123090, uint32_t(4)); }); });
(void)({ const Value t123092 = P15_58502; ({ const Value t123093[] = {({ const Value t123094[] = {TX(8317)}; call(G.run2_740, undefined, t123094, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t123092, NM(128), SITE(78239), t123093, uint32_t(4)); }); });
return undefined;
}
// rear 27656
Value w8834(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58908 = c[0]; 
(void)({ const Value t126458[] = {P15_58908, glue({TX(8904)})}; call(G.draw_786, undefined, t126458, uint32_t(2)); });
(void)({ const Value t126459 = P15_58908; ({ const Value t126460[] = {({ const Value t126461[] = {Value(41.0), Value(118.4), Value(5.5), Value(3.5)}; call(G.ov4_741, undefined, t126461, uint32_t(4)); }), TX(128)}; invoke(t126459, NM(129), SITE(79410), t126460, uint32_t(2)); }); });
(void)({ const Value t126462 = P15_58908; ({ const Value t126463[] = {({ const Value t126464[] = {Value(41.0), Value(118.4), Value(5.5), Value(3.5)}; call(G.ov4_741, undefined, t126464, uint32_t(4)); }), Value(114.0), Value(122.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(134.0), Value(150.0), Value(160.0)})})})}; invoke(t126462, NM(135), SITE(79411), t126463, uint32_t(4)); }); });
(void)({ const Value t126465[] = {P15_58908, glue({TX(8905)})}; call(G.draw_786, undefined, t126465, uint32_t(2)); });
{ double y_58909 = 49.0;
for (; (y_58909 < 65.0); (void)(y_58909 = (y_58909 + 2.2))) {
(void)({ const Value t126467 = P15_58908; ({ const Value t126468[] = {glue({TX(7080), ({ const Value t126469[] = {Value(y_58909)}; call(G.R2_778, undefined, t126469, uint32_t(1)); }), TX(7341), ({ const Value t126470[] = {Value((19.0 - (std::fabs((y_58909 - 54.0)) * 0.22)))}; call(G.R2_778, undefined, t126470, uint32_t(1)); })}), Value(0.5), TX(70), Value(0.5)}; invoke(t126467, NM(128), SITE(79412), t126468, uint32_t(4)); }); });
} }
for (Walk t126471(listed({listed({Value(19.4), Value(17.4), Value(4.2)}), listed({Value(18.6), Value(29.6), Value(4.7)})})); t126471.next();) { const Value t126472 = listOf(t126471.now()); Value x_58910 = element(t126472, 0.0); Value y_58911 = element(t126472, 1.0); Value r4_58912 = element(t126472, 2.0);
{
(void)({ const Value t126473 = P15_58908; ({ const Value t126474[] = {({ const Value t126475[] = {x_58910, y_58911, r4_58912}; call(G.ov4_741, undefined, t126475, uint32_t(3)); }), TX(116)}; invoke(t126473, NM(116), SITE(79413), t126474, uint32_t(2)); }); });
(void)({ const Value t126476 = P15_58908; ({ const Value t126477[] = {({ const Value t126478[] = {x_58910, y_58911, r4_58912}; call(G.ov4_741, undefined, t126478, uint32_t(3)); }), Value((num(y_58911) - num(r4_58912))), add(y_58911, r4_58912), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)}), Value(0.9)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t126476, NM(127), SITE(79414), t126477, uint32_t(4)); }); });
(void)({ const Value t126479 = P15_58908; ({ const Value t126480[] = {({ const Value t126481[] = {x_58910, y_58911, r4_58912}; call(G.ov4_741, undefined, t126481, uint32_t(3)); }), Value(0.35), TX(70), Value(0.65)}; invoke(t126479, NM(117), SITE(79415), t126480, uint32_t(4)); }); });
(void)({ const Value t126482 = P15_58908; ({ const Value t126483[] = {({ const Value t126484[] = {x_58910, y_58911, Value((num(r4_58912) * 0.7))}; call(G.ov4_741, undefined, t126484, uint32_t(3)); }), TX(70)}; invoke(t126482, NM(116), SITE(79416), t126483, uint32_t(2)); }); });
(void)({ const Value t126485 = P15_58908; ({ const Value t126486[] = {({ const Value t126487[] = {x_58910, y_58911, Value((num(r4_58912) * 0.7))}; call(G.ov4_741, undefined, t126487, uint32_t(3)); }), Value(0.4), TX(128), Value(0.8)}; invoke(t126485, NM(117), SITE(79417), t126486, uint32_t(4)); }); });
}
}
(void)({ const Value t126488[] = {P15_58908, Value(32.2), Value(14.0), Value(2.0)}; call(G.tyre2_788, undefined, t126488, uint32_t(4)); });
(void)({ const Value t126489 = P15_58908; ({ const Value t126490[] = {TX(8906), Value(0.5), listed({Value(222.0), Value(222.0), Value(214.0)}), Value(0.9)}; invoke(t126489, NM(128), SITE(79418), t126490, uint32_t(4)); }); });
(void)({ const Value t126491[] = {P15_58908, glue({TX(8907)})}; call(G.draw_786, undefined, t126491, uint32_t(2)); });
(void)({ const Value t126492 = P15_58908; ({ const Value t126493[] = {({ const Value t126494[] = {TX(8908)}; call(G.half_737, undefined, t126494, uint32_t(1)); }), Value(33.0), Value(73.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t126492, NM(127), SITE(79419), t126493, uint32_t(4)); }); });
(void)({ const Value t126495 = P15_58908; ({ const Value t126496[] = {TX(8909), Value(0.8), TX(92), Value(0.1)}; invoke(t126495, NM(128), SITE(79420), t126496, uint32_t(4)); }); });
(void)({ const Value t126497 = P15_58908; ({ const Value t126498[] = {Value(0.0), Value(42.6), Value(18.0), Value(10.4)}; invoke(t126497, NM(136), SITE(79421), t126498, uint32_t(4)); }); });
return undefined;
}
// draw 30438
Value w8963(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59563 = c[0]; 

for (Walk t130693(listed({Value(14.0), Value(166.0), Value(270.0)})); t130693.next();) { Value a2_59574 = t130693.now();
(void)f8964(a2_59574, undefined, P15_59563);
}
(void)({ const Value t130694[] = {P15_59563, Value(19.8), Value(2.1), listed({Value(150.0), Value(92.0), Value(40.0)}), listed({Value(214.0), Value(160.0), Value(92.0)})}; call(G.rim2_848, undefined, t130694, uint32_t(5)); });
(void)({ const Value t130695 = P15_59563; ({ const Value t130696[] = {({ const Value t130697[] = {Value(0.0), Value(0.0), Value(19.8)}; call(G.el_838, undefined, t130697, uint32_t(3)); }), Value(0.3), listed({Value(60.0), Value(32.0), Value(14.0)}), Value(0.8)}; invoke(t130695, NM(117), SITE(81034), t130696, uint32_t(4)); }); });
(void)({ const Value t130698 = P15_59563; ({ const Value t130699[] = {({ const Value t130700[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_838, undefined, t130700, uint32_t(3)); }), TX(116)}; invoke(t130698, NM(116), SITE(81035), t130699, uint32_t(2)); }); });
(void)({ const Value t130701 = P15_59563; ({ const Value t130702[] = {({ const Value t130703[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_838, undefined, t130703, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(128)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t130701, NM(127), SITE(81036), t130702, uint32_t(4)); }); });
(void)({ const Value t130704 = P15_59563; ({ const Value t130705[] = {({ const Value t130706[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_838, undefined, t130706, uint32_t(3)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t130704, NM(117), SITE(81037), t130705, uint32_t(4)); }); });
(void)({ const Value t130707 = P15_59563; ({ const Value t130708[] = {({ const Value t130709[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_838, undefined, t130709, uint32_t(3)); }), TX(70)}; invoke(t130707, NM(116), SITE(81038), t130708, uint32_t(2)); }); });
(void)({ const Value t130710 = P15_59563; ({ const Value t130711[] = {({ const Value t130712[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.el_838, undefined, t130712, uint32_t(3)); }), listed({Value(58.0), Value(54.0), Value(40.0)})}; invoke(t130710, NM(116), SITE(81039), t130711, uint32_t(2)); }); });
return undefined;
}
// bonnet 31272
Value w8993(const Call& c) { (void)c;     Value P15_59767 = c[0]; 
(void)({ const Value t132106 = P15_59767; ({ const Value t132107[] = {TX(10039), TX(70)}; invoke(t132106, NM(116), SITE(81587), t132107, uint32_t(2)); }); });
Value d_59768 = TX(10040);
(void)({ const Value t132108 = P15_59767; ({ const Value t132109[] = {d_59768, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.5), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t132108, NM(127), SITE(81588), t132109, uint32_t(4)); }); });
(void)({ const Value t132110 = P15_59767; ({ const Value t132111[] = {d_59768, Value(0.35), TX(123), Value(0.5)}; invoke(t132110, NM(117), SITE(81589), t132111, uint32_t(4)); }); });
(void)({ const Value t132112 = P15_59767; ({ const Value t132113[] = {TX(10041), TX(70)}; invoke(t132112, NM(116), SITE(81590), t132113, uint32_t(2)); }); });
return undefined;
}
// bonnet 32844
Value w9052(const Call& c) { (void)c;     Value P15_60215 = c[0]; 
(void)({ const Value t134773 = P15_60215; ({ const Value t134774[] = {TX(10039), TX(70)}; invoke(t134773, NM(116), SITE(82645), t134774, uint32_t(2)); }); });
Value N8_60216 = TX(10577);
(void)({ const Value t134775 = P15_60215; ({ const Value t134776[] = {N8_60216, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.5), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t134775, NM(127), SITE(82646), t134776, uint32_t(4)); }); });
(void)({ const Value t134777 = P15_60215; ({ const Value t134778[] = {TX(10578), Value(0.4), TX(123), Value(0.55)}; invoke(t134777, NM(117), SITE(82647), t134778, uint32_t(4)); }); });
(void)({ const Value t134779 = P15_60215; ({ const Value t134780[] = {TX(10579), Value((-23.0)), Value((-18.0)), listed({listed({Value(0.0), TX(70), Value(0.9)}), listed({Value(1.0), TX(1974), Value(0.6)})})}; invoke(t134779, NM(127), SITE(82648), t134780, uint32_t(4)); }); });
(void)({ const Value t134781 = P15_60215; ({ const Value t134782[] = {TX(10580), TX(70)}; invoke(t134781, NM(116), SITE(82649), t134782, uint32_t(2)); }); });
return undefined;
}
// rear 33715
Value w9088(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60408 = c[0]; 
(void)({ const Value t136364 = P15_60408; ({ const Value t136365[] = {({ const Value t136366[] = {Value((-62.0)), Value(19.0), Value(124.0), Value(22.0)}; call(G.box4_742, undefined, t136366, uint32_t(4)); }), TX(70)}; invoke(t136364, NM(116), SITE(83219), t136365, uint32_t(2)); }); });
(void)({ const Value t136367 = P15_60408; ({ const Value t136368[] = {Value(72.4), Value(31.4), Value(23.6)}; invoke(t136367, NM(150), SITE(83220), t136368, uint32_t(3)); }); });
(void)({ const Value t136369[] = {P15_60408, ({ const Value t136370[] = {G.E48r_902}; call(G.half_737, undefined, t136370, uint32_t(1)); }), Value(173.5), Value(23.0), Value(124.4), Value(86.0)}; call(G.paint_744, undefined, t136369, uint32_t(6)); });
(void)({ const Value t136371[] = {P15_60408, ({ const Value t136372[] = {TX(10874)}; call(G.half_737, undefined, t136372, uint32_t(1)); }), ({ const Value t136373[] = {TX(10875)}; call(G.half_737, undefined, t136373, uint32_t(1)); }), Value(92.0), Value(117.0)}; call(G.pane2_746, undefined, t136371, uint32_t(5)); });
for (Walk t136374(listed({Value(99.0), Value(103.0), Value(107.0), Value(111.0)})); t136374.next();) { Value y_60412 = t136374.now();
(void)({ const Value t136375 = P15_60408; ({ const Value t136376[] = {({ const Value t136377[] = {glue({TX(8485), add(y_60412, Value(0.5)), TX(67), Value((64.0 - ((num(y_60412) - 97.0) * 0.6))), TX(1), y_60412})}; call(G.arch_738, undefined, t136377, uint32_t(1)); }), Value(0.2), TX(129), Value(0.3)}; invoke(t136375, NM(117), SITE(83221), t136376, uint32_t(4)); }); });
}
(void)({ const Value t136378 = P15_60408; ({ const Value t136379[] = {({ const Value t136380[] = {TX(10876)}; call(G.run2_740, undefined, t136380, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t136378, NM(117), SITE(83222), t136379, uint32_t(4)); }); });
(void)({ const Value t136381 = P15_60408; ({ const Value t136382[] = {({ const Value t136383[] = {Value((-33.0)), Value(96.8), Value(1.6), Value(1.2)}; call(G.ov4_741, undefined, t136383, uint32_t(4)); }), TX(70)}; invoke(t136381, NM(116), SITE(83223), t136382, uint32_t(2)); }); });
Value B14_60409 = ({ const Value t136384[] = {TX(10877)}; call(G.half_737, undefined, t136384, uint32_t(1)); });
(void)({ const Value t136385 = P15_60408; ({ const Value t136386[] = {B14_60409, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t136385, NM(116), SITE(83224), t136386, uint32_t(2)); }); });
(void)({ const Value t136387 = P15_60408; ({ const Value t136388[] = {B14_60409, Value(88.0), Value(98.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.9)})})}; invoke(t136387, NM(127), SITE(83225), t136388, uint32_t(4)); }); });
(void)({ const Value t136389 = P15_60408; ({ const Value t136390[] = {({ const Value t136391[] = {TX(10878)}; call(G.arch_738, undefined, t136391, uint32_t(1)); }), Value(0.5), TX(70), Value(0.7)}; invoke(t136389, NM(117), SITE(83226), t136390, uint32_t(4)); }); });
(void)({ const Value t136392 = P15_60408; ({ const Value t136393[] = {({ const Value t136394[] = {TX(10879)}; call(G.half_737, undefined, t136394, uint32_t(1)); }), Value(81.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t136392, NM(127), SITE(83227), t136393, uint32_t(4)); }); });
(void)({ const Value t136395 = P15_60408; ({ const Value t136396[] = {({ const Value t136397[] = {TX(10880)}; call(G.arch_738, undefined, t136397, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t136395, NM(117), SITE(83228), t136396, uint32_t(4)); }); });
(void)({ const Value t136398 = P15_60408; ({ const Value t136399[] = {TX(10881), Value(0.4), TX(123), Value(0.7)}; invoke(t136398, NM(128), SITE(83229), t136399, uint32_t(4)); }); });
(void)({ const Value t136400 = P15_60408; ({ const Value t136401[] = {({ const Value t136402[] = {TX(10882)}; call(G.run2_740, undefined, t136402, uint32_t(1)); }), Value(0.3), TX(123), Value(0.35)}; invoke(t136400, NM(128), SITE(83230), t136401, uint32_t(4)); }); });
(void)({ const Value t136403 = P15_60408; ({ const Value t136404[] = {({ const Value t136405[] = {Value(0.0), Value(84.4), Value(1.2)}; call(G.ov4_741, undefined, t136405, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t136403, NM(116), SITE(83231), t136404, uint32_t(3)); }); });
Value L5_60410 = ({ const Value t136406[] = {TX(10883)}; call(G.shut_739, undefined, t136406, uint32_t(1)); });
(void)({ const Value t136407 = P15_60408; ({ const Value t136408[] = {L5_60410, listed({Value(18.0), Value(18.0), Value(19.0)})}; invoke(t136407, NM(129), SITE(83232), t136408, uint32_t(2)); }); });
(void)({ const Value t136409 = P15_60408; ({ const Value t136410[] = {TX(279), ({ const Value t136411[] = {Value(32.0), Value(68.0), Value(11.6), Value(7.0)}; call(G.box4_742, undefined, t136411, uint32_t(4)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t136409, NM(133), SITE(83233), t136410, uint32_t(3)); }); });
(void)({ const Value t136412 = P15_60408; ({ const Value t136413[] = {TX(144), ({ const Value t136414[] = {Value(44.6), Value(68.0), Value(11.0), Value(7.0)}; call(G.box4_742, undefined, t136414, uint32_t(4)); }), listed({Value(212.0), Value(214.0), Value(212.0)})}; invoke(t136412, NM(133), SITE(83234), t136413, uint32_t(3)); }); });
(void)({ const Value t136415 = P15_60408; ({ const Value t136416[] = {TX(143), ({ const Value t136417[] = {TX(10884)}; call(G.shut_739, undefined, t136417, uint32_t(1)); }), listed({Value(218.0), Value(112.0), Value(36.0)})}; invoke(t136415, NM(133), SITE(83235), t136416, uint32_t(3)); }); });
(void)({ const Value t136418 = P15_60408; ({ const Value t136419[] = {TX(60), ({ const Value t136420[] = {Value(32.0), Value(60.2), Value(11.6), Value(6.9)}; call(G.box4_742, undefined, t136420, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t136418, NM(133), SITE(83236), t136419, uint32_t(3)); }); });
(void)({ const Value t136421 = P15_60408; ({ const Value t136422[] = {TX(60), ({ const Value t136423[] = {Value(44.6), Value(60.2), Value(11.0), Value(6.9)}; call(G.box4_742, undefined, t136423, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t136421, NM(133), SITE(83237), t136422, uint32_t(3)); }); });
(void)({ const Value t136424 = P15_60408; ({ const Value t136425[] = {TX(279), ({ const Value t136426[] = {TX(10885)}; call(G.shut_739, undefined, t136426, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t136424, NM(133), SITE(83238), t136425, uint32_t(3)); }); });
(void)({ const Value t136427 = P15_60408; ({ const Value t136428[] = {L5_60410, Value(59.0), Value(76.0), listed({listed({Value(0.0), TX(70), Value(0.26)}), listed({Value(0.55), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t136427, NM(135), SITE(83239), t136428, uint32_t(4)); }); });
{ double y_60413 = 61.6;
for (; (y_60413 < 75.0); (void)(y_60413 = (y_60413 + 1.7))) {
(void)({ const Value t136430 = P15_60408; ({ const Value t136431[] = {glue({TX(10505), Value(y_60413), TX(10886)}), Value(0.18), TX(70), Value(0.35)}; invoke(t136430, NM(128), SITE(83240), t136431, uint32_t(4)); }); });
} }
(void)({ const Value t136432 = P15_60408; ({ const Value t136433[] = {Value(0.0), Value(66.6), Value(52.0), Value(11.0)}; invoke(t136432, NM(136), SITE(83241), t136433, uint32_t(4)); }); });
for (Walk t136434(listed({Value(51.4), Value(53.4), Value(55.4)})); t136434.next();) { Value y_60414 = t136434.now();
(void)({ const Value t136435 = P15_60408; ({ const Value t136436[] = {({ const Value t136437[] = {glue({TX(8485), y_60414, TX(10887), y_60414})}; call(G.arch_738, undefined, t136437, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t136435, NM(117), SITE(83242), t136436, uint32_t(4)); }); });
}
(void)({ const Value t136438 = P15_60408; ({ const Value t136439[] = {({ const Value t136440[] = {TX(10888)}; call(G.half_737, undefined, t136440, uint32_t(1)); }), Value(49.0), Value(58.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t136438, NM(127), SITE(83243), t136439, uint32_t(4)); }); });
Value R6_60411 = ({ const Value t136441[] = {TX(10889)}; call(G.half_737, undefined, t136441, uint32_t(1)); });
(void)({ const Value t136442 = P15_60408; ({ const Value t136443[] = {R6_60411, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t136442, NM(116), SITE(83244), t136443, uint32_t(2)); }); });
(void)({ const Value t136444 = P15_60408; ({ const Value t136445[] = {R6_60411, Value(41.0), Value(48.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.9)})})}; invoke(t136444, NM(127), SITE(83245), t136445, uint32_t(4)); }); });
(void)({ const Value t136446 = P15_60408; ({ const Value t136447[] = {({ const Value t136448[] = {TX(10890)}; call(G.half_737, undefined, t136448, uint32_t(1)); }), Value(36.0), Value(41.4), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.55)})})}; invoke(t136446, NM(127), SITE(83246), t136447, uint32_t(4)); }); });
(void)({ const Value t136449 = P15_60408; ({ const Value t136450[] = {({ const Value t136451[] = {TX(10891)}; call(G.half_737, undefined, t136451, uint32_t(1)); }), TX(70)}; invoke(t136449, NM(116), SITE(83247), t136450, uint32_t(2)); }); });
(void)({ const Value t136452 = P15_60408; ({ const Value t136453[] = {({ const Value t136454[] = {TX(10892)}; call(G.half_737, undefined, t136454, uint32_t(1)); }), Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(1974), Value(0.7)}), listed({Value(0.7), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t136452, NM(127), SITE(83248), t136453, uint32_t(4)); }); });
(void)({ const Value t136455 = P15_60408; ({ const Value t136456[] = {({ const Value t136457[] = {TX(10893)}; call(G.run2_740, undefined, t136457, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t136455, NM(128), SITE(83249), t136456, uint32_t(4)); }); });
(void)({ const Value t136458 = P15_60408; ({ const Value t136459[] = {({ const Value t136460[] = {TX(10894)}; call(G.shut_739, undefined, t136460, uint32_t(1)); }), TX(70)}; invoke(t136458, NM(116), SITE(83250), t136459, uint32_t(2)); }); });
(void)({ const Value t136461 = P15_60408; ({ const Value t136462[] = {Value((-35.6)), Value(24.4), Value(5.2), Value(4.6), Value(false)}; invoke(t136461, NM(153), SITE(83251), t136462, uint32_t(5)); }); });
(void)({ const Value t136463 = P15_60408; ({ const Value t136464[] = {({ const Value t136465[] = {TX(10895)}; call(G.run2_740, undefined, t136465, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t136463, NM(128), SITE(83252), t136464, uint32_t(4)); }); });
return undefined;
}
// draw 34631
Value w9124(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60632 = c[0]; 
Value c2_60633 = listed({Value(27.0), Value(29.0), Value(31.0)});
(void)({ const Value t138182[] = {P15_60632, listed({listed({Value((-3.0)), Value(1.0)}), listed({Value((-17.0)), Value(5.4)})}), Value(9.0), Value(5.4), c2_60633}; call(G.spoke2_749, undefined, t138182, uint32_t(5)); });
(void)({ const Value t138183[] = {P15_60632, listed({listed({Value(3.0), Value(1.0)}), listed({Value(17.0), Value(5.4)})}), Value(9.0), Value(5.4), c2_60633}; call(G.spoke2_749, undefined, t138183, uint32_t(5)); });
(void)({ const Value t138184[] = {P15_60632, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.4))})}), Value(8.4), Value(4.6), c2_60633}; call(G.spoke2_749, undefined, t138184, uint32_t(5)); });
for (Walk t138185(listed({TX(11198), TX(11199), TX(11200)})); t138185.next();) { Value s2_60634 = t138185.now();
(void)({ const Value t138186 = P15_60632; ({ const Value t138187[] = {s2_60634, Value(0.5), TX(92), Value(0.14)}; invoke(t138186, NM(117), SITE(83847), t138187, uint32_t(4)); }); });
}
(void)({ const Value t138188[] = {P15_60632, Value(18.6), Value(3.5), listed({Value(44.0), Value(43.0), Value(43.0)})}; call(G.rim_748, undefined, t138188, uint32_t(4)); });
(void)({ const Value t138189 = P15_60632; ({ const Value t138190[] = {({ const Value t138191[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov4_741, undefined, t138191, uint32_t(3)); }), c2_60633}; invoke(t138189, NM(116), SITE(83848), t138190, uint32_t(2)); }); });
(void)({ const Value t138192 = P15_60632; ({ const Value t138193[] = {({ const Value t138194[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov4_741, undefined, t138194, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t138192, NM(117), SITE(83849), t138193, uint32_t(4)); }); });
{ double i_60635 = 0.0;
for (; (i_60635 < 6.0); (i_60635 = (i_60635 + 1.0))) {
{
double t_60636 = (((i_60635 * M_PI) / 3.0) + 0.52);
(void)({ const Value t138196 = P15_60632; ({ const Value t138197[] = {({ const Value t138198[] = {Value((std::cos(t_60636) * 4.3)), Value((std::sin(t_60636) * 4.3)), Value(0.5)}; call(G.ov4_741, undefined, t138198, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t138196, NM(116), SITE(83850), t138197, uint32_t(2)); }); });
}
} }
(void)({ const Value t138199 = P15_60632; ({ const Value t138200[] = {({ const Value t138201[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov4_741, undefined, t138201, uint32_t(3)); }), Value((-2.7)), Value(2.7), listed({listed({Value(0.0), listed({Value(60.0), Value(65.0), Value(69.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t138199, NM(127), SITE(83851), t138200, uint32_t(4)); }); });
(void)({ const Value t138202 = P15_60632; ({ const Value t138203[] = {({ const Value t138204[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov4_741, undefined, t138204, uint32_t(3)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t138202, NM(117), SITE(83852), t138203, uint32_t(4)); }); });
return undefined;
}
// draw 35479
Value w9199(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61096 = c[0]; Value L5_61097 = c[1]; Value X_61098 = c[2]; 
const Value t139672 = listOf(({ const Value t139671[] = {P15_61096, L5_61097, X_61098, made(SHAPE(1479), {Value(0.86), Value(0.9), Value(7.0), Value(12.0), Value(6.0)})}; call(G.gap_926, undefined, t139671, uint32_t(4)); })); Value x_61099 = element(t139672, 0.0); Value y_61100 = element(t139672, 1.0);
(void)({ const Value t139673[] = {P15_61096, ({ const Value t139674[] = {Value((num(x_61099) * 0.66)), Value(0.0), Value((num(x_61099) * 0.7)), Value((num(y_61100) - 3.0)), Value(3.0)}; call(G.between_937, undefined, t139674, uint32_t(5)); }), Value(0.0), y_61100, Value(0.08)}; call(G.raise_929, undefined, t139673, uint32_t(5)); });
(void)({ const Value t139675[] = {P15_61096, ({ const Value t139676[] = {Value((num(x_61099) * 0.66)), Value(0.0), Value((num(x_61099) * 0.7)), Value((num(y_61100) - 3.0)), Value(3.0)}; call(G.two3_935, undefined, t139676, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_928, undefined, t139675, uint32_t(4)); });
(void)({ const Value t139677[] = {P15_61096, Value((num(({ const Value t139678[] = {Value(4.0)}; call(X_61098, undefined, t139678, uint32_t(1)); })) * 0.86)), Value((num(({ const Value t139679[] = {Value((num(L5_61097) - 30.0))}; call(X_61098, undefined, t139679, uint32_t(1)); })) * 0.84)), Value(0.0), add(L5_61097, Value(20.0)), Value(7.0), Value(24.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139677, uint32_t(8)); });
(void)({ const Value t139680[] = {P15_61096, listed({listed({Value(25.4), Value((num(L5_61097) * 0.34))}), listed({Value(36.6), Value((num(L5_61097) * 0.34))}), listed({Value(33.4), Value((num(L5_61097) * 0.385))}), listed({Value(31.6), Value((num(L5_61097) * 0.46))}), listed({Value(30.4), Value((num(L5_61097) * 0.46))}), listed({Value(28.6), Value((num(L5_61097) * 0.385))})}), made(SHAPE(1502), {Value(0.75), Value(1.4)})}; call(G.hole3_930, undefined, t139680, uint32_t(3)); });
Value q2_61101 = ({ const Value t139681[] = {Value((num(L5_61097) - 36.0))}; call(X_61098, undefined, t139681, uint32_t(1)); });
(void)({ const Value t139682[] = {P15_61096, Value((num(q2_61101) * 0.66)), Value((num(q2_61101) * 0.94)), Value((num(L5_61097) - 64.0)), Value((num(L5_61097) - 38.0))}; call(G.lid3_933, undefined, t139682, uint32_t(5)); });
return undefined;
}
// function 35752
Value w9260(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_61382 = c.fn->held_()[0];  Value p_61385 = c[0]; Value i_61386 = c[1]; 
return listed({Value(({ Value t140223 = element(p_61385, 0.0); (num(t140223) * num(get(self, NM(103), SITE(84442)))); })), element(p_61385, 1.0), Value((equal(i_61386, Value(0.0)) || equal(i_61386, Value((num(lengthOf(b_61382, SITE(84443))) - 1.0)))))});
}
// function 36547
Value w9314(const Call& c) { (void)c;   const double w_61589 = num(c.fn->held_()[0]);  const Value t141240 = listOf(c[0]); Value u_61590 = element(t141240, 0.0); Value v_61591 = element(t141240, 1.0); 
return listed({Value((num(u_61590) - (w_61589 * 0.16))), add(v_61591, Value((w_61589 * 0.16)))});
}
// door 36804
Value w9332(const Call& c) { (void)c;     Value D11_61650 = c[0]; 
(void)({ const Value t141554 = D11_61650; ({ const Value t141555[] = {TX(11502), listed({Value(62.0), Value(38.0), Value(22.0)})}; invoke(t141554, NM(116), SITE(85109), t141555, uint32_t(2)); }); });
(void)({ const Value t141556 = D11_61650; ({ const Value t141557[] = {TX(11503), Value(0.3), listed({Value(140.0), Value(96.0), Value(62.0)}), Value(0.5)}; invoke(t141556, NM(117), SITE(85110), t141557, uint32_t(4)); }); });
(void)({ const Value t141558 = D11_61650; ({ const Value t141559[] = {TX(11502), Value(0.35), TX(70), Value(0.8)}; invoke(t141558, NM(48), SITE(85111), t141559, uint32_t(4)); }); });
(void)({ const Value t141560 = D11_61650; ({ const Value t141561[] = {({ const Value t141562 = D11_61650; ({ const Value t141563[] = {Value(8.0), Value(11.0), Value(18.4), Value(15.6), Value(1.4)}; invoke(t141562, NM(488), SITE(85112), t141563, uint32_t(5)); }); }), TX(70)}; invoke(t141560, NM(116), SITE(85113), t141561, uint32_t(2)); }); });
(void)({ const Value t141564 = D11_61650; ({ const Value t141565[] = {TX(11504), TX(116), Value(0.85), Value(1.6)}; invoke(t141564, NM(116), SITE(85114), t141565, uint32_t(4)); }); });
(void)({ const Value t141566 = D11_61650; ({ const Value t141567[] = {TX(11505), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t141566, NM(116), SITE(85115), t141567, uint32_t(4)); }); });
(void)({ const Value t141568 = D11_61650; ({ const Value t141569[] = {TX(11506), Value(0.6), listed({Value(108.0), Value(113.0), Value(118.0)}), Value(0.55), Value(5.0)}; invoke(t141568, NM(117), SITE(85116), t141569, uint32_t(5)); }); });
(void)({ const Value t141570 = D11_61650; ({ const Value t141571[] = {TX(11507), listed({Value(21.0), Value(23.0), Value(25.0)}), Value(1.0), Value(3.0)}; invoke(t141570, NM(116), SITE(85117), t141571, uint32_t(4)); }); });
(void)({ const Value t141572 = D11_61650; ({ const Value t141573[] = {TX(11508), Value(0.5), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5), Value(3.0)}; invoke(t141572, NM(117), SITE(85118), t141573, uint32_t(5)); }); });
return undefined;
}
// function 37490
Value w9364(const Call& c) { (void)c;   const double s2_61770 = num(c.fn->held_()[0]); const Value edge8_61773 = c.fn->held_()[1]; const Value n3_61771 = c.fn->held_()[2];  Value y_61785 = c[0]; 
return Value((s2_61770 * num(({ const Value t142265[] = {n3_61771, y_61785}; call(edge8_61773, undefined, t142265, uint32_t(2)); }))));
}
// function 37732
Value w9395(const Call& c) { (void)c;   const Value f3_61889 = c.fn->held_()[0];  Value i_61891 = c[0]; 
return ({ const Value t142460[] = {({ const Value t142461 = f3_61889; ({ const Value t142462[] = {i_61891, add(i_61891, Value(2.0))}; invoke(t142461, NM(74), SITE(85638), t142462, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(85637)), undefined, t142460, uint32_t(2)); });
}
// ball 38011
Value w9403(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61935 = c[0]; Value x_61936 = c[1]; Value y_61937 = c[2]; Value r4_61938 = c[3]; Value col_61939 = c[4]; Value a2_61940 = c[5]; Value n3_61941 = c[6]; 
Value M7_61942 = ({ const Value t142509 = c2_61935; invoke(t142509, NM(471), SITE(85667), nullptr, uint32_t(0)); }); double k_61943 = ({ Value t142510 = get(M7_61942, NM(60), SITE(85668)); Jhypot(num(t142510), num(get(M7_61942, NM(129), SITE(85669)))); }); Value X_61944 = ({ double t142512 = ({ double t142511 = (num(get(M7_61942, NM(60), SITE(85670))) * num(x_61936)); (t142511 + (num(get(M7_61942, NM(186), SITE(85671))) * num(y_61937))); }); add(Value(t142512), get(M7_61942, NM(472), SITE(85672))); }); Value Y_61945 = ({ double t142514 = ({ double t142513 = (num(get(M7_61942, NM(129), SITE(85673))) * num(x_61936)); (t142513 + (num(get(M7_61942, NM(473), SITE(85674))) * num(y_61937))); }); add(Value(t142514), get(M7_61942, NM(116), SITE(85675))); }); double R6_61946 = (num(r4_61938) * k_61943); double A3_61947 = (num(a2_61940) * num(get(c2_61935, NM(30), SITE(85676))));
if (truthy(({ const Value t142518 = ({ const Value t142515 = G.last_1022; !truthy(t142515) ? t142515 : Value((std::fabs((num(n3_61941) - num(get(G.last_1022, NM(126), SITE(85677))))) == 1.0)); }); !truthy(t142518) ? t142518 : Value(({ Value t142517 = ({ Value t142516 = G.list3_1021; element(t142516, (num(lengthOf(G.list3_1021, SITE(85678))) - 1.0)); }); equal(t142517, get(G.last_1022, NM(779), SITE(85679))); })); }))) {
{
Value q3_61949 = get(G.last_1022, NM(779), SITE(85680)); Value l_61950 = get(G.last_1022, NM(117), SITE(85681));
(void)({ const Value t142519 = l_61950; ({ const Value t142520[] = {listed({X_61944, Y_61945, Value(R6_61946)})}; invoke(t142519, NM(2), SITE(85682), t142520, uint32_t(1)); }); });
Value a0_61951 = element(l_61950, 0.0); Value b0_61952 = element(l_61950, 0.0);
for (Walk t142521(l_61950); t142521.next();) { Value p_61953 = t142521.now();
if (({ Value t142522 = element(p_61953, 2.0); less(t142522, element(a0_61951, 2.0), 0); })) {
(void)(a0_61951 = p_61953);
}
}
for (Walk t142523(l_61950); t142523.next();) { Value p_61954 = t142523.now();
if (({ double t142530 = ({ double t142526 = ({ Value t142524 = element(p_61954, 0.0); (num(t142524) - num(element(a0_61951, 0.0))); }); Jhypot(t142526, ({ Value t142525 = element(p_61954, 1.0); (num(t142525) - num(element(a0_61951, 1.0))); })); }); (t142530 > ({ double t142529 = ({ Value t142527 = element(b0_61952, 0.0); (num(t142527) - num(element(a0_61951, 0.0))); }); Jhypot(t142529, ({ Value t142528 = element(b0_61952, 1.0); (num(t142528) - num(element(a0_61951, 1.0))); })); })); })) {
(void)(b0_61952 = p_61954);
}
}
(void)({ const Value t142531 = element(a0_61951, 0.0); put(q3_61949, Value(0.0), t142531); t142531; });
(void)({ const Value t142532 = element(a0_61951, 1.0); put(q3_61949, Value(1.0), t142532); t142532; });
(void)({ const double t142534 = ({ Value t142533 = element(b0_61952, 0.0); (num(t142533) - num(element(a0_61951, 0.0))); }); put(q3_61949, Value(2.0), Value(t142534)); t142534; });
(void)({ const double t142536 = ({ Value t142535 = element(b0_61952, 1.0); (num(t142535) - num(element(a0_61951, 1.0))); }); put(q3_61949, Value(3.0), Value(t142536)); t142536; });
(void)({ const Value t142537 = element(a0_61951, 2.0); put(q3_61949, Value(4.0), t142537); t142537; });
(void)({ const double t142539 = ({ Value t142538 = element(a0_61951, 2.0); Jmax(num(t142538), num(element(b0_61952, 2.0))); }); put(q3_61949, Value(5.0), Value(t142539)); t142539; });
(void)({ const double t142540 = Jmax(num(element(q3_61949, 7.0)), A3_61947); put(q3_61949, Value(7.0), Value(t142540)); t142540; });
(void)({ const Value t142541 = n3_61941; set(G.last_1022, NM(126), t142541, SITE(85683)); t142541; });
return undefined;
}
}
Value q2_61948 = listed({X_61944, Y_61945, Value(0.0), Value(((-2.0) * R6_61946)), Value(R6_61946), Value((R6_61946 * 1.6)), col_61939, Value(A3_61947)});
(void)({ const Value t142542 = G.list3_1021; ({ const Value t142543[] = {q2_61948}; invoke(t142542, NM(2), SITE(85684), t142543, uint32_t(1)); }); });
(void)(G.last_1022 = made(SHAPE(1510), {n3_61941, q2_61948, listed({listed({X_61944, Y_61945, Value(R6_61946)})})}));
return undefined;
}
// setTransform 38716
Value w9436(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_62058 = restArgs(c, 0); 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)({ const Value t142680 = get(G.P2_1043, NM(118), SITE(85785)); ({ const Value t142681[] = {self, l_62058}; invoke(t142680, NM(469), SITE(85786), t142681, uint32_t(2)); }); });
return undefined;
}
// function 39648
Value w9509(const Call& c) { (void)c;     Value q2_62504 = c[0]; 
return Value((truthy(get(q2_62504, NM(1791), SITE(86639))) ? 1.0 : 0.0));
}
// sawmill 42247
Value w9813(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63852 = c[0]; Value i_63853 = c[1]; Value T6_63854 = c[2]; 
const Value t147115 = K2_63852; needObject(t147115); Value c2_63855 = get(t147115, NM(186), SITE(88694)); const Value t147116 = T6_63854; needObject(t147116); Value m3_63856 = get(t147116, NM(302), SITE(88695)); Value X_63857 = get(t147116, NM(481), SITE(88696)); Value y_63858 = get(t147116, NM(8), SITE(88697)); Value mat5_63859 = get(t147116, NM(484), SITE(88698));
(void)({ const Value t147117 = get(T6_63854, NM(49), SITE(88699)); set(c2_63855, NM(289), t147117, SITE(88700)); t147117; });
(void)({ const double t147118 = 0.8; set(c2_63855, NM(290), Value(t147118), SITE(88701)); t147118; });
(void)({ const Value t147119 = c2_63855; invoke(t147119, NM(119), SITE(88702), nullptr, uint32_t(0)); });
(void)({ const Value t147120 = c2_63855; ({ const Value t147121[] = {X_63857, Value((num(y_63858) - (5.0 * num(m3_63856)))), Value((24.0 * num(m3_63856))), Value((5.4 * num(m3_63856)))}; invoke(t147120, NM(120), SITE(88703), t147121, uint32_t(4)); }); });
(void)({ const Value t147123 = ({ const Value t147122[] = {listed({Value(124.0), Value(92.0), Value(64.0)})}; call(mat5_63859, undefined, t147122, uint32_t(1)); }); set(c2_63855, NM(27), t147123, SITE(88704)); t147123; });
(void)({ const Value t147124 = c2_63855; invoke(t147124, NM(204), SITE(88705), nullptr, uint32_t(0)); });
(void)({ const Value t147125 = c2_63855; invoke(t147125, NM(291), SITE(88706), nullptr, uint32_t(0)); });
(void)({ const Value t147126 = c2_63855; invoke(t147126, NM(119), SITE(88707), nullptr, uint32_t(0)); });
(void)({ const Value t147127 = c2_63855; ({ const Value t147128[] = {Value((num(X_63857) - num(m3_63856))), Value((num(y_63858) - (4.8 * num(m3_63856))))}; invoke(t147127, NM(326), SITE(88708), t147128, uint32_t(2)); }); });
(void)({ const Value t147129 = c2_63855; ({ const Value t147130[] = {add(X_63857, Value((2.0 * num(m3_63856)))), Value((num(y_63858) - (8.4 * num(m3_63856))))}; invoke(t147129, NM(276), SITE(88709), t147130, uint32_t(2)); }); });
(void)({ const Value t147131 = c2_63855; ({ const Value t147132[] = {add(X_63857, Value((22.0 * num(m3_63856)))), Value((num(y_63858) - (8.4 * num(m3_63856))))}; invoke(t147131, NM(276), SITE(88710), t147132, uint32_t(2)); }); });
(void)({ const Value t147133 = c2_63855; ({ const Value t147134[] = {add(X_63857, Value((25.0 * num(m3_63856)))), Value((num(y_63858) - (4.8 * num(m3_63856))))}; invoke(t147133, NM(276), SITE(88711), t147134, uint32_t(2)); }); });
(void)({ const Value t147135 = c2_63855; invoke(t147135, NM(277), SITE(88712), nullptr, uint32_t(0)); });
(void)({ const Value t147138 = (less(get(K2_63852, NM(559), SITE(88713)), Value(0.3), 1) ? ({ const Value t147136[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_63859, undefined, t147136, uint32_t(1)); }) : ({ const Value t147137[] = {listed({Value(116.0), Value(112.0), Value(108.0)})}; call(mat5_63859, undefined, t147137, uint32_t(1)); })); set(c2_63855, NM(27), t147138, SITE(88714)); t147138; });
(void)({ const Value t147139 = c2_63855; invoke(t147139, NM(204), SITE(88715), nullptr, uint32_t(0)); });
(void)({ const Value t147140 = c2_63855; invoke(t147140, NM(291), SITE(88716), nullptr, uint32_t(0)); });
(void)({ const Value t147142 = ({ const Value t147141[] = {listed({Value(44.0), Value(38.0), Value(34.0)})}; call(mat5_63859, undefined, t147141, uint32_t(1)); }); set(c2_63855, NM(27), t147142, SITE(88717)); t147142; });
(void)({ const Value t147143 = c2_63855; ({ const Value t147144[] = {add(X_63857, Value((3.0 * num(m3_63856)))), Value((num(y_63858) - (3.8 * num(m3_63856)))), Value((9.0 * num(m3_63856))), Value((4.0 * num(m3_63856)))}; invoke(t147143, NM(46), SITE(88718), t147144, uint32_t(4)); }); });
for (Walk t147145(listed({listed({Value(28.0), Value(6.0)}), listed({Value(42.0), Value(5.0)}), listed({Value((-14.0)), Value(5.0)})})); t147145.next();) { const Value t147146 = listOf(t147145.now()); Value a2_63860 = element(t147146, 0.0); Value n3_63861 = element(t147146, 1.0);
{ double b_63862 = 0.0;
for (; (b_63862 < 4.0); (b_63862 = (b_63862 + 1.0))) {
{ double e_63863 = 0.0;
for (; ({ double t147149 = e_63863; (t147149 < (num(n3_63861) - b_63862)); }); (e_63863 = (e_63863 + 1.0))) {
{
(void)({ const Value t147150 = c2_63855; invoke(t147150, NM(119), SITE(88719), nullptr, uint32_t(0)); });
(void)({ const Value t147151 = c2_63855; ({ const Value t147152[] = {add(X_63857, Value((num(add(a2_63860, Value((({ double t147153 = e_63863; (t147153 + (b_63862 / 2.0)); }) * 1.05)))) * num(m3_63856)))), Value((num(y_63858) - ((0.5 + (b_63862 * 0.9)) * num(m3_63856)))), Value((0.5 * num(m3_63856))), Value(0.0), Value(G.TAU11_1281)}; invoke(t147151, NM(275), SITE(88720), t147152, uint32_t(5)); }); });
(void)({ const Value t147156 = ({ const Value t147154[] = {(truthy(double(i32(({ double t147155 = e_63863; (t147155 + b_63862); })) & i32(1.0))) ? listed({Value(176.0), Value(132.0), Value(88.0)}) : listed({Value(156.0), Value(114.0), Value(76.0)}))}; call(mat5_63859, undefined, t147154, uint32_t(1)); }); set(c2_63855, NM(27), t147156, SITE(88721)); t147156; });
(void)({ const Value t147157 = c2_63855; invoke(t147157, NM(204), SITE(88722), nullptr, uint32_t(0)); });
(void)({ const Value t147158 = c2_63855; invoke(t147158, NM(291), SITE(88723), nullptr, uint32_t(0)); });
}
} }
} }
}
return undefined;
}
// function 45302
Value w10012(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_65423 = c.fn->held_()[0];  Value K2_65424 = c[0]; Value n3_65425 = c[1]; Value z_65426 = c[2]; Value i0_65427 = c[3]; Value N8_65428 = c[4]; Value x02_65429 = c[5]; Value dx_65430 = c[6]; Value SP_65431 = c[7]; Value Y_65432 = c[8]; 
(void)({ const Value t151871[] = {K2_65424, n3_65425, z_65426, i0_65427, N8_65428, x02_65429, dx_65430, SP_65431, Y_65432}; call(first4_65423, undefined, t151871, uint32_t(9)); });
Value sd_65433 = get(get(K2_65424, NM(515), SITE(91834)), NM(516), SITE(91835));
if (truthy(({ const Value t151873 = ({ const Value t151872[] = {K2_65424, TX(1949)}; call(G.has3_1346, undefined, t151872, uint32_t(2)); }); !truthy(t151873) ? t151873 : Value((((equal(z_65426, Value(53.0)) || equal(z_65426, Value(68.0))) || equal(z_65426, Value(95.0))) || equal(z_65426, Value(150.0)))); }))) {
for (Walk t151874((equal(z_65426, Value(53.0)) ? listed({listed({Value(56.0), Value(3.6)})}) : (equal(z_65426, Value(68.0)) ? listed({listed({Value(66.0), Value(3.8)}), listed({Value(61.0), Value(3.7)})}) : (equal(z_65426, Value(95.0)) ? listed({listed({Value(84.0), Value(4.0)})}) : listed({listed({Value(128.0), Value(4.4)}), listed({Value(108.0), Value(4.2)})}))))); t151874.next();) { const Value t151875 = listOf(t151874.now()); Value zz_65434 = element(t151875, 0.0); Value e_65435 = element(t151875, 1.0);
(void)f454(K2_65424, made(SHAPE(1567), {zz_65434, e_65435, Value(96.0), Value((less(zz_65434, Value(60.0), 0) ? 0.34 : 0.82)), zz_65434, Value(function(w10013, "has", 1, {}, 2)), ({ const Value t151876[] = {((equal(zz_65434, Value(84.0)) || equal(zz_65434, Value(61.0))) ? TX(11727) : TX(2576))}; call(G.fruit_1335, undefined, t151876, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t151878 = ({ const Value t151877[] = {K2_65424, TX(11729)}; call(G.has3_1346, undefined, t151877, uint32_t(2)); }); !truthy(t151878) ? t151878 : Value(((equal(z_65426, Value(68.0)) || equal(z_65426, Value(95.0))) || equal(z_65426, Value(150.0)))); }))) {
for (Walk t151879((equal(z_65426, Value(68.0)) ? listed({Value(72.0), Value(65.0)}) : (equal(z_65426, Value(95.0)) ? listed({Value(90.0), Value(80.0)}) : listed({Value(140.0), Value(118.0)})))); t151879.next();) { Value zz_65437 = t151879.now();
(void)f454(K2_65424, made(SHAPE(1568), {zz_65437, Value(1.5), Value(108.0), Value(0.5), Value((less(zz_65437, Value(100.0), 1) ? 40.0 : 41.0)), Value(14.0), Value(function(w10014, "has", 1, {}, 2)), G.hops_1336}));
}
}
for (Walk t151880(listed({listed({TX(11730), Value(480.0), Value(440.0), Value(96.0), Value(0.62)}), listed({TX(11730), Value(900.0), Value(800.0), Value(150.0), Value(0.7)}), listed({TX(11730), Value(260.0), Value(236.0), Value(120.0), Value(0.3)}), listed({TX(581), Value(480.0), Value(452.0), Value(104.0), Value(0.86)}), listed({TX(581), Value(900.0), Value(840.0), Value(170.0), Value(0.7)}), listed({TX(572), Value(260.0), Value(170.0), Value(84.0), Value(0.8)}), listed({TX(572), Value(480.0), Value(330.0), Value(110.0), Value(0.8)})})); t151880.next();) { const Value t151881 = listOf(t151880.now()); Value k_65439 = element(t151881, 0.0); Value zr_65440 = element(t151881, 1.0); Value zz_65441 = element(t151881, 2.0); Value G23_65442 = element(t151881, 3.0); Value sh4_65443 = element(t151881, 4.0);
if (truthy(({ const bool t151885 = equal(z_65426, zr_65440); !t151885 ? Value(t151885) : ({ const Value t151884 = element(({ Value t151882 = get(K2_65424, NM(619), SITE(91836)); element(t151882, get(K2_65424, NM(620), SITE(91837))); }), k_65439); truthy(t151884) ? t151884 : element(({ Value t151883 = get(K2_65424, NM(619), SITE(91838)); element(t151883, get(K2_65424, NM(622), SITE(91839))); }), k_65439); }); }))) {
(void)f454(K2_65424, made(SHAPE(1521), {zz_65441, G23_65442, G23_65442, Value(0.0), sh4_65443, Value(function(w10015, "sure", 1, {K2_65424, zz_65441, G23_65442}, 2)), add(Value(60.0), zz_65441), Value(60.0), Value(true), Value(function(w10016, "has", 1, {k_65439}, 2)), ({ const Value t151886[] = {k_65439}; call(G.behind_1343, undefined, t151886, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t151888 = ({ const Value t151887[] = {K2_65424, TX(581)}; call(G.has3_1346, undefined, t151887, uint32_t(2)); }); !truthy(t151888) ? t151888 : Value(equal(z_65426, Value(53.0))); }))) {
(void)f454(K2_65424, made(SHAPE(1569), {Value(53.5), Value(2.0), Value(48.0), Value(0.0), Value(0.8), Value(8.0), Value(function(w10017, "has", 1, {}, 2)), G.quay_1345}));
}
if (truthy(({ const Value t151890 = ({ const Value t151889[] = {K2_65424, TX(2303)}; call(G.has3_1346, undefined, t151889, uint32_t(2)); }); !truthy(t151890) ? t151890 : Value(equal(z_65426, Value(53.0))); }))) {
(void)f454(K2_65424, made(SHAPE(1569), {Value(53.4), Value(11.5), Value(230.0), Value(0.0), Value(0.62), Value(7.0), Value(function(w10018, "has", 1, {}, 2)), G.avenue_1337}));
}
if (truthy(({ const Value t151893 = ({ const Value t151892 = ({ const Value t151891[] = {K2_65424, TX(2765)}; call(G.has3_1346, undefined, t151891, uint32_t(2)); }); !truthy(t151892) ? t151892 : Value(less(z_65426, Value(2000.0), 0)); }); !truthy(t151893) ? t151893 : Value(less(z_65426, Value(100.0), 1)); }))) {
{
Value on14_65448 = Value(function(w10019, "on14", 1, {sd_65433, K2_65424}, 2)); Value col_65449 = element(made(SHAPE(510), {listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(82.0), Value(76.0), Value(72.0)}), listed({Value(148.0), Value(128.0), Value(100.0)}), listed({Value(172.0), Value(148.0), Value(108.0)}), listed({Value(156.0), Value(140.0), Value(104.0)})}), z_65426);
if (truthy(({ const Value t151894 = col_65449; !truthy(t151894) ? t151894 : Value(f453(K2_65424, z_65426, i0_65427, N8_65428, x02_65429, dx_65430, SP_65431, Y_65432, col_65449, on14_65448, 0.96)); }))) {
{
double m3_65452 = ({ Value t151895 = get(K2_65424, NM(116), SITE(91840)); (num(t151895) / num(add(z_65426, get(K2_65424, NM(517), SITE(91841))))); }); Value seams2_65453 = element(made(SHAPE(510), {listed({listed({Value(7.0), listed({Value(150.0), Value(128.0), Value(96.0)}), Value(5.0)}), listed({Value(15.0), listed({Value(206.0), Value(184.0), Value(138.0)}), Value(6.0)}), listed({Value(24.0), listed({Value(120.0), Value(108.0), Value(96.0)}), Value(5.0)}), listed({Value(32.0), listed({Value(56.0), Value(50.0), Value(48.0)}), Value(9.0)})}), listed({listed({Value(3.0), listed({Value(52.0), Value(48.0), Value(46.0)}), Value(5.0)}), listed({Value(10.0), listed({Value(104.0), Value(94.0), Value(84.0)}), Value(3.0)})}), listed({listed({Value(4.0), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(3.0)}), listed({Value(9.0), listed({Value(62.0), Value(56.0), Value(52.0)}), Value(4.0)})}), listed({listed({Value(3.0), listed({Value(142.0), Value(118.0), Value(84.0)}), Value(2.0)}), listed({Value(6.5), listed({Value(196.0), Value(174.0), Value(130.0)}), Value(2.0)})}), listed({listed({Value(2.0), listed({Value(122.0), Value(116.0), Value(80.0)}), Value(1.2)})})}), z_65426);
for (Walk t151896(seams2_65453); t151896.next();) { const Value t151897 = listOf(t151896.now()); Value b_65454 = element(t151897, 0.0); Value q2_65455 = element(t151897, 1.0); Value h4_65456 = element(t151897, 2.0);
{
const Value t151898 = K2_65424; needObject(t151898); Value c2_65457 = get(t151898, NM(186), SITE(91842)); Value l_65458 = Value(array());
{ double i_65460 = 0.0;
for (; less(Value(i_65460), N8_65428, 0); (i_65460 = (i_65460 + 1.0))) {
if (((!truthy(i_65460) || ({ double t151900 = i_65460; (t151900 == (num(N8_65428) - 1.0)); })) || !truthy(double(i32(num(add(i0_65427, Value(i_65460)))) & i32(1.0))))) {
(void)({ const Value t151901 = l_65458; ({ const Value t151902[] = {listed({add(x02_65429, Value((i_65460 * num(SP_65431)))), ({ Value t151905 = element(Y_65432, i_65460); add(t151905, Value((num(add(b_65454, Value((2.2 * num(({ const Value t151903[] = {sd_65433, add(Value(1690.0), b_65454), Value(({ double t151904 = (num(add(i0_65427, Value(i_65460))) * num(dx_65430)); (t151904 / (num(z_65426) * 0.2)); }))}; call(G.noise_269, undefined, t151903, uint32_t(3)); })))))) * m3_65452))); })})}; invoke(t151901, NM(2), SITE(91843), t151902, uint32_t(1)); }); });
}
} }
Value g_65459 = ({ const Value t151906 = c2_65457; ({ const Value t151907[] = {x02_65429, Value(0.0), add(x02_65429, Value(((num(N8_65428) - 1.0) * num(SP_65431)))), Value(0.0)}; invoke(t151906, NM(301), SITE(91844), t151907, uint32_t(4)); }); });
{ double e_65461 = 0.0;
for (; (e_65461 <= 8.0); (e_65461 = (e_65461 + 1.0))) {
(void)({ const Value t151909 = g_65459; ({ const Value t151910[] = {Value((e_65461 / 8.0)), ({ const Value t151911 = K2_65424; ({ const Value t151912[] = {({ const Value t151913 = K2_65424; ({ const Value t151914[] = {z_65426, ({ const Value t151915 = K2_65424; ({ const Value t151916[] = {({ const Value t151917 = get(K2_65424, NM(207), SITE(91845)); ({ const Value t151918[] = {q2_65455}; invoke(t151917, NM(193), SITE(91846), t151918, uint32_t(1)); }); }), Value(0.6)}; invoke(t151915, NM(512), SITE(91847), t151916, uint32_t(2)); }); })}; invoke(t151913, NM(372), SITE(91848), t151914, uint32_t(2)); }); }), Value((0.8 * num(({ const Value t151919[] = {Value(f10019(Value((num(add(i0_65427, Value(({ double t151920 = (e_65461 / 8.0); (t151920 * (num(N8_65428) - 1.0)); })))) * num(dx_65430))), sd_65433, K2_65424))}; call(G.clamp4_264, undefined, t151919, uint32_t(1)); }))))}; invoke(t151911, NM(479), SITE(91849), t151912, uint32_t(2)); }); })}; invoke(t151909, NM(45), SITE(91850), t151910, uint32_t(2)); }); });
} }
(void)({ const Value t151921 = c2_65457; invoke(t151921, NM(119), SITE(91851), nullptr, uint32_t(0)); });
(void)({ const Value t151922 = l_65458; ({ const Value t151923[] = {Value(function(w10021, "", 2, {c2_65457}, 2))}; invoke(t151922, NM(21), SITE(91852), t151923, uint32_t(1)); }); });
for (Walk t151924(({ const Value t151927 = ({ const Value t151926 = l_65458; invoke(t151926, NM(74), SITE(91853), nullptr, uint32_t(0)); }); invoke(t151927, NM(59), SITE(91854), nullptr, uint32_t(0)); })); t151924.next();) { const Value t151925 = listOf(t151924.now()); Value x_65465 = element(t151925, 0.0); Value y_65466 = element(t151925, 1.0);
(void)({ const Value t151928 = c2_65457; ({ const Value t151929[] = {x_65465, add(y_65466, Value((num(h4_65456) * m3_65452)))}; invoke(t151928, NM(276), SITE(91855), t151929, uint32_t(2)); }); });
}
(void)({ const Value t151930 = c2_65457; invoke(t151930, NM(277), SITE(91856), nullptr, uint32_t(0)); });
(void)({ const Value t151931 = g_65459; set(c2_65457, NM(27), t151931, SITE(91857)); t151931; });
(void)({ const Value t151932 = c2_65457; invoke(t151932, NM(204), SITE(91858), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Keys t151933(G.CLIFFS_1332); t151933.next();) { Value k_65467 = t151933.now();
if (truthy(({ const Value t151935 = ({ const Value t151934[] = {K2_65424, k_65467}; call(G.has3_1346, undefined, t151934, uint32_t(2)); }); !truthy(t151935) ? t151935 : element(get(element(G.CLIFFS_1332, k_65467), NM(64), SITE(91859)), z_65426); }))) {
{
Value C7_65468 = element(G.CLIFFS_1332, k_65467);
(void)f451(K2_65424, n3_65425, z_65426, i0_65427, N8_65428, x02_65429, dx_65430, SP_65431, Y_65432, made(SHAPE(1570), {Value(function(w10022, "share", 2, {C7_65468, sd_65433, K2_65424, k_65467}, 2)), element(get(C7_65468, NM(64), SITE(91860)), z_65426), get(C7_65468, NM(178), SITE(91861)), get(C7_65468, NM(518), SITE(91862)), element(get(C7_65468, NM(520), SITE(91863)), z_65426), get(C7_65468, NM(221), SITE(91864))}));
}
}
}
return undefined;
}
// species 45991
Value w10066(const Call& c) { (void)c;     Value r4_65615 = c[0]; 
return (less(r4_65615, Value(0.5), 0) ? listed({TX(225), Value(9.0), Value(17.0)}) : (less(r4_65615, Value(0.85), 0) ? listed({TX(499), Value(12.0), Value(21.0)}) : listed({TX(24), Value(1.5), Value(4.0)})));
}
// function 46917
Value w10137(const Call& c) { (void)c;     Value a2_66023 = c[0]; 
return listed({listed({a2_66023, Value(0.0)}), listed({a2_66023, Value(1.1)})});
}
// busy2 49297
Value w10289(const Call& c) { Globals& G = *now_; (void)c;     Value h4_66681 = c[0]; Value late3_66682 = c[1]; 
double u_66683 = Jmod((Jmod(num(h4_66681), 24.0) + 24.0), 24.0); double day17_66684 = ({ Value t154595 = ({ const Value t154593[] = {Value(u_66683), Value(5.4), Value(9.0)}; call(G.ease_267, undefined, t154593, uint32_t(3)); }); (num(t154595) * (1.0 - num(({ const Value t154594[] = {Value(u_66683), Value(18.5), Value((truthy(late3_66682) ? 27.0 : 23.5))}; call(G.ease_267, undefined, t154594, uint32_t(3)); })))); }); double eve6_66685 = (truthy(late3_66682) ? ((num(({ const Value t154596[] = {Value(u_66683), Value(17.0), Value(20.5)}; call(G.ease_267, undefined, t154596, uint32_t(3)); })) * 0.5) + ((u_66683 < 3.0) ? (0.6 * (1.0 - (u_66683 / 3.0))) : 0.0)) : 0.0);
return ({ const Value t154597[] = {Value(((0.05 + (0.95 * day17_66684)) + eve6_66685)), Value(0.04), Value(1.3)}; call(G.clamp4_264, undefined, t154597, uint32_t(3)); });
}
// blob3 49566
Value f10299(Value P15_66711, double cx_66712, double cy2_66713, double rx_66714, double ry2_66715, double low9_66716, double N8_66702, Value round14_66697, bool crown3_66700, bool stone3_66701, Value n3_66699, Value kind3_66696) { 
{ double e_66717 = 0.0;
for (; (e_66717 < N8_66702); (e_66717 = (e_66717 + 1.0))) {
{
double g_66718 = (((e_66717 / N8_66702) * M_PI) * 2.0);
(void)({ const Value t154644 = P15_66711; const Value t154645 = element(t154644, (truthy(e_66717) ? TX(257) : TX(258))); ({ const Value t154646[] = {Value((cx_66712 + ((std::cos(g_66718) * f10298(e_66717, round14_66697, crown3_66700, stone3_66701, n3_66699, kind3_66696)) * rx_66714))), Value((cy2_66713 + (Jmin(low9_66716, (std::sin(g_66718) * f10298(e_66717, round14_66697, crown3_66700, stone3_66701, n3_66699, kind3_66696))) * ry2_66715)))}; call(t154645, t154644, t154646, uint32_t(2)); }); });
}
} }
(void)({ const Value t154647 = P15_66711; invoke(t154647, NM(277), SITE(93628), nullptr, uint32_t(0)); });
return undefined;
}
// function 51610
Value w10468(const Call& c) { (void)c;     Value a2_67399 = c[0]; Value b_67400 = c[1]; 
return Value(({ Value t155925 = get(a2_67399, NM(103), SITE(94535)); (num(t155925) - num(get(b_67400, NM(103), SITE(94536)))); }));
}
// stop 53095
Value w10619(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68015 = c[0]; Value ds_68016 = c[1]; Value v_68017 = c[2]; 
Value T6_68018 = get(self, NM(807), SITE(96220));
if (((!truthy(get(T6_68018, NM(707), SITE(96221))) || !truthy(ds_68016)) || less(get(T6_68018, NM(224), SITE(96222)), Value(6.0), 1))) {
return ds_68016;
}
Value room9_68019 = Value(std::fabs(num(ds_68016))); Value who3_68020 = null; Value what_68021 = TX(2);
if (less(ds_68016, Value(0.0), 0)) {
{
Value me_68023 = ({ const Value t157543[] = {T6_68018}; call(G.mine2_1791, undefined, t157543, uint32_t(1)); }); double h4_68024 = ((num(get(T6_68018, NM(85), SITE(96223))) / 2.0) + 0.03); double y02_68025 = ({ Value t157544 = get(me_68023, NM(8), SITE(96224)); (num(t157544) - (std::tan(num(get(me_68023, NM(60), SITE(96225)))) * h4_68024)); });
for (Walk t157545(get(T6_68018, NM(117), SITE(96226))); t157545.next();) { Value o_68026 = t157545.now();
{
if (!({ double t157547 = std::fabs((num(get(o_68026, NM(103), SITE(96227))) - num(s2_68015))); (t157547 < (({ double t157546 = (num(get(o_68026, NM(85), SITE(96228))) / 2.0); (t157546 + (num(get(T6_68018, NM(85), SITE(96229))) / 2.0)); }) + 3.0)); })) {
continue;
}
for (Walk t157548(f925(T6_68018, o_68026, G.B_1797)); t157548.next();) { Value b_68027 = t157548.now();
{
double g_68028 = ({ double t157550 = ({ double t157549 = (num(s2_68015) - h4_68024); (t157549 - num(get(b_68027, NM(103), SITE(96230)))); }); (t157550 - num(get(b_68027, NM(140), SITE(96231)))); });
if ((((less(get(b_68027, NM(103), SITE(96232)), s2_68015, 1) || less(Value(g_68028), room9_68019, 1)) || (g_68028 < (-1.2))) || !(({ Value t157554 = ({ Value t157551 = get(me_68023, NM(4), SITE(96233)); add(t157551, get(b_68027, NM(4), SITE(96234))); }); (num(t157554) - std::fabs((num(({ Value t157553 = get(b_68027, NM(8), SITE(96235)); add(t157553, Value(({ double t157552 = std::tan(num(get(b_68027, NM(60), SITE(96236)))); (t157552 * num(get(b_68027, NM(140), SITE(96237)))); }))); })) - y02_68025))); }) > 0.05))) {
continue;
}
(void)(room9_68019 = Value(Jmax(0.0, g_68028)));
(void)(who3_68020 = o_68026);
}
}
}
}
if (truthy(who3_68020)) {
(void)({ const Value t157555 = get(T6_68018, NM(507), SITE(96238)); set(self, NM(1507), t157555, SITE(96239)); t157555; });
}
}
} else {
if (less(v_68017, Value(3.0), 0)) {
{
Value E2_68029 = ({ const Value t157556 = get(T6_68018, NM(1520), SITE(96240)); ({ const Value t157557[] = {s2_68015, add(ds_68016, Value(1.0))}; invoke(t157556, NM(101), SITE(96241), t157557, uint32_t(2)); }); });
if (truthy(({ const Value t157559 = E2_68029; !truthy(t157559) ? t157559 : Value(({ Value t157558 = get(E2_68029, NM(473), SITE(96242)); less(t157558, room9_68019, 0); })); }))) {
{
(void)(room9_68019 = get(E2_68029, NM(473), SITE(96243)));
(void)(what_68021 = get(E2_68029, NM(603), SITE(96244)));
}
}
}
}
}
if ((!truthy(who3_68020) && !truthy(what_68021))) {
return ds_68016;
}
double k_68022 = (std::fabs(num(v_68017)) * 3.6);
if (((k_68022 > 0.7) && !((({ Value t157561 = get(T6_68018, NM(507), SITE(96245)); (num(t157561) - num(({ const Value t157560 = get(self, NM(1294), SITE(96246)); !t157560.none() ? t157560 : Value((-9.0)); }))); }) < 0.8) && ({ Value t157562 = get(T6_68018, NM(507), SITE(96247)); less(t157562, get(self, NM(1294), SITE(96248)), 3); })))) {
{
(void)({ const Value t157563 = made(SHAPE(1652), {Value(k_68022), what_68021, who3_68020}); set(self, NM(860), t157563, SITE(96249)); t157563; });
if (truthy(who3_68020)) {
{
(void)({ Value t157565 = who3_68020; ({ const Value t157564 = get(T6_68018, NM(507), SITE(96250)); set(t157565, NM(860), t157564, SITE(96251)); t157564; }); });
({ const Value t157566 = self; const Value t157568 = get(t157566, NM(1973), SITE(96252)); const double t157569 = (num(t157568) + 1.0); set(t157566, NM(1973), Value(t157569), SITE(96253)); t157569; });
}
}
}
}
if ((k_68022 > 0.7)) {
(void)({ const Value t157570 = get(T6_68018, NM(507), SITE(96254)); set(self, NM(1294), t157570, SITE(96255)); t157570; });
}
return Value((Jsign(num(ds_68016)) * num(room9_68019)));
}
// function 53437
Value w10651(const Call& c) { (void)c;   const Value o_68226 = c.fn->held_()[0]; const Value back6_68230 = c.fn->held_()[1];  Value e_68231 = c[0]; 
double d_68232 = ({ double t157994 = ({ Value t157992 = get(e_68231, NM(103), SITE(96664)); (num(t157992) - num(get(o_68226, NM(103), SITE(96665)))); }); (t157994 - (num(({ Value t157993 = get(e_68231, NM(85), SITE(96666)); add(t157993, get(o_68226, NM(85), SITE(96667))); })) / 2.0)); });
return Value((((less(get(e_68231, NM(370), SITE(96668)), Value(0.0), 0) && !truthy(get(e_68231, NM(757), SITE(96669)))) && (d_68232 > ({ double t157995 = (-num(get(o_68226, NM(85), SITE(96670)))); (t157995 - num(get(e_68231, NM(85), SITE(96671)))); }))) && (d_68232 < (num(({ Value t157996 = get(o_68226, NM(296), SITE(96672)); add(t157996, Value(Jmax(num(get(e_68231, NM(296), SITE(96673))), 9.0))); })) * num(back6_68230)))));
}
// function 53485
Value w10657(const Call& c) { (void)c;   const Value o_68267 = c.fn->held_()[0];  Value q2_68274 = c[0]; 
return Value((((!equal(q2_68274, o_68267) && ({ Value t158087 = get(q2_68274, NM(370), SITE(96740)); equal(t158087, get(o_68267, NM(370), SITE(96741))); })) && !truthy(get(q2_68274, NM(757), SITE(96742)))) && ({ double t158090 = std::fabs(({ Value t158088 = get(q2_68274, NM(103), SITE(96743)); (num(t158088) - num(get(o_68267, NM(103), SITE(96744)))); })); (t158090 < ((num(({ Value t158089 = get(q2_68274, NM(85), SITE(96745)); add(t158089, get(o_68267, NM(85), SITE(96746))); })) / 2.0) + 3.0)); })));
}
// wrong 53761
Value w10688(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!equal(get(self, NM(152), SITE(97049)), null) || ({ Value t158411 = get(get(self, NM(807), SITE(97050)), NM(143), SITE(97051)); less(t158411, Value((num(({ const Value t158410 = ({ Value t158408; t158408 = ({ const Value t158409 = get(self, NM(779), SITE(97052)); if (t158409.none()) goto L158407; get(t158409, NM(126), SITE(97053)); }); L158407: t158408; }); !t158410.none() ? t158410 : get(self, NM(126), SITE(97054)); })) - 0.5)), 1); })));
}
// ground 55754
Value w10843(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69324 = c[0]; Value v_69325 = c[1]; 
return Value(Jmin(0.0, ((-({ double t161277 = (num(({ const Value t161274 = self; ({ const Value t161275[] = {s2_69324, v_69325, Value(1.0)}; invoke(t161274, NM(3111), SITE(100195), t161275, uint32_t(3)); }); })) - 0.08); (t161277 - num(({ const Value t161276[] = {self}; call(G.halfOf_1802, undefined, t161276, uint32_t(1)); }))); })) / 2.4)));
}
// by3 56961
Value f10883(Value f3_69649, Value l_69647) { 
return ({ const Value t162488 = l_69647; ({ const Value t162489[] = {f3_69649}; invoke(t162488, NM(70), SITE(101709), t162489, uint32_t(1)); }); });
}
// function 57156
Value w10937(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_69752 = num(c.fn->held_()[0]); const Value someLane_69766 = c.fn->held_()[1]; const Value on14_69778 = c.fn->held_()[2]; const Value area6_69758 = c.fn->held_()[3]; const Value w_69750 = c.fn->held_()[4]; const bool fresh5_69773 = truthy(c.fn->held_()[5]); const Value D11_69775 = c.fn->held_()[6]; const Value free4_69760 = c.fn->held_()[7]; const Value N8_69753 = c.fn->held_()[8]; const Value out10_69749 = c.fn->held_()[9];  Value h4_69893 = c[0]; 
double l_69894 = (16.0 + (55.0 * num(({ const Value t162955[] = {Value(0.0)}; call(h4_69893, undefined, t162955, uint32_t(1)); })))); double X_69895 = (S03_69752 + (({ Value t162957 = ({ const Value t162956[] = {Value(1.0)}; call(h4_69893, undefined, t162956, uint32_t(1)); }); (num(t162957) * G.CELL8_1903); }) * 0.5)); double c2_69896 = f10925(Value(X_69895), ({ const Value t162958[] = {Value(2.0)}; call(h4_69893, undefined, t162958, uint32_t(1)); }), w_69750); double o_69897 = (c2_69896 + ((num(({ const Value t162959[] = {Value(3.0)}; call(h4_69893, undefined, t162959, uint32_t(1)); })) - 0.5) * 1.9)); double u_69898 = (0.28 + (0.18 * num(({ const Value t162960[] = {Value(4.0)}; call(h4_69893, undefined, t162960, uint32_t(1)); })))); Value f3_69899 = f10931(Value((num(({ const Value t162961[] = {Value(5.0)}; call(h4_69893, undefined, t162961, uint32_t(1)); })) * 0.8)), fresh5_69773, D11_69775);
if ((!truthy(f10932(Value(X_69895), Value((X_69895 + l_69894)), free4_69760, N8_69753)) || equal(({ const Value t162962 = self; ({ const Value t162963[] = {Value(X_69895), Value(1.0), Value(0.0)}; invoke(t162962, NM(753), SITE(101950), t162963, uint32_t(3)); }); }), null))) {
return undefined;
}
Value n3_69900 = add(Value(2.0), ({ const Value t162964[] = {Value((l_69894 / 10.0))}; call(G.floor_1910, undefined, t162964, uint32_t(1)); })); Value up6_69901 = Value(array()); Value back6_69902 = Value(array());
{ double i_69903 = 0.0;
for (; less(Value(i_69903), n3_69900, 2); (i_69903 = (i_69903 + 1.0))) {
{
double s2_69904 = (X_69895 + ((l_69894 * i_69903) / num(n3_69900)));
(void)({ const Value t162966 = up6_69901; ({ const Value t162967[] = {listed({Value(s2_69904), Value((o_69897 - u_69898))})}; invoke(t162966, NM(2), SITE(101951), t162967, uint32_t(1)); }); });
(void)({ const Value t162968 = back6_69902; ({ const Value t162969[] = {listed({Value(s2_69904), Value((o_69897 + u_69898))})}; invoke(t162968, NM(1190), SITE(101952), t162969, uint32_t(1)); }); });
}
} }
(void)({ Value t162971 = ({ Arr* t162970 = array(2); spread(t162970, up6_69901); spread(t162970, back6_69902); Value{t162970}; }); f10915(t162971, f3_69899, made(SHAPE(1698), {Value(0.7), Value(l_69894)}), out10_69749); });
return undefined;
}
// knees 57613
Value w11089(const Call& c) { Globals& G = *now_; (void)c;     Value t_70310 = c[0]; 
return made(SHAPE(1740), {Value((0.74 + (0.1 * num(({ const Value t163680[] = {Value((num(t_70310) * 2.4))}; call(G.sin4_1932, undefined, t163680, uint32_t(1)); }))))), Value(0.24), listed({Value(0.48), Value((-0.02))}), listed({Value(0.46), Value((-0.05))})});
}
// listen 57656
Value w11116(const Call& c) { Globals& G = *now_; (void)c;     Value t_70342 = c[0]; 
return made(SHAPE(1714), {Value(0.5), Value(0.86), listed({Value(0.36), Value(0.02)}), listed({Value((-0.02)), Value((-0.42))}), Value((0.3 + (0.02 * num(({ const Value t163726[] = {Value((num(t_70342) * 2.0))}; call(G.sin4_1932, undefined, t163726, uint32_t(1)); })))))});
}
// sunbathe 57657
Value w11117(const Call& c) { (void)c;     Value t_70343 = c[0]; 
return made(SHAPE(1746), {Value(0.3), Value((-0.7)), Value((-0.1)), listed({Value(0.1), Value(0.22)}), listed({Value((-0.16)), Value(0.16)}), listed({listed({Value(0.9), Value(0.16)}), listed({Value(0.84), Value(0.18)})}), Value((-0.2))});
}
// lin 61602
Value w11177(const Call& c) { (void)c;     Value v_70623 = c[0]; 
(void)(v_70623 = Value((num(v_70623) / 255.0)));
return Value((less(v_70623, Value(0.04045), 2) ? (num(v_70623) / 12.92) : Jpow((num(add(v_70623, Value(0.055))) / 1.055), 2.4)));
}
// function 62356
Value w11236(const Call& c) { (void)c;     Value x_70817 = c[0]; 
return listed({listed({x_70817, Value(4.2)}), listed({x_70817, Value(6.0)})});
}
// row 63245
Value w11297(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_71135 = get(self, NM(1077), SITE(103410));
if (((!truthy(m3_71135) || (less(get(m3_71135, NM(442), SITE(103411)), Value(4.0), 0) && ({ double t165935 = std::fabs(({ Value t165934 = get(m3_71135, NM(103), SITE(103412)); (num(t165934) - num(get(get(self, NM(532), SITE(103413)), NM(103), SITE(103414)))); })); less(Value(t165935), get(G.STOP_1423, NM(428), SITE(103415)), 0); }))) || less(get(m3_71135, NM(442), SITE(103416)), Value(0.8), 0))) {
return TX(2);
}
Value u_71136 = (({ Value t165939 = get(m3_71135, NM(442), SITE(103422)); less(t165939, get(G.STOP_1423, NM(442), SITE(103423)), 1); }) ? get(m3_71135, NM(442), SITE(103417)) : Value(({ Value t165938 = get(m3_71135, NM(442), SITE(103418)); (num(t165938) / Jmax(0.05, num(({ const Value t165936[] = {Value(({ Value t165937 = get(m3_71135, NM(103), SITE(103419)); (num(t165937) - num(get(get(self, NM(532), SITE(103420)), NM(103), SITE(103421)))); }))}; call(G.slip_1428, undefined, t165936, uint32_t(1)); })))); })));
return (equal(get(get(self, NM(532), SITE(103424)), NM(83), SITE(103425)), TX(55)) ? (less(u_71136, Value(11.55), 0) ? TX(1565) : TX(11838)) : (less(u_71136, Value(8.6), 0) ? TX(1391) : (less(u_71136, Value(11.8), 0) ? TX(1565) : (less(u_71136, Value(15.6), 0) ? TX(11838) : TX(392)))));
}
// function 66618
Value w11390(const Call& c) { (void)c;   const Value S44_71475 = c.fn->held_()[0]; const Value o_71474 = c.fn->held_()[1]; const Value from4_71478 = c.fn->held_()[2];  Value __71484 = c[0]; Value i_71485 = c[1]; 
Value a2_71486 = ({ const Value t167333 = S44_71475; ({ const Value t167334[] = {({ const Value t167335 = S44_71475; ({ const Value t167336[] = {({ const Value t167337 = get(o_71474, NM(425), SITE(104682)); truthy(t167337) ? t167337 : listed({TX(1123), TX(1346), TX(1403), TX(1172), TX(53), TX(1122), TX(1169)}); })}; invoke(t167335, NM(1137), SITE(104683), t167336, uint32_t(1)); }); }), from4_71478}; invoke(t167333, NM(1138), SITE(104684), t167334, uint32_t(2)); }); });
(void)({ const Value t167338 = a2_71486; const Value t167340 = get(t167338, NM(7), SITE(104685)); const double t167341 = (num(t167340) - ((num(get(a2_71486, NM(370), SITE(104686))) * num(i_71485)) * 0.9)); set(t167338, NM(7), Value(t167341), SITE(104687)); t167341; });
return a2_71486;
}
// wheel2 67736
Value w11408(const Call& c) { (void)c;     Value S44_71522 = c[0]; Value a2_71523 = c[1]; Value b_71524 = c[2]; 
Value q2_71525 = made(SHAPE(613), {Value(true)});
(void)({ const double t167404 = 1.0; set(b_71524, NM(1186), Value(t167404), SITE(104741)); t167404; });
(void)({ const Value t167405 = S44_71522; ({ const Value t167406[] = {({ const Value t167407 = Value(function(w11409, "", 0, {q2_71525, a2_71523, b_71524}, 0)); call(t167407, undefined, nullptr, uint32_t(0)); })}; invoke(t167405, NM(453), SITE(104742), t167406, uint32_t(1)); }); });
return q2_71525;
}
// function 68128
static Sleeper g11415(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71539 = c[0]; 
Value a2_71540 = ({ const Value t167504 = S44_71539; ({ const Value t167505[] = {TX(1367), TX(78)}; invoke(t167504, NM(1138), SITE(104816), t167505, uint32_t(2)); }); });
(void)({ const Value t167506 = TX(1081); set(a2_71540, NM(84), t167506, SITE(104817)); t167506; });
{ double i_71541 = 0.0;
for (; (i_71541 < 7.0); (i_71541 = (i_71541 + 1.0))) {
{
(void)(co_await Each{({ const Value t167508 = a2_71540; ({ const Value t167509[] = {({ Value t167512 = get(S44_71539, NM(7), SITE(104818)); add(t167512, ({ const Value t167510 = S44_71539; ({ const Value t167511[] = {Value((-3.0)), Value(3.0)}; invoke(t167510, NM(126), SITE(104819), t167511, uint32_t(2)); }); })); }), get(S44_71539, NM(522), SITE(104820)), made(SHAPE(271), {Value(0.7)})}; invoke(t167508, NM(1136), SITE(104821), t167509, uint32_t(3)); }); })});
if (truthy(({ const Value t167513 = S44_71539; ({ const Value t167514[] = {Value(0.5)}; invoke(t167513, NM(124), SITE(104822), t167514, uint32_t(1)); }); }))) {
(void)({ const Value t167515 = S44_71539; ({ const Value t167516[] = {TX(588), Value((-26.0)), a2_71540}; invoke(t167515, NM(1122), SITE(104823), t167516, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t167517 = a2_71540; ({ const Value t167518[] = {TX(588), ({ const Value t167519 = S44_71539; ({ const Value t167520[] = {Value(3.0), Value(7.0)}; invoke(t167519, NM(126), SITE(104824), t167520, uint32_t(2)); }); })}; invoke(t167517, NM(1140), SITE(104825), t167518, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t167521 = a2_71540; ({ const Value t167522[] = {TX(1133), Value(3.0)}; invoke(t167521, NM(1140), SITE(104826), t167522, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167523 = a2_71540; invoke(t167523, NM(690), SITE(104827), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11415(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11415(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// own5 69639
Value w11508(const Call& c) { (void)c;     Value a2_71814 = c[0]; Value b_71815 = c[1]; 
return Value(({ Value t169483 = get(a2_71814, NM(863), SITE(106215)); equal(t169483, get(b_71815, NM(863), SITE(106216))); }));
}
// function 70222
Value w11561(const Call& c) { (void)c;   const Value g_72016 = c.fn->held_()[0];   
return Value(less(get(g_72016, NM(174), SITE(106746)), Value(0.0), 3));
}
// function 70795
Value w11660(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_72344 = c[0]; 
return ({ const Value t171101 = self; ({ const Value t171102[] = {a2_72344}; invoke(t171101, NM(764), SITE(107707), t171102, uint32_t(1)); }); });
}
// function 70799
Value w11662(const Call& c) { (void)c;     Value a2_72345 = c[0]; 
return ({ const Value t171109 = ({ const Value t171108 = get(a2_72345, NM(1193), SITE(107711)); !truthy(t171108) ? t171108 : Value(!truthy(get(a2_72345, NM(1144), SITE(107712)))); }); !truthy(t171109) ? t171109 : Value(less(get(a2_72345, NM(522), SITE(107713)), Value(24.95), 1)); });
}
// stone 70948
Value w11690(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72424 = c[0]; Value a2_72425 = c[1]; Value x_72426 = c[2]; Value y_72427 = c[3]; Value m3_72428 = c[4]; Value t_72429 = c[5]; Value line10_72430 = c[6]; 
Value P15_72431 = ({ const Value t171273[] = {K2_72424, a2_72425, x_72426, y_72427, m3_72428, line10_72430}; call(G.pen2_2236, undefined, t171273, uint32_t(6)); }); Value k_72432 = ({ const Value t171274 = get(a2_72425, NM(111), SITE(107845)); truthy(t171274) ? t171274 : Value(1.0); });
if (truthy(get(a2_72425, NM(66), SITE(107846)))) {
{
Value g_72433 = ({ const Value t171275 = get(K2_72424, NM(186), SITE(107847)); ({ const Value t171276[] = {x_72426, Value((num(y_72427) - (0.08 * num(m3_72428)))), Value(0.0), x_72426, Value((num(y_72427) - (0.08 * num(m3_72428)))), Value((0.9 * num(m3_72428)))}; invoke(t171275, NM(44), SITE(107848), t171276, uint32_t(6)); }); });
(void)({ const Value t171277 = g_72433; ({ const Value t171278[] = {Value(0.0), TX(11964)}; invoke(t171277, NM(45), SITE(107849), t171278, uint32_t(2)); }); });
(void)({ const Value t171279 = g_72433; ({ const Value t171280[] = {Value(1.0), TX(11965)}; invoke(t171279, NM(45), SITE(107850), t171280, uint32_t(2)); }); });
(void)({ const Value t171281 = g_72433; set(get(K2_72424, NM(186), SITE(107851)), NM(27), t171281, SITE(107852)); t171281; });
(void)({ const Value t171282 = get(K2_72424, NM(186), SITE(107853)); ({ const Value t171283[] = {Value((num(x_72426) - (0.9 * num(m3_72428)))), Value((num(y_72427) - num(m3_72428))), Value((1.8 * num(m3_72428))), Value((1.8 * num(m3_72428)))}; invoke(t171282, NM(46), SITE(107854), t171283, uint32_t(4)); }); });
}
}
(void)({ const Value t171284 = P15_72431; ({ const Value t171285[] = {listed({listed({Value(((-0.17) * num(k_72432))), Value(0.0)}), listed({Value(((-0.19) * num(k_72432))), Value(0.1)}), listed({Value(((-0.09) * num(k_72432))), Value(0.19)}), listed({Value((0.1 * num(k_72432))), Value(0.18)}), listed({Value((0.18 * num(k_72432))), Value(0.09)}), listed({Value((0.15 * num(k_72432))), Value(0.0)})}), (truthy(get(a2_72425, NM(66), SITE(107856))) ? TX(11966) : ({ const Value t171286[] = {({ const Value t171287 = get(a2_72425, NM(792), SITE(107855)); truthy(t171287) ? t171287 : TX(11967); })}; call(t_72429, undefined, t171286, uint32_t(1)); }))}; invoke(t171284, NM(509), SITE(107857), t171285, uint32_t(2)); }); });
return undefined;
}
// table 71027
Value w11702(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72528 = c[0]; Value a2_72529 = c[1]; Value x_72530 = c[2]; Value y_72531 = c[3]; Value m3_72532 = c[4]; Value t_72533 = c[5]; Value line10_72534 = c[6]; 
Value P15_72535 = ({ const Value t171414[] = {K2_72528, a2_72529, x_72530, y_72531, m3_72532, line10_72534}; call(G.pen2_2236, undefined, t171414, uint32_t(6)); }); Value w_72536 = ({ const Value t171415[] = {({ const Value t171416 = get(a2_72529, NM(792), SITE(107906)); truthy(t171416) ? t171416 : TX(11990); })}; call(t_72533, undefined, t171415, uint32_t(1)); });
(void)({ const Value t171417 = P15_72535; ({ const Value t171418[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(0.06), w_72536}; invoke(t171417, NM(488), SITE(107907), t171418, uint32_t(5)); }); });
(void)({ const Value t171419 = P15_72535; ({ const Value t171420[] = {listed({listed({Value((-0.55)), Value(0.7)}), listed({Value((-0.8)), Value(0.0)})}), w_72536, Value(0.07)}; invoke(t171419, NM(49), SITE(107908), t171420, uint32_t(3)); }); });
(void)({ const Value t171421 = P15_72535; ({ const Value t171422[] = {listed({listed({Value(0.55), Value(0.7)}), listed({Value(0.8), Value(0.0)})}), w_72536, Value(0.07)}; invoke(t171421, NM(49), SITE(107909), t171422, uint32_t(3)); }); });
(void)({ const Value t171423 = P15_72535; ({ const Value t171424[] = {Value((-0.85)), Value(0.42), Value(1.7), Value(0.05), w_72536}; invoke(t171423, NM(488), SITE(107910), t171424, uint32_t(5)); }); });
if (truthy(get(a2_72529, NM(1178), SITE(107911)))) {
for (Walk t171425(({ const Value t171427 = listed({listed({Value((-0.5)), TX(11991), Value(0.07)}), listed({Value((-0.2)), TX(654), Value(0.14)}), listed({Value(0.05), TX(891), Value(0.09)}), listed({Value(0.3), TX(11992), Value(0.06)}), listed({Value(0.55), TX(11716), Value(0.18)})}); ({ const Value t171428[] = {Value(0.0), get(a2_72529, NM(1178), SITE(107912))}; invoke(t171427, NM(74), SITE(107913), t171428, uint32_t(2)); }); })); t171425.next();) { const Value t171426 = listOf(t171425.now()); Value u_72537 = element(t171426, 0.0); Value q2_72538 = element(t171426, 1.0); Value h4_72539 = element(t171426, 2.0);
(void)({ const Value t171429 = P15_72535; ({ const Value t171430[] = {u_72537, Value(0.76), Value(0.14), h4_72539, ({ const Value t171431[] = {q2_72538}; call(t_72533, undefined, t171431, uint32_t(1)); })}; invoke(t171429, NM(488), SITE(107914), t171430, uint32_t(5)); }); });
}
}
return undefined;
}
// grill 71325
Value w11751(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72928 = c[0]; Value a2_72929 = c[1]; Value x_72930 = c[2]; Value y_72931 = c[3]; Value m3_72932 = c[4]; Value t_72933 = c[5]; Value line10_72934 = c[6]; 
Value P15_72935 = ({ const Value t171957[] = {K2_72928, a2_72929, x_72930, y_72931, m3_72932, line10_72934}; call(G.pen2_2236, undefined, t171957, uint32_t(6)); });
(void)({ const Value t171958 = P15_72935; ({ const Value t171959[] = {listed({listed({Value((-0.2)), Value(0.6)}), listed({Value((-0.3)), Value(0.0)})}), ({ const Value t171960[] = {TX(2324)}; call(t_72933, undefined, t171960, uint32_t(1)); })}; invoke(t171958, NM(49), SITE(108181), t171959, uint32_t(2)); }); });
(void)({ const Value t171961 = P15_72935; ({ const Value t171962[] = {listed({listed({Value(0.2), Value(0.6)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t171963[] = {TX(2324)}; call(t_72933, undefined, t171963, uint32_t(1)); })}; invoke(t171961, NM(49), SITE(108182), t171962, uint32_t(2)); }); });
(void)({ const Value t171964 = P15_72935; ({ const Value t171965[] = {listed({listed({Value((-0.38)), Value(0.78)}), listed({Value(0.38), Value(0.78)}), listed({Value(0.26), Value(0.56)}), listed({Value((-0.26)), Value(0.56)})}), ({ const Value t171966[] = {TX(11934)}; call(t_72933, undefined, t171966, uint32_t(1)); })}; invoke(t171964, NM(509), SITE(108183), t171965, uint32_t(2)); }); });
{ double i_72936 = 0.0;
for (; (i_72936 < 4.0); (i_72936 = (i_72936 + 1.0))) {
(void)({ const Value t171968 = P15_72935; ({ const Value t171969[] = {Value(((-0.26) + (i_72936 * 0.14))), Value(0.8), Value(0.1), Value(0.04), ({ const Value t171970[] = {TX(12009)}; call(t_72933, undefined, t171970, uint32_t(1)); }), Value(false)}; invoke(t171968, NM(488), SITE(108184), t171969, uint32_t(6)); }); });
} }
(void)({ const Value t171971 = G.THINGS_2239; ({ const Value t171972[] = {K2_72928, made(SHAPE(1812), {Value(0.9), Value(0.25), Value(1.0)}), x_72930, y_72931, m3_72932, t_72933}; invoke(t171971, NM(499), SITE(108185), t171972, uint32_t(6)); }); });
return undefined;
}
// propeller 71565
Value w11766(const Call& c) { Globals& G = *now_; (void)c;     Value c2_73003 = c[0]; Value x_73004 = c[1]; Value y_73005 = c[2]; Value m3_73006 = c[3]; Value d_73007 = c[4]; Value o_73008 = c[5]; 
double k_73009 = Jmax(num(m3_73006), 0.8);
(void)({ const Value t172259 = c2_73003; invoke(t172259, NM(35), SITE(108461), nullptr, uint32_t(0)); });
(void)({ const Value t172260 = c2_73003; ({ const Value t172261[] = {x_73004, y_73005}; invoke(t172260, NM(187), SITE(108462), t172261, uint32_t(2)); }); });
(void)({ const Value t172262 = c2_73003; ({ const Value t172263[] = {Value((num(d_73007) * k_73009)), Value(k_73009)}; invoke(t172262, NM(188), SITE(108463), t172263, uint32_t(2)); }); });
(void)({ const Value t172264 = get(o_73008, NM(190), SITE(108464)); set(c2_73003, NM(289), t172264, SITE(108465)); t172264; });
(void)({ const double t172265 = (0.7 / k_73009); set(c2_73003, NM(290), Value(t172265), SITE(108466)); t172265; });
(void)({ const Value t172266 = get(o_73008, NM(190), SITE(108467)); set(c2_73003, NM(27), t172266, SITE(108468)); t172266; });
(void)({ const Value t172267 = c2_73003; invoke(t172267, NM(119), SITE(108469), nullptr, uint32_t(0)); });
for (Walk t172268(listed({Value(2.5), Value(0.4)})); t172268.next();) { Value e_73010 = t172268.now();
{
(void)({ const Value t172269 = c2_73003; ({ const Value t172270[] = {add(e_73010, Value(0.28)), Value(1.25)}; invoke(t172269, NM(326), SITE(108470), t172270, uint32_t(2)); }); });
(void)({ const Value t172271 = c2_73003; ({ const Value t172272[] = {e_73010, Value(1.25), Value(0.28), Value(0.0), Value(G.TAU21_2242)}; invoke(t172271, NM(275), SITE(108471), t172272, uint32_t(5)); }); });
}
}
(void)({ const Value t172273 = c2_73003; invoke(t172273, NM(204), SITE(108472), nullptr, uint32_t(0)); });
(void)({ const Value t172274 = c2_73003; invoke(t172274, NM(119), SITE(108473), nullptr, uint32_t(0)); });
(void)({ const Value t172275 = c2_73003; ({ const Value t172276[] = {Value(2.5), Value(0.5)}; invoke(t172275, NM(326), SITE(108474), t172276, uint32_t(2)); }); });
(void)({ const Value t172277 = c2_73003; ({ const Value t172278[] = {Value(2.5), Value(1.2)}; invoke(t172277, NM(276), SITE(108475), t172278, uint32_t(2)); }); });
(void)({ const Value t172279 = c2_73003; ({ const Value t172280[] = {Value(0.8), Value(0.5)}; invoke(t172279, NM(326), SITE(108476), t172280, uint32_t(2)); }); });
(void)({ const Value t172281 = c2_73003; ({ const Value t172282[] = {Value(0.4), Value(1.2)}; invoke(t172281, NM(276), SITE(108477), t172282, uint32_t(2)); }); });
(void)({ const Value t172283 = c2_73003; invoke(t172283, NM(291), SITE(108478), nullptr, uint32_t(0)); });
(void)({ const Value t172286 = ({ const Value t172284 = o_73008; ({ const Value t172285[] = {listed({Value(216.0), Value(218.0), Value(216.0)})}; invoke(t172284, NM(178), SITE(108479), t172285, uint32_t(1)); }); }); set(c2_73003, NM(27), t172286, SITE(108480)); t172286; });
(void)({ const Value t172287 = c2_73003; invoke(t172287, NM(119), SITE(108481), nullptr, uint32_t(0)); });
(void)({ const Value t172288 = c2_73003; ({ const Value t172289[] = {Value(3.3), Value(0.3)}; invoke(t172288, NM(326), SITE(108482), t172289, uint32_t(2)); }); });
(void)({ const Value t172290 = c2_73003; ({ const Value t172291[] = {Value(3.4), Value((-0.35))}; invoke(t172290, NM(276), SITE(108483), t172291, uint32_t(2)); }); });
(void)({ const Value t172292 = c2_73003; ({ const Value t172293[] = {Value(2.6), Value((-0.6)), Value(1.9), Value((-0.55))}; invoke(t172292, NM(327), SITE(108484), t172293, uint32_t(4)); }); });
(void)({ const Value t172294 = c2_73003; ({ const Value t172295[] = {Value(1.3), Value((-1.2))}; invoke(t172294, NM(276), SITE(108485), t172295, uint32_t(2)); }); });
(void)({ const Value t172296 = c2_73003; ({ const Value t172297[] = {Value((-0.6)), Value((-1.2))}; invoke(t172296, NM(276), SITE(108486), t172297, uint32_t(2)); }); });
(void)({ const Value t172298 = c2_73003; ({ const Value t172299[] = {Value((-3.4)), Value((-0.45))}; invoke(t172298, NM(276), SITE(108487), t172299, uint32_t(2)); }); });
(void)({ const Value t172300 = c2_73003; ({ const Value t172301[] = {Value((-4.3)), Value((-1.75))}; invoke(t172300, NM(276), SITE(108488), t172301, uint32_t(2)); }); });
(void)({ const Value t172302 = c2_73003; ({ const Value t172303[] = {Value((-4.75)), Value((-1.75))}; invoke(t172302, NM(276), SITE(108489), t172303, uint32_t(2)); }); });
(void)({ const Value t172304 = c2_73003; ({ const Value t172305[] = {Value((-4.4)), Value((-0.05))}; invoke(t172304, NM(276), SITE(108490), t172305, uint32_t(2)); }); });
(void)({ const Value t172306 = c2_73003; ({ const Value t172307[] = {Value((-1.0)), Value(0.6)}; invoke(t172306, NM(276), SITE(108491), t172307, uint32_t(2)); }); });
(void)({ const Value t172308 = c2_73003; ({ const Value t172309[] = {Value(2.4), Value(0.6)}; invoke(t172308, NM(276), SITE(108492), t172309, uint32_t(2)); }); });
(void)({ const Value t172310 = c2_73003; invoke(t172310, NM(277), SITE(108493), nullptr, uint32_t(0)); });
(void)({ const Value t172311 = c2_73003; invoke(t172311, NM(204), SITE(108494), nullptr, uint32_t(0)); });
(void)({ const Value t172312 = c2_73003; invoke(t172312, NM(291), SITE(108495), nullptr, uint32_t(0)); });
(void)({ const Value t172315 = ({ const Value t172313 = o_73008; ({ const Value t172314[] = {listed({Value(62.0), Value(78.0), Value(90.0)})}; invoke(t172313, NM(178), SITE(108496), t172314, uint32_t(1)); }); }); set(c2_73003, NM(27), t172315, SITE(108497)); t172315; });
(void)({ const Value t172316 = c2_73003; invoke(t172316, NM(119), SITE(108498), nullptr, uint32_t(0)); });
(void)({ const Value t172317 = c2_73003; ({ const Value t172318[] = {Value(1.7), Value((-0.5))}; invoke(t172317, NM(326), SITE(108499), t172318, uint32_t(2)); }); });
(void)({ const Value t172319 = c2_73003; ({ const Value t172320[] = {Value(1.2), Value((-1.05))}; invoke(t172319, NM(276), SITE(108500), t172320, uint32_t(2)); }); });
(void)({ const Value t172321 = c2_73003; ({ const Value t172322[] = {Value((-0.7)), Value((-1.05))}; invoke(t172321, NM(276), SITE(108501), t172322, uint32_t(2)); }); });
(void)({ const Value t172323 = c2_73003; ({ const Value t172324[] = {Value((-1.0)), Value((-0.5))}; invoke(t172323, NM(276), SITE(108502), t172324, uint32_t(2)); }); });
(void)({ const Value t172325 = c2_73003; invoke(t172325, NM(277), SITE(108503), nullptr, uint32_t(0)); });
(void)({ const Value t172326 = c2_73003; invoke(t172326, NM(204), SITE(108504), nullptr, uint32_t(0)); });
(void)({ const Value t172329 = ({ const Value t172327 = o_73008; ({ const Value t172328[] = {listed({Value(170.0), Value(60.0), Value(50.0)})}; invoke(t172327, NM(178), SITE(108505), t172328, uint32_t(1)); }); }); set(c2_73003, NM(27), t172329, SITE(108506)); t172329; });
(void)({ const Value t172330 = c2_73003; ({ const Value t172331[] = {Value((-0.6)), Value((-1.42)), Value(2.0), Value(0.26)}; invoke(t172330, NM(46), SITE(108507), t172331, uint32_t(4)); }); });
(void)({ const Value t172332 = c2_73003; ({ const Value t172333[] = {Value((-4.6)), Value((-0.42)), Value(1.3), Value(0.16)}; invoke(t172332, NM(46), SITE(108508), t172333, uint32_t(4)); }); });
(void)({ const double t172334 = 0.5; set(c2_73003, NM(30), Value(t172334), SITE(108509)); t172334; });
(void)({ const Value t172335 = c2_73003; invoke(t172335, NM(119), SITE(108510), nullptr, uint32_t(0)); });
(void)({ const Value t172336 = c2_73003; ({ const Value t172337[] = {Value(3.5), Value((-1.0))}; invoke(t172336, NM(326), SITE(108511), t172337, uint32_t(2)); }); });
(void)({ const Value t172338 = c2_73003; ({ const Value t172339[] = {Value(3.5), Value(1.0)}; invoke(t172338, NM(276), SITE(108512), t172339, uint32_t(2)); }); });
(void)({ const Value t172340 = c2_73003; invoke(t172340, NM(291), SITE(108513), nullptr, uint32_t(0)); });
(void)({ const double t172341 = 1.0; set(c2_73003, NM(30), Value(t172341), SITE(108514)); t172341; });
(void)({ const Value t172342 = c2_73003; invoke(t172342, NM(40), SITE(108515), nullptr, uint32_t(0)); });
if (less(get(o_73008, NM(65), SITE(108516)), Value(0.1), 1)) {
(void)({ const Value t172343[] = {c2_73003, x_73004, y_73005, o_73008}; call(G.blink_2245, undefined, t172343, uint32_t(4)); });
}
return undefined;
}
// hung 72903
Value w11811(const Call& c) { Globals& G = *now_; (void)c;      
return G.hung_2505;
}
// function 73536
Value w11925(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_73667 = c.fn->held_()[0]; const Value a2_73671 = c.fn->held_()[1]; const Value s2_73673 = c.fn->held_()[2]; const Value w_73672 = c.fn->held_()[3]; const Value ph_73669 = c.fn->held_()[4]; const Value old3_73674 = c.fn->held_()[5];  Value x_73675 = c[0]; Value y_73676 = c[1]; 
double u_73677 = (num(x_73675) / num(W9_73667)); double c2_73678 = ({ double t173584 = (0.5 + (((num(a2_73671) * (num(x_73675) - (num(W9_73667) / 2.0))) / num(W9_73667)) * 4.0)); (t173584 + (0.02 * num(({ const Value t173583[] = {add(Value((num(x_73675) * 0.1)), s2_73673), Value(0.3)}; call(G.fb_2288, undefined, t173583, uint32_t(2)); })))); }); double k_73679 = (num(w_73672) * num(({ const Value t173585[] = {Value(0.45), Value(1.2), Value(u_73677)}; call(G.mix3_265, undefined, t173585, uint32_t(3)); }))); double v_73680 = ((num(y_73676) - c2_73678) / k_73679); Value t_73681 = ({ const Value t173586[] = {add(Value((num(x_73675) * 0.9)), s2_73673), Value(({ double t173587 = (num(y_73676) * 1.2); (t173587 + (num(ph_73669) * 0.01)); }))}; call(G.fb_2288, undefined, t173586, uint32_t(2)); }); double b_73682 = std::exp((((-v_73680) * v_73680) * ((v_73680 < 0.0) ? 0.7 : 1.6)));
(void)(G.A_2290 = ({ const Value t173588[] = {Value(({ double t173596 = ({ double t173592 = ({ double t173590 = (b_73682 * (1.0 + ((1.1 * num(old3_73674)) * num(t_73681)))); (t173590 * num(({ const Value t173589[] = {Value(u_73677), Value(0.0), Value(0.12)}; call(G.ease_267, undefined, t173589, uint32_t(3)); }))); }); (t173592 * (1.0 - num(({ const Value t173591[] = {Value(u_73677), Value(0.6), Value(1.0)}; call(G.ease_267, undefined, t173591, uint32_t(3)); })))); }); (t173596 * (1.0 - ({ double t173595 = (0.7 * num(old3_73674)); (t173595 * num(({ const Value t173593[] = {({ const Value t173594[] = {add(Value((num(x_73675) * 0.16)), s2_73673), Value(0.7)}; call(G.fb_2288, undefined, t173594, uint32_t(2)); }), Value(0.05), Value(0.3)}; call(G.ease_267, undefined, t173593, uint32_t(3)); }))); }))); }))}; call(G.clamp4_264, undefined, t173588, uint32_t(1)); }));
(void)(G.H3_2291 = Value(0.0));
(void)(G.O_2292 = Value((0.15 * (1.0 - b_73682))));
return undefined;
}
// kept 74354
Value w11973(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_73985 = c[0]; 
Value q2_73986 = ({ const Value t174064 = get(self, NM(1317), SITE(109326)); ({ const Value t174065[] = {id_73985}; invoke(t174064, NM(75), SITE(109327), t174065, uint32_t(1)); }); });
return (truthy(({ const Value t174067 = q2_73986; !truthy(t174067) ? t174067 : Value(({ Value t174066 = get(q2_73986, NM(126), SITE(109328)); less(t174066, Value((num(get(self, NM(610), SITE(109329))) - 1.0)), 3); })); })) ? q2_73986 : null);
}
// heavenOf 74736
Value w11993(const Call& c) { Globals& G = *now_; (void)c;     Value w_74116 = c[0]; 
Value h4_74117 = ({ const Value t174541 = G.heavens2_2358; ({ const Value t174542[] = {w_74116}; invoke(t174541, NM(75), SITE(109886), t174542, uint32_t(1)); }); });
if (!truthy(h4_74117)) {
(void)({ const Value t174543 = G.heavens2_2358; ({ const Value t174544[] = {w_74116, (h4_74117 = ({ const Value t174545[] = {w_74116}; construct(G.Heaven_2357, t174545, uint32_t(1)); }))}; invoke(t174543, NM(76), SITE(109887), t174544, uint32_t(2)); }); });
}
return h4_74117;
}
// floods 75699
Value w12038(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_74341 = c[0]; Value b_74342 = c[1]; 
Value out10_74343 = Value(array()); double G23_74344 = 900.0; Value w_74345 = get(self, NM(515), SITE(110710));
if (less(get(get(self, NM(611), SITE(110711)), NM(493), SITE(110712)), Value(2.0), 0)) {
return out10_74343;
}
{ double i_74346 = (std::floor((num(a2_74341) / G23_74344)) - 1.0);
for (; ({ double t175447 = i_74346; (t175447 <= (std::floor((num(b_74342) / G23_74344)) + 1.0)); }); (i_74346 = (i_74346 + 1.0))) {
{
Box* d_74347 = box(({ const Value t175448 = get(self, NM(3204), SITE(110713)); ({ const Value t175449[] = {Value(i_74346)}; invoke(t175448, NM(75), SITE(110714), t175449, uint32_t(1)); }); }));
if (({ Value t175450 = d_74347->v; equal(t175450, ({ 0.0; undefined; })); })) {
{
(void)(d_74347->v = null);
Value lo_74352 = Value(1000000000.0); Value at19_74353 = Value(0.0);
{ double q2_74356 = 0.0;
for (; (q2_74356 <= G23_74344); (void)(q2_74356 = (q2_74356 + 30.0))) {
{
Value h4_74357 = ({ const Value t175452 = w_74345; ({ const Value t175453[] = {Value(({ double t175454 = (i_74346 * G23_74344); (t175454 + q2_74356); }))}; invoke(t175452, NM(42), SITE(110715), t175453, uint32_t(1)); }); });
if (less(h4_74357, lo_74352, 0)) {
{
(void)(lo_74352 = h4_74357);
(void)(at19_74353 = Value(({ double t175455 = (i_74346 * G23_74344); (t175455 + q2_74356); })));
}
}
}
} }
{ double e_74358 = 15.0;
for (; (e_74358 > 0.4); (void)(e_74358 = (e_74358 / 2.0))) {
for (Walk t175457(listed({Value(({ Value t175458 = at19_74353; (num(t175458) - e_74358); })), ({ Value t175459 = at19_74353; add(t175459, Value(e_74358)); })})); t175457.next();) { Value q2_74359 = t175457.now();
if (({ Value t175462 = ({ const Value t175460 = w_74345; ({ const Value t175461[] = {q2_74359}; invoke(t175460, NM(42), SITE(110716), t175461, uint32_t(1)); }); }); less(t175462, lo_74352, 0); })) {
{
(void)(lo_74352 = ({ const Value t175463 = w_74345; ({ const Value t175464[] = {q2_74359}; invoke(t175463, NM(42), SITE(110717), t175464, uint32_t(1)); }); }));
(void)(at19_74353 = q2_74359);
}
}
}
} }
Value p_74354 = ({ const Value t175465 = w_74345; ({ const Value t175466[] = {at19_74353, Value(12.0)}; invoke(t175465, NM(81), SITE(110718), t175466, uint32_t(2)); }); }); double slope2_74355 = ({ double t175472 = ({ Value t175471 = ({ const Value t175467 = w_74345; ({ const Value t175468[] = {Value((num(at19_74353) - 120.0))}; invoke(t175467, NM(42), SITE(110719), t175468, uint32_t(1)); }); }); Jmin(num(t175471), num(({ const Value t175469 = w_74345; ({ const Value t175470[] = {add(at19_74353, Value(120.0))}; invoke(t175469, NM(42), SITE(110720), t175470, uint32_t(1)); }); }))); }); (t175472 - num(lo_74352)); });
if ((((((((({ Value t175473 = at19_74353; less(t175473, Value(((i_74346 * G23_74344) + 30.0)), 1); }) && ({ Value t175474 = at19_74353; less(t175474, Value((((i_74346 * G23_74344) + G23_74344) - 30.0)), 0); })) && (slope2_74355 > 0.5)) && !truthy(get(p_74354, NM(695), SITE(110721)))) && !truthy(get(p_74354, NM(726), SITE(110722)))) && !truthy(get(p_74354, NM(462), SITE(110723)))) && !truthy(lengthOf(({ const Value t175475 = w_74345; ({ const Value t175476[] = {Value((num(at19_74353) - 160.0)), add(at19_74353, Value(160.0)), TX(54)}; invoke(t175475, NM(100), SITE(110724), t175476, uint32_t(3)); }); }), SITE(110725)))) && less(get(p_74354, NM(42), SITE(110726)), Value(1500.0), 0))) {
(void)(d_74347->v = made(SHAPE(1856), {at19_74353, lo_74352}));
}
if (less(get(get(self, NM(3204), SITE(110727)), NM(111), SITE(110728)), Value(60.0), 1)) {
(void)({ const Value t175477 = get(self, NM(3204), SITE(110729)); invoke(t175477, NM(478), SITE(110730), nullptr, uint32_t(0)); });
}
(void)({ const Value t175478 = get(self, NM(3204), SITE(110731)); ({ const Value t175479[] = {Value(i_74346), d_74347->v}; invoke(t175478, NM(76), SITE(110732), t175479, uint32_t(2)); }); });
}
}
if (!truthy(d_74347->v)) {
continue;
}
Value top3_74348 = ({ Value t175480 = get(d_74347->v, NM(319), SITE(110733)); add(t175480, Value((num(get(get(self, NM(611), SITE(110734)), NM(493), SITE(110735))) / 100.0))); }); double l_74350 = f12039((-1.0), w_74345, d_74347, top3_74348); double r4_74351 = f12039(1.0, w_74345, d_74347, top3_74348);
if (((less(add(get(d_74347->v, NM(103), SITE(110736)), Value(r4_74351)), a2_74341, 1) && less(Value((num(get(d_74347->v, NM(103), SITE(110737))) - l_74350)), b_74342, 0)) && ((l_74350 + r4_74351) > 6.0))) {
(void)({ const Value t175481 = out10_74343; ({ const Value t175482[] = {made(SHAPE(1857), {get(d_74347->v, NM(103), SITE(110738)), Value((num(get(d_74347->v, NM(103), SITE(110739))) - l_74350)), add(get(d_74347->v, NM(103), SITE(110740)), Value(r4_74351)), top3_74348})}; invoke(t175481, NM(2), SITE(110741), t175482, uint32_t(1)); }); });
}
}
} }
return out10_74343;
}
// car 78030
Value w12226(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_75843 = c[0]; Value a2_75844 = c[1]; Value b_75845 = c[2]; Value s2_75846 = c[3]; Value t178773 = c[4]; if (t178773.undef()) t178773 = Value(object()); Value o_75847 = t178773; 
Value x_75848 = get(self, NM(7), SITE(113432));
(void)({ const Value t178774 = x_75848; invoke(t178774, NM(35), SITE(113433), nullptr, uint32_t(0)); });
(void)({ const Value t178775 = x_75848; ({ const Value t178776[] = {a2_75844, b_75845}; invoke(t178775, NM(187), SITE(113434), t178776, uint32_t(2)); }); });
(void)({ const Value t178777 = x_75848; ({ const Value t178778[] = {Value((1.0 / num(get(self, NM(152), SITE(113435))))), Value(((-1.0) / num(get(self, NM(152), SITE(113436)))))}; invoke(t178777, NM(188), SITE(113437), t178778, uint32_t(2)); }); });
(void)({ double t178782 = (num(get(self, NM(152), SITE(113438))) * num(s2_75846)); f301(x_75848, i_75843, Value(0.0), Value(0.0), Value(t178782), ({ Obj* t178779 = object(3); t178779->put(NM(362), Value(false)); copyInto(t178779, o_75847); copyInto(t178779, (({ Value t178781 = get(o_75847, NM(1232), SITE(113440)); !equal(t178781, ({ 0.0; undefined; })); }) ? made(SHAPE(1871), {({ const Value t178780[] = {i_75843, get(o_75847, NM(1232), SITE(113439))}; call(G.paintOf_378, undefined, t178780, uint32_t(2)); })}) : Value(object()))); Value{t178779}; })); });
(void)({ const Value t178783 = x_75848; invoke(t178783, NM(40), SITE(113441), nullptr, uint32_t(0)); });
return undefined;
}
// function 78573
Value w12284(const Call& c) { (void)c;     Value p2_76059 = c[0]; 
(void)({ const Value t179502 = p2_76059; ({ const Value t179503[] = {Value((-0.165)), Value((-0.165)), Value(0.33), Value(0.33), TX(12130), Value(1.0)}; invoke(t179502, NM(61), SITE(113829), t179503, uint32_t(6)); }); });
(void)({ const Value t179504 = p2_76059; ({ const Value t179505[] = {Value((-0.145)), Value((-0.145)), Value(0.29), Value(0.29), TX(4979), TX(4310), Value(0.01), Value(0.012)}; invoke(t179504, NM(61), SITE(113830), t179505, uint32_t(8)); }); });
(void)({ const Value t179506 = p2_76059; ({ const Value t179507[] = {Value(0.05), Value((-0.06)), Value(0.035), Value(0.02), TX(12191), Value(0.0)}; invoke(t179506, NM(472), SITE(113831), t179507, uint32_t(6)); }); });
return undefined;
}
// constructor 79714
Value w12398(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t180152 = Value(array()); set(self, NM(117), t180152, SITE(114152)); t180152; });
(void)({ const Value t180153 = null; set(self, NM(174), t180153, SITE(114153)); t180153; });
(void)({ const Value t180154 = construct(global(NM(653), SITE(114154)), nullptr, uint32_t(0)); set(self, NM(3025), t180154, SITE(114155)); t180154; });
(void)({ const double t180155 = 0.0; set(self, NM(126), Value(t180155), SITE(114156)); t180155; });
(void)({ const Value t180157 = ({ const Value t180156[] = {Value(5370791.0)}; call(G.dice4_2546, undefined, t180156, uint32_t(1)); }); set(self, NM(1391), t180157, SITE(114157)); t180157; });
return self;
}
// shore 81746
Value w12506(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77058 = c[0]; Value z_77059 = c[1]; Value h4_77060 = c[2]; 
Value w_77061 = get(self, NM(4), SITE(115047));
if ((({ Value t181503 = get(self, NM(1249), SITE(115048)); equal(t181503, ({ 0.0; undefined; })); }) || (std::fabs((num(X_77058) - num(get(self, NM(1249), SITE(115049))))) > 2000.0))) {
{
(void)({ const Value t181504 = X_77058; set(self, NM(1249), t181504, SITE(115050)); t181504; });
Value l_77062 = ({ const Value t181505 = w_77061; ({ const Value t181506[] = {Value((num(X_77058) - 5200.0)), add(X_77058, Value(5200.0)), TX(587)}; invoke(t181505, NM(100), SITE(115051), t181506, uint32_t(3)); }); });
(void)({ const Value t181509 = ({ const Value t181507 = l_77062; ({ const Value t181508[] = {Value(function(w12507, "", 1, {}, 2))}; invoke(t181507, NM(70), SITE(115052), t181508, uint32_t(1)); }); }); set(self, NM(1708), t181509, SITE(115053)); t181509; });
(void)({ const Value t181512 = ({ const Value t181510 = l_77062; ({ const Value t181511[] = {Value(function(w12508, "", 1, {}, 2))}; invoke(t181510, NM(70), SITE(115054), t181511, uint32_t(1)); }); }); set(self, NM(478), t181512, SITE(115055)); t181512; });
}
}
if (truthy(({ const bool t181513 = less(z_77059, Value(620.0), 0); !t181513 ? Value(t181513) : get(get(w_77061, NM(104), SITE(115056)), NM(1079), SITE(115057)); }))) {
for (Walk t181514(get(self, NM(1708), SITE(115058))); t181514.next();) { Value i_77065 = t181514.now();
{
double q2_77066 = (1.0 - num(({ const Value t181515[] = {Value(std::fabs((num(X_77058) - num(get(i_77065, NM(103), SITE(115059)))))), Value(330.0), Value(760.0)}; call(G.ease_267, undefined, t181515, uint32_t(3)); })));
if ((q2_77066 > 0.0)) {
(void)(h4_77060 = ({ const Value t181516[] = {h4_77060, Value(({ Value t181520 = h4_77060; Jmin(num(t181520), ({ double t181519 = (num(({ const Value t181517 = w_77061; ({ const Value t181518[] = {get(i_77065, NM(103), SITE(115060))}; invoke(t181517, NM(42), SITE(115061), t181518, uint32_t(1)); }); })) - 2.2); (t181519 - (num(z_77059) * 0.0155)); })); })), Value(q2_77066)}; call(G.mix3_265, undefined, t181516, uint32_t(3)); }));
}
}
}
}
return h4_77060;
}
// function 82160
Value w12558(const Call& c) { (void)c;   const Value w_77368 = c.fn->held_()[0];  Value a3_77375 = c[0]; Value b_77376 = c[1]; 
return ({ const Value t182140 = get(w_77368, NM(1515), SITE(115444)); ({ const Value t182141[] = {a3_77375, b_77376}; invoke(t182140, NM(3008), SITE(115445), t182141, uint32_t(2)); }); });
}
// liveOf 82198
Value w12559(const Call& c) { Globals& G = *now_; (void)c;     Value w_77378 = c[0]; 
return ({ const Value t182142[] = {w_77378}; call(G.landOf_2691, undefined, t182142, uint32_t(1)); });
}
// function 87509
Value w12598(const Call& c) { (void)c;   const Value x_77673 = c.fn->held_()[0];  Value q2_77675 = c[0]; 
return Value(equal(element(q2_77675, 0.0), x_77673));
}
// castlehotel 87734
Value w12614(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77824 = c[0]; Value i_77825 = c[1]; Value T6_77826 = c[2]; 
Value P15_77827 = ({ const Value t183310[] = {K2_77824, T6_77826, made(SHAPE(1560), {({ const Value t183311 = K2_77824; ({ const Value t183312[] = {Value(0.6), get(T6_77826, NM(302), SITE(116107))}; invoke(t183311, NM(34), SITE(116108), t183312, uint32_t(2)); }); }), Value((less(({ const Value t183313 = T6_77826; ({ const Value t183314[] = {Value(1.0)}; invoke(t183313, NM(61), SITE(116109), t183314, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2728, undefined, t183310, uint32_t(3)); }); Value q2_77828 = listed({Value(214.0), Value(196.0), Value(164.0)}); Value s2_77829 = listed({Value(98.0), Value(100.0), Value(108.0)});
(void)({ const Value t183315 = P15_77827; ({ const Value t183316[] = {listed({listed({Value((-84.0)), Value((-10.0))}), listed({Value((-60.0)), Value(5.0)}), listed({Value((-30.0)), Value(9.0)}), listed({Value(40.0), Value(9.0)}), listed({Value(66.0), Value(3.0)}), listed({Value(88.0), Value((-10.0))})}), get(T6_77826, NM(1413), SITE(116110))}; invoke(t183315, NM(487), SITE(116111), t183316, uint32_t(2)); }); });
(void)({ const Value t183317 = P15_77827; ({ const Value t183318[] = {Value((-46.0)), Value(7.0), Value(92.0), Value(23.0), q2_77828}; invoke(t183317, NM(488), SITE(116112), t183318, uint32_t(5)); }); });
(void)({ const Value t183319 = P15_77827; ({ const Value t183320[] = {Value((-44.0)), Value(9.0), Value(22.0), Value(5.0), Value(4.1), Value(4.3), Value(1.5), Value(2.3), get(i_77825, NM(516), SITE(116113))}; invoke(t183319, NM(495), SITE(116114), t183320, uint32_t(9)); }); });
(void)({ const Value t183321 = P15_77827; ({ const Value t183322[] = {listed({listed({Value((-47.0)), Value(30.0)}), listed({Value((-44.0)), Value(35.0)}), listed({Value(44.0), Value(35.0)}), listed({Value(47.0), Value(30.0)})}), ({ const Value t183323 = P15_77827; ({ const Value t183324[] = {s2_77829}; invoke(t183323, NM(491), SITE(116115), t183324, uint32_t(1)); }); })}; invoke(t183321, NM(487), SITE(116116), t183322, uint32_t(2)); }); });
for (Walk t183325(listed({listed({Value((-52.0)), Value(12.0), Value(32.0)}), listed({Value((-6.0)), Value(13.0), Value(37.0)}), listed({Value(40.0), Value(12.0), Value(32.0)})})); t183325.next();) { const Value t183326 = listOf(t183325.now()); Value a2_77830 = element(t183326, 0.0); Value w_77831 = element(t183326, 1.0); Value h4_77832 = element(t183326, 2.0);
{
(void)({ const Value t183327 = P15_77827; ({ const Value t183328[] = {a2_77830, Value(6.0), w_77831, h4_77832, q2_77828}; invoke(t183327, NM(488), SITE(116117), t183328, uint32_t(5)); }); });
(void)({ const Value t183329 = P15_77827; ({ const Value t183330[] = {add(a2_77830, Value(2.0)), Value(10.0), Value(2.0), Value(6.0), Value((num(w_77831) - 5.4)), Value(4.6), Value(1.4), Value(2.4), add(get(i_77825, NM(516), SITE(116118)), a2_77830)}; invoke(t183329, NM(495), SITE(116119), t183330, uint32_t(9)); }); });
(void)({ const Value t183331 = P15_77827; ({ const Value t183332[] = {listed({listed({Value((num(a2_77830) - 0.6)), add(h4_77832, Value(6.0))}), listed({add(a2_77830, Value((num(w_77831) / 2.0))), add(h4_77832, Value(19.0))}), listed({add(add(a2_77830, w_77831), Value(0.6)), add(h4_77832, Value(6.0))})}), ({ const Value t183333 = P15_77827; ({ const Value t183334[] = {s2_77829}; invoke(t183333, NM(491), SITE(116120), t183334, uint32_t(1)); }); })}; invoke(t183331, NM(487), SITE(116121), t183332, uint32_t(2)); }); });
(void)({ const Value t183335 = P15_77827; ({ const Value t183336[] = {listed({listed({listed({add(a2_77830, Value((num(w_77831) / 2.0))), add(h4_77832, Value(19.0))}), listed({add(a2_77830, Value((num(w_77831) / 2.0))), add(h4_77832, Value(23.0))})})}), get(P15_77827, NM(190), SITE(116122)), Value(0.8)}; invoke(t183335, NM(210), SITE(116123), t183336, uint32_t(3)); }); });
}
}
{ double e_77833 = 0.0;
for (; (e_77833 < 8.0); (e_77833 = (e_77833 + 1.0))) {
{
Value a2_77834 = ({ Value t183338 = listed({Value((-78.0)), Value((-70.0)), Value((-62.0)), Value(54.0), Value(60.0), Value(68.0), Value(74.0), Value(80.0)}); element(t183338, e_77833); });
(void)({ const Value t183339 = P15_77827; ({ const Value t183340[] = {a2_77834, Value((-4.0)), Value((14.0 + (6.0 * num(({ const Value t183341 = T6_77826; ({ const Value t183342[] = {Value(7.0), Value(e_77833)}; invoke(t183341, NM(61), SITE(116124), t183342, uint32_t(2)); }); }))))), TX(499), Value(e_77833)}; invoke(t183339, NM(500), SITE(116125), t183340, uint32_t(5)); }); });
}
} }
(void)({ const Value t183343 = P15_77827; ({ const Value t183344[] = {listed({listed({Value((-52.0)), Value(6.0)}), listed({Value((-52.0)), Value(38.0)}), listed({Value((-40.0)), Value(38.0)}), listed({Value((-40.0)), Value(30.0)}), listed({Value((-6.0)), Value(30.0)}), listed({Value((-6.0)), Value(43.0)}), listed({Value(7.0), Value(43.0)}), listed({Value(7.0), Value(30.0)}), listed({Value(40.0), Value(30.0)}), listed({Value(40.0), Value(38.0)}), listed({Value(52.0), Value(38.0)}), listed({Value(52.0), Value(6.0)})}), Value(0.4), Value(0.2)}; invoke(t183343, NM(493), SITE(116126), t183344, uint32_t(3)); }); });
return undefined;
}
// open2 88387
Value w12686(const Call& c) { (void)c;     Value e_78218 = c[0]; 
return Value((less(get(e_78218, NM(559), SITE(116838)), Value(0.25), 0) && less(get(e_78218, NM(65), SITE(116839)), Value(0.6), 0)));
}
// has 88558
Value w12719(const Call& c) { (void)c;     Value R6_78379 = c[0]; 
return get(R6_78379, NM(1986), SITE(116992));
}
// open3 88794
Value w12743(const Call& c) { Globals& G = *now_; (void)c;     Value e_78473 = c[0]; 
return ({ const Value t184870 = ({ const Value t184868[] = {e_78473}; call(G.warm5_2797, undefined, t184868, uint32_t(1)); }); !truthy(t184870) ? t184870 : ({ const Value t184869[] = {e_78473}; call(G.day2_2798, undefined, t184869, uint32_t(1)); }); });
}
// function 89728
Value w12836(const Call& c) { Globals& G = *now_; (void)c;     Value e_78844 = c[0]; 
return ({ const Value t185592 = ({ const Value t185591[] = {e_78844}; call(G.day3_2826, undefined, t185591, uint32_t(1)); }); !truthy(t185592) ? t185592 : Value(less(get(get(e_78844, NM(504), SITE(117560)), NM(42), SITE(117561)), Value(1300.0), 1)); });
}
// area 89989
Value w12864(const Call& c) { (void)c;   const Value c2_78923 = c.fn->held_()[0]; const Value X_78924 = c.fn->held_()[1]; const Value Y_78925 = c.fn->held_()[2]; const Value ink2_78921 = c.fn->held_()[3]; const Value x_78918 = c.fn->held_()[4]; const Value m3_78920 = c.fn->held_()[5]; const Value dir_78922 = c.fn->held_()[6]; const Value y_78919 = c.fn->held_()[7];  Value l_78928 = c[0]; Value f3_78929 = c[1]; Value t185817 = c[2]; if (t185817.undef()) t185817 = Value(true); Value s2_78930 = t185817; 
(void)({ const Value t185818 = c2_78923; invoke(t185818, NM(119), SITE(117702), nullptr, uint32_t(0)); });
{ double i_78931 = 0.0;
for (; ({ double t185820 = i_78931; less(Value(t185820), lengthOf(l_78928, SITE(117703)), 0); }); (i_78931 = (i_78931 + 1.0))) {
(void)({ const Value t185821 = c2_78923; const Value t185822 = element(t185821, (truthy(i_78931) ? TX(257) : TX(258))); ({ const Value t185823[] = {f12862(element(element(l_78928, i_78931), 0.0), x_78918, m3_78920, dir_78922), Value(f12863(element(element(l_78928, i_78931), 1.0), y_78919, m3_78920))}; call(t185822, t185821, t185823, uint32_t(2)); }); });
} }
(void)({ const Value t185824 = c2_78923; invoke(t185824, NM(277), SITE(117704), nullptr, uint32_t(0)); });
(void)({ const Value t185825 = f3_78929; set(c2_78923, NM(27), t185825, SITE(117705)); t185825; });
(void)({ const Value t185826 = c2_78923; invoke(t185826, NM(204), SITE(117706), nullptr, uint32_t(0)); });
if (truthy(s2_78930)) {
{
(void)({ const Value t185827 = ink2_78921; set(c2_78923, NM(289), t185827, SITE(117707)); t185827; });
(void)({ const Value t185828 = c2_78923; invoke(t185828, NM(291), SITE(117708), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ocotillo 90210
Value w12898(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t186109[] = {Value(5.0), G.ocotillo_2860}; call(G.set4_2854, undefined, t186109, uint32_t(2)); });
}
// function 90812
Value w12926(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_79256 = c.fn->held_()[0]; const double h4_79258 = num(c.fn->held_()[1]); const double w_79257 = num(c.fn->held_()[2]); const Value css12_79252 = c.fn->held_()[3]; const Value L5_79254 = c.fn->held_()[4];  Value d_79263 = c[0]; Value share9_79264 = c[1]; 
return ({ const Value t186549 = P15_79256; ({ const Value t186550[] = {listed({listed({Value((num(d_79263) * (-6.0))), Value((h4_79258 - 13.0))}), listed({Value((num(d_79263) * (-70.0))), Value((h4_79258 - 4.0))}), listed({Value((num(d_79263) * (-84.0))), Value((h4_79258 - 6.0))}), listed({Value((num(d_79263) * (-150.0))), Value(26.0)}), listed({Value((num(d_79263) * (-w_79257))), Value(4.0)}), listed({Value((num(d_79263) * (-40.0))), Value(6.0)}), listed({Value((num(d_79263) * (-30.0))), Value(40.0)})}), ({ const Value t186551[] = {G.BLACK9_2844, Value(((0.26 * num(add(Value(0.3), get(L5_79254, NM(501), SITE(118071))))) * num(share9_79264)))}; call(css12_79252, undefined, t186551, uint32_t(2)); }), Value(false)}; invoke(t186549, NM(487), SITE(118072), t186550, uint32_t(3)); }); });
}
// function 90944
Value w12933(const Call& c) { (void)c;   const Value K2_79328 = c.fn->held_()[0]; const Value i_79329 = c.fn->held_()[1]; Box* e_79345 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r4_79331 = c.fn->held_()[3];   
return ({ const Value t186867 = K2_79328; ({ const Value t186868[] = {TX(1435), ({ Value t186871 = ({ Value t186869 = add(get(i_79329, NM(103), SITE(118260)), Value(24.0)); add(t186869, Value((num(e_79345->v) * 6.0))); }); add(t186871, Value((2.0 * std::sin(num(({ double t186870 = (num(get(K2_79328, NM(507), SITE(118261))) * 0.05); add(Value(t186870), e_79345->v); })))))); }), Value((num(get(i_79329, NM(522), SITE(118262))) - 1.0)), made(SHAPE(1929), {Value((less(({ const Value t186872[] = {add(Value(70.0), e_79345->v)}; call(r4_79331, undefined, t186872, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t186873 = (num(get(K2_79328, NM(507), SITE(118263))) * 0.2); (t186873 + (num(e_79345->v) * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t186874 = listed({TX(12513), TX(12514), TX(12515)}); element(t186874, e_79345->v); }), TX(1026), ({ double t186875 = (num(get(K2_79328, NM(507), SITE(118264))) * 1.3); add(Value(t186875), e_79345->v); })})}; invoke(t186867, NM(1161), SITE(118265), t186868, uint32_t(4)); }); });
}
// mailboxes 91389
Value w12992(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79663 = c[0]; Value q2_79664 = c[1]; Value T6_79665 = c[2]; 
Value P15_79666 = ({ const Value t187930[] = {K2_79663, q2_79664, T6_79665}; call(G.straight2_2888, undefined, t187930, uint32_t(3)); }); double n3_79667 = (3.0 + double(i32((num(({ const Value t187931 = T6_79665; ({ const Value t187932[] = {Value(1.0)}; invoke(t187931, NM(61), SITE(119001), t187932, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t187933[] = {K2_79663, P15_79666, Value(0.2), Value(0.95)}; call(G.post_2894, undefined, t187933, uint32_t(4)); });
(void)({ const Value t187934[] = {K2_79663, P15_79666, Value(((n3_79667 * 0.62) - 0.4)), Value(0.95)}; call(G.post_2894, undefined, t187934, uint32_t(4)); });
(void)({ const Value t187935 = P15_79666; ({ const Value t187936[] = {Value((-0.1)), Value(0.92), Value(((n3_79667 * 0.62) + 0.1)), Value(0.09), ({ const Value t187937 = T6_79665; ({ const Value t187938[] = {listed({Value(140.0), Value(110.0), Value(82.0)})}; invoke(t187937, NM(204), SITE(119002), t187938, uint32_t(1)); }); })}; invoke(t187935, NM(488), SITE(119003), t187936, uint32_t(5)); }); });
{ double j_79668 = 0.0;
for (; (j_79668 < n3_79667); (j_79668 = (j_79668 + 1.0))) {
{
double a2_79669 = (j_79668 * 0.62);
(void)({ const Value t187940 = P15_79666; ({ const Value t187941[] = {listed({listed({Value(a2_79669), Value(1.02)}), listed({Value(a2_79669), Value(1.26)}), listed({Value((a2_79669 + 0.08)), Value(1.36)}), listed({Value((a2_79669 + 0.36)), Value(1.36)}), listed({Value((a2_79669 + 0.46)), Value(1.26)}), listed({Value((a2_79669 + 0.46)), Value(1.02)})}), ({ const Value t187942 = T6_79665; ({ const Value t187943[] = {({ Value t187946 = listed({listed({Value(178.0), Value(182.0), Value(182.0)}), listed({Value(172.0), Value(70.0), Value(54.0)}), listed({Value(92.0), Value(126.0), Value(142.0)}), listed({Value(206.0), Value(176.0), Value(104.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t187946, double(i32((num(({ const Value t187944 = T6_79665; ({ const Value t187945[] = {Value((5.0 + j_79668))}; invoke(t187944, NM(61), SITE(119004), t187945, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t187942, NM(204), SITE(119005), t187943, uint32_t(1)); }); })}; invoke(t187940, NM(487), SITE(119006), t187941, uint32_t(2)); }); });
if (less(({ const Value t187947 = T6_79665; ({ const Value t187948[] = {Value((20.0 + j_79668))}; invoke(t187947, NM(61), SITE(119007), t187948, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t187949 = P15_79666; ({ const Value t187950[] = {listed({listed({listed({Value((a2_79669 + 0.4)), Value(1.2)}), listed({Value((a2_79669 + 0.4)), Value(1.5)}), listed({Value((a2_79669 + 0.28)), Value(1.5)})})}), ({ const Value t187951 = T6_79665; ({ const Value t187952[] = {listed({Value(206.0), Value(60.0), Value(46.0)})}; invoke(t187951, NM(204), SITE(119008), t187952, uint32_t(1)); }); }), Value(1.6)}; invoke(t187949, NM(210), SITE(119009), t187950, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 92480
Value w13083(const Call& c) { Globals& G = *now_; (void)c;   const Value p_80107 = c.fn->held_()[0]; const Value T6_80106 = c.fn->held_()[1]; const Value town2_80103 = c.fn->held_()[2];  Value K3_80108 = c[0]; Value P15_80109 = c[1]; 
if (truthy(({ const bool t188841 = (Jmod(num(({ Value t188838 = get(p_80107, NM(532), SITE(119513)); add(t188838, get(T6_80106, NM(127), SITE(119514))); })), 3.0) == 2.0); t188841 ? Value(t188841) : ({ const Value t188840 = town2_80103; !truthy(t188840) ? t188840 : ({ const Value t188839[] = {K3_80108, get(p_80107, NM(481), SITE(119515))}; call(G.atSign_2955, undefined, t188839, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t188842 = P15_80109; ({ const Value t188843[] = {Value(0.0), Value(0.0), Value(1.6), TX(24), get(p_80107, NM(532), SITE(119516))}; invoke(t188842, NM(500), SITE(119517), t188843, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t188844[] = {P15_80109, Value(0.0), Value((-0.1)), Value(({ double t188845 = (truthy(town2_80103) ? 10.0 : 8.0); (t188845 + (3.0 * num(get(p_80107, NM(140), SITE(119518))))); })), Value(double(i32(num(({ Value t188846 = get(p_80107, NM(532), SITE(119519)); add(t188846, get(T6_80106, NM(127), SITE(119520))); }))) & i32(15.0)))}; call(G.palm2_2727, undefined, t188844, uint32_t(5)); });
if (truthy(({ const Value t188848 = ({ const Value t188847 = town2_80103; !truthy(t188847) ? t188847 : Value(less(get(get(K3_80108, NM(207), SITE(119521)), NM(65), SITE(119522)), Value(0.02), 1)); }); !truthy(t188848) ? t188848 : Value(!truthy(get(get(K3_80108, NM(268), SITE(119523)), NM(1463), SITE(119524)))); }))) {
(void)({ const Value t188849[] = {K3_80108, P15_80109, Value(function(w13084, "", 2, {p_80107, T6_80106}, 2))}; call(G.alive_2632, undefined, t188849, uint32_t(3)); });
}
return undefined;
}
// kit3 93755
Value w13153(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80293 = c[0]; Value T6_80294 = c[1]; Value o_80295 = c[2]; 
return ({ const Value t189075 = global(NM(50), SITE(119666)); ({ const Value t189076[] = {f419(({ const Value t189077[] = {K2_80293}; call(G.wintry_3001, undefined, t189077, uint32_t(1)); }), T6_80294, o_80295), made(SHAPE(508), {K2_80293})}; invoke(t189075, NM(55), SITE(119667), t189076, uint32_t(2)); }); });
}
// castlepark 94271
Value w13213(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80678 = c[0]; Value i_80679 = c[1]; Value T6_80680 = c[2]; 
Value P15_80681 = ({ const Value t190046[] = {K2_80678, T6_80680}; call(G.kit3_3002, undefined, t190046, uint32_t(2)); }); Value W9_80682 = listed({Value(230.0), Value(224.0), Value(216.0)});
(void)({ const Value t190047 = P15_80681; ({ const Value t190048[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(48.0), W9_80682}; invoke(t190047, NM(488), SITE(120222), t190048, uint32_t(5)); }); });
(void)({ const Value t190049 = P15_80681; ({ const Value t190050[] = {Value((-37.0)), Value(3.0), Value(14.0), Value(5.0), Value(5.4), Value(4.8), Value(2.0), Value(2.6), get(i_80679, NM(516), SITE(120223))}; invoke(t190049, NM(495), SITE(120224), t190050, uint32_t(9)); }); });
for (Walk t190051(listed({listed({Value((-46.0)), Value(13.0), Value(46.0), listed({Value(176.0), Value(70.0), Value(62.0)})}), listed({Value((-12.0)), Value(11.0), Value(56.0), listed({Value(70.0), Value(104.0), Value(160.0)})}), listed({Value(6.0), Value(9.0), Value(48.0), listed({Value(206.0), Value(160.0), Value(76.0)})}), listed({Value(33.0), Value(13.0), Value(44.0), listed({Value(70.0), Value(104.0), Value(160.0)})})})); t190051.next();) { const Value t190052 = listOf(t190051.now()); Value a2_80687 = element(t190052, 0.0); Value w_80688 = element(t190052, 1.0); Value h4_80689 = element(t190052, 2.0); Value q2_80690 = element(t190052, 3.0);
{
(void)({ const Value t190053 = P15_80681; ({ const Value t190054[] = {a2_80687, Value((-20.0)), w_80688, add(h4_80689, Value(20.0)), W9_80682}; invoke(t190053, NM(488), SITE(120225), t190054, uint32_t(5)); }); });
(void)({ const Value t190055 = P15_80681; ({ const Value t190056[] = {add(a2_80687, Value((num(w_80688) * 0.66))), Value(0.0), Value((num(w_80688) * 0.34)), h4_80689, Value(0.14)}; invoke(t190055, NM(492), SITE(120226), t190056, uint32_t(5)); }); });
(void)({ const Value t190057 = P15_80681; ({ const Value t190058[] = {add(a2_80687, Value((num(w_80688) * 0.3))), Value((num(h4_80689) - 8.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_80688) * 0.4)), Value(4.0), add(get(i_80679, NM(516), SITE(120227)), a2_80687), made(SHAPE(514), {Value(1.0)})}; invoke(t190057, NM(495), SITE(120228), t190058, uint32_t(10)); }); });
(void)({ const Value t190059 = P15_80681; ({ const Value t190060[] = {Value((num(a2_80687) - 0.7)), Value((num(h4_80689) - 1.4)), add(w_80688, Value(1.4)), Value(1.6), W9_80682}; invoke(t190059, NM(488), SITE(120229), t190060, uint32_t(5)); }); });
(void)({ const Value t190061 = P15_80681; ({ const Value t190062[] = {listed({listed({Value((num(a2_80687) - 1.0)), h4_80689}), listed({add(a2_80687, Value((num(w_80688) / 2.0))), add(h4_80689, Value(17.0))}), listed({add(add(a2_80687, w_80688), Value(1.0)), h4_80689})}), q2_80690}; invoke(t190061, NM(487), SITE(120230), t190062, uint32_t(2)); }); });
(void)({ const Value t190063 = P15_80681; ({ const Value t190064[] = {listed({listed({a2_80687, Value(0.0)}), listed({a2_80687, h4_80689}), listed({add(a2_80687, w_80688), h4_80689}), listed({add(a2_80687, w_80688), Value(0.0)})}), Value(0.35), Value(0.1)}; invoke(t190063, NM(493), SITE(120231), t190064, uint32_t(3)); }); });
}
}
Value l_80684 = Value(array()); Value s2_80685 = Value(array());
{ double a2_80692 = (-64.0);
for (; (a2_80692 <= 64.0); (void)(a2_80692 = (a2_80692 + 2.0))) {
(void)({ const Value t190066 = l_80684; ({ const Value t190067[] = {listed({Value(a2_80692), Value(f13214(a2_80692))})}; invoke(t190066, NM(2), SITE(120232), t190067, uint32_t(1)); }); });
} }
{ double a2_80693 = (-64.0);
for (; (a2_80693 <= 64.0); (void)(a2_80693 = (a2_80693 + 6.0))) {
(void)({ const Value t190069 = s2_80685; ({ const Value t190070[] = {listed({listed({Value(a2_80693), Value((-10.0))}), listed({Value(a2_80693), Value(f13214(a2_80693))})})}; invoke(t190069, NM(2), SITE(120233), t190070, uint32_t(1)); }); });
} }
(void)({ const Value t190071 = P15_80681; ({ const Value t190072[] = {s2_80685, listed({Value(196.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t190071, NM(210), SITE(120234), t190072, uint32_t(3)); }); });
(void)({ const Value t190073 = P15_80681; ({ const Value t190074[] = {listed({l_80684}), listed({Value(206.0), Value(86.0), Value(62.0)}), Value(Jmax(1.6, (1.1 * num(get(P15_80681, NM(302), SITE(120235))))))}; invoke(t190073, NM(210), SITE(120236), t190074, uint32_t(3)); }); });
Value X_80686 = ({ const Value t190075[] = {K2_80678, Value(150.0), Value(13.0), Value(0.0), Value(1.0)}; call(G.run3_1037, undefined, t190075, uint32_t(5)); });
{ double e_80694 = 0.0;
for (; (e_80694 < 5.0); (e_80694 = (e_80694 + 1.0))) {
{
double a2_80695 = (num(X_80686) - (e_80694 * 2.6));
if ((std::fabs(a2_80695) < 63.0)) {
(void)({ const Value t190077 = P15_80681; ({ const Value t190078[] = {Value(a2_80695), Value((f13214(a2_80695) + 0.4)), Value(2.2), Value(1.6), listed({Value(236.0), Value(196.0), Value(70.0)}), Value(false)}; invoke(t190077, NM(488), SITE(120237), t190078, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 94352
Value w13218(const Call& c) { (void)c;   const Value K2_80714 = c.fn->held_()[0]; const Value i_80715 = c.fn->held_()[1];  Value X_80721 = c[0]; 
return ({ const Value t190181 = get(K2_80714, NM(104), SITE(120312)); ({ const Value t190182[] = {X_80721, Value((num(get(i_80715, NM(522), SITE(120313))) - 1.0))}; invoke(t190181, NM(81), SITE(120314), t190182, uint32_t(2)); }); });
}
// parachutes 96132
Value w13414(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81825 = c[0]; Value q2_81826 = c[1]; Value T6_81827 = c[2]; 
Value P15_81828 = f419(K2_81825, T6_81827, undefined);
{ double e_81829 = 0.0;
for (; (e_81829 < 5.0); (e_81829 = (e_81829 + 1.0))) {
{
const Value t193096 = listOf(({ Value t193095 = get(K2_81825, NM(507), SITE(122125)); f380(t193095, Value(0.018), Value(e_81829), Value(43.0)); })); Value u_81830 = element(t193096, 0.0); Value r4_81831 = element(t193096, 1.0); double al_81832 = ({ Value t193099 = ({ const Value t193097[] = {u_81830, Value(0.0), Value(0.05)}; call(G.ease_267, undefined, t193097, uint32_t(3)); }); (num(t193099) * (1.0 - num(({ const Value t193098[] = {u_81830, Value(0.92), Value(1.0)}; call(G.ease_267, undefined, t193098, uint32_t(3)); })))); }); double a2_81833 = ({ double t193103 = ({ double t193101 = ((-44.0) + (82.0 * num(({ const Value t193100[] = {Value(1.0)}; call(r4_81831, undefined, t193100, uint32_t(1)); })))); (t193101 + (14.0 * num(u_81830))); }); (t193103 + (2.0 * std::sin(({ double t193102 = (num(get(K2_81825, NM(507), SITE(122126))) * 0.4); (t193102 + e_81829); })))); }); double b_81834 = (78.0 * (1.0 - num(u_81830)));
if ((al_81832 < 0.02)) {
continue;
}
(void)({ const Value t193104 = get(K2_81825, NM(186), SITE(122127)); const Value t193106 = get(t193104, NM(30), SITE(122128)); const double t193107 = (num(t193106) * al_81832); set(t193104, NM(30), Value(t193107), SITE(122129)); t193107; });
(void)({ const Value t193108 = P15_81828; ({ const Value t193109[] = {listed({listed({Value((a2_81833 - 3.4)), Value((b_81834 + 5.0))}), listed({Value((a2_81833 - 2.6)), Value((b_81834 + 6.8))}), listed({Value(a2_81833), Value((b_81834 + 7.6))}), listed({Value((a2_81833 + 2.6)), Value((b_81834 + 6.8))}), listed({Value((a2_81833 + 3.4)), Value((b_81834 + 5.0))}), listed({Value((a2_81833 + 1.6)), Value((b_81834 + 5.5))}), listed({Value(a2_81833), Value((b_81834 + 5.1))}), listed({Value((a2_81833 - 1.6)), Value((b_81834 + 5.5))})}), listed({Value(150.0), Value(158.0), Value(128.0)})}; invoke(t193108, NM(487), SITE(122130), t193109, uint32_t(2)); }); });
(void)({ const Value t193110 = P15_81828; ({ const Value t193111[] = {listed({listed({listed({Value((a2_81833 - 3.4)), Value((b_81834 + 5.0))}), listed({Value(a2_81833), Value((b_81834 + 1.5))})}), listed({listed({Value((a2_81833 + 3.4)), Value((b_81834 + 5.0))}), listed({Value(a2_81833), Value((b_81834 + 1.5))})}), listed({listed({Value(a2_81833), Value((b_81834 + 5.1))}), listed({Value(a2_81833), Value((b_81834 + 1.5))})})}), get(P15_81828, NM(190), SITE(122131)), Value(0.6)}; invoke(t193110, NM(210), SITE(122132), t193111, uint32_t(3)); }); });
(void)({ const Value t193112 = P15_81828; ({ const Value t193113[] = {listed({listed({listed({Value(a2_81833), Value(b_81834)}), listed({Value(a2_81833), Value((b_81834 + 1.5))})})}), listed({Value(80.0), Value(84.0), Value(66.0)}), Value(Jmax(1.6, (0.4 * num(get(T6_81827, NM(302), SITE(122133))))))}; invoke(t193112, NM(210), SITE(122134), t193113, uint32_t(3)); }); });
(void)({ const Value t193114 = get(K2_81825, NM(186), SITE(122135)); const Value t193116 = get(t193114, NM(30), SITE(122136)); const double t193117 = (num(t193116) / al_81832); set(t193114, NM(30), Value(t193117), SITE(122137)); t193117; });
}
} }
return undefined;
}
// sees 98317
Value w13618(const Call& c) { (void)c;     Value K2_82913 = c[0]; Value X_82914 = c[1]; Value z_82915 = c[2]; 
Value x_82916 = ({ const Value t195428 = K2_82913; ({ const Value t195429[] = {X_82914, z_82915}; invoke(t195428, NM(523), SITE(123417), t195429, uint32_t(2)); }); });
return Value((less(x_82916, Value((num(get(get(K2_82913, NM(488), SITE(123418)), NM(7), SITE(123419))) - 60.0)), 1) && less(x_82916, add(get(K2_82913, NM(526), SITE(123420)), Value(60.0)), 0)));
}
// walkOf 98346
Value w13623(const Call& c) { (void)c;     Value K2_82929 = c[0]; Value q2_82930 = c[1]; Value T6_82931 = c[2]; Value reach9_82932 = c[3]; Value v_82933 = c[4]; 
double F6_82934 = ((num(reach9_82932) * 2.0) / num(v_82933)); double u_82935 = Jmod(num(({ double t195442 = (num(get(K2_82929, NM(507), SITE(123425))) / F6_82934); add(Value(t195442), ({ const Value t195440 = T6_82931; ({ const Value t195441[] = {Value(1.0)}; invoke(t195440, NM(61), SITE(123426), t195441, uint32_t(1)); }); })); })), 2.0); double go4_82936 = ((u_82935 < 1.0) ? u_82935 : (2.0 - u_82935));
return listed({({ Value t195443 = get(q2_82930, NM(103), SITE(123427)); add(t195443, Value((((go4_82936 - 0.5) * 2.0) * num(reach9_82932)))); }), Value(((u_82935 < 1.0) ? 1.0 : (-1.0))), Value(((((go4_82936 * num(reach9_82932)) * 2.0) / 0.72) * M_PI))});
}
// r 98403
Value w13638(const Call& c) { (void)c;   const Value T6_82992 = c.fn->held_()[0];  Value n3_82994 = c[0]; 
return (equal(n3_82994, Value(33.0)) ? Value(0.0) : ({ const Value t195512 = T6_82992; ({ const Value t195513[] = {n3_82994}; invoke(t195512, NM(61), SITE(123469), t195513, uint32_t(1)); }); }));
}
// wide2 98956
Value w13724(const Call& c) { (void)c;     Value K2_83403 = c[0]; Value i_83404 = c[1]; Value a2_83405 = c[2]; Value b_83406 = c[3]; 
return Value((({ Value t196669 = ({ const Value t196667 = K2_83403; ({ const Value t196668[] = {add(get(i_83404, NM(103), SITE(124193)), b_83406), get(i_83404, NM(522), SITE(124194))}; invoke(t196667, NM(523), SITE(124195), t196668, uint32_t(2)); }); }); less(t196669, Value((num(get(get(K2_83403, NM(488), SITE(124196)), NM(7), SITE(124197))) - 40.0)), 1); }) && ({ Value t196672 = ({ const Value t196670 = K2_83403; ({ const Value t196671[] = {add(get(i_83404, NM(103), SITE(124198)), a2_83405), get(i_83404, NM(522), SITE(124199))}; invoke(t196670, NM(523), SITE(124200), t196671, uint32_t(2)); }); }); less(t196672, add(get(K2_83403, NM(526), SITE(124201)), Value(40.0)), 0); })));
}
// function 99109
Value w13745(const Call& c) { (void)c;   const Value T6_83528 = c.fn->held_()[0]; const Value K2_83526 = c.fn->held_()[1]; const Value i_83527 = c.fn->held_()[2];  const Value t196997 = listOf(c[0]); Value k_83534 = element(t196997, 0.0); Value x_83535 = element(t196997, 1.0); Value d_83536 = element(t196997, 2.0); Value j_83537 = c[1]; 
if (less(({ const Value t196998 = T6_83528; ({ const Value t196999[] = {add(Value(20.0), j_83537)}; invoke(t196998, NM(61), SITE(124420), t196999, uint32_t(1)); }); }), Value(0.82), 0)) {
(void)({ const Value t197000 = K2_83526; ({ const Value t197001[] = {k_83534, add(get(i_83527, NM(103), SITE(124421)), x_83535), ({ Value t197002 = get(i_83527, NM(522), SITE(124422)); add(t197002, Value((equal(k_83534, TX(1794)) ? 5.0 : (Jmod(num(j_83537), 3.0) * 1.4)))); }), made(SHAPE(2055), {d_83536, Value(((std::sin(({ double t197003 = (num(get(K2_83526, NM(507), SITE(124423))) * 0.16); (t197003 + (num(j_83537) * 1.7)); })) > (-0.35)) ? 1.0 : 0.0)), add(get(K2_83526, NM(507), SITE(124424)), j_83537), Value((equal(k_83534, TX(1794)) ? 1.0 : 0.4))})}; invoke(t197000, NM(1161), SITE(124425), t197001, uint32_t(4)); }); });
}
return undefined;
}
// function 100527
Value w13877(const Call& c) { (void)c;   const Value K2_84166 = c.fn->held_()[0]; const Value S44_84163 = c.fn->held_()[1]; const Value P15_84164 = c.fn->held_()[2]; const Value mat5_84165 = c.fn->held_()[3];   
(void)({ const Value t199000 = K2_84166; ({ const Value t199001[] = {made(SHAPE(1892), {Value((num(get(S44_84163, NM(481), SITE(125752))) - 0.2)), get(S44_84163, NM(522), SITE(125753)), Value(double(i32(num(get(S44_84163, NM(532), SITE(125754)))) & i32(4095.0))), get(S44_84163, NM(61), SITE(125755))}), TX(1146), made(SHAPE(1539), {Value(4.0), Value(4.4)})}; invoke(t199000, NM(1579), SITE(125756), t199001, uint32_t(3)); }); });
(void)f3068(S44_84163, (-1.5), 0.0, 1.1, 0.3, listed({Value(112.0), Value(148.0), Value(72.0)}), 5.0, MISSING);
(void)({ const Value t199002 = P15_84164; ({ const Value t199003[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.24)}), listed({Value(2.7), Value(0.24)}), listed({Value(2.6), Value(0.0)})}), ({ const Value t199004[] = {listed({Value(120.0), Value(132.0), Value(138.0)})}; call(mat5_84165, undefined, t199004, uint32_t(1)); })}; invoke(t199002, NM(487), SITE(125757), t199003, uint32_t(2)); }); });
(void)({ const Value t199005 = P15_84164; ({ const Value t199006[] = {Value(1.5), Value(0.2), Value(1.1), Value(0.04), ({ const Value t199007 = K2_84166; ({ const Value t199008[] = {({ const Value t199009 = K2_84166; ({ const Value t199010[] = {get(get(K2_84166, NM(207), SITE(125758)), NM(506), SITE(125759)), get(get(K2_84166, NM(207), SITE(125760)), NM(13), SITE(125761)), Value(0.4)}; invoke(t199009, NM(480), SITE(125762), t199010, uint32_t(3)); }); })}; invoke(t199007, NM(479), SITE(125763), t199008, uint32_t(1)); }); }), Value(false)}; invoke(t199005, NM(488), SITE(125764), t199006, uint32_t(6)); }); });
(void)({ const Value t199011 = K2_84166; ({ const Value t199012[] = {add(get(S44_84163, NM(481), SITE(125765)), Value(3.0)), Value((num(get(S44_84163, NM(522), SITE(125766))) - 0.4)), ({ Obj* t199013 = object(5); copyInto(t199013, ({ const Value t199014 = K2_84166; ({ const Value t199015[] = {Value(double(i32(num(get(S44_84163, NM(532), SITE(125767)))) & i32(1023.0)))}; invoke(t199014, NM(578), SITE(125768), t199015, uint32_t(1)); }); })); t199013->put(NM(84), TX(1393)); t199013->put(NM(370), Value((-1.0))); t199013->put(NM(297), Value(2.0)); t199013->put(NM(597), TX(2174)); Value{t199013}; })}; invoke(t199011, NM(579), SITE(125769), t199012, uint32_t(3)); }); });
return undefined;
}
// pen5 100901
Value w13925(const Call& c) { (void)c;     Value K2_84312 = c[0]; Value x_84313 = c[1]; Value y_84314 = c[2]; Value m3_84315 = c[3]; Value ink2_84316 = c[4]; Value t199521 = c[5]; if (t199521.undef()) t199521 = Value(1.0); Value dir_84317 = t199521; 
const Value t199522 = K2_84312; needObject(t199522); Value c2_84318 = get(t199522, NM(186), SITE(126070)); Value X_84319 = Value(function(w13926, "X", 1, {x_84313, m3_84315, dir_84317}, 2)); Value Y_84320 = Value(function(w13927, "Y", 1, {y_84314, m3_84315}, 2));
return made(SHAPE(2077), {X_84319, Y_84320, m3_84315, ink2_84316, dir_84317, Value(function(w13928, "area", 2, {c2_84318, X_84319, Y_84320, ink2_84316, x_84313, m3_84315, dir_84317, y_84314}, 0)), Value(function(w13929, "lines", 3, {c2_84318, X_84319, Y_84320, ink2_84316, x_84313, m3_84315, dir_84317, y_84314}, 0)), Value(function(w13930, "curve", 2, {c2_84318, X_84319, Y_84320, ink2_84316, x_84313, m3_84315, dir_84317, y_84314}, 0)), Value(function(w13931, "box", 6, {}, 0)), Value(function(w13932, "disc", 5, {c2_84318, X_84319, Y_84320, m3_84315, ink2_84316, x_84313, dir_84317, y_84314}, 0)), Value(function(w13933, "text", 5, {m3_84315, K2_84312, c2_84318, X_84319, Y_84320, x_84313, dir_84317, y_84314}, 0))});
}
// at19 101124
Value f13956(Value y_84516, Value x_84504, Value lean6_84507) { 
return add(x_84504, Value(((num(lean6_84507) * num(y_84516)) * num(y_84516))));
}
// sail2 102471
Value f14042(double a2_85086, double h4_85087, double w_85088, Value P15_85084, Value T6_85073, double m3_85083, Value css12_85076) { Globals& G = *now_; 
(void)({ const Value t201318 = P15_85084; ({ const Value t201319[] = {listed({listed({Value((a2_85086 - (w_85088 * 0.5))), Value(4.0)}), listed({Value((a2_85086 - (w_85088 * 0.62))), Value((h4_85087 * 0.6)), Value((a2_85086 - (w_85088 * 0.3))), Value(h4_85087)}), listed({Value((a2_85086 + (w_85088 * 0.2))), Value((h4_85087 + 1.6))}), listed({Value((a2_85086 + (w_85088 * 0.72))), Value((h4_85087 * 0.55)), Value((a2_85086 + (w_85088 * 0.52))), Value(4.2)})}), ({ const Value t201320 = T6_85073; ({ const Value t201321[] = {listed({Value(172.0), Value(98.0), Value(58.0)})}; invoke(t201320, NM(484), SITE(127092), t201321, uint32_t(1)); }); })}; invoke(t201318, NM(722), SITE(127093), t201319, uint32_t(2)); }); });
if ((m3_85083 > 0.8)) {
(void)({ const Value t201322 = P15_85084; ({ const Value t201323[] = {({ const Value t201324 = listed({Value(0.3), Value(0.48), Value(0.66), Value(0.84)}); ({ const Value t201325[] = {Value(function(w14043, "", 1, {Value(a2_85086), Value(w_85088), Value(h4_85087)}, 2))}; invoke(t201324, NM(16), SITE(127094), t201325, uint32_t(1)); }); }), ({ const Value t201326[] = {G.BLACK12_3190, Value(0.3)}; call(css12_85076, undefined, t201326, uint32_t(2)); }), Value(0.7)}; invoke(t201322, NM(210), SITE(127095), t201323, uint32_t(3)); }); });
}
return undefined;
}
// function 102799
Value w14069(const Call& c) { (void)c;     Value a2_85319 = c[0]; 
return listed({listed({a2_85319, Value(0.0)}), listed({a2_85319, Value(2.3)})});
}
// petrol 102816
Value w14070(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85324 = c[0]; Value q2_85325 = c[1]; Value T6_85326 = c[2]; 
const Value t202096 = T6_85326; needObject(t202096); Value m3_85327 = get(t202096, NM(302), SITE(127586)); Value r4_85328 = get(t202096, NM(61), SITE(127587)); Value P15_85329 = ({ const Value t202097[] = {K2_85324, get(T6_85326, NM(7), SITE(127588)), get(T6_85326, NM(8), SITE(127589)), m3_85327, get(T6_85326, NM(190), SITE(127590))}; call(G.pen5_3198, undefined, t202097, uint32_t(5)); }); Value f3_85330 = get(T6_85326, NM(204), SITE(127591));
(void)({ const Value t202098 = T6_85326; ({ const Value t202099[] = {get(T6_85326, NM(7), SITE(127592)), get(T6_85326, NM(8), SITE(127593)), Value(1.0)}; invoke(t202098, NM(239), SITE(127594), t202099, uint32_t(3)); }); });
(void)({ const double t202100 = 0.9; set(get(K2_85324, NM(186), SITE(127595)), NM(290), Value(t202100), SITE(127596)); t202100; });
(void)({ const Value t202101 = P15_85329; ({ const Value t202102[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.4)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(1.4)})}), listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-1.0)), Value(0.85)}), listed({Value(0.6), Value(0.85)})})}), ({ const Value t202103[] = {listed({Value(128.0), Value(98.0), Value(74.0)})}; call(f3_85330, undefined, t202103, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_85327))))}; invoke(t202101, NM(210), SITE(127597), t202102, uint32_t(3)); }); });
{ double e_85332 = 0.0;
for (; (e_85332 < 8.0); (e_85332 = (e_85332 + 1.0))) {
{
double a2_85333 = ((-0.86) + (Jmod(e_85332, 4.0) * 0.4)); double b_85334 = ((e_85332 < 4.0) ? 0.32 : 0.87);
(void)({ const Value t202105 = P15_85329; ({ const Value t202106[] = {Value(a2_85333), Value(b_85334), Value(0.22), Value(0.3), ({ const Value t202107[] = {(truthy(Jmod(e_85332, 3.0)) ? listed({Value(206.0), Value(158.0), Value(62.0)}) : listed({Value(176.0), Value(84.0), Value(66.0)}))}; call(f3_85330, undefined, t202107, uint32_t(1)); })}; invoke(t202105, NM(488), SITE(127598), t202106, uint32_t(5)); }); });
(void)({ const Value t202108 = P15_85329; ({ const Value t202109[] = {Value((a2_85333 + 0.07)), Value((b_85334 + 0.3)), Value(0.08), Value(0.12), ({ const Value t202110[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(f3_85330, undefined, t202110, uint32_t(1)); }), Value(false)}; invoke(t202108, NM(488), SITE(127599), t202109, uint32_t(6)); }); });
}
} }
(void)({ const Value t202111 = P15_85329; ({ const Value t202112[] = {Value(1.1), Value(0.5), Value(1.3), Value(0.8), ({ const Value t202113[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_85330, undefined, t202113, uint32_t(1)); })}; invoke(t202111, NM(488), SITE(127600), t202112, uint32_t(5)); }); });
(void)({ const Value t202114 = P15_85329; ({ const Value t202115[] = {listed({listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(0.5)})})})}; invoke(t202114, NM(210), SITE(127601), t202115, uint32_t(1)); }); });
Value oil3_85331 = ({ const Value t202117 = ({ const Value t202116[] = {get(K2_85324, NM(515), SITE(127602)), get(q2_85325, NM(103), SITE(127603)), TX(4113)}; call(G.wordAt_1196, undefined, t202116, uint32_t(3)); }); truthy(t202117) ? t202117 : TX(13128); });
(void)({ const Value t202118 = P15_85329; ({ const Value t202119[] = {oil3_85331, Value(1.75), Value(0.74), ({ const Value t202120[] = {oil3_85331, Value(1.2), Value(0.38)}; call(G.fitOf_1205, undefined, t202120, uint32_t(3)); }), ({ const Value t202121 = K2_85324; ({ const Value t202122[] = {({ const Value t202123 = get(K2_85324, NM(207), SITE(127604)); ({ const Value t202124[] = {listed({Value(160.0), Value(44.0), Value(36.0)})}; invoke(t202123, NM(193), SITE(127605), t202124, uint32_t(1)); }); })}; invoke(t202121, NM(479), SITE(127606), t202122, uint32_t(1)); }); })}; invoke(t202118, NM(39), SITE(127607), t202119, uint32_t(5)); }); });
if (less(({ const Value t202125[] = {Value(1.0)}; call(r4_85328, undefined, t202125, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t202126[] = {P15_85329, Value((-2.0)), ({ const Value t202127[] = {listed({Value(66.0), Value(116.0), Value(168.0)})}; call(f3_85330, undefined, t202127, uint32_t(1)); })}; call(G.stool_3263, undefined, t202126, uint32_t(3)); });
(void)({ const Value t202128 = K2_85324; ({ const Value t202129[] = {Value((num(get(q2_85325, NM(103), SITE(127608))) - 2.0)), get(q2_85325, NM(522), SITE(127609)), ({ Obj* t202130 = object(2); copyInto(t202130, ({ const Value t202131 = K2_85324; ({ const Value t202132[] = {get(q2_85325, NM(532), SITE(127610))}; invoke(t202131, NM(578), SITE(127611), t202132, uint32_t(1)); }); })); t202130->put(NM(361), TX(1324)); Value{t202130}; })}; invoke(t202128, NM(579), SITE(127612), t202129, uint32_t(3)); }); });
}
}
if (less(({ const Value t202133[] = {Value(2.0)}; call(r4_85328, undefined, t202133, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t202134[] = {K2_85324, add(get(q2_85325, NM(103), SITE(127613)), Value(4.0)), get(q2_85325, NM(522), SITE(127614)), add(get(q2_85325, NM(532), SITE(127615)), Value(2.0))}; call(G.scoot_3265, undefined, t202134, uint32_t(4)); });
}
return undefined;
}
// angler 103068
Value w14090(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85526 = c[0]; Value q2_85527 = c[1]; Value T6_85528 = c[2]; 
double n3_85529 = (1.0 + double(i32((num(({ const Value t202649 = T6_85528; ({ const Value t202650[] = {Value(1.0)}; invoke(t202649, NM(61), SITE(127986), t202650, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value z_85530 = ({ const Value t202651[] = {q2_85527, get(K2_85526, NM(104), SITE(127987))}; call(G.bank5_3250, undefined, t202651, uint32_t(2)); }); bool wet7_85531 = less(({ const Value t202652 = get(K2_85526, NM(104), SITE(127988)); ({ const Value t202653[] = {add(get(q2_85527, NM(103), SITE(127989)), Value(5.0)), add(z_85530, Value(30.0))}; invoke(t202652, NM(81), SITE(127990), t202653, uint32_t(2)); }); }), Value(3.0), 0); const Value t202655 = listOf(({ const Value t202654[] = {K2_85526, get(q2_85527, NM(103), SITE(127991)), z_85530}; call(G.foot4_3249, undefined, t202654, uint32_t(3)); })); Value x_85532 = element(t202655, 0.0); Value y_85533 = element(t202655, 1.0); Value m3_85534 = element(t202655, 2.0); Value P15_85535 = ({ const Value t202656[] = {K2_85526, x_85532, y_85533, m3_85534, get(T6_85528, NM(190), SITE(127992))}; call(G.pen5_3198, undefined, t202656, uint32_t(5)); });
if (!wet7_85531) {
return undefined;
}
{ double j_85536 = 0.0;
for (; (j_85536 < n3_85529); (j_85536 = (j_85536 + 1.0))) {
{
(void)({ const Value t202658[] = {K2_85526, ({ Value t202659 = get(q2_85527, NM(103), SITE(127993)); add(t202659, Value((j_85536 * 5.0))); }), z_85530, ({ Value t202660 = get(q2_85527, NM(532), SITE(127994)); add(t202660, Value(j_85536)); }), made(SHAPE(124), {TX(1324), Value(1.0)})}; call(G.farmer_3251, undefined, t202658, uint32_t(5)); });
double w_85537 = (0.08 * std::sin(({ double t202661 = (num(get(K2_85526, NM(507), SITE(127995))) * 0.9); (t202661 + j_85536); })));
(void)({ const Value t202662 = P15_85535; ({ const Value t202663[] = {listed({listed({Value(((j_85536 * 5.0) + 0.4)), Value(0.9)}), listed({Value(((j_85536 * 5.0) + 2.0)), Value(2.1), Value(((j_85536 * 5.0) + 3.8)), Value((2.4 + w_85537))})}), null, get(T6_85528, NM(190), SITE(127996))}; invoke(t202662, NM(722), SITE(127997), t202663, uint32_t(3)); }); });
(void)({ const Value t202664 = P15_85535; ({ const Value t202665[] = {listed({listed({listed({Value(((j_85536 * 5.0) + 3.8)), Value((2.4 + w_85537))}), listed({Value(((j_85536 * 5.0) + 4.0)), Value(0.5)})})}), ({ const Value t202666 = K2_85526; ({ const Value t202667[] = {get(K2_85526, NM(49), SITE(127998)), Value(0.4)}; invoke(t202666, NM(479), SITE(127999), t202667, uint32_t(2)); }); }), Value(0.6)}; invoke(t202664, NM(210), SITE(128000), t202665, uint32_t(3)); }); });
}
} }
(void)({ const Value t202668 = P15_85535; ({ const Value t202669[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(0.4)}), listed({Value((-1.1)), Value(0.4)}), listed({Value((-1.2)), Value(0.0)})}), ({ const Value t202670 = T6_85528; ({ const Value t202671[] = {listed({Value(80.0), Value(126.0), Value(164.0)})}; invoke(t202670, NM(204), SITE(128001), t202671, uint32_t(1)); }); })}; invoke(t202668, NM(487), SITE(128002), t202669, uint32_t(2)); }); });
return undefined;
}
// function 104992
Value w14203(const Call& c) { (void)c;     const Value t205112 = listOf(c[0]); Value x_86361 = element(t205112, 0.0); Value b_86362 = element(t205112, 1.0); 
return listed({x_86361, Value(Jmax((-0.2), num(b_86362)))});
}
// latex 105238
Value w14220(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86525 = c[0]; Value q2_86526 = c[1]; Value T6_86527 = c[2]; 
Value P15_86528 = ({ const Value t205572[] = {K2_86525, get(T6_86527, NM(7), SITE(129809)), get(T6_86527, NM(8), SITE(129810)), get(T6_86527, NM(302), SITE(129811)), get(T6_86527, NM(190), SITE(129812))}; call(G.pen5_3198, undefined, t205572, uint32_t(5)); }); Value f3_86529 = get(T6_86527, NM(204), SITE(129813));
(void)({ const double t205573 = 0.9; set(get(K2_86525, NM(186), SITE(129814)), NM(290), Value(t205573), SITE(129815)); t205573; });
(void)({ const Value t205574 = P15_86528; ({ const Value t205575[] = {({ const Value t205578 = ({ const Value t205576 = listed({Value((-3.6)), Value(0.0), Value(3.6)}); ({ const Value t205577[] = {Value(function(w14221, "", 1, {}, 2))}; invoke(t205576, NM(16), SITE(129816), t205577, uint32_t(1)); }); }); ({ const Value t205579[] = {listed({listed({listed({Value((-3.8)), Value(1.9)}), listed({Value(3.8), Value(1.9)})}), listed({listed({Value((-3.8)), Value(1.0)}), listed({Value(3.8), Value(1.0)})})})}; invoke(t205578, NM(358), SITE(129817), t205579, uint32_t(1)); }); }), ({ const Value t205580[] = {listed({Value(150.0), Value(122.0), Value(86.0)})}; call(f3_86529, undefined, t205580, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T6_86527, NM(302), SITE(129818))))))}; invoke(t205574, NM(210), SITE(129819), t205575, uint32_t(3)); }); });
{ double j_86531 = 0.0;
for (; (j_86531 < 2.0); (j_86531 = (j_86531 + 1.0))) {
{ double e_86532 = 0.0;
for (; (e_86532 < 11.0); (e_86532 = (e_86532 + 1.0))) {
{
double a2_86533 = ((-3.4) + (e_86532 * 0.62)); double s2_86534 = (0.03 * std::sin(({ double t205583 = (num(get(K2_86525, NM(507), SITE(129820))) * 1.4); (t205583 + e_86532); })));
(void)({ const Value t205584 = P15_86528; ({ const Value t205585[] = {listed({listed({Value(a2_86533), Value((1.88 - (j_86531 * 0.9)))}), listed({Value((a2_86533 + 0.48)), Value((1.88 - (j_86531 * 0.9)))}), listed({Value(((a2_86533 + 0.48) + s2_86534)), Value((1.12 - (j_86531 * 0.9)))}), listed({Value((a2_86533 + s2_86534)), Value((1.12 - (j_86531 * 0.9)))})}), ({ const Value t205586[] = {((double(i32(num(({ double t205588 = e_86532; add(Value(t205588), get(q2_86526, NM(532), SITE(129821))); }))) & i32(3.0)) == 0.0) ? listed({Value(172.0), Value(122.0), Value(72.0)}) : (truthy(Jmod(({ double t205587 = e_86532; (t205587 + j_86531); }), 3.0)) ? listed({Value(226.0), Value(214.0), Value(182.0)}) : listed({Value(206.0), Value(176.0), Value(122.0)})))}; call(f3_86529, undefined, t205586, uint32_t(1)); })}; invoke(t205584, NM(487), SITE(129822), t205585, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t205589 = K2_86525; ({ const Value t205590[] = {add(get(q2_86526, NM(103), SITE(129823)), Value(4.7)), get(q2_86526, NM(522), SITE(129824)), ({ Obj* t205591 = object(3); copyInto(t205591, ({ const Value t205592 = K2_86525; ({ const Value t205593[] = {get(q2_86526, NM(532), SITE(129825))}; invoke(t205592, NM(578), SITE(129826), t205593, uint32_t(1)); }); })); t205591->put(NM(361), TX(490)); t205591->put(NM(370), Value((-1.0))); Value{t205591}; })}; invoke(t205589, NM(579), SITE(129827), t205590, uint32_t(3)); }); });
return undefined;
}
// ringlight 105984
Value w14267(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86808 = c[0]; Value i_86809 = c[1]; Value T6_86810 = c[2]; 
Value P15_86811 = ({ const Value t206178[] = {K2_86808, T6_86810}; call(G.P02_3314, undefined, t206178, uint32_t(2)); }); Value red_86812 = ({ const Value t206179 = T6_86810; ({ const Value t206180[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; invoke(t206179, NM(484), SITE(130153), t206180, uint32_t(1)); }); }); Value w_86813 = ({ const Value t206181 = T6_86810; ({ const Value t206182[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t206181, NM(484), SITE(130154), t206182, uint32_t(1)); }); }); const Value t206183 = K2_86808; needObject(t206183); Value L5_86814 = get(t206183, NM(207), SITE(130155)); Value c2_86815 = get(t206183, NM(186), SITE(130156));
{ double e_86818 = 0.0;
for (; (e_86818 < 5.0); (e_86818 = (e_86818 + 1.0))) {
{
double a2_86819 = (e_86818 * 4.0); double b_86820 = (a2_86819 + 4.0);
(void)({ const Value t206185 = P15_86811; ({ const Value t206186[] = {listed({listed({Value((-f14268(a2_86819))), Value(a2_86819)}), listed({Value((-f14268(b_86820))), Value(b_86820)}), listed({Value(f14268(b_86820)), Value(b_86820)}), listed({Value(f14268(a2_86819)), Value(a2_86819)})}), (truthy(double(i32(e_86818) & i32(1.0))) ? w_86813 : red_86812)}; invoke(t206185, NM(487), SITE(130157), t206186, uint32_t(2)); }); });
}
} }
(void)({ const Value t206187 = P15_86811; ({ const Value t206188[] = {Value((-2.2)), Value(20.0), Value(4.4), Value(0.4), ({ const Value t206189 = T6_86810; ({ const Value t206190[] = {listed({Value(80.0), Value(84.0), Value(88.0)})}; invoke(t206189, NM(484), SITE(130158), t206190, uint32_t(1)); }); })}; invoke(t206187, NM(488), SITE(130159), t206188, uint32_t(5)); }); });
(void)({ const Value t206191 = P15_86811; ({ const Value t206192[] = {Value((-1.2)), Value(20.4), Value(2.4), Value(2.2), ({ const Value t206193 = K2_86808; ({ const Value t206194[] = {({ const Value t206195 = K2_86808; ({ const Value t206196[] = {({ const Value t206197 = L5_86814; ({ const Value t206198[] = {listed({Value(120.0), Value(140.0), Value(150.0)})}; invoke(t206197, NM(193), SITE(130160), t206198, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L5_86814, NM(65), SITE(130161))}; invoke(t206195, NM(480), SITE(130162), t206196, uint32_t(3)); }); })}; invoke(t206193, NM(479), SITE(130163), t206194, uint32_t(1)); }); })}; invoke(t206191, NM(488), SITE(130164), t206192, uint32_t(5)); }); });
(void)({ const Value t206199 = P15_86811; ({ const Value t206200[] = {listed({listed({Value((-1.6)), Value(22.6)}), listed({Value(0.0), Value(24.0)}), listed({Value(1.6), Value(22.6)})}), red_86812}; invoke(t206199, NM(487), SITE(130165), t206200, uint32_t(2)); }); });
(void)({ const Value t206201 = P15_86811; ({ const Value t206202[] = {Value(4.0), Value(0.0), Value(9.0), Value(3.0), w_86813}; invoke(t206201, NM(488), SITE(130166), t206202, uint32_t(5)); }); });
(void)({ const Value t206203 = P15_86811; ({ const Value t206204[] = {listed({listed({Value(3.6), Value(2.9)}), listed({Value(5.0), Value(4.8)}), listed({Value(12.0), Value(4.8)}), listed({Value(13.4), Value(2.9)})}), red_86812}; invoke(t206203, NM(487), SITE(130167), t206204, uint32_t(2)); }); });
(void)({ const Value t206205 = P15_86811; ({ const Value t206206[] = {Value(6.0), Value(0.8), Value(1.0), Value(1.0), ({ const Value t206207[] = {K2_86808, Value(0.3)}; call(G.pane7_3197, undefined, t206207, uint32_t(2)); })}; invoke(t206205, NM(488), SITE(130168), t206206, uint32_t(5)); }); });
(void)({ const Value t206208 = P15_86811; ({ const Value t206209[] = {Value(9.6), Value(0.8), Value(1.0), Value(1.0), ({ const Value t206210[] = {K2_86808, Value(0.6)}; call(G.pane7_3197, undefined, t206210, uint32_t(2)); })}; invoke(t206208, NM(488), SITE(130169), t206209, uint32_t(5)); }); });
if (less(get(L5_86814, NM(65), SITE(130170)), Value(0.05), 1)) {
{
Value a2_86821 = ({ double t206211 = (num(get(K2_86808, NM(507), SITE(130171))) * 0.8); add(Value(t206211), get(i_86809, NM(516), SITE(130172))); }); double k_86822 = std::cos(num(a2_86821)); Value x_86823 = ({ const Value t206212 = P15_86811; ({ const Value t206213[] = {Value(0.0)}; invoke(t206212, NM(481), SITE(130173), t206213, uint32_t(1)); }); }); Value y_86824 = ({ const Value t206214 = P15_86811; ({ const Value t206215[] = {Value(21.4)}; invoke(t206214, NM(485), SITE(130174), t206215, uint32_t(1)); }); });
(void)({ const Value t206216[] = {K2_86808, x_86823, y_86824, Value(((4.0 + (9.0 * Jpow(Jmax(0.0, std::sin(num(a2_86821))), 6.0))) * num(get(T6_86810, NM(302), SITE(130175))))), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L5_86814, NM(65), SITE(130176))}; call(G.glow3_3199, undefined, t206216, uint32_t(6)); });
Value g_86825 = ({ const Value t206217 = c2_86815; ({ const Value t206218[] = {x_86823, y_86824, add(x_86823, Value((k_86822 * 240.0))), y_86824}; invoke(t206217, NM(301), SITE(130177), t206218, uint32_t(4)); }); });
(void)({ const Value t206219 = g_86825; ({ const Value t206220[] = {Value(0.0), ({ const Value t206221 = K2_86808; ({ const Value t206222[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value((0.26 * num(get(L5_86814, NM(65), SITE(130178)))))}; invoke(t206221, NM(479), SITE(130179), t206222, uint32_t(2)); }); })}; invoke(t206219, NM(45), SITE(130180), t206220, uint32_t(2)); }); });
(void)({ const Value t206223 = g_86825; ({ const Value t206224[] = {Value(1.0), ({ const Value t206225 = K2_86808; ({ const Value t206226[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value(0.0)}; invoke(t206225, NM(479), SITE(130181), t206226, uint32_t(2)); }); })}; invoke(t206223, NM(45), SITE(130182), t206224, uint32_t(2)); }); });
(void)({ const Value t206227 = g_86825; set(c2_86815, NM(27), t206227, SITE(130183)); t206227; });
(void)({ const Value t206228 = c2_86815; invoke(t206228, NM(119), SITE(130184), nullptr, uint32_t(0)); });
(void)({ const Value t206229 = c2_86815; ({ const Value t206230[] = {x_86823, Value((num(y_86824) - 1.0))}; invoke(t206229, NM(326), SITE(130185), t206230, uint32_t(2)); }); });
(void)({ const Value t206231 = c2_86815; ({ const Value t206232[] = {add(x_86823, Value((k_86822 * 240.0))), Value((num(y_86824) - 11.0))}; invoke(t206231, NM(276), SITE(130186), t206232, uint32_t(2)); }); });
(void)({ const Value t206233 = c2_86815; ({ const Value t206234[] = {add(x_86823, Value((k_86822 * 240.0))), add(y_86824, Value(9.0))}; invoke(t206233, NM(276), SITE(130187), t206234, uint32_t(2)); }); });
(void)({ const Value t206235 = c2_86815; ({ const Value t206236[] = {x_86823, add(y_86824, Value(1.0))}; invoke(t206235, NM(276), SITE(130188), t206236, uint32_t(2)); }); });
(void)({ const Value t206237 = c2_86815; invoke(t206237, NM(204), SITE(130189), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// rosehouses 106180
Value w14288(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86952 = c[0]; Value i_86953 = c[1]; Value T6_86954 = c[2]; 
Value P15_86955 = ({ const Value t206640[] = {K2_86952, T6_86954}; call(G.P02_3314, undefined, t206640, uint32_t(2)); }); const Value t206641 = K2_86952; needObject(t206641); Value L5_86956 = get(t206641, NM(207), SITE(130425));
{ double y_86957 = 1.0;
for (; (y_86957 >= 0.0); (y_86957 = (y_86957 - 1.0))) {
{ double e_86958 = 0.0;
for (; (e_86958 < 11.0); (e_86958 = (e_86958 + 1.0))) {
{
double a2_86959 = ({ double t206644 = ((-46.0) + (e_86958 * 8.4)); (t206644 + (y_86957 * 3.0)); }); double b_86960 = (y_86957 * 2.6);
(void)({ const Value t206645 = P15_86955; ({ const Value t206646[] = {listed({listed({Value(a2_86959), Value(b_86960)}), listed({Value(a2_86959), Value((b_86960 + 2.6))}), listed({Value((a2_86959 + 1.0)), Value((b_86960 + 4.6)), Value((a2_86959 + 4.2)), Value((b_86960 + 4.7))}), listed({Value((a2_86959 + 7.4)), Value((b_86960 + 4.6)), Value((a2_86959 + 8.4)), Value((b_86960 + 2.6))}), listed({Value((a2_86959 + 8.4)), Value(b_86960)})}), ({ const Value t206647 = K2_86952; ({ const Value t206648[] = {({ const Value t206649 = K2_86952; ({ const Value t206650[] = {({ const Value t206651 = K2_86952; ({ const Value t206652[] = {({ const Value t206653 = L5_86956; ({ const Value t206654[] = {listed({Value(222.0), Value(224.0), Value(214.0)})}; invoke(t206653, NM(193), SITE(130426), t206654, uint32_t(1)); }); }), get(L5_86956, NM(506), SITE(130427)), Value(0.2)}; invoke(t206651, NM(480), SITE(130428), t206652, uint32_t(3)); }); }), listed({Value(255.0), Value(214.0), Value(190.0)}), Value(({ double t206658 = (0.5 * num(get(L5_86956, NM(65), SITE(130429)))); (t206658 * num(({ const Value t206655 = L5_86956; ({ const Value t206656[] = {({ const Value t206657[] = {Value(e_86958), Value(y_86957), get(i_86953, NM(516), SITE(130430))}; call(G.hash_268, undefined, t206657, uint32_t(3)); }), Value(0.4)}; invoke(t206655, NM(154), SITE(130431), t206656, uint32_t(2)); }); }))); }))}; invoke(t206649, NM(480), SITE(130432), t206650, uint32_t(3)); }); })}; invoke(t206647, NM(479), SITE(130433), t206648, uint32_t(1)); }); })}; invoke(t206645, NM(722), SITE(130434), t206646, uint32_t(2)); }); });
}
} }
} }
{ double e_86961 = 0.0;
for (; (e_86961 < 11.0); (e_86961 = (e_86961 + 1.0))) {
{
double a2_86962 = ((-46.0) + (e_86961 * 8.4));
(void)({ const Value t206660 = P15_86955; ({ const Value t206661[] = {Value((a2_86962 + 0.9)), Value(0.1), Value(6.6), Value(1.9), ({ const Value t206662 = T6_86954; ({ const Value t206663[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; invoke(t206662, NM(484), SITE(130435), t206663, uint32_t(1)); }); }), Value(false)}; invoke(t206660, NM(488), SITE(130436), t206661, uint32_t(6)); }); });
{ double k_86963 = 0.0;
for (; (k_86963 < 11.0); (k_86963 = (k_86963 + 1.0))) {
(void)({ const Value t206665 = P15_86955; ({ const Value t206666[] = {Value(((a2_86962 + 1.3) + (k_86963 * 0.58))), Value((1.5 + (0.25 * double(i32(k_86963) & i32(1.0))))), Value(0.2), ({ const Value t206667 = T6_86954; ({ const Value t206668[] = {({ Value t206669 = listed({listed({Value(206.0), Value(66.0), Value(84.0)}), listed({Value(232.0), Value(156.0), Value(156.0)}), listed({Value(222.0), Value(198.0), Value(96.0)})}); element(t206669, Jmod(e_86961, 3.0)); })}; invoke(t206667, NM(484), SITE(130437), t206668, uint32_t(1)); }); }), Value(false)}; invoke(t206665, NM(349), SITE(130438), t206666, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t206670 = K2_86952; ({ const Value t206671[] = {made(SHAPE(521), {TX(12945), Value((num(get(i_86953, NM(103), SITE(130439))) - 54.0)), Value(1.0), Value(0.0), Value(6.0), TX(7213), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_86953, NM(522), SITE(130440))) - 1.0)), Value(function(w14289, "", 1, {K2_86952, i_86953}, 2))}; invoke(t206670, NM(1604), SITE(130441), t206671, uint32_t(3)); }); });
return undefined;
}
// pace2 106625
Value w14331(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87268 = c[0]; Value T6_87269 = c[1]; Value v_87270 = c[2]; Value far8_87271 = c[3]; Value t207712 = c[4]; if (t207712.undef()) t207712 = Value(3.0); Value n3_87272 = t207712; 
double u_87273 = (({ double t207719 = ({ double t207718 = ({ double t207717 = ({ double t207716 = (num(get(K2_87268, NM(507), SITE(131048))) * num(v_87270)); (t207716 + ({ double t207715 = (num(far8_87271) * 2.0); (t207715 * num(({ const Value t207713 = T6_87269; ({ const Value t207714[] = {n3_87272}; invoke(t207713, NM(61), SITE(131049), t207714, uint32_t(1)); }); }))); })); }); Jmod(t207717, (num(far8_87271) * 2.0)); }); (t207718 + (num(far8_87271) * 2.0)); }); Jmod(t207719, (num(far8_87271) * 2.0)); }) - num(far8_87271));
return listed({Value(u_87273), ({ const Value t207720[] = {Value(std::fabs(u_87273)), far8_87271, Value((num(far8_87271) * 0.85))}; call(G.ease_267, undefined, t207720, uint32_t(3)); })});
}
// capeGreen 106938
Value w14381(const Call& c) { Globals& G = *now_; (void)c;     Value d_87582 = c[0]; 
return Value(({ Value t208341 = ({ const Value t208339[] = {d_87582, Value(110.0), Value(165.0)}; call(G.ease_267, undefined, t208339, uint32_t(3)); }); (num(t208341) * (1.0 - num(({ const Value t208340[] = {d_87582, Value(285.0), Value(330.0)}; call(G.ease_267, undefined, t208340, uint32_t(3)); })))); }));
}
// species 109001
Value w14535(const Call& c) { (void)c;     Value r4_87994 = c[0]; 
return (less(r4_87994, Value(0.56), 0) ? listed({TX(34), Value(6.0), Value(13.0)}) : (less(r4_87994, Value(0.7), 0) ? listed({TX(2566), Value(5.0), Value(9.0)}) : (less(r4_87994, Value(0.84), 0) ? listed({TX(13314), Value(1.2), Value(2.8)}) : listed({TX(1494), Value(2.4), Value(4.0)}))));
}
// function 110334
Value w14614(const Call& c) { (void)c;     Value y_88386 = c[0]; 
return listed({listed({Value((-17.0)), y_88386}), listed({Value((-13.0)), add(y_88386, Value(4.0))})});
}
// rows_ 112589
Value w14779(const Call& c) { (void)c;     Value P15_89487 = c[0]; Value a2_89488 = c[1]; Value b_89489 = c[2]; Value n3_89490 = c[3]; Value y02_89491 = c[4]; Value y12_89492 = c[5]; 
return ({ const Value t213446 = global(NM(122), SITE(134490)); ({ const Value t213447[] = {made(SHAPE(6), {add(n3_89490, Value(1.0))}), Value(function(w14780, "", 2, {a2_89488, b_89489, n3_89490, y02_89491, y12_89492}, 2))}; invoke(t213446, NM(123), SITE(134491), t213447, uint32_t(2)); }); });
}
// function 113405
Value w14856(const Call& c) { (void)c;     Value __90071 = c[0]; Value e_90072 = c[1]; 
return listed({Value(((-66.0) + (num(e_90072) * 15.0))), Value((8.0 + (double(i32(num(e_90072)) & i32(1.0)) * 6.0)))});
}
// padrow 113573
Value w14870(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90176 = c[0]; Value i_90177 = c[1]; Value T6_90178 = c[2]; 
Value P15_90179 = ({ const Value t215770[] = {K2_90176, T6_90178}; call(G.P04_3508, undefined, t215770, uint32_t(2)); }); const Value t215771 = T6_90178; needObject(t215771); Value mat5_90180 = get(t215771, NM(484), SITE(135696)); Value m3_90181 = get(t215771, NM(302), SITE(135697)); Value r4_90182 = get(t215771, NM(61), SITE(135698)); Value st6_90183 = ({ const Value t215772[] = {listed({Value(146.0), Value(154.0), Value(160.0)})}; call(mat5_90180, undefined, t215772, uint32_t(1)); }); Value con_90184 = ({ const Value t215773[] = {listed({Value(190.0), Value(186.0), Value(176.0)})}; call(mat5_90180, undefined, t215773, uint32_t(1)); });
for (Walk t215774(listed({Value((-150.0)), Value(60.0)})); t215774.next();) { Value x_90185 = t215774.now();
{
(void)({ const Value t215775 = P15_90179; ({ const Value t215776[] = {listed({listed({Value((num(x_90185) - 70.0)), Value(0.0)}), listed({Value((num(x_90185) - 30.0)), Value(11.0)}), listed({add(x_90185, Value(30.0)), Value(11.0)}), listed({add(x_90185, Value(56.0)), Value(0.0)})}), con_90184}; invoke(t215775, NM(487), SITE(135699), t215776, uint32_t(2)); }); });
(void)({ const Value t215777 = P15_90179; ({ const Value t215778[] = {listed({listed({listed({Value((num(x_90185) - 34.0)), Value(6.0)}), listed({Value((num(x_90185) - 34.0)), Value(150.0)})}), listed({listed({add(x_90185, Value(34.0)), Value(6.0)}), listed({add(x_90185, Value(34.0)), Value(150.0)})}), listed({listed({x_90185, Value((150.0 * 0.6))}), listed({x_90185, Value(11.0)})})}), st6_90183, Value(Jmax(1.1, (1.3 * num(m3_90181))))}; invoke(t215777, NM(210), SITE(135700), t215778, uint32_t(3)); }); });
(void)({ const Value t215779 = P15_90179; ({ const Value t215780[] = {listed({listed({listed({Value((num(x_90185) - 34.0)), Value(150.0)}), listed({x_90185, Value((160.0 * 0.75))}), listed({add(x_90185, Value(34.0)), Value(150.0)})})}), st6_90183, Value(0.7)}; invoke(t215779, NM(210), SITE(135701), t215780, uint32_t(3)); }); });
(void)({ const Value t215781 = P15_90179; ({ const Value t215782[] = {({ Arr* t215783 = array(3); t215783->push(listed({listed({Value((num(x_90185) - 12.0)), Value(11.0)}), listed({Value((num(x_90185) - 12.0)), Value(92.0)})})); t215783->push(listed({listed({Value((num(x_90185) - 4.0)), Value(11.0)}), listed({Value((num(x_90185) - 4.0)), Value(92.0)})})); spread(t215783, ({ const Value t215784 = global(NM(122), SITE(135702)); ({ const Value t215785[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14871, "", 2, {x_90185}, 2))}; invoke(t215784, NM(123), SITE(135703), t215785, uint32_t(2)); }); })); Value{t215783}; }), st6_90183, Value(Jmax(1.0, (0.9 * num(m3_90181))))}; invoke(t215781, NM(210), SITE(135704), t215782, uint32_t(3)); }); });
if (({ bool t215786 = less(x_90185, Value(0.0), 0); (t215786 == !!truthy(double(i32(num(get(i_90177, NM(516), SITE(135705)))) & i32(1.0)))); })) {
{
(void)({ const Value t215787 = P15_90179; ({ const Value t215788[] = {listed({listed({add(x_90185, Value(1.0)), Value(12.0)}), listed({add(x_90185, Value(1.0)), Value(66.0)}), listed({add(x_90185, Value(3.0)), Value(74.0)}), listed({add(x_90185, Value(5.0)), Value(66.0)}), listed({add(x_90185, Value(5.0)), Value(12.0)})}), ({ const Value t215789[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_90180, undefined, t215789, uint32_t(1)); })}; invoke(t215787, NM(487), SITE(135706), t215788, uint32_t(2)); }); });
(void)({ const Value t215790 = P15_90179; ({ const Value t215791[] = {add(x_90185, Value(1.0)), Value(34.0), Value(4.0), Value(4.0), ({ const Value t215792[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(mat5_90180, undefined, t215792, uint32_t(1)); }), Value(false)}; invoke(t215790, NM(488), SITE(135707), t215791, uint32_t(6)); }); });
}
}
(void)({ const Value t215793 = P15_90179; ({ const Value t215794[] = {listed({listed({listed({add(x_90185, Value(62.0)), Value(0.0)}), listed({add(x_90185, Value(62.0)), Value(74.0)})}), listed({listed({add(x_90185, Value(74.0)), Value(0.0)}), listed({add(x_90185, Value(74.0)), Value(74.0)})})}), st6_90183, Value(Jmax(1.0, num(m3_90181)))}; invoke(t215793, NM(210), SITE(135708), t215794, uint32_t(3)); }); });
(void)({ const Value t215795 = P15_90179; ({ const Value t215796[] = {listed({listed({add(x_90185, Value(56.0)), Value(76.0)}), listed({add(x_90185, Value(58.0)), Value(92.0), add(x_90185, Value(68.0)), Value(92.0)}), listed({add(x_90185, Value(78.0)), Value(92.0), add(x_90185, Value(80.0)), Value(76.0)}), listed({add(x_90185, Value(68.0)), Value(70.0), add(x_90185, Value(56.0)), Value(76.0)})}), ({ const Value t215797[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; call(mat5_90180, undefined, t215797, uint32_t(1)); })}; invoke(t215795, NM(722), SITE(135709), t215796, uint32_t(2)); }); });
if (less(get(get(K2_90176, NM(207), SITE(135710)), NM(65), SITE(135711)), Value(0.01), 1)) {
(void)({ const Value t215798[] = {K2_90176, ({ const Value t215799 = P15_90179; ({ const Value t215800[] = {x_90185}; invoke(t215799, NM(481), SITE(135712), t215800, uint32_t(1)); }); }), ({ const Value t215801 = P15_90179; ({ const Value t215802[] = {Value(40.0)}; invoke(t215801, NM(485), SITE(135713), t215802, uint32_t(1)); }); }), Value((70.0 * num(m3_90181))), listed({Value(240.0), Value(240.0), Value(230.0)}), Value((0.4 * num(get(get(K2_90176, NM(207), SITE(135714)), NM(65), SITE(135715)))))}; call(G.glow3_3199, undefined, t215798, uint32_t(6)); });
}
(void)({ const Value t215803[] = {K2_90176, P15_90179, listed({listed({Value((num(x_90185) - 34.0)), Value(150.0)}), listed({add(x_90185, Value(34.0)), Value(150.0)}), listed({add(x_90185, Value(68.0)), Value(92.0)})}), G.RED15_3503}; call(G.lampRow_3258, undefined, t215803, uint32_t(4)); });
}
}
return undefined;
}
// storks 113826
Value w14902(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90369 = c[0]; Value q2_90370 = c[1]; Value T6_90371 = c[2]; 
Value f3_90372 = get(T6_90371, NM(204), SITE(136023)); double n3_90373 = (3.0 + double(i32((num(({ const Value t216332 = T6_90371; ({ const Value t216333[] = {Value(1.0)}; invoke(t216332, NM(61), SITE(136024), t216333, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_90374 = 0.0;
for (; (e_90374 < n3_90373); (e_90374 = (e_90374 + 1.0))) {
{
Value X_90375 = ({ Value t216338 = ({ Value t216335 = get(q2_90370, NM(103), SITE(136025)); add(t216335, Value(((e_90374 - (n3_90373 / 2.0)) * 2.1))); }); add(t216338, ({ const Value t216336 = T6_90371; ({ const Value t216337[] = {Value((e_90374 + 5.0))}; invoke(t216336, NM(61), SITE(136026), t216337, uint32_t(1)); }); })); }); Value z_90376 = ({ Value t216339 = get(q2_90370, NM(522), SITE(136027)); add(t216339, Value((Jmod(e_90374, 3.0) * 1.2))); }); const Value t216341 = listOf(({ const Value t216340[] = {K2_90369, X_90375, z_90376}; call(G.foot4_3249, undefined, t216340, uint32_t(3)); })); Value x_90377 = element(t216341, 0.0); Value y_90378 = element(t216341, 1.0); Value m3_90379 = element(t216341, 2.0); double d_90380 = (less(({ const Value t216342 = T6_90371; ({ const Value t216343[] = {Value((e_90374 + 10.0))}; invoke(t216342, NM(61), SITE(136028), t216343, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_90381 = ({ const Value t216344[] = {K2_90369, x_90377, y_90378, m3_90379, get(T6_90371, NM(190), SITE(136029)), Value(d_90380)}; call(G.pen5_3198, undefined, t216344, uint32_t(6)); }); bool dip2_90382 = (std::sin(({ double t216345 = (num(get(K2_90369, NM(507), SITE(136030))) * 0.5); (t216345 + (e_90374 * 2.0)); })) > 0.0);
(void)({ const double t216346 = 0.8; set(get(K2_90369, NM(186), SITE(136031)), NM(290), Value(t216346), SITE(136032)); t216346; });
(void)({ const Value t216347 = P15_90381; ({ const Value t216348[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.56)})}), listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.08), Value(0.56)})})}), ({ const Value t216349[] = {listed({Value(72.0), Value(66.0), Value(62.0)})}; call(f3_90372, undefined, t216349, uint32_t(1)); }), Value(1.1)}; invoke(t216347, NM(210), SITE(136033), t216348, uint32_t(3)); }); });
(void)({ const Value t216350 = P15_90381; ({ const Value t216351[] = {listed({listed({Value((-0.5)), Value(0.62)}), listed({Value((-0.3)), Value(0.96), Value(0.1), Value(0.94)}), listed({Value(0.34), Value(0.8), Value(0.2), Value(0.56)}), listed({Value((-0.1)), Value(0.44), Value((-0.5)), Value(0.62)})}), ({ const Value t216352[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_90372, undefined, t216352, uint32_t(1)); })}; invoke(t216350, NM(722), SITE(136034), t216351, uint32_t(2)); }); });
(void)({ const Value t216353 = P15_90381; ({ const Value t216354[] = {listed({listed({Value((-0.56)), Value(0.6)}), listed({Value((-0.2)), Value(0.62)}), listed({Value((-0.1)), Value(0.52)})}), ({ const Value t216355[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_90372, undefined, t216355, uint32_t(1)); }), Value(false)}; invoke(t216353, NM(487), SITE(136035), t216354, uint32_t(3)); }); });
if (dip2_90382) {
{
(void)({ const Value t216356 = P15_90381; ({ const Value t216357[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.42), Value(0.8)}), listed({Value(0.46), Value(0.5)})})}), ({ const Value t216358[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_90372, undefined, t216358, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_90379))))}; invoke(t216356, NM(210), SITE(136036), t216357, uint32_t(3)); }); });
(void)({ const Value t216359 = P15_90381; ({ const Value t216360[] = {listed({listed({listed({Value(0.46), Value(0.5)}), listed({Value(0.5), Value(0.06)})})}), ({ const Value t216361[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_90372, undefined, t216361, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_90379))))}; invoke(t216359, NM(210), SITE(136037), t216360, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t216362 = P15_90381; ({ const Value t216363[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.36), Value(1.1)})})}), ({ const Value t216364[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_90372, undefined, t216364, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_90379))))}; invoke(t216362, NM(210), SITE(136038), t216363, uint32_t(3)); }); });
(void)({ const Value t216365 = P15_90381; ({ const Value t216366[] = {listed({listed({listed({Value(0.36), Value(1.1)}), listed({Value(0.7), Value(0.98)})})}), ({ const Value t216367[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_90372, undefined, t216367, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_90379))))}; invoke(t216365, NM(210), SITE(136039), t216366, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 115424
Value w15042(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90832 = c.fn->held_()[0];  Value __90833 = c[0]; Value i_90834 = c[1]; 
return ({ const Value t217365[] = {q2_90832, i_90834}; call(G.rest_3615, undefined, t217365, uint32_t(2)); });
}
// catch 116741
Value w15187(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91571 = c[0]; 
if ((!truthy(get(E2_91571, NM(502), SITE(137410))) || less(get(E2_91571, NM(1141), SITE(137411)), Value(0.3), 0))) {
return undefined;
}
double T6_91572 = 2.6; Value b_91573 = ({ const Value t218853[] = {({ Value t218856 = get(E2_91571, NM(174), SITE(137412)); add(t218856, Value((num(({ const Value t218854 = E2_91571; ({ const Value t218855[] = {Value(5.0)}; invoke(t218854, NM(61), SITE(137413), t218855, uint32_t(1)); }); })) * 9.0))); }), Value(T6_91572)}; call(G.flight2_3690, undefined, t218853, uint32_t(2)); }); double left_91574 = double(i32(num(get(b_91573, NM(126), SITE(137414)))) & i32(1.0)); Value u_91575 = (truthy(left_91574) ? Value((1.0 - num(get(b_91573, NM(125), SITE(137415))))) : get(b_91573, NM(125), SITE(137416)));
(void)({ const Value t218857[] = {E2_91571, Value(1.0), Value((-2.6)), made(SHAPE(124), {(truthy(left_91574) ? TX(286) : TX(1394)), Value(1.0)})}; call(G.kid2_3694, undefined, t218857, uint32_t(4)); });
(void)({ const Value t218858[] = {E2_91571, Value(2.0), Value(2.6), made(SHAPE(124), {(truthy(left_91574) ? TX(1394) : TX(286)), Value((-1.0))})}; call(G.kid2_3694, undefined, t218858, uint32_t(4)); });
(void)({ const Value t218859[] = {E2_91571, ({ const Value t218860[] = {Value((-2.3)), Value(2.3), u_91575}; call(G.mix3_265, undefined, t218860, uint32_t(3)); }), add(Value(1.2), get(b_91573, NM(140), SITE(137417))), listed({Value(230.0), Value(90.0), Value(60.0)}), Value(0.13)}; call(G.ball3_3693, undefined, t218859, uint32_t(5)); });
return undefined;
}
// set 118768
Value w15294(const Call& c) { (void)c;      
return Value(true);
}
// stage 119300
Value w15314(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91944 = c[0]; Value w_91945 = c[1]; Value h4_91946 = c[2]; Value sd_91947 = c[3]; 
(void)({ const Value t219592[] = {B14_91944, G.HULL2_3788, G.DADO_3789}; call(G.base5_3787, undefined, t219592, uint32_t(3)); });
(void)({ const Value t219593[] = {B14_91944, Value((-6.0)), Value(0.9), Value(12.0), Value(0.3)}; call(G.hazard_3791, undefined, t219593, uint32_t(5)); });
(void)({ const Value t219594 = B14_91944; ({ const Value t219595[] = {add(TX(13622), Value((Jmod(num(sd_91947), 8.0) + 1.0))), Value((-3.7)), Value(1.9), Value(1.3), listed({Value(58.0), Value(66.0), Value(74.0)}), Value(700.0), TX(13)}; invoke(t219594, NM(39), SITE(137959), t219595, uint32_t(7)); }); });
(void)({ const Value t219596 = B14_91944; ({ const Value t219597[] = {Value(0.9), Value(1.6), Value(4.5), Value(3.1), listed({Value(44.0), Value(50.0), Value(56.0)}), Value(0.5)}; invoke(t219596, NM(488), SITE(137960), t219597, uint32_t(6)); }); });
(void)({ const Value t219598[] = {B14_91944, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3786, undefined, t219598, uint32_t(2)); });
(void)({ const Value t219599[] = {B14_91944, Value(5.4), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.34)}; call(G.pipe2_3790, undefined, t219599, uint32_t(4)); });
return undefined;
}
// glass 120526
Value w15391(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92401 = c[0]; Value i_92402 = c[1]; Value B14_92403 = c[2]; Value T6_92404 = c[3]; Value P15_92405 = c[4]; Value mat5_92406 = c[5]; 
const Value t220963 = K2_92401; needObject(t220963); Value L5_92407 = get(t220963, NM(207), SITE(138720)); Value c2_92408 = get(t220963, NM(186), SITE(138721)); Value sd_92409 = ({ const Value t220964 = get(i_92402, NM(516), SITE(138722)); truthy(t220964) ? t220964 : Value(1.0); }); Value WOOD8_92410 = listed({Value(186.0), Value(144.0), Value(96.0)});
for (Walk t220965(listed({listed({Value(((-6.4) + (2.0 * num(({ const Value t220967[] = {sd_92409, Value(1.0)}; call(G.hash_268, undefined, t220967, uint32_t(2)); }))))), Value(9.6), Value(2.1)}), listed({Value((6.2 - (2.0 * num(({ const Value t220968[] = {sd_92409, Value(2.0)}; call(G.hash_268, undefined, t220968, uint32_t(2)); }))))), Value(8.6), Value(1.7)})})); t220965.next();) { const Value t220966 = listOf(t220965.now()); Value x_92411 = element(t220966, 0.0); Value h4_92412 = element(t220966, 1.0); Value r4_92413 = element(t220966, 2.0);
{
(void)({ const Value t220969 = P15_92405; ({ const Value t220970[] = {listed({listed({listed({x_92411, Value(4.8)}), listed({add(x_92411, Value(0.1)), Value((num(h4_92412) - num(r4_92413)))})}), listed({listed({x_92411, Value(6.0)}), listed({Value((num(x_92411) - (num(r4_92413) * 0.5))), Value((num(h4_92412) - (num(r4_92413) * 0.7)))})}), listed({listed({x_92411, Value(6.3)}), listed({add(x_92411, Value((num(r4_92413) * 0.5))), Value((num(h4_92412) - (num(r4_92413) * 0.5)))})})}), ({ const Value t220971[] = {listed({Value(112.0), Value(88.0), Value(64.0)})}; call(mat5_92406, undefined, t220971, uint32_t(1)); }), Value((0.16 * num(get(P15_92405, NM(302), SITE(138723)))))}; invoke(t220969, NM(210), SITE(138724), t220970, uint32_t(3)); }); });
{ double e_92414 = 0.0;
for (; (e_92414 < 3.0); (e_92414 = (e_92414 + 1.0))) {
{
(void)({ const Value t220973 = c2_92408; invoke(t220973, NM(119), SITE(138725), nullptr, uint32_t(0)); });
{ double q2_92415 = 0.0;
for (; (q2_92415 < 6.0); (q2_92415 = (q2_92415 + 1.0))) {
{
double a2_92416 = ({ double t220975 = (q2_92415 * 1.05); (t220975 + e_92414); }); double R6_92417 = (num(r4_92413) * (0.42 + (0.16 * num(({ const Value t220976[] = {sd_92409, Value(q2_92415), Value(e_92414)}; call(G.hash_268, undefined, t220976, uint32_t(3)); }))))); Value u_92418 = add(x_92411, Value(((std::cos(a2_92416) * num(r4_92413)) * 0.72))); double v_92419 = ({ double t220977 = (num(h4_92412) - 0.3); (t220977 + ((std::sin(a2_92416) * num(r4_92413)) * 0.5)); });
(void)({ const Value t220978 = c2_92408; ({ const Value t220979[] = {({ Value t220982 = ({ const Value t220980 = P15_92405; ({ const Value t220981[] = {u_92418}; invoke(t220980, NM(481), SITE(138726), t220981, uint32_t(1)); }); }); add(t220982, Value((R6_92417 * num(get(P15_92405, NM(302), SITE(138727)))))); }), ({ const Value t220983 = P15_92405; ({ const Value t220984[] = {Value(v_92419)}; invoke(t220983, NM(485), SITE(138728), t220984, uint32_t(1)); }); })}; invoke(t220978, NM(326), SITE(138729), t220979, uint32_t(2)); }); });
(void)({ const Value t220985 = c2_92408; ({ const Value t220986[] = {({ const Value t220987 = P15_92405; ({ const Value t220988[] = {u_92418}; invoke(t220987, NM(481), SITE(138730), t220988, uint32_t(1)); }); }), ({ const Value t220989 = P15_92405; ({ const Value t220990[] = {Value(v_92419)}; invoke(t220989, NM(485), SITE(138731), t220990, uint32_t(1)); }); }), Value((R6_92417 * num(get(P15_92405, NM(302), SITE(138732))))), Value(0.0), Value(G.TAU52_3817)}; invoke(t220985, NM(275), SITE(138733), t220986, uint32_t(5)); }); });
}
} }
(void)({ const Value t220993 = ({ const Value t220991[] = {({ Value t220992 = G.LEAF4_3825; element(t220992, e_92414); })}; call(mat5_92406, undefined, t220991, uint32_t(1)); }); set(c2_92408, NM(27), t220993, SITE(138734)); t220993; });
(void)({ const Value t220994 = c2_92408; invoke(t220994, NM(204), SITE(138735), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t220995[] = {K2_92401, P15_92405, Value((-10.4)), Value(10.6), Value(4.75), Value(0.8), sd_92409, mat5_92406, Value(34.0)}; call(G.leaves2_3832, undefined, t220995, uint32_t(9)); });
(void)({ const Value t220996 = P15_92405; ({ const Value t220997[] = {Value((-9.7)), Value(0.0), Value(19.6), Value(4.5), ({ const Value t220998[] = {listed({Value(206.0), Value(204.0), Value(190.0)})}; call(mat5_92406, undefined, t220998, uint32_t(1)); })}; invoke(t220996, NM(488), SITE(138736), t220997, uint32_t(5)); }); });
(void)({ const Value t220999 = T6_92404; ({ const Value t221000[] = {B14_92403}; invoke(t220999, NM(647), SITE(138737), t221000, uint32_t(1)); }); });
(void)({ const Value t221001 = P15_92405; ({ const Value t221002[] = {Value((-10.6)), Value(4.2), Value(21.4), Value(0.6), ({ const Value t221003[] = {WOOD8_92410}; call(mat5_92406, undefined, t221003, uint32_t(1)); })}; invoke(t221001, NM(488), SITE(138738), t221002, uint32_t(5)); }); });
(void)({ const Value t221004 = P15_92405; ({ const Value t221005[] = {listed({listed({listed({Value((-10.6)), Value(4.5)}), listed({Value(10.8), Value(4.5)})})}), null, Value(0.5)}; invoke(t221004, NM(210), SITE(138739), t221005, uint32_t(3)); }); });
for (Walk t221006(listed({Value((-9.6)), Value((-0.55)), Value(2.2), Value(9.5)})); t221006.next();) { Value x_92420 = t221006.now();
(void)({ const Value t221007 = P15_92405; ({ const Value t221008[] = {Value((num(x_92420) - 0.14)), Value(0.0), Value(0.28), Value(4.2), ({ const Value t221009[] = {({ const Value t221010 = WOOD8_92410; ({ const Value t221011[] = {Value(function(w15392, "", 1, {}, 2))}; invoke(t221010, NM(16), SITE(138740), t221011, uint32_t(1)); }); })}; call(mat5_92406, undefined, t221009, uint32_t(1)); })}; invoke(t221007, NM(488), SITE(138741), t221008, uint32_t(5)); }); });
}
{ double e_92422 = 0.0;
for (; (e_92422 < 7.0); (e_92422 = (e_92422 + 1.0))) {
(void)({ const Value t221013[] = {K2_92401, P15_92405, ({ double t221015 = ((-10.2) + (e_92422 * 3.4)); add(Value(t221015), ({ const Value t221014[] = {sd_92409, Value(e_92422), Value(6.0)}; call(G.hash_268, undefined, t221014, uint32_t(3)); })); }), Value(4.7), Value((0.4 + (1.0 * num(({ const Value t221016[] = {sd_92409, Value(e_92422), Value(7.0)}; call(G.hash_268, undefined, t221016, uint32_t(3)); }))))), add(sd_92409, Value(e_92422)), mat5_92406}; call(G.vine_3833, undefined, t221013, uint32_t(7)); });
} }
(void)({ const Value t221017 = P15_92405; ({ const Value t221018[] = {Value((-7.4)), Value(3.45), Value(6.2), Value(0.68), ({ const Value t221019[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_92406, undefined, t221019, uint32_t(1)); })}; invoke(t221017, NM(488), SITE(138742), t221018, uint32_t(5)); }); });
(void)({ const Value t221020[] = {K2_92401, P15_92405, ({ const Value t221021[] = {i_92402, get(G.NAMES8_3829, NM(228), SITE(138743))}; call(G.pickOf2_3828, undefined, t221021, uint32_t(2)); }), Value((-4.3)), Value(3.56), Value(0.56), ({ const Value t221022[] = {i_92402, listed({G.MINT_3822, G.AMBER2_3821, G.CYAN_3820}), Value(2.0)}; call(G.pickOf2_3828, undefined, t221022, uint32_t(3)); })}; call(G.neonText2_3201, undefined, t221020, uint32_t(7)); });
(void)({ const Value t221023 = P15_92405; ({ const Value t221024[] = {Value(3.6), Value(3.45), Value(4.6), Value(0.68), ({ const Value t221025[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_92406, undefined, t221025, uint32_t(1)); })}; invoke(t221023, NM(488), SITE(138744), t221024, uint32_t(5)); }); });
(void)({ const Value t221026[] = {K2_92401, P15_92405, TX(13653), Value(5.9), Value(3.6), Value(0.42), G.WARM22_3818}; call(G.neonText2_3201, undefined, t221026, uint32_t(7)); });
{ double e_92423 = 0.0;
for (; (e_92423 < 8.0); (e_92423 = (e_92423 + 1.0))) {
(void)({ const Value t221028 = P15_92405; ({ const Value t221029[] = {listed({listed({Value((10.4 + (e_92423 * 0.75))), Value(3.5)}), listed({Value((11.15 + (e_92423 * 0.75))), Value(3.5)}), listed({Value((11.25 + (e_92423 * 0.8))), Value(2.7)}), listed({Value((10.45 + (e_92423 * 0.8))), Value(2.7)})}), ({ const Value t221030[] = {(truthy(double(i32(e_92423) & i32(1.0))) ? listed({Value(236.0), Value(230.0), Value(216.0)}) : get(T6_92404, NM(1089), SITE(138745)))}; call(mat5_92406, undefined, t221030, uint32_t(1)); })}; invoke(t221028, NM(487), SITE(138746), t221029, uint32_t(2)); }); });
} }
for (Walk t221031(listed({Value(10.5), Value(16.3)})); t221031.next();) { Value x_92424 = t221031.now();
(void)({ const Value t221032 = P15_92405; ({ const Value t221033[] = {x_92424, Value(0.0), Value(0.12), Value(3.5), ({ const Value t221034[] = {WOOD8_92410}; call(mat5_92406, undefined, t221034, uint32_t(1)); })}; invoke(t221032, NM(488), SITE(138747), t221033, uint32_t(5)); }); });
}
(void)({ const Value t221035 = P15_92405; ({ const Value t221036[] = {Value(11.4), Value(0.7), Value(1.3), Value(0.08), ({ const Value t221037[] = {WOOD8_92410}; call(mat5_92406, undefined, t221037, uint32_t(1)); })}; invoke(t221035, NM(488), SITE(138748), t221036, uint32_t(5)); }); });
(void)({ const Value t221038 = P15_92405; ({ const Value t221039[] = {Value(12.0), Value(0.0), Value(0.1), Value(0.7), ({ const Value t221040[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_92406, undefined, t221040, uint32_t(1)); })}; invoke(t221038, NM(488), SITE(138749), t221039, uint32_t(5)); }); });
(void)({ const Value t221041 = P15_92405; ({ const Value t221042[] = {Value(14.0), Value(0.7), Value(1.3), Value(0.08), ({ const Value t221043[] = {WOOD8_92410}; call(mat5_92406, undefined, t221043, uint32_t(1)); })}; invoke(t221041, NM(488), SITE(138750), t221042, uint32_t(5)); }); });
(void)({ const Value t221044 = P15_92405; ({ const Value t221045[] = {Value(14.6), Value(0.0), Value(0.1), Value(0.7), ({ const Value t221046[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_92406, undefined, t221046, uint32_t(1)); })}; invoke(t221044, NM(488), SITE(138751), t221045, uint32_t(5)); }); });
(void)({ const Value t221047[] = {K2_92401, P15_92405, Value((-17.0)), Value((-10.6)), Value(0.0), Value(0.75), add(sd_92409, Value(3.0)), mat5_92406, Value(14.0)}; call(G.leaves2_3832, undefined, t221047, uint32_t(9)); });
{
double x_92425 = (-13.6);
(void)({ const Value t221048 = P15_92405; ({ const Value t221049[] = {Value((x_92425 - 1.6)), Value(0.0), Value(3.2), Value(0.55), ({ const Value t221050[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_92406, undefined, t221050, uint32_t(1)); })}; invoke(t221048, NM(488), SITE(138752), t221049, uint32_t(5)); }); });
(void)({ const Value t221053 = ({ const Value t221051 = K2_92401; ({ const Value t221052[] = {listed({Value(214.0), Value(234.0), Value(240.0)}), Value(0.7)}; invoke(t221051, NM(479), SITE(138753), t221052, uint32_t(2)); }); }); set(c2_92408, NM(289), t221053, SITE(138754)); t221053; });
(void)({ const double t221054 = Jmax(1.0, (0.05 * num(get(P15_92405, NM(302), SITE(138755))))); set(c2_92408, NM(290), Value(t221054), SITE(138756)); t221054; });
(void)({ const Value t221055 = c2_92408; invoke(t221055, NM(119), SITE(138757), nullptr, uint32_t(0)); });
for (Walk t221056(listed({Value((-1.0)), Value(1.0)})); t221056.next();) { Value s2_92426 = t221056.now();
for (Walk t221057(listed({Value(0.5), Value(1.1)})); t221057.next();) { Value w_92427 = t221057.now();
{
(void)({ const Value t221058 = c2_92408; ({ const Value t221059[] = {({ const Value t221060 = P15_92405; ({ const Value t221061[] = {Value(x_92425)}; invoke(t221060, NM(481), SITE(138758), t221061, uint32_t(1)); }); }), ({ const Value t221062 = P15_92405; ({ const Value t221063[] = {Value(1.9)}; invoke(t221062, NM(485), SITE(138759), t221063, uint32_t(1)); }); })}; invoke(t221058, NM(326), SITE(138760), t221059, uint32_t(2)); }); });
(void)({ const Value t221064 = c2_92408; ({ const Value t221065[] = {({ const Value t221066 = P15_92405; ({ const Value t221067[] = {Value((x_92425 + ((num(s2_92426) * num(w_92427)) * 0.6)))}; invoke(t221066, NM(481), SITE(138761), t221067, uint32_t(1)); }); }), ({ const Value t221068 = P15_92405; ({ const Value t221069[] = {Value((3.1 + (0.06 * std::sin(num(add(Value((num(get(K2_92401, NM(507), SITE(138762))) * 5.0)), w_92427))))))}; invoke(t221068, NM(485), SITE(138763), t221069, uint32_t(1)); }); }), ({ const Value t221070 = P15_92405; ({ const Value t221071[] = {Value((x_92425 + (num(s2_92426) * num(w_92427))))}; invoke(t221070, NM(481), SITE(138764), t221071, uint32_t(1)); }); }), ({ const Value t221072 = P15_92405; ({ const Value t221073[] = {Value(0.6)}; invoke(t221072, NM(485), SITE(138765), t221073, uint32_t(1)); }); })}; invoke(t221064, NM(327), SITE(138766), t221065, uint32_t(4)); }); });
}
}
}
(void)({ const Value t221074 = c2_92408; invoke(t221074, NM(291), SITE(138767), nullptr, uint32_t(0)); });
}
(void)({ const Value t221075[] = {K2_92401, P15_92405, listed({listed({Value((-9.4)), Value(4.0)}), listed({Value((-6.0)), Value(4.0)}), listed({Value((-1.0)), Value(4.0)}), listed({Value(3.0), Value(4.0)}), listed({Value(9.3), Value(4.0)}), listed({Value(11.0), Value(3.3)}), listed({Value(13.4), Value(3.3)}), listed({Value(15.8), Value(3.3)})}), G.WARM22_3818, Value(1.0), Value(1.5)}; call(G.lampRow_3258, undefined, t221075, uint32_t(6)); });
return undefined;
}
// tone_ 120883
Value w15421(const Call& c) { (void)c;     Value K2_92568 = c[0]; 
return Value(function(w15422, "", 1, {K2_92568}, 2));
}
// eve3 122193
Value w15534(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93102 = c[0]; 
return ({ const Value t222612 = K2_93102; Value t222611 = get(t222612, NM(3365), SITE(139689)); if (t222611.none()) { t222611 = Value(({ Value t222614 = get(get(K2_93102, NM(207), SITE(139691)), NM(65), SITE(139692)); Jmax(num(t222614), (0.9 * num(({ const Value t222613[] = {Value((-num(get(get(get(K2_93102, NM(544), SITE(139693)), NM(501), SITE(139694)), NM(547), SITE(139695))))), Value((-0.13)), Value(0.03)}; call(G.ease_267, undefined, t222613, uint32_t(3)); })))); })); set(t222612, NM(3365), t222611, SITE(139690)); } t222611; });
}
// lantern 124255
Value w15653(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93763 = c[0]; Value P15_93764 = c[1]; Value x_93765 = c[2]; Value t223685 = c[3]; if (t223685.undef()) t223685 = Value(1.9); Value h4_93766 = t223685; Value t223686 = c[4]; if (t223686.undef()) t223686 = listed({Value(164.0), Value(162.0), Value(152.0)}); Value q2_93767 = t223686; 
Value f3_93768 = ({ const Value t223688 = ({ const Value t223687[] = {K2_93763}; call(G.near6_3195, undefined, t223687, uint32_t(1)); }); ({ const Value t223689[] = {q2_93767}; call(t223688, undefined, t223689, uint32_t(1)); }); }); double k_93769 = (num(h4_93766) / 1.9); Value n3_93770 = ({ const Value t223690[] = {K2_93763}; call(G.eve3_3928, undefined, t223690, uint32_t(1)); });
(void)({ const Value t223691 = P15_93764; ({ const Value t223692[] = {Value((num(x_93765) - (0.34 * k_93769))), Value(0.0), Value((0.68 * k_93769)), Value((0.2 * k_93769)), f3_93768}; invoke(t223691, NM(488), SITE(140184), t223692, uint32_t(5)); }); });
(void)({ const Value t223693 = P15_93764; ({ const Value t223694[] = {Value((num(x_93765) - (0.11 * k_93769))), Value((0.2 * k_93769)), Value((0.22 * k_93769)), Value((0.8 * k_93769)), f3_93768}; invoke(t223693, NM(488), SITE(140185), t223694, uint32_t(5)); }); });
(void)({ const Value t223695 = P15_93764; ({ const Value t223696[] = {Value((num(x_93765) - (0.28 * k_93769))), Value((1.0 * k_93769)), Value((0.56 * k_93769)), Value((0.14 * k_93769)), f3_93768}; invoke(t223695, NM(488), SITE(140186), t223696, uint32_t(5)); }); });
(void)({ const Value t223697 = P15_93764; ({ const Value t223698[] = {Value((num(x_93765) - (0.2 * k_93769))), Value((1.14 * k_93769)), Value((0.4 * k_93769)), Value((0.34 * k_93769)), ({ const Value t223699 = K2_93763; ({ const Value t223700[] = {({ const Value t223701 = K2_93763; ({ const Value t223702[] = {({ const Value t223703 = get(K2_93763, NM(207), SITE(140187)); ({ const Value t223704[] = {listed({Value(120.0), Value(116.0), Value(104.0)})}; invoke(t223703, NM(193), SITE(140188), t223704, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), n3_93770}; invoke(t223701, NM(480), SITE(140189), t223702, uint32_t(3)); }); })}; invoke(t223699, NM(479), SITE(140190), t223700, uint32_t(1)); }); })}; invoke(t223697, NM(488), SITE(140191), t223698, uint32_t(5)); }); });
(void)({ const Value t223705 = P15_93764; ({ const Value t223706[] = {listed({listed({Value((num(x_93765) - (0.46 * k_93769))), Value((1.5 * k_93769))}), listed({Value((num(x_93765) - (0.34 * k_93769))), Value((1.5 * k_93769))}), listed({Value((num(x_93765) - (0.08 * k_93769))), Value((1.74 * k_93769))}), listed({x_93765, Value((1.94 * k_93769))}), listed({add(x_93765, Value((0.08 * k_93769))), Value((1.74 * k_93769))}), listed({add(x_93765, Value((0.34 * k_93769))), Value((1.5 * k_93769))}), listed({add(x_93765, Value((0.46 * k_93769))), Value((1.5 * k_93769))}), listed({add(x_93765, Value((0.42 * k_93769))), Value((1.44 * k_93769))}), listed({Value((num(x_93765) - (0.42 * k_93769))), Value((1.44 * k_93769))})}), f3_93768}; invoke(t223705, NM(487), SITE(140192), t223706, uint32_t(2)); }); });
if (less(n3_93770, Value(0.04), 1)) {
(void)({ const Value t223707[] = {K2_93763, ({ const Value t223708 = P15_93764; ({ const Value t223709[] = {x_93765}; invoke(t223708, NM(481), SITE(140193), t223709, uint32_t(1)); }); }), ({ const Value t223710 = P15_93764; ({ const Value t223711[] = {Value((1.3 * k_93769))}; invoke(t223710, NM(485), SITE(140194), t223711, uint32_t(1)); }); }), Value((1.6 * num(get(P15_93764, NM(302), SITE(140195))))), G.WARM25_3909, Value((0.4 * num(n3_93770)))}; call(G.glow3_3199, undefined, t223707, uint32_t(6)); });
}
return undefined;
}
// y 125568
double f15711(double u_94187, Value K2_94177) { 
return ((14.0 - (5.0 * std::sin((u_94187 * M_PI)))) + (0.2 * std::sin(((num(get(K2_94177, NM(507), SITE(140737))) * 0.9) + (u_94187 * 6.0)))));
}
// goldhall 125910
Value w15736(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94418 = c[0]; Value i_94419 = c[1]; Value T6_94420 = c[2]; 
Value P15_94421 = ({ const Value t225541[] = {K2_94418, T6_94420}; call(G.at10_4036, undefined, t225541, uint32_t(2)); }); Value f3_94422 = ({ const Value t225542[] = {K2_94418}; call(G.near6_3195, undefined, t225542, uint32_t(1)); }); Value gold2_94423 = ({ const Value t225543[] = {listed({Value(222.0), Value(178.0), Value(66.0)})}; call(f3_94422, undefined, t225543, uint32_t(1)); }); Value dk_94424 = ({ const Value t225544[] = {listed({Value(146.0), Value(110.0), Value(50.0)})}; call(f3_94422, undefined, t225544, uint32_t(1)); }); Value top3_94425 = ({ const Value t225545[] = {listed({Value(98.0), Value(78.0), Value(64.0)})}; call(f3_94422, undefined, t225545, uint32_t(1)); }); double w_94426 = 14.0;
(void)({ const Value t225546 = P15_94421; ({ const Value t225547[] = {({ const Value t225548 = global(NM(122), SITE(141139)); ({ const Value t225549[] = {made(SHAPE(6), {Value(28.0)}), Value(function(w15737, "", 2, {}, 2))}; invoke(t225548, NM(123), SITE(141140), t225549, uint32_t(2)); }); }), ({ const Value t225550 = K2_94418; ({ const Value t225551[] = {({ const Value t225552 = K2_94418; ({ const Value t225553[] = {get(get(K2_94418, NM(207), SITE(141141)), NM(506), SITE(141142)), ({ const Value t225554 = get(K2_94418, NM(207), SITE(141143)); ({ const Value t225555[] = {listed({Value(70.0), Value(104.0), Value(100.0)})}; invoke(t225554, NM(193), SITE(141144), t225555, uint32_t(1)); }); }), Value(0.42)}; invoke(t225552, NM(480), SITE(141145), t225553, uint32_t(3)); }); })}; invoke(t225550, NM(479), SITE(141146), t225551, uint32_t(1)); }); }), Value(false)}; invoke(t225546, NM(487), SITE(141147), t225547, uint32_t(3)); }); });
(void)({ const Value t225556[] = {K2_94418, P15_94421, listed({listed({Value((-22.0)), Value(15.0), TX(2389)}), listed({Value((-16.0)), Value(13.0), TX(2390)}), listed({Value(14.0), Value(14.0), TX(2389)}), listed({Value(21.0), Value(11.0), TX(2479)}), listed({Value(26.0), Value(13.0), TX(2441)})}), get(i_94419, NM(516), SITE(141148))}; call(G.trees_4041, undefined, t225556, uint32_t(4)); });
(void)({ const Value t225557 = P15_94421; ({ const Value t225558[] = {Value((((-w_94426) / 2.0) - 0.7)), Value((-0.1)), Value((w_94426 + 1.4)), Value(0.5), ({ const Value t225559[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_94422, undefined, t225559, uint32_t(1)); })}; invoke(t225557, NM(488), SITE(141149), t225558, uint32_t(5)); }); });
(void)({ const Value t225560 = P15_94421; ({ const Value t225561[] = {Value(((-w_94426) / 2.0)), Value(0.4), Value(w_94426), Value(3.4), ({ const Value t225562[] = {listed({Value(224.0), Value(216.0), Value(196.0)})}; call(f3_94422, undefined, t225562, uint32_t(1)); })}; invoke(t225560, NM(488), SITE(141150), t225561, uint32_t(5)); }); });
(void)({ const Value t225563 = P15_94421; ({ const Value t225564[] = {({ const Value t225565 = global(NM(122), SITE(141151)); ({ const Value t225566[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w15738, "", 2, {Value(w_94426)}, 2))}; invoke(t225565, NM(123), SITE(141152), t225566, uint32_t(2)); }); }), ({ const Value t225567[] = {element(G.WOOD5_4025, 1.0)}; call(f3_94422, undefined, t225567, uint32_t(1)); }), Value(1.6)}; invoke(t225563, NM(210), SITE(141153), t225564, uint32_t(3)); }); });
(void)({ const Value t225568 = P15_94421; ({ const Value t225569[] = {Value((((-w_94426) / 2.0) - 1.2)), Value(3.8), Value((w_94426 + 2.4)), Value(0.3), gold2_94423, Value(false)}; invoke(t225568, NM(488), SITE(141154), t225569, uint32_t(6)); }); });
(void)({ const Value t225570 = P15_94421; ({ const Value t225571[] = {Value(((-w_94426) / 2.0)), Value(4.1), Value(w_94426), Value(3.0), gold2_94423}; invoke(t225570, NM(488), SITE(141155), t225571, uint32_t(5)); }); });
(void)({ const Value t225572 = P15_94421; ({ const Value t225573[] = {({ const Value t225574 = global(NM(122), SITE(141156)); ({ const Value t225575[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w15739, "", 2, {Value(w_94426)}, 2))}; invoke(t225574, NM(123), SITE(141157), t225575, uint32_t(2)); }); }), dk_94424, Value(1.2)}; invoke(t225572, NM(210), SITE(141158), t225573, uint32_t(3)); }); });
(void)({ const Value t225576 = P15_94421; ({ const Value t225577[] = {listed({listed({listed({Value((((-w_94426) / 2.0) - 1.2)), Value(4.9)}), listed({Value(((w_94426 / 2.0) + 1.2)), Value(4.9)})})}), dk_94424, Value(1.0)}; invoke(t225576, NM(210), SITE(141159), t225577, uint32_t(3)); }); });
(void)({ const Value t225578[] = {K2_94418, P15_94421, Value(0.0), Value(w_94426), Value(7.0), Value(1.7), top3_94425, made(SHAPE(630), {TX(578), Value(2.0), Value(0.6)})}; call(G.roof4_3937, undefined, t225578, uint32_t(8)); });
(void)({ const Value t225579 = P15_94421; ({ const Value t225580[] = {Value((-3.4)), Value(8.7), Value(6.8), Value(2.5), gold2_94423}; invoke(t225579, NM(488), SITE(141160), t225580, uint32_t(5)); }); });
(void)({ const Value t225581 = P15_94421; ({ const Value t225582[] = {listed({listed({listed({Value((-4.2)), Value(9.3)}), listed({Value(4.2), Value(9.3)})}), listed({listed({Value((-1.0)), Value(8.7)}), listed({Value((-1.0)), Value(11.2)})}), listed({listed({Value(1.0), Value(8.7)}), listed({Value(1.0), Value(11.2)})})}), dk_94424, Value(1.0)}; invoke(t225581, NM(210), SITE(141161), t225582, uint32_t(3)); }); });
(void)({ const Value t225583[] = {K2_94418, P15_94421, Value(0.0), Value(6.8), Value(11.1), Value(2.3), top3_94425, made(SHAPE(630), {TX(578), Value(1.7), Value(0.5)})}; call(G.roof4_3937, undefined, t225583, uint32_t(8)); });
(void)({ const Value t225584 = P15_94421; ({ const Value t225585[] = {listed({listed({Value((-0.5)), Value(13.3)}), listed({Value((-0.1)), Value(14.6)}), listed({Value(0.6), Value(14.8)}), listed({Value(0.4), Value(13.3)})}), gold2_94423}; invoke(t225584, NM(487), SITE(141162), t225585, uint32_t(2)); }); });
(void)({ const Value t225586[] = {K2_94418, ({ const Value t225587[] = {K2_94418, ({ const Value t225588 = P15_94421; ({ const Value t225589[] = {Value(0.0)}; invoke(t225588, NM(481), SITE(141163), t225589, uint32_t(1)); }); }), ({ const Value t225590 = P15_94421; ({ const Value t225591[] = {Value((-0.4))}; invoke(t225590, NM(485), SITE(141164), t225591, uint32_t(1)); }); }), get(P15_94421, NM(302), SITE(141165)), get(T6_94420, NM(49), SITE(141166))}; call(G.pen6_3919, undefined, t225587, uint32_t(5)); }), listed({listed({Value(0.0), Value(14.0), Value(5.0)})}), listed({Value(222.0), Value(178.0), Value(66.0)}), Value(0.3)}; call(G.reflect_4058, undefined, t225586, uint32_t(5)); });
if (less(({ const Value t225592[] = {K2_94418}; call(G.eve3_3928, undefined, t225592, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t225593[] = {K2_94418, P15_94421, Value((-8.0)), Value(0.0), Value(16.0), Value(14.0), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.6)}; call(G.halo4_3933, undefined, t225593, uint32_t(8)); });
}
return undefined;
}
// routesign 126644
Value w15810(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94849 = c[0]; Value q2_94850 = c[1]; Value T6_94851 = c[2]; 
Value P15_94852 = ({ const Value t226647[] = {K2_94849, T6_94851}; call(G.at11_4075, undefined, t226647, uint32_t(2)); }); Value f3_94853 = ({ const Value t226648[] = {K2_94849}; call(G.near6_3195, undefined, t226648, uint32_t(1)); }); const Value t226651 = listOf(({ Value t226650 = G.ROUTES_4089; element(t226650, ({ const Value t226649[] = {get(q2_94850, NM(532), SITE(141720)), Value(8.0)}; call(G.mod2_3982, undefined, t226649, uint32_t(2)); })); })); Value near1_94854 = element(t226651, 0.0); Value far1_94855 = element(t226651, 1.0); Value gap3_94856 = element(t226651, 2.0); Value no_94857 = element(t226651, 3.0); Value n3_94858 = ({ Value t226653; t226653 = ({ const Value t226657 = ({ Value t226656 = get(get(get(K2_94849, NM(515), SITE(141721)), NM(104), SITE(141722)), NM(649), SITE(141723)); element(t226656, get(({ const Value t226654 = get(K2_94849, NM(515), SITE(141724)); ({ const Value t226655[] = {get(q2_94850, NM(103), SITE(141725))}; invoke(t226654, NM(81), SITE(141726), t226655, uint32_t(1)); }); }), NM(623), SITE(141727))); }); if (t226657.none()) goto L226652; get(t226657, NM(366), SITE(141728)); }); L226652: t226653; });
double w_94859 = 3.4; Value col_94860 = (truthy(n3_94858) ? listed({Value(18.0), Value(110.0), Value(72.0)}) : listed({Value(28.0), Value(82.0), Value(160.0)})); Value W9_94861 = ({ const Value t226658[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_94853, undefined, t226658, uint32_t(1)); });
(void)({ const Value t226659 = P15_94852; ({ const Value t226660[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.0)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(4.0)})})}), ({ const Value t226661[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_94853, undefined, t226661, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(get(P15_94852, NM(302), SITE(141729))))))}; invoke(t226659, NM(210), SITE(141730), t226660, uint32_t(3)); }); });
(void)({ const Value t226662[] = {K2_94849, P15_94852, Value(((-w_94859) / 2.0)), Value(2.3), Value(w_94859), Value(1.7), col_94860}; call(G.blue_4086, undefined, t226662, uint32_t(7)); });
{ double e_94862 = 0.0;
for (; (e_94862 < 2.0); (e_94862 = (e_94862 + 1.0))) {
{
const Value t226665 = listOf(({ Value t226664 = G.PLACES4_4088; element(t226664, (truthy(e_94862) ? far1_94855 : near1_94854)); })); Value jp_94863 = element(t226665, 0.0); Value en_94864 = element(t226665, 1.0); double y_94865 = (3.32 - (e_94862 * 0.74)); double km_94866 = ({ double t226667 = (3.0 + double(i32((num(({ const Value t226666[] = {get(q2_94850, NM(532), SITE(141731)), Value(8.0)}; call(G.hash_268, undefined, t226666, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t226667 + (e_94862 * num(gap3_94856))); });
(void)({ const Value t226668 = P15_94852; ({ const Value t226669[] = {jp_94863, Value((-1.5)), Value(y_94865), Value(0.42), W9_94861, TX(13)}; invoke(t226668, NM(39), SITE(141732), t226669, uint32_t(6)); }); });
(void)({ const Value t226670 = P15_94852; ({ const Value t226671[] = {en_94864, Value((-0.42)), Value((y_94865 + 0.04)), Value(0.22), W9_94861, TX(13)}; invoke(t226670, NM(39), SITE(141733), t226671, uint32_t(6)); }); });
(void)({ const Value t226672 = P15_94852; ({ const Value t226673[] = {add(Value(km_94866), TX(2)), Value(1.52), Value(y_94865), Value(0.36), W9_94861, TX(9)}; invoke(t226672, NM(39), SITE(141734), t226673, uint32_t(6)); }); });
}
} }
(void)({ const Value t226674 = P15_94852; ({ const Value t226675[] = {listed({listed({listed({Value((-1.2)), Value(2.02)}), listed({Value(1.2), Value(2.02)})})}), ({ const Value t226676[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_94853, undefined, t226676, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(P15_94852, NM(302), SITE(141735))))))}; invoke(t226674, NM(210), SITE(141736), t226675, uint32_t(3)); }); });
(void)({ const Value t226677 = P15_94852; ({ const Value t226678[] = {listed({listed({Value((-0.36)), Value(2.16)}), listed({Value(0.36), Value(2.16)}), listed({Value(0.3), Value(1.8)}), listed({Value(0.0), Value(1.5)}), listed({Value((-0.3)), Value(1.8)})}), ({ const Value t226679[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_94853, undefined, t226679, uint32_t(1)); })}; invoke(t226677, NM(487), SITE(141737), t226678, uint32_t(2)); }); });
(void)({ const Value t226680 = P15_94852; ({ const Value t226681[] = {Value(toStr(no_94857)), Value(0.0), Value(1.78), Value(0.27), W9_94861}; invoke(t226680, NM(39), SITE(141738), t226681, uint32_t(5)); }); });
return undefined;
}
// lake3 127941
Value w15949(const Call& c) { Globals& G = *now_; (void)c;     Value X_95672 = c[0]; Value z_95673 = c[1]; Value base11_95674 = c[2]; Value k_95675 = c[3]; Value sd_95676 = c[4]; 
Value n3_95677 = ({ const Value t228834[] = {sd_95676, k_95675, X_95672, Value(((num(z_95673) * 0.42) + 230.0)), Value(((num(z_95673) * 0.15) + 70.0)), Value(((num(z_95673) * 0.05) + 22.0))}; call(G.N35_4125, undefined, t228834, uint32_t(6)); }); double S44_95678 = (84.0 + (16.0 * num(({ const Value t228835[] = {sd_95676, Value(620.0), Value((num(X_95672) / 700.0))}; call(G.noise_269, undefined, t228835, uint32_t(3)); }))));
if (less(z_95673, Value(S44_95678), 0)) {
return ({ Value t228838 = ({ const Value t228836[] = {Value((num(base11_95674) - 0.6)), Value(0.7), ({ const Value t228837[] = {z_95673, Value(66.0), Value((S44_95678 + 4.0))}; call(G.ease_267, undefined, t228837, uint32_t(3)); })}; call(G.mix3_265, undefined, t228836, uint32_t(3)); }); add(t228838, Value((0.2 * num(n3_95677)))); });
}
if (less(z_95673, Value(1500.0), 0)) {
{
double cape2_95679 = (less(z_95673, Value(400.0), 1) ? (num(({ const Value t228839[] = {sd_95676, add(k_95675, Value(200.0)), Value((num(X_95672) / ((num(z_95673) * 0.5) + 420.0)))}; call(G.noise_269, undefined, t228839, uint32_t(3)); })) - 0.34) : (-1.0));
return Value(((cape2_95679 > 0.0) ? (((1.0 - std::exp(((-cape2_95679) * 5.0))) * 70.0) * (0.7 + (0.5 * num(n3_95677)))) : (-8.0)));
}
}
return Value(({ double t228842 = (14.0 + ({ double t228841 = (less(z_95673, Value(3000.0), 1) ? 150.0 : 90.0); (t228841 * num(({ const Value t228840[] = {sd_95676, add(k_95675, Value(100.0)), X_95672, Value(((num(z_95673) * 0.3) + 300.0))}; call(G.ribs2_4127, undefined, t228840, uint32_t(4)); }))); })); (t228842 + (less(z_95673, Value(7000.0), 1) ? 130.0 : 0.0)); }));
}
// shore4 127951
Value w15951(const Call& c) { Globals& G = *now_; (void)c;     Value X_95682 = c[0]; Value z_95683 = c[1]; Value base11_95684 = c[2]; Value k_95685 = c[3]; Value sd_95686 = c[4]; 
Value s2_95687 = ({ const Value t228846[] = {sd_95686, X_95682}; call(G.SHORE2_4137, undefined, t228846, uint32_t(2)); }); Value n3_95688 = ({ const Value t228847[] = {sd_95686, k_95685, X_95682, Value(((num(z_95683) * 0.42) + 230.0)), Value(((num(z_95683) * 0.15) + 70.0)), Value(((num(z_95683) * 0.05) + 22.0))}; call(G.N35_4125, undefined, t228847, uint32_t(6)); });
if (less(z_95683, s2_95687, 0)) {
return ({ Value t228852 = ({ const Value t228848[] = {Value((num(base11_95684) - 0.6)), ({ const Value t228849[] = {Value(Jmax(2.2, (num(base11_95684) - 3.4))), Value(0.9), ({ const Value t228850[] = {z_95683, Value(58.0), s2_95687}; call(G.ease_267, undefined, t228850, uint32_t(3)); })}; call(G.mix3_265, undefined, t228849, uint32_t(3)); }), ({ const Value t228851[] = {z_95683, Value(40.0), Value(57.0)}; call(G.ease_267, undefined, t228851, uint32_t(3)); })}; call(G.mix3_265, undefined, t228848, uint32_t(3)); }); add(t228852, Value((0.2 * num(n3_95688)))); });
}
double cape2_95689 = (less(z_95683, Value(420.0), 1) ? (num(({ const Value t228853[] = {sd_95686, add(k_95685, Value(200.0)), Value((num(X_95682) / ((num(z_95683) * 0.5) + 500.0)))}; call(G.noise_269, undefined, t228853, uint32_t(3)); })) - 0.24) : (-1.0));
return Value(((cape2_95689 > 0.0) ? ({ double t228855 = ((1.0 - std::exp(((-cape2_95689) * 4.4))) * (110.0 + (num(z_95683) * 0.035))); (t228855 * (0.55 + (0.7 * num(({ const Value t228854[] = {sd_95686, add(k_95685, Value(100.0)), X_95682, Value(((num(z_95683) * 0.2) + 200.0))}; call(G.ribs2_4127, undefined, t228854, uint32_t(4)); }))))); }) : (-8.0)));
}
// noon2 129123
Value w16040(const Call& c) { (void)c; const Value self = c.fn->held_()[12];  const Value go4_95999 = c.fn->held_()[0]; const Value at19_95965 = c.fn->held_()[1]; Box* notes_95973 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value out10_95994 = c.fn->held_()[3]; Box* m3_95970 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double ox_95995 = num(c.fn->held_()[5]); const double TW_95989 = num(c.fn->held_()[6]); const double kx2_95991 = num(c.fn->held_()[7]); const double oy_95996 = num(c.fn->held_()[8]); const double TH2_95990 = num(c.fn->held_()[9]); const double ky2_95992 = num(c.fn->held_()[10]); Box* form2_96000 = reinterpret_cast<Box*>(c.fn->held_()[11].b);   
Value h5_96066 = get(self, NM(633), SITE(143459));
(void)({ const double t229588 = 12.5; set(self, NM(633), Value(t229588), SITE(143460)); t229588; });
{ Finally fin_229589([&] {
(void)({ const Value t229590 = h5_96066; set(self, NM(633), t229590, SITE(143461)); t229590; });
});
{
(void)call(go4_95999, undefined, nullptr, uint32_t(0));
(void)(form2_96000->v = ({ const Value t229591 = at19_95965; ({ const Value t229592[] = {made(SHAPE(2241), {notes_95973->v, out10_95994, m3_95970->v, Value(((-ox_95995) / num(m3_95970->v))), Value((((TW_95989 / kx2_95991) - ox_95995) / num(m3_95970->v))), Value((oy_95996 / num(m3_95970->v))), Value(((oy_95996 - (TH2_95990 / ky2_95992)) / num(m3_95970->v)))})}; invoke(t229591, NM(1398), SITE(143462), t229592, uint32_t(1)); }); }));
}
}
return undefined;
}
// onEnd 131378
Value w16174(const Call& c) { (void)c;     Value l_96729 = c[0]; Value s2_96730 = c[1]; Value o_96731 = c[2]; Value y_96732 = c[3]; Value w_96733 = c[4]; Value h4_96734 = c[5]; Value c2_96735 = c[6]; Value t230597 = c[7]; if (t230597.undef()) t230597 = Value(0.05); Value z_96736 = t230597; 
return ({ const Value t230598 = l_96729; ({ const Value t230599[] = {made(SHAPE(2246), {s2_96730, o_96731, y_96732, w_96733, h4_96734, c2_96735, z_96736})}; invoke(t230598, NM(2), SITE(144104), t230599, uint32_t(1)); }); });
}
// ground 131806
Value w16208(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96889 = c[0]; Value lat2_96890 = c[1]; 
Value c2_96891 = get(self, NM(186), SITE(144227)); Value p_96892 = ({ Obj* t230812 = object(4); t230812->put(NM(103), X_96889); t230812->put(NM(552), ({ const Value t230813 = get(c2_96891, NM(4), SITE(144228)); ({ const Value t230814[] = {X_96889}; invoke(t230813, NM(42), SITE(144229), t230814, uint32_t(1)); }); })); t230812->put(NM(768), Value((num(({ const Value t230815[] = {({ const Value t230816 = get(c2_96891, NM(4), SITE(144230)); ({ const Value t230817[] = {X_96889}; invoke(t230816, NM(661), SITE(144231), t230817, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t230815, uint32_t(1)); })) - 30.0))); copyInto(t230812, ({ const Value t230818 = get(c2_96891, NM(174), SITE(144232)); ({ const Value t230819[] = {X_96889, Value(object())}; invoke(t230818, NM(1197), SITE(144233), t230819, uint32_t(2)); }); })); Value{t230812}; }); Value h4_96893 = ({ const Value t230820 = c2_96891; ({ const Value t230821[] = {p_96892, Value((-1.0)), Value((-num(lat2_96890))), X_96889}; invoke(t230820, NM(775), SITE(144234), t230821, uint32_t(4)); }); }); Value w_96894 = ({ const Value t230822 = c2_96891; ({ const Value t230823[] = {X_96889, ({ const Value t230824 = c2_96891; ({ const Value t230825[] = {p_96892, lat2_96890}; invoke(t230824, NM(776), SITE(144235), t230825, uint32_t(2)); }); }), h4_96893}; invoke(t230822, NM(777), SITE(144236), t230823, uint32_t(3)); }); });
return (equal(w_96894, null) ? h4_96893 : Value(Jmax(num(h4_96893), num(w_96894))));
}
// wagon 131959
Value w16231(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_97057 = c[0]; Value j_97058 = c[1]; Value n3_97059 = c[2]; Value f3_97060 = c[3]; Value b_97061 = c[4]; Value r4_97062 = c[5]; Value far8_97063 = c[6]; Value seed2_97064 = c[7]; 
Value L5_97065 = get(self, NM(207), SITE(144425)); Value d_97066 = listed({Value(({ Value t231054 = element(f3_97060, 0.0); (num(t231054) - num(element(b_97061, 0.0))); })), Value(({ Value t231055 = element(f3_97060, 1.0); (num(t231055) - num(element(b_97061, 1.0))); })), Value(({ Value t231056 = element(f3_97060, 2.0); (num(t231056) - num(element(b_97061, 2.0))); }))}); double len3_97067 = ({ const double t231058 = ({ Value t231057 = element(d_97066, 0.0); Jhypot(num(t231057), num(element(d_97066, 2.0))); }); truthy(t231058) ? t231058 : 1.0; }); Value U2_97068 = ({ const Value t231059 = d_97066; ({ const Value t231060[] = {Value(function(w16232, "", 1, {Value(len3_97067)}, 2))}; invoke(t231059, NM(16), SITE(144426), t231060, uint32_t(1)); }); }); Value V5_97069 = listed({Value((-num(element(U2_97068, 2.0)))), Value(0.0), element(U2_97068, 0.0)}); Value m3_97070 = ({ const Value t231061 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t231062[] = {Value(function(w16233, "", 1, {f3_97060, b_97061}, 2))}; invoke(t231061, NM(16), SITE(144427), t231062, uint32_t(1)); }); }); double h4_97071 = (len3_97067 / 2.0); double near14_97073 = ((({ double t231065 = ({ Value t231063 = element(m3_97070, 0.0); (num(t231063) * num(element(V5_97069, 0.0))); }); (t231065 + ({ Value t231064 = element(m3_97070, 2.0); (num(t231064) * num(element(V5_97069, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); double back6_97074 = ((({ double t231068 = ({ Value t231066 = element(m3_97070, 0.0); (num(t231066) * num(element(U2_97068, 0.0))); }); (t231068 + ({ Value t231067 = element(m3_97070, 2.0); (num(t231067) * num(element(U2_97068, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value dim15_97076 = get(self, NM(65), SITE(144428));

Value glass3_97080 = (less(dim15_97076, Value(0.3), 1) ? ({ const Value t231069[] = {G.GLASS10_4344, listed({Value(255.0), Value(226.0), Value(170.0)}), dim15_97076}; call(G.mix33_4341, undefined, t231069, uint32_t(3)); }) : G.GLASS10_4344); double gk_97081 = (less(dim15_97076, Value(0.3), 1) ? 2.0 : 3.0);
Value lamp8_97083 = Value(function(w16241, "lamp8", 2, {dim15_97076, m3_97070, U2_97068, V5_97069, self}, 2));

bool first4_97085 = equal(j_97058, Value(0.0)); bool last4_97086 = equal(j_97058, Value((num(n3_97059) - 1.0)));
(void)f16239(h4_97071, L5_97065, near14_97073, m3_97070, U2_97068, V5_97069);
if (equal(what_97057, TX(13828))) {
{
double w2_97140 = 1.68; double N8_97141 = 13.0;
if ((first4_97085 || last4_97086)) {
{
double g_97142 = (first4_97085 ? 1.0 : (-1.0));
(void)f16242(g_97142, N8_97141, 1.1, 4.5, w2_97140, G.WHITE26_4335, h4_97071, L5_97065, near14_97073, back6_97074, m3_97070, U2_97068, V5_97069);
(void)f16238(((g_97142 > 0.0) ? (-h4_97071) : ((-h4_97071) + N8_97141)), ((g_97142 > 0.0) ? (h4_97071 - N8_97141) : h4_97071), 0.9, 4.5, w2_97140, G.WHITE26_4335, undefined, back6_97074, L5_97065, near14_97073, m3_97070, U2_97068, V5_97069);
(void)f16237(Value(((g_97142 > 0.0) ? (-h4_97071) : ((-h4_97071) + (N8_97141 * 0.3)))), Value(((g_97142 > 0.0) ? (h4_97071 - (N8_97141 * 0.3)) : h4_97071)), 1.5, 2.0, w2_97140, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L5_97065, near14_97073, m3_97070, U2_97068, V5_97069);
(void)f16240(((g_97142 > 0.0) ? ((-h4_97071) + 2.0) : (((-h4_97071) + N8_97141) + 1.0)), ((g_97142 > 0.0) ? ((h4_97071 - N8_97141) - 1.0) : (h4_97071 - 2.0)), 2.6, 3.4, w2_97140, 1.4, 0.8, far8_97063, glass3_97080, gk_97081, L5_97065, near14_97073, m3_97070, U2_97068, V5_97069);
(void)({ const Value t231070 = L5_97065; ({ const Value t231071[] = {f16234(Value((g_97142 * (h4_97071 - (N8_97141 * 0.5)))), Value(3.5), Value((-1.0)), m3_97070, U2_97068, V5_97069), f16234(Value((g_97142 * (h4_97071 - (N8_97141 * 0.5)))), Value(3.5), Value(1.0), m3_97070, U2_97068, V5_97069), f16234(Value((g_97142 * (h4_97071 - (N8_97141 * 0.72)))), Value(4.15), Value(1.0), m3_97070, U2_97068, V5_97069), f16234(Value((g_97142 * (h4_97071 - (N8_97141 * 0.72)))), Value(4.15), Value((-1.0)), m3_97070, U2_97068, V5_97069), G.GLASS10_4344, Value(3.0)}; invoke(t231070, NM(767), SITE(144429), t231071, uint32_t(6)); }); });
(void)({ const Value t231072[] = {Value((g_97142 * h4_97071)), Value(1.7)}; call(lamp8_97083, undefined, t231072, uint32_t(2)); });
}
} else {
{
(void)f16238((-h4_97071), h4_97071, 0.9, 4.5, w2_97140, G.WHITE26_4335, undefined, back6_97074, L5_97065, near14_97073, m3_97070, U2_97068, V5_97069);
(void)f16237(Value((-h4_97071)), Value(h4_97071), 1.5, 2.0, w2_97140, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L5_97065, near14_97073, m3_97070, U2_97068, V5_97069);
(void)f16240(((-h4_97071) + 2.0), (h4_97071 - 2.0), 2.6, 3.4, w2_97140, 1.4, 0.8, far8_97063, glass3_97080, gk_97081, L5_97065, near14_97073, m3_97070, U2_97068, V5_97069);
}
}
return undefined;
}
}
if (equal(what_97057, TX(13827))) {
{
double w2_97143 = 1.42; Value c3_97144 = get(self, NM(417), SITE(144430)); Value body3_97145 = listed({Value(206.0), Value(210.0), Value(212.0)});
(void)f16238((-h4_97071), h4_97071, 0.55, 3.42, w2_97143, body3_97145, listed({Value(170.0), Value(176.0), Value(178.0)}), back6_97074, L5_97065, near14_97073, m3_97070, U2_97068, V5_97069);
(void)f16237(Value((-h4_97071)), Value(h4_97071), 2.95, 3.28, w2_97143, c3_97144, 3.0, 0.02, L5_97065, near14_97073, m3_97070, U2_97068, V5_97069);
if ((std::fabs(num(far8_97063)) > 500.0)) {
(void)f16237(Value(((-h4_97071) + 1.0)), Value((h4_97071 - 1.0)), 1.75, 2.7, w2_97143, ({ const Value t231073[] = {glass3_97080, body3_97145, Value(0.4)}; call(G.mix33_4341, undefined, t231073, uint32_t(3)); }), gk_97081, 0.02, L5_97065, near14_97073, m3_97070, U2_97068, V5_97069);
} else {
{ double e_97146 = 0.0;
for (; (e_97146 < 4.0); (e_97146 = (e_97146 + 1.0))) {
{
double a2_97147 = (((-h4_97071) + 1.42) + (e_97146 * 4.95));
(void)f16237(Value(a2_97147), Value((a2_97147 + 1.48)), 0.7, 1.55, w2_97143, c3_97144, 3.0, 0.02, L5_97065, near14_97073, m3_97070, U2_97068, V5_97069);
for (Walk t231075(listed({Value((a2_97147 + 0.08)), Value((a2_97147 + 0.8))})); t231075.next();) { Value u_97148 = t231075.now();
(void)f16237(u_97148, add(u_97148, Value(0.6)), 1.65, 2.75, w2_97143, glass3_97080, gk_97081, 0.02, L5_97065, near14_97073, m3_97070, U2_97068, V5_97069);
}
(void)f16237(Value((a2_97147 + 2.1)), Value((a2_97147 + 4.1)), 1.67, 2.72, w2_97143, glass3_97080, gk_97081, 0.02, L5_97065, near14_97073, m3_97070, U2_97068, V5_97069);
}
} }
}
if (((first4_97085 && (back6_97074 > 0.0)) || (last4_97086 && (back6_97074 < 0.0)))) {
{
double u_97149 = (back6_97074 * h4_97071);
for (Walk t231076(listed({listed({Value(0.55), Value(3.42), Value(w2_97143), c3_97144, Value(3.0), Value(0.02)}), listed({Value(1.6), Value(3.0), Value(1.15), listed({Value(34.0), Value(38.0), Value(44.0)}), Value(3.0), Value(0.05)})})); t231076.next();) { const Value t231077 = listOf(t231076.now()); Value y02_97150 = element(t231077, 0.0); Value y12_97151 = element(t231077, 1.0); Value v_97152 = element(t231077, 2.0); Value q2_97153 = element(t231077, 3.0); Value z_97154 = element(t231077, 4.0); Value e_97155 = element(t231077, 5.0);
(void)({ const Value t231078 = L5_97065; ({ const Value t231079[] = {({ double t231080 = (u_97149 + (back6_97074 * num(e_97155))); f16234(Value(t231080), y02_97150, Value((-num(v_97152))), m3_97070, U2_97068, V5_97069); }), f16234(Value((u_97149 + (back6_97074 * num(e_97155)))), y02_97150, v_97152, m3_97070, U2_97068, V5_97069), f16234(Value((u_97149 + (back6_97074 * num(e_97155)))), y12_97151, v_97152, m3_97070, U2_97068, V5_97069), ({ double t231081 = (u_97149 + (back6_97074 * num(e_97155))); f16234(Value(t231081), y12_97151, Value((-num(v_97152))), m3_97070, U2_97068, V5_97069); }), q2_97153, z_97154}; invoke(t231078, NM(767), SITE(144431), t231079, uint32_t(6)); }); });
}
}
}
if (first4_97085) {
(void)({ const Value t231082[] = {Value(h4_97071), Value(1.2)}; call(lamp8_97083, undefined, t231082, uint32_t(2)); });
}
if (last4_97086) {
(void)({ const Value t231083[] = {Value((-h4_97071)), Value(1.2)}; call(lamp8_97083, undefined, t231083, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_97057, TX(12615))) {
{
double engines_97156 = (2.0 + double(i32((num(({ const Value t231084[] = {Value(5.0)}; call(r4_97062, undefined, t231084, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value kind3_97157 = (less(({ const Value t231086[] = {Value(6.0)}; call(r4_97062, undefined, t231086, uint32_t(1)); }), Value(0.6), 0) ? TX(71) : (less(({ const Value t231085[] = {Value(6.0)}; call(r4_97062, undefined, t231085, uint32_t(1)); }), Value(0.8), 0) ? TX(12533) : TX(12534))); double w2_97158 = 1.5;
if (less(j_97058, Value(engines_97156), 0)) {
{
Value c3_97159 = listed({Value(196.0), Value(104.0), Value(48.0)});
(void)f16238((-h4_97071), (h4_97071 - 0.3), 1.0, 1.9, w2_97158, listed({Value(48.0), Value(46.0), Value(48.0)}), undefined, back6_97074, L5_97065, near14_97073, m3_97070, U2_97068, V5_97069);
(void)f16238(((-h4_97071) + 0.6), (h4_97071 - 4.8), 1.9, 4.3, 1.15, c3_97159, undefined, back6_97074, L5_97065, near14_97073, m3_97070, U2_97068, V5_97069);
(void)f16238((h4_97071 - 4.6), (h4_97071 - 2.0), 1.9, 4.8, w2_97158, c3_97159, undefined, back6_97074, L5_97065, near14_97073, m3_97070, U2_97068, V5_97069);
(void)f16238((h4_97071 - 2.0), (h4_97071 - 0.5), 1.9, 3.0, 1.0, c3_97159, undefined, back6_97074, L5_97065, near14_97073, m3_97070, U2_97068, V5_97069);
(void)f16237(Value((h4_97071 - 4.0)), Value((h4_97071 - 2.6)), 3.4, 4.3, w2_97158, G.GLASS10_4344, 3.0, 0.02, L5_97065, near14_97073, m3_97070, U2_97068, V5_97069);
if (first4_97085) {
(void)({ const Value t231087[] = {Value(h4_97071), Value(3.2)}; call(lamp8_97083, undefined, t231087, uint32_t(2)); });
}
return undefined;
}
}
if ((equal(kind3_97157, TX(71)) || (Jmod(num(j_97058), 9.0) < 3.0))) {
{
(void)f16238((-h4_97071), h4_97071, 0.9, 1.25, 1.3, G.DARK9_4334, undefined, back6_97074, L5_97065, near14_97073, m3_97070, U2_97068, V5_97069);
Value a2_97160 = ({ const Value t231088[] = {add(Value(10.0), j_97058)}; call(r4_97062, undefined, t231088, uint32_t(1)); });
(void)f16238(((-h4_97071) + 0.7), (h4_97071 - 0.7), 1.25, 3.95, 1.3, ({ Value t231090 = G.BOX4_4342; element(t231090, double(i32((num(({ const Value t231089[] = {add(Value(20.0), j_97058)}; call(r4_97062, undefined, t231089, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back6_97074, L5_97065, near14_97073, m3_97070, U2_97068, V5_97069);
if (less(a2_97160, Value(0.16), 3)) {
{
double q2_97161 = (less(a2_97160, Value(0.4), 0) ? 2.6 : 0.0);
(void)f16238((((-h4_97071) + 0.7) + q2_97161), ((h4_97071 - 0.7) - q2_97161), 3.98, 6.7, 1.3, ({ Value t231092 = G.BOX4_4342; element(t231092, double(i32((num(({ const Value t231091[] = {add(Value(60.0), j_97058)}; call(r4_97062, undefined, t231091, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back6_97074, L5_97065, near14_97073, m3_97070, U2_97068, V5_97069);
}
}
}
} else {
if (equal(kind3_97157, TX(12533))) {
{
Value c3_97162 = ({ Value t231093 = G.BOX4_4342; element(t231093, (truthy(Jmod(num(j_97058), 5.0)) ? 6.0 : 4.0)); });
(void)f16238((-h4_97071), h4_97071, 0.9, 1.2, 1.2, G.DARK9_4334, undefined, back6_97074, L5_97065, near14_97073, m3_97070, U2_97068, V5_97069);
{ double e_97164 = 0.0;
for (; (e_97164 < 5.0); (e_97164 = (e_97164 + 1.0))) {
{
const Value t231095 = listOf(f16243(e_97164)); Value v0_97166 = element(t231095, 0.0); Value y02_97167 = element(t231095, 1.0); const Value t231096 = listOf(f16243((e_97164 + 1.0))); Value v1_97168 = element(t231096, 0.0); Value y12_97169 = element(t231096, 1.0);
(void)({ const Value t231097 = L5_97065; ({ const Value t231098[] = {f16234(Value(((-h4_97071) + 1.0)), y02_97167, Value((near14_97073 * num(v0_97166))), m3_97070, U2_97068, V5_97069), f16234(Value((h4_97071 - 1.0)), y02_97167, Value((near14_97073 * num(v0_97166))), m3_97070, U2_97068, V5_97069), f16234(Value((h4_97071 - 1.0)), y12_97169, Value((near14_97073 * num(v1_97168))), m3_97070, U2_97068, V5_97069), f16234(Value(((-h4_97071) + 1.0)), y12_97169, Value((near14_97073 * num(v1_97168))), m3_97070, U2_97068, V5_97069), f16235(c3_97162, (0.78 + (0.1 * e_97164))), Value(3.0)}; invoke(t231097, NM(767), SITE(144432), t231098, uint32_t(6)); }); });
}
} }
double u_97163 = (back6_97074 * (h4_97071 - 1.0));
{ double e_97171 = 0.0;
for (; (e_97171 < 8.0); (e_97171 = (e_97171 + 1.0))) {
{
double q2_97172 = ((e_97171 * M_PI) / 4.0); double q1_97173 = (q2_97172 + (M_PI / 4.0));
(void)({ const Value t231100 = L5_97065; ({ const Value t231101[] = {f16234(Value(u_97163), Value(2.8), Value(0.0), m3_97070, U2_97068, V5_97069), f16234(Value(u_97163), Value((2.8 + (1.5 * std::sin(q2_97172)))), Value((1.5 * std::cos(q2_97172))), m3_97070, U2_97068, V5_97069), f16234(Value(u_97163), Value((2.8 + (1.5 * std::sin(q1_97173)))), Value((1.5 * std::cos(q1_97173))), m3_97070, U2_97068, V5_97069), f16234(Value(u_97163), Value(2.8), Value(0.0), m3_97070, U2_97068, V5_97069), f16235(c3_97162, 0.75), Value(3.0)}; invoke(t231100, NM(767), SITE(144433), t231101, uint32_t(6)); }); });
}
} }
(void)f16238((-1.0), 1.0, 4.2, 4.8, 0.6, G.DARK9_4334, undefined, back6_97074, L5_97065, near14_97073, m3_97070, U2_97068, V5_97069);
}
} else {
{
Value c3_97174 = ({ Value t231102 = G.BOX4_4342; element(t231102, (truthy(Jmod(num(j_97058), 4.0)) ? 4.0 : 5.0)); });
(void)f16238(((-h4_97071) + 0.4), (h4_97071 - 0.4), 2.0, 4.6, w2_97158, c3_97174, listed({Value(58.0), Value(54.0), Value(52.0)}), back6_97074, L5_97065, near14_97073, m3_97070, U2_97068, V5_97069);
(void)f16237(Value(((-h4_97071) + 3.0)), Value((h4_97071 - 3.0)), 1.0, 2.0, 1.1, f16235(c3_97174, 0.7), MISSING, MISSING, L5_97065, near14_97073, m3_97070, U2_97068, V5_97069);
}
}
}
return undefined;
}
}
if (equal(what_97057, TX(13829))) {
{
double w2_97175 = 1.45;
if (first4_97085) {
{
Value c3_97176 = listed({Value(176.0), Value(62.0), Value(50.0)});
(void)f16238((-h4_97071), (h4_97071 - 3.0), 1.0, 4.1, w2_97175, c3_97176, listed({Value(92.0), Value(60.0), Value(54.0)}), back6_97074, L5_97065, near14_97073, m3_97070, U2_97068, V5_97069);
(void)f16242(1.0, 3.0, 2.2, 4.1, w2_97175, c3_97176, h4_97071, L5_97065, near14_97073, back6_97074, m3_97070, U2_97068, V5_97069);
(void)f16237(Value((-h4_97071)), Value((h4_97071 - 0.4)), 1.6, 2.1, w2_97175, listed({Value(222.0), Value(186.0), Value(84.0)}), 3.0, 0.02, L5_97065, near14_97073, m3_97070, U2_97068, V5_97069);
(void)f16237(Value((h4_97071 - 3.6)), Value((h4_97071 - 2.2)), 2.9, 3.7, w2_97175, G.GLASS10_4344, 3.0, 0.03, L5_97065, near14_97073, m3_97070, U2_97068, V5_97069);
(void)({ const Value t231103[] = {Value(h4_97071), Value(2.2)}; call(lamp8_97083, undefined, t231103, uint32_t(2)); });
return undefined;
}
}
(void)({ Value t231104 = listed({Value(54.0), Value(86.0), Value(140.0)}); f16238((-h4_97071), h4_97071, 1.0, 3.9, w2_97175, t231104, listed({Value(74.0), Value(76.0), Value(78.0)}), back6_97074, L5_97065, near14_97073, m3_97070, U2_97068, V5_97069); });
(void)f16237(Value((-h4_97071)), Value(h4_97071), 2.05, 3.15, w2_97175, listed({Value(206.0), Value(204.0), Value(192.0)}), 3.0, 0.015, L5_97065, near14_97073, m3_97070, U2_97068, V5_97069);
(void)f16237(Value((-h4_97071)), Value(h4_97071), 1.25, 1.5, w2_97175, listed({Value(176.0), Value(62.0), Value(50.0)}), 3.0, 0.015, L5_97065, near14_97073, m3_97070, U2_97068, V5_97069);
(void)f16240(((-h4_97071) + 1.4), (h4_97071 - 1.2), 2.2, 3.0, w2_97175, 2.24, 1.35, far8_97063, glass3_97080, gk_97081, L5_97065, near14_97073, m3_97070, U2_97068, V5_97069);
if (last4_97086) {
(void)({ const Value t231105[] = {Value((-h4_97071)), Value(1.6)}; call(lamp8_97083, undefined, t231105, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_97057, TX(2391))) {
{
double w2_97177 = 1.42; Value c3_97178 = ({ Value t231106 = G.LOCAL_4343; element(t231106, double(i32(Jmod((Jmod(num(seed2_97064), 4.0) + 4.0), 4.0)) | i32(0.0))); });
(void)f16238((-h4_97071), h4_97071, 0.9, 3.8, w2_97177, c3_97178, listed({Value(150.0), Value(154.0), Value(156.0)}), back6_97074, L5_97065, near14_97073, m3_97070, U2_97068, V5_97069);
(void)f16237(Value((-h4_97071)), Value(h4_97071), 1.95, 3.15, w2_97177, listed({Value(240.0), Value(232.0), Value(208.0)}), 3.0, 0.015, L5_97065, near14_97073, m3_97070, U2_97068, V5_97069);
(void)f16240(((-h4_97071) + 1.6), (h4_97071 - 1.4), 2.1, 3.0, w2_97177, 2.0, 1.5, far8_97063, glass3_97080, gk_97081, L5_97065, near14_97073, m3_97070, U2_97068, V5_97069);
double u_97179 = (back6_97074 * h4_97071);
(void)({ const Value t231107 = L5_97065; ({ const Value t231108[] = {f16234(Value((u_97179 + (back6_97074 * 0.03))), Value(2.2), Value((-1.0)), m3_97070, U2_97068, V5_97069), f16234(Value((u_97179 + (back6_97074 * 0.03))), Value(2.2), Value(1.0), m3_97070, U2_97068, V5_97069), f16234(Value((u_97179 + (back6_97074 * 0.03))), Value(3.1), Value(1.0), m3_97070, U2_97068, V5_97069), f16234(Value((u_97179 + (back6_97074 * 0.03))), Value(3.1), Value((-1.0)), m3_97070, U2_97068, V5_97069), glass3_97080, Value(gk_97081)}; invoke(t231107, NM(767), SITE(144434), t231108, uint32_t(6)); }); });
if (first4_97085) {
(void)({ const Value t231109[] = {Value(h4_97071), Value(1.7)}; call(lamp8_97083, undefined, t231109, uint32_t(2)); });
}
if (last4_97086) {
(void)({ const Value t231110[] = {Value((-h4_97071)), Value(1.7)}; call(lamp8_97083, undefined, t231110, uint32_t(2)); });
}
return undefined;
}
}
bool red_97087 = equal(what_97057, TX(12393)); double w_97088 = (red_97087 ? 1.32 : 1.48); Value c2_97089 = (red_97087 ? listed({Value(190.0), Value(44.0), Value(38.0)}) : listed({Value(176.0), Value(62.0), Value(52.0)}));
if ((first4_97085 && !red_97087)) {
{
(void)f16242(1.0, 7.0, 1.4, 4.1, w_97088, c2_97089, h4_97071, L5_97065, near14_97073, back6_97074, m3_97070, U2_97068, V5_97069);
(void)f16238((-h4_97071), (h4_97071 - 7.0), 1.0, 4.1, w_97088, c2_97089, listed({Value(120.0), Value(116.0), Value(114.0)}), back6_97074, L5_97065, near14_97073, m3_97070, U2_97068, V5_97069);
(void)({ const Value t231111 = L5_97065; ({ const Value t231112[] = {f16234(Value((h4_97071 - 3.4)), Value(3.05), Value((-1.1)), m3_97070, U2_97068, V5_97069), f16234(Value((h4_97071 - 3.4)), Value(3.05), Value(1.1), m3_97070, U2_97068, V5_97069), f16234(Value((h4_97071 - 5.0)), Value(3.75), Value(1.1), m3_97070, U2_97068, V5_97069), f16234(Value((h4_97071 - 5.0)), Value(3.75), Value((-1.1)), m3_97070, U2_97068, V5_97069), G.GLASS10_4344, Value(3.0)}; invoke(t231111, NM(767), SITE(144435), t231112, uint32_t(6)); }); });
}
} else {
(void)f16238((-h4_97071), h4_97071, 1.0, (red_97087 ? 3.7 : 4.1), w_97088, c2_97089, listed({Value(122.0), Value(118.0), Value(116.0)}), back6_97074, L5_97065, near14_97073, m3_97070, U2_97068, V5_97069);
}
(void)f16237(Value((-h4_97071)), Value(((first4_97085 && !red_97087) ? (h4_97071 - 3.0) : h4_97071)), 1.05, 1.45, w_97088, f16235(c2_97089, 0.72), 3.0, 0.015, L5_97065, near14_97073, m3_97070, U2_97068, V5_97069);
(void)f16240(((-h4_97071) + 1.2), (first4_97085 ? (h4_97071 - (red_97087 ? 5.0 : 8.0)) : (h4_97071 - 1.0)), 2.2, 3.15, w_97088, (red_97087 ? 2.1 : 2.4), (red_97087 ? 1.5 : 1.8), far8_97063, glass3_97080, gk_97081, L5_97065, near14_97073, m3_97070, U2_97068, V5_97069);
if (first4_97085) {
(void)({ const Value t231113[] = {Value(h4_97071), Value(1.8)}; call(lamp8_97083, undefined, t231113, uint32_t(2)); });
}
if (last4_97086) {
(void)({ const Value t231114[] = {Value((-h4_97071)), Value(1.8)}; call(lamp8_97083, undefined, t231114, uint32_t(2)); });
}
return undefined;
}
// function 132939
Value w16261(const Call& c) { Globals& G = *now_; (void)c;     Value a2_97221 = c[0]; Value q2_97222 = c[1]; 
return add(add(a2_97221, ({ const Value t231198 = element(G.NARROW_4398, q2_97222); !t231198.none() ? t231198 : Value(4.0); })), Value(1.4));
}
// function 133787
Value w16359(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97853 = c.fn->held_()[0];  Value X_97927 = c[0]; Value i_97928 = c[1]; Value h4_97929 = c[2]; 
double n3_97930 = (3.0 + double(less(({ const Value t232536[] = {Value(8.0)}; call(h4_97929, undefined, t232536, uint32_t(1)); }), Value(0.45), 0)));
{ double e_97931 = 0.0;
for (; (e_97931 < n3_97930); (e_97931 = (e_97931 + 1.0))) {
{
Value c2_97932 = ({ const Value t232538[] = {(less(({ const Value t232539[] = {Value(e_97931)}; call(h4_97929, undefined, t232539, uint32_t(1)); }), Value(0.25), 0) ? listed({Value(122.0), Value(128.0), Value(104.0)}) : listed({Value(176.0), Value(160.0), Value(128.0)})), Value((0.84 + (0.26 * num(({ const Value t232540[] = {Value(e_97931), Value(1.0)}; call(h4_97929, undefined, t232540, uint32_t(2)); })))))}; call(G.dim10_4391, undefined, t232538, uint32_t(2)); }); double q2_97933 = (double(i32(e_97931) & i32(1.0)) * 0.33); double k_97934 = (0.1 * num(({ const Value t232541[] = {Value(e_97931), Value(2.0)}; call(h4_97929, undefined, t232541, uint32_t(2)); }))); double y_97935 = (e_97931 * 0.2);
if (!truthy(get(K2_97853, NM(1850), SITE(145113)))) {
{
(void)({ const Value t232542 = K2_97853; ({ const Value t232543[] = {listed({listed({add(add(X_97927, Value(q2_97933)), Value(0.04)), Value(y_97935), Value((0.03 + k_97934))}), listed({add(add(X_97927, Value(q2_97933)), Value(0.62)), Value(y_97935), Value((0.03 + k_97934))}), listed({add(add(X_97927, Value(q2_97933)), Value(0.6)), Value((y_97935 + 0.19)), Value((0.03 + k_97934))}), listed({add(add(X_97927, Value(q2_97933)), Value(0.06)), Value((y_97935 + 0.19)), Value((0.03 + k_97934))})}), ({ const Value t232544[] = {c2_97932, Value((0.8 + (0.16 * num(({ const Value t232545[] = {Value(e_97931), Value(3.0)}; call(h4_97929, undefined, t232545, uint32_t(2)); })))))}; call(G.dim10_4391, undefined, t232544, uint32_t(2)); })}; invoke(t232542, NM(169), SITE(145114), t232543, uint32_t(2)); }); });
continue;
}
}
(void)({ const Value t232546 = K2_97853; ({ const Value t232547[] = {listed({listed({add(add(X_97927, Value(q2_97933)), Value(0.05)), Value(y_97935), Value((0.04 + k_97934))}), listed({add(add(X_97927, Value(q2_97933)), Value(0.6)), Value(y_97935), Value((0.04 + k_97934))}), listed({add(add(X_97927, Value(q2_97933)), Value(0.66)), Value((y_97935 + 0.12)), Value((0.02 + k_97934))}), listed({add(X_97927, Value(q2_97933)), Value((y_97935 + 0.12)), Value((0.02 + k_97934))})}), ({ const Value t232548[] = {c2_97932, Value(0.8)}; call(G.dim10_4391, undefined, t232548, uint32_t(2)); })}; invoke(t232546, NM(169), SITE(145115), t232547, uint32_t(2)); }); });
(void)({ const Value t232549 = K2_97853; ({ const Value t232550[] = {listed({listed({add(X_97927, Value(q2_97933)), Value((y_97935 + 0.12)), Value((0.02 + k_97934))}), listed({add(add(X_97927, Value(q2_97933)), Value(0.66)), Value((y_97935 + 0.12)), Value((0.02 + k_97934))}), listed({add(add(X_97927, Value(q2_97933)), Value(0.58)), Value((y_97935 + 0.21)), Value((0.16 + k_97934))}), listed({add(add(X_97927, Value(q2_97933)), Value(0.08)), Value((y_97935 + 0.21)), Value((0.16 + k_97934))})}), c2_97932}; invoke(t232549, NM(169), SITE(145116), t232550, uint32_t(2)); }); });
(void)({ const Value t232551 = K2_97853; ({ const Value t232552[] = {add(X_97927, Value(q2_97933)), Value((0.03 + k_97934)), Value((0.5 + k_97934)), Value(y_97935), Value((y_97935 + 0.2)), ({ const Value t232553[] = {c2_97932, Value(0.7)}; call(G.dim10_4391, undefined, t232553, uint32_t(2)); })}; invoke(t232551, NM(271), SITE(145117), t232552, uint32_t(6)); }); });
if ((e_97931 == (n3_97930 - 1.0))) {
(void)({ const Value t232554 = K2_97853; ({ const Value t232555[] = {add(add(X_97927, Value(q2_97933)), Value(0.06)), add(add(X_97927, Value(q2_97933)), Value(0.6)), Value((0.14 + k_97934)), Value((0.5 + k_97934)), Value((y_97935 + 0.21)), Value((y_97935 + 0.19)), ({ const Value t232556[] = {c2_97932, Value(1.08)}; call(G.dim10_4391, undefined, t232556, uint32_t(2)); })}; invoke(t232554, NM(675), SITE(145118), t232555, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// up 134706
Value w16420(const Call& c) { (void)c;     Value X_98285 = c[0]; 
return (less(X_98285, Value(60.0), 0) ? TX(13860) : TX(2602));
}
// a2 135528
Value f16447(Value s2_98397, Value o_98398, Value h4_98399, Value sc_98390, Value out10_98393, Value at19_98392) { 
Value p_98400 = ({ const Value t234079 = sc_98390; ({ const Value t234080[] = {s2_98397, out10_98393}; invoke(t234079, NM(178), SITE(145945), t234080, uint32_t(2)); }); });
return ({ const Value t234081[] = {p_98400, o_98398, add(get(p_98400, NM(552), SITE(145946)), h4_98399)}; call(at19_98392, undefined, t234081, uint32_t(3)); });
}
Value w16447(const Call& c) { (void)c; const Value sc_98390 = c.fn->held_()[0]; const Value out10_98393 = c.fn->held_()[1]; const Value at19_98392 = c.fn->held_()[2]; return Value(f16447(c[0], c[1], c[2], sc_98390, out10_98393, at19_98392)); }
// function 136114
Value w16496(const Call& c) { (void)c;     Value a2_98633 = c[0]; Value b_98634 = c[1]; 
return Value(({ const double t234573 = ({ Value t234571 = element(b_98634, 0.0); (num(t234571) - num(element(a2_98633, 0.0))); }); truthy(t234573) ? t234573 : ({ Value t234572 = element(b_98634, 1.0); (num(t234572) - num(element(a2_98633, 1.0))); }); }));
}
// function 136409
Value w16552(const Call& c) { (void)c;     Value f3_98904 = c[0]; 
return Value(((-num(get(f3_98904, NM(768), SITE(146610)))) - 0.5));
}
// height 136806
Value w16649(const Call& c) { (void)c;   const Value g_99446 = c.fn->held_()[0];   
return g_99446;
}
// steam 138823
Value w16846(const Call& c) { Globals& G = *now_; (void)c;      
return G.steam2_8171;
}
// g 141334
double f16967(Value v_100662) { 
return (1.0 - Jpow(Jmin(1.0, (std::fabs(num(v_100662)) * 1.7)), 0.8));
}
// laid 141338
Value w16968(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100663 = c[0]; Value side8_100664 = c[1]; Value o_100665 = c[2]; Value z_100666 = c[3]; 
Value w_100667 = get(self, NM(4), SITE(148784)); Value real3_100668 = ({ const Value t238009 = get(p_100663, NM(1856), SITE(148785)); !truthy(t238009) ? t238009 : Value(!truthy(get(self, NM(548), SITE(148786)))); }); double near14_100669 = (truthy(real3_100668) ? 150.0 : 500.0); double lies3_100670 = (truthy(get(get(w_100667, NM(104), SITE(148787)), NM(870), SITE(148788))) ? G.LAID_4700 : 0.9); double u_100671 = (truthy(({ const Value t238019 = ({ const Value t238018 = ({ const Value t238017 = ({ const bool t238016 = (!truthy(get(get(w_100667, NM(104), SITE(148791)), NM(870), SITE(148792))) && !truthy(real3_100668)); t238016 ? Value(t238016) : get(self, NM(548), SITE(148793)); }); truthy(t238017) ? t238017 : get(w_100667, NM(457), SITE(148794)); }); truthy(t238018) ? t238018 : Value(less(o_100665, Value(near14_100669), 0)); }); truthy(t238019) ? t238019 : Value(less(o_100665, Value(3000.0), 1)); })) ? 0.0 : ({ double t238015 = ({ Value t238012 = ({ const Value t238010[] = {o_100665, Value(near14_100669), Value((near14_100669 + 300.0))}; call(G.ease_267, undefined, t238010, uint32_t(3)); }); (num(t238012) * (1.0 - num(({ const Value t238011[] = {o_100665, Value(2600.0), Value(3000.0)}; call(G.ease_267, undefined, t238011, uint32_t(3)); })))); }); (t238015 * num(({ const Value t238013 = self; ({ const Value t238014[] = {get(p_100663, NM(103), SITE(148789))}; invoke(t238013, NM(3483), SITE(148790), t238014, uint32_t(1)); }); }))); }));
if ((u_100671 <= 0.0)) {
return ({ const Value t238020 = self; ({ const Value t238021[] = {p_100663, side8_100664, o_100665, z_100666}; invoke(t238020, NM(1469), SITE(148795), t238021, uint32_t(4)); }); });
}
double v_100672 = (num(get(p_100663, NM(103), SITE(148796))) / 40.0); double j_100673 = std::floor(v_100672); Value A3_100674 = ({ const Value t238022 = self; ({ const Value t238023[] = {Value(j_100673), side8_100664, o_100665}; invoke(t238022, NM(2319), SITE(148797), t238023, uint32_t(3)); }); }); Value B14_100675 = ((v_100672 == j_100673) ? A3_100674 : ({ const Value t238024 = self; ({ const Value t238025[] = {Value((j_100673 + 1.0)), side8_100664, o_100665}; invoke(t238024, NM(2319), SITE(148798), t238025, uint32_t(3)); }); })); Value h4_100676 = ({ const Value t238026[] = {({ const Value t238027 = self; ({ const Value t238028[] = {Value(j_100673), side8_100664, o_100665}; invoke(t238027, NM(88), SITE(148799), t238028, uint32_t(3)); }); }), ((v_100672 == j_100673) ? Value(0.0) : ({ const Value t238029 = self; ({ const Value t238030[] = {Value((j_100673 + 1.0)), side8_100664, o_100665}; invoke(t238029, NM(88), SITE(148800), t238030, uint32_t(3)); }); })), Value((v_100672 - j_100673))}; call(G.mix3_265, undefined, t238026, uint32_t(3)); }); Value x_100677 = ({ const Value t238031[] = {element(A3_100674, 1.0), element(B14_100675, 1.0), Value((v_100672 - j_100673))}; call(G.mix3_265, undefined, t238031, uint32_t(3)); }); Value y_100678 = ({ const Value t238032[] = {element(A3_100674, 2.0), element(B14_100675, 2.0), Value((v_100672 - j_100673))}; call(G.mix3_265, undefined, t238032, uint32_t(3)); });
Value lo_100679 = h4_100676; Value hi_100680 = h4_100676;
{ double i_100681 = std::ceil(((num(get(p_100663, NM(103), SITE(148801))) - 480.0) / 40.0)); double e_100682 = std::floor((num(add(get(p_100663, NM(103), SITE(148802)), Value(480.0))) / 40.0));
for (; (i_100681 <= e_100682); (i_100681 = (i_100681 + 1.0))) {
{
Value q2_100683 = ({ const Value t238034 = self; ({ const Value t238035[] = {Value(i_100681), side8_100664, o_100665}; invoke(t238034, NM(2319), SITE(148803), t238035, uint32_t(3)); }); }); double d_100684 = (lies3_100670 * ({ double t238038 = ({ double t238036 = (num(element(q2_100683, 1.0)) - num(x_100677)); Jhypot(t238036, (num(element(q2_100683, 2.0)) - num(y_100678))); }); Jmin(t238038, std::fabs(({ double t238037 = (i_100681 * 40.0); (t238037 - num(get(p_100663, NM(103), SITE(148804)))); }))); })); Value g_100685 = ({ const Value t238039 = self; ({ const Value t238040[] = {Value(i_100681), side8_100664, o_100665}; invoke(t238039, NM(88), SITE(148805), t238040, uint32_t(3)); }); });
if (({ Value t238041 = add(g_100685, Value(d_100684)); less(t238041, lo_100679, 0); })) {
(void)(lo_100679 = add(g_100685, Value(d_100684)));
}
if (({ double t238042 = (num(g_100685) - d_100684); less(Value(t238042), hi_100680, 1); })) {
(void)(hi_100680 = Value((num(g_100685) - d_100684)));
}
}
} }
if (truthy(real3_100668)) {
{
double c2_100686 = (num(({ Value t238043 = lo_100679; add(t238043, hi_100680); })) / 2.0); Value t_100687 = ({ const Value t238044[] = {Value(({ double t238045 = (num(h4_100676) - num(lo_100679)); Jmax(t238045, (num(hi_100680) - num(h4_100676))); })), Value(8.0), Value(70.0)}; call(G.ease_267, undefined, t238044, uint32_t(3)); });
if (less(t_100687, Value(0.0), 1)) {
{
Value sd_100688 = add(get(get(self, NM(4), SITE(148806)), NM(516), SITE(148807)), side8_100664); double q2_100689 = (num(t_100687) * ({ double t238049 = (15.0 * num(({ const Value t238046[] = {sd_100688, Value(1405.0), Value(({ double t238047 = (num(get(p_100663, NM(103), SITE(148808))) / 58.0); (t238047 + (num(o_100665) / 340.0)); })), Value((num(o_100665) / 210.0))}; call(G.noise2_270, undefined, t238046, uint32_t(4)); }))); (t238049 + (7.0 * num(({ const Value t238048[] = {sd_100688, Value(1406.0), Value((num(get(p_100663, NM(103), SITE(148809))) / 27.0)), Value((num(o_100665) / 120.0))}; call(G.noise2_270, undefined, t238048, uint32_t(4)); })))); }));
(void)(lo_100679 = (hi_100680 = Value((c2_100686 + q2_100689))));
}
}
}
}
return ((u_100671 < 1.0) ? ({ const Value t238050[] = {({ const Value t238051 = self; ({ const Value t238052[] = {p_100663, side8_100664, o_100665, z_100666}; invoke(t238051, NM(1469), SITE(148810), t238052, uint32_t(4)); }); }), Value((num(({ Value t238053 = lo_100679; add(t238053, hi_100680); })) / 2.0)), Value(u_100671)}; call(G.mix3_265, undefined, t238050, uint32_t(3)); }) : Value((num(({ Value t238054 = lo_100679; add(t238054, hi_100680); })) / 2.0)));
}
// key7 141948
Value f17053(Value s2_101260, Value fine2_101115, Value D11_101114, Value side8_101183) { 
return ({ Value t239459 = add(add(add((truthy(fine2_101115) ? lengthOf(D11_101114, SITE(149996)) : TX(2290)), TX(1)), side8_101183), TX(115)); add(t239459, Value(Jround((num(s2_101260) * 10.0)))); });
}
// W9 142037
Value f17068(Value e_101336, Value ctx_101190, Value side8_101183) { 
return listed({({ const Value t239482 = ctx_101190; ({ const Value t239483[] = {e_101336}; invoke(t239482, NM(7), SITE(150022), t239483, uint32_t(1)); }); }), Value((num(side8_101183) * num(get(e_101336, NM(522), SITE(150023)))))});
}
// structures 142342
Value w17128(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_101554 = c[0]; Value P15_101555 = c[1]; Value at19_101556 = c[2]; Value out10_101557 = c[3]; const Value t239798 = c[4]; needObject(t239798); Value tun_101558 = get(t239798, NM(1797), SITE(150342)); Value bri_101559 = get(t239798, NM(1813), SITE(150343)); Value town2_101560 = get(t239798, NM(462), SITE(150344)); Value stops2_101561 = get(t239798, NM(1814), SITE(150345)); Value step5_101562 = get(t239798, NM(655), SITE(150346)); Value N8_101563 = get(t239798, NM(556), SITE(150347)); Value M7_101564 = get(t239798, NM(1424), SITE(150348)); 
Value w_101565 = get(self, NM(4), SITE(150349)); Value R03_101566 = Value(function(w17129, "R03", 3, {at19_101556}, 2));
if (truthy(get(w_101565, NM(457), SITE(150350)))) {
{
(void)f4836(self, L5_101554, out10_101557);
return undefined;
}
}
if (truthy(get(w_101565, NM(1933), SITE(150351)))) {
(void)f4904(self, L5_101554, out10_101557);
}
{ double i_101570 = 0.0;
for (; less(Value(i_101570), N8_101563, 0); (i_101570 = (i_101570 + 1.0))) {
{
Value a2_101571 = element(P15_101555, i_101570); Value b_101572 = element(P15_101555, (i_101570 + 1.0));
if ((less(get(get(a2_101571, NM(779), SITE(150352)), NM(740), SITE(150353)), Value(0.6), 1) && !truthy(get(a2_101571, NM(1797), SITE(150354))))) {
for (Walk t239800(listed({Value((-0.35)), Value(0.35)})); t239800.next();) { Value e_101580 = t239800.now();
{

(void)({ Value t239801 = f17131(a2_101571, e_101580); Value t239802 = f17131(b_101572, e_101580); f17130(t239801, t239802, 0.42, 0.74, G.STEEL11_4712, MISSING, L5_101554, R03_101566, a2_101571, b_101572); });
(void)({ Value t239803 = f17131(a2_101571, e_101580); Value t239804 = f17131(b_101572, e_101580); f17130(t239803, t239804, 0.74, 0.78, G.WHITE32_4714, MISSING, L5_101554, R03_101566, a2_101571, b_101572); });
if (less(e_101580, Value(0.0), 1)) {
(void)({ const Value t239805 = self; ({ const Value t239806[] = {L5_101554, a2_101571, at19_101556, f17131(a2_101571, e_101580), Value(0.1), Value(0.5), Value(0.1), G.POLE4_4713}; invoke(t239805, NM(766), SITE(150355), t239806, uint32_t(8)); }); });
}
}
}
}
}
} }
(void)f4096(self, L5_101554, P15_101555, at19_101556, out10_101557, step5_101562);
if (!truthy(M7_101564)) {
{
for (Walk t239807(tun_101558); t239807.next();) { Value t_101583 = t239807.now();
if ((({ Value t239808 = get(t_101583, NM(101), SITE(150356)); less(t239808, get(out10_101557, NM(103), SITE(150357)), 1); }) && ({ Value t239810 = get(t_101583, NM(103), SITE(150358)); less(t239810, ({ Value t239809 = get(out10_101557, NM(103), SITE(150359)); add(t239809, get(out10_101557, NM(85), SITE(150360))); }), 0); }))) {
(void)f4392(self, L5_101554, out10_101557, t_101583);
}
}
(void)f4374(self, L5_101554, out10_101557);
}
}
if (truthy(M7_101564)) {
{
for (Walk t239811(tun_101558); t239811.next();) { Value t_101584 = t239811.now();
for (Walk t239812(listed({listed({get(t_101584, NM(103), SITE(150361)), Value(1.0)}), listed({get(t_101584, NM(101), SITE(150362)), Value((-1.0))})})); t239812.next();) { const Value t239813 = listOf(t239812.now()); Value s2_101585 = element(t239813, 0.0); Value dir_101586 = element(t239813, 1.0);
if ((less(s2_101585, get(out10_101557, NM(103), SITE(150363)), 3) && less(s2_101585, ({ Value t239814 = get(out10_101557, NM(103), SITE(150364)); add(t239814, get(out10_101557, NM(85), SITE(150365))); }), 0))) {
{
Value c2_101587 = ({ const Value t239815 = get(self, NM(174), SITE(150366)); ({ const Value t239816[] = {s2_101585, Value(object())}; invoke(t239815, NM(81), SITE(150367), t239816, uint32_t(2)); }); }); Value q2_101588 = ({ const Value t239817 = w_101565; ({ const Value t239818[] = {s2_101585}; invoke(t239817, NM(661), SITE(150368), t239818, uint32_t(1)); }); }); Value p_101589 = made(SHAPE(2327), {s2_101585, Value(({ Value t239819 = get(c2_101587, NM(7), SITE(150369)); (num(t239819) - num(get(out10_101557, NM(7), SITE(150370)))); })), Value(({ Value t239820 = get(c2_101587, NM(8), SITE(150371)); (num(t239820) - num(get(out10_101557, NM(8), SITE(150372)))); })), Value(({ Value t239821 = get(c2_101587, NM(522), SITE(150373)); (num(t239821) - num(get(out10_101557, NM(522), SITE(150374)))); })), Value(std::cos(num(get(c2_101587, NM(60), SITE(150375))))), Value(std::sin(num(get(c2_101587, NM(60), SITE(150376))))), get(c2_101587, NM(8), SITE(150377))}); double eL_101590 = (num(({ const Value t239822[] = {q2_101588}; call(G.farOf_299, undefined, t239822, uint32_t(1)); })) - 30.0); double eR_101591 = (30.0 - num(({ const Value t239823[] = {q2_101588}; call(G.nearOf_298, undefined, t239823, uint32_t(1)); }))); Value col_101592 = listed({Value(142.0), Value(138.0), Value(128.0)}); double top3_101593 = 10.6;
double l_101595 = (-8.3); double r4_101596 = (eR_101591 + 1.4);
(void)({ eL_101590; undefined; });
(void)({ dir_101586; undefined; });
(void)f17132((l_101595 - 0.7), l_101595, (-1.0), top3_101593, undefined, col_101592, L5_101554, R03_101566, p_101589);
(void)f17132(r4_101596, (r4_101596 + 0.7), (-1.0), top3_101593, undefined, col_101592, L5_101554, R03_101566, p_101589);
for (Walk t239824(listed({listed({Value((l_101595 - 0.7)), Value((-1.0))}), listed({Value((r4_101596 + 0.7)), Value(1.0)})})); t239824.next();) { const Value t239825 = listOf(t239824.now()); Value o_101604 = element(t239825, 0.0); Value d_101605 = element(t239825, 1.0);
{
Value b2_101606 = ({ const Value t239826 = self; ({ const Value t239827[] = {p_101589, Value((num(dir_101586) * 5.0))}; invoke(t239826, NM(158), SITE(150378), t239827, uint32_t(2)); }); }); Value e_101607 = add(o_101604, Value((num(d_101605) * 4.6))); double y12_101608 = (top3_101593 - 0.5); double y2_101609 = (top3_101593 - 2.6); Value f3_101610 = listed({Value(128.0), Value(125.0), Value(117.0)}); Value k_101611 = listed({Value(156.0), Value(152.0), Value(143.0)});
(void)({ Value t239832 = ({ const Value t239828[] = {p_101589, o_101604, Value((-1.0))}; call(R03_101566, undefined, t239828, uint32_t(3)); }); Value t239833 = ({ const Value t239829[] = {p_101589, e_101607, Value((-1.0))}; call(R03_101566, undefined, t239829, uint32_t(3)); }); Value t239834 = ({ const Value t239830[] = {p_101589, e_101607, Value(y2_101609)}; call(R03_101566, undefined, t239830, uint32_t(3)); }); f17133(t239832, t239833, t239834, ({ const Value t239831[] = {p_101589, o_101604, Value(y12_101608)}; call(R03_101566, undefined, t239831, uint32_t(3)); }), f3_101610, d_101605, L5_101554); });
(void)({ Value t239839 = ({ const Value t239835[] = {p_101589, o_101604, Value(y12_101608)}; call(R03_101566, undefined, t239835, uint32_t(3)); }); Value t239840 = ({ const Value t239836[] = {p_101589, e_101607, Value(y2_101609)}; call(R03_101566, undefined, t239836, uint32_t(3)); }); Value t239841 = ({ const Value t239837[] = {b2_101606, e_101607, Value(y2_101609)}; call(R03_101566, undefined, t239837, uint32_t(3)); }); f17133(t239839, t239840, t239841, ({ const Value t239838[] = {b2_101606, o_101604, Value(y12_101608)}; call(R03_101566, undefined, t239838, uint32_t(3)); }), k_101611, d_101605, L5_101554); });
(void)({ Value t239846 = ({ const Value t239842[] = {p_101589, e_101607, Value((-1.0))}; call(R03_101566, undefined, t239842, uint32_t(3)); }); Value t239847 = ({ const Value t239843[] = {b2_101606, e_101607, Value((-1.0))}; call(R03_101566, undefined, t239843, uint32_t(3)); }); Value t239848 = ({ const Value t239844[] = {b2_101606, e_101607, Value(y2_101609)}; call(R03_101566, undefined, t239844, uint32_t(3)); }); f17133(t239846, t239847, t239848, ({ const Value t239845[] = {p_101589, e_101607, Value(y2_101609)}; call(R03_101566, undefined, t239845, uint32_t(3)); }), f3_101610, d_101605, L5_101554); });
for (Walk t239849(listed({Value(0.36), Value(0.7)})); t239849.next();) { Value u_101618 = t239849.now();
{
Value x_101619 = ({ const Value t239850[] = {o_101604, e_101607, u_101618}; call(G.mix3_265, undefined, t239850, uint32_t(3)); }); Value h4_101620 = ({ const Value t239851[] = {Value(y12_101608), Value(y2_101609), u_101618}; call(G.mix3_265, undefined, t239851, uint32_t(3)); });
Value p1_101621 = ({ const Value t239852 = self; ({ const Value t239853[] = {p_101589, Value((num(dir_101586) * 0.06))}; invoke(t239852, NM(158), SITE(150379), t239853, uint32_t(2)); }); });
(void)({ Value t239858 = ({ const Value t239854[] = {p1_101621, Value((num(x_101619) - 0.05)), Value((-1.0))}; call(R03_101566, undefined, t239854, uint32_t(3)); }); Value t239859 = ({ const Value t239855[] = {p1_101621, add(x_101619, Value(0.05)), Value((-1.0))}; call(R03_101566, undefined, t239855, uint32_t(3)); }); Value t239860 = ({ const Value t239856[] = {p1_101621, add(x_101619, Value(0.05)), Value((num(h4_101620) - 0.3))}; call(R03_101566, undefined, t239856, uint32_t(3)); }); Value t239861 = ({ const Value t239857[] = {p1_101621, Value((num(x_101619) - 0.05)), Value((num(h4_101620) - 0.3))}; call(R03_101566, undefined, t239857, uint32_t(3)); }); f17133(t239858, t239859, t239860, t239861, listed({Value(104.0), Value(101.0), Value(95.0)}), d_101605, L5_101554); });
}
}
}
}
Value m3_101597 = ({ const Value t239862 = G.Moon_4506; ({ const Value t239863[] = {made(SHAPE(2328), {Value(eR_101591)})}; invoke(t239862, NM(3448), SITE(150380), t239863, uint32_t(1)); }); }); Value b_101598 = ({ const Value t239864 = self; ({ const Value t239865[] = {p_101589, Value((num(dir_101586) * 0.5))}; invoke(t239864, NM(158), SITE(150381), t239865, uint32_t(2)); }); });
(void)({ const Value t239866 = G.Moon_4506; ({ const Value t239867[] = {m3_101597, Value(top3_101593), Value(function(w17134, "", 4, {L5_101554, R03_101566, p_101589, col_101592}, 2))}; invoke(t239866, NM(3450), SITE(150382), t239867, uint32_t(3)); }); });
{ double j_101626 = 0.0;
for (; ({ double t239869 = (j_101626 + 1.0); less(Value(t239869), lengthOf(m3_101597, SITE(150383)), 0); }); (j_101626 = (j_101626 + 1.0))) {
{
Value A3_101628 = element(m3_101597, j_101626); Value B14_101629 = element(m3_101597, (j_101626 + 1.0)); Value C7_101630 = f17135(B14_101629, (j_101626 + 1.0), m3_101597); Value D11_101631 = f17135(A3_101628, j_101626, m3_101597);
(void)({ const Value t239870 = L5_101554; ({ const Value t239871[] = {({ Arr* t239872 = array(2); t239872->push(b_101598); spread(t239872, A3_101628); const Value t239872r = call(R03_101566, undefined, t239872->a, uint32_t(t239872->n)); keep(t239872); t239872r; }), ({ Arr* t239873 = array(2); t239873->push(b_101598); spread(t239873, B14_101629); const Value t239873r = call(R03_101566, undefined, t239873->a, uint32_t(t239873->n)); keep(t239873); t239873r; }), ({ Arr* t239874 = array(2); t239874->push(b_101598); spread(t239874, C7_101630); const Value t239874r = call(R03_101566, undefined, t239874->a, uint32_t(t239874->n)); keep(t239874); t239874r; }), ({ Arr* t239875 = array(2); t239875->push(b_101598); spread(t239875, D11_101631); const Value t239875r = call(R03_101566, undefined, t239875->a, uint32_t(t239875->n)); keep(t239875); t239875r; }), listed({Value(196.0), Value(192.0), Value(182.0)}), Value(3.0)}; invoke(t239870, NM(767), SITE(150384), t239871, uint32_t(6)); }); });
(void)({ const Value t239876 = L5_101554; ({ const Value t239877[] = {({ Arr* t239878 = array(2); t239878->push(b_101598); spread(t239878, D11_101631); const Value t239878r = call(R03_101566, undefined, t239878->a, uint32_t(t239878->n)); keep(t239878); t239878r; }), ({ Arr* t239879 = array(2); t239879->push(b_101598); spread(t239879, C7_101630); const Value t239879r = call(R03_101566, undefined, t239879->a, uint32_t(t239879->n)); keep(t239879); t239879r; }), ({ Arr* t239880 = array(2); t239880->push(p_101589); spread(t239880, C7_101630); const Value t239880r = call(R03_101566, undefined, t239880->a, uint32_t(t239880->n)); keep(t239880); t239880r; }), ({ Arr* t239881 = array(2); t239881->push(p_101589); spread(t239881, D11_101631); const Value t239881r = call(R03_101566, undefined, t239881->a, uint32_t(t239881->n)); keep(t239881); t239881r; }), listed({Value(150.0), Value(146.0), Value(137.0)}), Value(3.0)}; invoke(t239876, NM(767), SITE(150385), t239877, uint32_t(6)); }); });
(void)({ const Value t239882 = L5_101554; ({ const Value t239883[] = {({ Arr* t239884 = array(2); t239884->push(p_101589); spread(t239884, A3_101628); const Value t239884r = call(R03_101566, undefined, t239884->a, uint32_t(t239884->n)); keep(t239884); t239884r; }), ({ Arr* t239885 = array(2); t239885->push(p_101589); spread(t239885, B14_101629); const Value t239885r = call(R03_101566, undefined, t239885->a, uint32_t(t239885->n)); keep(t239885); t239885r; }), ({ Arr* t239886 = array(2); t239886->push(b_101598); spread(t239886, B14_101629); const Value t239886r = call(R03_101566, undefined, t239886->a, uint32_t(t239886->n)); keep(t239886); t239886r; }), ({ Arr* t239887 = array(2); t239887->push(b_101598); spread(t239887, A3_101628); const Value t239887r = call(R03_101566, undefined, t239887->a, uint32_t(t239887->n)); keep(t239887); t239887r; }), listed({Value(96.0), Value(94.0), Value(88.0)}), Value(3.0)}; invoke(t239882, NM(767), SITE(150386), t239883, uint32_t(6)); }); });
}
} }
(void)f17132((l_101595 - 1.0), (r4_101596 + 1.0), top3_101593, (top3_101593 + 0.8), listed({Value(170.0), Value(166.0), Value(156.0)}), col_101592, L5_101554, R03_101566, p_101589);
(void)({ const Value t239888 = L5_101554; ({ const Value t239889[] = {({ const Value t239890[] = {p_101589, Value((l_101595 - 1.0)), Value((top3_101593 + 0.8))}; call(R03_101566, undefined, t239890, uint32_t(3)); }), ({ const Value t239891[] = {p_101589, Value((r4_101596 + 1.0)), Value((top3_101593 + 0.8))}; call(R03_101566, undefined, t239891, uint32_t(3)); }), ({ const Value t239892[] = {({ const Value t239893 = self; ({ const Value t239894[] = {p_101589, Value((num(dir_101586) * 3.0))}; invoke(t239893, NM(158), SITE(150387), t239894, uint32_t(2)); }); }), Value((r4_101596 + 1.0)), Value((top3_101593 + 0.8))}; call(R03_101566, undefined, t239892, uint32_t(3)); }), ({ const Value t239895[] = {({ const Value t239896 = self; ({ const Value t239897[] = {p_101589, Value((num(dir_101586) * 3.0))}; invoke(t239896, NM(158), SITE(150388), t239897, uint32_t(2)); }); }), Value((l_101595 - 1.0)), Value((top3_101593 + 0.8))}; call(R03_101566, undefined, t239895, uint32_t(3)); }), listed({Value(176.0), Value(172.0), Value(162.0)})}; invoke(t239888, NM(767), SITE(150389), t239889, uint32_t(5)); }); });
for (Walk t239898(listed({Value((l_101595 + 0.7)), Value(((l_101595 + r4_101596) / 2.0)), Value((r4_101596 - 0.7))})); t239898.next();) { Value o_101635 = t239898.now();
{
Value p1_101636 = ({ const Value t239899 = self; ({ const Value t239900[] = {p_101589, Value((num(dir_101586) * 0.06))}; invoke(t239899, NM(158), SITE(150390), t239900, uint32_t(2)); }); });
(void)({ const Value t239901 = L5_101554; ({ const Value t239902[] = {({ const Value t239903[] = {p1_101636, Value((num(o_101635) - 0.12)), Value(7.7)}; call(R03_101566, undefined, t239903, uint32_t(3)); }), ({ const Value t239904[] = {p1_101636, add(o_101635, Value(0.12)), Value(7.7)}; call(R03_101566, undefined, t239904, uint32_t(3)); }), ({ const Value t239905[] = {p1_101636, add(o_101635, Value(0.12)), Value(top3_101593)}; call(R03_101566, undefined, t239905, uint32_t(3)); }), ({ const Value t239906[] = {p1_101636, Value((num(o_101635) - 0.12)), Value(top3_101593)}; call(R03_101566, undefined, t239906, uint32_t(3)); }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(3.0)}; invoke(t239901, NM(767), SITE(150391), t239902, uint32_t(6)); }); });
}
}
}
}
}
}
}
}
for (Walk t239907(town2_101560); t239907.next();) { Value t_101637 = t239907.now();
{ Box* X_101638 = box(Value((std::ceil((({ Value t239910 = ({ const Value t239909[] = {t_101637, town2_101560, Value(20.0)}; call(G.begins_998, undefined, t239909, uint32_t(3)); }); Jmax(num(t239910), num(get(out10_101557, NM(103), SITE(150392)))); }) / 35.0)) * 35.0)));
for (bool t239908 = false;; t239908 = true) { if (t239908) { X_101638 = box(X_101638->v); (void)(X_101638->v = add(X_101638->v, Value(35.0)));
 } if (!({ Value t239913 = X_101638->v; less(t239913, Value(({ double t239912 = (num(get(t_101637, NM(101), SITE(150393))) - 20.0); Jmin(t239912, num(({ Value t239911 = get(out10_101557, NM(103), SITE(150394)); add(t239911, get(out10_101557, NM(85), SITE(150395))); }))); })), 0); })) break;
{
if (truthy(({ const Value t239918 = ({ const Value t239914 = tun_101558; ({ const Value t239915[] = {Value(function(w17136, "", 1, {Value(reinterpret_cast<uint64_t>(X_101638), 0)}, 2))}; invoke(t239914, NM(73), SITE(150396), t239915, uint32_t(1)); }); }); truthy(t239918) ? t239918 : ({ const Value t239916 = bri_101559; ({ const Value t239917[] = {Value(function(w17137, "", 1, {Value(reinterpret_cast<uint64_t>(X_101638), 0)}, 2))}; invoke(t239916, NM(73), SITE(150397), t239917, uint32_t(1)); }); }); }))) {
continue;
}
Value p_101639 = ({ const Value t239919 = self; ({ const Value t239920[] = {X_101638->v, out10_101557}; invoke(t239919, NM(178), SITE(150398), t239920, uint32_t(2)); }); });
for (Walk t239921(listed({Value((-1.0)), Value(1.0)})); t239921.next();) { Value side8_101642 = t239921.now();
{
double o_101643 = (num(side8_101642) * num(add(({ Value t239922 = (less(side8_101642, Value(0.0), 0) ? get(p_101639, NM(768), SITE(150399)) : get(p_101639, NM(774), SITE(150400))); add(t239922, Value(G.KERB_1510)); }), Value(0.08))));
if ((less(side8_101642, Value(0.0), 1) && less(get(p_101639, NM(774), SITE(150401)), Value(8.0), 1))) {
continue;
}
(void)({ const Value t239923 = self; ({ const Value t239924[] = {L5_101554, p_101639, at19_101556, Value(o_101643), Value(0.16), Value(8.0), Value(0.16), G.POLE4_4713}; invoke(t239923, NM(766), SITE(150402), t239924, uint32_t(8)); }); });
{
Value e_101644 = ({ const Value t239925[] = {Value((({ Value t239930 = ({ const Value t239926 = w_101565; ({ const Value t239927[] = {add(X_101638->v, Value(6.0))}; invoke(t239926, NM(42), SITE(150403), t239927, uint32_t(1)); }); }); (num(t239930) - num(({ const Value t239928 = w_101565; ({ const Value t239929[] = {Value((num(X_101638->v) - 6.0))}; invoke(t239928, NM(42), SITE(150404), t239929, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_264, undefined, t239925, uint32_t(3)); }); Value V5_101645 = ({ const Value t239932 = out10_101557; Value t239931 = get(t239932, NM(1816), SITE(150405)); if (!truthy(t239931)) { t239931 = Value(array()); set(t239932, NM(1816), t239931, SITE(150406)); } t239931; }); Value f3_101646 = ({ const Value t239933[] = {p_101639, Value(o_101643), get(p_101639, NM(552), SITE(150407))}; call(at19_101556, undefined, t239933, uint32_t(3)); });
for (Walk t239934(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t239934.next();) { const Value t239935 = listOf(t239934.now()); Value m3_101647 = element(t239935, 0.0); Value t2_101648 = element(t239935, 1.0);
(void)({ const Value t239936 = V5_101645; ({ Arr* t239937 = array(7); spread(t239937, f3_101646); t239937->push(Value((-1.0))); t239937->push(Value((-1.0))); t239937->push(Value((num(m3_101647) * 0.09))); t239937->push(Value((num(t2_101648) * 8.0))); t239937->push(Value((num(get(p_101639, NM(126), SITE(150408))) * num(e_101644)))); t239937->push(Value(((-num(get(p_101639, NM(186), SITE(150409)))) * num(e_101644)))); const Value t239937r = invoke(t239936, NM(2), SITE(150410), t239937->a, uint32_t(t239937->n)); keep(t239937); t239937r; }); });
}
}
(void)({ const Value t239938 = self; ({ const Value t239939[] = {L5_101554, p_101639, at19_101556, Value((o_101643 - (num(side8_101642) * 0.9))), Value(1.9), Value(0.1), Value(0.12), G.POLE4_4713, Value(7.95)}; invoke(t239938, NM(766), SITE(150411), t239939, uint32_t(9)); }); });
(void)({ const Value t239940 = self; ({ const Value t239941[] = {L5_101554, p_101639, at19_101556, Value((o_101643 - (num(side8_101642) * 1.7))), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.84)}; invoke(t239940, NM(766), SITE(150412), t239941, uint32_t(9)); }); });
(void)({ const Value t239942 = get(out10_101557, NM(197), SITE(150413)); ({ const Value t239943[] = {made(SHAPE(695), {({ const Value t239944[] = {p_101639, Value((o_101643 - (num(side8_101642) * 1.7))), add(get(p_101639, NM(552), SITE(150414)), Value(7.8))}; call(at19_101556, undefined, t239944, uint32_t(3)); }), Value(3.4), listed({Value(1.0), Value(0.78), Value(0.48)}), Value(0.75), Value(0.8), Value(({ double t239945 = (Jround((num(X_101638->v) / 35.0)) * 2.0); (t239945 + (less(side8_101642, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t239946[] = {p_101639, Value((o_101643 - (num(side8_101642) * 1.7))), add(get(p_101639, NM(552), SITE(150415)), Value(0.05))}; call(at19_101556, undefined, t239946, uint32_t(3)); })})}; invoke(t239942, NM(2), SITE(150416), t239943, uint32_t(1)); }); });
}
}
}
} }
}
(void)({ const Value t239947 = self; ({ const Value t239948[] = {L5_101554, at19_101556, out10_101557}; invoke(t239947, NM(1597), SITE(150417), t239948, uint32_t(3)); }); });
if (({ Value t239949 = get(out10_101557, NM(85), SITE(150418)); less(t239949, Value(G.PIECE_4692), 2); })) {
for (Walk t239950(f789(w_101565, std::floor((({ Value t239951 = get(out10_101557, NM(103), SITE(150419)); (num(t239951) / G.PIECE_4692); }) + 0.5)))); t239950.next();) { Value e_101649 = t239950.now();
{
Value X_101650 = get(e_101649, NM(481), SITE(150420));
if (truthy(({ const Value t239973 = ({ const Value t239970 = ({ const Value t239968 = ({ const Value t239965 = ({ const Value t239959 = ({ const Value t239952 = town2_101560; ({ const Value t239953[] = {Value(function(w17138, "", 1, {X_101650}, 2))}; invoke(t239952, NM(73), SITE(150421), t239953, uint32_t(1)); }); }); truthy(t239959) ? t239959 : ({ Value t239955; t239955 = ({ const Value t239957 = ({ const Value t239956 = M7_101564; if (t239956.none()) goto L239954; get(t239956, NM(2939), SITE(150422)); }); ({ const Value t239958[] = {Value(function(w17139, "", 1, {X_101650}, 2))}; invoke(t239957, NM(73), SITE(150423), t239958, uint32_t(1)); }); }); L239954: t239955; }); }); truthy(t239965) ? t239965 : ({ Value t239961; t239961 = ({ const Value t239963 = ({ const Value t239962 = M7_101564; if (t239962.none()) goto L239960; get(t239962, NM(3439), SITE(150424)); }); ({ const Value t239964[] = {Value(function(w17140, "", 1, {X_101650}, 2))}; invoke(t239963, NM(73), SITE(150425), t239964, uint32_t(1)); }); }); L239960: t239961; }); }); truthy(t239968) ? t239968 : ({ const Value t239966 = tun_101558; ({ const Value t239967[] = {Value(function(w17141, "", 1, {X_101650}, 2))}; invoke(t239966, NM(73), SITE(150426), t239967, uint32_t(1)); }); }); }); truthy(t239970) ? t239970 : ({ const Value t239969[] = {w_101565, X_101650}; call(G.roofed_1484, undefined, t239969, uint32_t(2)); }); }); truthy(t239973) ? t239973 : ({ const Value t239971 = bri_101559; ({ const Value t239972[] = {Value(function(w17142, "", 1, {X_101650}, 2))}; invoke(t239971, NM(73), SITE(150427), t239972, uint32_t(1)); }); }); }))) {
continue;
}
Value p_101651 = ({ const Value t239974 = self; ({ const Value t239975[] = {X_101650, out10_101557}; invoke(t239974, NM(178), SITE(150428), t239975, uint32_t(2)); }); }); Value Q6_101652 = ({ const Value t239976 = w_101565; ({ const Value t239977[] = {X_101650}; invoke(t239976, NM(661), SITE(150429), t239977, uint32_t(1)); }); });
for (Walk t239978(listed({Value((-1.0)), Value(1.0)})); t239978.next();) { Value side8_101658 = t239978.now();
{
if (truthy(({ const Value t239983 = ({ const bool t239980 = (less(side8_101658, Value(0.0), 1) && less(get(p_101651, NM(774), SITE(150430)), Value(8.0), 1)); t239980 ? Value(t239980) : ({ const Value t239979 = get(e_101649, NM(271), SITE(150431)); !truthy(t239979) ? t239979 : Value(!equal(get(e_101649, NM(271), SITE(150432)), side8_101658)); }); }); truthy(t239983) ? t239983 : Value(less(({ const Value t239981 = get(self, NM(271), SITE(150433)); ({ const Value t239982[] = {X_101650, side8_101658}; invoke(t239981, NM(1508), SITE(150434), t239982, uint32_t(2)); }); }), Value(0.3), 1)); }))) {
continue;
}
Value on14_101659 = ({ const Value t239984 = get(self, NM(271), SITE(150435)); ({ const Value t239985[] = {X_101650, side8_101658}; invoke(t239984, NM(740), SITE(150436), t239985, uint32_t(2)); }); });
if (truthy(({ const Value t239987 = ({ const Value t239986 = on14_101659; !truthy(t239986) ? t239986 : Value(equal(get(e_101649, NM(83), SITE(150437)), TX(626))); }); !truthy(t239987) ? t239987 : Value(!truthy(get(e_101649, NM(34), SITE(150438)))); }))) {
continue;
}
Value far8_101660 = (truthy(get(e_101649, NM(34), SITE(150439))) ? Value(({ Value t239990 = (truthy(on14_101659) ? add(({ const Value t239988[] = {Q6_101652, side8_101658}; call(G.railOff_1512, undefined, t239988, uint32_t(2)); }), Value(0.75)) : Value(0.0)); Jmax(num(t239990), num(add(({ const Value t239989[] = {Q6_101652, side8_101658}; call(G.postOff_1513, undefined, t239989, uint32_t(2)); }), Value(0.5)))); })) : (truthy(on14_101659) ? Value((num(({ const Value t239991[] = {Q6_101652, side8_101658}; call(G.railOff_1512, undefined, t239991, uint32_t(2)); })) - 0.12)) : ({ const Value t239992[] = {Q6_101652, side8_101658}; call(G.postOff_1513, undefined, t239992, uint32_t(2)); })));
(void)({ double t239993 = (num(side8_101658) * num(add((less(side8_101658, Value(0.0), 0) ? get(p_101651, NM(768), SITE(150440)) : get(p_101651, NM(774), SITE(150441))), far8_101660))); f4542(self, L5_101554, p_101651, at19_101556, t239993, side8_101658, get(e_101649, NM(83), SITE(150442)), out10_101557, e_101649); });
(void)({ const Value t239996 = ({ const Value t239995 = out10_101557; Value t239994 = get(t239995, NM(2947), SITE(150443)); if (!truthy(t239994)) { t239994 = Value(array()); set(t239995, NM(2947), t239994, SITE(150444)); } t239994; }); ({ const Value t239997[] = {X_101650, Value((num(side8_101658) * num((truthy(get(e_101649, NM(34), SITE(150447))) ? add(far8_101660, Value((0.38 * (num(get(e_101649, NM(34), SITE(150445))) - 1.0)))) : (equal(get(e_101649, NM(83), SITE(150446)), TX(626)) ? Value(Jmax(0.5, (num(far8_101660) - 0.35))) : far8_101660))))), Value((equal(get(e_101649, NM(83), SITE(150449)), TX(626)) ? (0.42 * num(({ const Value t239998 = get(e_101649, NM(34), SITE(150448)); truthy(t239998) ? t239998 : Value(1.0); }))) : 0.12))}; invoke(t239996, NM(2), SITE(150450), t239997, uint32_t(3)); }); });
}
}
}
}
}
for (Walk t239999(stops2_101561); t239999.next();) { Value i_101661 = t239999.now();
{
if (({ double t240003 = std::fabs(({ double t240001 = ({ Value t240000 = get(i_101661, NM(103), SITE(150451)); (num(t240000) - num(get(out10_101557, NM(103), SITE(150452)))); }); (t240001 - (num(get(out10_101557, NM(85), SITE(150453))) / 2.0)); })); less(Value(t240003), ({ Value t240002 = add(get(G.STOP_1423, NM(123), SITE(150454)), Value(40.0)); add(t240002, Value((num(get(out10_101557, NM(85), SITE(150455))) / 2.0))); }), 0); })) {
(void)f4548(self, L5_101554, i_101661, at19_101556, out10_101557);
}
if ((({ Value t240004 = get(i_101661, NM(103), SITE(150456)); less(t240004, get(out10_101557, NM(103), SITE(150457)), 3); }) && ({ Value t240006 = get(i_101661, NM(103), SITE(150458)); less(t240006, ({ Value t240005 = get(out10_101557, NM(103), SITE(150459)); add(t240005, get(out10_101557, NM(85), SITE(150460))); }), 0); }))) {
(void)f4564(self, L5_101554, i_101661, at19_101556, out10_101557);
}
}
}
for (Walk t240007(({ const Value t240008 = w_101565; ({ const Value t240009[] = {get(out10_101557, NM(103), SITE(150461)), ({ Value t240010 = get(out10_101557, NM(103), SITE(150462)); add(t240010, get(out10_101557, NM(85), SITE(150463))); }), TX(616)}; invoke(t240008, NM(100), SITE(150464), t240009, uint32_t(3)); }); })); t240007.next();) { Value i_101662 = t240007.now();
(void)({ const Value t240011 = self; ({ const Value t240012[] = {L5_101554, i_101662, at19_101556, out10_101557}; invoke(t240011, NM(1332), SITE(150465), t240012, uint32_t(4)); }); });
}
return undefined;
}
// function 142385
Value w17134(const Call& c) { (void)c;   const Value L5_101554 = c.fn->held_()[0]; const Value R03_101566 = c.fn->held_()[1]; const Value p_101589 = c.fn->held_()[2]; const Value col_101592 = c.fn->held_()[3];  Value A3_101622 = c[0]; Value B14_101623 = c[1]; Value C7_101624 = c[2]; Value D11_101625 = c[3]; 
return ({ const Value t240032 = L5_101554; ({ const Value t240033[] = {({ Arr* t240034 = array(2); t240034->push(p_101589); spread(t240034, A3_101622); const Value t240034r = call(R03_101566, undefined, t240034->a, uint32_t(t240034->n)); keep(t240034); t240034r; }), ({ Arr* t240035 = array(2); t240035->push(p_101589); spread(t240035, B14_101623); const Value t240035r = call(R03_101566, undefined, t240035->a, uint32_t(t240035->n)); keep(t240035); t240035r; }), ({ Arr* t240036 = array(2); t240036->push(p_101589); spread(t240036, C7_101624); const Value t240036r = call(R03_101566, undefined, t240036->a, uint32_t(t240036->n)); keep(t240036); t240036r; }), ({ Arr* t240037 = array(2); t240037->push(p_101589); spread(t240037, D11_101625); const Value t240037r = call(R03_101566, undefined, t240037->a, uint32_t(t240037->n)); keep(t240037); t240037r; }), col_101592, Value(3.0)}; invoke(t240032, NM(767), SITE(150475), t240033, uint32_t(6)); }); });
}
// function 142422
Value w17139(const Call& c) { (void)c;   const Value X_101650 = c.fn->held_()[0];  Value q2_101654 = c[0]; 
return Value((less(X_101650, Value((num(get(q2_101654, NM(60), SITE(150483))) - 5.0)), 1) && less(X_101650, add(get(q2_101654, NM(129), SITE(150484)), Value(5.0)), 0)));
}
// RGN 142563
Value w17175(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_101808 = c.fn->held_()[0];  Value X_101824 = c[0]; 
const Value t240416 = listOf(({ const Value t240414 = w_101808; ({ const Value t240415[] = {X_101824}; invoke(t240414, NM(658), SITE(150809), t240415, uint32_t(1)); }); })); Value a2_101825 = element(t240416, 0.0); Value b_101826 = element(t240416, 1.0); Value t_101827 = element(t240416, 2.0);
return ({ const Value t240417[] = {({ const Value t240418 = get(element(get(get(self, NM(104), SITE(150810)), NM(619), SITE(150811)), a2_101825), NM(475), SITE(150812)); truthy(t240418) ? t240418 : Value(0.0); }), ({ const Value t240419 = get(element(get(get(self, NM(104), SITE(150813)), NM(619), SITE(150814)), b_101826), NM(475), SITE(150815)); truthy(t240419) ? t240419 : Value(0.0); }), t_101827}; call(G.mix3_265, undefined, t240417, uint32_t(3)); });
}
// quad2 143212
Value f17255(Value a2_102409, Value b_102410, Value d_102411, Value e_102412, double k_102413, Value L5_102382, Value pt_102391, Value C7_102388, Value W9_102392) { 
return ({ const Value t241600 = L5_102382; ({ const Value t241601[] = {({ Arr* t241602 = array(1); spread(t241602, a2_102409); const Value t241602r = call(pt_102391, undefined, t241602->a, uint32_t(t241602->n)); keep(t241602); t241602r; }), ({ Arr* t241603 = array(1); spread(t241603, b_102410); const Value t241603r = call(pt_102391, undefined, t241603->a, uint32_t(t241603->n)); keep(t241603); t241603r; }), ({ Arr* t241604 = array(1); spread(t241604, d_102411); const Value t241604r = call(pt_102391, undefined, t241604->a, uint32_t(t241604->n)); keep(t241604); t241604r; }), ({ Arr* t241605 = array(1); spread(t241605, e_102412); const Value t241605r = call(pt_102391, undefined, t241605->a, uint32_t(t241605->n)); keep(t241605); t241605r; }), ({ const Value t241606 = C7_102388; ({ const Value t241607[] = {Value(function(w17256, "", 1, {Value(k_102413)}, 2))}; invoke(t241606, NM(16), SITE(152209), t241607, uint32_t(1)); }); }), Value(0.0), ({ Arr* t241608 = array(1); spread(t241608, a2_102409); const Value t241608r = call(W9_102392, undefined, t241608->a, uint32_t(t241608->n)); keep(t241608); t241608r; }), ({ Arr* t241609 = array(1); spread(t241609, b_102410); const Value t241609r = call(W9_102392, undefined, t241609->a, uint32_t(t241609->n)); keep(t241609); t241609r; }), ({ Arr* t241610 = array(1); spread(t241610, d_102411); const Value t241610r = call(W9_102392, undefined, t241610->a, uint32_t(t241610->n)); keep(t241610); t241610r; }), ({ Arr* t241611 = array(1); spread(t241611, e_102412); const Value t241611r = call(W9_102392, undefined, t241611->a, uint32_t(t241611->n)); keep(t241611); t241611r; })}; invoke(t241600, NM(767), SITE(152210), t241601, uint32_t(10)); }); });
}
// css5 144375
Value w17364(const Call& c) { (void)c;     Value c2_103019 = c[0]; 
return glue({TX(470), ({ const Value t243058 = ({ const Value t243056 = c2_103019; ({ const Value t243057[] = {Value(function(w17365, "", 1, {}, 2))}; invoke(t243056, NM(16), SITE(153610), t243057, uint32_t(1)); }); }); ({ const Value t243059[] = {TX(1)}; invoke(t243058, NM(17), SITE(153611), t243059, uint32_t(1)); }); }), TX(22)});
}
// ring7 145502
Value f17419(Value z_103214, double k_103215, Value d_103204, double C7_103205, double S44_103206) { 
return ({ const Value t243353 = listed({listed({Value((-10.0)), Value((-14.0))}), listed({Value(10.0), Value((-14.0))}), listed({Value(10.5), Value(0.0)}), listed({Value(9.5), Value(6.4)}), listed({Value(6.0), Value(8.6)}), listed({Value((-6.0)), Value(8.6)}), listed({Value((-9.5)), Value(6.4)}), listed({Value((-10.5)), Value(0.0)})}); ({ const Value t243354[] = {Value(function(w17420, "", 1, {Value(k_103215), z_103214, d_103204, Value(C7_103205), Value(S44_103206)}, 2))}; invoke(t243353, NM(16), SITE(153767), t243354, uint32_t(1)); }); });
}
// tex 145689
Value w17444(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_103313 = c[0]; Value h4_103314 = c[1]; Value t243490 = c[2]; if (t243490.undef()) t243490 = Value(true); Value mips_103315 = t243490; 
Value t_103316 = made(SHAPE(2372), {(G.ids_4787 = Value((num(G.ids_4787) + 1.0))), w_103313, h4_103314, mips_103315});
(void)({ const Value t243491 = self; ({ const Value t243492[] = {TX(13935), get(t_103316, NM(80), SITE(153845)), w_103313, h4_103314, mips_103315}; invoke(t243491, NM(1182), SITE(153846), t243492, uint32_t(5)); }); });
return t_103316;
}
// changed 146252
Value w17493(const Call& c) { Globals& G = *now_; (void)c;     Value level2_103471 = c[0]; Value r4_103472 = c[1]; 
Value l_103473 = element(G.LEVELS3_4808, level2_103471);
return ({ const Value t244124 = ({ const Value t244122 = G.RULES_4805; ({ const Value t244123[] = {Value(function(w17494, "", 1, {}, 2))}; invoke(t244122, NM(16), SITE(154549), t244123, uint32_t(1)); }); }); ({ const Value t244125[] = {Value(function(w17495, "", 1, {l_103473, r4_103472}, 2))}; invoke(t244124, NM(70), SITE(154550), t244125, uint32_t(1)); }); });
}
// function 148288
Value w17659(const Call& c) { (void)c;     Value q2_104486 = c[0]; 
return Value((equal(element(q2_104486, 0.0), TX(2055)) && !truthy(get(element(q2_104486, 3.0), NM(296), SITE(156773)))));
}
// far8 149106
Value f17722(Value c2_104829, double k_104830, Value K2_104818, Value L5_104819) { 
return ({ const Value t247452 = K2_104818; ({ const Value t247453[] = {c2_104829, get(L5_104819, NM(506), SITE(157409)), Value(k_104830)}; invoke(t247452, NM(480), SITE(157410), t247453, uint32_t(3)); }); });
}
// dot 151084
Value w17912(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t250895 = listOf(c[0]); Value low9_106129 = element(t250895, 0.0); Value sky3_106130 = element(t250895, 1.0); Value t250896 = c[1]; if (t250896.undef()) t250896 = ({ const Value t250897 = global(NM(5), SITE(160477)); ({ const Value t250898[] = {TX(19)}; invoke(t250897, NM(41), SITE(160478), t250898, uint32_t(1)); }); }); Value c2_106131 = t250896; 
(void)({ const double t250900 = ({ const double t250899 = 32.0; set(c2_106131, NM(42), Value(t250899), SITE(160479)); t250899; }); set(c2_106131, NM(29), Value(t250900), SITE(160480)); t250900; });
Value x_106132 = ({ const Value t250901 = c2_106131; ({ const Value t250902[] = {TX(20)}; invoke(t250901, NM(43), SITE(160481), t250902, uint32_t(1)); }); });
(void)({ const Value t250904 = ({ const Value t250903[] = {low9_106129, Value(0.45)}; call(G.css7_5008, undefined, t250903, uint32_t(2)); }); set(x_106132, NM(27), t250904, SITE(160482)); t250904; });
(void)({ const Value t250905 = x_106132; invoke(t250905, NM(119), SITE(160483), nullptr, uint32_t(0)); });
(void)({ const Value t250906 = x_106132; ({ const Value t250907[] = {Value(16.0), Value(16.0), Value(15.5), Value(0.0), Value(7.0)}; invoke(t250906, NM(275), SITE(160484), t250907, uint32_t(5)); }); });
(void)({ const Value t250908 = x_106132; invoke(t250908, NM(204), SITE(160485), nullptr, uint32_t(0)); });
(void)({ const Value t250910 = ({ const Value t250909[] = {sky3_106130, Value(0.5)}; call(G.css7_5008, undefined, t250909, uint32_t(2)); }); set(x_106132, NM(27), t250910, SITE(160486)); t250910; });
(void)({ const Value t250911 = x_106132; invoke(t250911, NM(119), SITE(160487), nullptr, uint32_t(0)); });
(void)({ const Value t250912 = x_106132; ({ const Value t250913[] = {Value(16.0), Value((16.0 - (15.5 * 0.3))), Value((15.5 * 0.7)), Value((15.5 * 0.5)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t250912, NM(324), SITE(160488), t250913, uint32_t(7)); }); });
(void)({ const Value t250914 = x_106132; invoke(t250914, NM(204), SITE(160489), nullptr, uint32_t(0)); });
return c2_106131;
}
// paper 151475
Value w17936(const Call& c) { (void)c;     Value c2_106234 = c[0]; Value w_106235 = c[1]; Value h4_106236 = c[2]; 
(void)(c2_106234 = ({ const Value t251120 = c2_106234; truthy(t251120) ? t251120 : ({ const Value t251118 = global(NM(5), SITE(160660)); ({ const Value t251119[] = {TX(19)}; invoke(t251118, NM(41), SITE(160661), t251119, uint32_t(1)); }); }); }));
if ((less(get(c2_106234, NM(29), SITE(160662)), w_106235, 0) || less(get(c2_106234, NM(42), SITE(160663)), h4_106236, 0))) {
{
(void)({ Value t251122 = c2_106234; ({ const double t251121 = Jmax(num(get(c2_106234, NM(29), SITE(160664))), num(w_106235)); set(t251122, NM(29), Value(t251121), SITE(160665)); t251121; }); });
(void)({ Value t251124 = c2_106234; ({ const double t251123 = Jmax(num(get(c2_106234, NM(42), SITE(160666))), num(h4_106236)); set(t251124, NM(42), Value(t251123), SITE(160667)); t251123; }); });
}
}
return c2_106234;
}
// at19 156362
Value w18318(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t257864 = get(self, NM(488), SITE(166694)); ({ const Value t257865[] = {TX(14151)}; invoke(t257864, NM(2586), SITE(166695), t257865, uint32_t(1)); }); });
}
// friend 156868
Value w18380(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t258419 = ({ const Value t258418 = G.N7_5199; !truthy(t258418) ? t258418 : get(G.N7_5199, NM(220), SITE(167264)); }); !truthy(t258419) ? t258419 : Value(equal(get(G.N7_5199, NM(1145), SITE(167265)), Value(5.0))); })) ? G.N7_5199 : null);
}
// hear 158702
Value w18517(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_109325 = get(get(self, NM(472), SITE(168938)), NM(1400), SITE(168939));
if (!truthy(n3_109325)) {
return undefined;
}
{ Value a2_109326 = ({ const Value t260250 = n3_109325; invoke(t260250, NM(2198), SITE(168941), nullptr, uint32_t(0)); }); double k_109327 = 0.0;
for (; truthy(({ const Value t260251 = a2_109326; !truthy(t260251) ? t260251 : Value((k_109327 < 300.0)); })); (void)(a2_109326 = (((k_109327 = (k_109327 + 1.0)) < 300.0) ? ({ const Value t260248 = n3_109325; invoke(t260248, NM(2198), SITE(168940), nullptr, uint32_t(0)); }) : null))) {
{
Value slot_109328 = element(a2_109326, 0.0); Value l_109329 = ({ const Value t260252 = a2_109326; ({ const Value t260253[] = {Value(1.0)}; invoke(t260252, NM(74), SITE(168942), t260253, uint32_t(1)); }); });
if ((less(slot_109328, Value(0.0), 3) || ({ Value t260254 = element(l_109329, 0.0); less(t260254, get(G.SAY4_5229, NM(3964), SITE(168943)), 1); }))) {
{
(void)({ Value t260256; t260256 = ({ const Value t260257 = get(self, NM(2609), SITE(168944)); if (t260257.none()) goto L260255; ({ const Value t260258[] = {slot_109328, l_109329}; invoke(t260257, NM(2198), SITE(168945), t260258, uint32_t(2)); }); }); L260255: t260256; });
continue;
}
}
if (({ Value t260259 = element(l_109329, 0.0); equal(t260259, get(G.SAY4_5229, NM(3960), SITE(168946))); })) {
{
(void)({ const bool t260260 = equal(element(l_109329, 2.0), Value(1.0)); set(self, NM(1893), Value(t260260), SITE(168947)); t260260; });
(void)({ const Value t260261 = get(self, NM(60), SITE(168948)); invoke(t260261, NM(3961), SITE(168949), nullptr, uint32_t(0)); });
(void)({ const Value t260262 = self; invoke(t260262, NM(778), SITE(168950), nullptr, uint32_t(0)); });
Value H7_109330 = ({ const Value t260263 = get(self, NM(60), SITE(168951)); invoke(t260263, NM(2540), SITE(168952), nullptr, uint32_t(0)); });
if (truthy(({ const Value t260268 = ({ const Value t260266 = ({ const Value t260264 = get(self, NM(1893), SITE(168953)); !truthy(t260264) ? t260264 : Value(!truthy(get(self, NM(1892), SITE(168954)))); }); !truthy(t260266) ? t260266 : Value(!equal(({ const Value t260265 = get(self, NM(60), SITE(168955)); invoke(t260265, NM(775), SITE(168956), nullptr, uint32_t(0)); }), TX(3027))); }); !truthy(t260268) ? t260268 : ({ const bool t260267 = !truthy(H7_109330); t260267 ? Value(t260267) : get(H7_109330, NM(555), SITE(168957)); }); }))) {
(void)({ const Value t260269 = get(self, NM(60), SITE(168958)); ({ const Value t260270[] = {(truthy(H7_109330) ? glue({get(get(self, NM(472), SITE(168959)), NM(424), SITE(168960)), TX(14298)}) : glue({get(get(self, NM(472), SITE(168961)), NM(424), SITE(168962)), TX(14299)})), TX(2), Value(4000.0)}; invoke(t260269, NM(1182), SITE(168963), t260270, uint32_t(3)); }); });
}
if (truthy(get(n3_109325, NM(3958), SITE(168964)))) {
(void)({ const Value t260271 = self; ({ const Value t260272[] = {n3_109325}; invoke(t260271, NM(99), SITE(168965), t260272, uint32_t(1)); }); });
}
}
} else {
if ((!truthy(get(n3_109325, NM(3958), SITE(168966))) && (({ Value t260273 = element(l_109329, 0.0); equal(t260273, get(G.SAY4_5229, NM(3963), SITE(168967))); }) || ({ Value t260274 = element(l_109329, 0.0); equal(t260274, get(G.SAY4_5229, NM(3964), SITE(168968))); })))) {
(void)({ const Value t260275 = self; ({ const Value t260276[] = {n3_109325, l_109329}; invoke(t260275, NM(304), SITE(168969), t260276, uint32_t(2)); }); });
}
}
}
} }
return undefined;
}
// news 159078
Value w18561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_109460 = c[0]; Value a2_109461 = c[1]; 
Value n3_109462 = get(self, NM(1400), SITE(169550)); const Value t260727 = get(self, NM(60), SITE(169551)); needObject(t260727); Value S44_109463 = get(t260727, NM(863), SITE(169552)); Value say6_109464 = get(t260727, NM(1182), SITE(169553)); Value who3_109465 = get(self, NM(424), SITE(169554)); bool strip6_109466 = (equal(get(S44_109463, NM(1230), SITE(169555)), TX(52)) && !truthy(get(S44_109463, NM(654), SITE(169556))));
if (!truthy(n3_109462)) {
return undefined;
}
if (equal(w_109460, get(G.NEWS_5209, NM(3989), SITE(169557)))) {
{
(void)({ const Value t260728 = n3_109462; invoke(t260728, NM(757), SITE(169558), nullptr, uint32_t(0)); });
(void)({ const Value t260729 = TX(2); set(self, NM(2334), t260729, SITE(169559)); t260729; });
(void)({ const Value t260730 = null; set(self, NM(778), t260730, SITE(169560)); t260730; });
}
}
if ((equal(w_109460, get(G.NEWS_5209, NM(3990), SITE(169561))) && !truthy(get(n3_109462, NM(3958), SITE(169562))))) {
(void)({ const Value t260731 = self; ({ const Value t260732[] = {n3_109462}; invoke(t260731, NM(304), SITE(169563), t260732, uint32_t(1)); }); });
}
if (((equal(w_109460, get(G.NEWS_5209, NM(3989), SITE(169564))) || equal(w_109460, get(G.NEWS_5209, NM(3934), SITE(169565)))) && strip6_109466)) {
(void)({ const Value t260733 = get(self, NM(60), SITE(169566)); invoke(t260733, NM(3973), SITE(169567), nullptr, uint32_t(0)); });
}
if (equal(w_109460, get(G.NEWS_5209, NM(3991), SITE(169568)))) {
{
(void)({ const Value t260734 = null; set(self, NM(778), t260734, SITE(169569)); t260734; });
if (truthy(get(self, NM(2177), SITE(169570)))) {
{
(void)({ const bool t260735 = false; set(get(S44_109463, NM(563), SITE(169571)), NM(555), Value(t260735), SITE(169572)); t260735; });
(void)({ const Value t260736 = self; ({ const Value t260737[] = {n3_109462}; invoke(t260736, NM(304), SITE(169573), t260737, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const bool t260741 = equal(w_109460, get(G.NEWS_5209, NM(3992), SITE(169574))); !t260741 ? Value(t260741) : ({ Value t260739; t260739 = ({ const Value t260740 = get(S44_109463, NM(2562), SITE(169575)); if (t260740.none()) goto L260738; get(t260740, NM(780), SITE(169576)); }); L260738: t260739; }); }))) {
(void)({ Value t260743 = get(S44_109463, NM(2562), SITE(169578)); ({ const Value t260742 = get(n3_109462, NM(707), SITE(169577)); set(t260743, NM(707), t260742, SITE(169579)); t260742; }); });
}
if (equal(w_109460, get(G.NEWS_5209, NM(3993), SITE(169580)))) {
{
Value drove2_109467 = ({ const Value t260745 = get(get(self, NM(670), SITE(169581)), NM(220), SITE(169582)); !truthy(t260745) ? t260745 : Value(!truthy(get(get(({ const Value t260744 = get(self, NM(60), SITE(169583)); invoke(t260744, NM(2540), SITE(169584), nullptr, uint32_t(0)); }), NM(219), SITE(169585)), NM(2087), SITE(169586)))); });
(void)({ const Value t260746 = self; invoke(t260746, NM(101), SITE(169587), nullptr, uint32_t(0)); });
return ({ const Value t260747[] = {glue({who3_109465, TX(14388), (truthy(drove2_109467) ? TX(14302) : TX(2))}), TX(5299), Value(4000.0)}; call(say6_109464, undefined, t260747, uint32_t(3)); });
}
}
if (!strip6_109466) {
return undefined;
}
if (equal(w_109460, get(G.NEWS_5209, NM(3994), SITE(169588)))) {
(void)({ const Value t260748[] = {TX(14389), TX(2), Value(2500.0)}; call(say6_109464, undefined, t260748, uint32_t(3)); });
}
if (equal(w_109460, get(G.NEWS_5209, NM(3995), SITE(169589)))) {
(void)({ const Value t260749[] = {glue({TX(14390), (equal(a2_109461, Value(4.0)) ? TX(14391) : TX(14392)), TX(14393)}), TX(5299), Value(4000.0)}; call(say6_109464, undefined, t260749, uint32_t(3)); });
}
if (equal(w_109460, get(G.NEWS_5209, NM(3996), SITE(169590)))) {
(void)({ const Value t260750[] = {glue({who3_109465, TX(14394)}), TX(5299), Value(4000.0)}; call(say6_109464, undefined, t260750, uint32_t(3)); });
}
if ((equal(w_109460, get(G.NEWS_5209, NM(3997), SITE(169591))) || equal(w_109460, get(G.NEWS_5209, NM(3699), SITE(169592))))) {
(void)({ const Value t260751[] = {glue({who3_109465, TX(14395)}), TX(3062), Value(2500.0)}; call(say6_109464, undefined, t260751, uint32_t(3)); });
}
return undefined;
}
// function 159575
Value w18596(const Call& c) { (void)c;     Value p_109551 = c[0]; 
return Value(less(get(p_109551, NM(4032), SITE(170084)), Value(1.0), 1));
}
// function 160301
Value w18752(const Call& c) { Globals& G = *now_; (void)c;     Value e_109903 = c[0]; 
return Value(({ Value t262891 = ({ const Value t262888[] = {e_109903, TX(14462), TX(2103)}; call(G.at16_5367, undefined, t262888, uint32_t(3)); }); (num(t262891) * ({ double t262890 = ({ double t262889 = (num(get(e_109903, NM(4086), SITE(171423))) * 1.5); (t262889 + (num(get(e_109903, NM(426), SITE(171424))) * 1.2)); }); (t262890 + (0.12 * num(get(e_109903, NM(502), SITE(171425))))); })); }));
}
// function 160359
Value w18805(const Call& c) { Globals& G = *now_; (void)c;     Value e_109956 = c[0]; 
return Value((({ Value t263241 = (equal(get(e_109956, NM(104), SITE(171594)), TX(49)) ? Value(({ Value t263232 = ({ const Value t263228 = e_109956; ({ const Value t263229[] = {TX(265), TX(179)}; invoke(t263228, NM(81), SITE(171588), t263229, uint32_t(2)); }); }); (num(t263232) * num(({ const Value t263230 = e_109956; ({ const Value t263231[] = {Value(140.0), Value(225.0)}; invoke(t263230, NM(652), SITE(171589), t263231, uint32_t(2)); }); }))); })) : (equal(get(e_109956, NM(104), SITE(171593)), TX(531)) ? Value(({ Value t263237 = ({ const Value t263233 = e_109956; ({ const Value t263234[] = {TX(3654)}; invoke(t263233, NM(81), SITE(171590), t263234, uint32_t(1)); }); }); (num(t263237) * num(({ const Value t263235 = e_109956; ({ const Value t263236[] = {Value(170.0), Value(280.0)}; invoke(t263235, NM(652), SITE(171591), t263236, uint32_t(2)); }); }))); })) : (equal(get(e_109956, NM(104), SITE(171592)), TX(487)) ? ({ const Value t263238[] = {e_109956, TX(14462), TX(14463), TX(14467)}; call(G.at16_5367, undefined, t263238, uint32_t(4)); }) : ({ const Value t263239[] = {e_109956, TX(1259), TX(2109), TX(12805), TX(2563)}; call(G.at16_5367, undefined, t263239, uint32_t(5)); })))); (num(t263241) * num(({ const Value t263240[] = {e_109956, Value(1.8), Value(4.0)}; call(G.airy_5372, undefined, t263240, uint32_t(3)); }))); }) * 0.7));
}
// function 160425
Value w18868(const Call& c) { Globals& G = *now_; (void)c;     Value e_110019 = c[0]; 
return Value(({ double t263730 = ({ double t263727 = ({ double t263725 = ({ double t263724 = ({ Value t263721 = ({ const Value t263718 = e_110019; ({ const Value t263719[] = {Value(192.0), Value(232.0), Value(6.0)}; invoke(t263718, NM(652), SITE(171809), t263719, uint32_t(3)); }); }); (num(t263721) * num(({ const Value t263720[] = {get(e_110019, NM(608), SITE(171810)), Value(24.0), Value(28.0)}; call(G.up3_5365, undefined, t263720, uint32_t(3)); }))); }); (t263724 * num(({ const Value t263722 = e_110019; ({ const Value t263723[] = {Value(8.0), Value(20.0)}; invoke(t263722, NM(624), SITE(171811), t263723, uint32_t(2)); }); }))); }); (t263725 * double(less(get(e_110019, NM(633), SITE(171812)), Value(11.5), 0))); }); (t263727 * num(({ const Value t263726[] = {e_110019, TX(571), TX(1293), TX(14478), TX(14479), TX(2106)}; call(G.at16_5367, undefined, t263726, uint32_t(6)); }))); }); (t263730 * num(({ const Value t263728 = e_110019; ({ const Value t263729[] = {Value(45.0)}; invoke(t263728, NM(96), SITE(171813), t263729, uint32_t(1)); }); }))); }));
}
// function 160537
Value w18922(const Call& c) { (void)c;     Value e_110081 = c[0]; 
return Value((({ double t263935 = ({ double t263934 = ({ Value t263931 = ({ const Value t263929 = e_110081; ({ const Value t263930[] = {TX(2057), TX(179), TX(14445)}; invoke(t263929, NM(81), SITE(171903), t263930, uint32_t(3)); }); }); (num(t263931) * num(get(e_110081, NM(549), SITE(171904)))); }); (t263934 * num(add(Value(0.5), ({ const Value t263932 = e_110081; ({ const Value t263933[] = {Value(260.0), Value(110.0), Value(30.0)}; invoke(t263932, NM(652), SITE(171905), t263933, uint32_t(3)); }); })))); }); (t263935 * double(less(get(e_110081, NM(140), SITE(171906)), Value(1500.0), 0))); }) * 1.4));
}
// function 160548
Value w18933(const Call& c) { (void)c;     Value e_110092 = c[0]; 
return Value(({ double t264029 = ({ double t264028 = ({ Value t264025 = ({ const Value t264021 = e_110092; ({ const Value t264022[] = {TX(14450), TX(179)}; invoke(t264021, NM(81), SITE(171956), t264022, uint32_t(2)); }); }); (num(t264025) * num(({ const Value t264023 = e_110092; ({ const Value t264024[] = {Value(1.0), Value(8.0)}; invoke(t264023, NM(624), SITE(171957), t264024, uint32_t(2)); }); }))); }); (t264028 * num(({ const Value t264026 = e_110092; ({ const Value t264027[] = {Value(150.0), Value(270.0)}; invoke(t264026, NM(652), SITE(171958), t264027, uint32_t(2)); }); }))); }); (t264029 * (truthy(get(e_110092, NM(1886), SITE(171959))) ? 0.02 : 0.09)); }));
}
// dogs 161026
Value w19095(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value wait_110381 = c[0]; Value chance_110382 = c[1]; Value t265526 = c[2]; if (t265526.undef()) t265526 = Value(1.0); Value most2_110383 = t265526; 
if (truthy(({ const Value t265528 = get(get(self, NM(472), SITE(173063)), NM(695), SITE(173064)); truthy(t265528) ? t265528 : Value(less(({ const Value t265527 = self; invoke(t265527, NM(1391), SITE(173065), nullptr, uint32_t(0)); }), chance_110382, 1)); }))) {
return undefined;
}
Value v_110384 = ({ const Value t265529 = listed({TX(970), TX(14499), TX(14500), TX(14501)}); ({ const Value t265530[] = {Value(function(w19096, "", 1, {self}, 2))}; invoke(t265529, NM(208), SITE(173066), t265530, uint32_t(1)); }); });
if (((!truthy(v_110384) || !truthy(lengthOf(({ const Value t265531 = self; ({ const Value t265532[] = {v_110384}; invoke(t265531, NM(3126), SITE(173067), t265532, uint32_t(1)); }); }), SITE(173068)))) || !truthy(({ const Value t265537 = ({ const Value t265533 = self; ({ const Value t265534[] = {Value(1500.0)}; invoke(t265533, NM(690), SITE(173069), t265534, uint32_t(1)); }); }); truthy(t265537) ? t265537 : ({ const Value t265535 = get(self, NM(780), SITE(173070)); ({ const Value t265536[] = {Value(function(w19097, "", 1, {v_110384}, 2))}; invoke(t265535, NM(73), SITE(173071), t265536, uint32_t(1)); }); }); })))) {
return undefined;
}
Value L5_110385 = ({ const Value t265538 = get(self, NM(780), SITE(173072)); ({ const Value t265539[] = {Value(function(w19098, "", 1, {v_110384}, 2))}; invoke(t265538, NM(70), SITE(173073), t265539, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_110385, SITE(173074)))) {
(void)(L5_110385 = listed({({ const Value t265540 = self; ({ const Value t265541[] = {v_110384}; invoke(t265540, NM(17), SITE(173075), t265541, uint32_t(1)); }); })}));
}
for (Walk t265542(({ const Value t265543 = L5_110385; ({ const Value t265544[] = {Value(0.0), most2_110383}; invoke(t265543, NM(74), SITE(173076), t265544, uint32_t(2)); }); })); t265542.next();) { Value r4_110389 = t265542.now();
{
(void)({ const double t265546 = (2.0 + double(i32((3.0 * num(({ const Value t265545 = self; invoke(t265545, NM(1391), SITE(173077), nullptr, uint32_t(0)); })))) | i32(0.0))); set(r4_110389, NM(126), Value(t265546), SITE(173078)); t265546; });
(void)({ const Value t265549 = ({ Value t265548 = get(self, NM(174), SITE(173079)); add(t265548, Value((num(wait_110381) * (0.7 + (0.8 * num(({ const Value t265547 = self; invoke(t265547, NM(1391), SITE(173080), nullptr, uint32_t(0)); }))))))); }); set(r4_110389, NM(113), t265549, SITE(173081)); t265549; });
}
}
(void)({ const Value t265550 = null; put(get(self, NM(4092), SITE(173082)), v_110384, t265550); t265550; });
return undefined;
}
// landOf2 161297
Value w19128(const Call& c) { Globals& G = *now_; (void)c;     Value l_110533 = c[0]; 
return (truthy(({ const Value t266023 = G.LANDS5_5404; ({ const Value t266024[] = {l_110533}; invoke(t266023, NM(443), SITE(173551), t266024, uint32_t(1)); }); })) ? l_110533 : ({ const Value t266022 = element(G.ALSO_5405, l_110533); truthy(t266022) ? t266022 : TX(49); }));
}
// function 162339
Value w19237(const Call& c) { (void)c;   Box* r4_110944 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_110979 = c[0]; Value n3_110980 = c[1]; 
double y_110981 = 0.0;
{ double i_110982 = 0.0;
for (; less(Value(i_110982), n3_110980, 0); (i_110982 = (i_110982 + 1.0))) {
(void)({ double t267619 = i_110982; ({ const double t267618 = (y_110981 = ({ double t267617 = y_110981; (t267617 + (0.32 * ({ double t267616 = f19232(r4_110944); (t267616 - y_110981); }))); })); put(x_110979, Value(t267619), Value(t267618)); t267618; }); });
} }
return undefined;
}
// function 162685
Value w19268(const Call& c) { (void)c;   const Value w_111102 = c.fn->held_()[0];  Value n3_111103 = c[0]; 
return glue({element(w_111102, 1.0), TX(115), element(w_111102, 2.0), TX(2884), n3_111103});
}
// function 164978
Value w19553(const Call& c) { (void)c;   const Value c2_112385 = c.fn->held_()[0]; const Value box11_112386 = c.fn->held_()[1]; const Value K2_112384 = c.fn->held_()[2]; const Value s2_112388 = c.fn->held_()[3]; const Value k_112389 = c.fn->held_()[4]; const Value at19_112392 = c.fn->held_()[5]; const Value y02_112382 = c.fn->held_()[6]; const Value y12_112383 = c.fn->held_()[7];  Value p_112422 = c[0]; Value i_112423 = c[1]; 
return (truthy(i_112423) ? ({ const Value t271702 = c2_112385; ({ const Value t271703[] = {f19547(element(p_112422, 0.0), box11_112386, K2_112384, s2_112388, k_112389), f19548(element(p_112422, 1.0), at19_112392, y02_112382, y12_112383)}; invoke(t271702, NM(276), SITE(178524), t271703, uint32_t(2)); }); }) : ({ const Value t271704 = c2_112385; ({ const Value t271705[] = {f19547(element(p_112422, 0.0), box11_112386, K2_112384, s2_112388, k_112389), f19548(element(p_112422, 1.0), at19_112392, y02_112382, y12_112383)}; invoke(t271704, NM(326), SITE(178525), t271705, uint32_t(2)); }); }));
}
// clamp30 165172
Value w19577(const Call& c) { (void)c;     Value v_112554 = c[0]; Value t271919 = c[1]; if (t271919.undef()) t271919 = Value(0.0); Value a2_112555 = t271919; Value t271920 = c[2]; if (t271920.undef()) t271920 = Value(1.0); Value b_112556 = t271920; 
return (less(v_112554, a2_112555, 0) ? a2_112555 : (less(v_112554, b_112556, 1) ? b_112556 : v_112554));
}
// say6 165559
Value w19607(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_112664 = c.fn->held_()[0];  Value s2_112669 = c[0]; Value c2_112670 = c[1]; Value ms_112671 = c[2]; Value first4_112672 = c[3]; Value soft9_112673 = c[4]; 
Value m4_112674 = listed({s2_112669, c2_112670, Value(Jmin(num(ms_112671), 2000.0)), t_112664, soft9_112673});
if (truthy(first4_112672)) {
(void)({ const Value t272161 = get(self, NM(779), SITE(178919)); ({ const Value t272162[] = {m4_112674}; invoke(t272161, NM(1190), SITE(178920), t272162, uint32_t(1)); }); });
} else {
(void)({ const Value t272163 = get(self, NM(779), SITE(178921)); ({ const Value t272164[] = {m4_112674}; invoke(t272163, NM(2), SITE(178922), t272164, uint32_t(1)); }); });
}
return undefined;
}
// function 165782
Value w19633(const Call& c) { (void)c;     Value p_112753 = c[0]; Value q2_112754 = c[1]; 
return Value(({ Value t272434 = get(p_112753, NM(103), SITE(179261)); (num(t272434) - num(get(q2_112754, NM(103), SITE(179262)))); }));
}
// outside 168037
Value w19802(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_113590 = ({ const Value t275361 = get(self, NM(515), SITE(182150)); !truthy(t275361) ? t275361 : get(({ const Value t275360[] = {get(self, NM(515), SITE(182151))}; call(G.liveOf_2693, undefined, t275360, uint32_t(1)); }), NM(843), SITE(182152)); });
return ({ const bool t275364 = !!truthy(T6_113590); !t275364 ? Value(t275364) : ({ const Value t275363 = ({ const Value t275362 = get(T6_113590, NM(12), SITE(182153)); truthy(t275362) ? t275362 : Value(less(get(T6_113590, NM(1136), SITE(182154)), Value(0.0), 1)); }); truthy(t275363) ? t275363 : get(T6_113590, NM(1892), SITE(182155)); }); });
}
// shade10 168803
Value f19872(double y02_114001, Value y12_114002, double a0_114003, Value a1_114004, Value x_113883, Value w_113884) { 
Value q2_114005 = ({ const Value t277265 = x_113883; ({ const Value t277266[] = {Value(0.0), Value(y02_114001), Value(0.0), y12_114002}; invoke(t277265, NM(301), SITE(184547), t277266, uint32_t(4)); }); });
(void)({ const Value t277267 = q2_114005; ({ const Value t277268[] = {Value(0.0), glue({TX(21), Value(a0_114003), TX(22)})}; invoke(t277267, NM(45), SITE(184548), t277268, uint32_t(2)); }); });
(void)({ const Value t277269 = q2_114005; ({ const Value t277270[] = {Value(1.0), glue({TX(21), a1_114004, TX(22)})}; invoke(t277269, NM(45), SITE(184549), t277270, uint32_t(2)); }); });
(void)({ const Value t277271 = q2_114005; set(x_113883, NM(27), t277271, SITE(184550)); t277271; });
(void)({ const Value t277272 = x_113883; ({ const Value t277273[] = {Value(0.0), Value(Jmin(y02_114001, num(y12_114002))), w_113884, Value(std::fabs((num(y12_114002) - y02_114001)))}; invoke(t277272, NM(46), SITE(184551), t277273, uint32_t(4)); }); });
return undefined;
}
// reset 169229
Value w19920(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t277496 = null; set(self, NM(58), t277496, SITE(184702)); t277496; });
(void)({ const double t277497 = 0.0; set(self, NM(143), Value(t277497), SITE(184703)); t277497; });
(void)({ const double t277498 = 0.0; set(self, NM(296), Value(t277498), SITE(184704)); t277498; });
(void)({ const double t277499 = 0.0; set(self, NM(174), Value(t277499), SITE(184705)); t277499; });
(void)({ const Value t277500 = null; set(self, NM(2664), t277500, SITE(184706)); t277500; });
return undefined;
}
// function 169573
Value w19949(const Call& c) { Globals& G = *now_; (void)c;   const Value o_114328 = c.fn->held_()[0];  Value n3_114340 = c[0]; 
return ({ const Value t277905[] = {n3_114340, ({ Value t277908 = get(o_114328, NM(1120), SITE(185034)); element(t277908, ({ const Value t277906 = G.INDEX_5619; ({ const Value t277907[] = {n3_114340}; invoke(t277906, NM(229), SITE(185035), t277907, uint32_t(1)); }); })); })}; call(G.pic2_5624, undefined, t277905, uint32_t(2)); });
}
// rest 169715
Value w19980(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t278044 = TX(771); set(self, NM(1230), t278044, SITE(185202)); t278044; });
(void)({ const double t278045 = 0.0; set(self, NM(174), Value(t278045), SITE(185203)); t278045; });
(void)({ const Value t278046 = self; ({ const Value t278047[] = {TX(771)}; invoke(t278046, NM(2356), SITE(185204), t278047, uint32_t(1)); }); });
(void)({ const bool t278050 = true; set(({ const Value t278048 = get(self, NM(547), SITE(185205)); ({ const Value t278049[] = {TX(14855)}; invoke(t278048, NM(2586), SITE(185206), t278049, uint32_t(1)); }); }), NM(1167), Value(t278050), SITE(185207)); t278050; });
(void)({ const bool t278053 = false; set(({ const Value t278051 = get(self, NM(547), SITE(185208)); ({ const Value t278052[] = {TX(14826)}; invoke(t278051, NM(2586), SITE(185209), t278052, uint32_t(1)); }); }), NM(1167), Value(t278053), SITE(185210)); t278053; });
(void)({ const Value t278056 = get(({ const Value t278054 = get(self, NM(547), SITE(185211)); ({ const Value t278055[] = {TX(14856)}; invoke(t278054, NM(2586), SITE(185212), t278055, uint32_t(1)); }); }), NM(18), SITE(185213)); ({ const Value t278057[] = {TX(5130)}; invoke(t278056, NM(2593), SITE(185214), t278057, uint32_t(1)); }); });
return undefined;
}
// step 171145
Value w20093(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value dt_114927 = c[0]; Value H7_114928 = c[1]; Value front7_114929 = c[2]; Value back6_114930 = c[3]; 
if (truthy(get(self, NM(4016), SITE(186778)))) {
return ({ const Value t279698[] = {dt_114927, H7_114928, front7_114929, back6_114930}; call(superGet(HOMECLASS, NM(655), false, self), self, t279698, uint32_t(4)); });
}
(void)({ const Value t279699 = self; const Value t279701 = get(t279699, NM(507), SITE(186779)); const Value t279702 = add(t279701, dt_114927); set(t279699, NM(507), t279702, SITE(186780)); t279702; });
Value l_114931 = get(self, NM(117), SITE(186781));
{ double i_114932 = (num(lengthOf(l_114931, SITE(186782))) - 1.0);
for (; (i_114932 >= 0.0); (i_114932 = (i_114932 - 1.0))) {
if (truthy(({ const bool t279705 = (({ Value t279704 = get(self, NM(507), SITE(186783)); (num(t279704) - num(get(element(l_114931, i_114932), NM(446), SITE(186784)))); }) > 1.5); !t279705 ? Value(t279705) : get(get(H7_114928, NM(2609), SITE(186785)), NM(450), SITE(186786)); }))) {
{
(void)({ const Value t279706 = get(self, NM(1633), SITE(186787)); ({ const Value t279707[] = {get(element(l_114931, i_114932), NM(1291), SITE(186788))}; invoke(t279706, NM(115), SITE(186789), t279707, uint32_t(1)); }); });
(void)({ const Value t279708 = l_114931; ({ const Value t279709[] = {Value(i_114932), Value(1.0)}; invoke(t279708, NM(540), SITE(186790), t279709, uint32_t(2)); }); });
}
}
} }
for (Walk t279710(l_114931); t279710.next();) { Value o_114933 = t279710.now();
{
if (less(get(get(o_114933, NM(127), SITE(186791)), NM(1245), SITE(186792)), Value(99.0), 0)) {
(void)f5542(o_114933, dt_114927);
}
(void)({ const Value t279711 = get(o_114933, NM(8), SITE(186793)); set(o_114933, NM(428), t279711, SITE(186794)); t279711; });
(void)({ const double t279713 = ({ Value t279712 = get(o_114933, NM(8), SITE(186795)); (num(t279712) / G.LANE_288); }); set(o_114933, NM(81), Value(t279713), SITE(186796)); t279713; });
(void)({ const double t279715 = ({ Value t279714 = get(o_114933, NM(866), SITE(186797)); std::atan2(num(t279714), Jmax(5.0, num(get(o_114933, NM(296), SITE(186798))))); }); set(o_114933, NM(857), Value(t279715), SITE(186799)); t279715; });
(void)({ const double t279717 = Jmax(0.0, Jround(({ Value t279716 = get(o_114933, NM(8), SITE(186800)); (num(t279716) / G.LANE_288); }))); set(o_114933, NM(753), Value(t279717), SITE(186801)); t279717; });
}
}
return undefined;
}
// yearDay 171666
Value w20134(const Call& c) { (void)c;     Value week2_115114 = c[0]; Value t280374 = c[1]; if (t280374.undef()) t280374 = Value(0.0); Value plus2_115115 = t280374; 
return add(Value(Jround((98.0 + (12.3 * (num(({ const Value t280375 = week2_115114; truthy(t280375) ? t280375 : Value(1.0); })) - 1.0))))), plus2_115115);
}
// ask 172529
Value w20234(const Call& c) { Globals& G = *now_; (void)c;     Value x_115211 = c[0]; 
return listed({TX(15281), ({ Arr* t280438 = array(3); spread(t280438, (truthy(({ const Value t280440[] = {x_115211}; call(G.know_5716, undefined, t280440, uint32_t(1)); })) ? listed({listed({TX(3232), TX(15282), glue({({ const Value t280439[] = {G.FOOT4_5710}; call(G.cap2_5712, undefined, t280439, uint32_t(1)); }), TX(15283)})})}) : Value(array()))); t280438->push(listed({TX(3336), TX(15284), TX(15285)})); t280438->push(listed({TX(15159), TX(15286), TX(15287)})); Value{t280438}; })});
}
// act 172646
Value w20273(const Call& c) { (void)c;     Value x_115244 = c[0]; Value k_115245 = c[1]; 
(void)({ const double t280459 = 1.0; set(get(x_115244, NM(116), SITE(187749)), NM(2232), Value(t280459), SITE(187750)); t280459; });
if (equal(k_115245, TX(2897))) {
(void)({ const double t280460 = 1.0; set(get(x_115244, NM(116), SITE(187751)), NM(2230), Value(t280460), SITE(187752)); t280460; });
}
return undefined;
}
// ours2 173729
Value w20461(const Call& c) { Globals& G = *now_; (void)c;     Value i_115463 = c[0]; Value lent2_115464 = c[1]; 
return ({ const Value t280646 = ({ const bool t280644 = !truthy(lent2_115464); !t280644 ? Value(t280644) : ({ const Value t280643[] = {i_115463}; call(G.given_5774, undefined, t280643, uint32_t(1)); }); }); truthy(t280646) ? t280646 : ({ const Value t280645[] = {i_115463}; call(G.carName_5773, undefined, t280645, uint32_t(1)); }); });
}
// added 173883
Value w20490(const Call& c) { (void)c;     Value l_115509 = c[0]; 
return ({ const Value t280738 = ({ const Value t280733 = global(NM(50), SITE(188099)); ({ const Value t280734[] = {({ const Value t280736 = ({ const Value t280735 = l_115509; truthy(t280735) ? t280735 : Value(array()); }); ({ const Value t280737[] = {Value(function(w20491, "", 2, {}, 2)), Value(object())}; invoke(t280736, NM(132), SITE(188100), t280737, uint32_t(2)); }); })}; invoke(t280733, NM(71), SITE(188101), t280734, uint32_t(1)); }); }); ({ const Value t280739[] = {Value(function(w20492, "", 1, {}, 2))}; invoke(t280738, NM(70), SITE(188102), t280739, uint32_t(1)); }); });
}
// groundOf 173982
Value w20516(const Call& c) { (void)c;     Value e_115563 = c[0]; 
return (truthy(({ Value t280828; t280828 = ({ const Value t280829 = e_115563; if (t280829.none()) goto L280827; get(t280829, NM(729), SITE(188170)); }); L280827: t280828; })) ? TX(14629) : ({ const Value t280826 = ({ Value t280821; t280821 = ({ const Value t280822 = e_115563; if (t280822.none()) goto L280820; get(t280822, NM(611), SITE(188168)); }); L280820: t280821; }); truthy(t280826) ? t280826 : (truthy(({ Value t280824; t280824 = ({ const Value t280825 = e_115563; if (t280825.none()) goto L280823; get(t280825, NM(57), SITE(188169)); }); L280823: t280824; })) ? TX(3992) : TX(2)); }));
}
// function 174384
Value w20593(const Call& c) { (void)c;     Value q2_115700 = c[0]; 
return Value(!equal(get(q2_115700, NM(152), SITE(188352)), TX(770)));
}
// fit2 174553
Value w20622(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115748 = c[0]; Value c2_115749 = c[1]; 
return ({ const Value t281182 = ({ const Value t281181 = ({ const Value t281180[] = {s2_115748, c2_115749}; call(G.ready6_5868, undefined, t281180, uint32_t(2)); }); !truthy(t281181) ? t281181 : Value(!truthy(get(c2_115749, NM(2161), SITE(188422)))); }); !truthy(t281182) ? t281182 : Value(!truthy(get(c2_115749, NM(2337), SITE(188423)))); });
}
// ok 174555
Value w20623(const Call& c) { (void)c;     Value s2_115750 = c[0]; 
return ({ const Value t281183 = get(s2_115750, NM(1516), SITE(188424)); ({ const Value t281184[] = {Value(function(w20624, "", 1, {}, 2))}; invoke(t281183, NM(73), SITE(188425), t281184, uint32_t(1)); }); });
}
// text 174571
Value w20672(const Call& c) { (void)c;      
return TX(16014);
}
// function 174774
Value w20726(const Call& c) { (void)c;   const Value f3_115854 = c.fn->held_()[0];  Value y_115856 = c[0]; 
return Value(equal(get(y_115856, NM(116), SITE(188641)), f3_115854));
}
// loan 175079
Value w20757(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115979 = c[0]; Value v_115980 = c[1]; 
(void)({ const Value t281938[] = {s2_115979}; call(G.free2_5944, undefined, t281938, uint32_t(1)); });
(void)(v_115980 = Value(num(v_115980)));
(void)({ const Value t281939[] = {Value(!truthy(get(s2_115979, NM(2190), SITE(188958)))), TX(16120)}; call(G.need2_5943, undefined, t281939, uint32_t(2)); });
(void)({ const Value t281940[] = {Value((!truthy(get(get(s2_115979, NM(2158), SITE(188959)), NM(4366), SITE(188960))) || ({ Value t281942 = get(get(s2_115979, NM(2158), SITE(188961)), NM(4366), SITE(188962)); less(t281942, ({ const Value t281941[] = {s2_115979}; call(G.stamp2_5870, undefined, t281941, uint32_t(1)); }), 2); }))), TX(16121)}; call(G.need2_5943, undefined, t281940, uint32_t(2)); });
(void)({ const Value t281943[] = {({ const Value t281945 = ({ const Value t281944[] = {s2_115979}; call(G.loanSizes_5959, undefined, t281944, uint32_t(1)); }); ({ const Value t281946[] = {v_115980}; invoke(t281945, NM(443), SITE(188963), t281946, uint32_t(1)); }); }), TX(16122)}; call(G.need2_5943, undefined, t281943, uint32_t(2)); });
(void)({ const Value t281947 = made(SHAPE(913), {Value(Jround((num(v_115980) * 1.12))), v_115980}); set(s2_115979, NM(2190), t281947, SITE(188964)); t281947; });
(void)f5776(s2_115979, v_115980, TX(3354));
(void)({ const Value t281948[] = {s2_115979, glue({TX(16123), ({ const Value t281949[] = {v_115980}; call(G.money_5756, undefined, t281949, uint32_t(1)); }), TX(16124)})}; call(G.note_5833, undefined, t281948, uint32_t(2)); });
return undefined;
}
// function 176664
Value w20889(const Call& c) { (void)c;   const Value s2_116263 = c.fn->held_()[0];  Value k_116269 = c[0]; 
return made(SHAPE(2324), {k_116269, f5873(s2_116263, k_116269)});
}
// function 176748
Value w20924(const Call& c) { (void)c;     Value x_116358 = c[0]; 
return ({ const bool t283381 = !truthy(get(x_116358, NM(833), SITE(190338))); !t283381 ? Value(t283381) : ({ const Value t283380 = get(x_116358, NM(2131), SITE(190339)); truthy(t283380) ? t283380 : get(x_116358, NM(2323), SITE(190340)); }); });
}
// function 176752
Value w20932(const Call& c) { Globals& G = *now_; (void)c;   const Value k_116365 = c.fn->held_()[0];  Value x_116367 = c[0]; 
return ({ const Value t283393 = get(({ Value t283392 = G.FAULTS_5789; element(t283392, get(x_116367, NM(116), SITE(190347))); }), NM(1126), SITE(190348)); ({ const Value t283394[] = {k_116365}; invoke(t283393, NM(443), SITE(190349), t283394, uint32_t(1)); }); });
}
// function 176774
Value w20956(const Call& c) { (void)c;     Value x_116413 = c[0]; 
return get(x_116413, NM(116), SITE(190702));
}
// function 176783
Value w20964(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116397 = c.fn->held_()[0];  Value t_116424 = c[0]; Value n3_116425 = c[1]; 
return ({ const Value t283803[] = {glue({({ const Value t283804[] = {get(c2_116397, NM(532), SITE(190735)), get(t_116424, NM(83), SITE(190736))}; call(G.tyreName_5787, undefined, t283804, uint32_t(2)); }), TX(16604)}), listed({TX(3020), get(c2_116397, NM(80), SITE(190737)), n3_116425}), made(SHAPE(852), {glue({Value(Jround(num(get(t_116424, NM(12), SITE(190738))))), TX(16605)})})}; call(G.ch_6013, undefined, t283803, uint32_t(3)); });
}
// function 176799
Value w20979(const Call& c) { Globals& G = *now_; (void)c;     Value x_116446 = c[0]; 
return get(element(G.GEAR_5872, x_116446), NM(91), SITE(190794));
}
// blip 177309
Value w21113(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_116761 = c[0]; 
if (truthy(({ Value t284834; t284834 = ({ const Value t284835 = get(get(get(self, NM(3876), SITE(192014)), NM(863), SITE(192015)), NM(654), SITE(192016)); if (t284835.none()) goto L284833; get(t284835, NM(2194), SITE(192017)); }); L284833: t284834; }))) {
(void)({ const Value t284836 = get(get(self, NM(3876), SITE(192018)), NM(2428), SITE(192019)); ({ const Value t284837[] = {TX(5054), made(SHAPE(1217), {Value((truthy(on14_116761) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t284836, NM(2539), SITE(192020), t284837, uint32_t(2)); }); });
}
return undefined;
}
// function 177854
Value w21140(const Call& c) { (void)c;   const Value on14_116782 = c.fn->held_()[0]; const Value n3_116785 = c.fn->held_()[1];  Value p_116786 = c[0]; 
Value u_116787 = element(on14_116782, n3_116785);
for (Walk t284878(listed({Value((-0.5)), Value(0.5)})); t284878.next();) { Value a2_116788 = t284878.now();
(void)({ const Value t284879 = p_116786; ({ const Value t284880[] = {listed({listed({a2_116788, Value(0.09)}), listed({a2_116788, Value(0.5)})}), TX(1843), Value(0.012)}; invoke(t284879, NM(117), SITE(192061), t284880, uint32_t(3)); }); });
}
(void)({ const Value t284881 = p_116786; ({ const Value t284882[] = {Value((-0.63)), Value(0.03), Value(1.26), Value(0.06), TX(16785), Value(1.0)}; invoke(t284881, NM(61), SITE(192062), t284882, uint32_t(6)); }); });
(void)({ const Value t284883 = p_116786; ({ const Value t284884[] = {Value((-0.6)), Value((-0.01)), Value(1.2), Value(0.038), (less(u_116787, Value(0.5), 1) ? TX(16786) : TX(16787))}; invoke(t284883, NM(61), SITE(192063), t284884, uint32_t(5)); }); });
if (less(u_116787, Value(0.06), 1)) {
{
(void)({ const Value t284885 = p_116786; ({ const Value t284886[] = {Value(0.0), Value((-0.05)), Value(1.5), listed({Value(244.0), Value(246.0), Value(224.0)}), Value((0.34 * num(u_116787))), Value(0.55)}; invoke(t284885, NM(470), SITE(192064), t284886, uint32_t(6)); }); });
(void)({ const Value t284887 = p_116786; ({ const Value t284888[] = {Value(0.0), Value((-1.1)), Value(1.7), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.13 * num(u_116787))), Value(1.5)}; invoke(t284887, NM(470), SITE(192065), t284888, uint32_t(6)); }); });
}
}
return undefined;
}
// function 177939
Value w21166(const Call& c) { (void)c;   const Value c2_116839 = c.fn->held_()[0];  Value p_116845 = c[0]; 
double f3_116846 = std::fabs(std::sin((num(get(c2_116839, NM(174), SITE(192225))) * 31.0)));
(void)({ const Value t285014 = p_116845; ({ const Value t285015[] = {Value((-0.018)), Value(0.006), Value(0.02), Value(((0.016 * f3_116846) + 0.003)), TX(4349), Value(0.0)}; invoke(t285014, NM(472), SITE(192226), t285015, uint32_t(6)); }); });
(void)({ const Value t285016 = p_116845; ({ const Value t285017[] = {Value(0.018), Value(0.006), Value(0.02), Value(((0.016 * f3_116846) + 0.003)), TX(4349), Value(0.0)}; invoke(t285016, NM(472), SITE(192227), t285017, uint32_t(6)); }); });
(void)({ const Value t285018 = p_116845; ({ const Value t285019[] = {Value((-0.004)), Value((-0.015)), Value(0.008), Value(0.03), TX(16798), Value(0.0)}; invoke(t285018, NM(61), SITE(192228), t285019, uint32_t(6)); }); });
return undefined;
}
// function 178403
Value w21221(const Call& c) { (void)c;     Value c2_117025 = c[0]; 
if (truthy(({ Value t285503; t285503 = ({ const Value t285504 = get(get(c2_117025, NM(103), SITE(192696)), NM(1577), SITE(192697)); if (t285504.none()) goto L285502; ({ const Value t285505[] = {TX(4216)}; invoke(t285504, NM(443), SITE(192698), t285505, uint32_t(1)); }); }); L285502: t285503; }))) {
return undefined;
}
(void)({ const Value t285506 = get(c2_117025, NM(1621), SITE(192699)); ({ const Value t285507[] = {get(c2_117025, NM(7), SITE(192700)), made(SHAPE(2935), {Value((1200.0 + (900.0 * std::sin((num(get(c2_117025, NM(174), SITE(192701))) * 0.8))))), Value(6000.0), Value(1.0)})}; invoke(t285506, NM(4186), SITE(192702), t285507, uint32_t(2)); }); });
return undefined;
}
// act 178550
Value w21258(const Call& c) { Globals& G = *now_; (void)c;      
return G.act3_8402;
}
// block6 179411
Value w21369(const Call& c) { Globals& G = *now_; (void)c;     Value p_117335 = c[0]; Value c2_117336 = c[1]; Value x_117337 = c[2]; Value hook_117338 = c[3]; Value t286282 = c[4]; if (t286282.undef()) t286282 = Value(0.0); Value a2_117339 = t286282; Value t286283 = c[5]; if (t286283.undef()) t286283 = Value(0.0); Value t_117340 = t286283; Value t286284 = c[6]; if (t286284.undef()) t286284 = Value(0.0); Value pull2_117341 = t286284; Value t286285 = c[7]; if (t286285.undef()) t286285 = Value(1.0); Value side8_117342 = t286285; 
return ({ const Value t286286 = p_117335; ({ const Value t286287[] = {({ const Value t286288 = c2_117336; ({ const Value t286289[] = {x_117337}; invoke(t286288, NM(481), SITE(193247), t286289, uint32_t(1)); }); }), Value(({ Value t286291 = get(get(c2_117336, NM(806), SITE(193248)), NM(8), SITE(193249)); (num(t286291) - ({ double t286290 = G.BEAM2_6113; (t286290 * num(get(get(c2_117336, NM(806), SITE(193250)), NM(152), SITE(193251)))); })); })), Value(function(w21370, "", 1, {hook_117338, a2_117339, t_117340, pull2_117341, side8_117342}, 2))}; invoke(t286286, NM(81), SITE(193252), t286287, uint32_t(3)); }); });
}
// function 179746
Value w21439(const Call& c) { (void)c;      
return Value(1.0);
}
// OWNED 179767
Value w21454(const Call& c) { Globals& G = *now_; (void)c;      
return G.OWNED_6205;
}
// function 180251
Value w21514(const Call& c) { (void)c;   const double fly3_117605 = num(c.fn->held_()[0]); const Value c2_117600 = c.fn->held_()[1];  Value p_117607 = c[0]; 
(void)({ const Value t286946 = p_117607; ({ const Value t286947[] = {TX(16994), TX(4446), Value(0.0)}; invoke(t286946, NM(473), SITE(193779), t286947, uint32_t(3)); }); });
(void)({ const Value t286948 = p_117607; ({ const Value t286949[] = {listed({listed({Value(0.085), Value(0.055)}), listed({Value(0.115), Value(0.045)}), listed({Value(0.085), Value(0.04)})}), TX(4542), Value(0.0)}; invoke(t286948, NM(124), SITE(193780), t286949, uint32_t(3)); }); });
if (truthy(fly3_117605)) {
(void)({ const Value t286950 = p_117607; ({ const Value t286951[] = {listed({listed({Value((-0.01)), Value(0.05)}), listed({Value((-0.05)), Value((0.05 + (0.1 * std::sin((num(get(c2_117600, NM(174), SITE(193781))) * 34.0)))))}), listed({Value(0.03), Value(0.055)})}), TX(16995), Value(0.0)}; invoke(t286950, NM(124), SITE(193782), t286951, uint32_t(3)); }); });
} else {
(void)({ const Value t286952 = p_117607; ({ const Value t286953[] = {listed({listed({Value(0.0), Value(0.01)}), listed({Value(0.0), Value((-0.02))})}), TX(4542), Value(0.006)}; invoke(t286952, NM(117), SITE(193783), t286953, uint32_t(3)); }); });
}
return undefined;
}
// function 181736
Value w21724(const Call& c) { (void)c;     Value c2_118148 = c[0]; 
{ double n3_118149 = 0.0;
for (; (n3_118149 < 4.0); (n3_118149 = (n3_118149 + 1.0))) {
{
double a2_118150 = (num(({ Value t288597 = get(get(c2_118148, NM(892), SITE(194877)), NM(12), SITE(194878)); add(t288597, Value(({ double t288596 = ({ double t288594 = (num(get(c2_118148, NM(174), SITE(194879))) * 0.12); (t288594 + (n3_118149 * 2.3)); }); Jmod(t288596, (({ Value t288595 = get(get(c2_118148, NM(892), SITE(194880)), NM(526), SITE(194881)); (num(t288595) - num(get(get(c2_118148, NM(892), SITE(194882)), NM(12), SITE(194883)))); }) + 2.0)); }))); })) - 1.0);
(void)({ const Value t288598 = get(c2_118148, NM(124), SITE(194884)); ({ const Value t288599[] = {({ const Value t288600 = c2_118148; ({ const Value t288601[] = {Value(a2_118150)}; invoke(t288600, NM(481), SITE(194885), t288601, uint32_t(1)); }); }), Value(({ Value t288602 = get(get(c2_118148, NM(806), SITE(194886)), NM(8), SITE(194887)); (num(t288602) - (0.25 * num(get(get(c2_118148, NM(806), SITE(194888)), NM(152), SITE(194889))))); })), Value(function(w21725, "", 1, {}, 2))}; invoke(t288598, NM(81), SITE(194890), t288599, uint32_t(3)); }); });
}
} }
return undefined;
}
// play 181833
Value w21752(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118236 = c[0]; 
const Value t288807 = c2_118236; needObject(t288807); Value P15_118237 = get(t288807, NM(892), SITE(194984)); double a2_118238 = ({ Value t288808 = add(get(P15_118237, NM(61), SITE(194985)), Value(0.35)); Jmin(num(t288808), (num(get(P15_118237, NM(526), SITE(194986))) - 2.0)); }); Value z_118239 = ({ const Value t288809[] = {TX(3071), Value((a2_118238 + 1.5))}; construct(G.Way2_6083, t288809, uint32_t(2)); });
(void)({ const Value t288816 = ({ const Value t288814 = ({ const Value t288812 = ({ const Value t288810 = z_118239; ({ const Value t288811[] = {Value((-1.0))}; invoke(t288810, NM(169), SITE(194987), t288811, uint32_t(1)); }); }); ({ const Value t288813[] = {TX(1241), Value(3.2)}; invoke(t288812, NM(1140), SITE(194988), t288813, uint32_t(2)); }); }); ({ const Value t288815[] = {add(get(P15_118237, NM(526), SITE(194989)), Value(0.6)), Value(1.0)}; invoke(t288814, NM(1136), SITE(194990), t288815, uint32_t(2)); }); }); ({ const Value t288817[] = {Value(1.0)}; invoke(t288816, NM(101), SITE(194991), t288817, uint32_t(1)); }); });
return made(SHAPE(1078), {Value(6.0), listed({Value((a2_118238 + 1.0)), Value(1.15), Value(1.6)}), listed({listed({Value(0.5), TX(3071), TX(17228)})}), Value(array()), Value(function(w21753, "at", 1, {Value(a2_118238), z_118239}, 2))});
}
// function 183350
Value w21845(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118465 = c[0]; 
const Value t289144 = c2_118465; needObject(t289144); Value P15_118466 = get(t289144, NM(892), SITE(195199)); double way4_118467 = Jmod(num(get(c2_118465, NM(126), SITE(195200))), 3.0); Value w_118468 = ({ const Value t289145[] = {TX(3159), get(P15_118466, NM(690), SITE(195201))}; construct(G.Way2_6083, t289145, uint32_t(2)); });
(void)({ const Value t289148 = ({ const Value t289146 = w_118468; ({ const Value t289147[] = {Value(1.0)}; invoke(t289146, NM(169), SITE(195202), t289147, uint32_t(1)); }); }); ({ const Value t289149[] = {TX(1446), Value(2.2)}; invoke(t289148, NM(1140), SITE(195203), t289149, uint32_t(2)); }); });
Value t1_118469 = get(w_118468, NM(174), SITE(195204));
(void)({ const Value t289152 = ({ const Value t289150 = w_118468; ({ const Value t289151[] = {Value((-1.0))}; invoke(t289150, NM(169), SITE(195205), t289151, uint32_t(1)); }); }); ({ const Value t289153[] = {TX(1213), Value(1.6)}; invoke(t289152, NM(1140), SITE(195206), t289153, uint32_t(2)); }); });
(void)({ const Value t289154 = w_118468; ({ const Value t289155[] = {TX(929), Value(1.6)}; invoke(t289154, NM(1140), SITE(195207), t289155, uint32_t(2)); }); });
if ((way4_118467 == 0.0)) {
{
(void)({ const Value t289158 = ({ const Value t289156 = w_118468; ({ const Value t289157[] = {Value(1.0)}; invoke(t289156, NM(169), SITE(195208), t289157, uint32_t(1)); }); }); ({ const Value t289159[] = {TX(1446), Value(2.2)}; invoke(t289158, NM(1140), SITE(195209), t289159, uint32_t(2)); }); });
}
} else {
if ((way4_118467 == 1.0)) {
{
(void)({ const Value t289164 = ({ const Value t289162 = ({ const Value t289160 = w_118468; ({ const Value t289161[] = {add(get(P15_118466, NM(61), SITE(195210)), Value(0.52))}; invoke(t289160, NM(1136), SITE(195211), t289161, uint32_t(1)); }); }); ({ const Value t289163[] = {TX(117), Value(3.0)}; invoke(t289162, NM(1140), SITE(195212), t289163, uint32_t(2)); }); }); ({ const Value t289165[] = {get(P15_118466, NM(690), SITE(195213))}; invoke(t289164, NM(1136), SITE(195214), t289165, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t289170 = ({ const Value t289168 = ({ const Value t289166 = w_118468; ({ const Value t289167[] = {Value((num(get(P15_118466, NM(186), SITE(195215))) - 0.4))}; invoke(t289166, NM(1136), SITE(195216), t289167, uint32_t(1)); }); }); ({ const Value t289169[] = {TX(4392), Value(1.4), made(SHAPE(1041), {made(SHAPE(1090), {listed({Value(0.3), Value(0.3)})})})}; invoke(t289168, NM(1140), SITE(195217), t289169, uint32_t(3)); }); }); ({ const Value t289171[] = {get(P15_118466, NM(690), SITE(195218))}; invoke(t289170, NM(1136), SITE(195219), t289171, uint32_t(1)); }); });
}
}
}
(void)({ const Value t289174 = ({ const Value t289172 = w_118468; ({ const Value t289173[] = {TX(1265), Value(1.4)}; invoke(t289172, NM(1140), SITE(195220), t289173, uint32_t(2)); }); }); invoke(t289174, NM(101), SITE(195221), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_118468, NM(174), SITE(195222)), listed({listed({Value(0.3), TX(3159), TX(4214)}), listed({((way4_118467 == 0.0) ? add(t1_118469, Value(3.6)) : ((way4_118467 == 1.0) ? ({ Value t289176 = add(t1_118469, Value(4.0)); add(t289176, Value((({ Value t289175 = add(get(P15_118466, NM(61), SITE(195223)), Value(0.52)); (num(t289175) - num(get(P15_118466, NM(690), SITE(195224)))); }) / 1.15))); }) : ({ Value t289178 = add(t1_118469, Value(3.4)); add(t289178, Value((({ double t289177 = (num(get(P15_118466, NM(186), SITE(195225))) - 0.4); (t289177 - num(get(P15_118466, NM(690), SITE(195226)))); }) / 1.15))); }))), TX(3159), element(listed({TX(17257), TX(17258), TX(17259)}), way4_118467)})}), Value(array()), Value(function(w21846, "at", 1, {w_118468, Value(way4_118467), t1_118469, P15_118466, c2_118465}, 0))});
}
// function 183559
Value w21909(const Call& c) { (void)c;   const double a2_118643 = num(c.fn->held_()[0]); const Value f3_118649 = c.fn->held_()[1]; const double b_118650 = num(c.fn->held_()[2]);  Value p_118651 = c[0]; 
return ({ const Value t289620 = p_118651; ({ const Value t289621[] = {Value((a2_118643 + 0.32)), Value((Jmax(0.015, (0.95 * (1.0 - (num(f3_118649) * num(f3_118649))))) + b_118650)), Value(function(w21910, "", 1, {f3_118649}, 2))}; invoke(t289620, NM(638), SITE(195588), t289621, uint32_t(3)); }); });
}
// function 183697
Value w21962(const Call& c) { (void)c;      
return Value(1.0);
}
// function 184864
Value w22111(const Call& c) { (void)c;   const Value G23_119158 = c.fn->held_()[0]; const double up6_119166 = num(c.fn->held_()[1]);  Value p2_119208 = c[0]; 
return ({ const Value t291668 = p2_119208; ({ const Value t291669[] = {get(G23_119158, NM(2149), SITE(197521)), Value(0.0), Value(function(w22112, "", 1, {Value(up6_119166), G23_119158}, 2))}; invoke(t291668, NM(638), SITE(197522), t291669, uint32_t(3)); }); });
}
// function 185045
Value w22145(const Call& c) { (void)c;     Value p2_119325 = c[0]; 
for (Walk t291898(listed({Value(0.03), Value(0.022), Value(0.014)})); t291898.next();) { Value r4_119326 = t291898.now();
(void)({ const Value t291899 = p2_119325; ({ const Value t291900[] = {Value(0.0), Value(0.0), Value((num(r4_119326) * 0.72)), r4_119326, Value(0.0), TX(17342), Value(0.006)}; invoke(t291899, NM(472), SITE(197779), t291900, uint32_t(7)); }); });
}
return undefined;
}
// function 185166
Value w22181(const Call& c) { (void)c;   const Value id_119383 = c.fn->held_()[0];  Value q2_119389 = c[0]; 
return Value(({ Value t292134 = get(q2_119389, NM(80), SITE(198007)); equal(t292134, Value(num(id_119383))); }));
}
// dataOf 185546
Value w22247(const Call& c) { Globals& G = *now_; (void)c;     Value s2_119554 = c[0]; Value l_119555 = c[1]; Value coat3_119556 = c[2]; 
return made(SHAPE(3052), {get(l_119555, NM(80), SITE(198291)), get(get(l_119555, NM(1146), SITE(198292)), NM(532), SITE(198293)), ({ const Value t292456[] = {get(l_119555, NM(1146), SITE(198294))}; call(coat3_119556, undefined, t292456, uint32_t(1)); }), ({ const Value t292457[] = {get(l_119555, NM(123), SITE(198295))}; call(G.sellerOf_5924, undefined, t292457, uint32_t(1)); }), ({ const Value t292458[] = {get(l_119555, NM(1146), SITE(198296))}; call(G.marks4_6388, undefined, t292458, uint32_t(1)); }), get(s2_119554, NM(2136), SITE(198297)), ({ double t292459 = ((num(get(s2_119554, NM(652), SITE(198298))) - 1.0) * 20.0); add(Value(t292459), get(s2_119554, NM(2136), SITE(198299))); })});
}
// late 185758
Value w22270(const Call& c) { (void)c;     Value d_119628 = c[0]; Value more8_119629 = c[1]; Value old3_119630 = c[2]; 
return (({ Value t292598 = get(d_119628, NM(633), SITE(198385)); equal(t292598, ({ 0.0; undefined; })); }) ? old3_119630 : Value(Jmod(num(add(get(d_119628, NM(633), SITE(198384)), more8_119629)), 24.0)));
}
// walkRound 185973
Value w22305(const Call& c) { Globals& G = *now_; (void)c;     Value s2_119689 = c[0]; Value id_119690 = c[1]; 
Value l_119691 = ({ const Value t292900 = get(s2_119689, NM(1318), SITE(198647)); ({ const Value t292901[] = {Value(function(w22306, "", 1, {id_119690}, 2))}; invoke(t292900, NM(208), SITE(198648), t292901, uint32_t(1)); }); });
return (truthy(l_119691) ? made(SHAPE(1096), {TX(225), ({ const Value t292902[] = {s2_119689, l_119691, G.coatOf2_5846}; call(G.dataOf_6406, undefined, t292902, uint32_t(3)); })}) : null);
}
// function 186289
Value w22347(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119905 = c[0]; 
(void)({ const Value t293320 = p2_119905; ({ const Value t293321[] = {Value(1.1), Value(1.9), Value(0.5), Value(0.07)}; invoke(t293320, NM(239), SITE(198823), t293321, uint32_t(4)); }); });
(void)({ const Value t293322[] = {p2_119905}; call(G.tractor_6458, undefined, t293322, uint32_t(1)); });
return undefined;
}
// posts 186449
Value w22371(const Call& c) { (void)c;     Value l_120025 = c[0]; 
return ({ const Value t293575 = l_120025; ({ const Value t293576[] = {Value(function(w22372, "", 1, {}, 2))}; invoke(t293575, NM(16), SITE(198969), t293576, uint32_t(1)); }); });
}
// tone3 186477
Value f22382(Value q2_120056, Value G23_120042) { 
return glue({TX(470), ({ const Value t293665 = q2_120056; ({ const Value t293666[] = {Value(function(w22383, "", 2, {G23_120042}, 2))}; invoke(t293665, NM(16), SITE(199023), t293666, uint32_t(1)); }); }), TX(22)});
}
// land3 187541
Value f22497(double i_120608) { Globals& G = *now_; 
double s2_120609 = double(i32((i_120608 / 10.0)) | i32(0.0)); double q2_120610 = Jmod(i_120608, 10.0);
return ({ const Value t295281[] = {f22496(s2_120609), Value((num(element(G.LOTTIME_6490, s2_120609)) - 0.02)), Value(((q2_120610 + 1.0) / 10.0))}; call(G.mix34_6496, undefined, t295281, uint32_t(3)); });
}
// function 187776
Value w22543(const Call& c) { (void)c;     Value a2_120738 = c[0]; Value b_120739 = c[1]; 
return Value(({ Value t295487 = element(a2_120738, 0.0); (num(t295487) - num(element(b_120739, 0.0))); }));
}
// function 187988
Value w22568(const Call& c) { (void)c;   const Value q2_120819 = c.fn->held_()[0];  Value o2_120826 = c[0]; 
return ({ const Value t295807 = o2_120826; ({ const Value t295808[] = {get(q2_120819, NM(532), SITE(200795)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(793), {get(q2_120819, NM(1232), SITE(200796))})}; invoke(t295807, NM(1146), SITE(200797), t295808, uint32_t(5)); }); });
}
// function 188133
Value w22594(const Call& c) { (void)c;   const double f3_120913 = num(c.fn->held_()[0]);  Value p2_120914 = c[0]; 
for (Walk t296039(listed({Value((-1.0)), Value(1.0)})); t296039.next();) { Value d_120915 = t296039.now();
(void)({ const Value t296040 = p2_120914; ({ const Value t296041[] = {listed({listed({Value(0.0), Value(0.004)}), listed({Value((num(d_120915) * (0.006 + (0.017 * f3_120913)))), Value(0.017)}), listed({Value((num(d_120915) * (0.008 + (0.012 * f3_120913)))), Value((-0.004))}), listed({Value(0.0), Value((-0.006))})}), TX(17812), TX(17813), Value(0.0012)}; invoke(t296040, NM(124), SITE(200969), t296041, uint32_t(4)); }); });
}
(void)({ const Value t296042 = p2_120914; ({ const Value t296043[] = {Value(0.0), Value(0.0), Value(0.0026), Value(0.009), TX(17814), Value(0.0)}; invoke(t296042, NM(472), SITE(200970), t296043, uint32_t(6)); }); });
return undefined;
}
// throw 188866
Value w22684(const Call& c) { (void)c;     Value q2_121358 = c[0]; 
return made(SHAPE(3093), {Value(9.4), Value(8.0), listed({TX(3638), Value(3.4), Value(10.0)}), listed({Value(232.0), Value(226.0), Value(214.0)}), listed({listed({Value(0.6), TX(4709), Value((-6.0)), Value(0.5)}), listed({Value(3.7), TX(1143), Value((-2.0)), Value(0.6)}), listed({Value(1.6), TX(12013), Value((-14.0)), Value(0.2), Value(0.9)}), listed({Value(6.2), TX(4898), Value((-15.0)), Value(0.3), Value(0.9)})}), Value(function(w22685, "live", 2, {q2_121358}, 2))});
}
// function 189040
Value w22719(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121435 = c[0]; 
return ({ const Value t297246 = p3_121435; ({ const Value t297247[] = {Value((-0.02)), Value(0.0), Value(0.1), Value(0.17), TX(17951), G.INK21_6567, Value(0.004), Value(0.008)}; invoke(t297246, NM(61), SITE(201562), t297247, uint32_t(8)); }); });
}
// pcar 189126
Value w22733(const Call& c) { (void)c;     Value q2_121474 = c[0]; 
return made(SHAPE(3102), {Value(9.0), Value(8.2), listed({Value(146.0), Value(146.0), Value(160.0)}), listed({listed({Value(2.0), Value(1.9), Value(3.4), Value(2.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.62)})}), listed({listed({Value(0.0), TX(4727), Value((-10.0)), Value(0.8), Value(0.2)}), listed({Value(2.4), TX(927), Value((-4.0)), Value(0.4)}), listed({Value(5.2), TX(927), Value((-3.0)), Value(0.7)}), listed({Value(6.7), TX(927), Value((-6.0)), Value(0.4)})}), Value(function(w22734, "back", 3, {}, 2)), Value(function(w22735, "live", 2, {q2_121474}, 0))});
}
// function 189738
Value w22834(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121734 = c[0]; 
(void)({ const Value t298156 = p3_121734; ({ const Value t298157[] = {Value(0.0), Value((-0.02)), Value(0.024), Value(0.0), TX(4162), Value(0.01)}; invoke(t298156, NM(171), SITE(201898), t298157, uint32_t(6)); }); });
(void)({ const Value t298158 = p3_121734; ({ const Value t298159[] = {Value((-0.012)), Value((-0.13)), Value(0.024), Value(0.09), TX(1867), G.INK21_6567, Value(0.0), Value(0.005)}; invoke(t298158, NM(61), SITE(201899), t298159, uint32_t(8)); }); });
(void)({ const Value t298160 = p3_121734; ({ const Value t298161[] = {Value((-0.035)), Value((-0.17)), Value(0.07), Value(0.055), TX(4786), G.INK21_6567, Value(0.015), Value(0.005)}; invoke(t298160, NM(61), SITE(201900), t298161, uint32_t(8)); }); });
(void)({ const Value t298162 = p3_121734; ({ const Value t298163[] = {Value(0.02), Value((-0.12)), Value(0.034), Value(0.07), TX(4383), G.INK21_6567, Value(0.008), Value(0.005)}; invoke(t298162, NM(61), SITE(201901), t298163, uint32_t(8)); }); });
return undefined;
}
// clockface 190274
Value w22890(const Call& c) { Globals& G = *now_; (void)c;     Value p_121945 = c[0]; Value a2_121946 = c[1]; Value b_121947 = c[2]; Value r4_121948 = c[3]; Value hr_121949 = c[4]; Value mn_121950 = c[5]; Value t298563 = c[6]; if (t298563.undef()) t298563 = Value(object()); Value o_121951 = t298563; 
(void)({ const Value t298564 = p_121945; ({ const Value t298565[] = {a2_121946, b_121947, r4_121948, ({ const Value t298566 = get(o_121951, NM(68), SITE(202170)); truthy(t298566) ? t298566 : TX(5932); })}; invoke(t298564, NM(171), SITE(202171), t298565, uint32_t(4)); }); });
(void)({ const Value t298567 = p_121945; ({ const Value t298568[] = {a2_121946, b_121947, Value((num(r4_121948) * 0.87)), TX(18142)}; invoke(t298567, NM(171), SITE(202172), t298568, uint32_t(4)); }); });
{ double i_121953 = 0.0;
for (; (i_121953 < 12.0); (i_121953 = (i_121953 + 1.0))) {
{
double q2_121954 = (({ double t298570 = i_121953; (t298570 * num(G.TAU88_6621)); }) / 12.0); double u_121955 = (truthy(Jmod(i_121953, 3.0)) ? 0.74 : 0.66);
(void)({ const Value t298571 = p_121945; ({ const Value t298572[] = {listed({listed({add(a2_121946, Value(((num(({ const Value t298573[] = {Value(q2_121954)}; call(G.sin12_6625, undefined, t298573, uint32_t(1)); })) * num(r4_121948)) * u_121955))), add(b_121947, Value(((num(({ const Value t298574[] = {Value(q2_121954)}; call(G.cos11_6626, undefined, t298574, uint32_t(1)); })) * num(r4_121948)) * u_121955)))}), listed({add(a2_121946, Value(((num(({ const Value t298575[] = {Value(q2_121954)}; call(G.sin12_6625, undefined, t298575, uint32_t(1)); })) * num(r4_121948)) * 0.8))), add(b_121947, Value(((num(({ const Value t298576[] = {Value(q2_121954)}; call(G.cos11_6626, undefined, t298576, uint32_t(1)); })) * num(r4_121948)) * 0.8)))})}), TX(17888), Value((truthy(Jmod(i_121953, 3.0)) ? (num(r4_121948) * 0.025) : (num(r4_121948) * 0.05)))}; invoke(t298571, NM(117), SITE(202173), t298572, uint32_t(3)); }); });
}
} }

(void)({ double t298579 = (({ double t298578 = ({ double t298577 = Jmod(num(hr_121949), 12.0); (t298577 + (num(mn_121950) / 60.0)); }); (t298578 * num(G.TAU88_6621)); }) / 12.0); f22891(t298579, 0.44, (num(r4_121948) * 0.085), undefined, p_121945, a2_121946, r4_121948, b_121947); });
(void)({ double t298580 = ((num(mn_121950) * num(G.TAU88_6621)) / 60.0); f22891(t298580, 0.66, (num(r4_121948) * 0.06), undefined, p_121945, a2_121946, r4_121948, b_121947); });
if (({ Value t298581 = get(o_121951, NM(141), SITE(202174)); !equal(t298581, ({ 0.0; undefined; })); })) {
(void)({ double t298583 = (({ double t298582 = std::floor(num(get(o_121951, NM(141), SITE(202175)))); (t298582 * num(G.TAU88_6621)); }) / 60.0); f22891(t298583, 0.7, (num(r4_121948) * 0.02), TX(17439), p_121945, a2_121946, r4_121948, b_121947); });
}
(void)({ const Value t298584 = p_121945; ({ const Value t298585[] = {a2_121946, b_121947, Value((num(r4_121948) * 0.05)), TX(17439), Value(0.0)}; invoke(t298584, NM(171), SITE(202176), t298585, uint32_t(5)); }); });
return undefined;
}
// function 190623
Value w22952(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122152 = c[0]; 
(void)({ const Value t299082 = p2_122152; ({ const Value t299083[] = {Value(0.0), Value(0.0), Value(0.085), TX(17747), G.INK22_6622, Value(0.002)}; invoke(t299082, NM(171), SITE(202430), t299083, uint32_t(6)); }); });
(void)({ const Value t299084 = p2_122152; ({ const Value t299085[] = {Value(0.0), Value(0.0), Value(0.068), TX(17883), G.INK22_6622, Value(0.001)}; invoke(t299084, NM(171), SITE(202431), t299085, uint32_t(6)); }); });
(void)({ const Value t299086 = p2_122152; ({ const Value t299087[] = {Value((-0.03)), Value((-0.03)), Value(0.06), Value(0.05), TX(4786), G.INK22_6622, Value(0.002)}; invoke(t299086, NM(61), SITE(202432), t299087, uint32_t(7)); }); });
(void)({ const Value t299088 = p2_122152; ({ const Value t299089[] = {Value((-0.022)), Value((-0.012)), Value(0.044), Value(0.016), TX(17464), Value(0.0)}; invoke(t299088, NM(61), SITE(202433), t299089, uint32_t(6)); }); });
return undefined;
}
// clockhand 191549
Value w23105(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122537 = c[0]; 
return ({ const Value t300306[] = {Value(0.86), Value(0.0), Value(function(w23106, "", 3, {}, 2)), made(SHAPE(3186), {listed({Value(158.0), Value(144.0), Value(134.0)}), listed({listed({Value(0.36), Value(0.36), Value(0.5), Value(0.42), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.6)})}), (equal(get(q2_122537, NM(1137), SITE(202955)), TX(9)) ? listed({listed({Value(1.0), TX(4710), Value((-14.0)), Value(0.5)}), listed({Value(2.2), TX(4714), Value((-4.0)), Value(0.5)})}) : listed({listed({Value(0.6), TX(4714), Value((-8.0)), Value(0.5)}), listed({Value(1.6), TX(4714), Value((-8.0)), Value(0.5)}), listed({Value(2.6), TX(4714), Value((-8.0)), Value(0.5)}), listed({Value(3.6), TX(4714), Value((-8.0)), Value(0.5)})})), Value(function(w23107, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300306, uint32_t(4)); });
}
// back 191615
Value w23125(const Call& c) { Globals& G = *now_; (void)c;     Value p_122599 = c[0]; Value w_122600 = c[1]; Value h4_122601 = c[2]; 
(void)({ const Value t300423[] = {p_122599, w_122600, h4_122601, made(SHAPE(3195), {Value(0.34), listed({TX(18462), TX(18463)}), listed({TX(18464), TX(18465)}), TX(18466), TX(18467), Value(0.0), Value(16.0)})}; call(G.FAR15_6674, undefined, t300423, uint32_t(4)); });
(void)({ const Value t300424[] = {p_122599, w_122600, TX(18393), Value((num(h4_122601) * 0.3))}; call(G.tarmac2_6588, undefined, t300424, uint32_t(4)); });
(void)({ const Value t300425 = p_122599; ({ const Value t300426[] = {Value((-0.1)), Value((-0.12)), add(w_122600, Value(0.2)), Value(0.05), TX(18468), Value(0.0)}; invoke(t300425, NM(61), SITE(203011), t300426, uint32_t(6)); }); });
return undefined;
}
// over 191629
Value w23128(const Call& c) { (void)c;     Value p_122606 = c[0]; 
return ({ const Value t300443 = p_122606; ({ const Value t300444[] = {Value(0.72), Value(0.05), Value(0.5), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.5)}; invoke(t300443, NM(470), SITE(203019), t300444, uint32_t(5)); }); });
}
// counter 192224
Value w23253(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122996 = c[0]; 
return ({ const Value t301415[] = {Value(0.72), Value(0.0), Value(function(w23254, "", 3, {}, 2)), made(SHAPE(3187), {listed({Value(226.0), Value(226.0), Value(222.0)}), listed({listed({Value(0.2), TX(4714), Value((-5.0)), Value(0.5)}), listed({Value(0.7), TX(4714), Value((-5.0)), Value(0.5)}), listed({Value(1.2), TX(4714), Value((-5.0)), Value(0.5)}), listed({Value(1.7), TX(4714), Value((-5.0)), Value(0.5)}), listed({Value(2.2), TX(4714), Value((-5.0)), Value(0.5)}), listed({Value(2.8), TX(4714), Value((-5.0)), Value(0.5)}), listed({Value(3.6), TX(4714), Value((-4.0)), Value(0.5)})}), Value(function(w23255, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t301415, uint32_t(4)); });
}
// answer 192672
Value w23322(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_123198 = c[0]; 
Value c2_123199 = ({ Value t302071; t302071 = ({ const Value t302073 = ({ const Value t302072 = get(self, NM(751), SITE(204079)); if (t302072.none()) goto L302070; get(t302072, NM(2183), SITE(204080)); }); ({ const Value t302074[] = {Value(function(w23323, "", 1, {k_123198}, 2))}; invoke(t302073, NM(208), SITE(204081), t302074, uint32_t(1)); }); }); L302070: t302071; });
if (truthy(({ const Value t302076 = ({ const bool t302075 = !truthy(c2_123199); t302075 ? Value(t302075) : get(c2_123199, NM(442), SITE(204082)); }); truthy(t302076) ? t302076 : get(self, NM(2251), SITE(204083)); }))) {
return undefined;
}
(void)({ const Value t302077 = self; ({ const Value t302078[] = {k_123198, c2_123199}; invoke(t302077, NM(1973), SITE(204084), t302078, uint32_t(2)); }); });
(void)({ const Value t302079 = get(self, NM(1518), SITE(204085)); ({ const Value t302080[] = {k_123198}; invoke(t302079, NM(4432), SITE(204086), t302080, uint32_t(1)); }); });
(void)({ const Value t302081 = self; ({ const Value t302082[] = {listed({TX(2), (truthy(({ const Value t302083 = regex(TX(18667), ""); ({ const Value t302084[] = {get(c2_123199, NM(2184), SITE(204089))}; invoke(t302083, NM(72), SITE(204090), t302084, uint32_t(1)); }); })) ? get(c2_123199, NM(2184), SITE(204087)) : add(get(c2_123199, NM(2184), SITE(204088)), TX(2884))), TX(2), TX(16078)})}; invoke(t302081, NM(49), SITE(204091), t302082, uint32_t(1)); }); });
(void)({ const Value t302085 = self; invoke(t302085, NM(112), SITE(204092), nullptr, uint32_t(0)); });
return undefined;
}
// function 193942
Value w23557(const Call& c) { (void)c;   const Value c2_123856 = c.fn->held_()[0];  Value x_123862 = c[0]; 
return Value(({ Value t303916 = get(x_123862, NM(80), SITE(205452)); equal(t303916, get(c2_123856, NM(670), SITE(205453))); }));
}
// function 194134
Value w23609(const Call& c) { Globals& G = *now_; (void)c;     const Value t304332 = listOf(c[0]); Value a2_123979 = element(t304332, 0.0); Value b_123980 = element(t304332, 1.0); 
return glue({TX(14837), ({ const Value t304333[] = {a2_123979}; call(G.h3_6769, undefined, t304333, uint32_t(1)); }), TX(14165), ({ const Value t304334[] = {b_123980}; call(G.h3_6769, undefined, t304334, uint32_t(1)); }), TX(18691)});
}
// function 194286
Value w23687(const Call& c) { (void)c;     Value c2_124159 = c[0]; 
return get(c2_124159, NM(2191), SITE(206541));
}
// set 194372
Value w23724(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_124220 = c[0]; 
(void)({ const Value t305194 = get(self, NM(296), SITE(206804)); ({ const Value t305195[] = {o_124220}; invoke(t305194, NM(76), SITE(206805), t305195, uint32_t(1)); }); });
return undefined;
}
// garageCars 194436
Value w23742(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Arr* t305283 = array(2); spread(t305283, G.cars5_6788); spread(t305283, ({ const Value t305284[] = {({ const Value t305285 = call(G.built2_6789, undefined, nullptr, uint32_t(0)); ({ const Value t305286[] = {Value(function(w23743, "", 1, {}, 2))}; invoke(t305285, NM(16), SITE(206872), t305286, uint32_t(1)); }); })}; construct(global(NM(306), SITE(206873)), t305284, uint32_t(1)); })); Value{t305283}; });
}
// tankful 194721
Value w23769(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124291 = c[0]; 
Value l_124292 = (((({ Value t305414 = G.filled2_6831; equal(t305414, get(G.S43_6810, NM(532), SITE(207035))); }) && ({ Value t305415 = get(G.S43_6810, NM(2542), SITE(207036)); equal(t305415, get(G.S43_6810, NM(532), SITE(207037))); })) && less(get(get(G.host4_6791, NM(219), SITE(207038)), NM(2596), SITE(207039)), Value(0.0), 1)) ? get(get(G.host4_6791, NM(219), SITE(207029)), NM(2596), SITE(207030)) : (less(({ Value t305413 = G.tanks_6832; element(t305413, get(G.S43_6810, NM(532), SITE(207034))); }), Value(0.0), 1) ? ({ Value t305411 = G.tanks_6832; element(t305411, get(G.S43_6810, NM(532), SITE(207031))); }) : Value(({ double t305412 = ((70.0 + (10.0 * chance())) / 100.0); (t305412 * (less(get(c2_124291, NM(2529), SITE(207033)), Value(7000.0), 1) ? 32.0 : (4.0 + (1.6 * num(get(c2_124291, NM(755), SITE(207032))))))); }))));
(void)(G.filled2_6831 = get(G.S43_6810, NM(532), SITE(207040)));
return Value(Jmin(num(get(get(c2_124291, NM(752), SITE(207041)), NM(130), SITE(207042))), num(l_124292)));
}
// keyUp 195833
Value w23878(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(G.keyT_6957)) {
{
(void)({ const Value t306266[] = {G.keyT_6957}; call(global(NM(1335), SITE(207825)), undefined, t306266, uint32_t(1)); });
(void)(G.keyT_6957 = Value(0.0));
if (equal(G.keyIs_6958, TX(3027))) {
if (truthy(call(G.easy_6981, undefined, nullptr, uint32_t(0)))) { (void)({ const Value t306267[] = {Value(true)}; call(G.crank7_6971, undefined, t306267, uint32_t(1)); });
 } else { (void)({ const Value t306268[] = {Value(false)}; call(G.power_6963, undefined, t306268, uint32_t(1)); });
 }
} else {
if (equal(G.keyIs_6958, TX(3561))) {
(void)({ const Value t306269[] = {TX(19276), TX(2), Value(1500.0)}; call(G.say4_8515, undefined, t306269, uint32_t(3)); });
}
}
}
}
if (truthy(({ const Value t306270 = G.cranking_6970; !truthy(t306270) ? t306270 : Value(!truthy(call(G.easy_6981, undefined, nullptr, uint32_t(0)))); }))) {
{
(void)({ const Value t306271[] = {Value(false)}; call(G.crank7_6971, undefined, t306271, uint32_t(1)); });
if (((equal(G.keyIs_6958, TX(3027)) && ({ double t306274 = ({ Value t306273 = ({ const Value t306272 = global(NM(218), SITE(207826)); invoke(t306272, NM(219), SITE(207827), nullptr, uint32_t(0)); }); (num(t306273) - num(G.keyAt_6959)); }); (t306274 < G.TAP2_6956); })) && !less(get(get(G.host4_6791, NM(219), SITE(207828)), NM(2543), SITE(207829)), Value(0.0), 1))) {
(void)({ const Value t306275[] = {Value(false)}; call(G.power_6963, undefined, t306275, uint32_t(1)); });
}
}
}
(void)(G.keyIs_6958 = TX(2));
return undefined;
}
// togTc 196220
Value w23942(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306586[] = {TX(5168)}; call(G.flip3_7014, undefined, t306586, uint32_t(1)); });
}
// function 196542
Value w24044(const Call& c) { (void)c;     Value q2_124659 = c[0]; 
return (truthy(({ const Value t307135 = q2_124659; ({ const Value t307136[] = {TX(5198)}; invoke(t307135, NM(201), SITE(208619), t307136, uint32_t(1)); }); })) ? TX(19598) : (truthy(({ const Value t307133 = q2_124659; ({ const Value t307134[] = {TX(19589)}; invoke(t307133, NM(201), SITE(208618), t307134, uint32_t(1)); }); })) ? q2_124659 : element(({ const Value t307131 = q2_124659; ({ const Value t307132[] = {regex(TX(19599), "")}; invoke(t307131, NM(20), SITE(208617), t307132, uint32_t(1)); }); }), 0.0)));
}
// onHands 196552
Value w24048(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t307153[] = {TX(19618), TX(19619), listed({listed({Value(0.0), TX(19620)}), listed({Value(1.0), TX(19621)}), listed({Value(3.0), TX(19622)}), listed({Value(2.0), TX(19623)})}), get(get(G.S43_6810, NM(2577), SITE(208644)), NM(1100), SITE(208645)), ({ Value t307154 = listed({TX(2), TX(19624), TX(19625), TX(19626)}); element(t307154, get(get(G.S43_6810, NM(2577), SITE(208646)), NM(1100), SITE(208647))); })}; call(G.ask_7059, undefined, t307153, uint32_t(5)); }), (equal(get(get(G.S43_6810, NM(2577), SITE(208650)), NM(1100), SITE(208651)), Value(2.0)) ? ({ const Value t307155[] = {TX(19627), TX(19628), listed({TX(19629), TX(19630)}), get(get(G.S43_6810, NM(2577), SITE(208648)), NM(2578), SITE(208649)), TX(19631)}; call(G.ask_7059, undefined, t307155, uint32_t(5)); }) : TX(2)), ({ const Value t307156[] = {TX(19632), TX(2841), listed({TX(19633), TX(19453), TX(19634)}), get(get(G.S43_6810, NM(2577), SITE(208652)), NM(111), SITE(208653))}; call(G.ask_7059, undefined, t307156, uint32_t(4)); }), ({ const Value t307157[] = {TX(19635), TX(19636), listed({TX(19637), TX(19453), TX(19638)}), get(get(G.S43_6810, NM(2577), SITE(208654)), NM(62), SITE(208655)), TX(19639)}; call(G.ask_7059, undefined, t307157, uint32_t(5)); }), ({ const Value t307158[] = {TX(19640), TX(19641), listed({listed({Value(1.0), TX(19642)}), listed({Value(0.0), TX(19643)})}), get(get(G.S43_6810, NM(2577), SITE(208656)), NM(1577), SITE(208657)), TX(19644)}; call(G.ask_7059, undefined, t307158, uint32_t(5)); }), ({ const Value t307159[] = {TX(19645), TX(19646), listed({TX(19647), TX(19648)}), get(get(G.S43_6810, NM(2548), SITE(208658)), NM(780), SITE(208659)), element(({ const Value t307160 = G.RULES_4805; ({ const Value t307161[] = {Value(function(w24049, "", 1, {}, 2))}; invoke(t307160, NM(208), SITE(208660), t307161, uint32_t(1)); }); }), 4.0)}; call(G.ask_7059, undefined, t307159, uint32_t(5)); })});
}
// function 196700
Value w24106(const Call& c) { Globals& G = *now_; (void)c;     Value e_124721 = c[0]; 
Value t_124722 = G.downAt_7118;
(void)(G.downAt_7118 = made(SHAPE(33), {get(e_124721, NM(2570), SITE(208887)), get(e_124721, NM(2571), SITE(208888))}));
if (truthy(({ const Value t307468 = ({ const Value t307462 = ({ const Value t307458 = t_124722; !truthy(t307458) ? t307458 : Value((({ Value t307457 = ({ const Value t307456 = global(NM(218), SITE(208889)); invoke(t307456, NM(219), SITE(208890), nullptr, uint32_t(0)); }); (num(t307457) - num(G.shutAt_7117)); }) < 450.0)); }); !truthy(t307462) ? t307462 : Value((({ double t307461 = ({ Value t307459 = get(e_124721, NM(2570), SITE(208891)); (num(t307459) - num(get(t_124722, NM(7), SITE(208892)))); }); Jhypot(t307461, ({ Value t307460 = get(e_124721, NM(2571), SITE(208893)); (num(t307460) - num(get(t_124722, NM(8), SITE(208894)))); })); }) < 60.0)); }); !truthy(t307468) ? t307468 : ({ Value t307464; t307464 = ({ const Value t307465 = get(e_124721, NM(3895), SITE(208895)); const Value t307466 = get(t307465, NM(2615), SITE(208896)); if (t307466.none()) goto L307463; ({ const Value t307467[] = {TX(19731)}; call(t307466, t307465, t307467, uint32_t(1)); }); }); L307463: t307464; }); }))) {
(void)({ const bool t307469 = true; set(G.downAt_7118, NM(2169), Value(t307469), SITE(208897)); t307469; });
} else {
if (truthy(({ const Value t307475 = G.sheet9_7036; !truthy(t307475) ? t307475 : Value(!truthy(({ Value t307471; t307471 = ({ const Value t307472 = get(e_124721, NM(3895), SITE(208898)); const Value t307473 = get(t307472, NM(2615), SITE(208899)); if (t307473.none()) goto L307470; ({ const Value t307474[] = {TX(19732)}; call(t307473, t307472, t307474, uint32_t(1)); }); }); L307470: t307471; }))); }))) {
{
(void)call(G.shutNow_7120, undefined, nullptr, uint32_t(0));
if (!truthy(({ Value t307477; t307477 = ({ const Value t307478 = get(e_124721, NM(3895), SITE(208900)); const Value t307479 = get(t307478, NM(2615), SITE(208901)); if (t307479.none()) goto L307476; ({ const Value t307480[] = {TX(19733)}; call(t307479, t307478, t307480, uint32_t(1)); }); }); L307476: t307477; }))) {
(void)({ const bool t307481 = true; set(G.downAt_7118, NM(2169), Value(t307481), SITE(208902)); t307481; });
}
}
}
}
if (truthy(get(G.downAt_7118, NM(2169), SITE(208903)))) {
{
(void)({ const Value t307482 = e_124721; invoke(t307482, NM(4535), SITE(208904), nullptr, uint32_t(0)); });
(void)({ const Value t307483 = e_124721; invoke(t307483, NM(2574), SITE(208905), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// damage 197309
Value w24161(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t307915 = G.DAMAGE_4804; element(t307915, get(get(G.S43_6810, NM(2548), SITE(209260)), NM(2001), SITE(209261))); });
}
// hear 197326
Value w24176(const Call& c) { Globals& G = *now_; (void)c;     Value car3_124793 = c[0]; Value broke_124794 = c[1]; 
return ({ const Value t307937 = G.runs4_7137; ({ const Value t307938[] = {car3_124793, broke_124794}; invoke(t307937, NM(2198), SITE(209299), t307938, uint32_t(2)); }); });
}
// covered 197326
Value w24179(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.sheet9_7036));
}
// litNow 197584
Value w24222(const Call& c) { Globals& G = *now_; (void)c;      
Value k_124851 = call(G.lit7_7164, undefined, nullptr, uint32_t(0));
(void)({ const Value t308129 = ({ const Value t308127 = global(NM(5), SITE(209481)); ({ const Value t308128[] = {TX(19783)}; invoke(t308127, NM(2590), SITE(209482), t308128, uint32_t(1)); }); }); ({ const Value t308130[] = {Value(function(w24223, "", 1, {k_124851}, 2))}; invoke(t308129, NM(21), SITE(209483), t308130, uint32_t(1)); }); });
return undefined;
}
void endOf62() {}
extern const Place PLACES62[] = {{(const void*)f25, "leafwork.js:35 on14"},
{(const void*)f58, "roadshape.js:73 lightAt"},
{(const void*)w105, "traffic.js:56 function"},
{(const void*)w169, "carforms.js:393 function"},
{(const void*)f196, "bones.js:53 edge8"},
{(const void*)f272, "carart.js:1401 spokes"},
{(const void*)w401, "mould.js:34 lineTo"},
{(const void*)w406, "mould.js:36 function"},
{(const void*)f454, "germanykit.js:63 planted"},
{(const void*)f537, "alpsview.js:14 r4"},
{(const void*)f560, "alpsview.js:186 rise"},
{(const void*)f601, "germanyland.js:149 h4"},
{(const void*)f704, "road.js:31 idOf3"},
{(const void*)w732, "road.js:51 function"},
{(const void*)f787, "roadkit.js:45 bendOf"},
{(const void*)f874, "roadfine.js:19 wheel"},
{(const void*)f951, "townlight.js:23 ground3"},
{(const void*)f969, "figure.js:156 alone"},
{(const void*)w1139, "fauna.js:294 function"},
{(const void*)f1160, "wildkin.js:96 legs"},
{(const void*)w1191, "stationroom.js:15 function"},
{(const void*)w1256, "roadstop.js:34 see"},
{(const void*)w1281, "roadstop.js:197 function"},
{(const void*)g1352, "stationlocal.js:56 function"}, {(const void*)w1352, "stationlocal.js:56 function"},
{(const void*)w1390, "stationlocal.js:74 function"},
{(const void*)g1391, "stationlocal.js:76 function"}, {(const void*)w1391, "stationlocal.js:76 function"},
{(const void*)w1395, "stationlocal.js:81 function"},
{(const void*)g1406, "stationlocal.js:89 function"}, {(const void*)w1406, "stationlocal.js:89 function"},
{(const void*)w1455, "stationlocal.js:123 function"},
{(const void*)w1481, "stationlocal.js:133 function"},
{(const void*)w1499, "stationlocal.js:143 n"},
{(const void*)g1509, "stationlocal.js:151 function"}, {(const void*)w1509, "stationlocal.js:151 function"},
{(const void*)g1538, "stationwild.js:8 police"}, {(const void*)w1538, "stationwild.js:8 police"},
{(const void*)g1626, "stationwild.js:51 function"}, {(const void*)w1626, "stationwild.js:51 function"},
{(const void*)w1712, "stationrest.js:54 function"},
{(const void*)w1796, "stationmoonrest.js:35 function"},
{(const void*)f1837, "stationmoon.js:11 O2"},
{(const void*)g1857, "stationmoon.js:19 function"}, {(const void*)w1857, "stationmoon.js:19 function"},
{(const void*)g1872, "stationmoon.js:25 function"}, {(const void*)w1872, "stationmoon.js:25 function"},
{(const void*)w1944, "africabeasts.js:87 function"},
{(const void*)f1991, "skylight.js:9 above"},
{(const void*)f2053, "shopthings.js:70 engine"}, {(const void*)w2053, "shopthings.js:70 engine"},
{(const void*)f2083, "roadcut.js:12 Y0"},
{(const void*)w2139, "roadpaint.js:18 function"},
{(const void*)f2195, "roadpaint.js:75 filled3"},
{(const void*)f2221, "roadpaint.js:88 wall6"}, {(const void*)w2221, "roadpaint.js:88 wall6"},
{(const void*)f2311, "roadview.js:381 end2"},
{(const void*)f2340, "roadview.js:419 p"},
{(const void*)f2358, "roadview.js:467 face8"},
{(const void*)f2359, "roadview.js:467 T7"},
{(const void*)f2384, "roadview.js:502 yard3"},
{(const void*)w2401, "roadview.js:532 function"},
{(const void*)w2520, "roadview.js:757 function"},
{(const void*)w2545, "roadview.js:811 function"},
{(const void*)f2563, "roadview.js:836 lobe2"},
{(const void*)w2736, "roadview.js:952 function"},
{(const void*)f2743, "roadview.js:967 G23"},
{(const void*)w2793, "nevadaview.js:90 function"},
{(const void*)w2816, "nevadaview.js:132 function"},
{(const void*)f2982, "nevadacity.js:160 h4"},
{(const void*)f3003, "africahouses.js:36 plant3"},
{(const void*)f3024, "africaview.js:87 counter2"},
{(const void*)w3254, "africaplaces.js:77 function"},
{(const void*)f3321, "floridaview.js:316 run9"},
{(const void*)f3360, "floridaplaces.js:91 bayblock"}, {(const void*)w3360, "floridaplaces.js:91 bayblock"},
{(const void*)f3395, "moonlock.js:33 P15"},
{(const void*)f3460, "mooncity.js:56 falls"},
{(const void*)f3537, "mooncity.js:136 drill"}, {(const void*)w3537, "mooncity.js:136 drill"},
{(const void*)f3594, "mooncity.js:211 shell3"},
{(const void*)f3672, "moonlockview.js:86 section"},
{(const void*)f3693, "moonlockview.js:111 G23"},
{(const void*)w3863, "japantokyo.js:135 function"},
{(const void*)w3885, "japantokyo.js:165 function"},
{(const void*)f3974, "japansights.js:44 tunnelmouth"}, {(const void*)w3974, "japansights.js:44 tunnelmouth"},
{(const void*)f3996, "japansights.js:84 cranes"}, {(const void*)w3996, "japansights.js:84 cranes"},
{(const void*)f4052, "coarse.js:13 h4"},
{(const void*)f4124, "bridges.js:52 old2"},
{(const void*)f4137, "earth.js:47 wide4"},
{(const void*)w4153, "earth.js:72 function"},
{(const void*)w4172, "earth.js:82 function"},
{(const void*)w4173, "earth.js:82 function"},
{(const void*)f4452, "sites.js:298 digits"},
{(const void*)f4468, "sites.js:318 tar5"},
{(const void*)w4533, "canyon.js:28 function"},
{(const void*)w4569, "stop.js:76 function"},
{(const void*)w4607, "form3.js:84 function"},
{(const void*)w4620, "form3.js:102 function"},
{(const void*)f4720, "form3.js:201 Y"},
{(const void*)f4849, "meet.js:61 p"},
{(const void*)w4892, "meet.js:122 function"},
{(const void*)f4961, "tokyo.js:42 r4"},
{(const void*)f4987, "wetland.js:10 has10"},
{(const void*)w5012, "skin.js:11 function"},
{(const void*)w5106, "solid.js:49 function"},
{(const void*)f5212, "solid.js:116 leaf4"},
{(const void*)f5220, "solid.js:134 four4"},
{(const void*)w5309, "gl.js:346 function"},
{(const void*)f5505, "board.js:77 heights"},
{(const void*)w5562, "builder.js:31 function"},
{(const void*)w5586, "builder.js:111 function"},
{(const void*)w5589, "builder.js:117 function"},
{(const void*)w5590, "builder.js:117 function"},
{(const void*)w5611, "builder.js:15 function"},
{(const void*)w5635, "builder.js:45 function"},
{(const void*)w5700, "story.js:532 function"},
{(const void*)w5769, "career.js:75 function"},
{(const void*)w5806, "career.js:360 function"},
{(const void*)f5856, "career.js:473 tell2"},
{(const void*)w5878, "career.js:695 function"},
{(const void*)f5881, "career.js:699 mayEnter"},
{(const void*)f5913, "career.js:755 callBefore"},
{(const void*)w6125, "shopunder.js:19 function"},
{(const void*)w6250, "shopdrive.js:37 function"},
{(const void*)w6341, "shophome.js:111 function"},
{(const void*)w6370, "shopshed.js:126 shedTruck"},
{(const void*)w6562, "shopacts.js:23 function"},
{(const void*)f6880, "main.js:540 fuelOn"},
{(const void*)f6897, "main.js:585 keepHeat"},
{(const void*)f6924, "main.js:814 word5"},
{(const void*)w6985, "draw.js:52 fit"},
{(const void*)w7041, "draw.js:197 litres"},
{(const void*)w7069, "draw.js:241 flanks"},
{(const void*)w7073, "draw.js:248 still"},
{(const void*)w7114, "draw.js:296 function"},
{(const void*)f7141, "draw.js:354 k"}, {(const void*)w7141, "draw.js:354 k"},
{(const void*)w7217, "dials2.js:137 max"},
{(const void*)w7284, "dials2.js:316 live"},
{(const void*)w7327, "dials2.js:406 back"},
{(const void*)w7439, "dials.js:145 lin"},
{(const void*)w7566, "dials.js:407 pos"},
{(const void*)w7583, "dials.js:421 cell"},
{(const void*)w7650, "dials.js:561 ink"},
{(const void*)w7693, "clocks.js:37 num"},
{(const void*)w7747, "clocks.js:220 function"},
{(const void*)w7799, "clocks.js:327 live"},
{(const void*)w7809, "report.js:7 function"},
{(const void*)w7828, "report.js:22 turn"},
{(const void*)w7836, "report.js:37 function"},
{(const void*)w7876, "noise.js:2 clamp4"},
{(const void*)w7905, "roadshape.js:56 taper"},
{(const void*)w8115, "traffic.js:91 back"},
{(const void*)w8130, "traffic.js:125 back"},
{(const void*)w8298, "traffic.js:431 nose"},
{(const void*)w8316, "traffic.js:467 nose"},
{(const void*)w8591, "bones.js:60 edge2"},
{(const void*)f8604, "dusk.js:23 on14"},
{(const void*)w8719, "young.js:14 box4"},
{(const void*)w8742, "young.js:128 rear"},
{(const void*)w8834, "bikes.js:181 rear"},
{(const void*)w8963, "icons.js:306 draw"},
{(const void*)w8993, "icons.js:637 bonnet"},
{(const void*)w9052, "cars3.js:378 bonnet"},
{(const void*)w9088, "cars2.js:213 rear"},
{(const void*)w9124, "groupc.js:74 draw"},
{(const void*)w9199, "hoods.js:93 draw"},
{(const void*)w9260, "room.js:52 function"},
{(const void*)w9314, "eight.js:76 function"},
{(const void*)w9332, "icons.js:54 door"},
{(const void*)w9364, "blades.js:31 function"},
{(const void*)w9395, "mould.js:8 function"},
{(const void*)w9403, "puff.js:14 ball"},
{(const void*)w9436, "form.js:44 setTransform"},
{(const void*)w9509, "germanyview.js:89 function"},
{(const void*)w9813, "alpsview.js:83 sawmill"},
{(const void*)w10012, "germanyland.js:63 function"},
{(const void*)w10066, "germanyregions.js:28 species"},
{(const void*)w10137, "germanylittles.js:103 function"},
{(const void*)w10289, "townfolk.js:12 busy2"},
{(const void*)f10299, "townside.js:19 blob3"},
{(const void*)w10468, "roadhorn.js:56 function"},
{(const void*)w10619, "roadsolid.js:39 stop"},
{(const void*)w10651, "roadroom.js:49 function"},
{(const void*)w10657, "roadroom.js:62 function"},
{(const void*)w10688, "roadhand.js:52 wrong"},
{(const void*)w10843, "traffic.js:160 ground"},
{(const void*)f10883, "roadage.js:53 by3"},
{(const void*)w10937, "roadage.js:116 function"},
{(const void*)w11089, "figure.js:110 knees"},
{(const void*)w11116, "figure.js:138 listen"},
{(const void*)w11117, "figure.js:139 sunbathe"},
{(const void*)w11177, "nature.js:6 lin"},
{(const void*)w11236, "stationkinds.js:47 function"},
{(const void*)w11297, "roadstop.js:125 row"},
{(const void*)w11390, "stationrest.js:29 function"},
{(const void*)w11408, "stationplays.js:20 wheel2"},
{(const void*)g11415, "stationplays.js:78 function"}, {(const void*)w11415, "stationplays.js:78 function"},
{(const void*)w11508, "stationway.js:34 own5"},
{(const void*)w11561, "stationlife.js:105 function"},
{(const void*)w11660, "stationlife.js:217 function"},
{(const void*)w11662, "stationlife.js:219 function"},
{(const void*)w11690, "stationlife.js:252 stone"},
{(const void*)w11702, "stationlife.js:261 table"},
{(const void*)w11751, "stationlife.js:267 grill"},
{(const void*)w11766, "roadsky.js:73 propeller"},
{(const void*)w11811, "shopwrecks.js:1 hung"},
{(const void*)w11925, "cloudpaint.js:172 function"},
{(const void*)w11973, "clouds.js:146 kept"},
{(const void*)w11993, "clouds.js:209 heavenOf"},
{(const void*)w12038, "weather.js:206 floods"},
{(const void*)w12226, "shopthings.js:37 car"},
{(const void*)w12284, "shopthings.js:121 function"},
{(const void*)w12398, "roaddust.js:20 constructor"},
{(const void*)w12506, "roadview.js:83 shore"},
{(const void*)w12558, "roadview.js:166 function"},
{(const void*)w12559, "roadview.js:175 liveOf"},
{(const void*)w12598, "alpssights.js:46 function"},
{(const void*)w12614, "alpssights.js:77 castlehotel"},
{(const void*)w12686, "alpsvillage.js:83 open2"},
{(const void*)w12719, "alpsland.js:36 has"},
{(const void*)w12743, "alpsregions.js:5 open3"},
{(const void*)w12836, "alps.js:45 function"},
{(const void*)w12864, "nevadaview.js:13 area"},
{(const void*)w12898, "nevadaview.js:46 ocotillo"},
{(const void*)w12926, "nevadaview.js:194 function"},
{(const void*)w12933, "nevadaview.js:212 function"},
{(const void*)w12992, "nevadaview.js:286 mailboxes"},
{(const void*)w13083, "nevadaland.js:142 function"},
{(const void*)w13153, "nevadasights.js:6 kit3"},
{(const void*)w13213, "nevadasights.js:68 castlepark"},
{(const void*)w13218, "nevadasights.js:75 function"},
{(const void*)w13414, "nevadalittles.js:139 parachutes"},
{(const void*)w13618, "africalittles.js:11 sees"},
{(const void*)w13623, "africalittles.js:19 walkOf"},
{(const void*)w13638, "africalittles.js:36 r"},
{(const void*)w13724, "africaview.js:7 wide2"},
{(const void*)w13745, "africaview.js:30 function"},
{(const void*)w13877, "africamarket.js:25 function"},
{(const void*)w13925, "asiaview.js:11 pen5"},
{(const void*)f13956, "asiaview.js:48 at19"},
{(const void*)f14042, "asiaview.js:314 sail2"},
{(const void*)w14069, "asiaview.js:352 function"},
{(const void*)w14070, "asiaview.js:354 petrol"},
{(const void*)w14090, "asiaview.js:386 angler"},
{(const void*)w14203, "asiaplaces.js:212 function"},
{(const void*)w14220, "asiaplaces.js:239 latex"},
{(const void*)w14267, "africaplaces.js:128 ringlight"},
{(const void*)w14288, "africaplaces.js:148 rosehouses"},
{(const void*)w14331, "africaplaces.js:200 pace2"},
{(const void*)w14381, "africa.js:32 capeGreen"},
{(const void*)w14535, "asia.js:64 species"},
{(const void*)w14614, "floridaview.js:157 function"},
{(const void*)w14779, "floridaplaces.js:142 rows_"},
{(const void*)w14856, "floridaplaces.js:218 function"},
{(const void*)w14870, "floridaplaces.js:233 padrow"},
{(const void*)w14902, "floridaplaces.js:266 storks"},
{(const void*)w15042, "moonlock.js:28 function"},
{(const void*)w15187, "moontown.js:87 catch"},
{(const void*)w15294, "mooncity.js:244 set"},
{(const void*)w15314, "moonlockview.js:21 stage"},
{(const void*)w15391, "moonstation.js:48 glass"},
{(const void*)w15421, "dreamview.js:15 tone_"},
{(const void*)w15534, "japankit.js:42 eve3"},
{(const void*)w15653, "japantowns.js:8 lantern"},
{(const void*)f15711, "japanplaces.js:43 y"},
{(const void*)w15736, "japanplaces.js:74 goldhall"},
{(const void*)w15810, "japanlittles.js:64 routesign"},
{(const void*)w15949, "japan.js:23 lake3"},
{(const void*)w15951, "japan.js:26 shore4"},
{(const void*)w16040, "stamps.js:32 noon2"},
{(const void*)w16174, "roofs.js:97 onEnd"},
{(const void*)w16208, "rails.js:22 ground"},
{(const void*)w16231, "rails.js:73 wagon"},
{(const void*)w16261, "sites.js:16 function"},
{(const void*)w16359, "sites.js:143 function"},
{(const void*)w16420, "sites.js:284 up"},
{(const void*)f16447, "stop.js:14 a2"}, {(const void*)w16447, "stop.js:14 a2"},
{(const void*)w16496, "close.js:42 function"},
{(const void*)w16552, "moon.js:74 function"},
{(const void*)w16649, "moon.js:150 height"},
{(const void*)w16846, "meet.js:1 steam"},
{(const void*)f16967, "scene.js:75 g"},
{(const void*)w16968, "scene.js:78 laid"},
{(const void*)f17053, "scene.js:207 key7"},
{(const void*)f17068, "scene.js:212 W9"},
{(const void*)w17128, "scene.js:270 structures"},
{(const void*)w17134, "scene.js:278 function"},
{(const void*)w17139, "scene.js:283 function"},
{(const void*)w17175, "scene.js:310 RGN"},
{(const void*)f17255, "scene.js:427 quad2"},
{(const void*)w17364, "solid.js:4 css5"},
{(const void*)f17419, "out.js:45 ring7"},
{(const void*)w17444, "maker.js:7 tex"},
{(const void*)w17493, "rules.js:40 changed"},
{(const void*)w17659, "others.js:55 function"},
{(const void*)f17722, "view.js:15 far8"},
{(const void*)w17912, "glass.js:88 dot"},
{(const void*)w17936, "heat.js:6 paper"},
{(const void*)w18318, "garage.js:31 at19"},
{(const void*)w18380, "together.js:6 friend"},
{(const void*)w18517, "eveningroad.js:30 hear"},
{(const void*)w18561, "evening.js:102 news"},
{(const void*)w18596, "crowd.js:140 function"},
{(const void*)w18752, "surroundlife.js:85 function"},
{(const void*)w18805, "surroundlife.js:141 function"},
{(const void*)w18868, "surroundlife.js:202 function"},
{(const void*)w18922, "surround.js:53 function"},
{(const void*)w18933, "surround.js:64 function"},
{(const void*)w19095, "surround.js:246 dogs"},
{(const void*)w19128, "station.js:13 landOf2"},
{(const void*)w19237, "station.js:227 function"},
{(const void*)w19268, "announcer.js:23 function"},
{(const void*)w19553, "venue.js:158 function"},
{(const void*)w19577, "board.js:9 clamp30"},
{(const void*)w19607, "board.js:99 say6"},
{(const void*)w19633, "roaddock.js:33 function"},
{(const void*)w19802, "tour.js:78 outside"},
{(const void*)f19872, "tour.js:254 shade10"},
{(const void*)w19920, "tilt.js:16 reset"},
{(const void*)w19949, "hello.js:26 function"},
{(const void*)w19980, "hello.js:49 rest"},
{(const void*)w20093, "fed.js:41 step"},
{(const void*)w20134, "yearday.js:2 yearDay"},
{(const void*)w20234, "story.js:189 ask"},
{(const void*)w20273, "story.js:259 act"},
{(const void*)w20461, "career.js:81 ours2"},
{(const void*)w20490, "career.js:191 added"},
{(const void*)w20516, "career.js:236 groundOf"},
{(const void*)w20593, "career.js:409 function"},
{(const void*)w20622, "career.js:485 fit2"},
{(const void*)w20623, "career.js:487 ok"},
{(const void*)w20672, "career.js:500 text"},
{(const void*)w20726, "career.js:558 function"},
{(const void*)w20757, "career.js:590 loan"},
{(const void*)w20889, "career.js:970 function"},
{(const void*)w20924, "career.js:1009 function"},
{(const void*)w20932, "career.js:1012 function"},
{(const void*)w20956, "career.js:1019 function"},
{(const void*)w20964, "career.js:1025 function"},
{(const void*)w20979, "career.js:1031 function"},
{(const void*)w21113, "careerrun.js:130 blip"},
{(const void*)w21140, "shoprudy.js:63 function"},
{(const void*)w21166, "shoprudy.js:73 function"},
{(const void*)w21221, "shopmarta.js:43 function"},
{(const void*)w21258, "shopollie.js:1 act"},
{(const void*)w21369, "shopollie.js:115 block6"},
{(const void*)w21439, "shopollie.js:191 function"},
{(const void*)w21454, "shophome.js:1 OWNED"},
{(const void*)w21514, "shopdrive.js:64 function"},
{(const void*)w21724, "shopshed.js:85 function"},
{(const void*)w21752, "shopshed.js:111 play"},
{(const void*)w21845, "shoplife.js:21 function"},
{(const void*)w21909, "shoplife.js:38 function"},
{(const void*)w21962, "shoplife.js:57 function"},
{(const void*)w22111, "shop.js:92 function"},
{(const void*)w22145, "shop.js:116 function"},
{(const void*)w22181, "shopview.js:40 function"},
{(const void*)w22247, "shopdeal.js:109 dataOf"},
{(const void*)w22270, "shopbig.js:62 late"},
{(const void*)w22305, "shopfilm.js:55 walkRound"},
{(const void*)w22347, "firstplaces.js:74 function"},
{(const void*)w22371, "firstplaces.js:117 posts"},
{(const void*)f22382, "firstplaces.js:122 tone3"},
{(const void*)f22497, "firstevening.js:175 land3"},
{(const void*)w22543, "tin.js:44 function"},
{(const void*)w22568, "tin.js:87 function"},
{(const void*)w22594, "tin.js:118 function"},
{(const void*)w22684, "weekcard.js:87 throw"},
{(const void*)w22719, "weekcard.js:112 function"},
{(const void*)w22733, "weekcard.js:121 pcar"},
{(const void*)w22834, "weekcard.js:186 function"},
{(const void*)w22890, "storyart.js:34 clockface"},
{(const void*)w22952, "storyart.js:91 function"},
{(const void*)w23105, "storyart.js:172 clockhand"},
{(const void*)w23125, "storyart.js:181 back"},
{(const void*)w23128, "storyart.js:181 over"},
{(const void*)w23253, "storyart.js:226 counter"},
{(const void*)w23322, "storyview.js:62 answer"},
{(const void*)w23557, "careerview.js:122 function"},
{(const void*)w23609, "careerview.js:176 function"},
{(const void*)w23687, "careerview.js:263 function"},
{(const void*)w23724, "storyvoice.js:16 set"},
{(const void*)w23742, "main.js:21 garageCars"},
{(const void*)w23769, "main.js:91 tankful"},
{(const void*)w23878, "main.js:297 keyUp"},
{(const void*)w23942, "main.js:348 togTc"},
{(const void*)w24044, "main.js:437 function"},
{(const void*)w24048, "main.js:444 onHands"},
{(const void*)w24106, "main.js:481 function"},
{(const void*)w24161, "main.js:548 damage"},
{(const void*)w24176, "main.js:553 hear"},
{(const void*)w24179, "main.js:553 covered"},
{(const void*)w24222, "main.js:589 litNow"},
{(const void*)endOf62, nullptr}};
extern const size_t PLACED62 = sizeof PLACES62 / sizeof(Place);
