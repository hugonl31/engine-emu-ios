#include "game.hpp"
// keep4 9149
Value f21(Value cx_8720, Value cy_8721, Value l_8722, Box* y02_8705, Value leafy_8701) { 
return ({ const Value t380 = l_8722; ({ const Value t381[] = {Value(function(w22, "", 1, {cx_8720, cy_8721, Value(reinterpret_cast<uint64_t>(y02_8705), 0), leafy_8701}, 2))}; invoke(t380, NM(16), SITE(203), t381, uint32_t(1)); }); });
}
// function 9338
Value w33(const Call& c) { (void)c;   const Value o_8895 = c.fn->held_()[0]; const double w_8893 = num(c.fn->held_()[1]);  Value p_8896 = c[0]; 
return listed({({ Value t473 = element(p_8896, 0.0); add(t473, Value((((truthy(o_8895) ? 1.0 : (-1.0)) * w_8893) * 2.2))); }), element(p_8896, 1.0)});
}
// function 9643
Value w54(const Call& c) { Globals& G = *now_; (void)c;   const double b_9089 = num(c.fn->held_()[0]); const double a2_9088 = num(c.fn->held_()[1]);  Value i_9094 = c[0]; 
return ({ const Value t686 = ({ const Value t683 = ({ const Value t682 = ({ const Value t681 = ({ const Value t679 = G.HARD_308; ({ const Value t680[] = {get(i_9094, NM(83), SITE(328))}; invoke(t679, NM(84), SITE(329), t680, uint32_t(1)); }); }); truthy(t681) ? t681 : Value(equal(get(i_9094, NM(83), SITE(330)), TX(54))); }); truthy(t682) ? t682 : Value(equal(get(i_9094, NM(83), SITE(331)), TX(55))); }); !truthy(t683) ? t683 : Value(less(get(i_9094, NM(7), SITE(332)), Value((b_9089 + 320.0)), 0)); }); !truthy(t686) ? t686 : Value(less(({ Value t685 = get(i_9094, NM(7), SITE(333)); add(t685, ({ const Value t684 = get(i_9094, NM(85), SITE(334)); truthy(t684) ? t684 : Value(0.0); })); }), Value((a2_9088 - 320.0)), 1)); });
}
// edge8 19796
Value f196(Value p_10075, Value o_10071, Value c2_10068) { 
if (!truthy(get(o_10071, NM(212), SITE(1306)))) {
{
(void)({ const Value t2775 = get(o_10071, NM(49), SITE(1307)); set(c2_10068, NM(289), t2775, SITE(1308)); t2775; });
(void)({ const double t2776 = (num(get(o_10071, NM(4), SITE(1309))) * 2.0); set(c2_10068, NM(290), Value(t2776), SITE(1310)); t2776; });
(void)({ const Value t2777 = c2_10068; ({ const Value t2778[] = {p_10075}; invoke(t2777, NM(291), SITE(1311), t2778, uint32_t(1)); }); });
}
}
return undefined;
}
// M7 19915
Value f209(Value q2_10187, Value J4_10177, double ca_10181, double sa_10182) { 
return listed({Value(({ Value t2897 = ({ Value t2896 = element(get(J4_10177, NM(255), SITE(1370)), 0.0); add(t2896, Value((num(element(q2_10187, 0.0)) * ca_10181))); }); (num(t2897) - (num(element(q2_10187, 1.0)) * sa_10182)); })), ({ Value t2899 = ({ Value t2898 = element(get(J4_10177, NM(255), SITE(1371)), 1.0); add(t2898, Value((num(element(q2_10187, 0.0)) * sa_10182))); }); add(t2899, Value((num(element(q2_10187, 1.0)) * ca_10181))); }), ({ Value t2900 = element(get(J4_10177, NM(255), SITE(1372)), 2.0); add(t2900, element(q2_10187, 2.0)); })});
}
Value w209(const Call& c) { (void)c; const Value J4_10177 = c.fn->held_()[0]; const double ca_10181 = num(c.fn->held_()[1]); const double sa_10182 = num(c.fn->held_()[2]); return Value(f209(c[0], J4_10177, ca_10181, sa_10182)); }
// ink2 20114
Value f222(Value v_10255) { 
return glue({TX(227), v_10255, TX(22)});
}
// function 23513
Value w248(const Call& c) { (void)c;     Value t_10468 = c[0]; 
return get(t_10468, NM(209), SITE(1787));
}
// spokes 23650
Value f272(Value st6_10622) { Globals& G = *now_; 
if (truthy(({ const Value t3707 = st6_10622; ({ const Value t3708[] = {TX(259)}; invoke(t3707, NM(201), SITE(1903), t3708, uint32_t(1)); }); }))) {
return f275(st6_10622);
}
const Value t3711 = listOf(({ const Value t3709 = st6_10622; ({ const Value t3710[] = {TX(67)}; invoke(t3709, NM(20), SITE(1904), t3710, uint32_t(1)); }); })); Value kind3_10623 = element(t3711, 0.0); Value v_10624 = tail(t3711, 1); Value a2_10625 = ({ const Value t3712 = v_10624; ({ const Value t3713[] = {global(NM(305), SITE(1905))}; invoke(t3712, NM(16), SITE(1906), t3713, uint32_t(1)); }); }); Value p_10626 = construct(global(NM(274), SITE(1907)), nullptr, uint32_t(0)); Value q2_10627 = construct(global(NM(274), SITE(1908)), nullptr, uint32_t(0));
if (equal(kind3_10623, TX(260))) {
{
const Value t3714 = listOf(a2_10625); Value n3_10640 = element(t3714, 0.0); Value w0_10641 = element(t3714, 1.0); Value w1_10642 = element(t3714, 2.0); Value t3715 = element(t3714, 3.0); if (t3715.undef()) t3715 = Value(0.0); Value twin_10643 = t3715;
{ double i_10644 = 0.0;
for (; less(Value(i_10644), n3_10640, 0); (i_10644 = (i_10644 + 1.0))) {
{
double t_10645 = (({ double t3717 = i_10644; (t3717 * G.TAU6_678); }) / num(n3_10640));
for (Walk t3718((truthy(twin_10643) ? listed({Value((-num(twin_10643))), twin_10643}) : listed({Value(0.0)}))); t3718.next();) { Value o_10646 = t3718.now();
{
(void)({ double t3719 = ((num(o_10646) * 0.4) - num(w0_10641)); f273(p_10626, t_10645, 0.2, Value(t3719), Value(0.95), Value((num(o_10646) - num(w1_10642)))); });
(void)({ Value t3720 = add(Value((num(o_10646) * 0.4)), w0_10641); f273(p_10626, t_10645, 0.2, t3720, Value(0.95), add(o_10646, w1_10642)); });
}
}
(void)f273(q2_10627, t_10645, 0.15, Value(0.0), Value(0.95), Value(0.0));
}
} }
}
}
if (equal(kind3_10623, TX(261))) {
{
const Value t3721 = listOf(a2_10625); Value n3_10647 = element(t3721, 0.0); Value t3722 = element(t3721, 1.0); if (t3722.undef()) t3722 = Value(0.0); Value lean6_10648 = t3722;
{ double i_10649 = 0.0;
for (; less(Value(i_10649), n3_10647, 0); (i_10649 = (i_10649 + 1.0))) {
{
double t_10650 = (({ double t3724 = i_10649; (t3724 * G.TAU6_678); }) / num(n3_10647));
(void)f273(p_10626, t_10650, 0.22, Value(0.0), Value(0.95), lean6_10648);
if (((Jmod(i_10649, 2.0) == 0.0) || less(n3_10647, Value(9.0), 0))) {
(void)f273(q2_10627, t_10650, 0.2, Value(0.0), Value(0.95), lean6_10648);
}
}
} }
}
}
if (equal(kind3_10623, TX(262))) {
{
const Value t3725 = listOf(a2_10625); Value n3_10651 = element(t3725, 0.0); Value t3726 = element(t3725, 1.0); if (t3726.undef()) t3726 = Value(0.98); Value R6_10652 = t3726;
if (less(R6_10652, Value(0.98), 0)) {
{
(void)({ const Value t3727 = p_10626; ({ const Value t3728[] = {R6_10652, Value(0.0)}; invoke(t3727, NM(326), SITE(1909), t3728, uint32_t(2)); }); });
(void)({ const Value t3729 = p_10626; ({ const Value t3730[] = {Value(0.0), Value(0.0), R6_10652, Value(0.0), Value(G.TAU6_678)}; invoke(t3729, NM(275), SITE(1910), t3730, uint32_t(5)); }); });
}
}
{ double i_10653 = 0.0;
for (; less(Value(i_10653), n3_10651, 0); (i_10653 = (i_10653 + 1.0))) {
{
double t_10654 = (({ double t3732 = i_10653; (t3732 * G.TAU6_678); }) / num(n3_10651));
(void)({ double t3733 = (truthy(Jmod(i_10653, 2.0)) ? 0.13 : (-0.13)); f273(p_10626, t_10654, 0.13, Value(t3733), R6_10652, Value((truthy(Jmod(i_10653, 2.0)) ? (-0.16) : 0.16))); });
if ((Jmod(i_10653, 4.0) == 0.0)) {
(void)f273(q2_10627, t_10654, 0.1, Value(0.0), R6_10652, Value(0.0));
}
}
} }
return ({ const Value t3734 = global(NM(50), SITE(1911)); ({ const Value t3735[] = {listed({p_10626, q2_10627}), made(SHAPE(38), {R6_10652})}; invoke(t3734, NM(55), SITE(1912), t3735, uint32_t(2)); }); });
}
}
if (equal(kind3_10623, TX(263))) {
{
const Value t3736 = listOf(a2_10625); Value n3_10655 = element(t3736, 0.0); Value r4_10656 = element(t3736, 1.0); Value h4_10657 = element(t3736, 2.0); Value ring7_10658 = element(t3736, 3.0);
if (truthy(ring7_10658)) {
{
(void)({ const Value t3737 = p_10626; ({ const Value t3738[] = {ring7_10658, Value(0.0)}; invoke(t3737, NM(326), SITE(1913), t3738, uint32_t(2)); }); });
(void)({ const Value t3739 = p_10626; ({ const Value t3740[] = {Value(0.0), Value(0.0), ring7_10658, Value(0.0), Value(G.TAU6_678)}; invoke(t3739, NM(275), SITE(1914), t3740, uint32_t(5)); }); });
}
}
{ double i_10659 = 0.0;
for (; less(Value(i_10659), n3_10655, 0); (i_10659 = (i_10659 + 1.0))) {
{
double t_10660 = (({ double t3742 = i_10659; (t3742 * G.TAU6_678); }) / num(n3_10655));
(void)({ const Value t3743 = p_10626; ({ const Value t3744[] = {add(Value((num(r4_10656) * std::cos(t_10660))), h4_10657), Value((num(r4_10656) * std::sin(t_10660)))}; invoke(t3743, NM(326), SITE(1915), t3744, uint32_t(2)); }); });
(void)({ const Value t3745 = p_10626; ({ const Value t3746[] = {Value((num(r4_10656) * std::cos(t_10660))), Value((num(r4_10656) * std::sin(t_10660))), h4_10657, Value(0.0), Value(G.TAU6_678)}; invoke(t3745, NM(275), SITE(1916), t3746, uint32_t(5)); }); });
if ((Jmod(i_10659, 2.0) == 0.0)) {
(void)({ double t3747 = (num(r4_10656) - num(h4_10657)); f273(q2_10627, t_10660, t3747, Value(0.0), add(r4_10656, h4_10657), Value(0.0)); });
}
}
} }
}
}
if (equal(kind3_10623, TX(264))) {
{
(void)f250(p_10626, q2_10627, ({ const Value t3748 = st6_10622; ({ const Value t3749[] = {Value(4.0)}; invoke(t3748, NM(74), SITE(1917), t3749, uint32_t(1)); }); }), undefined);
Value plate6_10661 = construct(global(NM(274), SITE(1918)), nullptr, uint32_t(0)); Value hole5_10662 = construct(global(NM(274), SITE(1919)), nullptr, uint32_t(0));
(void)({ const Value t3750 = plate6_10661; ({ const Value t3751[] = {Value(1.0), Value(0.0)}; invoke(t3750, NM(326), SITE(1920), t3751, uint32_t(2)); }); });
(void)({ const Value t3752 = plate6_10661; ({ const Value t3753[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t3752, NM(275), SITE(1921), t3753, uint32_t(5)); }); });
(void)({ const Value t3754 = plate6_10661; invoke(t3754, NM(277), SITE(1922), nullptr, uint32_t(0)); });
(void)f250(plate6_10661, hole5_10662, element(({ const Value t3757 = ({ const Value t3755 = st6_10622; ({ const Value t3756[] = {Value(4.0)}; invoke(t3755, NM(74), SITE(1923), t3756, uint32_t(1)); }); }); ({ const Value t3758[] = {TX(254)}; invoke(t3757, NM(20), SITE(1924), t3758, uint32_t(1)); }); }), 0.0), Value(true));
return listed({p_10626, q2_10627, Value(1.0), plate6_10661});
}
}
if (equal(kind3_10623, TX(265))) {
return f259(({ const Value t3759 = st6_10622; ({ const Value t3760[] = {Value(5.0)}; invoke(t3759, NM(74), SITE(1925), t3760, uint32_t(1)); }); }));
}
if (equal(kind3_10623, TX(266))) {
{
const Value t3761 = listOf(a2_10625); Value n3_10663 = element(t3761, 0.0); Value lean6_10664 = element(t3761, 1.0); Value wide4_10665 = element(t3761, 2.0); Value X_10666 = construct(global(NM(274), SITE(1926)), nullptr, uint32_t(0));
{ double i_10667 = 0.0;
for (; less(Value(i_10667), n3_10663, 0); (i_10667 = (i_10667 + 1.0))) {
for (Walk t3763(listed({Value((-num(lean6_10664))), lean6_10664})); t3763.next();) { Value g_10668 = t3763.now();
{
double t_10669 = (({ double t3764 = i_10667; (t3764 * G.TAU6_678); }) / num(n3_10663));
(void)({ const Value t3765 = X_10666; ({ const Value t3766[] = {Value((0.26 * std::cos(t_10669))), Value((0.26 * std::sin(t_10669)))}; invoke(t3765, NM(326), SITE(1927), t3766, uint32_t(2)); }); });
(void)({ const Value t3767 = X_10666; ({ const Value t3768[] = {Value((0.9 * std::cos(num(add(Value(t_10669), g_10668))))), Value((0.9 * std::sin(num(add(Value(t_10669), g_10668)))))}; invoke(t3767, NM(276), SITE(1928), t3768, uint32_t(2)); }); });
if ((Jmod(i_10667, 2.0) == 0.0)) {
{
(void)({ const Value t3769 = q2_10627; ({ const Value t3770[] = {Value((0.2 * std::cos(t_10669))), Value((0.2 * std::sin(t_10669)))}; invoke(t3769, NM(326), SITE(1929), t3770, uint32_t(2)); }); });
(void)({ const Value t3771 = q2_10627; ({ const Value t3772[] = {Value((0.92 * std::cos(num(add(Value(t_10669), g_10668))))), Value((0.92 * std::sin(num(add(Value(t_10669), g_10668)))))}; invoke(t3771, NM(276), SITE(1930), t3772, uint32_t(2)); }); });
}
}
}
}
} }
return listed({X_10666, q2_10627, Value(1.0), null, wide4_10665});
}
}
if (equal(kind3_10623, TX(267))) {
{
(void)({ const Value t3773 = p_10626; ({ const Value t3774[] = {Value(0.55), Value(0.0)}; invoke(t3773, NM(326), SITE(1931), t3774, uint32_t(2)); }); });
(void)({ const Value t3775 = p_10626; ({ const Value t3776[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), Value(G.TAU6_678)}; invoke(t3775, NM(275), SITE(1932), t3776, uint32_t(5)); }); });
(void)f273(p_10626, 0.6, 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f273(p_10626, (0.6 + M_PI), 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f273(q2_10627, 0.6, 0.5, Value(0.0), Value(0.95), Value(0.0));
}
}
if (equal(kind3_10623, TX(268))) {
{
{ double i_10670 = 0.0;
for (; (i_10670 < 3.0); (i_10670 = (i_10670 + 1.0))) {
(void)f273(p_10626, (({ double t3778 = i_10670; (t3778 * G.TAU6_678); }) / 3.0), 0.55, Value(0.0), Value(0.92), Value(0.0));
} }
(void)f273(q2_10627, 0.0, 0.3, Value(0.0), Value(0.92), Value(0.0));
}
}
(void)({ const Value t3779 = p_10626; ({ const Value t3780[] = {Value(0.17), Value(0.0)}; invoke(t3779, NM(326), SITE(1933), t3780, uint32_t(2)); }); });
(void)({ const Value t3781 = p_10626; ({ const Value t3782[] = {Value(0.0), Value(0.0), Value(0.17), Value(0.0), Value(G.TAU6_678)}; invoke(t3781, NM(275), SITE(1934), t3782, uint32_t(5)); }); });
return listed({p_10626, q2_10627, Value((equal(kind3_10623, TX(263)) ? (truthy(element(a2_10625, 3.0)) ? 2.0 : (less(element(a2_10625, 0.0), Value(20.0), 1) ? 1.0 : 0.0)) : 0.0))});
}
// function 24346
Value w327(const Call& c) { (void)c;   const Value g_10968 = c.fn->held_()[0]; const Value l_10969 = c.fn->held_()[1]; const Value tone3_10795 = c.fn->held_()[2];  Value h4_10970 = c[0]; Value n3_10971 = c[1]; 
return ({ const Value t4722 = g_10968; ({ const Value t4723[] = {Value((num(n3_10971) / (num(lengthOf(l_10969, SITE(2714))) - 1.0))), ({ const Value t4724[] = {h4_10970}; call(tone3_10795, undefined, t4724, uint32_t(1)); })}; invoke(t4722, NM(45), SITE(2715), t4723, uint32_t(2)); }); });
}
// function 24782
Value w342(const Call& c) { (void)c;   const Value g_11075 = c.fn->held_()[0]; const Value S44_11073 = c.fn->held_()[1]; const Value tone3_10795 = c.fn->held_()[2];  Value h4_11076 = c[0]; Value n3_11077 = c[1]; 
return ({ const Value t5283 = g_11075; ({ const Value t5284[] = {Value((num(n3_11077) / (num(lengthOf(S44_11073, SITE(3143))) - 1.0))), ({ const Value t5285[] = {h4_11076}; call(tone3_10795, undefined, t5285, uint32_t(1)); })}; invoke(t5283, NM(45), SITE(3144), t5284, uint32_t(2)); }); });
}
// wire2 37833
Value w396(const Call& c) { (void)c;   Box* M7_11376 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value only2_11373 = c.fn->held_()[1]; const Value Y_11372 = c.fn->held_()[2]; const Value X_11371 = c.fn->held_()[3]; const Value out10_11374 = c.fn->held_()[4];  Value c2_11402 = c[0]; Value l_11403 = c[1]; 
(void)(M7_11376->v = null);
if (truthy(({ const Value t5926 = only2_11373; !truthy(t5926) ? t5926 : Value(!equal(c2_11402, only2_11373)); }))) {
return undefined;
}
Value H7_11404 = ({ const Value t5927 = l_11403; ({ const Value t5928[] = {Value(function(w397, "", 1, {Y_11372, c2_11402, Value(reinterpret_cast<uint64_t>(M7_11376), 0)}, 2))}; invoke(t5927, NM(16), SITE(3586), t5928, uint32_t(1)); }); });
if ((({ Value t5933 = ({ const Value t5929 = global(NM(14), SITE(3587)); ({ Arr* t5930 = array(1); spread(t5930, H7_11404); const Value t5930r = invoke(t5929, NM(130), SITE(3588), t5930->a, uint32_t(t5930->n)); keep(t5930); t5930r; }); }); (num(t5933) - num(({ const Value t5931 = global(NM(14), SITE(3589)); ({ Arr* t5932 = array(1); spread(t5932, H7_11404); const Value t5932r = invoke(t5931, NM(134), SITE(3590), t5932->a, uint32_t(t5932->n)); keep(t5932); t5932r; }); }))); }) > 0.05)) {
return undefined;
}
{ double i_11406 = 1.0;
for (; ({ double t5935 = i_11406; less(Value(t5935), lengthOf(l_11403, SITE(3591)), 0); }); (i_11406 = (i_11406 + 1.0))) {
{
Value p_11407 = ({ Value t5936 = element(element(l_11403, (i_11406 - 1.0)), 0.0); f393(c2_11402, t5936, element(element(l_11403, (i_11406 - 1.0)), 1.0), M7_11376); }); Value q2_11408 = ({ Value t5937 = element(element(l_11403, i_11406), 0.0); f393(c2_11402, t5937, element(element(l_11403, i_11406), 1.0), M7_11376); }); Value a2_11409 = ({ const Value t5938[] = {element(p_11407, 0.0)}; call(X_11371, undefined, t5938, uint32_t(1)); }); Value b_11410 = ({ const Value t5939[] = {element(q2_11408, 0.0)}; call(X_11371, undefined, t5939, uint32_t(1)); }); Value y_11411 = ({ const Value t5940[] = {element(p_11407, 1.0)}; call(Y_11372, undefined, t5940, uint32_t(1)); });
if (((std::fabs((num(b_11410) - num(a2_11409))) > 2.0) && (std::fabs((num(({ const Value t5941[] = {element(q2_11408, 1.0)}; call(Y_11372, undefined, t5941, uint32_t(1)); })) - num(y_11411))) < 0.05))) {
(void)({ const Value t5944 = ({ const Value t5943 = out10_11374; Value t5942 = get(t5943, NM(308), SITE(3592)); if (!truthy(t5942)) { t5942 = Value(array()); set(t5943, NM(308), t5942, SITE(3593)); } t5942; }); ({ const Value t5945[] = {listed({Value(Jmin(num(a2_11409), num(b_11410))), Value(Jmax(num(a2_11409), num(b_11410))), y_11411})}; invoke(t5944, NM(2), SITE(3594), t5945, uint32_t(1)); }); });
}
}
} }
return undefined;
}
// timber 39323
Value f484(Value K2_12133, Value x_12134, Value y_12135, Value m3_12136, Value o_12137) { Globals& G = *now_; 
const Value t7202 = K2_12133; needObject(t7202); Value c2_12138 = get(t7202, NM(186), SITE(4409)); Value mat5_12140 = ({ const Value t7204 = get(o_12137, NM(484), SITE(4410)); truthy(t7204) ? t7204 : ({ const Value t7203[] = {K2_12133}; call(G.near_1101, undefined, t7203, uint32_t(1)); }); }); Value w_12141 = ({ const Value t7205 = get(o_12137, NM(4), SITE(4411)); truthy(t7205) ? t7205 : Value(9.0); }); Value fl_12142 = ({ const Value t7206 = get(o_12137, NM(503), SITE(4412)); truthy(t7206) ? t7206 : Value(2.0); }); double H1_12143 = 2.9; double H7_12144 = (H1_12143 + ((num(fl_12142) - 1.0) * 2.7)); double rise_12145 = (num(w_12141) * (0.5 + (0.1 * num(f485(1.0, o_12137))))); bool all6_12146 = less(m3_12136, Value(3.0), 1); Value P15_12147 = ({ const Value t7207[] = {K2_12133, x_12134, y_12135, m3_12136, ({ const Value t7208 = get(o_12137, NM(190), SITE(4413)); truthy(t7208) ? t7208 : get(K2_12133, NM(190), SITE(4414)); })}; call(G.pen_1102, undefined, t7207, uint32_t(5)); }); Value wall6_12148 = ({ const Value t7209[] = {({ Value t7211 = listed({listed({Value(222.0), Value(212.0), Value(188.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(204.0), Value(178.0), Value(128.0)}), listed({Value(196.0), Value(166.0), Value(146.0)})}); element(t7211, (({ Value t7210 = get(o_12137, NM(372), SITE(4416)); !equal(t7210, ({ 0.0; undefined; })); }) ? Jmod((Jmod(num(get(o_12137, NM(372), SITE(4415))), 4.0) + 4.0), 4.0) : double(i32((num(f485(2.0, o_12137)) * 4.0)) | i32(0.0)))); })}; call(mat5_12140, undefined, t7209, uint32_t(1)); }); Value wood5_12149 = ({ const Value t7212[] = {({ Value t7214 = listed({listed({Value(84.0), Value(58.0), Value(44.0)}), listed({Value(70.0), Value(56.0), Value(50.0)}), listed({Value(112.0), Value(60.0), Value(46.0)})}); element(t7214, (({ Value t7213 = get(o_12137, NM(372), SITE(4418)); !equal(t7213, ({ 0.0; undefined; })); }) ? Jmod((Jmod(num(get(o_12137, NM(372), SITE(4417))), 3.0) + 3.0), 3.0) : double(i32((num(f485(3.0, o_12137)) * 3.0)) | i32(0.0)))); })}; call(mat5_12140, undefined, t7212, uint32_t(1)); }); Value ground9_12150 = ({ const Value t7215[] = {({ Value t7216 = listed({listed({Value(176.0), Value(164.0), Value(146.0)}), listed({Value(150.0), Value(134.0), Value(120.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}); element(t7216, double(i32((num(f485(4.0, o_12137)) * 3.0)) | i32(0.0))); })}; call(mat5_12140, undefined, t7215, uint32_t(1)); });
(void)({ const double t7217 = (all6_12146 ? 1.0 : 0.7); set(c2_12138, NM(290), Value(t7217), SITE(4419)); t7217; });
(void)({ const Value t7218 = P15_12147; ({ const Value t7219[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H1_12143)}), listed({w_12141, Value(H1_12143)}), listed({w_12141, Value((-0.3))})}), ground9_12150}; invoke(t7218, NM(487), SITE(4420), t7219, uint32_t(2)); }); });
(void)({ const Value t7220 = P15_12147; ({ const Value t7221[] = {listed({listed({Value(0.0), Value(H1_12143)}), listed({Value(0.0), Value(H7_12144)}), listed({Value((num(w_12141) / 2.0)), Value((H7_12144 + rise_12145))}), listed({w_12141, Value(H7_12144)}), listed({w_12141, Value(H1_12143)})}), wall6_12148}; invoke(t7220, NM(487), SITE(4421), t7221, uint32_t(2)); }); });
double n3_12151 = Jmax(3.0, Jround((num(w_12141) / 1.9))); double g_12152 = (num(w_12141) / n3_12151); Value l_12153 = Value(array());
{ double b_12160 = H1_12143;
for (; (b_12160 < (H7_12144 + (rise_12145 * 0.8))); (void)(b_12160 = ({ double t7222 = b_12160; (t7222 + ((b_12160 < H7_12144) ? 2.7 : (rise_12145 * 0.42))); }))) {
(void)({ const Value t7224 = l_12153; ({ const Value t7225[] = {listed({listed({Value(f486(b_12160, H7_12144, rise_12145, w_12141)), Value(b_12160)}), listed({Value((num(w_12141) - f486(b_12160, H7_12144, rise_12145, w_12141))), Value(b_12160)})})}; invoke(t7224, NM(2), SITE(4422), t7225, uint32_t(1)); }); });
} }
if (less(m3_12136, Value(0.9), 1)) {
{
{ double e_12161 = 0.0;
for (; (e_12161 <= n3_12151); (e_12161 = (e_12161 + 1.0))) {
{
double a2_12162 = (e_12161 * g_12152); double top3_12163 = Jmin((H7_12144 + (rise_12145 * 0.92)), (H7_12144 + (rise_12145 * (1.0 - ({ double t7227 = std::fabs((a2_12162 - (num(w_12141) / 2.0))); (t7227 / (num(w_12141) / 2.0)); })))));
(void)({ const Value t7228 = l_12153; ({ const Value t7229[] = {listed({listed({Value(a2_12162), Value(H1_12143)}), listed({Value(a2_12162), Value(Jmax(H7_12144, top3_12163))})})}; invoke(t7228, NM(2), SITE(4423), t7229, uint32_t(1)); }); });
}
} }
}
}
if (less(m3_12136, Value(1.7), 1)) {
{ double f3_12164 = 1.0;
for (; less(Value(f3_12164), fl_12142, 0); (f3_12164 = (f3_12164 + 1.0))) {
{
double b_12165 = (H1_12143 + ((f3_12164 - 1.0) * 2.7));
(void)({ const Value t7231 = l_12153; ({ const Value t7232[] = {listed({listed({Value(0.0), Value((b_12165 + 1.9))}), listed({Value(g_12152), Value(b_12165)})}), listed({listed({w_12141, Value((b_12165 + 1.9))}), listed({Value((num(w_12141) - g_12152)), Value(b_12165)})})}; invoke(t7231, NM(2), SITE(4424), t7232, uint32_t(2)); }); });
if ((n3_12151 > 4.0)) {
{
double a2_12166 = ((1.0 + double(i32((num(f485((5.0 + f3_12164), o_12137)) * (n3_12151 - 3.0))) | i32(0.0))) * g_12152);
(void)({ const Value t7233 = l_12153; ({ const Value t7234[] = {listed({listed({Value(a2_12166), Value(b_12165)}), listed({Value((a2_12166 + g_12152)), Value((b_12165 + 1.1))})}), listed({listed({Value((a2_12166 + g_12152)), Value(b_12165)}), listed({Value(a2_12166), Value((b_12165 + 1.1))})})}; invoke(t7233, NM(2), SITE(4425), t7234, uint32_t(2)); }); });
}
}
(void)({ const Value t7235 = l_12153; ({ const Value t7236[] = {listed({listed({Value(0.0), Value((b_12165 + 1.1))}), listed({w_12141, Value((b_12165 + 1.1))})})}; invoke(t7235, NM(2), SITE(4426), t7236, uint32_t(1)); }); });
}
} }
}
(void)({ const Value t7237 = P15_12147; ({ const Value t7238[] = {l_12153, wood5_12149, Value((all6_12146 ? (0.2 * num(m3_12136)) : 0.8))}; invoke(t7237, NM(210), SITE(4427), t7238, uint32_t(3)); }); });
(void)({ const Value t7240 = ({ const Value t7239 = get(o_12137, NM(190), SITE(4428)); truthy(t7239) ? t7239 : get(K2_12133, NM(190), SITE(4429)); }); set(c2_12138, NM(289), t7240, SITE(4430)); t7240; });
(void)({ const double t7241 = 0.7; set(c2_12138, NM(290), Value(t7241), SITE(4431)); t7241; });
if (less(m3_12136, Value(1.0), 1)) {
{
{ double f3_12167 = 1.0;
for (; less(Value(f3_12167), fl_12142, 0); (f3_12167 = (f3_12167 + 1.0))) {
{ double e_12168 = 0.0;
for (; (e_12168 < n3_12151); (e_12168 = (e_12168 + 1.0))) {
if (truthy(({ const double t7245 = double(i32(({ double t7244 = e_12168; (t7244 + f3_12167); })) & i32(1.0)); truthy(t7245) ? Value(t7245) : Value((n3_12151 < 4.0)); }))) {
(void)({ const Value t7246 = P15_12147; ({ const Value t7247[] = {Value(((e_12168 * g_12152) + (g_12152 * 0.22))), Value(((H1_12143 + ((f3_12167 - 1.0) * 2.7)) + 1.2)), Value((g_12152 * 0.56)), Value(1.1), ({ const Value t7248[] = {K2_12133, ({ const Value t7249[] = {get(o_12137, NM(516), SITE(4432)), Value((20.0 + f3_12167)), Value(e_12168)}; call(G.hash_268, undefined, t7249, uint32_t(3)); })}; call(G.pane5_1103, undefined, t7248, uint32_t(2)); }), Value(all6_12146)}; invoke(t7246, NM(488), SITE(4433), t7247, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t7250 = P15_12147; ({ const Value t7251[] = {Value(((num(w_12141) / 2.0) - 0.45)), Value((H7_12144 + (rise_12145 * 0.12))), Value(0.9), Value(1.0), ({ const Value t7252[] = {K2_12133, f485(30.0, o_12137)}; call(G.pane5_1103, undefined, t7252, uint32_t(2)); }), Value(all6_12146)}; invoke(t7250, NM(488), SITE(4434), t7251, uint32_t(6)); }); });
if (all6_12146) {
{
(void)({ const Value t7253 = P15_12147; ({ const Value t7254[] = {Value((num(w_12141) * 0.14)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t7255[] = {listed({Value(88.0), Value(62.0), Value(46.0)})}; call(mat5_12140, undefined, t7255, uint32_t(1)); })}; invoke(t7253, NM(488), SITE(4435), t7254, uint32_t(5)); }); });
(void)({ const Value t7256 = P15_12147; ({ const Value t7257[] = {Value((num(w_12141) * 0.42)), Value(1.0), Value((num(w_12141) * 0.4)), Value(1.2), ({ const Value t7258[] = {K2_12133, f485(31.0, o_12137)}; call(G.pane5_1103, undefined, t7258, uint32_t(2)); })}; invoke(t7256, NM(488), SITE(4436), t7257, uint32_t(5)); }); });
{ double f3_12169 = 1.0;
for (; less(Value(f3_12169), fl_12142, 0); (f3_12169 = (f3_12169 + 1.0))) {
if (((less(get(K2_12133, NM(559), SITE(4437)), Value(0.3), 0) && less(get(get(K2_12133, NM(207), SITE(4438)), NM(502), SITE(4439)), Value(0.1), 1)) && less(f485(33.0, o_12137), Value(0.6), 0))) {
{
{ double e_12170 = 0.0;
for (; (e_12170 < n3_12151); (e_12170 = (e_12170 + 1.0))) {
if (truthy(double(i32(({ double t7261 = e_12170; (t7261 + f3_12169); })) & i32(1.0)))) {
(void)({ const Value t7262 = P15_12147; ({ const Value t7263[] = {Value(((e_12170 * g_12152) + (g_12152 * 0.16))), Value(((H1_12143 + ((f3_12169 - 1.0) * 2.7)) + 0.98)), Value((g_12152 * 0.68)), Value(0.24), ({ const Value t7264[] = {listed({Value(190.0), Value(62.0), Value(66.0)})}; call(mat5_12140, undefined, t7264, uint32_t(1)); }), Value(false)}; invoke(t7262, NM(488), SITE(4440), t7263, uint32_t(6)); }); });
}
} }
}
}
} }
}
}
}
}
double th2_12155 = 0.42; double k_12156 = (rise_12145 / (num(w_12141) / 2.0)); Value roof6_12157 = (less(get(K2_12133, NM(559), SITE(4443)), Value(0.4), 1) ? ({ const Value t7265[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; call(mat5_12140, undefined, t7265, uint32_t(1)); }) : ({ const Value t7267 = ({ const Value t7266 = get(mat5_12140, NM(501), SITE(4441)); truthy(t7266) ? t7266 : mat5_12140; }); ({ const Value t7268[] = {(truthy(get(o_12137, NM(574), SITE(4442))) ? listed({Value(88.0), Value(92.0), Value(100.0)}) : ({ Value t7269 = listed({listed({Value(148.0), Value(78.0), Value(58.0)}), listed({Value(134.0), Value(70.0), Value(54.0)}), listed({Value(120.0), Value(74.0), Value(62.0)})}); element(t7269, double(i32((num(f485(6.0, o_12137)) * 3.0)) | i32(0.0))); }))}; call(t7267, undefined, t7268, uint32_t(1)); }); }));
(void)({ const double t7270 = (all6_12146 ? 1.0 : 0.7); set(c2_12138, NM(290), Value(t7270), SITE(4444)); t7270; });
(void)({ const Value t7271 = P15_12147; ({ const Value t7272[] = {listed({listed({Value((-0.55)), Value((H7_12144 - (0.55 * k_12156)))}), listed({Value((num(w_12141) / 2.0)), Value((H7_12144 + rise_12145))}), listed({add(w_12141, Value(0.55)), Value((H7_12144 - (0.55 * k_12156)))}), listed({add(w_12141, Value(0.55)), Value(((H7_12144 - (0.55 * k_12156)) + th2_12155))}), listed({Value((num(w_12141) / 2.0)), Value(((H7_12144 + rise_12145) + (th2_12155 * 1.5)))}), listed({Value((-0.55)), Value(((H7_12144 - (0.55 * k_12156)) + th2_12155))})}), roof6_12157}; invoke(t7271, NM(487), SITE(4445), t7272, uint32_t(2)); }); });
if (less(m3_12136, Value(1.2), 1)) {
{
double a2_12171 = (num(w_12141) * 0.7); double b_12172 = (H7_12144 + (rise_12145 * 0.6));
(void)({ const Value t7273 = P15_12147; ({ const Value t7274[] = {Value(a2_12171), Value(b_12172), Value(0.7), Value(1.7), ({ const Value t7275[] = {listed({Value(150.0), Value(104.0), Value(84.0)})}; call(mat5_12140, undefined, t7275, uint32_t(1)); })}; invoke(t7273, NM(488), SITE(4446), t7274, uint32_t(5)); }); });
}
}
return undefined;
}
Value w484(const Call& c) { (void)c;  return Value(f484(c[0], c[1], c[2], c[3], c[4])); }
// chimney3 45476
Value f589(Value form2_12947, Value r4_12930, Value P15_12931, Value w_12937, double H7_12941, bool behind6_12948, Value o_12928) { 
if ((!equal(form2_12947, TX(577)) && less(({ const Value t9266[] = {Value(5.0)}; call(r4_12930, undefined, t9266, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t9267 = P15_12931; ({ const Value t9268[] = {Value((num(w_12937) * (less(({ const Value t9271[] = {Value(19.0)}; call(r4_12930, undefined, t9271, uint32_t(1)); }), Value(0.5), 0) ? (0.68 + (0.1 * num(({ const Value t9269[] = {Value(6.0)}; call(r4_12930, undefined, t9269, uint32_t(1)); })))) : (0.2 + (0.08 * num(({ const Value t9270[] = {Value(6.0)}; call(r4_12930, undefined, t9270, uint32_t(1)); }))))))), Value((H7_12941 + (behind6_12948 ? (num(w_12937) * 0.2) : Jmin(2.2, (truthy(get(o_12928, NM(627), SITE(5659))) ? (num(get(o_12928, NM(627), SITE(5658))) * 0.5) : 2.2))))), Value(0.75), Value((behind6_12948 ? (2.4 + (num(w_12937) * 0.04)) : 2.4)), listed({Value(150.0), Value(104.0), Value(84.0)})}; invoke(t9267, NM(488), SITE(5660), t9268, uint32_t(5)); }); });
}
return undefined;
}
// function 47880
Value w658(const Call& c) { (void)c;   const Value x2_13447 = c.fn->held_()[0]; const Value len3_13446 = c.fn->held_()[1];  Value o_13448 = c[0]; 
return ({ const Value t10160 = get(o_13448, NM(418), SITE(6202)); !truthy(t10160) ? t10160 : Value(({ double t10159 = std::fabs((num(get(o_13448, NM(7), SITE(6203))) - num(x2_13447))); (t10159 < ((num(len3_13446) / 2.0) + 120.0)); })); });
}
// function 47899
Value w664(const Call& c) { (void)c;   const Value was_13276 = c.fn->held_()[0];  Value q2_13467 = c[0]; 
return Value(!truthy(({ const Value t10170 = was_13276; ({ const Value t10171[] = {element(q2_13467, 0.0)}; invoke(t10170, NM(443), SITE(6209), t10171, uint32_t(1)); }); })));
}
// set8 48007
Value f687(Value x_13535, Value z_13536, double e_13537, Value i_13538, Value was_13526, Value put7_13519, Value what_13520, Box* seed2_13152, Value out10_13518) { 
(void)({ const Value t10221 = was_13526; ({ const Value t10222[] = {x_13535}; invoke(t10221, NM(2), SITE(6251), t10222, uint32_t(1)); }); });
(void)({ const Value t10223[] = {TX(587), x_13535, made(SHAPE(94), {what_13520, z_13536, Value(std::floor((1000000.0 * num(f683(e_13537, i_13538, seed2_13152, out10_13518))))), TX(2)})}; call(put7_13519, undefined, t10223, uint32_t(3)); });
return undefined;
}
// tempAt 48146
double f756(Value s2_13752, Value h4_13753, Value t_13754, Value w_13755, Box* day0_13160, Box* of4_13207, Box* land3_13154, Box* blend4_13197, Box* REG_13155, Box* find2_13193, Box* EDGE8_13196, Box* here3_13192, Box* journeys9_13162, Box* JOURNEYS_13156, Box* seed2_13152, Box* N8_13170, Box* chapters_13164, Box* build9_13188) { Globals& G = *now_; 
double day17_13756 = Jmod(num(add(day0_13160->v, Value((num(t_13754) / 24.0)))), 365.0); Value dry6_13757 = f751(s2_13752, Value(function(w757, "", 1, {}, 2)), blend4_13197, REG_13155, find2_13193, EDGE8_13196, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188); Value warm16_13758 = f751(s2_13752, Value(function(w758, "", 1, {}, 2)), blend4_13197, REG_13155, find2_13193, EDGE8_13196, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188); Value sea_13759 = f751(s2_13752, Value(function(w759, "", 1, {}, 2)), blend4_13197, REG_13155, find2_13193, EDGE8_13196, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188); Value clim_13760 = ({ const Value t10545 = get(land3_13154->v, NM(742), SITE(6539)); truthy(t10545) ? t10545 : listed({Value(9.0), Value(9.5)}); });
double season5_13761 = ({ Value t10549 = element(clim_13760, 0.0); (num(t10549) - ({ double t10548 = ({ Value t10546 = element(clim_13760, 1.0); (num(t10546) * std::cos(((((day17_13756 - 20.0) / 365.0) * 2.0) * G.PI2_1408))); }); (t10548 * num(({ const Value t10547[] = {Value(1.0), Value(0.65), sea_13759}; call(G.mix3_265, undefined, t10547, uint32_t(3)); }))); })); }); double daily_13762 = ({ double t10555 = ({ double t10554 = ({ double t10552 = (-std::cos(({ double t10550 = (((Jmod(num(t_13754), 24.0) - 3.0) / 24.0) * 2.0); (t10550 * G.PI2_1408); }))); (t10552 * num(({ const Value t10551[] = {Value(4.5), Value(9.0), dry6_13757}; call(G.mix3_265, undefined, t10551, uint32_t(3)); }))); }); (t10554 * num(({ const Value t10553[] = {Value(1.0), Value(0.55), sea_13759}; call(G.mix3_265, undefined, t10553, uint32_t(3)); }))); }); (t10555 * (1.0 - (0.6 * num(get(w_13755, NM(551), SITE(6540)))))); });
double T6_13763 = ({ double t10557 = ({ Value t10556 = add(add(Value(season5_13761), warm16_13758), Value(daily_13762)); (num(t10556) - (0.0065 * num(h4_13753))); }); (t10557 - (2.5 * num(get(w_13755, NM(542), SITE(6541))))); });
return ((T6_13763 > 3.0) ? (T6_13763 - ((0.8 * (T6_13763 - 3.0)) * num(({ const Value t10558[] = {h4_13753, Value((num(({ const Value t10559[] = {land3_13154->v, Value(day17_13756)}; call(G.snowAt_1420, undefined, t10559, uint32_t(2)); })) - 160.0)), add(({ const Value t10560[] = {land3_13154->v, Value(day17_13756)}; call(G.snowAt_1420, undefined, t10560, uint32_t(2)); }), Value(120.0))}; call(G.ease_267, undefined, t10558, uint32_t(3)); })))) : T6_13763);
}
// X 56506
Value f937(double i_15179, Value x02_15140, double SP_15141) { 
return add(x02_15140, Value((i_15179 * SP_15141)));
}
// function 56587
Value w942(const Call& c) { Globals& G = *now_; (void)c;   const Value row9_15137 = c.fn->held_()[0]; const double SP_15141 = num(c.fn->held_()[1]); const Value c2_15144 = c.fn->held_()[2]; const Value S110_15172 = c.fn->held_()[3]; const Value K2_15134 = c.fn->held_()[4]; const double i0_15138 = num(c.fn->held_()[5]); const double g_15151 = num(c.fn->held_()[6]); const Value sd_15152 = c.fn->held_()[7]; const double n3_15135 = num(c.fn->held_()[8]); const Value css12_15145 = c.fn->held_()[9]; const Value dark5_15171 = c.fn->held_()[10]; const double hard_15170 = num(c.fn->held_()[11]); const Value z_15136 = c.fn->held_()[12]; const Value x02_15140 = c.fn->held_()[13]; const double N8_15139 = num(c.fn->held_()[14]); const Value Y_15142 = c.fn->held_()[15];  Value side8_15215 = c[0]; Value share9_15216 = c[1]; 

(void)({ const Value t13361 = c2_15144; invoke(t13361, NM(119), SITE(8744), nullptr, uint32_t(0)); });
for (Walk t13362(S110_15172); t13362.next();) { const Value t13363 = t13362.now(); needObject(t13363); Value e_15219 = get(t13363, NM(472), SITE(8745)); Value j_15220 = get(t13363, NM(580), SITE(8746)); Value p_15221 = get(t13363, NM(124), SITE(8747)); Value px3_15222 = get(t13363, NM(185), SITE(8748)); Value py2_15223 = get(t13363, NM(881), SITE(8749)); Value len3_15224 = get(t13363, NM(85), SITE(8750));
{
double w_15225 = f943(p_15221, side8_15215, row9_15137, SP_15141);
double end2_15226 = 1.0;
double reach9_15227 = Jmax(2.0, Jround(((w_15225 * 0.62) / SP_15141)));
(void)({ const Value t13364 = c2_15144; ({ const Value t13365[] = {px3_15222, py2_15223}; invoke(t13364, NM(326), SITE(8751), t13365, uint32_t(2)); }); });
while (((end2_15226 < reach9_15227) && ({ double t13366 = f944((end2_15226 + 1.0), K2_15134, row9_15137, i0_15138, j_15220, side8_15215, g_15151); (t13366 >= (f944(end2_15226, K2_15134, row9_15137, i0_15138, j_15220, side8_15215, g_15151) - 1.2)); }))) {
{
(void)({ const Value t13367 = c2_15144; ({ const Value t13368[] = {add(px3_15222, Value(((num(side8_15215) * end2_15226) * SP_15141))), Value(f944(end2_15226, K2_15134, row9_15137, i0_15138, j_15220, side8_15215, g_15151))}; invoke(t13367, NM(276), SITE(8752), t13368, uint32_t(2)); }); });
(end2_15226 = (end2_15226 + 1.0));
}
}
(void)({ const Value t13369 = c2_15144; ({ const Value t13370[] = {add(px3_15222, Value(((num(side8_15215) * end2_15226) * SP_15141))), Value(f944(end2_15226, K2_15134, row9_15137, i0_15138, j_15220, side8_15215, g_15151))}; invoke(t13369, NM(276), SITE(8753), t13370, uint32_t(2)); }); });
(void)({ const Value t13371 = c2_15144; ({ const Value t13372[] = {add(px3_15222, Value((((num(side8_15215) * end2_15226) * SP_15141) * 0.86))), Value(({ double t13373 = f944(end2_15226, K2_15134, row9_15137, i0_15138, j_15220, side8_15215, g_15151); (t13373 + (num(len3_15224) * 0.34)); }))}; invoke(t13371, NM(276), SITE(8754), t13372, uint32_t(2)); }); });
double lean6_15229 = (((num(({ const Value t13374[] = {sd_15152, Value((1420.0 + n3_15135)), e_15219}; call(G.hash_268, undefined, t13374, uint32_t(3)); })) - 0.5) * w_15225) * 0.34);
{ double q2_15231 = 5.0;
for (; (q2_15231 >= 1.0); (q2_15231 = (q2_15231 - 1.0))) {
{
double u_15232 = (q2_15231 / 5.0);
(void)({ const Value t13376 = c2_15144; ({ const Value t13377[] = {({ Value t13379 = ({ Value t13378 = add(px3_15222, Value((lean6_15229 * u_15232))); add(t13378, Value((((num(side8_15215) * (truthy(double(i32(q2_15231) & i32(1.0))) ? 0.05 : (-0.03))) * w_15225) * (1.2 - u_15232)))); }); add(t13379, Value((((num(side8_15215) * w_15225) * 0.1) * u_15232))); }), add(py2_15223, Value(({ double t13381 = (num(len3_15224) * u_15232); (t13381 * (0.93 + (0.1 * num(({ const Value t13380[] = {sd_15152, Value((1430.0 + q2_15231)), e_15219}; call(G.hash_268, undefined, t13380, uint32_t(3)); }))))); })))}; invoke(t13376, NM(276), SITE(8755), t13377, uint32_t(2)); }); });
}
} }
(void)({ const Value t13382 = c2_15144; invoke(t13382, NM(277), SITE(8756), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t13384 = ({ const Value t13383[] = {dark5_15171, Value(((0.62 * hard_15170) * num(share9_15216)))}; call(css12_15145, undefined, t13383, uint32_t(2)); }); set(c2_15144, NM(27), t13384, SITE(8757)); t13384; });
(void)({ const Value t13385 = c2_15144; invoke(t13385, NM(204), SITE(8758), nullptr, uint32_t(0)); });
if (less(z_15136, Value(20000.0), 0)) {
{
(void)({ const Value t13386 = c2_15144; invoke(t13386, NM(119), SITE(8759), nullptr, uint32_t(0)); });
for (Walk t13387(S110_15172); t13387.next();) { const Value t13388 = t13387.now(); needObject(t13388); Value e_15233 = get(t13388, NM(472), SITE(8760)); Value p_15234 = get(t13388, NM(124), SITE(8761)); Value px3_15235 = get(t13388, NM(185), SITE(8762)); Value py2_15236 = get(t13388, NM(881), SITE(8763)); Value len3_15237 = get(t13388, NM(85), SITE(8764));
{
double w_15238 = f943(p_15234, side8_15215, row9_15137, SP_15141);
{ double q2_15239 = 0.0;
for (; (q2_15239 < 5.0); (q2_15239 = (q2_15239 + 1.0))) {
{
Value r4_15240 = ({ const Value t13390[] = {sd_15152, Value((1440.0 + q2_15239)), e_15233, Value(n3_15135)}; call(G.hash_268, undefined, t13390, uint32_t(4)); }); double o_15241 = ({ double t13391 = (((q2_15239 - 2.0) * w_15238) * 0.17); (t13391 + (((num(r4_15240) - 0.5) * w_15238) * 0.08)); }); double k_15242 = Jround(((num(add(px3_15235, Value(o_15241))) - num(x02_15140)) / SP_15141));
if ((((k_15242 < 1.0) || (k_15242 > (N8_15139 - 2.0))) || !truthy(q2_15239))) {
continue;
}
double Y0_15243 = ({ double t13392 = (Jmax(num(element(Y_15142, k_15242)), num(py2_15236)) + 1.0); (t13392 + (3.0 * num(r4_15240))); }); double l_15244 = (num(len3_15237) * (0.22 + (0.3 * num(r4_15240)))); double s1_15245 = ((Jsign((o_15241 + 0.01)) * 0.16) * l_15244);
(void)({ const Value t13393 = c2_15144; ({ const Value t13394[] = {add(px3_15235, Value(o_15241)), Value(Y0_15243)}; invoke(t13393, NM(326), SITE(8765), t13394, uint32_t(2)); }); });
(void)({ const Value t13395 = c2_15144; ({ const Value t13396[] = {({ Value t13397 = add(add(px3_15235, Value(o_15241)), Value(s1_15245)); add(t13397, Value(((l_15244 * 0.1) * num(side8_15215)))); }), Value((Y0_15243 + (l_15244 * 0.55)))}; invoke(t13395, NM(276), SITE(8766), t13396, uint32_t(2)); }); });
(void)({ const Value t13398 = c2_15144; ({ const Value t13399[] = {add(add(px3_15235, Value(o_15241)), Value((s1_15245 * 1.6))), Value((Y0_15243 + l_15244))}; invoke(t13398, NM(276), SITE(8767), t13399, uint32_t(2)); }); });
(void)({ const Value t13400 = c2_15144; ({ const Value t13401[] = {({ Value t13402 = add(add(px3_15235, Value(o_15241)), Value((s1_15245 * 1.1))); add(t13402, Value(((num(side8_15215) * l_15244) * 0.3))); }), Value((Y0_15243 + (l_15244 * 0.62)))}; invoke(t13400, NM(276), SITE(8768), t13401, uint32_t(2)); }); });
(void)({ const Value t13403 = c2_15144; invoke(t13403, NM(277), SITE(8769), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t13405 = ({ const Value t13404[] = {dark5_15171, Value(((0.42 * hard_15170) * num(share9_15216)))}; call(css12_15145, undefined, t13404, uint32_t(2)); }); set(c2_15144, NM(27), t13405, SITE(8770)); t13405; });
(void)({ const Value t13406 = c2_15144; invoke(t13406, NM(204), SITE(8771), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// inPool 56845
bool f956(Value p_15389, double x_15390, double y_15391, Value b_15392) { if (missing(b_15392)) b_15392 = get(p_15389, NM(129), SITE(8820)); 
if (truthy(({ const Value t13547 = get(p_15389, NM(460), SITE(8821)); !truthy(t13547) ? t13547 : Value(({ double t13546 = (x_15390 * Jsign(num(get(p_15389, NM(460), SITE(8822))))); (t13546 > std::fabs(num(get(p_15389, NM(460), SITE(8823))))); })); }))) {
return false;
}
Value s2_15393 = get(p_15389, NM(516), SITE(8824)); double X_15394 = ({ double t13548 = (x_15390 + (0.05 * std::sin(num(add(Value((y_15391 * 3.9)), s2_15393))))); (t13548 + (0.018 * std::sin((((y_15391 * 8.3) + (x_15390 * 5.0)) + (num(s2_15393) * 2.1))))); }); double Y_15395 = ({ double t13549 = (y_15391 + (0.09 * std::sin((((x_15390 * 4.6) + (y_15391 * 1.9)) + (num(s2_15393) * 1.3))))); (t13549 + (0.025 * std::sin(((x_15390 * 10.0) + (num(s2_15393) * 0.7))))); });
double f3_15396 = 0.0;
{ double j_15397 = 0.0;
for (; (j_15397 < 16.0); (void)(j_15397 = (j_15397 + 4.0))) {
{
double u_15398 = ({ double t13551 = (X_15394 - num(element(b_15392, j_15397))); (t13551 / num(element(b_15392, (j_15397 + 2.0)))); }); double v_15399 = ({ double t13552 = (Y_15395 - num(element(b_15392, (j_15397 + 1.0)))); (t13552 / num(element(b_15392, (j_15397 + 3.0)))); }); double q2_15400 = (1.0 - (((u_15398 * u_15398) + (v_15399 * v_15399)) * 0.25));
if ((q2_15400 > 0.0)) {
(void)(f3_15396 = (f3_15396 + (q2_15400 * q2_15400)));
}
}
} }
return (f3_15396 > 0.5625);
}
// function 62712
Value w1232(const Call& c) { (void)c;   const Value c2_16845 = c.fn->held_()[0];  const Value t19111 = listOf(c[0]); Value x_16897 = element(t19111, 0.0); Value u_16898 = element(t19111, 1.0); Value e_16899 = c[1]; 
return ({ const Value t19112 = c2_16845; const Value t19113 = element(t19112, (truthy(e_16899) ? TX(257) : TX(258))); ({ const Value t19114[] = {x_16897, u_16898}; call(t19113, t19112, t19114, uint32_t(2)); }); });
}
// function 62823
Value w1245(const Call& c) { (void)c;   const Value near14_16968 = c.fn->held_()[0]; const Value i_16952 = c.fn->held_()[1];  Value X_16989 = c[0]; 
return add(f1241(X_16989, i_16952), Value(0.25));
}
// table2 63879
Value f1332(Value B14_17428, Value look7_17429, Value P15_17430, Value x_17431, Value r4_17432) { 
Value w_17433 = ({ const Value t20181[] = {get(look7_17429, NM(53), SITE(12845))}; call(P15_17430, undefined, t20181, uint32_t(1)); }); Value leg3_17434 = ({ const Value t20182[] = {({ const Value t20183 = get(look7_17429, NM(53), SITE(12846)); ({ const Value t20184[] = {Value(function(w1333, "", 1, {}, 2))}; invoke(t20183, NM(16), SITE(12847), t20184, uint32_t(1)); }); })}; call(P15_17430, undefined, t20182, uint32_t(1)); });
for (Walk t20185(listed({Value((-1.0)), Value(1.0)})); t20185.next();) { Value q2_17436 = t20185.now();
{
(void)({ const Value t20186 = B14_17428; ({ const Value t20187[] = {Value((num(add(x_17431, Value((num(q2_17436) * 1.05)))) - 0.42)), Value(0.41), Value(0.84), Value(0.07), w_17433}; invoke(t20186, NM(120), SITE(12848), t20187, uint32_t(5)); }); });
(void)({ const Value t20188 = B14_17428; ({ const Value t20189[] = {Value((num(add(x_17431, Value((num(q2_17436) * 1.05)))) - 0.28)), Value(0.0), Value(0.09), Value(0.41), leg3_17434, Value(false)}; invoke(t20188, NM(120), SITE(12849), t20189, uint32_t(6)); }); });
(void)({ const Value t20190 = B14_17428; ({ const Value t20191[] = {add(add(x_17431, Value((num(q2_17436) * 1.05))), Value(0.19)), Value(0.0), Value(0.09), Value(0.41), leg3_17434, Value(false)}; invoke(t20190, NM(120), SITE(12850), t20191, uint32_t(6)); }); });
}
}
(void)({ const Value t20192 = B14_17428; ({ const Value t20193[] = {Value((num(x_17431) - 0.56)), Value(0.7), Value(1.12), Value(0.07), w_17433}; invoke(t20192, NM(120), SITE(12851), t20193, uint32_t(5)); }); });
(void)({ const Value t20194 = B14_17428; ({ const Value t20195[] = {Value((num(x_17431) - 0.36)), Value(0.0), Value(0.1), Value(0.7), leg3_17434, Value(false)}; invoke(t20194, NM(120), SITE(12852), t20195, uint32_t(6)); }); });
(void)({ const Value t20196 = B14_17428; ({ const Value t20197[] = {add(x_17431, Value(0.26)), Value(0.0), Value(0.1), Value(0.7), leg3_17434, Value(false)}; invoke(t20196, NM(120), SITE(12853), t20197, uint32_t(6)); }); });
(void)({ r4_17432; undefined; });
return undefined;
}
// n 65072
Value w1499(const Call& c) { (void)c;     Value S44_17817 = c[0]; 
return ({ const Value t22452 = S44_17817; ({ const Value t22453[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t22452, NM(1137), SITE(14280), t22453, uint32_t(3)); }); });
}
// function 65405
Value w1554(const Call& c) { (void)c;     Value a2_17932 = c[0]; 
return ({ const Value t23227 = a2_17932; ({ const Value t23228[] = {Value(1.0)}; invoke(t23227, NM(143), SITE(14749), t23228, uint32_t(1)); }); });
}
// function 65451
static Sleeper g1566(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17950 = c[0]; 
Value a2_17951 = ({ const Value t23354 = S44_17950; ({ const Value t23355[] = {TX(1172), TX(13)}; invoke(t23354, NM(1138), SITE(14828), t23355, uint32_t(2)); }); }); Value k_17952 = ({ const Value t23356 = S44_17950; ({ const Value t23357[] = {TX(1578), TX(13)}; invoke(t23356, NM(1138), SITE(14829), t23357, uint32_t(2)); }); }); Value m3_17953 = ({ const Value t23358 = S44_17950; ({ const Value t23359[] = {({ const Value t23360 = S44_17950; ({ const Value t23361[] = {TX(1123), TX(1346)}; invoke(t23360, NM(1137), SITE(14830), t23361, uint32_t(2)); }); }), TX(13)}; invoke(t23358, NM(1138), SITE(14831), t23359, uint32_t(2)); }); });
(void)({ const Value t23362 = m3_17953; const Value t23364 = get(t23362, NM(7), SITE(14832)); const double t23365 = (num(t23364) - 1.4); set(t23362, NM(7), Value(t23365), SITE(14833)); t23365; });
(void)(co_await Each{({ const Value t23366 = S44_17950; ({ const Value t23367[] = {({ const Value t23368 = a2_17951; ({ const Value t23369[] = {Value((num(get(S44_17950, NM(7), SITE(14834))) - 0.8)), get(S44_17950, NM(522), SITE(14835))}; invoke(t23368, NM(1136), SITE(14836), t23369, uint32_t(2)); }); }), ({ const Value t23370 = k_17952; ({ const Value t23371[] = {add(get(S44_17950, NM(7), SITE(14837)), Value(0.7)), get(S44_17950, NM(522), SITE(14838))}; invoke(t23370, NM(1136), SITE(14839), t23371, uint32_t(2)); }); }), ({ const Value t23372 = m3_17953; ({ const Value t23373[] = {Value((num(get(S44_17950, NM(7), SITE(14840))) - 2.0)), get(S44_17950, NM(522), SITE(14841))}; invoke(t23372, NM(1136), SITE(14842), t23373, uint32_t(2)); }); })}; invoke(t23366, NM(292), SITE(14843), t23367, uint32_t(3)); }); })});
(void)({ const double t23374 = 1.0; set(a2_17951, NM(370), Value(t23374), SITE(14844)); t23374; });
Value b_17954 = ({ const Value t23375 = S44_17950; ({ const Value t23376[] = {TX(1579), get(a2_17951, NM(7), SITE(14845)), Value((num(get(S44_17950, NM(522), SITE(14846))) - 0.1)), made(SHAPE(321), {Value(3.0), Value(1.0)})}; invoke(t23375, NM(411), SITE(14847), t23376, uint32_t(4)); }); });
(void)({ const Value t23377 = S44_17950; ({ const Value t23378[] = {({ const Value t23379 = m3_17953; ({ const Value t23380[] = {TX(636), Value(14.0), made(SHAPE(182), {TX(636)})}; invoke(t23379, NM(1140), SITE(14848), t23380, uint32_t(3)); }); })}; invoke(t23377, NM(453), SITE(14849), t23378, uint32_t(1)); }); });
(void)({ const Value t23381 = S44_17950; ({ const Value t23382[] = {({ const Value t23383 = a2_17951; ({ const Value t23384[] = {TX(1379), Value(14.0)}; invoke(t23383, NM(1140), SITE(14850), t23384, uint32_t(2)); }); })}; invoke(t23381, NM(453), SITE(14851), t23382, uint32_t(1)); }); });
{ double i_17955 = 0.0;
for (; (i_17955 < 5.0); (i_17955 = (i_17955 + 1.0))) {
{
(void)(co_await Each{({ const Value t23386 = k_17952; ({ const Value t23387[] = {({ Value t23390 = get(S44_17950, NM(7), SITE(14852)); add(t23390, ({ const Value t23388 = S44_17950; ({ const Value t23389[] = {Value(0.2), Value(2.2)}; invoke(t23388, NM(126), SITE(14853), t23389, uint32_t(2)); }); })); }), get(S44_17950, NM(522), SITE(14854)), made(SHAPE(282), {Value(true)})}; invoke(t23386, NM(1136), SITE(14855), t23387, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23391 = k_17952; ({ const Value t23392[] = {TX(1408), ({ const Value t23393 = S44_17950; ({ const Value t23394[] = {Value(1.2), Value(2.2)}; invoke(t23393, NM(126), SITE(14856), t23394, uint32_t(2)); }); })}; invoke(t23391, NM(1140), SITE(14857), t23392, uint32_t(2)); }); })});
if (truthy(({ const Value t23395 = S44_17950; ({ const Value t23396[] = {Value(0.5)}; invoke(t23395, NM(124), SITE(14858), t23396, uint32_t(1)); }); }))) {
(void)({ const Value t23397 = S44_17950; ({ const Value t23398[] = {TX(1416), Value((-18.0)), k_17952}; invoke(t23397, NM(1122), SITE(14859), t23398, uint32_t(3)); }); });
}
}
} }
(void)({ const bool t23399 = true; set(b_17954, NM(1144), Value(t23399), SITE(14860)); t23399; });
(void)(co_await Each{({ const Value t23400 = S44_17950; ({ const Value t23401[] = {({ const Value t23402 = a2_17951; ({ const Value t23403[] = {Value(1.0)}; invoke(t23402, NM(143), SITE(14861), t23403, uint32_t(1)); }); }), ({ const Value t23404 = k_17952; ({ const Value t23405[] = {Value(1.0)}; invoke(t23404, NM(143), SITE(14862), t23405, uint32_t(1)); }); }), ({ const Value t23406 = m3_17953; ({ const Value t23407[] = {Value(1.0)}; invoke(t23406, NM(143), SITE(14863), t23407, uint32_t(1)); }); })}; invoke(t23400, NM(292), SITE(14864), t23401, uint32_t(3)); }); })});
co_return undefined;
}
Value w1566(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1566(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66254
Value w1644(const Call& c) { (void)c;   const Value S44_18146 = c.fn->held_()[0];  Value a2_18150 = c[0]; Value i_18151 = c[1]; 
return ({ const Value t25072 = Value(function(w1645, "", 0, {a2_18150, S44_18146, i_18151}, 0)); call(t25072, undefined, nullptr, uint32_t(0)); });
}
// function 67065
static Sleeper g1746(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18398 = c[0]; 
Value a2_18399 = ({ const Value t26671 = S44_18398; ({ const Value t26672[] = {({ const Value t26673 = S44_18398; ({ const Value t26674[] = {TX(53), TX(1122), TX(1346)}; invoke(t26673, NM(1137), SITE(17074), t26674, uint32_t(3)); }); }), ({ const Value t26675 = S44_18398; ({ const Value t26676[] = {TX(13), TX(9)}; invoke(t26675, NM(1137), SITE(17075), t26676, uint32_t(2)); }); })}; invoke(t26671, NM(1138), SITE(17076), t26672, uint32_t(2)); }); });
(void)({ const Value t26677 = ({ 0.0; undefined; }); set(a2_18399, NM(84), t26677, SITE(17077)); t26677; });
(void)({ const Value t26678 = TX(1682); set(a2_18399, NM(907), t26678, SITE(17078)); t26678; });
(void)(co_await Each{({ const Value t26679 = a2_18399; ({ const Value t26680[] = {get(S44_18398, NM(7), SITE(17079)), get(S44_18398, NM(522), SITE(17080))}; invoke(t26679, NM(1136), SITE(17081), t26680, uint32_t(2)); }); })});
Value e_18400 = ({ const Value t26681 = S44_18398; ({ const Value t26682[] = {TX(630), add(get(S44_18398, NM(7), SITE(17082)), Value(0.75)), Value((num(get(S44_18398, NM(522), SITE(17083))) - 0.04)), made(SHAPE(346), {TX(2)})}; invoke(t26681, NM(411), SITE(17084), t26682, uint32_t(4)); }); }); Value s2_18401 = ({ const Value t26683 = S44_18398; ({ const Value t26684[] = {TX(1501), get(S44_18398, NM(7), SITE(17085)), add(get(S44_18398, NM(522), SITE(17086)), Value(0.03))}; invoke(t26683, NM(411), SITE(17087), t26684, uint32_t(3)); }); });
(void)({ const double t26685 = 1.0; set(a2_18399, NM(370), Value(t26685), SITE(17088)); t26685; });
(void)({ const Value t26686 = TX(1324); set(a2_18399, NM(698), t26686, SITE(17089)); t26686; });
Value o_18402 = (truthy(({ const Value t26689 = S44_18398; ({ const Value t26690[] = {Value(0.6)}; invoke(t26689, NM(124), SITE(17091), t26690, uint32_t(1)); }); })) ? ({ const Value t26687 = S44_18398; ({ const Value t26688[] = {TX(1135), TX(13)}; invoke(t26687, NM(1138), SITE(17090), t26688, uint32_t(2)); }); }) : null);
if (truthy(o_18402)) {
(void)({ const Value t26691 = S44_18398; ({ const Value t26692[] = {({ const Value t26693 = Value(function(w1747, "", 0, {S44_18398, o_18402}, 0)); call(t26693, undefined, nullptr, uint32_t(0)); })}; invoke(t26691, NM(453), SITE(17092), t26692, uint32_t(1)); }); });
}
{ double i_18403 = 0.0;
for (; (i_18403 < 6.0); (i_18403 = (i_18403 + 1.0))) {
{
(void)(co_await Each{({ const Value t26695 = a2_18399; ({ const Value t26696[] = {TX(1468), ({ const Value t26697 = S44_18398; ({ const Value t26698[] = {Value(5.0), Value(8.0)}; invoke(t26697, NM(126), SITE(17093), t26698, uint32_t(2)); }); }), made(SHAPE(182), {TX(1393)})}; invoke(t26695, NM(1140), SITE(17094), t26696, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26699 = a2_18399; ({ const Value t26700[] = {TX(1324), ({ const Value t26701 = S44_18398; ({ const Value t26702[] = {Value(2.0), Value(4.0)}; invoke(t26701, NM(126), SITE(17095), t26702, uint32_t(2)); }); })}; invoke(t26699, NM(1140), SITE(17096), t26700, uint32_t(2)); }); })});
}
} }
(void)({ const double t26703 = 0.0; set(a2_18399, NM(698), Value(t26703), SITE(17097)); t26703; });
(void)(co_await Each{({ const Value t26704 = a2_18399; ({ const Value t26705[] = {TX(1213), Value(3.0)}; invoke(t26704, NM(1140), SITE(17098), t26705, uint32_t(2)); }); })});
(void)({ const bool t26707 = ({ const bool t26706 = true; set(s2_18401, NM(1144), Value(t26706), SITE(17099)); t26706; }); set(e_18400, NM(1144), Value(t26707), SITE(17100)); t26707; });
(void)(co_await Each{({ const Value t26708 = a2_18399; invoke(t26708, NM(143), SITE(17101), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1746(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1746(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67504
static Sleeper g1787(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18546 = c[0]; 
Value a2_18547 = ({ const Value t27587 = S44_18546; ({ const Value t27588[] = {({ const Value t27589 = S44_18546; ({ const Value t27590[] = {TX(1123), TX(1346), TX(1130), TX(1169)}; invoke(t27589, NM(1137), SITE(17675), t27590, uint32_t(4)); }); }), ({ const Value t27591 = S44_18546; ({ const Value t27592[] = {TX(13), TX(9)}; invoke(t27591, NM(1137), SITE(17676), t27592, uint32_t(2)); }); })}; invoke(t27587, NM(1138), SITE(17677), t27588, uint32_t(2)); }); }); Value k_18548 = (truthy(({ const Value t27595 = S44_18546; ({ const Value t27596[] = {Value(0.4)}; invoke(t27595, NM(124), SITE(17679), t27596, uint32_t(1)); }); })) ? ({ const Value t27593 = S44_18546; ({ const Value t27594[] = {TX(1403), TX(13)}; invoke(t27593, NM(1138), SITE(17678), t27594, uint32_t(2)); }); }) : null);
(void)({ const Value t27597 = ({ 0.0; undefined; }); set(a2_18547, NM(84), t27597, SITE(17680)); t27597; });
if (truthy(k_18548)) {
{
(void)({ const Value t27598 = ({ 0.0; undefined; }); set(k_18548, NM(84), t27598, SITE(17681)); t27598; });
(void)({ const Value t27599 = S44_18546; ({ const Value t27600[] = {({ const Value t27601 = k_18548; ({ const Value t27602[] = {add(get(G.WC_2131, NM(129), SITE(17682)), Value(2.2)), Value(23.9), G.slow2_2169}; invoke(t27601, NM(1136), SITE(17683), t27602, uint32_t(3)); }); })}; invoke(t27599, NM(453), SITE(17684), t27600, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t27603 = a2_18547; ({ const Value t27604[] = {add(get(G.WC_2131, NM(129), SITE(17685)), Value(1.25)), Value(24.2), G.slow2_2169}; invoke(t27603, NM(1136), SITE(17686), t27604, uint32_t(3)); }); })});
(void)({ const double t27605 = (-1.0); set(a2_18547, NM(370), Value(t27605), SITE(17687)); t27605; });
(void)(co_await Each{({ const Value t27606 = a2_18547; ({ const Value t27607[] = {TX(117), Value(2.0)}; invoke(t27606, NM(1140), SITE(17688), t27607, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27608 = a2_18547; ({ const Value t27609[] = {TX(1379), ({ const Value t27610 = S44_18546; ({ const Value t27611[] = {Value(6.0), Value(10.0)}; invoke(t27610, NM(126), SITE(17689), t27611, uint32_t(2)); }); })}; invoke(t27608, NM(1140), SITE(17690), t27609, uint32_t(2)); }); })});
(void)({ const Value t27612 = S44_18546; ({ const Value t27613[] = {TX(1587), Value((-22.0)), a2_18547}; invoke(t27612, NM(1122), SITE(17691), t27613, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27614 = a2_18547; ({ const Value t27615[] = {TX(1265), Value(1.4)}; invoke(t27614, NM(1140), SITE(17692), t27615, uint32_t(2)); }); })});
if (truthy(k_18548)) {
{
(void)(co_await Each{({ const Value t27616 = k_18548; ({ const Value t27617[] = {add(get(G.WC_2131, NM(129), SITE(17693)), Value(1.6)), Value(24.1), G.slow2_2169}; invoke(t27616, NM(1136), SITE(17694), t27617, uint32_t(3)); }); })});
(void)({ const double t27618 = (-1.0); set(k_18548, NM(370), Value(t27618), SITE(17695)); t27618; });
(void)(co_await Each{({ const Value t27619 = S44_18546; ({ const Value t27620[] = {({ const Value t27621 = a2_18547; ({ const Value t27622[] = {TX(1238), Value(5.0), made(SHAPE(273), {Value(1.0)})}; invoke(t27621, NM(1140), SITE(17696), t27622, uint32_t(3)); }); }), ({ const Value t27623 = k_18548; ({ const Value t27624[] = {TX(637), Value(5.0)}; invoke(t27623, NM(1140), SITE(17697), t27624, uint32_t(2)); }); })}; invoke(t27619, NM(292), SITE(17698), t27620, uint32_t(2)); }); })});
(void)({ const Value t27625 = S44_18546; ({ const Value t27626[] = {TX(1587), Value((-22.0)), k_18548}; invoke(t27625, NM(1122), SITE(17699), t27626, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27627 = k_18548; ({ const Value t27628[] = {TX(1408), Value(1.4)}; invoke(t27627, NM(1140), SITE(17700), t27628, uint32_t(2)); }); })});
(void)({ const Value t27629 = S44_18546; ({ const Value t27630[] = {({ const Value t27631 = k_18548; ({ const Value t27632[] = {Value(1.0), G.slow2_2169}; invoke(t27631, NM(143), SITE(17701), t27632, uint32_t(2)); }); })}; invoke(t27629, NM(453), SITE(17702), t27630, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t27633 = a2_18547; ({ const Value t27634[] = {Value(1.0), G.slow2_2169}; invoke(t27633, NM(143), SITE(17703), t27634, uint32_t(2)); }); })});
co_return undefined;
}
Value w1787(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1787(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67615
Value w1804(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18584 = c.fn->held_()[0];  Value q2_18588 = c[0]; Value i_18589 = c[1]; 
return ({ const Value t27923[] = {S44_18584, q2_18588, Value(({ double t27924 = (num(get(q2_18588, NM(7), SITE(17871))) - 0.12); (t27924 - (num(i_18589) * 0.16)); })), Value(0.0), Value((0.02 + (num(i_18589) * 0.01)))}; call(G.lob_7551, undefined, t27923, uint32_t(5)); });
}
// walkies 68048
static Sleeper g1834(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18707 = c[0]; Value car3_18708 = c[1]; 
(void)(co_await Each{({ const Value t28656 = S44_18707; ({ const Value t28657[] = {({ const Value t28658 = S44_18707; ({ const Value t28659[] = {Value(2.0), Value(6.0)}; invoke(t28658, NM(126), SITE(18366), t28659, uint32_t(2)); }); })}; invoke(t28656, NM(859), SITE(18367), t28657, uint32_t(1)); }); })});
Value o_18709 = ({ const Value t28660 = car3_18708; ({ const Value t28661[] = {({ const Value t28662 = S44_18707; ({ const Value t28663[] = {TX(1346), TX(1123), TX(1169), TX(1122)}; invoke(t28662, NM(1137), SITE(18368), t28663, uint32_t(4)); }); }), Value(0.8)}; invoke(t28660, NM(143), SITE(18369), t28661, uint32_t(2)); }); }); Value L5_18710 = get(get(S44_18707, NM(219), SITE(18370)), NM(104), SITE(18371)); Value k_18711 = (truthy(({ const Value t28667 = S44_18707; ({ const Value t28668[] = {Value(0.8)}; invoke(t28667, NM(124), SITE(18373), t28668, uint32_t(1)); }); })) ? ({ const Value t28664[] = {S44_18707}; call(G.breed_2178, undefined, t28664, uint32_t(1)); }) : ({ const Value t28665 = S44_18707; ({ const Value t28666[] = {((equal(L5_18710, TX(56)) || equal(L5_18710, TX(49))) ? listed({TX(1146), TX(1370), TX(1171), TX(1168)}) : (equal(L5_18710, TX(531)) ? listed({TX(1370), TX(1168), TX(1171), TX(1370)}) : (equal(L5_18710, TX(527)) ? listed({TX(1486), TX(1370), TX(1487), TX(1488)}) : (equal(L5_18710, TX(47)) ? listed({TX(1055), TX(1370), TX(1477), TX(1168)}) : (equal(L5_18710, TX(48)) ? listed({TX(1478), TX(1370), TX(81), TX(1146)}) : listed({TX(1146), TX(1486), TX(1370)}))))))}; invoke(t28665, NM(1137), SITE(18372), t28666, uint32_t(1)); }); })); Value d_18712 = ({ const Value t28669 = S44_18707; ({ const Value t28670[] = {k_18711, o_18709}; invoke(t28669, NM(1139), SITE(18374), t28670, uint32_t(2)); }); }); Value spot7_18713 = ({ const Value t28671 = S44_18707; ({ const Value t28672[] = {Value(({ Value t28675 = get(car3_18708, NM(7), SITE(18375)); (num(t28675) - num(({ const Value t28673 = S44_18707; ({ const Value t28674[] = {Value(3.0), Value(7.0)}; invoke(t28673, NM(126), SITE(18376), t28674, uint32_t(2)); }); }))); })), ({ Value t28678 = get(car3_18708, NM(7), SITE(18377)); add(t28678, ({ const Value t28676 = S44_18707; ({ const Value t28677[] = {Value(3.0), Value(7.0)}; invoke(t28676, NM(126), SITE(18378), t28677, uint32_t(2)); }); })); })}; invoke(t28671, NM(1137), SITE(18379), t28672, uint32_t(2)); }); }); Value z_18714 = (truthy(({ const Value t28679 = S44_18707; ({ const Value t28680[] = {Value(0.6)}; invoke(t28679, NM(124), SITE(18382), t28680, uint32_t(1)); }); })) ? get(G.Z_2175, NM(1189), SITE(18380)) : get(G.Z_2175, NM(158), SITE(18381)));
if (truthy(({ const Value t28681 = S44_18707; ({ const Value t28682[] = {Value(0.4)}; invoke(t28681, NM(124), SITE(18383), t28682, uint32_t(1)); }); }))) {
(void)({ const Value t28683[] = {S44_18707, d_18712}; call(G.bark_2179, undefined, t28683, uint32_t(2)); });
}
(void)(co_await Each{({ const Value t28684 = o_18709; ({ const Value t28685[] = {(equal(z_18714, get(G.Z_2175, NM(158), SITE(18384))) ? Value((less(spot7_18713, Value(0.0), 0) ? Jmin(num(spot7_18713), (-12.0)) : Jmax(num(spot7_18713), 17.5))) : spot7_18713), z_18714}; invoke(t28684, NM(1136), SITE(18385), t28685, uint32_t(2)); }); })});
(void)({ const Value t28686 = TX(636); set(o_18709, NM(361), t28686, SITE(18386)); t28686; });
(void)({ const Value t28687 = TX(636); set(o_18709, NM(84), t28687, SITE(18387)); t28687; });
(void)(co_await Each{({ const Value t28688[] = {S44_18707, d_18712, ({ const Value t28689 = S44_18707; ({ const Value t28690[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t28689, NM(1137), SITE(18388), t28690, uint32_t(3)); }); })}; call(G.sniff_7556, undefined, t28688, uint32_t(3)); })});
(void)(co_await Each{({ const Value t28691[] = {S44_18707, d_18712}; call(G.pee_7557, undefined, t28691, uint32_t(2)); })});
if (truthy(({ const Value t28692 = S44_18707; ({ const Value t28693[] = {Value(0.4)}; invoke(t28692, NM(124), SITE(18389), t28693, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28694[] = {S44_18707, d_18712, Value(1.0)}; call(G.sniff_7556, undefined, t28694, uint32_t(3)); })});
Value p_18715 = (co_await Each{({ const Value t28695[] = {S44_18707, d_18712, Value((truthy(({ const Value t28696 = G.SMALL3_2177; ({ const Value t28697[] = {k_18711}; invoke(t28696, NM(84), SITE(18390), t28697, uint32_t(1)); }); })) ? 0.7 : 1.0))}; call(G.poo_7558, undefined, t28695, uint32_t(3)); })});
(void)({ const Value t28698 = TX(509); set(o_18709, NM(361), t28698, SITE(18391)); t28698; });
(void)({ const Value t28699 = ({ 0.0; undefined; }); set(o_18709, NM(84), t28699, SITE(18392)); t28699; });
(void)(co_await Each{({ const Value t28700[] = {S44_18707, o_18709, p_18715}; call(G.pickup_7559, undefined, t28700, uint32_t(3)); })});
}
}
(void)({ const Value t28701 = TX(509); set(o_18709, NM(361), t28701, SITE(18393)); t28701; });
(void)({ const Value t28702 = ({ 0.0; undefined; }); set(o_18709, NM(84), t28702, SITE(18394)); t28702; });
(void)({ const bool t28703 = false; set(d_18712, NM(1141), Value(t28703), SITE(18395)); t28703; });
if (truthy(({ const Value t28704 = S44_18707; ({ const Value t28705[] = {Value(0.35)}; invoke(t28704, NM(124), SITE(18396), t28705, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28706 = o_18709; ({ const Value t28707[] = {add(get(car3_18708, NM(7), SITE(18397)), Value(1.8)), get(car3_18708, NM(271), SITE(18398))}; invoke(t28706, NM(1136), SITE(18399), t28707, uint32_t(2)); }); })});
Value b_18716 = ({ const Value t28708 = S44_18707; ({ const Value t28709[] = {TX(1283), add(get(o_18709, NM(7), SITE(18400)), Value(0.6)), Value((num(get(o_18709, NM(522), SITE(18401))) - 0.05))}; invoke(t28708, NM(411), SITE(18402), t28709, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28710 = o_18709; ({ const Value t28711[] = {TX(808), Value(1.2), made(SHAPE(182), {TX(1263)})}; invoke(t28710, NM(1140), SITE(18403), t28711, uint32_t(3)); }); })});
(void)({ const bool t28712 = true; set(d_18712, NM(1141), Value(t28712), SITE(18404)); t28712; });
(void)(co_await Each{({ const Value t28713 = d_18712; ({ const Value t28714[] = {Value((num(get(b_18716, NM(7), SITE(18405))) - 0.5)), Value((num(get(o_18709, NM(522), SITE(18406))) - 0.06))}; invoke(t28713, NM(1136), SITE(18407), t28714, uint32_t(2)); }); })});
(void)({ const double t28715 = 1.0; set(d_18712, NM(370), Value(t28715), SITE(18408)); t28715; });
(void)({ const double t28716 = 0.9; set(d_18712, NM(1006), Value(t28716), SITE(18409)); t28716; });
(void)({ const Value t28717 = S44_18707; ({ const Value t28718[] = {TX(1373), Value((-26.0)), d_18712}; invoke(t28717, NM(1122), SITE(18410), t28718, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28719 = o_18709; ({ const Value t28720[] = {TX(1213), ({ const Value t28721 = S44_18707; ({ const Value t28722[] = {Value(4.0), Value(8.0)}; invoke(t28721, NM(126), SITE(18411), t28722, uint32_t(2)); }); })}; invoke(t28719, NM(1140), SITE(18412), t28720, uint32_t(2)); }); })});
(void)({ const double t28723 = 0.0; set(d_18712, NM(1006), Value(t28723), SITE(18413)); t28723; });
(void)({ const bool t28724 = false; set(d_18712, NM(1141), Value(t28724), SITE(18414)); t28724; });
(void)({ const bool t28725 = true; set(b_18716, NM(1144), Value(t28725), SITE(18415)); t28725; });
}
}
(void)(co_await Each{({ const Value t28726 = car3_18708; ({ const Value t28727[] = {o_18709, Value(0.8)}; invoke(t28726, NM(1147), SITE(18416), t28727, uint32_t(2)); }); })});
co_return undefined;
}
Value w1834(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1834(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69198
static Sleeper g1854(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18781 = c[0]; 
const Value t28996 = listOf(({ const Value t28995[] = {S44_18781, TX(1123), Value(2.0)}; call(G.group5_2188, undefined, t28995, uint32_t(3)); })); Value a2_18782 = element(t28996, 0.0); Value b_18783 = element(t28996, 1.0); Value g_18784 = ({ const Value t28997 = S44_18781; ({ const Value t28998[] = {TX(1214), add(get(S44_18781, NM(7), SITE(18576)), Value(0.4)), get(S44_18781, NM(522), SITE(18577)), made(SHAPE(8), {Value(0.9)})}; invoke(t28997, NM(411), SITE(18578), t28998, uint32_t(4)); }); });
(void)({ const bool t28999 = true; set(g_18784, NM(1167), Value(t28999), SITE(18579)); t28999; });
(void)(co_await Each{({ const Value t29000 = S44_18781; ({ const Value t29001[] = {({ const Value t29002 = a2_18782; ({ const Value t29003[] = {add(get(S44_18781, NM(7), SITE(18580)), Value(0.2)), get(S44_18781, NM(522), SITE(18581)), G.slow3_2187}; invoke(t29002, NM(1136), SITE(18582), t29003, uint32_t(3)); }); }), ({ const Value t29004 = b_18783; ({ const Value t29005[] = {Value((num(get(S44_18781, NM(7), SITE(18583))) - 1.0)), get(S44_18781, NM(522), SITE(18584)), G.slow3_2187}; invoke(t29004, NM(1136), SITE(18585), t29005, uint32_t(3)); }); })}; invoke(t29000, NM(292), SITE(18586), t29001, uint32_t(2)); }); })});
(void)({ const bool t29006 = false; set(g_18784, NM(1167), Value(t29006), SITE(18587)); t29006; });
(void)(co_await Each{({ const Value t29007 = a2_18782; ({ const Value t29008[] = {TX(1386), Value(1.2)}; invoke(t29007, NM(1140), SITE(18588), t29008, uint32_t(2)); }); })});
(void)({ const double t29009 = 1.0; set(b_18783, NM(370), Value(t29009), SITE(18589)); t29009; });
(void)(co_await Each{({ const Value t29010 = S44_18781; ({ const Value t29011[] = {({ const Value t29012 = a2_18782; ({ const Value t29013[] = {TX(286), Value(2.0)}; invoke(t29012, NM(1140), SITE(18590), t29013, uint32_t(2)); }); }), ({ const Value t29014 = b_18783; ({ const Value t29015[] = {Value((num(get(S44_18781, NM(7), SITE(18591))) - 0.45)), get(S44_18781, NM(522), SITE(18592)), made(SHAPE(282), {Value(true)})}; invoke(t29014, NM(1136), SITE(18593), t29015, uint32_t(3)); }); })}; invoke(t29010, NM(292), SITE(18594), t29011, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29016 = S44_18781; ({ const Value t29017[] = {({ const Value t29018 = a2_18782; ({ const Value t29019[] = {TX(637), Value(6.0)}; invoke(t29018, NM(1140), SITE(18595), t29019, uint32_t(2)); }); }), ({ const Value t29020 = b_18783; ({ const Value t29021[] = {TX(1239), Value(6.0)}; invoke(t29020, NM(1140), SITE(18596), t29021, uint32_t(2)); }); })}; invoke(t29016, NM(292), SITE(18597), t29017, uint32_t(2)); }); })});
(void)({ const bool t29022 = true; set(g_18784, NM(1144), Value(t29022), SITE(18598)); t29022; });
(void)(co_await Each{({ const Value t29023 = S44_18781; ({ const Value t29024[] = {({ const Value t29025 = a2_18782; ({ const Value t29026[] = {TX(1133), Value(2.0)}; invoke(t29025, NM(1140), SITE(18599), t29026, uint32_t(2)); }); }), ({ const Value t29027 = b_18783; ({ const Value t29028[] = {TX(1213), Value(2.0)}; invoke(t29027, NM(1140), SITE(18600), t29028, uint32_t(2)); }); })}; invoke(t29023, NM(292), SITE(18601), t29024, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29029 = S44_18781; ({ const Value t29030[] = {({ const Value t29031 = a2_18782; ({ const Value t29032[] = {TX(1568), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t29031, NM(1140), SITE(18602), t29032, uint32_t(3)); }); }), ({ const Value t29033 = b_18783; ({ const Value t29034[] = {TX(1568), Value(2.0)}; invoke(t29033, NM(1140), SITE(18603), t29034, uint32_t(2)); }); })}; invoke(t29029, NM(292), SITE(18604), t29030, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29035 = S44_18781; ({ const Value t29036[] = {({ const Value t29037 = a2_18782; ({ const Value t29038[] = {G.slow3_2187}; invoke(t29037, NM(690), SITE(18605), t29038, uint32_t(1)); }); }), ({ const Value t29039 = b_18783; ({ const Value t29040[] = {G.slow3_2187}; invoke(t29039, NM(690), SITE(18606), t29040, uint32_t(1)); }); })}; invoke(t29035, NM(292), SITE(18607), t29036, uint32_t(2)); }); })});
co_return undefined;
}
Value w1854(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1854(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69495
Value w1907(const Call& c) { (void)c;   const Value S44_18889 = c.fn->held_()[0];  Value a2_18897 = c[0]; 
return ({ const Value t29719 = a2_18897; ({ const Value t29720[] = {({ const Value t29721 = S44_18889; ({ const Value t29722[] = {TX(1241), TX(636), TX(635)}; invoke(t29721, NM(1137), SITE(19065), t29722, uint32_t(3)); }); }), Value(5.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t29719, NM(1140), SITE(19066), t29720, uint32_t(3)); }); });
}
// bodies3 69623
Value f1921(Value L5_18962) { Globals& G = *now_; 
if (truthy(({ const bool t29817 = ({ Value t29816 = get(L5_18962, NM(1191), SITE(19129)); equal(t29816, get(L5_18962, NM(174), SITE(19130))); }); !t29817 ? Value(t29817) : get(L5_18962, NM(1192), SITE(19131)); }))) {
return get(L5_18962, NM(1192), SITE(19132));
}
(void)({ const Value t29818 = get(L5_18962, NM(174), SITE(19133)); set(L5_18962, NM(1191), t29818, SITE(19134)); t29818; });
Value l_18963 = Value(array());
for (Walk t29819(({ const Value t29820 = L5_18962; invoke(t29820, NM(292), SITE(19135), nullptr, uint32_t(0)); })); t29819.next();) { Value a2_18964 = t29819.now();
{
if (truthy(({ const Value t29824 = ({ const Value t29823 = ({ const Value t29822 = ({ const Value t29821 = get(a2_18964, NM(1144), SITE(19136)); truthy(t29821) ? t29821 : get(a2_18964, NM(1167), SITE(19137)); }); truthy(t29822) ? t29822 : get(a2_18964, NM(638), SITE(19138)); }); truthy(t29823) ? t29823 : Value(less(get(a2_18964, NM(145), SITE(19139)), Value(0.3), 1)); }); truthy(t29824) ? t29824 : get(a2_18964, NM(1193), SITE(19140)); }))) {
continue;
}
Value f3_18965 = f1909(a2_18964);
if (truthy(f3_18965)) {
(void)({ const Value t29825 = l_18963; ({ const Value t29826[] = {made(SHAPE(365), {a2_18964, element(f3_18965, 0.0), element(f3_18965, 1.0)})}; invoke(t29825, NM(2), SITE(19141), t29826, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t29830 = get(L5_18962, NM(1077), SITE(19142)); !truthy(t29830) ? t29830 : Value(equal(({ Value t29828; t29828 = ({ const Value t29829 = get(L5_18962, NM(1145), SITE(19143)); if (t29829.none()) goto L29827; get(t29829, NM(83), SITE(19144)); }); L29827: t29828; }), TX(54))); }))) {
(void)({ const Value t29831 = l_18963; ({ const Value t29832[] = {made(SHAPE(365), {made(SHAPE(366), {Value((({ Value t29833 = get(get(L5_18962, NM(1077), SITE(19145)), NM(7), SITE(19146)); (num(t29833) - (num(get(get(L5_18962, NM(1077), SITE(19147)), NM(85), SITE(19148))) * 0.3)); }) + 0.55)), ({ const Value t29834[] = {Value((30.0 - num(get(get(L5_18962, NM(1077), SITE(19149)), NM(522), SITE(19150)))))}; call(G.nozzle_1749, undefined, t29834, uint32_t(1)); }), null}), Value(0.24), Value(0.18)})}; invoke(t29831, NM(2), SITE(19151), t29832, uint32_t(1)); }); });
}
return ({ const Value t29835 = l_18963; set(L5_18962, NM(1192), t29835, SITE(19152)); t29835; });
}
// halo 74967
Value f2019(Value K2_20242, double a2_20243) { Globals& G = *now_; 
const Value t32463 = K2_20242; needObject(t32463); Value c2_20244 = get(t32463, NM(186), SITE(20975)); Value css12_20245 = get(t32463, NM(479), SITE(20976)); Value L5_20246 = get(t32463, NM(207), SITE(20977)); Value yh_20247 = get(t32463, NM(872), SITE(20978)); Value f3_20248 = get(t32463, NM(116), SITE(20979)); Value sunX_20249 = get(t32463, NM(880), SITE(20980)); Value sunEl_20250 = get(t32463, NM(546), SITE(20981)); Value sky3_20251 = get(t32463, NM(544), SITE(20982)); Value w_20252 = get(t32463, NM(4), SITE(20983)); Value box11_20253 = get(t32463, NM(488), SITE(20984)); double on14_20254 = ({ double t32468 = ({ double t32466 = (a2_20243 * num(({ const Value t32464[] = {sunEl_20250, Value(2.0), Value(9.0)}; call(G.ease_267, undefined, t32464, uint32_t(3)); }))); (t32466 * (1.0 - num(({ const Value t32465[] = {sunEl_20250, Value(50.0), Value(62.0)}; call(G.ease_267, undefined, t32465, uint32_t(3)); })))); }); (t32468 * (1.0 - (0.4 * num(({ const Value t32467[] = {get(get(K2_20242, NM(504), SITE(20985)), NM(551), SITE(20986)), Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t32467, uint32_t(3)); }))))); });
if ((on14_20254 < 0.02)) {
return undefined;
}
double Y_20255 = (num(yh_20247) - (num(f3_20248) * std::tan(Jmin(1.2, num(get(get(sky3_20251, NM(501), SITE(20987)), NM(547), SITE(20988))))))); double R6_20256 = ({ double t32469 = (num(f3_20248) * std::tan((22.0 * G.RAD5_2327))); (t32469 * (1.0 + (0.1 * Jmin(1.0, num(get(get(sky3_20251, NM(501), SITE(20989)), NM(547), SITE(20990))))))); });
if (((({ Value t32470 = add(sunX_20249, Value((R6_20256 * 1.2))); less(t32470, get(box11_20253, NM(7), SITE(20991)), 0); }) || ({ double t32471 = (num(sunX_20249) - (R6_20256 * 1.2)); less(Value(t32471), add(get(box11_20253, NM(7), SITE(20992)), w_20252), 1); })) || less(Value((Y_20255 + (R6_20256 * 1.2))), get(box11_20253, NM(8), SITE(20993)), 0))) {
return undefined;
}
Value g_20257 = ({ const Value t32472 = c2_20244; ({ const Value t32473[] = {sunX_20249, Value(Y_20255), Value((R6_20256 * 0.62)), sunX_20249, Value(Y_20255), Value((R6_20256 * 1.3))}; invoke(t32472, NM(44), SITE(20994), t32473, uint32_t(6)); }); }); Value q2_20258 = ({ const Value t32474 = K2_20242; ({ const Value t32475[] = {({ const Value t32476 = L5_20246; ({ const Value t32477[] = {Value(0.0), Value(25.0)}; invoke(t32476, NM(544), SITE(20995), t32477, uint32_t(2)); }); }), listed({Value(240.0), Value(238.0), Value(230.0)}), Value(0.62)}; invoke(t32474, NM(480), SITE(20996), t32475, uint32_t(3)); }); });
for (Walk t32478(listed({listed({Value(0.0), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.0)}), listed({Value(0.45), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.09)}), listed({Value(0.53), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.07)}), listed({Value(0.565), ({ const Value t32480 = K2_20242; ({ const Value t32481[] = {q2_20258, listed({Value(226.0), Value(160.0), Value(130.0)}), Value(0.45)}; invoke(t32480, NM(480), SITE(20997), t32481, uint32_t(3)); }); }), Value(0.2)}), listed({Value(0.61), q2_20258, Value(0.24)}), listed({Value(0.68), q2_20258, Value(0.11)}), listed({Value(1.0), q2_20258, Value(0.0)})})); t32478.next();) { const Value t32479 = listOf(t32478.now()); Value u_20259 = element(t32479, 0.0); Value col_20260 = element(t32479, 1.0); Value v_20261 = element(t32479, 2.0);
(void)({ const Value t32482 = g_20257; ({ const Value t32483[] = {u_20259, ({ const Value t32484[] = {col_20260, Value((num(v_20261) * on14_20254))}; call(css12_20245, undefined, t32484, uint32_t(2)); })}; invoke(t32482, NM(45), SITE(20998), t32483, uint32_t(2)); }); });
}
(void)({ const Value t32485 = g_20257; set(c2_20244, NM(27), t32485, SITE(20999)); t32485; });
(void)({ const Value t32486 = c2_20244; invoke(t32486, NM(119), SITE(21000), nullptr, uint32_t(0)); });
(void)({ const Value t32487 = c2_20244; ({ const Value t32488[] = {sunX_20249, Value(Y_20255), Value((R6_20256 * 1.3)), Value(0.0), Value(G.TAU26_2326)}; invoke(t32487, NM(275), SITE(21001), t32488, uint32_t(5)); }); });
(void)({ const Value t32489 = c2_20244; ({ const Value t32490[] = {sunX_20249, Value(Y_20255), Value((R6_20256 * 0.62)), Value(G.TAU26_2326), Value(0.0), Value(true)}; invoke(t32489, NM(275), SITE(21002), t32490, uint32_t(6)); }); });
(void)({ const Value t32491 = c2_20244; invoke(t32491, NM(204), SITE(21003), nullptr, uint32_t(0)); });
return undefined;
}
// startAt 75838
Value w2039(const Call& c) { Globals& G = *now_; (void)c;     Value world_20436 = c[0]; Value kind3_20437 = c[1]; Value t32722 = c[2]; if (t32722.undef()) t32722 = Value(object()); const Value t32723 = t32722; needObject(t32723); Value t32724 = get(t32723, NM(1391), SITE(21199)); if (t32724.undef()) t32724 = get(global(NM(14), SITE(21200)), NM(1392), SITE(21201)); Value rnd5_20438 = t32724; Value t32725 = get(t32723, NM(219), SITE(21202)); if (t32725.undef()) t32725 = null; Value now5_20439 = t32725; 
const Value t32726 = listOf(f2036(world_20436, 0.0, 0.0)); Value up6_20440 = element(t32726, 0.0); Value down5_20441 = element(t32726, 1.0); Value a2_20442 = ({ const Value t32727 = up6_20440; !t32727.none() ? t32727 : Value(6.5); }); Value b_20443 = ({ const Value t32728 = down5_20441; !t32728.none() ? t32728 : Value(18.5); });
if (equal(kind3_20437, Value(7.0))) {
(void)(kind3_20437 = Value((1.0 + std::floor((num(call(rnd5_20438, undefined, nullptr, uint32_t(0))) * 6.0)))));
}
return (equal(kind3_20437, Value(1.0)) ? Value((num(a2_20442) - 0.35)) : (equal(kind3_20437, Value(2.0)) ? ({ const Value t32729[] = {a2_20442, Value(12.0), Value(0.42)}; call(G.mix3_265, undefined, t32729, uint32_t(3)); }) : (equal(kind3_20437, Value(3.0)) ? Value(12.4) : (equal(kind3_20437, Value(4.0)) ? ({ const Value t32730[] = {Value(12.4), b_20443, Value(0.6)}; call(G.mix3_265, undefined, t32730, uint32_t(3)); }) : (equal(kind3_20437, Value(5.0)) ? Value((num(b_20443) - 0.15)) : (equal(kind3_20437, Value(6.0)) ? Value(23.2) : ({ const Value t32733 = now5_20439; !t32733.none() ? t32733 : ({ const Value t32731 = Value(function(w2040, "", 1, {}, 2)); ({ const Value t32732[] = {construct(global(NM(745), SITE(21203)), nullptr, uint32_t(0))}; call(t32731, undefined, t32732, uint32_t(1)); }); }); })))))));
}
// function 75845
Value w2042(const Call& c) { Globals& G = *now_; (void)c;   const Value world_20445 = c.fn->held_()[0]; const double day17_20448 = num(c.fn->held_()[1]);  Value l_20454 = c[0]; 
(void)({ const Value t32746 = G.SUNS_2394; ({ const Value t32747[] = {world_20445, made(SHAPE(399), {Value(day17_20448), l_20454})}; invoke(t32746, NM(76), SITE(21209), t32747, uint32_t(2)); }); });
return l_20454;
}
// function 80088
Value w2145(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_21166 = c.fn->held_()[0]; const double s0_21167 = num(c.fn->held_()[1]); const Value c2_21089 = c.fn->held_()[2]; const Value PX_21090 = c.fn->held_()[3]; const Value PY_21091 = c.fn->held_()[4]; const Value H7_21099 = c.fn->held_()[5];  const Value t34260 = listOf(c[0]); Value x_21168 = element(t34260, 0.0); Value o_21169 = element(t34260, 1.0); Value i_21170 = c[1]; 
Value X_21171 = add(x_21168, Value((({ double t34262 = (num(x_21168) - num(get(m3_21166, NM(60), SITE(22082)))); (t34262 < (({ Value t34261 = get(m3_21166, NM(129), SITE(22083)); (num(t34261) - num(get(m3_21166, NM(60), SITE(22084)))); }) / 2.0)); }) ? (-s0_21167) : s0_21167))); Value z_21172 = add(Value(G.OURS_289), o_21169);
(void)({ const Value t34263 = c2_21089; const Value t34264 = element(t34263, (truthy(i_21170) ? TX(257) : TX(258))); ({ const Value t34265[] = {({ const Value t34266[] = {X_21171, z_21172}; call(PX_21090, undefined, t34266, uint32_t(2)); }), ({ const Value t34267[] = {({ const Value t34268[] = {X_21171}; call(H7_21099, undefined, t34268, uint32_t(1)); }), z_21172}; call(PY_21091, undefined, t34267, uint32_t(2)); })}; call(t34264, t34263, t34265, uint32_t(2)); }); });
return undefined;
}
// function 80234
Value w2164(const Call& c) { (void)c;   const Value z_21287 = c.fn->held_()[0];  Value X_21289 = c[0]; 
return add(z_21287, Value(0.16));
}
// rim1 80342
double f2180(Value q2_21415) { 
return (28.35 - (Jmin(0.0, num(get(q2_21415, NM(203), SITE(22297)))) * 0.9));
}
Value w2180(const Call& c) { (void)c;  return Value(f2180(c[0])); }
// beams 81392
Value f2268(Value K2_22045, double wood5_22046) { Globals& G = *now_; 
const Value t35758 = K2_22045; needObject(t35758); Value c2_22047 = get(t35758, NM(186), SITE(22768)); Value css12_22048 = get(t35758, NM(479), SITE(22769)); Value L5_22049 = get(t35758, NM(207), SITE(22770)); Value here3_22050 = get(t35758, NM(504), SITE(22771)); Value PX_22051 = get(t35758, NM(523), SITE(22772)); Value PY_22052 = get(t35758, NM(524), SITE(22773)); Value s2_22053 = get(t35758, NM(103), SITE(22774)); Value f3_22054 = get(t35758, NM(116), SITE(22775)); Value dz_22055 = get(t35758, NM(517), SITE(22776)); Value box11_22056 = get(t35758, NM(488), SITE(22777)); Value right3_22057 = get(t35758, NM(526), SITE(22778)); Value world_22058 = get(t35758, NM(515), SITE(22779)); double thick_22059 = (1.0 - std::exp((((-3.912) / Jmax(80.0, num(get(here3_22050, NM(730), SITE(22780))))) * 260.0))); double a2_22060 = ({ double t35769 = ({ double t35767 = ({ double t35765 = ({ double t35762 = ({ double t35760 = (wood5_22046 * num(get(L5_22049, NM(513), SITE(22781)))); (t35760 * num(({ const Value t35759[] = {get(L5_22049, NM(547), SITE(22782)), Value((-0.2)), Value(3.5)}; call(G.ease_267, undefined, t35759, uint32_t(3)); }))); }); (t35762 * (1.0 - num(({ const Value t35761[] = {get(L5_22049, NM(547), SITE(22783)), Value(26.0), Value(42.0)}; call(G.ease_267, undefined, t35761, uint32_t(3)); })))); }); (t35765 * num(({ const Value t35763[] = {Value((((thick_22059 - 0.03) * 2.2) + (0.5 * num(({ const Value t35764 = get(K2_22045, NM(1450), SITE(22784)); truthy(t35764) ? t35764 : Value(0.0); })))))}; call(G.clamp4_264, undefined, t35763, uint32_t(1)); }))); }); (t35767 * (1.0 - num(({ const Value t35766[] = {get(L5_22049, NM(1255), SITE(22785)), Value(0.5), Value(0.85)}; call(G.ease_267, undefined, t35766, uint32_t(3)); })))); }); (t35769 * (1.0 - num(({ const Value t35768[] = {get(K2_22045, NM(296), SITE(22786)), Value(45.0), Value(80.0)}; call(G.ease_267, undefined, t35768, uint32_t(3)); })))); });
if ((a2_22060 < 0.02)) {
return undefined;
}
if (truthy(get(K2_22045, NM(1408), SITE(22787)))) {
return undefined;
}
Value V5_22061 = f2267(K2_22045); double z_22062 = 64.0; Value Z7_22063 = add(Value(z_22062), dz_22055); double m3_22064 = (num(f3_22054) / num(Z7_22063)); double G23_22065 = 13.0; double i0_22066 = (std::floor(((num(s2_22053) - (({ Value t35771 = ({ const Value t35770[] = {s2_22053, Value(z_22062)}; call(PX_22051, undefined, t35770, uint32_t(2)); }); (num(t35771) - num(get(box11_22056, NM(7), SITE(22788)))); }) / m3_22064)) / G23_22065)) - 9.0); double i1_22067 = (std::ceil((num(add(s2_22053, Value(((num(right3_22057) - num(({ const Value t35772[] = {s2_22053, Value(z_22062)}; call(PX_22051, undefined, t35772, uint32_t(2)); }))) / m3_22064)))) / G23_22065)) + 9.0); double si_22068 = std::sin(Jmax(num(get(V5_22061, NM(547), SITE(22789))), 0.02)); bool toward3_22069 = less(get(V5_22061, NM(1136), SITE(22790)), Value(0.0), 1); double wide4_22070 = ((num(right3_22057) - num(get(box11_22056, NM(7), SITE(22791)))) * 0.75);
{ double i_22071 = i0_22066;
for (; (i_22071 <= i1_22067); (i_22071 = (i_22071 + 1.0))) {
{
Value r4_22072 = ({ const Value t35774[] = {get(world_22058, NM(516), SITE(22792)), Value(891.0), Value(i_22071)}; call(G.hash_268, undefined, t35774, uint32_t(3)); });
if (less(r4_22072, Value(0.62), 1)) {
continue;
}
double X_22073 = (num(({ double t35776 = i_22071; add(Value(t35776), ({ const Value t35775[] = {get(world_22058, NM(516), SITE(22793)), Value(892.0), Value(i_22071)}; call(G.hash_268, undefined, t35775, uint32_t(3)); })); })) * G23_22065); double high4_22074 = (4.0 + (6.0 * num(({ const Value t35777[] = {get(world_22058, NM(516), SITE(22794)), Value(893.0), Value(i_22071)}; call(G.hash_268, undefined, t35777, uint32_t(3)); }))));
if (less(({ Value t35779; t35779 = ({ const Value t35780 = get(K2_22045, NM(104), SITE(22795)); if (t35780.none()) goto L35778; const Value t35781 = get(t35780, NM(531), SITE(22796)); if (t35781.none()) goto L35778; ({ const Value t35782[] = {Value(X_22073), Value(z_22062)}; call(t35781, t35780, t35782, uint32_t(2)); }); }); L35778: t35779; }), Value(3.0), 1)) {
continue;
}
Value x02_22075 = ({ const Value t35783[] = {Value(X_22073), Value(z_22062)}; call(PX_22051, undefined, t35783, uint32_t(2)); }); Value y02_22076 = ({ const Value t35784[] = {add(({ const Value t35785 = world_22058; ({ const Value t35786[] = {Value(X_22073)}; invoke(t35785, NM(42), SITE(22797), t35786, uint32_t(1)); }); }), Value(high4_22074)), Value(z_22062)}; call(PY_22052, undefined, t35784, uint32_t(2)); }); double t_22077 = Jmin(Jmin((high4_22074 / si_22068), 75.0), (toward3_22069 ? ({ double t35787 = (num(Z7_22063) - 24.0); (t35787 / num(get(V5_22061, NM(1136), SITE(22798)))); }) : 75.0)); double k_22078 = (num(Z7_22063) / (num(Z7_22063) - (t_22077 * num(get(V5_22061, NM(1136), SITE(22799)))))); Value x12_22079 = ({ Value t35788 = get(V5_22061, NM(7), SITE(22800)); add(t35788, Value(((num(x02_22075) - num(get(V5_22061, NM(7), SITE(22801)))) * k_22078))); }); Value y12_22080 = ({ Value t35789 = get(V5_22061, NM(8), SITE(22802)); add(t35789, Value(((num(y02_22076) - num(get(V5_22061, NM(8), SITE(22803)))) * k_22078))); }); double w_22081 = ((0.5 + (1.9 * num(r4_22072))) * m3_22064);
if (((Jmax(num(x02_22075), num(x12_22079)) < (num(get(box11_22056, NM(7), SITE(22804))) - 40.0)) || less(Value(Jmin(num(x02_22075), num(x12_22079))), add(right3_22057, Value(40.0)), 1))) {
continue;
}
double dx_22082 = (num(x12_22079) - num(x02_22075)); double dy_22083 = (num(y12_22080) - num(y02_22076)); double len3_22084 = Jhypot(dx_22082, dy_22083);
if ((len3_22084 < 6.0)) {
continue;
}
double nx_22085 = ((-dy_22083) / len3_22084); double ny_22086 = (dx_22082 / len3_22084); double far8_22087 = (({ double t35790 = (num(x02_22075) - num(get(V5_22061, NM(7), SITE(22805)))); Jhypot(t35790, (num(y02_22076) - num(get(V5_22061, NM(8), SITE(22806))))); }) / wide4_22070); double al_22088 = (a2_22060 * (toward3_22069 ? (0.35 + (0.65 * std::exp(((-far8_22087) * far8_22087)))) : 0.3)); Value g_22089 = ({ const Value t35791 = c2_22047; ({ const Value t35792[] = {x02_22075, y02_22076, x12_22079, y12_22080}; invoke(t35791, NM(301), SITE(22807), t35792, uint32_t(4)); }); });
for (Walk t35793(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.2)}), listed({Value(0.3), Value(0.32)}), listed({Value(0.62), Value(0.17)}), listed({Value(1.0), Value(0.0)})})); t35793.next();) { const Value t35794 = listOf(t35793.now()); Value u_22090 = element(t35794, 0.0); Value q2_22091 = element(t35794, 1.0);
(void)({ const Value t35795 = g_22089; ({ const Value t35796[] = {u_22090, ({ const Value t35797[] = {get(L5_22049, NM(349), SITE(22808)), Value((num(q2_22091) * al_22088))}; call(css12_22048, undefined, t35797, uint32_t(2)); })}; invoke(t35795, NM(45), SITE(22809), t35796, uint32_t(2)); }); });
}
(void)({ const Value t35798 = g_22089; set(c2_22047, NM(27), t35798, SITE(22810)); t35798; });
for (Walk t35799(listed({Value(1.0), Value(0.55)})); t35799.next();) { Value e_22092 = t35799.now();
{
double p_22093 = (w_22081 * num(e_22092)); double q2_22094 = (p_22093 * k_22078);
(void)({ const Value t35800 = c2_22047; invoke(t35800, NM(119), SITE(22811), nullptr, uint32_t(0)); });
(void)({ const Value t35801 = c2_22047; ({ const Value t35802[] = {Value((num(x02_22075) - (nx_22085 * p_22093))), Value((num(y02_22076) - (ny_22086 * p_22093)))}; invoke(t35801, NM(326), SITE(22812), t35802, uint32_t(2)); }); });
(void)({ const Value t35803 = c2_22047; ({ const Value t35804[] = {add(x02_22075, Value((nx_22085 * p_22093))), add(y02_22076, Value((ny_22086 * p_22093)))}; invoke(t35803, NM(276), SITE(22813), t35804, uint32_t(2)); }); });
(void)({ const Value t35805 = c2_22047; ({ const Value t35806[] = {add(x12_22079, Value((nx_22085 * q2_22094))), add(y12_22080, Value((ny_22086 * q2_22094)))}; invoke(t35805, NM(276), SITE(22814), t35806, uint32_t(2)); }); });
(void)({ const Value t35807 = c2_22047; ({ const Value t35808[] = {Value((num(x12_22079) - (nx_22085 * q2_22094))), Value((num(y12_22080) - (ny_22086 * q2_22094)))}; invoke(t35807, NM(276), SITE(22815), t35808, uint32_t(2)); }); });
(void)({ const Value t35809 = c2_22047; invoke(t35809, NM(277), SITE(22816), nullptr, uint32_t(0)); });
(void)({ const Value t35810 = c2_22047; invoke(t35810, NM(204), SITE(22817), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// R6 82560
Value f2283(double n3_22505, Value world_22181, Box* i_22483) { Globals& G = *now_; 
return ({ const Value t37461[] = {get(world_22181, NM(516), SITE(24019)), Value((912.0 + n3_22505)), i_22483->v}; call(G.hash_268, undefined, t37461, uint32_t(3)); });
}
// litAt 82783
Value f2296(Value t_22642, double N8_22643, Box* doy_22226, Value world_22181, Box* now5_22262, Box* RG_22193, Box* near14_22331) { Globals& G = *now_; 
double day17_22644 = std::floor(num(doy_22226->v)); Value m3_22645 = (((equal(({ Value t37780; t37780 = ({ const Value t37781 = get(G.drawRoad_7658, NM(1532), SITE(24200)); if (t37781.none()) goto L37779; get(t37781, NM(515), SITE(24201)); }); L37779: t37780; }), world_22181) && equal(get(get(G.drawRoad_7658, NM(1532), SITE(24202)), NM(502), SITE(24203)), Value(day17_22644))) && less(get(get(get(G.drawRoad_7658, NM(1532), SITE(24204)), NM(292), SITE(24205)), NM(111), SITE(24206)), Value(300.0), 0)) ? get(G.drawRoad_7658, NM(1532), SITE(24197)) : ({ const Value t37778 = made(SHAPE(461), {world_22181, Value(day17_22644), construct(global(NM(653), SITE(24198)), nullptr, uint32_t(0))}); set(G.drawRoad_7658, NM(1532), t37778, SITE(24199)); t37778; }));
Value l_22646 = ({ const Value t37782 = get(m3_22645, NM(292), SITE(24207)); ({ const Value t37783[] = {Value(N8_22643)}; invoke(t37782, NM(75), SITE(24208), t37783, uint32_t(1)); }); });
if (truthy(l_22646)) {
return l_22646;
}
double X_22647 = (N8_22643 * 35.0); Value own__22648 = f2603(({ const Value t37786 = get(element(RG_22193->v, get(({ const Value t37784 = world_22181; ({ const Value t37785[] = {Value(X_22647), Value(12.0)}; invoke(t37784, NM(81), SITE(24209), t37785, uint32_t(2)); }); }), NM(623), SITE(24210))), NM(1533), SITE(24211)); !t37786.none() ? t37786 : get(get(world_22181, NM(104), SITE(24212)), NM(1533), SITE(24213)); }), doy_22226);
(void)(l_22646 = made(SHAPE(462), {Value(X_22647), ({ const Value t37787[] = {get(world_22181, NM(516), SITE(24214)), Value(1400.0), Value(N8_22643)}; call(G.hash_268, undefined, t37787, uint32_t(3)); }), ({ const Value t37788 = near14_22331->v; ({ const Value t37789[] = {Value(function(w2299, "", 1, {Value(X_22647)}, 2))}; invoke(t37788, NM(73), SITE(24215), t37789, uint32_t(1)); }); }), f2635(Value(X_22647), world_22181), f2634(Value(X_22647), world_22181), ({ const Value t37790 = world_22181; ({ const Value t37791[] = {Value(X_22647)}; invoke(t37790, NM(42), SITE(24216), t37791, uint32_t(1)); }); }), Value((({ Value t37796 = ({ const Value t37792 = world_22181; ({ const Value t37793[] = {Value((X_22647 - 12.0))}; invoke(t37792, NM(42), SITE(24217), t37793, uint32_t(1)); }); }); (num(t37796) - num(({ const Value t37794 = world_22181; ({ const Value t37795[] = {Value((X_22647 + 12.0))}; invoke(t37794, NM(42), SITE(24218), t37795, uint32_t(1)); }); }))); }) / 24.0)), ({ const Value t37804 = ({ Value t37798; t37798 = ({ const Value t37799 = get(get(world_22181, NM(104), SITE(24219)), NM(1535), SITE(24220)); if (t37799.none()) goto L37797; ({ const Value t37800[] = {({ const Value t37801 = world_22181; ({ const Value t37802[] = {Value((num(({ Value t37803 = get(t_22642, NM(103), SITE(24221)); add(t37803, get(t_22642, NM(101), SITE(24222))); })) / 2.0))}; invoke(t37801, NM(455), SITE(24223), t37802, uint32_t(1)); }); })}; invoke(t37799, NM(522), SITE(24224), t37800, uint32_t(1)); }); }); L37797: t37798; }); !t37804.none() ? t37804 : Value(60.0); }), Value(({ Value t37807 = ({ const Value t37805[] = {Value(X_22647), add(get(t_22642, NM(103), SITE(24225)), Value(50.0)), add(get(t_22642, NM(103), SITE(24226)), Value(95.0))}; call(G.ease_267, undefined, t37805, uint32_t(3)); }); (num(t37807) * num(({ const Value t37806[] = {Value((num(get(t_22642, NM(101), SITE(24227))) - X_22647)), Value(70.0), Value(115.0)}; call(G.ease_267, undefined, t37806, uint32_t(3)); }))); })), f2297(get(({ const Value t37809 = ({ const Value t37808[] = {world_22181}; call(G.ageOf_1930, undefined, t37808, uint32_t(1)); }); ({ const Value t37810[] = {Value(X_22647)}; invoke(t37809, NM(256), SITE(24228), t37810, uint32_t(1)); }); }), NM(168), SITE(24229))), f2297((truthy(({ const Value t37811 = global(NM(122), SITE(24230)); ({ const Value t37812[] = {own__22648}; invoke(t37811, NM(773), SITE(24231), t37812, uint32_t(1)); }); })) ? own__22648 : listed({Value(138.0), Value(134.0), Value(126.0)}))), Value(NAN), null, null, null}));
(void)({ Value t37817 = l_22646; ({ const Value t37816 = (less(get(l_22646, NM(1502), SITE(24235)), Value(0.01), 1) ? ({ Value t37813 = get(l_22646, NM(60), SITE(24232)); Value t37814 = get(l_22646, NM(129), SITE(24233)); Value t37815 = get(l_22646, NM(1534), SITE(24234)); f954(t37813, t37814, t37815, listed({Value(104.0), Value(100.0), Value(96.0)})); }) : null); set(t37817, NM(568), t37816, SITE(24236)); t37816; }); });
(void)({ const Value t37818 = get(m3_22645, NM(292), SITE(24237)); ({ const Value t37819[] = {Value(N8_22643), l_22646}; invoke(t37818, NM(76), SITE(24238), t37819, uint32_t(2)); }); });
return l_22646;
}
// end2 83853
Value f2364(Value q2_23190, double mid6_23165, Box* land3_22197, Value b_23163, Box* PX_22215, Box* PY_22216, Value world_22181, Value FRONT5_22329, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Box* yh_22212, Box* H0_22209) { Globals& G = *now_; 
Value z_23191 = f2361(q2_23190, FRONT5_22329); Value lz_23192 = (less(q2_23190, lengthOf(G.Z3_2648, SITE(24765)), 0) ? z_23191 : Value(30.0)); Value X_23193 = add(Value(mid6_23165), ({ const Value t38935 = land3_22197->v; ({ const Value t38936[] = {b_23163, lz_23192, Value(0.0)}; invoke(t38935, NM(245), SITE(24766), t38936, uint32_t(3)); }); }));
return (({ Value t38946 = ({ const Value t38944 = land3_22197->v; ({ const Value t38945[] = {X_23193, lz_23192}; invoke(t38944, NM(531), SITE(24770), t38945, uint32_t(2)); }); }); less(t38946, Value((num(get(b_23163, NM(693), SITE(24771))) * 0.45)), 0); }) ? null : listed({f2590(X_23193, z_23191, carX_22210, s2_22202, f3_22200, dz_22192), Value(f2591(add((equal(lz_23192, z_23191) ? element(({ const Value t38937 = land3_22197->v; ({ const Value t38938[] = {X_23193, z_23191, add(Value(700.0), q2_23190)}; invoke(t38937, NM(42), SITE(24767), t38938, uint32_t(3)); }); }), 0.0) : Value(({ Value t38943 = ({ const Value t38939 = world_22181; ({ const Value t38940[] = {X_23193}; invoke(t38939, NM(42), SITE(24768), t38940, uint32_t(1)); }); }); (num(t38943) - num(({ const Value t38941 = land3_22197->v; ({ const Value t38942[] = {X_23193, Value(30.0)}; invoke(t38941, NM(531), SITE(24769), t38942, uint32_t(2)); }); }))); }))), Value(0.5)), z_23191, yh_22212, H0_22209, f3_22200, dz_22192))}));
}
// function 84354
Value w2409(const Call& c) { Globals& G = *now_; (void)c;   const Value l_23475 = c.fn->held_()[0]; const Value name_23476 = c.fn->held_()[1]; Box* WX_22238 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_23506 = c[0]; 
Value T7_23507 = element(l_23475, add(i_23506, Value(3.0))); double w2_23508 = Jmax(0.6, (num(T7_23507) * 0.024));
if (truthy(({ const bool t39737 = less(T7_23507, Value(13.0), 0); t39737 ? Value(t39737) : ({ const Value t39736 = ({ const bool t39735 = !truthy(get(element(l_23475, i_23506), NM(52), SITE(25265))); !t39735 ? Value(t39735) : element(G.STEM_2673, name_23476); }); !truthy(t39736) ? t39736 : Value(!equal(name_23476, TX(500))); }); }))) {
return undefined;
}
Value up6_23509 = (equal(name_23476, TX(500)) ? Value(0.64) : ({ const Value t39738[] = {element(l_23475, i_23506)}; call(G.topOf_2683, undefined, t39738, uint32_t(1)); })); double h5_23510 = ((w2_23508 / 2.0) / num(T7_23507));
if (truthy(WX_22238->v)) {
(void)(G.BEND_2694 = ({ const Value t39739 = WX_22238->v; ({ const Value t39740[] = {element(l_23475, add(i_23506, Value(1.0))), element(l_23475, add(i_23506, Value(4.0))), name_23476}; invoke(t39739, NM(683), SITE(25266), t39740, uint32_t(3)); }); }));
}
(void)({ const Value t39741[] = {c2_22179->v, ({ const Value t39742 = get(element(l_23475, i_23506), NM(52), SITE(25267)); truthy(t39742) ? t39742 : listed({listed({Value((-h5_23510)), Value(0.0)}), listed({Value((-h5_23510)), up6_23509}), listed({Value(h5_23510), up6_23509}), listed({Value(h5_23510), Value(0.0)})}); }), element(l_23475, add(i_23506, Value(1.0))), element(l_23475, add(i_23506, Value(2.0))), T7_23507}; call(G.poly_2696, undefined, t39741, uint32_t(5)); });
return undefined;
}
// tone 85329
Value w2470(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_23978 = c.fn->held_()[1]; Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_22182 = c.fn->held_()[5]; Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value v2_23989 = c[0]; 
return ({ const Value t41187[] = {({ const Value t41188[] = {f2611(z_23978, ({ const Value t41189 = L5_22237->v; ({ const Value t41190[] = {v2_23989}; invoke(t41189, NM(193), SITE(26120), t41190, uint32_t(1)); }); }), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207), get(L5_22237->v, NM(104), SITE(26121)), Value((0.35 * num(get(L5_22237->v, NM(65), SITE(26122)))))}; call(G.mixc3_2579, undefined, t41188, uint32_t(3)); })}; call(G.css2_2578, undefined, t41187, uint32_t(1)); });
}
// function 82322
Value w2620(const Call& c) { (void)c;   const Value hold4_24854 = c.fn->held_()[0]; const Value q2_24866 = c.fn->held_()[1];  Value a2_24867 = restArgs(c, 0); 
(void)({ const Value t43323 = hold4_24854; ({ const Value t43324[] = {Value(function(w2621, "", 1, {q2_24866, a2_24867}, 2))}; invoke(t43323, NM(2), SITE(27365), t43324, uint32_t(1)); }); });
return undefined;
}
// under_ 82841
double f2639(Value X_24978, Value z_24979, Box* LIT6_22322, Box* near14_22331, Box* L5_22237, Box* doy_22226, Value world_22181, Box* now5_22262, Box* RG_22193) { Globals& G = *now_; 
if (less(LIT6_22322->v, Value(0.01), 0)) {
return 0.0;
}
Value t_24980 = ({ const Value t43533 = near14_22331->v; ({ const Value t43534[] = {Value(function(w2640, "", 1, {X_24978}, 2))}; invoke(t43533, NM(208), SITE(27477), t43534, uint32_t(1)); }); });
if (!truthy(t_24980)) {
return 0.0;
}
double N8_24981 = Jround((num(X_24978) / 35.0)); Value l_24982 = ({ const bool t43535 = (less(Value((N8_24981 * 35.0)), add(get(t_24980, NM(103), SITE(27478)), Value(20.0)), 1) && ((N8_24981 * 35.0) < (num(get(t_24980, NM(101), SITE(27479))) - 20.0))); !t43535 ? Value(t43535) : f2296(t_24980, N8_24981, doy_22226, world_22181, now5_22262, RG_22193, near14_22331); }); Value on14_24983 = (truthy(({ const Value t43537 = l_24982; !truthy(t43537) ? t43537 : Value(!truthy(get(l_24982, NM(1291), SITE(27481)))); })) ? ({ const Value t43536[] = {L5_22237->v, get(l_24982, NM(516), SITE(27480))}; call(G.street_2617, undefined, t43536, uint32_t(2)); }) : Value(0.0));
return (less(on14_24983, Value(0.01), 0) ? 0.0 : (Jround((32.0 * num(({ const Value t43538[] = {Value(({ double t43541 = (num(on14_24983) * num(LIT6_22322->v)); (t43541 * ({ double t43539 = (num(X_24978) - (N8_24981 * 35.0)); Value t43540 = get(l_24982, NM(60), SITE(27482)); f950(t43539, z_24979, 1.0, t43540, get(l_24982, NM(129), SITE(27483))); })); }))}; call(G.clamp4_264, undefined, t43538, uint32_t(1)); })))) / 32.0));
}
// function 85511
Value w2686(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_22314 = num(c.fn->held_()[2]); const Value A3_22320 = c.fn->held_()[3]; Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_22181 = c.fn->held_()[5]; Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P15_22318 = c.fn->held_()[8]; const Value V5_22319 = c.fn->held_()[9]; Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_25177 = c[0]; Value k2_25178 = c[1]; 
return ({ const Value t43685 = c2_22179->v; const Value t43686 = element(t43685, (truthy(k2_25178) ? TX(257) : TX(258))); ({ Arr* t43687 = array(1); spread(t43687, f2683(i_25177, X0_22315, dX_22314, A3_22320, seaNow_22305, world_22181, PX_22215, PY_22216, P15_22318, V5_22319, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209)); const Value t43687r = call(t43686, t43685, t43687->a, uint32_t(t43687->n)); keep(t43687); t43687r; }); });
}
// function 88713
Value w2768(const Call& c) { (void)c;     Value l_25623 = c[0]; 
return Value(equal(l_25623, TX(2081)));
}
// joint2 89939
Value f2775(Value name_25659, Value front7_25660, Value tow_25661, Value can5_25662) { Globals& G = *now_; 
const Value t44592 = listOf(get(front7_25660, NM(418), SITE(28292))); Value x_25663 = element(t44592, 0.0); Value t_25664 = ({ Obj* t44593 = object(5); copyInto(t44593, tow_25661); t44593->put(NM(166), Value((num(get(tow_25661, NM(166), SITE(28293))) - num(x_25663)))); t44593->put(NM(158), Value((num(get(tow_25661, NM(158), SITE(28294))) - num(x_25663)))); t44593->put(NM(4), ({ const Value t44594 = get(tow_25661, NM(4), SITE(28295)); ({ const Value t44595[] = {Value(function(w2776, "", 1, {x_25663}, 2))}; invoke(t44594, NM(16), SITE(28296), t44595, uint32_t(1)); }); })); t44593->put(NM(394), listed({Value((num(element(get(tow_25661, NM(394), SITE(28297)), 0.0)) - num(x_25663))), element(get(tow_25661, NM(394), SITE(28298)), 1.0)})); Value{t44593}; });
for (Walk t44596(G.KEYS2_2838); t44596.next();) { Value k_25667 = t44596.now();
if (equal(Value(kindOf(element(t_25664, k_25667))), TX(495))) {
(void)({ const Value t44598 = ({ const Value t44597[] = {element(t_25664, k_25667), Value((-num(x_25663)))}; call(G.slide2_2837, undefined, t44597, uint32_t(2)); }); put(t_25664, k_25667, t44598); t44598; });
}
}
(void)({ const Value t44599[] = {front7_25660}; call(G.ready5_2839, undefined, t44599, uint32_t(1)); });
(void)({ const Value t44600[] = {t_25664}; call(G.ready5_2839, undefined, t44600, uint32_t(1)); });
(void)({ const Value t44602 = G.JOINT2_1685; const Value t44603 = name_25659; Value t44601 = element(t44602, t44603); if (!truthy(t44601)) { t44601 = Value(function(w2777, "", 0, {front7_25660, t_25664}, 2)); put(t44602, t44603, t44601); } t44601; });
if (truthy(can5_25662)) {
(void)({ const Value t44605 = G.CAN_1716; const Value t44606 = name_25659; Value t44604 = element(t44605, t44606); if (!truthy(t44604)) { t44604 = can5_25662; put(t44605, t44606, t44604); } t44604; });
}
return undefined;
}
// function 90562
Value w2823(const Call& c) { (void)c;   const Value c2_25936 = c.fn->held_()[0];  Value p_25961 = c[0]; Value i_25962 = c[1]; 
return ({ const Value t45196 = c2_25936; const Value t45197 = element(t45196, (truthy(i_25962) ? TX(257) : TX(258))); ({ const Value t45198[] = {element(p_25961, 0.0), element(p_25961, 1.0)}; call(t45197, t45196, t45198, uint32_t(2)); }); });
}
// mk 97330
Value f2969(Value K3_27044, Value x_27040, Value y_27041, double m3_27023, Value z_27018, Value L5_27016, Value zr_27012, Value r4_27035) { Globals& G = *now_; 
return f419(K3_27044, made(SHAPE(76), {x_27040, y_27041, Value(m3_27023), ({ const Value t47543[] = {K3_27044, z_27018}; call(G.near23_2780, undefined, t47543, uint32_t(2)); }), ({ const Value t47544 = K3_27044; ({ const Value t47545[] = {({ const Value t47546 = K3_27044; ({ const Value t47547[] = {get(K3_27044, NM(49), SITE(30052)), get(L5_27016, NM(506), SITE(30053)), ({ const Value t47548 = K3_27044; ({ const Value t47549[] = {z_27018}; invoke(t47548, NM(519), SITE(30054), t47549, uint32_t(1)); }); })}; invoke(t47546, NM(480), SITE(30055), t47547, uint32_t(3)); }); }), Value((less(zr_27012, Value(480.0), 2) ? 0.6 : 0.4))}; invoke(t47544, NM(479), SITE(30056), t47545, uint32_t(2)); }); }), r4_27035}), undefined);
}
Value w2969(const Call& c) { (void)c; const Value x_27040 = c.fn->held_()[0]; const Value y_27041 = c.fn->held_()[1]; const double m3_27023 = num(c.fn->held_()[2]); const Value z_27018 = c.fn->held_()[3]; const Value L5_27016 = c.fn->held_()[4]; const Value zr_27012 = c.fn->held_()[5]; const Value r4_27035 = c.fn->held_()[6]; return Value(f2969(c[0], x_27040, y_27041, m3_27023, z_27018, L5_27016, zr_27012, r4_27035)); }
// function 97361
Value w2979(const Call& c) { (void)c;   const Value X_27086 = c.fn->held_()[0];  Value q3_27087 = c[0]; 
return Value(((equal(get(q3_27087, NM(83), SITE(30131)), TX(587)) && less(get(q3_27087, NM(522), SITE(30132)), Value(100.0), 0)) && (std::fabs((num(get(q3_27087, NM(103), SITE(30133))) - num(X_27086))) < 50.0)));
}
// function 101693
Value w3130(const Call& c) { (void)c;     Value q2_28231 = c[0]; 
return (({ Value t50113 = get(q2_28231, NM(101), SITE(31604)); !equal(t50113, ({ 0.0; undefined; })); }) ? listed({get(q2_28231, NM(103), SITE(31598)), get(q2_28231, NM(101), SITE(31599))}) : listed({Value(({ Value t50111 = get(q2_28231, NM(103), SITE(31600)); (num(t50111) - (equal(get(q2_28231, NM(83), SITE(31601)), TX(54)) ? 70.0 : 16.0)); })), ({ Value t50112 = get(q2_28231, NM(103), SITE(31602)); add(t50112, Value((equal(get(q2_28231, NM(83), SITE(31603)), TX(54)) ? 70.0 : 16.0))); })}));
}
// seen4 101714
bool f3135(Value q2_28245, Value K2_28202, double W9_28224) { 
return (({ Value t50117 = element(q2_28245, 0.0); less(t50117, Value((num(get(get(K2_28202, NM(488), SITE(31606)), NM(7), SITE(31607))) - (W9_28224 * 1.5))), 1); }) && ({ Value t50118 = element(q2_28245, 0.0); less(t50118, add(get(K2_28202, NM(526), SITE(31608)), Value((W9_28224 * 1.5))), 0); }));
}
// shops 104114
Value f3212(double a2_28966, double w_28967, double h4_28968, double i_28939, Value P15_28936, Value K2_28935, Value L5_28942, bool big4_28945, double X_28941) { Globals& G = *now_; if (missing(h4_28968)) h4_28968 = 3.4; 
double n3_28969 = Jmax(2.0, double(i32((w_28967 / 4.6)) | i32(0.0)));
{ double e_28970 = 0.0;
for (; (e_28970 < n3_28969); (e_28970 = (e_28970 + 1.0))) {
{
double x_28971 = (a2_28966 + ((w_28967 * e_28970) / n3_28969)); double ww_28972 = ((w_28967 / n3_28969) - 0.15); Value q2_28973 = ({ Value t51748 = G.NEON3_3193; element(t51748, ({ Value t51747 = G.COLS4_3194; element(t51747, Jmod(double(i32((i_28939 + e_28970)) & i32(255.0)), 7.0)); })); });
(void)({ const Value t51749 = P15_28936; ({ const Value t51750[] = {Value(x_28971), Value(0.0), Value(ww_28972), Value(h4_28968), ({ const Value t51751 = K2_28935; ({ const Value t51752[] = {({ const Value t51753 = K2_28935; ({ const Value t51754[] = {({ const Value t51755 = L5_28942; ({ const Value t51756[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t51755, NM(193), SITE(32479), t51756, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t51759 = (0.8 * num(get(L5_28942, NM(65), SITE(32480)))); (t51759 * num(({ const Value t51757 = L5_28942; ({ const Value t51758[] = {Value(0.3), Value(0.6)}; invoke(t51757, NM(154), SITE(32481), t51758, uint32_t(2)); }); }))); }))}; invoke(t51753, NM(480), SITE(32482), t51754, uint32_t(3)); }); })}; invoke(t51751, NM(479), SITE(32483), t51752, uint32_t(1)); }); })}; invoke(t51749, NM(488), SITE(32484), t51750, uint32_t(5)); }); });
(void)({ const Value t51760 = P15_28936; ({ const Value t51761[] = {Value(x_28971), Value((h4_28968 - 0.75)), Value(ww_28972), Value(0.75), ({ const Value t51762 = K2_28935; ({ const Value t51763[] = {({ const Value t51764 = K2_28935; ({ const Value t51765[] = {({ const Value t51766 = L5_28942; ({ const Value t51767[] = {({ const Value t51768 = K2_28935; ({ const Value t51769[] = {q2_28973, listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.45)}; invoke(t51768, NM(480), SITE(32485), t51769, uint32_t(3)); }); })}; invoke(t51766, NM(193), SITE(32486), t51767, uint32_t(1)); }); }), q2_28973, Value((0.55 * num(get(L5_28942, NM(65), SITE(32487)))))}; invoke(t51764, NM(480), SITE(32488), t51765, uint32_t(3)); }); })}; invoke(t51762, NM(479), SITE(32489), t51763, uint32_t(1)); }); })}; invoke(t51760, NM(488), SITE(32490), t51761, uint32_t(5)); }); });
if (big4_28945) {
{
Value name_28974 = ({ const Value t51770[] = {K2_28935, Value((X_28941 + x_28971)), Value(((i_28939 * 3.0) + e_28970))}; call(G.shopAt_3242, undefined, t51770, uint32_t(3)); });
(void)({ const Value t51771 = P15_28936; ({ const Value t51772[] = {name_28974, Value((x_28971 + (ww_28972 / 2.0))), Value((h4_28968 - 0.58)), ({ const Value t51773[] = {name_28974, Value((ww_28972 - 0.4)), Value(0.44)}; call(G.fitOf_1205, undefined, t51773, uint32_t(3)); }), ({ const Value t51774 = K2_28935; ({ const Value t51775[] = {G.WHITE15_3274, Value(0.95)}; invoke(t51774, NM(479), SITE(32491), t51775, uint32_t(2)); }); })}; invoke(t51771, NM(39), SITE(32492), t51772, uint32_t(5)); }); });
if (less(({ const Value t51776[] = {Value(i_28939), Value(e_28970), Value(4.0)}; call(G.hash_268, undefined, t51776, uint32_t(3)); }), Value(0.4), 0)) {
(void)({ const Value t51777 = K2_28935; ({ const Value t51778[] = {Value(((X_28941 + x_28971) + (ww_28972 * 0.5))), Value(60.0), ({ Obj* t51779 = object(3); copyInto(t51779, ({ const Value t51780 = K2_28935; ({ const Value t51781[] = {Value(((i_28939 * 5.0) + e_28970))}; invoke(t51780, NM(578), SITE(32493), t51781, uint32_t(1)); }); })); t51779->put(NM(361), (less(({ const Value t51782[] = {Value(i_28939), Value(e_28970), Value(5.0)}; call(G.hash_268, undefined, t51782, uint32_t(3)); }), Value(0.4), 0) ? TX(636) : TX(509))); t51779->put(NM(370), Value((truthy(double(i32(e_28970) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t51779}; })}; invoke(t51777, NM(579), SITE(32494), t51778, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// over14 105657
Value f3245(Value K2_29285, Value n3_29286, Value z_29287, Value i0_29288, Value N8_29289, Value x02_29290, Value dx_29291, Value SP_29292, Value Y_29293) { Globals& G = *now_; 
(void)({ const Value t52264 = G.view4_3156; ({ const Value t52265[] = {K2_29285, n3_29286, z_29287, i0_29288, N8_29289, x02_29290, dx_29291, SP_29292, Y_29293}; invoke(t52264, NM(159), SITE(32802), t52265, uint32_t(9)); }); });
(void)f3089(K2_29285, z_29287, i0_29288, N8_29289, dx_29291, G.backhouse_3345);
Value A3_29294 = ({ Value t52266 = get(K2_29285, NM(619), SITE(32803)); element(t52266, get(K2_29285, NM(620), SITE(32804))); }); Value B14_29295 = ({ Value t52267 = get(K2_29285, NM(619), SITE(32805)); element(t52267, get(K2_29285, NM(622), SITE(32806))); });
if (truthy(({ const bool t52268 = less(z_29287, Value(7000.0), 3); !t52268 ? Value(t52268) : f3246(TX(2214), A3_29294, B14_29295); }))) {
(void)f3234(K2_29285, n3_29286, z_29287, i0_29288, N8_29289, x02_29290, dx_29291, SP_29292, Y_29293);
}
if (truthy(({ const bool t52269 = equal(z_29287, Value(1800.0)); !t52269 ? Value(t52269) : f3246(TX(2215), A3_29294, B14_29295); }))) {
(void)f3230(K2_29285);
}
if (truthy(({ const bool t52270 = less(z_29287, Value(260.0), 2); !t52270 ? Value(t52270) : f3246(TX(2216), A3_29294, B14_29295); }))) {
(void)f3241(K2_29285, z_29287, i0_29288, N8_29289, x02_29290, dx_29291, SP_29292, Y_29293);
}
if (truthy(({ const bool t52271 = (equal(z_29287, Value(95.0)) || equal(z_29287, Value(68.0))); !t52271 ? Value(t52271) : f3246(TX(2217), A3_29294, B14_29295); }))) {
(void)f3142(K2_29285, z_29287, i0_29288, N8_29289, x02_29290, dx_29291, SP_29292, Y_29293, undefined);
}
if (truthy(({ const bool t52272 = (((equal(z_29287, Value(1800.0)) || equal(z_29287, Value(900.0))) || equal(z_29287, Value(480.0))) || equal(z_29287, Value(260.0))); !t52272 ? Value(t52272) : f3246(TX(1994), A3_29294, B14_29295); }))) {
(void)({ const Value t52273[] = {K2_29285, z_29287, i0_29288, N8_29289, x02_29290, dx_29291, SP_29292, Y_29293}; call(G.skyline3_7761, undefined, t52273, uint32_t(8)); });
}
return undefined;
}
Value w3245(const Call& c) { (void)c;  return Value(f3245(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// kiosk 117017
Value w3429(const Call& c) { (void)c;   const Value U2_30887 = c.fn->held_()[0]; const double X_30889 = num(c.fn->held_()[1]); const double z_30890 = num(c.fn->held_()[2]); const Value kiosk2_30893 = c.fn->held_()[3];  Value k_30925 = c[0]; 
return ({ const Value t55950 = U2_30887; ({ const Value t55951[] = {TX(2300), Value(X_30889), Value(z_30890), Value(3.0), Value(3.0), k_30925, kiosk2_30893}; invoke(t55950, NM(1152), SITE(34892), t55951, uint32_t(7)); }); });
}
// function 117813
Value w3521(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_31475 = c.fn->held_()[0]; const double z_31477 = num(c.fn->held_()[1]); const Value Q6_31476 = c.fn->held_()[2]; const Value U2_31478 = c.fn->held_()[3];   
const Value t57211 = K2_31475; needObject(t57211); Value c2_31479 = get(t57211, NM(186), SITE(35713)); const Value t57213 = listOf(({ const Value t57212[] = {K2_31475, Value(z_31477), Value(3.0)}; call(G.span3_3705, undefined, t57212, uint32_t(3)); })); Value x02_31480 = element(t57213, 0.0); Value x12_31481 = element(t57213, 1.0); double a2_31482 = Jmax(num(x02_31480), num(({ const Value t57214 = Q6_31476; ({ const Value t57215[] = {Value(z_31477)}; invoke(t57214, NM(60), SITE(35714), t57215, uint32_t(1)); }); }))); double b_31483 = Jmin(num(x12_31481), num(({ const Value t57216 = Q6_31476; ({ const Value t57217[] = {Value(z_31477)}; invoke(t57216, NM(129), SITE(35715), t57217, uint32_t(1)); }); })));
if ((b_31483 <= a2_31482)) {
return undefined;
}
(void)({ const Value t57218 = c2_31479; invoke(t57218, NM(119), SITE(35716), nullptr, uint32_t(0)); });
{ double X_31484 = (std::ceil((a2_31482 / 2.4)) * 2.4);
for (; (X_31484 < b_31483); (void)(X_31484 = (X_31484 + 2.4))) {
{
(void)({ const Value t57220 = c2_31479; ({ const Value t57221[] = {({ const Value t57222 = K2_31475; ({ const Value t57223[] = {Value(X_31484), Value(z_31477)}; invoke(t57222, NM(523), SITE(35717), t57223, uint32_t(2)); }); }), ({ const Value t57224 = K2_31475; ({ const Value t57225[] = {add(({ const Value t57226 = Q6_31476; ({ const Value t57227[] = {Value(X_31484)}; invoke(t57226, NM(611), SITE(35718), t57227, uint32_t(1)); }); }), Value(0.3)), Value(z_31477)}; invoke(t57224, NM(524), SITE(35719), t57225, uint32_t(2)); }); })}; invoke(t57220, NM(326), SITE(35720), t57221, uint32_t(2)); }); });
(void)({ const Value t57228 = c2_31479; ({ const Value t57229[] = {({ const Value t57230 = K2_31475; ({ const Value t57231[] = {Value(X_31484), Value(z_31477)}; invoke(t57230, NM(523), SITE(35721), t57231, uint32_t(2)); }); }), ({ const Value t57232 = K2_31475; ({ const Value t57233[] = {add(({ const Value t57234 = Q6_31476; ({ const Value t57235[] = {Value(X_31484)}; invoke(t57234, NM(611), SITE(35722), t57235, uint32_t(1)); }); }), Value(1.4)), Value(z_31477)}; invoke(t57232, NM(524), SITE(35723), t57233, uint32_t(2)); }); })}; invoke(t57228, NM(276), SITE(35724), t57229, uint32_t(2)); }); });
}
} }
for (Walk t57236(listed({Value(0.85), Value(1.4)})); t57236.next();) { Value h4_31485 = t57236.now();
{
(void)({ const Value t57237 = c2_31479; ({ const Value t57238[] = {({ const Value t57239 = K2_31475; ({ const Value t57240[] = {Value(a2_31482), Value(z_31477)}; invoke(t57239, NM(523), SITE(35725), t57240, uint32_t(2)); }); }), ({ const Value t57241 = K2_31475; ({ const Value t57242[] = {add(({ const Value t57243 = Q6_31476; ({ const Value t57244[] = {Value(a2_31482)}; invoke(t57243, NM(611), SITE(35726), t57244, uint32_t(1)); }); }), h4_31485), Value(z_31477)}; invoke(t57241, NM(524), SITE(35727), t57242, uint32_t(2)); }); })}; invoke(t57237, NM(326), SITE(35728), t57238, uint32_t(2)); }); });
{ double X_31486 = (std::ceil((a2_31482 / 12.0)) * 12.0);
for (; (X_31486 < b_31483); (void)(X_31486 = (X_31486 + 12.0))) {
(void)({ const Value t57246 = c2_31479; ({ const Value t57247[] = {({ const Value t57248 = K2_31475; ({ const Value t57249[] = {Value(X_31486), Value(z_31477)}; invoke(t57248, NM(523), SITE(35729), t57249, uint32_t(2)); }); }), ({ const Value t57250 = K2_31475; ({ const Value t57251[] = {add(({ const Value t57252 = Q6_31476; ({ const Value t57253[] = {Value(X_31486)}; invoke(t57252, NM(611), SITE(35730), t57253, uint32_t(1)); }); }), h4_31485), Value(z_31477)}; invoke(t57250, NM(524), SITE(35731), t57251, uint32_t(2)); }); })}; invoke(t57246, NM(276), SITE(35732), t57247, uint32_t(2)); }); });
} }
(void)({ const Value t57254 = c2_31479; ({ const Value t57255[] = {({ const Value t57256 = K2_31475; ({ const Value t57257[] = {Value(b_31483), Value(z_31477)}; invoke(t57256, NM(523), SITE(35733), t57257, uint32_t(2)); }); }), ({ const Value t57258 = K2_31475; ({ const Value t57259[] = {add(({ const Value t57260 = Q6_31476; ({ const Value t57261[] = {Value(b_31483)}; invoke(t57260, NM(611), SITE(35734), t57261, uint32_t(1)); }); }), h4_31485), Value(z_31477)}; invoke(t57258, NM(524), SITE(35735), t57259, uint32_t(2)); }); })}; invoke(t57254, NM(276), SITE(35736), t57255, uint32_t(2)); }); });
}
}
(void)({ const Value t57266 = ({ const Value t57262 = K2_31475; ({ const Value t57263[] = {({ const Value t57264 = U2_31478; ({ const Value t57265[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; invoke(t57264, NM(892), SITE(35737), t57265, uint32_t(1)); }); }), Value(0.85)}; invoke(t57262, NM(479), SITE(35738), t57263, uint32_t(2)); }); }); set(c2_31479, NM(289), t57266, SITE(35739)); t57266; });
(void)({ const double t57267 = 1.0; set(c2_31479, NM(290), Value(t57267), SITE(35740)); t57267; });
(void)({ const Value t57268 = c2_31479; invoke(t57268, NM(291), SITE(35741), nullptr, uint32_t(0)); });
return undefined;
}
// molten 118383
Value f3573(Value K2_31857, Value Q6_31858, double z_31859) { Globals& G = *now_; 
if (truthy(get(K2_31857, NM(1728), SITE(36298)))) {
{
(void)({ const Value t58283 = K2_31857; ({ const Value t58284[] = {TX(2346), made(SHAPE(561), {Value(z_31859)})}; invoke(t58283, NM(1728), SITE(36299), t58284, uint32_t(2)); }); });
return undefined;
}
}
const Value t58285 = K2_31857; needObject(t58285); Value c2_31860 = get(t58285, NM(186), SITE(36300)); Value time_31861 = get(t58285, NM(507), SITE(36301)); const Value t58287 = listOf(({ const Value t58286[] = {K2_31857, Value(z_31859), Value(9.0)}; call(G.span3_3705, undefined, t58286, uint32_t(3)); })); Value x02_31862 = element(t58287, 0.0); Value x12_31863 = element(t58287, 1.0); double a2_31864 = Jmax(num(x02_31862), num(add(({ const Value t58288 = Q6_31858; ({ const Value t58289[] = {Value(z_31859)}; invoke(t58288, NM(60), SITE(36302), t58289, uint32_t(1)); }); }), Value(6.0)))); double b_31865 = Jmin(num(x12_31863), (num(({ const Value t58290 = Q6_31858; ({ const Value t58291[] = {Value(z_31859)}; invoke(t58290, NM(129), SITE(36303), t58291, uint32_t(1)); }); })) - 6.0));
if ((b_31865 <= a2_31864)) {
return undefined;
}
double m3_31867 = ({ Value t58292 = get(K2_31857, NM(116), SITE(36304)); (num(t58292) / num(add(Value(z_31859), get(K2_31857, NM(517), SITE(36305))))); }); double h4_31868 = Jmax(2.4, (2.2 * m3_31867)); Value g_31869 = ({ const Value t58293 = c2_31860; ({ const Value t58294[] = {Value(0.0), Value((num(f3574(get(K2_31857, NM(103), SITE(36306)), K2_31857, Q6_31858, z_31859)) - (26.0 * m3_31867))), Value(0.0), add(f3574(get(K2_31857, NM(103), SITE(36307)), K2_31857, Q6_31858, z_31859), Value(h4_31868))}; invoke(t58293, NM(301), SITE(36308), t58294, uint32_t(4)); }); });
(void)({ const Value t58295 = g_31869; ({ const Value t58296[] = {Value(0.0), ({ const Value t58297 = K2_31857; ({ const Value t58298[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.0)}; invoke(t58297, NM(479), SITE(36309), t58298, uint32_t(2)); }); })}; invoke(t58295, NM(45), SITE(36310), t58296, uint32_t(2)); }); });
(void)({ const Value t58299 = g_31869; ({ const Value t58300[] = {Value(1.0), ({ const Value t58301 = K2_31857; ({ const Value t58302[] = {listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t58301, NM(479), SITE(36311), t58302, uint32_t(2)); }); })}; invoke(t58299, NM(45), SITE(36312), t58300, uint32_t(2)); }); });
(void)({ const Value t58303 = g_31869; set(c2_31860, NM(27), t58303, SITE(36313)); t58303; });
(void)({ const Value t58304 = c2_31860; ({ const Value t58305[] = {({ const Value t58306 = K2_31857; ({ const Value t58307[] = {Value(a2_31864), Value(z_31859)}; invoke(t58306, NM(523), SITE(36314), t58307, uint32_t(2)); }); }), Value((num(f3574(get(K2_31857, NM(103), SITE(36315)), K2_31857, Q6_31858, z_31859)) - (26.0 * m3_31867))), Value(({ Value t58312 = ({ const Value t58308 = K2_31857; ({ const Value t58309[] = {Value(b_31865), Value(z_31859)}; invoke(t58308, NM(523), SITE(36316), t58309, uint32_t(2)); }); }); (num(t58312) - num(({ const Value t58310 = K2_31857; ({ const Value t58311[] = {Value(a2_31864), Value(z_31859)}; invoke(t58310, NM(523), SITE(36317), t58311, uint32_t(2)); }); }))); })), Value(((26.0 * m3_31867) + h4_31868))}; invoke(t58304, NM(46), SITE(36318), t58305, uint32_t(4)); }); });
(void)({ const Value t58313 = c2_31860; invoke(t58313, NM(119), SITE(36319), nullptr, uint32_t(0)); });
(void)({ const Value t58314 = c2_31860; ({ const Value t58315[] = {({ const Value t58316 = K2_31857; ({ const Value t58317[] = {Value(a2_31864), Value(z_31859)}; invoke(t58316, NM(523), SITE(36320), t58317, uint32_t(2)); }); }), f3574(Value(a2_31864), K2_31857, Q6_31858, z_31859)}; invoke(t58314, NM(326), SITE(36321), t58315, uint32_t(2)); }); });
(void)({ const Value t58318 = c2_31860; ({ const Value t58319[] = {({ const Value t58320 = K2_31857; ({ const Value t58321[] = {Value(b_31865), Value(z_31859)}; invoke(t58320, NM(523), SITE(36322), t58321, uint32_t(2)); }); }), f3574(Value(b_31865), K2_31857, Q6_31858, z_31859)}; invoke(t58318, NM(276), SITE(36323), t58319, uint32_t(2)); }); });
(void)({ const Value t58322 = c2_31860; ({ const Value t58323[] = {({ const Value t58324 = K2_31857; ({ const Value t58325[] = {Value(b_31865), Value(z_31859)}; invoke(t58324, NM(523), SITE(36324), t58325, uint32_t(2)); }); }), add(f3574(Value(b_31865), K2_31857, Q6_31858, z_31859), Value(h4_31868))}; invoke(t58322, NM(276), SITE(36325), t58323, uint32_t(2)); }); });
(void)({ const Value t58326 = c2_31860; ({ const Value t58327[] = {({ const Value t58328 = K2_31857; ({ const Value t58329[] = {Value(a2_31864), Value(z_31859)}; invoke(t58328, NM(523), SITE(36326), t58329, uint32_t(2)); }); }), add(f3574(Value(a2_31864), K2_31857, Q6_31858, z_31859), Value(h4_31868))}; invoke(t58326, NM(276), SITE(36327), t58327, uint32_t(2)); }); });
(void)({ const Value t58332 = ({ const Value t58330 = K2_31857; ({ const Value t58331[] = {listed({Value(255.0), Value(176.0), Value(84.0)})}; invoke(t58330, NM(479), SITE(36328), t58331, uint32_t(1)); }); }); set(c2_31860, NM(27), t58332, SITE(36329)); t58332; });
(void)({ const Value t58333 = c2_31860; invoke(t58333, NM(204), SITE(36330), nullptr, uint32_t(0)); });
(void)({ const Value t58336 = ({ const Value t58334 = K2_31857; ({ const Value t58335[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.8)}; invoke(t58334, NM(479), SITE(36331), t58335, uint32_t(2)); }); }); set(c2_31860, NM(27), t58336, SITE(36332)); t58336; });
double off3_31870 = (num(time_31861) * 1.6);
{ double i_31872 = std::floor(((a2_31864 - off3_31870) / 7.0));
for (; (i_31872 < ((b_31865 - off3_31870) / 7.0)); (i_31872 = (i_31872 + 1.0))) {
{
Value r4_31873 = ({ const Value t58338[] = {Value(3.0), Value(i_31872)}; call(G.hash_268, undefined, t58338, uint32_t(2)); });
if (less(r4_31873, Value(0.6), 1)) {
continue;
}
double X_31874 = ((i_31872 * 7.0) + off3_31870);
if (((X_31874 < a2_31864) || ((X_31874 + 4.0) > b_31865))) {
continue;
}
(void)({ const Value t58339 = c2_31860; ({ const Value t58340[] = {({ const Value t58341 = K2_31857; ({ const Value t58342[] = {Value(X_31874), Value(z_31859)}; invoke(t58341, NM(523), SITE(36333), t58342, uint32_t(2)); }); }), ({ Value t58344 = f3574(Value(X_31874), K2_31857, Q6_31858, z_31859); add(t58344, Value((h4_31868 * (0.2 + (0.5 * num(({ const Value t58343[] = {Value(4.0), Value(i_31872)}; call(G.hash_268, undefined, t58343, uint32_t(2)); }))))))); }), Value(((1.5 + (3.0 * num(r4_31873))) * m3_31867)), Value(Jmax(1.0, (0.4 * m3_31867)))}; invoke(t58339, NM(46), SITE(36334), t58340, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 118816
Value w3634(const Call& c) { Globals& G = *now_; (void)c;   const Value e_32190 = c.fn->held_()[0];   
return ({ const Value t58993[] = {Value(std::tan(({ Value t58995 = ({ const Value t58994[] = {e_32190, Value(0.0), Value(60.0)}; call(G.clamp4_264, undefined, t58994, uint32_t(3)); }); (num(t58995) * G.RAD9_3751); })))}; call(G.space_3755, undefined, t58993, uint32_t(1)); });
}
// lockWalls 119471
Value f3658(Value K2_32466) { Globals& G = *now_; 
for (Walk t59443(({ const Value t59444[] = {K2_32466}; call(G.seen2_3785, undefined, t59444, uint32_t(1)); })); t59443.next();) { Value q2_32467 = t59443.now();
{
Value S44_32468 = ({ const Value t59445[] = {get(K2_32466, NM(515), SITE(37106)), q2_32467}; call(G.lockState_3621, undefined, t59445, uint32_t(2)); }); const Value t59446 = K2_32466; needObject(t59446); Value c2_32469 = get(t59446, NM(186), SITE(37107)); Value f3_32470 = get(t59446, NM(116), SITE(37108)); Value dz_32471 = get(t59446, NM(517), SITE(37109)); Value PX_32472 = get(t59446, NM(523), SITE(37110)); Value PY_32473 = get(t59446, NM(524), SITE(37111)); Value world_32474 = get(t59446, NM(515), SITE(37112)); double m1_32475 = (num(f3_32470) / num(add(G.Z1_3772, dz_32471))); double m0_32476 = (num(f3_32470) / num(add(G.Z0_3771, dz_32471))); double a2_32478 = ({ Value t59447 = get(q2_32467, NM(60), SITE(37113)); Jmax(num(t59447), (num(get(K2_32466, NM(613), SITE(37114))) - 14.0)); }); double b_32479 = ({ Value t59448 = get(q2_32467, NM(129), SITE(37115)); Jmin(num(t59448), num(add(get(K2_32466, NM(614), SITE(37116)), Value(14.0)))); }); bool stone3_32480 = !equal(get(q2_32467, NM(83), SITE(37117)), TX(273)); Value cold3_32481 = ({ const Value t59449[] = {Value(0.0)}; call(G.tone_3782, undefined, t59449, uint32_t(1)); });
if (!stone3_32480) {
(void)f3664(K2_32466, q2_32467, a2_32478, b_32479);
} else {
(void)f3667(K2_32466, q2_32467, a2_32478, b_32479);
}
{ double i_32483 = 0.0;
for (; ({ double t59451 = i_32483; less(Value(t59451), get(q2_32467, NM(1719), SITE(37118)), 0); }); (i_32483 = (i_32483 + 1.0))) {
{
Value x02_32484 = ({ Value t59452 = get(q2_32467, NM(1718), SITE(37119)); element(t59452, i_32483); }); Value x12_32485 = ({ Value t59453 = get(q2_32467, NM(1718), SITE(37120)); element(t59453, (i_32483 + 1.0)); });
if ((less(x12_32485, Value(a2_32478), 0) || less(x02_32484, Value(b_32479), 1))) {
continue;
}
Value p_32486 = ({ Value t59454 = get(S44_32468, NM(124), SITE(37121)); element(t59454, i_32483); }); Value T6_32487 = (truthy(get(q2_32467, NM(271), SITE(37122))) ? ({ const Value t59455[] = {p_32486}; call(G.tone_3782, undefined, t59455, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double n3_32488 = Jround(({ double t59456 = (num(x12_32485) - num(x02_32484)); (t59456 / G.P12_3779); })); double W9_32489 = ((num(x12_32485) - num(x02_32484)) / n3_32488); Value u_32490 = ({ const Value t59457[] = {q2_32467, Value(i_32483)}; call(G.role_3783, undefined, t59457, uint32_t(2)); });
{ double j_32497 = 0.0;
for (; (j_32497 < n3_32488); (j_32497 = (j_32497 + 1.0))) {
{
Value X_32498 = add(x02_32484, Value(((j_32497 + 0.5) * W9_32489))); Value k_32499 = ({ const Value t59459[] = {q2_32467, Value(i_32483), Value(j_32497)}; call(G.panelAt_3794, undefined, t59459, uint32_t(3)); }); double sd_32500 = (equal(k_32499, TX(2357)) ? i_32483 : ({ double t59466 = Jmod(num(({ Value t59462 = ({ Value t59461 = ({ const Value t59460[] = {q2_32467}; call(G.sum2_3795, undefined, t59460, uint32_t(1)); }); add(t59461, Value((i_32483 * 5.0))); }); add(t59462, Value(j_32497)); })), 8.0); (t59466 + (!equal(k_32499, TX(2356)) ? 0.0 : (equal(({ Value t59464; t59464 = ({ const Value t59465 = get(q2_32467, NM(1717), SITE(37124)); if (t59465.none()) goto L59463; get(t59465, NM(83), SITE(37125)); }); L59463: t59464; }), TX(1995)) ? 8.0 : (less(get(q2_32467, NM(271), SITE(37123)), Value(0.0), 0) ? 16.0 : 0.0)))); }));
if ((less(add(X_32498, Value(7.0)), Value(a2_32478), 0) || ((num(X_32498) - 7.0) > b_32479))) {
continue;
}
Value x_32501 = ({ const Value t59467[] = {X_32498, G.Z1_3772}; call(PX_32472, undefined, t59467, uint32_t(2)); }); Value y_32502 = ({ const Value t59468[] = {f3659(X_32498, world_32474), G.Z1_3772}; call(PY_32473, undefined, t59468, uint32_t(2)); });
(void)({ const Value t59469[] = {K2_32466, glue({TX(2358), k_32499, TX(254), Value(sd_32500)}), Value(12.02), Value(0.0), Value(G.H4_3773), x_32501, y_32502, Value(((m1_32475 * W9_32489) / 12.0)), Value(function(w3660, "", 1, {k_32499, Value(sd_32500)}, 2)), Value(0.3)}; call(G.lay2_7829, undefined, t59469, uint32_t(10)); });
(void)f3661(K2_32466, q2_32467, S44_32468, Value(i_32483), k_32499, X_32498, x_32501, y_32502, ((m1_32475 * W9_32489) / 12.0), p_32486, T6_32487);
}
} }
double l_32491 = Jmax(num(x02_32484), a2_32478); double r4_32492 = Jmin(num(x12_32485), b_32479); double beat3_32493 = ((std::fabs(num(({ Value t59470 = get(S44_32468, NM(473), SITE(37127)); element(t59470, i_32483); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(K2_32466, NM(507), SITE(37126))) * 7.0)))) : 0.0);
(void)({ const Value t59471 = c2_32469; invoke(t59471, NM(119), SITE(37128), nullptr, uint32_t(0)); });
(void)({ const Value t59472 = c2_32469; ({ const Value t59473[] = {({ const Value t59474[] = {Value(l_32491), G.Z1_3772}; call(PX_32472, undefined, t59474, uint32_t(2)); }), ({ const Value t59475[] = {({ Value t59476 = f3659(Value(l_32491), world_32474); add(t59476, Value(G.H4_3773)); }), G.Z1_3772}; call(PY_32473, undefined, t59475, uint32_t(2)); })}; invoke(t59472, NM(326), SITE(37129), t59473, uint32_t(2)); }); });
(void)({ const Value t59477 = c2_32469; ({ const Value t59478[] = {({ const Value t59479[] = {Value(r4_32492), G.Z1_3772}; call(PX_32472, undefined, t59479, uint32_t(2)); }), ({ const Value t59480[] = {({ Value t59481 = f3659(Value(r4_32492), world_32474); add(t59481, Value(G.H4_3773)); }), G.Z1_3772}; call(PY_32473, undefined, t59480, uint32_t(2)); })}; invoke(t59477, NM(276), SITE(37130), t59478, uint32_t(2)); }); });
(void)({ const Value t59482 = c2_32469; ({ const Value t59483[] = {({ const Value t59484[] = {Value(r4_32492), G.Z1_3772}; call(PX_32472, undefined, t59484, uint32_t(2)); }), ({ const Value t59485[] = {f3659(Value(r4_32492), world_32474), G.Z1_3772}; call(PY_32473, undefined, t59485, uint32_t(2)); })}; invoke(t59482, NM(276), SITE(37131), t59483, uint32_t(2)); }); });
(void)({ const Value t59486 = c2_32469; ({ const Value t59487[] = {({ const Value t59488[] = {Value(l_32491), G.Z1_3772}; call(PX_32472, undefined, t59488, uint32_t(2)); }), ({ const Value t59489[] = {f3659(Value(l_32491), world_32474), G.Z1_3772}; call(PY_32473, undefined, t59489, uint32_t(2)); })}; invoke(t59486, NM(276), SITE(37132), t59487, uint32_t(2)); }); });
(void)({ const Value t59490 = c2_32469; invoke(t59490, NM(277), SITE(37133), nullptr, uint32_t(0)); });
{ double j_32504 = 0.0;
for (; (j_32504 < n3_32488); (j_32504 = (j_32504 + 1.0))) {
if (equal(({ const Value t59492[] = {q2_32467, Value(i_32483), Value(j_32504)}; call(G.panelAt_3794, undefined, t59492, uint32_t(3)); }), TX(581))) {
for (Walk t59493(listed({Value((-5.1)), Value(0.5)})); t59493.next();) { Value e_32505 = t59493.now();
{
Value X_32506 = add(add(x02_32484, Value(((j_32504 + 0.5) * W9_32489))), e_32505);
if ((less(add(X_32506, Value(5.0)), Value(l_32491), 0) || less(X_32506, Value(r4_32492), 1))) {
continue;
}
Value y_32507 = ({ const Value t59494[] = {add(f3659(X_32506, world_32474), Value(4.75)), G.Z1_3772}; call(PY_32473, undefined, t59494, uint32_t(2)); }); double h4_32508 = (3.0 * m1_32475);
(void)({ const Value t59495 = c2_32469; ({ const Value t59496[] = {({ const Value t59497[] = {X_32506, G.Z1_3772}; call(PX_32472, undefined, t59497, uint32_t(2)); }), y_32507}; invoke(t59495, NM(326), SITE(37134), t59496, uint32_t(2)); }); });
(void)({ const Value t59498 = c2_32469; ({ const Value t59499[] = {({ const Value t59500[] = {X_32506, G.Z1_3772}; call(PX_32472, undefined, t59500, uint32_t(2)); }), add(y_32507, Value(h4_32508))}; invoke(t59498, NM(276), SITE(37135), t59499, uint32_t(2)); }); });
(void)({ const Value t59501 = c2_32469; ({ const Value t59502[] = {({ const Value t59503[] = {add(X_32506, Value(4.6)), G.Z1_3772}; call(PX_32472, undefined, t59503, uint32_t(2)); }), add(y_32507, Value(h4_32508))}; invoke(t59501, NM(276), SITE(37136), t59502, uint32_t(2)); }); });
(void)({ const Value t59504 = c2_32469; ({ const Value t59505[] = {({ const Value t59506[] = {add(X_32506, Value(4.6)), G.Z1_3772}; call(PX_32472, undefined, t59506, uint32_t(2)); }), y_32507}; invoke(t59504, NM(276), SITE(37137), t59505, uint32_t(2)); }); });
(void)({ const Value t59507 = c2_32469; invoke(t59507, NM(277), SITE(37138), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t59510 = ({ const Value t59508 = K2_32466; ({ const Value t59509[] = {T6_32487, Value(((0.06 + (0.2 * (1.0 - num(p_32486)))) + (0.08 * beat3_32493)))}; invoke(t59508, NM(479), SITE(37139), t59509, uint32_t(2)); }); }); set(c2_32469, NM(27), t59510, SITE(37140)); t59510; });
(void)({ const Value t59511 = c2_32469; ({ const Value t59512[] = {TX(194)}; invoke(t59511, NM(204), SITE(37141), t59512, uint32_t(1)); }); });
(void)({ const Value t59513 = c2_32469; invoke(t59513, NM(119), SITE(37142), nullptr, uint32_t(0)); });
(void)({ const Value t59514 = c2_32469; ({ const Value t59515[] = {({ const Value t59516[] = {Value(l_32491), G.Z0_3771}; call(PX_32472, undefined, t59516, uint32_t(2)); }), ({ const Value t59517[] = {({ Value t59518 = f3659(Value(l_32491), world_32474); add(t59518, Value(G.H4_3773)); }), G.Z0_3771}; call(PY_32473, undefined, t59517, uint32_t(2)); })}; invoke(t59514, NM(326), SITE(37143), t59515, uint32_t(2)); }); });
(void)({ const Value t59519 = c2_32469; ({ const Value t59520[] = {({ const Value t59521[] = {Value(r4_32492), G.Z0_3771}; call(PX_32472, undefined, t59521, uint32_t(2)); }), ({ const Value t59522[] = {({ Value t59523 = f3659(Value(r4_32492), world_32474); add(t59523, Value(G.H4_3773)); }), G.Z0_3771}; call(PY_32473, undefined, t59522, uint32_t(2)); })}; invoke(t59519, NM(276), SITE(37144), t59520, uint32_t(2)); }); });
(void)({ const Value t59524 = c2_32469; ({ const Value t59525[] = {({ const Value t59526[] = {Value(r4_32492), G.Z1_3772}; call(PX_32472, undefined, t59526, uint32_t(2)); }), ({ const Value t59527[] = {({ Value t59528 = f3659(Value(r4_32492), world_32474); add(t59528, Value(G.H4_3773)); }), G.Z1_3772}; call(PY_32473, undefined, t59527, uint32_t(2)); })}; invoke(t59524, NM(276), SITE(37145), t59525, uint32_t(2)); }); });
(void)({ const Value t59529 = c2_32469; ({ const Value t59530[] = {({ const Value t59531[] = {Value(l_32491), G.Z1_3772}; call(PX_32472, undefined, t59531, uint32_t(2)); }), ({ const Value t59532[] = {({ Value t59533 = f3659(Value(l_32491), world_32474); add(t59533, Value(G.H4_3773)); }), G.Z1_3772}; call(PY_32473, undefined, t59532, uint32_t(2)); })}; invoke(t59529, NM(276), SITE(37146), t59530, uint32_t(2)); }); });
(void)({ const Value t59534 = c2_32469; invoke(t59534, NM(277), SITE(37147), nullptr, uint32_t(0)); });
(void)({ const Value t59536 = ({ const Value t59535[] = {K2_32466, listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.62), T6_32487}; call(G.lit5_3781, undefined, t59535, uint32_t(4)); }); set(c2_32469, NM(27), t59536, SITE(37148)); t59536; });
(void)({ const Value t59537 = c2_32469; invoke(t59537, NM(204), SITE(37149), nullptr, uint32_t(0)); });
double zl_32494 = 33.0; Value y02_32495 = ({ const Value t59538[] = {Value((num(({ Value t59539 = f3659(Value(l_32491), world_32474); add(t59539, Value(G.H4_3773)); })) - 0.06)), Value(zl_32494)}; call(PY_32473, undefined, t59538, uint32_t(2)); }); Value y12_32496 = ({ const Value t59540[] = {Value((num(({ Value t59541 = f3659(Value(r4_32492), world_32474); add(t59541, Value(G.H4_3773)); })) - 0.06)), Value(zl_32494)}; call(PY_32473, undefined, t59540, uint32_t(2)); });
(void)({ const Value t59542 = c2_32469; invoke(t59542, NM(119), SITE(37150), nullptr, uint32_t(0)); });
{ double X_32509 = (std::ceil((l_32491 / 6.0)) * 6.0);
for (; (X_32509 < r4_32492); (void)(X_32509 = (X_32509 + 6.0))) {
{
if ((({ double t59544 = (X_32509 - 1.9); less(Value(t59544), add(x02_32484, Value(1.0)), 0); }) || ({ double t59545 = (X_32509 + 1.9); (t59545 > (num(x12_32485) - 1.0)); }))) {
continue;
}
(void)({ const Value t59546 = c2_32469; ({ const Value t59547[] = {({ const Value t59548[] = {Value((X_32509 - 1.9)), Value(zl_32494)}; call(PX_32472, undefined, t59548, uint32_t(2)); }), ({ const Value t59549[] = {Value((num(({ Value t59550 = f3659(Value(X_32509), world_32474); add(t59550, Value(G.H4_3773)); })) - 0.06)), Value(zl_32494)}; call(PY_32473, undefined, t59549, uint32_t(2)); })}; invoke(t59546, NM(326), SITE(37151), t59547, uint32_t(2)); }); });
(void)({ const Value t59551 = c2_32469; ({ const Value t59552[] = {({ const Value t59553[] = {Value((X_32509 + 1.9)), Value(zl_32494)}; call(PX_32472, undefined, t59553, uint32_t(2)); }), ({ const Value t59554[] = {Value((num(({ Value t59555 = f3659(Value(X_32509), world_32474); add(t59555, Value(G.H4_3773)); })) - 0.06)), Value(zl_32494)}; call(PY_32473, undefined, t59554, uint32_t(2)); })}; invoke(t59551, NM(276), SITE(37152), t59552, uint32_t(2)); }); });
}
} }
(void)({ const Value t59560 = ({ const Value t59556 = K2_32466; ({ const Value t59557[] = {({ const Value t59558 = K2_32466; ({ const Value t59559[] = {T6_32487, G.WHITE21_3775, Value(0.45)}; invoke(t59558, NM(480), SITE(37153), t59559, uint32_t(3)); }); }), Value(0.95)}; invoke(t59556, NM(479), SITE(37154), t59557, uint32_t(2)); }); }); set(c2_32469, NM(289), t59560, SITE(37155)); t59560; });
(void)({ const double t59561 = Jmax(1.4, (0.14 * m0_32476)); set(c2_32469, NM(290), Value(t59561), SITE(37156)); t59561; });
(void)({ const Value t59562 = c2_32469; invoke(t59562, NM(291), SITE(37157), nullptr, uint32_t(0)); });
(void)({ const Value t59565 = ({ const Value t59563 = K2_32466; ({ const Value t59564[] = {T6_32487, Value(0.22)}; invoke(t59563, NM(479), SITE(37158), t59564, uint32_t(2)); }); }); set(c2_32469, NM(289), t59565, SITE(37159)); t59565; });
(void)({ const double t59566 = Jmax(5.0, (0.7 * m0_32476)); set(c2_32469, NM(290), Value(t59566), SITE(37160)); t59566; });
(void)({ const Value t59567 = c2_32469; invoke(t59567, NM(291), SITE(37161), nullptr, uint32_t(0)); });
(void)({ y02_32495; undefined; });
(void)({ y12_32496; undefined; });
(void)({ u_32490; undefined; });
}
} }
for (Walk t59568(get(q2_32467, NM(1718), SITE(37162))); t59568.next();) { Value x_32510 = t59568.now();
if ((less(x_32510, Value((a2_32478 - 4.0)), 1) && less(x_32510, Value((b_32479 + 4.0)), 0))) {
(void)f3669(K2_32466, q2_32467, S44_32468, x_32510);
}
}
(void)({ cold3_32481; undefined; });
}
}
return undefined;
}
// lockPanels 119897
Value f3692(Value q2_32763) { Globals& G = *now_; 
Value l_32764 = Value(array());
{ Box* i_32765 = box(Value(0.0));
for (bool t60189 = false;; t60189 = true) { if (t60189) { i_32765 = box(i_32765->v); (i_32765->v = Value((num(i_32765->v) + 1.0)));
 } if (!({ Value t60190 = i_32765->v; less(t60190, get(q2_32763, NM(1719), SITE(37504)), 0); })) break;
{
Value x02_32766 = ({ Value t60191 = get(q2_32763, NM(1718), SITE(37505)); element(t60191, i_32765->v); }); Value x12_32767 = ({ Value t60192 = get(q2_32763, NM(1718), SITE(37506)); element(t60192, add(i_32765->v, Value(1.0))); }); double n3_32768 = Jround(({ double t60193 = (num(x12_32767) - num(x02_32766)); (t60193 / G.P12_3779); })); double W9_32769 = ((num(x12_32767) - num(x02_32766)) / n3_32768);
{ double j_32770 = 0.0;
for (; (j_32770 < n3_32768); (j_32770 = (j_32770 + 1.0))) {
{
Value k_32771 = ({ const Value t60195[] = {q2_32763, i_32765->v, Value(j_32770)}; call(G.panelAt_3794, undefined, t60195, uint32_t(3)); }); double raw_32772 = ({ double t60202 = Jmod(num(({ Value t60198 = ({ Value t60197 = ({ const Value t60196[] = {q2_32763}; call(G.sum2_3795, undefined, t60196, uint32_t(1)); }); add(t60197, Value((num(i_32765->v) * 5.0))); }); add(t60198, Value(j_32770)); })), 8.0); (t60202 + (!equal(k_32771, TX(2356)) ? 0.0 : (equal(({ Value t60200; t60200 = ({ const Value t60201 = get(q2_32763, NM(1717), SITE(37508)); if (t60201.none()) goto L60199; get(t60201, NM(83), SITE(37509)); }); L60199: t60200; }), TX(1995)) ? 8.0 : (less(get(q2_32763, NM(271), SITE(37507)), Value(0.0), 0) ? 16.0 : 0.0)))); }); double sd_32773 = num((equal(k_32771, TX(2357)) ? i_32765->v : Value(((equal(k_32771, TX(2356)) || equal(k_32771, TX(2376))) ? raw_32772 : (equal(k_32771, TX(2381)) ? Jmod(raw_32772, 2.0) : (equal(k_32771, TX(2380)) ? Jmod(raw_32772, 5.0) : 0.0))))));
(void)({ const Value t60203 = l_32764; ({ const Value t60204[] = {made(SHAPE(597), {i_32765->v, Value(j_32770), add(x02_32766, Value(((j_32770 + 0.5) * W9_32769))), Value(W9_32769), k_32771, glue({k_32771, TX(254), Value(sd_32773)}), Value(function(w3693, "paint", 1, {k_32771, Value(sd_32773), q2_32763, Value(reinterpret_cast<uint64_t>(i_32765), 0)}, 2))})}; invoke(t60203, NM(2), SITE(37510), t60204, uint32_t(1)); }); });
}
} }
}
} }
return l_32764;
}
// hi 122683
Value f3776(double X_33378, Value dx_33355, Value i0_33352, Value N8_33353, Value Y_33357) { Globals& G = *now_; 
Value u_33379 = ({ const Value t61549[] = {Value(((X_33378 / num(dx_33355)) - num(i0_33352))), Value(0.0), Value((num(N8_33353) - 1.001))}; call(G.clamp4_264, undefined, t61549, uint32_t(3)); }); double j_33380 = double(i32(num(u_33379)) | i32(0.0));
return ({ const Value t61550[] = {element(Y_33357, j_33380), element(Y_33357, (j_33380 + 1.0)), Value((num(u_33379) - j_33380))}; call(G.mix3_265, undefined, t61550, uint32_t(3)); });
}
// pagoda 124311
Value f3940(Value K2_34549, Value P15_34550, double x_34551, double H7_34552, double n3_34553, Value o_34554) { Globals& G = *now_; if (missing(H7_34552)) H7_34552 = 32.0; if (missing(n3_34553)) n3_34553 = 5.0; if (missing(o_34554)) o_34554 = Value(object()); 
Value f3_34555 = ({ const Value t64255[] = {K2_34549}; call(G.near6_3195, undefined, t64255, uint32_t(1)); }); Value red_34556 = get(o_34554, NM(24), SITE(39766)); Value s2_34557 = ({ const Value t64256 = get(o_34554, NM(103), SITE(39767)); truthy(t64256) ? t64256 : Value(1.0); }); Value tile2_34558 = ({ const Value t64257[] = {({ const Value t64260 = get(o_34554, NM(1778), SITE(39768)); truthy(t64260) ? t64260 : ({ Value t64259 = G.TILE5_4024; element(t64259, ({ const Value t64258[] = {s2_34557, Value(3.0)}; call(G.mod2_3982, undefined, t64258, uint32_t(2)); })); }); })}; call(f3_34555, undefined, t64257, uint32_t(1)); }); double body3_34559 = (H7_34552 * 0.7); double sh4_34560 = (body3_34559 / (n3_34553 + 0.2));
Box* y_34561 = box(Value(1.0));
(void)({ const Value t64261 = P15_34550; ({ const Value t64262[] = {Value((x_34551 - (H7_34552 * 0.15))), Value(0.0), Value((H7_34552 * 0.3)), Value(1.0), ({ const Value t64263[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_34555, undefined, t64263, uint32_t(1)); })}; invoke(t64261, NM(488), SITE(39769), t64262, uint32_t(5)); }); });
{ double e_34565 = 0.0;
for (; (e_34565 < n3_34553); (e_34565 = (e_34565 + 1.0))) {
{
double k_34566 = (1.0 - (e_34565 * 0.085)); double w_34567 = ((H7_34552 * 0.19) * k_34566); double h4_34568 = (sh4_34560 * (truthy(e_34565) ? 0.5 : 0.62));
(void)({ const Value t64265 = P15_34550; ({ const Value t64266[] = {Value((x_34551 - (w_34567 / 2.0))), y_34561->v, Value(w_34567), Value(h4_34568), ({ const Value t64267[] = {G.PLASTER4_4026}; call(f3_34555, undefined, t64267, uint32_t(1)); })}; invoke(t64265, NM(488), SITE(39770), t64266, uint32_t(5)); }); });
Value wood5_34569 = ({ const Value t64268[] = {(truthy(red_34556) ? G.VERM_3913 : element(G.WOOD5_4025, 1.0))}; call(f3_34555, undefined, t64268, uint32_t(1)); });
(void)({ const Value t64269 = P15_34550; ({ const Value t64270[] = {({ const Value t64271 = listed({Value((-0.5)), Value((-0.17)), Value(0.17), Value(0.5)}); ({ const Value t64272[] = {Value(function(w3941, "", 1, {Value(x_34551), Value(w_34567), Value(reinterpret_cast<uint64_t>(y_34561), 0), Value(h4_34568)}, 2))}; invoke(t64271, NM(16), SITE(39771), t64272, uint32_t(1)); }); }), wood5_34569, Value(Jmax(1.0, (0.3 * num(get(P15_34550, NM(302), SITE(39772))))))}; invoke(t64269, NM(210), SITE(39773), t64270, uint32_t(3)); }); });
(void)({ const Value t64273 = P15_34550; ({ const Value t64274[] = {Value((x_34551 - (w_34567 * 0.16))), y_34561->v, Value((w_34567 * 0.32)), Value((h4_34568 * 0.74)), ({ const Value t64275 = K2_34549; ({ const Value t64276[] = {({ const Value t64277 = K2_34549; ({ const Value t64278[] = {({ const Value t64279 = get(K2_34549, NM(207), SITE(39774)); ({ const Value t64280[] = {listed({Value(92.0), Value(60.0), Value(46.0)})}; invoke(t64279, NM(193), SITE(39775), t64280, uint32_t(1)); }); }), G.WARM25_3909, Value(({ double t64282 = (0.6 * num(({ const Value t64281[] = {K2_34549}; call(G.eve3_3928, undefined, t64281, uint32_t(1)); }))); (t64282 * (truthy(e_34565) ? 0.3 : 1.0)); }))}; invoke(t64277, NM(480), SITE(39776), t64278, uint32_t(3)); }); })}; invoke(t64275, NM(479), SITE(39777), t64276, uint32_t(1)); }); }), Value(false)}; invoke(t64273, NM(488), SITE(39778), t64274, uint32_t(6)); }); });
if (truthy(e_34565)) {
{
(void)({ const Value t64283 = P15_34550; ({ const Value t64284[] = {Value((x_34551 - (w_34567 * 0.66))), Value((num(y_34561->v) - 0.1)), Value((w_34567 * 1.32)), Value(0.24), wood5_34569, Value(false)}; invoke(t64283, NM(488), SITE(39779), t64284, uint32_t(6)); }); });
(void)({ const Value t64285 = P15_34550; ({ const Value t64286[] = {listed({listed({listed({Value((x_34551 - (w_34567 * 0.66))), add(y_34561->v, Value(0.8))}), listed({Value((x_34551 + (w_34567 * 0.66))), add(y_34561->v, Value(0.8))})})}), wood5_34569, Value(1.0)}; invoke(t64285, NM(210), SITE(39780), t64286, uint32_t(3)); }); });
}
}
(void)({ const Value t64287[] = {K2_34549, P15_34550, Value(x_34551), Value((w_34567 * 1.06)), Value((num(add(y_34561->v, Value(h4_34568))) - 0.1)), Value((sh4_34560 * 0.16)), red_34556}; call(G.brackets_4033, undefined, t64287, uint32_t(7)); });
(void)(y_34561->v = add(y_34561->v, Value((h4_34568 + (sh4_34560 * 0.08)))));
(void)({ const Value t64288[] = {K2_34549, P15_34550, Value(x_34551), Value(w_34567), y_34561->v, Value((sh4_34560 * ((e_34565 == (n3_34553 - 1.0)) ? 0.5 : 0.34))), tile2_34558, made(SHAPE(629), {TX(578), Value(((H7_34552 * 0.1) * k_34566)), Value((H7_34552 * 0.013)), Value(0.7), (truthy(red_34556) ? listed({Value(150.0), Value(64.0), Value(46.0)}) : null)})}; call(G.roof4_3937, undefined, t64288, uint32_t(8)); });
(void)(y_34561->v = ({ Value t64289 = y_34561->v; add(t64289, Value((sh4_34560 * ((e_34565 == (n3_34553 - 1.0)) ? 0.5 : 0.3)))); }));
}
} }
Value q2_34562 = ({ const Value t64290[] = {listed({Value(138.0), Value(132.0), Value(104.0)})}; call(f3_34555, undefined, t64290, uint32_t(1)); }); double top3_34563 = H7_34552; Value l_34564 = Value(array());
(void)({ const Value t64291 = P15_34550; ({ const Value t64292[] = {listed({listed({listed({Value(x_34551), y_34561->v}), listed({Value(x_34551), Value(top3_34563)})})}), q2_34562, Value(Jmax(1.2, (0.22 * num(get(P15_34550, NM(302), SITE(39781))))))}; invoke(t64291, NM(210), SITE(39782), t64292, uint32_t(3)); }); });
{ double e_34571 = 0.0;
for (; (e_34571 < 9.0); (e_34571 = (e_34571 + 1.0))) {
(void)({ const Value t64294 = l_34564; ({ const Value t64295[] = {listed({listed({Value((x_34551 - ((H7_34552 * 0.017) * (1.0 - (e_34571 * 0.05))))), ({ Value t64297 = add(y_34561->v, Value(1.0)); add(t64297, Value((({ double t64296 = ((top3_34563 - num(y_34561->v)) - 3.0); (t64296 * e_34571); }) / 9.0))); })}), listed({Value((x_34551 + ((H7_34552 * 0.017) * (1.0 - (e_34571 * 0.05))))), ({ Value t64299 = add(y_34561->v, Value(1.0)); add(t64299, Value((({ double t64298 = ((top3_34563 - num(y_34561->v)) - 3.0); (t64298 * e_34571); }) / 9.0))); })})})}; invoke(t64294, NM(2), SITE(39783), t64295, uint32_t(1)); }); });
} }
(void)({ const Value t64300 = P15_34550; ({ const Value t64301[] = {l_34564, q2_34562, Value(Jmax(1.0, (0.24 * num(get(P15_34550, NM(302), SITE(39784))))))}; invoke(t64300, NM(210), SITE(39785), t64301, uint32_t(3)); }); });
(void)({ const Value t64302 = P15_34550; ({ const Value t64303[] = {Value(x_34551), Value(top3_34563), Value((H7_34552 * 0.008)), q2_34562, Value(false)}; invoke(t64302, NM(349), SITE(39786), t64303, uint32_t(5)); }); });
return undefined;
}
// yakatabune 125055
Value f3992(Value K2_35023, Value i_35024, Value T6_35025) { Globals& G = *now_; 
{ double e_35026 = 0.0;
for (; ({ double t65689 = e_35026; (t65689 < (truthy(get(K2_35023, NM(757), SITE(40372))) ? 1.0 : 3.0)); }); (e_35026 = (e_35026 + 1.0))) {
{
const Value t65697 = listOf((truthy(get(K2_35023, NM(757), SITE(40376))) ? listed({Value(0.0), Value(0.0), Value((less(({ const Value t65690 = T6_35025; ({ const Value t65691[] = {Value(1.0)}; invoke(t65690, NM(61), SITE(40373), t65691, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}) : ({ const Value t65692[] = {({ Value t65696 = ({ Value t65693 = get(K2_35023, NM(507), SITE(40374)); add(t65693, Value((150.0 * e_35026))); }); add(t65696, Value((90.0 * num(({ const Value t65694 = T6_35025; ({ const Value t65695[] = {Value(e_35026)}; invoke(t65694, NM(61), SITE(40375), t65695, uint32_t(1)); }); }))))); }), Value((1.6 + (0.3 * e_35026))), Value(190.0), Value(12.0)}; call(G.lap_2996, undefined, t65692, uint32_t(4)); }))); Value u_35027 = element(t65697, 0.0); Value off3_35028 = element(t65697, 1.0); Value h4_35029 = element(t65697, 2.0); Value z_35030 = add(({ Value t65698 = get(i_35024, NM(522), SITE(40377)); add(t65698, Value((e_35026 * 44.0))); }), off3_35028); Value P15_35031 = ({ const Value t65699[] = {K2_35023, ({ const Value t65700 = K2_35023; ({ const Value t65701[] = {add(get(i_35024, NM(103), SITE(40378)), u_35027), z_35030}; invoke(t65700, NM(523), SITE(40379), t65701, uint32_t(2)); }); }), ({ const Value t65702 = K2_35023; ({ const Value t65703[] = {Value(0.0), z_35030}; invoke(t65702, NM(524), SITE(40380), t65703, uint32_t(2)); }); }), Value(({ Value t65704 = get(K2_35023, NM(116), SITE(40381)); (num(t65704) / num(add(z_35030, get(K2_35023, NM(517), SITE(40382))))); })), get(T6_35025, NM(49), SITE(40383)), ({ const Value t65705[] = {h4_35029, Value(0.26)}; call(G.broad_2998, undefined, t65705, uint32_t(2)); })}; call(G.pen6_3919, undefined, t65699, uint32_t(6)); }); Value g_35032 = get(get(K2_35023, NM(186), SITE(40384)), NM(30), SITE(40385));
if ((({ Value t65708 = ({ const Value t65706 = P15_35031; ({ const Value t65707[] = {Value(0.0)}; invoke(t65706, NM(481), SITE(40386), t65707, uint32_t(1)); }); }); less(t65708, Value((num(get(get(K2_35023, NM(488), SITE(40387)), NM(7), SITE(40388))) - 60.0)), 0); }) || ({ Value t65711 = ({ const Value t65709 = P15_35031; ({ const Value t65710[] = {Value(0.0)}; invoke(t65709, NM(481), SITE(40389), t65710, uint32_t(1)); }); }); less(t65711, add(get(K2_35023, NM(526), SITE(40390)), Value(60.0)), 1); }))) {
continue;
}
(void)({ const double t65712 = 0.8; set(get(K2_35023, NM(186), SITE(40391)), NM(290), Value(t65712), SITE(40392)); t65712; });
Value q2_35033 = get(T6_35025, NM(484), SITE(40393));
(void)({ const Value t65713 = P15_35031; ({ const Value t65714[] = {listed({listed({Value((-11.0)), Value(0.3)}), listed({Value((-11.6)), Value(1.2)}), listed({Value(9.0), Value(1.0)}), listed({Value(12.0), Value(1.4), Value(13.6), Value(2.4)}), listed({Value(12.4), Value(0.4), Value(10.0), Value((-0.1))}), listed({Value((-10.0)), Value((-0.1))})}), ({ const Value t65715[] = {listed({Value(94.0), Value(62.0), Value(50.0)})}; call(q2_35033, undefined, t65715, uint32_t(1)); })}; invoke(t65713, NM(722), SITE(40394), t65714, uint32_t(2)); }); });
(void)({ const Value t65716 = P15_35031; ({ const Value t65717[] = {Value((-9.0)), Value(1.1), Value(17.0), Value(1.7), ({ const Value t65718 = K2_35023; ({ const Value t65719[] = {({ const Value t65720 = K2_35023; ({ const Value t65721[] = {({ const Value t65722 = get(K2_35023, NM(207), SITE(40395)); ({ const Value t65723[] = {listed({Value(216.0), Value(200.0), Value(168.0)})}; invoke(t65722, NM(193), SITE(40396), t65723, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.95 * num(({ const Value t65724[] = {K2_35023}; call(G.eve3_3928, undefined, t65724, uint32_t(1)); }))))}; invoke(t65720, NM(480), SITE(40397), t65721, uint32_t(3)); }); })}; invoke(t65718, NM(479), SITE(40398), t65719, uint32_t(1)); }); })}; invoke(t65716, NM(488), SITE(40399), t65717, uint32_t(5)); }); });
(void)({ const Value t65725 = P15_35031; ({ const Value t65726[] = {({ const Value t65727 = global(NM(122), SITE(40400)); ({ const Value t65728[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w3993, "", 2, {}, 2))}; invoke(t65727, NM(123), SITE(40401), t65728, uint32_t(2)); }); }), ({ const Value t65729[] = {listed({Value(80.0), Value(58.0), Value(48.0)})}; call(q2_35033, undefined, t65729, uint32_t(1)); }), Value(1.0)}; invoke(t65725, NM(210), SITE(40402), t65726, uint32_t(3)); }); });
(void)({ const Value t65730 = P15_35031; ({ const Value t65731[] = {listed({listed({Value((-10.2)), Value(2.7)}), listed({Value((-9.0)), Value(3.7)}), listed({Value(8.0), Value(3.7)}), listed({Value(9.4), Value(2.7)})}), ({ const Value t65732[] = {listed({Value(88.0), Value(96.0), Value(100.0)})}; call(q2_35033, undefined, t65732, uint32_t(1)); })}; invoke(t65730, NM(487), SITE(40403), t65731, uint32_t(2)); }); });
Value l_35034 = Value(array());
{ double k_35037 = 0.0;
for (; (k_35037 < 14.0); (k_35037 = (k_35037 + 1.0))) {
(void)({ const Value t65734 = l_35034; ({ const Value t65735[] = {listed({Value(((-9.6) + (k_35037 * 1.42))), Value(2.55)})}; invoke(t65734, NM(2), SITE(40404), t65735, uint32_t(1)); }); });
} }
if (less(get(P15_35031, NM(302), SITE(40405)), Value(2.4), 1)) {
for (Walk t65736(l_35034); t65736.next();) { const Value t65737 = listOf(t65736.now()); Value x_35038 = element(t65737, 0.0); Value y_35039 = element(t65737, 1.0);
(void)({ const Value t65738 = P15_35031; ({ const Value t65739[] = {x_35038, y_35039, Value(0.3), ({ const Value t65740 = K2_35023; ({ const Value t65741[] = {({ const Value t65742 = K2_35023; ({ const Value t65743[] = {({ const Value t65744 = get(K2_35023, NM(207), SITE(40406)); ({ const Value t65745[] = {listed({Value(206.0), Value(52.0), Value(44.0)})}; invoke(t65744, NM(193), SITE(40407), t65745, uint32_t(1)); }); }), listed({Value(255.0), Value(96.0), Value(60.0)}), ({ const Value t65746[] = {K2_35023}; call(G.eve3_3928, undefined, t65746, uint32_t(1)); })}; invoke(t65742, NM(480), SITE(40408), t65743, uint32_t(3)); }); })}; invoke(t65740, NM(479), SITE(40409), t65741, uint32_t(1)); }); }), Value(false)}; invoke(t65738, NM(349), SITE(40410), t65739, uint32_t(5)); }); });
}
}
(void)({ const Value t65747[] = {K2_35023, P15_35031, l_35034, listed({Value(255.0), Value(120.0), Value(70.0)}), ({ const Value t65748[] = {K2_35023}; call(G.eve3_3928, undefined, t65748, uint32_t(1)); }), Value(1.1)}; call(G.lampRow_3258, undefined, t65747, uint32_t(6)); });
if (less(({ const Value t65749[] = {K2_35023}; call(G.eve3_3928, undefined, t65749, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t65750 = get(K2_35023, NM(186), SITE(40411)); invoke(t65750, NM(35), SITE(40412), nullptr, uint32_t(0)); });
(void)({ const Value t65751 = get(K2_35023, NM(186), SITE(40413)); ({ const Value t65752[] = {({ const Value t65753 = P15_35031; ({ const Value t65754[] = {Value(0.0)}; invoke(t65753, NM(481), SITE(40414), t65754, uint32_t(1)); }); }), ({ const Value t65755 = P15_35031; ({ const Value t65756[] = {Value((-0.6))}; invoke(t65755, NM(485), SITE(40415), t65756, uint32_t(1)); }); })}; invoke(t65751, NM(187), SITE(40416), t65752, uint32_t(2)); }); });
(void)({ const Value t65757 = get(K2_35023, NM(186), SITE(40417)); ({ const Value t65758[] = {Value(1.0), Value(0.16)}; invoke(t65757, NM(188), SITE(40418), t65758, uint32_t(2)); }); });
(void)({ const Value t65759[] = {K2_35023, Value(0.0), Value(0.0), Value((13.0 * num(get(P15_35031, NM(302), SITE(40419))))), listed({Value(255.0), Value(150.0), Value(80.0)}), Value((0.5 * num(({ const Value t65760[] = {K2_35023}; call(G.eve3_3928, undefined, t65760, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t65759, uint32_t(6)); });
(void)({ const Value t65761 = get(K2_35023, NM(186), SITE(40420)); invoke(t65761, NM(40), SITE(40421), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t65762 = g_35032; set(get(K2_35023, NM(186), SITE(40422)), NM(30), t65762, SITE(40423)); t65762; });
}
} }
return undefined;
}
Value w3992(const Call& c) { (void)c;  return Value(f3992(c[0], c[1], c[2])); }
// function 129848
Value w4113(const Call& c) { (void)c;   const Value z_36026 = c.fn->held_()[0]; const Value Z7_36011 = c.fn->held_()[1]; Box* i_36025 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36023 = c.fn->held_()[3]; const double c0_36007 = num(c.fn->held_()[4]); const Value sc_35997 = c.fn->held_()[5]; const Value b_36003 = c.fn->held_()[6]; const Value bend4_36008 = c.fn->held_()[7]; const Value out10_35999 = c.fn->held_()[8];  Value e_36044 = c[0]; 
return ({ Value t67594 = add(f4110(Value((num(add(z_36026, element(Z7_36011, add(i_36025->v, Value(1.0))))) / 2.0)), side8_36023, c0_36007, sc_35997, b_36003, bend4_36008), e_36044); f4111(t67594, Value((num(add(z_36026, element(Z7_36011, add(i_36025->v, Value(1.0))))) / 2.0)), side8_36023, sc_35997, out10_35999); });
}
// function 130541
Value w4238(const Call& c) { (void)c;   const double X_36798 = num(c.fn->held_()[0]);  Value q2_36815 = c[0]; 
return Value(((X_36798 > (num(get(q2_36815, NM(103), SITE(42559))) - 14.0)) && less(Value(X_36798), add(get(q2_36815, NM(101), SITE(42560)), Value(14.0)), 0)));
}
// p 131362
Value f4349(Value e_37605, double y_37606, double y02_37598, double r12_37603, double r0_37597, Value a2_37594, Value s2_37595, double o_37596) { 
double r4_37607 = ((y_37606 > y02_37598) ? r12_37603 : r0_37597);
return ({ const Value t70238[] = {add(s2_37595, Value((r4_37607 * std::cos(((num(add(e_37605, Value(0.5))) / 4.0) * M_PI))))), Value((o_37596 + (r4_37607 * std::sin(((num(add(e_37605, Value(0.5))) / 4.0) * M_PI))))), Value(y_37606)}; call(a2_37594, undefined, t70238, uint32_t(3)); });
}
// pt 132265
Value f4386(Value q2_37964, Value y_37965, double k_37966, Value side8_37954, Value out10_37843) { Globals& G = *now_; if (missing(k_37966)) k_37966 = 0.0; 
Value v_37967 = ({ const Value t70882[] = {get(q2_37964, NM(124), SITE(43741)), ({ Value t70883 = get(q2_37964, NM(171), SITE(43742)); add(t70883, Value((num(side8_37954) * k_37966))); })}; call(G.aside_4172, undefined, t70882, uint32_t(2)); });
return listed({({ Value t70884 = get(get(q2_37964, NM(124), SITE(43743)), NM(7), SITE(43744)); add(t70884, element(v_37967, 0.0)); }), add(Value(({ Value t70885 = get(get(q2_37964, NM(124), SITE(43745)), NM(552), SITE(43746)); (num(t70885) - num(get(out10_37843, NM(8), SITE(43747)))); })), y_37965), ({ Value t70886 = get(get(q2_37964, NM(124), SITE(43748)), NM(522), SITE(43749)); add(t70886, element(v_37967, 1.0)); })});
}
// function 135262
Value w4521(const Call& c) { (void)c;   const Value w_38827 = c.fn->held_()[0];  Value q2_38981 = c[0]; 
return listed({({ Value t72374 = element(q2_38981, 0.0); add(t72374, get(get(w_38827, NM(457), SITE(44384)), NM(103), SITE(44385))); }), Value((-num(element(q2_38981, 1.0))))});
}
// function 137765
Value w4602(const Call& c) { (void)c;     Value s2_39684 = c[0]; 
return Value(((equal(get(s2_39684, NM(1870), SITE(45599)), TX(509)) || equal(get(s2_39684, NM(1870), SITE(45600)), TX(1990))) || equal(get(s2_39684, NM(1870), SITE(45601)), TX(2301))));
}
// ds 138553
double f4734(Value x_40400, Value b_40401, Value sg_40359, double cs2_40368, double sn_40369) { 
return ({ double t74909 = (less(sg_40359, Value(0.0), 0) ? (num(x_40400) * cs2_40368) : ((-num(x_40400)) * cs2_40368)); (t74909 + (num(b_40401) * sn_40369)); });
}
// function 139968
Value w4844(const Call& c) { (void)c;   const Value S44_40982 = c.fn->held_()[0]; const Value out10_40966 = c.fn->held_()[1]; Box* n3_41009 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_41008 = c.fn->held_()[3]; const double a2_40969 = num(c.fn->held_()[4]); const Value b_40970 = c.fn->held_()[5]; const Value cache2_40971 = c.fn->held_()[6]; const Value sc_40964 = c.fn->held_()[7]; const Value S03_40968 = c.fn->held_()[8];  Value e_41034 = c[0]; Value i_41035 = c[1]; 
if (truthy(({ const bool t76316 = f4855(get(e_41034, NM(481), SITE(47406)), a2_40969, b_40970); !t76316 ? Value(t76316) : ({ const Value t76315 = ({ const bool t76314 = !truthy(get(e_41034, NM(589), SITE(47407))); t76314 ? Value(t76314) : get(S44_40982, NM(491), SITE(47408)); }); truthy(t76315) ? t76315 : Value((Jmod(num(i_41035), 2.0) == 0.0)); }); }))) {
(void)({ const Value t76317 = get(out10_40966, NM(197), SITE(47409)); ({ const Value t76318[] = {({ Obj* t76319 = object(7); t76319->put(NM(124), ({ Value t76320 = get(e_41034, NM(481), SITE(47410)); Value t76321 = f4839(get(e_41034, NM(473), SITE(47411)), s2_41008); f4853(t76320, t76321, get(e_41034, NM(8), SITE(47412)), out10_40966, cache2_40971, sc_40964, S03_40968); })); t76319->put(NM(61), get(e_41034, NM(61), SITE(47413))); t76319->put(NM(186), get(e_41034, NM(186), SITE(47414))); t76319->put(NM(60), get(e_41034, NM(60), SITE(47415))); t76319->put(NM(221), add(Value((num(n3_41009->v) * 2.0)), s2_41008)); copyInto(t76319, get(e_41034, NM(147), SITE(47416))); copyInto(t76319, (truthy(get(e_41034, NM(769), SITE(47420))) ? made(SHAPE(724), {({ Value t76323 = get(e_41034, NM(481), SITE(47417)); f4853(t76323, f4839(Value(({ Value t76322 = get(e_41034, NM(473), SITE(47418)); (num(t76322) - num(get(e_41034, NM(769), SITE(47419)))); })), s2_41008), Value(0.05), out10_40966, cache2_40971, sc_40964, S03_40968); })}) : Value(object()))); Value{t76319}; })}; invoke(t76317, NM(2), SITE(47421), t76318, uint32_t(1)); }); });
}
return undefined;
}
// P15 140194
Value f4872(Value e_41277, double i_41278, Value A3_41262, double X_41267) { Globals& G = *now_; 
return ({ const Value t76530 = get(A3_41262, NM(1565), SITE(47549)); ({ const Value t76531[] = {Value(X_41267), add(Value(G.MID3_4619), e_41277), ({ const Value t76532[] = {Value(i_41278)}; call(G.ROW6_4615, undefined, t76532, uint32_t(1)); })}; invoke(t76530, NM(1059), SITE(47550), t76531, uint32_t(3)); }); });
}
// function 140369
Value w4892(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_41401 = c.fn->held_()[0];   
Value t_41414 = ({ const Value t76856 = gl_41401; ({ const Value t76857[] = {Value(256.0), Value(256.0)}; invoke(t76856, NM(1442), SITE(47815), t76857, uint32_t(2)); }); });
(void)({ const Value t76858 = gl_41401; ({ const Value t76859[] = {t_41414, call(G.canopy3_4641, undefined, nullptr, uint32_t(0))}; invoke(t76858, NM(204), SITE(47816), t76859, uint32_t(2)); }); });
return t_41414;
}
// function 140970
Value w4997(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_42072 = c.fn->held_()[0]; const Value k_42081 = c.fn->held_()[1];  Value q2_42088 = c[0]; Value e_42089 = c[1]; 
return ({ Value t77734 = ({ const Value t77733[] = {element(mid6_42072, e_42089), q2_42088, k_42081}; call(G.mix3_265, undefined, t77733, uint32_t(3)); }); add(t77734, Value((equal(e_42089, Value(1.0)) ? 0.05 : 0.0))); });
}
// function 144207
Value w5032(const Call& c) { (void)c;     Value v_42281 = c[0]; Value i_42282 = c[1]; 
return (truthy(v_42281) ? i_42282 : Value((-1.0)));
}
// Y 144537
double f5093(Value v_42630, double y_42622, double th2_42567, double kE_42568) { 
return (((y_42622 + th2_42567) - 2.0) - (num(v_42630) * kE_42568));
}
// function 146622
Value w5300(const Call& c) { (void)c;     Value i_43760 = c[0]; 
return Value((equal(get(i_43760, NM(83), SITE(49716)), TX(54)) || equal(get(i_43760, NM(83), SITE(49717)), TX(55))));
}
// bar4 148881
Value f5345(Value Z7_44170, Value H7_44171, double a2_44172, Value b_44173, Value Y_44138, Value x_44124, Value X_44137, Value G23_44133, double F6_44134, Value R6_44126, double h4_44135, double hand7_44129, double off3_44136) { 
double n3_44174 = (((num(b_44173) - a2_44172) > 9.0) ? 3.0 : 1.0);
{ double i_44175 = 0.0;
for (; (i_44175 < n3_44174); (i_44175 = (i_44175 + 1.0))) {
{
double p_44176 = (a2_44172 * ({ double t81151 = (num(b_44173) / a2_44172); Jpow(t81151, (i_44175 / n3_44174)); })); double q2_44177 = (a2_44172 * ({ double t81152 = (num(b_44173) / a2_44172); Jpow(t81152, ((i_44175 + 1.0) / n3_44174)); })); Value y02_44178 = f5342(Value(p_44176), G23_44133, F6_44134, R6_44126, h4_44135); Value y12_44179 = f5342(Value(q2_44177), G23_44133, F6_44134, R6_44126, h4_44135);
(void)({ const Value t81153 = x_44124; ({ const Value t81154[] = {f5341(Value((num(Z7_44170) - num(H7_44171))), Value(p_44176), G23_44133, F6_44134, hand7_44129, R6_44126, off3_44136), y02_44178}; invoke(t81153, NM(326), SITE(50445), t81154, uint32_t(2)); }); });
(void)({ const Value t81155 = x_44124; ({ const Value t81156[] = {f5341(add(Z7_44170, H7_44171), Value(p_44176), G23_44133, F6_44134, hand7_44129, R6_44126, off3_44136), y02_44178}; invoke(t81155, NM(276), SITE(50446), t81156, uint32_t(2)); }); });
(void)({ const Value t81157 = x_44124; ({ const Value t81158[] = {f5341(add(Z7_44170, H7_44171), Value(q2_44177), G23_44133, F6_44134, hand7_44129, R6_44126, off3_44136), y12_44179}; invoke(t81157, NM(276), SITE(50447), t81158, uint32_t(2)); }); });
(void)({ const Value t81159 = x_44124; ({ const Value t81160[] = {f5341(Value((num(Z7_44170) - num(H7_44171))), Value(q2_44177), G23_44133, F6_44134, hand7_44129, R6_44126, off3_44136), y12_44179}; invoke(t81159, NM(276), SITE(50448), t81160, uint32_t(2)); }); });
(void)({ const Value t81161 = x_44124; invoke(t81161, NM(277), SITE(50449), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// table11 156096
Value w5394(const Call& c) { (void)c;     Value t_44636 = c[0]; Value r4_44637 = restArgs(c, 1); 
Value s2_44638 = ({ const Value t82114 = r4_44637; ({ const Value t82115[] = {TX(2)}; invoke(t82114, NM(17), SITE(51060), t82115, uint32_t(1)); }); });
return (truthy(s2_44638) ? glue({TX(2858), t_44636, TX(2859), s2_44638, TX(2860)}) : TX(2));
}
// untilStop 156813
Value f5431(Value ghost2_44793, Value finish2_44794, Value end2_44795) { 
Value n3_44796 = ({ const Value t82434 = ghost2_44793; ({ const Value t82435[] = {Value(function(w5432, "", 1, {finish2_44794}, 2))}; invoke(t82434, NM(686), SITE(51234), t82435, uint32_t(1)); }); });
if (less(n3_44796, Value(0.0), 0)) {
(void)(n3_44796 = Value((num(lengthOf(ghost2_44793, SITE(51235))) - 1.0)));
}
Value pos_44797 = ({ const Value t82436 = ghost2_44793; ({ const Value t82437[] = {Value(0.0), add(n3_44796, Value(1.0))}; invoke(t82436, NM(74), SITE(51236), t82437, uint32_t(2)); }); });
Value p_44798 = element(pos_44797, n3_44796); double v_44799 = (({ Value t82438 = element(pos_44797, n3_44796); (num(t82438) - num(element(pos_44797, Jmax(0.0, (num(n3_44796) - 1.0))))); }) * 10.0);
double dec_44800 = Jmax(6.9, ({ double t82441 = ({ double t82439 = v_44799; (t82439 * v_44799); }); (t82441 / (2.0 * Jmax(5.0, ({ double t82440 = (num(end2_44795) - 12.0); (t82440 - num(p_44798)); })))); }));
while (((v_44799 > 0.0) && less(lengthOf(pos_44797, SITE(51237)), Value(2400.0), 0))) {
{
(void)(v_44799 = Jmax(0.0, (v_44799 - (dec_44800 * 0.1))));
(void)(p_44798 = ({ Value t82442 = p_44798; add(t82442, Value((v_44799 * 0.1))); }));
(void)({ const Value t82443 = pos_44797; ({ const Value t82444[] = {p_44798}; invoke(t82443, NM(2), SITE(51238), t82444, uint32_t(1)); }); });
}
}
return pos_44797;
}
// function 165339
Value w5492(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_45318 = c.fn->held_()[0];  Value k_45325 = c[0]; 
return ({ const Value t83422[] = {L5_45318, k_45325}; call(G.of3_5490, undefined, t83422, uint32_t(2)); });
}
// car3 165632
Value f5514(Value q2_45466) { Globals& G = *now_; 
return (truthy(({ const Value t83678 = get(q2_45466, NM(1146), SITE(52267)); !truthy(t83678) ? t83678 : Value(!truthy(get(q2_45466, NM(1077), SITE(52268)))); })) ? glue({TX(2964), ({ const Value t83677[] = {get(q2_45466, NM(1146), SITE(52266))}; call(G.esc2_5497, undefined, t83677, uint32_t(1)); }), TX(2965)}) : TX(2));
}
// mine7 171823
Value f5628(Value x_45971, Box* FAULTS2_45662) { 
return ({ const Value t84749 = listed({TX(3028), TX(3029)}); ({ const Value t84750[] = {get(element(FAULTS2_45662->v, get(x_45971, NM(116), SITE(53359))), NM(1946), SITE(53360))}; invoke(t84749, NM(443), SITE(53361), t84750, uint32_t(1)); }); });
}
Value w5628(const Call& c) { (void)c; Box* FAULTS2_45662 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5628(c[0], FAULTS2_45662)); }
// function 173512
Value w5746(const Call& c) { (void)c;     Value q2_46366 = c[0]; 
return made(SHAPE(897), {({ const Value t85650 = get(q2_46366, NM(80), SITE(54232)); truthy(t85650) ? t85650 : TX(2); }), get(q2_46366, NM(91), SITE(54233)), ({ const Value t85651 = get(q2_46366, NM(1146), SITE(54234)); truthy(t85651) ? t85651 : TX(2); }), get(q2_46366, NM(1145), SITE(54235)), ({ const Value t85652 = get(q2_46366, NM(507), SITE(54236)); !t85652.none() ? t85652 : null; }), ({ const Value t85653 = get(q2_46366, NM(143), SITE(54237)); truthy(t85653) ? t85653 : TX(2); }), Value(!!truthy(get(q2_46366, NM(1077), SITE(54238))))});
}
// function 173561
Value w5757(const Call& c) { (void)c;   const Value c2_46382 = c.fn->held_()[0];  Value x_46392 = c[0]; 
return Value(!equal(x_46392, c2_46382));
}
// done 173568
Value w5761(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_46236 = c.fn->held_()[0]; const Value D11_46220 = c.fn->held_()[1]; const Value cap5_46240 = c.fn->held_()[2];  Value s2_46399 = c[0]; 
Value e_46400 = get(s2_46399, NM(2255), SITE(54331)); Value c2_46401 = ({ const Value t85752[] = {s2_46399, get(e_46400, NM(2252), SITE(54332))}; call(own9_46236, undefined, t85752, uint32_t(2)); }); Value C7_46402 = ({ Value t85753 = G.CIRCLES_5733; element(t85753, get(e_46400, NM(104), SITE(54333))); }); Value r4_46403 = get(e_46400, NM(1320), SITE(54334));
return made(SHAPE(902), {TX(3338), ({ const Value t85754[] = {get(e_46400, NM(80), SITE(54335))}; call(G.courseIn_5748, undefined, t85754, uint32_t(1)); }), C7_46402, get(e_46400, NM(104), SITE(54336)), get(e_46400, NM(532), SITE(54337)), (truthy(c2_46401) ? ({ const Value t85755 = D11_46220; ({ const Value t85756[] = {c2_46401}; invoke(t85755, NM(2187), SITE(54338), t85756, uint32_t(1)); }); }) : Value(0.0)), r4_46403, get(e_46400, NM(2254), SITE(54339)), Value(!!truthy(get(e_46400, NM(2152), SITE(54340)))), (truthy(get(r4_46403, NM(2271), SITE(54345))) ? TX(3339) : (truthy(get(r4_46403, NM(143), SITE(54344))) ? TX(3340) : (equal(get(r4_46403, NM(1145), SITE(54343)), Value(1.0)) ? TX(2882) : glue({({ const Value t85757[] = {({ const Value t85759 = ({ Value t85758 = G.NTH2_5732; element(t85758, get(r4_46403, NM(1145), SITE(54341))); }); truthy(t85759) ? t85759 : TX(3308); })}; call(cap5_46240, undefined, t85757, uint32_t(1)); }), TX(2938), get(r4_46403, NM(267), SITE(54342))})))), get(e_46400, NM(91), SITE(54346)), (truthy(get(r4_46403, NM(2271), SITE(54354))) ? get(C7_46402, NM(143), SITE(54347)) : (truthy(get(r4_46403, NM(143), SITE(54353))) ? TX(3341) : (equal(get(r4_46403, NM(1145), SITE(54352)), Value(1.0)) ? get(C7_46402, NM(154), SITE(54348)) : (truthy(get(r4_46403, NM(2269), SITE(54351))) ? get(C7_46402, NM(2165), SITE(54349)) : get(C7_46402, NM(1294), SITE(54350)))))), get(e_46400, NM(1914), SITE(54355)), ({ const Value t85760 = get(e_46400, NM(2265), SITE(54356)); truthy(t85760) ? t85760 : TX(2); }), ({ const Value t85761 = get(e_46400, NM(1449), SITE(54357)); truthy(t85761) ? t85761 : null; }), listed({made(SHAPE(847), {TX(2), listed({({ const Value t85762 = D11_46220; ({ const Value t85763[] = {TX(3342), listed({TX(3336)}), made(SHAPE(903), {Value(true)})}; invoke(t85762, NM(1261), SITE(54358), t85763, uint32_t(3)); }); })})})})});
}
// function 174164
Value w5804(const Call& c) { (void)c;   const Value s2_46564 = c.fn->held_()[0]; const Value now5_46566 = c.fn->held_()[1];  Value id_46571 = c[0]; 
return Value(less(get(element(get(s2_46564, NM(2181), SITE(54762)), id_46571), NM(143), SITE(54763)), now5_46566, 2));
}
// function 176558
Value w5989(const Call& c) { (void)c;     Value x_47208 = c[0]; 
return element(x_47208, 1.0);
}
// giveCoupe 176847
Value f6012(Value s2_47250) { Globals& G = *now_; 
if (truthy(({ const bool t89075 = !truthy(element(G.CARS6_5767, 59.0)); t89075 ? Value(t89075) : get(get(s2_47250, NM(2212), SITE(57544)), NM(2405), SITE(57545)); }))) {
return undefined;
}
(void)({ const double t89076 = 1.0; set(get(s2_47250, NM(2212), SITE(57546)), NM(2405), Value(t89076), SITE(57547)); t89076; });
Value c2_47251 = f5776(s2_47250, Value(59.0), Value(0.0));
(void)({ const Value t89077 = global(NM(50), SITE(57548)); ({ const Value t89078[] = {c2_47251, made(SHAPE(978), {TX(2652), Value(96.0), Value(92.0), Value(97.0), Value(90.0), Value(array()), made(SHAPE(912), {TX(3358), Value(88.0)})})}; invoke(t89077, NM(55), SITE(57549), t89078, uint32_t(2)); }); });
(void)({ const Value t89079 = get(s2_47250, NM(1516), SITE(57550)); ({ const Value t89080[] = {c2_47251}; invoke(t89079, NM(2), SITE(57551), t89080, uint32_t(1)); }); });
return undefined;
}
Value w6012(const Call& c) { (void)c;  return Value(f6012(c[0])); }
// function 178615
Value w6132(const Call& c) { (void)c;   const Value c2_47715 = c.fn->held_()[0];  const Value t90103 = listOf(c[0]); Value t_47726 = element(t90103, 0.0); Value q2_47727 = element(t90103, 2.0); 
return listed({t_47726, ({ const Value t90104 = get(c2_47715, NM(1481), SITE(58197)); truthy(t90104) ? t90104 : get(c2_47715, NM(425), SITE(58198)); }), q2_47727});
}
// function 180560
Value w6278(const Call& c) { (void)c;   const Value w_48253 = c.fn->held_()[0]; const Value k_48250 = c.fn->held_()[1]; const double top3_48259 = num(c.fn->held_()[2]); const Value X_48251 = c.fn->held_()[3]; const Value P15_48247 = c.fn->held_()[4];  Value p2_48273 = c[0]; 
double L5_48274 = (num(w_48253) / num(k_48250)); double up6_48275 = (top3_48259 / num(k_48250));
{ double y_48276 = 0.2;
for (; (y_48276 < up6_48275); (void)(y_48276 = (y_48276 + 0.16))) {
(void)({ const Value t91692 = p2_48273; ({ const Value t91693[] = {listed({listed({Value(0.0), Value(y_48276)}), listed({Value(L5_48274), Value(y_48276)})}), TX(4518), Value(0.012)}; invoke(t91692, NM(117), SITE(59022), t91693, uint32_t(3)); }); });
} }
{ double a2_48277 = (Jmod((num(({ const Value t91695[] = {get(P15_48247, NM(186), SITE(59023))}; call(X_48251, undefined, t91695, uint32_t(1)); })) / num(k_48250)), 1.2) - 1.2);
for (; (a2_48277 < L5_48274); (void)(a2_48277 = (a2_48277 + 1.2))) {
{
(void)({ const Value t91696 = p2_48273; ({ const Value t91697[] = {Value(a2_48277), Value(0.1), Value(0.07), Value(up6_48275), TX(4519), Value(0.0)}; invoke(t91696, NM(61), SITE(59024), t91697, uint32_t(6)); }); });
(void)({ const Value t91698 = p2_48273; ({ const Value t91699[] = {listed({listed({Value((a2_48277 + 0.07)), Value((0.1 + (up6_48275 * 0.55)))}), listed({Value((a2_48277 + 0.6)), Value(0.1)})}), TX(4519), Value(0.05)}; invoke(t91698, NM(117), SITE(59025), t91699, uint32_t(3)); }); });
}
} }
{ double n3_48278 = 0.0;
for (; (n3_48278 < 5.0); (n3_48278 = (n3_48278 + 1.0))) {
(void)({ const Value t91701 = p2_48273; ({ const Value t91702[] = {Value(Jmod(((n3_48278 * 1.73) + 0.4), L5_48274)), Value((up6_48275 * (0.35 + (0.13 * Jmod(n3_48278, 4.0))))), Value(0.05), Value(0.012), TX(4520), Value(0.0)}; invoke(t91701, NM(61), SITE(59026), t91702, uint32_t(6)); }); });
} }
return undefined;
}
// function 180823
Value w6329(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48364 = c[0]; 
return ({ const Value t92016[] = {p2_48364, Value(object())}; call(G.compressor_2458, undefined, t92016, uint32_t(2)); });
}
// function 181864
Value w6382(const Call& c) { (void)c;     Value p2_48519 = c[0]; 
(void)({ const Value t92470 = p2_48519; ({ const Value t92471[] = {TX(4675), TX(4666)}; invoke(t92470, NM(473), SITE(59406), t92471, uint32_t(2)); }); });
return undefined;
}
// function 182355
Value w6523(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48940 = c[0]; 
return ({ const Value t93212 = p2_48940; ({ const Value t93213[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.06), Value((-0.01))}), listed({Value((-0.03)), Value(0.07)})}), TX(4761), G.INK14_6241, Value(0.005)}; invoke(t93212, NM(124), SITE(59935), t93213, uint32_t(4)); }); });
}
// function 185472
Value w6700(const Call& c) { (void)c;   const Value G23_49714 = c.fn->held_()[0]; const Value d_49712 = c.fn->held_()[1]; const Value t_49727 = c.fn->held_()[2];  Value p2_49736 = c[0]; 
return f6676(p2_49736, G23_49714, get(d_49712, NM(302), SITE(60861)), t_49727);
}
// function 195300
Value w6857(const Call& c) { (void)c;   Box* id_50320 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value set8_50321 = c.fn->held_()[1]; const Value key7_50319 = c.fn->held_()[2]; const Value el2_50318 = c.fn->held_()[3];  Value e_50334 = c[0]; 
if (({ Value t96134 = get(e_50334, NM(2575), SITE(62223)); equal(t96134, id_50320->v); })) {
{
(void)(id_50320->v = null);
(void)f6853(Value(0.0), key7_50319, el2_50318);
}
}
return undefined;
}
// label 513
Value w6999(const Call& c) { Globals& G = *now_; (void)c;     Value x_50725 = c[0]; Value t_50726 = c[1]; Value px3_50727 = c[2]; Value py2_50728 = c[3]; Value t98454 = c[4]; if (t98454.undef()) t98454 = Value(11.0); Value size2_50729 = t98454; Value t98455 = c[5]; if (t98455.undef()) t98455 = get(G.C_30, NM(215), SITE(64754)); Value color_50730 = t98455; Value t98456 = c[6]; if (t98456.undef()) t98456 = TX(13); Value align_50731 = t98456; Value t98457 = c[7]; if (t98457.undef()) t98457 = Value(500.0); Value w_50732 = t98457; 
(void)({ const Value t98459 = ({ const Value t98458[] = {size2_50729, w_50732}; call(G.F_31, undefined, t98458, uint32_t(2)); }); set(x_50725, NM(26), t98459, SITE(64755)); t98459; });
(void)({ const Value t98460 = color_50730; set(x_50725, NM(27), t98460, SITE(64756)); t98460; });
(void)({ const Value t98461 = align_50731; set(x_50725, NM(31), t98461, SITE(64757)); t98461; });
(void)({ const Value t98462[] = {x_50725, t_50726, px3_50727, py2_50728}; call(G.ink_55, undefined, t98462, uint32_t(4)); });
(void)({ const Value t98463 = TX(13); set(x_50725, NM(31), t98463, SITE(64758)); t98463; });
return undefined;
}
// function 599
Value w7017(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_50783 = c.fn->held_()[0]; const Value cw_50781 = c.fn->held_()[1]; const double pad3_50784 = num(c.fn->held_()[2]); const Value row9_50782 = c.fn->held_()[3]; const double base11_50789 = num(c.fn->held_()[4]); const Value small11_50787 = c.fn->held_()[5]; const double foot8_50788 = num(c.fn->held_()[6]);  Value b_50790 = c[0]; 
for (Walk t98593(out10_50783); t98593.next();) { Value i_50791 = t98593.now();
{
double px3_50792 = ((num(get(i_50791, NM(178), SITE(64865))) * num(cw_50781)) + pad3_50784); double W9_50793 = (num(cw_50781) - (pad3_50784 * 2.0)); Value y_50794 = get(i_50791, NM(8), SITE(64866));
if (truthy(get(i_50791, NM(126), SITE(64867)))) {
{
(void)({ const Value t98594[] = {b_50790, get(i_50791, NM(126), SITE(64868)), Value(px3_50792), Value((num(add(y_50794, Value((num(row9_50782) * 0.72)))) - 6.0)), Value(12.0), get(G.C_30, NM(39), SITE(64869)), TX(13), Value(600.0)}; call(G.label_60, undefined, t98594, uint32_t(8)); });
continue;
}
}
(void)({ const Value t98595[] = {b_50790, element(get(i_50791, NM(186), SITE(64870)), 1.0), Value(px3_50792), Value((num(add(y_50794, row9_50782)) - base11_50789)), small11_50787, get(G.C_30, NM(215), SITE(64871))}; call(G.label_60, undefined, t98595, uint32_t(6)); });
(void)({ const Value t98597 = ({ const Value t98596[] = {Value(Jmin(11.0, num(small11_50787))), Value(500.0)}; call(G.F_31, undefined, t98596, uint32_t(2)); }); set(b_50790, NM(26), t98597, SITE(64872)); t98597; });
(void)({ const Value t98598 = get(G.C_30, NM(215), SITE(64873)); set(b_50790, NM(27), t98598, SITE(64874)); t98598; });
(void)({ const Value t98599 = TX(9); set(b_50790, NM(31), t98599, SITE(64875)); t98599; });
(void)({ const Value t98600 = b_50790; ({ const Value t98601[] = {element(get(i_50791, NM(186), SITE(64876)), 2.0), Value((px3_50792 + W9_50793)), Value((num(add(y_50794, row9_50782)) - base11_50789))}; invoke(t98600, NM(33), SITE(64877), t98601, uint32_t(3)); }); });
(void)({ const Value t98602 = TX(13); set(b_50790, NM(31), t98602, SITE(64878)); t98602; });
(void)({ const Value t98603 = get(G.C_30, NM(49), SITE(64879)); set(b_50790, NM(27), t98603, SITE(64880)); t98603; });
(void)({ const Value t98604 = b_50790; ({ const Value t98605[] = {Value(px3_50792), Value((num(add(y_50794, row9_50782)) - foot8_50788)), Value(W9_50793), Value(2.0)}; invoke(t98604, NM(46), SITE(64881), t98605, uint32_t(4)); }); });
{ double k_50795 = 0.0;
for (; (k_50795 <= 10.0); (k_50795 = (k_50795 + 1.0))) {
{
(void)({ const Value t98607 = (truthy(Jmod(k_50795, 5.0)) ? TX(5438) : TX(2926)); set(b_50790, NM(27), t98607, SITE(64882)); t98607; });
(void)({ const Value t98608 = b_50790; ({ const Value t98609[] = {Value((px3_50792 + (((W9_50793 - 1.0) * k_50795) / 10.0))), Value(((num(add(y_50794, row9_50782)) - foot8_50788) + 2.0)), Value(1.0), Value((truthy(Jmod(k_50795, 5.0)) ? 1.0 : 2.0))}; invoke(t98608, NM(46), SITE(64883), t98609, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// eights 906
Value w7065(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t98964 = ({ const Value t98961 = ({ const Value t98960 = ({ const bool t98959 = (!truthy(get(G.EYE_113, NM(654), SITE(65161))) && !truthy(get(G.HUD_71, NM(474), SITE(65162)))); !t98959 ? Value(t98959) : get(G.low_68, NM(2579), SITE(65163)); }); !truthy(t98960) ? t98960 : call(G.there_69, undefined, nullptr, uint32_t(0)); }); !truthy(t98961) ? t98961 : Value(!truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0)))); }); !truthy(t98964) ? t98964 : Value(!truthy(({ const Value t98962 = get(get(global(NM(5), SITE(65164)), NM(6), SITE(65165)), NM(18), SITE(65166)); ({ const Value t98963[] = {TX(5117)}; invoke(t98962, NM(2097), SITE(65167), t98963, uint32_t(1)); }); }))); })) ? get(G.HUD_71, NM(641), SITE(65160)) : Value(0.0));
}
// function 996
Value w7094(const Call& c) { (void)c;     Value c2_51067 = c[0]; 
return ({ Value t99225 = ({ Value t99223 = get(c2_51067, NM(126), SITE(65474)); add(t99223, get(c2_51067, NM(174), SITE(65475))); }); add(t99225, ({ const Value t99224 = get(c2_51067, NM(186), SITE(65476)); truthy(t99224) ? t99224 : TX(2); })); });
}
// live 2639
Value w7255(const Call& c) { (void)c;   const Value SANS3_51416 = c.fn->held_()[0]; const Value clk2_51402 = c.fn->held_()[1]; const Value clamp67_51404 = c.fn->held_()[2];  Value p_52068 = c[0]; Value S44_52069 = c[1]; Value D11_52070 = c[2]; Value v_52071 = c[3]; 
Value t_52072 = get(v_52071, NM(174), SITE(67014)); Value I2_52073 = TX(5900);
(void)({ const Value t101549 = p_52068; ({ const Value t101550[] = {Value(toStr(get(v_52071, NM(1119), SITE(67015)))), Value((-45.5)), Value(60.0), Value(11.5), I2_52073, ({ Obj* t101551 = object(2); copyInto(t101551, SANS3_51416); t101551->put(NM(1961), Value(25.0)); Value{t101551}; })}; invoke(t101549, NM(2747), SITE(67016), t101550, uint32_t(6)); }); });
(void)({ const Value t101552 = p_52068; ({ const Value t101553[] = {get(v_52071, NM(38), SITE(67017)), Value((-70.4)), Value(60.0), Value(11.5), ({ const Value t101554 = v_52071; ({ const Value t101555[] = {I2_52073, TX(5901)}; invoke(t101554, NM(190), SITE(67018), t101555, uint32_t(2)); }); }), ({ Obj* t101556 = object(2); copyInto(t101556, SANS3_51416); t101556->put(NM(1961), Value(9.0)); Value{t101556}; })}; invoke(t101552, NM(2747), SITE(67019), t101553, uint32_t(6)); }); });
(void)({ const Value t101557 = p_52068; ({ const Value t101558[] = {Value(106.0), Value((-49.0)), ({ const Value t101559[] = {Value(((-120.0) + (240.0 * num(({ const Value t101560[] = {Value((num((truthy(get(v_52071, NM(220), SITE(67021))) ? ({ const Value t101561 = get(t_52072, NM(2711), SITE(67020)); truthy(t101561) ? t101561 : Value(0.0); }) : Value(0.0))) / 10.0)), Value((-0.02)), Value(1.02)}; call(clamp67_51404, undefined, t101560, uint32_t(3)); })))))}; call(clk2_51402, undefined, t101559, uint32_t(1)); }), TX(5537), Value(33.0), Value(2.6), TX(5885), Value(8.0)}; invoke(t101557, NM(1520), SITE(67022), t101558, uint32_t(8)); }); });
(void)({ const Value t101562 = p_52068; ({ const Value t101563[] = {Value(106.0), Value((-49.0)), Value(5.0), TX(5902)}; invoke(t101562, NM(349), SITE(67023), t101563, uint32_t(4)); }); });
(void)({ const Value t101564 = p_52068; ({ const Value t101565[] = {Value(106.0), Value(47.0), ({ const Value t101566[] = {Value(((-120.0) + (240.0 * num(({ const Value t101567[] = {Value(((num(({ const Value t101568 = get(t_52072, NM(2710), SITE(67024)); !t101568.none() ? t101568 : Value(20.0); })) - 30.0) / 90.0)), Value((-0.02)), Value(1.02)}; call(clamp67_51404, undefined, t101567, uint32_t(3)); })))))}; call(clk2_51402, undefined, t101566, uint32_t(1)); }), TX(5537), Value(33.0), Value(2.6), TX(5885), Value(8.0)}; invoke(t101564, NM(1520), SITE(67025), t101565, uint32_t(8)); }); });
(void)({ const Value t101569 = p_52068; ({ const Value t101570[] = {Value(106.0), Value(47.0), Value(5.0), TX(5902)}; invoke(t101569, NM(349), SITE(67026), t101570, uint32_t(4)); }); });
(void)({ const Value t101571 = p_52068; ({ const Value t101572[] = {Value((-48.0)), Value(0.0), ({ const Value t101573 = p_52068; ({ const Value t101574[] = {S44_52069, get(v_52071, NM(0), SITE(67027))}; invoke(t101573, NM(1510), SITE(67028), t101574, uint32_t(2)); }); }), TX(5537), Value(78.0), Value(4.0), TX(5885), Value(16.0)}; invoke(t101571, NM(1520), SITE(67029), t101572, uint32_t(8)); }); });
(void)({ const Value t101575 = p_52068; ({ const Value t101576[] = {Value((-48.0)), Value(0.0), Value(9.0), ({ const Value t101577 = p_52068; ({ const Value t101578[] = {Value(0.0), Value((-9.0)), Value(0.0), Value(9.0), TX(5903), TX(1916)}; invoke(t101577, NM(335), SITE(67030), t101578, uint32_t(6)); }); })}; invoke(t101575, NM(349), SITE(67031), t101576, uint32_t(4)); }); });
return undefined;
}
// max 2881
Value w7274(const Call& c) { (void)c;     Value r4_52226 = c[0]; 
return Value((std::ceil(((num(r4_52226) * 1.1) / 1000.0)) * 1000.0));
}
// function 4313
Value w7356(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_52757 = c.fn->held_()[0];  Value k_52758 = c[0]; 
return Value(equal(get(element(G.DOOMED_131, k_52758), NM(1145), SITE(68002)), place9_52757));
}
// function 5079
Value w7457(const Call& c) { Globals& G = *now_; (void)c;   const Value p_53328 = c.fn->held_()[0];  Value f3_53333 = c[0]; Value i_53334 = c[1]; 
double x_53335 = (82.0 + (double(i32(num(i_53334)) & i32(1.0)) * 40.0)); double y_53336 = ((-31.0) + (double(i32(num(i_53334)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t104246 = p_53328; ({ const Value t104247[] = {Value(x_53335), Value(y_53336), ({ const Value t104248[] = {Value(((-58.0) + (116.0 * num(({ const Value t104249[] = {f3_53333}; call(G.clamp2_136, undefined, t104249, uint32_t(1)); })))))}; call(G.clk_137, undefined, t104248, uint32_t(1)); }), TX(5566), Value(16.0), Value(2.6), TX(6184), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t104246, NM(1520), SITE(68674), t104247, uint32_t(9)); }); });
(void)({ const Value t104250 = p_53328; ({ const Value t104251[] = {Value(x_53335), Value(y_53336), Value(3.4), TX(6189)}; invoke(t104250, NM(349), SITE(68675), t104251, uint32_t(4)); }); });
return undefined;
}
// back 6271
Value w7549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53831 = c[0]; Value S44_53832 = c[1]; Value D11_53833 = c[2]; 
(void)({ const Value t106021 = p_53831; ({ const Value t106022[] = {Value((-146.0)), Value((-99.0)), Value(292.0), Value(198.0), Value(34.0), ({ const Value t106023 = p_53831; ({ const Value t106024[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(6531), TX(6532), TX(6533)}; invoke(t106023, NM(335), SITE(69801), t106024, uint32_t(7)); }); }), TX(6534), Value(1.4)}; invoke(t106021, NM(488), SITE(69802), t106022, uint32_t(8)); }); });

(void)f7550(Value((-62.0)), Value(4.0), Value(76.0), p_53831);
for (Walk t106025(get(self, NM(552), SITE(69803))); t106025.next();) { const Value t106026 = listOf(t106025.now()); Value x_53838 = element(t106026, 0.0); Value y_53839 = element(t106026, 1.0); Value r4_53840 = element(t106026, 2.0);
(void)f7550(x_53838, y_53839, r4_53840, p_53831);
}
(void)({ const Value t106027 = p_53831; ({ const Value t106028[] = {S44_53832, Value(72.0), made(SHAPE(1297), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(6535), TX(6535), TX(6536)}), TX(6537)})}; invoke(t106027, NM(2748), SITE(69804), t106028, uint32_t(3)); }); });
(void)({ const Value t106029 = p_53831; ({ const Value t106030[] = {S44_53832, get(S44_53832, NM(24), SITE(69805)), get(S44_53832, NM(130), SITE(69806)), Value(73.0), Value(2.6), TX(6537)}; invoke(t106029, NM(1121), SITE(69807), t106030, uint32_t(6)); }); });
(void)({ const Value t106031 = p_53831; ({ const Value t106032[] = {S44_53832, Value(51.0), Value(13.0), TX(6535), made(SHAPE(1298), {G.TALL_164, TX(6089)})}; invoke(t106031, NM(2749), SITE(69808), t106032, uint32_t(5)); }); });
(void)({ const Value t106033 = p_53831; ({ const Value t106034[] = {add(TX(5650), get(S44_53832, NM(2750), SITE(69809))), Value((-62.0)), Value(34.0), Value(8.0), TX(6538)}; invoke(t106033, NM(440), SITE(69810), t106034, uint32_t(5)); }); });
for (Walk t106035(listed({listed({Value(0.0), TX(5609)}), listed({Value(1.0), TX(5607)}), listed({Value(5.0), TX(5652)})})); t106035.next();) { const Value t106036 = listOf(t106035.now()); Value i_53841 = element(t106036, 0.0); Value n3_53842 = element(t106036, 1.0);
(void)({ const Value t106037 = p_53831; ({ Arr* t106038 = array(4); spread(t106038, element(get(self, NM(552), SITE(69811)), i_53841)); t106038->push(Value((-120.0))); t106038->push(Value(120.0)); t106038->push(made(SHAPE(1330), {Value(4.0), n3_53842, TX(6535), TX(6539), Value(0.8), Value(7.6), Value(0.58)})); const Value t106038r = invoke(t106037, NM(589), SITE(69812), t106038->a, uint32_t(t106038->n)); keep(t106038); t106038r; }); });
}
(void)({ const Value t106039 = p_53831; ({ const Value t106040[] = {Value(118.0), Value((-20.0)), Value(12.0), Value(12.0), Value(2.0), TX(4279), TX(6540)}; invoke(t106039, NM(488), SITE(69813), t106040, uint32_t(7)); }); });
return undefined;
}
// wear 7314
Value w7655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54357 = c[0]; Value a2_54358 = restArgs(c, 1); 
(void)({ const Value t107535 = x_54357; invoke(t107535, NM(35), SITE(71082), nullptr, uint32_t(0)); });
(void)({ const Value t107536 = TX(2073); set(x_54357, NM(37), t107536, SITE(71083)); t107536; });
(void)({ const double t107537 = (4.0 * num(get(get(self, NM(103), SITE(71084)), NM(473), SITE(71085)))); set(x_54357, NM(25), Value(t107537), SITE(71086)); t107537; });
(void)({ Arr* t107538 = array(2); t107538->push(x_54357); spread(t107538, a2_54358); const Value t107538r = call(G.wear_112, undefined, t107538->a, uint32_t(t107538->n)); keep(t107538); t107538r; });
(void)({ const Value t107539 = x_54357; invoke(t107539, NM(40), SITE(71087), nullptr, uint32_t(0)); });
return undefined;
}
// function 8270
Value w7777(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_54848 = c.fn->held_()[0]; const Value f3_54844 = c.fn->held_()[1];  Value v_54853 = c[0]; Value j_54854 = c[1]; 
return ({ const Value t108539[] = {v_54853, element(q2_54848, j_54854), f3_54844}; call(G.blend_196, undefined, t108539, uint32_t(3)); });
}
// function 8395
Value w7793(const Call& c) { Globals& G = *now_; (void)c;     const Value t108808 = listOf(c[0]); Value v_54986 = element(t108808, 0.0); 
return listed({v_54986, Value(toStr(Value((Jround((num(({ const Value t108809 = G.U_21; ({ const Value t108810[] = {TX(5388), v_54986}; invoke(t108809, NM(267), SITE(72269), t108810, uint32_t(2)); }); })) / 10.0)) * 10.0))))});
}
// live 8489
Value w7797(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55032 = c[0]; Value t_55033 = c[1]; Value dt_55034 = c[2]; Value t108932 = c[3]; if (t108932.undef()) t108932 = Value(object()); const Value t108933 = t108932; needObject(t108933); Value hour_55035 = get(t108933, NM(633), SITE(72390)); Value kc_55036 = get(t108933, NM(2789), SITE(72391)); Value k_55037 = get(t108933, NM(152), SITE(72392)); Value only2_55038 = get(t108933, NM(382), SITE(72393)); Value hid_55039 = get(t108933, NM(1876), SITE(72394)); 
Value p_55040 = get(self, NM(124), SITE(72395));
(void)({ const Value t108934 = x_55032; set(p_55040, NM(7), t108934, SITE(72396)); t108934; });
(void)({ const Value t108935 = k_55037; set(p_55040, NM(152), t108935, SITE(72397)); t108935; });
(void)({ const Value t108936 = kc_55036; set(p_55040, NM(2789), t108936, SITE(72398)); t108936; });
(void)({ const Value t108940 = ({ const Value t108939 = hour_55035; !t108939.none() ? t108939 : ({ const Value t108937 = Value(function(w7798, "", 1, {}, 2)); ({ const Value t108938[] = {construct(global(NM(745), SITE(72399)), nullptr, uint32_t(0))}; call(t108937, undefined, t108938, uint32_t(1)); }); }); }); set(self, NM(633), t108940, SITE(72400)); t108940; });
if ((equal(only2_55038, ({ 0.0; undefined; })) || !truthy(only2_55038))) {
(void)({ const Value t108941 = self; ({ const Value t108942[] = {t_55033, dt_55034}; invoke(t108941, NM(655), SITE(72401), t108942, uint32_t(2)); }); });
}
Value on14_55041 = ({ const Value t108943[] = {t_55033}; call(G.lit_238, undefined, t108943, uint32_t(1)); });
for (Walk t108944(get(self, NM(207), SITE(72402))); t108944.next();) { Value c2_55043 = t108944.now();
{
if (truthy(({ const bool t108950 = (({ bool t108945 = !!truthy(get(c2_55043, NM(150), SITE(72403))); !(t108945 == !!truthy(only2_55038)); }) || (!truthy(get(c2_55043, NM(1288), SITE(72404))) && !equal(get(c2_55043, NM(152), SITE(72405)), TX(6761)))); t108950 ? Value(t108950) : ({ Value t108947; t108947 = ({ const Value t108948 = hid_55039; if (t108948.none()) goto L108946; ({ const Value t108949[] = {c2_55043}; call(t108948, undefined, t108949, uint32_t(1)); }); }); L108946: t108947; }); }))) {
continue;
}
if (equal(get(c2_55043, NM(152), SITE(72406)), TX(6760))) {
{
if (truthy(get(c2_55043, NM(150), SITE(72407)))) {
{
(void)({ const Value t108951 = p_55040; ({ const Value t108952[] = {Value(({ Value t108953 = get(c2_55043, NM(7), SITE(72408)); (num(t108953) - (num(get(c2_55043, NM(4), SITE(72409))) / 2.0)); })), Value(({ Value t108954 = get(c2_55043, NM(485), SITE(72410)); (num(t108954) - (num(get(c2_55043, NM(140), SITE(72411))) / 2.0)); })), get(c2_55043, NM(4), SITE(72412)), get(c2_55043, NM(140), SITE(72413)), Value(0.5), (truthy(on14_55041) ? element(get(c2_55043, NM(1288), SITE(72414)), 1.0) : element(get(c2_55043, NM(1288), SITE(72415)), 0.0))}; invoke(t108951, NM(488), SITE(72416), t108952, uint32_t(6)); }); });
}
}
if (!truthy(on14_55041)) {
continue;
}
(void)({ const Value t108955 = x_55032; invoke(t108955, NM(35), SITE(72417), nullptr, uint32_t(0)); });
(void)({ const Value t108956 = x_55032; ({ const Value t108957[] = {get(c2_55043, NM(7), SITE(72418)), get(c2_55043, NM(485), SITE(72419))}; invoke(t108956, NM(187), SITE(72420), t108957, uint32_t(2)); }); });
(void)({ const Value t108958 = c2_55043; ({ const Value t108959[] = {p_55040, get(self, NM(296), SITE(72421)), t_55033, c2_55043, self}; invoke(t108958, NM(220), SITE(72422), t108959, uint32_t(5)); }); });
(void)({ const Value t108960 = x_55032; invoke(t108960, NM(40), SITE(72423), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(get(c2_55043, NM(152), SITE(72424)), TX(6761))) {
{
if (truthy(on14_55041)) {
(void)({ const Value t108961 = self; ({ const Value t108962[] = {p_55040, c2_55043}; invoke(t108961, NM(2775), SITE(72425), t108962, uint32_t(2)); }); });
}
continue;
}
}
if (equal(get(c2_55043, NM(152), SITE(72426)), TX(5439))) {
{
Value h4_55044 = get(self, NM(633), SITE(72427)); double a2_55045 = (({ double t108963 = (Jmod(num(h4_55044), 12.0) / 12.0); (t108963 * G.TAU3_187); }) - (M_PI / 2.0)); double b_55046 = (({ double t108964 = Jmod(num(h4_55044), 1.0); (t108964 * G.TAU3_187); }) - (M_PI / 2.0));
for (Walk t108965(listed({listed({Value(a2_55045), Value(0.5), Value(0.1)}), listed({Value(b_55046), Value(0.78), Value(0.07)})})); t108965.next();) { const Value t108966 = listOf(t108965.now()); Value q2_55047 = element(t108966, 0.0); Value l_55048 = element(t108966, 1.0); Value w_55049 = element(t108966, 2.0);
(void)({ const Value t108967 = p_55040; ({ const Value t108968[] = {element(get(c2_55043, NM(1288), SITE(72428)), 0.0), Value(({ double t108969 = (num(get(c2_55043, NM(61), SITE(72429))) * num(w_55049)); Jmax(t108969, (1.2 / num(kc_55036))); })), get(c2_55043, NM(7), SITE(72430)), get(c2_55043, NM(485), SITE(72431)), ({ Value t108970 = get(c2_55043, NM(7), SITE(72432)); add(t108970, Value(((std::cos(num(q2_55047)) * num(get(c2_55043, NM(61), SITE(72433)))) * num(l_55048)))); }), ({ Value t108971 = get(c2_55043, NM(485), SITE(72434)); add(t108971, Value(((std::sin(num(q2_55047)) * num(get(c2_55043, NM(61), SITE(72435)))) * num(l_55048)))); })}; invoke(t108967, NM(49), SITE(72436), t108968, uint32_t(6)); }); });
}
(void)({ const Value t108972 = p_55040; ({ const Value t108973[] = {get(c2_55043, NM(7), SITE(72437)), get(c2_55043, NM(485), SITE(72438)), Value((num(get(c2_55043, NM(61), SITE(72439))) * 0.1)), element(get(c2_55043, NM(1288), SITE(72440)), 1.0)}; invoke(t108972, NM(349), SITE(72441), t108973, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_55043, NM(2799), SITE(72442)))) {
(void)({ const Value t108974 = self; ({ const Value t108975[] = {p_55040, c2_55043}; invoke(t108974, NM(2799), SITE(72443), t108975, uint32_t(2)); }); });
}
if (truthy(({ const Value t108976 = get(c2_55043, NM(154), SITE(72444)); !truthy(t108976) ? t108976 : on14_55041; }))) {
(void)({ const Value t108977 = self; ({ const Value t108978[] = {p_55040, get(c2_55043, NM(154), SITE(72445))}; invoke(t108977, NM(2775), SITE(72446), t108978, uint32_t(2)); }); });
}
if (truthy(({ const Value t108979 = get(c2_55043, NM(2008), SITE(72447)); !truthy(t108979) ? t108979 : on14_55041; }))) {
{
(void)({ const Value t108980 = p_55040; ({ const Value t108981[] = {({ Value t108982 = get(c2_55043, NM(7), SITE(72448)); add(t108982, Value((num(get(c2_55043, NM(61), SITE(72449))) * 0.12))); }), ({ Value t108983 = get(c2_55043, NM(485), SITE(72450)); add(t108983, Value((num(get(c2_55043, NM(61), SITE(72451))) * 0.16))); }), Value((num(get(c2_55043, NM(61), SITE(72452))) * 0.44)), Value((num(get(c2_55043, NM(61), SITE(72453))) * 0.46)), Value(0.3), TX(6238)}; invoke(t108980, NM(488), SITE(72454), t108981, uint32_t(6)); }); });
(void)({ const Value t108984 = p_55040; ({ const Value t108985[] = {get(get(self, NM(296), SITE(72455)), NM(38), SITE(72456)), ({ Value t108986 = get(c2_55043, NM(7), SITE(72457)); add(t108986, Value((num(get(c2_55043, NM(61), SITE(72458))) * 0.34))); }), ({ Value t108987 = get(c2_55043, NM(485), SITE(72459)); add(t108987, Value((num(get(c2_55043, NM(61), SITE(72460))) * 0.39))); }), Value((num(get(c2_55043, NM(61), SITE(72461))) * 0.32)), (equal(get(self, NM(1146), SITE(72462)), Value(2.0)) ? TX(6796) : TX(309)), G.WIDE2_200}; invoke(t108984, NM(2681), SITE(72463), t108985, uint32_t(6)); }); });
}
}
if (truthy(get(c2_55043, NM(488), SITE(72464)))) {
{
(void)({ const Value t108988 = x_55032; invoke(t108988, NM(35), SITE(72465), nullptr, uint32_t(0)); });
(void)({ const Value t108989 = x_55032; invoke(t108989, NM(119), SITE(72466), nullptr, uint32_t(0)); });
(void)({ const Value t108990 = x_55032; ({ const Value t108991[] = {Value((({ Value t108992 = get(c2_55043, NM(7), SITE(72467)); (num(t108992) - (num(element(get(c2_55043, NM(488), SITE(72468)), 0.0)) / 2.0)); }) + 0.2)), Value((({ Value t108993 = get(c2_55043, NM(485), SITE(72469)); (num(t108993) - (num(element(get(c2_55043, NM(488), SITE(72470)), 1.0)) / 2.0)); }) + 0.2)), Value((num(element(get(c2_55043, NM(488), SITE(72471)), 0.0)) - 0.4)), Value((num(element(get(c2_55043, NM(488), SITE(72472)), 1.0)) - 0.4))}; invoke(t108990, NM(120), SITE(72473), t108991, uint32_t(4)); }); });
(void)({ const Value t108994 = x_55032; invoke(t108994, NM(121), SITE(72474), nullptr, uint32_t(0)); });
(void)({ const Value t108995 = self; ({ const Value t108996[] = {p_55040, c2_55043, element(get(c2_55043, NM(1288), SITE(72475)), 0.0), ({ const Value t108997 = self; ({ const Value t108998[] = {c2_55043, get(c2_55043, NM(2793), SITE(72476))}; invoke(t108997, NM(2664), SITE(72477), t108998, uint32_t(2)); }); })}; invoke(t108995, NM(1635), SITE(72478), t108996, uint32_t(4)); }); });
(void)({ const Value t108999 = x_55032; invoke(t108999, NM(40), SITE(72479), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t109000 = self; ({ const Value t109001[] = {p_55040, c2_55043, element(get(c2_55043, NM(1288), SITE(72480)), 0.0), ({ const Value t109002 = self; ({ const Value t109003[] = {c2_55043, get(c2_55043, NM(2793), SITE(72481))}; invoke(t109002, NM(2664), SITE(72482), t109003, uint32_t(2)); }); })}; invoke(t109000, NM(1635), SITE(72483), t109001, uint32_t(4)); }); });
if (!equal(get(c2_55043, NM(350), SITE(72484)), Value(0.0))) {
{
double q2_55050 = ({ Value t109005 = get(c2_55043, NM(61), SITE(72485)); (num(t109005) * num(({ const Value t109004 = get(c2_55043, NM(350), SITE(72486)); truthy(t109004) ? t109004 : Value((truthy(get(c2_55043, NM(2191), SITE(72487))) ? 0.125 : 0.15)); }))); });
(void)({ const Value t109006 = p_55040; ({ const Value t109007[] = {({ Value t109008 = get(c2_55043, NM(7), SITE(72488)); add(t109008, element(get(c2_55043, NM(442), SITE(72489)), 0.0)); }), ({ Value t109009 = get(c2_55043, NM(485), SITE(72490)); add(t109009, element(get(c2_55043, NM(442), SITE(72491)), 1.0)); }), Value(q2_55050), element(get(c2_55043, NM(1288), SITE(72492)), 1.0)}; invoke(t109006, NM(349), SITE(72493), t109007, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// keep4 8628
Value f7813(Value k_55088, Value f3_55089) { 
Value o_55090 = ({ const Value t109144 = element(global(NM(2510), SITE(72638)), k_55088); ({ const Value t109145[] = {global(NM(2510), SITE(72639))}; invoke(t109144, NM(1965), SITE(72640), t109145, uint32_t(1)); }); });
(void)({ Value t109147 = global(NM(2510), SITE(72641)); ({ const Value t109146 = Value(function(w7814, "", 0, {o_55090, f3_55089}, 2)); put(t109147, k_55088, t109146); t109146; }); });
return undefined;
}
// rgb2 8964
Value w7868(const Call& c) { (void)c;     Value c2_55221 = c[0]; Value a2_55222 = c[1]; 
return glue({TX(218), Value(double(i32(num(element(c2_55221, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_55221, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_55221, 2.0))) | i32(0.0))), TX(1), a2_55222, TX(22)});
}
// both 9851
Value w7922(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_55463 = c[0]; Value k_55464 = c[1]; Value w_55465 = c[2]; Value at19_55466 = c[3]; Value len3_55467 = c[4]; Value dt_55468 = c[5]; 
double need3_55469 = ((equal(gap3_55463, null) || !truthy(get(self, NM(220), SITE(73392)))) ? 1.0 : (less(gap3_55463, Value(0.0), 1) ? ({ double t110133 = ((num(w_55465) * (1.0 - num(at19_55466))) - 14.0); (t110133 / Jmax(1.0, (num(gap3_55463) * num(k_55464)))); }) : ({ double t110134 = ((num(w_55465) * num(at19_55466)) - 14.0); (t110134 / Jmax(1.0, ((num(len3_55467) - num(gap3_55463)) * num(k_55464)))); }))); Value R6_55470 = ({ const Value t110136 = self; Value t110135 = get(t110136, NM(329), SITE(73393)); if (!truthy(t110135)) { t110135 = made(SHAPE(1413), {Value(1.0), Value(0.0), Value(1.0), Value(true)}); set(t110136, NM(329), t110135, SITE(73394)); } t110135; });
if ((need3_55469 < 0.5)) {
(void)({ const bool t110137 = false; set(R6_55470, NM(1576), Value(t110137), SITE(73395)); t110137; });
} else {
if ((need3_55469 > 0.66)) {
(void)({ const bool t110138 = true; set(R6_55470, NM(1576), Value(t110138), SITE(73396)); t110138; });
}
}
double goal_55471 = (((need3_55469 >= 1.0) || !truthy(get(R6_55470, NM(1576), SITE(73397)))) ? 1.0 : Jmax(0.62, need3_55469));
if (((less(Value(goal_55471), get(R6_55470, NM(428), SITE(73398)), 0) || less(Value(goal_55471), add(get(R6_55470, NM(428), SITE(73399)), Value(0.1)), 1)) || ((goal_55471 == 1.0) && ((need3_55469 > 1.12) || !truthy(get(R6_55470, NM(1576), SITE(73400))))))) {
(void)({ const double t110139 = goal_55471; set(R6_55470, NM(428), Value(t110139), SITE(73401)); t110139; });
}
Value to2_55472 = get(R6_55470, NM(428), SITE(73402));
if (!truthy(get(self, NM(220), SITE(73403)))) {
{
(void)({ const double t110140 = 1.0; set(get(self, NM(329), SITE(73404)), NM(7), Value(t110140), SITE(73405)); t110140; });
(void)({ const double t110141 = 0.0; set(get(self, NM(329), SITE(73406)), NM(296), Value(t110141), SITE(73407)); t110141; });
}
} else {
(void)({ const Value t110142[] = {get(self, NM(329), SITE(73408)), to2_55472, Value(1.8), ({ const Value t110143[] = {dt_55468, Value(0.0), Value(0.1)}; call(G.clamp4_264, undefined, t110143, uint32_t(3)); })}; call(G.spring_334, undefined, t110142, uint32_t(4)); });
}
return get(get(self, NM(329), SITE(73409)), NM(7), SITE(73410));
}
// whirlOf 9975
Value w7932(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_55571 = c[0]; Value r4_55572 = c[1]; 
return (truthy(get(self, NM(1588), SITE(73551))) ? ({ const Value t110301[] = {Value(({ double t110305 = (std::fabs(num(v_55571)) / num(({ const Value t110302 = r4_55572; truthy(t110302) ? t110302 : Value(0.33); }))); (t110305 * num(({ const Value t110303[] = {({ const Value t110304 = get(self, NM(1173), SITE(73550)); truthy(t110304) ? t110304 : Value((1.0 / 60.0)); }), Value((1.0 / 60.0)), Value((1.0 / 30.0))}; call(G.clamp4_264, undefined, t110303, uint32_t(3)); }))); })), Value(0.24), Value(0.72)}; call(G.ease_267, undefined, t110301, uint32_t(3)); }) : Value(0.0));
}
// loadOf 10639
Value w7991(const Call& c) { Globals& G = *now_; (void)c;     Value id_55973 = c[0]; 
Value k_55974 = ({ const Value t111004[] = {id_55973, Value(6.0), Value(91.0)}; call(G.hash_268, undefined, t111004, uint32_t(3)); });
return (less(k_55974, Value(0.16), 0) ? TX(93) : (less(k_55974, Value(0.28), 0) ? TX(71) : (less(k_55974, Value(0.35), 0) ? TX(77) : (less(k_55974, Value(0.43), 0) ? TX(81) : (less(k_55974, Value(0.436), 0) ? TX(87) : (less(k_55974, Value(0.49), 0) ? null : (less(k_55974, Value(0.58), 0) ? TX(84) : null)))))));
}
// front 11253
Value w8069(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56277 = c[0]; 
(void)({ const Value t111504[] = {P15_56277, Value(96.0), Value(9.0)}; call(G.eye_439, undefined, t111504, uint32_t(3)); });
return undefined;
}
// back 12877
Value w8198(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56621 = c[0]; 
(void)({ const Value t113110[] = {P15_56621, ({ const Value t113111[] = {G.OLDP_513}; call(G.shell_450, undefined, t113111, uint32_t(1)); }), Value(function(w8199, "", 0, {P15_56621}, 2))}; call(G.inside3_452, undefined, t113110, uint32_t(3)); });
for (Walk t113112(listed({Value(30.0)})); t113112.next();) { Value x_56622 = t113112.now();
(void)({ const Value t113113 = P15_56621; ({ const Value t113114[] = {glue({TX(89), x_56622, TX(6986), x_56622, TX(7037)}), Value(1.6), TX(119), Value(1.0)}; invoke(t113113, NM(128), SITE(74642), t113114, uint32_t(4)); }); });
}
(void)({ const Value t113115 = P15_56621; ({ const Value t113116[] = {TX(7038), Value(3.0), TX(119), Value(1.0)}; invoke(t113115, NM(117), SITE(74643), t113116, uint32_t(4)); }); });
(void)({ const Value t113117 = P15_56621; ({ const Value t113118[] = {TX(7039), Value(2.0), TX(119), Value(1.0)}; invoke(t113117, NM(117), SITE(74644), t113118, uint32_t(4)); }); });
(void)({ const Value t113119[] = {P15_56621, listed({listed({Value(73.0), Value(74.0)}), listed({Value(83.0), Value(74.0)}), listed({Value(82.6), Value(104.0)}), listed({Value(73.0), Value(104.0)})}), TX(7040), Value(true), Value(1.0), TX(119)}; call(G.lam_7283, undefined, t113119, uint32_t(6)); });
(void)({ const Value t113120 = P15_56621; ({ const Value t113121[] = {({ const Value t113122[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(111.0), Value(1.0)}; call(G.bx3_445, undefined, t113122, uint32_t(5)); }), Value(0.7), TX(123), Value(0.9)}; invoke(t113120, NM(117), SITE(74645), t113121, uint32_t(4)); }); });
for (Walk t113123(listed({Value(72.0), Value(100.0)})); t113123.next();) { Value y_56623 = t113123.now();
(void)({ const Value t113124 = P15_56621; ({ const Value t113125[] = {glue({TX(7041), y_56623, TX(7042), y_56623}), Value(0.8), TX(123), Value(0.55)}; invoke(t113124, NM(117), SITE(74646), t113125, uint32_t(4)); }); });
}
(void)({ const Value t113126 = P15_56621; ({ const Value t113127[] = {({ const Value t113128[] = {Value(56.0), Value(104.0), Value(64.0), Value(109.0), Value(1.0)}; call(G.bx3_445, undefined, t113128, uint32_t(5)); }), TX(119)}; invoke(t113126, NM(129), SITE(74647), t113127, uint32_t(2)); }); });
(void)({ const Value t113129 = P15_56621; ({ const Value t113130[] = {({ const Value t113131[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(78.0)}; call(G.bx3_445, undefined, t113131, uint32_t(4)); }), Value(64.0), Value(78.0), listed({listed({Value(0.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.0)})})}; invoke(t113129, NM(127), SITE(74648), t113130, uint32_t(4)); }); });
return undefined;
}
// face 13102
Value w8215(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56669 = c[0]; 
(void)({ const Value t113427 = P15_56669; ({ const Value t113428[] = {({ const Value t113429[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx3_445, undefined, t113429, uint32_t(4)); }), TX(165)}; invoke(t113427, NM(116), SITE(74737), t113428, uint32_t(2)); }); });
(void)({ const Value t113430 = P15_56669; ({ const Value t113431[] = {({ const Value t113432[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx3_445, undefined, t113432, uint32_t(4)); }), TX(165), Value(0.8)}; invoke(t113430, NM(116), SITE(74738), t113431, uint32_t(3)); }); });
return undefined;
}
// first 13625
Value w8259(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56755 = c[0]; 
(void)({ const Value t113951[] = {P15_56755, Value(118.0), Value(122.0)}; call(G.deck_529, undefined, t113951, uint32_t(3)); });
return undefined;
}
// nose 14433
Value w8314(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56902 = c[0]; 
(void)({ const Value t114673 = P15_56902; ({ const Value t114674[] = {({ const Value t114675[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov3_446, undefined, t114675, uint32_t(4)); }), Value(0.8), TX(123), Value(0.5)}; invoke(t114673, NM(117), SITE(75110), t114674, uint32_t(4)); }); });
(void)({ const Value t114676 = P15_56902; ({ const Value t114677[] = {({ const Value t114678[] = {Value(30.0), Value(84.0), Value(46.0), Value(126.0)}; call(G.bx3_445, undefined, t114678, uint32_t(4)); }), TX(119)}; invoke(t114676, NM(129), SITE(75111), t114677, uint32_t(2)); }); });
return undefined;
}
// function 16032
Value w8436(const Call& c) { (void)c;   const Value P15_57231 = c.fn->held_()[0];   
return f132(P15_57231, 138.0, 150.0, 80.0);
}
// at 18507
Value w8539(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t121248 = get(self, NM(779), SITE(77394)); element(t121248, (num(lengthOf(get(self, NM(779), SITE(77395)), SITE(77396))) - 1.0)); });
}
// function 20037
Value w8620(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_58072 = c.fn->held_()[0]; const Value bare6_58073 = c.fn->held_()[1];   
return ({ const Value t121688[] = {S44_58072, bare6_58073}; call(G.side2_661, undefined, t121688, uint32_t(2)); });
}
// HAT 23846
Value w8650(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t121949 = G.hat_696; if (t121949.none()) { t121949 = ({ const Value t121950[] = {TX(8168)}; call(G.make2_690, undefined, t121950, uint32_t(1)); }); G.hat_696 = t121949; } t121949; });
}
// function 25430
Value w8714(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58347 = c[0]; 
return ({ const Value t122287[] = {({ const Value t122288[] = {s2_58347}; call(G.list_734, undefined, t122288, uint32_t(1)); }), Value(true)}; call(G.curve_735, undefined, t122287, uint32_t(2)); });
}
// R2 27346
Value w8800(const Call& c) { (void)c;     Value n3_58762 = c[0]; 
return Value((Jround((num(n3_58762) * 100.0)) / 100.0));
}
// arc 29853
Value w8942(const Call& c) { (void)c;     Value x_59461 = c[0]; Value y_59462 = c[1]; Value r4_59463 = c[2]; Value R6_59464 = c[3]; Value a2_59465 = c[4]; Value b_59466 = c[5]; 
double n3_59468 = Jmax(2.0, std::ceil((std::fabs((num(b_59466) - num(a2_59465))) / 8.0))); Value o_59469 = Value(array());
{ double i_59472 = 0.0;
for (; (i_59472 <= n3_59468); (i_59472 = (i_59472 + 1.0))) {
(void)({ const Value t129628 = o_59469; ({ const Value t129629[] = {f8943(R6_59464, add(a2_59465, Value((({ double t129630 = (num(b_59466) - num(a2_59465)); (t129630 * i_59472); }) / n3_59468))), x_59461, y_59462)}; invoke(t129628, NM(2), SITE(80624), t129629, uint32_t(1)); }); });
} }
{ double i_59473 = n3_59468;
for (; (i_59473 >= 0.0); (i_59473 = (i_59473 - 1.0))) {
(void)({ const Value t129632 = o_59469; ({ const Value t129633[] = {f8943(r4_59463, add(a2_59465, Value((({ double t129634 = (num(b_59466) - num(a2_59465)); (t129634 * i_59473); }) / n3_59468))), x_59461, y_59462)}; invoke(t129632, NM(2), SITE(80625), t129633, uint32_t(1)); }); });
} }
return add(add(TX(89), ({ const Value t129635 = o_59469; ({ const Value t129636[] = {TX(69)}; invoke(t129635, NM(17), SITE(80626), t129636, uint32_t(1)); }); })), TX(91));
}
// bonnet 30721
Value w8972(const Call& c) { (void)c;     Value P15_59622 = c[0]; 
Value m3_59623 = TX(9862); Value a2_59624 = TX(9863); Value b_59625 = TX(9864);
(void)({ const Value t131179 = P15_59622; ({ const Value t131180[] = {m3_59623, Value((-34.0)), Value((-21.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.8), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t131179, NM(127), SITE(81215), t131180, uint32_t(4)); }); });
{ double i_59626 = 0.0;
for (; (i_59626 < 4.0); (i_59626 = (i_59626 + 1.0))) {
(void)({ const Value t131182 = P15_59622; ({ const Value t131183[] = {glue({TX(89), Value((2.0 - (i_59626 * 2.0))), TX(1), Value(((-22.4) - (i_59626 * 1.1))), TX(69), Value((54.0 + (i_59626 * 2.0))), TX(1), Value(((-22.4) - (i_59626 * 1.1)))}), Value(0.35), TX(1974), Value(0.7)}; invoke(t131182, NM(117), SITE(81216), t131183, uint32_t(4)); }); });
} }
for (Walk t131184(listed({a2_59624, b_59625})); t131184.next();) { Value d_59627 = t131184.now();
{
(void)({ const Value t131185 = P15_59622; ({ const Value t131186[] = {d_59627, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1974)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t131185, NM(127), SITE(81217), t131186, uint32_t(4)); }); });
(void)({ const Value t131187 = P15_59622; ({ const Value t131188[] = {d_59627, Value(0.4), TX(123), Value(0.5)}; invoke(t131187, NM(117), SITE(81218), t131188, uint32_t(4)); }); });
}
}
return undefined;
}
// front 33246
Value w9065(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60324 = c[0]; 
(void)({ const Value t135422 = P15_60324; ({ const Value t135423[] = {({ const Value t135424[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t135424, uint32_t(4)); }), TX(70)}; invoke(t135422, NM(116), SITE(82887), t135423, uint32_t(2)); }); });
(void)({ const Value t135425 = P15_60324; ({ const Value t135426[] = {Value(74.0), Value(28.4), Value(18.0)}; invoke(t135425, NM(150), SITE(82888), t135426, uint32_t(3)); }); });
(void)({ const Value t135427[] = {P15_60324, ({ const Value t135428[] = {G.E45f_895}; call(G.half_737, undefined, t135428, uint32_t(1)); }), Value(172.0), Value(13.0), Value(113.0), Value(76.0)}; call(G.paint_744, undefined, t135427, uint32_t(6)); });
Value T6_60325 = ({ const Value t135429[] = {TX(10695)}; call(G.half_737, undefined, t135429, uint32_t(1)); });
(void)({ const Value t135430 = P15_60324; ({ const Value t135431[] = {T6_60325, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t135430, NM(116), SITE(82889), t135431, uint32_t(2)); }); });
(void)({ const Value t135432 = P15_60324; ({ const Value t135433[] = {T6_60325, Value(104.0), Value(113.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)})})}; invoke(t135432, NM(127), SITE(82890), t135433, uint32_t(4)); }); });
(void)({ const Value t135434[] = {P15_60324, ({ const Value t135435[] = {TX(10696)}; call(G.half_737, undefined, t135435, uint32_t(1)); }), ({ const Value t135436[] = {TX(10697)}; call(G.half_737, undefined, t135436, uint32_t(1)); }), Value(78.0), Value(106.0)}; call(G.pane2_746, undefined, t135434, uint32_t(5)); });
(void)({ const Value t135437 = P15_60324; ({ const Value t135438[] = {({ const Value t135439[] = {TX(10698)}; call(G.run2_740, undefined, t135439, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t135437, NM(117), SITE(82891), t135438, uint32_t(4)); }); });
(void)({ const Value t135440 = P15_60324; ({ const Value t135441[] = {({ const Value t135442[] = {TX(10699)}; call(G.half_737, undefined, t135442, uint32_t(1)); }), Value(46.0), Value(77.0), listed({listed({Value(0.0), TX(113), Value(0.34)}), listed({Value(0.5), TX(113), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.06)})})}; invoke(t135440, NM(127), SITE(82892), t135441, uint32_t(4)); }); });
(void)({ const Value t135443 = P15_60324; ({ const Value t135444[] = {({ const Value t135445[] = {TX(10700)}; call(G.run2_740, undefined, t135445, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t135443, NM(117), SITE(82893), t135444, uint32_t(4)); }); });
Value O2_60326 = ({ const Value t135446[] = {TX(10701)}; call(G.shut_739, undefined, t135446, uint32_t(1)); });
(void)({ const Value t135447 = P15_60324; ({ const Value t135448[] = {O2_60326, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t135447, NM(129), SITE(82894), t135448, uint32_t(2)); }); });
for (Walk t135449(listed({Value(67.6), Value(69.4), Value(71.2), Value(73.0), Value(74.6)})); t135449.next();) { Value y_60330 = t135449.now();
(void)({ const Value t135450 = P15_60324; ({ const Value t135451[] = {glue({TX(7080), y_60330, TX(7341), Value(Jround((40.0 + ((num(y_60330) - 67.6) * 1.8))))}), Value(0.55), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.8)}; invoke(t135450, NM(128), SITE(82895), t135451, uint32_t(4)); }); });
}
(void)({ const Value t135452 = P15_60324; ({ const Value t135453[] = {O2_60326, Value(0.5), TX(123), Value(0.8)}; invoke(t135452, NM(128), SITE(82896), t135453, uint32_t(4)); }); });
(void)({ const Value t135454 = P15_60324; ({ const Value t135455[] = {({ const Value t135456[] = {TX(10702)}; call(G.shut_739, undefined, t135456, uint32_t(1)); }), Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.36)})})}; invoke(t135454, NM(135), SITE(82897), t135455, uint32_t(4)); }); });
Value L5_60327 = ({ const Value t135457[] = {TX(10703)}; call(G.shut_739, undefined, t135457, uint32_t(1)); });
(void)({ const Value t135458 = P15_60324; ({ const Value t135459[] = {L5_60327, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t135458, NM(129), SITE(82898), t135459, uint32_t(2)); }); });
(void)({ const Value t135460 = P15_60324; ({ const Value t135461[] = {({ const Value t135462[] = {TX(10704)}; call(G.shut_739, undefined, t135462, uint32_t(1)); }), Value(48.0), Value(72.0), listed({listed({Value(0.0), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)})}), listed({Value(1.0), listed({Value(58.0), Value(64.0), Value(69.0)})})})}; invoke(t135460, NM(135), SITE(82899), t135461, uint32_t(4)); }); });
(void)({ const Value t135463 = P15_60324; ({ const Value t135464[] = {({ const Value t135465[] = {Value(59.4), Value(55.4), Value(5.4)}; call(G.ov4_741, undefined, t135465, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t135463, NM(129), SITE(82900), t135464, uint32_t(2)); }); });
(void)({ const Value t135466 = P15_60324; ({ const Value t135467[] = {TX(117), ({ const Value t135468[] = {Value(59.4), Value(55.4), Value(4.6)}; call(G.ov4_741, undefined, t135468, uint32_t(3)); }), listed({Value(190.0), Value(199.0), Value(204.0)})}; invoke(t135466, NM(133), SITE(82901), t135467, uint32_t(3)); }); });
(void)({ const Value t135469 = P15_60324; ({ const Value t135470[] = {({ const Value t135471[] = {Value(59.4), Value(55.4), Value(5.0)}; call(G.ov4_741, undefined, t135471, uint32_t(3)); }), Value(0.5), TX(116), Value(0.9)}; invoke(t135469, NM(128), SITE(82902), t135470, uint32_t(4)); }); });
(void)({ const Value t135472 = P15_60324; ({ const Value t135473[] = {({ const Value t135474[] = {Value(67.2), Value(63.0), Value(5.2)}; call(G.ov4_741, undefined, t135474, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t135472, NM(129), SITE(82903), t135473, uint32_t(2)); }); });
(void)({ const Value t135475 = P15_60324; ({ const Value t135476[] = {TX(364), ({ const Value t135477[] = {Value(67.2), Value(63.0), Value(4.4)}; call(G.ov4_741, undefined, t135477, uint32_t(3)); }), listed({Value(182.0), Value(191.0), Value(196.0)})}; invoke(t135475, NM(133), SITE(82904), t135476, uint32_t(3)); }); });
(void)({ const Value t135478 = P15_60324; ({ const Value t135479[] = {({ const Value t135480[] = {Value(67.2), Value(63.0), Value(4.8)}; call(G.ov4_741, undefined, t135480, uint32_t(3)); }), Value(0.5), TX(116), Value(0.9)}; invoke(t135478, NM(128), SITE(82905), t135479, uint32_t(4)); }); });
(void)({ const Value t135481 = P15_60324; ({ const Value t135482[] = {TX(143), ({ const Value t135483[] = {Value(73.4), Value(67.6), Value(2.2), Value(1.9)}; call(G.ov4_741, undefined, t135483, uint32_t(4)); }), listed({Value(196.0), Value(128.0), Value(60.0)})}; invoke(t135481, NM(133), SITE(82906), t135482, uint32_t(3)); }); });
(void)({ const Value t135484 = P15_60324; ({ const Value t135485[] = {L5_60327, Value(58.0), Value(72.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t135484, NM(135), SITE(82907), t135485, uint32_t(4)); }); });
(void)({ const Value t135486 = P15_60324; ({ const Value t135487[] = {L5_60327, Value(0.55), TX(123), Value(0.8)}; invoke(t135486, NM(128), SITE(82908), t135487, uint32_t(4)); }); });
Value e_60328 = ({ const Value t135488[] = {TX(10705)}; call(G.shut_739, undefined, t135488, uint32_t(1)); });
(void)({ const Value t135489 = P15_60324; ({ const Value t135490[] = {e_60328, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t135489, NM(129), SITE(82909), t135490, uint32_t(2)); }); });
(void)({ const Value t135491 = P15_60324; ({ const Value t135492[] = {TX(7020), ({ const Value t135493[] = {TX(10706)}; call(G.shut_739, undefined, t135493, uint32_t(1)); }), listed({Value(200.0), Value(207.0), Value(211.0)})}; invoke(t135491, NM(133), SITE(82910), t135492, uint32_t(3)); }); });
(void)({ const Value t135494 = P15_60324; ({ const Value t135495[] = {e_60328, Value(0.4), TX(123), Value(0.7)}; invoke(t135494, NM(128), SITE(82911), t135495, uint32_t(4)); }); });
(void)({ const Value t135496 = P15_60324; ({ const Value t135497[] = {({ const Value t135498[] = {TX(10707)}; call(G.shut_739, undefined, t135498, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t135496, NM(129), SITE(82912), t135497, uint32_t(2)); }); });
for (Walk t135499(listed({Value(46.0), Value(49.4), Value(52.8), Value(56.0)})); t135499.next();) { Value x_60331 = t135499.now();
(void)({ const Value t135500 = P15_60324; ({ const Value t135501[] = {glue({TX(89), x_60331, TX(10708)}), Value(0.7), TX(120), Value(0.9)}; invoke(t135500, NM(128), SITE(82913), t135501, uint32_t(4)); }); });
}
for (Walk t135502(listed({Value(33.0), Value(37.4)})); t135502.next();) { Value y_60332 = t135502.now();
(void)({ const Value t135503 = P15_60324; ({ const Value t135504[] = {glue({TX(10709), y_60332, TX(10710)}), Value(0.6), TX(120), Value(0.8)}; invoke(t135503, NM(128), SITE(82914), t135504, uint32_t(4)); }); });
}
Value G23_60329 = ({ const Value t135505[] = {TX(10711)}; call(G.half_737, undefined, t135505, uint32_t(1)); });
(void)({ const Value t135506 = P15_60324; ({ const Value t135507[] = {G23_60329, TX(70)}; invoke(t135506, NM(116), SITE(82915), t135507, uint32_t(2)); }); });
for (Walk t135508(listed({Value(0.0), Value(7.8), Value(15.6), Value(23.4)})); t135508.next();) { Value x_60333 = t135508.now();
{
(void)({ const Value t135509 = P15_60324; ({ const Value t135510[] = {glue({TX(89), x_60333, TX(10712)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t135509, NM(117), SITE(82916), t135510, uint32_t(4)); }); });
if (truthy(x_60333)) {
(void)({ const Value t135511 = P15_60324; ({ const Value t135512[] = {glue({TX(89), Value((-num(x_60333))), TX(10712)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t135511, NM(117), SITE(82917), t135512, uint32_t(4)); }); });
}
}
}
for (Walk t135513(listed({Value(27.4), Value(31.8), Value(36.2)})); t135513.next();) { Value y_60334 = t135513.now();
(void)({ const Value t135514 = P15_60324; ({ const Value t135515[] = {glue({TX(9636), y_60334, TX(10713)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t135514, NM(117), SITE(82918), t135515, uint32_t(4)); }); });
}
(void)({ const Value t135516 = P15_60324; ({ const Value t135517[] = {({ const Value t135518[] = {TX(10711)}; call(G.half_737, undefined, t135518, uint32_t(1)); }), Value(0.6), TX(123), Value(0.8)}; invoke(t135516, NM(117), SITE(82919), t135517, uint32_t(4)); }); });
(void)({ const Value t135519 = P15_60324; ({ const Value t135520[] = {({ const Value t135521[] = {Value(33.6), Value(34.0), Value(4.9)}; call(G.ov4_741, undefined, t135521, uint32_t(3)); }), TX(70)}; invoke(t135519, NM(129), SITE(82920), t135520, uint32_t(2)); }); });
(void)({ const Value t135522 = P15_60324; ({ const Value t135523[] = {({ const Value t135524[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov4_741, undefined, t135524, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t135522, NM(129), SITE(82921), t135523, uint32_t(2)); }); });
(void)({ const Value t135525 = P15_60324; ({ const Value t135526[] = {({ const Value t135527[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov4_741, undefined, t135527, uint32_t(3)); }), Value(30.0), Value(38.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t135525, NM(135), SITE(82922), t135526, uint32_t(4)); }); });
(void)({ const Value t135528 = P15_60324; ({ const Value t135529[] = {({ const Value t135530[] = {Value(33.6), Value(34.0), Value(4.4)}; call(G.ov4_741, undefined, t135530, uint32_t(3)); }), Value(0.4), TX(116), Value(0.7)}; invoke(t135528, NM(128), SITE(82923), t135529, uint32_t(4)); }); });
(void)({ const Value t135531 = P15_60324; ({ const Value t135532[] = {({ const Value t135533[] = {TX(10714)}; call(G.half_737, undefined, t135533, uint32_t(1)); }), Value(13.0), Value(26.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.16)})})}; invoke(t135531, NM(127), SITE(82924), t135532, uint32_t(4)); }); });
(void)({ const Value t135534 = P15_60324; ({ const Value t135535[] = {({ const Value t135536[] = {TX(10715)}; call(G.arch_738, undefined, t135536, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t135534, NM(117), SITE(82925), t135535, uint32_t(4)); }); });
(void)({ const Value t135537 = P15_60324; ({ const Value t135538[] = {({ const Value t135539[] = {TX(10716)}; call(G.half_737, undefined, t135539, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t135537, NM(116), SITE(82926), t135538, uint32_t(3)); }); });
(void)({ const Value t135540 = P15_60324; ({ const Value t135541[] = {Value(0.0), Value(20.6), Value(46.0), Value(10.4)}; invoke(t135540, NM(136), SITE(82927), t135541, uint32_t(4)); }); });
(void)({ const Value t135542 = P15_60324; ({ const Value t135543[] = {({ const Value t135544[] = {TX(10717)}; call(G.run2_740, undefined, t135544, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t135542, NM(128), SITE(82928), t135543, uint32_t(4)); }); });
return undefined;
}
// rear 33715
Value w9086(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60400 = c[0]; 
(void)({ const Value t136354 = P15_60400; ({ const Value t136355[] = {({ const Value t136356[] = {Value((-62.0)), Value(19.0), Value(124.0), Value(22.0)}; call(G.box4_742, undefined, t136356, uint32_t(4)); }), TX(70)}; invoke(t136354, NM(116), SITE(83207), t136355, uint32_t(2)); }); });
(void)({ const Value t136357 = P15_60400; ({ const Value t136358[] = {Value(72.4), Value(31.4), Value(23.6)}; invoke(t136357, NM(150), SITE(83208), t136358, uint32_t(3)); }); });
(void)({ const Value t136359[] = {P15_60400, ({ const Value t136360[] = {G.E48r_902}; call(G.half_737, undefined, t136360, uint32_t(1)); }), Value(173.5), Value(23.0), Value(124.4), Value(86.0)}; call(G.paint_744, undefined, t136359, uint32_t(6)); });
(void)({ const Value t136361[] = {P15_60400, ({ const Value t136362[] = {TX(10874)}; call(G.half_737, undefined, t136362, uint32_t(1)); }), ({ const Value t136363[] = {TX(10875)}; call(G.half_737, undefined, t136363, uint32_t(1)); }), Value(92.0), Value(117.0)}; call(G.pane2_746, undefined, t136361, uint32_t(5)); });
for (Walk t136364(listed({Value(99.0), Value(103.0), Value(107.0), Value(111.0)})); t136364.next();) { Value y_60404 = t136364.now();
(void)({ const Value t136365 = P15_60400; ({ const Value t136366[] = {({ const Value t136367[] = {glue({TX(8485), add(y_60404, Value(0.5)), TX(67), Value((64.0 - ((num(y_60404) - 97.0) * 0.6))), TX(1), y_60404})}; call(G.arch_738, undefined, t136367, uint32_t(1)); }), Value(0.2), TX(129), Value(0.3)}; invoke(t136365, NM(117), SITE(83209), t136366, uint32_t(4)); }); });
}
(void)({ const Value t136368 = P15_60400; ({ const Value t136369[] = {({ const Value t136370[] = {TX(10876)}; call(G.run2_740, undefined, t136370, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t136368, NM(117), SITE(83210), t136369, uint32_t(4)); }); });
(void)({ const Value t136371 = P15_60400; ({ const Value t136372[] = {({ const Value t136373[] = {Value((-33.0)), Value(96.8), Value(1.6), Value(1.2)}; call(G.ov4_741, undefined, t136373, uint32_t(4)); }), TX(70)}; invoke(t136371, NM(116), SITE(83211), t136372, uint32_t(2)); }); });
Value B14_60401 = ({ const Value t136374[] = {TX(10877)}; call(G.half_737, undefined, t136374, uint32_t(1)); });
(void)({ const Value t136375 = P15_60400; ({ const Value t136376[] = {B14_60401, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t136375, NM(116), SITE(83212), t136376, uint32_t(2)); }); });
(void)({ const Value t136377 = P15_60400; ({ const Value t136378[] = {B14_60401, Value(88.0), Value(98.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.9)})})}; invoke(t136377, NM(127), SITE(83213), t136378, uint32_t(4)); }); });
(void)({ const Value t136379 = P15_60400; ({ const Value t136380[] = {({ const Value t136381[] = {TX(10878)}; call(G.arch_738, undefined, t136381, uint32_t(1)); }), Value(0.5), TX(70), Value(0.7)}; invoke(t136379, NM(117), SITE(83214), t136380, uint32_t(4)); }); });
(void)({ const Value t136382 = P15_60400; ({ const Value t136383[] = {({ const Value t136384[] = {TX(10879)}; call(G.half_737, undefined, t136384, uint32_t(1)); }), Value(81.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t136382, NM(127), SITE(83215), t136383, uint32_t(4)); }); });
(void)({ const Value t136385 = P15_60400; ({ const Value t136386[] = {({ const Value t136387[] = {TX(10880)}; call(G.arch_738, undefined, t136387, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t136385, NM(117), SITE(83216), t136386, uint32_t(4)); }); });
(void)({ const Value t136388 = P15_60400; ({ const Value t136389[] = {TX(10881), Value(0.4), TX(123), Value(0.7)}; invoke(t136388, NM(128), SITE(83217), t136389, uint32_t(4)); }); });
(void)({ const Value t136390 = P15_60400; ({ const Value t136391[] = {({ const Value t136392[] = {TX(10882)}; call(G.run2_740, undefined, t136392, uint32_t(1)); }), Value(0.3), TX(123), Value(0.35)}; invoke(t136390, NM(128), SITE(83218), t136391, uint32_t(4)); }); });
(void)({ const Value t136393 = P15_60400; ({ const Value t136394[] = {({ const Value t136395[] = {Value(0.0), Value(84.4), Value(1.2)}; call(G.ov4_741, undefined, t136395, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t136393, NM(116), SITE(83219), t136394, uint32_t(3)); }); });
Value L5_60402 = ({ const Value t136396[] = {TX(10883)}; call(G.shut_739, undefined, t136396, uint32_t(1)); });
(void)({ const Value t136397 = P15_60400; ({ const Value t136398[] = {L5_60402, listed({Value(18.0), Value(18.0), Value(19.0)})}; invoke(t136397, NM(129), SITE(83220), t136398, uint32_t(2)); }); });
(void)({ const Value t136399 = P15_60400; ({ const Value t136400[] = {TX(279), ({ const Value t136401[] = {Value(32.0), Value(68.0), Value(11.6), Value(7.0)}; call(G.box4_742, undefined, t136401, uint32_t(4)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t136399, NM(133), SITE(83221), t136400, uint32_t(3)); }); });
(void)({ const Value t136402 = P15_60400; ({ const Value t136403[] = {TX(144), ({ const Value t136404[] = {Value(44.6), Value(68.0), Value(11.0), Value(7.0)}; call(G.box4_742, undefined, t136404, uint32_t(4)); }), listed({Value(212.0), Value(214.0), Value(212.0)})}; invoke(t136402, NM(133), SITE(83222), t136403, uint32_t(3)); }); });
(void)({ const Value t136405 = P15_60400; ({ const Value t136406[] = {TX(143), ({ const Value t136407[] = {TX(10884)}; call(G.shut_739, undefined, t136407, uint32_t(1)); }), listed({Value(218.0), Value(112.0), Value(36.0)})}; invoke(t136405, NM(133), SITE(83223), t136406, uint32_t(3)); }); });
(void)({ const Value t136408 = P15_60400; ({ const Value t136409[] = {TX(60), ({ const Value t136410[] = {Value(32.0), Value(60.2), Value(11.6), Value(6.9)}; call(G.box4_742, undefined, t136410, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t136408, NM(133), SITE(83224), t136409, uint32_t(3)); }); });
(void)({ const Value t136411 = P15_60400; ({ const Value t136412[] = {TX(60), ({ const Value t136413[] = {Value(44.6), Value(60.2), Value(11.0), Value(6.9)}; call(G.box4_742, undefined, t136413, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t136411, NM(133), SITE(83225), t136412, uint32_t(3)); }); });
(void)({ const Value t136414 = P15_60400; ({ const Value t136415[] = {TX(279), ({ const Value t136416[] = {TX(10885)}; call(G.shut_739, undefined, t136416, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t136414, NM(133), SITE(83226), t136415, uint32_t(3)); }); });
(void)({ const Value t136417 = P15_60400; ({ const Value t136418[] = {L5_60402, Value(59.0), Value(76.0), listed({listed({Value(0.0), TX(70), Value(0.26)}), listed({Value(0.55), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t136417, NM(135), SITE(83227), t136418, uint32_t(4)); }); });
{ double y_60405 = 61.6;
for (; (y_60405 < 75.0); (void)(y_60405 = (y_60405 + 1.7))) {
(void)({ const Value t136420 = P15_60400; ({ const Value t136421[] = {glue({TX(10505), Value(y_60405), TX(10886)}), Value(0.18), TX(70), Value(0.35)}; invoke(t136420, NM(128), SITE(83228), t136421, uint32_t(4)); }); });
} }
(void)({ const Value t136422 = P15_60400; ({ const Value t136423[] = {Value(0.0), Value(66.6), Value(52.0), Value(11.0)}; invoke(t136422, NM(136), SITE(83229), t136423, uint32_t(4)); }); });
for (Walk t136424(listed({Value(51.4), Value(53.4), Value(55.4)})); t136424.next();) { Value y_60406 = t136424.now();
(void)({ const Value t136425 = P15_60400; ({ const Value t136426[] = {({ const Value t136427[] = {glue({TX(8485), y_60406, TX(10887), y_60406})}; call(G.arch_738, undefined, t136427, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t136425, NM(117), SITE(83230), t136426, uint32_t(4)); }); });
}
(void)({ const Value t136428 = P15_60400; ({ const Value t136429[] = {({ const Value t136430[] = {TX(10888)}; call(G.half_737, undefined, t136430, uint32_t(1)); }), Value(49.0), Value(58.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t136428, NM(127), SITE(83231), t136429, uint32_t(4)); }); });
Value R6_60403 = ({ const Value t136431[] = {TX(10889)}; call(G.half_737, undefined, t136431, uint32_t(1)); });
(void)({ const Value t136432 = P15_60400; ({ const Value t136433[] = {R6_60403, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t136432, NM(116), SITE(83232), t136433, uint32_t(2)); }); });
(void)({ const Value t136434 = P15_60400; ({ const Value t136435[] = {R6_60403, Value(41.0), Value(48.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.9)})})}; invoke(t136434, NM(127), SITE(83233), t136435, uint32_t(4)); }); });
(void)({ const Value t136436 = P15_60400; ({ const Value t136437[] = {({ const Value t136438[] = {TX(10890)}; call(G.half_737, undefined, t136438, uint32_t(1)); }), Value(36.0), Value(41.4), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.55)})})}; invoke(t136436, NM(127), SITE(83234), t136437, uint32_t(4)); }); });
(void)({ const Value t136439 = P15_60400; ({ const Value t136440[] = {({ const Value t136441[] = {TX(10891)}; call(G.half_737, undefined, t136441, uint32_t(1)); }), TX(70)}; invoke(t136439, NM(116), SITE(83235), t136440, uint32_t(2)); }); });
(void)({ const Value t136442 = P15_60400; ({ const Value t136443[] = {({ const Value t136444[] = {TX(10892)}; call(G.half_737, undefined, t136444, uint32_t(1)); }), Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(1974), Value(0.7)}), listed({Value(0.7), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t136442, NM(127), SITE(83236), t136443, uint32_t(4)); }); });
(void)({ const Value t136445 = P15_60400; ({ const Value t136446[] = {({ const Value t136447[] = {TX(10893)}; call(G.run2_740, undefined, t136447, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t136445, NM(128), SITE(83237), t136446, uint32_t(4)); }); });
(void)({ const Value t136448 = P15_60400; ({ const Value t136449[] = {({ const Value t136450[] = {TX(10894)}; call(G.shut_739, undefined, t136450, uint32_t(1)); }), TX(70)}; invoke(t136448, NM(116), SITE(83238), t136449, uint32_t(2)); }); });
(void)({ const Value t136451 = P15_60400; ({ const Value t136452[] = {Value((-35.6)), Value(24.4), Value(5.2), Value(4.6), Value(false)}; invoke(t136451, NM(153), SITE(83239), t136452, uint32_t(5)); }); });
(void)({ const Value t136453 = P15_60400; ({ const Value t136454[] = {({ const Value t136455[] = {TX(10895)}; call(G.run2_740, undefined, t136455, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t136453, NM(128), SITE(83240), t136454, uint32_t(4)); }); });
return undefined;
}
// front 34121
Value w9097(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60496 = c[0]; 
(void)({ const Value t137193 = P15_60496; ({ const Value t137194[] = {({ const Value t137195[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(24.0)}; call(G.box4_742, undefined, t137195, uint32_t(4)); }), TX(70)}; invoke(t137193, NM(116), SITE(83484), t137194, uint32_t(2)); }); });
(void)({ const Value t137196 = P15_60496; ({ const Value t137197[] = {Value(76.8), Value(30.3), Value(22.5)}; invoke(t137196, NM(150), SITE(83485), t137197, uint32_t(3)); }); });
(void)({ const Value t137198[] = {P15_60496, ({ const Value t137199[] = {G.E52f_907}; call(G.half_737, undefined, t137199, uint32_t(1)); }), Value(200.0), Value(15.0), Value(107.0), Value(74.0)}; call(G.paint_744, undefined, t137198, uint32_t(6)); });
(void)({ const Value t137200[] = {P15_60496, ({ const Value t137201[] = {TX(11017)}; call(G.half_737, undefined, t137201, uint32_t(1)); }), ({ const Value t137202[] = {TX(11018)}; call(G.half_737, undefined, t137202, uint32_t(1)); }), Value(79.0), Value(105.0)}; call(G.pane2_746, undefined, t137200, uint32_t(5)); });
(void)({ const Value t137203 = P15_60496; ({ const Value t137204[] = {({ const Value t137205[] = {TX(11019)}; call(G.run2_740, undefined, t137205, uint32_t(1)); }), Value(1.3), TX(70), Value(0.95)}; invoke(t137203, NM(117), SITE(83486), t137204, uint32_t(4)); }); });
(void)({ const Value t137206 = P15_60496; ({ const Value t137207[] = {({ const Value t137208[] = {TX(11020)}; call(G.run2_740, undefined, t137208, uint32_t(1)); }), Value(0.9), TX(70), Value(0.95)}; invoke(t137206, NM(117), SITE(83487), t137207, uint32_t(4)); }); });
(void)({ const Value t137209 = P15_60496; ({ const Value t137210[] = {({ const Value t137211[] = {TX(11021)}; call(G.half_737, undefined, t137211, uint32_t(1)); }), Value(42.0), Value(79.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(0.5), TX(113), Value(0.26)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t137209, NM(127), SITE(83488), t137210, uint32_t(4)); }); });
(void)({ const Value t137212 = P15_60496; ({ const Value t137213[] = {({ const Value t137214[] = {TX(11022)}; call(G.half_737, undefined, t137214, uint32_t(1)); }), Value(43.0), Value(78.6), listed({listed({Value(0.0), TX(281), Value(0.02)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t137212, NM(127), SITE(83489), t137213, uint32_t(4)); }); });
(void)({ const Value t137215 = P15_60496; ({ const Value t137216[] = {({ const Value t137217[] = {TX(11023)}; call(G.run2_740, undefined, t137217, uint32_t(1)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t137215, NM(128), SITE(83490), t137216, uint32_t(4)); }); });
(void)({ const Value t137218 = P15_60496; ({ const Value t137219[] = {({ const Value t137220[] = {TX(11024)}; call(G.shut_739, undefined, t137220, uint32_t(1)); }), Value(43.0), Value(78.0), listed({listed({Value(0.0), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t137218, NM(135), SITE(83491), t137219, uint32_t(4)); }); });
(void)({ const Value t137221 = P15_60496; ({ const Value t137222[] = {({ const Value t137223[] = {TX(11025)}; call(G.run2_740, undefined, t137223, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t137221, NM(128), SITE(83492), t137222, uint32_t(4)); }); });
(void)({ const Value t137224 = P15_60496; ({ const Value t137225[] = {({ const Value t137226[] = {TX(11026)}; call(G.run2_740, undefined, t137226, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t137224, NM(117), SITE(83493), t137225, uint32_t(4)); }); });
Value D11_60497 = ({ const Value t137227[] = {TX(11027)}; call(G.shut_739, undefined, t137227, uint32_t(1)); });
if (truthy(({ const Value t137228[] = {P15_60496}; call(G.LIT2_752, undefined, t137228, uint32_t(1)); }))) {
{
(void)({ const Value t137229 = P15_60496; ({ const Value t137230[] = {D11_60497, TX(70)}; invoke(t137229, NM(129), SITE(83494), t137230, uint32_t(2)); }); });
(void)({ const Value t137231 = P15_60496; ({ const Value t137232[] = {({ const Value t137233[] = {TX(11028)}; call(G.shut_739, undefined, t137233, uint32_t(1)); })}; invoke(t137231, NM(129), SITE(83495), t137232, uint32_t(1)); }); });
(void)({ const Value t137234 = P15_60496; ({ const Value t137235[] = {({ const Value t137236[] = {TX(11028)}; call(G.shut_739, undefined, t137236, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t137234, NM(128), SITE(83496), t137235, uint32_t(4)); }); });
(void)({ const Value t137237 = P15_60496; ({ const Value t137238[] = {({ const Value t137239[] = {TX(11029)}; call(G.shut_739, undefined, t137239, uint32_t(1)); }), TX(70)}; invoke(t137237, NM(129), SITE(83497), t137238, uint32_t(2)); }); });
for (Walk t137240(listed({Value(56.6), Value(72.0)})); t137240.next();) { Value x_60502 = t137240.now();
{
(void)({ const Value t137241 = P15_60496; ({ const Value t137242[] = {({ const Value t137243[] = {x_60502, Value(73.2), Value(5.0)}; call(G.ov4_741, undefined, t137243, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t137241, NM(129), SITE(83498), t137242, uint32_t(2)); }); });
(void)({ const Value t137244 = P15_60496; ({ const Value t137245[] = {TX(117), ({ const Value t137246[] = {x_60502, Value(73.2), Value(4.3)}; call(G.ov4_741, undefined, t137246, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t137244, NM(133), SITE(83499), t137245, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t137247 = P15_60496; ({ const Value t137248[] = {D11_60497, Value(0.45), TX(123), Value(0.85)}; invoke(t137247, NM(128), SITE(83500), t137248, uint32_t(4)); }); });
(void)({ const Value t137249 = P15_60496; ({ const Value t137250[] = {D11_60497, Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t137249, NM(135), SITE(83501), t137250, uint32_t(4)); }); });
}
}
Value L5_60498 = ({ const Value t137251[] = {TX(11030)}; call(G.shut_739, undefined, t137251, uint32_t(1)); });
(void)({ const Value t137252 = P15_60496; ({ const Value t137253[] = {L5_60498, TX(70)}; invoke(t137252, NM(129), SITE(83502), t137253, uint32_t(2)); }); });
Value G23_60499 = ({ const Value t137254[] = {TX(11031)}; call(G.shut_739, undefined, t137254, uint32_t(1)); });
(void)({ const Value t137255 = P15_60496; ({ const Value t137256[] = {G23_60499, listed({Value(176.0), Value(184.0), Value(187.0)})}; invoke(t137255, NM(129), SITE(83503), t137256, uint32_t(2)); }); });
(void)({ const Value t137257 = P15_60496; ({ const Value t137258[] = {TX(7020), ({ const Value t137259[] = {TX(11032)}; call(G.shut_739, undefined, t137259, uint32_t(1)); }), listed({Value(204.0), Value(211.0), Value(214.0)})}; invoke(t137257, NM(133), SITE(83504), t137258, uint32_t(3)); }); });
(void)({ const Value t137260 = P15_60496; ({ const Value t137261[] = {TX(143), ({ const Value t137262[] = {TX(11033)}; call(G.shut_739, undefined, t137262, uint32_t(1)); }), listed({Value(206.0), Value(156.0), Value(112.0)})}; invoke(t137260, NM(133), SITE(83505), t137261, uint32_t(3)); }); });
{ double x_60503 = 53.0;
for (; (x_60503 < 80.0); (void)(x_60503 = (x_60503 + 2.2))) {
(void)({ const Value t137264 = P15_60496; ({ const Value t137265[] = {glue({TX(89), Value(x_60503), TX(11034)}), Value(0.22), TX(70), Value(0.25)}; invoke(t137264, NM(128), SITE(83506), t137265, uint32_t(4)); }); });
} }
(void)({ const Value t137266 = P15_60496; ({ const Value t137267[] = {G23_60499, Value(46.0), Value(53.4), listed({listed({Value(0.0), TX(70), Value(0.1)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t137266, NM(135), SITE(83507), t137267, uint32_t(4)); }); });
Value N8_60500 = ({ const Value t137268[] = {TX(11035)}; call(G.half_737, undefined, t137268, uint32_t(1)); });
(void)({ const Value t137269 = P15_60496; ({ const Value t137270[] = {N8_60500, Value(31.0), Value(43.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.45), TX(113), Value(0.0)}), listed({Value(0.85), TX(113), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t137269, NM(127), SITE(83508), t137270, uint32_t(4)); }); });
(void)({ const Value t137271 = P15_60496; ({ const Value t137272[] = {({ const Value t137273[] = {TX(11036)}; call(G.half_737, undefined, t137273, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t137271, NM(117), SITE(83509), t137272, uint32_t(4)); }); });
(void)({ const Value t137274 = P15_60496; ({ const Value t137275[] = {({ const Value t137276[] = {TX(11037)}; call(G.half_737, undefined, t137276, uint32_t(1)); }), TX(1974)}; invoke(t137274, NM(116), SITE(83510), t137275, uint32_t(2)); }); });
(void)({ const Value t137277 = P15_60496; ({ const Value t137278[] = {({ const Value t137279[] = {TX(11037)}; call(G.half_737, undefined, t137279, uint32_t(1)); }), Value(23.0), Value(31.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t137277, NM(127), SITE(83511), t137278, uint32_t(4)); }); });
(void)({ const Value t137280 = P15_60496; ({ const Value t137281[] = {({ const Value t137282[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box4_742, undefined, t137282, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t137280, NM(129), SITE(83512), t137281, uint32_t(2)); }); });
{ double x_60504 = 7.0;
for (; (x_60504 < 31.0); (void)(x_60504 = (x_60504 + 2.0))) {
(void)({ const Value t137284 = P15_60496; ({ const Value t137285[] = {glue({TX(89), Value(x_60504), TX(11038)}), Value(0.25), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t137284, NM(128), SITE(83513), t137285, uint32_t(4)); }); });
} }
(void)({ const Value t137286 = P15_60496; ({ const Value t137287[] = {({ const Value t137288[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box4_742, undefined, t137288, uint32_t(5)); }), Value(0.5), TX(120), Value(0.7)}; invoke(t137286, NM(128), SITE(83514), t137287, uint32_t(4)); }); });
(void)({ const Value t137289 = P15_60496; ({ const Value t137290[] = {({ const Value t137291[] = {Value(40.0), Value(24.6), Value(14.0), Value(4.8), Value(0.8)}; call(G.box4_742, undefined, t137291, uint32_t(5)); }), listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t137289, NM(129), SITE(83515), t137290, uint32_t(2)); }); });
(void)({ const Value t137292 = P15_60496; ({ const Value t137293[] = {TX(1801), ({ const Value t137294[] = {Value(41.0), Value(25.4), Value(12.0), Value(3.4), Value(0.6)}; call(G.box4_742, undefined, t137294, uint32_t(5)); }), listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t137292, NM(133), SITE(83516), t137293, uint32_t(3)); }); });
Value lip_60501 = ({ const Value t137295[] = {TX(11039)}; call(G.half_737, undefined, t137295, uint32_t(1)); });
(void)({ const Value t137296 = P15_60496; ({ const Value t137297[] = {lip_60501}; invoke(t137296, NM(116), SITE(83517), t137297, uint32_t(1)); }); });
(void)({ const Value t137298 = P15_60496; ({ const Value t137299[] = {lip_60501, Value(15.0), Value(23.6), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.6), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t137298, NM(127), SITE(83518), t137299, uint32_t(4)); }); });
(void)({ const Value t137300 = P15_60496; ({ const Value t137301[] = {({ const Value t137302[] = {TX(11040)}; call(G.half_737, undefined, t137302, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t137300, NM(117), SITE(83519), t137301, uint32_t(4)); }); });
(void)({ const Value t137303 = P15_60496; ({ const Value t137304[] = {Value(0.0), Value(36.8), Value(36.0), Value(9.0)}; invoke(t137303, NM(136), SITE(83520), t137304, uint32_t(4)); }); });
(void)({ const Value t137305 = P15_60496; ({ const Value t137306[] = {({ const Value t137307[] = {TX(11041)}; call(G.shut_739, undefined, t137307, uint32_t(1)); }), Value(24.0), Value(69.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t137305, NM(135), SITE(83521), t137306, uint32_t(4)); }); });
(void)({ const Value t137308 = P15_60496; ({ const Value t137309[] = {({ const Value t137310[] = {TX(11042)}; call(G.run2_740, undefined, t137310, uint32_t(1)); }), Value(0.45), TX(123), Value(0.5)}; invoke(t137308, NM(128), SITE(83522), t137309, uint32_t(4)); }); });
return undefined;
}
// bonnet 34574
Value w9120(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60608 = c[0]; 
Value T6_60609 = ({ const Value t138061[] = {P15_60608}; call(G.top_909, undefined, t138061, uint32_t(1)); }); Value N8_60610 = ({ const Value t138062[] = {TX(11176)}; call(G.shut_739, undefined, t138062, uint32_t(1)); });
(void)({ const Value t138063 = P15_60608; ({ const Value t138064[] = {N8_60610, T6_60609}; invoke(t138063, NM(116), SITE(83800), t138064, uint32_t(2)); }); });
(void)({ const Value t138065 = P15_60608; ({ const Value t138066[] = {N8_60610, Value((-24.0)), Value((-11.0)), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.5), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138065, NM(127), SITE(83801), t138066, uint32_t(4)); }); });
(void)({ const Value t138067 = P15_60608; ({ const Value t138068[] = {({ const Value t138069[] = {TX(11177)}; call(G.run2_740, undefined, t138069, uint32_t(1)); }), Value(0.35), TX(70), Value(0.5)}; invoke(t138067, NM(117), SITE(83802), t138068, uint32_t(4)); }); });
for (Walk t138070(listed({Value((-86.0)), Value(26.0)})); t138070.next();) { Value x_60611 = t138070.now();
(void)({ const Value t138071 = P15_60608; ({ const Value t138072[] = {({ const Value t138073[] = {glue({Value((num(x_60611) - 14.0)), TX(11178), Value((num(x_60611) - 8.0)), TX(11179), x_60611, TX(11180), add(x_60611, Value(8.0)), TX(11181), add(x_60611, Value(12.0)), TX(11182)})}; call(G.shut_739, undefined, t138073, uint32_t(1)); }), Value((-24.0)), Value((-12.0)), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138071, NM(127), SITE(83803), t138072, uint32_t(4)); }); });
}
for (Walk t138074(listed({Value((-46.0)), Value((-20.0))})); t138074.next();) { Value s2_60612 = t138074.now();
(void)({ const Value t138075 = P15_60608; ({ const Value t138076[] = {({ const Value t138077[] = {glue({s2_60612, TX(11183), add(s2_60612, Value(1.0)), TX(11184), add(s2_60612, Value(8.0)), TX(11185), add(s2_60612, Value(9.0)), TX(11186)})}; call(G.shut_739, undefined, t138077, uint32_t(1)); }), TX(70), Value(0.7)}; invoke(t138075, NM(116), SITE(83804), t138076, uint32_t(3)); }); });
}
return undefined;
}
// hole3 35079
Value w9141(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60782 = c[0]; Value pts3_60783 = c[1]; Value t138974 = c[2]; if (t138974.undef()) t138974 = Value(object()); Value o_60784 = t138974; 
Value d_60785 = glue({TX(89), ({ const Value t138977 = ({ const Value t138975 = pts3_60783; ({ const Value t138976[] = {Value(function(w9142, "", 1, {}, 2))}; invoke(t138975, NM(16), SITE(84131), t138976, uint32_t(1)); }); }); ({ const Value t138978[] = {TX(69)}; invoke(t138977, NM(17), SITE(84132), t138978, uint32_t(1)); }); }), TX(91)}); Value ys_60786 = ({ const Value t138979 = pts3_60783; ({ const Value t138980[] = {Value(function(w9143, "", 1, {}, 2))}; invoke(t138979, NM(16), SITE(84133), t138980, uint32_t(1)); }); }); double y02_60787 = num(({ const Value t138981 = global(NM(14), SITE(84134)); ({ Arr* t138982 = array(1); spread(t138982, ys_60786); const Value t138982r = invoke(t138981, NM(134), SITE(84135), t138982->a, uint32_t(t138982->n)); keep(t138982); t138982r; }); })); double y12_60788 = num(({ const Value t138983 = global(NM(14), SITE(84136)); ({ Arr* t138984 = array(1); spread(t138984, ys_60786); const Value t138984r = invoke(t138983, NM(130), SITE(84137), t138984->a, uint32_t(t138984->n)); keep(t138984); t138984r; }); })); bool both2_60789 = !truthy(get(o_60784, NM(764), SITE(84138))); Value rim4_60790 = (truthy(({ const Value t138985[] = {P15_60782}; call(G.pale_927, undefined, t138985, uint32_t(1)); })) ? listed({TX(70), Value(0.2)}) : listed({TX(92), Value(0.19)})); Value L5_60791 = (both2_60789 ? TX(7381) : TX(2564));
(void)({ const Value t138986 = P15_60782; const Value t138987 = element(t138986, L5_60791); ({ Arr* t138988 = array(3); t138988->push(d_60785); t138988->push(({ const Value t138989 = get(o_60784, NM(2897), SITE(84139)); !t138989.none() ? t138989 : Value(1.7); })); spread(t138988, rim4_60790); const Value t138988r = call(t138987, t138986, t138988->a, uint32_t(t138988->n)); keep(t138988); t138988r; }); });
(void)({ const Value t138990 = P15_60782; const Value t138991 = element(t138990, (both2_60789 ? TX(8891) : TX(199))); ({ const Value t138992[] = {d_60785, Value(y02_60787), Value(y12_60788), listed({listed({Value(0.0), listed({Value(9.0), Value(11.0), Value(12.0)}), Value(1.0)}), listed({Value((1.0 - num(({ const Value t138993 = get(o_60784, NM(568), SITE(84140)); !t138993.none() ? t138993 : Value(0.4); })))), listed({Value(15.0), Value(17.0), Value(18.0)}), Value(1.0)}), listed({Value(1.0), TX(1974), Value(1.0)})})}; call(t138991, t138990, t138992, uint32_t(4)); }); });
(void)({ const Value t138994 = P15_60782; const Value t138995 = element(t138994, L5_60791); ({ const Value t138996[] = {d_60785, Value(0.3), TX(123), Value(0.7)}; call(t138995, t138994, t138996, uint32_t(4)); }); });


if (truthy(get(o_60784, NM(1070), SITE(84141)))) {
{
double w_60809 = (((y12_60788 - y02_60787) / num(get(o_60784, NM(1070), SITE(84142)))) * 0.46);
(void)f9145(get(o_60784, NM(1070), SITE(84143)), w_60809, TX(281), 1.0, 0.0, y02_60787, y12_60788, P15_60782, L5_60791, pts3_60783);
(void)f9145(get(o_60784, NM(1070), SITE(84144)), (w_60809 * 0.34), TX(113), 0.8, (w_60809 * 0.3), y02_60787, y12_60788, P15_60782, L5_60791, pts3_60783);
}
}
if (truthy(get(o_60784, NM(1400), SITE(84145)))) {
{
(void)f9145(Value(Jround(((y12_60788 - y02_60787) / num(get(o_60784, NM(1400), SITE(84146)))))), 0.3, TX(128), 0.34, 0.0, y02_60787, y12_60788, P15_60782, L5_60791, pts3_60783);
Value xs_60810 = ({ const Value t138997 = pts3_60783; ({ const Value t138998[] = {Value(function(w9146, "", 1, {}, 2))}; invoke(t138997, NM(16), SITE(84147), t138998, uint32_t(1)); }); }); double x02_60811 = num(({ const Value t138999 = global(NM(14), SITE(84148)); ({ Arr* t139000 = array(1); spread(t139000, xs_60810); const Value t139000r = invoke(t138999, NM(134), SITE(84149), t139000->a, uint32_t(t139000->n)); keep(t139000); t139000r; }); })); double n3_60812 = Jround(({ double t139003 = (num(({ const Value t139001 = global(NM(14), SITE(84150)); ({ Arr* t139002 = array(1); spread(t139002, xs_60810); const Value t139002r = invoke(t139001, NM(130), SITE(84151), t139002->a, uint32_t(t139002->n)); keep(t139002); t139002r; }); })) - x02_60811); (t139003 / num(get(o_60784, NM(1400), SITE(84152)))); }));
{ double i_60814 = 1.0;
for (; (i_60814 < n3_60812); (i_60814 = (i_60814 + 1.0))) {
{
double x_60815 = (x02_60811 + ({ double t139005 = i_60814; (t139005 * num(get(o_60784, NM(1400), SITE(84153)))); }));
Value a2_60816 = null; Value b_60817 = null;
{ double y_60818 = (y02_60787 + 0.3);
for (; (y_60818 < y12_60788); (void)(y_60818 = (y_60818 + 0.6))) {
{
Value c2_60819 = f9144(y_60818, pts3_60783);
if (truthy(({ const Value t139008 = ({ const Value t139007 = c2_60819; !truthy(t139007) ? t139007 : Value(less(element(c2_60819, 0.0), Value(x_60815), 0)); }); !truthy(t139008) ? t139008 : Value(less(element(c2_60819, 1.0), Value(x_60815), 1)); }))) {
{
(void)({ Value t139009 = a2_60816; if (t139009.none()) { t139009 = Value(y_60818); a2_60816 = t139009; } t139009; });
(void)(b_60817 = Value(y_60818));
}
}
}
} }
if ((!equal(a2_60816, null) && ({ Value t139010 = b_60817; less(t139010, a2_60816, 1); }))) {
(void)({ const Value t139011 = P15_60782; const Value t139012 = element(t139011, L5_60791); ({ const Value t139013[] = {glue({TX(89), ({ const Value t139014[] = {Value(x_60815)}; call(G.N3_922, undefined, t139014, uint32_t(1)); }), TX(1), ({ const Value t139015[] = {a2_60816}; call(G.N3_922, undefined, t139015, uint32_t(1)); }), TX(69), ({ const Value t139016[] = {Value(x_60815)}; call(G.N3_922, undefined, t139016, uint32_t(1)); }), TX(1), ({ const Value t139017[] = {b_60817}; call(G.N3_922, undefined, t139017, uint32_t(1)); })}), Value(0.3), TX(128), Value(0.34)}; call(t139012, t139011, t139013, uint32_t(4)); }); });
}
}
} }
}
}
return undefined;
}
// curve2 35618
Value w9221(const Call& c) { Globals& G = *now_; (void)c;     Value a2_61198 = c[0]; Value shut3_61199 = c[1]; 
Value n3_61200 = lengthOf(a2_61198, SITE(84282));

Value d_61204 = glue({TX(89), ({ const Value t139894[] = {element(element(a2_61198, 0.0), 0.0)}; call(G.R3_945, undefined, t139894, uint32_t(1)); }), TX(1), ({ const Value t139895[] = {element(element(a2_61198, 0.0), 1.0)}; call(G.R3_945, undefined, t139895, uint32_t(1)); })});
{ double i_61213 = 0.0;
for (; ({ double t139897 = i_61213; less(Value(t139897), (truthy(shut3_61199) ? n3_61200 : Value((num(n3_61200) - 1.0))), 0); }); (i_61213 = (i_61213 + 1.0))) {
{
Value p_61214 = f9222(i_61213, shut3_61199, a2_61198, n3_61200); Value q2_61215 = f9222((i_61213 + 1.0), shut3_61199, a2_61198, n3_61200); double l_61216 = (f9223(p_61214, q2_61215) / 3.0); Value s2_61217 = f9224(i_61213, shut3_61199, n3_61200, a2_61198); Value t_61218 = f9224((truthy(shut3_61199) ? Jmod((i_61213 + 1.0), num(n3_61200)) : (i_61213 + 1.0)), shut3_61199, n3_61200, a2_61198);
if ((!truthy(s2_61217) && !truthy(t_61218))) {
{
(void)(d_61204 = ({ Value t139900 = d_61204; add(t139900, glue({TX(69), ({ const Value t139898[] = {element(q2_61215, 0.0)}; call(G.R3_945, undefined, t139898, uint32_t(1)); }), TX(1), ({ const Value t139899[] = {element(q2_61215, 1.0)}; call(G.R3_945, undefined, t139899, uint32_t(1)); })})); }));
continue;
}
}
Value c2_61219 = (truthy(s2_61217) ? listed({({ Value t139901 = element(p_61214, 0.0); add(t139901, Value((num(element(s2_61217, 0.0)) * l_61216))); }), ({ Value t139902 = element(p_61214, 1.0); add(t139902, Value((num(element(s2_61217, 1.0)) * l_61216))); })}) : listed({({ const Value t139903[] = {element(p_61214, 0.0), element(q2_61215, 0.0), Value((1.0 / 3.0))}; call(G.mix5_947, undefined, t139903, uint32_t(3)); }), ({ const Value t139904[] = {element(p_61214, 1.0), element(q2_61215, 1.0), Value((1.0 / 3.0))}; call(G.mix5_947, undefined, t139904, uint32_t(3)); })})); Value e_61220 = (truthy(t_61218) ? listed({Value(({ Value t139905 = element(q2_61215, 0.0); (num(t139905) - (num(element(t_61218, 0.0)) * l_61216)); })), Value(({ Value t139906 = element(q2_61215, 1.0); (num(t139906) - (num(element(t_61218, 1.0)) * l_61216)); }))}) : listed({({ const Value t139907[] = {element(q2_61215, 0.0), element(p_61214, 0.0), Value((1.0 / 3.0))}; call(G.mix5_947, undefined, t139907, uint32_t(3)); }), ({ const Value t139908[] = {element(q2_61215, 1.0), element(p_61214, 1.0), Value((1.0 / 3.0))}; call(G.mix5_947, undefined, t139908, uint32_t(3)); })}));
(void)(d_61204 = ({ Value t139915 = d_61204; add(t139915, glue({TX(124), ({ const Value t139909[] = {element(c2_61219, 0.0)}; call(G.R3_945, undefined, t139909, uint32_t(1)); }), TX(1), ({ const Value t139910[] = {element(c2_61219, 1.0)}; call(G.R3_945, undefined, t139910, uint32_t(1)); }), TX(67), ({ const Value t139911[] = {element(e_61220, 0.0)}; call(G.R3_945, undefined, t139911, uint32_t(1)); }), TX(1), ({ const Value t139912[] = {element(e_61220, 1.0)}; call(G.R3_945, undefined, t139912, uint32_t(1)); }), TX(67), ({ const Value t139913[] = {element(q2_61215, 0.0)}; call(G.R3_945, undefined, t139913, uint32_t(1)); }), TX(1), ({ const Value t139914[] = {element(q2_61215, 1.0)}; call(G.R3_945, undefined, t139914, uint32_t(1)); })})); }));
}
} }
return ({ Value t139916 = d_61204; add(t139916, (truthy(shut3_61199) ? TX(91) : TX(2))); });
}
// door 36004
Value w9278(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61481 = c[0]; 
(void)({ const Value t140539 = D11_61481; ({ const Value t140540[] = {({ const Value t140541 = D11_61481; ({ const Value t140542[] = {Value(0.0), Value(60.0)}; invoke(t140541, NM(1274), SITE(84623), t140542, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.74)}), listed({Value(0.7), TX(70), Value(0.46)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t140539, NM(127), SITE(84624), t140540, uint32_t(2)); }); });
Value I2_61482 = TX(11362);
(void)({ const Value t140543 = D11_61481; ({ const Value t140544[] = {I2_61482, listed({Value(84.0), Value(68.0), Value(53.0)})}; invoke(t140543, NM(116), SITE(84625), t140544, uint32_t(2)); }); });
(void)({ const Value t140545 = D11_61481; ({ const Value t140546[] = {I2_61482, listed({listed({Value(0.0), TX(70), Value(0.74)}), listed({Value(0.6), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.04)})})}; invoke(t140545, NM(127), SITE(84626), t140546, uint32_t(2)); }); });
(void)({ const Value t140547 = D11_61481; ({ const Value t140548[] = {I2_61482, Value(0.5), TX(70), Value(0.8)}; invoke(t140547, NM(48), SITE(84627), t140548, uint32_t(4)); }); });
(void)({ const Value t140549 = D11_61481; ({ const Value t140550[] = {TX(11363), Value(0.5), TX(70), Value(0.7)}; invoke(t140549, NM(117), SITE(84628), t140550, uint32_t(4)); }); });
(void)({ const Value t140551 = D11_61481; ({ const Value t140552[] = {TX(11364), Value(0.3), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t140551, NM(117), SITE(84629), t140552, uint32_t(4)); }); });
(void)({ const Value t140553 = D11_61481; ({ const Value t140554[] = {({ const Value t140555 = D11_61481; ({ const Value t140556[] = {Value(11.0), Value(12.0), Value(2.0)}; invoke(t140555, NM(15), SITE(84630), t140556, uint32_t(3)); }); }), TX(128), Value(1.0), Value(1.0)}; invoke(t140553, NM(116), SITE(84631), t140554, uint32_t(4)); }); });
(void)({ const Value t140557 = D11_61481; ({ const Value t140558[] = {TX(11365), Value(1.3), TX(128), Value(1.0), Value(2.5)}; invoke(t140557, NM(117), SITE(84632), t140558, uint32_t(5)); }); });
(void)({ const Value t140559[] = {D11_61481, Value(11.0), Value(25.0), Value(4.4), Value(8.0)}; call(G.crank_953, undefined, t140559, uint32_t(5)); });
(void)({ const Value t140560 = D11_61481; ({ const Value t140561[] = {TX(11366), Value(1.6), TX(70), Value(1.0), Value(4.0)}; invoke(t140560, NM(117), SITE(84633), t140561, uint32_t(5)); }); });
(void)({ const Value t140562 = D11_61481; ({ const Value t140563[] = {({ const Value t140564 = D11_61481; ({ const Value t140565[] = {Value(24.0), Value(33.0), Value(60.0), Value(56.0), Value(2.0)}; invoke(t140564, NM(488), SITE(84634), t140565, uint32_t(5)); }); }), listed({Value(58.0), Value(47.0), Value(37.0)})}; invoke(t140562, NM(116), SITE(84635), t140563, uint32_t(2)); }); });
(void)({ const Value t140566 = D11_61481; ({ const Value t140567[] = {TX(11367), Value(0.5), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t140566, NM(117), SITE(84636), t140567, uint32_t(4)); }); });
return undefined;
}
// door 37264
Value w9353(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61717 = c[0]; 
(void)({ const Value t142095 = D11_61717; ({ const Value t142096[] = {TX(11344), Value(0.4), TX(70), Value(0.7)}; invoke(t142095, NM(117), SITE(85358), t142096, uint32_t(4)); }); });
Value I2_61718 = TX(11587);
(void)({ const Value t142097 = D11_61717; ({ const Value t142098[] = {I2_61718, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t142097, NM(116), SITE(85359), t142098, uint32_t(2)); }); });
{ double h4_61719 = 10.0;
for (; (h4_61719 < 40.0); (void)(h4_61719 = (h4_61719 + 2.4))) {
(void)({ const Value t142100 = D11_61717; ({ const Value t142101[] = {listed({listed({Value(5.0), Value(h4_61719)}), listed({Value(60.0), Value(h4_61719)})}), Value(0.3), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.45)}; invoke(t142100, NM(117), SITE(85360), t142101, uint32_t(4)); }); });
} }
(void)({ const Value t142102 = D11_61717; ({ const Value t142103[] = {I2_61718, Value(0.4), TX(70), Value(0.8)}; invoke(t142102, NM(48), SITE(85361), t142103, uint32_t(4)); }); });
(void)({ const Value t142104 = D11_61717; ({ const Value t142105[] = {({ const Value t142106 = D11_61717; ({ const Value t142107[] = {Value(9.0), Value(9.6), Value(17.0), Value(11.4), Value(0.8)}; invoke(t142106, NM(488), SITE(85362), t142107, uint32_t(5)); }); }), TX(152), Value(0.9), Value(1.2)}; invoke(t142104, NM(116), SITE(85363), t142105, uint32_t(4)); }); });
(void)({ const Value t142108 = D11_61717; ({ const Value t142109[] = {({ const Value t142110 = D11_61717; ({ const Value t142111[] = {Value(11.0), Value(15.0), Value(19.6), Value(20.6), Value(1.2)}; invoke(t142110, NM(488), SITE(85364), t142111, uint32_t(5)); }); }), TX(116), Value(0.95), Value(1.0)}; invoke(t142108, NM(116), SITE(85365), t142109, uint32_t(4)); }); });
(void)({ const Value t142112 = D11_61717; ({ const Value t142113[] = {({ const Value t142114 = D11_61717; ({ const Value t142115[] = {Value(12.4), Value(16.4), Value(18.2), Value(19.4), Value(0.8)}; invoke(t142114, NM(488), SITE(85366), t142115, uint32_t(5)); }); }), TX(70), Value(0.8), Value(1.0)}; invoke(t142112, NM(116), SITE(85367), t142113, uint32_t(4)); }); });
(void)({ const Value t142116 = D11_61717; ({ const Value t142117[] = {TX(11588), Value(1.0), TX(116), Value(1.0), Value(2.4)}; invoke(t142116, NM(117), SITE(85368), t142117, uint32_t(5)); }); });
(void)({ const Value t142118 = D11_61717; ({ const Value t142119[] = {TX(11589), Value(3.0), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(1.0), Value(5.0)}; invoke(t142118, NM(117), SITE(85369), t142119, uint32_t(5)); }); });
(void)({ const Value t142120 = D11_61717; ({ const Value t142121[] = {TX(11590), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t142120, NM(117), SITE(85370), t142121, uint32_t(5)); }); });
(void)({ const Value t142122[] = {D11_61717, Value(7.0), Value(27.0), Value(5.4)}; call(G.speaker4_968, undefined, t142122, uint32_t(4)); });
(void)({ const Value t142123[] = {D11_61717, Value(21.0), Value(25.0), Value((-4.0)), Value(7.0)}; call(G.crank5_969, undefined, t142123, uint32_t(5)); });
return undefined;
}
// hi 39655
Value f9511(double X_62509, Value dx_62464, Value i0_62461, Value N8_62462, Value Y_62466) { Globals& G = *now_; 
Value u_62510 = ({ const Value t143836[] = {Value(((X_62509 / num(dx_62464)) - num(i0_62461))), Value(0.0), Value((num(N8_62462) - 1.001))}; call(G.clamp4_264, undefined, t143836, uint32_t(3)); }); double j_62511 = double(i32(num(u_62510)) | i32(0.0));
return ({ const Value t143837[] = {element(Y_62466, j_62511), element(Y_62466, (j_62511 + 1.0)), Value((num(u_62510) - j_62511))}; call(G.mix3_265, undefined, t143837, uint32_t(3)); });
}
// ownColour 41120
Value w9647(const Call& c) { Globals& G = *now_; (void)c;     Value k_63169 = c[0]; Value i_63170 = c[1]; 
return (equal(k_63169, TX(534)) ? ({ Value t145368 = G.STRIPES_1225; element(t145368, Jmod(num(({ const Value t145367 = get(i_63170, NM(516), SITE(87572)); truthy(t145367) ? t145367 : Value(0.0); })), 3.0)); }) : (equal(k_63169, TX(524)) ? G.BARN_1223 : (equal(k_63169, TX(533)) ? listed({Value(70.0), Value(99.0), Value(122.0)}) : (equal(k_63169, TX(25)) ? listed({Value(107.0), Value(78.0), Value(55.0)}) : (equal(k_63169, TX(2608)) ? listed({Value(222.0), Value(122.0), Value(40.0)}) : (equal(k_63169, TX(11658)) ? listed({Value(181.0), Value(72.0), Value(58.0)}) : (equal(k_63169, TX(176)) ? (truthy(double(i32(num(get(i_63170, NM(516), SITE(87573)))) & i32(1.0))) ? listed({Value(63.0), Value(143.0), Value(138.0)}) : listed({Value(168.0), Value(68.0), Value(106.0)})) : null)))))));
}
// soil 42148
double f9787(Value a3_63757, Value K2_63733, Value i_63734, Value P15_63736) { 
return ({ Value t146964 = ({ const Value t146959 = get(K2_63733, NM(104), SITE(88589)); ({ const Value t146960[] = {({ Value t146961 = get(i_63734, NM(103), SITE(88590)); add(t146961, Value((num(a3_63757) * num(get(P15_63736, NM(370), SITE(88591)))))); }), get(i_63734, NM(522), SITE(88592))}; invoke(t146959, NM(81), SITE(88593), t146960, uint32_t(2)); }); }); (num(t146964) - num(({ const Value t146962 = get(K2_63733, NM(104), SITE(88594)); ({ const Value t146963[] = {get(i_63734, NM(103), SITE(88595)), get(i_63734, NM(522), SITE(88596))}; invoke(t146962, NM(81), SITE(88597), t146963, uint32_t(2)); }); }))); });
}
// chamois 42614
Value w9832(const Call& c) { (void)c;     Value K2_63986 = c[0]; Value q2_63987 = c[1]; 
(void)({ const Value t147478 = K2_63986; ({ const Value t147479[] = {q2_63987, TX(2029), made(SHAPE(1538), {Value(12.0), (less(get(K2_63986, NM(559), SITE(88940)), Value(0.4), 1) ? listed({listed({TX(11688)})}) : listed({listed({TX(11689)})}))})}; invoke(t147478, NM(1579), SITE(88941), t147479, uint32_t(3)); }); });
return undefined;
}
// over4 45302
Value w10009(const Call& c) { (void)c;     Value first4_65415 = c[0]; 
return Value(function(w10010, "", 9, {first4_65415}, 2));
}
// valley 47090
Value w10151(const Call& c) { Globals& G = *now_; (void)c;     Value X_66105 = c[0]; Value z_66106 = c[1]; Value base11_66107 = c[2]; Value k_66108 = c[3]; Value sd_66109 = c[4]; Value w_66110 = c[5]; Value land3_66111 = c[6]; 
Value R6_66112 = ({ const Value t153559[] = {sd_66109, add(Value(1430.0), k_66108), Value((num(X_66105) / ((num(z_66106) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t153559, uint32_t(3)); }); Value q2_66113 = ({ const Value t153560[] = {sd_66109, add(Value(1440.0), k_66108), Value((num(X_66105) / ((num(z_66106) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t153560, uint32_t(3)); }); Value B14_66114 = ({ const Value t153561[] = {w_66110, X_66105}; call(G.far3_1114, undefined, t153561, uint32_t(2)); });
Value T6_66115 = ({ const Value t153562[] = {sd_66109, X_66105}; call(G.terrace_1399, undefined, t153562, uint32_t(2)); });
if (less(z_66106, Value(60.0), 0)) {
return ({ Value t153565 = ({ const Value t153563[] = {Value(({ double t153564 = (G.WATER_1397 + 2.0); Jmax(t153564, (num(base11_66107) - 7.0)); })), Value((num(base11_66107) - 0.5)), T6_66115}; call(G.mix3_265, undefined, t153563, uint32_t(3)); }); add(t153565, Value((0.5 * num(q2_66113)))); });
}
if (less(z_66106, Value(80.0), 0)) {
return ({ Value t153568 = ({ const Value t153566[] = {Value((G.WATER_1397 + 2.0)), Value(({ double t153567 = (G.WATER_1397 + 2.0); Jmax(t153567, (num(base11_66107) - 5.0)); })), T6_66115}; call(G.mix3_265, undefined, t153566, uint32_t(3)); }); add(t153568, Value((0.6 * num(q2_66113)))); });
}
if (less(z_66106, Value(120.0), 0)) {
return ({ double t153570 = G.WATER_1397; add(Value(t153570), (less(({ const Value t153569[] = {sd_66109, Value(1450.0), Value((num(X_66105) / 700.0))}; call(G.noise_269, undefined, t153569, uint32_t(3)); }), Value(0.12), 1) ? add(Value(1.4), q2_66113) : Value((-3.0)))); });
}
if (less(z_66106, Value(200.0), 0)) {
return Value((G.WATER_1397 - 4.0));
}
if (less(z_66106, Value(300.0), 0)) {
return Value((less(B14_66114, Value(262.0), 0) ? ({ double t153571 = (G.WATER_1397 + 2.5); (t153571 + (1.5 * num(q2_66113))); }) : (G.WATER_1397 - 4.0)));
}
if (less(z_66106, Value(600.0), 0)) {
return Value(({ double t153573 = ({ double t153572 = (G.WATER_1397 + 6.0); (t153572 + (9.0 * num(add(R6_66112, Value(0.5))))); }); (t153573 + (2.0 * num(q2_66113))); }));
}
Value hill2_66116 = ({ const Value t153574[] = {sd_66109, Value(1460.0), Value((num(X_66105) / 2300.0))}; call(G.noise_269, undefined, t153574, uint32_t(3)); });
if (less(z_66106, Value(1200.0), 0)) {
return Value(({ double t153576 = ({ double t153575 = (G.WATER_1397 + 66.0); (t153575 + (30.0 * num(add(R6_66112, Value((num(hill2_66116) * 0.7)))))); }); (t153576 + (7.0 * num(q2_66113))); }));
}
if (less(z_66106, Value(2400.0), 0)) {
return Value(({ double t153578 = ({ double t153577 = (G.WATER_1397 + 138.0); (t153577 + (34.0 * num(R6_66112))); }); (t153578 + (9.0 * num(q2_66113))); }));
}
return Value(({ double t153582 = ({ double t153581 = ({ double t153580 = ({ double t153579 = G.WATER_1397; (t153579 + (less(z_66106, Value(5000.0), 0) ? 262.0 : 300.0)); }); (t153580 + (22.0 * num(R6_66112))); }); (t153581 + (8.0 * num(q2_66113))); }); (t153582 + (Jmax(0.0, (num(z_66106) - 6000.0)) * 0.004)); }));
}
// function 48504
Value w10191(const Call& c) { (void)c;     Value r4_66218 = c[0]; 
return get(r4_66218, NM(1253), SITE(92982));
}
// function 48849
Value w10227(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side8_66337 = c.fn->held_()[0]; const Value n3_66336 = c.fn->held_()[1]; const double m3_66338 = num(c.fn->held_()[2]);  Value __66345 = c[0]; Value i_66346 = c[1]; 
return ({ const Value t153918 = self; ({ const Value t153919[] = {Value(f10226(i_66346, n3_66336, m3_66338)), side8_66337}; invoke(t153918, NM(2537), SITE(93148), t153919, uint32_t(2)); }); });
}
// cap5 48876
Value w10234(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value side8_66375 = c.fn->held_()[0];  Value X_66379 = c[0]; Value d_66380 = c[1]; 
return Value((!truthy(({ const Value t153974 = self; ({ const Value t153975[] = {Value(std::floor(({ Value t153976 = add(X_66379, d_66380); (num(t153976) / G.STEP_1503); }))), side8_66375}; invoke(t153974, NM(220), SITE(93178), t153975, uint32_t(2)); }); })) && !equal(({ const Value t153977 = self; ({ const Value t153978[] = {add(X_66379, d_66380), side8_66375}; invoke(t153977, NM(629), SITE(93179), t153978, uint32_t(2)); }); }), TX(592))));
}
// function 48950
Value w10246(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value town2_66439 = c.fn->held_()[0]; const Value side8_66438 = c.fn->held_()[1]; const Value n3_66437 = c.fn->held_()[2];   
Value w_66440 = get(self, NM(4), SITE(93286)); double G23_66441 = (truthy(town2_66439) ? G.TOWN2_1501 : G.SPOT_1507);
{ double i_66445 = 0.0;
for (; ({ double t154124 = i_66445; (t154124 < (truthy(town2_66439) ? 2.0 : 4.0)); }); (i_66445 = (i_66445 + 1.0))) {
{
double X_66446 = Jround((num(({ Value t154125 = add(n3_66437, Value(0.1)); add(t154125, Value((0.8 * num(f10247(1.0, i_66445, w_66440, side8_66438, town2_66439, n3_66437))))); })) * G23_66441));
if (truthy(town2_66439)) {
(void)(X_66446 = ((std::floor((X_66446 / 35.0)) * 35.0) + 17.0));
}
if (!truthy((truthy(town2_66439) ? ({ const Value t154126 = self; ({ const Value t154127[] = {Value(X_66446), side8_66438}; invoke(t154126, NM(1593), SITE(93287), t154127, uint32_t(2)); }); }) : ({ const Value t154128 = self; ({ const Value t154129[] = {Value(X_66446), side8_66438}; invoke(t154128, NM(2941), SITE(93288), t154129, uint32_t(2)); }); })))) {
continue;
}
Value R6_66447 = get(({ const Value t154130 = w_66440; ({ const Value t154131[] = {Value(X_66446)}; invoke(t154130, NM(455), SITE(93289), t154131, uint32_t(1)); }); }), NM(329), SITE(93290)); Value r4_66448 = (truthy(town2_66439) ? Value(8.0) : ({ Value t154132 = get(G.BAY2_1500, NM(295), SITE(93291)); add(t154132, get(G.BAY2_1500, NM(563), SITE(93292))); })); Value o_66449 = made(SHAPE(1603), {Value(X_66446), Value((X_66446 - num(r4_66448))), add(Value(X_66446), r4_66448), side8_66438, Value(!!truthy(town2_66439)), Value((equal(({ const Value t154133 = w_66440; ({ const Value t154134[] = {Value(X_66446)}; invoke(t154133, NM(93), SITE(93293), t154134, uint32_t(1)); }); }), TX(43)) && ({ Value t154135 = f10247(2.0, MISSING, w_66440, side8_66438, town2_66439, n3_66437); less(t154135, Value((truthy(get(R6_66447, NM(719), SITE(93294))) ? 0.15 : 0.5)), 0); }))), null}); Value l_66450 = ({ const Value t154141 = ({ Arr* t154136 = array(2); spread(t154136, ({ const Value t154137 = get(R6_66447, NM(589), SITE(93295)); truthy(t154137) ? t154137 : Value(array()); })); spread(t154136, ({ const Value t154139 = ({ const Value t154138 = get(R6_66447, NM(1563), SITE(93296)); truthy(t154138) ? t154138 : Value(array()); }); ({ const Value t154140[] = {Value(function(w10248, "", 1, {}, 2))}; invoke(t154139, NM(16), SITE(93297), t154140, uint32_t(1)); }); })); Value{t154136}; }); ({ const Value t154142[] = {Value(function(w10249, "", 1, {self}, 2))}; invoke(t154141, NM(70), SITE(93298), t154142, uint32_t(1)); }); }); Value sum5_66451 = ({ const Value t154143 = l_66450; ({ const Value t154144[] = {Value(function(w10250, "", 2, {}, 2)), Value(0.0)}; invoke(t154143, NM(132), SITE(93299), t154144, uint32_t(2)); }); });
if ((less(sum5_66451, Value(0.0), 1) && ({ Value t154145 = f10247(3.0, MISSING, w_66440, side8_66438, town2_66439, n3_66437); less(t154145, Value((truthy(town2_66439) ? 0.5 : 0.3)), 0); }))) {
{
double u_66456 = (num(f10247(4.0, MISSING, w_66440, side8_66438, town2_66439, n3_66437)) * num(sum5_66451)); Value p_66457 = element(l_66450, 0.0);
for (Walk t154146(l_66450); t154146.next();) { Value q3_66460 = t154146.now();
if (((u_66456 = ({ double t154148 = u_66456; (t154148 - num(({ const Value t154147[] = {q3_66460}; call(G.much_1521, undefined, t154147, uint32_t(1)); }))); })) <= 0.0)) {
{
(void)(p_66457 = q3_66460);
break;
}
}
}
double id_66458 = ({ double t154150 = ({ double t154149 = (700000.0 + (double(i32(num(n3_66437)) & i32(262143.0)) * 4.0)); (t154149 + (less(side8_66438, Value(0.0), 1) ? 1.0 : 0.0)); }); (t154150 + (truthy(town2_66439) ? 2.0 : 0.0)); }); Value q2_66459 = ({ const Value t154151 = w_66440; ({ const Value t154152[] = {Value(X_66446)}; invoke(t154151, NM(661), SITE(93300), t154152, uint32_t(1)); }); });
(void)({ const Value t154157 = made(SHAPE(1604), {Value(X_66446), (less(side8_66438, Value(0.0), 0) ? ({ Value t154156 = ({ Value t154155 = add(({ const Value t154153 = w_66440; ({ const Value t154154[] = {Value(X_66446), Value((-num(get(q2_66459, NM(302), SITE(93301))))), Value((-1.0))}; invoke(t154153, NM(522), SITE(93302), t154154, uint32_t(3)); }); }), Value(1.9)); add(t154155, get(q2_66459, NM(57), SITE(93303))); }); add(t154156, (truthy(town2_66439) ? get(G.BAY2_1500, NM(1593), SITE(93304)) : get(G.BAY2_1500, NM(442), SITE(93305)))); }) : Value(37.4)), element(p_66457, 0.0), Value(id_66458), Value(function(w10251, "r", 1, {w_66440, Value(id_66458)}, 2)), element(p_66457, 5.0), side8_66438, (truthy(town2_66439) ? get(G.BAY2_1500, NM(1593), SITE(93306)) : get(G.BAY2_1500, NM(442), SITE(93307)))}); set(o_66449, NM(779), t154157, SITE(93308)); t154157; });
}
}
if (truthy(({ const bool t154158 = !truthy(town2_66439); t154158 ? Value(t154158) : get(o_66449, NM(779), SITE(93309)); }))) {
return o_66449;
}
}
} }
return null;
}
// box7 50745
Value w10416(const Call& c) { Globals& G = *now_; (void)c;     Value more8_67235 = c[0]; 
return ({ Obj* t155478 = object(9); t155478->put(NM(166), Value(1.5)); t155478->put(NM(158), Value((-12.1))); t155478->put(NM(227), Value(4.0)); t155478->put(NM(129), TX(11813)); t155478->put(NM(823), G.UNDER2_1675); t155478->put(NM(117), TX(11814)); t155478->put(NM(4), G.BOG_1674); t155478->put(NM(394), listed({Value((-12.1)), Value(1.0)})); copyInto(t155478, more8_67235); Value{t155478}; });
}
// function 52161
Value w10513(const Call& c) { (void)c;   const Value s2_67555 = c.fn->held_()[0];  Value o_67582 = c[0]; 
return Value(({ Value t156444 = get(o_67582, NM(103), SITE(95098)); less(t156444, Value((num(s2_67555) - 500.0)), 0); }));
}
// partsOf 53030
Value w10610(const Call& c) { Globals& G = *now_; (void)c;     Value o_67991 = c[0]; 
if (truthy(get(o_67991, NM(1518), SITE(96172)))) {
return null;
}
Value id_67992 = ({ Value t157500 = get(o_67991, NM(152), SITE(96173)); add(t157500, ({ const Value t157499 = get(o_67991, NM(148), SITE(96174)); truthy(t157499) ? t157499 : TX(2); })); });
Value p_67993 = ({ const Value t157501 = G.kinds3_1789; ({ const Value t157502[] = {id_67992}; invoke(t157501, NM(75), SITE(96175), t157502, uint32_t(1)); }); });
if (!truthy(p_67993)) {
(void)({ const Value t157503 = G.kinds3_1789; ({ const Value t157504[] = {id_67992, (p_67993 = ({ const Value t157506 = get(({ Value t157505 = get(o_67991, NM(152), SITE(96176)); f884(t157505, get(o_67991, NM(148), SITE(96177))); }), NM(815), SITE(96178)); ({ const Value t157507[] = {Value(function(w10611, "", 3, {}, 2))}; invoke(t157506, NM(16), SITE(96179), t157507, uint32_t(1)); }); }))}; invoke(t157503, NM(76), SITE(96180), t157504, uint32_t(2)); }); });
}
return p_67993;
}
// stands 53670
Value w10677(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_68380 = c[0]; 
(void)(X_68380 = Value(std::floor(num(X_68380))));
Value T6_68381 = get(self, NM(807), SITE(96929)); Value M7_68382 = ({ const Value t158304 = self; Value t158303 = get(t158304, NM(2953), SITE(96930)); if (!truthy(t158303)) { t158303 = construct(global(NM(653), SITE(96932)), nullptr, uint32_t(0)); set(t158304, NM(2953), t158303, SITE(96931)); } t158303; });
Value r4_68383 = ({ const Value t158305 = M7_68382; ({ const Value t158306[] = {X_68380}; invoke(t158305, NM(75), SITE(96933), t158306, uint32_t(1)); }); });
if (({ Value t158307 = r4_68383; equal(t158307, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_68382, NM(111), SITE(96934)), Value(1500.0), 1)) {
(void)({ const Value t158308 = M7_68382; invoke(t158308, NM(478), SITE(96935), nullptr, uint32_t(0)); });
}
Value B14_68384 = (truthy(get(T6_68381, NM(518), SITE(96938))) ? ({ const Value t158309 = get(T6_68381, NM(518), SITE(96936)); ({ const Value t158310[] = {add(X_68380, Value(0.5)), Value((-1.0))}; invoke(t158309, NM(1156), SITE(96937), t158310, uint32_t(2)); }); }) : null);
(void)(r4_68383 = (truthy(B14_68384) ? made(SHAPE(1662), {({ Value t158314 = ({ const Value t158311[] = {({ const Value t158312 = get(T6_68381, NM(4), SITE(96939)); ({ const Value t158313[] = {add(X_68380, Value(0.5))}; invoke(t158312, NM(661), SITE(96940), t158313, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t158311, uint32_t(1)); }); add(t158314, get(B14_68384, NM(8), SITE(96941))); }), get(B14_68384, NM(603), SITE(96942))}) : null));
(void)({ const Value t158315 = M7_68382; ({ const Value t158316[] = {X_68380, r4_68383}; invoke(t158315, NM(76), SITE(96943), t158316, uint32_t(2)); }); });
}
}
return r4_68383;
}
// between 54146
Value w10712(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68609 = c[0]; Value rel_68610 = c[1]; Value g_68611 = c[2]; 
Value T6_68612 = get(self, NM(807), SITE(97595)); double at19_68613 = Jmax((-0.82), num(({ const Value t158967 = T6_68612; ({ const Value t158968[] = {o_68609}; invoke(t158967, NM(647), SITE(97596), t158968, uint32_t(1)); }); }))); Value E2_68614 = ({ const Value t158969 = get(self, NM(863), SITE(97597)); ({ const Value t158970[] = {o_68609, Value(1.0)}; invoke(t158969, NM(1428), SITE(97598), t158970, uint32_t(2)); }); }); double z_68615 = ({ double t158971 = G.OURS_289; (t158971 + (G.LANE_288 * at19_68613)); }); double far8_68616 = Jmin((num(add(get(E2_68614, NM(320), SITE(97599)), Value(0.2))) - 0.95), (z_68615 + 6.0)); Value gap3_68617 = made(SHAPE(1667), {o_68609, get(self, NM(753), SITE(97600)), ({ Value t158976 = get(self, NM(753), SITE(97601)); add(t158976, ({ const Value t158972[] = {Value(({ double t158975 = ({ double t158974 = ({ double t158973 = (less(get(get(T6_68612, NM(707), SITE(97602)), NM(126), SITE(97603)), Value(1.5), 0) ? ((z_68615 + far8_68616) / 2.0) : (z_68615 + 2.4)); (t158973 - G.OURS_289); }); (t158974 / G.LANE_288); }); (t158975 - num(get(self, NM(753), SITE(97604)))); })), Value(0.0), Value(0.6)}; call(G.clamp4_264, undefined, t158972, uint32_t(3)); })); }), add(({ Value t158978 = get(T6_68612, NM(507), SITE(97605)); add(t158978, Value((num(add(({ Value t158977 = add(g_68611, get(o_68609, NM(85), SITE(97606))); add(t158977, get(T6_68612, NM(85), SITE(97607))); }), Value(4.0))) / Jmax(3.0, num(rel_68610))))); }), Value(0.3))});
(void)({ const Value t158979 = gap3_68617; set(self, NM(359), t158979, SITE(97608)); t158979; });
(void)({ const double t158980 = at19_68613; set(o_68609, NM(3010), Value(t158980), SITE(97609)); t158980; });
(void)({ const Value t158981 = get(T6_68612, NM(1064), SITE(97610)); ({ const Value t158982[] = {o_68609, Value(at19_68613), Value(({ Value t158983 = get(gap3_68617, NM(1091), SITE(97611)); (num(t158983) - num(get(T6_68612, NM(507), SITE(97612)))); })), Value(true)}; invoke(t158981, NM(2222), SITE(97613), t158982, uint32_t(4)); }); });
(void)({ const double t158984 = 0.0; set(o_68609, NM(2153), Value(t158984), SITE(97614)); t158984; });
({ const Value t158985 = get(self, NM(1973), SITE(97615)); const Value t158987 = get(t158985, NM(359), SITE(97616)); const double t158988 = (num(t158987) + 1.0); set(t158985, NM(359), Value(t158988), SITE(97617)); t158988; });
(void)({ const double t158989 = 1.0; set(self, NM(2450), Value(t158989), SITE(97618)); t158989; });
(void)({ const Value t158990 = TX(296); set(self, NM(1294), t158990, SITE(97619)); t158990; });
(void)({ const Value t158991 = self; ({ const Value t158992[] = {o_68609, Value(G.LONG3_1710), TX(11853), Value(0.05)}; invoke(t158991, NM(2356), SITE(97620), t158992, uint32_t(4)); }); });
if (less(get(get(T6_68612, NM(707), SITE(97621)), NM(126), SITE(97622)), Value(1.5), 0)) {
{
for (Walk t158993(get(T6_68612, NM(117), SITE(97623))); t158993.next();) { Value e_68618 = t158993.now();
if ((((less(get(e_68618, NM(370), SITE(97624)), Value(0.0), 0) && !truthy(get(e_68618, NM(757), SITE(97625)))) && ({ Value t158994 = get(e_68618, NM(103), SITE(97626)); less(t158994, Value((num(get(T6_68612, NM(103), SITE(97627))) - 10.0)), 1); })) && ({ double t158999 = ({ Value t158995 = get(e_68618, NM(103), SITE(97628)); (num(t158995) - num(get(T6_68612, NM(103), SITE(97629)))); }); (t158999 < ({ Value t158998 = ({ Value t158996 = get(T6_68612, NM(296), SITE(97630)); add(t158996, get(e_68618, NM(296), SITE(97631))); }); (num(t158998) * (({ Value t158997 = get(gap3_68617, NM(1091), SITE(97632)); (num(t158997) - num(get(T6_68612, NM(507), SITE(97633)))); }) + 0.5)); })); }))) {
(void)({ const Value t159000 = get(T6_68612, NM(1064), SITE(97634)); ({ const Value t159001[] = {e_68618, Value((-0.32)), Value((({ Value t159002 = get(gap3_68617, NM(1091), SITE(97635)); (num(t159002) - num(get(T6_68612, NM(507), SITE(97636)))); }) + 0.3)), Value(true)}; invoke(t159000, NM(2222), SITE(97637), t159001, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// function 55117
Value w10777(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t160326 = self; invoke(t160326, NM(1391), SITE(99048), nullptr, uint32_t(0)); });
}
// hips 57437
Value w10993(const Call& c) { Globals& G = *now_; (void)c;     Value t_70184 = c[0]; 
return made(SHAPE(1708), {Value((-0.04)), listed({Value(0.02), Value((-0.4))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.05 * num(({ const Value t163466[] = {t_70184}; call(G.sin4_1932, undefined, t163466, uint32_t(1)); }))))});
}
// sitAt 58742
Value w11128(const Call& c) { Globals& G = *now_; (void)c;     Value q2_70404 = c[0]; 
return ({ const Value t163851 = q2_70404; Value t163850 = get(t163851, NM(81), SITE(102140)); if (t163850.none()) { t163850 = ({ Value t163860 = ({ const Value t163852[] = {Value(({ Value t163853 = element(get(q2_70404, NM(246), SITE(102142)), 1.0); (num(t163853) - num(element(get(q2_70404, NM(249), SITE(102143)), 1.0))); })), Value(({ Value t163854 = element(get(q2_70404, NM(249), SITE(102144)), 0.0); (num(t163854) - num(element(get(q2_70404, NM(246), SITE(102145)), 0.0))); }))}; call(G.atan2_1960, undefined, t163852, uint32_t(2)); }); add(t163860, Value(std::asin(num(({ const Value t163855[] = {Value(({ double t163859 = (num(element(get(q2_70404, NM(249), SITE(102146)), 1.0)) - 0.17); (t163859 / num(({ const Value t163856[] = {Value(({ Value t163857 = element(get(q2_70404, NM(249), SITE(102147)), 0.0); (num(t163857) - num(element(get(q2_70404, NM(246), SITE(102148)), 0.0))); })), Value(({ Value t163858 = element(get(q2_70404, NM(246), SITE(102149)), 1.0); (num(t163858) - num(element(get(q2_70404, NM(249), SITE(102150)), 1.0))); }))}; call(G.hypot3_1961, undefined, t163856, uint32_t(2)); }))); }))}; call(G.clamp4_264, undefined, t163855, uint32_t(1)); }))))); }); set(t163851, NM(81), t163850, SITE(102141)); } t163850; });
}
// P6 60464
Value w11142(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70477 = c[0]; 
return (G.DOM4_2013 ? ({ const Value t163947[] = {s2_70477}; construct(global(NM(274), SITE(102186)), t163947, uint32_t(1)); }) : s2_70477);
}
// function 62510
Value w11246(const Call& c) { (void)c;     Value v_70907 = c[0]; 
return Value((num(v_70907) * 0.8));
}
// shop 63164
Value w11286(const Call& c) { Globals& G = *now_; (void)c;   const Value shop2_71104 = c.fn->held_()[0];  Value K2_71105 = c[0]; Value i_71106 = c[1]; Value B14_71107 = c[2]; Value T6_71108 = c[3]; 
(void)({ const Value t165807[] = {K2_71105, i_71106, B14_71107, T6_71108}; call(shop2_71104, undefined, t165807, uint32_t(4)); });
(void)({ const Value t165808[] = {B14_71107, T6_71108, listed({listed({TX(5217), Value((-8.8))}), listed({TX(1094), Value(5.1)}), listed({TX(1737), Value(7.95)}), listed({TX(11910), Value(12.9)})})}; call(G.front2_2109, undefined, t165808, uint32_t(3)); });
return undefined;
}
// function 63269
Value w11302(const Call& c) { (void)c;   const Value g_71158 = c.fn->held_()[0]; const Value lane3_71144 = c.fn->held_()[1];  Value q2_71159 = c[0]; 
return Value(((((!equal(q2_71159, g_71158) && equal(get(q2_71159, NM(753), SITE(103504)), lane3_71144)) && less(get(q2_71159, NM(174), SITE(103505)), Value(0.0), 3)) && ({ Value t166023 = get(q2_71159, NM(103), SITE(103506)); less(t166023, get(g_71158, NM(103), SITE(103507)), 1); })) && ({ Value t166024 = get(q2_71159, NM(103), SITE(103508)); less(t166024, get(g_71158, NM(1132), SITE(103509)), 0); })));
}
// function 68572
static Sleeper g11446(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71636 = c[0]; 
Value a2_71637 = ({ const Value t168367 = S44_71636; ({ const Value t168368[] = {TX(1135), TX(78)}; invoke(t168367, NM(1138), SITE(105424), t168368, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168369 = a2_71637; ({ const Value t168370[] = {get(S44_71636, NM(7), SITE(105425)), get(S44_71636, NM(522), SITE(105426))}; invoke(t168369, NM(1136), SITE(105427), t168370, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168371 = a2_71637; ({ const Value t168372[] = {TX(1380), ({ const Value t168373 = S44_71636; ({ const Value t168374[] = {Value(4.0), Value(7.0)}; invoke(t168373, NM(126), SITE(105428), t168374, uint32_t(2)); }); }), made(SHAPE(182), {TX(1500)})}; invoke(t168371, NM(1140), SITE(105429), t168372, uint32_t(3)); }); })});
if (truthy(({ const Value t168375 = S44_71636; ({ const Value t168376[] = {Value(0.12)}; invoke(t168375, NM(124), SITE(105430), t168376, uint32_t(1)); }); }))) {
{
(void)({ const Value t168377 = S44_71636; ({ const Value t168378[] = {TX(1240), Value((-18.0)), a2_71637}; invoke(t168377, NM(1122), SITE(105431), t168378, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168379 = a2_71637; ({ const Value t168380[] = {TX(1240), Value(4.0)}; invoke(t168379, NM(1140), SITE(105432), t168380, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168381 = a2_71637; ({ const Value t168382[] = {TX(1431), Value(5.0)}; invoke(t168381, NM(1140), SITE(105433), t168382, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168383 = a2_71637; ({ const Value t168384[] = {TX(1187), Value(5.0), made(SHAPE(182), {TX(636)})}; invoke(t168383, NM(1140), SITE(105434), t168384, uint32_t(3)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t168385 = a2_71637; ({ const Value t168386[] = {TX(1241), Value(2.6)}; invoke(t168385, NM(1140), SITE(105435), t168386, uint32_t(2)); }); })});
(void)({ const Value t168387 = S44_71636; ({ const Value t168388[] = {TX(1144), get(a2_71637, NM(7), SITE(105436)), get(a2_71637, NM(522), SITE(105437)), Value(1.0)}; invoke(t168387, NM(1149), SITE(105438), t168388, uint32_t(4)); }); });
if (truthy(({ const Value t168389 = S44_71636; ({ const Value t168390[] = {Value(0.3)}; invoke(t168389, NM(124), SITE(105439), t168390, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t168391 = a2_71637; ({ const Value t168392[] = {Value(9.0)}; invoke(t168391, NM(606), SITE(105440), t168392, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t168393 = a2_71637; ({ const Value t168394[] = {get(S44_71636, NM(7), SITE(105441)), get(S44_71636, NM(522), SITE(105442))}; invoke(t168393, NM(1136), SITE(105443), t168394, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168395 = a2_71637; ({ const Value t168396[] = {TX(1380), Value(4.0), made(SHAPE(182), {TX(1500)})}; invoke(t168395, NM(1140), SITE(105444), t168396, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168397 = a2_71637; ({ const Value t168398[] = {TX(1386), Value(2.0)}; invoke(t168397, NM(1140), SITE(105445), t168398, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t168399 = a2_71637; invoke(t168399, NM(143), SITE(105446), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11446(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11446(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// q2 70081
Value w11541(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_71952 = c[0]; 
return element(l_71952, double(i32(({ Value t169971 = ({ const Value t169970 = self; invoke(t169970, NM(61), SITE(106619), nullptr, uint32_t(0)); }); (num(t169971) * num(lengthOf(l_71952, SITE(106620)))); })) | i32(0.0)));
}
// put 70136
Value w11544(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_71957 = c[0]; Value t169977 = c[1]; if (t169977.undef()) t169977 = get(self, NM(7), SITE(106625)); Value x_71958 = t169977; Value t169978 = c[2]; if (t169978.undef()) t169978 = get(self, NM(522), SITE(106626)); Value z_71959 = t169978; 
Value a2_71960 = ({ const Value t169979[] = {self, (equal(Value(kindOf(o_71957)), TX(495)) ? ({ const Value t169980 = self; ({ const Value t169981[] = {o_71957}; invoke(t169980, NM(425), SITE(106627), t169981, uint32_t(1)); }); }) : o_71957), x_71958, z_71959}; construct(G.Actor_2227, t169979, uint32_t(4)); });
(void)({ const Value t169982 = get(self, NM(117), SITE(106628)); ({ const Value t169983[] = {a2_71960}; invoke(t169982, NM(2), SITE(106629), t169983, uint32_t(1)); }); });
return a2_71960;
}
// fits 70616
Value w11617(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_72166 = c[0]; 
Value N8_72167 = get(self, NM(219), SITE(107323)); Value P15_72168 = get(self, NM(1145), SITE(107324));
return ({ const Value t170721 = ({ const Value t170718 = ({ const Value t170714 = ({ const Value t170713 = ({ const Value t170712 = ({ const Value t170710 = ({ const Value t170707 = ({ const Value t170704 = ({ const Value t170701 = ({ const Value t170699 = ({ const Value t170696 = ({ const bool t170692 = !truthy(get(p_72166, NM(1120), SITE(107325))); t170692 ? Value(t170692) : ({ const Value t170690 = get(p_72166, NM(1120), SITE(107326)); ({ const Value t170691[] = {get(N8_72167, NM(104), SITE(107327))}; invoke(t170690, NM(443), SITE(107328), t170691, uint32_t(1)); }); }); }); !truthy(t170696) ? t170696 : ({ const bool t170695 = ((!truthy(get(p_72166, NM(267), SITE(107329))) || !truthy(get(self, NM(200), SITE(107330)))) || equal(get(N8_72167, NM(104), SITE(107331)), TX(191))); t170695 ? Value(t170695) : ({ const Value t170693 = get(p_72166, NM(267), SITE(107332)); ({ const Value t170694[] = {get(self, NM(200), SITE(107333))}; invoke(t170693, NM(443), SITE(107334), t170694, uint32_t(1)); }); }); }); }); !truthy(t170699) ? t170699 : Value(((!truthy(get(p_72166, NM(1165), SITE(107335))) || !truthy(({ const Value t170697 = get(p_72166, NM(1165), SITE(107336)); ({ const Value t170698[] = {get(N8_72167, NM(104), SITE(107337))}; invoke(t170697, NM(443), SITE(107338), t170698, uint32_t(1)); }); }))) || equal(get(N8_72167, NM(104), SITE(107339)), TX(191)))); }); !truthy(t170701) ? t170701 : Value((!truthy(get(p_72166, NM(81), SITE(107340))) || ({ Value t170700 = get(p_72166, NM(81), SITE(107341)); equal(t170700, get(P15_72168, NM(83), SITE(107342))); }))); }); !truthy(t170704) ? t170704 : Value((({ Value t170702 = get(p_72166, NM(608), SITE(107343)); equal(t170702, ({ 0.0; undefined; })); }) || ({ Value t170703 = get(N8_72167, NM(608), SITE(107344)); less(t170703, get(p_72166, NM(608), SITE(107345)), 3); }))); }); !truthy(t170707) ? t170707 : Value((({ Value t170705 = get(p_72166, NM(586), SITE(107346)); equal(t170705, ({ 0.0; undefined; })); }) || ({ Value t170706 = get(N8_72167, NM(608), SITE(107347)); less(t170706, get(p_72166, NM(586), SITE(107348)), 2); }))); }); !truthy(t170710) ? t170710 : Value((({ Value t170708 = get(p_72166, NM(65), SITE(107349)); equal(t170708, ({ 0.0; undefined; })); }) || ({ bool t170709 = less(get(N8_72167, NM(65), SITE(107350)), Value(0.5), 1); equal(Value(t170709), get(p_72166, NM(65), SITE(107351))); }))); }); !truthy(t170712) ? t170712 : ({ const bool t170711 = (less(get(N8_72167, NM(542), SITE(107352)), Value(0.12), 0) && !truthy(get(N8_72167, NM(486), SITE(107353)))); t170711 ? Value(t170711) : get(p_72166, NM(729), SITE(107354)); }); }); !truthy(t170713) ? t170713 : Value((!equal(get(p_72166, NM(729), SITE(107355)), TX(1275)) || less(get(N8_72167, NM(542), SITE(107356)), Value(0.12), 3))); }); !truthy(t170714) ? t170714 : Value(!(less(get(N8_72167, NM(1286), SITE(107357)), Value(0.3), 1) && !equal(get(p_72166, NM(61), SITE(107358)), Value(0.0)))); }); !truthy(t170718) ? t170718 : ({ const bool t170717 = !truthy(get(p_72166, NM(1126), SITE(107359))); t170717 ? Value(t170717) : ({ const Value t170715 = p_72166; ({ const Value t170716[] = {N8_72167, P15_72168}; invoke(t170715, NM(1126), SITE(107360), t170716, uint32_t(2)); }); }); }); }); !truthy(t170721) ? t170721 : ({ const bool t170720 = !equal(get(N8_72167, NM(104), SITE(107361)), TX(191)); t170720 ? Value(t170720) : ({ const Value t170719[] = {p_72166, N8_72167}; call(G.moonFits_2186, undefined, t170719, uint32_t(2)); }); }); });
}
// perlin 72985
Value w11881(const Call& c) { Globals& G = *now_; (void)c;     Value P15_73228 = c[0]; Value seed2_73229 = c[1]; 
Value g_73230 = ({ const Value t172937[] = {Value(((num(P15_73228) * num(P15_73228)) * 2.0))}; construct(global(NM(205), SITE(109027)), t172937, uint32_t(1)); });
{ double i_73231 = 0.0;
for (; ({ double t172939 = i_73231; (t172939 < (num(P15_73228) * num(P15_73228))); }); (i_73231 = (i_73231 + 1.0))) {
{
double a2_73232 = ({ double t172941 = G.TAU24_2278; (t172941 * num(({ const Value t172940[] = {seed2_73229, P15_73228, Value(i_73231)}; call(G.hash_268, undefined, t172940, uint32_t(3)); }))); });
(void)({ const double t172942 = std::cos(a2_73232); put(g_73230, Value((i_73231 * 2.0)), Value(t172942)); t172942; });
(void)({ const double t172943 = std::sin(a2_73232); put(g_73230, Value(((i_73231 * 2.0) + 1.0)), Value(t172943)); t172943; });
}
} }
return Value(function(w11882, "", 2, {P15_73228, g_73230}, 2));
}
// add11 75284
Value f12008(Value k_74154, double w_74155, Value l_74150) { 
return ({ const Value t174678 = l_74150; ({ const Value t174679[] = {listed({k_74154, Value(w_74155)})}; invoke(t174678, NM(2), SITE(110013), t174679, uint32_t(1)); }); });
}
// low9 75448
Value w12022(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double G23_74206 = num(c.fn->held_()[0]);  Value j_74210 = c[0]; 
Value v_74211 = ({ const Value t174969 = get(self, NM(3206), SITE(110249)); ({ const Value t174970[] = {j_74210}; invoke(t174969, NM(75), SITE(110250), t174970, uint32_t(1)); }); });
if (({ Value t174971 = v_74211; equal(t174971, ({ 0.0; undefined; })); })) {
{
(void)(v_74211 = Value(1000000000.0));
{ double q2_74212 = (-3000.0);
for (; (q2_74212 <= 3000.0); (void)(q2_74212 = (q2_74212 + 150.0))) {
(void)(v_74211 = Value(({ Value t174976 = v_74211; Jmin(num(t174976), num(({ const Value t174973 = get(self, NM(515), SITE(110251)); ({ const Value t174974[] = {Value(({ double t174975 = (num(j_74210) * G23_74206); (t174975 + q2_74212); }))}; invoke(t174973, NM(42), SITE(110252), t174974, uint32_t(1)); }); }))); })));
} }
if (less(get(get(self, NM(3206), SITE(110253)), NM(111), SITE(110254)), Value(300.0), 1)) {
(void)({ const Value t174977 = get(self, NM(3206), SITE(110255)); invoke(t174977, NM(478), SITE(110256), nullptr, uint32_t(0)); });
}
(void)({ const Value t174978 = get(self, NM(3206), SITE(110257)); ({ const Value t174979[] = {j_74210, v_74211}; invoke(t174978, NM(76), SITE(110258), t174979, uint32_t(2)); }); });
}
}
return v_74211;
}
// dress 76570
Value w12104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_74625 = c[0]; Value X_74626 = c[1]; Value K2_74627 = c[2]; 
Value q2_74628 = ({ const Value t176550 = get(self, NM(779), SITE(111501)); truthy(t176550) ? t176550 : ({ const Value t176548 = self; ({ const Value t176549[] = {get(K2_74627, NM(504), SITE(111502))}; invoke(t176548, NM(754), SITE(111503), t176549, uint32_t(1)); }); }); }); Value id_74629 = ({ const Value t176551 = get(o_74625, NM(80), SITE(111504)); !t176551.none() ? t176551 : Value(Jround((num(X_74626) / 25.0))); }); Value r4_74630 = Value(function(w12105, "r4", 1, {id_74629, self}, 2)); Value n3_74631 = id_74629;
Value g_74632 = ({ const Value t176552 = get(self, NM(2226), SITE(111505)); ({ const Value t176553[] = {n3_74631}; invoke(t176552, NM(75), SITE(111506), t176553, uint32_t(1)); }); });
if (({ Value t176554 = g_74632; equal(t176554, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(2226), SITE(111507)), NM(111), SITE(111508)), Value(90.0), 1)) {
(void)({ const Value t176555 = get(self, NM(2226), SITE(111509)); ({ const Value t176556[] = {get(({ const Value t176558 = ({ const Value t176557 = get(self, NM(2226), SITE(111510)); invoke(t176557, NM(112), SITE(111511), nullptr, uint32_t(0)); }); invoke(t176558, NM(113), SITE(111512), nullptr, uint32_t(0)); }), NM(114), SITE(111513))}; invoke(t176555, NM(115), SITE(111514), t176556, uint32_t(1)); }); });
}
(void)(g_74632 = Value(((equal(get(o_74625, NM(361), SITE(111515)), TX(1324)) && less(({ Value t176559 = get(q2_74628, NM(542), SITE(111516)); add(t176559, get(q2_74628, NM(486), SITE(111517))); }), Value(0.1), 1)) || ({ Value t176564 = ({ const Value t176560[] = {Value(1.0)}; call(r4_74630, undefined, t176560, uint32_t(1)); }); less(t176564, Value((0.9 * ({ Value t176563 = ({ const Value t176561[] = {get(q2_74628, NM(268), SITE(111518)), Value(0.3), Value(0.75)}; call(G.ease_267, undefined, t176561, uint32_t(3)); }); Jmax(num(t176563), (0.7 * num(({ const Value t176562[] = {get(q2_74628, NM(542), SITE(111519)), Value(0.35), Value(0.9)}; call(G.ease_267, undefined, t176562, uint32_t(3)); })))); }))), 0); }))));
(void)(g_74632 = made(SHAPE(1863), {g_74632, get(q2_74628, NM(586), SITE(111520))}));
(void)({ const Value t176565 = get(self, NM(2226), SITE(111521)); ({ const Value t176566[] = {n3_74631, g_74632}; invoke(t176565, NM(76), SITE(111522), t176566, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t176568 = ({ const Value t176567 = get(g_74632, NM(690), SITE(111523)); !truthy(t176567) ? t176567 : Value(!truthy(get(o_74625, NM(563), SITE(111524)))); }); !truthy(t176568) ? t176568 : Value(!truthy(get(o_74625, NM(1139), SITE(111525)))); }))) {
return null;
}
Value p_74633 = ({ Obj* t176569 = object(1); copyInto(t176569, o_74625); Value{t176569}; });
if (truthy(({ const Value t176570 = get(g_74632, NM(586), SITE(111526)); !truthy(t176570) ? t176570 : Value(!truthy(get(p_74633, NM(297), SITE(111527)))); }))) {
{
(void)({ const double t176571 = 3.0; set(p_74633, NM(297), Value(t176571), SITE(111528)); t176571; });
(void)({ const Value t176574 = ({ Value t176573 = listed({TX(650), TX(11747), TX(12063), TX(12064)}); element(t176573, double(i32((num(({ const Value t176572[] = {Value(2.0)}; call(r4_74630, undefined, t176572, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); set(p_74633, NM(597), t176574, SITE(111529)); t176574; });
}
}
if (truthy(({ const Value t176576 = ({ const Value t176575 = get(o_74625, NM(563), SITE(111530)); truthy(t176575) ? t176575 : Value(equal(get(o_74625, NM(361), SITE(111531)), TX(490))); }); truthy(t176576) ? t176576 : Value(equal(get(o_74625, NM(361), SITE(111532)), TX(1080))); }))) {
return p_74633;
}
if (truthy(({ const Value t176583 = ({ const bool t176581 = less(({ Value t176577 = get(q2_74628, NM(542), SITE(111533)); add(t176577, get(q2_74628, NM(486), SITE(111534))); }), Value(0.06), 1); !t176581 ? Value(t176581) : ({ const Value t176580 = ({ const Value t176578 = get(o_74625, NM(1139), SITE(111535)); truthy(t176578) ? t176578 : Value(equal(get(o_74625, NM(361), SITE(111536)), TX(1324))); }); truthy(t176580) ? t176580 : Value(less(({ const Value t176579[] = {Value(3.0)}; call(r4_74630, undefined, t176579, uint32_t(1)); }), Value(0.78), 0)); }); }); !truthy(t176583) ? t176583 : Value(!truthy(({ const Value t176582 = get(o_74625, NM(84), SITE(111537)); !truthy(t176582) ? t176582 : Value(!equal(get(o_74625, NM(84), SITE(111538)), TX(1078))); }))); }))) {
{
(void)({ const double t176584 = (less(get(q2_74628, NM(268), SITE(111539)), Value(0.27), 1) ? 2.0 : 1.0); set(p_74633, NM(791), Value(t176584), SITE(111540)); t176584; });
(void)({ const Value t176587 = ({ const Value t176585[] = {({ Value t176586 = get(q2_74628, NM(542), SITE(111541)); add(t176586, get(q2_74628, NM(486), SITE(111542))); }), Value(0.06), Value(0.16)}; call(G.ease_267, undefined, t176585, uint32_t(3)); }); set(p_74633, NM(137), t176587, SITE(111543)); t176587; });
(void)({ const Value t176590 = ({ Value t176589 = listed({TX(12065), TX(12066), TX(12067), TX(12068), TX(12069)}); element(t176589, double(i32((num(({ const Value t176588[] = {Value(4.0)}; call(r4_74630, undefined, t176588, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); set(p_74633, NM(591), t176590, SITE(111544)); t176590; });
}
}
(void)({ const Value t176591 = get(q2_74628, NM(268), SITE(111545)); set(p_74633, NM(505), t176591, SITE(111546)); t176591; });
return p_74633;
}
// function 77246
Value w12169(const Call& c) { (void)c;   const Value R6_75020 = c.fn->held_()[0];  Value i_75077 = c[0]; 
return Value((num(element(get(R6_75020, NM(1510), SITE(112450)), i_75077)) - 0.7));
}
// function 78000
Value w12220(const Call& c) { (void)c;   const Value q2_75810 = c.fn->held_()[0];  const Value t178735 = listOf(c[0]); Value u_75811 = element(t178735, 0.0); Value v_75812 = element(t178735, 1.0); 
return ({ const Value t178736 = q2_75810; ({ const Value t178737[] = {u_75811, v_75812}; invoke(t178736, NM(45), SITE(113392), t178737, uint32_t(2)); }); });
}
// function 78111
Value w12235(const Call& c) { (void)c;   const Value s2_75871 = c.fn->held_()[0];  Value p2_75880 = c[0]; 
(void)({ const Value t178877 = p2_75880; ({ const Value t178878[] = {TX(12088), ({ const Value t178879 = get(s2_75871, NM(392), SITE(113488)); truthy(t178879) ? t178879 : TX(6838); })}; invoke(t178877, NM(473), SITE(113489), t178878, uint32_t(2)); }); });
(void)({ const Value t178880 = p2_75880; ({ const Value t178881[] = {listed({listed({Value((-0.02)), Value((-0.045))}), listed({Value((-0.02)), Value(0.045)})}), TX(1855), Value(0.01)}; invoke(t178880, NM(117), SITE(113490), t178881, uint32_t(3)); }); });
return undefined;
}
// laptop 78656
Value w12296(const Call& c) { (void)c;     Value p_76092 = c[0]; 
(void)({ const Value t179615 = p_76092; ({ const Value t179616[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.018), TX(4224)}; invoke(t179615, NM(61), SITE(113884), t179616, uint32_t(5)); }); });
(void)({ const Value t179617 = p_76092; ({ const Value t179618[] = {Value(0.17), Value(0.018), Value(function(w12297, "", 1, {}, 2)), Value((-0.25))}; invoke(t179617, NM(638), SITE(113885), t179618, uint32_t(4)); }); });
return undefined;
}
// brick 78687
Value w12303(const Call& c) { (void)c;     Value p_76103 = c[0]; Value t179658 = c[1]; if (t179658.undef()) t179658 = TX(4089); Value c2_76104 = t179658; 
(void)({ const Value t179659 = p_76103; ({ const Value t179660[] = {Value(0.0), Value(0.0), Value(0.215), Value(0.065), c2_76104}; invoke(t179659, NM(61), SITE(113905), t179660, uint32_t(5)); }); });
(void)({ const Value t179661 = p_76103; ({ const Value t179662[] = {listed({listed({Value(0.01), Value(0.055)}), listed({Value(0.205), Value(0.055)})}), TX(5764), Value(0.008)}; invoke(t179661, NM(117), SITE(113906), t179662, uint32_t(3)); }); });
return undefined;
}
// bears 79537
Value w12389(const Call& c) { (void)c;     Value R6_76368 = c[0]; 
return (truthy(get(R6_76368, NM(1395), SITE(114126))) ? listed({Value(0.1), Value(0.55), Value(0.2), Value(0.0)}) : (truthy(get(R6_76368, NM(719), SITE(114125))) ? listed({Value(0.34), Value(0.3), Value(0.22), Value(0.03)}) : (truthy(get(R6_76368, NM(1555), SITE(114124))) ? listed({Value(0.42), Value(0.3), Value(0.12), Value(0.1)}) : (truthy(get(R6_76368, NM(1538), SITE(114123))) ? listed({Value(0.5), Value(0.12), Value(0.22), Value(0.02)}) : listed({Value(0.62), Value(0.05), Value(0.1), Value(0.17)})))));
}
// leaf4 87201
Value f12574(double e_77468, double len3_77469, Value col_77470, Value X_77458, Value Y_77459, Value P15_77452) { 
double u_77471 = (M_PI * e_77468); Value up6_77472 = Value(array()); Value lo_77473 = Value(array());
{ double k_77474 = 0.0;
for (; (k_77474 <= 6.0); (k_77474 = (k_77474 + 1.0))) {
{
double v_77475 = (k_77474 / 6.0); Value x_77476 = add(X_77458, Value(((std::cos(u_77471) * len3_77469) * v_77475))); double y_77477 = (num(add(Y_77459, Value((((std::sin(u_77471) * len3_77469) * v_77475) * 0.92)))) - ((0.95 * v_77475) * v_77475)); double w_77478 = (0.3 * Jpow(std::sin((M_PI * Jmin(1.0, (0.12 + (v_77475 * 0.9))))), 0.7));
(void)({ const Value t182322 = up6_77472; ({ const Value t182323[] = {listed({x_77476, Value((y_77477 + (w_77478 * 0.45)))})}; invoke(t182322, NM(2), SITE(115536), t182323, uint32_t(1)); }); });
(void)({ const Value t182324 = lo_77473; ({ const Value t182325[] = {listed({x_77476, Value((y_77477 - (w_77478 * 0.75)))})}; invoke(t182324, NM(1190), SITE(115537), t182325, uint32_t(1)); }); });
}
} }
(void)({ const Value t182326 = P15_77452; ({ const Value t182327[] = {({ Arr* t182328 = array(2); spread(t182328, up6_77472); spread(t182328, lo_77473); Value{t182328}; }), ({ const Value t182329 = get(P15_77452, NM(1204), SITE(115538)); ({ const Value t182330[] = {col_77470, Value(0.35)}; invoke(t182329, NM(512), SITE(115539), t182330, uint32_t(2)); }); }), Value(false)}; invoke(t182326, NM(487), SITE(115540), t182327, uint32_t(3)); }); });
return undefined;
}
// X 88109
Value w12659(const Call& c) { Globals& G = *now_; (void)c;   const Value i_78089 = c.fn->held_()[0]; const double d_78090 = num(c.fn->held_()[1]); const Value sd_78091 = c.fn->held_()[2];  Value z_78092 = c[0]; 
return ({ Value t184011 = ({ Value t184007 = get(i_78089, NM(103), SITE(116570)); add(t184007, Value(((d_78090 * (num(z_78092) - 70.0)) * 0.1))); }); add(t184011, Value(({ double t184010 = (34.0 * std::sin(({ double t184008 = ((num(z_78092) - 70.0) / 150.0); (t184008 + Jmod(num(sd_78091), 6.0)); }))); (t184010 * num(({ const Value t184009[] = {Value(((num(z_78092) - 70.0) / 260.0))}; call(G.clamp4_264, undefined, t184009, uint32_t(1)); }))); }))); });
}
// snow 88379
Value w12685(const Call& c) { (void)c;     Value e_78207 = c[0]; 
return Value((less(get(e_78207, NM(559), SITE(116817)), Value(0.5), 1) && less(get(e_78207, NM(65), SITE(116818)), Value(0.6), 0)));
}
// glacier 88450
Value w12698(const Call& c) { Globals& G = *now_; (void)c;     Value X_78266 = c[0]; Value z_78267 = c[1]; Value base11_78268 = c[2]; Value k_78269 = c[3]; Value sd_78270 = c[4]; 
double off3_78271 = Jmax(0.0, (num(z_78267) - 36.0)); Value R6_78272 = ({ const Value t184481[] = {sd_78270, add(Value(1430.0), k_78269), Value((num(X_78266) / ((num(z_78267) * 0.8) + 260.0)))}; call(G.noise_269, undefined, t184481, uint32_t(3)); }); Value q2_78273 = ({ const Value t184482[] = {sd_78270, add(Value(1440.0), k_78269), Value((num(X_78266) / ((num(z_78267) * 0.12) + 40.0)))}; call(G.noise_269, undefined, t184482, uint32_t(3)); });
if (less(z_78267, Value(620.0), 0)) {
return Value(({ Value t184485 = ({ Value t184483 = add(base11_78268, Value((off3_78271 * (0.02 + (0.05 * num(R6_78272)))))); add(t184483, Value(((1.0 + (off3_78271 * 0.012)) * num(q2_78273)))); }); (num(t184485) - (2.0 * num(({ const Value t184484[] = {Value(off3_78271), Value(0.0), Value(30.0)}; call(G.ease_267, undefined, t184484, uint32_t(3)); })))); }));
}
return ({ Value t184486 = add(base11_78268, Value((less(z_78267, Value(1200.0), 0) ? (40.0 + (46.0 * num(R6_78272))) : (96.0 + (84.0 * num(R6_78272)))))); add(t184486, Value((9.0 * num(q2_78273)))); });
}
// function 88468
Value w12705(const Call& c) { Globals& G = *now_; (void)c;     Value P15_78292 = c[0]; Value p_78293 = c[1]; Value T6_78294 = c[2]; 
if (less(({ const Value t184509 = T6_78294; ({ const Value t184510[] = {Value(1.0)}; invoke(t184509, NM(61), SITE(116848), t184510, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t184511[] = {P15_78292, Value(0.0), Value((-0.2)), Value((7.4 + (3.0 * num(get(p_78293, NM(140), SITE(116849)))))), Value(double(i32(num(({ Value t184512 = get(p_78293, NM(532), SITE(116850)); add(t184512, get(T6_78294, NM(127), SITE(116851))); }))) & i32(15.0)))}; call(G.palm2_2727, undefined, t184511, uint32_t(5)); });
} else {
if (truthy(double(i32(num(get(p_78293, NM(532), SITE(116852)))) & i32(1.0)))) {
(void)({ const Value t184513[] = {P15_78292, Value(0.0), Value((-0.2)), Value((11.0 + (6.0 * num(get(p_78293, NM(140), SITE(116853)))))), get(p_78293, NM(532), SITE(116854))}; call(G.cypress_2726, undefined, t184513, uint32_t(5)); });
} else {
{
double h4_78295 = (2.2 + (0.8 * num(get(p_78293, NM(140), SITE(116855))))); double w_78296 = (1.5 + (0.5 * num(get(p_78293, NM(140), SITE(116856)))));
(void)({ const Value t184514 = P15_78292; ({ const Value t184515[] = {Value(0.0), Value((-0.1)), Value(h4_78295), TX(24), get(p_78293, NM(532), SITE(116857))}; invoke(t184514, NM(500), SITE(116858), t184515, uint32_t(5)); }); });
bool day17_78297 = (less(get(get(P15_78292, NM(1204), SITE(116859)), NM(511), SITE(116860)), Value(0.6), 0) && less(get(get(P15_78292, NM(1204), SITE(116861)), NM(559), SITE(116862)), Value(0.3), 0));
if (day17_78297) {
{ double e_78298 = 0.0;
for (; (e_78298 < 11.0); (e_78298 = (e_78298 + 1.0))) {
{
Value u_78299 = ({ const Value t184517[] = {Value(e_78298), get(p_78293, NM(532), SITE(116863)), get(T6_78294, NM(127), SITE(116864))}; call(G.hash_268, undefined, t184517, uint32_t(3)); }); Value v_78300 = ({ const Value t184518[] = {Value(e_78298), get(p_78293, NM(532), SITE(116865)), add(get(T6_78294, NM(127), SITE(116866)), Value(1.0))}; call(G.hash_268, undefined, t184518, uint32_t(3)); }); double t_78301 = (num(u_78299) * G.TAU7_1029);
(void)({ const Value t184519 = P15_78292; ({ const Value t184520[] = {Value((((std::cos(t_78301) * w_78296) * 0.55) * std::sqrt(num(v_78300)))), Value(((h4_78295 * 0.56) + (((std::sin(t_78301) * h4_78295) * 0.3) * std::sqrt(num(v_78300))))), Value((0.17 + (0.07 * num(u_78299)))), ({ Value t184521 = listed({listed({Value(222.0), Value(116.0), Value(142.0)}), listed({Value(238.0), Value(234.0), Value(226.0)})}); element(t184521, double(i32(num(get(T6_78294, NM(127), SITE(116867)))) & i32(1.0))); }), Value(false)}; invoke(t184519, NM(349), SITE(116868), t184520, uint32_t(5)); }); });
}
} }
}
}
}
}
return undefined;
}
// open3 88785
Value w12741(const Call& c) { Globals& G = *now_; (void)c;     Value e_78461 = c[0]; 
return ({ const Value t184852 = ({ const Value t184850[] = {e_78461}; call(G.warm5_2797, undefined, t184850, uint32_t(1)); }); !truthy(t184852) ? t184852 : ({ const Value t184851[] = {e_78461}; call(G.day2_2798, undefined, t184851, uint32_t(1)); }); });
}
// gelato 89115
Value w12779(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78558 = c[0]; Value q2_78559 = c[1]; Value T6_78560 = c[2]; 
if ((!truthy(({ const Value t184964[] = {K2_78558}; call(G.warm6_2814, undefined, t184964, uint32_t(1)); })) || less(get(get(K2_78558, NM(504), SITE(117180)), NM(542), SITE(117181)), Value(0.3), 1))) {
return undefined;
}
Value P15_78561 = f419(K2_78558, T6_78560, undefined);
(void)({ const Value t184965[] = {P15_78561, Value((-1.2)), Value(2.4), listed({Value(214.0), Value(120.0), Value(130.0)}), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}; call(G.stall2_2819, undefined, t184965, uint32_t(6)); });
for (Walk t184966(listed({Value((-0.8)), Value(0.8)})); t184966.next();) { Value a2_78562 = t184966.now();
(void)({ const Value t184967 = P15_78561; ({ const Value t184968[] = {a2_78562, Value(0.3), Value(0.3), listed({Value(70.0), Value(64.0), Value(60.0)})}; invoke(t184967, NM(349), SITE(117182), t184968, uint32_t(4)); }); });
}
(void)({ const Value t184969[] = {P15_78561, TX(12457), Value(0.0), Value(2.92), Value(0.55), listed({Value(160.0), Value(66.0), Value(78.0)})}; call(G.board3_2822, undefined, t184969, uint32_t(6)); });
if (truthy(({ const Value t184970[] = {K2_78558}; call(G.out4_2813, undefined, t184970, uint32_t(1)); }))) {
{
(void)({ const Value t184971[] = {K2_78558, q2_78559, Value((-2.0)), made(SHAPE(1905), {Value(1.0), TX(2287)})}; call(G.one6_2816, undefined, t184971, uint32_t(4)); });
{ double e_78563 = 0.0;
for (; (e_78563 < 4.0); (e_78563 = (e_78563 + 1.0))) {
(void)({ const Value t184973 = K2_78558; ({ const Value t184974[] = {({ Value t184975 = add(get(q2_78559, NM(103), SITE(117183)), Value(2.2)); add(t184975, Value((e_78563 * 0.95))); }), get(q2_78559, NM(522), SITE(117184)), (truthy(double(i32(e_78563) & i32(1.0))) ? ({ const Value t184976[] = {K2_78558, ({ Value t184977 = get(q2_78559, NM(532), SITE(117185)); add(t184977, Value(e_78563)); }), made(SHAPE(273), {Value((-1.0))})}; call(G.kids_1040, undefined, t184976, uint32_t(3)); }) : ({ Obj* t184978 = object(3); copyInto(t184978, ({ const Value t184979 = K2_78558; ({ const Value t184980[] = {({ Value t184981 = get(q2_78559, NM(532), SITE(117186)); add(t184981, Value(e_78563)); })}; invoke(t184979, NM(578), SITE(117187), t184980, uint32_t(1)); }); })); t184978->put(NM(370), Value((-1.0))); t184978->put(NM(84), ((e_78563 == 0.0) ? TX(1078) : ({ 0.0; undefined; }))); Value{t184978}; }))}; invoke(t184973, NM(579), SITE(117188), t184974, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// city 90806
Value w12925(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79253 = c[0]; Value i_79254 = c[1]; Value T6_79255 = c[2]; 
const Value t186534 = K2_79253; needObject(t186534); Value c2_79256 = get(t186534, NM(186), SITE(118050)); Value css12_79257 = get(t186534, NM(479), SITE(118051)); Value mixc18_79258 = get(t186534, NM(480), SITE(118052)); Value L5_79259 = get(t186534, NM(207), SITE(118053)); Value time_79260 = get(t186534, NM(507), SITE(118054)); const Value t186535 = T6_79255; needObject(t186535); Value r4_79261 = get(t186535, NM(61), SITE(118055)); double m3_79262 = Jmax((num(get(T6_79255, NM(302), SITE(118056))) * 1.1), 0.085); double y_79263 = (({ Value t186536 = get(T6_79255, NM(8), SITE(118057)); Jmin(num(t186536), num(add(get(K2_79253, NM(872), SITE(118058)), Value(1.0)))); }) + 1.0); Value P15_79264 = ({ const Value t186537[] = {K2_79253, get(T6_79255, NM(481), SITE(118059)), Value(y_79263), Value(m3_79262), get(T6_79255, NM(49), SITE(118060))}; call(G.pen4_2849, undefined, t186537, uint32_t(5)); }); Value n3_79265 = get(L5_79259, NM(549), SITE(118061)); Value hz_79266 = get(T6_79255, NM(612), SITE(118062));
if (less(n3_79265, Value(0.05), 1)) {
{
double R6_79269 = (1500.0 * m3_79262); Value g_79270 = ({ const Value t186538 = c2_79256; ({ const Value t186539[] = {get(T6_79255, NM(481), SITE(118063)), Value(y_79263), Value(0.0), get(T6_79255, NM(481), SITE(118064)), Value(y_79263), Value(R6_79269)}; invoke(t186538, NM(44), SITE(118065), t186539, uint32_t(6)); }); });
(void)({ const Value t186540 = g_79270; ({ const Value t186541[] = {Value(0.0), ({ const Value t186542[] = {listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.5 * num(n3_79265)))}; call(css12_79257, undefined, t186542, uint32_t(2)); })}; invoke(t186540, NM(45), SITE(118066), t186541, uint32_t(2)); }); });
(void)({ const Value t186543 = g_79270; ({ const Value t186544[] = {Value(0.35), ({ const Value t186545[] = {listed({Value(214.0), Value(140.0), Value(150.0)}), Value((0.2 * num(n3_79265)))}; call(css12_79257, undefined, t186545, uint32_t(2)); })}; invoke(t186543, NM(45), SITE(118067), t186544, uint32_t(2)); }); });
(void)({ const Value t186546 = g_79270; ({ const Value t186547[] = {Value(1.0), ({ const Value t186548[] = {listed({Value(140.0), Value(110.0), Value(170.0)}), Value(0.0)}; call(css12_79257, undefined, t186548, uint32_t(2)); })}; invoke(t186546, NM(45), SITE(118068), t186547, uint32_t(2)); }); });
(void)({ const Value t186549 = c2_79256; invoke(t186549, NM(35), SITE(118069), nullptr, uint32_t(0)); });
(void)({ const Value t186550 = c2_79256; ({ const Value t186551[] = {Value(0.0), Value(y_79263)}; invoke(t186550, NM(187), SITE(118070), t186551, uint32_t(2)); }); });
(void)({ const Value t186552 = c2_79256; ({ const Value t186553[] = {Value(1.0), Value(0.55)}; invoke(t186552, NM(188), SITE(118071), t186553, uint32_t(2)); }); });
(void)({ const Value t186554 = c2_79256; ({ const Value t186555[] = {Value(0.0), Value((-y_79263))}; invoke(t186554, NM(187), SITE(118072), t186555, uint32_t(2)); }); });
(void)({ const Value t186556 = g_79270; set(c2_79256, NM(27), t186556, SITE(118073)); t186556; });
(void)({ const Value t186557 = c2_79256; ({ const Value t186558[] = {Value((num(get(T6_79255, NM(481), SITE(118074))) - R6_79269)), Value((y_79263 - R6_79269)), Value((2.0 * R6_79269)), Value(R6_79269)}; invoke(t186557, NM(46), SITE(118075), t186558, uint32_t(4)); }); });
(void)({ const Value t186559 = c2_79256; invoke(t186559, NM(40), SITE(118076), nullptr, uint32_t(0)); });
}
}
Value body3_79267 = ({ const Value t186560[] = {({ const Value t186561[] = {({ const Value t186562[] = {({ const Value t186563 = K2_79253; ({ const Value t186564[] = {get(i_79254, NM(522), SITE(118077))}; invoke(t186563, NM(372), SITE(118078), t186564, uint32_t(1)); }); }), get(L5_79259, NM(506), SITE(118079)), Value(0.3)}; call(mixc18_79258, undefined, t186562, uint32_t(3)); }), (less(get(L5_79259, NM(502), SITE(118081)), Value(0.4), 1) ? listed({Value(196.0), Value(186.0), Value(178.0)}) : get(L5_79259, NM(104), SITE(118080))), Value(0.35)}; call(mixc18_79258, undefined, t186561, uint32_t(3)); })}; call(css12_79257, undefined, t186560, uint32_t(1)); });
(void)({ const double t186565 = 0.7; set(c2_79256, NM(290), Value(t186565), SITE(118082)); t186565; });
Value win3_79268 = Value(array());
{ double j_79271 = 0.0;
for (; (j_79271 < 22.0); (j_79271 = (j_79271 + 1.0))) {
{
double a2_79272 = ({ double t186568 = ((j_79271 - 11.0) * 46.0); (t186568 + (26.0 * num(({ const Value t186567[] = {Value(1.0), Value(j_79271)}; call(r4_79261, undefined, t186567, uint32_t(2)); })))); }); double mid6_79273 = (1.0 - (std::fabs((j_79271 - 11.0)) / 11.0)); double h4_79274 = ({ double t186571 = (26.0 + (40.0 * num(({ const Value t186569[] = {Value(2.0), Value(j_79271)}; call(r4_79261, undefined, t186569, uint32_t(2)); })))); (t186571 + ((110.0 * mid6_79273) * num(({ const Value t186570[] = {Value(3.0), Value(j_79271)}; call(r4_79261, undefined, t186570, uint32_t(2)); })))); }); double w_79275 = (30.0 + (34.0 * num(({ const Value t186572[] = {Value(4.0), Value(j_79271)}; call(r4_79261, undefined, t186572, uint32_t(2)); }))));
(void)({ const Value t186573 = P15_79264; ({ const Value t186574[] = {Value(a2_79272), Value((-6.0)), Value(w_79275), Value((h4_79274 + 6.0)), body3_79267, Value(false)}; invoke(t186573, NM(488), SITE(118083), t186574, uint32_t(6)); }); });
double k_79276 = Jmax(2.0, double(i32((h4_79274 / 16.0)) | i32(0.0)));
{ double e_79277 = 0.0;
for (; (e_79277 < k_79276); (e_79277 = (e_79277 + 1.0))) {
{ double q2_79278 = 0.0;
for (; (q2_79278 < 3.0); (q2_79278 = (q2_79278 + 1.0))) {
if (less(({ const Value t186577[] = {Value(({ double t186578 = (30.0 + (e_79277 * 3.0)); (t186578 + q2_79278); })), Value(j_79271)}; call(r4_79261, undefined, t186577, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t186579 = win3_79268; ({ const Value t186580[] = {listed({Value((a2_79272 + ((w_79275 * (q2_79278 + 0.5)) / 3.0))), Value(((h4_79274 * (e_79277 + 0.7)) / k_79276)), ({ const Value t186581[] = {Value(5.0), Value(j_79271)}; call(r4_79261, undefined, t186581, uint32_t(2)); })})}; invoke(t186579, NM(2), SITE(118084), t186580, uint32_t(1)); }); });
}
} }
} }
if ((less(n3_79265, Value(0.2), 1) && less(({ const Value t186582[] = {Value(6.0), Value(j_79271)}; call(r4_79261, undefined, t186582, uint32_t(2)); }), Value(0.5), 0))) {
{
(void)({ const Value t186587 = ({ const Value t186583[] = {({ Value t186586 = G.NEON2_2846; element(t186586, ({ Value t186585 = G.COLS3_2881; element(t186585, double(i32((num(({ const Value t186584[] = {Value(7.0), Value(j_79271)}; call(r4_79261, undefined, t186584, uint32_t(2)); })) * 6.0)) | i32(0.0))); })); }), Value((0.85 * num(n3_79265)))}; call(css12_79257, undefined, t186583, uint32_t(2)); }); set(c2_79256, NM(27), t186587, SITE(118085)); t186587; });
(void)({ const Value t186588 = c2_79256; ({ const Value t186589[] = {({ const Value t186590 = P15_79264; ({ const Value t186591[] = {Value(a2_79272)}; invoke(t186590, NM(481), SITE(118086), t186591, uint32_t(1)); }); }), Value((num(({ const Value t186592 = P15_79264; ({ const Value t186593[] = {Value(h4_79274)}; invoke(t186592, NM(485), SITE(118087), t186593, uint32_t(1)); }); })) - 0.6)), Value((w_79275 * m3_79262)), Value(1.3)}; invoke(t186588, NM(46), SITE(118088), t186589, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t186594 = P15_79264; ({ const Value t186595[] = {listed({listed({Value(96.0), Value(0.0)}), listed({Value(92.0), Value(150.0)}), listed({Value(84.0), Value(230.0)}), listed({Value(84.0), Value(252.0)}), listed({Value(104.0), Value(252.0)}), listed({Value(104.0), Value(230.0)}), listed({Value(98.0), Value(150.0)}), listed({Value(104.0), Value(0.0)})}), body3_79267, Value(false)}; invoke(t186594, NM(487), SITE(118089), t186595, uint32_t(3)); }); });
(void)({ const Value t186596 = P15_79264; ({ const Value t186597[] = {listed({listed({listed({Value(94.0), Value(252.0)}), listed({Value(94.0), Value(300.0)})})})}; invoke(t186596, NM(210), SITE(118090), t186597, uint32_t(1)); }); });
(void)({ const Value t186598 = T6_79255; ({ const Value t186599[] = {Value(94.0), Value(302.0)}; invoke(t186598, NM(24), SITE(118091), t186599, uint32_t(2)); }); });
if (less(n3_79265, Value(0.1), 1)) {
{
(void)({ const Value t186601 = ({ const Value t186600[] = {G.WARM12_2843, Value((0.8 * num(n3_79265)))}; call(css12_79257, undefined, t186600, uint32_t(2)); }); set(c2_79256, NM(27), t186601, SITE(118092)); t186601; });
for (Walk t186602(win3_79268); t186602.next();) { const Value t186603 = listOf(t186602.now()); Value a2_79279 = element(t186603, 0.0); Value b_79280 = element(t186603, 1.0); Value q2_79281 = element(t186603, 2.0);
(void)({ const Value t186604 = c2_79256; ({ const Value t186605[] = {({ const Value t186606 = P15_79264; ({ const Value t186607[] = {a2_79279}; invoke(t186606, NM(481), SITE(118093), t186607, uint32_t(1)); }); }), ({ const Value t186608 = P15_79264; ({ const Value t186609[] = {b_79280}; invoke(t186608, NM(485), SITE(118094), t186609, uint32_t(1)); }); }), Value((less(q2_79281, Value(0.3), 0) ? 1.4 : 1.0)), Value(1.0)}; invoke(t186604, NM(46), SITE(118095), t186605, uint32_t(4)); }); });
}
(void)({ const Value t186611 = ({ const Value t186610[] = {G.WHITE11_2842, Value((0.9 * num(n3_79265)))}; call(css12_79257, undefined, t186610, uint32_t(2)); }); set(c2_79256, NM(27), t186611, SITE(118096)); t186611; });
(void)({ const Value t186612 = c2_79256; ({ const Value t186613[] = {({ const Value t186614 = P15_79264; ({ const Value t186615[] = {Value(84.0)}; invoke(t186614, NM(481), SITE(118097), t186615, uint32_t(1)); }); }), ({ const Value t186616 = P15_79264; ({ const Value t186617[] = {Value(246.0)}; invoke(t186616, NM(485), SITE(118098), t186617, uint32_t(1)); }); }), Value((20.0 * m3_79262)), Value(1.4)}; invoke(t186612, NM(46), SITE(118099), t186613, uint32_t(4)); }); });
}
}
(void)({ const Value t186618 = c2_79256; invoke(t186618, NM(119), SITE(118100), nullptr, uint32_t(0)); });
(void)({ const Value t186619 = c2_79256; ({ const Value t186620[] = {({ const Value t186621 = P15_79264; ({ const Value t186622[] = {Value((-330.0))}; invoke(t186621, NM(481), SITE(118101), t186622, uint32_t(1)); }); }), ({ const Value t186623 = P15_79264; ({ const Value t186624[] = {Value(70.0)}; invoke(t186623, NM(485), SITE(118102), t186624, uint32_t(1)); }); }), Value((66.0 * m3_79262)), Value(0.0), Value(G.TAU36_2841)}; invoke(t186619, NM(275), SITE(118103), t186620, uint32_t(5)); }); });
(void)({ const Value t186628 = (less(n3_79265, Value(0.2), 1) ? ({ const Value t186625[] = {({ Value t186627 = G.NEON2_2846; element(t186627, ({ Value t186626 = G.COLS3_2881; element(t186626, Jmod(std::floor((num(time_79260) / 4.0)), 6.0)); })); }), Value((0.85 * num(n3_79265)))}; call(css12_79257, undefined, t186625, uint32_t(2)); }) : get(T6_79255, NM(49), SITE(118104))); set(c2_79256, NM(289), t186628, SITE(118105)); t186628; });
(void)({ const double t186629 = 1.0; set(c2_79256, NM(290), Value(t186629), SITE(118106)); t186629; });
(void)({ const Value t186630 = c2_79256; invoke(t186630, NM(291), SITE(118107), nullptr, uint32_t(0)); });
{ double e_79282 = 0.0;
for (; (e_79282 < 6.0); (e_79282 = (e_79282 + 1.0))) {
{
double t_79283 = ({ double t186633 = (num(time_79260) * 0.02); (t186633 + (({ double t186632 = e_79282; (t186632 * G.TAU36_2841); }) / 12.0)); });
(void)({ const Value t186634 = c2_79256; ({ const Value t186635[] = {Value((num(({ const Value t186636 = P15_79264; ({ const Value t186637[] = {Value((-330.0))}; invoke(t186636, NM(481), SITE(118108), t186637, uint32_t(1)); }); })) - ((std::cos(t_79283) * 66.0) * m3_79262))), Value((num(({ const Value t186638 = P15_79264; ({ const Value t186639[] = {Value(70.0)}; invoke(t186638, NM(485), SITE(118109), t186639, uint32_t(1)); }); })) - ((std::sin(t_79283) * 66.0) * m3_79262)))}; invoke(t186634, NM(326), SITE(118110), t186635, uint32_t(2)); }); });
(void)({ const Value t186640 = c2_79256; ({ const Value t186641[] = {add(({ const Value t186642 = P15_79264; ({ const Value t186643[] = {Value((-330.0))}; invoke(t186642, NM(481), SITE(118111), t186643, uint32_t(1)); }); }), Value(((std::cos(t_79283) * 66.0) * m3_79262))), add(({ const Value t186644 = P15_79264; ({ const Value t186645[] = {Value(70.0)}; invoke(t186644, NM(485), SITE(118112), t186645, uint32_t(1)); }); }), Value(((std::sin(t_79283) * 66.0) * m3_79262)))}; invoke(t186640, NM(276), SITE(118113), t186641, uint32_t(2)); }); });
}
} }
(void)({ const Value t186646 = c2_79256; invoke(t186646, NM(35), SITE(118114), nullptr, uint32_t(0)); });
(void)({ const double t186647 = 0.4; set(c2_79256, NM(30), Value(t186647), SITE(118115)); t186647; });
(void)({ const Value t186648 = c2_79256; invoke(t186648, NM(291), SITE(118116), nullptr, uint32_t(0)); });
(void)({ const Value t186649 = c2_79256; invoke(t186649, NM(40), SITE(118117), nullptr, uint32_t(0)); });
(void)({ const Value t186650 = P15_79264; ({ const Value t186651[] = {listed({listed({listed({Value((-352.0)), Value(0.0)}), listed({Value((-330.0)), Value(70.0)}), listed({Value((-308.0)), Value(0.0)})})})}; invoke(t186650, NM(210), SITE(118118), t186651, uint32_t(1)); }); });
if (less(n3_79265, Value(0.4), 1)) {
for (Walk t186652(listed({listed({Value((-120.0)), Value(0.21)}), listed({Value(210.0), Value((-0.16))})})); t186652.next();) { const Value t186653 = listOf(t186652.now()); Value a2_79284 = element(t186653, 0.0); Value sp_79285 = element(t186653, 1.0);
{
double t_79286 = (std::sin((num(time_79260) * num(sp_79285))) * 0.5); double L1_79287 = (900.0 * m3_79262); Value x_79288 = ({ const Value t186654 = P15_79264; ({ const Value t186655[] = {a2_79284}; invoke(t186654, NM(481), SITE(118119), t186655, uint32_t(1)); }); }); Value y02_79289 = ({ const Value t186656 = P15_79264; ({ const Value t186657[] = {Value(60.0)}; invoke(t186656, NM(485), SITE(118120), t186657, uint32_t(1)); }); }); Value g_79290 = ({ const Value t186658 = c2_79256; ({ const Value t186659[] = {x_79288, y02_79289, add(x_79288, Value((std::sin(t_79286) * L1_79287))), Value((num(y02_79289) - (std::cos(t_79286) * L1_79287)))}; invoke(t186658, NM(301), SITE(118121), t186659, uint32_t(4)); }); });
(void)({ const Value t186660 = g_79290; ({ const Value t186661[] = {Value(0.0), ({ const Value t186662[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value((0.34 * num(n3_79265)))}; call(css12_79257, undefined, t186662, uint32_t(2)); })}; invoke(t186660, NM(45), SITE(118122), t186661, uint32_t(2)); }); });
(void)({ const Value t186663 = g_79290; ({ const Value t186664[] = {Value(1.0), ({ const Value t186665[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value(0.0)}; call(css12_79257, undefined, t186665, uint32_t(2)); })}; invoke(t186663, NM(45), SITE(118123), t186664, uint32_t(2)); }); });
(void)({ const Value t186666 = g_79290; set(c2_79256, NM(27), t186666, SITE(118124)); t186666; });
(void)({ const Value t186667 = c2_79256; invoke(t186667, NM(119), SITE(118125), nullptr, uint32_t(0)); });
(void)({ const Value t186668 = c2_79256; ({ const Value t186669[] = {x_79288, y02_79289}; invoke(t186668, NM(326), SITE(118126), t186669, uint32_t(2)); }); });
(void)({ const Value t186670 = c2_79256; ({ const Value t186671[] = {add(x_79288, Value((std::sin((t_79286 - 0.03)) * L1_79287))), Value((num(y02_79289) - (std::cos((t_79286 - 0.03)) * L1_79287)))}; invoke(t186670, NM(276), SITE(118127), t186671, uint32_t(2)); }); });
(void)({ const Value t186672 = c2_79256; ({ const Value t186673[] = {add(x_79288, Value((std::sin((t_79286 + 0.03)) * L1_79287))), Value((num(y02_79289) - (std::cos((t_79286 + 0.03)) * L1_79287)))}; invoke(t186672, NM(276), SITE(118128), t186673, uint32_t(2)); }); });
(void)({ const Value t186674 = c2_79256; invoke(t186674, NM(204), SITE(118129), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// hitch 91416
Value w12994(const Call& c) { (void)c;      
return undefined;
}
// golden 91811
Value w13026(const Call& c) { (void)c;     Value a2_79852 = c[0]; Value b_79853 = c[1]; 
return Value(function(w13027, "", 1, {a2_79852, b_79853}, 2));
}
// function 91824
Value w13032(const Call& c) { Globals& G = *now_; (void)c;   const Value near__79873 = c.fn->held_()[0]; const Value far_2_79874 = c.fn->held_()[1]; const Value w_79875 = c.fn->held_()[2];  Value X_79876 = c[0]; Value z_79877 = c[1]; Value base11_79878 = c[2]; Value k_79879 = c[3]; Value sd_79880 = c[4]; 
Value top3_79881 = (less(z_79877, Value(9000.0), 0) ? near__79873 : (less(z_79877, Value(20000.0), 0) ? far_2_79874 : Value((num(far_2_79874) * 1.6)))); double u_79882 = ({ double t188533 = (num(w_79875) * 0.34); (t188533 + (num(z_79877) * 0.06)); }); double a2_79883 = (1.0 - std::fabs(num(({ const Value t188534[] = {sd_79880, add(k_79879, Value(100.0)), Value((num(X_79876) / u_79882))}; call(G.noise_269, undefined, t188534, uint32_t(3)); })))); double b_79884 = (1.0 - std::fabs(num(({ const Value t188535[] = {sd_79880, add(k_79879, Value(120.0)), Value((num(X_79876) / (u_79882 * 0.36)))}; call(G.noise_269, undefined, t188535, uint32_t(3)); })))); double d_79885 = (1.0 - std::fabs(num(({ const Value t188536[] = {sd_79880, add(k_79879, Value(140.0)), Value((num(X_79876) / (u_79882 * 0.13)))}; call(G.noise_269, undefined, t188536, uint32_t(3)); })))); Value on14_79886 = ({ const Value t188537[] = {({ const Value t188538[] = {sd_79880, add(k_79879, Value(160.0)), Value((num(X_79876) / (num(w_79875) * 1.4)))}; call(G.noise_269, undefined, t188538, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_267, undefined, t188537, uint32_t(3)); });
return add(base11_79878, Value(((num(top3_79881) * num(on14_79886)) * (((0.16 + (0.58 * Jpow(a2_79883, 3.0))) + (((0.3 * b_79884) * b_79884) * a2_79883)) + ((0.13 * d_79885) * b_79884)))));
}
// over10 92178
Value w13062(const Call& c) { (void)c;     Value first4_80002 = c[0]; Value water5_80003 = c[1]; 
return Value(function(w13063, "", 9, {first4_80002, water5_80003}, 2));
}
// species 92839
Value w13112(const Call& c) { (void)c;     Value r4_80167 = c[0]; 
return (less(r4_80167, Value(0.8), 0) ? listed({TX(12811), Value(9.0), Value(16.0)}) : listed({TX(12812), Value(3.0), Value(6.0)}));
}
// function 93794
Value w13160(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80317 = c.fn->held_()[0]; const Value P15_80318 = c.fn->held_()[1]; const Value l_80326 = c.fn->held_()[2]; const Value a2_80319 = c.fn->held_()[3]; const Value w_80321 = c.fn->held_()[4]; const Value b_80320 = c.fn->held_()[5]; const Value h4_80322 = c.fn->held_()[6];  Value d_80333 = c[0]; Value share9_80334 = c[1]; 
return ({ const Value t189153[] = {K2_80317, P15_80318, l_80326, listed({listed({Value((num(a2_80319) - ((num(d_80333) * num(w_80321)) * 0.06))), add(b_80320, Value((num(h4_80322) * 1.04)))}), listed({Value((num(a2_80319) - ((num(d_80333) * num(w_80321)) * 0.7))), add(b_80320, Value((num(h4_80322) * 1.04)))}), listed({Value((num(a2_80319) - ((num(d_80333) * num(w_80321)) * 0.7))), b_80320}), listed({add(a2_80319, Value(((num(d_80333) * num(w_80321)) * 0.3))), b_80320}), listed({Value((num(a2_80319) - ((num(d_80333) * num(w_80321)) * 0.1))), add(b_80320, Value((num(h4_80322) * 0.3)))})}), Value((0.2 * num(share9_80334)))}; call(G.shade5_3015, undefined, t189153, uint32_t(5)); });
}
// boneyard 94780
Value w13254(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80942 = c[0]; Value i_80943 = c[1]; Value T6_80944 = c[2]; 
Value P15_80945 = ({ const Value t190890[] = {K2_80942, T6_80944, made(SHAPE(1560), {({ const Value t190891 = K2_80942; ({ const Value t190892[] = {Value(0.9), get(T6_80944, NM(302), SITE(120760))}; invoke(t190891, NM(34), SITE(120761), t190892, uint32_t(2)); }); }), Value((less(({ const Value t190893 = T6_80944; ({ const Value t190894[] = {Value(1.0)}; invoke(t190893, NM(61), SITE(120762), t190894, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t190890, uint32_t(3)); }); Value C7_80946 = listed({listed({Value(176.0), Value(60.0), Value(50.0)}), listed({Value(40.0), Value(84.0), Value(140.0)}), listed({Value(220.0), Value(160.0), Value(50.0)}), listed({Value(70.0), Value(130.0), Value(100.0)}), listed({Value(120.0), Value(70.0), Value(130.0)}), listed({Value(200.0), Value(110.0), Value(60.0)}), listed({Value(60.0), Value(66.0), Value(76.0)})});
{ double q2_80947 = 2.0;
for (; (q2_80947 >= 0.0); (q2_80947 = (q2_80947 - 1.0))) {
{ double e_80948 = 0.0;
for (; (e_80948 < 4.0); (e_80948 = (e_80948 + 1.0))) {
{
Value s2_80949 = ({ Value t190898 = ({ Value t190897 = get(i_80943, NM(516), SITE(120763)); add(t190897, Value((e_80948 * 3.0))); }); add(t190898, Value((q2_80947 * 7.0))); }); Value len3_80950 = ({ Value t190899 = listed({Value(38.0), Value(44.0), Value(56.0), Value(40.0)}); element(t190899, double(i32(double(i32(num(s2_80949)) >> (u32(1.0) & 31))) & i32(3.0))); });
(void)({ const Value t190900[] = {P15_80945, Value(({ double t190903 = ({ double t190901 = ((-118.0) + (e_80948 * 58.0)); (t190901 + (q2_80947 * 15.0)); }); (t190903 + (8.0 * num(({ const Value t190902[] = {s2_80949, Value(1.0)}; call(G.hash_268, undefined, t190902, uint32_t(2)); })))); })), Value(((q2_80947 * 5.4) - 1.0)), len3_80950, element(C7_80946, Jmod(num(s2_80949), 7.0)), s2_80949, made(SHAPE(1958), {Value(true)})}; call(G.liner_3016, undefined, t190900, uint32_t(7)); });
}
} }
} }
(void)({ const Value t190904[] = {K2_80942, i_80943, Value((num(get(i_80943, NM(522), SITE(120764))) - 1.0)), listed({listed({Value((-24.0)), TX(1738), TX(11775)})})}; call(G.cars2_3009, undefined, t190904, uint32_t(4)); });
return undefined;
}
// fossilhall 95019
Value w13276(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81101 = c[0]; Value i_81102 = c[1]; Value T6_81103 = c[2]; 
Value P15_81104 = ({ const Value t191323[] = {K2_81101, T6_81103}; call(G.kit3_3002, undefined, t191323, uint32_t(2)); }); Value q2_81105 = listed({Value(206.0), Value(172.0), Value(140.0)});
(void)({ const Value t191324 = P15_81104; ({ const Value t191325[] = {Value((-22.0)), Value((-0.5)), Value(42.0), Value(4.2), q2_81105}; invoke(t191324, NM(488), SITE(120976), t191325, uint32_t(5)); }); });
(void)({ const Value t191326 = P15_81104; ({ const Value t191327[] = {Value((-24.0)), Value(3.7), Value(46.0), Value(1.0), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t191326, NM(488), SITE(120977), t191327, uint32_t(5)); }); });
(void)({ const Value t191328 = P15_81104; ({ const Value t191329[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value(10.0), Value(7.0)}), listed({Value(10.0), Value(0.0)})}), ({ const Value t191330 = K2_81101; ({ const Value t191331[] = {({ const Value t191332 = K2_81101; ({ const Value t191333[] = {({ const Value t191334 = get(K2_81101, NM(207), SITE(120978)); ({ const Value t191335[] = {listed({Value(110.0), Value(134.0), Value(140.0)})}; invoke(t191334, NM(193), SITE(120979), t191335, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.75 * num(({ const Value t191336 = get(K2_81101, NM(207), SITE(120980)); ({ const Value t191337[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t191336, NM(220), SITE(120981), t191337, uint32_t(4)); }); }))))}; invoke(t191332, NM(480), SITE(120982), t191333, uint32_t(3)); }); })}; invoke(t191330, NM(479), SITE(120983), t191331, uint32_t(1)); }); })}; invoke(t191328, NM(487), SITE(120984), t191329, uint32_t(2)); }); });
(void)({ const Value t191338 = P15_81104; ({ const Value t191339[] = {Value((-6.6)), Value(7.0), Value(17.2), Value(0.8), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t191338, NM(488), SITE(120985), t191339, uint32_t(5)); }); });
Value b_81106 = listed({Value(226.0), Value(214.0), Value(190.0)});
(void)({ const Value t191340 = P15_81104; ({ const Value t191341[] = {({ Arr* t191342 = array(4); t191342->push(listed({listed({Value((-4.6)), Value(3.6)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(1.0), Value(4.2)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.0), Value(4.9)}), listed({Value(7.6), Value(5.6)})})); t191342->push(listed({listed({Value(1.0), Value(4.2)}), listed({Value(0.6), Value(0.3)})})); t191342->push(listed({listed({Value(3.6), Value(4.0)}), listed({Value(4.0), Value(0.3)})})); spread(t191342, ({ const Value t191343 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t191344[] = {Value(function(w13277, "", 1, {}, 2))}; invoke(t191343, NM(16), SITE(120986), t191344, uint32_t(1)); }); })); Value{t191342}; }), b_81106, Value(Jmax(1.4, (0.3 * num(get(P15_81104, NM(302), SITE(120987))))))}; invoke(t191340, NM(210), SITE(120988), t191341, uint32_t(3)); }); });
(void)({ const Value t191345 = P15_81104; ({ const Value t191346[] = {listed({listed({Value(7.2), Value(5.2)}), listed({Value(7.6), Value(6.1)}), listed({Value(9.2), Value(5.7)}), listed({Value(9.2), Value(5.2)})}), b_81106, Value(false)}; invoke(t191345, NM(487), SITE(120989), t191346, uint32_t(3)); }); });
(void)({ const Value t191347 = P15_81104; ({ const Value t191348[] = {({ const Value t191349 = listed({Value((-2.0)), Value(2.0), Value(6.0)}); ({ const Value t191350[] = {Value(function(w13278, "", 1, {}, 2))}; invoke(t191349, NM(16), SITE(120990), t191350, uint32_t(1)); }); }), listed({Value(150.0), Value(100.0), Value(80.0)}), Value(1.0)}; invoke(t191347, NM(210), SITE(120991), t191348, uint32_t(3)); }); });
(void)({ const Value t191351 = P15_81104; ({ const Value t191352[] = {Value((-20.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.6), Value(0.0), Value(2.2), Value(1.5), get(i_81102, NM(516), SITE(120992))}; invoke(t191351, NM(495), SITE(120993), t191352, uint32_t(9)); }); });
(void)({ const Value t191353 = P15_81104; ({ const Value t191354[] = {Value((-18.0)), Value(4.7), Value(8.0), Value(1.7), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t191353, NM(488), SITE(120994), t191354, uint32_t(5)); }); });
(void)({ const Value t191355 = P15_81104; ({ const Value t191356[] = {TX(12870), Value((-14.0)), Value(4.95), Value(1.3), listed({Value(240.0), Value(226.0), Value(200.0)})}; invoke(t191355, NM(39), SITE(120995), t191356, uint32_t(5)); }); });
(void)({ const Value t191357 = P15_81104; ({ const Value t191358[] = {listed({listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.0), Value(9.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.0)}; invoke(t191357, NM(210), SITE(120996), t191358, uint32_t(3)); }); });
(void)({ const Value t191359 = P15_81104; ({ const Value t191360[] = {listed({listed({Value(25.0), Value(9.0)}), listed({Value(28.0), Value(8.8)}), listed({Value(28.0), Value(7.2)}), listed({Value(25.0), Value(7.2)})}), listed({Value(80.0), Value(110.0), Value(140.0)})}; invoke(t191359, NM(487), SITE(120997), t191360, uint32_t(2)); }); });
(void)({ const Value t191361 = K2_81101; ({ const Value t191362[] = {made(SHAPE(521), {TX(12856), Value((num(get(i_81102, NM(103), SITE(120998))) - 15.0)), Value(1.0), Value(0.0), Value(10.6), TX(12857), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_81102, NM(522), SITE(120999))) - 1.0)), Value(function(w13279, "", 1, {K2_81101, i_81102}, 2))}; invoke(t191361, NM(1604), SITE(121000), t191362, uint32_t(3)); }); });
(void)({ const Value t191363[] = {K2_81101, i_81102, Value((num(get(i_81102, NM(522), SITE(121001))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(1959), {Value(0.72), Value(1.0)})}), listed({Value((-3.8)), made(SHAPE(1959), {Value(0.7), Value(1.0)})}), listed({Value((-2.6)), made(SHAPE(1959), {Value(0.74), Value(1.0)})}), listed({Value((-1.0)), made(SHAPE(1904), {Value((-1.0)), Value(2.0), TX(758)})})})}; call(G.people3_3008, undefined, t191363, uint32_t(4)); });
return undefined;
}
// bouldering 95458
Value w13335(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81416 = c[0]; Value q2_81417 = c[1]; Value T6_81418 = c[2]; 
Value P15_81419 = f419(K2_81416, T6_81418, undefined);
(void)({ const Value t192127[] = {P15_81419, Value(0.0), Value((-0.3)), Value(5.4), Value(4.6), get(q2_81417, NM(532), SITE(121534))}; call(G.rockOf_3039, undefined, t192127, uint32_t(6)); });
(void)({ const Value t192128 = P15_81419; ({ const Value t192129[] = {Value((-4.4)), Value(0.0), Value(1.8), Value(0.3), listed({Value(70.0), Value(110.0), Value(160.0)})}; invoke(t192128, NM(488), SITE(121535), t192129, uint32_t(5)); }); });
double u_81420 = (0.5 - (0.5 * std::cos(num(({ double t192130 = (num(get(K2_81416, NM(507), SITE(121536))) * 0.25); add(Value(t192130), get(q2_81417, NM(532), SITE(121537))); }))))); double b_81421 = (0.4 + (2.0 * u_81420));
(void)({ const Value t192131[] = {K2_81416, get(q2_81417, NM(522), SITE(121538)), ({ const Value t192132 = P15_81419; ({ const Value t192133[] = {Value(((-2.9) + (0.1 * std::fabs((b_81421 - 1.2)))))}; invoke(t192132, NM(481), SITE(121539), t192133, uint32_t(1)); }); }), ({ const Value t192134 = P15_81419; ({ const Value t192135[] = {Value((b_81421 - 0.2))}; invoke(t192134, NM(485), SITE(121540), t192135, uint32_t(1)); }); }), Value(((num(get(q2_81417, NM(532), SITE(121541))) * 3.0) + 7.0)), made(SHAPE(1965), {Value(1.0), TX(12879), TX(12880), made(SHAPE(1716), {Value(0.7), Value(0.1), listed({Value(0.36), Value((0.38 + (0.06 * std::sin((num(get(K2_81416, NM(507), SITE(121542))) * 0.9)))))}), listed({Value(0.4), Value(0.1)}), listed({listed({Value(0.36), Value(0.22)}), listed({Value(0.24), Value(0.0)})}), Value((-0.2))})})}; call(G.manAt_3029, undefined, t192131, uint32_t(6)); });
(void)({ const Value t192136[] = {K2_81416, q2_81417, Value((-4.6)), made(SHAPE(124), {TX(1417), Value(1.0)})}; call(G.one7_3028, undefined, t192136, uint32_t(4)); });
(void)({ const Value t192137[] = {K2_81416, q2_81417, Value(3.8), made(SHAPE(124), {TX(1324), Value((-1.0))}), Value(1.0)}; call(G.one7_3028, undefined, t192137, uint32_t(5)); });
return undefined;
}
// muletrain 95560
Value w13350(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81481 = c[0]; Value q2_81482 = c[1]; Value T6_81483 = c[2]; 
Value g_81484 = ({ const Value t192246[] = {K2_81481, Value(130.0), Value(1.3), Value((num(({ const Value t192247 = T6_81483; ({ const Value t192248[] = {Value(1.0)}; invoke(t192247, NM(61), SITE(121602), t192248, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t192246, uint32_t(4)); }); Value P15_81485 = f419(K2_81481, T6_81483, undefined);
{ double e_81486 = 0.0;
for (; (e_81486 < 5.0); (e_81486 = (e_81486 + 1.0))) {
{
double X_81487 = ({ Value t192252 = ({ Value t192250 = get(q2_81482, NM(103), SITE(121603)); add(t192250, get(g_81484, NM(7), SITE(121604))); }); (num(t192252) - (({ Value t192251 = get(g_81484, NM(370), SITE(121605)); (num(t192251) * e_81486); }) * 3.1)); }); const Value t192255 = listOf(({ const Value t192253 = T6_81483; ({ const Value t192254[] = {Value(X_81487)}; invoke(t192253, NM(81), SITE(121606), t192254, uint32_t(1)); }); })); Value x_81488 = element(t192255, 0.0); Value y_81489 = element(t192255, 1.0); Value Q6_81490 = ({ Value t192257 = ({ Obj* t192256 = object(3); copyInto(t192256, T6_81483); t192256->put(NM(7), x_81488); t192256->put(NM(8), y_81489); Value{t192256}; }); f419(K2_81481, t192257, made(SHAPE(273), {get(g_81484, NM(370), SITE(121607))})); });
(void)({ const Value t192258 = K2_81481; ({ const Value t192259[] = {TX(1222), Value(X_81487), get(q2_81482, NM(522), SITE(121608)), made(SHAPE(1972), {get(g_81484, NM(370), SITE(121609)), Value(({ double t192260 = (num(get(K2_81481, NM(507), SITE(121610))) * 3.0); (t192260 + e_81486); })), Value(1.05), ({ Value t192261 = listed({TX(12892), TX(12539), TX(12893), TX(12894), TX(12895)}); element(t192261, e_81486); })})}; invoke(t192258, NM(1161), SITE(121611), t192259, uint32_t(4)); }); });
if (truthy(e_81486)) {
{
(void)({ const Value t192262 = Q6_81490; ({ const Value t192263[] = {Value((-0.65)), Value(0.95), Value(0.95), Value(0.52), ({ Value t192264 = listed({listed({Value(196.0), Value(178.0), Value(140.0)}), listed({Value(150.0), Value(100.0), Value(70.0)})}); element(t192264, double(i32(e_81486) & i32(1.0))); })}; invoke(t192262, NM(488), SITE(121612), t192263, uint32_t(5)); }); });
(void)({ const Value t192265 = Q6_81490; ({ const Value t192266[] = {listed({listed({listed({Value(0.95), Value(1.02)}), listed({Value(1.5), Value(0.8)}), listed({Value(2.45), Value(1.1)})})}), listed({Value(176.0), Value(150.0), Value(110.0)}), Value(0.8)}; invoke(t192265, NM(210), SITE(121613), t192266, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t192267 = Q6_81490; ({ const Value t192268[] = {listed({listed({listed({Value((-0.1)), Value(1.15)}), listed({Value(0.1), Value(0.55)})})}), listed({Value(70.0), Value(90.0), Value(130.0)}), Value(Jmax(1.8, (0.15 * num(get(T6_81483, NM(302), SITE(121614))))))}; invoke(t192267, NM(210), SITE(121615), t192268, uint32_t(3)); }); });
(void)({ const Value t192269 = Q6_81490; ({ const Value t192270[] = {listed({listed({listed({Value((-0.12)), Value(1.15)}), listed({Value((-0.05)), Value(1.75)})})}), listed({Value(150.0), Value(70.0), Value(54.0)}), Value(Jmax(2.0, (0.24 * num(get(T6_81483, NM(302), SITE(121616))))))}; invoke(t192269, NM(210), SITE(121617), t192270, uint32_t(3)); }); });
(void)({ const Value t192271 = Q6_81490; ({ const Value t192272[] = {Value(0.0), Value(1.92), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t192271, NM(349), SITE(121618), t192272, uint32_t(5)); }); });
(void)({ const Value t192273 = Q6_81490; ({ const Value t192274[] = {listed({listed({Value((-0.28)), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.13), Value(2.18)}), listed({Value((-0.12)), Value(2.18)})}), listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t192273, NM(487), SITE(121619), t192274, uint32_t(2)); }); });
}
}
}
} }
return undefined;
}
// muledeer 95919
Value w13385(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81681 = c[0]; Value q2_81682 = c[1]; Value T6_81683 = c[2]; 
(void)({ const Value t192765[] = {K2_81681, q2_81682, (less(({ const Value t192766 = T6_81683; ({ const Value t192767[] = {Value(2.0)}; invoke(t192766, NM(61), SITE(121911), t192767, uint32_t(1)); }); }), Value(0.4), 0) ? TX(2035) : TX(2034)), Value((2.0 + double(i32((num(({ const Value t192768 = T6_81683; ({ const Value t192769[] = {Value(1.0)}; invoke(t192768, NM(61), SITE(121912), t192769, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(9.0), made(SHAPE(1994), {TX(2034), listed({TX(12885), TX(12916)}), Value(0.86)})}; call(G.flock_3038, undefined, t192765, uint32_t(6)); });
return undefined;
}
// aspencarving 95934
Value w13388(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81693 = c[0]; Value q2_81694 = c[1]; Value T6_81695 = c[2]; 
Value P15_81696 = f419(K2_81693, T6_81695, undefined); double q0_81697 = std::fabs(num(get(q2_81694, NM(532), SITE(121929)))); Value S44_81698 = get(get(K2_81693, NM(508), SITE(121930)), NM(1647), SITE(121931)); Value leafy_81699 = ({ const Value t192793 = K2_81693; ({ const Value t192794[] = {({ const Value t192795 = K2_81693; ({ const Value t192796[] = {({ const Value t192797 = K2_81693; ({ const Value t192798[] = {get(q2_81694, NM(522), SITE(121932)), ({ const Value t192799 = K2_81693; ({ const Value t192800[] = {({ const Value t192801 = get(K2_81693, NM(207), SITE(121933)); ({ const Value t192802[] = {get(({ Value t192804 = G.leaf2_2927; f2841(t192804, ({ const Value t192803[] = {K2_81693}; call(G.doyOf_1039, undefined, t192803, uint32_t(1)); })); }), NM(1647), SITE(121934))}; invoke(t192801, NM(193), SITE(121935), t192802, uint32_t(1)); }); }), Value(0.45)}; invoke(t192799, NM(512), SITE(121936), t192800, uint32_t(2)); }); })}; invoke(t192797, NM(372), SITE(121937), t192798, uint32_t(2)); }); }), get(get(K2_81693, NM(207), SITE(121938)), NM(104), SITE(121939)), Value((0.5 * (1.0 - num(get(get(K2_81693, NM(207), SITE(121940)), NM(502), SITE(121941))))))}; invoke(t192795, NM(480), SITE(121942), t192796, uint32_t(3)); }); })}; invoke(t192793, NM(479), SITE(121943), t192794, uint32_t(1)); }); });
for (Walk t192805(listed({listed({Value((-1.8)), Value(0.3), Value(12.0), Value(1.0)}), listed({Value(2.6), Value(0.28), Value(11.0), Value(2.0)}), listed({Value(0.4), Value(0.42), Value(14.0), Value(3.0)})})); t192805.next();) { const Value t192806 = listOf(t192805.now()); Value a2_81700 = element(t192806, 0.0); Value w_81701 = element(t192806, 1.0); Value h4_81702 = element(t192806, 2.0); Value j_81703 = element(t192806, 3.0);
{
(void)({ const Value t192807 = get(K2_81693, NM(186), SITE(121944)); invoke(t192807, NM(119), SITE(121945), nullptr, uint32_t(0)); });
(void)({ const Value t192808 = K2_81693; ({ const Value t192809[] = {get(K2_81693, NM(186), SITE(121946)), element(S44_81698, ({ Value t192810 = add(Value(q0_81697), j_81703); Jmod(num(t192810), num(lengthOf(S44_81698, SITE(121947)))); })), ({ const Value t192811 = P15_81696; ({ const Value t192812[] = {a2_81700}; invoke(t192811, NM(481), SITE(121948), t192812, uint32_t(1)); }); }), ({ const Value t192813 = P15_81696; ({ const Value t192814[] = {Value(0.0)}; invoke(t192813, NM(485), SITE(121949), t192814, uint32_t(1)); }); }), Value((num(h4_81702) * num(get(T6_81695, NM(302), SITE(121950)))))}; invoke(t192808, NM(509), SITE(121951), t192809, uint32_t(5)); }); });
(void)({ const Value t192815 = leafy_81699; set(get(K2_81693, NM(186), SITE(121952)), NM(27), t192815, SITE(121953)); t192815; });
(void)({ const Value t192816 = get(K2_81693, NM(186), SITE(121954)); invoke(t192816, NM(204), SITE(121955), nullptr, uint32_t(0)); });
(void)({ Value t192818 = get(K2_81693, NM(186), SITE(121957)); ({ const Value t192817 = get(P15_81696, NM(190), SITE(121956)); set(t192818, NM(289), t192817, SITE(121958)); t192817; }); });
(void)({ const double t192819 = 0.7; set(get(K2_81693, NM(186), SITE(121959)), NM(290), Value(t192819), SITE(121960)); t192819; });
(void)({ const Value t192820 = get(K2_81693, NM(186), SITE(121961)); invoke(t192820, NM(35), SITE(121962), nullptr, uint32_t(0)); });
(void)({ const Value t192821 = get(K2_81693, NM(186), SITE(121963)); const Value t192823 = get(t192821, NM(30), SITE(121964)); const double t192824 = (num(t192823) * 0.5); set(t192821, NM(30), Value(t192824), SITE(121965)); t192824; });
(void)({ const Value t192825 = get(K2_81693, NM(186), SITE(121966)); invoke(t192825, NM(291), SITE(121967), nullptr, uint32_t(0)); });
(void)({ const Value t192826 = get(K2_81693, NM(186), SITE(121968)); invoke(t192826, NM(40), SITE(121969), nullptr, uint32_t(0)); });
(void)({ const Value t192827 = P15_81696; ({ const Value t192828[] = {listed({listed({Value((num(a2_81700) - (num(w_81701) / 2.0))), Value(0.0)}), listed({Value((num(a2_81700) - (num(w_81701) * 0.34))), Value((num(h4_81702) * 0.46))}), listed({add(a2_81700, Value((num(w_81701) * 0.34))), Value((num(h4_81702) * 0.46))}), listed({add(a2_81700, Value((num(w_81701) / 2.0))), Value(0.0)})}), listed({Value(224.0), Value(220.0), Value(206.0)})}; invoke(t192827, NM(487), SITE(121970), t192828, uint32_t(2)); }); });
{ double e_81704 = 0.0;
for (; (e_81704 < 7.0); (e_81704 = (e_81704 + 1.0))) {
(void)({ const Value t192830 = P15_81696; ({ const Value t192831[] = {listed({listed({listed({Value((num(a2_81700) - (num(w_81701) * 0.36))), Value((0.7 + ((e_81704 * num(h4_81702)) * 0.06)))}), listed({Value(({ double t192832 = (num(a2_81700) - (num(w_81701) * 0.36)); (t192832 + (num(w_81701) * 0.4)); })), Value((0.74 + ((e_81704 * num(h4_81702)) * 0.06)))})})}), listed({Value(74.0), Value(68.0), Value(62.0)}), Value(1.2)}; invoke(t192830, NM(210), SITE(121971), t192831, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t192833 = P15_81696; ({ const Value t192834[] = {listed({listed({listed({Value(0.26), Value(1.5)}), listed({Value(0.26), Value(1.8)}), listed({Value(0.4), Value(1.65)}), listed({Value(0.5), Value(1.8)}), listed({Value(0.5), Value(1.5)})}), listed({listed({Value(0.26), Value(1.2)}), listed({Value(0.54), Value(1.2)})})}), listed({Value(60.0), Value(54.0), Value(50.0)}), Value(1.0)}; invoke(t192833, NM(210), SITE(121972), t192834, uint32_t(3)); }); });
if (truthy(({ const Value t192835[] = {K2_81693}; call(G.out5_3025, undefined, t192835, uint32_t(1)); }))) {
{
(void)({ const Value t192836[] = {K2_81693, q2_81694, Value((-3.0)), made(SHAPE(277), {Value(1.0), TX(1079)})}; call(G.one7_3028, undefined, t192836, uint32_t(4)); });
(void)({ const Value t192837[] = {K2_81693, q2_81694, Value(1.2), made(SHAPE(1574), {Value((-1.0)), TX(1417)}), Value(1.0)}; call(G.one7_3028, undefined, t192837, uint32_t(5)); });
}
}
return undefined;
}
// function 96921
Value w13491(const Call& c) { Globals& G = *now_; (void)c;     Value u_82337 = c[0]; 
double a2_82338 = ((num(u_82337) * G.TAU7_1029) + 0.1); double r4_82339 = (truthy(double(i32(Jround((num(u_82337) * 16.0))) & i32(1.0))) ? 1.3 : 3.0);
return listed({Value(((-12.6) + (std::cos(a2_82338) * r4_82339))), Value((17.4 + (std::sin(a2_82338) * r4_82339)))});
}
// umbrella4 97831
Value w13543(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82576 = c[0]; 
double lean6_82578 = (0.12 * (num(f13544(1.0, s2_82576)) - 0.5)); Value L5_82579 = Value(array()); Value W9_82580 = listed({({ const Value t194980[] = {Value(0.0), Value(0.0), Value((lean6_82578 * 0.6)), Value(0.34), Value(0.03), Value(0.024)}; call(G.stick2_3079, undefined, t194980, uint32_t(6)); })}); double n3_82581 = (3.0 + double(i32((num(f13544(2.0, s2_82576)) * 2.6)) | i32(0.0))); double y02_82582 = (0.74 + (0.06 * num(f13544(3.0, s2_82576))));
{ double i_82584 = 0.0;
for (; (i_82584 < n3_82581); (i_82584 = (i_82584 + 1.0))) {
{
double u_82585 = ((n3_82581 > 1.0) ? (((i_82584 / (n3_82581 - 1.0)) * 2.0) - 1.0) : 0.0); double x_82586 = (lean6_82578 + (u_82585 * (0.46 + (0.14 * num(f13544(4.0, s2_82576)))))); double y_82587 = ((y02_82582 - ((0.05 * u_82585) * u_82585)) + (0.06 * num(f13544((10.0 + i_82584), s2_82576))));
(void)({ const Value t194982 = W9_82580; ({ const Value t194983[] = {({ const Value t194984[] = {Value((lean6_82578 * 0.6)), Value(0.33), Value((x_82586 * 0.55)), Value((y02_82582 - 0.16)), Value(0.02), Value(0.013)}; call(G.stick2_3079, undefined, t194984, uint32_t(6)); }), ({ const Value t194985[] = {Value((x_82586 * 0.55)), Value((y02_82582 - 0.16)), Value(x_82586), Value((y_82587 + 0.02)), Value(0.013), Value(0.007)}; call(G.stick2_3079, undefined, t194985, uint32_t(6)); })}; invoke(t194982, NM(2), SITE(123271), t194983, uint32_t(2)); }); });
(void)({ const Value t194986 = L5_82579; ({ const Value t194987[] = {({ const Value t194988[] = {Value(({ double t194989 = (num(s2_82576) * 9.0); (t194989 + i_82584); })), Value(x_82586), Value(y_82587), Value((0.27 + (0.12 * num(f13544((20.0 + i_82584), s2_82576))))), Value((0.13 + (0.07 * num(f13544((30.0 + i_82584), s2_82576)))))}; call(G.cushion2_3081, undefined, t194988, uint32_t(5)); })}; invoke(t194986, NM(2), SITE(123272), t194987, uint32_t(1)); }); });
}
} }
(void)({ const Value t194990 = L5_82579; ({ const Value t194991[] = {({ const Value t194992[] = {Value(((num(s2_82576) * 9.0) + 8.0)), Value(lean6_82578), Value((y02_82582 + 0.1)), Value(0.34), Value(0.15)}; call(G.cushion2_3081, undefined, t194992, uint32_t(5)); })}; invoke(t194990, NM(2), SITE(123273), t194991, uint32_t(1)); }); });
return ({ const Value t194993[] = {({ const Value t194994[] = {L5_82579, W9_82580}; call(G.many2_3078, undefined, t194994, uint32_t(2)); }), G.flat6_3083}; call(G.far4_3082, undefined, t194993, uint32_t(2)); });
}
// each 98394
Value w13637(const Call& c) { (void)c;     Value j_82983 = c[0]; 
return made(SHAPE(2029), {Value(true), Value((truthy(j_82983) ? 0.5 : 1.0))});
}
// termites 98436
Value w13647(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83023 = c[0]; Value q2_83024 = c[1]; Value T6_83025 = c[2]; 
Value P15_83026 = ({ const Value t195572[] = {K2_83023, q2_83024, T6_83025}; call(G.straight3_3121, undefined, t195572, uint32_t(3)); }); Value n3_83027 = ({ const Value t195573[] = {T6_83025, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_3122, undefined, t195573, uint32_t(4)); });
{ double j_83028 = 0.0;
for (; less(Value(j_83028), n3_83027, 0); (j_83028 = (j_83028 + 1.0))) {
{
double x_83029 = (j_83028 * 3.4); double h4_83030 = (1.3 + (1.7 * num(({ const Value t195575 = T6_83025; ({ const Value t195576[] = {Value((3.0 + j_83028))}; invoke(t195575, NM(61), SITE(123502), t195576, uint32_t(1)); }); })))); Value l_83031 = Value(array()); Value r4_83032 = Value(array());
{ double e_83033 = 0.0;
for (; (e_83033 <= 6.0); (e_83033 = (e_83033 + 1.0))) {
{
double u_83034 = (e_83033 / 6.0); double w_83035 = (((Jpow((1.0 - u_83034), 0.7) * h4_83030) * 0.36) + 0.05);
(void)({ const Value t195578 = l_83031; ({ const Value t195579[] = {listed({Value(((x_83029 - (w_83035 * (0.85 + (0.3 * num(({ const Value t195580 = T6_83025; ({ const Value t195581[] = {Value(({ double t195582 = (10.0 + (j_83028 * 9.0)); (t195582 + e_83033); }))}; invoke(t195580, NM(61), SITE(123503), t195581, uint32_t(1)); }); })))))) + (u_83034 * 0.14))), Value((u_83034 * h4_83030))})}; invoke(t195578, NM(2), SITE(123504), t195579, uint32_t(1)); }); });
(void)({ const Value t195583 = r4_83032; ({ const Value t195584[] = {listed({Value(((x_83029 + (w_83035 * (0.85 + (0.3 * num(({ const Value t195585 = T6_83025; ({ const Value t195586[] = {Value(({ double t195587 = (40.0 + (j_83028 * 9.0)); (t195587 + e_83033); }))}; invoke(t195585, NM(61), SITE(123505), t195586, uint32_t(1)); }); })))))) + (u_83034 * 0.14))), Value((u_83034 * h4_83030))})}; invoke(t195583, NM(1190), SITE(123506), t195584, uint32_t(1)); }); });
}
} }
(void)({ const Value t195588 = T6_83025; ({ const Value t195589[] = {({ const Value t195590 = P15_83026; ({ const Value t195591[] = {Value(x_83029)}; invoke(t195590, NM(481), SITE(123507), t195591, uint32_t(1)); }); }), ({ const Value t195592 = P15_83026; ({ const Value t195593[] = {Value(0.0)}; invoke(t195592, NM(485), SITE(123508), t195593, uint32_t(1)); }); }), Value(0.9)}; invoke(t195588, NM(239), SITE(123509), t195589, uint32_t(3)); }); });
(void)({ const Value t195594 = P15_83026; ({ const Value t195595[] = {({ Arr* t195596 = array(2); spread(t195596, l_83031); spread(t195596, r4_83032); Value{t195596}; }), ({ const Value t195597 = T6_83025; ({ const Value t195598[] = {listed({Value(176.0), Value(104.0), Value(68.0)})}; invoke(t195597, NM(204), SITE(123510), t195598, uint32_t(1)); }); })}; invoke(t195594, NM(487), SITE(123511), t195595, uint32_t(2)); }); });
(void)({ const Value t195599 = P15_83026; ({ const Value t195600[] = {({ Arr* t195601 = array(3); t195601->push(listed({Value((x_83029 + 0.1)), Value((h4_83030 * 0.98))})); spread(t195601, ({ const Value t195602 = r4_83032; ({ const Value t195603[] = {Value(0.0), Value(7.0)}; invoke(t195602, NM(74), SITE(123512), t195603, uint32_t(2)); }); })); t195601->push(listed({Value((x_83029 + 0.1)), Value(0.0)})); Value{t195601}; }), ({ const Value t195604 = K2_83023; ({ const Value t195605[] = {G.BLACK10_3111, Value(0.15)}; invoke(t195604, NM(479), SITE(123513), t195605, uint32_t(2)); }); }), Value(false)}; invoke(t195599, NM(487), SITE(123514), t195600, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 99100
Value w13743(const Call& c) { (void)c;   const Value T6_83516 = c.fn->held_()[0]; const Value K2_83514 = c.fn->held_()[1]; const Value i_83515 = c.fn->held_()[2];  const Value t196979 = listOf(c[0]); Value k_83522 = element(t196979, 0.0); Value x_83523 = element(t196979, 1.0); Value d_83524 = element(t196979, 2.0); Value j_83525 = c[1]; 
if (less(({ const Value t196980 = T6_83516; ({ const Value t196981[] = {add(Value(20.0), j_83525)}; invoke(t196980, NM(61), SITE(124397), t196981, uint32_t(1)); }); }), Value(0.82), 0)) {
(void)({ const Value t196982 = K2_83514; ({ const Value t196983[] = {k_83522, add(get(i_83515, NM(103), SITE(124398)), x_83523), ({ Value t196984 = get(i_83515, NM(522), SITE(124399)); add(t196984, Value((equal(k_83522, TX(1794)) ? 5.0 : (Jmod(num(j_83525), 3.0) * 1.4)))); }), made(SHAPE(2055), {d_83524, Value(((std::sin(({ double t196985 = (num(get(K2_83514, NM(507), SITE(124400))) * 0.16); (t196985 + (num(j_83525) * 1.7)); })) > (-0.35)) ? 1.0 : 0.0)), add(get(K2_83514, NM(507), SITE(124401)), j_83525), Value((equal(k_83522, TX(1794)) ? 1.0 : 0.4))})}; invoke(t196982, NM(1161), SITE(124402), t196983, uint32_t(4)); }); });
}
return undefined;
}
// grain 100429
Value w13861(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84107 = c[0]; 
const Value t198853 = S44_84107; needObject(t198853); Value P15_84108 = get(t198853, NM(892), SITE(125651)); Value mat5_84109 = get(t198853, NM(484), SITE(125652));
(void)({ const Value t198854[] = {S44_84107, Value(0.0), Value(4.0), Value(2.1), ({ const Value t198855 = S44_84107; ({ const Value t198856[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t198855, NM(1137), SITE(125653), t198856, uint32_t(2)); }); })}; call(G.tarp_7731, undefined, t198854, uint32_t(5)); });
(void)({ const Value t198857 = S44_84107; ({ const Value t198858[] = {Value(function(w13862, "", 0, {S44_84107, P15_84108, mat5_84109}, 2))}; invoke(t198857, NM(233), SITE(125654), t198858, uint32_t(1)); }); });
(void)({ const Value t198859[] = {S44_84107, Value((-0.4))}; call(G.seller_3176, undefined, t198859, uint32_t(2)); });
(void)({ const Value t198860[] = {S44_84107, listed({Value(1.4), Value((-2.5))})}; call(G.buyers_3177, undefined, t198860, uint32_t(2)); });
(void)({ const Value t198861 = S44_84107; ({ const Value t198862[] = {Value(0.2), Value(1.95)}; invoke(t198861, NM(1672), SITE(125655), t198862, uint32_t(2)); }); });
return undefined;
}
// goats 100514
Value w13874(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84151 = c[0]; 
const Value t198973 = S44_84151; needObject(t198973); Value P15_84152 = get(t198973, NM(892), SITE(125721)); Value mat5_84153 = get(t198973, NM(484), SITE(125722)); Value K2_84154 = get(t198973, NM(1204), SITE(125723));
if (less(({ const Value t198974 = S44_84151; ({ const Value t198975[] = {Value(1.0)}; invoke(t198974, NM(61), SITE(125724), t198975, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ double t198976 = (num(get(S44_84151, NM(481), SITE(125725))) - 0.4); Value t198977 = add(get(S44_84151, NM(522), SITE(125726)), Value(1.6)); f3001(K2_84154, TX(2230), Value(t198976), t198977, Value(4.6), Value(double(i32(num(get(S44_84151, NM(532), SITE(125727)))) & i32(15.0))), mat5_84153, undefined, undefined); });
} else {
(void)({ const Value t198978[] = {S44_84151, Value(0.0), Value(4.6), Value(2.3), listed({Value(198.0), Value(172.0), Value(118.0)})}; call(G.tarp_7731, undefined, t198978, uint32_t(5)); });
}
(void)({ const Value t198979 = S44_84151; ({ const Value t198980[] = {Value(function(w13875, "", 0, {K2_84154, S44_84151, P15_84152, mat5_84153}, 2))}; invoke(t198979, NM(233), SITE(125728), t198980, uint32_t(1)); }); });
(void)({ const Value t198981[] = {S44_84151, listed({Value((-2.8))})}; call(G.buyers_3177, undefined, t198981, uint32_t(2)); });
return undefined;
}
// disc 100943
Value w13930(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_84306 = c.fn->held_()[0]; const Value X_84307 = c.fn->held_()[1]; const Value Y_84308 = c.fn->held_()[2]; const Value m3_84303 = c.fn->held_()[3]; const Value ink2_84304 = c.fn->held_()[4]; const Value x_84301 = c.fn->held_()[5]; const Value dir_84305 = c.fn->held_()[6]; const Value y_84302 = c.fn->held_()[7];  Value a2_84332 = c[0]; Value b_84333 = c[1]; Value r4_84334 = c[2]; Value f3_84335 = c[3]; Value s2_84336 = c[4]; 
(void)({ const Value t199547 = c2_84306; invoke(t199547, NM(119), SITE(126074), nullptr, uint32_t(0)); });
(void)({ const Value t199548 = c2_84306; ({ const Value t199549[] = {f13924(a2_84332, x_84301, m3_84303, dir_84305), Value(f13925(b_84333, y_84302, m3_84303)), Value(std::fabs((num(r4_84334) * num(m3_84303)))), Value(0.0), Value(G.TAU41_3187)}; invoke(t199548, NM(275), SITE(126075), t199549, uint32_t(5)); }); });
if (truthy(f3_84335)) {
{
(void)({ const Value t199550 = f3_84335; set(c2_84306, NM(27), t199550, SITE(126076)); t199550; });
(void)({ const Value t199551 = c2_84306; invoke(t199551, NM(204), SITE(126077), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_84336)) {
{
(void)({ const Value t199552 = ink2_84304; set(c2_84306, NM(289), t199552, SITE(126078)); t199552; });
(void)({ const Value t199553 = c2_84306; invoke(t199553, NM(291), SITE(126079), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// banana2 101079
Value w13950(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84462 = c[0]; 
Value m3_84463 = Value(array()); double n3_84464 = (2.0 + double(i32((num(({ const Value t199749[] = {s2_84462, Value(1.0)}; call(G.hash_268, undefined, t199749, uint32_t(2)); })) * 2.0)) | i32(0.0)));
{ double q2_84466 = 0.0;
for (; (q2_84466 < n3_84464); (q2_84466 = (q2_84466 + 1.0))) {
{
double x_84467 = ((q2_84466 - ((n3_84464 - 1.0) / 2.0)) * 0.3); double h4_84468 = (0.42 + (0.16 * num(({ const Value t199751[] = {s2_84462, Value(q2_84466), Value(2.0)}; call(G.hash_268, undefined, t199751, uint32_t(3)); }))));
(void)({ const Value t199752 = m3_84463; ({ const Value t199753[] = {({ const Value t199754[] = {Value((x_84467 * 0.7)), Value(0.0), Value(x_84467), Value(h4_84468), Value(0.05), Value(0.035)}; call(G.stick3_3208, undefined, t199754, uint32_t(6)); })}; invoke(t199752, NM(2), SITE(126168), t199753, uint32_t(1)); }); });
{ double i_84469 = 0.0;
for (; (i_84469 < 6.0); (i_84469 = (i_84469 + 1.0))) {
{
Value a2_84470 = ({ Value t199758 = ({ const Value t199756[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_84469 / 5.0))}; call(G.mix3_265, undefined, t199756, uint32_t(3)); }); add(t199758, Value((0.2 * (num(({ const Value t199757[] = {s2_84462, Value(q2_84466), Value(i_84469)}; call(G.hash_268, undefined, t199757, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t199759 = m3_84463; ({ const Value t199760[] = {({ const Value t199761[] = {Value(x_84467), Value(h4_84468), a2_84470, Value((0.42 + (0.12 * num(({ const Value t199762[] = {s2_84462, Value(i_84469), Value((q2_84466 + 5.0))}; call(G.hash_268, undefined, t199762, uint32_t(3)); }))))), Value((0.16 + (0.14 * std::fabs(std::cos(num(a2_84470)))))), Value(0.1), Value(0.0)}; call(G.frond_3212, undefined, t199761, uint32_t(7)); })}; invoke(t199759, NM(2), SITE(126169), t199760, uint32_t(1)); }); });
}
} }
}
} }
Value g_84465 = ({ const Value t199763[] = {m3_84463}; call(G.many3_3207, undefined, t199763, uint32_t(1)); });
(void)({ const Value t199764 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.52)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.46)), Value(0.82)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.02), Value(1.0)}), listed({Value(0.14), Value(0.68)}), listed({Value(0.46), Value(0.88)}), listed({Value(0.28), Value(0.52)}), listed({Value(0.56), Value(0.34)}), listed({Value(0.05), Value(0.0)})}); set(g_84465, NM(57), t199764, SITE(126170)); t199764; });
return g_84465;
}
// chir 101205
Value w13965(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84574 = c[0]; 
double b_84575 = (0.05 * (num(({ const Value t199922[] = {s2_84574, Value(1.0)}; call(G.hash_268, undefined, t199922, uint32_t(2)); })) - 0.5)); double top3_84576 = 0.97; double low9_84577 = (0.52 + (0.1 * num(({ const Value t199923[] = {s2_84574, Value(2.0)}; call(G.hash_268, undefined, t199923, uint32_t(2)); })))); Value bark2_84578 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((b_84575 - 0.006)), Value(0.93)}), listed({Value((b_84575 + 0.006)), Value(0.93)}), listed({Value(0.017), Value(0.0)})}); Value m3_84579 = listed({bark2_84578}); double n3_84580 = (9.0 + double(i32((num(({ const Value t199924[] = {s2_84574, Value(3.0)}; call(G.hash_268, undefined, t199924, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_84582 = 0.0;
for (; (i_84582 < n3_84580); (i_84582 = (i_84582 + 1.0))) {
{
double u_84583 = ((i_84582 + 0.5) / n3_84580); Value y_84584 = ({ const Value t199926[] = {Value((low9_84577 + 0.02)), Value((top3_84576 - 0.07)), Value(u_84583)}; call(G.mix3_265, undefined, t199926, uint32_t(3)); }); double d_84585 = (truthy(double(i32(i_84582) & i32(1.0))) ? 1.0 : (-1.0)); double r4_84586 = ((0.05 + (0.125 * std::sin((M_PI * Jmin(1.0, (0.2 + (u_84583 * 0.85))))))) * (0.75 + (0.5 * num(({ const Value t199927[] = {s2_84574, Value(i_84582), Value(4.0)}; call(G.hash_268, undefined, t199927, uint32_t(3)); }))))); double x_84587 = ((b_84575 * num(y_84584)) + (d_84585 * r4_84586));
(void)({ const Value t199928 = m3_84579; ({ const Value t199929[] = {({ const Value t199930[] = {Value((b_84575 * num(y_84584))), Value((num(y_84584) - 0.035)), Value(x_84587), y_84584, Value(0.006), Value(0.004)}; call(G.stick3_3208, undefined, t199930, uint32_t(6)); })}; invoke(t199928, NM(2), SITE(126208), t199929, uint32_t(1)); }); });
(void)({ const Value t199931 = m3_84579; ({ const Value t199932[] = {({ const Value t199933[] = {Value(({ double t199934 = (num(s2_84574) * 7.0); (t199934 + i_84582); })), Value(x_84587), add(y_84584, Value(0.012)), Value((0.07 + (0.022 * num(({ const Value t199935[] = {s2_84574, Value(i_84582), Value(5.0)}; call(G.hash_268, undefined, t199935, uint32_t(3)); }))))), Value((0.043 + (0.012 * num(({ const Value t199936[] = {s2_84574, Value(i_84582), Value(6.0)}; call(G.hash_268, undefined, t199936, uint32_t(3)); }))))), Value(9.0), Value(0.34)}; call(G.blob2_3211, undefined, t199933, uint32_t(7)); })}; invoke(t199931, NM(2), SITE(126209), t199932, uint32_t(1)); }); });
}
} }
(void)({ const Value t199937 = m3_84579; ({ const Value t199938[] = {({ const Value t199939[] = {Value((num(s2_84574) * 3.0)), Value(b_84575), Value((top3_84576 - 0.04)), Value(0.075), Value(0.05), Value(9.0), Value(0.32)}; call(G.blob2_3211, undefined, t199939, uint32_t(7)); })}; invoke(t199937, NM(2), SITE(126210), t199938, uint32_t(1)); }); });
Value g_84581 = ({ const Value t199940[] = {m3_84579}; call(G.many3_3207, undefined, t199940, uint32_t(1)); });
(void)({ const Value t199941 = bark2_84578; set(g_84581, NM(52), t199941, SITE(126211)); t199941; });
(void)({ const double t199942 = 12.0; set(g_84581, NM(56), Value(t199942), SITE(126212)); t199942; });
(void)({ const Value t199943 = listed({listed({Value((-0.014)), Value(0.0)}), listed({Value((b_84575 - 0.008)), Value(low9_84577)}), listed({Value((-0.13)), Value((low9_84577 + 0.06))}), listed({Value((-0.17)), Value(0.74)}), listed({Value((-0.1)), Value(0.92)}), listed({Value(b_84575), Value(1.0)}), listed({Value(0.12), Value(0.9)}), listed({Value(0.17), Value(0.72)}), listed({Value(0.11), Value((low9_84577 + 0.05))}), listed({Value((b_84575 + 0.008)), Value(low9_84577)}), listed({Value(0.014), Value(0.0)})}); set(g_84581, NM(57), t199943, SITE(126213)); t199943; });
return g_84581;
}
// palmmill 104815
Value w14188(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86216 = c[0]; Value i_86217 = c[1]; Value T6_86218 = c[2]; 
Value P15_86219 = ({ const Value t204658[] = {K2_86216, T6_86218, Value((less(({ const Value t204659 = T6_86218; ({ const Value t204660[] = {Value(1.0)}; invoke(t204659, NM(61), SITE(129233), t204660, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.P0_3278, undefined, t204658, uint32_t(3)); }); const Value t204661 = K2_86216; needObject(t204661); Value c2_86220 = get(t204661, NM(186), SITE(129234)); Value L5_86221 = get(t204661, NM(207), SITE(129235)); Value time_86222 = get(t204661, NM(507), SITE(129236)); const Value t204662 = T6_86218; needObject(t204662); Value r4_86223 = get(t204662, NM(61), SITE(129237)); Value tin_86224 = ({ const Value t204663 = T6_86218; ({ const Value t204664[] = {listed({Value(166.0), Value(172.0), Value(170.0)})}; invoke(t204663, NM(484), SITE(129238), t204664, uint32_t(1)); }); }); Value blue2_86225 = ({ const Value t204665 = T6_86218; ({ const Value t204666[] = {listed({Value(92.0), Value(126.0), Value(150.0)})}; invoke(t204665, NM(484), SITE(129239), t204666, uint32_t(1)); }); });
(void)({ const Value t204667 = P15_86219; ({ const Value t204668[] = {Value((-26.0)), Value(0.0), Value(24.0), Value(11.0), tin_86224}; invoke(t204667, NM(488), SITE(129240), t204668, uint32_t(5)); }); });
(void)({ const Value t204669 = P15_86219; ({ const Value t204670[] = {listed({listed({Value((-27.0)), Value(10.8)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-1.0)), Value(10.8)})}), blue2_86225}; invoke(t204669, NM(487), SITE(129241), t204670, uint32_t(2)); }); });
(void)({ const Value t204671 = P15_86219; ({ const Value t204672[] = {({ const Value t204673 = global(NM(122), SITE(129242)); ({ const Value t204674[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14189, "", 2, {}, 2))}; invoke(t204673, NM(123), SITE(129243), t204674, uint32_t(2)); }); }), ({ const Value t204675[] = {K2_86216, Value(0.13)}; call(G.shade7_3279, undefined, t204675, uint32_t(2)); }), Value(0.6)}; invoke(t204671, NM(210), SITE(129244), t204672, uint32_t(3)); }); });
(void)({ const Value t204676 = P15_86219; ({ const Value t204677[] = {Value((-22.0)), Value(0.0), Value(7.0), Value(6.0), ({ const Value t204678[] = {K2_86216, Value(0.55)}; call(G.shade7_3279, undefined, t204678, uint32_t(2)); })}; invoke(t204676, NM(488), SITE(129245), t204677, uint32_t(5)); }); });
(void)({ const Value t204679 = P15_86219; ({ const Value t204680[] = {Value((-1.0)), Value(0.0), Value(14.0), Value(8.0), tin_86224}; invoke(t204679, NM(488), SITE(129246), t204680, uint32_t(5)); }); });
(void)({ const Value t204681 = P15_86219; ({ const Value t204682[] = {listed({listed({Value((-1.0)), Value(8.0)}), listed({Value((-1.0)), Value(10.4)}), listed({Value(13.0), Value(8.0)})}), blue2_86225}; invoke(t204681, NM(487), SITE(129247), t204682, uint32_t(2)); }); });
{ double e_86228 = 0.0;
for (; (e_86228 < 3.0); (e_86228 = (e_86228 + 1.0))) {
{
double a2_86229 = (17.0 + (e_86228 * 7.0));
(void)({ const Value t204684 = P15_86219; ({ const Value t204685[] = {Value(a2_86229), Value(0.0), Value(5.8), Value(8.4), ({ const Value t204686 = T6_86218; ({ const Value t204687[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t204686, NM(484), SITE(129248), t204687, uint32_t(1)); }); })}; invoke(t204684, NM(488), SITE(129249), t204685, uint32_t(5)); }); });
(void)({ const Value t204688 = P15_86219; ({ const Value t204689[] = {listed({listed({Value(a2_86229), Value(8.4)}), listed({Value((a2_86229 + 0.4)), Value(9.7), Value((a2_86229 + 2.9)), Value(9.8)}), listed({Value((a2_86229 + 5.4)), Value(9.7), Value((a2_86229 + 5.8)), Value(8.4)})}), ({ const Value t204690 = T6_86218; ({ const Value t204691[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t204690, NM(484), SITE(129250), t204691, uint32_t(1)); }); })}; invoke(t204688, NM(722), SITE(129251), t204689, uint32_t(2)); }); });
(void)({ const Value t204692 = P15_86219; ({ const Value t204693[] = {listed({listed({listed({Value((a2_86229 + 1.0)), Value(0.0)}), listed({Value((a2_86229 + 1.0)), Value(8.4)})}), listed({listed({Value((a2_86229 + 1.6)), Value(0.0)}), listed({Value((a2_86229 + 1.6)), Value(8.4)})})}), ({ const Value t204694[] = {K2_86216, Value(0.25)}; call(G.shade7_3279, undefined, t204694, uint32_t(2)); }), Value(0.7)}; invoke(t204692, NM(210), SITE(129252), t204693, uint32_t(3)); }); });
}
} }
for (Walk t204695(listed({listed({Value(2.0), Value(24.0)}), listed({Value(7.0), Value(19.0)})})); t204695.next();) { const Value t204696 = listOf(t204695.now()); Value a2_86230 = element(t204696, 0.0); Value h4_86231 = element(t204696, 1.0);
{
(void)({ const Value t204697 = P15_86219; ({ const Value t204698[] = {a2_86230, Value(8.0), Value(1.4), Value((num(h4_86231) - 8.0)), ({ const Value t204699 = T6_86218; ({ const Value t204700[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t204699, NM(484), SITE(129253), t204700, uint32_t(1)); }); })}; invoke(t204697, NM(488), SITE(129254), t204698, uint32_t(5)); }); });
{ double e_86232 = 0.0;
for (; (e_86232 < 8.0); (e_86232 = (e_86232 + 1.0))) {
{
Value u_86233 = f379(time_86222, 0.07, e_86232, Value(8.0), a2_86230);
(void)({ Value t204711 = ({ const Value t204702 = P15_86219; ({ const Value t204703[] = {({ Value t204704 = add(a2_86230, Value(0.7)); add(t204704, Value(((16.0 * num(u_86233)) * num(u_86233)))); })}; invoke(t204702, NM(481), SITE(129255), t204703, uint32_t(1)); }); }); Value t204712 = ({ const Value t204705 = P15_86219; ({ const Value t204706[] = {({ Value t204707 = add(h4_86231, Value(0.6)); add(t204707, Value((13.0 * num(u_86233)))); })}; invoke(t204705, NM(485), SITE(129256), t204706, uint32_t(1)); }); }); double t204713 = ({ double t204708 = (1.0 + (4.4 * num(u_86233))); (t204708 * num(get(T6_86218, NM(302), SITE(129257)))); }); Value t204714 = ({ const Value t204709 = K2_86216; ({ const Value t204710[] = {get(L5_86221, NM(506), SITE(129258)), (less(a2_86230, Value(5.0), 0) ? listed({Value(120.0), Value(116.0), Value(112.0)}) : G.WHITE15_3274), Value(0.4)}; invoke(t204709, NM(480), SITE(129259), t204710, uint32_t(3)); }); }); double t204715 = (0.5 * (1.0 - num(u_86233))); f417(c2_86220, t204711, t204712, t204713, t204714, Value(t204715), Value(e_86232)); });
}
} }
}
}
(void)({ const Value t204716 = P15_86219; ({ const Value t204717[] = {listed({listed({Value((-43.0)), Value(0.0)}), listed({Value((-40.0)), Value(1.6)}), listed({Value((-37.0)), Value(2.9)}), listed({Value((-34.0)), Value(3.5)}), listed({Value((-31.0)), Value(2.6)}), listed({Value((-28.6)), Value(1.2)}), listed({Value((-27.6)), Value(0.0)})}), ({ const Value t204718 = T6_86218; ({ const Value t204719[] = {listed({Value(150.0), Value(66.0), Value(44.0)})}; invoke(t204718, NM(484), SITE(129260), t204719, uint32_t(1)); }); }), Value(false)}; invoke(t204716, NM(487), SITE(129261), t204717, uint32_t(3)); }); });
{ double e_86234 = 0.0;
for (; (e_86234 < 26.0); (e_86234 = (e_86234 + 1.0))) {
(void)({ const Value t204721 = P15_86219; ({ const Value t204722[] = {Value(((-42.0) + (e_86234 * 0.55))), Value(({ double t204725 = (0.4 + ({ double t204723 = (Jmod(e_86234, 3.0) * 1.05); (t204723 * std::sin((((e_86234 + 0.5) / 26.0) * M_PI))); })); (t204725 + (0.3 * num(({ const Value t204724[] = {Value((20.0 + e_86234))}; call(r4_86223, undefined, t204724, uint32_t(1)); })))); })), Value(0.55), ({ const Value t204726 = T6_86218; ({ const Value t204727[] = {({ Value t204728 = listed({listed({Value(176.0), Value(82.0), Value(48.0)}), listed({Value(128.0), Value(52.0), Value(42.0)}), listed({Value(204.0), Value(112.0), Value(56.0)})}); element(t204728, Jmod(e_86234, 3.0)); })}; invoke(t204726, NM(484), SITE(129262), t204727, uint32_t(1)); }); }), Value(less(get(T6_86218, NM(302), SITE(129263)), Value(3.0), 1))}; invoke(t204721, NM(349), SITE(129264), t204722, uint32_t(5)); }); });
} }
(void)({ const Value t204729 = K2_86216; ({ const Value t204730[] = {made(SHAPE(2080), {TX(2196), get(i_86217, NM(516), SITE(129265)), ({ Value t204731 = get(i_86217, NM(103), SITE(129266)); add(t204731, Value((num(get(P15_86219, NM(370), SITE(129267))) * (-50.0)))); }), get(P15_86219, NM(370), SITE(129268)), Value(0.0), Value(8.3), TX(13134), TX(13135), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_86217, NM(522), SITE(129269))) - 2.0)), Value(function(w14190, "", 1, {K2_86216, i_86217}, 2))}; invoke(t204729, NM(1604), SITE(129270), t204730, uint32_t(3)); }); });
if (less(get(L5_86221, NM(65), SITE(129271)), Value(0.01), 1)) {
(void)({ const Value t204732[] = {K2_86216, P15_86219, listed({listed({Value((-24.0)), Value(9.0)}), listed({Value((-4.0)), Value(9.0)}), listed({Value(12.0), Value(7.4)}), listed({Value(30.0), Value(8.0)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(4.4)}; call(G.lampRow_3258, undefined, t204732, uint32_t(6)); });
}
return undefined;
}
// monkeybridge 104976
Value w14199(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86334 = c[0]; Value i_86335 = c[1]; Value T6_86336 = c[2]; 
const Value t205040 = T6_86336; needObject(t205040); Value r4_86337 = get(t205040, NM(61), SITE(129438)); Value y_86338 = add(({ const Value t205041 = K2_86334; ({ const Value t205042[] = {Value(3.0), get(i_86335, NM(522), SITE(129439))}; invoke(t205041, NM(524), SITE(129440), t205042, uint32_t(2)); }); }), Value(1.0)); Value P15_86339 = ({ const Value t205043[] = {K2_86334, get(T6_86336, NM(481), SITE(129441)), y_86338, get(T6_86336, NM(302), SITE(129442)), get(T6_86336, NM(49), SITE(129443))}; call(G.pen5_3198, undefined, t205043, uint32_t(5)); }); const Value t205044 = K2_86334; needObject(t205044); Value c2_86340 = get(t205044, NM(186), SITE(129444));
(void)({ const double t205045 = 0.9; set(c2_86340, NM(290), Value(t205045), SITE(129445)); t205045; });

for (Walk t205046(listed({Value((-30.0)), Value((-25.0)), Value((-20.0)), Value((-15.5)), Value(15.5), Value(20.0), Value(25.5), Value(31.0)})); t205046.next();) { Value a2_86351 = t205046.now();
(void)f14200(add(a2_86351, Value((2.0 * num(({ const Value t205047[] = {Value(double(i32(std::fabs(num(a2_86351))) | i32(0.0)))}; call(r4_86337, undefined, t205047, uint32_t(1)); }))))), i_86335, P15_86339, T6_86336);
}
for (Walk t205048(listed({Value((-12.4)), Value(12.2)})); t205048.next();) { Value a2_86352 = t205048.now();
(void)f14200(a2_86352, i_86335, P15_86339, T6_86336);
}
Value wood5_86342 = ({ const Value t205049 = T6_86336; ({ const Value t205050[] = {listed({Value(164.0), Value(136.0), Value(94.0)})}; invoke(t205049, NM(484), SITE(129446), t205050, uint32_t(1)); }); }); Value l_86343 = Value(array());
{ double e_86353 = 0.0;
for (; (e_86353 <= 10.0); (e_86353 = (e_86353 + 1.0))) {
(void)({ const Value t205052 = l_86343; ({ const Value t205053[] = {listed({Value(((-11.0) + (e_86353 * 2.2))), Value((1.4 + (2.0 * std::sin(((e_86353 / 10.0) * M_PI)))))})}; invoke(t205052, NM(2), SITE(129447), t205053, uint32_t(1)); }); });
} }
(void)({ const Value t205054 = P15_86339; ({ const Value t205055[] = {listed({l_86343}), wood5_86342, Value(Jmax(1.3, (0.22 * num(get(T6_86336, NM(302), SITE(129448))))))}; invoke(t205054, NM(210), SITE(129449), t205055, uint32_t(3)); }); });
(void)({ const Value t205056 = P15_86339; ({ const Value t205057[] = {({ Arr* t205058 = array(2); t205058->push(({ const Value t205059 = l_86343; ({ const Value t205060[] = {Value(function(w14202, "", 1, {}, 2))}; invoke(t205059, NM(16), SITE(129450), t205060, uint32_t(1)); }); })); spread(t205058, ({ const Value t205061 = listed({Value(2.0), Value(4.0), Value(6.0), Value(8.0)}); ({ const Value t205062[] = {Value(function(w14203, "", 1, {l_86343}, 2))}; invoke(t205061, NM(206), SITE(129451), t205062, uint32_t(1)); }); })); Value{t205058}; }), wood5_86342, Value(Jmax(1.0, (0.1 * num(get(T6_86336, NM(302), SITE(129452))))))}; invoke(t205056, NM(210), SITE(129453), t205057, uint32_t(3)); }); });
if ((less(get(get(K2_86334, NM(207), SITE(129454)), NM(65), SITE(129455)), Value(0.75), 0) && less(get(T6_86336, NM(302), SITE(129456)), Value(1.6), 1))) {
{
double u_86357 = (0.5 + (0.42 * std::sin((num(get(K2_86334, NM(507), SITE(129457))) * 0.12)))); double a2_86358 = ((-11.0) + (22.0 * u_86357)); double b_86359 = (1.4 + (2.0 * std::sin((u_86357 * M_PI)))); Value Q6_86360 = ({ const Value t205063[] = {K2_86334, ({ const Value t205064 = P15_86339; ({ const Value t205065[] = {Value(a2_86358)}; invoke(t205064, NM(481), SITE(129458), t205065, uint32_t(1)); }); }), ({ const Value t205066 = P15_86339; ({ const Value t205067[] = {Value(b_86359)}; invoke(t205066, NM(485), SITE(129459), t205067, uint32_t(1)); }); }), get(T6_86336, NM(302), SITE(129460)), get(T6_86336, NM(49), SITE(129461)), Value(((std::cos((num(get(K2_86334, NM(507), SITE(129462))) * 0.12)) > 0.0) ? 1.0 : (-1.0)))}; call(G.pen5_3198, undefined, t205063, uint32_t(6)); }); double s2_86361 = (std::sin((num(get(K2_86334, NM(507), SITE(129463))) * 3.0)) * 0.2);
(void)({ const Value t205068 = Q6_86360; ({ const Value t205069[] = {listed({listed({listed({Value(0.0), Value(0.85)}), listed({Value(s2_86361), Value(0.0)})}), listed({listed({Value(0.0), Value(0.85)}), listed({Value((-s2_86361)), Value(0.0)})})}), ({ const Value t205070 = T6_86336; ({ const Value t205071[] = {listed({Value(54.0), Value(58.0), Value(66.0)})}; invoke(t205070, NM(484), SITE(129464), t205071, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T6_86336, NM(302), SITE(129465))))))}; invoke(t205068, NM(210), SITE(129466), t205069, uint32_t(3)); }); });
(void)({ const Value t205072 = Q6_86360; ({ const Value t205073[] = {listed({listed({Value((-0.18)), Value(0.8)}), listed({Value((-0.16)), Value(1.4)}), listed({Value(0.16), Value(1.4)}), listed({Value(0.18), Value(0.8)})}), ({ const Value t205074 = T6_86336; ({ const Value t205075[] = {listed({Value(150.0), Value(84.0), Value(96.0)})}; invoke(t205074, NM(484), SITE(129467), t205075, uint32_t(1)); }); })}; invoke(t205072, NM(487), SITE(129468), t205073, uint32_t(2)); }); });
(void)({ const Value t205076[] = {K2_86334, ({ const Value t205077 = Q6_86360; ({ const Value t205078[] = {Value(0.0)}; invoke(t205077, NM(481), SITE(129469), t205078, uint32_t(1)); }); }), ({ const Value t205079 = Q6_86360; ({ const Value t205080[] = {Value(0.0)}; invoke(t205079, NM(485), SITE(129470), t205080, uint32_t(1)); }); }), get(T6_86336, NM(302), SITE(129471)), Value(1.66), Value(0.27), get(i_86335, NM(522), SITE(129472))}; call(G.cone4_3247, undefined, t205076, uint32_t(7)); });
}
}
(void)({ const Value t205081[] = {K2_86334, P15_86339, Value((2.0 + (3.0 * std::sin((num(get(K2_86334, NM(507), SITE(129473))) * 0.06))))), Value(5.0), ({ const Value t205082 = T6_86336; ({ const Value t205083[] = {listed({Value(110.0), Value(82.0), Value(62.0)})}; invoke(t205082, NM(484), SITE(129474), t205083, uint32_t(1)); }); })}; call(G.boat_3254, undefined, t205081, uint32_t(5)); });
if (less(get(get(K2_86334, NM(207), SITE(129475)), NM(65), SITE(129476)), Value(0.01), 1)) {
(void)({ const Value t205084[] = {K2_86334, P15_86339, listed({listed({Value((-1.0)), Value(1.0)})}), G.KEROSENE_3243, Value(0.8), Value(2.4)}; call(G.lampRow_3258, undefined, t205084, uint32_t(6)); });
}
return undefined;
}
// verge3 105002
Value w14204(const Call& c) { (void)c;     Value K2_86362 = c[0]; Value q2_86363 = c[1]; 
return Value(function(w14205, "", 1, {q2_86363, K2_86362}, 2));
}
// palmlorry 105240
Value w14220(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86523 = c[0]; Value q2_86524 = c[1]; Value T6_86525 = c[2]; 
Value P15_86526 = ({ const Value t205576[] = {K2_86523, get(T6_86525, NM(7), SITE(129805)), get(T6_86525, NM(8), SITE(129806)), get(T6_86525, NM(302), SITE(129807)), get(T6_86525, NM(190), SITE(129808))}; call(G.pen5_3198, undefined, t205576, uint32_t(5)); }); Value f3_86527 = get(T6_86525, NM(204), SITE(129809));
(void)({ const Value t205577 = K2_86523; ({ const Value t205578[] = {made(SHAPE(2080), {TX(2196), get(q2_86524, NM(532), SITE(129810)), get(q2_86524, NM(103), SITE(129811)), Value(1.0), Value(0.0), Value(8.3), ({ Value t205579 = listed({TX(13121), TX(13132), TX(13134)}); element(t205579, Jmod(double(i32(num(get(q2_86524, NM(532), SITE(129812)))) & i32(255.0)), 3.0)); }), TX(13135), Value(0.0), Value(1.0), Value(true)}), get(q2_86524, NM(522), SITE(129813)), ({ const Value t205580[] = {K2_86523, q2_86524}; call(G.verge3_3302, undefined, t205580, uint32_t(2)); })}; invoke(t205577, NM(1604), SITE(129814), t205578, uint32_t(3)); }); });

{ double j_86536 = 0.0;
for (; (j_86536 < 2.0); (j_86536 = (j_86536 + 1.0))) {
{ double e_86537 = 0.0;
for (; ({ double t205583 = e_86537; (t205583 < (15.0 - (j_86536 * 3.0))); }); (e_86537 = (e_86537 + 1.0))) {
(void)({ double t205587 = ({ double t205584 = ((-3.9) + (j_86536 * 0.6)); (t205584 + (e_86537 * 0.4)); }); double t205588 = ({ double t205585 = (2.98 + (j_86536 * 0.3)); (t205585 + (0.06 * double(i32(e_86537) & i32(1.0)))); }); f14221(t205587, t205588, ({ double t205586 = e_86537; (t205586 + (j_86536 * 5.0)); }), q2_86524, P15_86526, f3_86527, T6_86525); });
} }
} }
{ double j_86538 = 0.0;
for (; (j_86538 < 2.0); (j_86538 = (j_86538 + 1.0))) {
{ double e_86539 = 0.0;
for (; ({ double t205591 = e_86539; (t205591 < (7.0 - (j_86538 * 2.0))); }); (e_86539 = (e_86539 + 1.0))) {
(void)({ double t205594 = ({ double t205592 = ((-6.7) + (j_86538 * 0.4)); (t205592 + (e_86539 * 0.4)); }); double t205595 = (0.2 + (j_86538 * 0.32)); f14221(t205594, t205595, (({ double t205593 = e_86539; (t205593 + j_86538); }) + 3.0), q2_86524, P15_86526, f3_86527, T6_86525); });
} }
} }
(void)({ const Value t205596 = K2_86523; ({ const Value t205597[] = {Value((num(get(q2_86524, NM(103), SITE(129815))) - 5.0)), Value((num(get(q2_86524, NM(522), SITE(129816))) - 0.3)), ({ Obj* t205598 = object(3); copyInto(t205598, ({ const Value t205599 = K2_86523; ({ const Value t205600[] = {get(q2_86524, NM(532), SITE(129817))}; invoke(t205599, NM(578), SITE(129818), t205600, uint32_t(1)); }); })); t205598->put(NM(361), TX(1417)); t205598->put(NM(370), Value(1.0)); Value{t205598}; })}; invoke(t205596, NM(579), SITE(129819), t205597, uint32_t(3)); }); });
(void)({ const Value t205601 = K2_86523; ({ const Value t205602[] = {Value((num(get(q2_86524, NM(103), SITE(129820))) - 7.4)), Value((num(get(q2_86524, NM(522), SITE(129821))) - 0.3)), ({ Obj* t205603 = object(4); copyInto(t205603, ({ const Value t205604 = K2_86523; ({ const Value t205605[] = {add(get(q2_86524, NM(532), SITE(129822)), Value(1.0))}; invoke(t205604, NM(578), SITE(129823), t205605, uint32_t(1)); }); })); t205603->put(NM(361), TX(1080)); t205603->put(NM(370), Value(1.0)); t205603->put(NM(84), TX(1393)); Value{t205603}; })}; invoke(t205601, NM(579), SITE(129824), t205602, uint32_t(3)); }); });
return undefined;
}
// function 105456
Value w14249(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_86684 = c.fn->held_()[0];  Value j_86688 = c[0]; 
return Value(less(({ const Value t205925[] = {sd_86684, Value(2510.0), j_86688}; call(G.hash_268, undefined, t205925, uint32_t(3)); }), Value(0.9), 0));
}
// side8 106045
Value f14271(double d_86852, Value a2_86846) { 
return ({ const Value t206354 = global(NM(122), SITE(130245)); ({ const Value t206355[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14272, "", 2, {a2_86846, Value(d_86852)}, 2))}; invoke(t206354, NM(123), SITE(130246), t206355, uint32_t(2)); }); });
}
// seaweed 106404
Value w14309(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87121 = c[0]; Value i_87122 = c[1]; Value T6_87123 = c[2]; 
const Value t207214 = K2_87121; needObject(t207214); Value c2_87124 = get(t207214, NM(186), SITE(130739));
{ double j_87125 = 0.0;
for (; (j_87125 < 4.0); (j_87125 = (j_87125 + 1.0))) {
{
Value z_87126 = ({ Value t207216 = get(i_87122, NM(522), SITE(130740)); add(t207216, Value((j_87125 * 9.0))); }); double m3_87127 = ({ Value t207217 = get(K2_87121, NM(116), SITE(130741)); (num(t207217) / num(add(z_87126, get(K2_87121, NM(517), SITE(130742))))); }); Value y_87128 = ({ const Value t207218 = K2_87121; ({ const Value t207219[] = {Value(0.0), z_87126}; invoke(t207218, NM(524), SITE(130743), t207219, uint32_t(2)); }); });
(void)({ const Value t207220 = c2_87124; invoke(t207220, NM(119), SITE(130744), nullptr, uint32_t(0)); });
{ double e_87129 = (-14.0);
for (; (e_87129 <= 14.0); (e_87129 = (e_87129 + 1.0))) {
{
Value x_87130 = ({ const Value t207222 = K2_87121; ({ const Value t207223[] = {({ Value t207225 = ({ Value t207224 = get(i_87122, NM(103), SITE(130745)); add(t207224, Value((e_87129 * 3.0))); }); add(t207225, Value((double(i32(j_87125) & i32(1.0)) * 1.5))); }), z_87126}; invoke(t207222, NM(523), SITE(130746), t207223, uint32_t(2)); }); });
(void)({ const Value t207226 = c2_87124; ({ const Value t207227[] = {x_87130, y_87128}; invoke(t207226, NM(326), SITE(130747), t207227, uint32_t(2)); }); });
(void)({ const Value t207228 = c2_87124; ({ const Value t207229[] = {x_87130, Value((num(y_87128) - (0.7 * m3_87127)))}; invoke(t207228, NM(276), SITE(130748), t207229, uint32_t(2)); }); });
}
} }
(void)({ const Value t207232 = ({ const Value t207230 = T6_87123; ({ const Value t207231[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t207230, NM(484), SITE(130749), t207231, uint32_t(1)); }); }); set(c2_87124, NM(289), t207232, SITE(130750)); t207232; });
(void)({ const double t207233 = Jmax(0.8, (0.08 * m3_87127)); set(c2_87124, NM(290), Value(t207233), SITE(130751)); t207233; });
(void)({ const Value t207234 = c2_87124; invoke(t207234, NM(291), SITE(130752), nullptr, uint32_t(0)); });
(void)({ const Value t207235 = c2_87124; invoke(t207235, NM(119), SITE(130753), nullptr, uint32_t(0)); });
(void)({ const Value t207236 = c2_87124; ({ const Value t207237[] = {({ const Value t207238 = K2_87121; ({ const Value t207239[] = {Value((num(get(i_87122, NM(103), SITE(130754))) - 42.0)), z_87126}; invoke(t207238, NM(523), SITE(130755), t207239, uint32_t(2)); }); }), Value((num(y_87128) - (0.3 * m3_87127)))}; invoke(t207236, NM(326), SITE(130756), t207237, uint32_t(2)); }); });
(void)({ const Value t207240 = c2_87124; ({ const Value t207241[] = {({ const Value t207242 = K2_87121; ({ const Value t207243[] = {add(get(i_87122, NM(103), SITE(130757)), Value(42.0)), z_87126}; invoke(t207242, NM(523), SITE(130758), t207243, uint32_t(2)); }); }), Value((num(y_87128) - (0.3 * m3_87127)))}; invoke(t207240, NM(276), SITE(130759), t207241, uint32_t(2)); }); });
(void)({ const Value t207246 = ({ const Value t207244 = T6_87123; ({ const Value t207245[] = {listed({Value(117.0), Value(127.0), Value(83.0)})}; invoke(t207244, NM(484), SITE(130760), t207245, uint32_t(1)); }); }); set(c2_87124, NM(289), t207246, SITE(130761)); t207246; });
(void)({ const double t207247 = Jmax(1.0, (0.24 * m3_87127)); set(c2_87124, NM(290), Value(t207247), SITE(130762)); t207247; });
(void)({ const Value t207248 = c2_87124; invoke(t207248, NM(291), SITE(130763), nullptr, uint32_t(0)); });
if ((less(({ const Value t207249[] = {K2_87121, ({ Value t207250 = get(i_87122, NM(516), SITE(130764)); add(t207250, Value(j_87125)); })}; call(G.day10_3104, undefined, t207249, uint32_t(2)); }), Value(0.4), 1) && (m3_87127 > 2.0))) {
{
double X_87131 = ({ double t207251 = (num(get(i_87122, NM(103), SITE(130765))) - 24.0); (t207251 + (j_87125 * 15.0)); }); Value q2_87132 = ({ const Value t207252 = T6_87123; ({ const Value t207253[] = {({ Value t207255 = G.STRONG_3112; element(t207255, Jmod(num(({ double t207254 = (j_87125 * 2.0); add(Value(t207254), get(i_87122, NM(516), SITE(130766))); })), 7.0)); })}; invoke(t207252, NM(484), SITE(130767), t207253, uint32_t(1)); }); }); Value P15_87133 = ({ const Value t207256[] = {K2_87121, ({ const Value t207257 = K2_87121; ({ const Value t207258[] = {Value(X_87131), z_87126}; invoke(t207257, NM(523), SITE(130768), t207258, uint32_t(2)); }); }), y_87128, Value(m3_87127), get(T6_87123, NM(49), SITE(130769)), Value((truthy(double(i32(j_87125) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_3198, undefined, t207256, uint32_t(6)); });
(void)({ const Value t207259 = P15_87133; ({ const Value t207260[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value((-0.24)), Value(0.8)}), listed({Value(0.22), Value(0.84)}), listed({Value(0.4), Value(0.0)})}), q2_87132}; invoke(t207259, NM(487), SITE(130770), t207260, uint32_t(2)); }); });
(void)({ const Value t207261 = P15_87133; ({ const Value t207262[] = {listed({listed({Value((-0.24)), Value(0.8)}), listed({Value(0.2), Value(1.24)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.24), Value(0.74)})}), ({ const Value t207263 = T6_87123; ({ const Value t207264[] = {({ Value t207266 = G.STRONG_3112; element(t207266, Jmod(num(({ double t207265 = ((j_87125 * 2.0) + 3.0); add(Value(t207265), get(i_87122, NM(516), SITE(130771))); })), 7.0)); })}; invoke(t207263, NM(484), SITE(130772), t207264, uint32_t(1)); }); })}; invoke(t207261, NM(487), SITE(130773), t207262, uint32_t(2)); }); });
(void)({ const Value t207267 = P15_87133; ({ const Value t207268[] = {Value(0.5), Value(1.24), Value(0.15), ({ const Value t207269 = T6_87123; ({ const Value t207270[] = {({ Value t207271 = G.STRONG_3112; element(t207271, Jmod((j_87125 + 5.0), 7.0)); })}; invoke(t207269, NM(484), SITE(130774), t207270, uint32_t(1)); }); })}; invoke(t207267, NM(349), SITE(130775), t207268, uint32_t(4)); }); });
(void)({ const Value t207272 = P15_87133; ({ const Value t207273[] = {listed({listed({listed({Value(0.36), Value(1.06)}), listed({Value(0.66), Value(0.4)})})}), ({ const Value t207274 = T6_87123; ({ const Value t207275[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t207274, NM(484), SITE(130776), t207275, uint32_t(1)); }); }), Value(1.2)}; invoke(t207272, NM(210), SITE(130777), t207273, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// bootdancers 106843
Value w14356(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87442 = c[0]; Value q2_87443 = c[1]; Value T6_87444 = c[2]; 
double w_87445 = (num(get(K2_87442, NM(507), SITE(131358))) * 5.0);
{ double j_87446 = 0.0;
for (; (j_87446 < 5.0); (j_87446 = (j_87446 + 1.0))) {
{
Value X_87447 = ({ Value t208159 = get(q2_87443, NM(103), SITE(131359)); add(t208159, Value(((j_87446 - 2.0) * 1.3))); }); double up6_87448 = (Jmax(0.0, std::sin((w_87445 + ((truthy(double(i32(j_87446) & i32(1.0))) ? M_PI : 0.0) * 0.0)))) * 0.12); const Value t208161 = listOf(({ const Value t208160[] = {K2_87442, X_87447, get(q2_87443, NM(522), SITE(131360))}; call(G.foot4_3249, undefined, t208160, uint32_t(3)); })); Value x_87449 = element(t208161, 0.0); Value y_87450 = element(t208161, 1.0); Value m3_87451 = element(t208161, 2.0); const Value t208162 = K2_87442; needObject(t208162); Value c2_87452 = get(t208162, NM(186), SITE(131361));
(void)({ const Value t208163 = c2_87452; invoke(t208163, NM(35), SITE(131362), nullptr, uint32_t(0)); });
(void)({ const Value t208164 = c2_87452; ({ const Value t208165[] = {Value(0.0), Value(((-up6_87448) * num(m3_87451)))}; invoke(t208164, NM(187), SITE(131363), t208165, uint32_t(2)); }); });
(void)({ const Value t208166 = K2_87442; ({ const Value t208167[] = {X_87447, get(q2_87443, NM(522), SITE(131364)), ({ Obj* t208168 = object(4); copyInto(t208168, ({ const Value t208169 = K2_87442; ({ const Value t208170[] = {({ Value t208171 = get(q2_87443, NM(532), SITE(131365)); add(t208171, Value(j_87446)); })}; invoke(t208169, NM(578), SITE(131366), t208170, uint32_t(1)); }); })); t208168->put(NM(588), ({ Value t208172 = listed({TX(13201), TX(13202)}); element(t208172, double(i32(num(get(q2_87443, NM(532), SITE(131367)))) & i32(1.0))); })); t208168->put(NM(361), ((std::sin((w_87445 * 0.5)) > 0.0) ? TX(1080) : TX(1417))); t208168->put(NM(370), Value(((std::sin((w_87445 * 0.125)) > 0.0) ? 1.0 : (-1.0)))); Value{t208168}; })}; invoke(t208166, NM(579), SITE(131368), t208167, uint32_t(3)); }); });
Value P15_87453 = ({ const Value t208173[] = {K2_87442, x_87449, y_87450, m3_87451, get(T6_87444, NM(190), SITE(131369))}; call(G.pen5_3198, undefined, t208173, uint32_t(5)); });
(void)({ const Value t208174 = P15_87453; ({ const Value t208175[] = {Value((-0.17)), Value(0.0), Value(0.14), Value(0.4), ({ const Value t208176 = T6_87444; ({ const Value t208177[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t208176, NM(204), SITE(131370), t208177, uint32_t(1)); }); })}; invoke(t208174, NM(488), SITE(131371), t208175, uint32_t(5)); }); });
(void)({ const Value t208178 = P15_87453; ({ const Value t208179[] = {Value(0.04), Value(0.0), Value(0.14), Value(0.4), ({ const Value t208180 = T6_87444; ({ const Value t208181[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t208180, NM(204), SITE(131372), t208181, uint32_t(1)); }); })}; invoke(t208178, NM(488), SITE(131373), t208179, uint32_t(5)); }); });
(void)({ const Value t208182 = c2_87452; invoke(t208182, NM(40), SITE(131374), nullptr, uint32_t(0)); });
}
} }
{ double j_87454 = 0.0;
for (; (j_87454 < 4.0); (j_87454 = (j_87454 + 1.0))) {
(void)({ const Value t208184 = K2_87442; ({ const Value t208185[] = {({ Value t208187 = get(q2_87443, NM(103), SITE(131375)); add(t208187, Value(({ double t208186 = (truthy(double(i32(j_87454) & i32(1.0))) ? 1.0 : (-1.0)); (t208186 * (4.4 + (j_87454 * 0.5))); }))); }), get(q2_87443, NM(522), SITE(131376)), ({ Obj* t208188 = object(3); copyInto(t208188, ({ const Value t208189 = K2_87442; ({ const Value t208190[] = {({ Value t208191 = add(get(q2_87443, NM(532), SITE(131377)), Value(9.0)); add(t208191, Value(j_87454)); })}; invoke(t208189, NM(578), SITE(131378), t208190, uint32_t(1)); }); })); t208188->put(NM(370), Value((truthy(double(i32(j_87454) & i32(1.0))) ? (-1.0) : 1.0))); t208188->put(NM(84), ((j_87454 == 2.0) ? TX(1079) : ({ 0.0; undefined; }))); Value{t208188}; })}; invoke(t208184, NM(579), SITE(131379), t208185, uint32_t(3)); }); });
} }
return undefined;
}
// byCape 106931
Value w14381(const Call& c) { (void)c;     Value a2_87572 = c[0]; Value b_87573 = c[1]; Value t208327 = c[2]; if (t208327.undef()) t208327 = Value(1.0); Value most2_87574 = t208327; 
return Value(function(w14382, "", 1, {a2_87572, b_87573, most2_87574}, 2));
}
// regions7 108656
Value w14495(const Call& c) { (void)c;     Value town2_87884 = c[0]; 
Value people9_87885 = listed({listed({TX(13223), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(13224), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(13225), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(13226), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1548), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(13227), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w14496, "", 1, {}, 2))})});
Value own9_87886 = ({ Obj* t209148 = object(7); copyInto(t209148, town2_87884); t209148->put(NM(87), Value(2.4)); t209148->put(NM(721), Value(8.5)); t209148->put(NM(702), Value(true)); t209148->put(NM(1691), Value(0.3)); t209148->put(NM(177), listed({Value(900.0), Value(1400.0)})); t209148->put(NM(475), Value(0.1)); Value{t209148}; });
return made(SHAPE(2116), {({ Obj* t209149 = object(5); copyInto(t209149, own9_87886); t209149->put(NM(91), TX(13228)); t209149->put(NM(256), TX(2180)); t209149->put(NM(696), listed({listed({TX(13229), Value(66.0), Value(66.0), Value(1.0)}), listed({TX(13230), Value(74.0), Value(78.0), Value(1.0)}), listed({TX(13231), Value(78.0), Value(84.0), Value(1.0)}), listed({TX(13232), Value(64.0), Value(68.0), Value(1.0)}), listed({TX(1306), Value(76.0), Value(80.0), Value(1.0)})})); t209149->put(NM(589), ({ Arr* t209150 = array(2); spread(t209150, people9_87885); t209150->push(listed({TX(13233), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(function(w14497, "", 1, {}, 2))})); Value{t209150}; })); Value{t209149}; }), ({ Obj* t209151 = object(6); copyInto(t209151, own9_87886); t209151->put(NM(91), TX(13234)); t209151->put(NM(256), TX(13219)); t209151->put(NM(87), Value(1.8)); t209151->put(NM(696), listed({listed({TX(13219), Value(68.0), Value(68.0), Value(1.0)}), listed({TX(13235), Value(68.0), Value(72.0), Value(1.0)}), listed({TX(13232), Value(64.0), Value(68.0), Value(1.0)})})); t209151->put(NM(589), ({ Arr* t209152 = array(2); spread(t209152, people9_87885); t209152->push(listed({TX(1304), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w14498, "", 1, {}, 2))})); Value{t209152}; })); Value{t209151}; })});
}
// function 109519
Value w14549(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88004 = c[0]; 
Value t_88005 = ({ const Value t209259 = get(K2_88004, NM(450), SITE(131901)); ({ const Value t209260[] = {Value(function(w14550, "", 1, {K2_88004}, 2))}; invoke(t209259, NM(208), SITE(131902), t209260, uint32_t(1)); }); }); Value look7_88006 = ({ const Value t209265 = t_88005; !truthy(t209265) ? t209265 : get(({ Value t209264 = get(K2_88004, NM(619), SITE(131903)); element(t209264, get(({ const Value t209261 = get(K2_88004, NM(515), SITE(131904)); ({ const Value t209262[] = {Value((num(({ Value t209263 = get(t_88005, NM(103), SITE(131905)); add(t209263, get(t_88005, NM(101), SITE(131906))); })) / 2.0))}; invoke(t209261, NM(455), SITE(131907), t209262, uint32_t(1)); }); }), NM(199), SITE(131908))); }), NM(256), SITE(131909)); });
if (truthy(({ const Value t209266 = t_88005; !truthy(t209266) ? t209266 : Value(!equal(look7_88006, TX(53))); }))) {
(void)({ const Value t209267[] = {K2_88004, Value((equal(look7_88006, TX(572)) ? 0.34 : (truthy(look7_88006) ? 0.92 : 0.6)))}; call(G.stalls_3396, undefined, t209267, uint32_t(2)); });
}
return undefined;
}
// R6 110845
Value f14654(double x_88727, double d_88728, double h4_88729, Value f3_88730, Value P15_88722, Value b_88724) { 
(void)({ const Value t211457 = P15_88722; ({ const Value t211458[] = {listed({listed({Value((x_88727 - d_88728)), Value(0.0)}), listed({Value((x_88727 - d_88728)), Value((h4_88729 * 0.84))}), listed({Value((x_88727 - (d_88728 * 0.4))), Value((h4_88729 * 0.93))}), listed({Value(x_88727), Value(h4_88729)}), listed({Value((x_88727 + (d_88728 * 0.4))), Value((h4_88729 * 0.93))}), listed({Value((x_88727 + d_88728)), Value((h4_88729 * 0.84))}), listed({Value((x_88727 + d_88728)), Value(0.0)})}), f3_88730}; invoke(t211457, NM(487), SITE(133185), t211458, uint32_t(2)); }); });
(void)({ const Value t211459 = P15_88722; ({ const Value t211460[] = {listed({listed({Value((x_88727 - d_88728)), Value(0.0)}), listed({Value((x_88727 - (d_88728 * 2.1))), Value(0.0)}), listed({Value((x_88727 - d_88728)), Value((h4_88729 * 0.14))})}), b_88724}; invoke(t211459, NM(487), SITE(133186), t211460, uint32_t(2)); }); });
(void)({ const Value t211461 = P15_88722; ({ const Value t211462[] = {listed({listed({Value((x_88727 + d_88728)), Value(0.0)}), listed({Value((x_88727 + (d_88728 * 2.1))), Value(0.0)}), listed({Value((x_88727 + d_88728)), Value((h4_88729 * 0.14))})}), b_88724}; invoke(t211461, NM(487), SITE(133187), t211462, uint32_t(2)); }); });
(void)({ const Value t211463 = P15_88722; ({ const Value t211464[] = {Value((x_88727 - d_88728)), Value((h4_88729 * 0.4)), Value((d_88728 * 2.0)), Value((h4_88729 * 0.06)), b_88724, Value(false)}; invoke(t211463, NM(488), SITE(133188), t211464, uint32_t(6)); }); });
(void)({ const Value t211465 = P15_88722; ({ const Value t211466[] = {Value((x_88727 - d_88728)), Value((h4_88729 * 0.7)), Value(d_88728), Value((h4_88729 * 0.06)), b_88724, Value(false)}; invoke(t211465, NM(488), SITE(133189), t211466, uint32_t(6)); }); });
return undefined;
}
// function 112673
Value w14785(const Call& c) { (void)c;     Value __89552 = c[0]; Value e_89553 = c[1]; 
return listed({Value(((-176.0) + (num(e_89553) * 44.0))), Value(20.0)});
}
// dunewalk 112986
Value w14813(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89749 = c[0]; Value i_89750 = c[1]; Value T6_89751 = c[2]; 
Value P15_89752 = ({ const Value t214345[] = {K2_89749, T6_89751}; call(G.P04_3508, undefined, t214345, uint32_t(2)); }); const Value t214346 = T6_89751; needObject(t214346); Value mat5_89753 = get(t214346, NM(484), SITE(134955)); Value r4_89754 = get(t214346, NM(61), SITE(134956)); Value w_89755 = ({ const Value t214347[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; call(mat5_89753, undefined, t214347, uint32_t(1)); }); Value w2_89756 = ({ const Value t214348[] = {listed({Value(176.0), Value(162.0), Value(138.0)})}; call(mat5_89753, undefined, t214348, uint32_t(1)); });
(void)({ const Value t214349 = P15_89752; ({ const Value t214350[] = {({ const Value t214351[] = {P15_89752, Value((-26.0)), Value(26.0), Value(14.0), Value(0.0), Value(2.4)}; call(G.rows__3548, undefined, t214351, uint32_t(6)); }), w2_89756, Value(Jmax(1.3, (0.2 * num(get(P15_89752, NM(302), SITE(134957))))))}; invoke(t214349, NM(210), SITE(134958), t214350, uint32_t(3)); }); });
(void)({ const Value t214352 = P15_89752; ({ const Value t214353[] = {Value((-26.0)), Value(1.5), Value(52.0), Value(0.25), w_89755}; invoke(t214352, NM(488), SITE(134959), t214353, uint32_t(5)); }); });
(void)({ const Value t214354 = P15_89752; ({ const Value t214355[] = {listed({listed({listed({Value((-26.0)), Value(2.5)}), listed({Value(26.0), Value(2.5)})}), listed({listed({Value((-26.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)})})}), w_89755, Value(1.2)}; invoke(t214354, NM(210), SITE(134960), t214355, uint32_t(3)); }); });
(void)({ const Value t214356 = P15_89752; ({ const Value t214357[] = {listed({listed({listed({Value((-26.0)), Value(1.6)}), listed({Value((-30.0)), Value(0.1)})}), listed({listed({Value((-26.0)), Value(2.5)}), listed({Value((-30.0)), Value(1.0)})}), listed({listed({Value(26.0), Value(1.6)}), listed({Value(30.0), Value(0.1)})}), listed({listed({Value(26.0), Value(2.5)}), listed({Value(30.0), Value(1.0)})})}), w_89755, Value(1.3)}; invoke(t214356, NM(210), SITE(134961), t214357, uint32_t(3)); }); });
(void)({ const Value t214358 = P15_89752; ({ const Value t214359[] = {({ const Value t214360 = listed({Value((-5.0)), Value(5.0)}); ({ const Value t214361[] = {Value(function(w14814, "", 1, {}, 2))}; invoke(t214360, NM(16), SITE(134962), t214361, uint32_t(1)); }); }), w_89755, Value(Jmax(1.5, (0.26 * num(get(P15_89752, NM(302), SITE(134963))))))}; invoke(t214358, NM(210), SITE(134964), t214359, uint32_t(3)); }); });
(void)({ const Value t214362 = P15_89752; ({ const Value t214363[] = {listed({listed({Value((-6.6)), Value(4.4)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(1.0), Value(7.0)}), listed({Value(6.6), Value(4.4)})}), ({ const Value t214364[] = {({ Value t214365 = listed({listed({Value(120.0), Value(160.0), Value(170.0)}), listed({Value(206.0), Value(212.0), Value(212.0)}), listed({Value(196.0), Value(104.0), Value(84.0)})}); element(t214365, Jmod(num(get(i_89750, NM(516), SITE(134965))), 3.0)); })}; call(mat5_89753, undefined, t214364, uint32_t(1)); })}; invoke(t214362, NM(487), SITE(134966), t214363, uint32_t(2)); }); });
(void)({ const Value t214366 = P15_89752; ({ const Value t214367[] = {Value((-3.6)), Value(1.75), Value(2.6), Value(0.5), w2_89756}; invoke(t214366, NM(488), SITE(134967), t214367, uint32_t(5)); }); });
if (truthy(({ const Value t214368[] = {K2_89749}; call(G.day13_3513, undefined, t214368, uint32_t(1)); }))) {
{

(void)({ const Value t214369[] = {K2_89749, P15_89752, Value((-2.8)), Value(2.2), f14815(({ Value t214370 = G.SHADE_3441; element(t214370, Jmod(num(get(i_89750, NM(516), SITE(134968))), 6.0)); }), mat5_89753), f14815(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_89753)}; call(G.body_3518, undefined, t214369, uint32_t(6)); });
(void)({ const Value t214371[] = {K2_89749, P15_89752, Value((-1.6)), Value(2.2), f14815(({ Value t214372 = G.SHADE_3441; element(t214372, Jmod(num(add(get(i_89750, NM(516), SITE(134969)), Value(2.0))), 6.0)); }), mat5_89753), f14815(listed({Value(150.0), Value(108.0), Value(84.0)}), mat5_89753)}; call(G.body_3518, undefined, t214371, uint32_t(6)); });
const Value t214376 = listOf(({ const Value t214373[] = {({ Value t214375 = get(K2_89749, NM(507), SITE(134970)); add(t214375, Value((num(({ const Value t214374[] = {Value(1.0)}; call(r4_89754, undefined, t214374, uint32_t(1)); })) * 40.0))); }), Value(0.9), Value(21.0)}; call(G.turn_3477, undefined, t214373, uint32_t(3)); })); Value a2_89759 = element(t214376, 0.0);
(void)({ const Value t214377 = P15_89752; ({ const Value t214378[] = {Value((num(a2_89759) - 0.2)), Value(2.3), Value(0.4), Value(0.9), f14815(({ Value t214379 = G.SHADE_3441; element(t214379, Jmod(num(add(get(i_89750, NM(516), SITE(134971)), Value(3.0))), 6.0)); }), mat5_89753), Value(false)}; invoke(t214377, NM(488), SITE(134972), t214378, uint32_t(6)); }); });
(void)({ const Value t214380 = P15_89752; ({ const Value t214381[] = {a2_89759, Value(3.4), Value(0.15), f14815(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_89753), Value(false)}; invoke(t214380, NM(349), SITE(134973), t214381, uint32_t(5)); }); });
(void)({ const Value t214382 = P15_89752; ({ const Value t214383[] = {listed({listed({listed({Value((num(a2_89759) - 0.08)), Value(1.75)}), listed({a2_89759, Value(2.35)})}), listed({listed({add(a2_89759, Value(0.12)), Value(1.75)}), listed({a2_89759, Value(2.35)})})}), f14815(listed({Value(200.0), Value(186.0), Value(156.0)}), mat5_89753), Value(1.6)}; invoke(t214382, NM(210), SITE(134974), t214383, uint32_t(3)); }); });
(void)({ const Value t214384 = P15_89752; ({ const Value t214385[] = {listed({listed({Value((num(a2_89759) - 0.9)), Value(2.7)}), listed({a2_89759, Value(3.0), add(a2_89759, Value(1.2)), Value(2.8)}), listed({a2_89759, Value(2.56), Value((num(a2_89759) - 0.9)), Value(2.7)})}), f14815(listed({Value(240.0), Value(214.0), Value(104.0)}), mat5_89753)}; invoke(t214384, NM(722), SITE(134975), t214385, uint32_t(2)); }); });
}
}
(void)({ const Value t214386 = P15_89752; ({ const Value t214387[] = {Value(9.4), Value(2.5), Value(1.7), Value(1.3), ({ const Value t214388[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_89753, undefined, t214388, uint32_t(1)); })}; invoke(t214386, NM(488), SITE(134976), t214387, uint32_t(5)); }); });
(void)({ const Value t214389 = P15_89752; ({ const Value t214390[] = {TX(13465), Value(10.25), Value(3.3), Value(0.3), ({ const Value t214391 = K2_89749; ({ const Value t214392[] = {G.WHITE18_3500, Value(0.95)}; invoke(t214391, NM(479), SITE(134977), t214392, uint32_t(2)); }); })}; invoke(t214389, NM(39), SITE(134978), t214390, uint32_t(5)); }); });
(void)({ const Value t214393 = P15_89752; ({ const Value t214394[] = {TX(13339), Value(10.25), Value(2.86), Value(0.3), ({ const Value t214395 = K2_89749; ({ const Value t214396[] = {G.WHITE18_3500, Value(0.95)}; invoke(t214395, NM(479), SITE(134979), t214396, uint32_t(2)); }); })}; invoke(t214393, NM(39), SITE(134980), t214394, uint32_t(5)); }); });
return undefined;
}
// function 113757
Value w14893(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90307 = c.fn->held_()[0]; const double dir_90312 = num(c.fn->held_()[1]); const Value u_90310 = c.fn->held_()[2]; const Value K2_90306 = c.fn->held_()[3]; const Value T6_90308 = c.fn->held_()[4]; const Value f3_90309 = c.fn->held_()[5];   
{ double e_90313 = 0.0;
for (; (e_90313 < 2.0); (e_90313 = (e_90313 + 1.0))) {
{
Value X_90314 = ({ Value t216207 = get(q2_90307, NM(103), SITE(135945)); add(t216207, Value((dir_90312 * (num(u_90310) - (e_90313 * 7.0))))); }); Value P15_90315 = ({ const Value t216208[] = {K2_90306, T6_90308, X_90314, Value(({ Value t216209 = add(get(q2_90307, NM(522), SITE(135946)), Value(2.0)); (num(t216209) - (e_90313 * 2.0)); })), Value(dir_90312)}; call(G.afloat3_3553, undefined, t216208, uint32_t(5)); }); double s2_90316 = std::sin(({ double t216210 = (num(get(K2_90306, NM(507), SITE(135947))) * 2.0); (t216210 + e_90313); }));
(void)({ const Value t216211 = P15_90315; ({ const Value t216212[] = {listed({listed({Value((-2.7)), Value(0.6)}), listed({Value((-2.3)), Value((-0.05)), Value((-1.8)), Value((-0.05))}), listed({Value(1.8), Value((-0.05))}), listed({Value(2.3), Value((-0.05)), Value(2.7), Value(0.6)}), listed({Value(0.0), Value(0.2), Value((-2.7)), Value(0.6)})}), ({ const Value t216213[] = {(truthy(e_90313) ? listed({Value(84.0), Value(124.0), Value(96.0)}) : listed({Value(196.0), Value(78.0), Value(58.0)}))}; call(f3_90309, undefined, t216213, uint32_t(1)); })}; invoke(t216211, NM(722), SITE(135948), t216212, uint32_t(2)); }); });
for (Walk t216214(listed({listed({Value((-1.3)), Value(0.0)}), listed({Value(1.1), Value(1.0)})})); t216214.next();) { const Value t216215 = listOf(t216214.now()); Value x_90317 = element(t216215, 0.0); Value k_90318 = element(t216215, 1.0);
{
(void)({ const Value t216216[] = {K2_90306, P15_90315, x_90317, Value(0.2), ({ const Value t216217[] = {({ Value t216219 = G.SHADE_3441; element(t216219, Jmod(double(i32(num(add(({ Value t216218 = get(q2_90307, NM(532), SITE(135949)); add(t216218, Value((e_90313 * 2.0))); }), k_90318))) & i32(1023.0)), 6.0)); })}; call(f3_90309, undefined, t216217, uint32_t(1)); }), ({ const Value t216220[] = {(truthy(k_90318) ? listed({Value(150.0), Value(108.0), Value(84.0)}) : listed({Value(188.0), Value(146.0), Value(116.0)}))}; call(f3_90309, undefined, t216220, uint32_t(1)); })}; call(G.body_3518, undefined, t216216, uint32_t(6)); });
(void)({ const Value t216221 = P15_90315; ({ const Value t216222[] = {listed({listed({listed({add(add(x_90317, Value(0.5)), Value((0.2 * s2_90316))), Value(1.3)}), listed({Value((num(add(x_90317, Value(0.2))) - (0.2 * s2_90316))), Value((-0.1))})})}), ({ const Value t216223[] = {listed({Value(176.0), Value(146.0), Value(100.0)})}; call(f3_90309, undefined, t216223, uint32_t(1)); }), Value(1.3)}; invoke(t216221, NM(210), SITE(135950), t216222, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// css4 116263
Value w15125(const Call& c) { (void)c;     Value q2_91266 = c[0]; 
return glue({TX(470), Value(double(i32(num(element(q2_91266, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91266, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91266, 2.0))) | i32(0.0))), TX(22)});
}
// function 116282
Value w15131(const Call& c) { (void)c;     Value p_91294 = c[0]; 
return element(p_91294, 0.0);
}
// ground 118756
Value w15287(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91846 = c.fn->held_()[0]; const Value s2_91852 = c.fn->held_()[1]; const Value q2_91847 = c.fn->held_()[2]; const Value sum5_91851 = c.fn->held_()[3];  Value X_91866 = c[0]; 
return Value((num(({ const Value t219454 = w_91846; ({ const Value t219455[] = {({ const Value t219456[] = {Value(f15280(X_91866, sum5_91851)), get(q2_91847, NM(103), SITE(137868)), get(q2_91847, NM(101), SITE(137869))}; call(G.clamp4_264, undefined, t219456, uint32_t(3)); })}; invoke(t219454, NM(42), SITE(137870), t219455, uint32_t(1)); }); })) - 0.35));
}
// r4 119403
Value f15320(double n3_91992, Value sd_91985, Box* i_91986) { Globals& G = *now_; 
return ({ const Value t219780[] = {sd_91985, add(Value(20.0), i_91986->v), Value(n3_91992)}; call(G.hash_268, undefined, t219780, uint32_t(3)); });
}
// paint 119886
Value w15340(const Call& c) { (void)c;     Value q2_92067 = c[0]; 
return q2_92067;
}
// function 119914
Value w15346(const Call& c) { Globals& G = *now_; (void)c;   const Value w_92076 = c.fn->held_()[0];  Value c2_92079 = c[0]; 
return f3688(({ const Value t219926[] = {c2_92079, null, Value(3.0), Value(20.0), get(w_92076, NM(481), SITE(138085)), get(w_92076, NM(522), SITE(138086))}; call(G.FAKE_3801, undefined, t219926, uint32_t(6)); }), w_92076);
}
// function 119917
Value w15348(const Call& c) { Globals& G = *now_; (void)c;   const Value i_92080 = c.fn->held_()[0]; const Value B14_92081 = c.fn->held_()[1];  Value c2_92082 = c[0]; 
Value K2_92083 = ({ const Value t219928[] = {c2_92082, null, add(Value(3.0), i_92080), Value(20.0), Value(0.0), Value(1.0)}; call(G.FAKE_3801, undefined, t219928, uint32_t(6)); }); double k_92084 = (1.0 - (0.5 * num(get(B14_92081, NM(126), SITE(138087)))));
(void)({ Value t219930 = get(K2_92083, NM(207), SITE(138088)); ({ const Value t219929 = Value(function(w15349, "", 1, {Value(k_92084), B14_92081}, 2)); set(t219930, NM(193), t219929, SITE(138089)); t219929; }); });
(void)f3463(K2_92083, Value(0.0), Value(1.0), ({ Obj* t219931 = object(6); copyInto(t219931, f3460(Value(((311.0 * num(i_92080)) + 17.0)))); copyInto(t219931, ((Jmod(num(i_92080), 5.0) == 4.0) ? made(SHAPE(595), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); t219931->put(NM(370), Value((truthy(double(i32(num(i_92080)) & i32(1.0))) ? 1.0 : (-1.0)))); t219931->put(NM(361), ({ Value t219932 = listed({TX(635), TX(637), TX(636), TX(635), TX(637), TX(1213)}); element(t219932, Jmod(num(i_92080), 6.0)); })); t219931->put(NM(80), Value(Jmod((num(i_92080) * 7.0), 97.0))); t219931->put(NM(323), Value((0.25 + (0.1 * num(get(B14_92081, NM(126), SITE(138090))))))); Value{t219931}; }), 0.0);
return undefined;
}
// shop 120659
Value w15399(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92477 = c[0]; Value i_92478 = c[1]; Value B14_92479 = c[2]; Value T6_92480 = c[3]; 
(void)({ const double t221239 = 1.0; set(get(K2_92477, NM(186), SITE(138848)), NM(290), Value(t221239), SITE(138849)); t221239; });
Value P15_92481 = ({ const Value t221240[] = {K2_92477, ({ const Value t221241 = B14_92479; ({ const Value t221242[] = {Value(0.0)}; invoke(t221241, NM(481), SITE(138850), t221242, uint32_t(1)); }); }), ({ const Value t221243 = B14_92479; ({ const Value t221244[] = {Value(0.0)}; invoke(t221243, NM(485), SITE(138851), t221244, uint32_t(1)); }); }), get(B14_92479, NM(302), SITE(138852)), get(T6_92480, NM(190), SITE(138853))}; call(G.pen5_3198, undefined, t221240, uint32_t(5)); }); Value mat5_92482 = Value(function(w15400, "mat5", 1, {K2_92477, T6_92480}, 2));
(void)({ const Value t221245 = Value(function(w15401, "", 1, {T6_92480}, 2)); set(mat5_92482, NM(1757), t221245, SITE(138854)); t221245; });
(void)({ const Value t221246 = G.SHOP2_3834; const Value t221247 = element(t221246, ({ const Value t221248[] = {i_92478}; call(G.kindOf7_3827, undefined, t221248, uint32_t(1)); })); ({ const Value t221249[] = {K2_92477, i_92478, B14_92479, T6_92480, P15_92481, mat5_92482}; call(t221247, t221246, t221249, uint32_t(6)); }); });
return undefined;
}
// doors2 120695
Value w15409(const Call& c) { (void)c;     Value K2_92525 = c[0]; Value i_92526 = c[1]; 
Value L5_92527 = get(get(get(K2_92525, NM(515), SITE(138887)), NM(104), SITE(138888)), NM(1093), SITE(138889)); Value l_92528 = (truthy(({ const Value t221326 = ({ Value t221323; t221323 = ({ const Value t221324 = L5_92527; if (t221324.none()) goto L221322; get(t221324, NM(1145), SITE(138891)); }); L221322: t221323; }); !truthy(t221326) ? t221326 : Value((std::fabs(({ Value t221325 = get(get(L5_92527, NM(1145), SITE(138892)), NM(103), SITE(138893)); (num(t221325) - num(get(i_92526, NM(103), SITE(138894)))); })) < 1.0)); })) ? ({ const Value t221321 = L5_92527; invoke(t221321, NM(292), SITE(138890), nullptr, uint32_t(0)); }) : Value(array()));
return Value(function(w15410, "", 1, {l_92528}, 2));
}
// relay 121423
Value w15452(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92734 = c[0]; Value i_92735 = c[1]; Value T6_92736 = c[2]; 
Value P15_92737 = ({ const Value t221862[] = {K2_92734, i_92735, T6_92736}; call(G.begin2_3862, undefined, t221862, uint32_t(3)); }); Value mat5_92738 = ({ const Value t221863[] = {K2_92734, T6_92736}; call(G.matOf_3879, undefined, t221863, uint32_t(2)); });
(void)({ const Value t221864 = P15_92737; ({ const Value t221865[] = {f3745(P15_92737, Value(0.0), 4.0, 1.0, Value(52.0), 9.0), null, Value(0.9)}; invoke(t221864, NM(210), SITE(139237), t221865, uint32_t(3)); }); });
for (Walk t221866(listed({listed({Value(46.0), Value(0.1), Value(4.0)}), listed({Value(38.0), Value(3.0), Value(3.4)}), listed({Value(30.0), Value(0.4), Value(4.4)})})); t221866.next();) { const Value t221867 = listOf(t221866.now()); Value y_92739 = element(t221867, 0.0); Value a2_92740 = element(t221867, 1.0); Value R6_92741 = element(t221867, 2.0);
(void)({ double t221869 = (less(a2_92740, Value(1.0), 0) ? 2.0 : (-2.0)); f3743(K2_92734, P15_92737, t221869, y_92739, R6_92741, a2_92740, ({ const Value t221868[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_92738, undefined, t221868, uint32_t(1)); }), undefined); });
}
(void)({ const Value t221870[] = {K2_92734, P15_92737, Value(0.0), Value(53.0)}; call(G.blinker_3880, undefined, t221870, uint32_t(4)); });
(void)({ const Value t221871 = P15_92737; ({ const Value t221872[] = {Value((-14.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t221873[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_92738, undefined, t221873, uint32_t(1)); })}; invoke(t221871, NM(488), SITE(139238), t221872, uint32_t(5)); }); });
(void)({ const Value t221874 = P15_92737; ({ const Value t221875[] = {Value(6.0), Value(0.0), Value(7.0), Value(3.4), ({ const Value t221876[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_92738, undefined, t221876, uint32_t(1)); })}; invoke(t221874, NM(488), SITE(139239), t221875, uint32_t(5)); }); });
return undefined;
}
// polar 121858
Value w15493(const Call& c) { Globals& G = *now_; (void)c;     Value X_92988 = c[0]; Value z_92989 = c[1]; Value base11_92990 = c[2]; Value k_92991 = c[3]; Value sd_92992 = c[4]; 
Value n3_92993 = ({ const Value t222465[] = {sd_92992, k_92991, X_92988, Value(((num(z_92989) * 0.42) + 230.0)), Value(((num(z_92989) * 0.15) + 70.0)), Value(((num(z_92989) * 0.05) + 22.0))}; call(G.N34_3891, undefined, t222465, uint32_t(6)); }); double r4_92994 = (1.0 - std::fabs(num(({ const Value t222466[] = {sd_92992, add(k_92991, Value(120.0)), Value((num(X_92988) / ((num(z_92989) * 0.4) + 300.0)))}; call(G.noise_269, undefined, t222466, uint32_t(3)); })))); Value far8_92995 = ({ const Value t222467[] = {z_92989, Value(700.0), Value(3000.0)}; call(G.ease_267, undefined, t222467, uint32_t(3)); });
return Value(({ double t222484 = ({ double t222478 = ({ double t222472 = ({ double t222471 = (num(base11_92990) - 0.5); (t222471 - ({ double t222470 = (11.0 * num(({ const Value t222468[] = {z_92989, Value(62.0), Value(230.0)}; call(G.ease_267, undefined, t222468, uint32_t(3)); }))); (t222470 * (1.0 - num(({ const Value t222469[] = {z_92989, Value(500.0), Value(1400.0)}; call(G.ease_267, undefined, t222469, uint32_t(3)); })))); })); }); (t222472 + (Jmin(5.0, (num(z_92989) * 0.013)) * num(n3_92993))); }); (t222478 + ({ double t222477 = ((({ double t222474 = (1.0 - num(far8_92995)); (t222474 * num(({ const Value t222473[] = {z_92989, Value(200.0), Value(480.0)}; call(G.ease_267, undefined, t222473, uint32_t(3)); }))); }) * num(z_92989)) * 0.06); (t222477 * num(({ const Value t222475[] = {({ const Value t222476[] = {sd_92992, add(k_92991, Value(260.0)), Value((num(X_92988) / ((num(z_92989) * 0.5) + 500.0)))}; call(G.noise_269, undefined, t222476, uint32_t(3)); }), Value(0.05), Value(0.5)}; call(G.ease_267, undefined, t222475, uint32_t(3)); }))); })); }); (t222484 + (num(far8_92995) * ({ double t222483 = (num(z_92989) * 0.02); (t222483 + ({ double t222482 = ((num(({ const Value t222479[] = {z_92989}; call(G.upTo_3895, undefined, t222479, uint32_t(1)); })) * 0.85) * (0.2 + ((0.8 * r4_92994) * r4_92994))); (t222482 * num(({ const Value t222480[] = {({ const Value t222481[] = {add(n3_92993, Value(0.35)), Value((-0.2)), Value(0.75)}; call(G.ease_267, undefined, t222481, uint32_t(3)); })}; call(G.S18_3892, undefined, t222480, uint32_t(1)); }))); })); }))); }));
}
// rail 123691
Value w15627(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93670 = c[0]; Value P15_93671 = c[1]; Value r4_93672 = c[2]; Value i_93673 = c[3]; Value G23_93674 = c[4]; Value X_93675 = c[5]; 
double n3_93676 = ((std::fabs(num(i_93673)) * 4.0) + 9.0);
if (less(({ const Value t223574[] = {Value(1.0)}; call(r4_93672, undefined, t223574, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t223575[] = {K2_93670, P15_93671, Value(0.0), G23_93674, Value(n3_93676), X_93675, Value((7.0 + double(i32((num(({ const Value t223576[] = {Value(2.0)}; call(r4_93672, undefined, t223576, uint32_t(1)); })) * 5.0)) | i32(0.0)))), Value(62.0)}; call(G.office_4008, undefined, t223575, uint32_t(8)); });
} else {
(void)({ const Value t223577[] = {K2_93670, X_93675, G23_93674, Value(function(w15628, "", 0, {K2_93670, P15_93671, G23_93674, Value(n3_93676), X_93675, r4_93672}, 2)), Value(function(w15629, "", 0, {K2_93670, P15_93671, G23_93674, Value(n3_93676), X_93675, r4_93672}, 2))}; call(G.pair2_4010, undefined, t223577, uint32_t(5)); });
}
return undefined;
}
// pick7 124611
Value f15673(double q2_93905, Value seed2_93893) { Globals& G = *now_; 
return ({ Value t223984 = G.BAND_3915; element(t223984, ({ const Value t223983[] = {add(Value((q2_93905 * 5.0)), seed2_93893), Value(8.0)}; call(G.mod2_3982, undefined, t223983, uint32_t(2)); })); });
}
// yy 125417
double f15691(double u_94056, Box* q2_94054) { 
return ((16.6 - (num(q2_94054->v) * 3.4)) - (5.0 * std::sin((u_94056 * M_PI))));
}
// y 125559
double f15709(double u_94175, Value K2_94165) { 
return ((14.0 - (5.0 * std::sin((u_94175 * M_PI)))) + (0.2 * std::sin(((num(get(K2_94165, NM(507), SITE(140714))) * 0.9) + (u_94175 * 6.0)))));
}
// monkeybath 126022
Value w15749(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94497 = c[0]; Value i_94498 = c[1]; Value T6_94499 = c[2]; 
Value P15_94500 = ({ const Value t225780[] = {K2_94497, T6_94499}; call(G.at10_4036, undefined, t225780, uint32_t(2)); }); Value f3_94501 = ({ const Value t225781[] = {K2_94497}; call(G.near6_3195, undefined, t225781, uint32_t(1)); }); Value s2_94502 = get(i_94498, NM(516), SITE(141251));
{ double e_94503 = 0.0;
for (; (e_94503 < 9.0); (e_94503 = (e_94503 + 1.0))) {
(void)({ const Value t225783 = P15_94500; ({ const Value t225784[] = {({ const Value t225785[] = {add(s2_94502, Value(e_94503)), Value(((-6.0) + (e_94503 * 1.5))), Value((0.3 + (0.3 * Jpow(std::sin((e_94503 * 1.4)), 2.0)))), Value(1.0), Value(0.7), Value(8.0), Value(0.3)}; call(G.blob2_3211, undefined, t225785, uint32_t(7)); }), ({ const Value t225786[] = {(truthy(({ const bool t225787 = less(get(K2_94497, NM(559), SITE(141252)), Value(0.4), 1); !t225787 ? Value(t225787) : Value(double(i32(e_94503) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : listed({Value(120.0), Value(118.0), Value(112.0)}))}; call(f3_94501, undefined, t225786, uint32_t(1)); })}; invoke(t225783, NM(487), SITE(141253), t225784, uint32_t(2)); }); });
} }
(void)({ const Value t225788 = P15_94500; ({ const Value t225789[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-4.0)), Value(0.4)}), listed({Value(5.0), Value(0.4)}), listed({Value(6.0), Value((-0.1))}), listed({Value(5.0), Value((-0.7))}), listed({Value((-4.0)), Value((-0.7))})}), ({ const Value t225790 = K2_94497; ({ const Value t225791[] = {({ const Value t225792 = K2_94497; ({ const Value t225793[] = {get(get(K2_94497, NM(207), SITE(141254)), NM(506), SITE(141255)), ({ const Value t225794 = get(K2_94497, NM(207), SITE(141256)); ({ const Value t225795[] = {listed({Value(130.0), Value(160.0), Value(158.0)})}; invoke(t225794, NM(193), SITE(141257), t225795, uint32_t(1)); }); }), Value(0.5)}; invoke(t225792, NM(480), SITE(141258), t225793, uint32_t(3)); }); })}; invoke(t225790, NM(479), SITE(141259), t225791, uint32_t(1)); }); }), Value(false)}; invoke(t225788, NM(487), SITE(141260), t225789, uint32_t(3)); }); });
{ double e_94504 = 0.0;
for (; (e_94504 < 6.0); (e_94504 = (e_94504 + 1.0))) {
{
double a2_94505 = ((-4.0) + (e_94504 * 1.7));
if ((Jmod(e_94504, 3.0) < 2.0)) {
{
(void)({ const Value t225797 = P15_94500; ({ const Value t225798[] = {Value(a2_94505), Value(0.5), Value(0.26), ({ const Value t225799[] = {listed({Value(134.0), Value(116.0), Value(98.0)})}; call(f3_94501, undefined, t225799, uint32_t(1)); })}; invoke(t225797, NM(349), SITE(141261), t225798, uint32_t(4)); }); });
(void)({ const Value t225800 = P15_94500; ({ const Value t225801[] = {Value((a2_94505 + 0.06)), Value(0.5), Value(0.15), ({ const Value t225802[] = {listed({Value(206.0), Value(120.0), Value(104.0)})}; call(f3_94501, undefined, t225802, uint32_t(1)); }), Value(false)}; invoke(t225800, NM(349), SITE(141262), t225801, uint32_t(5)); }); });
}
} else {
(void)({ const Value t225803 = K2_94497; ({ const Value t225804[] = {TX(1035), add(get(i_94498, NM(103), SITE(141263)), Value(a2_94505)), get(i_94498, NM(522), SITE(141264)), made(SHAPE(2224), {Value((truthy(double(i32(e_94504) & i32(1.0))) ? 1.0 : (-1.0))), TX(13724), TX(13725)})}; invoke(t225803, NM(1161), SITE(141265), t225804, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t225805[] = {K2_94497, P15_94500, Value((-5.2)), Value(6.2), Value((-0.62)), s2_94502, Value(9.0)}; call(G.rim3_4059, undefined, t225805, uint32_t(7)); });
{ double e_94506 = 0.0;
for (; (e_94506 < 3.0); (e_94506 = (e_94506 + 1.0))) {
(void)({ const Value t225807[] = {K2_94497, P15_94500, Value(((-3.0) + (e_94506 * 3.4))), Value(0.3), Value(1.5), Value(6.0), Value(0.9), add(s2_94502, Value(e_94506))}; call(G.steam_3977, undefined, t225807, uint32_t(8)); });
} }
(void)({ const Value t225808[] = {K2_94497, P15_94500, listed({listed({Value((-9.0)), Value(9.0), TX(2479)}), listed({Value(9.0), Value(13.0), TX(2389)}), listed({Value(12.0), Value(11.0), TX(2389)})}), s2_94502}; call(G.trees_4041, undefined, t225808, uint32_t(4)); });
return undefined;
}
// cyclepark 126885
Value w15831(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95029 = c[0]; Value q2_95030 = c[1]; Value T6_95031 = c[2]; 
Value P15_95032 = ({ const Value t227205[] = {K2_95029, T6_95031}; call(G.at11_4075, undefined, t227205, uint32_t(2)); }); Value f3_95033 = ({ const Value t227206[] = {K2_95029}; call(G.near6_3195, undefined, t227206, uint32_t(1)); }); double n3_95034 = 7.0; const Value t227207 = K2_95029; needObject(t227207); Value c2_95035 = get(t227207, NM(186), SITE(142033));
(void)({ const Value t227208 = T6_95031; ({ const Value t227209[] = {get(T6_95031, NM(7), SITE(142034)), get(T6_95031, NM(8), SITE(142035)), Value(2.6)}; invoke(t227208, NM(239), SITE(142036), t227209, uint32_t(3)); }); });
{ double e_95036 = 0.0;
for (; (e_95036 < n3_95034); (e_95036 = (e_95036 + 1.0))) {
{
double a2_95037 = ((e_95036 - (n3_95034 / 2.0)) * 0.8); Value col_95038 = ({ const Value t227211[] = {({ Value t227214 = listed({listed({Value(190.0), Value(194.0), Value(196.0)}), listed({Value(60.0), Value(62.0), Value(66.0)}), listed({Value(150.0), Value(40.0), Value(50.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(60.0), Value(100.0), Value(150.0)})}); element(t227214, ({ const Value t227212[] = {({ Value t227213 = get(q2_95030, NM(532), SITE(142037)); add(t227213, Value(e_95036)); }), Value(5.0)}; call(G.mod2_3982, undefined, t227212, uint32_t(2)); })); })}; call(f3_95033, undefined, t227211, uint32_t(1)); });
(void)({ const Value t227215 = c2_95035; invoke(t227215, NM(119), SITE(142038), nullptr, uint32_t(0)); });
for (Walk t227216(listed({Value((-0.28)), Value(0.28)})); t227216.next();) { Value w_95039 = t227216.now();
{
(void)({ const Value t227217 = c2_95035; ({ const Value t227218[] = {({ Value t227221 = ({ const Value t227219 = P15_95032; ({ const Value t227220[] = {add(Value(a2_95037), w_95039)}; invoke(t227219, NM(481), SITE(142039), t227220, uint32_t(1)); }); }); add(t227221, Value((0.2 * num(get(P15_95032, NM(302), SITE(142040)))))); }), ({ const Value t227222 = P15_95032; ({ const Value t227223[] = {Value(0.33)}; invoke(t227222, NM(485), SITE(142041), t227223, uint32_t(1)); }); })}; invoke(t227217, NM(326), SITE(142042), t227218, uint32_t(2)); }); });
(void)({ const Value t227224 = c2_95035; ({ const Value t227225[] = {({ const Value t227226 = P15_95032; ({ const Value t227227[] = {add(Value(a2_95037), w_95039)}; invoke(t227226, NM(481), SITE(142043), t227227, uint32_t(1)); }); }), ({ const Value t227228 = P15_95032; ({ const Value t227229[] = {Value(0.33)}; invoke(t227228, NM(485), SITE(142044), t227229, uint32_t(1)); }); }), Value((0.2 * num(get(P15_95032, NM(302), SITE(142045))))), Value((0.33 * num(get(P15_95032, NM(302), SITE(142046))))), Value(0.0), Value(0.0), Value(G.TAU54_3907)}; invoke(t227224, NM(324), SITE(142047), t227225, uint32_t(7)); }); });
}
}
(void)({ const Value t227231 = ({ const Value t227230[] = {listed({Value(54.0), Value(56.0), Value(58.0)})}; call(f3_95033, undefined, t227230, uint32_t(1)); }); set(c2_95035, NM(289), t227231, SITE(142048)); t227231; });
(void)({ const double t227232 = 1.0; set(c2_95035, NM(290), Value(t227232), SITE(142049)); t227232; });
(void)({ const Value t227233 = c2_95035; invoke(t227233, NM(291), SITE(142050), nullptr, uint32_t(0)); });
(void)({ const Value t227234 = P15_95032; ({ const Value t227235[] = {listed({listed({listed({Value((a2_95037 - 0.28)), Value(0.33)}), listed({Value((a2_95037 - 0.1)), Value(0.74)}), listed({Value((a2_95037 + 0.22)), Value(0.74)}), listed({Value((a2_95037 + 0.28)), Value(0.33)})}), listed({listed({Value((a2_95037 + 0.2)), Value(0.74)}), listed({Value((a2_95037 + 0.18)), Value(1.02)}), listed({Value((a2_95037 + 0.32)), Value(1.04)})}), listed({listed({Value((a2_95037 - 0.12)), Value(0.74)}), listed({Value((a2_95037 - 0.14)), Value(0.92)}), listed({Value((a2_95037 - 0.24)), Value(0.92)})})}), col_95038, Value(1.3)}; invoke(t227234, NM(210), SITE(142051), t227235, uint32_t(3)); }); });
(void)({ const Value t227236 = P15_95032; ({ const Value t227237[] = {Value((a2_95037 + 0.22)), Value(0.72), Value(0.26), Value(0.22), ({ const Value t227238[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(f3_95033, undefined, t227238, uint32_t(1)); }), Value(false)}; invoke(t227236, NM(488), SITE(142052), t227237, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 127676
Value w15917(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95557 = c[0]; Value X_95558 = c[1]; 
double m3_95559 = ({ Value t228739 = get(K2_95557, NM(116), SITE(142896)); (num(t228739) / num(add(Value(62.0), get(K2_95557, NM(517), SITE(142897))))); }); Value P15_95560 = ({ const Value t228740[] = {K2_95557, ({ const Value t228741 = K2_95557; ({ const Value t228742[] = {X_95558, Value(62.0)}; invoke(t228741, NM(523), SITE(142898), t228742, uint32_t(2)); }); }), ({ const Value t228743 = K2_95557; ({ const Value t228744[] = {({ const Value t228745 = get(K2_95557, NM(515), SITE(142899)); ({ const Value t228746[] = {X_95558}; invoke(t228745, NM(42), SITE(142900), t228746, uint32_t(1)); }); }), Value(62.0)}; invoke(t228743, NM(524), SITE(142901), t228744, uint32_t(2)); }); }), Value(m3_95559)}; call(G.pen6_3919, undefined, t228740, uint32_t(4)); });
(void)({ const double t228747 = 0.9; set(get(K2_95557, NM(186), SITE(142902)), NM(290), Value(t228747), SITE(142903)); t228747; });
(void)f3937(K2_95557, P15_95560, 0.0, 28.0, made(SHAPE(643), {Value(1.0), TX(2499)}));
return undefined;
}
// spanOf 129242
Value w16050(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_96103 = c[0]; 
Value v_96104 = ({ const Value t229672 = self; ({ const Value t229673[] = {name_96103}; invoke(t229672, NM(3398), SITE(143530), t229673, uint32_t(1)); }); }); Value q2_96105 = ({ Value t229675; t229675 = ({ const Value t229676 = get(self, NM(1470), SITE(143531)); if (t229676.none()) goto L229674; ({ const Value t229677[] = {name_96103}; invoke(t229676, NM(75), SITE(143532), t229677, uint32_t(1)); }); }); L229674: t229675; });
return (truthy(q2_96105) ? listed({Value((num(element(q2_96105, 0.0)) * num(v_96104))), Value((num(element(q2_96105, 1.0)) * num(v_96104)))}) : null);
}
// function 132130
Value w16248(const Call& c) { (void)c;   const Value X_97184 = c.fn->held_()[0];  Value t_97185 = c[0]; 
return Value((less(X_97184, Value((num(get(t_97185, NM(103), SITE(144436))) - 32.0)), 1) && less(X_97184, add(get(t_97185, NM(101), SITE(144437)), Value(32.0)), 0)));
}
// h4 132649
Value f16253(Value v_97201) { Globals& G = *now_; 
return ({ const Value t231166 = element(G.HUE3_4381, v_97201); truthy(t231166) ? t231166 : get(G.HUE3_4381, NM(1835), SITE(144459)); });
}
// tractor 133539
Value w16325(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97702 = c[0]; Value d_97703 = c[1]; Value c2_97704 = c[2]; 
(void)({ const Value t232137 = self; ({ const Value t232138[] = {X_97702, d_97703}; invoke(t232137, NM(81), SITE(144924), t232138, uint32_t(2)); }); });
Value D11_97705 = add(d_97703, Value(1.6));
(void)({ const Value t232139 = self; ({ const Value t232140[] = {add(X_97702, Value(1.1)), add(X_97702, Value(2.9)), add(d_97703, Value(0.5)), Value((num(D11_97705) - 0.5)), Value(0.75), Value(1.35), c2_97704}; invoke(t232139, NM(488), SITE(144925), t232140, uint32_t(7)); }); });
(void)({ const Value t232141 = self; ({ const Value t232142[] = {add(X_97702, Value(2.9)), add(X_97702, Value(2.95)), Value(0.8), Value(1.3), add(d_97703, Value(0.5)), get(G.C2_4392, NM(1848), SITE(144926))}; invoke(t232141, NM(568), SITE(144927), t232142, uint32_t(6)); }); });
(void)({ const Value t232143 = self; ({ const Value t232144[] = {add(X_97702, Value(2.3)), add(d_97703, Value(0.8)), Value(1.35), Value(2.1), Value(0.07), get(G.C2_4392, NM(65), SITE(144928))}; invoke(t232143, NM(700), SITE(144929), t232144, uint32_t(6)); }); });
(void)({ const Value t232145 = self; ({ const Value t232146[] = {add(X_97702, Value(0.1)), add(X_97702, Value(1.1)), add(d_97703, Value(0.35)), Value((num(D11_97705) - 0.35)), Value(0.8), Value(1.0), ({ const Value t232147[] = {c2_97704, Value(0.8)}; call(G.dim10_4391, undefined, t232147, uint32_t(2)); })}; invoke(t232145, NM(488), SITE(144930), t232146, uint32_t(7)); }); });
(void)({ const Value t232148 = self; ({ const Value t232149[] = {add(X_97702, Value(0.3)), add(X_97702, Value(0.75)), add(d_97703, Value(0.6)), Value((num(D11_97705) - 0.6)), Value(1.0), Value(1.3), get(G.C2_4392, NM(65), SITE(144931))}; invoke(t232148, NM(488), SITE(144932), t232149, uint32_t(7)); }); });
(void)({ const Value t232150 = self; ({ const Value t232151[] = {add(X_97702, Value(1.1)), Value(1.35), add(d_97703, Value(0.8)), add(X_97702, Value(0.85)), Value(1.65), add(d_97703, Value(0.8)), Value(0.05), get(G.C2_4392, NM(65), SITE(144933))}; invoke(t232150, NM(146), SITE(144934), t232151, uint32_t(8)); }); });
(void)({ const Value t232152 = self; ({ const Value t232153[] = {add(X_97702, Value(0.5)), Value(0.78), Value(0.78), d_97703, get(G.C2_4392, NM(995), SITE(144935))}; invoke(t232152, NM(349), SITE(144936), t232153, uint32_t(5)); }); });
(void)({ const Value t232154 = self; ({ const Value t232155[] = {add(X_97702, Value(0.5)), Value(0.78), Value(0.42), Value((num(d_97703) - 0.03)), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t232154, NM(349), SITE(144937), t232155, uint32_t(5)); }); });
(void)({ const Value t232156 = self; ({ const Value t232157[] = {add(X_97702, Value(2.6)), Value(0.42), Value(0.42), add(d_97703, Value(0.1)), get(G.C2_4392, NM(995), SITE(144938))}; invoke(t232156, NM(349), SITE(144939), t232157, uint32_t(5)); }); });
(void)({ const Value t232158 = self; ({ const Value t232159[] = {add(X_97702, Value(2.6)), Value(0.42), Value(0.22), add(d_97703, Value(0.07)), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t232158, NM(349), SITE(144940), t232159, uint32_t(5)); }); });
(void)({ const Value t232160 = self; ({ const Value t232161[] = {Value((num(X_97702) - 0.05)), add(X_97702, Value(1.05)), Value((num(d_97703) - 0.02)), add(d_97703, Value(0.42)), Value(1.55), Value(1.63), ({ const Value t232162[] = {c2_97704, Value(0.92)}; call(G.dim10_4391, undefined, t232162, uint32_t(2)); })}; invoke(t232160, NM(488), SITE(144941), t232161, uint32_t(7)); }); });
return undefined;
}
// idOf2 135092
Value w16425(const Call& c) { Globals& G = *now_; (void)c;     Value w_98298 = c[0]; 
return (truthy(({ Value t233944 = G.SITES_4406; element(t233944, ({ Value t233942; t233942 = ({ const Value t233943 = w_98298; if (t233943.none()) goto L233941; get(t233943, NM(1903), SITE(145824)); }); L233941: t233942; })); })) ? get(w_98298, NM(1903), SITE(145821)) : ({ const Value t233940 = ({ Value t233939 = G.LANDS3_4407; element(t233939, ({ Value t233937; t233937 = get(({ const Value t233938 = w_98298; if (t233938.none()) goto L233936; get(t233938, NM(104), SITE(145822)); }), NM(80), SITE(145823)); L233936: t233937; })); }); truthy(t233940) ? t233940 : TX(3336); }));
}
// flat 135529
Value w16448(const Call& c) { (void)c;   const Value L5_98379 = c.fn->held_()[0]; const Value a2_98382 = c.fn->held_()[1]; const Value sc_98378 = c.fn->held_()[2]; const Value out10_98381 = c.fn->held_()[3]; const Value at19_98380 = c.fn->held_()[4];  Value s0_98395 = c[0]; Value s1_98396 = c[1]; Value o0_98397 = c[2]; Value o1_98398 = c[3]; Value c2_98399 = c[4]; Value t234069 = c[5]; if (t234069.undef()) t234069 = Value(0.03); Value h4_98400 = t234069; Value t234070 = c[6]; if (t234070.undef()) t234070 = Value(3.0); Value k_98401 = t234070; Value t234071 = c[7]; if (t234071.undef()) t234071 = o0_98397; Value o2_98402 = t234071; Value t234072 = c[8]; if (t234072.undef()) t234072 = o1_98398; Value o3_98403 = t234072; 
return ({ const Value t234073 = L5_98379; ({ const Value t234074[] = {f16445(s0_98395, o0_98397, h4_98400, sc_98378, out10_98381, at19_98380), f16445(s0_98395, o1_98398, h4_98400, sc_98378, out10_98381, at19_98380), f16445(s1_98396, o3_98403, h4_98400, sc_98378, out10_98381, at19_98380), f16445(s1_98396, o2_98402, h4_98400, sc_98378, out10_98381, at19_98380), c2_98399, k_98401}; invoke(t234073, NM(767), SITE(145928), t234074, uint32_t(6)); }); });
}
// r4 135943
double f16475(double i_98477, Value p_98473) { Globals& G = *now_; 
return (0.9 + (0.2 * num(({ const Value t234253[] = {p_98473, Value(i_98477), Value(32.0)}; call(G.hash_268, undefined, t234253, uint32_t(3)); }))));
}
// share7 136174
Value w16503(const Call& c) { Globals& G = *now_; (void)c;     Value t_98655 = c[0]; Value s2_98656 = c[1]; 
double v_98657 = G.BORE_4495;
for (Walk t234588(get(t_98655, NM(102), SITE(146290))); t234588.next();) { Value h4_98658 = t234588.now();
(void)(v_98657 = ({ double t234594 = v_98657; Jmax(t234594, num(({ const Value t234589[] = {Value(G.BORE_4495), ({ Value t234590 = G.SHARE2_4494; element(t234590, get(h4_98658, NM(83), SITE(146291))); }), Value(({ Value t234593 = ({ const Value t234591[] = {Value((num(s2_98656) - num(get(h4_98658, NM(60), SITE(146292))))), Value((-26.0)), Value(60.0)}; call(G.ease_267, undefined, t234591, uint32_t(3)); }); (num(t234593) * num(({ const Value t234592[] = {Value((num(get(h4_98658, NM(129), SITE(146293))) - num(s2_98656))), Value((-26.0)), Value(60.0)}; call(G.ease_267, undefined, t234592, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t234589, uint32_t(3)); }))); }));
}
return Value(v_98657);
}
// function 136588
Value w16600(const Call& c) { (void)c;   Box* s2_99154 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_99155 = c[0]; 
return Value((std::fabs((num(g_99155) - num(s2_99154->v))) < 1.1));
}
// look 137072
Value w16731(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_99793 = (truthy(get(get(self, NM(779), SITE(147322)), NM(1718), SITE(147323))) ? (less(get(get(self, NM(779), SITE(147312)), NM(271), SITE(147313)), Value(0.0), 1) ? Value((num(get(get(self, NM(779), SITE(147308)), NM(60), SITE(147309))) - 20.0)) : add(get(get(self, NM(779), SITE(147310)), NM(129), SITE(147311)), Value(20.0))) : (({ Value t236195 = get(get(self, NM(779), SITE(147320)), NM(60), SITE(147321)); !equal(t236195, ({ 0.0; undefined; })); }) ? Value((num(({ Value t236194 = get(get(self, NM(779), SITE(147314)), NM(60), SITE(147315)); add(t236194, get(get(self, NM(779), SITE(147316)), NM(129), SITE(147317))); })) / 2.0)) : get(get(self, NM(779), SITE(147318)), NM(331), SITE(147319)))); Value n3_99794 = ({ const Value t236196 = get(self, NM(1424), SITE(147324)); ({ const Value t236197[] = {s2_99793}; invoke(t236196, NM(3452), SITE(147325), t236197, uint32_t(1)); }); });
if ((std::fabs((num(n3_99794) - num(get(self, NM(126), SITE(147326))))) > 0.04)) {
{
(void)({ const Value t236198 = n3_99794; set(self, NM(126), t236198, SITE(147327)); t236198; });
if (truthy(get(self, NM(2113), SITE(147328)))) {
(void)({ const Value t236201 = ({ const Value t236199 = get(self, NM(100), SITE(147329)); ({ const Value t236200[] = {Value(function(w16732, "", 1, {}, 2))}; invoke(t236199, NM(70), SITE(147330), t236200, uint32_t(1)); }); }); set(self, NM(1763), t236201, SITE(147331)); t236201; });
}
}
}
return undefined;
}
// green4 137409
Value w16783(const Call& c) { (void)c;     Value c2_100082 = c[0]; 
return ({ const Value t236629 = ({ const Value t236627 = c2_100082; !truthy(t236627) ? t236627 : Value(({ Value t236626 = element(c2_100082, 1.0); less(t236626, Value((num(element(c2_100082, 0.0)) * 1.06)), 1); })); }); !truthy(t236629) ? t236629 : Value(({ Value t236628 = element(c2_100082, 1.0); less(t236628, Value((num(element(c2_100082, 2.0)) * 1.12)), 1); })); });
}
// mixc12 141053
Value w16928(const Call& c) { (void)c;     Value a2_100522 = c[0]; Value b_100523 = c[1]; Value t_100524 = c[2]; 
return listed({({ Value t237614 = element(a2_100522, 0.0); add(t237614, Value((({ Value t237613 = element(b_100523, 0.0); (num(t237613) - num(element(a2_100522, 0.0))); }) * num(t_100524)))); }), ({ Value t237616 = element(a2_100522, 1.0); add(t237616, Value((({ Value t237615 = element(b_100523, 1.0); (num(t237615) - num(element(a2_100522, 1.0))); }) * num(t_100524)))); }), ({ Value t237618 = element(a2_100522, 2.0); add(t237618, Value((({ Value t237617 = element(b_100523, 2.0); (num(t237617) - num(element(a2_100522, 2.0))); }) * num(t_100524)))); })});
}
// function 141061
Value w16929(const Call& c) { (void)c;     const Value t237619 = listOf(c[0]); Value k_100525 = element(t237619, 0.0); Value l_100526 = element(t237619, 1.0); 
return ({ const Value t237622 = ({ const Value t237620 = l_100526; ({ const Value t237621[] = {TX(67)}; invoke(t237620, NM(20), SITE(148434), t237621, uint32_t(1)); }); }); ({ const Value t237623[] = {Value(function(w16930, "", 1, {k_100525}, 2))}; invoke(t237622, NM(16), SITE(148435), t237623, uint32_t(1)); }); });
}
// manyOf 141138
Value w16938(const Call& c) { (void)c;     Value c2_100558 = c[0]; 
return Value((less(c2_100558, Value((1.0 / 150.0)), 1) ? 3.0 : (less(c2_100558, Value((1.0 / 400.0)), 1) ? 2.0 : 1.0)));
}
// both2 141684
Value w17004(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value a2_100969 = c.fn->held_()[0]; const Value t_100971 = c.fn->held_()[1]; const Value b_100970 = c.fn->held_()[2];  Value k_100982 = c[0]; 
Value p_100983 = ({ const Value t238646 = self; ({ const Value t238647[] = {element(element(get(get(self, NM(104), SITE(149243)), NM(619), SITE(149244)), a2_100969), k_100982)}; invoke(t238646, NM(219), SITE(149245), t238647, uint32_t(1)); }); }); Value q2_100984 = ((less(t_100971, Value(0.002), 1) && !equal(a2_100969, b_100970)) ? ({ const Value t238648 = self; ({ const Value t238649[] = {element(element(get(get(self, NM(104), SITE(149246)), NM(619), SITE(149247)), b_100970), k_100982)}; invoke(t238648, NM(219), SITE(149248), t238649, uint32_t(1)); }); }) : p_100983);
return (truthy(({ const Value t238652 = p_100983; !truthy(t238652) ? t238652 : q2_100984; })) ? ({ const Value t238650[] = {p_100983, q2_100984, t_100971}; call(G.mixc12_4711, undefined, t238650, uint32_t(3)); }) : ({ const Value t238651 = p_100983; truthy(t238651) ? t238651 : q2_100984; }));
}
// function 141919
Value w17044(const Call& c) { Globals& G = *now_; (void)c;   const Value y_101233 = c.fn->held_()[0]; const double u_101229 = num(c.fn->held_()[1]);  Value v_101234 = c[0]; Value k2_101235 = c[1]; 
return ({ const Value t239424[] = {v_101234, element(get(y_101233, NM(124), SITE(149957)), k2_101235), Value(u_101229)}; call(G.mix3_265, undefined, t239424, uint32_t(3)); });
}
// function 142065
Value w17068(const Call& c) { (void)c;   const Value sh4_101342 = c.fn->held_()[0];  Value v_101345 = c[0]; 
return Value((num(v_101345) * num(sh4_101342)));
}
// function 142466
Value w17156(const Call& c) { (void)c;     Value i_101712 = c[0]; 
return Value(equal(get(i_101712, NM(83), SITE(150609)), TX(592)));
}
// RGN 142554
Value w17173(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_101796 = c.fn->held_()[0];  Value X_101812 = c[0]; 
const Value t240398 = listOf(({ const Value t240396 = w_101796; ({ const Value t240397[] = {X_101812}; invoke(t240396, NM(658), SITE(150786), t240397, uint32_t(1)); }); })); Value a2_101813 = element(t240398, 0.0); Value b_101814 = element(t240398, 1.0); Value t_101815 = element(t240398, 2.0);
return ({ const Value t240399[] = {({ const Value t240400 = get(element(get(get(self, NM(104), SITE(150787)), NM(619), SITE(150788)), a2_101813), NM(475), SITE(150789)); truthy(t240400) ? t240400 : Value(0.0); }), ({ const Value t240401 = get(element(get(get(self, NM(104), SITE(150790)), NM(619), SITE(150791)), b_101814), NM(475), SITE(150792)); truthy(t240401) ? t240401 : Value(0.0); }), t_101815}; call(G.mix3_265, undefined, t240399, uint32_t(3)); });
}
// tend 143658
Value w17302(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_102739 = c[0]; Value tex2_102740 = c[1]; Value all6_102741 = c[2]; 
Value q2_102742 = get(self, NM(1757), SITE(152896));
if (!truthy(q2_102742)) {
return undefined;
}
(void)({ const Value t242278 = tex2_102740; set(self, NM(1442), t242278, SITE(152897)); t242278; });
Value A3_102743 = ({ const Value t242279 = tex2_102740; ({ const Value t242280[] = {get(q2_102742, NM(80), SITE(152898))}; invoke(t242279, NM(75), SITE(152899), t242280, uint32_t(1)); }); }); Value g_102744 = get(gl_102739, NM(127), SITE(152900));
if (!truthy(A3_102743)) {
return undefined;
}
if (!truthy(get(self, NM(1502), SITE(152901)))) {
{
(void)({ const Value t242282 = self; Value t242281 = get(t242282, NM(769), SITE(152902)); if (!truthy(t242281)) { t242281 = Value(array()); set(t242282, NM(769), t242281, SITE(152903)); } t242281; });
Value i_102746 = ({ const Value t242283 = get(self, NM(769), SITE(152904)); ({ const Value t242284[] = {Value(function(w17303, "", 1, {self}, 2))}; invoke(t242283, NM(686), SITE(152905), t242284, uint32_t(1)); }); });
Value t_102747 = (less(i_102746, Value(0.0), 0) ? null : element(get(self, NM(769), SITE(152906)), i_102746));
if (((!truthy(t_102747) || ({ Value t242285 = get(t_102747, NM(4), SITE(152907)); !equal(t242285, get(A3_102743, NM(4), SITE(152908))); })) || ({ Value t242286 = get(t_102747, NM(140), SITE(152909)); !equal(t242286, get(A3_102743, NM(140), SITE(152910))); }))) {
{
if (truthy(t_102747)) {
{
(void)({ const Value t242287 = gl_102739; ({ const Value t242288[] = {t_102747}; invoke(t242287, NM(1144), SITE(152911), t242288, uint32_t(1)); }); });
(void)({ const Value t242289 = get(self, NM(769), SITE(152912)); ({ const Value t242290[] = {i_102746, Value(1.0)}; invoke(t242289, NM(540), SITE(152913), t242290, uint32_t(2)); }); });
}
}
(void)({ const Value t242291 = get(self, NM(769), SITE(152914)); ({ const Value t242292[] = {(t_102747 = ({ const Value t242293 = gl_102739; ({ const Value t242294[] = {get(A3_102743, NM(4), SITE(152915)), get(A3_102743, NM(140), SITE(152916))}; invoke(t242293, NM(1626), SITE(152917), t242294, uint32_t(2)); }); }))}; invoke(t242291, NM(2), SITE(152918), t242292, uint32_t(1)); }); });
}
}
(void)({ const Value t242295 = t_102747; set(q2_102742, NM(174), t242295, SITE(152919)); t242295; });
}
}
Value n3_102745 = (truthy(({ const Value t242296 = all6_102741; truthy(t242296) ? t242296 : Value(!truthy(element(get(self, NM(152), SITE(152921)), 0.0))); })) ? get(A3_102743, NM(140), SITE(152920)) : Value(128.0));
(void)({ const Value t242297 = g_102744; ({ const Value t242298[] = {get(g_102744, NM(3541), SITE(152922)), get(get(q2_102742, NM(174), SITE(152923)), NM(116), SITE(152924))}; invoke(t242297, NM(3542), SITE(152925), t242298, uint32_t(2)); }); });
(void)({ const Value t242299 = g_102744; ({ const Value t242300[] = {Value(0.0), Value(0.0), get(A3_102743, NM(4), SITE(152926)), get(A3_102743, NM(140), SITE(152927))}; invoke(t242299, NM(3543), SITE(152928), t242300, uint32_t(4)); }); });
(void)({ const Value t242301 = g_102744; ({ const Value t242302[] = {get(g_102744, NM(3544), SITE(152929))}; invoke(t242301, NM(1827), SITE(152930), t242302, uint32_t(1)); }); });
(void)({ const Value t242303 = g_102744; ({ const Value t242304[] = {Value(0.0), get(self, NM(1502), SITE(152931)), get(A3_102743, NM(4), SITE(152932)), n3_102745}; invoke(t242303, NM(3545), SITE(152933), t242304, uint32_t(4)); }); });
(void)({ const Value t242305 = g_102744; ({ const Value t242306[] = {get(g_102744, NM(1826), SITE(152934))}; invoke(t242305, NM(1984), SITE(152935), t242306, uint32_t(1)); }); });
(void)({ const Value t242307 = g_102744; ({ const Value t242308[] = {get(g_102744, NM(3546), SITE(152936))}; invoke(t242307, NM(1984), SITE(152937), t242308, uint32_t(1)); }); });
(void)({ const Value t242309 = gl_102739; ({ const Value t242310[] = {A3_102743, Value(0.0)}; invoke(t242309, NM(1137), SITE(152938), t242310, uint32_t(2)); }); });
(void)({ const Value t242311 = gl_102739; ({ const Value t242312[] = {TX(2581), made(SHAPE(2277), {Value(0.0)})}; invoke(t242311, NM(855), SITE(152939), t242312, uint32_t(2)); }); });
(void)({ const Value t242313 = g_102744; ({ const Value t242314[] = {get(get(gl_102739, NM(767), SITE(152940)), NM(296), SITE(152941))}; invoke(t242313, NM(3547), SITE(152942), t242314, uint32_t(1)); }); });
(void)({ const Value t242315 = g_102744; ({ const Value t242316[] = {get(g_102744, NM(3548), SITE(152943)), Value(0.0), Value(4.0)}; invoke(t242315, NM(3549), SITE(152944), t242316, uint32_t(3)); }); });
(void)({ const Value t242317 = g_102744; ({ const Value t242318[] = {get(g_102744, NM(3544), SITE(152945))}; invoke(t242317, NM(1984), SITE(152946), t242318, uint32_t(1)); }); });
(void)({ const Value t242319 = g_102744; ({ const Value t242320[] = {get(g_102744, NM(3541), SITE(152947)), null}; invoke(t242319, NM(3542), SITE(152948), t242320, uint32_t(2)); }); });
(void)({ const Value t242321 = g_102744; ({ const Value t242322[] = {null}; invoke(t242321, NM(3547), SITE(152949), t242322, uint32_t(1)); }); });
(void)({ const Value t242323 = self; const Value t242325 = get(t242323, NM(1502), SITE(152950)); const Value t242326 = add(t242325, n3_102745); set(t242323, NM(1502), t242326, SITE(152951)); t242326; });
if (({ Value t242327 = get(self, NM(1502), SITE(152952)); less(t242327, get(A3_102743, NM(140), SITE(152953)), 3); })) {
{
(void)({ const Value t242328 = null; set(self, NM(1757), t242328, SITE(152954)); t242328; });
(void)({ const Value t242329 = self; ({ const Value t242330[] = {q2_102742}; invoke(t242329, NM(233), SITE(152955), t242330, uint32_t(1)); }); });
}
}
return undefined;
}
// ring7 145493
Value f17417(Value z_103202, double k_103203, Value d_103192, double C7_103193, double S44_103194) { 
return ({ const Value t243335 = listed({listed({Value((-10.0)), Value((-14.0))}), listed({Value(10.0), Value((-14.0))}), listed({Value(10.5), Value(0.0)}), listed({Value(9.5), Value(6.4)}), listed({Value(6.0), Value(8.6)}), listed({Value((-6.0)), Value(8.6)}), listed({Value((-9.5)), Value(6.4)}), listed({Value((-10.5)), Value(0.0)})}); ({ const Value t243336[] = {Value(function(w17418, "", 1, {Value(k_103203), z_103202, d_103192, Value(C7_103193), Value(S44_103194)}, 2))}; invoke(t243335, NM(16), SITE(153744), t243336, uint32_t(1)); }); });
}
// bx4 145541
Value f17425(double x02_103252, double x12_103253, double y02_103254, double y12_103255, double u0_103256, double u1_103257, Value col_103258, Value s2_103241, double y_103244) { 
return ({ const Value t243408 = s2_103241; ({ const Value t243409[] = {Value(x02_103252), Value(x12_103253), Value((y_103244 + y02_103254)), Value((y_103244 + y12_103255)), Value(f17424(Value(u1_103257))), Value(f17424(Value(u0_103256))), col_103258}; invoke(t243408, NM(488), SITE(153771), t243409, uint32_t(7)); }); });
}
// HAND3 145660
Value w17437(const Call& c) { (void)c;     Value land3_103293 = c[0]; 
return (truthy(({ const Value t243439 = regex(TX(13934), ""); ({ const Value t243440[] = {land3_103293}; invoke(t243439, NM(72), SITE(153789), t243440, uint32_t(1)); }); })) ? TX(9) : ({ 0.0; undefined; }));
}
// function 148415
Value w17676(const Call& c) { Globals& G = *now_; (void)c;   const Value l_104584 = c.fn->held_()[0]; const Value q3_104603 = c.fn->held_()[1]; const Value L5_104571 = c.fn->held_()[2];  Value c2_104604 = c[0]; Value i_104605 = c[1]; 
return ({ const Value t246990 = l_104584; ({ const Value t246991[] = {listed({add(({ Value t246992 = element(get(q3_104603, NM(83), SITE(157048)), 0.0); add(t246992, (truthy(get(q3_104603, NM(757), SITE(157049))) ? TX(6147) : TX(199))); }), i_104605), Value(({ double t246994 = ({ Value t246993 = get(q3_104603, NM(126), SITE(157050)); (num(t246993) / num(lengthOf(get(q3_104603, NM(1396), SITE(157051)), SITE(157052)))); }); (t246994 / G.MOST18_4932); })), (truthy(get(q3_104603, NM(757), SITE(157055))) ? listed({Value(56.0), get(q3_104603, NM(227), SITE(157053)), Value(56.0)}) : listed({Value(56.0), get(q3_104603, NM(227), SITE(157054)), Value(56.0)})), Value((truthy(get(q3_104603, NM(757), SITE(157057))) ? (equal(get(q3_104603, NM(83), SITE(157056)), TX(1825)) ? 0.06 : 0.8) : 0.0)), Value(0.8), get(q3_104603, NM(111), SITE(157058)), Value((equal(get(q3_104603, NM(83), SITE(157059)), TX(1824)) ? (1.0 / 50.0) : (1.0 / 90.0))), ({ const Value t246995 = L5_104571; ({ const Value t246996[] = {c2_104604}; invoke(t246995, NM(193), SITE(157060), t246996, uint32_t(1)); }); }), Value((equal(get(q3_104603, NM(83), SITE(157061)), TX(1824)) ? 0.5 : 0.95)), Value((truthy(get(q3_104603, NM(757), SITE(157062))) ? 1.3 : 1.6)), Value((equal(get(q3_104603, NM(83), SITE(157063)), TX(1824)) ? 0.0 : 1.0)), q3_104603, ({ const Value t246997 = c2_104604; ({ const Value t246998[] = {Value(function(w17677, "", 1, {}, 2))}; invoke(t246997, NM(16), SITE(157064), t246998, uint32_t(1)); }); })})}; invoke(t246990, NM(2), SITE(157065), t246991, uint32_t(1)); }); });
}
// draw 149234
Value w17740(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_104940 = c[0]; Value box11_104941 = c[1]; Value st6_104942 = c[2]; 
const Value t247668 = box11_104941; needObject(t247668); Value w_104943 = get(t247668, NM(4), SITE(157523)); Value h0_104944 = get(box11_104941, NM(140), SITE(157524)); Value h4_104945 = add(h0_104944, ({ const Value t247669 = get(box11_104941, NM(394), SITE(157525)); truthy(t247669) ? t247669 : Value(0.0); })); Value s2_104946 = get(st6_104942, NM(103), SITE(157526)); Value gl_104947 = get(self, NM(537), SITE(157527)); Value g_104948 = get(gl_104947, NM(127), SITE(157528)); Value T6_104949 = get(self, NM(1565), SITE(157529)); Value W9_104950 = get(self, NM(4), SITE(157530)); Value time_104951 = ({ const Value t247670 = get(st6_104942, NM(507), SITE(157531)); truthy(t247670) ? t247670 : Value(0.0); }); Value dt_104952 = ({ const Value t247671[] = {Value((num(time_104951) - num(get(self, NM(1294), SITE(157532))))), Value(0.0), Value(0.1)}; call(G.clamp4_264, undefined, t247671, uint32_t(3)); });
(void)({ const Value t247672 = time_104951; set(self, NM(1294), t247672, SITE(157533)); t247672; });
if (truthy(({ const Value t247673 = gl_104947; invoke(t247673, NM(441), SITE(157534), nullptr, uint32_t(0)); }))) {
return null;
}
bool jumped_104953 = (std::fabs((num(s2_104946) - num(({ const Value t247674 = get(self, NM(1313), SITE(157535)); !t247674.none() ? t247674 : Value(1000000000000.0); })))) > 400.0);
(void)({ const Value t247675 = s2_104946; set(self, NM(1313), t247675, SITE(157536)); t247675; });
if (less(time_104951, Value((num(({ const Value t247676 = get(self, NM(446), SITE(157537)); !t247676.none() ? t247676 : Value(0.0); })) - 1.0)), 0)) {
for (Walk t247677(({ const Value t247678[] = {self}; call(G.sc0_4969, undefined, t247678, uint32_t(1)); })); t247677.next();) { Value q2_105024 = t247677.now();
{
(void)({ const double t247679 = (-9.0); set(q2_105024, NM(1324), Value(t247679), SITE(157538)); t247679; });
if (truthy(get(q2_105024, NM(1144), SITE(157539)))) {
(void)({ const double t247680 = (-9.0); set(q2_105024, NM(1144), Value(t247680), SITE(157540)); t247680; });
}
}
}
}
(void)({ const Value t247681 = time_104951; set(self, NM(446), t247681, SITE(157541)); t247681; });
if (truthy(({ const Value t247685 = ({ const Value t247684 = ({ const Value t247682 = T6_104949; ({ const Value t247683[] = {s2_104946}; invoke(t247682, NM(450), SITE(157542), t247683, uint32_t(1)); }); }); truthy(t247684) ? t247684 : Value(jumped_104953); }); truthy(t247685) ? t247685 : Value(!truthy(get(get(self, NM(173), SITE(157543)), NM(1974), SITE(157544)))); }))) {
{
({ const Value t247686 = get(self, NM(173), SITE(157545)); const Value t247688 = get(t247686, NM(1974), SITE(157546)); const double t247689 = (num(t247688) + 1.0); set(t247686, NM(1974), Value(t247689), SITE(157547)); t247689; });
(void)({ const Value t247690 = get(self, NM(173), SITE(157548)); invoke(t247690, NM(478), SITE(157549), nullptr, uint32_t(0)); });
(void)({ const Value t247691 = listed({get(get(self, NM(173), SITE(157550)), NM(1974), SITE(157551)), get(T6_104949, NM(461), SITE(157552))}); set(self, NM(2356), t247691, SITE(157553)); t247691; });
(void)({ const Value t247692 = get(self, NM(544), SITE(157554)); invoke(t247692, NM(2665), SITE(157555), nullptr, uint32_t(0)); });
(void)({ const Value t247693 = null; set(self, NM(857), t247693, SITE(157556)); t247693; });
}
}
bool cock_104954 = equal(get(st6_104942, NM(287), SITE(157557)), TX(13995)); bool hood_104955 = equal(get(st6_104942, NM(287), SITE(157558)), TX(2593)); bool in__104956 = (cock_104954 || hood_104955);
if (truthy(({ const Value t247694 = get(st6_104942, NM(780), SITE(157559)); !truthy(t247694) ? t247694 : Value(!truthy(get(st6_104942, NM(737), SITE(157560)))); }))) {
{
if ((!truthy(get(self, NM(1204), SITE(157561))) || jumped_104953)) {
(void)({ const Value t247695 = self; ({ const Value t247696[] = {({ Obj* t247697 = object(2); copyInto(t247697, st6_104942); t247697->put(NM(81), Value(0.5)); Value{t247697}; }), get(({ const Value t247698 = T6_104949; ({ const Value t247699[] = {s2_104946, Value(object())}; invoke(t247698, NM(81), SITE(157562), t247699, uint32_t(2)); }); }), NM(60), SITE(157563))}; invoke(t247695, NM(3648), SITE(157564), t247696, uint32_t(2)); }); });
}
(void)({ const Value t247700 = get(self, NM(1195), SITE(157565)); ({ const Value t247701[] = {self, get(self, NM(1204), SITE(157566)), st6_104942}; invoke(t247700, NM(655), SITE(157567), t247701, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(4), SITE(157568)), NM(457), SITE(157569)))) {
(void)({ const Value t247702 = get(self, NM(1533), SITE(157570)); ({ const Value t247703[] = {self, get(self, NM(1204), SITE(157571)), st6_104942}; invoke(t247702, NM(655), SITE(157572), t247703, uint32_t(3)); }); });
}
}
}
Box* hd_104957 = box(({ const bool t247707 = hood_104955; !t247707 ? Value(t247707) : ({ Value t247705; t247705 = get(({ const Value t247706 = get(get(self, NM(1195), SITE(157573)), NM(1077), SITE(157574)); if (t247706.none()) goto L247704; get(t247706, NM(124), SITE(157575)); }), NM(164), SITE(157576)); L247704: t247705; }); }));
if (truthy(({ Value t247709; t247709 = ({ const Value t247710 = hd_104957->v; if (t247710.none()) goto L247708; get(t247710, NM(663), SITE(157577)); }); L247708: t247709; }))) {
{
Value q2_105025 = ({ const Value t247711[] = {hd_104957->v, Value((({ double t247714 = (num(h4_104945) - (num(({ const Value t247712 = get(st6_104942, NM(3649), SITE(157578)); !t247712.none() ? t247712 : Value((less(w_104943, h0_104944, 1) ? 0.36 : 0.4)); })) * num(h0_104944))); (t247714 / (num(({ const Value t247713 = get(st6_104942, NM(116), SITE(157579)); !t247713.none() ? t247713 : Value((less(w_104943, h0_104944, 1) ? (num(h0_104944) * 0.86) : (num(w_104943) * 0.76))); })) * 0.85)); }) + 0.04))}; call(G.stand7_4767, undefined, t247711, uint32_t(2)); });
(void)(hd_104957->v = made(SHAPE(772), {element(q2_105025, 0.0), Value((num(element(q2_105025, 1.0)) - 0.34))}));
}
}
Value back6_104958 = (cock_104954 ? Value((-0.1)) : (hood_104955 ? (truthy(hd_104957->v) ? get(hd_104957->v, NM(522), SITE(157580)) : Value((-1.0))) : ({ double t247718 = ({ double t247716 = (6.4 + (truthy(get(T6_104949, NM(1754), SITE(157581))) ? 1.35 : 0.0)); (t247716 - (0.9 * num(({ const Value t247715 = get(st6_104942, NM(450), SITE(157582)); truthy(t247715) ? t247715 : Value(0.0); })))); }); add(Value(t247718), ({ const Value t247717 = get(st6_104942, NM(158), SITE(157583)); truthy(t247717) ? t247717 : Value(0.0); })); }))); Value side8_104959 = ({ Value t247726 = (truthy(get(st6_104942, NM(780), SITE(157587))) ? get(get(self, NM(1195), SITE(157584)), NM(271), SITE(157585)) : ({ const Value t247719 = get(st6_104942, NM(271), SITE(157586)); truthy(t247719) ? t247719 : Value(0.0); })); add(t247726, (cock_104954 ? Value(({ Value t247721 = ({ const Value t247720 = get(st6_104942, NM(818), SITE(157588)); truthy(t247720) ? t247720 : Value(0.0); }); (num(t247721) * (truthy(get(self, NM(12), SITE(157589))) ? (-1.0) : 1.0)); })) : ({ const Value t247725 = ({ Value t247723; t247723 = ({ const Value t247724 = hd_104957->v; if (t247724.none()) goto L247722; get(t247724, NM(7), SITE(157590)); }); L247722: t247723; }); truthy(t247725) ? t247725 : Value(0.0); }))); }); Value me_104960 = ({ const Value t247727 = T6_104949; ({ const Value t247728[] = {s2_104946, Value(object())}; invoke(t247727, NM(81), SITE(157591), t247728, uint32_t(2)); }); }); Value at19_104961 = ({ const Value t247729 = T6_104949; ({ const Value t247730[] = {Value((num(s2_104946) - num(back6_104958))), Value(object())}; invoke(t247729, NM(81), SITE(157592), t247730, uint32_t(2)); }); }); Value ahead3_104962 = ({ const Value t247731 = T6_104949; ({ const Value t247732[] = {add(s2_104946, Value(28.0)), Value(object())}; invoke(t247731, NM(81), SITE(157593), t247732, uint32_t(2)); }); }); Value up6_104963 = (cock_104954 ? ({ const Value t247733 = get(st6_104942, NM(227), SITE(157594)); truthy(t247733) ? t247733 : Value(1.12); }) : (hood_104955 ? ({ const Value t247734 = get(st6_104942, NM(3650), SITE(157595)); truthy(t247734) ? t247734 : (truthy(hd_104957->v) ? add(get(hd_104957->v, NM(8), SITE(157596)), Value(0.34)) : Value(0.62)); }) : ({ Value t247738 = ({ double t247736 = (2.35 + (truthy(get(T6_104949, NM(1754), SITE(157597))) ? 0.5 : 0.0)); add(Value(t247736), ({ const Value t247735 = get(st6_104942, NM(898), SITE(157598)); truthy(t247735) ? t247735 : Value(0.0); })); }); add(t247738, ({ const Value t247737 = get(st6_104942, NM(627), SITE(157599)); truthy(t247737) ? t247737 : Value(0.0); })); }))); double gr_104964 = (({ Value t247743 = ({ const Value t247739 = W9_104950; ({ const Value t247740[] = {add(s2_104946, Value(40.0))}; invoke(t247739, NM(42), SITE(157600), t247740, uint32_t(1)); }); }); (num(t247743) - num(({ const Value t247741 = W9_104950; ({ const Value t247742[] = {Value((num(s2_104946) - 6.0))}; invoke(t247741, NM(42), SITE(157601), t247742, uint32_t(1)); }); }))); }) / 46.0); Value want_104965 = (truthy(get(T6_104949, NM(1754), SITE(157610))) ? ({ Value t247746 = get(me_104960, NM(60), SITE(157602)); add(t247746, ({ const Value t247744 = self; ({ const Value t247745[] = {me_104960, s2_104946, st6_104942, dt_104952, Value(jumped_104953), Value(in__104956), Value(cock_104954)}; invoke(t247744, NM(1147), SITE(157603), t247745, uint32_t(7)); }); })); }) : (in__104956 ? ({ Value t247747 = get(me_104960, NM(60), SITE(157604)); add(t247747, Value((truthy(get(st6_104942, NM(780), SITE(157607))) ? (num(get(get(self, NM(1195), SITE(157605)), NM(610), SITE(157606))) * 0.5) : 0.0))); }) : ({ const Value t247748[] = {get(me_104960, NM(60), SITE(157608)), get(ahead3_104962, NM(60), SITE(157609)), Value(0.6)}; call(G.mix3_265, undefined, t247748, uint32_t(3)); })));
if (truthy(({ const Value t247750 = get(st6_104942, NM(780), SITE(157611)); !truthy(t247750) ? t247750 : Value(({ Value t247749 = get(st6_104942, NM(166), SITE(157612)); !equal(t247749, ({ 0.0; undefined; })); })); }))) {
(void)({ const Value t247751 = self; ({ const Value t247752[] = {({ Value t247753 = get(me_104960, NM(60), SITE(157613)); add(t247753, get(st6_104942, NM(166), SITE(157614))); }), Value(in__104956), dt_104952, Value(jumped_104953)}; invoke(t247751, NM(3651), SITE(157615), t247752, uint32_t(4)); }); });
} else {
(void)({ const Value t247754 = null; set(self, NM(166), t247754, SITE(157616)); t247754; });
}
(void)({ const Value t247758 = (({ Value t247757 = get(st6_104942, NM(3652), SITE(157623)); !equal(t247757, ({ 0.0; undefined; })); }) ? get(st6_104942, NM(3652), SITE(157617)) : (!equal(get(self, NM(166), SITE(157622)), null) ? get(self, NM(166), SITE(157618)) : (equal(get(self, NM(857), SITE(157621)), null) ? want_104965 : ({ Value t247756 = get(self, NM(857), SITE(157619)); add(t247756, Value(({ double t247755 = (num(want_104965) - num(get(self, NM(857), SITE(157620)))); (t247755 * (1.0 - std::exp(((-num(dt_104952)) * (in__104956 ? 9.0 : 5.0))))); }))); })))); set(self, NM(857), t247758, SITE(157624)); t247758; });
(void)({ const Value t247762 = ((({ Value t247761 = get(self, NM(1237), SITE(157627)); equal(t247761, ({ 0.0; undefined; })); }) || jumped_104953) ? Value(gr_104964) : ({ Value t247760 = get(self, NM(1237), SITE(157625)); add(t247760, Value(({ double t247759 = (gr_104964 - num(get(self, NM(1237), SITE(157626)))); (t247759 * (1.0 - std::exp(((-num(dt_104952)) * 3.0)))); }))); })); set(self, NM(1237), t247762, SITE(157628)); t247762; });
Value yard3_104966 = (truthy(get(st6_104942, NM(780), SITE(157630))) ? ({ const Value t247763 = get(st6_104942, NM(442), SITE(157629)); truthy(t247763) ? t247763 : Value(0.0); }) : Value(0.0)); Value off3_104967 = (in__104956 ? side8_104959 : Value(({ double t247764 = ((num(side8_104959) - num(yard3_104966)) * 0.82); (t247764 + (num(yard3_104966) * 1.05)); }))); bool free4_104968 = !equal(get(self, NM(166), SITE(157631)), null); double nx_104969 = std::cos(num(({ const Value t247765 = get(self, NM(166), SITE(157632)); truthy(t247765) ? t247765 : Value(0.0); }))); double nz_104970 = std::sin(num(({ const Value t247766 = get(self, NM(166), SITE(157633)); truthy(t247766) ? t247766 : Value(0.0); }))); Value own9_104971 = (truthy(get(st6_104942, NM(780), SITE(157637))) ? get(get(self, NM(1195), SITE(157634)), NM(271), SITE(157635)) : ({ const Value t247767 = get(st6_104942, NM(271), SITE(157636)); truthy(t247767) ? t247767 : Value(0.0); })); double bx__104972 = ({ Value t247770 = ({ Value t247769 = ({ Value t247768 = get(me_104960, NM(7), SITE(157638)); add(t247768, Value((std::cos(num(get(me_104960, NM(60), SITE(157639)))) * num(own9_104971)))); }); add(t247769, Value((nx_104969 * (num(side8_104959) - num(own9_104971))))); }); (num(t247770) - (nz_104970 * num(back6_104958))); }); Value bz__104973 = ({ Value t247773 = ({ Value t247772 = ({ Value t247771 = get(me_104960, NM(522), SITE(157640)); add(t247771, Value((std::sin(num(get(me_104960, NM(60), SITE(157641)))) * num(own9_104971)))); }); add(t247772, Value((nz_104970 * (num(side8_104959) - num(own9_104971))))); }); add(t247773, Value((nx_104969 * num(back6_104958)))); }); Value eye5_104974 = ({ const Value t247782 = listed({(free4_104968 ? Value(bx__104972) : ({ Value t247774 = get(at19_104961, NM(7), SITE(157642)); add(t247774, Value((std::cos(num(get(at19_104961, NM(60), SITE(157643)))) * num(off3_104967)))); })), ({ Value t247780 = ({ Value t247778 = add(Value(({ Value t247776 = get(at19_104961, NM(8), SITE(157644)); Jmax(num(t247776), ({ Value t247775 = get(me_104960, NM(8), SITE(157645)); (num(t247775) - (gr_104964 * num(back6_104958))); })); })), up6_104963); add(t247778, ({ const Value t247777 = get(st6_104942, NM(793), SITE(157646)); truthy(t247777) ? t247777 : Value(0.0); })); }); add(t247780, (truthy(get(st6_104942, NM(780), SITE(157655))) ? (in__104956 ? ({ Value t247779 = get(get(self, NM(1195), SITE(157647)), NM(3626), SITE(157648)); add(t247779, get(get(get(self, NM(1195), SITE(157649)), NM(3197), SITE(157650)), NM(818), SITE(157651))); }) : Value((num(get(get(get(self, NM(1195), SITE(157652)), NM(3197), SITE(157653)), NM(898), SITE(157654))) * 0.2))) : Value(0.0))); }), (free4_104968 ? bz__104973 : ({ Value t247781 = get(at19_104961, NM(522), SITE(157656)); add(t247781, Value((std::sin(num(get(at19_104961, NM(60), SITE(157657)))) * num(off3_104967)))); }))}); set(self, NM(287), t247782, SITE(157658)); t247782; }); Value J4_104975 = ({ const Value t247785 = ({ const Value t247783 = self; ({ const Value t247784[] = {st6_104942, Value(cock_104954), Value(hood_104955), back6_104958, off3_104967, up6_104963}; invoke(t247783, NM(256), SITE(157659), t247784, uint32_t(6)); }); }); set(self, NM(3197), t247785, SITE(157660)); t247785; }); const Value t247786 = listOf(eye5_104974); Value ex_104976 = element(t247786, 0.0); Value ey_104977 = element(t247786, 1.0); Value ez_104978 = element(t247786, 2.0); Value pitch_104979 = ({ Value t247791 = ({ double t247790 = (std::atan(num(get(self, NM(1237), SITE(157661)))) * 0.9); add(Value(t247790), (truthy(({ const bool t247789 = in__104956; !t247789 ? Value(t247789) : get(st6_104942, NM(780), SITE(157669)); })) ? ({ double t247788 = (num(({ Value t247787 = get(get(self, NM(1195), SITE(157662)), NM(865), SITE(157663)); add(t247787, get(get(self, NM(1195), SITE(157664)), NM(1073), SITE(157665))); })) * 0.7); add(Value(t247788), get(get(get(self, NM(1195), SITE(157666)), NM(3197), SITE(157667)), NM(255), SITE(157668))); }) : Value(0.0))); }); add(t247791, (truthy(J4_104975) ? get(J4_104975, NM(380), SITE(157670)) : Value(0.0))); }); double hy2_104980 = (num(({ const Value t247792 = get(st6_104942, NM(3649), SITE(157671)); !t247792.none() ? t247792 : Value((less(w_104943, h0_104944, 1) ? 0.36 : 0.4)); })) * num(h0_104944)); Value f3_104981 = ({ const Value t247798 = get(st6_104942, NM(116), SITE(157672)); !t247798.none() ? t247798 : Value(({ double t247797 = ({ double t247795 = (less(w_104943, h0_104944, 1) ? (num(h0_104944) * 0.86) : (num(w_104943) * 0.76)); (t247795 * (1.0 - (0.15 * num(({ const Value t247793[] = {Value(std::fabs(num(({ const Value t247794 = get(st6_104942, NM(296), SITE(157673)); truthy(t247794) ? t247794 : Value(0.0); })))), Value(14.0), Value(75.0)}; call(G.ease_267, undefined, t247793, uint32_t(3)); }))))); }); (t247797 * (1.0 + (0.28 * num(({ const Value t247796 = get(st6_104942, NM(450), SITE(157674)); truthy(t247796) ? t247796 : Value(0.0); }))))); })); }); Value yaw_104982 = ({ Value t247799 = get(self, NM(857), SITE(157675)); add(t247799, (truthy(J4_104975) ? get(J4_104975, NM(857), SITE(157676)) : Value(0.0))); });
(void)({ const Value t247800 = listed({Value(std::sin(num(yaw_104982))), Value(0.0), Value((-std::cos(num(yaw_104982))))}); set(self, NM(1823), t247800, SITE(157677)); t247800; });
(void)({ const Value t247801 = listed({Value(std::cos(num(yaw_104982))), Value(0.0), Value(std::sin(num(yaw_104982)))}); set(self, NM(1600), t247801, SITE(157678)); t247801; });
if ((!truthy(get(self, NM(1204), SITE(157679))) || jumped_104953)) {
(void)({ const Value t247802 = self; ({ const Value t247803[] = {({ Obj* t247804 = object(2); copyInto(t247804, st6_104942); t247804->put(NM(81), Value(0.5)); Value{t247804}; }), yaw_104982}; invoke(t247802, NM(3648), SITE(157680), t247803, uint32_t(2)); }); });
}
if ((Jmod(num(get(self, NM(126), SITE(157681))), 2.0) == 0.0)) {
(void)({ const Value t247805 = self; ({ const Value t247806[] = {({ Obj* t247807 = object(2); copyInto(t247807, st6_104942); t247807->put(NM(81), Value(0.5)); Value{t247807}; }), yaw_104982}; invoke(t247805, NM(3648), SITE(157682), t247806, uint32_t(2)); }); });
}
Value K2_104983 = get(self, NM(1204), SITE(157683)); Value L5_104984 = get(K2_104983, NM(207), SITE(157684)); Value here3_104985 = get(K2_104983, NM(504), SITE(157685)); Value open__104986 = ({ const Value t247808 = get(K2_104983, NM(143), SITE(157686)); truthy(t247808) ? t247808 : here3_104985; }); double kin5_104987 = f60(W9_104950, s2_104946); Value tar__104988 = (truthy(get(self, NM(548), SITE(157691))) ? get(K2_104983, NM(559), SITE(157687)) : Value(({ double t247810 = (0.3 * num(get(K2_104983, NM(559), SITE(157688)))); Jmax(t247810, Jmin(1.0, num(({ const Value t247809 = get(open__104986, NM(1393), SITE(157689)); !t247809.none() ? t247809 : get(K2_104983, NM(559), SITE(157690)); })))); }))); Value visible_104989 = (truthy(get(here3_104985, NM(695), SITE(157695))) ? Value((1.0 / num(({ const Value t247811[] = {Value((1.0 / num(get(open__104986, NM(730), SITE(157692))))), Value((1.0 / num(get(here3_104985, NM(730), SITE(157693))))), Value(kin5_104987)}; call(G.mix3_265, undefined, t247811, uint32_t(3)); })))) : get(here3_104985, NM(730), SITE(157694))); Value wet__104990 = ({ const Value t247812 = get(open__104986, NM(729), SITE(157696)); truthy(t247812) ? t247812 : Value(0.0); });
({ const Value t247813 = self; const Value t247815 = get(t247813, NM(126), SITE(157697)); const double t247816 = (num(t247815) + 1.0); set(t247813, NM(126), Value(t247816), SITE(157698)); t247816; });
Value sc_104991 = get(self, NM(173), SITE(157699)); Value lit8_104992 = ({ const Value t247817[] = {({ const Value t247818 = L5_104984; ({ const Value t247819[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t247818, NM(193), SITE(157700), t247819, uint32_t(1)); }); })}; call(G.unit4_4972, undefined, t247817, uint32_t(1)); });
if (truthy(({ const Value t247821 = ({ const Value t247820 = get(self, NM(2356), SITE(157701)); truthy(t247820) ? t247820 : Value((Jmod(num(get(self, NM(126), SITE(157702))), 6.0) == 1.0)); }); truthy(t247821) ? t247821 : get(st6_104942, NM(757), SITE(157703)); }))) {
{
Value q2_105026 = ({ const Value t247822 = self; ({ const Value t247823[] = {st6_104942}; invoke(t247822, NM(345), SITE(157704), t247823, uint32_t(1)); }); });
(void)({ const Value t247824 = sc_104991; ({ const Value t247825[] = {({ Obj* t247826 = object(8); copyInto(t247826, q2_105026); t247826->put(NM(507), time_104951); t247826->put(NM(559), get(K2_104983, NM(559), SITE(157705))); t247826->put(NM(560), get(K2_104983, NM(560), SITE(157706))); t247826->put(NM(440), get(K2_104983, NM(486), SITE(157707))); t247826->put(NM(66), lit8_104992); t247826->put(NM(65), get(L5_104984, NM(65), SITE(157708))); t247826->put(NM(2665), get(self, NM(2356), SITE(157709))); Value{t247826}; })}; invoke(t247824, NM(81), SITE(157710), t247825, uint32_t(1)); }); });
(void)({ const Value t247827 = null; set(self, NM(2356), t247827, SITE(157711)); t247827; });
}
}
Value dpr2_104993 = ({ const Value t247828 = get(st6_104942, NM(2825), SITE(157712)); truthy(t247828) ? t247828 : Value(Jmin(2.0, (num(get(get(c2_104940, NM(1626), SITE(157713)), NM(29), SITE(157714))) / Jmax(1.0, num(w_104943))))); }); double PW2_104994 = Jround((num(w_104943) * num(dpr2_104993))); double PH2_104995 = Jround((num(h4_104945) * num(dpr2_104993)));
if ((!equal(get(get(self, NM(888), SITE(157715)), NM(29), SITE(157716)), Value(PW2_104994)) || !equal(get(get(self, NM(888), SITE(157717)), NM(42), SITE(157718)), Value(PH2_104995)))) {
{
(void)({ const double t247829 = PW2_104994; set(get(self, NM(888), SITE(157719)), NM(29), Value(t247829), SITE(157720)); t247829; });
(void)({ const double t247830 = PH2_104995; set(get(self, NM(888), SITE(157721)), NM(42), Value(t247830), SITE(157722)); t247830; });
}
}
(void)({ const Value t247831 = g_104948; ({ const Value t247832[] = {Value(0.0), Value(0.0), Value(PW2_104994), Value(PH2_104995)}; invoke(t247831, NM(3543), SITE(157723), t247832, uint32_t(4)); }); });
(void)({ const Value t247833 = get(self, NM(544), SITE(157724)); ({ const Value t247834[] = {w_104943, h4_104945, f3_104981, dpr2_104993}; invoke(t247833, NM(111), SITE(157725), t247834, uint32_t(4)); }); });
if (((!truthy(get(self, NM(3653), SITE(157726))) || !truthy(element(get(get(self, NM(544), SITE(157727)), NM(152), SITE(157728)), 0.0))) || jumped_104953)) {
(void)({ const Value t247835 = get(self, NM(544), SITE(157729)); ({ const Value t247836[] = {({ Obj* t247837 = object(8); copyInto(t247837, st6_104942); t247837->put(NM(85), Value(4.5)); t247837->put(NM(551), get(open__104986, NM(551), SITE(157730))); t247837->put(NM(610), ({ const Value t247841 = ({ Value t247839; t247839 = ({ const Value t247840 = get(W9_104950, NM(668), SITE(157731)); if (t247840.none()) goto L247838; get(t247840, NM(2600), SITE(157732)); }); L247838: t247839; }); truthy(t247841) ? t247841 : Value(0.0); })); t247837->put(NM(2200), Value(!!truthy(({ Value t247843; t247843 = ({ const Value t247844 = get(W9_104950, NM(668), SITE(157733)); if (t247844.none()) goto L247842; get(t247844, NM(2989), SITE(157734)); }); L247842: t247843; })))); t247837->put(NM(125), ({ const Value t247848 = ({ Value t247846; t247846 = ({ const Value t247847 = get(W9_104950, NM(668), SITE(157735)); if (t247847.none()) goto L247845; get(t247847, NM(125), SITE(157736)); }); L247845: t247846; }); !t247848.none() ? t247848 : Value(1.0); })); t247837->put(NM(3555), Value(less(get(open__104986, NM(542), SITE(157737)), Value(0.05), 1))); t247837->put(NM(1300), ({ const Value t247852 = ({ Value t247850; t247850 = ({ const Value t247851 = get(W9_104950, NM(668), SITE(157738)); if (t247851.none()) goto L247849; get(t247851, NM(1300), SITE(157739)); }); L247849: t247850; }); truthy(t247852) ? t247852 : Value(0.0); })); Value{t247837}; }), yaw_104982, dt_104952}; invoke(t247835, NM(655), SITE(157740), t247836, uint32_t(3)); }); });
}
if (truthy(({ const Value t247853 = get(st6_104942, NM(780), SITE(157741)); !truthy(t247853) ? t247853 : get(st6_104942, NM(1146), SITE(157742)); }))) {
(void)({ const Value t247854 = get(self, NM(173), SITE(157743)); ({ const Value t247855[] = {get(get(st6_104942, NM(1146), SITE(157744)), NM(221), SITE(157745)), get(get(st6_104942, NM(1146), SITE(157746)), NM(2444), SITE(157747))}; invoke(t247854, NM(1146), SITE(157748), t247855, uint32_t(2)); }); });
}
if (truthy(get(st6_104942, NM(757), SITE(157749)))) {
(void)({ const Value t247856 = self; ({ const Value t247857[] = {get(st6_104942, NM(757), SITE(157750))}; invoke(t247856, NM(2245), SITE(157751), t247857, uint32_t(1)); }); });
} else {
if (!truthy(get(st6_104942, NM(737), SITE(157752)))) {
(void)({ const Value t247858 = sc_104991; ({ const Value t247859[] = {Value((truthy(({ const bool t247860 = jumped_104953; t247860 ? Value(t247860) : get(self, NM(3653), SITE(157753)); })) ? 9000000.0 : 1200000.0)), Value(6.0), Value((truthy(get(self, NM(3653), SITE(157754))) ? 11.0 : 5.0))}; invoke(t247858, NM(655), SITE(157755), t247859, uint32_t(3)); }); });
}
}
(void)({ const Value t247861 = null; set(gl_104947, NM(219), t247861, SITE(157756)); t247861; });
(void)({ const Value t247862 = get(self, NM(544), SITE(157757)); ({ const Value t247863[] = {gl_104947, get(sc_104991, NM(1442), SITE(157758)), get(st6_104942, NM(757), SITE(157759))}; invoke(t247862, NM(2646), SITE(157760), t247863, uint32_t(3)); }); });
(void)({ const Value t247864 = g_104948; ({ const Value t247865[] = {Value(0.0), Value(0.0), Value(PW2_104994), Value(PH2_104995)}; invoke(t247864, NM(3543), SITE(157761), t247865, uint32_t(4)); }); });
if (jumped_104953) {
{
(void)({ const Value t247867 = ({ const Value t247866 = global(NM(218), SITE(157762)); invoke(t247866, NM(219), SITE(157763), nullptr, uint32_t(0)); }); set(self, NM(123), t247867, SITE(157764)); t247867; });
(void)({ const bool t247868 = true; set(self, NM(3653), Value(t247868), SITE(157765)); t247868; });
(void)({ const double t247869 = 0.0; set(self, NM(3654), Value(t247869), SITE(157766)); t247869; });
}
}
if (truthy(({ const bool t247879 = !truthy(get(st6_104942, NM(757), SITE(157767))); !t247879 ? Value(t247879) : ({ const bool t247878 = !truthy(({ const Value t247870 = sc_104991; ({ const Value t247871[] = {s2_104946, Value((truthy(get(self, NM(3653), SITE(157768))) ? 700.0 : 40.0))}; invoke(t247870, NM(280), SITE(157769), t247871, uint32_t(2)); }); })); t247878 ? Value(t247878) : ({ Value t247873; t247873 = ({ const Value t247874 = get(self, NM(548), SITE(157770)); if (t247874.none()) goto L247872; ({ const Value t247875[] = {s2_104946, Value(({ Value t247877 = ({ const Value t247876 = global(NM(218), SITE(157771)); invoke(t247876, NM(219), SITE(157772), nullptr, uint32_t(0)); }); (num(t247877) - num(get(self, NM(123), SITE(157773)))); }))}; invoke(t247874, NM(1721), SITE(157774), t247875, uint32_t(2)); }); }); L247872: t247873; }); }); }))) {
return null;
}
if (truthy(({ const Value t247886 = ({ const Value t247883 = ({ const Value t247880 = get(self, NM(3653), SITE(157775)); !truthy(t247880) ? t247880 : Value(!truthy(get(st6_104942, NM(757), SITE(157776)))); }); !truthy(t247883) ? t247883 : Value(!truthy(({ const Value t247881 = sc_104991; ({ const Value t247882[] = {s2_104946}; invoke(t247881, NM(862), SITE(157777), t247882, uint32_t(1)); }); }))); }); !truthy(t247886) ? t247886 : Value((({ Value t247885 = ({ const Value t247884 = global(NM(218), SITE(157778)); invoke(t247884, NM(219), SITE(157779), nullptr, uint32_t(0)); }); (num(t247885) - num(get(self, NM(123), SITE(157780)))); }) < 14000.0)); }))) {
return null;
}
if (truthy(({ const Value t247887 = get(self, NM(3653), SITE(157781)); !truthy(t247887) ? t247887 : Value(!truthy(get(st6_104942, NM(757), SITE(157782)))); }))) {
{
Value now6_105027 = ({ const Value t247888 = global(NM(218), SITE(157783)); invoke(t247888, NM(219), SITE(157784), nullptr, uint32_t(0)); }); Value n3_105028 = get(get(get(self, NM(173), SITE(157785)), NM(57), SITE(157786)), NM(111), SITE(157787));
(void)({ const Value t247890 = self; Value t247889 = get(t247890, NM(3654), SITE(157788)); if (!truthy(t247889)) { t247889 = now6_105027; set(t247890, NM(3654), t247889, SITE(157789)); } t247889; });
if (!equal(n3_105028, get(self, NM(51), SITE(157790)))) {
{
(void)({ const Value t247891 = n3_105028; set(self, NM(51), t247891, SITE(157791)); t247891; });
(void)({ const Value t247892 = now6_105027; set(self, NM(3655), t247892, SITE(157792)); t247892; });
}
}
Value cars6_105029 = ({ const bool t247895 = !truthy(get(st6_104942, NM(780), SITE(157793))); t247895 ? Value(t247895) : ({ const Value t247893 = get(self, NM(1195), SITE(157794)); ({ const Value t247894[] = {self, s2_104946}; invoke(t247893, NM(751), SITE(157795), t247894, uint32_t(2)); }); }); });
if ((((num(now6_105027) - num(get(self, NM(3654), SITE(157796)))) < 1200.0) && (!truthy(cars6_105029) || ({ double t247896 = (num(now6_105027) - num(get(self, NM(3655), SITE(157797)))); (t247896 < (truthy(n3_105028) ? 250.0 : 500.0)); })))) {
return null;
}
}
}
(void)({ const bool t247897 = false; set(self, NM(3653), Value(t247897), SITE(157798)); t247897; });
(void)({ const double t247898 = 0.0; set(self, NM(3654), Value(t247898), SITE(157799)); t247898; });
Value hor_104996 = ({ const Value t247899[] = {get(L5_104984, NM(506), SITE(157800))}; call(G.unit4_4972, undefined, t247899, uint32_t(1)); }); double F6_104997 = ((2.0 * num(f3_104981)) / num(w_104943)); Value roll6_104998 = ({ Value t247904 = ({ Value t247903 = ({ const Value t247900 = get(st6_104942, NM(374), SITE(157801)); truthy(t247900) ? t247900 : Value(0.0); }); add(t247903, Value((truthy(({ const bool t247902 = in__104956; !t247902 ? Value(t247902) : get(st6_104942, NM(780), SITE(157806)); })) ? ({ double t247901 = (num(get(get(self, NM(1195), SITE(157802)), NM(374), SITE(157803))) * 0.5); (t247901 + (num(get(get(self, NM(1195), SITE(157804)), NM(566), SITE(157805))) * 0.7)); }) : 0.0))); }); add(t247904, (truthy(J4_104975) ? get(J4_104975, NM(374), SITE(157807)) : Value(0.0))); }); Value view10_104999 = ({ const Value t247905[] = {made(SHAPE(2417), {yaw_104982, pitch_104979, roll6_104998, Value(F6_104997), Value((num(w_104943) / num(h4_104945))), Value((1.0 - ((2.0 * hy2_104980) / num(h4_104945)))), (in__104956 ? (truthy(({ const Value t247908 = get(box11_104941, NM(394), SITE(157808)); !truthy(t247908) ? t247908 : Value(hood_104955); })) ? ({ const Value t247906[] = {Value(({ double t247907 = (0.07 * num(f3_104981)); (t247907 / Jmax(1.0, (num(h4_104945) - hy2_104980))); })), Value(0.025), Value(0.15)}; call(G.clamp4_264, undefined, t247906, uint32_t(3)); }) : Value(0.15)) : Value(0.5))})}; call(G.lens3_8204, undefined, t247905, uint32_t(1)); }); double yh_105000 = (hy2_104980 + (std::tan(num(pitch_104979)) * num(f3_104981))); Value sunAz_105001 = get(get(get(K2_104983, NM(544), SITE(157809)), NM(501), SITE(157810)), NM(550), SITE(157811)); Value white1_105002 = ({ const Value t247909[] = {({ const Value t247910 = L5_104984; ({ const Value t247911[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t247910, NM(193), SITE(157812), t247911, uint32_t(1)); }); })}; call(G.unit4_4972, undefined, t247909, uint32_t(1)); }); double glowK_105003 = ({ double t247915 = (num(get(L5_104984, NM(1447), SITE(157813))) * 0.9); (t247915 + ({ double t247914 = (0.25 * num(({ const Value t247912 = get(L5_104984, NM(513), SITE(157814)); truthy(t247912) ? t247912 : Value(0.0); }))); (t247914 * (1.0 - num(({ const Value t247913[] = {get(K2_104983, NM(546), SITE(157815)), Value(12.0), Value(40.0)}; call(G.ease_267, undefined, t247913, uint32_t(3)); })))); })); });
(void)({ const double t247916 = 0.0; set(gl_104947, NM(2854), Value(t247916), SITE(157816)); t247916; });
(void)({ const Value t247917 = null; set(gl_104947, NM(219), t247917, SITE(157817)); t247917; });
if (truthy(get(st6_104942, NM(780), SITE(157818)))) {
{
(void)({ const bool t247918 = (cock_104954 || (hood_104955 && !truthy(hd_104957->v))); set(self, NM(3633), Value(t247918), SITE(157819)); t247918; });
(void)({ const Value t247919 = self; ({ const Value t247920[] = {TX(13997), Value(function(w17741, "", 0, {K2_104983, s2_104946, st6_104942, self}, 2))}; invoke(t247919, NM(527), SITE(157820), t247920, uint32_t(2)); }); });
}
} else {
(void)({ const double t247921 = 0.0; set(get(get(self, NM(1195), SITE(157821)), NM(117), SITE(157822)), NM(82), Value(t247921), SITE(157823)); t247921; });
}
(void)({ const Value t247922 = get(self, NM(501), SITE(157824)); ({ const Value t247923[] = {self, K2_104983, L5_104984, s2_104946, ({ const Value t247928 = ({ const Value t247924 = get(K2_104983, NM(528), SITE(157825)); truthy(t247924) ? t247924 : get(here3_104985, NM(491), SITE(157826)); }); truthy(t247928) ? t247928 : ({ Value t247926; t247926 = ({ const Value t247927 = get(W9_104950, NM(1903), SITE(157827)); if (t247927.none()) goto L247925; get(t247927, NM(491), SITE(157828)); }); L247925: t247926; }); })}; invoke(t247922, NM(256), SITE(157829), t247923, uint32_t(5)); }); });
Value lamps4_105004 = ({ const Value t247929 = self; ({ const Value t247930[] = {K2_104983, s2_104946, st6_104942, dt_104952, made(SHAPE(2418), {me_104960, side8_104959, Value(gr_104964)})}; invoke(t247929, NM(3656), SITE(157830), t247930, uint32_t(5)); }); });
(void)({ const Value t247931 = g_104948; ({ const Value t247932[] = {Value(0.0), Value(0.0), Value(PW2_104994), Value(PH2_104995)}; invoke(t247931, NM(3543), SITE(157831), t247932, uint32_t(4)); }); });
Value rift2_105005 = listed({Value(({ double t247933 = (num(ex_104976) * 0.95); (t247933 + (num(ez_104978) * 0.3)); })), Value(({ double t247934 = (num(ez_104978) * 0.93); (t247934 - (num(ex_104976) * 0.36)); })), Value(({ double t247935 = (num(ex_104976) * 0.34); (t247935 - (num(ez_104978) * 0.27)); }))}); Value rift0_105006 = ({ const Value t247936 = rift2_105005; ({ const Value t247937[] = {Value(function(w17742, "", 2, {}, 2))}; invoke(t247936, NM(16), SITE(157832), t247937, uint32_t(1)); }); });
(void)({ const Value t247978 = ({ Obj* t247938 = object(27); t247938->put(NM(545), view10_104999); copyInto(t247938, ({ const Value t247939 = self; ({ const Value t247940[] = {st6_104942, s2_104946, me_104960}; invoke(t247939, NM(3657), SITE(157833), t247940, uint32_t(3)); }); })); copyInto(t247938, ({ const Value t247945 = ({ const Value t247943 = ({ const Value t247942 = get(self, NM(173), SITE(157836)); Value t247941 = get(t247942, NM(1160), SITE(157834)); if (!truthy(t247941)) { t247941 = construct(G.Fallen_4821, nullptr, uint32_t(0)); set(t247942, NM(1160), t247941, SITE(157835)); } t247941; }); ({ const Value t247944[] = {self, s2_104946}; invoke(t247943, NM(2356), SITE(157837), t247944, uint32_t(2)); }); }); set(self, NM(2139), t247945, SITE(157838)); t247945; })); t247938->put(NM(3658), Value(0.0)); copyInto(t247938, ({ const Value t247946 = self; ({ const Value t247947[] = {me_104960, eye5_104974}; invoke(t247946, NM(3659), SITE(157839), t247947, uint32_t(2)); }); })); t247938->put(NM(1467), ({ const Value t247950 = get(L5_104984, NM(1467), SITE(157840)); truthy(t247950) ? t247950 : ({ const Value t247948 = G.NONE9_4981; ({ const Value t247949[] = {Value(0.0), Value(3.0)}; invoke(t247948, NM(74), SITE(157841), t247949, uint32_t(2)); }); }); })); t247938->put(NM(891), listed({ex_104976, ey_104977, ez_104978})); t247938->put(NM(3660), ({ const Value t247951 = rift2_105005; ({ const Value t247952[] = {Value(function(w17743, "", 2, {rift0_105006}, 2))}; invoke(t247951, NM(16), SITE(157842), t247952, uint32_t(1)); }); })); t247938->put(NM(3661), rift0_105006); t247938->put(NM(66), ({ const Value t247953 = self; ({ const Value t247954[] = {L5_104984}; invoke(t247953, NM(3662), SITE(157843), t247954, uint32_t(1)); }); })); t247938->put(NM(3643), ({ const Value t247955 = self; ({ const Value t247956[] = {K2_104983, L5_104984, here3_104985}; invoke(t247955, NM(1111), SITE(157844), t247956, uint32_t(3)); }); })); t247938->put(NM(612), ({ Arr* t247957 = array(2); spread(t247957, hor_104996); t247957->push(Value(Jmax(30.0, num(visible_104989)))); Value{t247957}; })); t247938->put(NM(3593), ({ Arr* t247958 = array(2); spread(t247958, ({ const Value t247959[] = {({ const Value t247960 = get(L5_104984, NM(470), SITE(157845)); truthy(t247960) ? t247960 : get(L5_104984, NM(506), SITE(157846)); })}; call(G.unit4_4972, undefined, t247959, uint32_t(1)); })); t247958->push(Value((0.55 * num(get(L5_104984, NM(502), SITE(157847)))))); Value{t247958}; })); t247938->put(NM(470), listed({Value(std::sin(num(sunAz_105001))), Value((-std::cos(num(sunAz_105001)))), Value(glowK_105003), Value((truthy(get(self, NM(548), SITE(157849))) ? 0.0 : Jmax(0.0, Jmin(1.0, ((num(({ const Value t247961 = get(open__104986, NM(551), SITE(157848)); truthy(t247961) ? t247961 : Value(0.0); })) - 0.55) / 0.4)))))})); t247938->put(NM(507), time_104951); t247938->put(NM(493), (truthy(get(W9_104950, NM(457), SITE(157861))) ? listed({Value(({ double t247966 = (truthy(({ Value t247963; t247963 = ({ const Value t247964 = get(W9_104950, NM(1903), SITE(157850)); if (t247964.none()) goto L247962; get(t247964, NM(491), SITE(157851)); }); L247962: t247963; })) ? 0.16 : 0.62); (t247966 * num(({ const Value t247965[] = {get(L5_104984, NM(65), SITE(157852)), Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t247965, uint32_t(3)); }))); })), Value(((num(get(get(W9_104950, NM(457), SITE(157853)), NM(103), SITE(157854))) - 40.0) - num(s2_104946))), Value((num(({ Value t247967 = get(get(W9_104950, NM(457), SITE(157855)), NM(103), SITE(157856)); add(t247967, get(get(W9_104950, NM(457), SITE(157857)), NM(101), SITE(157858))); })) - num(s2_104946)))}) : (truthy(get(W9_104950, NM(1933), SITE(157860))) ? f4920(W9_104950, s2_104946, ({ const Value t247968[] = {get(L5_104984, NM(65), SITE(157859)), Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t247968, uint32_t(3)); })) : listed({Value(0.0), Value(0.0), Value(0.0)})))); t247938->put(NM(3596), white1_105002); t247938->put(NM(544), ({ const Value t247969[] = {({ const Value t247970 = L5_104984; ({ const Value t247971[] = {Value(0.0), Value(5.0)}; invoke(t247970, NM(544), SITE(157862), t247971, uint32_t(2)); }); })}; call(G.unit4_4972, undefined, t247969, uint32_t(1)); })); t247938->put(NM(13), ({ const Value t247972[] = {get(L5_104984, NM(13), SITE(157863))}; call(G.unit4_4972, undefined, t247972, uint32_t(1)); })); t247938->put(NM(349), ({ const Value t247973[] = {get(L5_104984, NM(349), SITE(157864))}; call(G.unit4_4972, undefined, t247973, uint32_t(1)); })); t247938->put(NM(294), Value(1.0)); t247938->put(NM(3592), Value((truthy(get(self, NM(548), SITE(157865))) ? 1.0 : 2.0))); t247938->put(NM(1946), Value(1.0)); copyInto(t247938, get(get(self, NM(501), SITE(157866)), NM(3611), SITE(157867))); copyInto(t247938, lamps4_105004); copyInto(t247938, ({ const Value t247974 = self; ({ const Value t247975[] = {s2_104946, L5_104984, get(st6_104942, NM(296), SITE(157868))}; invoke(t247974, NM(3663), SITE(157869), t247975, uint32_t(3)); }); })); t247938->put(NM(3664), ({ const Value t247976 = self; ({ const Value t247977[] = {L5_104984}; invoke(t247976, NM(3665), SITE(157870), t247977, uint32_t(1)); }); })); Value{t247938}; }); set(gl_104947, NM(3595), t247978, SITE(157871)); t247978; });
(void)({ const Value t247979 = null; set(gl_104947, NM(219), t247979, SITE(157872)); t247979; });
(void)({ Value t247981 = get(gl_104947, NM(3595), SITE(157875)); ({ const Value t247980 = get(get(gl_104947, NM(3595), SITE(157873)), NM(66), SITE(157874)); set(t247981, NM(3591), t247980, SITE(157876)); t247980; }); });
(void)({ Value t247985 = get(gl_104947, NM(3595), SITE(157878)); ({ const Value t247984 = ({ const Value t247982 = self; ({ const Value t247983[] = {K2_104983, L5_104984, s2_104946}; invoke(t247982, NM(3666), SITE(157877), t247983, uint32_t(3)); }); }); set(t247985, NM(3567), t247984, SITE(157879)); t247984; }); });
(void)({ const Value t247986 = get(self, NM(126), SITE(157880)); set(gl_104947, NM(2847), t247986, SITE(157881)); t247986; });
{
Value t_105034 = ({ const bool t247987 = hood_104955; !t247987 ? Value(t247987) : get(gl_104947, NM(2080), SITE(157882)); }); Value on14_105035 = ({ const Value t247990 = ({ const Value t247989 = t_105034; !truthy(t247989) ? t247989 : Value((({ Value t247988 = get(self, NM(126), SITE(157883)); (num(t247988) - num(get(t_105034, NM(81), SITE(157884)))); }) < 4.0)); }); !truthy(t247990) ? t247990 : Value(!truthy(get(self, NM(548), SITE(157885)))); });
(void)({ const Value t247991 = (truthy(on14_105035) ? listed({Value(1.0), Value((1.0 - ((yh_105000 - (0.004 * num(h4_104945))) / num(h4_104945)))), Value(Jmax(0.0, std::log2((PW2_104994 / 170.0)))), Value((3.2 / 170.0))}) : G.NONE9_4981); set(self, NM(3667), t247991, SITE(157886)); t247991; });
if (truthy(on14_105035)) {
(void)({ const Value t247992 = gl_104947; ({ const Value t247993[] = {t_105034, Value(5.0)}; invoke(t247992, NM(1137), SITE(157887), t247993, uint32_t(2)); }); });
}
}
(void)({ Value t247995; t247995 = ({ const Value t247996 = get(self, NM(548), SITE(157888)); if (t247996.none()) goto L247994; ({ const Value t247997[] = {get(gl_104947, NM(3595), SITE(157889)), K2_104983, st6_104942, s2_104946}; invoke(t247996, NM(189), SITE(157890), t247997, uint32_t(4)); }); }); L247994: t247995; });
(void)({ const Value t247998 = g_104948; ({ Arr* t247999 = array(2); spread(t247999, hor_104996); t247999->push(Value(1.0)); const Value t247999r = invoke(t247998, NM(3616), SITE(157891), t247999->a, uint32_t(t247999->n)); keep(t247999); t247999r; }); });
(void)({ const Value t248000 = g_104948; ({ const Value t248001[] = {get(g_104948, NM(3544), SITE(157892))}; invoke(t248000, NM(1984), SITE(157893), t248001, uint32_t(1)); }); });
(void)({ const Value t248002 = g_104948; ({ const Value t248003[] = {Value(true)}; invoke(t248002, NM(1828), SITE(157894), t248003, uint32_t(1)); }); });
(void)({ const Value t248004 = g_104948; ({ const Value t248005[] = {Value(0.0)}; invoke(t248004, NM(3668), SITE(157895), t248005, uint32_t(1)); }); });
(void)({ const Value t248006 = g_104948; ({ const Value t248007[] = {Value(({ double t248009 = ({ Value t248008 = get(g_104948, NM(3621), SITE(157896)); double(i32(num(t248008)) | i32(num(get(g_104948, NM(3622), SITE(157897))))); }); double(i32(t248009) | i32(num(get(g_104948, NM(3669), SITE(157898))))); }))}; invoke(t248006, NM(478), SITE(157899), t248007, uint32_t(1)); }); });
(void)({ const Value t248010 = get(self, NM(544), SITE(157900)); ({ const Value t248011[] = {gl_104947, made(SHAPE(2419), {yaw_104982, f3_104981, w_104943, h4_104945, Value(yh_105000), roll6_104998, Value((1.0 - ((2.0 * hy2_104980) / num(h4_104945)))), hor_104996, Value((1.0 - num(({ const Value t248012[] = {visible_104989, Value(5000.0), Value(16000.0)}; call(G.ease_267, undefined, t248012, uint32_t(3)); })))), ({ const Value t248013[] = {visible_104989, Value(900.0), Value(4500.0)}; call(G.ease_267, undefined, t248013, uint32_t(3)); }), time_104951, get(L5_104984, NM(65), SITE(157901))})}; invoke(t248010, NM(451), SITE(157902), t248011, uint32_t(2)); }); });
(void)({ const Value t248014 = g_104948; ({ const Value t248015[] = {get(g_104948, NM(1826), SITE(157903))}; invoke(t248014, NM(1827), SITE(157904), t248015, uint32_t(1)); }); });
(void)({ const Value t248016 = g_104948; ({ const Value t248017[] = {get(g_104948, NM(3558), SITE(157905)), get(g_104948, NM(3559), SITE(157906))}; invoke(t248016, NM(3601), SITE(157907), t248017, uint32_t(2)); }); });
Value buried_105007 = ({ const Value t248019 = ({ const Value t248018 = get(K2_104983, NM(528), SITE(157908)); !truthy(t248018) ? t248018 : get(here3_104985, NM(695), SITE(157909)); }); !truthy(t248019) ? t248019 : Value(((num(get(get(here3_104985, NM(695), SITE(157910)), NM(101), SITE(157911))) - num(s2_104946)) > 700.0)); });
(void)({ const Value t248020 = g_104948; ({ const Value t248021[] = {get(g_104948, NM(3546), SITE(157912))}; invoke(t248020, NM(1827), SITE(157913), t248021, uint32_t(1)); }); });
(void)({ const Value t248022 = g_104948; ({ const Value t248023[] = {get(g_104948, NM(3613), SITE(157914))}; invoke(t248022, NM(3614), SITE(157915), t248023, uint32_t(1)); }); });
(void)({ const Value t248024 = g_104948; ({ const Value t248025[] = {get(g_104948, NM(1826), SITE(157916))}; invoke(t248024, NM(1984), SITE(157917), t248025, uint32_t(1)); }); });
Value O2_105008 = Value(function(w17744, "O2", 1, {ex_104976, ey_104977, ez_104978}, 2));
(void)({ const Value t248026 = gl_104947; ({ const Value t248027[] = {TX(1971), made(SHAPE(2420), {view10_104999})}; invoke(t248026, NM(855), SITE(157918), t248027, uint32_t(2)); }); });
Value near14_105009 = ({ const Value t248032 = ({ const Value t248030 = ({ Arr* t248028 = array(1); spread(t248028, ({ const Value t248029 = get(sc_104991, NM(450), SITE(157919)); invoke(t248029, NM(1419), SITE(157920), nullptr, uint32_t(0)); })); Value{t248028}; }); ({ const Value t248031[] = {Value(function(w17745, "", 1, {s2_104946, back6_104958}, 2))}; invoke(t248030, NM(70), SITE(157921), t248031, uint32_t(1)); }); }); ({ const Value t248033[] = {Value(function(w17746, "", 2, {}, 2))}; invoke(t248032, NM(78), SITE(157922), t248033, uint32_t(1)); }); }); Value wide4_105010 = Value(array()); Value once3_105011 = ({ const Value t248034 = get(sc_104991, NM(1398), SITE(157923)); truthy(t248034) ? t248034 : get(st6_104942, NM(757), SITE(157924)); });
for (Walk t248035(({ const Value t248036 = get(sc_104991, NM(450), SITE(157925)); invoke(t248036, NM(1419), SITE(157926), nullptr, uint32_t(0)); })); t248035.next();) { Value q2_105040 = t248035.now();
(void)({ const double t248037 = 1.0; set(q2_105040, NM(1946), Value(t248037), SITE(157927)); t248037; });
}
for (Walk t248038(({ const Value t248039 = get(sc_104991, NM(62), SITE(157928)); invoke(t248039, NM(1419), SITE(157929), nullptr, uint32_t(0)); })); t248038.next();) { Value q2_105041 = t248038.now();
{
bool all6_105042 = true;
{ double k_105044 = 0.0;
for (; ({ double t248042 = k_105044; (t248042 < ({ double t248041 = G.DEEP4_4694; (t248041 / G.PIECE_4692); })); }); (k_105044 = (k_105044 + 1.0))) {
if ((!truthy(({ const Value t248043 = get(sc_104991, NM(450), SITE(157930)); ({ const Value t248044[] = {Value(({ double t248047 = ({ double t248046 = ({ Value t248045 = get(q2_105041, NM(152), SITE(157931)); (num(t248045) * G.DEEP4_4694); }); (t248046 / G.PIECE_4692); }); (t248047 + k_105044); }))}; invoke(t248043, NM(84), SITE(157932), t248044, uint32_t(1)); }); })) && ({ double t248052 = ({ double t248051 = (({ double t248050 = ({ double t248049 = ({ Value t248048 = get(q2_105041, NM(152), SITE(157933)); (num(t248048) * G.DEEP4_4694); }); (t248049 / G.PIECE_4692); }); (t248050 + k_105044); }) + 1.0); (t248051 * G.PIECE_4692); }); (t248052 > (num(s2_104946) - 40.0)); }))) {
(void)(all6_105042 = false);
}
} }
(void)({ const Value t248054 = q2_105041; Value t248053 = get(t248054, NM(1324), SITE(157934)); if (t248053.none()) { t248053 = (truthy(once3_105011) ? Value((-9.0)) : time_104951); set(t248054, NM(1324), t248053, SITE(157935)); } t248053; });
if (all6_105042) {
(void)({ const Value t248056 = q2_105041; Value t248055 = get(t248056, NM(1144), SITE(157936)); if (t248055.none()) { t248055 = (truthy(once3_105011) ? Value((-9.0)) : time_104951); set(t248056, NM(1144), t248055, SITE(157937)); } t248055; });
} else {
if ((({ Value t248057 = get(q2_105041, NM(1144), SITE(157938)); !equal(t248057, ({ 0.0; undefined; })); }) && !truthy(get(q2_105041, NM(584), SITE(157939))))) {
{
(void)({ const Value t248058 = ({ 0.0; undefined; }); set(q2_105041, NM(1144), t248058, SITE(157940)); t248058; });
(void)({ const double t248059 = (-9.0); set(q2_105041, NM(1324), Value(t248059), SITE(157941)); t248059; });
}
}
}
Value f4_105043 = (({ Value t248061 = get(q2_105041, NM(1144), SITE(157943)); equal(t248061, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t248060[] = {Value(((num(time_104951) - num(get(q2_105041, NM(1144), SITE(157942)))) / 1.2))}; call(G.clamp4_264, undefined, t248060, uint32_t(1)); }));
if (less(f4_105043, Value(1.0), 3)) {
{
if (truthy(get(q2_105041, NM(584), SITE(157944)))) {
(void)({ const Value t248062 = get(sc_104991, NM(62), SITE(157945)); ({ const Value t248063[] = {get(q2_105041, NM(152), SITE(157946))}; invoke(t248062, NM(115), SITE(157947), t248063, uint32_t(1)); }); });
}
continue;
}
}
{ double k_105045 = 0.0;
for (; ({ double t248066 = k_105045; (t248066 < ({ double t248065 = G.DEEP4_4694; (t248065 / G.PIECE_4692); })); }); (k_105045 = (k_105045 + 1.0))) {
{
Value n3_105046 = ({ const Value t248067 = get(sc_104991, NM(450), SITE(157948)); ({ const Value t248068[] = {Value(({ double t248071 = ({ double t248070 = ({ Value t248069 = get(q2_105041, NM(152), SITE(157949)); (num(t248069) * G.DEEP4_4694); }); (t248070 / G.PIECE_4692); }); (t248071 + k_105045); }))}; invoke(t248067, NM(75), SITE(157950), t248068, uint32_t(1)); }); });
if (truthy(n3_105046)) {
(void)({ const Value t248072 = f4_105043; set(n3_105046, NM(1946), t248072, SITE(157951)); t248072; });
}
}
} }
(void)({ const Value t248075 = (less(f4_105043, Value(0.0), 1) ? Value((-num(f4_105043))) : (({ Value t248074 = get(q2_105041, NM(1144), SITE(157953)); !equal(t248074, ({ 0.0; undefined; })); }) ? Value(1.0) : ({ const Value t248073[] = {Value(((num(time_104951) - num(get(q2_105041, NM(1324), SITE(157952)))) / 1.5)), Value(0.001), Value(1.0)}; call(G.clamp4_264, undefined, t248073, uint32_t(3)); }))); set(q2_105041, NM(1946), t248075, SITE(157954)); t248075; });
(void)({ const Value t248076 = wide4_105010; ({ const Value t248077[] = {q2_105041}; invoke(t248076, NM(2), SITE(157955), t248077, uint32_t(1)); }); });
}
}
(void)({ const bool t248078 = false; set(sc_104991, NM(1398), Value(t248078), SITE(157956)); t248078; });
Value wood5_105012 = ({ const Value t248083 = ({ const Value t248081 = ({ Arr* t248079 = array(1); spread(t248079, ({ const Value t248080 = get(sc_104991, NM(53), SITE(157957)); invoke(t248080, NM(1419), SITE(157958), nullptr, uint32_t(0)); })); Value{t248079}; }); ({ const Value t248082[] = {Value(function(w17747, "", 1, {s2_104946, back6_104958}, 2))}; invoke(t248081, NM(70), SITE(157959), t248082, uint32_t(1)); }); }); ({ const Value t248084[] = {Value(function(w17748, "", 2, {}, 2))}; invoke(t248083, NM(78), SITE(157960), t248084, uint32_t(1)); }); });
{ Value i_105050 = lengthOf(near14_105009, SITE(157961));
for (; truthy(({ const double t248086 = num(i_105050); i_105050 = Value((t248086 - 1.0)); t248086; })); ) {
{
Value q2_105051 = element(near14_105009, i_105050);
(void)({ const Value t248087 = gl_104947; ({ const Value t248088[] = {TX(624), f17744(q2_105051, ex_104976, ey_104977, ez_104978)}; invoke(t248087, NM(76), SITE(157962), t248088, uint32_t(2)); }); });
(void)({ const Value t248089 = gl_104947; ({ const Value t248090[] = {TX(2688), get(q2_105051, NM(1946), SITE(157963))}; invoke(t248089, NM(76), SITE(157964), t248090, uint32_t(2)); }); });
if (truthy(({ const Value t248092 = get(q2_105051, NM(1986), SITE(157965)); !truthy(t248092) ? t248092 : Value((({ double t248091 = (num(get(q2_105051, NM(7), SITE(157966))) - num(ex_104976)); Jhypot(t248091, (num(get(q2_105051, NM(522), SITE(157967))) - num(ez_104978))); }) > 800.0)); }))) {
(void)({ const Value t248093 = gl_104947; ({ const Value t248094[] = {get(q2_105051, NM(104), SITE(157968)), Value(0.0), Value(({ Value t248095 = get(get(q2_105051, NM(104), SITE(157969)), NM(126), SITE(157970)); (num(t248095) - num(get(q2_105051, NM(1986), SITE(157971)))); }))}; invoke(t248093, NM(451), SITE(157972), t248094, uint32_t(3)); }); });
} else {
(void)({ const Value t248096 = gl_104947; ({ const Value t248097[] = {get(q2_105051, NM(104), SITE(157973)), ({ const Value t248098 = get(q2_105051, NM(424), SITE(157974)); truthy(t248098) ? t248098 : Value(0.0); })}; invoke(t248096, NM(451), SITE(157975), t248097, uint32_t(2)); }); });
}
for (Walk t248099(get(q2_105051, NM(637), SITE(157976))); t248099.next();) { Value i2_105052 = t248099.now();
if (truthy(({ Value t248101; t248101 = ({ const Value t248102 = i2_105052; if (t248102.none()) goto L248100; get(t248102, NM(494), SITE(157977)); }); L248100: t248101; }))) {
(void)({ const Value t248103 = gl_104947; ({ const Value t248104[] = {get(i2_105052, NM(494), SITE(157978))}; invoke(t248103, NM(451), SITE(157979), t248104, uint32_t(1)); }); });
}
}
}
} }
for (Walk t248105(wide4_105010); t248105.next();) { Value q2_105053 = t248105.now();
{
(void)({ const Value t248106 = gl_104947; ({ const Value t248107[] = {TX(624), f17744(q2_105053, ex_104976, ey_104977, ez_104978)}; invoke(t248106, NM(76), SITE(157980), t248107, uint32_t(2)); }); });
(void)({ const Value t248108 = gl_104947; ({ const Value t248109[] = {TX(2688), get(q2_105053, NM(1946), SITE(157981))}; invoke(t248108, NM(76), SITE(157982), t248109, uint32_t(2)); }); });
(void)({ const Value t248110 = gl_104947; ({ const Value t248111[] = {get(q2_105053, NM(104), SITE(157983))}; invoke(t248110, NM(451), SITE(157984), t248111, uint32_t(1)); }); });
}
}
for (Walk t248112(({ const Value t248113 = get(sc_104991, NM(53), SITE(157985)); invoke(t248113, NM(1419), SITE(157986), nullptr, uint32_t(0)); })); t248112.next();) { Value q2_105054 = t248112.now();
if (truthy(({ const Value t248117 = ({ const Value t248115 = get(q2_105054, NM(104), SITE(157987)); !truthy(t248115) ? t248115 : Value(({ Value t248114 = get(q2_105054, NM(103), SITE(157988)); less(t248114, add(s2_104946, Value(1100.0)), 0); })); }); !truthy(t248117) ? t248117 : Value(({ Value t248116 = add(get(q2_105054, NM(103), SITE(157989)), Value(200.0)); less(t248116, Value(((num(s2_104946) - num(back6_104958)) - 4.0)), 1); })); }))) {
{
(void)({ const Value t248118 = gl_104947; ({ const Value t248119[] = {TX(624), f17744(q2_105054, ex_104976, ey_104977, ez_104978)}; invoke(t248118, NM(76), SITE(157990), t248119, uint32_t(2)); }); });
(void)({ const Value t248120 = gl_104947; ({ const Value t248121[] = {TX(2688), Value(1.0)}; invoke(t248120, NM(76), SITE(157991), t248121, uint32_t(2)); }); });
(void)({ const Value t248122 = gl_104947; ({ const Value t248123[] = {get(q2_105054, NM(104), SITE(157992))}; invoke(t248122, NM(451), SITE(157993), t248123, uint32_t(1)); }); });
}
}
}
if (truthy(get(self, NM(548), SITE(157994)))) {
(void)({ const Value t248124 = self; ({ const Value t248125[] = {TX(452), Value(function(w17749, "", 0, {st6_104942, s2_104946, time_104951, self}, 2))}; invoke(t248124, NM(527), SITE(157995), t248125, uint32_t(2)); }); });
}
if (truthy(({ const bool t248128 = (!truthy(get(W9_104950, NM(457), SITE(157996))) && !truthy(get(self, NM(548), SITE(157997)))); !t248128 ? Value(t248128) : ({ const Value t248126 = self; ({ const Value t248127[] = {TX(13998), Value(function(w17750, "", 0, {K2_104983, s2_104946, time_104951, self}, 2))}; invoke(t248126, NM(527), SITE(157998), t248127, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t248129 = gl_104947; ({ const Value t248130[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t248129, NM(76), SITE(157999), t248130, uint32_t(2)); }); });
(void)({ const Value t248131 = gl_104947; ({ const Value t248132[] = {TX(2688), Value(1.0)}; invoke(t248131, NM(76), SITE(158000), t248132, uint32_t(2)); }); });
(void)({ const Value t248133 = gl_104947; ({ const Value t248134[] = {TX(1971), get(get(get(self, NM(3623), SITE(158001)), NM(207), SITE(158002)), NM(116), SITE(158003)), Value((num(get(get(get(self, NM(3623), SITE(158004)), NM(207), SITE(158005)), NM(126), SITE(158006))) * 7.0))}; invoke(t248133, NM(780), SITE(158007), t248134, uint32_t(3)); }); });
}
}
(void)({ const Value t248135 = gl_104947; ({ const Value t248136[] = {TX(3063), made(SHAPE(2421), {get(G.NAMED_4973, NM(559), SITE(158008)), wet__104990, Value((num(tar__104988) * 0.9)), listed({Value(0.86), Value(0.89), Value(0.93)})})}; invoke(t248135, NM(855), SITE(158009), t248136, uint32_t(2)); }); });
{
Value was_105055 = null;
for (Walk t248137(({ Arr* t248138 = array(2); spread(t248138, near14_105009); spread(t248138, wide4_105010); Value{t248138}; })); t248137.next();) { Value q2_105056 = t248137.now();
{
if (!truthy(get(q2_105056, NM(670), SITE(158010)))) {
continue;
}
Value M7_105057 = f785(W9_104950, ({ Value t248140 = get(q2_105056, NM(103), SITE(158011)); add(t248140, Value((num(({ const Value t248139 = get(q2_105056, NM(85), SITE(158012)); truthy(t248139) ? t248139 : Value(G.PIECE_4692); })) / 2.0))); }));
if (!equal(M7_105057, was_105055)) {
{
(void)(was_105055 = M7_105057);
(void)({ const Value t248141 = gl_104947; ({ const Value t248142[] = {TX(13999), ({ Value t248143 = G.NAMED_4973; element(t248143, get(M7_105057, NM(1426), SITE(158013))); })}; invoke(t248141, NM(76), SITE(158014), t248142, uint32_t(2)); }); });
(void)({ const Value t248144 = gl_104947; ({ const Value t248145[] = {TX(14000), ({ Value t248146 = G.NAMED_4973; element(t248146, get(M7_105057, NM(1194), SITE(158015))); })}; invoke(t248144, NM(76), SITE(158016), t248145, uint32_t(2)); }); });
(void)({ const Value t248147 = gl_104947; ({ const Value t248148[] = {TX(14001), ({ Value t248149 = G.NAMED_4973; element(t248149, get(M7_105057, NM(452), SITE(158017))); })}; invoke(t248147, NM(76), SITE(158018), t248148, uint32_t(2)); }); });
(void)({ const Value t248150 = gl_104947; ({ const Value t248151[] = {TX(14002), ({ Value t248152 = G.NAMED_4973; element(t248152, get(M7_105057, NM(1427), SITE(158019))); })}; invoke(t248150, NM(76), SITE(158020), t248151, uint32_t(2)); }); });
(void)({ const Value t248153 = gl_104947; ({ const Value t248154[] = {TX(11734), Value((truthy(get(M7_105057, NM(1425), SITE(158021))) ? 1.0 : 0.0))}; invoke(t248153, NM(76), SITE(158022), t248154, uint32_t(2)); }); });
(void)({ const Value t248155 = gl_104947; ({ const Value t248156[] = {TX(4897), Value((truthy(get(M7_105057, NM(97), SITE(158023))) ? 1.0 : 0.0))}; invoke(t248155, NM(76), SITE(158024), t248156, uint32_t(2)); }); });
(void)({ const Value t248157 = gl_104947; ({ const Value t248158[] = {TX(281), Value((truthy(get(M7_105057, NM(387), SITE(158025))) ? 1.0 : 0.0))}; invoke(t248157, NM(76), SITE(158026), t248158, uint32_t(2)); }); });
(void)({ const Value t248159 = gl_104947; ({ const Value t248160[] = {TX(14003), ({ Arr* t248161 = array(2); spread(t248161, get(M7_105057, NM(753), SITE(158027))); spread(t248161, get(M7_105057, NM(58), SITE(158028))); Value{t248161}; })}; invoke(t248159, NM(76), SITE(158029), t248160, uint32_t(2)); }); });
}
}
(void)({ const Value t248162 = gl_104947; ({ const Value t248163[] = {TX(624), f17744(q2_105056, ex_104976, ey_104977, ez_104978)}; invoke(t248162, NM(76), SITE(158030), t248163, uint32_t(2)); }); });
(void)({ const Value t248164 = gl_104947; ({ const Value t248165[] = {TX(2688), get(q2_105056, NM(1946), SITE(158031))}; invoke(t248164, NM(76), SITE(158032), t248165, uint32_t(2)); }); });
(void)({ const Value t248166 = gl_104947; ({ const Value t248167[] = {get(q2_105056, NM(670), SITE(158033))}; invoke(t248166, NM(451), SITE(158034), t248167, uint32_t(1)); }); });
}
}
}
(void)({ const Value t248168 = g_104948; ({ const Value t248169[] = {get(g_104948, NM(1826), SITE(158035))}; invoke(t248168, NM(1827), SITE(158036), t248169, uint32_t(1)); }); });
{
double cover3_105058 = (1.0 - (0.9 * num(({ const Value t248170[] = {Value(((num(tar__104988) * 1.4) - 0.2))}; call(G.clamp4_264, undefined, t248170, uint32_t(1)); }))));
if ((cover3_105058 > 0.1)) {
{
(void)({ const Value t248171 = g_104948; ({ const Value t248172[] = {get(g_104948, NM(3671), SITE(158037)), get(g_104948, NM(3672), SITE(158038)), get(g_104948, NM(3560), SITE(158039)), get(g_104948, NM(3558), SITE(158040))}; invoke(t248171, NM(3561), SITE(158041), t248172, uint32_t(4)); }); });
(void)({ const Value t248173 = g_104948; ({ const Value t248174[] = {Value(false)}; invoke(t248173, NM(1828), SITE(158042), t248174, uint32_t(1)); }); });
(void)({ const Value t248175 = g_104948; ({ const Value t248176[] = {get(g_104948, NM(1981), SITE(158043))}; invoke(t248175, NM(1827), SITE(158044), t248176, uint32_t(1)); }); });
(void)({ const Value t248177 = g_104948; ({ const Value t248178[] = {Value((-1.0)), Value((-2.0))}; invoke(t248177, NM(1982), SITE(158045), t248178, uint32_t(2)); }); });
double run9_105059 = (num(({ const Value t248179 = get(st6_104942, NM(296), SITE(158046)); truthy(t248179) ? t248179 : Value(0.0); })) * 0.01);
(void)({ const Value t248180 = gl_104947; ({ const Value t248181[] = {TX(2764), made(SHAPE(2422), {listed({Value((1.0 / (num(f3_104981) * num(dpr2_104993)))), Value((std::sin(num(get(me_104960, NM(60), SITE(158047)))) * run9_105059)), Value(((-std::cos(num(get(me_104960, NM(60), SITE(158048))))) * run9_105059)), Value((3.912 / Jmax(30.0, num(visible_104989))))}), Value(cover3_105058)})}; invoke(t248180, NM(855), SITE(158049), t248181, uint32_t(2)); }); });
for (Walk t248182(near14_105009); t248182.next();) { Value q2_105060 = t248182.now();
if (truthy(({ const Value t248184 = get(q2_105060, NM(2633), SITE(158050)); !truthy(t248184) ? t248184 : Value(({ Value t248183 = get(q2_105060, NM(103), SITE(158051)); less(t248183, add(s2_104946, Value(330.0)), 0); })); }))) {
{
(void)({ const Value t248185 = gl_104947; ({ const Value t248186[] = {TX(624), f17744(q2_105060, ex_104976, ey_104977, ez_104978)}; invoke(t248185, NM(76), SITE(158052), t248186, uint32_t(2)); }); });
(void)({ const Value t248187 = gl_104947; ({ const Value t248188[] = {get(q2_105060, NM(2633), SITE(158053))}; invoke(t248187, NM(451), SITE(158054), t248188, uint32_t(1)); }); });
}
}
}
(void)({ const Value t248189 = self; ({ const Value t248190[] = {TX(3638), Value(function(w17751, "", 0, {s2_104946, st6_104942, back6_104958, K2_104983, L5_104984, visible_104989, Value(cover3_105058), wet__104990, self}, 2))}; invoke(t248189, NM(527), SITE(158055), t248190, uint32_t(2)); }); });
if (truthy(get(st6_104942, NM(1972), SITE(158056)))) {
(void)({ const Value t248191 = self; ({ const Value t248192[] = {TX(154), Value(function(w17752, "", 0, {st6_104942, s2_104946, back6_104958, wet__104990, self}, 2))}; invoke(t248191, NM(527), SITE(158057), t248192, uint32_t(2)); }); });
}
(void)({ const Value t248193 = g_104948; ({ const Value t248194[] = {get(g_104948, NM(1981), SITE(158058))}; invoke(t248193, NM(1984), SITE(158059), t248194, uint32_t(1)); }); });
(void)({ const Value t248195 = g_104948; ({ const Value t248196[] = {Value(true)}; invoke(t248195, NM(1828), SITE(158060), t248196, uint32_t(1)); }); });
(void)({ const Value t248197 = g_104948; ({ const Value t248198[] = {get(g_104948, NM(3558), SITE(158061)), get(g_104948, NM(3559), SITE(158062))}; invoke(t248197, NM(3601), SITE(158063), t248198, uint32_t(2)); }); });
}
}
}
(void)({ const Value t248199 = self; ({ const Value t248200[] = {s2_104946}; invoke(t248199, NM(3674), SITE(158064), t248200, uint32_t(1)); }); });
if (less(wet__104990, Value(0.05), 1)) {
(void)({ const Value t248201 = self; ({ const Value t248202[] = {TX(2344), Value(function(w17753, "", 0, {s2_104946, back6_104958, here3_104985, open__104986, L5_104984, self}, 2))}; invoke(t248201, NM(527), SITE(158065), t248202, uint32_t(2)); }); });
} else {
(void)({ const Value t248203 = null; set(self, NM(1980), t248203, SITE(158066)); t248203; });
}
(void)({ const Value t248205 = ({ const Value t248204 = get(st6_104942, NM(296), SITE(158067)); truthy(t248204) ? t248204 : Value(0.0); }); set(self, NM(721), t248205, SITE(158068)); t248205; });
if (truthy(get(W9_104950, NM(457), SITE(158069)))) {
{
(void)f4864(self, st6_104942);
(void)({ const Value t248206 = self; ({ const Value t248207[] = {TX(14004), Value(function(w17754, "", 0, {st6_104942, self}, 2))}; invoke(t248206, NM(527), SITE(158070), t248207, uint32_t(2)); }); });
(void)({ const Value t248208 = self; ({ const Value t248209[] = {TX(14005), Value(function(w17755, "", 0, {st6_104942, self}, 2))}; invoke(t248208, NM(527), SITE(158071), t248209, uint32_t(2)); }); });
(void)f4869(self, st6_104942);
}
}
for (Walk t248210(({ const Value t248212 = get(st6_104942, NM(2241), SITE(158072)); truthy(t248212) ? t248212 : Value(array()); })); t248210.next();) { const Value t248211 = listOf(t248210.now()); Value w2_105061 = element(t248211, 0.0); Value q2_105062 = element(t248211, 1.0);
(void)({ const Value t248213 = w2_105061; ({ const Value t248214[] = {self, q2_105062, L5_104984, Value((((num(s2_104946) - num(get(q2_105062, NM(81), SITE(158073)))) - num(back6_104958)) - 3.0))}; invoke(t248213, NM(1224), SITE(158074), t248214, uint32_t(4)); }); });
}
(void)({ const Value t248215 = self; ({ const Value t248216[] = {near14_105009, (truthy(buried_105007) ? Value(array()) : ({ const Value t248219 = ({ Arr* t248217 = array(1); spread(t248217, ({ const Value t248218 = get(sc_104991, NM(57), SITE(158075)); invoke(t248218, NM(1419), SITE(158076), nullptr, uint32_t(0)); })); Value{t248217}; }); ({ const Value t248220[] = {Value(function(w17756, "", 1, {s2_104946}, 2))}; invoke(t248219, NM(70), SITE(158077), t248220, uint32_t(1)); }); })), K2_104983, L5_104984, lit8_104992, O2_105008, Value((G.SEE2_4693 * 0.98)), get(self, NM(548), SITE(158078))}; invoke(t248215, NM(1192), SITE(158079), t248216, uint32_t(8)); }); });
if (truthy(get(st6_104942, NM(780), SITE(158080)))) {
(void)({ const Value t248221 = self; ({ const Value t248222[] = {TX(14006), Value(function(w17757, "", 0, {K2_104983, L5_104984, self}, 2))}; invoke(t248221, NM(527), SITE(158081), t248222, uint32_t(2)); }); });
}
for (Walk t248223(({ const Value t248225 = get(st6_104942, NM(2241), SITE(158082)); truthy(t248225) ? t248225 : Value(array()); })); t248223.next();) { const Value t248224 = listOf(t248223.now()); Value w2_105064 = element(t248224, 0.0); Value q2_105065 = element(t248224, 1.0);
(void)({ const Value t248226 = w2_105064; ({ const Value t248227[] = {self, q2_105065}; invoke(t248226, NM(3259), SITE(158083), t248227, uint32_t(2)); }); });
}
(void)({ const Value t248228 = g_104948; ({ const Value t248229[] = {get(g_104948, NM(1826), SITE(158084))}; invoke(t248228, NM(1827), SITE(158085), t248229, uint32_t(1)); }); });
(void)({ const Value t248230 = get(K2_104983, NM(528), SITE(158086)); set(self, NM(3675), t248230, SITE(158087)); t248230; });
(void)({ const Value t248231 = Value(array()); set(self, NM(701), t248231, SITE(158088)); t248231; });
{
Value on14_105066 = ({ const Value t248232[] = {get(L5_104984, NM(65), SITE(158089)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t248232, uint32_t(3)); });
if (less(on14_105066, Value(0.02), 1)) {
{
for (Walk t248233(near14_105009); t248233.next();) { Value q2_105067 = t248233.now();
if (((num(get(q2_105067, NM(103), SITE(158090))) - num(s2_104946)) < 260.0)) {
{
for (Walk t248234(get(q2_105067, NM(197), SITE(158091))); t248234.next();) { Value l_105068 = t248234.now();
if (truthy(get(l_105068, NM(769), SITE(158092)))) {
(void)({ const Value t248235 = get(self, NM(701), SITE(158093)); ({ const Value t248236[] = {listed({Value((num(({ Value t248237 = element(get(l_105068, NM(124), SITE(158094)), 0.0); add(t248237, get(q2_105067, NM(7), SITE(158095))); })) - num(ex_104976))), Value((num(({ Value t248238 = element(get(l_105068, NM(124), SITE(158096)), 1.0); add(t248238, get(q2_105067, NM(8), SITE(158097))); })) - num(ey_104977))), Value((num(({ Value t248239 = element(get(l_105068, NM(124), SITE(158098)), 2.0); add(t248239, get(q2_105067, NM(522), SITE(158099))); })) - num(ez_104978))), Value(({ double t248241 = (num(on14_105066) * Jmin(1.0, (num(get(l_105068, NM(60), SITE(158100))) / 0.7))); (t248241 * num(({ const Value t248240 = get(l_105068, NM(152), SITE(158101)); !t248240.none() ? t248240 : Value(1.0); }))); })), get(l_105068, NM(186), SITE(158102))})}; invoke(t248235, NM(2), SITE(158103), t248236, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
(void)({ const Value t248242 = self; ({ const Value t248243[] = {s2_104946, K2_104983}; invoke(t248242, NM(2434), SITE(158104), t248243, uint32_t(2)); }); });
if (truthy(get(st6_104942, NM(233), SITE(158105)))) {
{
Value q2_105069 = ({ const Value t248244 = T6_104949; ({ const Value t248245[] = {s2_104946, Value(object())}; invoke(t248244, NM(81), SITE(158106), t248245, uint32_t(2)); }); });
(void)({ const Value t248246 = self; ({ const Value t248247[] = {get(get(st6_104942, NM(233), SITE(158107)), NM(192), SITE(158108)), listed({({ Value t248248 = get(q2_105069, NM(7), SITE(158109)); add(t248248, Value((std::cos(num(get(q2_105069, NM(60), SITE(158110)))) * num(side8_104959)))); }), get(q2_105069, NM(8), SITE(158111)), ({ Value t248249 = get(q2_105069, NM(522), SITE(158112)); add(t248249, Value((std::sin(num(get(q2_105069, NM(60), SITE(158113)))) * num(side8_104959)))); })}), ({ Value t248251 = get(q2_105069, NM(60), SITE(158114)); add(t248251, ({ const Value t248250 = get(get(st6_104942, NM(233), SITE(158115)), NM(60), SITE(158116)); truthy(t248250) ? t248250 : Value(0.0); })); }), Value(std::atan(gr_104964)), Value(0.0), listed({get(K2_104983, NM(1436), SITE(158117)), ({ const Value t248252 = get(get(st6_104942, NM(233), SITE(158118)), NM(392), SITE(158119)); truthy(t248252) ? t248252 : Value(0.0); }), get(K2_104983, NM(1436), SITE(158120))}), K2_104983, L5_104984}; invoke(t248246, NM(6), SITE(158121), t248247, uint32_t(8)); }); });
}
}
(void)({ const Value t248253 = gl_104947; ({ const Value t248254[] = {TX(2618), made(SHAPE(727), {Value(0.0), listed({Value(0.0), Value(0.0), Value((G.SEE2_4693 * 0.98)), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0)})})}; invoke(t248253, NM(855), SITE(158122), t248254, uint32_t(2)); }); });

bool glowing_105014 = less(get(L5_104984, NM(65), SITE(158123)), Value(0.03), 1);
if (!truthy(buried_105007)) {
{
(void)f17760(Value(function(w17761, "", 1, {gl_104947, sc_104991, s2_104946, eye5_104974, lit8_104992, self}, 2)), glowing_105014, g_104948);
(void)({ const Value t248255 = gl_104947; ({ const Value t248256[] = {TX(965), listed({Value(0.0), Value(0.0)})}; invoke(t248255, NM(76), SITE(158124), t248256, uint32_t(2)); }); });
}
}
(void)({ const Value t248257 = gl_104947; ({ const Value t248258[] = {TX(3276), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t248257, NM(76), SITE(158125), t248258, uint32_t(2)); }); });
double thick_105016 = ((equal(get(get(get(self, NM(4), SITE(158126)), NM(104), SITE(158127)), NM(80), SITE(158128)), TX(531)) || equal(get(get(get(self, NM(4), SITE(158129)), NM(104), SITE(158130)), NM(80), SITE(158131)), TX(527))) ? 1.5 : 1.0);
(void)({ const Value t248259 = gl_104947; ({ const Value t248260[] = {TX(13956), listed({Value(thick_105016), Value(0.25), Value((G.TREES3_4697 * 0.96)), Value(((thick_105016 > 1.0) ? 3.0 : 0.0))})}; invoke(t248259, NM(76), SITE(158132), t248260, uint32_t(2)); }); });
if (truthy(get(sc_104991, NM(2866), SITE(158133)))) {
{
(void)({ const Value t248261 = gl_104947; ({ const Value t248262[] = {({ const Value t248263 = get(sc_104991, NM(1442), SITE(158134)); ({ const Value t248264[] = {get(sc_104991, NM(2866), SITE(158135))}; invoke(t248263, NM(75), SITE(158136), t248264, uint32_t(1)); }); })}; invoke(t248261, NM(1137), SITE(158137), t248262, uint32_t(1)); }); });

(void)({ const Value t248265 = gl_104947; ({ const Value t248266[] = {TX(13956), listed({Value(thick_105016), Value(0.25), Value((G.TREES3_4697 * 0.96)), Value((((thick_105016 > 1.0) ? 3.0 : 0.0) + 8.0))})}; invoke(t248265, NM(76), SITE(158138), t248266, uint32_t(2)); }); });
{ double k_105084 = (num(lengthOf(wood5_105012, SITE(158139))) - 1.0);
for (; (k_105084 >= 0.0); (k_105084 = (k_105084 - 1.0))) {
(void)({ Value t248268 = element(wood5_105012, k_105084); f17764(t248268, Value(function(w17765, "", 3, {ex_104976, ez_104978, gl_104947}, 2)), g_104948, s2_104946, gl_104947, O2_105008, ex_104976, ez_104978, ey_104977); });
} }
(void)({ const Value t248269 = g_104948; ({ const Value t248270[] = {get(g_104948, NM(3676), SITE(158140))}; invoke(t248269, NM(3614), SITE(158141), t248270, uint32_t(1)); }); });
(void)({ const Value t248271 = gl_104947; ({ const Value t248272[] = {TX(13956), listed({Value(thick_105016), Value(0.25), Value((G.TREES3_4697 * 0.96)), Value(((thick_105016 > 1.0) ? 3.0 : 0.0))})}; invoke(t248271, NM(76), SITE(158142), t248272, uint32_t(2)); }); });
for (Walk t248273(wood5_105012); t248273.next();) { Value q2_105091 = t248273.now();
(void)f17764(q2_105091, Value(function(w17766, "", 3, {gl_104947}, 2)), g_104948, s2_104946, gl_104947, O2_105008, ex_104976, ez_104978, ey_104977);
}
(void)({ const Value t248274 = g_104948; ({ const Value t248275[] = {get(g_104948, NM(3613), SITE(158143))}; invoke(t248274, NM(3614), SITE(158144), t248275, uint32_t(1)); }); });
(void)({ const Value t248276 = g_104948; ({ const Value t248277[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t248276, NM(3677), SITE(158145), t248277, uint32_t(4)); }); });
}
}
(void)({ Value t248279; t248279 = ({ const Value t248280 = get(self, NM(548), SITE(158146)); if (t248280.none()) goto L248278; ({ const Value t248281[] = {near14_105009, wide4_105010, O2_105008}; invoke(t248280, NM(57), SITE(158147), t248281, uint32_t(3)); }); }); L248278: t248279; });
if (truthy(get(self, NM(548), SITE(158148)))) {
{
(void)({ const Value t248282 = gl_104947; ({ const Value t248283[] = {TX(2618)}; invoke(t248282, NM(855), SITE(158149), t248283, uint32_t(1)); }); });
(void)({ const Value t248284 = gl_104947; ({ const Value t248285[] = {TX(13956), listed({Value(0.0), Value(0.0), Value((G.SEE2_4693 * 0.98)), Value(0.0)})}; invoke(t248284, NM(76), SITE(158150), t248285, uint32_t(2)); }); });
}
}
(void)f17760(Value(function(w17767, "", 1, {gl_104947, near14_105009, s2_104946, f3_104981, O2_105008, lit8_104992, ex_104976, ey_104977, ez_104978, self}, 2)), glowing_105014, g_104948);
(void)({ const Value t248286 = gl_104947; ({ const Value t248287[] = {TX(13956), listed({Value(0.0), Value(0.0), Value((G.SEE2_4693 * 0.98)), Value(0.0)})}; invoke(t248286, NM(76), SITE(158151), t248287, uint32_t(2)); }); });
(void)({ Value t248289; t248289 = ({ const Value t248290 = get(self, NM(548), SITE(158152)); if (t248290.none()) goto L248288; ({ const Value t248291[] = {near14_105009, wide4_105010, O2_105008}; invoke(t248290, NM(3678), SITE(158153), t248291, uint32_t(3)); }); }); L248288: t248289; });
(void)({ const Value t248292 = gl_104947; ({ const Value t248293[] = {TX(2618)}; invoke(t248292, NM(855), SITE(158154), t248293, uint32_t(1)); }); });
if (truthy(({ const Value t248294 = get(st6_104942, NM(780), SITE(158155)); !truthy(t248294) ? t248294 : Value(!truthy(get(W9_104950, NM(457), SITE(158156)))); }))) {
{
(void)({ const Value t248295 = gl_104947; ({ const Value t248296[] = {TX(3276), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t248295, NM(76), SITE(158157), t248296, uint32_t(2)); }); });
Value yard4_105102 = ({ const Value t248299 = ({ const Value t248297 = self; ({ const Value t248298[] = {TX(3123), Value(function(w17769, "", 0, {K2_104983, st6_104942, s2_104946, self}, 2))}; invoke(t248297, NM(527), SITE(158158), t248298, uint32_t(2)); }); }); truthy(t248299) ? t248299 : Value(array()); }); Value alive2_105103 = ({ const Value t248302 = ({ const Value t248300 = self; ({ const Value t248301[] = {TX(4394), Value(function(w17770, "", 0, {K2_104983, st6_104942, s2_104946, self}, 2))}; invoke(t248300, NM(527), SITE(158159), t248301, uint32_t(2)); }); }); truthy(t248302) ? t248302 : Value(array()); });
(void)({ const Value t248303 = self; ({ const Value t248304[] = {TX(2062), Value(function(w17771, "", 0, {K2_104983, s2_104946, yard4_105102, alive2_105103, self}, 2))}; invoke(t248303, NM(527), SITE(158160), t248304, uint32_t(2)); }); });
(void)({ const Value t248305 = self; ({ const Value t248306[] = {TX(2023), Value(function(w17772, "", 0, {K2_104983, st6_104942, s2_104946, self}, 2))}; invoke(t248305, NM(527), SITE(158161), t248306, uint32_t(2)); }); });
(void)({ const Value t248307 = self; ({ const Value t248308[] = {TX(14007), Value(function(w17773, "", 0, {st6_104942, lit8_104992, self}, 2))}; invoke(t248307, NM(527), SITE(158162), t248308, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t248312 = get(st6_104942, NM(780), SITE(158163)); !truthy(t248312) ? t248312 : ({ Value t248310; t248310 = ({ const Value t248311 = get(st6_104942, NM(457), SITE(158164)); if (t248311.none()) goto L248309; get(t248311, NM(234), SITE(158165)); }); L248309: t248310; }); }))) {
{
(void)({ const Value t248313 = gl_104947; ({ const Value t248314[] = {TX(3276), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t248313, NM(76), SITE(158166), t248314, uint32_t(2)); }); });
(void)({ const Value t248315 = self; ({ const Value t248316[] = {TX(14008), Value(function(w17774, "", 0, {st6_104942, K2_104983, L5_104984, self}, 2))}; invoke(t248315, NM(527), SITE(158167), t248316, uint32_t(2)); }); });
(void)({ const Value t248317 = self; ({ const Value t248318[] = {TX(1525), Value(function(w17775, "", 0, {st6_104942, self}, 2))}; invoke(t248317, NM(527), SITE(158168), t248318, uint32_t(2)); }); });
}
}
Value fwd_105017 = listed({Value(std::sin(num(get(me_104960, NM(60), SITE(158169))))), Value(0.0), Value((-std::cos(num(get(me_104960, NM(60), SITE(158170))))))}); Value rgt_105018 = listed({Value(std::cos(num(get(me_104960, NM(60), SITE(158171))))), Value(0.0), Value(std::sin(num(get(me_104960, NM(60), SITE(158172)))))}); double gust2_105019 = (truthy(get(here3_104985, NM(695), SITE(158174))) ? 0.0 : (truthy(get(here3_104985, NM(491), SITE(158173))) ? 0.5 : 1.0)); Value wind_105020 = ({ const Value t248319 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t248320[] = {Value(function(w17776, "", 1, {Value(gust2_105019), here3_104985, fwd_105017, rgt_105018}, 2))}; invoke(t248319, NM(16), SITE(158175), t248320, uint32_t(1)); }); }); Value v_105021 = ({ const Value t248321 = get(st6_104942, NM(296), SITE(158176)); truthy(t248321) ? t248321 : Value(0.0); });
(void)({ const Value t248322 = gl_104947; ({ const Value t248323[] = {TX(85), made(SHAPE(2423), {Value(0.0), Value(150.0)})}; invoke(t248322, NM(855), SITE(158177), t248323, uint32_t(2)); }); });
for (Walk t248324(near14_105009); t248324.next();) { Value q2_105105 = t248324.now();
if (truthy(({ const Value t248326 = get(q2_105105, NM(1064), SITE(158178)); !truthy(t248326) ? t248326 : Value(({ Value t248325 = get(q2_105105, NM(103), SITE(158179)); less(t248325, add(s2_104946, Value(160.0)), 0); })); }))) {
{
(void)({ const Value t248327 = gl_104947; ({ const Value t248328[] = {get(q2_105105, NM(3583), SITE(158180))}; invoke(t248327, NM(1137), SITE(158181), t248328, uint32_t(1)); }); });
(void)({ const Value t248329 = gl_104947; ({ const Value t248330[] = {TX(624), f17744(q2_105105, ex_104976, ey_104977, ez_104978)}; invoke(t248329, NM(76), SITE(158182), t248330, uint32_t(2)); }); });
(void)({ const Value t248331 = gl_104947; ({ const Value t248332[] = {get(q2_105105, NM(1064), SITE(158183))}; invoke(t248331, NM(451), SITE(158184), t248332, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t248333 = get(W9_104950, NM(457), SITE(158185)); truthy(t248333) ? t248333 : get(W9_104950, NM(1933), SITE(158186)); }))) {
{
(void)({ const Value t248334 = gl_104947; ({ const Value t248335[] = {TX(27), made(SHAPE(2424), {Value(0.0), ({ const Value t248343 = ({ const Value t248342 = ({ Value t248337; t248337 = ({ const Value t248338 = get(st6_104942, NM(457), SITE(158187)); if (t248338.none()) goto L248336; get(t248338, NM(403), SITE(158188)); }); L248336: t248337; }); !t248342.none() ? t248342 : ({ Value t248340; t248340 = ({ const Value t248341 = get(W9_104950, NM(1933), SITE(158189)); if (t248341.none()) goto L248339; get(t248341, NM(403), SITE(158190)); }); L248339: t248340; }); }); !t248343.none() ? t248343 : Value(0.2); })})}; invoke(t248334, NM(855), SITE(158191), t248335, uint32_t(2)); }); });
for (Walk t248344(near14_105009); t248344.next();) { Value q2_105106 = t248344.now();
if (truthy(({ const Value t248345 = get(q2_105106, NM(54), SITE(158192)); !truthy(t248345) ? t248345 : get(q2_105106, NM(3584), SITE(158193)); }))) {
{
(void)({ const Value t248346 = gl_104947; ({ const Value t248347[] = {get(q2_105106, NM(3584), SITE(158194))}; invoke(t248346, NM(1137), SITE(158195), t248347, uint32_t(1)); }); });
(void)({ const Value t248348 = gl_104947; ({ const Value t248349[] = {TX(624), f17744(q2_105106, ex_104976, ey_104977, ez_104978)}; invoke(t248348, NM(76), SITE(158196), t248349, uint32_t(2)); }); });
(void)({ const Value t248350 = gl_104947; ({ const Value t248351[] = {get(q2_105106, NM(54), SITE(158197))}; invoke(t248350, NM(451), SITE(158198), t248351, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t248352 = get(st6_104942, NM(780), SITE(158199)); !truthy(t248352) ? t248352 : Value(!truthy(get(st6_104942, NM(737), SITE(158200)))); }))) {
(void)({ const Value t248353 = self; ({ const Value t248354[] = {K2_104983, L5_104984, st6_104942, s2_104946, side8_104959, wind_105020, time_104951}; invoke(t248353, NM(3679), SITE(158201), t248354, uint32_t(7)); }); });
}
double px3_105022 = (1.0 / (num(f3_104981) * num(dpr2_104993)));
(void)({ const Value t248355 = get(self, NM(1800), SITE(158202)); ({ const Value t248356[] = {self, K2_104983, L5_104984, made(SHAPE(2425), {eye5_104974, listed({Value((num(element(fwd_105017, 0.0)) * num(v_105021))), Value((num(v_105021) * gr_104964)), Value((num(element(fwd_105017, 2.0)) * num(v_105021)))}), wind_105020, dt_104952, Value(px3_105022), get(self, NM(1823), SITE(158203)), Value((num(add(get(me_104960, NM(8), SITE(158204)), Value(0.02))) - num(ey_104977))), Value(gr_104964), get(self, NM(2100), SITE(158205)), Value(!!truthy(({ const bool t248357 = cock_104954; !t248357 ? Value(t248357) : get(st6_104942, NM(2962), SITE(158206)); })))})}; invoke(t248355, NM(451), SITE(158207), t248356, uint32_t(4)); }); });
(void)({ const Value t248358 = g_104948; ({ const Value t248359[] = {get(g_104948, NM(3598), SITE(158208))}; invoke(t248358, NM(1984), SITE(158209), t248359, uint32_t(1)); }); });
(void)({ const double t248360 = 0.0; set(self, NM(3645), Value(t248360), SITE(158210)); t248360; });
(void)({ const bool t248361 = !in__104956; set(self, NM(3634), Value(t248361), SITE(158211)); t248361; });
{
double k_105107 = (truthy(get(st6_104942, NM(780), SITE(158215))) ? ({ double t248367 = (truthy(({ Value t248365; t248365 = ({ const Value t248366 = get(W9_104950, NM(1903), SITE(158212)); if (t248366.none()) goto L248364; get(t248366, NM(491), SITE(158213)); }); L248364: t248365; })) ? (0.045 * num(({ const Value t248362[] = {v_105021, Value(9.0), Value(30.0)}; call(G.ease_267, undefined, t248362, uint32_t(3)); }))) : (0.17 * num(({ const Value t248363[] = {v_105021, Value(50.0), Value(90.0)}; call(G.ease_267, undefined, t248363, uint32_t(3)); })))); (t248367 * num(get(L5_104984, NM(65), SITE(158214)))); }) : 0.0);
(void)({ const double t248368 = k_105107; set(self, NM(629), Value(t248368), SITE(158216)); t248368; });
(void)({ const Value t248369 = ((k_105107 > 0.004) ? listed({Value(((num(element(fwd_105017, 0.0)) * num(v_105021)) * k_105107)), Value(((num(v_105021) * gr_104964) * k_105107)), Value(((num(element(fwd_105017, 2.0)) * num(v_105021)) * k_105107))}) : null); set(self, NM(1057), t248369, SITE(158217)); t248369; });
}
(void)({ const Value t248370 = self; ({ const Value t248371[] = {near14_105009, K2_104983, L5_104984, s2_104946, time_104951}; invoke(t248370, NM(98), SITE(158218), t248371, uint32_t(5)); }); });
(void)({ Value t248373; t248373 = ({ const Value t248374 = get(self, NM(548), SITE(158219)); if (t248374.none()) goto L248372; invoke(t248374, NM(1599), SITE(158220), nullptr, uint32_t(0)); }); L248372: t248373; });
if (truthy(get(W9_104950, NM(457), SITE(158221)))) {
(void)f4871(self, st6_104942);
} else {
if (truthy(get(W9_104950, NM(1933), SITE(158222)))) {
(void)f4921(self, s2_104946);
}
}
for (Walk t248375(({ const Value t248377 = get(st6_104942, NM(2241), SITE(158223)); truthy(t248377) ? t248377 : Value(array()); })); t248375.next();) { const Value t248376 = listOf(t248375.now()); Value w2_105108 = element(t248376, 0.0); Value q2_105109 = element(t248376, 1.0);
(void)({ const Value t248378 = w2_105108; ({ const Value t248379[] = {self, q2_105109}; invoke(t248378, NM(3680), SITE(158224), t248379, uint32_t(2)); }); });
}
for (Walk t248380(({ const Value t248382 = get(get(self, NM(3623), SITE(158225)), NM(197), SITE(158226)); truthy(t248382) ? t248382 : Value(array()); })); t248380.next();) { const Value t248381 = listOf(t248380.now()); Value p_105110 = element(t248381, 0.0); Value c3_105111 = element(t248381, 1.0); Value a2_105112 = element(t248381, 2.0);
(void)({ const Value t248383 = self; ({ const Value t248384[] = {({ const Value t248385 = p_105110; ({ const Value t248386[] = {Value(function(w17777, "", 2, {self}, 2))}; invoke(t248385, NM(16), SITE(158227), t248386, uint32_t(1)); }); }), Value((1.1 + (({ Value t248387 = element(p_105110, 0.0); Jhypot(num(t248387), num(element(p_105110, 2.0))); }) * 0.006))), c3_105111, Value((num(a2_105112) * num(get(get(self, NM(3623), SITE(158228)), NM(65), SITE(158229)))))}; invoke(t248383, NM(1059), SITE(158230), t248384, uint32_t(4)); }); });
}
if (truthy(get(st6_104942, NM(780), SITE(158231)))) {
(void)({ const Value t248388 = get(self, NM(1195), SITE(158232)); ({ const Value t248389[] = {self, K2_104983, L5_104984, time_104951}; invoke(t248388, NM(470), SITE(158233), t248389, uint32_t(4)); }); });
}
(void)({ const Value t248390 = g_104948; ({ const Value t248391[] = {Value(false)}; invoke(t248390, NM(1828), SITE(158234), t248391, uint32_t(1)); }); });
(void)({ const Value t248392 = g_104948; ({ const Value t248393[] = {get(g_104948, NM(3558), SITE(158235)), get(g_104948, NM(3600), SITE(158236))}; invoke(t248392, NM(3601), SITE(158237), t248393, uint32_t(2)); }); });
(void)({ const Value t248394 = gl_104947; ({ const Value t248395[] = {TX(13958)}; invoke(t248394, NM(855), SITE(158238), t248395, uint32_t(1)); }); });
(void)({ const Value t248396 = g_104948; ({ const Value t248397[] = {element(get(get(get(get(gl_104947, NM(124), SITE(158239)), NM(470), SITE(158240)), NM(125), SITE(158241)), NM(81), SITE(158242)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t248396, NM(1829), SITE(158243), t248397, uint32_t(4)); }); });
(void)({ const Value t248398 = gl_104947; ({ const Value t248399[] = {TX(13958), get(self, NM(3641), SITE(158244)), get(self, NM(3645), SITE(158245))}; invoke(t248398, NM(780), SITE(158246), t248399, uint32_t(3)); }); });
(void)({ const Value t248400 = g_104948; ({ const Value t248401[] = {Value(true)}; invoke(t248400, NM(1828), SITE(158247), t248401, uint32_t(1)); }); });
(void)({ const Value t248402 = g_104948; ({ const Value t248403[] = {get(g_104948, NM(3558), SITE(158248)), get(g_104948, NM(3559), SITE(158249))}; invoke(t248402, NM(3601), SITE(158250), t248403, uint32_t(2)); }); });
(void)({ const Value t248404 = self; ({ const Value t248405[] = {gl_104947, g_104948, made(SHAPE(2426), {v_105021, f3_104981, w_104943, h4_104945, Value(yh_105000), Value(gr_104964), up6_104963, Value((num(get(me_104960, NM(60), SITE(158251))) - num(yaw_104982))), ({ const Value t248407 = ({ const bool t248406 = !cock_104954; !t248406 ? Value(t248406) : get(st6_104942, NM(780), SITE(158252)); }); !truthy(t248407) ? t248407 : get(get(self, NM(1195), SITE(158253)), NM(1077), SITE(158254)); }), ({ const bool t248408 = hood_104955; !t248408 ? Value(t248408) : hd_104957->v; }), K2_104983, L5_104984})}; invoke(t248404, NM(563), SITE(158255), t248405, uint32_t(3)); }); });
if (truthy(({ const Value t248413 = ({ const Value t248412 = ({ Value t248410; t248410 = ({ const Value t248411 = get(W9_104950, NM(1903), SITE(158256)); if (t248411.none()) goto L248409; get(t248411, NM(491), SITE(158257)); }); L248409: t248410; }); !truthy(t248412) ? t248412 : Value(in__104956); }); !truthy(t248413) ? t248413 : get(st6_104942, NM(780), SITE(158258)); }))) {
(void)({ const Value t248414 = self; ({ const Value t248415[] = {TX(13862), Value(function(w17778, "", 0, {gl_104947, g_104948, s2_104946, me_104960, Value(hood_104955), Value(reinterpret_cast<uint64_t>(hd_104957), 0), Value(cock_104954), off3_104967, f3_104981, h4_104945, self}, 2))}; invoke(t248414, NM(527), SITE(158259), t248415, uint32_t(2)); }); });
}
if (truthy(get(W9_104950, NM(457), SITE(158260)))) {
{
(void)f4888(self, st6_104942, lit8_104992);
if (!in__104956) {
(void)f4891(self, st6_104942, lit8_104992);
}
}
}
for (Walk t248416(({ const Value t248418 = get(st6_104942, NM(2241), SITE(158261)); truthy(t248418) ? t248418 : Value(array()); })); t248416.next();) { const Value t248417 = listOf(t248416.now()); Value w2_105115 = element(t248417, 0.0); Value q2_105116 = element(t248417, 1.0);
{
(void)({ const Value t248419 = w2_105115; ({ const Value t248420[] = {self, q2_105116, time_104951, Value(in__104956)}; invoke(t248419, NM(1040), SITE(158262), t248420, uint32_t(4)); }); });
if (!cock_104954) {
(void)({ const Value t248421 = w2_105115; ({ const Value t248422[] = {self, q2_105116, lit8_104992}; invoke(t248421, NM(311), SITE(158263), t248422, uint32_t(3)); }); });
}
}
}
if (truthy(({ const Value t248423 = get(st6_104942, NM(2962), SITE(158264)); !truthy(t248423) ? t248423 : Value(cock_104954); }))) {
(void)({ const Value t248424 = self; ({ const Value t248425[] = {TX(14009), Value(function(w17779, "", 0, {st6_104942, gl_104947, w_104943, h4_104945, Value(hy2_104980), here3_104985, J4_104975, self}, 2))}; invoke(t248424, NM(527), SITE(158265), t248425, uint32_t(2)); }); });
}
(void)({ const Value t248426 = g_104948; ({ const Value t248427[] = {null}; invoke(t248426, NM(3547), SITE(158266), t248427, uint32_t(1)); }); });
(void)({ Value t248429; t248429 = ({ const Value t248430 = g_104948; const Value t248431 = get(t248430, NM(3681), SITE(158267)); if (t248431.none()) goto L248428; ({ const Value t248432[] = {get(g_104948, NM(3541), SITE(158268)), listed({get(g_104948, NM(3682), SITE(158269)), get(g_104948, NM(3683), SITE(158270))})}; call(t248431, t248430, t248432, uint32_t(2)); }); }); L248428: t248429; });
(void)({ Value t248435 = get(self, NM(888), SITE(158273)); ({ const Value t248434 = add(({ const Value t248433 = get(get(self, NM(888), SITE(158271)), NM(1199), SITE(158272)); truthy(t248433) ? t248433 : Value(0.0); }), Value(1.0)); set(t248435, NM(1199), t248434, SITE(158274)); t248434; }); });
if (truthy(({ const Value t248436 = get(st6_104942, NM(294), SITE(158275)); truthy(t248436) ? t248436 : Value(less(get(st6_104942, NM(375), SITE(158276)), Value(0.001), 2)); }))) {
(void)({ const Value t248437 = g_104948; invoke(t248437, NM(2851), SITE(158277), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t248438 = c2_104940; invoke(t248438, NM(35), SITE(158278), nullptr, uint32_t(0)); });
if (({ Value t248439 = get(st6_104942, NM(375), SITE(158279)); !equal(t248439, ({ 0.0; undefined; })); })) {
(void)({ const Value t248440 = get(st6_104942, NM(375), SITE(158280)); set(c2_104940, NM(30), t248440, SITE(158281)); t248440; });
}
(void)({ const bool t248441 = true; set(c2_104940, NM(1263), Value(t248441), SITE(158282)); t248441; });
if (truthy(get(self, NM(12), SITE(158283)))) {
{
(void)({ const Value t248442 = c2_104940; ({ const Value t248443[] = {add(Value((2.0 * num(get(box11_104941, NM(7), SITE(158284))))), w_104943), Value(0.0)}; invoke(t248442, NM(187), SITE(158285), t248443, uint32_t(2)); }); });
(void)({ const Value t248444 = c2_104940; ({ const Value t248445[] = {Value((-1.0)), Value(1.0)}; invoke(t248444, NM(188), SITE(158286), t248445, uint32_t(2)); }); });
}
}
(void)({ const Value t248446 = c2_104940; ({ const Value t248447[] = {get(self, NM(888), SITE(158287)), get(box11_104941, NM(7), SITE(158288)), get(box11_104941, NM(8), SITE(158289)), w_104943, h4_104945}; invoke(t248446, NM(47), SITE(158290), t248447, uint32_t(5)); }); });
(void)({ const Value t248448 = c2_104940; invoke(t248448, NM(40), SITE(158291), nullptr, uint32_t(0)); });
}
}
Value mixc18_105023 = get(K2_104983, NM(480), SITE(158292));
if ((cock_104954 && (!truthy(get(self, NM(148), SITE(158293))) || (Jmod(num(get(self, NM(126), SITE(158294))), 20.0) == 0.0)))) {
(void)({ const Value t248451 = ({ const Value t248449 = self; ({ const Value t248450[] = {K2_104983, L5_104984, s2_104946, tar__104988, visible_104989}; invoke(t248449, NM(3684), SITE(158295), t248450, uint32_t(5)); }); }); set(self, NM(148), t248451, SITE(158296)); t248451; });
}
if (cock_104954) {
(void)({ Value t248453 = get(self, NM(148), SITE(158298)); ({ const Value t248452 = (truthy(get(st6_104942, NM(780), SITE(158297))) ? f5320(self, K2_104983, s2_104946, st6_104942) : null); set(t248453, NM(780), t248452, SITE(158299)); t248452; }); });
}
return made(SHAPE(2427), {here3_104985, (cock_104954 ? get(self, NM(148), SITE(158300)) : null), get(K2_104983, NM(559), SITE(158301)), Value((num(w_104943) / 2.0)), Value((num(h0_104944) * 0.8)), Value((num(f3_104981) / num(back6_104958))), Value(false), null, L5_104984, Value(({ Value t248454 = get(K2_104983, NM(1436), SITE(158302)); Jmax(num(t248454), num(get(K2_104983, NM(1496), SITE(158303)))); })), get(K2_104983, NM(1495), SITE(158304)), Value(function(w17780, "tone", 1, {}, 2)), TX(749), f3_104981, Value(yh_105000), Value(hy2_104980), get(gl_104947, NM(2854), SITE(158305)), mixc18_105023});
}
// bodies 149638
Value w17781(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near14_105118 = c[0]; Value far8_105119 = c[1]; Value K2_105120 = c[2]; Value L5_105121 = c[3]; Value lit8_105122 = c[4]; Value O2_105123 = c[5]; Value seen4_105124 = c[6]; Value roofed3_105125 = c[7]; 
Value gl_105126 = get(self, NM(537), SITE(158427)); Value g_105127 = get(gl_105126, NM(127), SITE(158428)); Value sun_105128 = get(get(K2_105120, NM(544), SITE(158429)), NM(501), SITE(158430)); double a2_105130 = Jmax(0.02, std::sin(num(get(sun_105128, NM(547), SITE(158431)))));
(void)({ const Value t248591 = g_105127; ({ const Value t248592[] = {get(g_105127, NM(1826), SITE(158432))}; invoke(t248591, NM(1984), SITE(158433), t248592, uint32_t(1)); }); });
(void)({ const Value t248593 = gl_105126; ({ const Value t248594[] = {TX(1111), made(SHAPE(2429), {Value(0.0), seen4_105124, Value(0.0), listed({Value(({ double t248595 = std::sin(num(get(sun_105128, NM(550), SITE(158434)))); (t248595 * std::cos(num(get(sun_105128, NM(547), SITE(158435))))); })), Value(a2_105130), Value(({ double t248596 = (-std::cos(num(get(sun_105128, NM(550), SITE(158436))))); (t248596 * std::cos(num(get(sun_105128, NM(547), SITE(158437))))); }))}), Value((truthy(roofed3_105125) ? 0.0 : ({ double t248598 = Jmin(1.0, num(get(L5_105121, NM(513), SITE(158438)))); (t248598 * num(({ const Value t248597[] = {Value(std::sin(num(get(sun_105128, NM(547), SITE(158439))))), Value((-0.02)), Value(0.06)}; call(G.ease_267, undefined, t248597, uint32_t(3)); }))); }))), listed({Value(f17782(0.0, L5_105121)), Value(f17782(1.0, L5_105121)), Value(f17782(2.0, L5_105121))}), listed({Value(f17782(3.0, L5_105121)), Value(f17782(4.0, L5_105121)), Value(f17782(5.0, L5_105121))})})}; invoke(t248593, NM(855), SITE(158440), t248594, uint32_t(2)); }); });

{ Value n3_105137 = lengthOf(near14_105118, SITE(158441));
for (; truthy(({ const double t248600 = num(n3_105137); n3_105137 = Value((t248600 - 1.0)); t248600; })); ) {
{
Value q2_105138 = element(near14_105118, n3_105137);
bool on14_105139 = false;
for (Walk t248601(get(q2_105138, NM(637), SITE(158442))); t248601.next();) { Value i_105140 = t248601.now();
if (truthy(({ Value t248603; t248603 = ({ const Value t248604 = i_105140; if (t248604.none()) goto L248602; get(t248604, NM(688), SITE(158443)); }); L248602: t248603; }))) {
{
if (!on14_105139) {
{
(void)({ const Value t248605 = gl_105126; ({ const Value t248606[] = {TX(624), ({ const Value t248607[] = {q2_105138}; call(O2_105123, undefined, t248607, uint32_t(1)); })}; invoke(t248605, NM(76), SITE(158444), t248606, uint32_t(2)); }); });
(void)(on14_105139 = true);
}
}
(void)f17783(i_105140, gl_105126, lit8_105122);
}
}
}
}
} }
Value edge8_105132 = ({ const Value t248608 = near14_105118; ({ const Value t248609[] = {Value(function(w17785, "", 1, {K2_105120, seen4_105124}, 2))}; invoke(t248608, NM(70), SITE(158445), t248609, uint32_t(1)); }); });
if (truthy(lengthOf(edge8_105132, SITE(158446)))) {
{
(void)({ const Value t248610 = gl_105126; ({ const Value t248611[] = {TX(14013), Value(1.0)}; invoke(t248610, NM(76), SITE(158447), t248611, uint32_t(2)); }); });

(void)({ const Value t248612 = g_105127; ({ const Value t248613[] = {Value(false), Value(false), Value(false), Value(false)}; invoke(t248612, NM(3677), SITE(158448), t248613, uint32_t(4)); }); });
(void)f17787(edge8_105132, gl_105126, O2_105123, lit8_105122);
(void)({ const Value t248614 = g_105127; ({ const Value t248615[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t248614, NM(3677), SITE(158449), t248615, uint32_t(4)); }); });
(void)({ const Value t248616 = g_105127; ({ const Value t248617[] = {get(g_105127, NM(1826), SITE(158450))}; invoke(t248616, NM(1827), SITE(158451), t248617, uint32_t(1)); }); });
(void)({ const Value t248618 = g_105127; ({ const Value t248619[] = {get(g_105127, NM(3613), SITE(158452))}; invoke(t248618, NM(3614), SITE(158453), t248619, uint32_t(1)); }); });
(void)f17787(edge8_105132, gl_105126, O2_105123, lit8_105122);
(void)({ const Value t248620 = g_105127; ({ const Value t248621[] = {get(g_105127, NM(1826), SITE(158454))}; invoke(t248620, NM(1984), SITE(158455), t248621, uint32_t(1)); }); });
(void)({ const Value t248622 = gl_105126; ({ const Value t248623[] = {TX(14013), Value(0.0)}; invoke(t248622, NM(76), SITE(158456), t248623, uint32_t(2)); }); });
}
}
(void)({ const Value t248624 = gl_105126; ({ const Value t248625[] = {TX(14014), Value(1000000.0)}; invoke(t248624, NM(76), SITE(158457), t248625, uint32_t(2)); }); });
for (Walk t248626(far8_105119); t248626.next();) { Value q2_105146 = t248626.now();
{
(void)({ const Value t248627 = gl_105126; ({ const Value t248628[] = {TX(624), ({ const Value t248629 = self; ({ const Value t248630[] = {q2_105146, get(self, NM(287), SITE(158458))}; invoke(t248629, NM(3685), SITE(158459), t248630, uint32_t(2)); }); })}; invoke(t248627, NM(76), SITE(158460), t248628, uint32_t(2)); }); });
(void)f17783(q2_105146, gl_105126, lit8_105122);
}
}
(void)({ const Value t248631 = g_105127; ({ const Value t248632[] = {get(g_105127, NM(1826), SITE(158461))}; invoke(t248631, NM(1827), SITE(158462), t248632, uint32_t(1)); }); });
return undefined;
}
// body 149965
Value w17808(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh4_105372 = c[0]; Value p_105373 = c[1]; Value a2_105374 = c[2]; Value pitch_105375 = c[3]; Value roll6_105376 = c[4]; Value lamps4_105377 = c[5]; Value K2_105378 = c[6]; Value L5_105379 = c[7]; Value cheap_105380 = c[8]; Value bent2_105381 = c[9]; Value who3_105382 = c[10]; 
Value gl_105383 = get(self, NM(537), SITE(158959)); Value g_105384 = get(gl_105383, NM(127), SITE(158960)); Value e_105385 = get(self, NM(287), SITE(158961)); Value at19_105386 = listed({Value(({ Value t249199 = element(p_105373, 0.0); (num(t249199) - num(element(e_105385, 0.0))); })), Value(({ Value t249200 = element(p_105373, 1.0); (num(t249200) - num(element(e_105385, 1.0))); })), Value(({ Value t249201 = element(p_105373, 2.0); (num(t249201) - num(element(e_105385, 2.0))); }))}); Value turn8_105387 = ({ const Value t249202[] = {a2_105374, pitch_105375, roll6_105376}; call(G.turnOf3_4768, undefined, t249202, uint32_t(3)); }); Value sun_105388 = get(get(K2_105378, NM(544), SITE(158962)), NM(501), SITE(158963));
if (truthy(get(self, NM(12), SITE(158964)))) {
{ double i_105391 = 0.0;
for (; (i_105391 < 3.0); (i_105391 = (i_105391 + 1.0))) {
(void)({ const Value t249204 = turn8_105387; const Value t249205 = Value(i_105391); const Value t249206 = element(t249204, t249205); const double t249207 = (num(t249206) * (-1.0)); put(t249204, t249205, Value(t249207)); t249207; });
} }
}
if (!equal(cheap_105380, Value(2.0))) {
{
(void)({ const Value t249208 = self; ({ const Value t249209[] = {at19_105386, turn8_105387, sh4_105372, Value((0.34 + (0.3 * num(get(L5_105379, NM(501), SITE(158965))))))}; invoke(t249208, NM(239), SITE(158966), t249209, uint32_t(4)); }); });
}
}
if (equal(cheap_105380, Value(3.0))) {
return undefined;
}
Value po_105389 = ({ const Value t249211 = self; Value t249210 = get(t249211, NM(3430), SITE(158967)); if (!truthy(t249210)) { t249210 = ({ const Value t249212[] = {Value(16.0)}; construct(global(NM(205), SITE(158969)), t249212, uint32_t(1)); }); set(t249211, NM(3430), t249210, SITE(158968)); } t249210; });
Value pc_105390 = ({ const Value t249214 = self; Value t249213 = get(t249214, NM(3692), SITE(158970)); if (!truthy(t249213)) { t249213 = listed({Value(1.0), Value(1.0), Value(1.0)}); set(t249214, NM(3692), t249213, SITE(158971)); } t249213; });
(void)({ const Value t249215 = po_105389; ({ const Value t249216[] = {Value(0.0)}; invoke(t249215, NM(204), SITE(158972), t249216, uint32_t(1)); }); });
(void)({ const Value t249217 = self; ({ const Value t249218[] = {at19_105386, po_105389, pc_105390, L5_105379, cheap_105380, Value(equal(sh4_105372, ({ Value t249220; t249220 = ({ const Value t249221 = get(get(self, NM(1195), SITE(158973)), NM(1077), SITE(158974)); if (t249221.none()) goto L249219; get(t249221, NM(124), SITE(158975)); }); L249219: t249220; }))), (truthy(({ const Value t249224 = get(sh4_105372, NM(212), SITE(158977)); !truthy(t249224) ? t249224 : Value(!truthy(cheap_105380)); })) ? ({ const Value t249222 = self; ({ const Value t249223[] = {at19_105386}; invoke(t249222, NM(3693), SITE(158976), t249223, uint32_t(1)); }); }) : Value(0.0))}; invoke(t249217, NM(3694), SITE(158978), t249218, uint32_t(7)); }); });
(void)({ const Value t249225 = gl_105383; ({ const Value t249226[] = {get(sh4_105372, NM(1442), SITE(158979))}; invoke(t249225, NM(1137), SITE(158980), t249226, uint32_t(1)); }); });
(void)({ const Value t249227 = gl_105383; ({ const Value t249228[] = {TX(2744), made(SHAPE(2437), {Value(0.0), turn8_105387, ({ const Value t249232 = ({ Value t249230; t249230 = ({ const Value t249231 = bent2_105381; if (t249231.none()) goto L249229; get(t249231, NM(60), SITE(158981)); }); L249229: t249230; }); truthy(t249232) ? t249232 : G.NONE9_4981; }), ({ const Value t249236 = ({ Value t249234; t249234 = ({ const Value t249235 = bent2_105381; if (t249235.none()) goto L249233; get(t249235, NM(129), SITE(158982)); }); L249233: t249234; }); truthy(t249236) ? t249236 : G.NONE9_4981; }), po_105389, pc_105390, Value(1.0), Value(1.0), get(sh4_105372, NM(6), SITE(158983)), get(sh4_105372, NM(328), SITE(158984)), lamps4_105377, get(sh4_105372, NM(1778), SITE(158985)), listed({Value(({ double t249237 = std::sin(num(get(sun_105388, NM(550), SITE(158986)))); (t249237 * std::cos(num(get(sun_105388, NM(547), SITE(158987))))); })), Value(Jmax(0.05, std::sin(num(get(sun_105388, NM(547), SITE(158988)))))), Value(({ double t249238 = (-std::cos(num(get(sun_105388, NM(550), SITE(158989))))); (t249238 * std::cos(num(get(sun_105388, NM(547), SITE(158990))))); }))}), get(L5_105379, NM(501), SITE(158991)), Value((equal(cheap_105380, Value(2.0)) ? 0.0 : 1.0)), get(sh4_105372, NM(140), SITE(158992)), Value(5.0), G.NONE9_4981, get(self, NM(2436), SITE(158993)), get(self, NM(898), SITE(158994)), (truthy(get(sh4_105372, NM(212), SITE(158997))) ? ({ const Value t249239 = self; ({ const Value t249240[] = {at19_105386, turn8_105387, who3_105382, get(sh4_105372, NM(1944), SITE(158995))}; invoke(t249239, NM(3698), SITE(158996), t249240, uint32_t(4)); }); }) : Value(0.0))})}; invoke(t249227, NM(855), SITE(158998), t249228, uint32_t(2)); }); });
if (truthy(({ const Value t249245 = ({ const Value t249241 = get(sh4_105372, NM(160), SITE(158999)); !truthy(t249241) ? t249241 : element(get(self, NM(3667), SITE(159000)), 0.0); }); !truthy(t249245) ? t249245 : Value(equal(sh4_105372, ({ Value t249243; t249243 = ({ const Value t249244 = get(get(self, NM(1195), SITE(159001)), NM(1077), SITE(159002)); if (t249244.none()) goto L249242; get(t249244, NM(124), SITE(159003)); }); L249242: t249243; }))); }))) {
{
(void)({ const Value t249246 = gl_105383; ({ const Value t249247[] = {TX(14017), get(self, NM(3667), SITE(159004))}; invoke(t249246, NM(76), SITE(159005), t249247, uint32_t(2)); }); });
(void)({ const Value t249248 = gl_105383; ({ const Value t249249[] = {TX(4899), get(sh4_105372, NM(160), SITE(159006))}; invoke(t249248, NM(76), SITE(159007), t249249, uint32_t(2)); }); });
(void)({ const Value t249250 = gl_105383; ({ const Value t249251[] = {TX(14018), get(get(gl_105383, NM(2080), SITE(159008)), NM(545), SITE(159009))}; invoke(t249250, NM(76), SITE(159010), t249251, uint32_t(2)); }); });
}
}
(void)({ const Value t249252 = gl_105383; ({ const Value t249253[] = {TX(624), at19_105386}; invoke(t249252, NM(76), SITE(159011), t249253, uint32_t(2)); }); });
if ((!truthy(get(sh4_105372, NM(212), SITE(159012))) && !truthy(cheap_105380))) {
{
(void)({ const Value t249254 = g_105384; ({ const Value t249255[] = {get(g_105384, NM(3598), SITE(159013))}; invoke(t249254, NM(1827), SITE(159014), t249255, uint32_t(1)); }); });
(void)({ const Value t249256 = g_105384; ({ const Value t249257[] = {(truthy(get(self, NM(12), SITE(159017))) ? get(g_105384, NM(3699), SITE(159015)) : get(g_105384, NM(3700), SITE(159016)))}; invoke(t249256, NM(3701), SITE(159018), t249257, uint32_t(1)); }); });
(void)({ const Value t249258 = gl_105383; ({ const Value t249259[] = {get(sh4_105372, NM(1890), SITE(159019))}; invoke(t249258, NM(451), SITE(159020), t249259, uint32_t(1)); }); });
(void)({ const Value t249260 = g_105384; ({ const Value t249261[] = {get(g_105384, NM(3598), SITE(159021))}; invoke(t249260, NM(1984), SITE(159022), t249261, uint32_t(1)); }); });
}
}
(void)({ const Value t249262 = gl_105383; ({ const Value t249263[] = {TX(969), Value(0.0)}; invoke(t249262, NM(76), SITE(159023), t249263, uint32_t(2)); }); });
(void)({ const Value t249264 = gl_105383; ({ const Value t249265[] = {get(sh4_105372, NM(1890), SITE(159024))}; invoke(t249264, NM(451), SITE(159025), t249265, uint32_t(1)); }); });
return undefined;
}
// upright3 150202
Value w17835(const Call& c) { (void)c;     Value box11_105582 = c[0]; 
return Value((equal(Value(kindOf(globalOr(NM(9)))), TX(0)) ? ({ Value t249632 = get(box11_105582, NM(140), SITE(159310)); less(t249632, get(box11_105582, NM(4), SITE(159311)), 1); }) : ({ Value t249633 = global(NM(10), SITE(159312)); less(t249633, global(NM(9), SITE(159313)), 1); })));
}
// hold 152053
Value w17990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_106465 = c[0]; Value what_106466 = c[1]; 
if (((((equal(what_106466, TX(1144)) || equal(what_106466, TX(636))) || equal(what_106466, TX(1738))) || equal(what_106466, TX(1217))) || equal(what_106466, TX(588)))) {
return undefined;
}
if (equal(get(self, NM(84), SITE(160965)), TX(1144))) {
{
(void)({ const double t251681 = ((num(element(n3_106465, 11.0)) * 0.2) + 0.02); put(n3_106465, Value(11.0), Value(t251681)); t251681; });
(void)({ const double t251682 = (-0.655); put(n3_106465, Value(12.0), Value(t251682)); t251682; });
if (equal(what_106466, TX(638))) {
(void)({ const double t251683 = ((-3.0) * G.D6_5033); put(n3_106465, Value(1.0), Value(t251683)); t251683; });
}
}
} else {
if ((equal(get(self, NM(84), SITE(160966)), TX(2775)) || equal(get(self, NM(84), SITE(160967)), TX(267)))) {
{
if ((!equal(what_106466, TX(1417)) && !equal(what_106466, TX(1241)))) {
{
(void)({ const double t251684 = ((num(element(n3_106465, 9.0)) * 0.25) + 0.02); put(n3_106465, Value(9.0), Value(t251684)); t251684; });
(void)({ const double t251685 = (-0.6); put(n3_106465, Value(10.0), Value(t251685)); t251685; });
}
}
}
} else {
if (equal(get(self, NM(84), SITE(160968)), TX(2786))) {
{
(void)({ const Value t251686[] = {n3_106465, Value(0.0), TX(1379)}; call(G.hand_5073, undefined, t251686, uint32_t(3)); });
(void)({ const Value t251687[] = {n3_106465, Value(1.0), TX(1379)}; call(G.hand_5073, undefined, t251687, uint32_t(3)); });
}
}
}
}
return undefined;
}
// function 152869
Value w18046(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_106746 = c[0]; 
return ({ const Value t252613 = self; ({ const Value t252614[] = {s2_106746}; invoke(t252613, NM(3808), SITE(161672), t252614, uint32_t(1)); }); });
}
// stuck 153003
Value w18054(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106787 = c[0]; 
return Value((((!!truthy(get(self, NM(2210), SITE(161890))) && less(get(get(self, NM(2210), SITE(161891)), NM(2178), SITE(161892)), Value(0.0), 1)) || less(get(t_106787, NM(2001), SITE(161893)), Value(0.0), 2)) || less(get(t_106787, NM(2008), SITE(161894)), Value(0.0), 2)));
}
// opening 153747
Value w18084(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107189 = c[0]; Value ox_107190 = c[1]; Value y_107191 = c[2]; Value k_107192 = c[3]; 
Value q2_107193 = get(self, NM(1082), SITE(163018)); const Value t254018 = listOf(get(self, NM(818), SITE(163019))); Value sx_107194 = element(t254018, 0.0); Value sy_107195 = element(t254018, 1.0);
(void)({ const Value t254019 = x_107189; invoke(t254019, NM(35), SITE(163020), nullptr, uint32_t(0)); });
(void)({ const Value t254020 = x_107189; invoke(t254020, NM(119), SITE(163021), nullptr, uint32_t(0)); });
(void)({ const Value t254021 = self; ({ const Value t254022[] = {x_107189, ox_107190, y_107191, k_107192}; invoke(t254021, NM(360), SITE(163022), t254022, uint32_t(4)); }); });
(void)({ const Value t254023 = TX(2694); set(x_107189, NM(27), t254023, SITE(163023)); t254023; });
(void)({ const Value t254024 = x_107189; invoke(t254024, NM(204), SITE(163024), nullptr, uint32_t(0)); });
(void)({ const Value t254025 = x_107189; invoke(t254025, NM(35), SITE(163025), nullptr, uint32_t(0)); });
(void)({ const Value t254026 = x_107189; invoke(t254026, NM(121), SITE(163026), nullptr, uint32_t(0)); });
(void)({ const Value t254027 = TX(14060); set(x_107189, NM(27), t254027, SITE(163027)); t254027; });
(void)({ const Value t254028 = x_107189; ({ const Value t254029[] = {f18085(get(q2_107193, NM(321), SITE(163028)), ox_107190, k_107192), Value(f18086(Value((num(get(q2_107193, NM(13), SITE(163029))) - 0.05)), y_107191, k_107192)), Value((({ Value t254030 = get(q2_107193, NM(322), SITE(163030)); (num(t254030) - num(get(q2_107193, NM(321), SITE(163031)))); }) * num(k_107192))), Value(((({ Value t254031 = get(q2_107193, NM(13), SITE(163032)); (num(t254031) - num(get(q2_107193, NM(138), SITE(163033)))); }) - 0.02) * num(k_107192)))}; invoke(t254028, NM(46), SITE(163034), t254029, uint32_t(4)); }); });
(void)({ const Value t254032 = TX(225); set(x_107189, NM(325), t254032, SITE(163035)); t254032; });
(void)({ const Value t254033 = TX(225); set(x_107189, NM(303), t254033, SITE(163036)); t254033; });
for (Walk t254034(listed({listed({TX(389), Value(0.19)}), listed({TX(4201), Value(0.15)})})); t254034.next();) { const Value t254035 = listOf(t254034.now()); Value c2_107200 = element(t254035, 0.0); Value w_107201 = element(t254035, 1.0);
{
(void)({ const Value t254036 = c2_107200; set(x_107189, NM(289), t254036, SITE(163037)); t254036; });
(void)({ const double t254037 = (num(w_107201) * num(k_107192)); set(x_107189, NM(290), Value(t254037), SITE(163038)); t254037; });
(void)({ const Value t254038 = x_107189; invoke(t254038, NM(119), SITE(163039), nullptr, uint32_t(0)); });
(void)({ const Value t254039 = x_107189; ({ const Value t254040[] = {f18085(add(sx_107194, Value(0.3)), ox_107190, k_107192), Value(f18086(Value((num(sy_107195) - 0.12)), y_107191, k_107192))}; invoke(t254039, NM(326), SITE(163040), t254040, uint32_t(2)); }); });
(void)({ const Value t254041 = x_107189; ({ const Value t254042[] = {f18085(Value((num(sx_107194) - 0.1)), ox_107190, k_107192), Value(f18086(Value((num(sy_107195) - 0.17)), y_107191, k_107192))}; invoke(t254041, NM(276), SITE(163041), t254042, uint32_t(2)); }); });
(void)({ const Value t254043 = x_107189; ({ const Value t254044[] = {f18085(Value((num(sx_107194) - 0.27)), ox_107190, k_107192), Value(f18086(add(sy_107195, Value(0.38)), y_107191, k_107192))}; invoke(t254043, NM(276), SITE(163042), t254044, uint32_t(2)); }); });
(void)({ const Value t254045 = x_107189; invoke(t254045, NM(291), SITE(163043), nullptr, uint32_t(0)); });
(void)({ const double t254046 = ((num(w_107201) * 0.72) * num(k_107192)); set(x_107189, NM(290), Value(t254046), SITE(163044)); t254046; });
(void)({ const Value t254047 = x_107189; invoke(t254047, NM(119), SITE(163045), nullptr, uint32_t(0)); });
(void)({ const Value t254048 = x_107189; ({ const Value t254049[] = {f18085(Value((num(sx_107194) - 0.3)), ox_107190, k_107192), Value(f18086(add(sy_107195, Value(0.58)), y_107191, k_107192))}; invoke(t254048, NM(326), SITE(163046), t254049, uint32_t(2)); }); });
(void)({ const Value t254050 = x_107189; ({ const Value t254051[] = {f18085(Value((num(sx_107194) - 0.31)), ox_107190, k_107192), Value(f18086(add(sy_107195, Value(0.64)), y_107191, k_107192))}; invoke(t254050, NM(276), SITE(163047), t254051, uint32_t(2)); }); });
(void)({ const Value t254052 = x_107189; invoke(t254052, NM(291), SITE(163048), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t254053 = TX(4224); set(x_107189, NM(289), t254053, SITE(163049)); t254053; });
(void)({ const double t254054 = Jmax(1.0, (0.03 * num(k_107192))); set(x_107189, NM(290), Value(t254054), SITE(163050)); t254054; });
(void)({ const Value t254055 = x_107189; invoke(t254055, NM(119), SITE(163051), nullptr, uint32_t(0)); });
(void)({ const Value t254056 = x_107189; ({ const Value t254057[] = {f18085(add(sx_107194, Value(0.5)), ox_107190, k_107192), Value(f18086(add(sy_107195, Value(0.12)), y_107191, k_107192))}; invoke(t254056, NM(326), SITE(163052), t254057, uint32_t(2)); }); });
(void)({ const Value t254058 = x_107189; ({ const Value t254059[] = {f18085(add(sx_107194, Value(0.37)), ox_107190, k_107192), Value(f18086(add(sy_107195, Value(0.45)), y_107191, k_107192))}; invoke(t254058, NM(276), SITE(163053), t254059, uint32_t(2)); }); });
(void)({ const Value t254060 = x_107189; invoke(t254060, NM(291), SITE(163054), nullptr, uint32_t(0)); });
(void)({ const Value t254061 = TX(2784); set(x_107189, NM(27), t254061, SITE(163055)); t254061; });
(void)({ const Value t254062 = x_107189; invoke(t254062, NM(119), SITE(163056), nullptr, uint32_t(0)); });
(void)({ const Value t254063 = x_107189; ({ const Value t254064[] = {f18085(add(get(q2_107193, NM(322), SITE(163057)), Value(0.1)), ox_107190, k_107192), Value(f18086(add(get(q2_107193, NM(138), SITE(163058)), Value(0.02)), y_107191, k_107192))}; invoke(t254063, NM(326), SITE(163059), t254064, uint32_t(2)); }); });
(void)({ const Value t254065 = x_107189; ({ const Value t254066[] = {f18085(add(sx_107194, Value(0.6)), ox_107190, k_107192), Value(f18086(get(q2_107193, NM(138), SITE(163060)), y_107191, k_107192))}; invoke(t254065, NM(276), SITE(163061), t254066, uint32_t(2)); }); });
(void)({ const Value t254067 = x_107189; ({ const Value t254068[] = {f18085(add(sx_107194, Value(0.66)), ox_107190, k_107192), Value(f18086(Value((num(sy_107195) - 0.05)), y_107191, k_107192))}; invoke(t254067, NM(276), SITE(163062), t254068, uint32_t(2)); }); });
(void)({ const Value t254069 = x_107189; ({ const Value t254070[] = {f18085(add(get(q2_107193, NM(322), SITE(163063)), Value(0.1)), ox_107190, k_107192), Value(f18086(Value((num(sy_107195) - 0.2)), y_107191, k_107192))}; invoke(t254069, NM(276), SITE(163064), t254070, uint32_t(2)); }); });
(void)({ const Value t254071 = x_107189; invoke(t254071, NM(204), SITE(163065), nullptr, uint32_t(0)); });
(void)({ const Value t254073 = ({ const Value t254072 = get(self, NM(1232), SITE(163066)); truthy(t254072) ? t254072 : G.FILL2_5035; }); set(x_107189, NM(27), t254073, SITE(163067)); t254073; });
(void)({ const Value t254074 = x_107189; ({ const Value t254075[] = {f18085(Value((num(get(q2_107193, NM(321), SITE(163068))) - 0.1)), ox_107190, k_107192), Value(f18086(add(get(q2_107193, NM(813), SITE(163069)), Value(0.045)), y_107191, k_107192)), Value(((({ Value t254076 = get(q2_107193, NM(322), SITE(163070)); (num(t254076) - num(get(q2_107193, NM(321), SITE(163071)))); }) + 0.2) * num(k_107192))), Value((0.06 * num(k_107192)))}; invoke(t254074, NM(46), SITE(163072), t254075, uint32_t(4)); }); });
(void)({ const Value t254077 = TX(4421); set(x_107189, NM(27), t254077, SITE(163073)); t254077; });
(void)({ const Value t254078 = x_107189; ({ const Value t254079[] = {f18085(Value((num(get(q2_107193, NM(321), SITE(163074))) - 0.1)), ox_107190, k_107192), Value(f18086(add(get(q2_107193, NM(813), SITE(163075)), Value(0.045)), y_107191, k_107192)), Value(((({ Value t254080 = get(q2_107193, NM(322), SITE(163076)); (num(t254080) - num(get(q2_107193, NM(321), SITE(163077)))); }) + 0.2) * num(k_107192))), Value((0.06 * num(k_107192)))}; invoke(t254078, NM(46), SITE(163078), t254079, uint32_t(4)); }); });
(void)({ const Value t254081 = x_107189; invoke(t254081, NM(40), SITE(163079), nullptr, uint32_t(0)); });
(void)({ const Value t254082 = x_107189; invoke(t254082, NM(119), SITE(163080), nullptr, uint32_t(0)); });
(void)({ const Value t254083 = self; ({ const Value t254084[] = {x_107189, ox_107190, y_107191, k_107192}; invoke(t254083, NM(360), SITE(163081), t254084, uint32_t(4)); }); });
(void)({ const Value t254086 = ({ const Value t254085 = self; invoke(t254085, NM(725), SITE(163082), nullptr, uint32_t(0)); }); set(x_107189, NM(289), t254086, SITE(163083)); t254086; });
(void)({ const double t254087 = 1.0; set(x_107189, NM(290), Value(t254087), SITE(163084)); t254087; });
(void)({ const Value t254088 = TX(225); set(x_107189, NM(303), t254088, SITE(163085)); t254088; });
(void)({ const Value t254089 = x_107189; invoke(t254089, NM(291), SITE(163086), nullptr, uint32_t(0)); });
(void)({ const Value t254090 = x_107189; invoke(t254090, NM(40), SITE(163087), nullptr, uint32_t(0)); });
return undefined;
}
// rest 155009
Value w18173(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_107880 = c[0]; 
(void)({ const Value t255789 = self; invoke(t255789, NM(1009), SITE(164559), nullptr, uint32_t(0)); });
(void)({ const double t255790 = 0.0; set(self, NM(152), Value(t255790), SITE(164560)); t255790; });
(void)({ const bool t255791 = false; set(self, NM(2261), Value(t255791), SITE(164561)); t255791; });
(void)({ const Value t255793 = add(({ const Value t255792 = get(self, NM(2025), SITE(164562)); truthy(t255792) ? t255792 : Value(0.0); }), dt_107880); set(self, NM(2025), t255793, SITE(164563)); t255793; });
return Value((({ Value t255794 = get(self, NM(2025), SITE(164564)); less(t255794, Value(G.KEEP7_5124), 0); }) && !truthy(get(self, NM(2373), SITE(164565)))));
}
// function 156301
Value w18309(const Call& c) { (void)c;     Value c2_108449 = c[0]; 
return glue({TX(14140), ({ const Value t257790 = c2_108449; ({ const Value t257791[] = {Value(0.0)}; invoke(t257790, NM(738), SITE(166583), t257791, uint32_t(1)); }); }), TX(243)});
}
// add 156800
Value w18375(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108639 = c[0]; Value v_108640 = c[1]; Value most2_108641 = c[2]; 
while ((less(lengthOf(get(self, NM(117), SITE(167218)), SITE(167219)), most2_108641, 0) && less(t_108639, Value(({ Value t258385 = lengthOf(get(self, NM(117), SITE(167220)), SITE(167221)); (num(t258385) / num(get(self, NM(1632), SITE(167222)))); })), 3))) {
{
double w_108642 = ({ Value t258386 = lengthOf(get(self, NM(117), SITE(167223)), SITE(167224)); (num(t258386) / num(get(self, NM(1632), SITE(167225)))); }); double f3_108643 = (((equal(get(self, NM(174), SITE(167228)), null) || less(t_108639, get(self, NM(174), SITE(167229)), 2)) || less(get(self, NM(174), SITE(167230)), Value(w_108642), 1)) ? 1.0 : ({ double t258387 = (w_108642 - num(get(self, NM(174), SITE(167226)))); (t258387 / (num(t_108639) - num(get(self, NM(174), SITE(167227))))); }));
(void)({ const Value t258388 = get(self, NM(117), SITE(167231)); ({ const Value t258389[] = {Value(num(({ const Value t258391 = (equal(get(self, NM(174), SITE(167234)), null) ? v_108640 : ({ Value t258390 = get(self, NM(296), SITE(167232)); add(t258390, Value(((num(v_108640) - num(get(self, NM(296), SITE(167233)))) * f3_108643))); })); ({ const Value t258392[] = {get(self, NM(2775), SITE(167235))}; invoke(t258391, NM(437), SITE(167236), t258392, uint32_t(1)); }); })))}; invoke(t258388, NM(2), SITE(167237), t258389, uint32_t(1)); }); });
}
}
(void)({ const Value t258393 = t_108639; set(self, NM(174), t258393, SITE(167238)); t258393; });
(void)({ const Value t258394 = v_108640; set(self, NM(296), t258394, SITE(167239)); t258394; });
return undefined;
}
// spell2 157153
Value w18392(const Call& c) { Globals& G = *now_; (void)c;     Value s2_108675 = c[0]; 
Value l_108676 = Value(array());
for (Walk t258463(Value(toStr(({ const Value t258464 = s2_108675; !t258464.none() ? t258464 : TX(2); })))); t258463.next();) { Value c2_108677 = t258463.now();
{
Value k_108678 = ({ const Value t258465 = G.ABC_5243; ({ const Value t258466[] = {c2_108677}; invoke(t258465, NM(229), SITE(167274), t258466, uint32_t(1)); }); });
if (less(k_108678, Value(0.0), 3)) {
(void)({ const Value t258467 = l_108676; ({ const Value t258468[] = {k_108678}; invoke(t258467, NM(2), SITE(167275), t258468, uint32_t(1)); }); });
}
}
}
return l_108676;
}
// longer2 158041
Value w18460(const Call& c) { Globals& G = *now_; (void)c;     Value metres_108976 = c[0]; Value i_108977 = c[1]; 
return (truthy(({ const Value t259450[] = {i_108977}; call(G.bike_5305, undefined, t259450, uint32_t(1)); })) ? Value(0.0) : ({ const Value t259449[] = {Value(((num(metres_108976) - 8000.0) / 11000.0)), Value(0.0), Value(1.2)}; call(G.clamp4_264, undefined, t259449, uint32_t(3)); }));
}
// ease31 159766
Value f18608(Value v_109592, double to2_109593, double s2_109594, Value dt_109589) { 
return add(v_109592, Value(({ double t261536 = (to2_109593 - num(v_109592)); (t261536 * Jmin(1.0, (num(dt_109589) / s2_109594))); })));
}
// function 160228
Value w18690(const Call& c) { (void)c;     Value e_109831 = c[0]; 
return Value(({ double t262417 = (({ Value t262416 = ({ Value t262413 = ({ const Value t262409 = e_109831; ({ const Value t262410[] = {TX(486)}; invoke(t262409, NM(81), SITE(171173), t262410, uint32_t(1)); }); }); add(t262413, ({ const Value t262411 = e_109831; ({ const Value t262412[] = {Value(350.0)}; invoke(t262411, NM(450), SITE(171174), t262412, uint32_t(1)); }); })); }); (num(t262416) * num(({ const Value t262414 = e_109831; ({ const Value t262415[] = {Value(0.0), Value(5.0)}; invoke(t262414, NM(624), SITE(171175), t262415, uint32_t(2)); }); }))); }) * 0.7); (t262417 * double(less(get(e_109831, NM(140), SITE(171176)), Value(1700.0), 0))); }));
}
// function 160239
Value w18701(const Call& c) { Globals& G = *now_; (void)c;     Value e_109842 = c[0]; 
return Value((({ double t262513 = ({ Value t262510 = ({ Value t262506 = ({ const Value t262503 = e_109842; ({ const Value t262504[] = {TX(571)}; invoke(t262503, NM(81), SITE(171227), t262504, uint32_t(1)); }); }); add(t262506, Value((0.35 * num(({ const Value t262505[] = {e_109842, TX(6779), TX(2215)}; call(G.at16_5367, undefined, t262505, uint32_t(3)); }))))); }); (num(t262510) * num(({ Value t262509 = ({ const Value t262507 = e_109842; ({ const Value t262508[] = {Value((-6.0)), Value(0.0)}; invoke(t262507, NM(624), SITE(171228), t262508, uint32_t(2)); }); }); add(t262509, Value((0.2 * num(get(e_109842, NM(549), SITE(171229)))))); }))); }); (t262513 * num(({ const Value t262511 = e_109842; ({ const Value t262512[] = {Value(60.0), Value(165.0)}; invoke(t262511, NM(652), SITE(171230), t262512, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160325
Value w18781(const Call& c) { Globals& G = *now_; (void)c;     Value e_109922 = c[0]; 
return Value((({ Value t263053 = ({ const Value t263050[] = {e_109922, TX(13265), TX(14471), TX(12671), TX(571), TX(14472), TX(11736)}; call(G.at16_5367, undefined, t263050, uint32_t(7)); }); (num(t263053) * num(({ const Value t263051 = e_109922; ({ const Value t263052[] = {Value((-1.0)), Value(4.0)}; invoke(t263051, NM(624), SITE(171492), t263052, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160352
Value w18805(const Call& c) { Globals& G = *now_; (void)c;     Value e_109946 = c[0]; 
return Value(({ double t263239 = (({ double t263238 = (truthy(({ const Value t263236 = ({ const Value t263233 = e_109946; ({ const Value t263234[] = {TX(2057)}; invoke(t263233, NM(81), SITE(171576), t263234, uint32_t(1)); }); }); truthy(t263236) ? t263236 : ({ const Value t263235[] = {e_109946, TX(2107), TX(2108)}; call(G.at16_5367, undefined, t263235, uint32_t(3)); }); })) ? 1.0 : 0.0); (t263238 * num(({ const Value t263237[] = {e_109946, Value(3.0), Value(6.0)}; call(G.airy_5372, undefined, t263237, uint32_t(3)); }))); }) * 0.6); (t263239 * double(less(get(e_109946, NM(140), SITE(171577)), Value(2000.0), 0))); }));
}
// function 160380
Value w18832(const Call& c) { Globals& G = *now_; (void)c;     Value e_109973 = c[0]; 
return Value(({ double t263488 = ({ double t263487 = ({ double t263485 = (truthy(({ const Value t263482[] = {e_109973, TX(14452), TX(14491)}; call(G.at16_5367, undefined, t263482, uint32_t(3)); })) ? 0.0 : 1.0); (t263485 * num(({ const Value t263483 = e_109973; ({ const Value t263484[] = {Value(8.0), Value(16.0)}; invoke(t263483, NM(624), SITE(171674), t263484, uint32_t(2)); }); }))); }); (t263487 * (1.0 - num(({ const Value t263486[] = {get(e_109973, NM(505), SITE(171675)), Value(6.0), Value(9.0)}; call(G.up3_5365, undefined, t263486, uint32_t(3)); })))); }); (t263488 * ((equal(get(e_109973, NM(2136), SITE(171676)), Value(6.0)) || equal(get(e_109973, NM(2136), SITE(171677)), Value(0.0))) ? 0.3 : 0.16)); }));
}
// function 160512
Value w18904(const Call& c) { (void)c;     Value e_110053 = c[0]; 
return Value(({ double t263794 = ({ double t263793 = ({ Value t263790 = ({ const Value t263786 = e_110053; ({ const Value t263787[] = {TX(2057), TX(179), TX(14449)}; invoke(t263786, NM(81), SITE(171823), t263787, uint32_t(3)); }); }); (num(t263790) * num(({ const Value t263788 = e_110053; ({ const Value t263789[] = {Value((-6.0)), Value(0.0)}; invoke(t263788, NM(624), SITE(171824), t263789, uint32_t(2)); }); }))); }); (t263793 * num(({ const Value t263791 = e_110053; ({ const Value t263792[] = {Value(112.0), Value(176.0), Value(8.0)}; invoke(t263791, NM(652), SITE(171825), t263792, uint32_t(3)); }); }))); }); (t263794 * (truthy(get(e_110053, NM(1886), SITE(171826))) ? 0.5 : 1.2)); }));
}
// function 160524
Value w18916(const Call& c) { (void)c;     Value e_110065 = c[0]; 
return Value((({ double t263895 = ({ Value t263893 = ({ const Value t263889 = e_110065; ({ const Value t263890[] = {Value(285.0), Value(325.0), Value(8.0)}; invoke(t263889, NM(652), SITE(171870), t263890, uint32_t(3)); }); }); (num(t263893) * num(({ const Value t263891 = e_110065; ({ const Value t263892[] = {TX(265), TX(14449), TX(179)}; invoke(t263891, NM(81), SITE(171871), t263892, uint32_t(3)); }); }))); }); (t263895 * num(({ Value t263894 = get(e_110065, NM(502), SITE(171872)); add(t263894, get(e_110065, NM(426), SITE(171873))); }))); }) * 0.7));
}
// function 160530
Value w18922(const Call& c) { (void)c;     Value e_110071 = c[0]; 
return Value((({ double t263930 = ({ Value t263927 = get(e_110071, NM(1751), SITE(171888)); (num(t263927) * num(({ Value t263926 = ({ Value t263925 = get(e_110071, NM(549), SITE(171889)); add(t263925, get(e_110071, NM(426), SITE(171890))); }); add(t263926, Value((0.3 * num(get(e_110071, NM(502), SITE(171891)))))); }))); }); (t263930 * num(({ const Value t263928 = e_110071; ({ const Value t263929[] = {Value(120.0), Value(190.0)}; invoke(t263928, NM(652), SITE(171892), t263929, uint32_t(2)); }); }))); }) * 1.6));
}
// function 160544
Value w18936(const Call& c) { (void)c;     Value e_110085 = c[0]; 
return Value(({ double t264051 = ({ double t264050 = (equal(get(e_110085, NM(104), SITE(171957)), TX(48)) ? (0.02 + (0.6 * num(({ const Value t264045 = e_110085; ({ const Value t264046[] = {Value(2200.0)}; invoke(t264045, NM(450), SITE(171955), t264046, uint32_t(1)); }); })))) : (0.12 + (0.85 * num(({ const Value t264047 = e_110085; ({ const Value t264048[] = {Value(2200.0)}; invoke(t264047, NM(450), SITE(171956), t264048, uint32_t(1)); }); }))))); (t264050 * ({ double t264049 = (0.7 + (0.8 * num(get(e_110085, NM(426), SITE(171958))))); (t264049 + (0.5 * num(get(e_110085, NM(549), SITE(171959))))); })); }); (t264051 * double(less(get(e_110085, NM(140), SITE(171960)), Value(1900.0), 0))); }));
}
// function 160640
Value w19035(const Call& c) { (void)c;     Value e_110184 = c[0]; 
return ({ const Value t264722 = e_110184; ({ const Value t264723[] = {TX(618)}; invoke(t264722, NM(81), SITE(172334), t264723, uint32_t(1)); }); });
}
// function 160641
Value w19039(const Call& c) { Globals& G = *now_; (void)c;     Value e_110188 = c[0]; 
return Value(({ double t264760 = ({ double t264758 = ({ Value t264755 = ({ Value t264752 = get(e_110188, NM(549), SITE(172351)); add(t264752, Value((0.6 * num(get(e_110188, NM(426), SITE(172352)))))); }); (num(t264755) * num(({ const Value t264753 = e_110188; ({ const Value t264754[] = {Value(228.0), Value(292.0), Value(8.0)}; invoke(t264753, NM(652), SITE(172353), t264754, uint32_t(3)); }); }))); }); (t264758 * num(({ const Value t264756 = e_110188; ({ const Value t264757[] = {TX(3654), TX(600), TX(634)}; invoke(t264756, NM(81), SITE(172354), t264757, uint32_t(3)); }); }))); }); (t264760 * num(({ const Value t264759[] = {get(e_110188, NM(608), SITE(172355)), Value(10.0), Value(16.0)}; call(G.up4_5387, undefined, t264759, uint32_t(3)); }))); }));
}
// hush 161864
Value w19190(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t266868(({ Arr* t266869 = array(1); spread(t266869, get(self, NM(1482), SITE(174336))); Value{t266869}; })); t266868.next();) { Value v_110744 = t266868.now();
(void)({ const Value t266870 = self; ({ const Value t266871[] = {v_110744, Value(0.15)}; invoke(t266870, NM(1131), SITE(174337), t266871, uint32_t(2)); }); });
}
(void)({ const Value t266872 = Value(array()); set(self, NM(142), t266872, SITE(174338)); t266872; });
(void)({ const Value t266873 = self; ({ const Value t266874[] = {Value(0.15)}; invoke(t266873, NM(4129), SITE(174339), t266874, uint32_t(1)); }); });
for (Keys t266875(get(self, NM(518), SITE(174340))); t266875.next();) { Value k_110745 = t266875.now();
(void)({ const Value t266876 = self; ({ const Value t266877[] = {k_110745, Value(0.15)}; invoke(t266876, NM(4142), SITE(174341), t266877, uint32_t(2)); }); });
}
(void)({ const Value t266878 = null; set(self, NM(266), t266878, SITE(174342)); t266878; });
(void)({ const Value t266879 = null; set(self, NM(459), t266879, SITE(174343)); t266879; });
(void)({ const Value t266880 = get(self, NM(1516), SITE(174344)); invoke(t266880, NM(478), SITE(174345), nullptr, uint32_t(0)); });
(void)({ const Value t266881 = get(self, NM(4128), SITE(174346)); invoke(t266881, NM(478), SITE(174347), nullptr, uint32_t(0)); });
(void)({ const Value t266882 = null; set(self, NM(1294), t266882, SITE(174348)); t266882; });
(void)({ const double t266883 = 0.0; set(self, NM(542), Value(t266883), SITE(174349)); t266883; });
(void)({ Value t266885; t266885 = ({ const Value t266886 = self; const Value t266887 = get(t266886, NM(2104), SITE(174350)); if (t266887.none()) goto L266884; ({ const Value t266888[] = {made(SHAPE(2640), {get(self, NM(174), SITE(174351)), Value(true)})}; call(t266887, t266886, t266888, uint32_t(1)); }); }); L266884: t266885; });
return undefined;
}
// shape 161995
Value w19205(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_110779 = ({ Value t267038 = G.HORN_5407; element(t267038, ({ const Value t267037 = get(self, NM(104), SITE(174531)); truthy(t267037) ? t267037 : TX(49); })); }); double n3_110780 = 1025.0; Value w_110781 = ({ const Value t267039[] = {Value(n3_110780)}; construct(global(NM(205), SITE(174532)), t267039, uint32_t(1)); });
(void)({ const Value t267040 = get(self, NM(104), SITE(174533)); set(self, NM(4144), t267040, SITE(174534)); t267040; });
{ double i_110782 = 0.0;
for (; (i_110782 < n3_110780); (i_110782 = (i_110782 + 1.0))) {
{
double x_110783 = (((i_110782 / (n3_110780 - 1.0)) * 2.0) - 1.0);
(void)({ double t267044 = i_110782; ({ const double t267043 = ({ double t267042 = std::tanh((num(get(h4_110779, NM(2009), SITE(174535))) * (x_110783 + ((0.12 * x_110783) * x_110783)))); (t267042 / std::tanh(num(get(h4_110779, NM(2009), SITE(174536))))); }); put(w_110781, Value(t267044), Value(t267043)); t267043; }); });
}
} }
(void)({ const Value t267045 = w_110781; set(get(self, NM(203), SITE(174537)), NM(722), t267045, SITE(174538)); t267045; });
(void)({ Value t267047 = get(get(self, NM(4149), SITE(174540)), NM(4068), SITE(174541)); ({ const Value t267046 = get(h4_110779, NM(319), SITE(174539)); set(t267047, NM(114), t267046, SITE(174542)); t267046; }); });
(void)({ Value t267049 = get(get(self, NM(4150), SITE(174544)), NM(4068), SITE(174545)); ({ const double t267048 = (num(get(h4_110779, NM(319), SITE(174543))) * 0.8); set(t267049, NM(114), Value(t267048), SITE(174546)); t267048; }); });
(void)({ Value t267051 = get(get(self, NM(4145), SITE(174548)), NM(4068), SITE(174549)); ({ const double t267050 = (num(get(h4_110779, NM(319), SITE(174547))) * 1.3); set(t267051, NM(114), Value(t267050), SITE(174550)); t267050; }); });
(void)({ Value t267053 = get(get(self, NM(4152), SITE(174552)), NM(4068), SITE(174553)); ({ const Value t267052 = element(get(h4_110779, NM(58), SITE(174551)), 0.0); set(t267053, NM(114), t267052, SITE(174554)); t267052; }); });
(void)({ Value t267055 = get(get(self, NM(4152), SITE(174556)), NM(886), SITE(174557)); ({ const Value t267054 = element(get(h4_110779, NM(58), SITE(174555)), 1.0); set(t267055, NM(114), t267054, SITE(174558)); t267054; }); });
(void)({ Value t267057 = get(get(self, NM(4153), SITE(174560)), NM(4068), SITE(174561)); ({ const Value t267056 = get(h4_110779, NM(320), SITE(174559)); set(t267057, NM(114), t267056, SITE(174562)); t267056; }); });
(void)({ Value t267059 = get(get(self, NM(4154), SITE(174564)), NM(4068), SITE(174565)); ({ const double t267058 = (num(get(h4_110779, NM(320), SITE(174563))) * 1.15); set(t267059, NM(114), Value(t267058), SITE(174566)); t267058; }); });
(void)({ Value t267061 = get(get(self, NM(4098), SITE(174568)), NM(886), SITE(174569)); ({ const double t267060 = (num(get(h4_110779, NM(4098), SITE(174567))) * 2.0); set(t267061, NM(114), Value(t267060), SITE(174570)); t267060; }); });
return undefined;
}
// function 163025
Value w19367(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k2_111354 = c.fn->held_()[0];  Value a2_111355 = c[0]; Value v_111356 = c[1]; 
return add(a2_111355, ({ const Value t268793 = ({ Value t268790; t268790 = lengthOf(({ const Value t268791 = element(v_111356, k2_111354); if (t268791.none()) goto L268789; ({ const Value t268792[] = {Value(function(w19368, "", 1, {self}, 2))}; invoke(t268791, NM(70), SITE(176030), t268792, uint32_t(1)); }); }), SITE(176031)); L268789: t268790; }); truthy(t268793) ? t268793 : Value(0.0); }));
}
// function 163045
Value w19373(const Call& c) { (void)c;     Value x_111374 = c[0]; 
return (equal(Value(kindOf(x_111374)), TX(495)) ? add(TX(12240), x_111374) : x_111374);
}
// function 163379
Value w19404(const Call& c) { (void)c;   const Value l_111481 = c.fn->held_()[0];  Value n3_111487 = c[0]; 
return ({ const Value t269171 = l_111481; ({ const Value t269172[] = {Value(function(w19405, "", 3, {n3_111487}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t269171, NM(132), SITE(176485), t269172, uint32_t(2)); }); });
}
// function 163379
Value w19405(const Call& c) { (void)c;   const Value n3_111487 = c.fn->held_()[0];  Value m3_111488 = c[0]; Value kw_111489 = c[1]; Value i_111490 = c[2]; 
Value v_111491 = (truthy(n3_111487) ? Value(({ double t269173 = ((num(kw_111489) * 30000.0) / M_PI); (t269173 / (num(i_111490) * 100.0)); })) : kw_111489);
return ((less(i_111490, Value(3.0), 1) && less(v_111491, element(m3_111488, 1.0), 1)) ? listed({Value((num(i_111490) * 100.0)), v_111491}) : m3_111488);
}
// function 164083
Value w19439(const Call& c) { (void)c;   const Value b_111760 = c.fn->held_()[0]; const Value l_111756 = c.fn->held_()[1]; const Value k_111752 = c.fn->held_()[2]; const double y_111757 = num(c.fn->held_()[3]); const double R6_111758 = num(c.fn->held_()[4]); const Value hair_111774 = c.fn->held_()[5];  Value f3_111775 = c[0]; Value pace5_111776 = c[1]; Value r4_111777 = c[2]; 
double q2_111778 = ((num(({ const Value t270089[] = {Value(10.0)}; call(r4_111777, undefined, t270089, uint32_t(1)); })) * 2.0) - 1.0); double L5_111779 = ({ double t270091 = Jmax(0.012, (((9.0 * num(b_111760)) * num(pace5_111776)) * 0.021)); (t270091 * (0.6 + (0.8 * num(({ const Value t270090[] = {Value(11.0)}; call(r4_111777, undefined, t270090, uint32_t(1)); }))))); }); double X0_111780 = (0.1 + (num(f3_111775) * 1.15)); double a2_111781 = (num(l_111756) - (X0_111780 * num(k_111752))); double y02_111782 = ({ double t270096 = ({ double t270092 = (y_111757 + ((q2_111778 * R6_111758) * (0.82 + (0.28 * num(f3_111775))))); (t270092 - ((((num(f3_111775) * num(f3_111775)) * 0.1) * num(k_111752)) * (1.0 - q2_111778))); }); (t270096 + ({ double t270095 = (0.012 * num(k_111752)); (t270095 * std::sin(({ double t270094 = (num(f3_111775) * 9.0); (t270094 + (num(({ const Value t270093[] = {Value(12.0)}; call(r4_111777, undefined, t270093, uint32_t(1)); })) * 6.0)); }))); })); }); double dy_111783 = (((((q2_111778 * R6_111758) * 0.28) - ((((2.0 * num(f3_111775)) * 0.1) * num(k_111752)) * (1.0 - q2_111778))) / 1.15) * L5_111779); double s2_111784 = ({ double t270098 = (num(b_111760) * std::sin((M_PI * num(f3_111775)))); (t270098 * (0.35 + (0.65 * num(({ const Value t270097[] = {Value(13.0)}; call(r4_111777, undefined, t270097, uint32_t(1)); }))))); });
(void)({ const Value t270099 = element(hair_111774, Jmin(2.0, double(i32((s2_111784 * 3.0)) | i32(0.0)))); ({ const Value t270100[] = {Value(a2_111781), Value(y02_111782), Value((L5_111779 * num(k_111752))), Value(dy_111783)}; invoke(t270099, NM(2), SITE(177131), t270100, uint32_t(4)); }); });
return undefined;
}
// tone3 164763
Value f19524(Value q2_112228, double e_112229, Value k_112230, Value t_112231, Value I2_112206, Value hz_112200, Value L5_112188, Value lit8_112191, double warm16_112203, Value cover3_112201, Value snow2_112194, Value here3_112189) { Globals& G = *now_; 
Value id_112232 = add(Value(({ double t271399 = ((({ double t271398 = ({ double t271397 = double(int32_t(u32(num(element(q2_112228, 0.0))) << (u32(16.0) & 31))); double(i32(t271397) | i32(double(int32_t(u32(num(element(q2_112228, 1.0))) << (u32(8.0) & 31))))); }); double(i32(t271398) | i32(num(element(q2_112228, 2.0)))); }) * 32.0) + (e_112229 * 4.0)); (t271399 + (equal(k_112230, Value(2.0)) ? 2.0 : 0.0)); })), t_112231);
Value v_112233 = ({ const Value t271400 = I2_112206; ({ const Value t271401[] = {id_112232}; invoke(t271400, NM(75), SITE(178258), t271401, uint32_t(1)); }); });
if (({ Value t271402 = v_112233; equal(t271402, ({ 0.0; undefined; })); })) {
{
Value far9_112234 = f19522(element(listed({Value(0.0), Value(3.0), Value(7.0), Value(13.0), Value(22.0), Value(40.0), Value(60.0)}), e_112229), here3_112189); Value own9_112235 = (equal(k_112230, Value(2.0)) ? ({ const Value t271403[] = {({ const Value t271404 = L5_112188; ({ const Value t271405[] = {((less(element(q2_112228, 0.0), Value(200.0), 1) && less(element(q2_112228, 2.0), Value(200.0), 0)) ? listed({Value(104.0), Value(98.0), Value(84.0)}) : ({ const Value t271406[] = {q2_112228, Value(0.8)}; call(G.dim14_5465, undefined, t271406, uint32_t(2)); }))}; invoke(t271404, NM(193), SITE(178259), t271405, uint32_t(1)); }); }), q2_112228, lit8_112191}; call(G.mixc3_2579, undefined, t271403, uint32_t(3)); }) : ({ const Value t271407[] = {({ const Value t271408 = L5_112188; ({ const Value t271409[] = {q2_112228}; invoke(t271408, NM(193), SITE(178260), t271409, uint32_t(1)); }); }), q2_112228, Value((warm16_112203 * num(lit8_112191)))}; call(G.mixc3_2579, undefined, t271407, uint32_t(3)); }));
(void)({ const Value t271410 = I2_112206; ({ const Value t271411[] = {id_112232, (v_112233 = ({ const Value t271412[] = {({ const Value t271413[] = {(truthy(({ const Value t271415 = t_112231; !truthy(t271415) ? t271415 : Value(less(cover3_112201, Value(0.02), 1)); })) ? ({ const Value t271414[] = {own9_112235, snow2_112194, Value((0.88 * num(cover3_112201)))}; call(G.mixc3_2579, undefined, t271414, uint32_t(3)); }) : own9_112235), get(L5_112188, NM(506), SITE(178261)), Value((num(far9_112234) * (equal(k_112230, Value(2.0)) ? 0.5 : 1.0)))}; call(G.mixc3_2579, undefined, t271413, uint32_t(3)); })}; call(G.css2_2578, undefined, t271412, uint32_t(1)); }))}; invoke(t271410, NM(76), SITE(178262), t271411, uint32_t(2)); }); });
}
}
return v_112233;
}
// q2 164775
Value f19526(Value d_112241, Value L5_112188, Value S44_112193, Value lit8_112191, Value cover3_112201, Value snow2_112194, Value hz_112200, Value here3_112189) { Globals& G = *now_; 
Value p_112242 = ({ const Value t271416[] = {({ const Value t271417 = L5_112188; ({ const Value t271418[] = {get(S44_112193, NM(907), SITE(178263))}; invoke(t271417, NM(193), SITE(178264), t271418, uint32_t(1)); }); }), get(S44_112193, NM(907), SITE(178265)), Value((0.4 * num(lit8_112191)))}; call(G.mixc3_2579, undefined, t271416, uint32_t(3)); });
return ({ const Value t271419[] = {({ const Value t271420[] = {(less(cover3_112201, Value(0.02), 1) ? ({ const Value t271421[] = {p_112242, snow2_112194, Value((0.9 * num(cover3_112201)))}; call(G.mixc3_2579, undefined, t271421, uint32_t(3)); }) : p_112242), get(L5_112188, NM(506), SITE(178266)), f19522(d_112241, here3_112189)}; call(G.mixc3_2579, undefined, t271420, uint32_t(3)); })}; call(G.css2_2578, undefined, t271419, uint32_t(1)); });
}
// text 165144
Value w19573(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_112536 = c[0]; Value s2_112537 = c[1]; Value px3_112538 = c[2]; Value py2_112539 = c[3]; Value col_112540 = c[4]; 
if (truthy(({ const Value t271891 = get(self, NM(1204), SITE(178644)); !truthy(t271891) ? t271891 : Value(less(get(get(get(self, NM(1204), SITE(178645)), NM(207), SITE(178646)), NM(502), SITE(178647)), Value(0.12), 1)); }))) {
{
(void)({ const double t271892 = 3.0; set(x_112536, NM(290), Value(t271892), SITE(178648)); t271892; });
(void)({ const Value t271893 = TX(225); set(x_112536, NM(303), t271893, SITE(178649)); t271893; });
(void)({ const Value t271894 = TX(2624); set(x_112536, NM(289), t271894, SITE(178650)); t271894; });
(void)({ const Value t271895 = x_112536; ({ const Value t271896[] = {s2_112537, px3_112538, py2_112539}; invoke(t271895, NM(1896), SITE(178651), t271896, uint32_t(3)); }); });
}
}
(void)({ const Value t271897 = col_112540; set(x_112536, NM(27), t271897, SITE(178652)); t271897; });
(void)({ const Value t271898 = x_112536; ({ const Value t271899[] = {s2_112537, px3_112538, py2_112539}; invoke(t271898, NM(33), SITE(178653), t271899, uint32_t(3)); }); });
return undefined;
}
// drop 166921
Value w19714(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t273738 = self; invoke(t273738, NM(1149), SITE(180552), nullptr, uint32_t(0)); });
(void)({ const Value t273739 = get(self, NM(2131), SITE(180553)); invoke(t273739, NM(1149), SITE(180554), nullptr, uint32_t(0)); });
for (Walk t273740(listed({Value(150.0), Value(151.0), Value(152.0), Value(154.0), Value(155.0)})); t273740.next();) { Value k_113161 = t273740.now();
(void)({ const Value t273741 = self; ({ const Value t273742[] = {k_113161, Value(0.0)}; invoke(t273741, NM(1182), SITE(180555), t273742, uint32_t(2)); }); });
}
(void)({ const Value t273743 = Value(object()); set(self, NM(2253), t273743, SITE(180556)); t273743; });
(void)({ const Value t273744 = self; invoke(t273744, NM(4216), SITE(180557), nullptr, uint32_t(0)); });
(void)({ const Value t273746 = ({ const Value t273745 = null; set(self, NM(626), t273745, SITE(180558)); t273745; }); set(self, NM(1583), t273746, SITE(180559)); t273746; });
(void)({ const Value t273747 = null; set(self, NM(1146), t273747, SITE(180560)); t273747; });
(void)({ const Value t273748 = null; set(self, NM(1313), t273748, SITE(180561)); t273748; });
return undefined;
}
// see 167989
Value w19790(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_113571 = c[0]; 
(void)({ const bool t275290 = false; set(self, NM(1771), Value(t275290), SITE(182083)); t275290; });
if (truthy(on14_113571)) {
(void)({ const Value t275291 = TX(2); set(self, NM(2604), t275291, SITE(182084)); t275291; });
}
(void)({ const Value t275292 = self; ({ const Value t275293[] = {TX(3927), Value((truthy(on14_113571) ? 1.0 : 0.0))}; invoke(t275292, NM(691), SITE(182085), t275293, uint32_t(2)); }); });
if (!truthy(on14_113571)) {
(void)({ Value t275295; t275295 = ({ const Value t275296 = get(self, NM(1603), SITE(182086)); if (t275296.none()) goto L275294; ({ const Value t275297[] = {Value(0.0)}; invoke(t275296, NM(698), SITE(182087), t275297, uint32_t(1)); }); }); L275294: t275295; });
}
return undefined;
}
// lefty 168034
Value w19801(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(1850), SITE(182133))) && !!truthy(get(self, NM(515), SITE(182134)))) && equal(get(get(get(self, NM(515), SITE(182135)), NM(104), SITE(182136)), NM(271), SITE(182137)), TX(13))) && !truthy(get(get(self, NM(515), SITE(182138)), NM(457), SITE(182139)))));
}
// function 168923
Value w19886(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value f3_113872 = c.fn->held_()[0]; const Value seen4_113922 = c.fn->held_()[1]; const Value x_113866 = c.fn->held_()[2]; const Value t_113865 = c.fn->held_()[3]; const double e_113893 = num(c.fn->held_()[4]); const Value l_113892 = c.fn->held_()[5]; const double y_113888 = num(c.fn->held_()[6]); const double over__113920 = num(c.fn->held_()[7]);   
if (truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value at19_114049 = ({ const Value t277299 = self; ({ const Value t277300[] = {f3_113872}; invoke(t277299, NM(432), SITE(184526), t277300, uint32_t(1)); }); });
if (!truthy(seen4_113922)) {
(void)({ double t277303 = Jround(({ double t277302 = std::fabs(num(({ const Value t277301 = get(t_113865, NM(1992), SITE(184527)); truthy(t277301) ? t277301 : Value(0.0); }))); (t277302 * num(get(G.U_21, NM(152), SITE(184528)))); })); Value t277304 = get(G.U_21, NM(126), SITE(184529)); Value t277305 = (truthy(at19_114049) ? Value((e_113893 - (truthy(get(self, NM(2540), SITE(184530))) ? 166.0 : G.BIG_65))) : l_113892); f6(x_113866, t_113865, t277303, t277304, t277305, (truthy(at19_114049) ? (y_113888 - (truthy(get(self, NM(2540), SITE(184531))) ? 88.0 : 68.0)) : (y_113888 + 16.0)), Value(0.0), over__113920); });
}
if (truthy(({ const Value t277308 = call(G.eights_108, undefined, nullptr, uint32_t(0)); !truthy(t277308) ? t277308 : Value(!truthy(({ const Value t277306 = get(get(global(NM(5), SITE(184532)), NM(6), SITE(184533)), NM(18), SITE(184534)); ({ const Value t277307[] = {TX(2904)}; invoke(t277306, NM(2097), SITE(184535), t277307, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t277309 = x_113866; invoke(t277309, NM(35), SITE(184536), nullptr, uint32_t(0)); });
(void)({ const Value t277310 = TX(2073); set(x_113866, NM(37), t277310, SITE(184537)); t277310; });
(void)({ const double t277311 = 4.0; set(x_113866, NM(25), Value(t277311), SITE(184538)); t277311; });
if (less(get(t_113865, NM(2001), SITE(184539)), Value(99.5), 0)) {
(void)({ const Value t277312 = self; ({ const Value t277313[] = {x_113866, TX(5453), add(l_113892, Value(2.0)), Value((y_113888 - 20.0)), Value(28.0), get(t_113865, NM(2001), SITE(184540))}; invoke(t277312, NM(785), SITE(184541), t277313, uint32_t(6)); }); });
}
if (less(get(t_113865, NM(2008), SITE(184542)), Value(99.5), 0)) {
(void)({ const Value t277314 = self; ({ const Value t277315[] = {x_113866, TX(5454), add(l_113892, Value(38.0)), Value((y_113888 - 20.0)), Value(28.0), get(t_113865, NM(2008), SITE(184543))}; invoke(t277314, NM(785), SITE(184544), t277315, uint32_t(6)); }); });
}
(void)({ const Value t277316 = x_113866; invoke(t277316, NM(40), SITE(184545), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 169595
Value w19961(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_114349 = c[0]; 
if (truthy(get(self, NM(4038), SITE(185018)))) {
{
(void)({ const Value t277891 = e_114349; invoke(t277891, NM(3917), SITE(185019), nullptr, uint32_t(0)); });
(void)({ const Value t277892 = e_114349; invoke(t277892, NM(2574), SITE(185020), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// find 170107
Value w20011(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value best2_114571 = null;
for (Walk t278462(({ const Value t278463 = self; invoke(t278463, NM(75), SITE(185544), nullptr, uint32_t(0)); })); t278462.next();) { Value p_114572 = t278462.now();
if (truthy(({ const Value t278468 = ({ const Value t278465 = ({ const Value t278464 = p_114572; !truthy(t278464) ? t278464 : Value(!equal(get(p_114572, NM(4305), SITE(185545)), Value(false))); }); !truthy(t278465) ? t278465 : Value(less(lengthOf(get(p_114572, NM(2695), SITE(185546)), SITE(185547)), Value(6.0), 3)); }); !truthy(t278468) ? t278468 : Value((!truthy(best2_114571) || (({ Value t278466 = get(p_114572, NM(4306), SITE(185548)); less(t278466, get(best2_114571, NM(4306), SITE(185549)), 1); }) && (std::fabs(({ Value t278467 = get(p_114572, NM(4306), SITE(185550)); (num(t278467) - num(get(best2_114571, NM(4306), SITE(185551)))); })) > 4000.0)))); }))) {
(void)(best2_114571 = p_114572);
}
}
return best2_114571;
}
// no 170120
Value w20014(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 - num(({ const Value t278478 = self; invoke(t278478, NM(2176), SITE(185561), nullptr, uint32_t(0)); }))));
}
// function 171218
Value w20100(const Call& c) { (void)c;     Value b_114950 = c[0]; 
return get(b_114950, NM(85), SITE(186888));
}
// only 172360
Value w20191(const Call& c) { (void)c;     Value x_115159 = c[0]; 
return get(x_115159, NM(154), SITE(187587));
}
// only 172381
Value w20199(const Call& c) { (void)c;     Value x_115166 = c[0]; 
return Value(!truthy(get(x_115166, NM(154), SITE(187592))));
}
// tease 172384
Value w20200(const Call& c) { (void)c;      
return TX(15134);
}
// lines 172625
Value w20275(const Call& c) { (void)c;      
return listed({listed({TX(2652), TX(15004), TX(577)}), listed({TX(2), TX(15440)}), listed({TX(2652), TX(15441), TX(6779)})});
}
// ask 172630
Value w20276(const Call& c) { Globals& G = *now_; (void)c;      
return listed({TX(15442), listed({listed({TX(3232), TX(15443), glue({({ const Value t280394[] = {G.FOOT4_5710}; call(G.cap2_5712, undefined, t280394, uint32_t(1)); }), TX(2884)})}), listed({TX(2681), TX(15239), TX(15444)})})});
}
// only 172641
Value w20281(const Call& c) { Globals& G = *now_; (void)c;     Value x_115238 = c[0]; 
return Value(!truthy(({ const Value t280397[] = {x_115238}; call(G.know_5716, undefined, t280397, uint32_t(1)); })));
}
// act 172648
Value w20286(const Call& c) { (void)c;     Value x_115241 = c[0]; Value k_115242 = c[1]; 
if (equal(k_115242, TX(15455))) {
(void)({ Value t280402 = get(x_115241, NM(116), SITE(187678)); ({ const double t280401 = ({ Value t280400 = get(x_115241, NM(116), SITE(187676)); ({ const double t280399 = ({ const double t280398 = 1.0; set(get(x_115241, NM(116), SITE(187674)), NM(2230), Value(t280398), SITE(187675)); t280398; }); set(t280400, NM(4338), Value(t280399), SITE(187677)); t280399; }); }); set(t280402, NM(2229), Value(t280401), SITE(187679)); t280401; }); });
}
return undefined;
}
// ask 172723
Value w20307(const Call& c) { (void)c;      
return listed({TX(15563), listed({listed({TX(3239), TX(15564), TX(15565)}), listed({TX(3238), TX(15566), TX(15567)}), listed({TX(2595), TX(15568), TX(15569)}), listed({TX(3059), TX(15570), TX(15571)})})});
}
// lines 172741
Value w20314(const Call& c) { Globals& G = *now_; (void)c;     Value x_115268 = c[0]; 
return ({ Arr* t280418 = array(14); t280418->push(listed({TX(2), TX(15587)})); t280418->push(listed({TX(3160), TX(15588), TX(2581)})); t280418->push(listed({TX(15136), TX(15589), TX(15139)})); t280418->push(listed({TX(2650), TX(15590), TX(5319)})); t280418->push(listed({TX(15136), TX(15591), TX(15555)})); spread(t280418, (truthy(({ const Value t280419[] = {x_115268}; call(G.told3_5713, undefined, t280419, uint32_t(1)); })) ? listed({listed({TX(2), TX(15592), TX(15593)}), listed({TX(3235), TX(15594), TX(15595)})}) : Value(array()))); t280418->push(listed({TX(2), TX(15596), TX(15183)})); t280418->push(listed({TX(3052), TX(15597), TX(15180)})); t280418->push(listed({TX(2), TX(15598)})); t280418->push(listed({TX(248), TX(3053)})); t280418->push(listed({TX(2), TX(15599)})); t280418->push(listed({TX(15136), TX(15600), TX(15601)})); t280418->push(listed({TX(2650), TX(15602), TX(15145)})); t280418->push(listed({TX(15136), TX(15603), TX(15139)})); Value{t280418}; });
}
// log 172912
Value w20351(const Call& c) { (void)c;     Value x_115313 = c[0]; Value k_115314 = c[1]; Value was_115315 = c[2]; 
return (truthy(was_115315) ? TX(15756) : TX(15757));
}
// ride5 173701
Value w20464(const Call& c) { Globals& G = *now_; (void)c;     Value i_115456 = c[0]; 
return ({ const Value t280596 = ({ Value t280595 = made(SHAPE(932), {TX(776), TX(770)}); element(t280595, ({ const Value t280594[] = {i_115456}; call(G.kindOf8_5780, undefined, t280594, uint32_t(1)); })); }); truthy(t280596) ? t280596 : TX(2744); });
}
// own8 173982
Value w20534(const Call& c) { (void)c;     Value s2_115592 = c[0]; Value id_115593 = c[1]; 
return ({ const Value t280840 = get(s2_115592, NM(1516), SITE(188143)); ({ const Value t280841[] = {Value(function(w20535, "", 1, {id_115593}, 2))}; invoke(t280840, NM(208), SITE(188144), t280841, uint32_t(1)); }); });
}
// learn 174089
Value w20558(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115636 = c[0]; Value k_115637 = c[1]; 
if (!truthy(get(car3_115636, NM(2182), SITE(188190)))) {
(void)({ const Value t280927 = ({ const Value t280922[] = {({ const Value t280923[] = {({ Value t280926 = ({ const Value t280924 = get(car3_115636, NM(2201), SITE(188191)); truthy(t280924) ? t280924 : Value(0.0); }); add(t280926, Value(((100.0 - num(({ const Value t280925 = get(car3_115636, NM(2201), SITE(188192)); truthy(t280925) ? t280925 : Value(0.0); }))) * num(k_115637)))); }), Value(0.0), Value(100.0)}; call(G.clamp43_5752, undefined, t280923, uint32_t(3)); })}; call(G.r2_5753, undefined, t280922, uint32_t(1)); }); set(car3_115636, NM(2201), t280927, SITE(188193)); t280927; });
}
return undefined;
}
// beat 174457
Value w20610(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115714 = c[0]; 
Value cls_115715 = ({ const Value t281078[] = {s2_115714}; call(G.classFor_5932, undefined, t281078, uint32_t(1)); }); Value l_115716 = ({ const Value t281081 = ({ const Value t281079 = global(NM(50), SITE(188312)); ({ const Value t281080[] = {G.RIVALS_5820}; invoke(t281079, NM(112), SITE(188313), t281080, uint32_t(1)); }); }); ({ const Value t281082[] = {Value(function(w20611, "", 1, {cls_115715}, 2))}; invoke(t281081, NM(70), SITE(188314), t281082, uint32_t(1)); }); }); Value id_115717 = ({ const Value t281083[] = {s2_115714, l_115716}; call(G.pick4_5761, undefined, t281083, uint32_t(2)); });
return made(SHAPE(2832), {TX(3502), id_115717, Value(2.0), glue({TX(3817), get(element(G.RIVALS_5820, id_115717), NM(126), SITE(188315)), TX(15972)})});
}
// scene 175102
Value w20763(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115978 = c[0]; Value id_115979 = c[1]; Value t281945 = c[2]; if (t281945.undef()) t281945 = TX(14014); Value k_115980 = t281945; 
(void)({ const Value t281946[] = {s2_115978}; call(G.free2_5944, undefined, t281946, uint32_t(1)); });
(void)({ const Value t281947[] = {({ const Value t281950 = get(s2_115978, NM(2212), SITE(188933)); !truthy(t281950) ? t281950 : Value(equal(({ const Value t281948 = G.TALE_6025; ({ const Value t281949[] = {s2_115978}; invoke(t281948, NM(2216), SITE(188934), t281949, uint32_t(1)); }); }), id_115979)); }), TX(3296)}; call(G.need2_5943, undefined, t281947, uint32_t(2)); });
Value q2_115981 = get(({ const Value t281951 = G.TALE_6025; ({ const Value t281952[] = {s2_115978, id_115979}; invoke(t281951, NM(2217), SITE(188935), t281952, uint32_t(2)); }); }), NM(751), SITE(188936));
if (truthy(q2_115981)) {
{
Value c2_115982 = ({ const Value t281953 = get(q2_115981, NM(2183), SITE(188937)); ({ const Value t281954[] = {Value(function(w20764, "", 1, {k_115980}, 2))}; invoke(t281953, NM(208), SITE(188938), t281954, uint32_t(1)); }); });
(void)({ const Value t281955[] = {c2_115982, TX(16136)}; call(G.need2_5943, undefined, t281955, uint32_t(2)); });
(void)({ const Value t281956[] = {Value(!truthy(get(c2_115982, NM(442), SITE(188939)))), get(c2_115982, NM(442), SITE(188940))}; call(G.need2_5943, undefined, t281956, uint32_t(2)); });
}
}
(void)({ const Value t281957 = G.TALE_6025; ({ const Value t281958[] = {s2_115978, id_115979, k_115980}; invoke(t281957, NM(2137), SITE(188941), t281958, uint32_t(3)); }); });
return undefined;
}
// foeOf 175565
Value w20828(const Call& c) { Globals& G = *now_; (void)c;     Value x_116125 = c[0]; 
Value l_116126 = ({ const Value t282494 = G.GROUPC_5971; ({ const Value t282495[] = {Value(function(w20829, "", 1, {}, 2))}; invoke(t282494, NM(70), SITE(189405), t282495, uint32_t(1)); }); }); Value n3_116127 = ({ const Value t282496 = l_116126; ({ const Value t282497[] = {x_116125}; invoke(t282496, NM(229), SITE(189406), t282497, uint32_t(1)); }); });
return ((less(n3_116127, Value(0.0), 3) && less(lengthOf(l_116126, SITE(189408)), Value(1.0), 1)) ? element(l_116126, ({ Value t282498 = add(n3_116127, Value(1.0)); Jmod(num(t282498), num(lengthOf(l_116126, SITE(189407)))); })) : element(G.SHOWPAIR_5970, x_116125));
}
// function 176695
Value w20912(const Call& c) { Globals& G = *now_; (void)c;     Value q2_116319 = c[0]; 
return ({ const Value t283210[] = {q2_116319}; call(G.sec5_5758, undefined, t283210, uint32_t(1)); });
}
// function 176822
Value w21020(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116497 = c.fn->held_()[0];  Value n3_116506 = c[0]; Value k_116507 = c[1]; 
return ({ const Value t284080[] = {n3_116506, listed({TX(3249), k_116507}), made(SHAPE(860), {glue({element(G.LEVELLINE_5810, k_116507), TX(16723), Value(Jround((num(element(G.LEVELPAY_5806, k_116507)) * 100.0))), TX(16360)}), (equal(k_116507, get(s2_116497, NM(677), SITE(191030))) ? TX(16724) : TX(2))})}; call(G.ch_6013, undefined, t284080, uint32_t(3)); });
}
// function 176880
Value w21045(const Call& c) { (void)c;      
return Value(0.0);
}
// open 176900
Value w21054(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_116559 = c[0]; 
const Value t284149 = get(self, NM(3876), SITE(191092)); needObject(t284149); Value S44_116560 = get(t284149, NM(863), SITE(191093)); Value keepWear2_116561 = get(t284149, NM(4372), SITE(191094)); Value host5_116562 = get(t284149, NM(2428), SITE(191095));
(void)call(keepWear2_116561, undefined, nullptr, uint32_t(0));
(void)({ const Value t284150 = self; invoke(t284150, NM(2349), SITE(191096), nullptr, uint32_t(0)); });
(void)({ const Value t284151 = made(SHAPE(2914), {get(S44_116560, NM(532), SITE(191097)), get(S44_116560, NM(1230), SITE(191098)), get(S44_116560, NM(1458), SITE(191099)), get(S44_116560, NM(2548), SITE(191100)), get(S44_116560, NM(677), SITE(191101)), get(S44_116560, NM(1895), SITE(191102))}); set(self, NM(1316), t284151, SITE(191103)); t284151; });
(void)({ const Value t284153 = ({ Obj* t284152 = object(6); t284152->put(NM(2062), Value(0.0)); t284152->put(NM(2263), Value(0.0)); t284152->put(NM(2321), Value(0.0)); t284152->put(NM(203), Value(0.0)); t284152->put(NM(126), Value(0.0)); copyInto(t284152, o_116559); Value{t284152}; }); set(S44_116560, NM(654), t284153, SITE(191104)); t284153; });
(void)({ const Value t284154 = get(get(o_116559, NM(1146), SITE(191105)), NM(532), SITE(191106)); set(S44_116560, NM(532), t284154, SITE(191107)); t284154; });
(void)({ const Value t284155 = ({ 0.0; undefined; }); set(S44_116560, NM(2542), t284155, SITE(191108)); t284155; });
(void)({ const Value t284156 = host5_116562; ({ const Value t284157[] = {TX(2824), made(SHAPE(107), {Value(false)})}; invoke(t284156, NM(2539), SITE(191109), t284157, uint32_t(2)); }); });
return undefined;
}
// lampOf 177295
Value w21116(const Call& c) { Globals& G = *now_; (void)c;      
return G.lampOf2_6053;
}
// plan 177933
Value w21172(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan5_8381;
}
// function 178359
Value w21211(const Call& c) { (void)c;   const Value c2_116991 = c.fn->held_()[0];  Value p_116992 = c[0]; 
return ({ Value t285416 = get(c2_116991, NM(174), SITE(192581)); f6114(p_116992, t285416, get(c2_116991, NM(103), SITE(192582))); });
}
// drawing 178404
Value w21223(const Call& c) { (void)c;     Value p_117020 = c[0]; Value t285462 = c[1]; if (t285462.undef()) t285462 = Value(0.0); Value askew_117021 = t285462; 
return ({ const Value t285463 = p_117020; ({ const Value t285464[] = {Value(0.21), Value(0.3), Value(function(w21224, "", 1, {}, 2)), askew_117021}; invoke(t285463, NM(638), SITE(192652), t285464, uint32_t(4)); }); });
}
// DIM 178508
Value w21247(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM_6110;
}
// function 179341
Value w21360(const Call& c) { (void)c;     Value c2_117302 = c[0]; 
return ({ const Value t286158 = get(c2_117302, NM(124), SITE(193103)); ({ const Value t286159[] = {({ const Value t286160 = c2_117302; ({ const Value t286161[] = {get(get(c2_117302, NM(892), SITE(193104)), NM(2436), SITE(193105))}; invoke(t286160, NM(481), SITE(193106), t286161, uint32_t(1)); }); }), ({ Value t286162 = get(get(c2_117302, NM(806), SITE(193107)), NM(8), SITE(193108)); add(t286162, Value((0.47 * num(get(get(c2_117302, NM(806), SITE(193109)), NM(152), SITE(193110)))))); }), Value(function(w21361, "", 1, {c2_117302}, 2))}; invoke(t286158, NM(81), SITE(193111), t286159, uint32_t(3)); }); });
}
// function 179519
Value w21385(const Call& c) { (void)c;   const Value i_117388 = c.fn->held_()[0]; const Value s2_117394 = c.fn->held_()[1];  Value p2_117401 = c[0]; 
return f2053(p2_117401, i_117388, ({ Obj* t286350 = object(2); t286350->put(NM(239), Value(0.0)); copyInto(t286350, s2_117394); Value{t286350}; }));
}
// things 179749
Value w21467(const Call& c) { Globals& G = *now_; (void)c;      
return G.things19_6228;
}
// function 181095
Value w21610(const Call& c) { (void)c;     const Value t287632 = listOf(c[0]); Value t_117837 = element(t287632, 0.0); Value q2_117838 = element(t287632, 2.0); 
return listed({t_117837, TX(4645), q2_117838});
}
// hired 181102
Value w21612(const Call& c) { Globals& G = *now_; (void)c;     Value a2_117842 = c[0]; Value H7_117843 = c[1]; 
return (truthy(({ const Value t287639[] = {H7_117843, TX(2345)}; call(G.has9_6206, undefined, t287639, uint32_t(2)); })) ? a2_117842 : ({ Obj* t287638 = object(2); copyInto(t287638, a2_117842); t287638->put(NM(81), Value(function(w21613, "at", 1, {a2_117842}, 2))); Value{t287638}; }));
}
// at 181180
Value w21632(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117897 = c.fn->held_()[0]; const Value t0_117898 = c.fn->held_()[1]; const Value x_117896 = c.fn->held_()[2];  Value t_117899 = c[0]; 
return made(SHAPE(2952), {({ const Value t287810 = w_117897; ({ const Value t287811[] = {t_117899}; invoke(t287810, NM(81), SITE(194360), t287811, uint32_t(1)); }); }), (truthy(({ const Value t287812[] = {t_117899, Value(0.5), add(t0_117898, Value(11.0))}; call(G.on6_6195, undefined, t287812, uint32_t(3)); })) ? listed({Value(function(w21633, "", 1, {x_117896}, 2))}) : Value(array()))});
}
// function 181257
Value w21664(const Call& c) { (void)c;   const Value f3_117957 = c.fn->held_()[0];  Value q2_117958 = c[0]; 
return ({ const bool t288008 = !equal(({ Value t288005; t288005 = ({ const Value t288006 = get(q2_117958, NM(678), SITE(194486)); if (t288006.none()) goto L288004; get(t288006, NM(83), SITE(194487)); }); L288004: t288005; }), TX(770)); !t288008 ? Value(t288008) : ({ const Value t288007[] = {q2_117958}; call(f3_117957, undefined, t288007, uint32_t(1)); }); });
}
// state 181548
Value w21696(const Call& c) { (void)c;     Value shop2_118044 = c[0]; Value s2_118045 = c[1]; 
return made(SHAPE(2973), {Value(1.0)});
}
// plan 181585
Value w21705(const Call& c) { (void)c;     Value i_118062 = c[0]; Value wide4_118063 = c[1]; Value G23_118064 = c[2]; 
return made(SHAPE(1876), {Value(array()), Value(object()), get(G23_118064, NM(186), SITE(194686)), Value((num(get(G23_118064, NM(394), SITE(194687))) - 0.3)), add(get(G23_118064, NM(166), SITE(194688)), Value(0.3)), add(get(G23_118064, NM(166), SITE(194689)), Value(1.2)), Value((num(get(G23_118064, NM(394), SITE(194690))) - 0.02))});
}
// side7 182665
Value w21806(const Call& c) { (void)c;     Value G23_118370 = c[0]; 
return Value((truthy(get(G23_118370, NM(148), SITE(195050))) ? (-1.0) : 1.0));
}
// at 183391
Value w21866(const Call& c) { (void)c;   const Value w_118510 = c.fn->held_()[0]; const Value c2_118509 = c.fn->held_()[1];  Value t_118511 = c[0]; 
Value m3_118512 = ({ const Value t289247 = w_118510; ({ const Value t289248[] = {t_118511}; invoke(t289247, NM(81), SITE(195250), t289248, uint32_t(1)); }); });
if (less(t_118511, Value(7.0), 0)) {
(void)({ Value t289250 = get(m3_118512, NM(892), SITE(195251)); ({ const double t289249 = (0.55 + (0.2 * std::sin((num(t_118511) * 1.6)))); set(t289250, NM(865), Value(t289249), SITE(195252)); t289249; }); });
}
return made(SHAPE(2994), {m3_118512, made(SHAPE(2995), {Value(less(t_118511, Value(6.6), 1))}), (less(t_118511, Value(6.6), 0) ? listed({add(get(get(c2_118509, NM(892), SITE(195253)), NM(690), SITE(195254)), Value(0.2)), Value(1.75)}) : null)});
}
// function 183538
Value w21911(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118644 = c[0]; 
const Value t289578 = c2_118644; needObject(t289578); Value P15_118645 = get(t289578, NM(892), SITE(195523)); Value k_118646 = ({ const Value t289579[] = {TX(1403), Value((num(get(P15_118645, NM(12), SITE(195524))) - 0.5))}; construct(G.Way2_6083, t289579, uint32_t(2)); }); Value h4_118647 = ({ const Value t289580[] = {TX(3161), get(P15_118645, NM(690), SITE(195525))}; construct(G.Way2_6083, t289580, uint32_t(2)); }); Value x_118648 = add(get(P15_118645, NM(254), SITE(195526)), Value(0.45));
(void)({ const Value t289589 = ({ const Value t289587 = ({ const Value t289585 = ({ const Value t289583 = ({ const Value t289581 = k_118646; ({ const Value t289582[] = {add(x_118648, Value(0.25)), Value(1.1)}; invoke(t289581, NM(1136), SITE(195527), t289582, uint32_t(2)); }); }); ({ const Value t289584[] = {Value((-1.0))}; invoke(t289583, NM(169), SITE(195528), t289584, uint32_t(1)); }); }); ({ const Value t289586[] = {TX(4392), Value(1.4), made(SHAPE(1041), {made(SHAPE(1090), {listed({Value(0.34), Value(0.18)})})})}; invoke(t289585, NM(1140), SITE(195529), t289586, uint32_t(3)); }); }); ({ const Value t289588[] = {get(P15_118645, NM(4425), SITE(195530)), Value(1.1), made(SHAPE(185), {TX(1078), TX(4219)})}; invoke(t289587, NM(1136), SITE(195531), t289588, uint32_t(3)); }); }); ({ const Value t289590[] = {Value(1.0)}; invoke(t289589, NM(169), SITE(195532), t289590, uint32_t(1)); }); });
Value t0_118649 = get(k_118646, NM(174), SITE(195533));
(void)({ const Value t289597 = ({ const Value t289595 = ({ const Value t289593 = ({ const Value t289591 = k_118646; ({ const Value t289592[] = {TX(4244), Value(3.2), made(SHAPE(2967), {TX(1078), TX(4219), made(SHAPE(3005), {Value(0.9), listed({Value(0.42), Value((-0.12))}), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.04)})})}; invoke(t289591, NM(1140), SITE(195534), t289592, uint32_t(3)); }); }); ({ const Value t289594[] = {add(x_118648, Value(0.25)), Value(1.2), made(SHAPE(185), {TX(1078), TX(4219)})}; invoke(t289593, NM(1136), SITE(195535), t289594, uint32_t(3)); }); }); ({ const Value t289596[] = {Value((num(get(P15_118645, NM(12), SITE(195536))) - 0.5)), Value(1.2)}; invoke(t289595, NM(1136), SITE(195537), t289596, uint32_t(2)); }); }); ({ const Value t289598[] = {Value(1.0)}; invoke(t289597, NM(101), SITE(195538), t289598, uint32_t(1)); }); });
(void)({ const Value t289605 = ({ const Value t289603 = ({ const Value t289601 = ({ const Value t289599 = h4_118647; ({ const Value t289600[] = {Value((num(t0_118649) - 0.4))}; invoke(t289599, NM(1151), SITE(195539), t289600, uint32_t(1)); }); }); ({ const Value t289602[] = {Value((-1.0))}; invoke(t289601, NM(169), SITE(195540), t289602, uint32_t(1)); }); }); ({ const Value t289604[] = {TX(1213), Value(3.8)}; invoke(t289603, NM(1140), SITE(195541), t289604, uint32_t(2)); }); }); invoke(t289605, NM(101), SITE(195542), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(k_118646, NM(174), SITE(195543)), listed({listed({Value((num(t0_118649) - 0.2)), TX(1403), TX(17283)}), listed({add(t0_118649, Value(2.0)), TX(3161), TX(17284)})}), Value(array()), Value(function(w21912, "at", 1, {h4_118647, k_118646}, 2))});
}
// wetOf 183675
Value w21962(const Call& c) { Globals& G = *now_; (void)c;     Value stamp3_118750 = c[0]; Value w_118751 = c[1]; 
double r4_118752 = Jmod(std::fabs((std::sin(((num(stamp3_118750) * 127.1) + 3.3)) * 9973.0)), 1.0); Value z_118753 = ({ const Value t289824[] = {w_118751}; call(G.season4_6335, undefined, t289824, uint32_t(1)); });
return Value((equal(z_118753, TX(4372)) ? ((r4_118752 < 0.3) ? 2.0 : ((r4_118752 < 0.45) ? 1.0 : ((r4_118752 < 0.55) ? 3.0 : 0.0))) : (equal(z_118753, TX(4374)) ? ((r4_118752 < 0.14) ? 1.0 : 0.0) : ((r4_118752 < 0.34) ? 1.0 : ((r4_118752 < 0.44) ? 3.0 : 0.0)))));
}
// load 183787
static Sleeper g21972(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value ctx_118769 = c[0]; Value place9_118770 = c[1]; 
if (truthy(({ const Value t289864 = ctx_118769; !truthy(t289864) ? t289864 : Value(!equal(ctx_118769, get(self, NM(2220), SITE(195762)))); }))) {
{
(void)({ const Value t289865 = self; invoke(t289865, NM(1159), SITE(195763), nullptr, uint32_t(0)); });
(void)({ const Value t289866 = ctx_118769; set(self, NM(2220), t289866, SITE(195764)); t289866; });
(void)({ const Value t289867 = Value(object()); set(self, NM(1719), t289867, SITE(195765)); t289867; });
(void)({ const Value t289868 = null; set(self, NM(143), t289868, SITE(195766)); t289868; });
}
}
if ((({ Value t289870 = get(self, NM(1691), SITE(195767)); less(t289870, ({ const Value t289869 = global(NM(745), SITE(195768)); invoke(t289869, NM(219), SITE(195769), nullptr, uint32_t(0)); }), 1); }) || !truthy(get(self, NM(677), SITE(195770))))) {
co_return Value(false);
}
(void)({ const Value t289872 = add(({ const Value t289871 = get(self, NM(2977), SITE(195771)); truthy(t289871) ? t289871 : Value(0.0); }), Value(1.0)); set(self, NM(2977), t289872, SITE(195772)); t289872; });
{ Finally fin_289873([&] {
({ const Value t289874 = self; const Value t289876 = get(t289874, NM(2977), SITE(195773)); const double t289877 = (num(t289876) - 1.0); set(t289874, NM(2977), Value(t289877), SITE(195774)); t289877; });
});
bool t289880 = false; Value t289879; try {
(void)({ const Value t289882 = self; Value t289881 = get(t289882, NM(100), SITE(195775)); if (!truthy(t289881)) { t289881 = ({ const Value t289885 = ({ const Value t289883[] = {({ const Value t289884[] = {get(self, NM(4172), SITE(195778)), get(self, NM(456), SITE(195779))}; construct(global(NM(3575), SITE(195780)), t289884, uint32_t(2)); })}; call(global(NM(1329), SITE(195777)), undefined, t289883, uint32_t(1)); }); ({ const Value t289886[] = {Value(function(w21973, "", 1, {}, 2))}; invoke(t289885, NM(1340), SITE(195781), t289886, uint32_t(1)); }); }); set(t289882, NM(100), t289881, SITE(195776)); } t289881; });
Value d_118771 = ({ const Value t289887 = (co_await Wait{get(self, NM(100), SITE(195782))}); set(self, NM(16), t289887, SITE(195783)); t289887; }); Value want_118772 = (truthy(({ const Value t289890 = global(NM(122), SITE(195784)); ({ const Value t289891[] = {place9_118770}; invoke(t289890, NM(773), SITE(195785), t289891, uint32_t(1)); }); })) ? place9_118770 : ({ const Value t289889 = place9_118770; !truthy(t289889) ? t289889 : ({ const Value t289888 = element(G.HERE2_6341, place9_118770); truthy(t289888) ? t289888 : Value(array()); }); }));
(void)(co_await Wait{({ const Value t289892 = global(NM(3257), SITE(195786)); ({ const Value t289893[] = {({ const Value t289894 = get(d_118771, NM(815), SITE(195787)); ({ const Value t289895[] = {Value(function(w21974, "", 2, {want_118772, d_118771, self}, 2))}; invoke(t289894, NM(16), SITE(195788), t289895, uint32_t(1)); }); })}; invoke(t289892, NM(292), SITE(195789), t289893, uint32_t(1)); }); })});
Value p_118773 = get(self, NM(1771), SITE(195790));
(void)({ const Value t289896 = null; set(self, NM(1771), t289896, SITE(195791)); t289896; });
if (truthy(({ const Value t289899 = p_118773; !truthy(t289899) ? t289899 : Value(({ Value t289898 = get(p_118773, NM(1151), SITE(195792)); less(t289898, ({ const Value t289897 = global(NM(745), SITE(195793)); invoke(t289897, NM(219), SITE(195794), nullptr, uint32_t(0)); }), 1); })); }))) {
(void)({ const Value t289900 = self; ({ const Value t289901[] = {get(p_118773, NM(80), SITE(195795)), ({ Obj* t289902 = object(2); copyInto(t289902, get(p_118773, NM(171), SITE(195796))); t289902->put(NM(859), Value(Jmax(0.0, (({ Value t289904 = get(p_118773, NM(81), SITE(195797)); (num(t289904) - num(({ const Value t289903 = global(NM(745), SITE(195798)); invoke(t289903, NM(219), SITE(195799), nullptr, uint32_t(0)); }))); }) / 1000.0)))); Value{t289902}; })}; invoke(t289900, NM(1182), SITE(195800), t289901, uint32_t(2)); }); });
}
co_return Value(true);
}
 catch (Thrown& t289878) { t289880 = true; t289879 = t289878.v; } if (t289880) { Value e_118777 = t289879;
(void)({ const Value t289905 = (truthy(get(self, NM(16), SITE(195802))) ? get(self, NM(100), SITE(195801)) : null); set(self, NM(100), t289905, SITE(195803)); t289905; });
for (Keys t289906(get(self, NM(1141), SITE(195804))); t289906.next();) { Value k_118778 = t289906.now();
if (!truthy(element(get(self, NM(4430), SITE(195805)), k_118778))) {
(void)eraseAt(get(self, NM(1141), SITE(195806)), k_118778);
}
}
(void)({ const Value t289908 = add(({ const Value t289907 = global(NM(745), SITE(195807)); invoke(t289907, NM(219), SITE(195808), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1691), t289908, SITE(195809)); t289908; });
(void)({ const Value t289909 = global(NM(2510), SITE(195810)); ({ const Value t289910[] = {TX(17293), get(self, NM(4172), SITE(195811)), e_118777}; invoke(t289909, NM(32), SITE(195812), t289910, uint32_t(3)); }); });
co_return Value(false);
} }
}
Value w21972(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21972(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// duck 184104
Value w22000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(G.voice2_6348, NM(220), SITE(196046)), NM(111), SITE(196047))) ? ({ const Value t290174[] = {Value(G.UNDER5_6357)}; call(G.db4_6353, undefined, t290174, uint32_t(1)); }) : Value(1.0));
}
// function 184121
Value w22002(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_118856 = c.fn->held_()[0];  Value e_118857 = c[0]; 
(void)({ const Value t290196 = get(self, NM(280), SITE(196073)); ({ const Value t290197[] = {id_118856}; invoke(t290196, NM(115), SITE(196074), t290197, uint32_t(1)); }); });
(void)({ const Value t290199 = add(({ const Value t290198 = global(NM(745), SITE(196075)); invoke(t290198, NM(219), SITE(196076), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1691), t290199, SITE(196077)); t290199; });
(void)({ const Value t290200 = global(NM(2510), SITE(196078)); ({ const Value t290201[] = {TX(17299), e_118857}; invoke(t290200, NM(32), SITE(196079), t290201, uint32_t(2)); }); });
return undefined;
}
// function 184176
Value w22017(const Call& c) { (void)c;   Box* top3_118898 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_118906 = c[0]; 
return Value(less(s2_118906, Value((num(top3_118898->v) * 0.0251)), 1));
}
// function 184456
Value w22043(const Call& c) { (void)c;     Value id_118995 = c[0]; Value n3_118996 = c[1]; 
return made(SHAPE(3020), {id_118995, Value((truthy(n3_118996) ? 38.0 : 8.5))});
}
// function 184643
Value w22076(const Call& c) { (void)c;     Value q2_119065 = c[0]; 
return Value(!truthy(({ const Value t291074 = listed({TX(567), TX(4105), TX(4212), TX(568)}); ({ const Value t291075[] = {get(q2_119065, NM(80), SITE(196932))}; invoke(t291074, NM(443), SITE(196933), t291075, uint32_t(1)); }); })));
}
// function 184830
Value w22109(const Call& c) { Globals& G = *now_; (void)c;   const double up6_119149 = num(c.fn->held_()[0]); const Value G23_119141 = c.fn->held_()[1];  Value p3_119192 = c[0]; 
(void)({ const Value t291599 = p3_119192; ({ const Value t291600[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t291599, NM(239), SITE(197437), t291600, uint32_t(3)); }); });
(void)({ const Value t291601[] = {p3_119192, add(Value(up6_119149), get(G23_119141, NM(813), SITE(197438)))}; call(G.boxstand_2440, undefined, t291601, uint32_t(2)); });
return undefined;
}
// function 184841
Value w22114(const Call& c) { (void)c;   const Value G23_119141 = c.fn->held_()[0]; const double up6_119149 = num(c.fn->held_()[1]);  Value p2_119198 = c[0]; 
for (Walk t291611(get(G23_119141, NM(1851), SITE(197446))); t291611.next();) { Value m3_119199 = t291611.now();
(void)({ const Value t291612 = p2_119198; ({ const Value t291613[] = {m3_119199, Value(0.0), Value(function(w22115, "", 1, {Value(up6_119149), G23_119141}, 2))}; invoke(t291612, NM(638), SITE(197447), t291613, uint32_t(3)); }); });
}
return undefined;
}
// function 184993
Value w22137(const Call& c) { (void)c;   const Value t_119286 = c.fn->held_()[0];  Value p2_119301 = c[0]; 
(void)({ const Value t291809 = p2_119301; ({ const Value t291810[] = {Value((-0.3)), Value(0.0), Value(0.34), Value(0.075), TX(17334), Value(0.0)}; invoke(t291809, NM(472), SITE(197685), t291810, uint32_t(6)); }); });
(void)({ const Value t291811 = p2_119301; ({ const Value t291812[] = {Value(0.22), Value(0.02), Value(0.3), listed({Value(255.0), Value(224.0), Value(140.0)}), Value(0.5)}; invoke(t291811, NM(470), SITE(197686), t291812, uint32_t(5)); }); });
(void)({ const Value t291813 = p2_119301; ({ const Value t291814[] = {TX(17335), TX(17336)}; invoke(t291813, NM(473), SITE(197687), t291814, uint32_t(2)); }); });
(void)({ const Value t291815 = p2_119301; ({ const Value t291816[] = {Value(0.115), Value((-0.01)), Value(0.014), Value(0.011), TX(17337), Value(0.0)}; invoke(t291815, NM(472), SITE(197688), t291816, uint32_t(6)); }); });
(void)({ const Value t291817 = p2_119301; ({ const Value t291818[] = {Value(0.055), Value(0.055), Value(0.018), TX(4085)}; invoke(t291817, NM(171), SITE(197689), t291818, uint32_t(4)); }); });
double f3_119302 = (std::sin((num(t_119286) * 13.0)) * 0.02);
(void)({ const Value t291819 = p2_119301; ({ const Value t291820[] = {listed({listed({Value(0.05), Value((-0.03))}), listed({Value(0.11), Value(((-0.045) + f3_119302))})}), TX(17337), Value(0.02)}; invoke(t291819, NM(117), SITE(197690), t291820, uint32_t(3)); }); });
return undefined;
}
// back 185349
Value w22212(const Call& c) { (void)c;     Value p_119466 = c[0]; Value P15_119467 = c[1]; 
return ({ const Value t292292 = p_119466; ({ const Value t292293[] = {add(get(P15_119467, NM(61), SITE(198124)), Value(0.15)), Value(0.02), Value(function(w22213, "", 1, {}, 2))}; invoke(t292292, NM(638), SITE(198125), t292293, uint32_t(3)); }); });
}
// begin 185788
Value w22277(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t292567 = ({ const Value t292566 = get(self, NM(563), SITE(198337)); truthy(t292566) ? t292566 : Value(!truthy(get(self, NM(779), SITE(198338)))); }); truthy(t292567) ? t292567 : get(self, NM(862), SITE(198339)); }))) {
return Value(!!truthy(get(self, NM(563), SITE(198340))));
}
if (!truthy(get(self, NM(142), SITE(198341)))) {
{
if (!truthy(get(self, NM(4), SITE(198342)))) {
{
(void)({ Value t292569; t292569 = ({ const Value t292570 = get(self, NM(103), SITE(198343)); if (t292570.none()) goto L292568; invoke(t292570, NM(1293), SITE(198344), nullptr, uint32_t(0)); }); L292568: t292569; });
}
}
if (!truthy(get(self, NM(4), SITE(198345)))) {
return Value(false);
}
(void)({ const Value t292571 = self; ({ const Value t292572[] = {get(self, NM(4), SITE(198346)), get(self, NM(140), SITE(198347))}; invoke(t292571, NM(4309), SITE(198348), t292572, uint32_t(2)); }); });
}
}
Value a2_119632 = ({ const Value t292573 = get(self, NM(779), SITE(198349)); ({ const Value t292574[] = {({ Obj* t292575 = object(3); copyInto(t292575, ({ const Value t292576 = self; invoke(t292576, NM(2220), SITE(198350), nullptr, uint32_t(0)); })); t292575->put(NM(647), get(self, NM(647), SITE(198351))); t292575->put(NM(779), get(self, NM(779), SITE(198352))); Value{t292575}; })}; invoke(t292573, NM(1112), SITE(198353), t292574, uint32_t(1)); }); });
(void)({ const Value t292578 = ({ Obj* t292577 = object(10); t292577->put(NM(34), Value(1.0)); t292577->put(NM(460), listed({Value(0.0), get(a2_119632, NM(85), SITE(198354))})); t292577->put(NM(210), Value(array())); t292577->put(NM(2425), Value(array())); copyInto(t292577, a2_119632); t292577->put(NM(123), Value(0.0)); t292577->put(NM(428), get(a2_119632, NM(85), SITE(198355))); t292577->put(NM(125), Value(0.0)); t292577->put(NM(171), made(SHAPE(959), {Value(function(w22278, "engine", 1, {self}, 2))})); t292577->put(NM(1136), Value(function(w22279, "go", 0, {self}, 2))); Value{t292577}; }); set(self, NM(563), t292578, SITE(198356)); t292578; });
if (truthy(get(a2_119632, NM(545), SITE(198357)))) {
(void)({ const Value t292579 = global(NM(50), SITE(198358)); ({ const Value t292580[] = {get(self, NM(1464), SITE(198359)), ({ const Value t292581 = self; ({ const Value t292582[] = {get(self, NM(545), SITE(198360))}; invoke(t292581, NM(386), SITE(198361), t292582, uint32_t(1)); }); }), made(SHAPE(367), {Value(true)})}; invoke(t292579, NM(55), SITE(198362), t292580, uint32_t(3)); }); });
}
return Value(true);
}
// hold 185844
Value w22287(const Call& c) { (void)c;   const Value snd_119651 = c.fn->held_()[0];  Value q2_119654 = restArgs(c, 0); 
return ({ Value t292661; t292661 = ({ const Value t292662 = snd_119651; if (t292662.none()) goto L292660; ({ Arr* t292663 = array(1); spread(t292663, q2_119654); const Value t292663r = invoke(t292662, NM(737), SITE(198421), t292663->a, uint32_t(t292663->n)); keep(t292663); t292663r; }); }); L292660: t292661; });
}
// function 186795
Value w22424(const Call& c) { (void)c;      
return Value(0.0);
}
// function 186991
Value w22444(const Call& c) { (void)c;   const double l_120236 = num(c.fn->held_()[0]); const double col_120239 = num(c.fn->held_()[1]); const bool low9_120232 = truthy(c.fn->held_()[2]);  Value i_120244 = c[0]; 
return Value(({ double t294368 = (l_120236 + (num(add(i_120244, Value(0.5))) * col_120239)); (t294368 + (low9_120232 ? 0.0 : (num(element(listed({Value(0.032), Value(0.0), Value((-0.03))}), i_120244)) * col_120239))); }));
}
// function 188251
Value w22606(const Call& c) { Globals& G = *now_; (void)c;   const Value b_120953 = c.fn->held_()[0];  Value p_120959 = c[0]; 
return ({ const Value t296164 = get(G.PLACES8_6489, NM(3234), SITE(200989)); ({ const Value t296165[] = {p_120959, b_120953}; invoke(t296164, NM(456), SITE(200990), t296165, uint32_t(2)); }); });
}
// sheeted 188645
Value w22661(const Call& c) { Globals& G = *now_; (void)c;     Value me_121269 = c[0]; Value q2_121270 = c[1]; Value k_121271 = c[2]; 
Value key7_121272 = add(add(TX(17886), get(q2_121270, NM(532), SITE(201294))), k_121271);
if (truthy(element(me_121269, key7_121272))) {
return element(me_121269, key7_121272);
}
double w_121273 = std::ceil((num(add(({ const Value t296750[] = {q2_121270}; call(G.long3_6579, undefined, t296750, uint32_t(1)); }), Value(0.6))) * num(k_121271))); double h4_121274 = std::ceil((2.4 * num(k_121271))); Value c2_121275 = ({ const Value t296751 = global(NM(50), SITE(201295)); ({ const Value t296752[] = {({ const Value t296753 = global(NM(5), SITE(201296)); ({ const Value t296754[] = {TX(19)}; invoke(t296753, NM(41), SITE(201297), t296754, uint32_t(1)); }); }), made(SHAPE(726), {Value(w_121273), Value(h4_121274)})}; invoke(t296751, NM(55), SITE(201298), t296752, uint32_t(2)); }); }); Value x_121276 = ({ const Value t296755 = c2_121275; ({ const Value t296756[] = {TX(20)}; invoke(t296755, NM(43), SITE(201299), t296756, uint32_t(1)); }); }); Value p_121277 = ({ const Value t296757[] = {x_121276, k_121271}; construct(G.Pen8_6565, t296757, uint32_t(2)); });

(void)f22662(p_121277, w_121273, h4_121274, k_121271, q2_121270);
(void)({ const Value t296758 = TX(8167); set(x_121276, NM(468), t296758, SITE(201300)); t296758; });
(void)({ const Value t296759 = TX(17887); set(x_121276, NM(27), t296759, SITE(201301)); t296759; });
(void)({ const Value t296760 = x_121276; ({ const Value t296761[] = {Value(0.0), Value(0.0), Value(w_121273), Value(h4_121274)}; invoke(t296760, NM(46), SITE(201302), t296761, uint32_t(4)); }); });
(void)({ const Value t296762 = TX(494); set(x_121276, NM(468), t296762, SITE(201303)); t296762; });
Value g_121279 = ({ const Value t296763 = x_121276; ({ const Value t296764[] = {Value(0.0), Value((h4_121274 * 0.2)), Value(0.0), Value(h4_121274)}; invoke(t296763, NM(301), SITE(201304), t296764, uint32_t(4)); }); });
(void)({ const Value t296765 = g_121279; ({ const Value t296766[] = {Value(0.0), TX(17888)}; invoke(t296765, NM(45), SITE(201305), t296766, uint32_t(2)); }); });
(void)({ const Value t296767 = g_121279; ({ const Value t296768[] = {Value(0.5), TX(17889)}; invoke(t296767, NM(45), SITE(201306), t296768, uint32_t(2)); }); });
(void)({ const Value t296769 = g_121279; ({ const Value t296770[] = {Value(1.0), TX(17890)}; invoke(t296769, NM(45), SITE(201307), t296770, uint32_t(2)); }); });
(void)({ const Value t296771 = g_121279; set(x_121276, NM(27), t296771, SITE(201308)); t296771; });
(void)({ const Value t296772 = x_121276; ({ const Value t296773[] = {Value(0.0), Value(0.0), Value(w_121273), Value(h4_121274)}; invoke(t296772, NM(46), SITE(201309), t296773, uint32_t(4)); }); });
(void)({ const Value t296774 = p_121277; ({ const Value t296775[] = {Value(0.0), Value(h4_121274), Value(function(w22664, "", 1, {Value(w_121273), k_121271}, 2))}; invoke(t296774, NM(81), SITE(201310), t296775, uint32_t(3)); }); });
(void)({ const Value t296776 = TX(493); set(x_121276, NM(468), t296776, SITE(201311)); t296776; });
Value o_121280 = ({ const Value t296777 = global(NM(50), SITE(201312)); ({ const Value t296778[] = {({ const Value t296779 = global(NM(5), SITE(201313)); ({ const Value t296780[] = {TX(19)}; invoke(t296779, NM(41), SITE(201314), t296780, uint32_t(1)); }); }), made(SHAPE(726), {Value(w_121273), Value(h4_121274)})}; invoke(t296777, NM(55), SITE(201315), t296778, uint32_t(2)); }); }); Value y_121281 = ({ const Value t296781 = o_121280; ({ const Value t296782[] = {TX(20)}; invoke(t296781, NM(43), SITE(201316), t296782, uint32_t(1)); }); });
{ double i_121288 = 0.0;
for (; (i_121288 < 12.0); (i_121288 = (i_121288 + 1.0))) {
(void)({ const Value t296784 = y_121281; ({ const Value t296785[] = {c2_121275, Value((std::cos((({ double t296786 = i_121288; (t296786 * num(G.TAU87_6566)); }) / 12.0)) * 1.7)), Value((std::sin((({ double t296787 = i_121288; (t296787 * num(G.TAU87_6566)); }) / 12.0)) * 1.7))}; invoke(t296784, NM(47), SITE(201317), t296785, uint32_t(3)); }); });
} }
(void)({ const Value t296788 = TX(8167); set(y_121281, NM(468), t296788, SITE(201318)); t296788; });
(void)({ const Value t296789 = G.INK21_6567; set(y_121281, NM(27), t296789, SITE(201319)); t296789; });
(void)({ const Value t296790 = y_121281; ({ const Value t296791[] = {Value(0.0), Value(0.0), Value(w_121273), Value(h4_121274)}; invoke(t296790, NM(46), SITE(201320), t296791, uint32_t(4)); }); });
(void)({ const Value t296792 = TX(493); set(y_121281, NM(468), t296792, SITE(201321)); t296792; });
(void)({ const Value t296793 = y_121281; ({ const Value t296794[] = {c2_121275, Value(0.0), Value(0.0)}; invoke(t296793, NM(47), SITE(201322), t296794, uint32_t(3)); }); });
return ({ const Value t296795 = o_121280; put(me_121269, key7_121272, t296795); t296795; });
}
// function 189388
Value w22780(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121584 = c[0]; 
(void)({ const Value t297642 = p2_121584; ({ const Value t297643[] = {Value(0.2), Value(0.5), Value(0.4)}; invoke(t297642, NM(239), SITE(201659), t297643, uint32_t(3)); }); });
(void)({ const Value t297644 = p2_121584; ({ const Value t297645[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value(0.62), Value(0.0)}), listed({Value(0.55), Value(0.06)}), listed({Value((-0.28)), Value(0.06)})}), TX(1868)}; invoke(t297644, NM(124), SITE(201660), t297645, uint32_t(2)); }); });
(void)({ const Value t297646 = p2_121584; ({ const Value t297647[] = {Value((-0.12)), Value(0.05), Value(0.16), Value(0.1), TX(4354), G.INK21_6567, Value(0.02)}; invoke(t297646, NM(61), SITE(201661), t297647, uint32_t(7)); }); });
(void)({ const Value t297648 = p2_121584; ({ const Value t297649[] = {Value(0.12), Value(0.1), Value(0.05), TX(4162)}; invoke(t297648, NM(171), SITE(201662), t297649, uint32_t(4)); }); });
(void)({ const Value t297650 = p2_121584; ({ const Value t297651[] = {Value(0.26), Value(0.08), Value(0.03), TX(1843)}; invoke(t297650, NM(171), SITE(201663), t297651, uint32_t(4)); }); });
(void)({ const Value t297652 = p2_121584; ({ const Value t297653[] = {listed({listed({Value(0.36), Value(0.07)}), listed({Value(0.5), Value(0.08)})}), TX(1867), Value(0.025)}; invoke(t297652, NM(117), SITE(201664), t297653, uint32_t(3)); }); });
(void)({ const Value t297654 = p2_121584; ({ const Value t297655[] = {Value((-0.27)), Value(0.06), Value(0.07), Value(0.05), TX(4162)}; invoke(t297654, NM(61), SITE(201665), t297655, uint32_t(5)); }); });
return undefined;
}
// LOOK9 190159
Value w22871(const Call& c) { Globals& G = *now_; (void)c;     Value who3_121844 = c[0]; 
return ({ const Value t298356 = ({ const Value t298355 = ({ const Value t298354 = ({ const Value t298353 = element(G.OWN10_6628, who3_121844); truthy(t298353) ? t298353 : element(made(SHAPE(3130), {get(G.LOOKS6_6329, NM(4477), SITE(202025)), get(G.LOOKS6_6329, NM(583), SITE(202026)), get(G.LOOKS6_6329, NM(2335), SITE(202027))}), who3_121844); }); truthy(t298354) ? t298354 : element(G.WHO2_6576, who3_121844); }); truthy(t298355) ? t298355 : element(G.LOOKS6_6329, who3_121844); }); truthy(t298356) ? t298356 : get(G.LOOKS6_6329, NM(1128), SITE(202028)); });
}
// over 191005
Value w23023(const Call& c) { (void)c;     Value p_122299 = c[0]; 
return ({ const Value t299610 = p_122299; ({ const Value t299611[] = {Value(5.2), Value(1.75), Value(0.8), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.3)}; invoke(t299610, NM(470), SITE(202591), t299611, uint32_t(5)); }); });
}
// back 191136
Value w23047(const Call& c) { Globals& G = *now_; (void)c;     Value p_122352 = c[0]; Value w_122353 = c[1]; Value h4_122354 = c[2]; 
(void)({ const Value t299779[] = {p_122352, w_122353, h4_122354, made(SHAPE(3164), {Value(1.0), Value(1.1), Value(0.36)})}; call(G.strip3_6659, undefined, t299779, uint32_t(4)); });
(void)({ const Value t299780[] = {p_122352, Value(6.6), Value(0.02), Value(0.4)}; call(G.flagline_6637, undefined, t299780, uint32_t(4)); });
(void)({ const Value t299781[] = {p_122352, Value(7.3), Value(0.1)}; call(G.eye4_6636, undefined, t299781, uint32_t(3)); });
{ double i_122355 = 0.0;
for (; (i_122355 < 15.0); (i_122355 = (i_122355 + 1.0))) {
{
double a2_122356 = (0.3 + (i_122355 * 0.56)); Value k_122357 = ({ Value t299783 = listed({TX(3637), TX(4735), TX(4730), TX(4729), TX(1172), TX(4645)}); element(t299783, Jmod((i_122355 * 5.0), 6.0)); });
if (truthy(element(G.LOOKS6_6329, k_122357))) {
(void)({ const Value t299784[] = {p_122352, Value(a2_122356), k_122357, made(SHAPE(3172), {Value(0.0), Value(((a2_122356 < 4.0) ? 1.0 : (-1.0))), ({ Value t299785 = listed({TX(509), TX(1400), TX(637)}); element(t299785, Jmod(i_122355, 3.0)); }), Value(i_122355), Value(0.8)}), Value(0.34)}; call(G.man2_6577, undefined, t299784, uint32_t(5)); });
}
}
} }
(void)({ const Value t299786 = p_122352; ({ const Value t299787[] = {Value((-0.1)), Value(0.3), add(w_122353, Value(0.2)), Value(0.08), TX(18374), Value(0.0)}; invoke(t299786, NM(61), SITE(202656), t299787, uint32_t(6)); }); });
return undefined;
}
// function 191147
Value w23049(const Call& c) { (void)c;     Value p2_122362 = c[0]; 
(void)({ const Value t299819 = p2_122362; ({ const Value t299820[] = {Value(0.0), Value(0.5), Value(0.5), Value(0.06)}; invoke(t299819, NM(239), SITE(202675), t299820, uint32_t(4)); }); });
(void)({ const Value t299821 = p2_122362; ({ const Value t299822[] = {Value((-0.34)), Value(0.0), Value(0.68), Value(0.42), TX(12185)}; invoke(t299821, NM(61), SITE(202676), t299822, uint32_t(5)); }); });
for (Walk t299823(listed({Value(0.14), Value(0.28)})); t299823.next();) { Value y_122363 = t299823.now();
(void)({ const Value t299824 = p2_122362; ({ const Value t299825[] = {listed({listed({Value((-0.34)), y_122363}), listed({Value(0.34), y_122363})}), TX(18375), Value(0.012)}; invoke(t299824, NM(117), SITE(202677), t299825, uint32_t(3)); }); });
}
(void)({ const Value t299826 = p2_122362; ({ const Value t299827[] = {TX(18376), Value(0.0), Value(0.16), Value(0.12), TX(6653)}; invoke(t299826, NM(174), SITE(202678), t299827, uint32_t(5)); }); });
return undefined;
}
// function 191809
Value w23169(const Call& c) { (void)c;   const double spin_122734 = num(c.fn->held_()[0]);  Value p2_122735 = c[0]; 
return ({ const Value t300769 = p2_122735; ({ const Value t300770[] = {Value(14.0), Value((-0.72)), Value(0.0), Value(1.12), made(SHAPE(3202), {Value(1.0), Value(1.0), Value(false), Value(spin_122734), Value(0.0)})}; invoke(t300769, NM(1146), SITE(203112), t300770, uint32_t(5)); }); });
}
// over 191987
Value w23211(const Call& c) { (void)c;     Value p_122860 = c[0]; Value t_122861 = c[1]; Value q3_122862 = c[2]; 
(void)({ const Value t301042 = p_122860; ({ const Value t301043[] = {Value(0.96), Value((num(get(q3_122862, NM(552), SITE(203249))) - 0.02)), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}; invoke(t301042, NM(470), SITE(203250), t301043, uint32_t(5)); }); });
return undefined;
}
// pic 192784
Value w23356(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123273 = c[0]; Value kind3_123274 = c[1]; Value t302248 = c[2]; if (t302248.undef()) t302248 = Value(object()); Value more8_123275 = t302248; 
return (truthy(get(get(self, NM(296), SITE(204221)), NM(4488), SITE(204222))) ? ({ const Value t302249 = get(self, NM(296), SITE(204219)); ({ const Value t302250[] = {kind3_123274, v_123273, more8_123275}; invoke(t302249, NM(4488), SITE(204220), t302250, uint32_t(3)); }); }) : TX(2));
}
// line8 193072
Value w23402(const Call& c) { Globals& G = *now_; (void)c;     Value p_123490 = c[0]; Value a2_123491 = c[1]; 
{ double i_123492 = 0.0;
for (; (i_123492 < 6.0); (i_123492 = (i_123492 + 1.0))) {
for (Walk t302753(listed({Value(0.0), Value(1.0)})); t302753.next();) { Value s2_123493 = t302753.now();
{
double b_123494 = ({ double t302754 = (G.FAR16_6711 - 0.03); (t302754 - (i_123492 * 0.15)); }); double x_123495 = ({ Value t302755 = add(a2_123491, Value((num(s2_123493) * 0.17))); (num(t302755) - (i_123492 * 0.02)); });
(void)({ const Value t302756 = p_123490; ({ const Value t302757[] = {listed({listed({Value(x_123495), Value(b_123494)}), listed({Value((x_123495 + 0.17)), Value(b_123494)}), listed({Value((x_123495 + 0.15)), Value((b_123494 - 0.15))}), listed({Value((x_123495 - 0.02)), Value((b_123494 - 0.15))})}), (truthy(Jmod(num(add(Value(i_123492), s2_123493)), 2.0)) ? TX(18841) : TX(18842)), Value(0.0)}; invoke(t302756, NM(124), SITE(204563), t302757, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// live 193428
Value w23473(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_123696 = c.fn->held_()[0]; const Value q2_123695 = c.fn->held_()[1]; const double c2_123697 = num(c.fn->held_()[2]); const Value e_123698 = c.fn->held_()[3];  Value p_123700 = c[0]; Value t_123701 = c[1]; 
double g_123702 = (num(t_123701) - 1.2);
if ((g_123702 > 0.0)) {
(void)({ const Value t303190 = listed({listed({Value(9.0), Value(0.0), Value(1.0)}), listed({Value(11.0), Value(0.35), Value(2.0)})}); ({ const Value t303191[] = {Value(function(w23474, "", 1, {Value(g_123702), W9_123696, p_123700}, 2))}; invoke(t303190, NM(21), SITE(204741), t303191, uint32_t(1)); }); });
}
(void)({ const Value t303192[] = {p_123700, Value((-0.1)), W9_123696, Value(0.36), Value(object())}; call(G.rail3_6717, undefined, t303192, uint32_t(5)); });
(void)({ const Value t303193[] = {p_123700, q2_123695, Value(c2_123697), t_123701}; call(G.mine5_6755, undefined, t303193, uint32_t(4)); });
if (truthy(get(q2_123695, NM(2161), SITE(204742)))) {
(void)({ const Value t303194[] = {p_123700, t_123701, Value((num(e_123698) - 0.7)), Value(1.0), Value(6.0), Value(0.4), Value(0.2), listed({Value(130.0), Value(134.0), Value(136.0)}), Value(0.32), Value(0.3), Value(0.8)}; call(G.smoke5_6584, undefined, t303194, uint32_t(11)); });
}
(void)({ const Value t303195 = p_123700; ({ const Value t303196[] = {add(e_123698, Value(0.75)), Value(0.0), Value(function(w23477, "", 1, {}, 2))}; invoke(t303195, NM(638), SITE(204743), t303196, uint32_t(3)); }); });
(void)({ const Value t303197[] = {p_123700, add(e_123698, Value(0.7)), TX(3155), made(SHAPE(3251), {t_123701, TX(1467), Value(1.0), TX(1078), Value(1.0)}), Value(0.001)}; call(G.man2_6577, undefined, t303197, uint32_t(5)); });
(void)({ const Value t303198[] = {p_123700, add(e_123698, Value(2.0)), TX(3496), made(SHAPE(3101), {t_123701, Value((-1.0)), (less(t_123701, Value(3.5), 0) ? TX(4998) : TX(1241))})}; call(G.man2_6577, undefined, t303198, uint32_t(4)); });
return undefined;
}
// function 194109
Value w23613(const Call& c) { (void)c;   const Value i_123975 = c.fn->held_()[0];  Value c2_123976 = c[0]; 
return Value(equal(get(c2_123976, NM(532), SITE(205885)), i_123975));
}
// w 194192
Value f23655(Value x_124067, Value y_124068, double lead_124057) { 
return (less(x_124067, y_124068, 1) ? TX(19042) : (less(x_124067, y_124068, 0) ? glue({TX(19043), ({ const Value t304662 = Value(std::fabs(lead_124057)); ({ const Value t304663[] = {Value(2.0)}; invoke(t304662, NM(437), SITE(206257), t304663, uint32_t(1)); }); }), TX(16757)}) : TX(19044)));
}
// function 194231
Value w23669(const Call& c) { (void)c;   const Value own9_124109 = c.fn->held_()[0];  Value f3_124111 = c[0]; 
return Value((!truthy(({ const Value t304749 = own9_124109; ({ const Value t304750[] = {({ const Value t304751 = element(f3_124111, 0.0); invoke(t304751, NM(2208), SITE(206341), nullptr, uint32_t(0)); })}; invoke(t304749, NM(84), SITE(206342), t304750, uint32_t(1)); }); })) || !truthy(({ const Value t304752 = regex(TX(19101), ""); ({ const Value t304753[] = {element(f3_124111, 1.0)}; invoke(t304752, NM(72), SITE(206343), t304753, uint32_t(1)); }); }))));
}
// ended 195116
Value w23794(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((!!truthy(call(G.overHeat_6855, undefined, nullptr, uint32_t(0))) && equal(get(G.S43_6810, NM(545), SITE(207207)), TX(3063))) || ((equal(get(G.S43_6810, NM(545), SITE(207208)), TX(52)) && equal(get(G.S43_6810, NM(1230), SITE(207209)), TX(52))) && !!truthy(({ Value t305652; t305652 = ({ const Value t305653 = get(G.S43_6810, NM(563), SITE(207210)); if (t305653.none()) goto L305651; get(t305653, NM(555), SITE(207211)); }); L305651: t305652; })))));
}
// gearAuto 195902
Value w23898(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const bool t306279 = !less(get(get(G.host4_6791, NM(219), SITE(207823)), NM(38), SITE(207824)), Value(0.0), 1); !t306279 ? Value(t306279) : get(G.S43_6810, NM(1905), SITE(207825)); }))) {
return call(G.down4_6980, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t306280 = true; set(G.S43_6810, NM(1878), Value(t306280), SITE(207826)); t306280; });
(void)({ const Value t306281 = G.host4_6791; ({ const Value t306282[] = {TX(5200), made(SHAPE(107), {Value((less(get(get(G.host4_6791, NM(219), SITE(207827)), NM(38), SITE(207828)), Value(0.0), 1) ? 0.0 : (-1.0)))})}; invoke(t306281, NM(2539), SITE(207829), t306282, uint32_t(2)); }); });
return undefined;
}
// function 196488
Value w24025(const Call& c) { Globals& G = *now_; (void)c;     const Value t306972 = listOf(c[0]); Value k_124614 = element(t306972, 0.0); Value n3_124615 = element(t306972, 1.0); 
return (equal(k_124614, TX(5324)) ? ({ const Value t306973[] = {TX(5324), n3_124615, get(G.S43_6810, NM(2551), SITE(208447)), Value(1.4)}; call(G.slide3_7072, undefined, t306973, uint32_t(4)); }) : (equal(k_124614, TX(1196)) ? ({ const Value t306975 = ({ const Value t306974[] = {k_124614, n3_124615, element(get(G.S43_6810, NM(845), SITE(208448)), k_124614), Value(1.0)}; call(G.slide3_7072, undefined, t306974, uint32_t(4)); }); ({ const Value t306976[] = {regex(TX(19511), ""), glue({TX(19512), Value((truthy(get(get(G.S43_6810, NM(845), SITE(208451)), NM(2552), SITE(208452))) ? std::log2(num(get(get(G.S43_6810, NM(845), SITE(208449)), NM(2552), SITE(208450)))) : (-1.1))), TX(14828)})}; invoke(t306975, NM(1662), SITE(208453), t306976, uint32_t(2)); }); }) : ({ const Value t306977[] = {k_124614, n3_124615, element(get(G.S43_6810, NM(845), SITE(208454)), k_124614), Value(1.6)}; call(G.slide3_7072, undefined, t306977, uint32_t(4)); })));
}
// late 197189
Value w24143(const Call& c) { Globals& G = *now_; (void)c;      
return Value((num(({ double t307809 = (num(({ const Value t307807 = get(G.host4_6791, NM(3895), SITE(209150)); truthy(t307807) ? t307807 : Value(0.0); })) / 48.0); add(Value(t307809), ({ const Value t307808 = get(G.host4_6791, NM(4541), SITE(209151)); truthy(t307808) ? t307808 : Value(0.0); })); })) / 1000.0));
}
// controls 197287
Value w24168(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(3300), {get(get(G.S43_6810, NM(2577), SITE(209181)), NM(12), SITE(209182)), get(get(G.S43_6810, NM(2577), SITE(209183)), NM(450), SITE(209184)), ({ const Value t307847 = get(G.S43_6810, NM(2583), SITE(209185)); truthy(t307847) ? t307847 : Value(Jmax(1.0, num(get(get(G.S43_6810, NM(2548), SITE(209186)), NM(488), SITE(209187))))); }), get(G.S43_6810, NM(2583), SITE(209188)), get(get(G.S43_6810, NM(2548), SITE(209189)), NM(49), SITE(209190)), get(get(G.S43_6810, NM(2548), SITE(209191)), NM(1583), SITE(209192)), (truthy(get(G.pad2_7200, NM(220), SITE(209207))) ? made(SHAPE(3301), {({ const Value t307848 = G.pad2_7200; ({ const Value t307849[] = {get(get(G.pad2_7200, NM(16), SITE(209193)), NM(2070), SITE(209194))}; invoke(t307848, NM(91), SITE(209195), t307849, uint32_t(1)); }); }), ({ const Value t307850 = G.pad2_7200; ({ const Value t307851[] = {get(get(G.pad2_7200, NM(16), SITE(209196)), NM(392), SITE(209197))}; invoke(t307850, NM(91), SITE(209198), t307851, uint32_t(1)); }); }), ({ const Value t307852 = G.pad2_7200; ({ const Value t307853[] = {get(get(G.pad2_7200, NM(16), SITE(209199)), NM(2027), SITE(209200))}; invoke(t307852, NM(91), SITE(209201), t307853, uint32_t(1)); }); }), ({ const Value t307854 = G.pad2_7200; ({ const Value t307855[] = {get(get(G.pad2_7200, NM(16), SITE(209202)), NM(145), SITE(209203))}; invoke(t307854, NM(91), SITE(209204), t307855, uint32_t(1)); }); })}) : (truthy(get(({ const Value t307856[] = {TX(19715)}; call(global(NM(4532), SITE(209205)), undefined, t307856, uint32_t(1)); }), NM(2579), SITE(209206))) ? made(SHAPE(3301), {TX(19699), TX(12981), TX(1848), TX(11912)}) : null))});
}
// lower 198144
Value w24319(const Call& c) { Globals& G = *now_; (void)c;     Value t_124935 = c[0]; Value am_124936 = c[1]; 
Value r4_124937 = (truthy(get(G.S43_6810, NM(1905), SITE(209738))) ? TX(19824) : TX(19825));
return (truthy(am_124936) ? (less(get(t_124935, NM(38), SITE(209739)), Value(0.0), 1) ? TX(19826) : r4_124937) : (truthy(({ const Value t308595 = call(G.pro_6895, undefined, nullptr, uint32_t(0)); !truthy(t308595) ? t308595 : Value(less(get(t_124935, NM(38), SITE(209742)), Value(0.0), 0)); })) ? TX(5161) : (truthy(({ const Value t308594 = G.downFoot_6982; !truthy(t308594) ? t308594 : Value(G.byDown_6900); })) ? TX(19827) : (truthy(({ const bool t308593 = equal(get(t_124935, NM(38), SITE(209741)), Value(1.0)); t308593 ? Value(t308593) : ({ const Value t308592[] = {t_124935}; call(G.noBack_6979, undefined, t308592, uint32_t(1)); }); })) ? TX(19826) : (less(get(t_124935, NM(38), SITE(209740)), Value(1.0), 0) ? r4_124937 : TX(19696))))));
}
// bottled 198190
Value w24328(const Call& c) { Globals& G = *now_; (void)c;     Value t_124953 = c[0]; 
bool kit5_124954 = less(get(get(get(G.S43_6810, NM(1146), SITE(209824)), NM(2359), SITE(209825)), NM(2304), SITE(209826)), Value(0.0), 1); Value now5_124955 = ({ const Value t308631 = global(NM(218), SITE(209827)); invoke(t308631, NM(219), SITE(209828), nullptr, uint32_t(0)); }); Value hands2_124956 = ({ const Value t308632 = get(G.body2_6784, NM(18), SITE(209829)); ({ const Value t308633[] = {TX(5059)}; invoke(t308632, NM(2097), SITE(209830), t308633, uint32_t(1)); }); }); Value blind_124957 = ({ const Value t308638 = ({ const Value t308634 = get(G.body2_6784, NM(18), SITE(209831)); ({ const Value t308635[] = {TX(1952)}; invoke(t308634, NM(2097), SITE(209832), t308635, uint32_t(1)); }); }); truthy(t308638) ? t308638 : ({ const Value t308636 = get(G.body2_6784, NM(18), SITE(209833)); ({ const Value t308637[] = {TX(2596)}; invoke(t308636, NM(2097), SITE(209834), t308637, uint32_t(1)); }); }); });
if ((kit5_124954 && less(get(t_124953, NM(2304), SITE(209835)), Value(0.1), 1))) {
(void)(G.shotAt_7231 = now5_124955);
}
(void)({ Value t308643 = G.HUD_71; ({ const Value t308642 = ({ const Value t308641 = ({ const bool t308640 = kit5_124954; !t308640 ? Value(t308640) : ({ const Value t308639 = hands2_124956; truthy(t308639) ? t308639 : blind_124957; }); }); !truthy(t308641) ? t308641 : Value((((num(now5_124955) - num(G.shotAt_7231)) < 4000.0) || !less(get(t_124953, NM(924), SITE(209836)), Value(0.0), 1))); }); set(t308643, NM(2304), t308642, SITE(209837)); t308642; }); });
if (!kit5_124954) {
return undefined;
}
if ((G.shotHeld_6877 && !truthy(G.spraying_6876))) {
(void)f6858(Value(true));
}
double left_124958 = (Jmax(0.0, num(({ const Value t308644 = get(t_124953, NM(924), SITE(209838)); truthy(t308644) ? t308644 : Value(0.0); }))) * 0.06);
(void)({ const Value t308645 = G.tank3_7210; ({ const Value t308646[] = {Value(function(w24329, "", 2, {Value(left_124958)}, 2))}; invoke(t308645, NM(21), SITE(209839), t308646, uint32_t(1)); }); });
(void)({ const Value t308647 = get(G.shot2_7209, NM(18), SITE(209840)); ({ const Value t308648[] = {TX(2613), Value(less(get(t_124953, NM(2304), SITE(209841)), Value(0.1), 1))}; invoke(t308647, NM(19), SITE(209842), t308648, uint32_t(2)); }); });
(void)({ const Value t308649 = get(G.nosBox_7208, NM(18), SITE(209843)); ({ const Value t308650[] = {TX(14048), Value(!less(get(t_124953, NM(924), SITE(209844)), Value(0.0), 1))}; invoke(t308649, NM(19), SITE(209845), t308650, uint32_t(2)); }); });
(void)({ Value t308651 = get(G.shot2_7209, NM(2573), SITE(209846)); f6907(t308651, (less(get(t_124953, NM(924), SITE(209847)), Value(0.0), 1) ? TX(2916) : TX(16531))); });
if (truthy(get(G.pad2_7200, NM(220), SITE(209848)))) {
(void)({ const Value t308652[] = {G.shot2_7209, TX(5228)}; call(G.hint2_7202, undefined, t308652, uint32_t(2)); });
}
if (truthy(({ const Value t308661 = ({ const Value t308660 = ({ const Value t308659 = ({ const Value t308658 = ({ const Value t308657 = ({ const Value t308656 = ({ const Value t308655 = ({ const Value t308654 = ({ const bool t308653 = (G.shotTold_7232 || less(get(G.HUD_71, NM(474), SITE(209849)), Value(2.0), 1)); t308653 ? Value(t308653) : G.sheet9_7036; }); truthy(t308654) ? t308654 : call(G.away2_7126, undefined, nullptr, uint32_t(0)); }); truthy(t308655) ? t308655 : Value(!less(get(t_124953, NM(924), SITE(209850)), Value(0.0), 1)); }); truthy(t308656) ? t308656 : Value(less(get(t_124953, NM(2304), SITE(209851)), Value(0.1), 1)); }); truthy(t308657) ? t308657 : Value(less(get(G.S43_6810, NM(2027), SITE(209852)), Value(0.6), 0)); }); truthy(t308658) ? t308658 : Value(less(now5_124955, G.sayT_6848, 0)); }); truthy(t308659) ? t308659 : Value(!truthy(call(G.nosOn_6875, undefined, nullptr, uint32_t(0)))); }); truthy(t308660) ? t308660 : Value(!(equal(get(G.S43_6810, NM(1230), SITE(209854)), TX(52)) ? equal(call(G.phase_6989, undefined, nullptr, uint32_t(0)), Value(2.0)) : less(get(t_124953, NM(1992), SITE(209853)), Value(25.0), 1))); }); truthy(t308661) ? t308661 : Value((!truthy(hands2_124956) && !truthy(blind_124957))); }))) {
return undefined;
}
(void)(G.shotTold_7232 = true);
Value n3_124959 = ({ const Value t308662 = G.store4_5170; ({ const Value t308663[] = {TX(19846), Value(0.0)}; invoke(t308662, NM(75), SITE(209855), t308663, uint32_t(2)); }); }); Value b_124960 = (truthy(hands2_124956) ? ({ const Value t308664 = G.pad2_7200; ({ const Value t308665[] = {element(({ const Value t308666[] = {get(get(G.pad2_7200, NM(16), SITE(209856)), NM(2070), SITE(209857))}; call(G.codes_5630, undefined, t308666, uint32_t(1)); }), 0.0)}; invoke(t308664, NM(91), SITE(209858), t308665, uint32_t(1)); }); }) : TX(2));
if (truthy(({ const bool t308668 = less(n3_124959, Value(4.0), 3); t308668 ? Value(t308668) : ({ const Value t308667 = hands2_124956; !truthy(t308667) ? t308667 : Value(!truthy(b_124960)); }); }))) {
return undefined;
}
(void)({ const Value t308669 = G.store4_5170; ({ const Value t308670[] = {TX(19846), add(n3_124959, Value(1.0))}; invoke(t308669, NM(76), SITE(209859), t308670, uint32_t(2)); }); });
(void)({ const Value t308671[] = {(truthy(hands2_124956) ? glue({b_124960, TX(19847)}) : (truthy(get(G.up5_7207, NM(1167), SITE(209862))) ? TX(19848) : (({ Value t308672 = global(NM(9), SITE(209860)); less(t308672, global(NM(10), SITE(209861)), 1); }) ? TX(19849) : TX(19850)))), TX(4933), Value(3500.0)}; call(G.say4_8514, undefined, t308671, uint32_t(3)); });
return undefined;
}
void endOf3() {}
extern const Place PLACES3[] = {{(const void*)f21, "leafwork.js:28 keep4"},
{(const void*)w33, "leafwork.js:59 function"},
{(const void*)w54, "roadshape.js:67 function"},
{(const void*)f196, "bones.js:53 edge8"},
{(const void*)f209, "bones.js:86 M7"}, {(const void*)w209, "bones.js:86 M7"},
{(const void*)f222, "carvents.js:45 ink2"},
{(const void*)w248, "carart.js:1364 function"},
{(const void*)f272, "carart.js:1401 spokes"},
{(const void*)w327, "carart.js:1561 function"},
{(const void*)w342, "carart.js:1596 function"},
{(const void*)w396, "mould.js:31 wire2"},
{(const void*)f484, "germanyview.js:10 timber"}, {(const void*)w484, "germanyview.js:10 timber"},
{(const void*)f589, "germanyland.js:117 chimney3"},
{(const void*)w658, "road.js:140 function"},
{(const void*)w664, "road.js:143 function"},
{(const void*)f687, "road.js:168 set8"},
{(const void*)f756, "road.js:203 tempAt"},
{(const void*)f937, "massif.js:22 X"},
{(const void*)w942, "massif.js:34 function"},
{(const void*)f956, "blobs.js:3 inPool"},
{(const void*)w1232, "stationkinds.js:142 function"},
{(const void*)w1245, "roadstop.js:20 function"},
{(const void*)f1332, "restplace.js:82 table2"},
{(const void*)w1499, "stationlocal.js:143 n"},
{(const void*)w1554, "stationwild.js:17 function"},
{(const void*)g1566, "stationwild.js:20 function"}, {(const void*)w1566, "stationwild.js:20 function"},
{(const void*)w1644, "stationwild.js:56 function"},
{(const void*)g1746, "stationrest.js:66 function"}, {(const void*)w1746, "stationrest.js:66 function"},
{(const void*)g1787, "stationmoonrest.js:31 function"}, {(const void*)w1787, "stationmoonrest.js:31 function"},
{(const void*)w1804, "stationmoonrest.js:40 function"},
{(const void*)g1834, "stationplays.js:68 walkies"}, {(const void*)w1834, "stationplays.js:68 walkies"},
{(const void*)g1854, "stationmoon.js:18 function"}, {(const void*)w1854, "stationmoon.js:18 function"},
{(const void*)w1907, "stationmoon.js:35 function"},
{(const void*)f1921, "stationway.js:33 bodies3"},
{(const void*)f2019, "clouds.js:288 halo"},
{(const void*)w2039, "weather.js:257 startAt"},
{(const void*)w2042, "weather.js:263 function"},
{(const void*)w2145, "roadpaint.js:30 function"},
{(const void*)w2164, "roadpaint.js:50 function"},
{(const void*)f2180, "roadpaint.js:68 rim1"}, {(const void*)w2180, "roadpaint.js:68 rim1"},
{(const void*)f2268, "lightview.js:17 beams"},
{(const void*)f2283, "roadview.js:254 R6"},
{(const void*)f2296, "roadview.js:299 litAt"},
{(const void*)f2364, "roadview.js:476 end2"},
{(const void*)w2409, "roadview.js:557 function"},
{(const void*)w2470, "roadview.js:656 tone"},
{(const void*)w2620, "roadview.js:218 function"},
{(const void*)f2639, "roadview.js:308 under_"},
{(const void*)w2686, "roadview.js:694 function"},
{(const void*)w2768, "alpsland.js:78 function"},
{(const void*)f2775, "tow.js:8 joint2"},
{(const void*)w2823, "nevadaview.js:138 function"},
{(const void*)f2969, "nevadacity.js:154 mk"}, {(const void*)w2969, "nevadacity.js:154 mk"},
{(const void*)w2979, "nevadacity.js:160 function"},
{(const void*)w3130, "asiaview.js:169 function"},
{(const void*)f3135, "asiaview.js:172 seen4"},
{(const void*)f3212, "asiaplaces.js:110 shops"},
{(const void*)f3245, "africaplaces.js:61 over14"}, {(const void*)w3245, "africaplaces.js:61 over14"},
{(const void*)w3429, "moontown.js:143 kiosk"},
{(const void*)w3521, "mooncity.js:125 function"},
{(const void*)f3573, "mooncity.js:186 molten"},
{(const void*)w3634, "moonsky.js:16 function"},
{(const void*)f3658, "moonlockview.js:37 lockWalls"},
{(const void*)f3692, "moonlockview.js:121 lockPanels"},
{(const void*)f3776, "japankit.js:141 hi"},
{(const void*)f3940, "japantowns.js:19 pagoda"},
{(const void*)f3992, "japansights.js:82 yakatabune"}, {(const void*)w3992, "japansights.js:82 yakatabune"},
{(const void*)w4113, "bridges.js:46 function"},
{(const void*)w4238, "gorge.js:56 function"},
{(const void*)f4349, "roofs.js:95 p"},
{(const void*)f4386, "portal.js:53 pt"},
{(const void*)w4521, "mend.js:26 function"},
{(const void*)w4602, "form3.js:82 function"},
{(const void*)f4734, "houses.js:16 ds"},
{(const void*)w4844, "meet.js:44 function"},
{(const void*)f4872, "meet.js:93 P15"},
{(const void*)w4892, "meet.js:127 function"},
{(const void*)w4997, "wetland.js:17 function"},
{(const void*)w5032, "skin.js:22 function"},
{(const void*)f5093, "solid.js:39 Y"},
{(const void*)w5300, "moonview.js:38 function"},
{(const void*)f5345, "rear.js:77 bar4"},
{(const void*)w5394, "carbook.js:18 table11"},
{(const void*)f5431, "rival.js:22 untilStop"},
{(const void*)w5492, "board.js:57 function"},
{(const void*)f5514, "board.js:122 car3"},
{(const void*)f5628, "builder.js:41 mine7"}, {(const void*)w5628, "builder.js:41 mine7"},
{(const void*)w5746, "careerroad.js:57 function"},
{(const void*)w5757, "careerroad.js:68 function"},
{(const void*)w5761, "careerroad.js:71 done"},
{(const void*)w5804, "career.js:360 function"},
{(const void*)w5989, "career.js:932 function"},
{(const void*)f6012, "career.js:1069 giveCoupe"}, {(const void*)w6012, "career.js:1069 giveCoupe"},
{(const void*)w6132, "shopunder.js:33 function"},
{(const void*)w6278, "shophome.js:48 function"},
{(const void*)w6329, "shophome.js:70 function"},
{(const void*)w6382, "shopshed.js:138 function"},
{(const void*)w6523, "shopshed.js:296 function"},
{(const void*)w6700, "shopdeal.js:91 function"},
{(const void*)w6857, "main.js:226 function"},
{(const void*)w6999, "draw.js:105 label"},
{(const void*)w7017, "draw.js:141 function"},
{(const void*)w7065, "draw.js:240 eights"},
{(const void*)w7094, "draw.js:267 function"},
{(const void*)w7255, "dials2.js:240 live"},
{(const void*)w7274, "dials2.js:293 max"},
{(const void*)w7356, "swaps.js:420 function"},
{(const void*)w7457, "dials.js:172 function"},
{(const void*)w7549, "dials.js:386 back"},
{(const void*)w7655, "dials.js:582 wear"},
{(const void*)w7777, "clocks.js:275 function"},
{(const void*)w7793, "clocks.js:309 function"},
{(const void*)w7797, "clocks.js:327 live"},
{(const void*)f7813, "report.js:16 keep4"},
{(const void*)w7868, "ready.js:26 rgb2"},
{(const void*)w7922, "motion.js:73 both"},
{(const void*)w7932, "motion.js:103 whirlOf"},
{(const void*)w7991, "loads.js:6 loadOf"},
{(const void*)w8069, "threewheel.js:61 front"},
{(const void*)w8198, "traffic.js:263 back"},
{(const void*)w8215, "traffic.js:283 face"},
{(const void*)w8259, "traffic.js:362 first"},
{(const void*)w8314, "traffic.js:467 nose"},
{(const void*)w8436, "traffic.js:660 function"},
{(const void*)w8539, "carlines.js:69 at"},
{(const void*)w8620, "dusk.js:40 function"},
{(const void*)w8650, "carart.js:1445 HAT"},
{(const void*)w8714, "young.js:13 function"},
{(const void*)w8800, "bikes.js:8 R2"},
{(const void*)w8942, "icons.js:40 arc"},
{(const void*)w8972, "icons.js:426 bonnet"},
{(const void*)w9065, "cars2.js:38 front"},
{(const void*)w9086, "cars2.js:213 rear"},
{(const void*)w9097, "cars2.js:355 front"},
{(const void*)w9120, "groupc.js:54 bonnet"},
{(const void*)w9141, "hoods.js:16 hole3"},
{(const void*)w9221, "room.js:11 curve2"},
{(const void*)w9278, "young.js:39 door"},
{(const void*)w9353, "cars2.js:63 door"},
{(const void*)f9511, "germanyview.js:91 hi"},
{(const void*)w9647, "pumproofs.js:14 ownColour"},
{(const void*)f9787, "alpsview.js:60 soil"},
{(const void*)w9832, "alpsview.js:131 chamois"},
{(const void*)w10009, "germanyland.js:63 over4"},
{(const void*)w10151, "europe.js:17 valley"},
{(const void*)w10191, "roadlamps.js:10 function"},
{(const void*)w10227, "roadside.js:55 function"},
{(const void*)w10234, "roadside.js:66 cap5"},
{(const void*)w10246, "roadside.js:91 function"},
{(const void*)w10416, "roadcars.js:8 box7"},
{(const void*)w10513, "roadfast.js:63 function"},
{(const void*)w10610, "roadsolid.js:17 partsOf"},
{(const void*)w10677, "roadhand.js:38 stands"},
{(const void*)w10712, "roadhand.js:119 between"},
{(const void*)w10777, "traffic.js:19 function"},
{(const void*)w10993, "figure.js:15 hips"},
{(const void*)w11128, "fauna.js:107 sitAt"},
{(const void*)w11142, "wildkin.js:6 P6"},
{(const void*)w11246, "stationkinds.js:90 function"},
{(const void*)w11286, "roadstop.js:101 shop"},
{(const void*)w11302, "roadstop.js:132 function"},
{(const void*)g11446, "stationplays.js:99 function"}, {(const void*)w11446, "stationplays.js:99 function"},
{(const void*)w11541, "stationlife.js:76 q2"},
{(const void*)w11544, "stationlife.js:86 put"},
{(const void*)w11617, "stationlife.js:175 fits"},
{(const void*)w11881, "cloudpaint.js:10 perlin"},
{(const void*)f12008, "weather.js:87 add11"},
{(const void*)w12022, "weather.js:132 low9"},
{(const void*)w12104, "wild.js:102 dress"},
{(const void*)w12169, "weatherview.js:89 function"},
{(const void*)w12220, "shopthings.js:33 function"},
{(const void*)w12235, "shopthings.js:56 function"},
{(const void*)w12296, "shopthings.js:135 laptop"},
{(const void*)w12303, "shopthings.js:140 brick"},
{(const void*)w12389, "groundwork.js:6 bears"},
{(const void*)f12574, "alpssights.js:15 leaf4"},
{(const void*)w12659, "alpsvillage.js:30 X"},
{(const void*)w12685, "alpsvillage.js:83 snow"},
{(const void*)w12698, "alpsland.js:20 glacier"},
{(const void*)w12705, "alpsland.js:24 function"},
{(const void*)w12741, "alpsregions.js:5 open3"},
{(const void*)w12779, "alpslittles.js:19 gelato"},
{(const void*)w12925, "nevadaview.js:196 city"},
{(const void*)w12994, "nevadaview.js:291 hitch"},
{(const void*)w13026, "nevadaland.js:6 golden"},
{(const void*)w13032, "nevadaland.js:8 function"},
{(const void*)w13062, "nevadaland.js:72 over10"},
{(const void*)w13112, "nevadaregions.js:27 species"},
{(const void*)w13160, "nevadasights.js:15 function"},
{(const void*)w13254, "nevadasights.js:122 boneyard"},
{(const void*)w13276, "nevadasights.js:146 fossilhall"},
{(const void*)w13335, "nevadalittles.js:48 bouldering"},
{(const void*)w13350, "nevadalittles.js:68 muletrain"},
{(const void*)w13385, "nevadalittles.js:112 muledeer"},
{(const void*)w13388, "nevadalittles.js:116 aspencarving"},
{(const void*)w13491, "nevadacity.js:79 function"},
{(const void*)w13543, "africaplants.js:9 umbrella4"},
{(const void*)w13637, "africalittles.js:36 each"},
{(const void*)w13647, "africalittles.js:42 termites"},
{(const void*)w13743, "africaview.js:30 function"},
{(const void*)w13861, "africamarket.js:15 grain"},
{(const void*)w13874, "africamarket.js:25 goats"},
{(const void*)w13930, "asiaview.js:16 disc"},
{(const void*)w13950, "asiaview.js:44 banana2"},
{(const void*)w13965, "asiaview.js:57 chir"},
{(const void*)w14188, "asiaplaces.js:199 palmmill"},
{(const void*)w14199, "asiaplaces.js:212 monkeybridge"},
{(const void*)w14204, "asiaplaces.js:216 verge3"},
{(const void*)w14220, "asiaplaces.js:241 palmlorry"},
{(const void*)w14249, "africaplaces.js:24 function"},
{(const void*)f14271, "africaplaces.js:134 side8"},
{(const void*)w14309, "africaplaces.js:174 seaweed"},
{(const void*)w14356, "africaplaces.js:235 bootdancers"},
{(const void*)w14381, "africa.js:32 byCape"},
{(const void*)w14495, "asiabazaar.js:80 regions7"},
{(const void*)w14549, "asia.js:152 function"},
{(const void*)f14654, "floridaview.js:210 R6"},
{(const void*)w14785, "floridaplaces.js:151 function"},
{(const void*)w14813, "floridaplaces.js:181 dunewalk"},
{(const void*)w14893, "floridaplaces.js:256 function"},
{(const void*)w15125, "moontown.js:13 css4"},
{(const void*)w15131, "moontown.js:16 function"},
{(const void*)w15287, "mooncity.js:242 ground"},
{(const void*)f15320, "moonlockview.js:28 r4"},
{(const void*)w15340, "moonlockview.js:118 paint"},
{(const void*)w15346, "moonlockview.js:123 function"},
{(const void*)w15348, "moonlockview.js:125 function"},
{(const void*)w15399, "moonstation.js:71 shop"},
{(const void*)w15409, "moonrest.js:11 doors2"},
{(const void*)w15452, "dreamview.js:120 relay"},
{(const void*)w15493, "dream.js:14 polar"},
{(const void*)w15627, "japantokyo.js:154 rail"},
{(const void*)f15673, "japansights.js:26 pick7"},
{(const void*)f15691, "japanplaces.js:33 yy"},
{(const void*)f15709, "japanplaces.js:43 y"},
{(const void*)w15749, "japanplaces.js:84 monkeybath"},
{(const void*)w15831, "japanlittles.js:87 cyclepark"},
{(const void*)w15917, "japanview.js:7 function"},
{(const void*)w16050, "stamps.js:52 spanOf"},
{(const void*)w16248, "portal.js:10 function"},
{(const void*)f16253, "fans.js:25 h4"},
{(const void*)w16325, "sites.js:109 tractor"},
{(const void*)w16425, "sites.js:358 idOf2"},
{(const void*)w16448, "stop.js:15 flat"},
{(const void*)f16475, "close.js:17 r4"},
{(const void*)w16503, "moon.js:19 share7"},
{(const void*)w16600, "moon.js:113 function"},
{(const void*)w16731, "moon.js:190 look"},
{(const void*)w16783, "form3.js:11 green4"},
{(const void*)w16928, "scene.js:14 mixc12"},
{(const void*)w16929, "scene.js:20 function"},
{(const void*)w16938, "scene.js:42 manyOf"},
{(const void*)w17004, "scene.js:156 both2"},
{(const void*)w17044, "scene.js:203 function"},
{(const void*)w17068, "scene.js:217 function"},
{(const void*)w17156, "scene.js:296 function"},
{(const void*)w17173, "scene.js:310 RGN"},
{(const void*)w17302, "sky.js:38 tend"},
{(const void*)f17417, "out.js:45 ring7"},
{(const void*)f17425, "out.js:60 bx4"},
{(const void*)w17437, "fleet.js:17 HAND3"},
{(const void*)w17676, "fall.js:18 function"},
{(const void*)w17740, "view.js:42 draw"},
{(const void*)w17781, "view.js:95 bodies"},
{(const void*)w17808, "view.js:164 body"},
{(const void*)w17835, "cab.js:9 upright3"},
{(const void*)w17990, "scene.js:178 hold"},
{(const void*)w18046, "scene.js:397 function"},
{(const void*)w18054, "scene.js:423 stuck"},
{(const void*)w18084, "scene.js:595 opening"},
{(const void*)w18173, "ride.js:17 rest"},
{(const void*)w18309, "garage.js:13 function"},
{(const void*)w18375, "rival.js:18 add"},
{(const void*)w18392, "link.js:11 spell2"},
{(const void*)w18460, "rivals.js:24 longer2"},
{(const void*)f18608, "crowd.js:203 ease31"},
{(const void*)w18690, "surroundlife.js:22 function"},
{(const void*)w18701, "surroundlife.js:33 function"},
{(const void*)w18781, "surroundlife.js:117 function"},
{(const void*)w18805, "surroundlife.js:143 function"},
{(const void*)w18832, "surroundlife.js:171 function"},
{(const void*)w18904, "surround.js:37 function"},
{(const void*)w18916, "surround.js:49 function"},
{(const void*)w18922, "surround.js:55 function"},
{(const void*)w18936, "surround.js:69 function"},
{(const void*)w19035, "surround.js:164 function"},
{(const void*)w19039, "surround.js:165 function"},
{(const void*)w19190, "station.js:148 hush"},
{(const void*)w19205, "station.js:169 shape"},
{(const void*)w19367, "announcer.js:117 function"},
{(const void*)w19373, "announcer.js:126 function"},
{(const void*)w19404, "stage.js:75 function"},
{(const void*)w19405, "stage.js:75 function"},
{(const void*)w19439, "stage.js:156 function"},
{(const void*)f19524, "venue.js:123 tone3"},
{(const void*)f19526, "venue.js:126 q2"},
{(const void*)w19573, "venue.js:182 text"},
{(const void*)w19714, "reins.js:48 drop"},
{(const void*)w19790, "tour.js:69 see"},
{(const void*)w19801, "tour.js:80 lefty"},
{(const void*)w19886, "tour.js:285 function"},
{(const void*)w19961, "hello.js:36 function"},
{(const void*)w20011, "pad.js:32 find"},
{(const void*)w20014, "pad.js:35 no"},
{(const void*)w20100, "heat.js:37 function"},
{(const void*)w20191, "story.js:115 only"},
{(const void*)w20199, "story.js:127 only"},
{(const void*)w20200, "story.js:127 tease"},
{(const void*)w20275, "story.js:265 lines"},
{(const void*)w20276, "story.js:268 ask"},
{(const void*)w20281, "story.js:275 only"},
{(const void*)w20286, "story.js:279 act"},
{(const void*)w20307, "story.js:318 ask"},
{(const void*)w20314, "story.js:327 lines"},
{(const void*)w20351, "story.js:386 log"},
{(const void*)w20464, "career.js:83 ride5"},
{(const void*)w20534, "career.js:251 own8"},
{(const void*)w20558, "career.js:315 learn"},
{(const void*)w20610, "career.js:463 beat"},
{(const void*)w20763, "career.js:597 scene"},
{(const void*)w20828, "career.js:692 foeOf"},
{(const void*)w20912, "career.js:1001 function"},
{(const void*)w21020, "career.js:1056 function"},
{(const void*)w21045, "careerrun.js:6 function"},
{(const void*)w21054, "careerrun.js:21 open"},
{(const void*)w21116, "shoprudy.js:1 lampOf"},
{(const void*)w21172, "shopmarta.js:1 plan"},
{(const void*)w21211, "shopmarta.js:39 function"},
{(const void*)w21223, "shopmarta.js:50 drawing"},
{(const void*)w21247, "shopollie.js:1 DIM"},
{(const void*)w21360, "shopollie.js:110 function"},
{(const void*)w21385, "shopollie.js:148 function"},
{(const void*)w21467, "shophome.js:1 things"},
{(const void*)w21610, "shophome.js:122 function"},
{(const void*)w21612, "shophome.js:123 hired"},
{(const void*)w21632, "shophome.js:135 at"},
{(const void*)w21664, "shophome.js:148 function"},
{(const void*)w21696, "shopshed.js:55 state"},
{(const void*)w21705, "shopshed.js:66 plan"},
{(const void*)w21806, "shopacts.js:43 side7"},
{(const void*)w21866, "shoplife.js:27 at"},
{(const void*)w21911, "shoplife.js:40 function"},
{(const void*)w21962, "shoplife.js:68 wetOf"},
{(const void*)g21972, "shopvoice.js:36 load"}, {(const void*)w21972, "shopvoice.js:36 load"},
{(const void*)w22000, "shopsound.js:23 duck"},
{(const void*)w22002, "shopsound.js:27 function"},
{(const void*)w22017, "shopsound.js:36 function"},
{(const void*)w22043, "shop.js:22 function"},
{(const void*)w22076, "shop.js:57 function"},
{(const void*)w22109, "shop.js:92 function"},
{(const void*)w22114, "shop.js:92 function"},
{(const void*)w22137, "shop.js:113 function"},
{(const void*)w22212, "shopdeal.js:50 back"},
{(const void*)w22277, "shopfilm.js:26 begin"},
{(const void*)w22287, "shopfilm.js:37 hold"},
{(const void*)w22424, "firstevening.js:45 function"},
{(const void*)w22444, "firstevening.js:81 function"},
{(const void*)w22606, "lastweek.js:52 function"},
{(const void*)w22661, "weekcard.js:58 sheeted"},
{(const void*)w22780, "weekcard.js:151 function"},
{(const void*)w22871, "storyart.js:18 LOOK9"},
{(const void*)w23023, "storyart.js:124 over"},
{(const void*)w23047, "storyart.js:135 back"},
{(const void*)w23049, "storyart.js:136 function"},
{(const void*)w23169, "storyart.js:196 function"},
{(const void*)w23211, "storyart.js:210 over"},
{(const void*)w23356, "roadpages.js:37 pic"},
{(const void*)w23402, "roadcards.js:51 line8"},
{(const void*)w23473, "roadcards.js:103 live"},
{(const void*)w23613, "careerview.js:182 function"},
{(const void*)f23655, "careerview.js:222 w"},
{(const void*)w23669, "careerview.js:250 function"},
{(const void*)w23794, "main.js:181 ended"},
{(const void*)w23898, "main.js:310 gearAuto"},
{(const void*)w24025, "main.js:429 function"},
{(const void*)w24143, "main.js:539 late"},
{(const void*)w24168, "main.js:553 controls"},
{(const void*)w24319, "main.js:682 lower"},
{(const void*)w24328, "main.js:692 bottled"},
{(const void*)endOf3, nullptr}};
extern const size_t PLACED3 = sizeof PLACES3 / sizeof(Place);
