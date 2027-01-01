#include "game.hpp"
// function 9283
Value w29(const Call& c) { Globals& G = *now_; (void)c;   const double mid6_8809 = num(c.fn->held_()[0]); Box* y02_8685 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value leafy_8681 = c.fn->held_()[2];  Value p_8817 = c[0]; 
return (truthy(({ Value t418 = element(p_8817, 0.0); f18(t418, element(p_8817, 1.0), y02_8685, leafy_8681); })) ? p_8817 : listed({({ const Value t416[] = {element(p_8817, 0.0), Value(mid6_8809), Value(0.12)}; call(G.mix3_265, undefined, t416, uint32_t(3)); }), Value(({ Value t417 = y02_8685->v; Jmax(num(t417), num(element(p_8817, 1.0))); }))}));
}
// glass 11375
Value f86(Value P15_9290, Value d_9291, Value y02_9292, Value y12_9293, Value f3_9294) { Globals& G = *now_; if (missing(f3_9294)) f3_9294 = Value(1.6); 
(void)({ const Value t939 = P15_9290; ({ const Value t940[] = {d_9291, Value((2.0 * num(f3_9294))), TX(70), Value(1.0)}; invoke(t939, NM(117), SITE(445), t940, uint32_t(4)); }); });
(void)({ const Value t941 = P15_9290; ({ const Value t942[] = {d_9291, y02_9292, y12_9293, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY_455})})}; invoke(t941, NM(127), SITE(446), t942, uint32_t(4)); }); });
return undefined;
}
// big 12077
Value f109(Value q2_9395) { Globals& G = *now_; 
Value s2_9396 = get(q2_9395, NM(103), SITE(581)); double w_9397 = num(({ const Value t1250 = global(NM(14), SITE(582)); ({ Arr* t1251 = array(1); spread(t1251, ({ const Value t1252 = s2_9396; ({ const Value t1253[] = {Value(function(w110, "", 1, {}, 2))}; invoke(t1252, NM(16), SITE(583), t1253, uint32_t(1)); }); })); const Value t1251r = invoke(t1250, NM(130), SITE(584), t1251->a, uint32_t(t1251->n)); keep(t1251); t1251r; }); })); Value h4_9398 = element(element(s2_9396, (num(lengthOf(s2_9396, SITE(585))) - 1.0)), 1.0); Value low9_9399 = element(element(s2_9396, 0.0), 1.0);
return ({ Obj* t1254 = object(10); t1254->put(NM(4), ({ const Value t1255 = get(q2_9395, NM(4), SITE(586)); truthy(t1255) ? t1255 : Value(Jround((2.0 * w_9397))); })); t1254->put(NM(140), ({ const Value t1256 = get(q2_9395, NM(140), SITE(587)); truthy(t1256) ? t1256 : h4_9398; })); t1254->put(NM(138), get(q2_9395, NM(138), SITE(588))); t1254->put(NM(141), s2_9396); t1254->put(NM(142), ({ const Value t1257 = get(q2_9395, NM(142), SITE(589)); truthy(t1257) ? t1257 : G.VAN_466; })); t1254->put(NM(143), ({ const Value t1258[] = {({ const Value t1261 = get(q2_9395, NM(143), SITE(590)); truthy(t1261) ? t1261 : add((truthy(get(q2_9395, NM(173), SITE(594))) ? ({ Value t1260 = ({ Value t1259 = element(get(q2_9395, NM(173), SITE(591)), 0.0); add(t1259, element(get(q2_9395, NM(173), SITE(592)), 2.0)); }); add(t1260, element(get(q2_9395, NM(173), SITE(593)), 4.0)); }) : Value(w_9397)), Value(1.0)); })}; call(G.N2_442, undefined, t1258, uint32_t(1)); })); copyInto(t1254, (truthy(get(q2_9395, NM(145), SITE(595))) ? made(SHAPE(8), {Value(true)}) : Value(object()))); copyInto(t1254, ({ const Value t1262 = get(q2_9395, NM(147), SITE(596)); truthy(t1262) ? t1262 : Value(object()); })); t1254->put(NM(148), Value(function(w111, "rear", 1, {q2_9395, low9_9399, s2_9396}, 0))); t1254->put(NM(149), Value(function(w113, "front", 1, {q2_9395, low9_9399, s2_9396}, 0))); Value{t1254}; });
}
// spokes 23650
Value f272(Value st6_10602) { Globals& G = *now_; 
if (truthy(({ const Value t3707 = st6_10602; ({ const Value t3708[] = {TX(259)}; invoke(t3707, NM(201), SITE(1903), t3708, uint32_t(1)); }); }))) {
return f275(st6_10602);
}
const Value t3711 = listOf(({ const Value t3709 = st6_10602; ({ const Value t3710[] = {TX(67)}; invoke(t3709, NM(20), SITE(1904), t3710, uint32_t(1)); }); })); Value kind3_10603 = element(t3711, 0.0); Value v_10604 = tail(t3711, 1); Value a2_10605 = ({ const Value t3712 = v_10604; ({ const Value t3713[] = {global(NM(305), SITE(1905))}; invoke(t3712, NM(16), SITE(1906), t3713, uint32_t(1)); }); }); Value p_10606 = construct(global(NM(274), SITE(1907)), nullptr, uint32_t(0)); Value q2_10607 = construct(global(NM(274), SITE(1908)), nullptr, uint32_t(0));
if (equal(kind3_10603, TX(260))) {
{
const Value t3714 = listOf(a2_10605); Value n3_10620 = element(t3714, 0.0); Value w0_10621 = element(t3714, 1.0); Value w1_10622 = element(t3714, 2.0); Value t3715 = element(t3714, 3.0); if (t3715.undef()) t3715 = Value(0.0); Value twin_10623 = t3715;
{ double i_10624 = 0.0;
for (; less(Value(i_10624), n3_10620, 0); (i_10624 = (i_10624 + 1.0))) {
{
double t_10625 = (({ double t3717 = i_10624; (t3717 * G.TAU6_678); }) / num(n3_10620));
for (Walk t3718((truthy(twin_10623) ? listed({Value((-num(twin_10623))), twin_10623}) : listed({Value(0.0)}))); t3718.next();) { Value o_10626 = t3718.now();
{
(void)({ double t3719 = ((num(o_10626) * 0.4) - num(w0_10621)); f273(p_10606, t_10625, 0.2, Value(t3719), Value(0.95), Value((num(o_10626) - num(w1_10622)))); });
(void)({ Value t3720 = add(Value((num(o_10626) * 0.4)), w0_10621); f273(p_10606, t_10625, 0.2, t3720, Value(0.95), add(o_10626, w1_10622)); });
}
}
(void)f273(q2_10607, t_10625, 0.15, Value(0.0), Value(0.95), Value(0.0));
}
} }
}
}
if (equal(kind3_10603, TX(261))) {
{
const Value t3721 = listOf(a2_10605); Value n3_10627 = element(t3721, 0.0); Value t3722 = element(t3721, 1.0); if (t3722.undef()) t3722 = Value(0.0); Value lean6_10628 = t3722;
{ double i_10629 = 0.0;
for (; less(Value(i_10629), n3_10627, 0); (i_10629 = (i_10629 + 1.0))) {
{
double t_10630 = (({ double t3724 = i_10629; (t3724 * G.TAU6_678); }) / num(n3_10627));
(void)f273(p_10606, t_10630, 0.22, Value(0.0), Value(0.95), lean6_10628);
if (((Jmod(i_10629, 2.0) == 0.0) || less(n3_10627, Value(9.0), 0))) {
(void)f273(q2_10607, t_10630, 0.2, Value(0.0), Value(0.95), lean6_10628);
}
}
} }
}
}
if (equal(kind3_10603, TX(262))) {
{
const Value t3725 = listOf(a2_10605); Value n3_10631 = element(t3725, 0.0); Value t3726 = element(t3725, 1.0); if (t3726.undef()) t3726 = Value(0.98); Value R6_10632 = t3726;
if (less(R6_10632, Value(0.98), 0)) {
{
(void)({ const Value t3727 = p_10606; ({ const Value t3728[] = {R6_10632, Value(0.0)}; invoke(t3727, NM(326), SITE(1909), t3728, uint32_t(2)); }); });
(void)({ const Value t3729 = p_10606; ({ const Value t3730[] = {Value(0.0), Value(0.0), R6_10632, Value(0.0), Value(G.TAU6_678)}; invoke(t3729, NM(275), SITE(1910), t3730, uint32_t(5)); }); });
}
}
{ double i_10633 = 0.0;
for (; less(Value(i_10633), n3_10631, 0); (i_10633 = (i_10633 + 1.0))) {
{
double t_10634 = (({ double t3732 = i_10633; (t3732 * G.TAU6_678); }) / num(n3_10631));
(void)({ double t3733 = (truthy(Jmod(i_10633, 2.0)) ? 0.13 : (-0.13)); f273(p_10606, t_10634, 0.13, Value(t3733), R6_10632, Value((truthy(Jmod(i_10633, 2.0)) ? (-0.16) : 0.16))); });
if ((Jmod(i_10633, 4.0) == 0.0)) {
(void)f273(q2_10607, t_10634, 0.1, Value(0.0), R6_10632, Value(0.0));
}
}
} }
return ({ const Value t3734 = global(NM(50), SITE(1911)); ({ const Value t3735[] = {listed({p_10606, q2_10607}), made(SHAPE(38), {R6_10632})}; invoke(t3734, NM(55), SITE(1912), t3735, uint32_t(2)); }); });
}
}
if (equal(kind3_10603, TX(263))) {
{
const Value t3736 = listOf(a2_10605); Value n3_10635 = element(t3736, 0.0); Value r4_10636 = element(t3736, 1.0); Value h4_10637 = element(t3736, 2.0); Value ring7_10638 = element(t3736, 3.0);
if (truthy(ring7_10638)) {
{
(void)({ const Value t3737 = p_10606; ({ const Value t3738[] = {ring7_10638, Value(0.0)}; invoke(t3737, NM(326), SITE(1913), t3738, uint32_t(2)); }); });
(void)({ const Value t3739 = p_10606; ({ const Value t3740[] = {Value(0.0), Value(0.0), ring7_10638, Value(0.0), Value(G.TAU6_678)}; invoke(t3739, NM(275), SITE(1914), t3740, uint32_t(5)); }); });
}
}
{ double i_10639 = 0.0;
for (; less(Value(i_10639), n3_10635, 0); (i_10639 = (i_10639 + 1.0))) {
{
double t_10640 = (({ double t3742 = i_10639; (t3742 * G.TAU6_678); }) / num(n3_10635));
(void)({ const Value t3743 = p_10606; ({ const Value t3744[] = {add(Value((num(r4_10636) * std::cos(t_10640))), h4_10637), Value((num(r4_10636) * std::sin(t_10640)))}; invoke(t3743, NM(326), SITE(1915), t3744, uint32_t(2)); }); });
(void)({ const Value t3745 = p_10606; ({ const Value t3746[] = {Value((num(r4_10636) * std::cos(t_10640))), Value((num(r4_10636) * std::sin(t_10640))), h4_10637, Value(0.0), Value(G.TAU6_678)}; invoke(t3745, NM(275), SITE(1916), t3746, uint32_t(5)); }); });
if ((Jmod(i_10639, 2.0) == 0.0)) {
(void)({ double t3747 = (num(r4_10636) - num(h4_10637)); f273(q2_10607, t_10640, t3747, Value(0.0), add(r4_10636, h4_10637), Value(0.0)); });
}
}
} }
}
}
if (equal(kind3_10603, TX(264))) {
{
(void)f250(p_10606, q2_10607, ({ const Value t3748 = st6_10602; ({ const Value t3749[] = {Value(4.0)}; invoke(t3748, NM(74), SITE(1917), t3749, uint32_t(1)); }); }), undefined);
Value plate6_10641 = construct(global(NM(274), SITE(1918)), nullptr, uint32_t(0)); Value hole5_10642 = construct(global(NM(274), SITE(1919)), nullptr, uint32_t(0));
(void)({ const Value t3750 = plate6_10641; ({ const Value t3751[] = {Value(1.0), Value(0.0)}; invoke(t3750, NM(326), SITE(1920), t3751, uint32_t(2)); }); });
(void)({ const Value t3752 = plate6_10641; ({ const Value t3753[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t3752, NM(275), SITE(1921), t3753, uint32_t(5)); }); });
(void)({ const Value t3754 = plate6_10641; invoke(t3754, NM(277), SITE(1922), nullptr, uint32_t(0)); });
(void)f250(plate6_10641, hole5_10642, element(({ const Value t3757 = ({ const Value t3755 = st6_10602; ({ const Value t3756[] = {Value(4.0)}; invoke(t3755, NM(74), SITE(1923), t3756, uint32_t(1)); }); }); ({ const Value t3758[] = {TX(254)}; invoke(t3757, NM(20), SITE(1924), t3758, uint32_t(1)); }); }), 0.0), Value(true));
return listed({p_10606, q2_10607, Value(1.0), plate6_10641});
}
}
if (equal(kind3_10603, TX(265))) {
return f259(({ const Value t3759 = st6_10602; ({ const Value t3760[] = {Value(5.0)}; invoke(t3759, NM(74), SITE(1925), t3760, uint32_t(1)); }); }));
}
if (equal(kind3_10603, TX(266))) {
{
const Value t3761 = listOf(a2_10605); Value n3_10643 = element(t3761, 0.0); Value lean6_10644 = element(t3761, 1.0); Value wide4_10645 = element(t3761, 2.0); Value X_10646 = construct(global(NM(274), SITE(1926)), nullptr, uint32_t(0));
{ double i_10647 = 0.0;
for (; less(Value(i_10647), n3_10643, 0); (i_10647 = (i_10647 + 1.0))) {
for (Walk t3763(listed({Value((-num(lean6_10644))), lean6_10644})); t3763.next();) { Value g_10648 = t3763.now();
{
double t_10649 = (({ double t3764 = i_10647; (t3764 * G.TAU6_678); }) / num(n3_10643));
(void)({ const Value t3765 = X_10646; ({ const Value t3766[] = {Value((0.26 * std::cos(t_10649))), Value((0.26 * std::sin(t_10649)))}; invoke(t3765, NM(326), SITE(1927), t3766, uint32_t(2)); }); });
(void)({ const Value t3767 = X_10646; ({ const Value t3768[] = {Value((0.9 * std::cos(num(add(Value(t_10649), g_10648))))), Value((0.9 * std::sin(num(add(Value(t_10649), g_10648)))))}; invoke(t3767, NM(276), SITE(1928), t3768, uint32_t(2)); }); });
if ((Jmod(i_10647, 2.0) == 0.0)) {
{
(void)({ const Value t3769 = q2_10607; ({ const Value t3770[] = {Value((0.2 * std::cos(t_10649))), Value((0.2 * std::sin(t_10649)))}; invoke(t3769, NM(326), SITE(1929), t3770, uint32_t(2)); }); });
(void)({ const Value t3771 = q2_10607; ({ const Value t3772[] = {Value((0.92 * std::cos(num(add(Value(t_10649), g_10648))))), Value((0.92 * std::sin(num(add(Value(t_10649), g_10648)))))}; invoke(t3771, NM(276), SITE(1930), t3772, uint32_t(2)); }); });
}
}
}
}
} }
return listed({X_10646, q2_10607, Value(1.0), null, wide4_10645});
}
}
if (equal(kind3_10603, TX(267))) {
{
(void)({ const Value t3773 = p_10606; ({ const Value t3774[] = {Value(0.55), Value(0.0)}; invoke(t3773, NM(326), SITE(1931), t3774, uint32_t(2)); }); });
(void)({ const Value t3775 = p_10606; ({ const Value t3776[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), Value(G.TAU6_678)}; invoke(t3775, NM(275), SITE(1932), t3776, uint32_t(5)); }); });
(void)f273(p_10606, 0.6, 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f273(p_10606, (0.6 + M_PI), 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f273(q2_10607, 0.6, 0.5, Value(0.0), Value(0.95), Value(0.0));
}
}
if (equal(kind3_10603, TX(268))) {
{
{ double i_10650 = 0.0;
for (; (i_10650 < 3.0); (i_10650 = (i_10650 + 1.0))) {
(void)f273(p_10606, (({ double t3778 = i_10650; (t3778 * G.TAU6_678); }) / 3.0), 0.55, Value(0.0), Value(0.92), Value(0.0));
} }
(void)f273(q2_10607, 0.0, 0.3, Value(0.0), Value(0.92), Value(0.0));
}
}
(void)({ const Value t3779 = p_10606; ({ const Value t3780[] = {Value(0.17), Value(0.0)}; invoke(t3779, NM(326), SITE(1933), t3780, uint32_t(2)); }); });
(void)({ const Value t3781 = p_10606; ({ const Value t3782[] = {Value(0.0), Value(0.0), Value(0.17), Value(0.0), Value(G.TAU6_678)}; invoke(t3781, NM(275), SITE(1934), t3782, uint32_t(5)); }); });
return listed({p_10606, q2_10607, Value((equal(kind3_10603, TX(263)) ? (truthy(element(a2_10605, 3.0)) ? 2.0 : (less(element(a2_10605, 0.0), Value(20.0), 1) ? 1.0 : 0.0)) : 0.0))});
}
// shine5 24343
Value f326(Value S44_10946, Value c2_10947, Value night11_10812, Value ctx_10757, Value tone3_10775) { Globals& G = *now_; 
if (equal(get(c2_10947, NM(221), SITE(2706)), night11_10812)) {
return get(c2_10947, NM(127), SITE(2707));
}
Value g_10948 = ({ const Value t4710 = ctx_10757; ({ Arr* t4711 = array(2); spread(t4711, get(c2_10947, NM(123), SITE(2708))); spread(t4711, get(c2_10947, NM(428), SITE(2709))); const Value t4711r = invoke(t4710, NM(301), SITE(2710), t4711->a, uint32_t(t4711->n)); keep(t4711); t4711r; }); }); Value l_10949 = ({ const Value t4717 = ({ Value t4713; t4713 = ({ const Value t4714 = element(G.STUFF_691, S44_10946); if (t4714.none()) goto L4712; element(t4714, 0.0); }); L4712: t4713; }); truthy(t4717) ? t4717 : listed({({ const Value t4715[] = {S44_10946, TX(309), Value(0.18)}; call(G.mix4_712, undefined, t4715, uint32_t(3)); }), S44_10946, ({ const Value t4716[] = {S44_10946, TX(365), Value(0.45)}; call(G.mix4_712, undefined, t4716, uint32_t(3)); })}); });
(void)({ const Value t4718 = l_10949; ({ const Value t4719[] = {Value(function(w327, "", 2, {g_10948, l_10949, tone3_10775}, 2))}; invoke(t4718, NM(21), SITE(2711), t4719, uint32_t(1)); }); });
(void)({ const Value t4720 = night11_10812; set(c2_10947, NM(221), t4720, SITE(2712)); t4720; });
return ({ const Value t4721 = g_10948; set(c2_10947, NM(127), t4721, SITE(2713)); t4721; });
}
// function 40170
Value w506(const Call& c) { Globals& G = *now_; (void)c;   const Value type_12290 = c.fn->held_()[0];  Value k_12309 = c[0]; 
return Value(!truthy(({ Value t7589; t7589 = ({ const Value t7590 = element(G.KEPT_1139, type_12290); if (t7590.none()) goto L7588; ({ const Value t7591[] = {k_12309}; invoke(t7590, NM(443), SITE(4624), t7591, uint32_t(1)); }); }); L7588: t7589; })));
}
// sea 47625
Value f711(Value q2_13607, Box* REG_13135) { 
return f693(q2_13607, TX(618), REG_13135);
}
// ticket 58174
Value w1046(const Call& c) { (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value area6_15491 = c.fn->held_()[3];   
return ({ double t14326 = (num(y_15497) - 0.02); f983(x_15496, Value(t14326), 0.08, 0.13, ({ const Value t14325[] = {TX(863)}; call(tint4_15488, undefined, t14325, uint32_t(1)); }), undefined, area6_15491); });
}
// case2 58267
Value w1072(const Call& c) { (void)c;   const Value S44_15493 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value area6_15491 = c.fn->held_()[3];   
return ({ Value t14465 = add(element(S44_15493, 0.0), Value(0.1)); double t14466 = (num(y_15497) - 0.02); f983(t14465, Value(t14466), 0.34, 0.24, ({ const Value t14464[] = {TX(648)}; call(tint4_15488, undefined, t14464, uint32_t(1)); }), undefined, area6_15491); });
}
// tail4 58788
Value f1092(Value q2_15583, Value R6_15632, bool step5_15591, double ph_15617, Value T6_15590, Value id_15589, bool fine2_15592, Value itch_15609, Value o_15582, double tilt2_15627, double m3_15586, Value base11_15600, Box* c2_15577, Value pat_15601, Value other2_15602, Value al_15615, Value line10_15596, double lw_15595, bool near14_15593) { Globals& G = *now_; 
Value t_15764 = get(q2_15583, NM(394), SITE(9592)); Value p_15765 = ({ Arr* t15109 = array(1); spread(t15109, get(t_15764, NM(124), SITE(9593))); const Value t15109r = call(R6_15632, undefined, t15109->a, uint32_t(t15109->n)); keep(t15109); t15109r; });
const Value t15110 = listOf(get(t_15764, NM(473), SITE(9594))); Value dx_15766 = element(t15110, 0.0); Value dy_15767 = element(t15110, 1.0);
double sw_15768 = ({ double t15117 = (step5_15591 ? (0.12 * num(({ const Value t15111[] = {Value((ph_15617 * G.TAU17_1908))}; call(G.sin4_1909, undefined, t15111, uint32_t(1)); }))) : 0.0); (t15117 + (truthy(get(t_15764, NM(779), SITE(9597))) ? (0.3 * num(({ const Value t15112[] = {add(Value((num(T6_15590) * 1.6)), id_15589)}; call(G.sin4_1909, undefined, t15112, uint32_t(1)); }))) : (fine2_15592 ? (({ Value t15116 = ({ const Value t15113[] = {T6_15590, id_15589, Value(7.3), Value(0.55), Value(0.2), Value(0.7), Value(0.05), Value(7.0)}; call(G.spell_1948, undefined, t15113, uint32_t(8)); }); (num(t15116) * num(({ const Value t15114[] = {Value((num(T6_15590) * (truthy(({ const Value t15115 = get(t_15764, NM(1025), SITE(9595)); truthy(t15115) ? t15115 : get(t_15764, NM(283), SITE(9596)); })) ? 5.0 : 9.0)))}; call(G.sin4_1909, undefined, t15114, uint32_t(1)); }))); }) * 0.5) : 0.0))); }); double wagd_15769 = (truthy(({ const Value t15121 = ({ const Value t15120 = get(q2_15583, NM(1026), SITE(9599)); !truthy(t15120) ? t15120 : Value(!step5_15591); }); !truthy(t15121) ? t15121 : Value(!truthy(itch_15609)); })) ? (num(({ const Value t15118[] = {Value((num(({ const Value t15119 = get(o_15582, NM(994), SITE(9598)); truthy(t15119) ? t15119 : Value(0.0); })) * 1.7))}; call(G.sin4_1909, undefined, t15118, uint32_t(1)); })) * 0.16) : 0.0); double a2_15770 = (sw_15768 + wagd_15769); Value l_15771 = ({ const Value t15122[] = {dx_15766, dy_15767}; call(G.hypot3_1916, undefined, t15122, uint32_t(2)); }); Value b_15772 = ({ Value t15124 = add(add(({ const Value t15123[] = {dy_15767, dx_15766}; call(G.atan2_1915, undefined, t15123, uint32_t(2)); }), Value(a2_15770)), Value((tilt2_15627 * 0.6))); add(t15124, Value((truthy(get(o_15582, NM(1002), SITE(9600))) ? (-0.5) : 0.0))); }); Value ex_15773 = ({ Value t15126 = element(p_15765, 0.0); add(t15126, Value((num(({ const Value t15125[] = {b_15772}; call(G.cos3_1910, undefined, t15125, uint32_t(1)); })) * num(l_15771)))); }); Value ey_15774 = ({ const Value t15127[] = {Value(0.03), ({ Value t15129 = element(p_15765, 1.0); add(t15129, Value((num(({ const Value t15128[] = {b_15772}; call(G.sin4_1909, undefined, t15128, uint32_t(1)); })) * num(l_15771)))); })}; call(G.max4_1912, undefined, t15127, uint32_t(2)); }); double mx_15775 = ({ Value t15131 = ({ Value t15130 = element(p_15765, 0.0); add(t15130, Value((num(dx_15766) * 0.5))); }); (num(t15131) - (less(dy_15767, Value(0.0), 0) ? 0.08 : 0.0)); }); Value my_15776 = ({ Value t15133 = ({ Value t15132 = element(p_15765, 1.0); add(t15132, Value((num(dy_15767) * 0.5))); }); add(t15133, Value((less(dy_15767, Value(0.0), 0) ? 0.04 : 0.0))); });
Value w_15777 = ({ const Value t15134[] = {get(t_15764, NM(4), SITE(9601)), Value((0.7 / m3_15586))}; call(G.max4_1912, undefined, t15134, uint32_t(2)); });
(void)({ const Value t15135 = base11_15600; set(c2_15577->v, NM(289), t15135, SITE(9602)); t15135; });
(void)({ const Value t15136 = base11_15600; set(c2_15577->v, NM(27), t15136, SITE(9603)); t15136; });
if (truthy(({ const Value t15139 = ({ const Value t15138 = ({ const Value t15137 = get(t_15764, NM(157), SITE(9604)); truthy(t15137) ? t15137 : get(t_15764, NM(283), SITE(9605)); }); truthy(t15138) ? t15138 : get(t_15764, NM(1014), SITE(9606)); }); truthy(t15139) ? t15139 : get(t_15764, NM(145), SITE(9607)); }))) {
{
Value n3_15778 = listed({Value((-(num(ey_15774) - num(element(p_15765, 1.0))))), Value((num(ex_15773) - num(element(p_15765, 0.0))))}); Value d_15779 = ({ const Value t15141 = ({ Arr* t15140 = array(1); spread(t15140, n3_15778); const Value t15140r = call(G.hypot3_1916, undefined, t15140->a, uint32_t(t15140->n)); keep(t15140); t15140r; }); truthy(t15141) ? t15141 : Value(1.0); }); double u_15780 = ((num(element(n3_15778, 0.0)) / num(d_15779)) * num(w_15777)); double v_15781 = ((num(element(n3_15778, 1.0)) / num(d_15779)) * num(w_15777));
(void)({ const Value t15142 = c2_15577->v; invoke(t15142, NM(119), SITE(9608), nullptr, uint32_t(0)); });
(void)({ const Value t15143 = c2_15577->v; ({ const Value t15144[] = {add(element(p_15765, 0.0), Value(0.06)), element(p_15765, 1.0)}; invoke(t15143, NM(326), SITE(9609), t15144, uint32_t(2)); }); });
(void)({ const Value t15145 = c2_15577->v; ({ const Value t15146[] = {Value((mx_15775 + (u_15780 * 1.5))), add(my_15776, Value((v_15781 * 1.5))), ex_15773, ey_15774}; invoke(t15145, NM(327), SITE(9610), t15146, uint32_t(4)); }); });
(void)({ const Value t15147 = c2_15577->v; ({ const Value t15148[] = {Value((mx_15775 - (u_15780 * 1.5))), Value((num(my_15776) - (v_15781 * 1.5))), add(element(p_15765, 0.0), Value(0.05)), Value((num(element(p_15765, 1.0)) - 0.05))}; invoke(t15147, NM(327), SITE(9611), t15148, uint32_t(4)); }); });
(void)({ const Value t15149 = c2_15577->v; invoke(t15149, NM(277), SITE(9612), nullptr, uint32_t(0)); });
(void)({ Value t15152 = c2_15577->v; ({ const Value t15151 = (truthy(get(t_15764, NM(283), SITE(9613))) ? (equal(pat_15601, TX(923)) ? other2_15602 : ({ const Value t15150[] = {base11_15600, TX(903), Value((equal(pat_15601, TX(908)) ? 0.2 : 0.6))}; call(G.blend3_1923, undefined, t15150, uint32_t(3)); })) : base11_15600); set(t15152, NM(27), t15151, SITE(9614)); t15151; }); });
if (fine2_15592) {
{
(void)({ Value t15154 = c2_15577->v; ({ const double t15153 = (num(al_15615) * 0.55); set(t15154, NM(30), Value(t15153), SITE(9615)); t15153; }); });
(void)({ const Value t15155 = line10_15596; set(c2_15577->v, NM(289), t15155, SITE(9616)); t15155; });
(void)({ const double t15156 = (lw_15595 * 2.0); set(c2_15577->v, NM(290), Value(t15156), SITE(9617)); t15156; });
(void)({ const Value t15157 = c2_15577->v; invoke(t15157, NM(291), SITE(9618), nullptr, uint32_t(0)); });
(void)({ const Value t15158 = al_15615; set(c2_15577->v, NM(30), t15158, SITE(9619)); t15158; });
}
}
(void)({ const Value t15159 = c2_15577->v; invoke(t15159, NM(204), SITE(9620), nullptr, uint32_t(0)); });
if (truthy(({ const Value t15160 = get(t_15764, NM(278), SITE(9621)); !truthy(t15160) ? t15160 : Value(fine2_15592); }))) {
{
(void)({ const Value t15161 = c2_15577->v; invoke(t15161, NM(35), SITE(9622), nullptr, uint32_t(0)); });
(void)({ const Value t15162 = c2_15577->v; invoke(t15162, NM(121), SITE(9623), nullptr, uint32_t(0)); });
(void)({ const Value t15163 = c2_15577->v; invoke(t15163, NM(119), SITE(9624), nullptr, uint32_t(0)); });
(void)({ const Value t15164 = c2_15577->v; ({ const Value t15165[] = {ex_15773, ey_15774, Value((num(l_15771) * 0.3)), Value(0.0), Value(G.TAU17_1908)}; invoke(t15164, NM(275), SITE(9625), t15165, uint32_t(5)); }); });
(void)({ Value t15169 = c2_15577->v; ({ const Value t15168 = (truthy(get(o_15582, NM(168), SITE(9629))) ? ({ const Value t15166 = o_15582; ({ const Value t15167[] = {get(t_15764, NM(278), SITE(9626))}; invoke(t15166, NM(168), SITE(9627), t15167, uint32_t(1)); }); }) : get(t_15764, NM(278), SITE(9628))); set(t15169, NM(27), t15168, SITE(9630)); t15168; }); });
(void)({ const Value t15170 = c2_15577->v; invoke(t15170, NM(204), SITE(9631), nullptr, uint32_t(0)); });
(void)({ const Value t15171 = c2_15577->v; invoke(t15171, NM(40), SITE(9632), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15172 = get(t_15764, NM(802), SITE(9633)); !truthy(t15172) ? t15172 : Value(fine2_15592); }))) {
{
(void)({ const Value t15173 = c2_15577->v; invoke(t15173, NM(35), SITE(9634), nullptr, uint32_t(0)); });
(void)({ const Value t15174 = c2_15577->v; invoke(t15174, NM(121), SITE(9635), nullptr, uint32_t(0)); });
(void)({ Value t15177 = c2_15577->v; ({ const Value t15176 = ({ const Value t15175[] = {base11_15600, TX(903), Value(0.7)}; call(G.blend3_1923, undefined, t15175, uint32_t(3)); }); set(t15177, NM(289), t15176, SITE(9636)); t15176; }); });
(void)({ Value t15179 = c2_15577->v; ({ const double t15178 = (num(l_15771) * 0.09); set(t15179, NM(290), Value(t15178), SITE(9637)); t15178; }); });
{ double i_15782 = 1.0;
for (; (i_15782 < 6.0); (i_15782 = (i_15782 + 1.0))) {
{
double f3_15783 = (i_15782 / 5.4); Value X_15784 = ({ const Value t15181[] = {element(p_15765, 0.0), ex_15773, Value(f3_15783)}; call(G.mix3_265, undefined, t15181, uint32_t(3)); }); Value Y_15785 = ({ const Value t15182[] = {element(p_15765, 1.0), ey_15774, Value(f3_15783)}; call(G.mix3_265, undefined, t15182, uint32_t(3)); });
(void)({ const Value t15183 = c2_15577->v; invoke(t15183, NM(119), SITE(9638), nullptr, uint32_t(0)); });
(void)({ const Value t15184 = c2_15577->v; ({ const Value t15185[] = {add(X_15784, Value((u_15780 * 2.4))), add(Y_15785, Value((v_15781 * 2.4)))}; invoke(t15184, NM(326), SITE(9639), t15185, uint32_t(2)); }); });
(void)({ const Value t15186 = c2_15577->v; ({ const Value t15187[] = {Value((num(X_15784) - (u_15780 * 2.4))), Value((num(Y_15785) - (v_15781 * 2.4)))}; invoke(t15186, NM(276), SITE(9640), t15187, uint32_t(2)); }); });
(void)({ const Value t15188 = c2_15577->v; invoke(t15188, NM(291), SITE(9641), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t15189 = c2_15577->v; invoke(t15189, NM(40), SITE(9642), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_15764, NM(48), SITE(9643)))) {
{
(void)({ const Value t15190 = c2_15577->v; invoke(t15190, NM(119), SITE(9644), nullptr, uint32_t(0)); });
(void)({ const Value t15191 = c2_15577->v; ({ const Value t15192[] = {add(element(p_15765, 0.0), Value(0.06)), add(element(p_15765, 1.0), Value(0.12)), Value(0.12), Value((-2.4)), Value(1.9)}; invoke(t15191, NM(275), SITE(9645), t15192, uint32_t(5)); }); });
(void)({ Value t15194 = c2_15577->v; ({ const double t15193 = (num(w_15777) * 1.6); set(t15194, NM(290), Value(t15193), SITE(9646)); t15193; }); });
(void)({ const Value t15195 = c2_15577->v; invoke(t15195, NM(291), SITE(9647), nullptr, uint32_t(0)); });
if (near14_15593) {
{
(void)({ const Value t15196 = c2_15577->v; invoke(t15196, NM(119), SITE(9648), nullptr, uint32_t(0)); });
(void)({ const Value t15197 = c2_15577->v; ({ const Value t15198[] = {add(element(p_15765, 0.0), Value(0.06)), add(element(p_15765, 1.0), Value(0.12)), Value(0.1), Value((-1.2)), Value(1.4)}; invoke(t15197, NM(275), SITE(9649), t15198, uint32_t(5)); }); });
(void)({ const Value t15199 = other2_15602; set(c2_15577->v, NM(289), t15199, SITE(9650)); t15199; });
(void)({ Value t15201 = c2_15577->v; ({ const double t15200 = (num(w_15777) * 0.6); set(t15201, NM(290), Value(t15200), SITE(9651)); t15200; }); });
(void)({ const Value t15202 = c2_15577->v; invoke(t15202, NM(291), SITE(9652), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_15764, NM(1027), SITE(9653)))) {
{
(void)({ const Value t15203 = c2_15577->v; invoke(t15203, NM(119), SITE(9654), nullptr, uint32_t(0)); });
(void)({ const Value t15204 = c2_15577->v; ({ const Value t15205[] = {add(element(p_15765, 0.0), Value(0.03)), element(p_15765, 1.0)}; invoke(t15204, NM(326), SITE(9655), t15205, uint32_t(2)); }); });
(void)({ const Value t15206 = c2_15577->v; ({ const Value t15207[] = {Value((num(element(p_15765, 0.0)) - 0.16)), add(element(p_15765, 1.0), Value(0.02)), Value((num(element(p_15765, 0.0)) - 0.13)), add(element(p_15765, 1.0), Value(0.16)), Value((num(element(p_15765, 0.0)) - 0.06)), add(element(p_15765, 1.0), Value(0.1))}; invoke(t15206, NM(338), SITE(9656), t15207, uint32_t(6)); }); });
(void)({ const Value t15208 = c2_15577->v; ({ const Value t15209[] = {Value((num(element(p_15765, 0.0)) - 0.02)), add(element(p_15765, 1.0), Value(0.04)), Value((num(element(p_15765, 0.0)) - 0.12)), Value((num(element(p_15765, 1.0)) - 0.02)), Value((num(element(p_15765, 0.0)) - 0.17)), add(add(element(p_15765, 1.0), Value(0.05)), Value((0.03 * a2_15770)))}; invoke(t15208, NM(338), SITE(9657), t15209, uint32_t(6)); }); });
(void)({ const Value t15210 = w_15777; set(c2_15577->v, NM(290), t15210, SITE(9658)); t15210; });
(void)({ const Value t15211 = c2_15577->v; invoke(t15211, NM(291), SITE(9659), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t15212 = c2_15577->v; invoke(t15212, NM(119), SITE(9660), nullptr, uint32_t(0)); });
(void)({ const Value t15213 = c2_15577->v; ({ const Value t15214[] = {add(element(p_15765, 0.0), Value(0.04)), Value((num(element(p_15765, 1.0)) - 0.01))}; invoke(t15213, NM(326), SITE(9661), t15214, uint32_t(2)); }); });
(void)({ const Value t15215 = c2_15577->v; ({ const Value t15216[] = {Value(mx_15775), my_15776, ex_15773, ey_15774}; invoke(t15215, NM(327), SITE(9662), t15216, uint32_t(4)); }); });
(void)({ Value t15218 = c2_15577->v; ({ const double t15217 = (num(w_15777) * 1.7); set(t15218, NM(290), Value(t15217), SITE(9663)); t15217; }); });
(void)({ const Value t15219 = c2_15577->v; invoke(t15219, NM(291), SITE(9664), nullptr, uint32_t(0)); });
if (truthy(get(t_15764, NM(1025), SITE(9665)))) {
{
(void)({ const Value t15220 = c2_15577->v; invoke(t15220, NM(119), SITE(9666), nullptr, uint32_t(0)); });
(void)({ const Value t15221 = c2_15577->v; ({ const Value t15222[] = {ex_15773, Value((num(ey_15774) - (num(get(t_15764, NM(1025), SITE(9667))) * 0.6))), Value((num(get(t_15764, NM(1025), SITE(9668))) * 0.7)), Value((num(get(t_15764, NM(1025), SITE(9669))) * 1.7)), Value((a2_15770 * 0.5)), Value(0.0), Value(G.TAU17_1908)}; invoke(t15221, NM(324), SITE(9670), t15222, uint32_t(7)); }); });
(void)({ Value t15225 = c2_15577->v; ({ const Value t15224 = ({ const Value t15223[] = {base11_15600, TX(942), Value(0.5)}; call(G.blend3_1923, undefined, t15223, uint32_t(3)); }); set(t15225, NM(27), t15224, SITE(9671)); t15224; }); });
(void)({ const Value t15226 = c2_15577->v; invoke(t15226, NM(204), SITE(9672), nullptr, uint32_t(0)); });
}
}
if (truthy(get(t_15764, NM(1028), SITE(9673)))) {
{
(void)({ const Value t15227 = c2_15577->v; invoke(t15227, NM(119), SITE(9674), nullptr, uint32_t(0)); });
(void)({ const Value t15228 = c2_15577->v; ({ const Value t15229[] = {ex_15773, ey_15774, get(t_15764, NM(1028), SITE(9675)), Value(0.0), Value(G.TAU17_1908)}; invoke(t15228, NM(275), SITE(9676), t15229, uint32_t(5)); }); });
(void)({ const Value t15230 = c2_15577->v; invoke(t15230, NM(204), SITE(9677), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15232 = ({ const Value t15231 = get(t_15764, NM(779), SITE(9678)); !truthy(t15231) ? t15231 : get(t_15764, NM(278), SITE(9679)); }); !truthy(t15232) ? t15232 : Value(fine2_15592); }))) {
{
(void)({ const Value t15233 = c2_15577->v; invoke(t15233, NM(119), SITE(9680), nullptr, uint32_t(0)); });
(void)({ const Value t15234 = c2_15577->v; ({ const Value t15235[] = {ex_15773, ey_15774, Value((num(w_15777) * 0.9)), Value(0.0), Value(G.TAU17_1908)}; invoke(t15234, NM(275), SITE(9681), t15235, uint32_t(5)); }); });
(void)({ Value t15237 = c2_15577->v; ({ const Value t15236 = get(t_15764, NM(278), SITE(9682)); set(t15237, NM(27), t15236, SITE(9683)); t15236; }); });
(void)({ const Value t15238 = c2_15577->v; invoke(t15238, NM(204), SITE(9684), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hare 60829
Value f1158(Value c2_16319, Value x_16320, Value y_16321, Value m0_16322, Value o_16323) { Globals& G = *now_; 
Value K2_16324 = f1133(c2_16319, x_16320, y_16321, m0_16322, o_16323); const Value t17538 = K2_16324; needObject(t17538); Value id_16325 = get(t17538, NM(80), SITE(11062)); Value T6_16326 = get(t17538, NM(807), SITE(11063)); Value base11_16327 = get(t17538, NM(456), SITE(11064)); Value near14_16328 = get(t17538, NM(450), SITE(11065)); Value fine2_16329 = get(t17538, NM(285), SITE(11066)); Value close3_16330 = get(t17538, NM(1059), SITE(11067)); Value al_16331 = get(t17538, NM(265), SITE(11068)); Value eat_16332 = get(t17538, NM(1001), SITE(11069)); Value far8_16333 = get(t17538, NM(57), SITE(11070)); bool go4_16334 = ({ Value t17539 = get(o_16323, NM(784), SITE(11071)); !equal(t17539, ({ 0.0; undefined; })); }); double f3_16335 = (go4_16334 ? Jmod((Jmod(({ Value t17540 = get(o_16323, NM(784), SITE(11072)); (num(t17540) / G.TAU18_1960); }), 1.0) + 1.0), 1.0) : 0.0); double big4_16336 = (truthy(get(o_16323, NM(563), SITE(11073))) ? 1.0 : 0.62); Value tall2_16337 = (truthy(({ const Value t17542 = get(K2_16324, NM(1000), SITE(11075)); truthy(t17542) ? t17542 : eat_16332; })) ? Value(0.0) : (truthy(get(o_16323, NM(256), SITE(11074))) ? Value(0.0) : ({ const Value t17541[] = {T6_16326, id_16325, Value(17.0), Value(0.5), Value(0.25), Value(0.75), Value(0.05), Value(1.0)}; call(G.spell_1948, undefined, t17541, uint32_t(8)); }))); Value belly_16338 = ({ const Value t17543[] = {base11_16327, TX(1059), Value(0.7)}; call(G.blend3_1923, undefined, t17543, uint32_t(3)); }); Value tip2_16339 = ({ const Value t17544[] = {base11_16327, TX(1060), Value(0.86)}; call(G.blend3_1923, undefined, t17544, uint32_t(3)); });
Value s2_16340 = (go4_16334 ? ({ const Value t17545[] = {Value(1.0), Value((0.5 - (0.5 * num(({ const Value t17546[] = {Value((f3_16335 * G.TAU18_1960))}; call(G.cos4_1962, undefined, t17546, uint32_t(1)); }))))), Value((0.4 + (0.6 * big4_16336)))}; call(G.mix3_265, undefined, t17545, uint32_t(3)); }) : Value(0.0)); double E2_16341 = (go4_16334 ? (0.5 - (0.5 * num(({ const Value t17547[] = {Value((f3_16335 * G.TAU18_1960))}; call(G.cos4_1962, undefined, t17547, uint32_t(1)); })))) : 0.0); double air_16342 = (go4_16334 ? (big4_16336 * (0.05 + (0.034 * num(({ const Value t17548[] = {Value(((f3_16335 * G.TAU18_1960) * 2.0))}; call(G.cos4_1962, undefined, t17548, uint32_t(1)); }))))) : 0.0); Value B14_16343 = ({ const Value t17552 = (go4_16334 ? ({ const Value t17549[] = {get(G.H__1987, NM(261), SITE(11076)), get(G.H__1987, NM(282), SITE(11077)), Value((E2_16341 * (0.45 + (0.55 * big4_16336))))}; call(G.between2_1971, undefined, t17549, uint32_t(3)); }) : (truthy(eat_16332) ? ({ const Value t17550[] = {get(G.H__1987, NM(244), SITE(11078)), get(G.H__1987, NM(433), SITE(11079)), eat_16332}; call(G.between2_1971, undefined, t17550, uint32_t(3)); }) : ({ const Value t17551[] = {get(G.H__1987, NM(244), SITE(11080)), get(G.H__1987, NM(145), SITE(11081)), tall2_16337}; call(G.between2_1971, undefined, t17551, uint32_t(3)); }))); ({ const Value t17553[] = {Value(function(w1159, "", 1, {Value(air_16342)}, 2))}; invoke(t17552, NM(16), SITE(11082), t17553, uint32_t(1)); }); }); Value st6_16344 = element(B14_16343, 3.0); Value fr_16345 = element(B14_16343, 7.0);


(void)f1161(1.0, c2_16319, go4_16334, B14_16343, fr_16345, tall2_16337, eat_16332, f3_16335, big4_16336);
(void)({ const Value t17554 = K2_16324; invoke(t17554, NM(48), SITE(11083), nullptr, uint32_t(0)); });
(void)({ const Value t17555 = K2_16324; ({ const Value t17556[] = {far8_16333}; invoke(t17555, NM(204), SITE(11084), t17556, uint32_t(1)); }); });
Value t_16348 = listed({Value((num(({ const Value t17557[] = {element(element(B14_16343, 1.0), 0.0), element(element(B14_16343, 2.0), 0.0), Value(0.3)}; call(G.mix3_265, undefined, t17557, uint32_t(3)); })) - 0.012)), ({ const Value t17558[] = {element(element(B14_16343, 1.0), 1.0), element(element(B14_16343, 2.0), 1.0), Value(0.3)}; call(G.mix3_265, undefined, t17558, uint32_t(3)); })});
(void)({ const Value t17559 = c2_16319; invoke(t17559, NM(119), SITE(11085), nullptr, uint32_t(0)); });
(void)({ const Value t17560 = c2_16319; ({ const Value t17561[] = {element(t_16348, 0.0), element(t_16348, 1.0), Value(0.04), Value(0.024), Value((go4_16334 ? (-0.5) : 0.5)), Value(0.0), Value(G.TAU18_1960)}; invoke(t17560, NM(324), SITE(11086), t17561, uint32_t(7)); }); });
(void)({ const Value t17562 = K2_16324; invoke(t17562, NM(48), SITE(11087), nullptr, uint32_t(0)); });
(void)({ const Value t17563 = K2_16324; ({ const Value t17564[] = {belly_16338}; invoke(t17563, NM(204), SITE(11088), t17564, uint32_t(1)); }); });
(void)({ const Value t17565 = c2_16319; invoke(t17565, NM(119), SITE(11089), nullptr, uint32_t(0)); });
(void)({ const Value t17566 = c2_16319; ({ const Value t17567[] = {Value((num(element(t_16348, 0.0)) - 0.002)), add(element(t_16348, 1.0), Value(0.011)), Value(0.034), Value(0.013), Value((go4_16334 ? (-0.5) : 0.4)), Value(0.0), Value(G.TAU18_1960)}; invoke(t17566, NM(324), SITE(11090), t17567, uint32_t(7)); }); });
(void)({ const Value t17568 = K2_16324; ({ const Value t17569[] = {tip2_16339}; invoke(t17568, NM(204), SITE(11091), t17569, uint32_t(1)); }); });
Value N8_16349 = (go4_16334 ? listed({Value((num(element(fr_16345, 0.0)) - 0.012)), add(element(fr_16345, 1.0), Value(0.015))}) : listed({({ const Value t17570[] = {({ const Value t17571[] = {Value(0.128), Value(0.178), eat_16332}; call(G.mix3_265, undefined, t17571, uint32_t(3)); }), Value(0.042), tall2_16337}; call(G.mix3_265, undefined, t17570, uint32_t(3)); }), ({ const Value t17572[] = {({ const Value t17573[] = {Value(0.275), Value(0.165), eat_16332}; call(G.mix3_265, undefined, t17573, uint32_t(3)); }), Value(0.405), tall2_16337}; call(G.mix3_265, undefined, t17572, uint32_t(3)); })})); Value turn8_16350 = (go4_16334 ? Value(((-0.12) + (0.1 * E2_16341))) : ({ Value t17575 = ({ const Value t17574[] = {Value((-0.12)), Value((-0.72)), eat_16332}; call(G.mix3_265, undefined, t17574, uint32_t(3)); }); add(t17575, Value((0.06 * num(tall2_16337)))); }));
if ((go4_16334 || less(tall2_16337, Value(0.3), 0))) {
{
(void)f1161((go4_16334 ? 0.0 : 2.0), c2_16319, go4_16334, B14_16343, fr_16345, tall2_16337, eat_16332, f3_16335, big4_16336);
(void)({ const Value t17576 = K2_16324; invoke(t17576, NM(48), SITE(11092), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t17577 = c2_16319; invoke(t17577, NM(119), SITE(11093), nullptr, uint32_t(0)); });
(void)({ const Value t17578[] = {c2_16319, B14_16343}; call(G.trace3_1970, undefined, t17578, uint32_t(2)); });
(void)({ const Value t17579 = K2_16324; invoke(t17579, NM(48), SITE(11094), nullptr, uint32_t(0)); });
(void)({ const Value t17580 = K2_16324; ({ const Value t17581[] = {base11_16327}; invoke(t17580, NM(204), SITE(11095), t17581, uint32_t(1)); }); });
(void)({ const Value t17582 = K2_16324; ({ const Value t17583[] = {Value(((0.3 + air_16342) + (num(tall2_16337) * 0.1))), Value(0.2), Value(0.13)}; invoke(t17582, NM(1062), SITE(11096), t17583, uint32_t(3)); }); });
if (truthy(fine2_16329)) {
{
(void)({ const Value t17584 = c2_16319; invoke(t17584, NM(119), SITE(11097), nullptr, uint32_t(0)); });
(void)({ const Value t17585[] = {c2_16319, listed({element(B14_16343, 9.0), listed({Value((num(({ const Value t17586[] = {element(element(B14_16343, 9.0), 0.0), element(element(B14_16343, 8.0), 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17586, uint32_t(3)); })) - 0.012)), add(({ const Value t17587[] = {element(element(B14_16343, 9.0), 1.0), element(element(B14_16343, 8.0), 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17587, uint32_t(3)); }), Value(0.004))}), listed({({ const Value t17588[] = {element(element(B14_16343, 9.0), 0.0), element(element(B14_16343, 10.0), 0.0), Value(0.4)}; call(G.mix3_265, undefined, t17588, uint32_t(3)); }), add(({ const Value t17589[] = {element(element(B14_16343, 9.0), 1.0), element(element(B14_16343, 10.0), 1.0), Value(0.4)}; call(G.mix3_265, undefined, t17589, uint32_t(3)); }), Value(0.035))}), listed({({ const Value t17590[] = {element(element(B14_16343, 10.0), 0.0), element(element(B14_16343, 11.0), 0.0), Value(0.4)}; call(G.mix3_265, undefined, t17590, uint32_t(3)); }), add(({ const Value t17591[] = {element(element(B14_16343, 10.0), 1.0), element(element(B14_16343, 11.0), 1.0), Value(0.4)}; call(G.mix3_265, undefined, t17591, uint32_t(3)); }), Value(0.03))}), listed({Value((num(element(element(B14_16343, 11.0), 0.0)) - 0.05)), add(element(element(B14_16343, 11.0), 1.0), Value(0.012))}), element(B14_16343, 11.0), element(B14_16343, 10.0)})}; call(G.trace3_1970, undefined, t17585, uint32_t(2)); });
(void)({ const Value t17592 = K2_16324; ({ const Value t17593[] = {({ const Value t17594[] = {base11_16327, TX(1059), Value(0.55)}; call(G.blend3_1923, undefined, t17594, uint32_t(3)); })}; invoke(t17592, NM(204), SITE(11098), t17593, uint32_t(1)); }); });
}
}
if (!go4_16334) {
{
(void)({ const Value t17595 = c2_16319; invoke(t17595, NM(119), SITE(11099), nullptr, uint32_t(0)); });
(void)({ const Value t17596[] = {c2_16319, listed({listed({Value((-0.262)), Value(0.035)}), listed({Value((-0.285)), Value(0.1)}), listed({Value((-0.24)), Value(0.175)}), listed({Value((-0.16)), Value(0.2)}), listed({Value((-0.075)), Value(0.175)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.08)), Value(0.045)}), listed({Value((-0.17)), Value(0.022)})})}; call(G.trace3_1970, undefined, t17596, uint32_t(2)); });
(void)({ const Value t17597 = K2_16324; ({ const Value t17598[] = {base11_16327}; invoke(t17597, NM(204), SITE(11100), t17598, uint32_t(1)); }); });
(void)({ const Value t17599 = K2_16324; ({ const Value t17600[] = {Value(0.24), Value(0.22)}; invoke(t17599, NM(1062), SITE(11101), t17600, uint32_t(2)); }); });
if (truthy(near14_16328)) {
{
(void)({ const Value t17601 = c2_16319; invoke(t17601, NM(119), SITE(11102), nullptr, uint32_t(0)); });
(void)({ const Value t17602 = c2_16319; ({ const Value t17603[] = {Value((-0.2)), Value(0.195)}; invoke(t17602, NM(326), SITE(11103), t17603, uint32_t(2)); }); });
(void)({ const Value t17604 = c2_16319; ({ const Value t17605[] = {Value((-0.1)), Value(0.215), Value((-0.03)), Value(0.15), Value((-0.052)), Value(0.085)}; invoke(t17604, NM(338), SITE(11104), t17605, uint32_t(6)); }); });
(void)({ const Value t17606 = c2_16319; ({ const Value t17607[] = {Value((-0.06)), Value(0.055), Value((-0.085)), Value(0.042)}; invoke(t17606, NM(327), SITE(11105), t17607, uint32_t(4)); }); });
(void)({ const Value t17608 = K2_16324; ({ const Value t17609[] = {TX(1061), Value(0.006)}; invoke(t17608, NM(451), SITE(11106), t17609, uint32_t(2)); }); });
}
}
}
}
if (!go4_16334) {
{
(void)f1161(2.0, c2_16319, go4_16334, B14_16343, fr_16345, tall2_16337, eat_16332, f3_16335, big4_16336);
if (less(tall2_16337, Value(0.3), 3)) {
(void)({ const Value t17610 = K2_16324; invoke(t17610, NM(48), SITE(11107), nullptr, uint32_t(0)); });
}
(void)({ const Value t17611 = K2_16324; ({ const Value t17612[] = {base11_16327}; invoke(t17611, NM(204), SITE(11108), t17612, uint32_t(1)); }); });
(void)({ const Value t17613 = K2_16324; ({ const Value t17614[] = {Value((0.24 + (num(tall2_16337) * 0.16))), Value(0.16)}; invoke(t17613, NM(1062), SITE(11109), t17614, uint32_t(2)); }); });
(void)f1161(0.0, c2_16319, go4_16334, B14_16343, fr_16345, tall2_16337, eat_16332, f3_16335, big4_16336);
(void)({ const Value t17615 = K2_16324; invoke(t17615, NM(48), SITE(11110), nullptr, uint32_t(0)); });
(void)({ const Value t17616 = K2_16324; ({ const Value t17617[] = {({ const Value t17618[] = {base11_16327, TX(1059), Value(0.12)}; call(G.blend3_1923, undefined, t17618, uint32_t(3)); })}; invoke(t17616, NM(204), SITE(11111), t17617, uint32_t(1)); }); });
if (truthy(({ const Value t17619 = near14_16328; !truthy(t17619) ? t17619 : Value(less(tall2_16337, Value(0.3), 0)); }))) {
{
(void)({ const Value t17620 = c2_16319; invoke(t17620, NM(119), SITE(11112), nullptr, uint32_t(0)); });
(void)({ const Value t17621 = c2_16319; ({ const Value t17622[] = {Value(0.085), Value(0.1)}; invoke(t17621, NM(326), SITE(11113), t17622, uint32_t(2)); }); });
(void)({ const Value t17623 = c2_16319; ({ const Value t17624[] = {Value(0.07), Value(0.16), Value(0.1), Value(0.21)}; invoke(t17623, NM(327), SITE(11114), t17624, uint32_t(4)); }); });
(void)({ const Value t17625 = K2_16324; ({ const Value t17626[] = {TX(1062), Value(0.006)}; invoke(t17625, NM(451), SITE(11115), t17626, uint32_t(2)); }); });
}
}
}
} else {
{
(void)f1161(0.0, c2_16319, go4_16334, B14_16343, fr_16345, tall2_16337, eat_16332, f3_16335, big4_16336);
(void)({ const Value t17627 = K2_16324; ({ const Value t17628[] = {base11_16327}; invoke(t17627, NM(204), SITE(11116), t17628, uint32_t(1)); }); });
(void)({ const Value t17629 = K2_16324; ({ const Value t17630[] = {Value((0.24 + air_16342)), Value(0.16)}; invoke(t17629, NM(1062), SITE(11117), t17630, uint32_t(2)); }); });
}
}
(void)({ const Value t17631 = c2_16319; invoke(t17631, NM(119), SITE(11118), nullptr, uint32_t(0)); });
(void)({ Value t17636 = listed({listed({({ const Value t17632[] = {element(element(B14_16343, 5.0), 0.0), element(element(B14_16343, 7.0), 0.0), Value(0.55)}; call(G.mix3_265, undefined, t17632, uint32_t(3)); }), ({ const Value t17633[] = {element(element(B14_16343, 5.0), 1.0), element(element(B14_16343, 8.0), 1.0), Value(0.4)}; call(G.mix3_265, undefined, t17633, uint32_t(3)); })}), listed({Value((num(({ const Value t17634[] = {element(fr_16345, 0.0), element(N8_16349, 0.0), Value(0.55)}; call(G.mix3_265, undefined, t17634, uint32_t(3)); })) - 0.01)), Value((num(({ const Value t17635[] = {element(fr_16345, 1.0), element(N8_16349, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17635, uint32_t(3)); })) - 0.012))}), listed({add(element(N8_16349, 0.0), Value(0.004)), add(element(N8_16349, 1.0), Value(0.018))})}); f1080(c2_16319, t17636, listed({Value(0.074), Value(0.06), Value(0.044)})); });
(void)({ const Value t17637 = K2_16324; ({ const Value t17638[] = {base11_16327}; invoke(t17637, NM(204), SITE(11119), t17638, uint32_t(1)); }); });
(void)({ const Value t17639 = c2_16319; invoke(t17639, NM(35), SITE(11120), nullptr, uint32_t(0)); });
(void)({ const Value t17640 = c2_16319; ({ const Value t17641[] = {element(N8_16349, 0.0), element(N8_16349, 1.0)}; invoke(t17640, NM(187), SITE(11121), t17641, uint32_t(2)); }); });
(void)({ const Value t17642 = c2_16319; ({ const Value t17643[] = {turn8_16350}; invoke(t17642, NM(279), SITE(11122), t17643, uint32_t(1)); }); });
double hs_16351 = (truthy(get(K2_16324, NM(1060), SITE(11123))) ? 1.2 : 1.0);
(void)({ const Value t17644 = c2_16319; ({ const Value t17645[] = {Value(hs_16351), Value(hs_16351)}; invoke(t17644, NM(188), SITE(11124), t17645, uint32_t(2)); }); });
double fl_16352 = (truthy(near14_16328) ? (({ Value t17648 = ({ const Value t17646[] = {T6_16326, id_16325, Value(3.7), Value(0.5), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_1948, undefined, t17646, uint32_t(8)); }); (num(t17648) * num(({ const Value t17647[] = {Value((num(T6_16326) * 30.0))}; call(G.sin5_1961, undefined, t17647, uint32_t(1)); }))); }) * 0.12) : 0.0);

double A3_16354 = (go4_16334 ? (2.62 - (0.25 * E2_16341)) : ({ double t17651 = ({ Value t17650 = ({ const Value t17649[] = {Value(1.92), Value(2.15), eat_16332}; call(G.mix3_265, undefined, t17649, uint32_t(3)); }); (num(t17650) - (0.14 * num(tall2_16337))); }); (t17651 - (num(turn8_16350) * 0.8)); }));
(void)f1162(((A3_16354 - 0.26) - fl_16352), 0.016, K2_16324, o_16323, c2_16319, base11_16327, fine2_16329, tip2_16339, near14_16328);
if (truthy(fine2_16329)) {
{
(void)({ const double t17652 = (num(al_16331) * num(get(K2_16324, NM(452), SITE(11125)))); set(c2_16319, NM(30), Value(t17652), SITE(11126)); t17652; });
(void)({ const Value t17653 = get(K2_16324, NM(49), SITE(11127)); set(c2_16319, NM(289), t17653, SITE(11128)); t17653; });
(void)({ const double t17654 = (num(get(K2_16324, NM(1058), SITE(11129))) * 2.0); set(c2_16319, NM(290), Value(t17654), SITE(11130)); t17654; });
(void)({ const Value t17655 = c2_16319; ({ const Value t17656[] = {G.HH_1988}; invoke(t17655, NM(291), SITE(11131), t17656, uint32_t(1)); }); });
(void)({ const Value t17657 = al_16331; set(c2_16319, NM(30), t17657, SITE(11132)); t17657; });
}
}
(void)({ const Value t17658 = base11_16327; set(c2_16319, NM(27), t17658, SITE(11133)); t17658; });
(void)({ const Value t17659 = c2_16319; ({ const Value t17660[] = {G.HH_1988}; invoke(t17659, NM(204), SITE(11134), t17660, uint32_t(1)); }); });
if (truthy(fine2_16329)) {
{
(void)({ const Value t17661 = c2_16319; invoke(t17661, NM(119), SITE(11135), nullptr, uint32_t(0)); });
(void)({ const Value t17662[] = {c2_16319, listed({listed({Value(0.118), Value((-0.01))}), listed({Value(0.085), Value((-0.029))}), listed({Value(0.025), Value((-0.038))}), listed({Value((-0.01)), Value((-0.03))}), listed({Value(0.03), Value((-0.012))}), listed({Value(0.08), Value((-0.002))})})}; call(G.trace3_1970, undefined, t17662, uint32_t(2)); });
(void)({ const Value t17663 = K2_16324; ({ const Value t17664[] = {belly_16338}; invoke(t17663, NM(204), SITE(11136), t17664, uint32_t(1)); }); });
(void)({ const Value t17665 = c2_16319; invoke(t17665, NM(119), SITE(11137), nullptr, uint32_t(0)); });
(void)({ const Value t17666 = c2_16319; ({ const Value t17667[] = {Value(0.05), Value(0.035), Value(0.023), Value(0.019), Value((-0.3)), Value(0.0), Value(G.TAU18_1960)}; invoke(t17666, NM(324), SITE(11138), t17667, uint32_t(7)); }); });
(void)({ const Value t17668 = K2_16324; ({ const Value t17669[] = {({ const Value t17670[] = {base11_16327, TX(1059), Value(0.42)}; call(G.blend3_1923, undefined, t17670, uint32_t(3)); })}; invoke(t17668, NM(204), SITE(11139), t17669, uint32_t(1)); }); });
}
}
(void)f1162((A3_16354 + fl_16352), 0.0, K2_16324, o_16323, c2_16319, base11_16327, fine2_16329, tip2_16339, near14_16328);
(void)({ const Value t17671 = K2_16324; ({ const Value t17672[] = {Value(0.052), Value(0.036), Value(0.0132), TX(1063)}; invoke(t17671, NM(287), SITE(11140), t17672, uint32_t(4)); }); });
if (truthy(near14_16328)) {
{
(void)({ const Value t17673 = c2_16319; invoke(t17673, NM(119), SITE(11141), nullptr, uint32_t(0)); });
(void)({ const Value t17674 = c2_16319; ({ const Value t17675[] = {Value(0.119), Value(0.01), Value(0.007), Value(0.0055), Value((-0.6)), Value(0.0), Value(G.TAU18_1960)}; invoke(t17674, NM(324), SITE(11142), t17675, uint32_t(7)); }); });
(void)({ const Value t17676 = K2_16324; ({ const Value t17677[] = {TX(1064)}; invoke(t17676, NM(204), SITE(11143), t17677, uint32_t(1)); }); });
(void)({ const Value t17678 = c2_16319; invoke(t17678, NM(119), SITE(11144), nullptr, uint32_t(0)); });
(void)({ const Value t17679 = c2_16319; ({ const Value t17680[] = {Value(0.119), Value(0.004)}; invoke(t17679, NM(326), SITE(11145), t17680, uint32_t(2)); }); });
(void)({ const Value t17681 = c2_16319; ({ const Value t17682[] = {Value(0.112), Value(((-0.008) - (truthy(eat_16332) ? (0.004 * num(({ const Value t17683[] = {Value((num(T6_16326) * 22.0))}; call(G.sin5_1961, undefined, t17683, uint32_t(1)); }))) : 0.0))), Value(0.098), Value((-0.01))}; invoke(t17681, NM(327), SITE(11146), t17682, uint32_t(4)); }); });
(void)({ const Value t17684 = K2_16324; ({ const Value t17685[] = {TX(1065), Value(0.004)}; invoke(t17684, NM(451), SITE(11147), t17685, uint32_t(2)); }); });
if (truthy(close3_16330)) {
{
(void)({ const Value t17686 = c2_16319; invoke(t17686, NM(119), SITE(11148), nullptr, uint32_t(0)); });
for (Walk t17687(listed({Value((-0.018)), Value(0.0), Value(0.016)})); t17687.next();) { Value e_16397 = t17687.now();
{
(void)({ const Value t17688 = c2_16319; ({ const Value t17689[] = {Value(0.1), Value((0.0 + (num(e_16397) * 0.3)))}; invoke(t17688, NM(326), SITE(11149), t17689, uint32_t(2)); }); });
(void)({ const Value t17690 = c2_16319; ({ const Value t17691[] = {Value(0.12), add(Value((-0.012)), e_16397), Value(0.15), Value(((-0.016) + (num(e_16397) * 1.8)))}; invoke(t17690, NM(327), SITE(11150), t17691, uint32_t(4)); }); });
}
}
(void)({ const Value t17692 = K2_16324; ({ const Value t17693[] = {TX(1066), Value(0.0025)}; invoke(t17692, NM(451), SITE(11151), t17693, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t17694 = c2_16319; invoke(t17694, NM(40), SITE(11152), nullptr, uint32_t(0)); });
(void)({ const Value t17695 = c2_16319; invoke(t17695, NM(40), SITE(11153), nullptr, uint32_t(0)); });
return undefined;
}
Value w1158(const Call& c) { (void)c;  return Value(f1158(c[0], c[1], c[2], c[3], c[4])); }
// function 62004
Value w1203(const Call& c) { (void)c;     Value v_16711 = c[0]; 
return Value((num(v_16711) * 0.8));
}
// function 63695
Value w1311(const Call& c) { (void)c;   const Value look7_17246 = c.fn->held_()[0]; const Value P15_17247 = c.fn->held_()[1]; const Value r4_17248 = c.fn->held_()[2];  Value K3_17295 = c[0]; Value B14_17296 = c[1]; 
return f1336(K3_17295, B14_17296, look7_17246, P15_17247, r4_17248);
}
// fill 63769
Value f1327(Value list5_17380, Value col_17381, double al_17382, Value c2_17336, Value K2_17330, Value X_17344, Value Y_17345, double T6_17341, Value css12_17337) { if (missing(al_17382)) al_17382 = 1.0; 
if ((!truthy(({ Value t20083; t20083 = ({ const Value t20084 = list5_17380; if (t20084.none()) goto L20082; lengthOf(t20084, SITE(12783)); }); L20082: t20083; })) || (al_17382 < 0.02))) {
return undefined;
}
(void)({ const Value t20085 = c2_17336; invoke(t20085, NM(119), SITE(12784), nullptr, uint32_t(0)); });
for (Walk t20086(list5_17380); t20086.next();) { Value q2_17383 = t20086.now();
(void)({ const Value t20087 = K2_17330; ({ const Value t20088[] = {c2_17336, q2_17383, X_17344, Y_17345, Value(T6_17341)}; invoke(t20087, NM(509), SITE(12785), t20088, uint32_t(5)); }); });
}
(void)({ const Value t20090 = ({ const Value t20089[] = {col_17381, Value(al_17382)}; call(css12_17337, undefined, t20089, uint32_t(2)); }); set(c2_17336, NM(27), t20090, SITE(12786)); t20090; });
(void)({ const Value t20091 = c2_17336; invoke(t20091, NM(204), SITE(12787), nullptr, uint32_t(0)); });
return undefined;
}
// function 64336
Value w1368(const Call& c) { (void)c;     Value a2_17538 = c[0]; 
return ({ const Value t20898 = a2_17538; ({ const Value t20899[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t20898, NM(143), SITE(13196), t20899, uint32_t(2)); }); });
}
// when 64339
Value w1369(const Call& c) { (void)c;     Value N8_17539 = c[0]; 
return Value((less(get(N8_17539, NM(502), SITE(13197)), Value(325.0), 1) || less(get(N8_17539, NM(502), SITE(13198)), Value(10.0), 0)));
}
// n 64496
Value w1405(const Call& c) { (void)c;     Value S44_17603 = c[0]; 
return ({ const Value t21232 = S44_17603; ({ const Value t21233[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t21232, NM(1137), SITE(13420), t21233, uint32_t(3)); }); });
}
// stop 64782
Value w1445(const Call& c) { (void)c;   const Value S44_17683 = c.fn->held_()[0];   
return Value(less(get(S44_17683, NM(174), SITE(13846)), Value(200.0), 1));
}
// takeAway 65323
static Sleeper g1542(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17889 = c[0]; Value c2_17890 = c[1]; Value l_17891 = c[2]; Value v_17892 = c[3]; 
(void)(co_await Each{({ const Value t23015 = S44_17889; ({ Arr* t23016 = array(2); spread(t23016, ({ const Value t23017 = l_17891; ({ const Value t23018[] = {Value(function(w1543, "", 2, {S44_17889, v_17892}, 2))}; invoke(t23017, NM(16), SITE(14642), t23018, uint32_t(1)); }); })); t23016->push(({ const Value t23019 = Value(function(w1545, "", 0, {c2_17890, v_17892}, 0)); call(t23019, undefined, nullptr, uint32_t(0)); })); const Value t23016r = invoke(t23015, NM(292), SITE(14643), t23016->a, uint32_t(t23016->n)); keep(t23016); t23016r; }); })});
(void)({ const Value t23020 = S44_17889; ({ const Value t23021[] = {TX(1522), Value((-12.0)), v_17892}; invoke(t23020, NM(1122), SITE(14644), t23021, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23022 = c2_17890; ({ const Value t23023[] = {TX(1186), Value(3.5), made(SHAPE(182), {TX(635)})}; invoke(t23022, NM(1140), SITE(14645), t23023, uint32_t(3)); }); })});
(void)({ const Value t23024 = S44_17889; ({ const Value t23025[] = {TX(1523), Value((-18.0)), c2_17890}; invoke(t23024, NM(1122), SITE(14646), t23025, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23026 = v_17892; ({ const Value t23027[] = {c2_17890, Value(0.2)}; invoke(t23026, NM(1147), SITE(14647), t23027, uint32_t(2)); }); })});
(void)({ const Value t23028 = v_17892; invoke(t23028, NM(1148), SITE(14648), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23029 = S44_17889; ({ const Value t23030[] = {Value(1.4)}; invoke(t23029, NM(1079), SITE(14649), t23030, uint32_t(1)); }); })});
if (!truthy(get(v_17892, NM(98), SITE(14650)))) {
(void)({ const Value t23032 = ({ const Value t23031[] = {S44_17889, TX(1518), v_17892, made(SHAPE(304), {Value(1.5)})}; call(G.ride3_2159, undefined, t23031, uint32_t(4)); }); set(v_17892, NM(98), t23032, SITE(14651)); t23032; });
}
(void)({ const Value t23033 = S44_17889; ({ const Value t23034[] = {TX(1188), Value((-12.0)), v_17892}; invoke(t23033, NM(1122), SITE(14652), t23034, uint32_t(3)); }); });
(void)({ const Value t23035 = v_17892; invoke(t23035, NM(1149), SITE(14653), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1542(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1542(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65417
Value w1559(const Call& c) { (void)c;     Value b_17922 = c[0]; 
return Value(({ const double t23326 = (-1.0); set(b_17922, NM(370), Value(t23326), SITE(14812)); t23326; }));
}
// function 65428
static Sleeper g1566(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17929 = c[0]; 
Value a2_17930 = ({ const Value t23336 = S44_17929; ({ const Value t23337[] = {TX(1171), TX(13)}; invoke(t23336, NM(1138), SITE(14820), t23337, uint32_t(2)); }); }); Value k_17931 = ({ const Value t23338 = S44_17929; ({ const Value t23339[] = {TX(1577), TX(13)}; invoke(t23338, NM(1138), SITE(14821), t23339, uint32_t(2)); }); }); Value m3_17932 = ({ const Value t23340 = S44_17929; ({ const Value t23341[] = {({ const Value t23342 = S44_17929; ({ const Value t23343[] = {TX(1122), TX(1345)}; invoke(t23342, NM(1137), SITE(14822), t23343, uint32_t(2)); }); }), TX(13)}; invoke(t23340, NM(1138), SITE(14823), t23341, uint32_t(2)); }); });
(void)({ const Value t23344 = m3_17932; const Value t23346 = get(t23344, NM(7), SITE(14824)); const double t23347 = (num(t23346) - 1.4); set(t23344, NM(7), Value(t23347), SITE(14825)); t23347; });
(void)(co_await Each{({ const Value t23348 = S44_17929; ({ const Value t23349[] = {({ const Value t23350 = a2_17930; ({ const Value t23351[] = {Value((num(get(S44_17929, NM(7), SITE(14826))) - 0.8)), get(S44_17929, NM(522), SITE(14827))}; invoke(t23350, NM(1136), SITE(14828), t23351, uint32_t(2)); }); }), ({ const Value t23352 = k_17931; ({ const Value t23353[] = {add(get(S44_17929, NM(7), SITE(14829)), Value(0.7)), get(S44_17929, NM(522), SITE(14830))}; invoke(t23352, NM(1136), SITE(14831), t23353, uint32_t(2)); }); }), ({ const Value t23354 = m3_17932; ({ const Value t23355[] = {Value((num(get(S44_17929, NM(7), SITE(14832))) - 2.0)), get(S44_17929, NM(522), SITE(14833))}; invoke(t23354, NM(1136), SITE(14834), t23355, uint32_t(2)); }); })}; invoke(t23348, NM(292), SITE(14835), t23349, uint32_t(3)); }); })});
(void)({ const double t23356 = 1.0; set(a2_17930, NM(370), Value(t23356), SITE(14836)); t23356; });
Value b_17933 = ({ const Value t23357 = S44_17929; ({ const Value t23358[] = {TX(1578), get(a2_17930, NM(7), SITE(14837)), Value((num(get(S44_17929, NM(522), SITE(14838))) - 0.1)), made(SHAPE(321), {Value(3.0), Value(1.0)})}; invoke(t23357, NM(411), SITE(14839), t23358, uint32_t(4)); }); });
(void)({ const Value t23359 = S44_17929; ({ const Value t23360[] = {({ const Value t23361 = m3_17932; ({ const Value t23362[] = {TX(635), Value(14.0), made(SHAPE(182), {TX(635)})}; invoke(t23361, NM(1140), SITE(14840), t23362, uint32_t(3)); }); })}; invoke(t23359, NM(453), SITE(14841), t23360, uint32_t(1)); }); });
(void)({ const Value t23363 = S44_17929; ({ const Value t23364[] = {({ const Value t23365 = a2_17930; ({ const Value t23366[] = {TX(1378), Value(14.0)}; invoke(t23365, NM(1140), SITE(14842), t23366, uint32_t(2)); }); })}; invoke(t23363, NM(453), SITE(14843), t23364, uint32_t(1)); }); });
{ double i_17934 = 0.0;
for (; (i_17934 < 5.0); (i_17934 = (i_17934 + 1.0))) {
{
(void)(co_await Each{({ const Value t23368 = k_17931; ({ const Value t23369[] = {({ Value t23372 = get(S44_17929, NM(7), SITE(14844)); add(t23372, ({ const Value t23370 = S44_17929; ({ const Value t23371[] = {Value(0.2), Value(2.2)}; invoke(t23370, NM(126), SITE(14845), t23371, uint32_t(2)); }); })); }), get(S44_17929, NM(522), SITE(14846)), made(SHAPE(282), {Value(true)})}; invoke(t23368, NM(1136), SITE(14847), t23369, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23373 = k_17931; ({ const Value t23374[] = {TX(1407), ({ const Value t23375 = S44_17929; ({ const Value t23376[] = {Value(1.2), Value(2.2)}; invoke(t23375, NM(126), SITE(14848), t23376, uint32_t(2)); }); })}; invoke(t23373, NM(1140), SITE(14849), t23374, uint32_t(2)); }); })});
if (truthy(({ const Value t23377 = S44_17929; ({ const Value t23378[] = {Value(0.5)}; invoke(t23377, NM(124), SITE(14850), t23378, uint32_t(1)); }); }))) {
(void)({ const Value t23379 = S44_17929; ({ const Value t23380[] = {TX(1415), Value((-18.0)), k_17931}; invoke(t23379, NM(1122), SITE(14851), t23380, uint32_t(3)); }); });
}
}
} }
(void)({ const bool t23381 = true; set(b_17933, NM(1144), Value(t23381), SITE(14852)); t23381; });
(void)(co_await Each{({ const Value t23382 = S44_17929; ({ const Value t23383[] = {({ const Value t23384 = a2_17930; ({ const Value t23385[] = {Value(1.0)}; invoke(t23384, NM(143), SITE(14853), t23385, uint32_t(1)); }); }), ({ const Value t23386 = k_17931; ({ const Value t23387[] = {Value(1.0)}; invoke(t23386, NM(143), SITE(14854), t23387, uint32_t(1)); }); }), ({ const Value t23388 = m3_17932; ({ const Value t23389[] = {Value(1.0)}; invoke(t23388, NM(143), SITE(14855), t23389, uint32_t(1)); }); })}; invoke(t23382, NM(292), SITE(14856), t23383, uint32_t(3)); }); })});
co_return undefined;
}
Value w1566(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1566(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66142
static Sleeper g1630(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18102 = c[0]; 
Value s2_18103 = ({ const Value t24820 = S44_18102; ({ const Value t24821[] = {Value((-1.0)), Value(1.0)}; invoke(t24820, NM(1137), SITE(15852), t24821, uint32_t(2)); }); }); Value l_18104 = ({ const Value t24822[] = {S44_18102, listed({TX(1134), TX(1134)}), Value(2.0), (less(s2_18103, Value(0.0), 1) ? TX(9) : TX(13))}; call(G.group3_2158, undefined, t24822, uint32_t(4)); });
(void)(co_await Each{({ const Value t24823 = S44_18102; ({ Arr* t24824 = array(1); spread(t24824, ({ const Value t24825 = l_18104; ({ const Value t24826[] = {Value(function(w1631, "", 2, {S44_18102, s2_18103}, 2))}; invoke(t24825, NM(16), SITE(15853), t24826, uint32_t(1)); }); })); const Value t24824r = invoke(t24823, NM(292), SITE(15854), t24824->a, uint32_t(t24824->n)); keep(t24824); t24824r; }); })});
(void)({ const Value t24827 = TX(1126); set(element(l_18104, 0.0), NM(84), t24827, SITE(15855)); t24827; });
Value h4_18105 = ({ const Value t24828 = S44_18102; ({ const Value t24829[] = {TX(1553), null, made(SHAPE(288), {(less(s2_18103, Value(0.0), 1) ? Value((num(element(get(S44_18102, NM(545), SITE(15856)), 0.0)) - 2.0)) : add(element(get(S44_18102, NM(545), SITE(15857)), 1.0), Value(2.0))), get(S44_18102, NM(522), SITE(15858))})}; invoke(t24828, NM(1139), SITE(15859), t24829, uint32_t(3)); }); }); Value g_18106 = ({ const Value t24834 = ({ const Value t24830 = S44_18102; ({ const Value t24831[] = {Value(0.5)}; invoke(t24830, NM(124), SITE(15860), t24831, uint32_t(1)); }); }); !truthy(t24834) ? t24834 : ({ const Value t24832 = S44_18102; ({ const Value t24833[] = {TX(1553), null, made(SHAPE(288), {(less(s2_18103, Value(0.0), 1) ? Value((num(element(get(S44_18102, NM(545), SITE(15861)), 0.0)) - 5.0)) : add(element(get(S44_18102, NM(545), SITE(15862)), 1.0), Value(5.0))), Value((num(get(S44_18102, NM(522), SITE(15863))) - 0.2))})}; invoke(t24832, NM(1139), SITE(15864), t24833, uint32_t(3)); }); }); });
(void)({ const Value t24835 = S44_18102; ({ const Value t24836[] = {TX(1553), Value((-8.0)), h4_18105}; invoke(t24835, NM(1122), SITE(15865), t24836, uint32_t(3)); }); });
(void)({ const Value t24837 = S44_18102; ({ const Value t24838[] = {({ const Value t24839 = element(l_18104, 0.0); ({ const Value t24840[] = {TX(1125), Value(3.0), made(SHAPE(182), {TX(1126)})}; invoke(t24839, NM(1140), SITE(15866), t24840, uint32_t(3)); }); })}; invoke(t24837, NM(453), SITE(15867), t24838, uint32_t(1)); }); });
if (truthy(g_18106)) {
(void)({ const Value t24841 = S44_18102; ({ const Value t24842[] = {({ const Value t24843 = g_18106; ({ const Value t24844[] = {Value(({ Value t24845 = get(S44_18102, NM(7), SITE(15868)); (num(t24845) - (num(s2_18103) * 3.4)); })), Value((num(get(S44_18102, NM(522), SITE(15869))) - 0.2)), made(SHAPE(271), {Value(2.4)})}; invoke(t24843, NM(1136), SITE(15870), t24844, uint32_t(3)); }); })}; invoke(t24841, NM(453), SITE(15871), t24842, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t24846 = h4_18105; ({ const Value t24847[] = {Value(({ Value t24848 = get(S44_18102, NM(7), SITE(15872)); (num(t24848) - (num(s2_18103) * 2.0)); })), get(S44_18102, NM(522), SITE(15873)), made(SHAPE(271), {Value(3.0)})}; invoke(t24846, NM(1136), SITE(15874), t24847, uint32_t(3)); }); })});
(void)({ const Value t24849 = S44_18102; ({ const Value t24850[] = {TX(1443), Value((-8.0)), element(l_18104, 0.0)}; invoke(t24849, NM(1122), SITE(15875), t24850, uint32_t(3)); }); });
(void)({ Value t24852 = element(l_18104, 0.0); ({ const Value t24851 = ({ 0.0; undefined; }); set(t24852, NM(84), t24851, SITE(15876)); t24851; }); });
Value b_18107 = ({ const Value t24853 = S44_18102; ({ const Value t24854[] = {TX(783), Value(({ Value t24855 = get(S44_18102, NM(7), SITE(15877)); (num(t24855) - (num(s2_18103) * 0.4)); })), get(S44_18102, NM(522), SITE(15878))}; invoke(t24853, NM(411), SITE(15879), t24854, uint32_t(3)); }); });
(void)({ const Value t24856 = S44_18102; ({ const Value t24857[] = {({ const Value t24858 = S44_18102; ({ Arr* t24859 = array(1); spread(t24859, ({ const Value t24860 = l_18104; ({ const Value t24861[] = {Value(function(w1632, "", 1, {S44_18102, s2_18103}, 2))}; invoke(t24860, NM(16), SITE(15880), t24861, uint32_t(1)); }); })); const Value t24859r = invoke(t24858, NM(292), SITE(15881), t24859->a, uint32_t(t24859->n)); keep(t24859); t24859r; }); })}; invoke(t24856, NM(453), SITE(15882), t24857, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24862 = h4_18105; ({ const Value t24863[] = {Value(({ Value t24864 = get(S44_18102, NM(7), SITE(15883)); (num(t24864) - (num(s2_18103) * 0.8)); })), get(S44_18102, NM(522), SITE(15884)), made(SHAPE(271), {Value(1.4)})}; invoke(t24862, NM(1136), SITE(15885), t24863, uint32_t(3)); }); })});
(void)({ const double t24865 = 1.0; set(h4_18105, NM(1001), Value(t24865), SITE(15886)); t24865; });
(void)({ const Value t24866 = S44_18102; ({ const Value t24867[] = {TX(1601), Value((-12.0)), h4_18105}; invoke(t24866, NM(1122), SITE(15887), t24867, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24868 = S44_18102; ({ const Value t24869[] = {({ const Value t24870 = S44_18102; ({ const Value t24871[] = {Value(6.0), Value(10.0)}; invoke(t24870, NM(126), SITE(15888), t24871, uint32_t(2)); }); })}; invoke(t24868, NM(1079), SITE(15889), t24869, uint32_t(1)); }); })});
(void)({ const double t24872 = 0.0; set(h4_18105, NM(1001), Value(t24872), SITE(15890)); t24872; });
(void)({ const bool t24873 = true; set(b_18107, NM(1144), Value(t24873), SITE(15891)); t24873; });
(void)({ const Value t24874 = S44_18102; ({ const Value t24875[] = {TX(1553), Value((-8.0)), h4_18105}; invoke(t24874, NM(1122), SITE(15892), t24875, uint32_t(3)); }); });
Value m3_18108 = ({ const Value t24876 = S44_18102; ({ const Value t24877[] = {TX(1366), (less(s2_18103, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t24876, NM(1138), SITE(15893), t24877, uint32_t(2)); }); });
(void)({ const Value t24878 = TX(1080); set(m3_18108, NM(84), t24878, SITE(15894)); t24878; });
(void)(co_await Each{({ const Value t24879 = m3_18108; ({ const Value t24880[] = {({ Value t24881 = get(S44_18102, NM(7), SITE(15895)); add(t24881, Value((num(s2_18103) * 2.4))); }), get(S44_18102, NM(522), SITE(15896))}; invoke(t24879, NM(1136), SITE(15897), t24880, uint32_t(2)); }); })});
(void)({ const Value t24882 = S44_18102; ({ const Value t24883[] = {TX(1509), Value((-10.0)), m3_18108}; invoke(t24882, NM(1122), SITE(15898), t24883, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24884 = m3_18108; ({ const Value t24885[] = {TX(286), Value(1.6), made(SHAPE(273), {Value((-num(s2_18103)))})}; invoke(t24884, NM(1140), SITE(15899), t24885, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24886 = S44_18102; ({ const Value t24887[] = {({ const Value t24888 = m3_18108; ({ const Value t24889[] = {TX(588), Value(3.0), made(SHAPE(273), {Value((-num(s2_18103)))})}; invoke(t24888, NM(1140), SITE(15900), t24889, uint32_t(3)); }); }), ({ const Value t24890 = Value(function(w1633, "", 0, {h4_18105, s2_18103, S44_18102}, 0)); call(t24890, undefined, nullptr, uint32_t(0)); }), (truthy(g_18106) ? ({ const Value t24891 = Value(function(w1634, "", 0, {g_18106, s2_18103, S44_18102}, 0)); call(t24891, undefined, nullptr, uint32_t(0)); }) : ({ const Value t24892 = S44_18102; ({ const Value t24893[] = {Value(0.0)}; invoke(t24892, NM(1079), SITE(15901), t24893, uint32_t(1)); }); }))}; invoke(t24886, NM(292), SITE(15902), t24887, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24894 = m3_18108; ({ const Value t24895[] = {TX(1132), Value(3.0)}; invoke(t24894, NM(1140), SITE(15903), t24895, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24896 = m3_18108; ({ const Value t24897[] = {s2_18103}; invoke(t24896, NM(143), SITE(15904), t24897, uint32_t(1)); }); })});
co_return undefined;
}
Value w1630(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1630(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// each 66670
static Sleeper g1694(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18237 = c[0]; Value l_18238 = c[1]; Value T6_18239 = c[2]; 
if (truthy(get(S44_18237, NM(1181), SITE(16534)))) {
co_return undefined;
}
(void)({ const bool t25829 = true; set(S44_18237, NM(1181), Value(t25829), SITE(16535)); t25829; });
Value k_18240 = (equal(get(get(S44_18237, NM(219), SITE(16540)), NM(104), SITE(16541)), TX(47)) ? TX(1018) : (equal(get(get(S44_18237, NM(219), SITE(16538)), NM(104), SITE(16539)), TX(487)) ? TX(1330) : (equal(get(get(S44_18237, NM(219), SITE(16536)), NM(104), SITE(16537)), TX(527)) ? TX(1485) : TX(1454)))); Value b_18241 = ({ const Value t25830 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t25831[] = {Value(function(w1695, "", 1, {S44_18237, k_18240, T6_18239}, 2))}; invoke(t25830, NM(16), SITE(16542), t25831, uint32_t(1)); }); });
(void)({ const Value t25832 = b_18241; ({ const Value t25833[] = {Value(function(w1696, "", 2, {S44_18237, k_18240, T6_18239}, 2))}; invoke(t25832, NM(21), SITE(16543), t25833, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25834 = element(l_18238, 0.0); ({ const Value t25835[] = {TX(1393), Value(1.6), made(SHAPE(182), {TX(1126)})}; invoke(t25834, NM(1140), SITE(16544), t25835, uint32_t(3)); }); })});
co_return undefined;
}
Value w1694(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1694(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wc2 67299
Value f1773(Value S44_18473) { Globals& G = *now_; 
return made(SHAPE(288), {get(G.WC_2129, NM(1083), SITE(17401)), Value(24.2)});
}
// function 67470
static Sleeper g1785(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_18522 = c.fn->held_()[0]; const Value i_18523 = c.fn->held_()[1]; const Value l_18521 = c.fn->held_()[2]; const Value S44_18520 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t27544 = a2_18522; ({ const Value t27545[] = {Value(({ double t27546 = (num(get(G.WC_2129, NM(1083), SITE(17651))) - 1.1); (t27546 - (num(i_18523) * 0.8)); })), Value(24.2), G.slow2_2167}; invoke(t27544, NM(1136), SITE(17652), t27545, uint32_t(3)); }); })});
(void)({ const double t27547 = 1.0; set(a2_18522, NM(370), Value(t27547), SITE(17653)); t27547; });
while (truthy(({ const Value t27550 = ({ const Value t27548 = l_18521; ({ const Value t27549[] = {Value(0.0), i_18523}; invoke(t27548, NM(74), SITE(17654), t27549, uint32_t(2)); }); }); ({ const Value t27551[] = {Value(function(w1786, "", 1, {}, 2))}; invoke(t27550, NM(73), SITE(17655), t27551, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t27552 = a2_18522; ({ const Value t27553[] = {({ const Value t27554 = S44_18520; ({ const Value t27555[] = {TX(636), TX(1399), TX(635), TX(1132)}; invoke(t27554, NM(1137), SITE(17656), t27555, uint32_t(4)); }); }), ({ const Value t27556 = S44_18520; ({ const Value t27557[] = {Value(2.0), Value(4.0)}; invoke(t27556, NM(126), SITE(17657), t27557, uint32_t(2)); }); })}; invoke(t27552, NM(1140), SITE(17658), t27553, uint32_t(2)); }); })});
}
if (truthy(i_18523)) {
(void)(co_await Each{({ const Value t27558 = a2_18522; ({ const Value t27559[] = {Value((num(get(G.WC_2129, NM(1083), SITE(17659))) - 1.1)), Value(24.2), G.slow2_2167}; invoke(t27558, NM(1136), SITE(17660), t27559, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t27560[] = {S44_18520, a2_18522, ({ const Value t27561 = S44_18520; ({ const Value t27562[] = {Value(9.0), Value(16.0)}; invoke(t27561, NM(126), SITE(17661), t27562, uint32_t(2)); }); })}; call(G.toilet_7529, undefined, t27560, uint32_t(3)); })});
(void)({ const bool t27563 = true; set(a2_18522, NM(1082), Value(t27563), SITE(17662)); t27563; });
(void)(co_await Each{({ const Value t27564 = a2_18522; ({ const Value t27565[] = {({ Value t27566 = add(get(G.WC_2129, NM(1083), SITE(17663)), Value(1.4)); add(t27566, Value((num(i_18523) * 0.2))); }), Value(23.7), G.slow2_2167}; invoke(t27564, NM(1136), SITE(17664), t27565, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27567 = a2_18522; ({ const Value t27568[] = {Value(1.0), G.slow2_2167}; invoke(t27567, NM(143), SITE(17665), t27568, uint32_t(2)); }); })});
co_return undefined;
}
Value w1785(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1785(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wild2 72095
Value f1943(Value c2_19117, Value name_19118, Value x_19119, Value y_19120, Value m0_19121, Value o_19122) { Globals& G = *now_; if (missing(o_19122)) o_19122 = Value(object()); 
Value q2_19123 = ({ const Value t30256[] = {element(G.WILD3_2252, name_19118)}; call(G.ready3_2253, undefined, t30256, uint32_t(1)); }); Value k_19124 = ({ const Value t30257 = get(o_19122, NM(152), SITE(19559)); truthy(t30257) ? t30257 : Value(1.0); }); double m3_19125 = (num(m0_19121) * num(k_19124)); Value C7_19126 = get(o_19122, NM(1209), SITE(19560)); double w_19127 = (num(({ const Value t30258 = get(o_19122, NM(4), SITE(19561)); truthy(t30258) ? t30258 : Value(0.8); })) / m3_19125); bool big4_19128 = (m3_19125 > 4.4); Value wag_19129 = ({ const Value t30259 = get(o_19122, NM(994), SITE(19562)); truthy(t30259) ? t30259 : Value(0.0); }); bool moving_19130 = (({ Value t30260 = get(o_19122, NM(784), SITE(19563)); !equal(t30260, ({ 0.0; undefined; })); }) && !truthy(get(q2_19123, NM(757), SITE(19564)))); Value run9_19131 = ({ const bool t30261 = moving_19130; !t30261 ? Value(t30261) : get(o_19122, NM(563), SITE(19565)); }); Value gait_19132 = (less(get(o_19122, NM(1211), SITE(19568)), Value(0.02), 1) ? TX(1792) : (truthy(run9_19131) ? ({ const Value t30262 = get(q2_19123, NM(563), SITE(19566)); truthy(t30262) ? t30262 : TX(912); }) : ({ const Value t30263 = get(q2_19123, NM(1210), SITE(19567)); truthy(t30263) ? t30263 : TX(637); }))); double S44_19133 = (num(({ Value t30264 = get(q2_19123, NM(1212), SITE(19569)); element(t30264, (truthy(run9_19131) ? 1.0 : 0.0)); })) * num(k_19124)); double ph_19134 = (moving_19130 ? (num(get(o_19122, NM(784), SITE(19570))) / S44_19133) : 0.0); Value duty_19135 = element(G.DUTY_2248, gait_19132); double bob_19136 = (moving_19130 ? (truthy(run9_19131) ? ({ double t30265 = (num(get(q2_19123, NM(227), SITE(19571))) * 0.035); (t30265 * std::sin(((ph_19134 * G.TAU22_2244) * 1.0))); }) : ({ double t30266 = (num(get(q2_19123, NM(227), SITE(19572))) * 0.008); (t30266 * std::sin(((ph_19134 * G.TAU22_2244) * 2.0))); })) : 0.0); Value lift6_19137 = ({ const Value t30267 = get(o_19122, NM(1211), SITE(19573)); truthy(t30267) ? t30267 : Value(0.0); });
(void)({ const Value t30268 = c2_19117; invoke(t30268, NM(35), SITE(19574), nullptr, uint32_t(0)); });
(void)({ const Value t30269 = c2_19117; ({ const Value t30270[] = {x_19119, y_19120}; invoke(t30269, NM(187), SITE(19575), t30270, uint32_t(2)); }); });
if (truthy(get(o_19122, NM(380), SITE(19576)))) {
(void)({ const Value t30271 = c2_19117; ({ const Value t30272[] = {Value((-num(get(o_19122, NM(380), SITE(19577)))))}; invoke(t30271, NM(279), SITE(19578), t30272, uint32_t(1)); }); });
}
(void)({ const Value t30273 = c2_19117; ({ const Value t30274[] = {Value((num(({ const Value t30275 = get(o_19122, NM(370), SITE(19579)); truthy(t30275) ? t30275 : Value(1.0); })) * m3_19125)), Value((-m3_19125))}; invoke(t30273, NM(188), SITE(19580), t30274, uint32_t(2)); }); });
(void)({ const Value t30277 = ({ const Value t30276 = TX(225); set(c2_19117, NM(325), t30276, SITE(19581)); t30276; }); set(c2_19117, NM(303), t30277, SITE(19582)); t30277; });
Value al_19138 = get(c2_19117, NM(30), SITE(19583));
Value legs_19139 = Value(array());
if (truthy(get(q2_19123, NM(258), SITE(19584)))) {
(void)({ const Value t30278 = get(q2_19123, NM(258), SITE(19585)); ({ const Value t30279[] = {Value(function(w1944, "", 2, {q2_19123, Value(ph_19134), Value(S44_19133), k_19124, duty_19135, Value(moving_19130), run9_19131, legs_19139, gait_19132, lift6_19137}, 2))}; invoke(t30278, NM(21), SITE(19586), t30279, uint32_t(1)); }); });
}

if (truthy(lift6_19137)) {
(void)({ const Value t30280 = c2_19117; ({ const Value t30281[] = {Value(0.0), Value((num(lift6_19137) / num(k_19124)))}; invoke(t30280, NM(187), SITE(19587), t30281, uint32_t(2)); }); });
}
if (truthy(({ const Value t30283 = ({ const Value t30282 = run9_19131; !truthy(t30282) ? t30282 : Value(!truthy(get(q2_19123, NM(1213), SITE(19588)))); }); !truthy(t30283) ? t30283 : Value(equal(gait_19132, TX(912))); }))) {
(void)({ const Value t30284 = c2_19117; ({ const Value t30285[] = {Value((0.07 * std::sin(((ph_19134 * G.TAU22_2244) + 1.0))))}; invoke(t30284, NM(279), SITE(19589), t30285, uint32_t(1)); }); });
}

double turn8_19142 = (truthy(get(q2_19123, NM(124), SITE(19593))) ? ({ double t30293 = ({ double t30291 = ({ double t30288 = (-num(({ const Value t30286 = get(o_19122, NM(1001), SITE(19590)); truthy(t30286) ? t30286 : Value(0.0); }))); (t30288 * num(({ const Value t30287 = get(q2_19123, NM(1001), SITE(19591)); truthy(t30287) ? t30287 : Value(0.0); }))); }); (t30291 + (moving_19130 ? ({ double t30290 = ({ double t30289 = std::sin((((ph_19134 * G.TAU22_2244) * 2.0) + 1.0)); (t30289 * (equal(name_19118, TX(1793)) ? 0.035 : 0.025)); }); (t30290 * (truthy(run9_19131) ? 2.0 : 1.0)); }) : 0.0)); }); (t30293 - (truthy(({ const Value t30292 = run9_19131; !truthy(t30292) ? t30292 : Value(!truthy(get(q2_19123, NM(248), SITE(19592)))); })) ? 0.16 : 0.0)); }) : 0.0); double swing3_19144 = (std::sin((num(wag_19129) * 1.3)) * 0.5);




if (truthy(({ const bool t30294 = big4_19128; !t30294 ? Value(t30294) : get(C7_19126, NM(49), SITE(19594)); }))) {
{
(void)({ const Value t30295 = get(C7_19126, NM(49), SITE(19595)); set(c2_19117, NM(289), t30295, SITE(19596)); t30295; });
double W9_19203 = (w_19127 * 1.5);
(void)({ const double t30296 = (num(al_19138) * 0.75); set(c2_19117, NM(30), Value(t30296), SITE(19597)); t30296; });
for (Walk t30297(legs_19139); t30297.next();) { const Value t30298 = listOf(t30297.now()); Value l_19204 = element(t30298, 1.0);
{
(void)f1945(l_19204, c2_19117);
(void)({ const double t30299 = W9_19203; set(c2_19117, NM(290), Value(t30299), SITE(19598)); t30299; });
(void)({ const Value t30300 = c2_19117; invoke(t30300, NM(291), SITE(19599), nullptr, uint32_t(0)); });
}
}
(void)f1951(W9_19203, q2_19123, c2_19117, swing3_19144, run9_19131, moving_19130, o_19122);
(void)f1946(Value(function(w1953, "", 0, {Value(W9_19203), c2_19117, q2_19123}, 2)), c2_19117, bob_19136);
if (truthy(get(q2_19123, NM(248), SITE(19600)))) {
(void)f1947(Value(function(w1954, "", 0, {q2_19123, Value(W9_19203), o_19122, c2_19117}, 2)), c2_19117, q2_19123, turn8_19142, bob_19136);
} else {
if (truthy(get(q2_19123, NM(140), SITE(19601)))) {
(void)f1947(Value(function(w1955, "", 0, {Value(W9_19203), c2_19117, q2_19123, o_19122, wag_19129, Value(moving_19130), Value(ph_19134)}, 2)), c2_19117, q2_19123, turn8_19142, bob_19136);
}
}
(void)({ const Value t30301 = al_19138; set(c2_19117, NM(30), t30301, SITE(19602)); t30301; });
}
}

(void)({ const Value t30302 = get(C7_19126, NM(239), SITE(19603)); set(c2_19117, NM(289), t30302, SITE(19604)); t30302; });
for (Walk t30303(legs_19139); t30303.next();) { const Value t30304 = listOf(t30303.now()); Value i_19211 = element(t30304, 0.0); Value l_19212 = element(t30304, 1.0);
if (!truthy(double(i32(num(i_19211)) & i32(1.0)))) {
(void)f1956(i_19211, l_19212, true, q2_19123, C7_19126, c2_19117, big4_19128);
}
}
(void)({ const Value t30306 = (truthy(({ const Value t30305 = get(q2_19123, NM(174), SITE(19607)); !truthy(t30305) ? t30305 : Value(less(element(get(q2_19123, NM(174), SITE(19608)), 5.0), Value(0.08), 1)); })) ? get(C7_19126, NM(473), SITE(19605)) : get(C7_19126, NM(116), SITE(19606))); set(c2_19117, NM(289), t30306, SITE(19609)); t30306; });
(void)f1951(0.0, q2_19123, c2_19117, swing3_19144, run9_19131, moving_19130, o_19122);
if (truthy(({ const Value t30308 = ({ const Value t30307 = get(q2_19123, NM(174), SITE(19610)); !truthy(t30307) ? t30307 : element(get(q2_19123, NM(174), SITE(19611)), 5.0); }); !truthy(t30308) ? t30308 : Value(!truthy(run9_19131)); }))) {
{
const Value t30309 = listOf(get(q2_19123, NM(174), SITE(19612))); Value X_19213 = element(t30309, 0.0); Value Y_19214 = element(t30309, 1.0); Value dx_19215 = element(t30309, 2.0); Value dy_19216 = element(t30309, 3.0); Value T6_19217 = element(t30309, 5.0);
(void)({ const Value t30310 = get(C7_19126, NM(473), SITE(19613)); set(c2_19117, NM(289), t30310, SITE(19614)); t30310; });
(void)({ const Value t30311 = T6_19217; set(c2_19117, NM(290), t30311, SITE(19615)); t30311; });
(void)({ const Value t30312 = c2_19117; invoke(t30312, NM(119), SITE(19616), nullptr, uint32_t(0)); });
Value ex_19218 = add(add(X_19213, dx_19215), Value(((swing3_19144 * 0.16) * std::fabs(num(dy_19216))))); Value up6_19219 = ({ const Value t30313 = get(q2_19123, NM(145), SITE(19617)); !truthy(t30313) ? t30313 : Value(moving_19130); });
if (truthy(up6_19219)) {
{
(void)({ const Value t30314 = c2_19117; ({ const Value t30315[] = {add(X_19213, element(get(q2_19123, NM(145), SITE(19618)), 0.0)), add(Y_19214, element(get(q2_19123, NM(145), SITE(19619)), 1.0))}; invoke(t30314, NM(326), SITE(19620), t30315, uint32_t(2)); }); });
(void)({ const Value t30316 = c2_19117; ({ const Value t30317[] = {add(add(X_19213, element(get(q2_19123, NM(145), SITE(19621)), 0.0)), Value(0.02)), add(add(Y_19214, element(get(q2_19123, NM(145), SITE(19622)), 1.0)), Value(0.06))}; invoke(t30316, NM(276), SITE(19623), t30317, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t30318 = c2_19117; ({ const Value t30319[] = {ex_19218, add(Y_19214, Value((num(dy_19216) * 0.82)))}; invoke(t30318, NM(326), SITE(19624), t30319, uint32_t(2)); }); });
(void)({ const Value t30320 = c2_19117; ({ const Value t30321[] = {ex_19218, add(Y_19214, dy_19216)}; invoke(t30320, NM(276), SITE(19625), t30321, uint32_t(2)); }); });
}
}
(void)({ const Value t30322 = c2_19117; invoke(t30322, NM(291), SITE(19626), nullptr, uint32_t(0)); });
}
}

if (truthy(get(q2_19123, NM(248), SITE(19627)))) {
(void)f1947(Value(function(w1958, "", 0, {C7_19126, c2_19117, q2_19123, o_19122}, 2)), c2_19117, q2_19123, turn8_19142, bob_19136);
}
(void)f1946(Value(function(w1959, "", 0, {C7_19126, c2_19117, q2_19123}, 2)), c2_19117, bob_19136);
for (Walk t30323(legs_19139); t30323.next();) { const Value t30324 = listOf(t30323.now()); Value i_19226 = element(t30324, 0.0); Value l_19227 = element(t30324, 1.0);
if (truthy(double(i32(num(i_19226)) & i32(1.0)))) {
(void)f1956(i_19226, l_19227, false, q2_19123, C7_19126, c2_19117, big4_19128);
}
}
(void)f1946(Value(function(w1960, "", 0, {q2_19123, C7_19126, c2_19117, o_19122, Value(big4_19128), name_19118}, 2)), c2_19117, bob_19136);
if (truthy(get(q2_19123, NM(248), SITE(19628)))) {
(void)f1947(Value(function(w1961, "", 0, {c2_19117, C7_19126, q2_19123, o_19122}, 2)), c2_19117, q2_19123, turn8_19142, bob_19136);
} else {
if (truthy(get(q2_19123, NM(140), SITE(19629)))) {
(void)f1947(Value(function(w1962, "", 0, {q2_19123, o_19122, Value(big4_19128), c2_19117, name_19118, C7_19126, Value(m3_19125), al_19138, Value(w_19127), wag_19129, Value(turn8_19142), Value(moving_19130), Value(ph_19134)}, 2)), c2_19117, q2_19123, turn8_19142, bob_19136);
}
}
if (truthy(({ const Value t30325 = get(q2_19123, NM(270), SITE(19630)); !truthy(t30325) ? t30325 : Value(big4_19128); }))) {
{
(void)({ const Value t30326 = get(C7_19126, NM(239), SITE(19631)); set(c2_19117, NM(289), t30326, SITE(19632)); t30326; });
(void)({ const double t30327 = (num(get(q2_19123, NM(227), SITE(19633))) * 0.1); set(c2_19117, NM(290), Value(t30327), SITE(19634)); t30327; });
(void)({ const Value t30328 = c2_19117; ({ const Value t30329[] = {get(q2_19123, NM(270), SITE(19635))}; invoke(t30328, NM(291), SITE(19636), t30329, uint32_t(1)); }); });
}
}
(void)({ const Value t30330 = c2_19117; invoke(t30330, NM(40), SITE(19637), nullptr, uint32_t(0)); });
return undefined;
}
// chevron 72793
Value f1970(Value K2_19313, Value x_19314, double y_19315, double m3_19316, Value paint4_19317, Value shines_19318, double smear_19319, Value big4_19320, Value look7_19321, Value bars7_19322) { if (missing(big4_19320)) big4_19320 = Value(1.0); if (missing(bars7_19322)) bars7_19322 = Value(0.0); 
const Value t30825 = K2_19313; needObject(t30825); Value c2_19323 = get(t30825, NM(186), SITE(20131)); Value css12_19324 = get(t30825, NM(479), SITE(20132)); double w_19325 = ((0.76 * num(big4_19320)) * m3_19316); double h4_19326 = w_19325; double y02_19327 = ((y_19315 - ((less(big4_19320, Value(1.0), 1) ? 0.95 : 0.75) * m3_19316)) - h4_19326); double soft9_19328 = ((smear_19319 * m3_19316) * 0.2); double l_19329 = (num(x_19314) - (w_19325 / 2.0)); double thin4_19330 = Jpow((w_19325 / (w_19325 + soft9_19328)), 0.7);
(void)({ const Value t30828 = ({ const Value t30826[] = {({ const Value t30827[] = {listed({Value(128.0), Value(132.0), Value(132.0)})}; call(paint4_19317, undefined, t30827, uint32_t(1)); }), Value((0.9 * thin4_19330))}; call(css12_19324, undefined, t30826, uint32_t(2)); }); set(c2_19323, NM(289), t30828, SITE(20133)); t30828; });
(void)({ const double t30829 = Jmax(1.2, (0.06 * m3_19316)); set(c2_19323, NM(290), Value(t30829), SITE(20134)); t30829; });
(void)({ const Value t30830 = c2_19323; invoke(t30830, NM(119), SITE(20135), nullptr, uint32_t(0)); });
for (Walk t30831(listed({Value((-0.22)), Value(0.22)})); t30831.next();) { Value e_19331 = t30831.now();
{
(void)({ const Value t30832 = c2_19323; ({ const Value t30833[] = {add(x_19314, Value((num(e_19331) * m3_19316))), Value(y_19315)}; invoke(t30832, NM(326), SITE(20136), t30833, uint32_t(2)); }); });
(void)({ const Value t30834 = c2_19323; ({ const Value t30835[] = {add(x_19314, Value((num(e_19331) * m3_19316))), Value((y02_19327 + h4_19326))}; invoke(t30834, NM(276), SITE(20137), t30835, uint32_t(2)); }); });
}
}
(void)({ const Value t30836 = c2_19323; invoke(t30836, NM(291), SITE(20138), nullptr, uint32_t(0)); });
(void)({ const Value t30839 = ({ const Value t30837[] = {({ const Value t30838[] = {(truthy(look7_19321) ? element(look7_19321, 0.0) : listed({Value(232.0), Value(233.0), Value(229.0)}))}; call(shines_19318, undefined, t30838, uint32_t(1)); }), Value((0.96 * thin4_19330))}; call(css12_19324, undefined, t30837, uint32_t(2)); }); set(c2_19323, NM(27), t30839, SITE(20139)); t30839; });
(void)({ const Value t30840 = c2_19323; ({ const Value t30841[] = {Value((l_19329 - (soft9_19328 / 2.0))), Value(y02_19327), Value((w_19325 + soft9_19328)), Value(h4_19326)}; invoke(t30840, NM(46), SITE(20140), t30841, uint32_t(4)); }); });
if ((soft9_19328 < w_19325)) {
{
(void)({ const Value t30842 = c2_19323; invoke(t30842, NM(35), SITE(20141), nullptr, uint32_t(0)); });
(void)({ const Value t30843 = c2_19323; invoke(t30843, NM(119), SITE(20142), nullptr, uint32_t(0)); });
(void)({ const Value t30844 = c2_19323; ({ const Value t30845[] = {Value(l_19329), Value(y02_19327), Value(w_19325), Value(h4_19326)}; invoke(t30844, NM(120), SITE(20143), t30845, uint32_t(4)); }); });
(void)({ const Value t30846 = c2_19323; invoke(t30846, NM(121), SITE(20144), nullptr, uint32_t(0)); });
(void)({ const Value t30849 = ({ const Value t30847[] = {({ const Value t30848[] = {(truthy(look7_19321) ? element(look7_19321, 1.0) : listed({Value(204.0), Value(44.0), Value(36.0)}))}; call(shines_19318, undefined, t30848, uint32_t(1)); }), Value((0.95 * thin4_19330))}; call(css12_19324, undefined, t30847, uint32_t(2)); }); set(c2_19323, NM(27), t30849, SITE(20145)); t30849; });
(void)({ const Value t30850 = c2_19323; invoke(t30850, NM(119), SITE(20146), nullptr, uint32_t(0)); });
if (truthy(bars7_19322)) {
{ double i_19332 = 0.0;
for (; less(Value(i_19332), bars7_19322, 0); (i_19332 = (i_19332 + 1.0))) {
{
Value a2_19333 = add(x_19314, Value(((({ double t30852 = i_19332; (t30852 - ((num(bars7_19322) - 1.0) / 2.0)); }) * 0.32) * w_19325)));
(void)({ const Value t30853 = c2_19323; ({ const Value t30854[] = {Value((num(a2_19333) - (0.22 * w_19325))), Value((y02_19327 + (0.88 * h4_19326)))}; invoke(t30853, NM(326), SITE(20147), t30854, uint32_t(2)); }); });
(void)({ const Value t30855 = c2_19323; ({ const Value t30856[] = {Value((num(a2_19333) - (0.04 * w_19325))), Value((y02_19327 + (0.88 * h4_19326)))}; invoke(t30855, NM(276), SITE(20148), t30856, uint32_t(2)); }); });
(void)({ const Value t30857 = c2_19323; ({ const Value t30858[] = {add(a2_19333, Value((0.22 * w_19325))), Value((y02_19327 + (0.12 * h4_19326)))}; invoke(t30857, NM(276), SITE(20149), t30858, uint32_t(2)); }); });
(void)({ const Value t30859 = c2_19323; ({ const Value t30860[] = {add(a2_19333, Value((0.04 * w_19325))), Value((y02_19327 + (0.12 * h4_19326)))}; invoke(t30859, NM(276), SITE(20150), t30860, uint32_t(2)); }); });
(void)({ const Value t30861 = c2_19323; invoke(t30861, NM(277), SITE(20151), nullptr, uint32_t(0)); });
}
} }
} else {
for (Walk t30862(listed({Value(0.05), Value(0.52)})); t30862.next();) { Value e_19334 = t30862.now();
{
double a2_19335 = (l_19329 + (num(e_19334) * w_19325)); double t_19336 = (0.22 * w_19325); double p_19337 = (0.26 * w_19325);
(void)({ const Value t30863 = c2_19323; ({ const Value t30864[] = {Value(a2_19335), Value(y02_19327)}; invoke(t30863, NM(326), SITE(20152), t30864, uint32_t(2)); }); });
(void)({ const Value t30865 = c2_19323; ({ const Value t30866[] = {Value((a2_19335 + t_19336)), Value(y02_19327)}; invoke(t30865, NM(276), SITE(20153), t30866, uint32_t(2)); }); });
(void)({ const Value t30867 = c2_19323; ({ const Value t30868[] = {Value(((a2_19335 + t_19336) + p_19337)), Value((y02_19327 + (h4_19326 / 2.0)))}; invoke(t30867, NM(276), SITE(20154), t30868, uint32_t(2)); }); });
(void)({ const Value t30869 = c2_19323; ({ const Value t30870[] = {Value((a2_19335 + t_19336)), Value((y02_19327 + h4_19326))}; invoke(t30869, NM(276), SITE(20155), t30870, uint32_t(2)); }); });
(void)({ const Value t30871 = c2_19323; ({ const Value t30872[] = {Value(a2_19335), Value((y02_19327 + h4_19326))}; invoke(t30871, NM(276), SITE(20156), t30872, uint32_t(2)); }); });
(void)({ const Value t30873 = c2_19323; ({ const Value t30874[] = {Value((a2_19335 + p_19337)), Value((y02_19327 + (h4_19326 / 2.0)))}; invoke(t30873, NM(276), SITE(20157), t30874, uint32_t(2)); }); });
(void)({ const Value t30875 = c2_19323; invoke(t30875, NM(277), SITE(20158), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t30876 = c2_19323; invoke(t30876, NM(204), SITE(20159), nullptr, uint32_t(0)); });
(void)({ const Value t30877 = c2_19323; invoke(t30877, NM(40), SITE(20160), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// h4 74924
Value f2018(double q2_20219, Value H7_20007, Value r4_20153, double I2_20205) { Globals& G = *now_; 
return ({ const Value t32444[] = {get(H7_20007, NM(516), SITE(20965)), Value(((3200.0 + (num(get(r4_20153, NM(1291), SITE(20966))) * 16.0)) + q2_20219)), Value(I2_20205)}; call(G.hash_268, undefined, t32444, uint32_t(3)); });
}
// function 79624
Value w2126(const Call& c) { (void)c;   const Value o_20908 = c.fn->held_()[0]; const Value c2_20909 = c.fn->held_()[1];  Value p_21042 = c[0]; Value x_21043 = c[1]; Value y_21044 = c[2]; Value k_21045 = c[3]; 
if ((equal(get(p_21042, NM(152), SITE(21815)), TX(85)) || equal(get(p_21042, NM(152), SITE(21816)), TX(86)))) {
(void)f2125(p_21042, x_21043, y_21044, k_21045, false, o_20908, c2_20909);
}
return undefined;
}
// holes2 80243
Value f2171(double w_21332, Value a2_21333, Value b_21334, Value smear_21294, Value A_3_21312) { Globals& G = *now_; 
Value l_21335 = Value(array());
if (less(smear_21294, Value(5.0), 0)) {
{
{ double j_21336 = std::floor((num(a2_21333) / G.CELL8_1858));
for (; less(Value(({ double t34529 = j_21336; (t34529 * G.CELL8_1858); })), b_21334, 0); (j_21336 = (j_21336 + 1.0))) {
for (Walk t34530(({ const Value t34531 = A_3_21312; ({ const Value t34532[] = {Value(j_21336), Value(w_21332)}; invoke(t34531, NM(1429), SITE(22244), t34532, uint32_t(2)); }); })); t34530.next();) { Value g_21337 = t34530.now();
if ((less(element(g_21337, 1.0), a2_21333, 1) && less(element(g_21337, 0.0), b_21334, 0))) {
(void)({ const Value t34533 = l_21335; ({ const Value t34534[] = {g_21337}; invoke(t34533, NM(2), SITE(22245), t34534, uint32_t(1)); }); });
}
}
} }
}
}
return l_21335;
}
// function 80329
Value w2191(const Call& c) { Globals& G = *now_; (void)c;   Box* l_21405 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21406 = c[0]; 
return ({ Value t34616 = ({ const Value t34614[] = {q2_21406}; call(G.base_295, undefined, t34614, uint32_t(1)); }); add(t34616, Value(({ double t34615 = G.LANE_288; (t34615 * (num(l_21405->v) - 0.5)); }))); });
}
// function 80982
Value w2249(const Call& c) { Globals& G = *now_; (void)c;   const double b_21854 = num(c.fn->held_()[0]);  Value u_21858 = c[0]; 
double o_21859 = (({ double t35497 = Jround(({ Value t35496 = ({ const Value t35495[] = {u_21858}; call(G.clamp4_264, undefined, t35495, uint32_t(1)); }); (num(t35496) * (G.TX_2607 - 1.0)); })); (t35497 * num(G.NV_2581)); }) * 3.0);
return ({ Value t35498 = f2244(o_21859, Value(0.8), undefined); f2248(t35498, f2244(o_21859, Value(13.0), undefined), b_21854); });
}
// function 81005
Value w2254(const Call& c) { (void)c;   const Value M0_21733 = c.fn->held_()[0]; const double grey2_21712 = num(c.fn->held_()[1]); const Value land2_21736 = c.fn->held_()[2]; const Value dusty2_21714 = c.fn->held_()[3]; const Value share__21721 = c.fn->held_()[4];  Value o_21871 = c[0]; 
return f2253(o_21871, M0_21733, grey2_21712, land2_21736, dusty2_21714, share__21721);
}
// pooled 82786
Value f2300(Value t_22633, bool close3_22634, Box* LIT6_22301, Box* c2_22158, Box* dz_22171, Box* f3_22179, Box* PX_22194, Box* PY_22195, Box* yh_22191, Box* carX_22189, Box* near14_22310, Box* X0_22294, Box* X1_22295, Box* L5_22216, Box* s2_22181, Box* H0_22188, Box* doy_22205, Value world_22160, Box* now4_22241, Box* RG_22172) { 
if (less(LIT6_22301->v, Value(0.01), 0)) {
return undefined;
}
Value old3_22635 = get(c2_22158->v, NM(468), SITE(24236));
(void)f2637(t_22633, Value(function(w2301, "", 2, {Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(close3_22634), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(PX_22194), 0), Value(reinterpret_cast<uint64_t>(PY_22195), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(c2_22158), 0), Value(reinterpret_cast<uint64_t>(carX_22189), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0)}, 2)), near14_22310, X0_22294, X1_22295, LIT6_22301, L5_22216, doy_22205, world_22160, now4_22241, RG_22172);
(void)({ const Value t37806 = old3_22635; set(c2_22158->v, NM(468), t37806, SITE(24237)); t37806; });
return undefined;
}
// shrubs 84146
Value f2395(Value z_23350, Value sets2_23351, Box* land2_22176, Box* f3_22179, Box* dz_22171, Box* s2_22181, Box* carX_22189, Value box11_22159, Box* right2_22193, Value world_22160, Box* blocked_22316, Box* PX_22194, Box* PY_22195, Box* smear_22260, Box* mo_22165, Box* L5_22216, Box* airy2_22257, Box* LEAFS2_22244, Box* tone3_22259, Box* frost_22249, Box* WX_22217, Box* c2_22158, Box* tunnels_22312, Box* stations_22313, Box* yh_22191, Box* H0_22188, Value st6_22161, Box* here3_22186, Box* snowy7_22248, Box* white2_22210, Box* ground8_22252, Box* behind6_22201, Box* sunX_22200, Box* w_22163) { Globals& G = *now_; 
Value C7_23352 = ({ const Value t39330 = land2_22176->v; Value t39329 = get(t39330, NM(1546), SITE(25001)); if (!truthy(t39329)) { t39329 = construct(global(NM(653), SITE(25003)), nullptr, uint32_t(0)); set(t39330, NM(1546), t39329, SITE(25002)); } t39329; }); Value tiny_23353 = ({ const Value t39332 = G.drawRoad_7638; Value t39331 = get(t39332, NM(1547), SITE(25004)); if (!truthy(t39331)) { t39331 = construct(global(NM(653), SITE(25006)), nullptr, uint32_t(0)); set(t39332, NM(1547), t39331, SITE(25005)); } t39331; });
for (Walk t39333((less(z_23350, Value(100.0), 1) ? listed({Value(150.0), Value(134.0), Value(120.0), Value(108.0)}) : (less(z_23350, Value(80.0), 1) ? listed({Value(95.0), Value(88.0), Value(81.0), Value(75.0)}) : (less(z_23350, Value(60.0), 1) ? listed({Value(68.0), Value(64.0), Value(60.0), Value(57.0)}) : listed({Value(53.0), Value(49.0)}))))); t39333.next();) { Value zz_23357 = t39333.now();
{
double m3_23358 = (num(f3_22179->v) / num(add(zz_23357, dz_22171->v))); double G23_23359 = (6.2 + (Jmax(0.0, (num(zz_23357) - 60.0)) * 0.035));
Value K2_23360 = ({ const Value t39334 = C7_23352; ({ const Value t39335[] = {zz_23357}; invoke(t39334, NM(75), SITE(25007), t39335, uint32_t(1)); }); });
if (!truthy(K2_23360)) {
(void)({ const Value t39336 = C7_23352; ({ const Value t39337[] = {zz_23357, (K2_23360 = made(SHAPE(411), {({ const Value t39339 = ({ const Value t39338[] = {Value(1024.0)}; construct(global(NM(1411), SITE(25008)), t39338, uint32_t(1)); }); ({ const Value t39340[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t39339, NM(204), SITE(25009), t39340, uint32_t(1)); }); }), Value(array())}))}; invoke(t39336, NM(76), SITE(25010), t39337, uint32_t(2)); }); });
}
double a2_23361 = std::floor(((num(s2_22181->v) - (((num(carX_22189->v) - num(get(box11_22159, NM(7), SITE(25011)))) + 60.0) / m3_23358)) / G23_23359)); double b_23362 = std::ceil((num(add(s2_22181->v, Value((((num(right2_22193->v) - num(carX_22189->v)) + 60.0) / m3_23358)))) / G23_23359));
{ Box* q2_23363 = box(Value(a2_23361));
for (bool t39341 = false;; t39341 = true) { if (t39341) { q2_23363 = box(q2_23363->v); (q2_23363->v = Value((num(q2_23363->v) + 1.0)));
 } if (!less(q2_23363->v, Value(b_23362), 2)) break;
{
double at19_23364 = double(i32(num(q2_23363->v)) & i32(1023.0));
if (({ Value t39342 = element(get(K2_23360, NM(532), SITE(25012)), at19_23364); !equal(t39342, q2_23363->v); })) {
{
(void)({ Value t39344 = get(K2_23360, NM(532), SITE(25013)); ({ const Value t39343 = q2_23363->v; put(t39344, Value(at19_23364), t39343); t39343; }); });
double X_23374 = (num(({ Value t39345 = add(q2_23363->v, Value(0.5)); add(t39345, Value((0.6 * (num(f2396(0.0, world_22160, q2_23363, zz_23357)) - 0.5)))); })) * G23_23359); Value T7_23375 = ({ const Value t39346[] = {world_22160, Value(X_23374)}; call(G.shrubsAt_1499, undefined, t39346, uint32_t(2)); }); Value u_23376 = f2396(1.0, world_22160, q2_23363, zz_23357); Value k2_23377 = ({ const Value t39349 = T7_23375; !truthy(t39349) ? t39349 : ({ const Value t39347 = element(T7_23375, 1.0); ({ const Value t39348[] = {Value(function(w2397, "", 1, {u_23376}, 2))}; invoke(t39347, NM(208), SITE(25014), t39348, uint32_t(1)); }); }); });
(void)({ const Value t39350 = null; put(get(K2_23360, NM(296), SITE(25015)), Value(at19_23364), t39350); t39350; });
if (truthy(({ const Value t39360 = ({ const Value t39357 = ({ const bool t39354 = ((((!truthy(T7_23375) || (({ Value t39351 = f2396(2.0, world_22160, q2_23363, zz_23357); (num(t39351) * num(element(T7_23375, 0.0))); }) > 3.3)) || less(zz_23357, add(f2634(Value(X_23374), world_22160), Value(2.5)), 0)) || (less(element(k2_23377, 3.0), Value(2.3), 1) && less(zz_23357, Value(62.0), 0))) || f2647(Value(X_23374), tunnels_22312, stations_22313)); t39354 ? Value(t39354) : ({ const Value t39352 = get(land2_22176->v, NM(561), SITE(25016)); ({ const Value t39353[] = {Value(X_23374), zz_23357}; invoke(t39352, NM(729), SITE(25017), t39353, uint32_t(2)); }); }); }); truthy(t39357) ? t39357 : Value(less(({ const Value t39355 = land2_22176->v; ({ const Value t39356[] = {Value(X_23374), zz_23357}; invoke(t39355, NM(531), SITE(25018), t39356, uint32_t(2)); }); }), Value(1.5), 1)); }); truthy(t39360) ? t39360 : lengthOf(({ const Value t39358 = world_22160; ({ const Value t39359[] = {Value((X_23374 - 3.0)), Value((X_23374 + 3.0)), TX(486)}; invoke(t39358, NM(100), SITE(25019), t39359, uint32_t(3)); }); }), SITE(25020)); }))) {
continue;
}
(void)({ Value t39365 = get(K2_23360, NM(296), SITE(25022)); ({ const Value t39364 = made(SHAPE(470), {Value(X_23374), ({ const Value t39361 = land2_22176->v; ({ const Value t39362[] = {Value(X_23374), zz_23357}; invoke(t39361, NM(81), SITE(25021), t39362, uint32_t(2)); }); }), element(k2_23377, 0.0), ({ const Value t39363[] = {element(k2_23377, 2.0), element(k2_23377, 3.0), f2396(3.0, world_22160, q2_23363, zz_23357)}; call(G.mix3_265, undefined, t39363, uint32_t(3)); }), f2396(4.0, world_22160, q2_23363, zz_23357), Value(double(i32((num(f2396(5.0, world_22160, q2_23363, zz_23357)) * 3.0)) | i32(0.0)))}); put(t39365, Value(at19_23364), t39364); t39364; }); });
}
}
Value o_23365 = element(get(K2_23360, NM(296), SITE(25023)), at19_23364);
if ((!truthy(o_23365) || !truthy(({ Value t39366 = G.SHAPES2_2683; element(t39366, get(o_23365, NM(91), SITE(25024))); })))) {
continue;
}
double tall2_23366 = (num(get(o_23365, NM(227), SITE(25025))) * m3_23358); Value px3_23367 = f2590(get(o_23365, NM(481), SITE(25026)), zz_23357, carX_22189, s2_22181, f3_22179, dz_22171); Value l_23368 = ({ Value t39367 = G.SHAPES2_2683; element(t39367, get(o_23365, NM(91), SITE(25027))); }); Value sh4_23369 = element(l_23368, std::floor(({ Value t39368 = get(o_23365, NM(1137), SITE(25028)); (num(t39368) * num(lengthOf(l_23368, SITE(25029)))); })));
if ((less(px3_23367, Value((num(get(box11_22159, NM(7), SITE(25030))) - tall2_23366)), 0) || less(px3_23367, add(right2_22193->v, Value(tall2_23366)), 1))) {
continue;
}
Value key7_23370 = ({ Value t39371 = get(o_23365, NM(91), SITE(25031)); add(t39371, ({ const Value t39369 = global(NM(1548), SITE(25032)); ({ const Value t39370[] = {add(Value(48.0), get(o_23365, NM(580), SITE(25033)))}; invoke(t39369, NM(1549), SITE(25034), t39370, uint32_t(1)); }); })); }); Value to2_23371 = ((tall2_23366 < (truthy(get(sh4_23369, NM(1550), SITE(25035))) ? 40.0 : 14.0)) ? tiny_23353 : sets2_23351);
Value d_23372 = ({ const Value t39372 = to2_23371; ({ const Value t39373[] = {key7_23370}; invoke(t39372, NM(75), SITE(25036), t39373, uint32_t(1)); }); });
if (!truthy(d_23372)) {
(void)({ const Value t39374 = to2_23371; ({ const Value t39375[] = {key7_23370, (d_23372 = Value(array()))}; invoke(t39374, NM(76), SITE(25037), t39375, uint32_t(2)); }); });
}
(void)({ const Value t39376 = d_23372; ({ const Value t39377[] = {({ const Value t39381 = ({ const Value t39380 = ({ const bool t39378 = (tall2_23366 < 8.0); !t39378 ? Value(t39378) : get(sh4_23369, NM(57), SITE(25038)); }); truthy(t39380) ? t39380 : ({ const bool t39379 = (tall2_23366 < 40.0); !t39379 ? Value(t39379) : get(sh4_23369, NM(1550), SITE(25039)); }); }); truthy(t39381) ? t39381 : sh4_23369; }), px3_23367, Value((f2591(get(o_23365, NM(552), SITE(25040)), zz_23357, yh_22191, H0_22188, f3_22179, dz_22171) + 1.0)), Value(tall2_23366), q2_23363->v}; invoke(t39376, NM(2), SITE(25041), t39377, uint32_t(5)); }); });
}
} }
}
}
double blur3_23354 = ({ double t39382 = (num(smear_22260->v) * num(f3_22179->v)); (t39382 / num(add(z_23350, dz_22171->v))); }); Value soft9_23355 = (truthy(({ const Value t39385 = mo_22165->v; !truthy(t39385) ? t39385 : Value(less(z_23350, Value(200.0), 0)); })) ? ({ const Value t39383 = mo_22165->v; ({ const Value t39384[] = {Value((num(f3_22179->v) / num(add(z_23350, dz_22171->v))))}; invoke(t39383, NM(211), SITE(25042), t39384, uint32_t(1)); }); }) : Value(0.0)); double tk_23356 = ((blur3_23354 < 12.0) ? ({ double t39386 = (num(get(L5_22216->v, NM(1447), SITE(25043))) * (1.0 - (blur3_23354 / 12.0))); (t39386 * (1.0 - (0.6 * f2609(z_23350, st6_22161, here3_22186)))); }) : 0.0);
for (Walk t39387(tiny_23353); t39387.next();) { const Value t39388 = listOf(t39387.now()); Value key7_23380 = element(t39388, 0.0); Value l_23381 = element(t39388, 1.0);
{
if (!truthy(lengthOf(l_23381, SITE(25044)))) {
continue;
}
Value name_23382 = ({ const Value t39389 = key7_23380; ({ const Value t39390[] = {Value(0.0), Value((-1.0))}; invoke(t39389, NM(74), SITE(25045), t39390, uint32_t(2)); }); }); double u_23383 = (0.86 + (0.14 * (num(({ const Value t39391 = key7_23380; ({ const Value t39392[] = {Value((num(lengthOf(key7_23380, SITE(25046))) - 1.0))}; invoke(t39391, NM(738), SITE(25047), t39392, uint32_t(1)); }); })) - 48.0))); Value leaf4_23384 = ({ const Value t39393 = element(LEAFS2_22244->v, name_23382); truthy(t39393) ? t39393 : get(LEAFS2_22244->v, NM(15), SITE(25048)); }); Value day17_23385 = ({ const Value t39394 = L5_22216->v; ({ const Value t39395[] = {({ const Value t39396 = leaf4_23384; ({ const Value t39397[] = {Value(function(w2398, "", 1, {Value(u_23383)}, 2))}; invoke(t39396, NM(16), SITE(25049), t39397, uint32_t(1)); }); })}; invoke(t39394, NM(193), SITE(25050), t39395, uint32_t(1)); }); }); Value paint4_23386 = ({ const Value t39398[] = {f2611(z_23350, f2607(day17_23385, Value(0.45), snowy7_22248, white2_22210), ground8_22252, L5_22216, airy2_22257, st6_22161, here3_22186), get(L5_22216->v, NM(104), SITE(25051)), Value((0.5 * (1.0 - num(get(L5_22216->v, NM(502), SITE(25052))))))}; call(G.mixc3_2577, undefined, t39398, uint32_t(3)); });
if (less(soft9_23355, Value(1.5), 1)) {
{
if (truthy(WX_22217->v)) {
(void)(G.BEND_2692 = ({ const Value t39399 = WX_22217->v; ({ const Value t39400[] = {carX_22189->v, Value(0.0), name_23382}; invoke(t39399, NM(683), SITE(25053), t39400, uint32_t(3)); }); }));
}
(void)({ const Value t39401[] = {c2_22158->v, G.css2_2576, G.area4_2693, l_23381, soft9_23355, paint4_23386, name_23382}; call(G.soften_339, undefined, t39401, uint32_t(7)); });
(void)(G.BEND_2692 = Value(0.0));
(void)({ const double t39402 = 0.0; set(l_23381, NM(82), Value(t39402), SITE(25054)); t39402; });
continue;
}
}
for (Walk t39403((((tk_23356 > 0.02) && !truthy(get(element(l_23381, 0.0), NM(162), SITE(25055)))) ? listed({Value(1.0), Value(0.0)}) : listed({Value(0.0)}))); t39403.next();) { Value e_23388 = t39403.now();
{
(void)({ const Value t39404 = c2_22158->v; invoke(t39404, NM(119), SITE(25056), nullptr, uint32_t(0)); });
{ double i_23389 = 0.0;
for (; ({ double t39406 = i_23389; less(Value(t39406), lengthOf(l_23381, SITE(25057)), 0); }); (void)(i_23389 = (i_23389 + 5.0))) {
{
Value T7_23390 = element(l_23381, (i_23389 + 3.0)); double v2_23391 = ({ double t39407 = (num(e_23388) * tk_23356); (t39407 * Jmin(2.4, (0.7 + (num(T7_23390) * 0.016)))); });
if (truthy(WX_22217->v)) {
(void)(G.BEND_2692 = ({ const Value t39408 = WX_22217->v; ({ const Value t39409[] = {element(l_23381, (i_23389 + 1.0)), element(l_23381, (i_23389 + 4.0)), name_23382}; invoke(t39408, NM(683), SITE(25058), t39409, uint32_t(3)); }); }));
}
(void)({ const Value t39410[] = {c2_22158->v, element(l_23381, i_23389), Value(({ Value t39411 = element(l_23381, (i_23389 + 1.0)); (num(t39411) - (v2_23391 * f2593(element(l_23381, (i_23389 + 1.0)), behind6_22201, sunX_22200, w_22163))); })), add(element(l_23381, (i_23389 + 2.0)), Value((v2_23391 * 0.45))), T7_23390, Value((1.0 + (blur3_23354 / ((num(T7_23390) * 0.5) + 4.0))))}; call(G.area4_2693, undefined, t39410, uint32_t(6)); });
}
} }
(void)({ Value t39418 = c2_22158->v; ({ const Value t39417 = ({ const Value t39412[] = {(truthy(e_23388) ? ({ const Value t39413[] = {paint4_23386, ({ const Value t39414[] = {({ const Value t39415 = L5_22216->v; ({ const Value t39416[] = {leaf4_23384}; invoke(t39415, NM(66), SITE(25059), t39416, uint32_t(1)); }); }), get(L5_22216->v, NM(349), SITE(25060)), Value(0.68)}; call(G.mixc3_2577, undefined, t39414, uint32_t(3)); }), Value((0.25 + (0.72 * tk_23356)))}; call(G.mixc3_2577, undefined, t39413, uint32_t(3)); }) : paint4_23386)}; call(G.css2_2576, undefined, t39412, uint32_t(1)); }); set(t39418, NM(27), t39417, SITE(25061)); t39417; }); });
(void)({ const Value t39419[] = {Value(function(w2399, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22158), 0)}, 2))}; call(G.plain2_1077, undefined, t39419, uint32_t(1)); });
}
}
(void)(G.BEND_2692 = Value(0.0));
(void)({ const double t39420 = 0.0; set(l_23381, NM(82), Value(t39420), SITE(25062)); t39420; });
}
}
return undefined;
}
// rimFrom 82878
Value f2660(Value wet7_25000, double N8_25001, Value edge9_25002, Value RIM3_22330) { Globals& G = *now_; 
double P16_25003 = 70.0; double E2_25004 = (N8_25001 + P16_25003); Value G23_25005 = ({ const Value t43566 = G.drawRoad_7638; Value t43565 = get(t43566, NM(359), SITE(27544)); if (!truthy(t43565)) { t43565 = ({ const Value t43567[] = {Value(900.0)}; construct(global(NM(205), SITE(27546)), t43567, uint32_t(1)); }); set(t43566, NM(359), t43565, SITE(27545)); } t43565; });
{ double i_25007 = (-P16_25003);
for (; (i_25007 < E2_25004); (i_25007 = (i_25007 + 1.0))) {
{
if (truthy(({ const Value t43569[] = {Value(i_25007)}; call(wet7_25000, undefined, t43569, uint32_t(1)); }))) {
{
(void)({ const double t43570 = (-1.0); put(G23_25005, Value((i_25007 + P16_25003)), Value(t43570)); t43570; });
continue;
}
}
double q2_25008 = i_25007;
while ((((q2_25008 + 1.0) < E2_25004) && !truthy(({ const Value t43571[] = {Value((q2_25008 + 1.0))}; call(wet7_25000, undefined, t43571, uint32_t(1)); })))) {
(q2_25008 = (q2_25008 + 1.0));
}
double wide4_25009 = ({ double t43576 = ({ double t43574 = ({ double t43572 = q2_25008; (t43572 - i_25007); }); (t43574 + ((i_25007 > (-P16_25003)) ? (1.0 - num(({ const Value t43573[] = {Value((i_25007 - 1.0)), Value((-1.0))}; call(edge9_25002, undefined, t43573, uint32_t(2)); }))) : 9.0)); }); (t43576 + ((q2_25008 < (E2_25004 - 1.0)) ? (1.0 - num(({ const Value t43575[] = {Value((q2_25008 + 1.0)), Value(1.0)}; call(edge9_25002, undefined, t43575, uint32_t(2)); }))) : 9.0)); });
(void)({ const Value t43577 = G23_25005; ({ const Value t43578[] = {Value((26.0 * Jmax(0.0, (1.0 - (wide4_25009 / 8.0))))), Value((i_25007 + P16_25003)), Value(((q2_25008 + P16_25003) + 1.0))}; invoke(t43577, NM(204), SITE(27547), t43578, uint32_t(3)); }); });
(void)(i_25007 = q2_25008);
}
} }
Value d_25006 = Value(1000000000.0);
{ double i_25010 = (-P16_25003);
for (; (i_25010 < N8_25001); (i_25010 = (i_25010 + 1.0))) {
{
Value g_25011 = element(G23_25005, (i_25010 + P16_25003));
(void)(d_25006 = (less(g_25011, Value(0.0), 3) ? Value(Jmin(num(add(d_25006, Value(1.0))), num(g_25011))) : ({ Value t43581 = d_25006; add(t43581, (((i_25010 > (-P16_25003)) && less(element(G23_25005, ((i_25010 + P16_25003) - 1.0)), Value(0.0), 3)) ? ({ const Value t43580[] = {Value(i_25010), Value(1.0)}; call(edge9_25002, undefined, t43580, uint32_t(2)); }) : Value(1.0))); })));
if ((i_25010 >= 0.0)) {
(void)({ double t43583 = i_25010; ({ const Value t43582 = d_25006; put(RIM3_22330, Value(t43583), t43582); t43582; }); });
}
}
} }
(void)(d_25006 = Value(1000000000.0));
{ double i_25012 = (E2_25004 - 1.0);
for (; (i_25012 >= 0.0); (i_25012 = (i_25012 - 1.0))) {
{
Value g_25013 = element(G23_25005, (i_25012 + P16_25003));
(void)(d_25006 = (less(g_25013, Value(0.0), 3) ? Value(Jmin(num(add(d_25006, Value(1.0))), num(g_25013))) : ({ Value t43586 = d_25006; add(t43586, (((i_25012 < (E2_25004 - 1.0)) && less(element(G23_25005, ((i_25012 + P16_25003) + 1.0)), Value(0.0), 3)) ? ({ const Value t43585[] = {Value(i_25012), Value((-1.0))}; call(edge9_25002, undefined, t43585, uint32_t(2)); }) : Value(1.0))); })));
if (((i_25012 < N8_25001) && ({ Value t43587 = d_25006; less(t43587, element(RIM3_22330, i_25012), 0); }))) {
(void)({ double t43589 = i_25012; ({ const Value t43588 = d_25006; put(RIM3_22330, Value(t43589), t43588); t43588; }); });
}
}
} }
return undefined;
}
// function 86859
Value w2713(const Call& c) { (void)c;   const Value T7_25290 = c.fn->held_()[0]; const Value x_25281 = c.fn->held_()[1]; const Value dir_25274 = c.fn->held_()[2]; const double lean6_25293 = num(c.fn->held_()[3]);  Value a2_25312 = c[0]; 
return ({ const Value t43849 = listed({get(T7_25290, NM(368), SITE(27733)), get(T7_25290, NM(369), SITE(27734))}); ({ const Value t43850[] = {Value(function(w2714, "", 1, {x_25281, dir_25274, a2_25312, Value(lean6_25293)}, 2))}; invoke(t43849, NM(16), SITE(27735), t43850, uint32_t(1)); }); });
}
// Yb 92183
double f2878(Value b_26389, Value y_26370, Value m3_26371) { 
return (num(y_26370) - (num(b_26389) * num(m3_26371)));
}
// r4 92592
Value f2916(double n4_26603, double s2_26593) { Globals& G = *now_; 
return ({ const Value t46597[] = {Value(s2_26593), Value(n4_26603)}; call(G.hash_268, undefined, t46597, uint32_t(2)); });
}
// X 95193
Value f2948(Value l_26872, Value x_26866, double d_26868, double y_26867) { 
return ({ const Value t47135 = l_26872; ({ const Value t47136[] = {Value(function(w2949, "", 1, {x_26866, Value(d_26868), Value(y_26867)}, 2))}; invoke(t47135, NM(16), SITE(29788), t47136, uint32_t(1)); }); });
}
// r4 98279
Value f3003(Value e_27235, Value q2_27210, Box* j_27217) { Globals& G = *now_; 
return ({ const Value t47975[] = {get(q2_27210, NM(532), SITE(30308)), add(Value(340.0), e_27235), j_27217->v}; call(G.hash_268, undefined, t47975, uint32_t(3)); });
}
Value w3003(const Call& c) { (void)c; const Value q2_27210 = c.fn->held_()[0]; Box* j_27217 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3003(c[0], q2_27210, j_27217)); }
// function 103693
Value w3175(const Call& c) { (void)c;     Value q2_28604 = c[0]; 
return ({ const Value t50940 = get(q2_28604, NM(1698), SITE(32080)); truthy(t50940) ? t50940 : Value(0.0); });
}
// shrine 103715
Value f3176(Value K2_28617, Value P15_28618, double a2_28619, Value h4_28620, Value kind3_28621, Value mat5_28622, Value r4_28623, double u_28624, bool fine2_28625) { Globals& G = *now_; 
Value br_28626 = ({ const Value t50941[] = {({ Value t50943 = listed({listed({Value(166.0), Value(100.0), Value(74.0)}), listed({Value(178.0), Value(116.0), Value(84.0)}), listed({Value(154.0), Value(92.0), Value(72.0)}), listed({Value(186.0), Value(132.0), Value(98.0)})}); element(t50943, double(i32((num(({ const Value t50942[] = {Value(u_28624)}; call(r4_28623, undefined, t50942, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28622, undefined, t50941, uint32_t(1)); }); Value pale2_28627 = ({ const Value t50944[] = {listed({Value(214.0), Value(206.0), Value(188.0)})}; call(mat5_28622, undefined, t50944, uint32_t(1)); }); Value gold2_28628 = ({ const Value t50945[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; call(mat5_28622, undefined, t50945, uint32_t(1)); }); Value body3_28629 = (equal(kind3_28621, Value(3.0)) ? pale2_28627 : br_28626); double w_28630 = (num(h4_28620) * num(element(listed({Value(0.62), Value(0.5), Value(0.42), Value(0.56), Value(0.7)}), kind3_28621))); Value dk_28632 = ({ const Value t50946[] = {K2_28617, Value(0.5)}; call(G.shade7_3277, undefined, t50946, uint32_t(2)); });
if (equal(kind3_28621, Value(0.0))) {
{
(void)f3177(0.0, 0.1, 1.0, P15_28618, a2_28619, w_28630, h4_28620, body3_28629, fine2_28625);
(void)f3177(0.1, 0.2, 0.84, P15_28618, a2_28619, w_28630, h4_28620, body3_28629, fine2_28625);
(void)f3177(0.2, 0.3, 0.7, P15_28618, a2_28619, w_28630, h4_28620, body3_28629, fine2_28625);
(void)f3178(0.3, 0.82, 0.52, body3_28629, P15_28618, a2_28619, w_28630, h4_28620, fine2_28625);
(void)({ const Value t50947 = P15_28618; ({ const Value t50948[] = {listed({listed({Value((a2_28619 - (w_28630 * 0.09))), Value((num(h4_28620) * 0.74))}), listed({Value(a2_28619), h4_28620}), listed({Value((a2_28619 + (w_28630 * 0.09))), Value((num(h4_28620) * 0.74))})}), (less(({ const Value t50949[] = {Value((u_28624 + 1.0))}; call(r4_28623, undefined, t50949, uint32_t(1)); }), Value(0.4), 0) ? gold2_28628 : body3_28629), Value(fine2_28625)}; invoke(t50947, NM(487), SITE(32081), t50948, uint32_t(3)); }); });
}
} else {
if ((equal(kind3_28621, Value(1.0)) || equal(kind3_28621, Value(3.0)))) {
{
(void)f3177(0.0, 0.34, 0.9, P15_28618, a2_28619, w_28630, h4_28620, body3_28629, fine2_28625);
(void)f3177(0.34, 0.42, 0.74, P15_28618, a2_28619, w_28630, h4_28620, body3_28629, fine2_28625);
(void)f3177(0.42, 0.5, 0.58, P15_28618, a2_28619, w_28630, h4_28620, body3_28629, fine2_28625);
(void)({ const Value t50950 = P15_28618; ({ const Value t50951[] = {listed({listed({Value((a2_28619 - (w_28630 * 0.4))), Value((num(h4_28620) * 0.5))}), listed({Value((a2_28619 - (w_28630 * 0.4))), Value((num(h4_28620) * 0.74)), Value((a2_28619 - (w_28630 * 0.1))), Value((num(h4_28620) * 0.88))}), listed({Value(a2_28619), h4_28620}), listed({Value((a2_28619 + (w_28630 * 0.1))), Value((num(h4_28620) * 0.88))}), listed({Value((a2_28619 + (w_28630 * 0.4))), Value((num(h4_28620) * 0.74)), Value((a2_28619 + (w_28630 * 0.4))), Value((num(h4_28620) * 0.5))})}), (equal(kind3_28621, Value(3.0)) ? gold2_28628 : body3_28629), Value(fine2_28625)}; invoke(t50950, NM(722), SITE(32082), t50951, uint32_t(3)); }); });
for (Walk t50952(listed({Value((-1.0)), Value(1.0)})); t50952.next();) { Value d_28643 = t50952.now();
{
(void)({ const Value t50953 = P15_28618; ({ const Value t50954[] = {listed({listed({Value((a2_28619 + ((num(d_28643) * w_28630) * 0.86))), Value((num(h4_28620) * 0.34))}), listed({Value((a2_28619 + ((num(d_28643) * w_28630) * 0.8))), Value((num(h4_28620) * 0.46))}), listed({Value((a2_28619 + ((num(d_28643) * w_28630) * 0.72))), Value((num(h4_28620) * 0.34))})}), body3_28629, Value(fine2_28625)}; invoke(t50953, NM(487), SITE(32083), t50954, uint32_t(3)); }); });
(void)({ const Value t50955 = P15_28618; ({ const Value t50956[] = {listed({listed({Value((a2_28619 + ((num(d_28643) * w_28630) * 0.62))), Value((num(h4_28620) * 0.42))}), listed({Value((a2_28619 + ((num(d_28643) * w_28630) * 0.56))), Value((num(h4_28620) * 0.54))}), listed({Value((a2_28619 + ((num(d_28643) * w_28630) * 0.5))), Value((num(h4_28620) * 0.42))})}), body3_28629, Value(fine2_28625)}; invoke(t50955, NM(487), SITE(32084), t50956, uint32_t(3)); }); });
}
}
(void)({ const Value t50957 = P15_28618; ({ const Value t50958[] = {listed({listed({Value((a2_28619 - (w_28630 * 0.3))), Value(0.0)}), listed({Value((a2_28619 - (w_28630 * 0.3))), Value((num(h4_28620) * 0.24))}), listed({Value(a2_28619), Value((num(h4_28620) * 0.38))}), listed({Value((a2_28619 + (w_28630 * 0.3))), Value((num(h4_28620) * 0.24))}), listed({Value((a2_28619 + (w_28630 * 0.3))), Value(0.0)})}), body3_28629, Value(fine2_28625)}; invoke(t50957, NM(487), SITE(32085), t50958, uint32_t(3)); }); });
}
} else {
if (equal(kind3_28621, Value(2.0))) {
{
(void)f3177(0.0, 0.4, 0.8, P15_28618, a2_28619, w_28630, h4_28620, body3_28629, fine2_28625);
(void)({ const Value t50959 = P15_28618; ({ const Value t50960[] = {listed({listed({Value((a2_28619 - (w_28630 * 0.92))), Value((num(h4_28620) * 0.4))}), listed({Value((a2_28619 - (w_28630 * 0.3))), Value((num(h4_28620) * 0.62))}), listed({Value((a2_28619 + (w_28630 * 0.3))), Value((num(h4_28620) * 0.62))}), listed({Value((a2_28619 + (w_28630 * 0.92))), Value((num(h4_28620) * 0.4))})}), body3_28629, Value(fine2_28625)}; invoke(t50959, NM(487), SITE(32086), t50960, uint32_t(3)); }); });
(void)f3178(0.6, 1.0, 0.34, body3_28629, P15_28618, a2_28619, w_28630, h4_28620, fine2_28625);
}
} else {
{
(void)f3177(0.0, 0.3, 1.0, P15_28618, a2_28619, w_28630, h4_28620, body3_28629, fine2_28625);
(void)f3177(0.3, 0.44, 0.8, P15_28618, a2_28619, w_28630, h4_28620, body3_28629, fine2_28625);
(void)({ const Value t50961 = P15_28618; ({ const Value t50962[] = {listed({listed({Value((a2_28619 - (w_28630 * 0.66))), Value((num(h4_28620) * 0.44))}), listed({Value((a2_28619 - (w_28630 * 0.6))), Value((num(h4_28620) * 0.78))}), listed({Value((a2_28619 - (w_28630 * 0.3))), Value((num(h4_28620) * 0.7))}), listed({Value((a2_28619 - (w_28630 * 0.1))), Value((num(h4_28620) * 0.9))}), listed({Value((a2_28619 + (w_28630 * 0.3))), Value((num(h4_28620) * 0.74))}), listed({Value((a2_28619 + (w_28630 * 0.5))), Value((num(h4_28620) * 0.8))}), listed({Value((a2_28619 + (w_28630 * 0.66))), Value((num(h4_28620) * 0.44))})}), body3_28629, Value(fine2_28625)}; invoke(t50961, NM(487), SITE(32087), t50962, uint32_t(3)); }); });
if (fine2_28625) {
(void)({ const Value t50963 = P15_28618; ({ const Value t50964[] = {({ const Value t50965[] = {Value(((u_28624 * 7.0) + 3.0)), Value(a2_28619), Value((num(h4_28620) * 0.84)), Value((w_28630 * 0.34)), Value((num(h4_28620) * 0.07)), Value(9.0), Value(0.4)}; call(G.blob2_3209, undefined, t50965, uint32_t(7)); }), ({ const Value t50966[] = {listed({Value(103.0), Value(119.0), Value(78.0)})}; call(mat5_28622, undefined, t50966, uint32_t(1)); }), Value(false)}; invoke(t50963, NM(487), SITE(32088), t50964, uint32_t(3)); }); });
}
}
}
}
}
if (!fine2_28625) {
return undefined;
}
double door5_28634 = (w_28630 * 0.13);
if (!equal(kind3_28621, Value(0.0))) {
{
(void)({ const Value t50967 = P15_28618; ({ const Value t50968[] = {listed({listed({Value((a2_28619 - door5_28634)), Value(0.0)}), listed({Value((a2_28619 - door5_28634)), Value((num(h4_28620) * 0.13))}), listed({Value((a2_28619 - door5_28634)), Value((num(h4_28620) * 0.2)), Value(a2_28619), Value((num(h4_28620) * 0.22))}), listed({Value((a2_28619 + door5_28634)), Value((num(h4_28620) * 0.2)), Value((a2_28619 + door5_28634)), Value((num(h4_28620) * 0.13))}), listed({Value((a2_28619 + door5_28634)), Value(0.0)})}), dk_28632}; invoke(t50967, NM(722), SITE(32089), t50968, uint32_t(2)); }); });
if (!equal(kind3_28621, Value(2.0))) {
for (Walk t50969(listed({Value((-0.58)), Value(0.58)})); t50969.next();) { Value d_28644 = t50969.now();
(void)({ const Value t50970 = P15_28618; ({ const Value t50971[] = {listed({listed({Value(((a2_28619 + (num(d_28644) * w_28630)) - (door5_28634 * 0.6))), Value((num(h4_28620) * 0.06))}), listed({Value(((a2_28619 + (num(d_28644) * w_28630)) - (door5_28634 * 0.6))), Value((num(h4_28620) * 0.14))}), listed({Value((a2_28619 + (num(d_28644) * w_28630))), Value((num(h4_28620) * 0.2)), Value(((a2_28619 + (num(d_28644) * w_28630)) + (door5_28634 * 0.6))), Value((num(h4_28620) * 0.14))}), listed({Value(((a2_28619 + (num(d_28644) * w_28630)) + (door5_28634 * 0.6))), Value((num(h4_28620) * 0.06))})}), dk_28632, Value(false)}; invoke(t50970, NM(722), SITE(32090), t50971, uint32_t(3)); }); });
}
}
}
}
Value l_28635 = Value(array());
{ double e_28645 = 1.0;
for (; ({ double t50973 = e_28645; (t50973 < (((num(h4_28620) * num(get(P15_28618, NM(302), SITE(32091)))) > 90.0) ? 9.0 : 5.0)); }); (e_28645 = (e_28645 + 1.0))) {
{
double y_28646 = ({ double t50975 = ({ double t50974 = (num(h4_28620) * (equal(kind3_28621, Value(0.0)) ? 0.3 : 0.34)); (t50974 * e_28645); }); (t50975 / (((num(h4_28620) * num(get(P15_28618, NM(302), SITE(32092)))) > 90.0) ? 9.0 : 5.0)); });
(void)({ const Value t50976 = l_28635; ({ const Value t50977[] = {listed({listed({Value((a2_28619 - (w_28630 * 0.84))), Value(y_28646)}), listed({Value((a2_28619 + (w_28630 * 0.84))), Value(y_28646)})})}; invoke(t50976, NM(2), SITE(32093), t50977, uint32_t(1)); }); });
}
} }
(void)({ const Value t50978 = P15_28618; ({ const Value t50979[] = {l_28635, ({ const Value t50980[] = {K2_28617, Value(0.13)}; call(G.shade7_3277, undefined, t50980, uint32_t(2)); }), Value(0.6)}; invoke(t50978, NM(210), SITE(32094), t50979, uint32_t(3)); }); });
if (less(get(get(K2_28617, NM(207), SITE(32095)), NM(501), SITE(32096)), Value(0.1), 1)) {
(void)({ const Value t50981[] = {({ const Value t50982[] = {K2_28617}; call(G.sunSide_1027, undefined, t50982, uint32_t(1)); }), Value(function(w3179, "", 2, {P15_28618, Value(a2_28619), Value(w_28630), h4_28620, K2_28617}, 2))}; call(G.halves_1028, undefined, t50981, uint32_t(2)); });
}
return undefined;
}
// function 111553
Value w3312(const Call& c) { (void)c;   const Value f3_29927 = c.fn->held_()[0];  Value c2_29928 = c[0]; Value dim15_29929 = c[1]; Value x02_29930 = c[2]; Value q2_29931 = c[3]; 
(void)({ const Value t53641 = c2_29928; ({ const Value t53642[] = {Value((-num(x02_29930))), Value(0.0)}; invoke(t53641, NM(187), SITE(33595), t53642, uint32_t(2)); }); });
(void)({ const Value t53643[] = {c2_29928, dim15_29929, Value(function(w3313, "", 2, {dim15_29929, c2_29928}, 2)), q2_29931}; call(f3_29927, undefined, t53643, uint32_t(4)); });
return undefined;
}
// r4 111616
Value f3323(double n3_29997, Value world_29979, Box* i_29991) { Globals& G = *now_; 
return ({ const Value t53730[] = {get(world_29979, NM(516), SITE(33676)), Value((2360.0 + n3_29997)), i_29991->v}; call(G.hash_268, undefined, t53730, uint32_t(3)); });
}
// lobby 114242
Value f3385(Value K2_30601, Value i_30602, Value X_30603, Value m3_30604) { Globals& G = *now_; 
Value mat5_30606 = ({ const Value t55231[] = {K2_30601}; call(G.near6_3193, undefined, t55231, uint32_t(1)); }); Value P15_30607 = ({ const Value t55232[] = {K2_30601, ({ const Value t55233 = K2_30601; ({ const Value t55234[] = {X_30603, Value(60.0)}; invoke(t55233, NM(523), SITE(34366), t55234, uint32_t(2)); }); }), add(({ const Value t55235 = K2_30601; ({ const Value t55236[] = {({ const Value t55237 = get(K2_30601, NM(515), SITE(34367)); ({ const Value t55238[] = {add(X_30603, Value(24.0))}; invoke(t55237, NM(42), SITE(34368), t55238, uint32_t(1)); }); }), Value(60.0)}; invoke(t55235, NM(524), SITE(34369), t55236, uint32_t(2)); }); }), Value(1.0)), m3_30604, ({ const Value t55239 = K2_30601; ({ const Value t55240[] = {get(K2_30601, NM(49), SITE(34370)), Value(0.7)}; invoke(t55239, NM(479), SITE(34371), t55240, uint32_t(2)); }); })}; call(G.pen5_3196, undefined, t55232, uint32_t(5)); }); const Value t55241 = K2_30601; needObject(t55241); Value L5_30608 = get(t55241, NM(207), SITE(34372));
(void)({ const double t55242 = 0.9; set(get(K2_30601, NM(186), SITE(34373)), NM(290), Value(t55242), SITE(34374)); t55242; });
double w_30609 = 34.0; Value lit8_30610 = ({ const Value t55243 = L5_30608; ({ const Value t55244[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t55243, NM(220), SITE(34375), t55244, uint32_t(4)); }); });
(void)({ const Value t55245 = P15_30607; ({ const Value t55246[] = {Value(4.0), Value(0.0), Value(w_30609), Value(6.4), ({ const Value t55247[] = {listed({Value(232.0), Value(226.0), Value(214.0)})}; call(mat5_30606, undefined, t55247, uint32_t(1)); })}; invoke(t55245, NM(488), SITE(34376), t55246, uint32_t(5)); }); });
(void)({ const Value t55248 = P15_30607; ({ const Value t55249[] = {Value(5.4), Value(0.3), Value((w_30609 - 2.8)), Value(4.8), ({ const Value t55250 = K2_30601; ({ const Value t55251[] = {({ const Value t55252 = K2_30601; ({ const Value t55253[] = {({ const Value t55254 = L5_30608; ({ const Value t55255[] = {listed({Value(92.0), Value(128.0), Value(138.0)})}; invoke(t55254, NM(193), SITE(34377), t55255, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(lit8_30610)))}; invoke(t55252, NM(480), SITE(34378), t55253, uint32_t(3)); }); })}; invoke(t55250, NM(479), SITE(34379), t55251, uint32_t(1)); }); })}; invoke(t55248, NM(488), SITE(34380), t55249, uint32_t(5)); }); });
(void)f568(K2_30601, P15_30607, Value(5.4), 0.3, (w_30609 - 2.8), 4.8, i_30602, lit8_30610);
(void)({ const Value t55256 = P15_30607; ({ const Value t55257[] = {({ const Value t55258 = global(NM(122), SITE(34381)); ({ const Value t55259[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3387, "", 2, {}, 2))}; invoke(t55258, NM(123), SITE(34382), t55259, uint32_t(2)); }); }), ({ const Value t55260[] = {G.CREAM6_3559}; call(mat5_30606, undefined, t55260, uint32_t(1)); }), Value(1.1)}; invoke(t55256, NM(210), SITE(34383), t55257, uint32_t(3)); }); });
(void)({ const Value t55261 = P15_30607; ({ const Value t55262[] = {Value(2.6), Value(6.2), Value((w_30609 + 2.8)), Value(0.8), ({ const Value t55263[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_30606, undefined, t55263, uint32_t(1)); })}; invoke(t55261, NM(488), SITE(34384), t55262, uint32_t(5)); }); });
(void)({ const Value t55264 = P15_30607; ({ const Value t55265[] = {listed({listed({Value(14.0), Value(4.0)}), listed({Value(12.6), Value(4.8)}), listed({Value(29.4), Value(4.8)}), listed({Value(28.0), Value(4.0)})}), ({ const Value t55266[] = {({ Value t55267 = G.SHADE_3439; element(t55267, double(i32((num(f3386(1.0, K2_30601, i_30602)) * 6.0)) | i32(0.0))); })}; call(mat5_30606, undefined, t55266, uint32_t(1)); })}; invoke(t55264, NM(487), SITE(34385), t55265, uint32_t(2)); }); });
(void)({ const Value t55268 = P15_30607; ({ const Value t55269[] = {listed({listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.6), Value(4.2)})}), listed({listed({Value(28.4), Value(0.0)}), listed({Value(28.4), Value(4.2)})})}), ({ const Value t55270[] = {G.CREAM6_3559}; call(mat5_30606, undefined, t55270, uint32_t(1)); }), Value(2.0)}; invoke(t55268, NM(210), SITE(34386), t55269, uint32_t(3)); }); });
Value t_30611 = ({ Value t55271 = G.RESORTS_3572; element(t55271, Jmod((double(i32(num(i_30602)) & i32(1023.0)) * 5.0), 8.0)); });
{
Value col_30615 = ({ Value t55273 = G.NEON3_3191; element(t55273, ({ Value t55272 = listed({TX(2254), TX(2256), TX(2181), TX(2255)}); element(t55272, double(i32((num(f3386(2.0, K2_30601, i_30602)) * 4.0)) | i32(0.0))); })); });
(void)({ const Value t55274[] = {K2_30601, P15_30607, t_30611, Value(21.0), Value(7.4), Value(1.5), ({ const Value t55275 = K2_30601; ({ const Value t55276[] = {listed({Value(232.0), Value(228.0), Value(218.0)}), col_30615, ({ const Value t55277[] = {get(L5_30608, NM(65), SITE(34387)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t55277, uint32_t(3)); })}; invoke(t55275, NM(480), SITE(34388), t55276, uint32_t(3)); }); }), Value(1.0)}; call(G.neonText2_3199, undefined, t55274, uint32_t(8)); });
}
for (Walk t55278(listed({Value(2.0), Value(40.0), Value(43.4)})); t55278.next();) { Value a2_30616 = t55278.now();
(void)({ double t55281 = (9.0 + (4.0 * num(({ const Value t55279[] = {i_30602, Value(double(i32(num(a2_30616)) | i32(0.0)))}; call(G.hash_268, undefined, t55279, uint32_t(2)); })))); double t55282 = double(i32(num(add(Value((num(i_30602) * 3.0)), a2_30616))) & i32(1023.0)); f3305(K2_30601, P15_30607, a2_30616, Value(t55281), Value(t55282), ({ const Value t55280[] = {G.LEAF3_3558}; call(mat5_30606, undefined, t55280, uint32_t(1)); }), TX(2241)); });
}
{ double e_30617 = 0.0;
for (; (e_30617 < 5.0); (e_30617 = (e_30617 + 1.0))) {
(void)({ const Value t55284 = P15_30607; ({ const Value t55285[] = {Value((39.6 + (e_30617 * 1.5))), Value(0.5), Value(0.85), ({ const Value t55286[] = {(truthy(double(i32(e_30617) & i32(1.0))) ? listed({Value(102.0), Value(120.0), Value(75.0)}) : listed({Value(206.0), Value(84.0), Value(118.0)}))}; call(mat5_30606, undefined, t55286, uint32_t(1)); }), Value(false)}; invoke(t55284, NM(349), SITE(34389), t55285, uint32_t(5)); }); });
} }
for (Walk t55287(listed({listed({Value(7.0), ({ Value t55289 = listed({TX(265), TX(139), TX(265), TX(186)}); element(t55289, double(i32((num(f3386(3.0, K2_30601, i_30602)) * 4.0)) | i32(0.0))); })}), listed({Value(31.0), ({ Value t55290 = listed({TX(186), TX(265), TX(139)}); element(t55290, double(i32((num(f3386(4.0, K2_30601, i_30602)) * 3.0)) | i32(0.0))); })})})); t55287.next();) { const Value t55288 = listOf(t55287.now()); Value a2_30618 = element(t55288, 0.0); Value k_30619 = element(t55288, 1.0);
(void)({ const Value t55291 = K2_30601; ({ const Value t55292[] = {made(SHAPE(521), {k_30619, add(X_30603, a2_30618), Value(1.0), Value(0.0), Value(4.6), ({ Value t55294 = G.COATS5_3448; element(t55294, ({ double t55293 = double(i32(num(add(Value((num(f3386(5.0, K2_30601, i_30602)) * 8.0)), a2_30618))) | i32(0.0)); Jmod(t55293, num(lengthOf(G.COATS5_3448, SITE(34390)))); })); }), Value(0.0), Value(1.0), Value(true)}), Value(58.0), get(get(K2_30601, NM(515), SITE(34391)), NM(42), SITE(34392))}; invoke(t55291, NM(1604), SITE(34393), t55292, uint32_t(3)); }); });
}
if (less(get(L5_30608, NM(577), SITE(34394)), Value((-20.0)), 1)) {
{ double e_30620 = 0.0;
for (; (e_30620 < 4.0); (e_30620 = (e_30620 + 1.0))) {
(void)({ const Value t55296 = K2_30601; ({ const Value t55297[] = {({ Value t55298 = add(X_30603, Value(15.0)); add(t55298, Value((e_30620 * 4.0))); }), Value(59.0), ({ Obj* t55299 = object(4); copyInto(t55299, ({ const Value t55300 = K2_30601; ({ const Value t55301[] = {Value(double(i32(({ double t55302 = (num(i_30602) * 5.0); (t55302 + e_30620); })) & i32(4095.0)))}; invoke(t55300, NM(578), SITE(34395), t55301, uint32_t(1)); }); })); t55299->put(NM(588), (truthy(e_30620) ? ({ 0.0; undefined; }) : TX(2286))); t55299->put(NM(370), Value((truthy(double(i32(e_30620) & i32(1.0))) ? 1.0 : (-1.0)))); t55299->put(NM(84), ((e_30620 == 2.0) ? TX(2287) : ({ 0.0; undefined; }))); Value{t55299}; })}; invoke(t55296, NM(579), SITE(34396), t55297, uint32_t(3)); }); });
} }
}
if (less(get(L5_30608, NM(65), SITE(34397)), Value(0.01), 1)) {
(void)({ const Value t55303[] = {K2_30601, ({ const Value t55304 = P15_30607; ({ const Value t55305[] = {Value(21.0)}; invoke(t55304, NM(481), SITE(34398), t55305, uint32_t(1)); }); }), ({ const Value t55306 = P15_30607; ({ const Value t55307[] = {Value(3.0)}; invoke(t55306, NM(485), SITE(34399), t55307, uint32_t(1)); }); }), Value((16.0 * num(get(P15_30607, NM(302), SITE(34400))))), G.WARM20_3557, Value((0.2 * num(lit8_30610)))}; call(G.glow3_3197, undefined, t55303, uint32_t(6)); });
}
return undefined;
}
// P15 115398
Value f3393(Value i2_30665, Value lo_30660, Value q2_30658, Value hi_30661, Value S44_30659) { 
return (less(i2_30665, Value(0.0), 0) ? lo_30660 : (less(i2_30665, get(q2_30658, NM(1719), SITE(34467)), 3) ? hi_30661 : element(get(S44_30659, NM(124), SITE(34466)), i2_30665)));
}
// function 115523
Value w3408(const Call& c) { (void)c;   Box* S44_30679 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_30763 = c[0]; Value __30764 = c[1]; Value k_30765 = c[2]; 
return add(a2_30763, Value((f3406(k_30765, S44_30679) ? 1.0 : 0.0)));
}
// kiosk 116994
Value w3429(const Call& c) { (void)c;   const Value U2_30866 = c.fn->held_()[0]; const double X_30868 = num(c.fn->held_()[1]); const double z_30869 = num(c.fn->held_()[2]); const Value kiosk2_30872 = c.fn->held_()[3];  Value k_30904 = c[0]; 
return ({ const Value t55932 = U2_30866; ({ const Value t55933[] = {TX(2299), Value(X_30868), Value(z_30869), Value(3.0), Value(3.0), k_30904, kiosk2_30872}; invoke(t55932, NM(1152), SITE(34884), t55933, uint32_t(7)); }); });
}
// r4 117443
Value f3472(double i_31265, double sd_31254) { Globals& G = *now_; 
return ({ const Value t56770[] = {Value(sd_31254), Value(80.0), Value(i_31265)}; call(G.hash_268, undefined, t56770, uint32_t(3)); });
}
// function 117674
Value w3493(const Call& c) { Globals& G = *now_; (void)c;   const Value st6_31289 = c.fn->held_()[0]; const Value thing2_31299 = c.fn->held_()[1]; const double X_31375 = num(c.fn->held_()[2]); const double z_31377 = num(c.fn->held_()[3]); const double sd_31378 = num(c.fn->held_()[4]); const Value seen4_31297 = c.fn->held_()[5]; const Value K2_31287 = c.fn->held_()[6]; const Value Q6_31288 = c.fn->held_()[7];   
const Value t57038 = listOf(({ const Value t57037 = get(st6_31289, NM(500), SITE(35624)); truthy(t57037) ? t57037 : listed({Value(4.0), Value(7.0)}); })); Value a2_31383 = element(t57038, 0.0); Value b_31384 = element(t57038, 1.0);
(void)({ Value t57039 = add(a2_31383, Value(Jmod(sd_31378, ((num(b_31384) - num(a2_31383)) + 1.0)))); Value t57040 = add(add(a2_31383, Value(2.0)), Value(Jmod(sd_31378, 5.0))); f3481(TX(699), Value(X_31375), Value(z_31377), t57039, t57040, Value(sd_31378), get(G.TOWER2_3663, NM(500), SITE(35625)), seen4_31297, K2_31287, Q6_31288); });
return undefined;
}
// function 117832
Value w3529(const Call& c) { (void)c;   const Value K2_31466 = c.fn->held_()[0]; const Value Q6_31467 = c.fn->held_()[1]; const Value U2_31468 = c.fn->held_()[2];   
return f3538(K2_31466, Q6_31467, U2_31468, 58.2);
}
// fb2 118976
double f3647(double k_32275, double x_32276, double y_32277, Value sd_32268) { Globals& G = *now_; 
double v_32278 = 0.0; double a2_32279 = 0.55;
{ double o_32280 = 0.0;
for (; (o_32280 < 4.0); (o_32280 = (o_32280 + 1.0))) {
{
double q3_32281 = Jpow(2.0, o_32280); double u_32282 = ((std::cos(x_32276) * 2.1) * q3_32281); double z_32283 = ((std::sin(x_32276) * 2.1) * q3_32281);
(void)(v_32278 = ({ double t59197 = v_32278; (t59197 + (({ double t59196 = a2_32279; (t59196 * num(({ Value t59195 = ({ const Value t59193[] = {sd_32268, Value((k_32275 + o_32280)), Value(((u_32282 * 1.7) + ((y_32277 * 2.3) * q3_32281)))}; call(G.noise_269, undefined, t59193, uint32_t(3)); }); add(t59195, ({ const Value t59194[] = {sd_32268, Value(((k_32275 + o_32280) + 9.0)), Value((((z_32283 * 1.9) - ((y_32277 * 1.7) * q3_32281)) + 40.0))}; call(G.noise_269, undefined, t59194, uint32_t(3)); })); }))); }) * 0.7)); }));
(void)(a2_32279 = (a2_32279 * 0.5));
}
} }
return v_32278;
}
// at19 120885
Value f3718(double X_32933, Value dx_32906, Value i0_32903, Value N8_32904) { Globals& G = *now_; 
return ({ const Value t60744[] = {Value(((X_32933 / num(dx_32906)) - num(i0_32903))), Value(0.0), Value((num(N8_32904) - 1.0))}; call(G.clamp4_264, undefined, t60744, uint32_t(3)); });
}
// trail 121045
Value f3733(Value K2_33051, Value o_33052, Value x_33053, Value y_33054, Value m3_33055) { Globals& G = *now_; 
double v_33056 = std::fabs(num(({ const Value t60827 = get(o_33052, NM(296), SITE(37903)); truthy(t60827) ? t60827 : Value(0.0); })));
if (truthy(({ const Value t60829 = ({ const bool t60828 = (v_33056 < 4.0); t60828 ? Value(t60828) : get(o_33052, NM(442), SITE(37904)); }); truthy(t60829) ? t60829 : get(K2_33051, NM(528), SITE(37905)); }))) {
return undefined;
}
Value X_33057 = get(o_33052, NM(103), SITE(37906)); Value roof6_33058 = ({ const Value t60830[] = {get(K2_33051, NM(515), SITE(37907)), X_33057}; call(G.roofOver_3631, undefined, t60830, uint32_t(2)); });
if (truthy(({ const Value t60840 = ({ const Value t60837 = ({ const Value t60833 = roof6_33058; truthy(t60833) ? t60833 : ({ const Value t60831 = G.FLOATS_3814; ({ const Value t60832[] = {get(o_33052, NM(152), SITE(37908))}; invoke(t60831, NM(84), SITE(37909), t60832, uint32_t(1)); }); }); }); truthy(t60837) ? t60837 : get(({ Value t60836 = get(K2_33051, NM(619), SITE(37910)); element(t60836, get(({ const Value t60834 = get(K2_33051, NM(515), SITE(37911)); ({ const Value t60835[] = {X_33057}; invoke(t60834, NM(455), SITE(37912), t60835, uint32_t(1)); }); }), NM(199), SITE(37913))); }), NM(462), SITE(37914)); }); truthy(t60840) ? t60840 : ({ const Value t60838 = get(K2_33051, NM(450), SITE(37915)); ({ const Value t60839[] = {Value(function(w3734, "", 1, {X_33057}, 2))}; invoke(t60838, NM(73), SITE(37916), t60839, uint32_t(1)); }); }); }))) {
return undefined;
}
const Value t60841 = K2_33051; needObject(t60841); Value c2_33059 = get(t60841, NM(186), SITE(37917)); Value L5_33060 = get(t60841, NM(207), SITE(37918)); Value css12_33061 = get(t60841, NM(479), SITE(37919)); Value mixc18_33062 = get(t60841, NM(480), SITE(37920)); Value time_33063 = get(t60841, NM(507), SITE(37921)); Value len3_33064 = ({ const Value t60842 = get(o_33052, NM(85), SITE(37922)); truthy(t60842) ? t60842 : Value(4.5); }); Value d_33065 = ({ const Value t60843 = get(o_33052, NM(370), SITE(37923)); truthy(t60843) ? t60843 : Value(1.0); }); double much2_33066 = ({ Value t60846 = ({ const Value t60844[] = {Value((v_33056 / 32.0))}; call(G.clamp4_264, undefined, t60844, uint32_t(1)); }); (num(t60846) * (0.55 + (0.45 * num(({ const Value t60845[] = {get(get(K2_33051, NM(515), SITE(37924)), NM(516), SITE(37925)), Value(3600.0), Value((num(X_33057) / 90.0))}; call(G.noise_269, undefined, t60845, uint32_t(3)); }))))); }); Value col_33067 = listed({Value(188.0), Value(187.0), Value(182.0)});
double dir_33068 = (Jsign(num(({ const Value t60847 = get(o_33052, NM(296), SITE(37926)); truthy(t60847) ? t60847 : Value(1.0); }))) * num(d_33065)); Value H7_33069 = get(get(K2_33051, NM(515), SITE(37927)), NM(42), SITE(37928)); bool own9_33070 = !!truthy(get(o_33052, NM(459), SITE(37929))); Value l_33071 = ({ const Value t60848[] = {get(K2_33051, NM(515), SITE(37930)), (own9_33070 ? TX(195) : ({ const Value t60849 = get(o_33052, NM(80), SITE(37931)); !t60849.none() ? t60849 : Value(5.0); })), Value((num(X_33057) - ((dir_33068 * num(len3_33064)) * 0.36))), Value((dir_33068 * v_33056)), time_33063, made(SHAPE(601), {Value((own9_33070 ? 90.0 : 36.0)), Value((own9_33070 ? 40.0 : 22.0)), Value(function(w3735, "much", 1, {Value(v_33056), K2_33051}, 2)), Value(function(w3736, "r", 2, {o_33052}, 2))})}; call(G.fly2_7801, undefined, t60848, uint32_t(6)); }); Value y02_33072 = ({ const Value t60850[] = {X_33057}; call(H7_33069, undefined, t60850, uint32_t(1)); });
(void)({ const Value t60851 = c2_33059; invoke(t60851, NM(119), SITE(37932), nullptr, uint32_t(0)); });
for (Walk t60852(l_33071); t60852.next();) { Value g_33077 = t60852.now();
{
const Value t60854 = listOf(({ const Value t60853[] = {g_33077, time_33063}; call(G.place3_3601, undefined, t60853, uint32_t(2)); })); Value gx_33078 = element(t60854, 0.0); Value gh_33079 = element(t60854, 1.0); double e_33080 = Jmax(0.8, ((0.035 + (0.05 * num(get(g_33077, NM(472), SITE(37933))))) * num(m3_33055)));
(void)({ const Value t60855 = c2_33059; ({ const Value t60856[] = {Value((num(add(x_33053, Value(((num(gx_33078) - num(X_33057)) * num(m3_33055))))) - (e_33080 / 2.0))), Value(((num(y_33054) - ((num(add(({ const Value t60857[] = {gx_33078}; call(H7_33069, undefined, t60857, uint32_t(1)); }), gh_33079)) - num(y02_33072)) * num(m3_33055))) - (e_33080 / 2.0))), Value((e_33080 * 1.3)), Value(e_33080)}; invoke(t60855, NM(120), SITE(37934), t60856, uint32_t(4)); }); });
}
}
(void)({ const Value t60862 = ({ const Value t60858[] = {({ const Value t60859[] = {({ const Value t60860 = L5_33060; ({ const Value t60861[] = {col_33067}; invoke(t60860, NM(193), SITE(37935), t60861, uint32_t(1)); }); }), G.WHITE24_3850, Value(0.1)}; call(mixc18_33062, undefined, t60859, uint32_t(3)); }), Value(0.8)}; call(css12_33061, undefined, t60858, uint32_t(2)); }); set(c2_33059, NM(27), t60862, SITE(37936)); t60862; });
(void)({ const Value t60863 = c2_33059; invoke(t60863, NM(204), SITE(37937), nullptr, uint32_t(0)); });
return undefined;
}
Value w3733(const Call& c) { (void)c;  return Value(f3733(c[0], c[1], c[2], c[3], c[4])); }
// own9 121712
double f3758(double j_33232, Value K2_33215) { Globals& G = *now_; 
return double(i32((num(({ const Value t61234[] = {get(get(K2_33215, NM(515), SITE(38148)), NM(516), SITE(38149)), Value(3701.0), Value(j_33232)}; call(G.hash_268, undefined, t61234, uint32_t(3)); })) * 5.0)) | i32(0.0));
}
// sign4 121712
Value f3761(double x_33235, double y_33236, double h4_33237, double post2_33238, Value P15_33216, Value name_33221, Value mat5_33218, Value K2_33215, Value col_33228, Value L5_33222, Value r4_33217) { Globals& G = *now_; if (missing(h4_33237)) h4_33237 = 1.25; if (missing(post2_33238)) post2_33238 = 1.3; 
if (truthy(post2_33238)) {
(void)({ const Value t61235 = P15_33216; ({ const Value t61236[] = {({ const Value t61237 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t61238[] = {Value(function(w3762, "", 1, {Value(x_33235), name_33221, Value(h4_33237), Value(y_33236), Value(post2_33238)}, 2))}; invoke(t61237, NM(16), SITE(38150), t61238, uint32_t(1)); }); }), null, Value(1.4)}; invoke(t61235, NM(210), SITE(38151), t61236, uint32_t(3)); }); });
}
(void)({ const Value t61239 = P15_33216; ({ const Value t61240[] = {Value(((x_33235 - ((num(lengthOf(name_33221, SITE(38152))) * h4_33237) * 0.34)) - 0.4)), Value((y_33236 - 0.35)), Value((((num(lengthOf(name_33221, SITE(38153))) * h4_33237) * 0.68) + 0.8)), Value((h4_33237 + 0.5)), ({ const Value t61241[] = {listed({Value(44.0), Value(50.0), Value(60.0)})}; call(mat5_33218, undefined, t61241, uint32_t(1)); })}; invoke(t61239, NM(488), SITE(38154), t61240, uint32_t(5)); }); });
(void)({ const Value t61242[] = {K2_33215, P15_33216, name_33221, Value(x_33235), Value(y_33236), Value(h4_33237), col_33228, ({ const Value t61243 = L5_33222; ({ const Value t61244[] = {({ const Value t61245[] = {Value(5.0)}; call(r4_33217, undefined, t61245, uint32_t(1)); }), Value(1.0), Value((-2.0)), Value(0.4)}; invoke(t61243, NM(220), SITE(38155), t61244, uint32_t(4)); }); })}; call(G.neonText2_3199, undefined, t61242, uint32_t(8)); });
return undefined;
}
// wob 122766
double f3787(Value i_33448, Value sd_33412, Value n3_33395, Value i0_33397, Value dx_33400, Value z_33396) { Globals& G = *now_; 
return (0.35 * num(({ const Value t61665[] = {sd_33412, add(Value(3510.0), n3_33395), Value(({ double t61666 = (num(add(i0_33397, i_33448)) * num(dx_33400)); (t61666 / (30.0 + (num(z_33396) * 0.1))); }))}; call(G.noise_269, undefined, t61665, uint32_t(3)); })));
}
// function 123392
Value w3840(const Call& c) { (void)c;   const Value a2_33894 = c.fn->held_()[0]; const double w_33895 = num(c.fn->held_()[1]);  Value __33911 = c[0]; Value e_33912 = c[1]; 
return listed({listed({({ Value t62756 = add(a2_33894, Value(0.3)); add(t62756, Value(((num(e_33912) * w_33895) * 0.1))); }), Value(0.9)}), listed({({ Value t62757 = add(a2_33894, Value(0.3)); add(t62757, Value(((num(e_33912) * w_33895) * 0.1))); }), Value(2.25)})});
}
// hh 123780
double f3887(Value X_34202, double H7_34167, Value a0_34190, Value b0_34191) { Globals& G = *now_; 
return (H7_34167 * num(({ const Value t63512[] = {Value(({ double t63513 = (num(X_34202) - num(a0_34190)); Jmin(t63513, (num(b0_34191) - num(X_34202))); })), Value(0.0), Value(190.0)}; call(G.ease_267, undefined, t63512, uint32_t(3)); })));
}
// function 123799
Value w3896(const Call& c) { (void)c;   const double d_34222 = num(c.fn->held_()[0]); const double H7_34167 = num(c.fn->held_()[1]); const Value a0_34190 = c.fn->held_()[2]; const Value b0_34191 = c.fn->held_()[3];  Value X_34223 = c[0]; 
return Value((f3887(X_34223, H7_34167, a0_34190, b0_34191) + d_34222));
}
// gate2 124313
Value f3942(Value K2_34551, Value P15_34552, double x_34553, double w_34554, Value o_34555) { Globals& G = *now_; if (missing(o_34555)) o_34555 = Value(object()); 
Value f3_34556 = ({ const Value t64286[] = {K2_34551}; call(G.near6_3193, undefined, t64286, uint32_t(1)); }); Value red_34557 = get(o_34555, NM(24), SITE(39779)); double h4_34558 = (w_34554 * 0.34); Value s2_34559 = ({ const Value t64287 = get(o_34555, NM(103), SITE(39780)); truthy(t64287) ? t64287 : Value(2.0); }); Value wood5_34560 = ({ const Value t64288[] = {(truthy(red_34557) ? G.VERM_3911 : element(G.WOOD5_4023, 1.0))}; call(f3_34556, undefined, t64288, uint32_t(1)); }); Value tile2_34561 = ({ const Value t64289[] = {({ const Value t64292 = get(o_34555, NM(1778), SITE(39781)); truthy(t64292) ? t64292 : ({ Value t64291 = G.TILE5_4022; element(t64291, ({ const Value t64290[] = {s2_34559, Value(3.0)}; call(G.mod2_3980, undefined, t64290, uint32_t(2)); })); }); })}; call(f3_34556, undefined, t64289, uint32_t(1)); });
(void)({ const Value t64293 = P15_34552; ({ const Value t64294[] = {Value(((x_34553 - (w_34554 / 2.0)) - 0.8)), Value(0.0), Value((w_34554 + 1.6)), Value(0.4), ({ const Value t64295[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_34556, undefined, t64295, uint32_t(1)); })}; invoke(t64293, NM(488), SITE(39782), t64294, uint32_t(5)); }); });
for (Walk t64296(listed({Value((-1.0)), Value(1.0)})); t64296.next();) { Value d_34563 = t64296.now();
{
(void)({ const Value t64297 = P15_34552; ({ const Value t64298[] = {Value(((x_34553 + ((num(d_34563) * w_34554) * 0.34)) - (w_34554 * 0.15))), Value(0.4), Value((w_34554 * 0.3)), Value(h4_34558), ({ const Value t64299[] = {listed({Value(132.0), Value(106.0), Value(82.0)})}; call(f3_34556, undefined, t64299, uint32_t(1)); })}; invoke(t64297, NM(488), SITE(39783), t64298, uint32_t(5)); }); });
if (less(get(P15_34552, NM(302), SITE(39784)), Value(4.0), 1)) {
{
(void)({ const Value t64300 = P15_34552; ({ const Value t64301[] = {listed({listed({Value(((x_34553 + ((num(d_34563) * w_34554) * 0.34)) - 0.9)), Value(0.6)}), listed({Value(((x_34553 + ((num(d_34563) * w_34554) * 0.34)) - 1.0)), Value((h4_34558 * 0.6))}), listed({Value(((x_34553 + ((num(d_34563) * w_34554) * 0.34)) - 0.3)), Value((h4_34558 * 0.86))}), listed({Value(((x_34553 + ((num(d_34563) * w_34554) * 0.34)) + 0.5)), Value((h4_34558 * 0.8))}), listed({Value(((x_34553 + ((num(d_34563) * w_34554) * 0.34)) + 1.0)), Value((h4_34558 * 0.5))}), listed({Value(((x_34553 + ((num(d_34563) * w_34554) * 0.34)) + 0.8)), Value(0.6)})}), ({ const Value t64302[] = {listed({Value(150.0), Value(62.0), Value(48.0)})}; call(f3_34556, undefined, t64302, uint32_t(1)); }), Value(false)}; invoke(t64300, NM(487), SITE(39785), t64301, uint32_t(3)); }); });
(void)({ const Value t64303 = P15_34552; ({ const Value t64304[] = {({ const Value t64305 = global(NM(122), SITE(39786)); ({ const Value t64306[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w3943, "", 2, {Value(x_34553), d_34563, Value(w_34554), Value(h4_34558)}, 2))}; invoke(t64305, NM(123), SITE(39787), t64306, uint32_t(2)); }); }), wood5_34560, Value(1.0)}; invoke(t64303, NM(210), SITE(39788), t64304, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t64307 = P15_34552; ({ const Value t64308[] = {({ const Value t64309 = listed({Value((-0.5)), Value((-0.18)), Value(0.18), Value(0.5)}); ({ const Value t64310[] = {Value(function(w3944, "", 1, {Value(x_34553), Value(w_34554), Value(h4_34558)}, 2))}; invoke(t64309, NM(16), SITE(39789), t64310, uint32_t(1)); }); }), wood5_34560, Value(Jmax(1.6, (0.55 * num(get(P15_34552, NM(302), SITE(39790))))))}; invoke(t64307, NM(210), SITE(39791), t64308, uint32_t(3)); }); });
(void)({ const Value t64311 = P15_34552; ({ const Value t64312[] = {Value(((x_34553 - (w_34554 / 2.0)) - 0.3)), Value((h4_34558 * 0.92)), Value((w_34554 + 0.6)), Value(0.5), wood5_34560}; invoke(t64311, NM(488), SITE(39792), t64312, uint32_t(5)); }); });
(void)({ const Value t64313[] = {K2_34551, P15_34552, Value(x_34553), Value((w_34554 * 0.98)), Value((h4_34558 + 0.4)), Value(0.6), red_34557}; call(G.brackets_4031, undefined, t64313, uint32_t(7)); });
(void)({ const Value t64314[] = {K2_34551, P15_34552, Value(x_34553), Value(w_34554), Value((h4_34558 + 0.95)), Value((w_34554 * 0.1)), tile2_34561, made(SHAPE(630), {TX(578), Value((w_34554 * 0.1)), Value((w_34554 * 0.02))})}; call(G.roof4_3935, undefined, t64314, uint32_t(8)); });
double y_34562 = ((h4_34558 + 0.95) + (w_34554 * 0.09));
(void)({ const Value t64315 = P15_34552; ({ const Value t64316[] = {Value((x_34553 - (w_34554 * 0.43))), Value(y_34562), Value((w_34554 * 0.86)), Value((w_34554 * 0.13)), ({ const Value t64317[] = {G.PLASTER4_4024}; call(f3_34556, undefined, t64317, uint32_t(1)); })}; invoke(t64315, NM(488), SITE(39793), t64316, uint32_t(5)); }); });
(void)({ const Value t64318 = P15_34552; ({ const Value t64319[] = {({ const Value t64320 = global(NM(122), SITE(39794)); ({ const Value t64321[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3945, "", 2, {Value(x_34553), Value(w_34554), Value(y_34562)}, 2))}; invoke(t64320, NM(123), SITE(39795), t64321, uint32_t(2)); }); }), wood5_34560, Value(Jmax(1.2, (0.34 * num(get(P15_34552, NM(302), SITE(39796))))))}; invoke(t64318, NM(210), SITE(39797), t64319, uint32_t(3)); }); });
(void)({ const Value t64322 = P15_34552; ({ const Value t64323[] = {Value((x_34553 - (w_34554 * 0.5))), Value((y_34562 - 0.1)), Value(w_34554), Value(0.3), wood5_34560, Value(false)}; invoke(t64322, NM(488), SITE(39798), t64323, uint32_t(6)); }); });
(void)({ const Value t64324 = P15_34552; ({ const Value t64325[] = {listed({listed({listed({Value((x_34553 - (w_34554 * 0.5))), Value((y_34562 + 0.9))}), listed({Value((x_34553 + (w_34554 * 0.5))), Value((y_34562 + 0.9))})})}), wood5_34560, Value(1.0)}; invoke(t64324, NM(210), SITE(39799), t64325, uint32_t(3)); }); });
if (truthy(get(o_34555, NM(91), SITE(39800)))) {
{
(void)({ const Value t64326 = P15_34552; ({ const Value t64327[] = {Value((x_34553 - 1.3)), Value((y_34562 + 0.4)), Value(2.6), Value(1.1), ({ const Value t64328[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_34556, undefined, t64328, uint32_t(1)); })}; invoke(t64326, NM(488), SITE(39801), t64327, uint32_t(5)); }); });
(void)({ const Value t64329 = P15_34552; ({ const Value t64330[] = {get(o_34555, NM(91), SITE(39802)), Value(x_34553), Value((y_34562 + 0.66)), Value((less(lengthOf(get(o_34555, NM(91), SITE(39803)), SITE(39804)), Value(3.0), 1) ? 0.54 : 0.7)), ({ const Value t64331 = K2_34551; ({ const Value t64332[] = {({ const Value t64333 = get(K2_34551, NM(207), SITE(39805)); ({ const Value t64334[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t64333, NM(193), SITE(39806), t64334, uint32_t(1)); }); })}; invoke(t64331, NM(479), SITE(39807), t64332, uint32_t(1)); }); })}; invoke(t64329, NM(39), SITE(39808), t64330, uint32_t(5)); }); });
}
}
(void)({ const Value t64335[] = {K2_34551, P15_34552, Value(x_34553), Value((w_34554 * 0.86)), Value(((y_34562 + (w_34554 * 0.13)) - 0.1)), Value(0.7), red_34557}; call(G.brackets_4031, undefined, t64335, uint32_t(7)); });
(void)({ const Value t64336[] = {K2_34551, P15_34552, Value(x_34553), Value((w_34554 * 0.86)), Value(((y_34562 + (w_34554 * 0.13)) + 0.5)), Value((w_34554 * 0.26)), tile2_34561, made(SHAPE(631), {Value((w_34554 * 0.13)), Value((w_34554 * 0.035))})}; call(G.roof4_3935, undefined, t64336, uint32_t(8)); });
if (truthy(get(o_34555, NM(1780), SITE(39809)))) {
(void)({ const Value t64337[] = {K2_34551, P15_34552, Value(x_34553), Value((h4_34558 * 0.62)), Value((w_34554 * 0.29)), Value((w_34554 * 0.34)), get(o_34555, NM(1780), SITE(39810)), listed({Value(204.0), Value(44.0), Value(36.0)}), listed({Value(24.0), Value(18.0), Value(18.0)})}; call(G.chochin_3939, undefined, t64337, uint32_t(9)); });
}
return undefined;
}
// commuter 124966
Value f3990(Value K2_34966, Value P15_34967, double x_34968, double dir_34969, bool head6_34970, bool tail4_34971, Value k_34972) { Globals& G = *now_; 
Value f3_34973 = ({ const Value t65534[] = {K2_34966}; call(G.near6_3193, undefined, t65534, uint32_t(1)); }); Value q2_34974 = ({ Value t65535 = G.LINE2_4046; element(t65535, double(i32(num(k_34972)) & i32(3.0))); }); const Value t65536 = K2_34966; needObject(t65536); Value L5_34975 = get(t65536, NM(207), SITE(40290)); double a2_34976 = (x_34968 - 9.9);
if ((({ Value t65539 = ({ const Value t65537 = P15_34967; ({ const Value t65538[] = {Value((a2_34976 + 20.0))}; invoke(t65537, NM(481), SITE(40291), t65538, uint32_t(1)); }); }); less(t65539, Value((num(get(get(K2_34966, NM(488), SITE(40292)), NM(7), SITE(40293))) - 5.0)), 0); }) || ({ Value t65542 = ({ const Value t65540 = P15_34967; ({ const Value t65541[] = {Value(a2_34976)}; invoke(t65540, NM(481), SITE(40294), t65541, uint32_t(1)); }); }); less(t65542, add(get(K2_34966, NM(526), SITE(40295)), Value(5.0)), 1); }))) {
return undefined;
}
(void)({ const Value t65543 = P15_34967; ({ const Value t65544[] = {Value(a2_34976), Value(1.0), Value(19.8), Value(2.75), ({ const Value t65545[] = {listed({Value(204.0), Value(208.0), Value(210.0)})}; call(f3_34973, undefined, t65545, uint32_t(1)); })}; invoke(t65543, NM(488), SITE(40296), t65544, uint32_t(5)); }); });
(void)({ const Value t65546 = P15_34967; ({ const Value t65547[] = {Value(a2_34976), Value(3.3), Value(19.8), Value(0.3), ({ const Value t65548[] = {q2_34974}; call(f3_34973, undefined, t65548, uint32_t(1)); }), Value(false)}; invoke(t65546, NM(488), SITE(40297), t65547, uint32_t(6)); }); });
(void)({ const Value t65549 = P15_34967; ({ const Value t65550[] = {Value(a2_34976), Value(1.5), Value(19.8), Value(0.22), ({ const Value t65551[] = {q2_34974}; call(f3_34973, undefined, t65551, uint32_t(1)); }), Value(false)}; invoke(t65549, NM(488), SITE(40298), t65550, uint32_t(6)); }); });
Value l_34977 = ({ const Value t65552 = K2_34966; ({ const Value t65553[] = {({ const Value t65554 = K2_34966; ({ const Value t65555[] = {({ const Value t65556 = K2_34966; ({ const Value t65557[] = {({ const Value t65558 = L5_34975; ({ const Value t65559[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t65558, NM(193), SITE(40299), t65559, uint32_t(1)); }); }), get(L5_34975, NM(506), SITE(40300)), Value(0.25)}; invoke(t65556, NM(480), SITE(40301), t65557, uint32_t(3)); }); }), listed({Value(255.0), Value(248.0), Value(224.0)}), Value((0.85 * num(({ const Value t65560[] = {K2_34966}; call(G.eve3_3926, undefined, t65560, uint32_t(1)); }))))}; invoke(t65554, NM(480), SITE(40302), t65555, uint32_t(3)); }); })}; invoke(t65552, NM(479), SITE(40303), t65553, uint32_t(1)); }); });
{ double e_34978 = 0.0;
for (; (e_34978 < 4.0); (e_34978 = (e_34978 + 1.0))) {
{
(void)({ const Value t65562 = P15_34967; ({ const Value t65563[] = {Value(((a2_34976 + 1.0) + (e_34978 * 4.9))), Value(1.95), Value(1.3), Value(1.6), ({ const Value t65564[] = {listed({Value(184.0), Value(190.0), Value(194.0)})}; call(f3_34973, undefined, t65564, uint32_t(1)); })}; invoke(t65562, NM(488), SITE(40304), t65563, uint32_t(5)); }); });
(void)({ const Value t65565 = P15_34967; ({ const Value t65566[] = {Value(((a2_34976 + 1.15) + (e_34978 * 4.9))), Value(2.4), Value(1.0), Value(0.85), l_34977, Value(false)}; invoke(t65565, NM(488), SITE(40305), t65566, uint32_t(6)); }); });
(void)({ const Value t65567 = P15_34967; ({ const Value t65568[] = {Value(((a2_34976 + 2.7) + (e_34978 * 4.9))), Value(2.4), Value(2.8), Value(0.85), l_34977, Value(false)}; invoke(t65567, NM(488), SITE(40306), t65568, uint32_t(6)); }); });
}
} }
if ((head6_34970 || tail4_34971)) {
{
double e_34979 = ((((head6_34970 ? 1.0 : (-1.0)) * dir_34969) > 0.0) ? (a2_34976 + 18.9) : (a2_34976 - 0.05));
(void)({ const Value t65569 = P15_34967; ({ const Value t65570[] = {Value(e_34979), Value(2.2), Value(0.95), Value(1.2), ({ const Value t65571[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_34973, undefined, t65571, uint32_t(1)); })}; invoke(t65569, NM(488), SITE(40307), t65570, uint32_t(5)); }); });
if ((less(({ const Value t65572[] = {K2_34966}; call(G.eve3_3926, undefined, t65572, uint32_t(1)); }), Value(0.05), 1) || head6_34970)) {
(void)({ const Value t65573[] = {K2_34966, ({ const Value t65574 = P15_34967; ({ const Value t65575[] = {Value(((((head6_34970 ? 1.0 : (-1.0)) * dir_34969) > 0.0) ? (a2_34976 + 19.9) : a2_34976))}; invoke(t65574, NM(481), SITE(40308), t65575, uint32_t(1)); }); }), ({ const Value t65576 = P15_34967; ({ const Value t65577[] = {Value(1.6)}; invoke(t65576, NM(485), SITE(40309), t65577, uint32_t(1)); }); }), Value((2.4 * num(get(P15_34967, NM(302), SITE(40310))))), (head6_34970 ? listed({Value(255.0), Value(246.0), Value(220.0)}) : G.RED17_3910), Value((0.3 + (0.5 * num(({ const Value t65578[] = {K2_34966}; call(G.eve3_3926, undefined, t65578, uint32_t(1)); })))))}; call(G.glow3_3197, undefined, t65573, uint32_t(6)); });
}
}
}
(void)({ const Value t65579 = P15_34967; ({ const Value t65580[] = {Value((a2_34976 + 2.0)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t65581[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_34973, undefined, t65581, uint32_t(1)); })}; invoke(t65579, NM(488), SITE(40311), t65580, uint32_t(5)); }); });
(void)({ const Value t65582 = P15_34967; ({ const Value t65583[] = {Value((a2_34976 + 14.4)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t65584[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_34973, undefined, t65584, uint32_t(1)); })}; invoke(t65582, NM(488), SITE(40312), t65583, uint32_t(5)); }); });
(void)({ const Value t65585 = P15_34967; ({ const Value t65586[] = {listed({listed({listed({Value((a2_34976 + 9.0)), Value(3.75)}), listed({Value((a2_34976 + 9.8)), Value(4.7)}), listed({Value((a2_34976 + 10.6)), Value(3.75)})})}), ({ const Value t65587[] = {listed({Value(80.0), Value(82.0), Value(86.0)})}; call(f3_34973, undefined, t65587, uint32_t(1)); }), Value(1.0)}; invoke(t65585, NM(210), SITE(40313), t65586, uint32_t(3)); }); });
return undefined;
}
// farwall 126206
Value f4018(Value K2_35187) { Globals& G = *now_; 
if ((!truthy(get(({ Value t66236 = get(K2_35187, NM(619), SITE(40658)); element(t66236, get(K2_35187, NM(620), SITE(40659))); }), NM(1253), SITE(40660))) && !truthy(get(({ Value t66237 = get(K2_35187, NM(619), SITE(40661)); element(t66237, get(K2_35187, NM(622), SITE(40662))); }), NM(1253), SITE(40663))))) {
return undefined;
}
const Value t66238 = K2_35187; needObject(t66238); Value L5_35188 = get(t66238, NM(207), SITE(40664)); Value css12_35189 = get(t66238, NM(479), SITE(40665)); Value mixc18_35190 = get(t66238, NM(480), SITE(40666)); Value f3_35191 = get(t66238, NM(116), SITE(40667)); Value dz_35192 = get(t66238, NM(517), SITE(40668)); Value PX_35193 = get(t66238, NM(523), SITE(40669)); Value PY_35194 = get(t66238, NM(524), SITE(40670)); Value world_35195 = get(t66238, NM(515), SITE(40671)); Value c2_35196 = get(t66238, NM(186), SITE(40672)); Value z_35197 = add(get(K2_35187, NM(1601), SITE(40673)), Value(0.7)); double m3_35198 = (num(f3_35191) / num(add(z_35197, dz_35192))); Value F6_35199 = ({ const Value t66239[] = {K2_35187}; call(G.near6_3193, undefined, t66239, uint32_t(1)); }); double thin4_35200 = (1.0 - (0.8 * num(({ const Value t66240[] = {Value(((num(get(K2_35187, NM(618), SITE(40674))) * m3_35198) / 14.0))}; call(G.clamp4_264, undefined, t66240, uint32_t(1)); }))));
for (Walk t66241(({ const Value t66243[] = {K2_35187, Value(10.0), Value(function(w4019, "", 1, {K2_35187}, 2))}; call(G.runs2_4066, undefined, t66243, uint32_t(3)); })); t66241.next();) { const Value t66242 = listOf(t66241.now()); Value a2_35202 = element(t66242, 0.0); Value b_35203 = element(t66242, 1.0);
{
(void)({ const Value t66244[] = {K2_35187, a2_35202, b_35203, z_35197, Value((-0.2)), Value(1.05), ({ const Value t66245[] = {listed({Value(178.0), Value(176.0), Value(168.0)})}; call(F6_35199, undefined, t66245, uint32_t(1)); })}; call(G.band5_4067, undefined, t66244, uint32_t(7)); });
(void)({ const Value t66246[] = {K2_35187, a2_35202, b_35203, z_35197, Value(0.93), Value(1.05), ({ const Value t66247[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(F6_35199, undefined, t66247, uint32_t(1)); })}; call(G.band5_4067, undefined, t66246, uint32_t(7)); });
for (Walk t66248(({ const Value t66250[] = {K2_35187, Value(10.0), Value(function(w4020, "", 1, {a2_35202, b_35203, world_35195}, 2))}; call(G.runs2_4066, undefined, t66250, uint32_t(3)); })); t66248.next();) { const Value t66249 = listOf(t66248.now()); Value p_35205 = element(t66249, 0.0); Value q2_35206 = element(t66249, 1.0);
{
Value clear2_35207 = ({ const Value t66251[] = {world_35195, p_35205}; call(G.clearWall_1473, undefined, t66251, uint32_t(2)); });
(void)({ const Value t66252[] = {K2_35187, p_35205, q2_35206, z_35197, Value(1.05), Value(3.1), (truthy(clear2_35207) ? ({ const Value t66253[] = {({ const Value t66254[] = {({ const Value t66255 = L5_35188; ({ const Value t66256[] = {listed({Value(150.0), Value(176.0), Value(186.0)})}; invoke(t66255, NM(193), SITE(40675), t66256, uint32_t(1)); }); }), get(L5_35188, NM(506), SITE(40676)), Value(0.5)}; call(mixc18_35190, undefined, t66254, uint32_t(3)); }), Value(0.34)}; call(css12_35189, undefined, t66253, uint32_t(2)); }) : ({ const Value t66257[] = {listed({Value(186.0), Value(190.0), Value(186.0)})}; call(F6_35199, undefined, t66257, uint32_t(1)); }))}; call(G.band5_4067, undefined, t66252, uint32_t(7)); });
if (!truthy(clear2_35207)) {
(void)({ const Value t66258[] = {K2_35187, p_35205, q2_35206, z_35197, Value(1.7), Value(1.86), ({ const Value t66259[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(F6_35199, undefined, t66259, uint32_t(1)); })}; call(G.band5_4067, undefined, t66258, uint32_t(7)); });
}
(void)({ const Value t66260[] = {K2_35187, p_35205, q2_35206, z_35197, Value(4.0), Value(1.05), Value(3.15), ({ const Value t66261[] = {({ const Value t66262[] = {({ const Value t66263 = L5_35188; ({ const Value t66264[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t66263, NM(193), SITE(40677), t66264, uint32_t(1)); }); }), get(L5_35188, NM(104), SITE(40678)), Value(0.2)}; call(mixc18_35190, undefined, t66262, uint32_t(3)); }), Value((0.75 * thin4_35200))}; call(css12_35189, undefined, t66261, uint32_t(2)); }), Value(1.1)}; call(G.posts_4068, undefined, t66260, uint32_t(9)); });
(void)({ const Value t66265[] = {K2_35187, p_35205, q2_35206, z_35197, Value(3.05), Value(3.2), ({ const Value t66266[] = {listed({Value(130.0), Value(136.0), Value(138.0)})}; call(F6_35199, undefined, t66266, uint32_t(1)); })}; call(G.band5_4067, undefined, t66265, uint32_t(7)); });
}
}
(void)({ const Value t66267[] = {K2_35187, a2_35202, b_35203, z_35197, Value(8.0), Value(0.0), Value(0.95), ({ const Value t66268[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * thin4_35200))}; call(css12_35189, undefined, t66268, uint32_t(2)); }), Value(1.0)}; call(G.posts_4068, undefined, t66267, uint32_t(9)); });
if (less(({ const Value t66269[] = {K2_35187}; call(G.eve3_3926, undefined, t66269, uint32_t(1)); }), Value(0.05), 1)) {
{ double X_35208 = (std::ceil((num(a2_35202) / 8.0)) * 8.0);
for (; less(Value(X_35208), b_35203, 0); (void)(X_35208 = (X_35208 + 8.0))) {
{
(void)({ const Value t66273 = ({ const Value t66271[] = {listed({Value(255.0), Value(176.0), Value(70.0)}), Value(((0.8 * num(({ const Value t66272[] = {K2_35187}; call(G.eve3_3926, undefined, t66272, uint32_t(1)); }))) * thin4_35200))}; call(css12_35189, undefined, t66271, uint32_t(2)); }); set(c2_35196, NM(27), t66273, SITE(40679)); t66273; });
(void)({ const Value t66274 = c2_35196; ({ const Value t66275[] = {Value((num(({ const Value t66276[] = {Value(X_35208), z_35197}; call(PX_35193, undefined, t66276, uint32_t(2)); })) - 1.0)), ({ const Value t66277[] = {add(({ const Value t66278 = world_35195; ({ const Value t66279[] = {Value(X_35208)}; invoke(t66278, NM(42), SITE(40680), t66279, uint32_t(1)); }); }), Value(0.8)), z_35197}; call(PY_35194, undefined, t66277, uint32_t(2)); }), Value(2.0), Value(1.6)}; invoke(t66274, NM(46), SITE(40681), t66275, uint32_t(4)); }); });
}
} }
}
}
}
(void)f4021(K2_35187, (-1.0), ({ Value t66280 = get(K2_35187, NM(1601), SITE(40682)); add(t66280, get(G.MAST_1462, NM(442), SITE(40683))); }));
return undefined;
}
// walls 129303
Value f4043(Value c2_35434, double W9_35435, double H7_35436, double k_35437, double k2_35438, Value m3_35439, double ox_35440, double oy_35441) { 
Value d_35442 = get(({ const Value t66781 = c2_35434; ({ const Value t66782[] = {Value(0.0), Value(0.0), Value(W9_35435), Value(H7_35436)}; invoke(t66781, NM(242), SITE(41004), t66782, uint32_t(4)); }); }), NM(235), SITE(41005)); double step5_35443 = Jmax(1.0, Jround(((k_35437 * num(m3_35439)) * 0.5))); double foot8_35444 = std::floor(Jmin((H7_35436 - 1.0), Jround((oy_35441 * k2_35438)))); Value top3_35445 = Value(array()); Value out10_35446 = Value(array());
{ double x_35452 = 0.0;
for (; (x_35452 < W9_35435); (void)(x_35452 = (x_35452 + step5_35443))) {
{
double y_35453 = 0.0;
while (((y_35453 < foot8_35444) && less(element(d_35442, ((({ double t66784 = (y_35453 * W9_35435); (t66784 + x_35452); }) * 4.0) + 3.0)), Value(200.0), 0))) {
(y_35453 = (y_35453 + 1.0));
}
double full_35454 = 0.0;
{ double e_35456 = y_35453;
for (; (e_35456 < foot8_35444); (void)(e_35456 = (e_35456 + 4.0))) {
if (less(element(d_35442, ((({ double t66786 = (e_35456 * W9_35435); (t66786 + x_35452); }) * 4.0) + 3.0)), Value(200.0), 1)) {
(full_35454 = (full_35454 + 1.0));
}
} }
bool solid3_35455 = ({ double t66787 = (full_35454 * 4.0); (t66787 > ((foot8_35444 - y_35453) * 0.8)); });
(void)({ const Value t66788 = top3_35445; ({ const Value t66789[] = {Value((solid3_35455 ? (((foot8_35444 - y_35453) / k2_35438) / num(m3_35439)) : 0.0))}; invoke(t66788, NM(2), SITE(41006), t66789, uint32_t(1)); }); });
}
} }
Value raw_35447 = ({ const Value t66790 = top3_35445; invoke(t66790, NM(74), SITE(41007), nullptr, uint32_t(0)); }); double n3_35448 = Jmax(2.0, Jround((((2.6 * k_35437) * num(m3_35439)) / step5_35443))); Value low9_35449 = ({ const Value t66791 = top3_35445; ({ const Value t66792[] = {Value(function(w4044, "", 2, {Value(n3_35448), top3_35445}, 2))}; invoke(t66791, NM(16), SITE(41008), t66792, uint32_t(1)); }); });
{ double i_35461 = 0.0;
for (; ({ double t66794 = i_35461; less(Value(t66794), lengthOf(top3_35445, SITE(41009)), 0); }); (i_35461 = (i_35461 + 1.0))) {
{
double v_35462 = 0.0;
{ double e_35463 = Jmax(0.0, ((i_35461 - n3_35448) + 1.0));
for (; ({ double t66796 = e_35463; (t66796 <= i_35461); }); (e_35463 = (e_35463 + 1.0))) {
(void)(v_35462 = ({ double t66797 = v_35462; Jmax(t66797, num(element(low9_35449, e_35463))); }));
} }
(void)({ double t66799 = i_35461; ({ const double t66798 = v_35462; put(top3_35445, Value(t66799), Value(t66798)); t66798; }); });
}
} }
Value thin4_35450 = Value(array());
{ double i_35464 = 0.0;
for (; ({ double t66801 = i_35464; less(Value(t66801), lengthOf(raw_35447, SITE(41010)), 0); }); (i_35464 = (i_35464 + 1.0))) {
if ((less(element(raw_35447, i_35464), Value(3.5), 1) && less(element(top3_35445, i_35464), Value(2.0), 0))) {
{
double e_35465 = i_35464;
while (((({ double t66802 = (e_35465 + 1.0); less(Value(t66802), lengthOf(raw_35447, SITE(41011)), 0); }) && less(element(raw_35447, (e_35465 + 1.0)), Value(3.5), 1)) && less(element(top3_35445, (e_35465 + 1.0)), Value(2.0), 0))) {
(e_35465 = (e_35465 + 1.0));
}
(void)({ const Value t66803 = thin4_35450; ({ const Value t66804[] = {listed({Value(((((((({ double t66805 = i_35464; (t66805 + e_35465); }) + 1.0) / 2.0) * step5_35443) / k_35437) - ox_35440) / num(m3_35439))), ({ const Value t66806 = global(NM(14), SITE(41012)); ({ Arr* t66807 = array(1); spread(t66807, ({ const Value t66808 = raw_35447; ({ const Value t66809[] = {Value(i_35464), Value((e_35465 + 1.0))}; invoke(t66808, NM(74), SITE(41013), t66809, uint32_t(2)); }); })); const Value t66807r = invoke(t66806, NM(130), SITE(41014), t66807->a, uint32_t(t66807->n)); keep(t66807); t66807r; }); })})}; invoke(t66803, NM(2), SITE(41015), t66804, uint32_t(1)); }); });
(void)(i_35464 = e_35465);
}
}
} }
(void)({ const Value t66811 = made(SHAPE(650), {Value(((-ox_35440) / num(m3_35439))), Value(((step5_35443 / k_35437) / num(m3_35439))), ({ const Value t66810 = top3_35445; invoke(t66810, NM(74), SITE(41016), nullptr, uint32_t(0)); }), thin4_35450}); set(out10_35446, NM(663), t66811, SITE(41017)); t66811; });

{ double i_35480 = 1.0;
for (; ({ double t66813 = i_35480; less(Value(t66813), lengthOf(top3_35445, SITE(41018)), 0); }); (i_35480 = (i_35480 + 1.0))) {
for (Walk t66814(listed({Value(1.0), Value((-1.0))})); t66814.next();) { Value s2_35481 = t66814.now();
{
Value a2_35482 = (less(s2_35481, Value(0.0), 1) ? element(top3_35445, (i_35480 - 1.0)) : element(top3_35445, i_35480)); Value b_35483 = (less(s2_35481, Value(0.0), 1) ? element(top3_35445, i_35480) : element(top3_35445, (i_35480 - 1.0)));
if ((((num(b_35483) - num(a2_35482)) < 1.6) || less(b_35483, Value(2.5), 0))) {
continue;
}
double x_35484 = Jmin((W9_35435 - 1.0), Jmax(0.0, ((less(s2_35481, Value(0.0), 1) ? (i_35480 + 1.0) : (i_35480 - 2.0)) * step5_35443)));
Value up6_35485 = f4045(x_35484, s2_35481, 3.4, (num(b_35483) * 0.85), k_35437, m3_35439, k2_35438, foot8_35444, W9_35435, d_35442);
if (truthy(f4046(up6_35485))) {
continue;
}
Value l0_35487 = f4045(x_35484, s2_35481, 0.7, 2.5, k_35437, m3_35439, k2_35438, foot8_35444, W9_35435, d_35442); Value low10_35489 = (truthy(({ const bool t66823 = !truthy(up6_35485); t66823 ? Value(t66823) : ({ const Value t66822 = ({ const Value t66816 = l0_35487; !truthy(t66816) ? t66816 : Value(({ Value t66815 = f4047(l0_35487); less(t66815, add(f4047(up6_35485), Value(20.0)), 1); })); }); !truthy(t66822) ? t66822 : Value((({ Value t66821 = ({ const Value t66817 = global(NM(14), SITE(41019)); ({ Arr* t66818 = array(1); spread(t66818, l0_35487); const Value t66818r = invoke(t66817, NM(130), SITE(41020), t66818->a, uint32_t(t66818->n)); keep(t66818); t66818r; }); }); (num(t66821) - num(({ const Value t66819 = global(NM(14), SITE(41021)); ({ Arr* t66820 = array(1); spread(t66820, l0_35487); const Value t66820r = invoke(t66819, NM(134), SITE(41022), t66820->a, uint32_t(t66820->n)); keep(t66820); t66820r; }); }))); }) < 90.0)); }); })) ? l0_35487 : up6_35485);
if (truthy(low10_35489)) {
(void)({ const Value t66824 = out10_35446; ({ const Value t66825[] = {listed({Value(((((i_35480 * step5_35443) / k_35437) - ox_35440) / num(m3_35439))), b_35483, ({ const Value t66826 = up6_35485; truthy(t66826) ? t66826 : low10_35489; }), s2_35481, low10_35489})}; invoke(t66824, NM(2), SITE(41023), t66825, uint32_t(1)); }); });
}
}
}
} }
return out10_35446;
}
// function 129468
Value w4060(const Call& c) { (void)c;   const Value w_35570 = c.fn->held_()[0]; const double S03_35567 = num(c.fn->held_()[1]); const Value len3_35568 = c.fn->held_()[2];  Value u_35573 = c[0]; 
return Value(less(({ const Value t66999 = w_35570; ({ const Value t67000[] = {Value((S03_35567 + (num(u_35573) * num(len3_35568)))), Value(function(w4061, "", 1, {}, 2))}; invoke(t66999, NM(267), SITE(41081), t67000, uint32_t(2)); }); }), Value(0.1), 1));
}
// r4 129489
Value f4065(Value n3_35617, Value e_35618, Value seed2_35603) { Globals& G = *now_; if (missing(e_35618)) e_35618 = Value(0.0); 
return ({ const Value t67032[] = {seed2_35603, n3_35617, e_35618}; call(G.hash_268, undefined, t67032, uint32_t(3)); });
}
// q2 130786
Value f4292(Value v_37202, Box* e_37200, double l_37198, Value B14_37181, Value to2_37199) { 
Value u_37203 = add(Value(((num(add(e_37200->v, Value(0.5))) * l_37198) / 7.0)), v_37202);
return listed({({ Value t69606 = element(B14_37181, 0.0); add(t69606, Value((num(element(to2_37199, 0.0)) * num(u_37203)))); }), ({ Value t69607 = element(B14_37181, 1.0); add(t69607, Value((num(element(to2_37199, 1.0)) * num(u_37203)))); }), ({ Value t69608 = element(B14_37181, 2.0); add(t69608, Value((num(element(to2_37199, 2.0)) * num(u_37203)))); })});
}
Value w4292(const Call& c) { (void)c; Box* e_37200 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double l_37198 = num(c.fn->held_()[1]); const Value B14_37181 = c.fn->held_()[2]; const Value to2_37199 = c.fn->held_()[3]; return Value(f4292(c[0], e_37200, l_37198, B14_37181, to2_37199)); }
// function 130860
Value w4317(const Call& c) { (void)c;   const Value sd_37283 = c.fn->held_()[0]; const Value P15_37288 = c.fn->held_()[1]; Box* i_37303 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* j_37304 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e_37320 = c[0]; 
return f4311(add(Value(40.0), e_37320), sd_37283, P15_37288, i_37303, j_37304);
}
// joint3 134828
Value f4456(Value X_38546, double f3_38547, double w_38548, Value out10_38527, Value L5_38528, Value R6_38529) { if (missing(f3_38547)) f3_38547 = 0.62; if (missing(w_38548)) w_38548 = 0.06; 
return ({ const Value t71840 = out10_38527; ({ const Value t71841[] = {made(SHAPE(684), {listed({listed({X_38546, L5_38528}), listed({X_38546, R6_38529})}), Value(w_38548), listed({Value(f3_38547), Value(f3_38547), Value(f3_38547)})})}; invoke(t71840, NM(2), SITE(44219), t71841, uint32_t(1)); }); });
}
// tar5 134867
Value f4466(Value X_38602, double l_38603, Value o_38604, double w_38605, Value v_38606, Value h4_38607, double seam_38608, Value out10_38527) { if (missing(seam_38608)) seam_38608 = 0.5; 
bool whole3_38609 = (l_38603 > 9.0); double n3_38610 = (whole3_38609 ? 1.0 : ((l_38603 > 3.0) ? 3.0 : 2.0)); Value f3_38611 = listed({v_38606, Value((num(v_38606) * 0.99)), Value((num(v_38606) * 0.965))}); double e_38612 = (0.5 * (num(({ const Value t71912[] = {Value(90.0)}; call(h4_38607, undefined, t71912, uint32_t(1)); })) - 0.5)); Value at19_38613 = listed({Value(0.0)});
{ double k_38617 = 1.0;
for (; (k_38617 < n3_38610); (k_38617 = (k_38617 + 1.0))) {
(void)({ const Value t71914 = at19_38613; ({ const Value t71915[] = {Value(((l_38603 * ({ double t71917 = k_38617; (t71917 + (0.5 * (num(({ const Value t71916[] = {Value(91.0), Value(k_38617)}; call(h4_38607, undefined, t71916, uint32_t(2)); })) - 0.5))); })) / n3_38610))}; invoke(t71914, NM(2), SITE(44231), t71915, uint32_t(1)); }); });
} }
(void)({ const Value t71918 = at19_38613; ({ const Value t71919[] = {Value(l_38603)}; invoke(t71918, NM(2), SITE(44232), t71919, uint32_t(1)); }); });
Value up6_38615 = ({ const Value t71920 = at19_38613; ({ const Value t71921[] = {Value(function(w4468, "", 2, {X_38602, Value(n3_38610), Value(e_38612), o_38604, Value(whole3_38609), h4_38607, Value(w_38605)}, 2))}; invoke(t71920, NM(16), SITE(44233), t71921, uint32_t(1)); }); }); Value low9_38616 = ({ const Value t71922 = at19_38613; ({ const Value t71923[] = {Value(function(w4469, "", 2, {X_38602, Value(n3_38610), Value(e_38612), h4_38607, o_38604, Value(w_38605), Value(whole3_38609)}, 2))}; invoke(t71922, NM(16), SITE(44234), t71923, uint32_t(1)); }); });
{ double k_38624 = 0.0;
for (; (k_38624 < n3_38610); (k_38624 = (k_38624 + 1.0))) {
{
(void)({ const Value t71925 = out10_38527; ({ const Value t71926[] = {made(SHAPE(680), {listed({element(up6_38615, k_38624), element(up6_38615, (k_38624 + 1.0)), element(low9_38616, (k_38624 + 1.0)), element(low9_38616, k_38624)}), f3_38611, Value(1.0)})}; invoke(t71925, NM(2), SITE(44235), t71926, uint32_t(1)); }); });
if (!whole3_38609) {
{
(void)f4463(listed({element(up6_38615, k_38624), element(up6_38615, (k_38624 + 1.0))}), 0.06, seam_38608, 2.0, out10_38527);
(void)f4463(listed({element(low9_38616, (k_38624 + 1.0)), element(low9_38616, k_38624)}), 0.06, seam_38608, 2.0, out10_38527);
}
}
}
} }
(void)f4463(listed({element(up6_38615, n3_38610), element(low9_38616, n3_38610)}), 0.06, seam_38608, 2.0, out10_38527);
(void)f4463(listed({element(low9_38616, 0.0), element(up6_38615, 0.0)}), 0.06, seam_38608, 2.0, out10_38527);
return undefined;
}
// atCut 137927
Value f4625(Value a2_39740, Value b_39741, Value cut3_39727, Value c0_39728, Value c1_39729) { Globals& G = *now_; 
return ({ const Value t74059 = cut3_39727; !truthy(t74059) ? t74059 : Value((((!truthy(element(cut3_39727, 2.0)) && less(({ const Value t74055[] = {Value((num(element(a2_39740, 0.0)) - num(c0_39728)))}; call(G.abs10_4507, undefined, t74055, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t74056[] = {Value((num(element(b_39741, 0.0)) - num(c0_39728)))}; call(G.abs10_4507, undefined, t74056, uint32_t(1)); }), Value(0.001), 0)) || ((!truthy(element(cut3_39727, 3.0)) && less(({ const Value t74057[] = {Value((num(element(a2_39740, 0.0)) - num(c1_39729)))}; call(G.abs10_4507, undefined, t74057, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t74058[] = {Value((num(element(b_39741, 0.0)) - num(c1_39729)))}; call(G.abs10_4507, undefined, t74058, uint32_t(1)); }), Value(0.001), 0)))); });
}
// function 138084
Value w4667(const Call& c) { (void)c;     Value a2_39985 = c[0]; Value b_39986 = c[1]; 
return Value(({ Value t74285 = element(a2_39985, 0.0); (num(t74285) - num(element(b_39986, 0.0))); }));
}
// lanes 139813
Value w4827(const Call& c) { (void)c;      
return Value(0.0);
}
// state4 140697
double f4939(double i_41731, double i0_41718, double i1_41719, Value list5_41717, double G23_41713) { Globals& G = *now_; 
return (((i_41731 < i0_41718) || (i_41731 >= i1_41719)) ? 0.0 : (truthy(({ const Value t77322[] = {list5_41717, Value(((i_41731 + 0.5) * G23_41713)), Value(13.0)}; call(G.clear_999, undefined, t77322, uint32_t(3)); })) ? 2.0 : 1.0));
}
// far8 140776
double f4949(Value p_41801) { 
return ((-num(get(p_41801, NM(768), SITE(48148)))) - 10.4);
}
Value w4949(const Call& c) { (void)c;  return Value(f4949(c[0])); }
// split3 144129
Value f5015(Value poly2_42166, Value f3_42167) { 
Value v_42168 = ({ const Value t77779 = poly2_42166; ({ const Value t77780[] = {Value(function(w5016, "", 1, {f3_42167}, 2))}; invoke(t77779, NM(16), SITE(48350), t77780, uint32_t(1)); }); });
if (truthy(({ const Value t77781 = v_42168; ({ const Value t77782[] = {Value(function(w5017, "", 1, {}, 2))}; invoke(t77781, NM(529), SITE(48351), t77782, uint32_t(1)); }); }))) {
return listed({null, poly2_42166});
}
if (truthy(({ const Value t77783 = v_42168; ({ const Value t77784[] = {Value(function(w5018, "", 1, {}, 2))}; invoke(t77783, NM(529), SITE(48352), t77784, uint32_t(1)); }); }))) {
return listed({poly2_42166, null});
}
Value a2_42169 = Value(array()); Value b_42170 = Value(array());
(void)({ const Value t77785 = poly2_42166; ({ const Value t77786[] = {Value(function(w5019, "", 2, {poly2_42166, v_42168, a2_42169, b_42170}, 2))}; invoke(t77785, NM(21), SITE(48353), t77786, uint32_t(1)); }); });
return listed({(less(lengthOf(a2_42169, SITE(48354)), Value(2.0), 1) ? a2_42169 : null), (less(lengthOf(b_42170, SITE(48355)), Value(2.0), 1) ? b_42170 : null)});
}
// function 144208
Value w5038(const Call& c) { (void)c;   const Value z_42281 = c.fn->held_()[0]; const double d_42282 = num(c.fn->held_()[1]); Box* y_42287 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value A3_42189 = c.fn->held_()[3]; const Value high4_42188 = c.fn->held_()[4]; const Value S44_42187 = c.fn->held_()[5];  Value e_42288 = c[0]; 
return Value(({ Value t78066 = f5024(add(z_42281, Value(((d_42282 * num(e_42288)) * 0.6))), A3_42189); f5023(t78066, f5025(y_42287->v, A3_42189), high4_42188, S44_42187); }));
}
// function 144663
Value w5109(const Call& c) { (void)c;   const double n3_42678 = num(c.fn->held_()[0]); Box* a2_42679 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_42698 = c[0]; Value i_42699 = c[1]; 
double r4_42700 = Jmin(Jmin(9.0, num(i_42699)), (n3_42678 - num(i_42699)));
double s2_42701 = 0.0; double g_42702 = 0.0;
{ double e_42703 = (-r4_42700);
for (; (e_42703 <= r4_42700); (e_42703 = (e_42703 + 1.0))) {
{
double q2_42704 = ((r4_42700 + 1.0) - std::fabs(e_42703));
(void)(s2_42701 = ({ double t79335 = s2_42701; (t79335 + (q2_42704 * num(({ Value t79334 = a2_42679->v; element(t79334, add(i_42699, Value(e_42703))); })))); }));
(void)(g_42702 = (g_42702 + q2_42704));
}
} }
return Value(({ double t79336 = s2_42701; (t79336 / g_42702); }));
}
// function 145025
Value w5201(const Call& c) { Globals& G = *now_; (void)c;   const Value l_43139 = c.fn->held_()[0]; const double X_43136 = num(c.fn->held_()[1]); const Value w0_43137 = c.fn->held_()[2]; const Value p_43134 = c.fn->held_()[3]; const Value w1_43138 = c.fn->held_()[4];  const Value t79750 = listOf(c[0]); Value z_43158 = element(t79750, 0.0); Value t_43159 = element(t79750, 1.0); Value i_43160 = c[1]; 
Value u_43161 = element(l_43139, Jmax(0.0, (num(i_43160) - 1.0))); Value v_43162 = element(l_43139, ({ double t79751 = (num(lengthOf(l_43139, SITE(49479))) - 1.0); Jmin(t79751, num(add(i_43160, Value(1.0)))); })); double k_43163 = ({ double t79754 = ({ Value t79752 = element(v_43162, 1.0); (num(t79752) - num(element(u_43161, 1.0))); }); (t79754 / Jmax(0.1, ({ Value t79753 = element(v_43162, 0.0); (num(t79753) - num(element(u_43161, 0.0))); }))); }); Value o_43164 = listed({listed({listed({add(Value(X_43136), w0_43137), get(p_43134, NM(8), SITE(49480)), z_43158}), ({ const Value t79755[] = {listed({Value(1.0), Value(0.1), Value(0.0)})}; call(G.norm2_4764, undefined, t79755, uint32_t(1)); })})});
{ double e_43165 = 0.0;
for (; (e_43165 <= 6.0); (e_43165 = (e_43165 + 1.0))) {
{
double A3_43166 = (((e_43165 / 6.0) * M_PI) / 2.0);
(void)({ const Value t79757 = o_43164; ({ const Value t79758[] = {listed({listed({Value(({ double t79760 = ({ Value t79759 = add(Value(X_43136), w1_43138); (num(t79759) - num(get(p_43134, NM(61), SITE(49481)))); }); (t79760 + (num(get(p_43134, NM(61), SITE(49482))) * std::cos(A3_43166))); })), Value(({ double t79762 = ({ double t79761 = (num(t_43159) - 1.0); (t79761 - num(get(p_43134, NM(61), SITE(49483)))); }); (t79762 + (num(get(p_43134, NM(61), SITE(49484))) * std::sin(A3_43166))); })), z_43158}), ({ const Value t79763[] = {listed({Value(std::cos(A3_43166)), Value(std::sin(A3_43166)), Value(((-k_43163) * std::sin(A3_43166)))})}; call(G.norm2_4764, undefined, t79763, uint32_t(1)); })})}; invoke(t79757, NM(2), SITE(49485), t79758, uint32_t(1)); }); });
}
} }
(void)({ const Value t79764 = o_43164; ({ const Value t79765[] = {listed({listed({Value((X_43136 + ((num(w1_43138) - num(get(p_43134, NM(61), SITE(49486)))) * 0.5))), Value((num(t_43159) - 0.25)), z_43158}), ({ const Value t79766[] = {listed({Value(0.05), Value(1.0), Value((-k_43163))})}; call(G.norm2_4764, undefined, t79766, uint32_t(1)); })}), listed({listed({Value(X_43136), t_43159, z_43158}), ({ const Value t79767[] = {listed({Value(0.0), Value(1.0), Value((-k_43163))})}; call(G.norm2_4764, undefined, t79767, uint32_t(1)); })})}; invoke(t79764, NM(2), SITE(49487), t79765, uint32_t(2)); }); });
{ double e_43167 = (num(lengthOf(o_43164, SITE(49488))) - 2.0);
for (; (e_43167 >= 0.0); (e_43167 = (e_43167 - 1.0))) {
(void)({ const Value t79769 = o_43164; ({ const Value t79770[] = {listed({listed({Value(((2.0 * X_43136) - num(element(element(element(o_43164, e_43167), 0.0), 0.0)))), element(element(element(o_43164, e_43167), 0.0), 1.0), z_43158}), listed({Value((-num(element(element(element(o_43164, e_43167), 1.0), 0.0)))), element(element(element(o_43164, e_43167), 1.0), 1.0), element(element(element(o_43164, e_43167), 1.0), 2.0)})})}; invoke(t79769, NM(2), SITE(49489), t79770, uint32_t(1)); }); });
} }
return o_43164;
}
// function 148534
Value w5329(const Call& c) { (void)c;     Value n4_44041 = c[0]; 
return Value((num(n4_44041) * 0.5));
}
// function 148673
Value w5334(const Call& c) { (void)c;   const Value T6_44048 = c.fn->held_()[0];  Value n3_44069 = c[0]; Value i_44070 = c[1]; 
return add(n3_44069, Value(((num(element(get(T6_44048, NM(133), SITE(50223)), i_44070)) - num(n3_44069)) * 0.38)));
}
// fun 155992
bool f5398(Value c2_44624) { Globals& G = *now_; 
return ({ Value t82129 = ({ const Value t82128[] = {c2_44624}; call(G.headOf2_5146, undefined, t82128, uint32_t(1)); }); equal(t82129, G.FUN_5144); });
}
Value w5398(const Call& c) { (void)c;  return Value(f5398(c[0])); }
// untilStop 156675
Value f5431(Value ghost2_44770, Value finish2_44771, Value end2_44772) { 
Value n3_44773 = ({ const Value t82412 = ghost2_44770; ({ const Value t82413[] = {Value(function(w5432, "", 1, {finish2_44771}, 2))}; invoke(t82412, NM(686), SITE(51226), t82413, uint32_t(1)); }); });
if (less(n3_44773, Value(0.0), 0)) {
(void)(n3_44773 = Value((num(lengthOf(ghost2_44770, SITE(51227))) - 1.0)));
}
Value pos_44774 = ({ const Value t82414 = ghost2_44770; ({ const Value t82415[] = {Value(0.0), add(n3_44773, Value(1.0))}; invoke(t82414, NM(74), SITE(51228), t82415, uint32_t(2)); }); });
Value p_44775 = element(pos_44774, n3_44773); double v_44776 = (({ Value t82416 = element(pos_44774, n3_44773); (num(t82416) - num(element(pos_44774, Jmax(0.0, (num(n3_44773) - 1.0))))); }) * 10.0);
double dec_44777 = Jmax(6.9, ({ double t82419 = ({ double t82417 = v_44776; (t82417 * v_44776); }); (t82419 / (2.0 * Jmax(5.0, ({ double t82418 = (num(end2_44772) - 12.0); (t82418 - num(p_44775)); })))); }));
while (((v_44776 > 0.0) && less(lengthOf(pos_44774, SITE(51229)), Value(2400.0), 0))) {
{
(void)(v_44776 = Jmax(0.0, (v_44776 - (dec_44777 * 0.1))));
(void)(p_44775 = ({ Value t82420 = p_44775; add(t82420, Value((v_44776 * 0.1))); }));
(void)({ const Value t82421 = pos_44774; ({ const Value t82422[] = {p_44775}; invoke(t82421, NM(2), SITE(51230), t82422, uint32_t(1)); }); });
}
}
return pos_44774;
}
// stack3 165192
Value f5489(Value x_45285, Value L5_45286, double l_45287, Value e_45288, Value y_45289, Value grey2_45290, Value all6_45291) { Globals& G = *now_; 
Value A3_45292 = ({ const Value t83387 = listed({TX(2904), TX(2907), TX(2917)}); ({ const Value t83388[] = {Value(function(w5490, "", 1, {L5_45286}, 2))}; invoke(t83387, NM(16), SITE(52003), t83388, uint32_t(1)); }); });
(void)f5497(x_45285, A3_45292, Value(l_45287), e_45288, Value((num(y_45289) - 32.0)), Value(16.0), grey2_45290, undefined);
(void)({ const Value t83389[] = {x_45285, L5_45286, Value(l_45287), e_45288, Value((num(y_45289) - 52.0)), made(SHAPE(818), {Value(19.0), grey2_45290, Value(1.0)})}; call(G.curve5_8251, undefined, t83389, uint32_t(6)); });
if (truthy(all6_45291)) {
(void)({ const Value t83390[] = {x_45285, L5_45286, Value(l_45287), e_45288, Value((num(y_45289) - 77.0)), made(SHAPE(819), {Value(14.5), Value(27.0), grey2_45290, ({ const Value t83391[] = {L5_45286, TX(13)}; call(G.of3_5476, undefined, t83391, uint32_t(2)); })})}; call(G.big3_8250, undefined, t83390, uint32_t(6)); });
}
return undefined;
}
// fell 171720
Value f5563(Value s2_45757, Value c2_45758, Value where_45759, Box* stamp3_45649, Box* note2_45642) { Globals& G = *now_; 
Value D11_45760 = ({ Value t84172 = G.DOOMED_131; element(t84172, get(c2_45758, NM(2161), SITE(52768))); });
(void)({ const double t84173 = 0.0; put(c2_45758, get(D11_45760, NM(225), SITE(52769)), Value(t84173)); t84173; });
Value d_45761 = get(get(s2_45757, NM(2158), SITE(52770)), NM(2161), SITE(52771));
if (truthy(d_45761)) {
(void)({ const Value t84174 = global(NM(50), SITE(52772)); ({ const Value t84175[] = {d_45761, made(SHAPE(839), {TX(3030), add(({ const Value t84176[] = {s2_45757}; call(stamp3_45649->v, undefined, t84176, uint32_t(1)); }), Value(1.0))})}; invoke(t84174, NM(55), SITE(52773), t84175, uint32_t(2)); }); });
}
(void)({ const Value t84177[] = {s2_45757, ({ const Value t84178 = element(get(D11_45760, NM(1800), SITE(52774)), where_45759); truthy(t84178) ? t84178 : get(get(D11_45760, NM(1800), SITE(52775)), NM(670), SITE(52776)); }), TX(3031)}; call(note2_45642->v, undefined, t84177, uint32_t(3)); });
return get(D11_45760, NM(2162), SITE(52777));
}
Value w5563(const Call& c) { (void)c; Box* stamp3_45649 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_45642 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f5563(c[0], c[1], c[2], stamp3_45649, note2_45642)); }
// roadraces 173107
Value f5713(Value D11_46197) { Globals& G = *now_; 
const Value t85307 = D11_46197; needObject(t85307); Value CARS7_46198 = get(t85307, NM(2106), SITE(53909)); Value RIVALS2_46199 = get(t85307, NM(2110), SITE(53910)); Value stamp3_46200 = get(t85307, NM(1463), SITE(53911)); Value need3_46201 = get(t85307, NM(1328), SITE(53912)); Value note2_46202 = get(t85307, NM(717), SITE(53913)); Value pay3_46203 = get(t85307, NM(1085), SITE(53914)); Value prize2_46204 = get(t85307, NM(2238), SITE(53915)); Value known5_46205 = get(t85307, NM(833), SITE(53916)); Value money2_46206 = get(t85307, NM(2121), SITE(53917)); Value round53_46207 = get(t85307, NM(2122), SITE(53918)); Value worth3_46208 = get(t85307, NM(2124), SITE(53919)); Value simOf2_46209 = get(t85307, NM(2197), SITE(53920)); Value ready7_46210 = get(t85307, NM(2113), SITE(53921)); Value evening3_46211 = get(t85307, NM(2111), SITE(53922)); Value free4_46212 = get(t85307, NM(710), SITE(53923)); Value own9_46213 = get(t85307, NM(459), SITE(53924)); Value cash3_46214 = get(t85307, NM(946), SITE(53925)); Value the2_46215 = get(t85307, NM(2117), SITE(53926)); Value The2_46216 = get(t85307, NM(2118), SITE(53927)); Value cap5_46217 = get(t85307, NM(440), SITE(53928));
Value speedOf_46220 = Value(function(w5716, "speedOf", 1, {D11_46197}, 2));
Value may_46223 = Value(function(w5720, "may", 2, {D11_46197, stamp3_46200, ready7_46210}, 2));
Value wrecks_46224 = Value(function(w5721, "wrecks", 1, {}, 2));
Value terms_46226 = Value(function(w5724, "terms", 2, {round53_46207, speedOf_46220, D11_46197, wrecks_46224, worth3_46208}, 2));

Value day17_46228 = Value(function(w5728, "day17", 1, {stamp3_46200}, 2));


return made(SHAPE(887), {may_46223, terms_46226, speedOf_46220, day17_46228, wrecks_46224, G.SPEED3_5718, Value(G.KEEP9_5729), Value(function(w5732, "week", 1, {stamp3_46200, may_46223, D11_46197, ready7_46210}, 0)), Value(function(w5738, "drop", 1, {free4_46212, need3_46201, stamp3_46200}, 0)), Value(function(w5739, "enter", 2, {free4_46212, own9_46213, need3_46201, may_46223, terms_46226, cash3_46214, evening3_46211, day17_46228, pay3_46203, stamp3_46200, D11_46197, ready7_46210, round53_46207, speedOf_46220, wrecks_46224, worth3_46208, RIVALS2_46199, CARS7_46198}, 0)), Value(function(w5740, "annul", 1, {need3_46201, pay3_46203}, 0)), Value(function(w5741, "hold", 2, {}, 0)), Value(function(w5742, "settle", 2, {need3_46201, own9_46213, CARS7_46198, simOf2_46209, D11_46197, round53_46207, prize2_46204, known5_46205, pay3_46203, stamp3_46200, the2_46215, money2_46206, The2_46216, cap5_46217, note2_46202}, 0)), Value(function(w5747, "home", 1, {note2_46202, money2_46206}, 0)), Value(function(w5748, "card", 1, {may_46223, speedOf_46220, cap5_46217, day17_46228, D11_46197, terms_46226, stamp3_46200, round53_46207, wrecks_46224, worth3_46208, ready7_46210}, 0)), Value(function(w5751, "page", 2, {may_46223, speedOf_46220, D11_46197, terms_46226, day17_46228, wrecks_46224, the2_46215, stamp3_46200, ready7_46210, round53_46207, worth3_46208}, 0)), Value(function(w5759, "grid", 1, {own9_46213, D11_46197}, 0)), Value(function(w5761, "done", 1, {own9_46213, D11_46197, cap5_46217}, 0))});
}
// of4 173108
Value f5715(Value s2_46233, double k_46234, Value l_46235, Value stamp3_46200) { 
return element(l_46235, std::floor(({ Value t85311 = f5714(s2_46233, k_46234, stamp3_46200); (num(t85311) * num(lengthOf(l_46235, SITE(53930)))); })));
}
// done 173311
Value w5761(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_46213 = c.fn->held_()[0]; const Value D11_46197 = c.fn->held_()[1]; const Value cap5_46217 = c.fn->held_()[2];  Value s2_46376 = c[0]; 
Value e_46377 = get(s2_46376, NM(2255), SITE(54323)); Value c2_46378 = ({ const Value t85730[] = {s2_46376, get(e_46377, NM(2252), SITE(54324))}; call(own9_46213, undefined, t85730, uint32_t(2)); }); Value C7_46379 = ({ Value t85731 = G.CIRCLES_5715; element(t85731, get(e_46377, NM(104), SITE(54325))); }); Value r4_46380 = get(e_46377, NM(1320), SITE(54326));
return made(SHAPE(902), {TX(3338), ({ const Value t85732[] = {get(e_46377, NM(80), SITE(54327))}; call(G.courseIn_5730, undefined, t85732, uint32_t(1)); }), C7_46379, get(e_46377, NM(104), SITE(54328)), get(e_46377, NM(532), SITE(54329)), (truthy(c2_46378) ? ({ const Value t85733 = D11_46197; ({ const Value t85734[] = {c2_46378}; invoke(t85733, NM(2187), SITE(54330), t85734, uint32_t(1)); }); }) : Value(0.0)), r4_46380, get(e_46377, NM(2254), SITE(54331)), Value(!!truthy(get(e_46377, NM(2152), SITE(54332)))), (truthy(get(r4_46380, NM(2271), SITE(54337))) ? TX(3339) : (truthy(get(r4_46380, NM(143), SITE(54336))) ? TX(3340) : (equal(get(r4_46380, NM(1145), SITE(54335)), Value(1.0)) ? TX(2882) : glue({({ const Value t85735[] = {({ const Value t85737 = ({ Value t85736 = G.NTH2_5714; element(t85736, get(r4_46380, NM(1145), SITE(54333))); }); truthy(t85737) ? t85737 : TX(3308); })}; call(cap5_46217, undefined, t85735, uint32_t(1)); }), TX(2938), get(r4_46380, NM(267), SITE(54334))})))), get(e_46377, NM(91), SITE(54338)), (truthy(get(r4_46380, NM(2271), SITE(54346))) ? get(C7_46379, NM(143), SITE(54339)) : (truthy(get(r4_46380, NM(143), SITE(54345))) ? TX(3341) : (equal(get(r4_46380, NM(1145), SITE(54344)), Value(1.0)) ? get(C7_46379, NM(154), SITE(54340)) : (truthy(get(r4_46380, NM(2269), SITE(54343))) ? get(C7_46379, NM(2165), SITE(54341)) : get(C7_46379, NM(1294), SITE(54342)))))), get(e_46377, NM(1914), SITE(54347)), ({ const Value t85738 = get(e_46377, NM(2265), SITE(54348)); truthy(t85738) ? t85738 : TX(2); }), ({ const Value t85739 = get(e_46377, NM(1449), SITE(54349)); truthy(t85739) ? t85739 : null; }), listed({made(SHAPE(847), {TX(2), listed({({ const Value t85740 = D11_46197; ({ const Value t85741[] = {TX(3342), listed({TX(3336)}), made(SHAPE(903), {Value(true)})}; invoke(t85740, NM(1261), SITE(54350), t85741, uint32_t(3)); }); })})})})});
}
// q2 173614
Value f5777(Value wear5_46432, Value s2_46430) { Globals& G = *now_; 
return ({ const Value t85937[] = {Value(({ double t85939 = (100.0 - (num(wear5_46432) * num(({ const Value t85938[] = {s2_46430, Value(35.0), Value(85.0)}; call(G.between5_5744, undefined, t85938, uint32_t(3)); })))); (t85939 - (5.0 * f5762(s2_46430))); })), Value(12.0), Value(97.0)}; call(G.clamp42_5734, undefined, t85937, uint32_t(3)); });
}
// out8 173942
Value f5815(Value s2_46558, Value id_46559, Value trip4_46560) { Globals& G = *now_; 
Value j_46561 = (!looseEqual(get(trip4_46560, NM(2148), SITE(54802)), null) ? ({ const Value t86302 = get(s2_46558, NM(670), SITE(54800)); ({ const Value t86303[] = {Value(function(w5816, "", 1, {trip4_46560}, 2))}; invoke(t86302, NM(208), SITE(54801), t86303, uint32_t(1)); }); }) : null); bool theirs2_46562 = equal(({ Value t86305; t86305 = ({ const Value t86306 = j_46561; if (t86306.none()) goto L86304; get(t86306, NM(152), SITE(54803)); }); L86304: t86305; }), TX(2744)); Value c2_46563 = (theirs2_46562 ? get(j_46561, NM(1146), SITE(54804)) : ({ const Value t86307[] = {s2_46558, id_46559}; call(G.own8_5853, undefined, t86307, uint32_t(2)); })); double far8_46564 = Jmax(0.0, ({ const double t86308 = num(get(trip4_46560, NM(1628), SITE(54805))); truthy(t86308) ? t86308 : 0.0; }));
(void)({ const Value t86309[] = {({ const Value t86312 = c2_46563; !truthy(t86312) ? t86312 : ({ const bool t86311 = theirs2_46562; t86311 ? Value(t86311) : ({ const Value t86310[] = {s2_46558, c2_46563}; call(G.ready6_5850, undefined, t86310, uint32_t(2)); }); }); }), TX(3422)}; call(G.need2_5925, undefined, t86309, uint32_t(2)); });
Value did_46565 = ({ const Value t86315 = ({ const Value t86313 = G.ROADDO_5879; ({ const Value t86314[] = {Value(function(w5817, "", 1, {}, 2))}; invoke(t86313, NM(16), SITE(54806), t86314, uint32_t(1)); }); }); ({ const Value t86316[] = {Value(function(w5818, "", 1, {trip4_46560}, 2))}; invoke(t86315, NM(70), SITE(54807), t86316, uint32_t(1)); }); }); Value at19_46566 = ({ const Value t86321 = get(trip4_46560, NM(1580), SITE(54808)); !truthy(t86321) ? t86321 : ({ Value t86318; t86318 = ({ const Value t86320 = ({ Value t86319 = G.LAND2_5883; element(t86319, get(trip4_46560, NM(1580), SITE(54809))); }); if (t86320.none()) goto L86317; get(t86320, NM(1580), SITE(54810)); }); L86317: t86318; }); }); Value land2_46567 = ({ const Value t86322[] = {(truthy(at19_46566) ? get(trip4_46560, NM(1580), SITE(54811)) : get(trip4_46560, NM(104), SITE(54812)))}; call(G.landOf3_5885, undefined, t86322, uint32_t(1)); }); Value price2_46568 = ({ const Value t86323[] = {s2_46558, land2_46567}; call(G.fuelPrice_5886, undefined, t86323, uint32_t(2)); }); bool there2_46569 = (!!truthy(at19_46566) && (far8_46564 >= 6.0)); Value done2_46570 = ({ const Value t86324 = j_46561; !truthy(t86324) ? t86324 : Value(less(Value(far8_46564), get(j_46561, NM(1628), SITE(54813)), 3)); }); bool short2_46571 = (far8_46564 < 2.0); Value feel0_46572 = ({ const Value t86325 = get(c2_46563, NM(2201), SITE(54814)); truthy(t86325) ? t86325 : Value(0.0); }); Value start3_46573 = f5907(s2_46558, c2_46563); double w0_46574 = f5778(c2_46563); Value odo0_46575 = ({ const Value t86326 = get(c2_46563, NM(2164), SITE(54815)); truthy(t86326) ? t86326 : Value(0.0); });
if (!short2_46571) {
{
(void)({ const Value t86327[] = {Value(less(get(s2_46558, NM(2188), SITE(54816)), Value(0.0), 1)), TX(3200)}; call(G.need2_5925, undefined, t86327, uint32_t(2)); });
(void)({ const Value t86328[] = {s2_46558}; call(G.evening_5927, undefined, t86328, uint32_t(1)); });
}
}
double pump_46576 = (Jmax(0.0, ({ const double t86329 = num(get(trip4_46560, NM(2321), SITE(54817))); truthy(t86329) ? t86329 : 0.0; })) * num(price2_46568)); double rate_46577 = (num(({ const Value t86330[] = {(((far8_46564 > 1.0) && less(get(trip4_46560, NM(2263), SITE(54820)), Value(0.0), 1)) ? Value(((num(get(trip4_46560, NM(2263), SITE(54818))) / far8_46564) * 100.0)) : ({ const Value t86331[] = {get(c2_46563, NM(532), SITE(54819))}; call(G.thirst2_5887, undefined, t86331, uint32_t(1)); })), Value((0.8 * num(({ const Value t86332[] = {get(c2_46563, NM(532), SITE(54821))}; call(G.thirst2_5887, undefined, t86332, uint32_t(1)); })))), Value((1.5 * num(({ const Value t86333[] = {get(c2_46563, NM(532), SITE(54822))}; call(G.thirst2_5887, undefined, t86333, uint32_t(1)); }))))}; call(G.clamp42_5734, undefined, t86330, uint32_t(3)); })) / 100.0);
Value way4_46578 = (short2_46571 ? Value(far8_46564) : (there2_46569 ? Value((num(get(at19_46566, NM(1628), SITE(54823))) * 2.0)) : (truthy(done2_46570) ? get(j_46561, NM(2312), SITE(54824)) : ({ const Value t86334[] = {Value(far8_46564)}; call(G.wayOf_5890, undefined, t86334, uint32_t(1)); })))); double rest5_46579 = Jmax(0.0, (num(way4_46578) - far8_46564)); double bill_46580 = 0.0;
if (!truthy(({ const bool t86335 = theirs2_46562; !t86335 ? Value(t86335) : done2_46570; }))) {
{
double room9_46594 = Jmax(0.0, (num(get(s2_46558, NM(2121), SITE(54825))) - pump_46576)); double cost_46595 = ((rest5_46579 * rate_46577) * num(price2_46568));
if ((cost_46595 > room9_46594)) {
(void)(rest5_46579 = std::floor((room9_46594 / (rate_46577 * num(price2_46568)))));
}
(void)(way4_46578 = Value((far8_46564 + rest5_46579)));
(void)(bill_46580 = Jround((pump_46576 + ((rest5_46579 * rate_46577) * num(price2_46568)))));
if (truthy(bill_46580)) {
(void)f5774(s2_46558, Value((-bill_46580)), TX(54));
}
}
}
if ((!looseEqual(get(trip4_46560, NM(752), SITE(54826)), null) && !theirs2_46562)) {
(void)({ const double t86337 = Jmax(0.0, num(({ const Value t86336[] = {Value(num(get(trip4_46560, NM(752), SITE(54827))))}; call(G.r2_5735, undefined, t86336, uint32_t(1)); }))); set(c2_46563, NM(685), Value(t86337), SITE(54828)); t86337; });
}
double k_46582 = ({ double t86340 = ({ Value t86338 = way4_46578; (num(t86338) / G.EVENINGKM_5888); }); (t86340 * num(({ Value t86339 = G.LEVELWEAR_5789; element(t86339, get(s2_46558, NM(677), SITE(54829))); }))); });
(void)f5820(TX(1566), ({ double t86347 = ({ double t86345 = ({ double t86343 = ((0.16 * k_46582) * num(({ const Value t86341[] = {c2_46563, TX(3028)}; call(G.wearOf_5821, undefined, t86341, uint32_t(2)); }))); (t86343 * num(({ const Value t86342[] = {c2_46563}; call(G.mixWear_5834, undefined, t86342, uint32_t(1)); }))); }); (t86345 * num(({ const Value t86344 = get(c2_46563, NM(2153), SITE(54830)); truthy(t86344) ? t86344 : Value(1.0); }))); }); (t86347 * num(({ const Value t86346[] = {c2_46563}; call(G.spare3_5874, undefined, t86346, uint32_t(1)); }))); }), c2_46563);
(void)f5820(TX(3006), ({ double t86350 = ((0.12 * k_46582) * num(({ const Value t86348[] = {c2_46563, TX(178)}; call(G.wearOf_5821, undefined, t86348, uint32_t(2)); }))); (t86350 * num(({ const Value t86349[] = {c2_46563}; call(G.spare3_5874, undefined, t86349, uint32_t(1)); }))); }), c2_46563);
(void)f5820(TX(3007), (0.2 * k_46582), c2_46563);
if (truthy(get(({ Value t86351 = G.CARS6_5749; element(t86351, get(c2_46563, NM(532), SITE(54831))); }), NM(2151), SITE(54832)))) {
(void)f5820(TX(2876), (0.15 * k_46582), c2_46563);
}
(void)({ const double t86353 = Jmax(0.0, ({ Value t86352 = get(c2_46563, NM(2001), SITE(54833)); (num(t86352) - f5819(TX(1566), get(trip4_46560, NM(2001), SITE(54834)), start3_46573)); })); set(c2_46563, NM(2001), Value(t86353), SITE(54835)); t86353; });
(void)({ const double t86355 = Jmax(0.0, ({ Value t86354 = get(c2_46563, NM(2008), SITE(54836)); (num(t86354) - f5819(TX(3006), get(trip4_46560, NM(2008), SITE(54837)), start3_46573)); })); set(c2_46563, NM(2008), Value(t86355), SITE(54838)); t86355; });
if (truthy(({ const Value t86357 = get(trip4_46560, NM(2154), SITE(54839)); !truthy(t86357) ? t86357 : get(({ Value t86356 = G.CARS6_5749; element(t86356, get(c2_46563, NM(532), SITE(54840))); }), NM(2151), SITE(54841)); }))) {
(void)({ const double t86358 = 0.0; set(c2_46563, NM(2154), Value(t86358), SITE(54842)); t86358; });
}
(void)({ Value t86365 = get(c2_46563, NM(1845), SITE(54851)); ({ const double t86364 = (truthy(get(trip4_46560, NM(2260), SITE(54850))) ? 0.0 : ({ double t86363 = Jmin(num(get(get(c2_46563, NM(1845), SITE(54843)), NM(12), SITE(54844))), 1.0); Jmax(t86363, ({ double t86362 = ({ Value t86361 = get(get(c2_46563, NM(1845), SITE(54845)), NM(12), SITE(54846)); (num(t86361) - (({ Value t86360 = way4_46578; (num(t86360) / num(({ Value t86359 = G.TYREKM2_5891; element(t86359, get(get(c2_46563, NM(1845), SITE(54847)), NM(83), SITE(54848))); }))); }) * 100.0)); }); (t86362 - (f5819(TX(3303), get(trip4_46560, NM(1845), SITE(54849)), start3_46573) * 0.5)); })); })); set(t86365, NM(12), Value(t86364), SITE(54852)); t86364; }); });
if (!looseEqual(get(c2_46563, NM(2164), SITE(54853)), null)) {
(void)({ const double t86367 = Jround(num(({ Value t86366 = get(c2_46563, NM(2164), SITE(54854)); add(t86366, way4_46578); }))); set(c2_46563, NM(2164), Value(t86367), SITE(54855)); t86367; });
}
Value fell_46584 = (truthy(({ const Value t86371 = ({ const bool t86370 = !theirs2_46562; !t86370 ? Value(t86370) : get(c2_46563, NM(2161), SITE(54857)); }); !truthy(t86371) ? t86371 : Value((((far8_46564 > 0.05) || less(get(c2_46563, NM(2001), SITE(54858)), Value(0.0), 2)) || less(get(c2_46563, NM(2008), SITE(54859)), Value(0.0), 2))); })) ? ({ const Value t86368 = G.W8_6004; ({ const Value t86369[] = {s2_46558, c2_46563, TX(3063)}; invoke(t86368, NM(2139), SITE(54856), t86369, uint32_t(3)); }); }) : TX(2)); Value broke_46585 = (truthy(fell_46584) ? ({ const Value t86374 = get(({ Value t86372 = G.DOOMED_131; element(t86372, get(c2_46563, NM(2161), SITE(54860))); }), NM(1946), SITE(54861)); truthy(t86374) ? t86374 : get(({ Value t86373 = G.DOOMED_131; element(t86373, get(c2_46563, NM(2161), SITE(54862))); }), NM(225), SITE(54863)); }) : (less(get(c2_46563, NM(2001), SITE(54865)), Value(0.0), 2) ? TX(1566) : (less(get(c2_46563, NM(2008), SITE(54864)), Value(0.0), 2) ? TX(3006) : TX(2)))); Value lines7_46586 = Value(array()); double q2_46587 = (1.0 - std::exp(((-far8_46564) / 5.0)));
if (!short2_46571) {
{
(void)({ const Value t86375[] = {c2_46563, Value((((0.16 * q2_46587) * (0.4 + (0.1 * num(lengthOf(did_46565, SITE(54866)))))) * (there2_46569 ? 1.5 : 1.0)))}; call(G.learn_5871, undefined, t86375, uint32_t(2)); });
if (!theirs2_46562) {
(void)f5795(s2_46558, c2_46563, Value(({ double t86376 = (1.5 * num(way4_46578)); (t86376 / G.EVENINGKM_5888); })));
}
}
}
if ((less(get(c2_46563, NM(1628), SITE(54867)), Value(800.0), 0) && !short2_46571)) {
{
double hard_46600 = ({ const double t86377 = num(get(trip4_46560, NM(203), SITE(54868))); truthy(t86377) ? t86377 : 0.0; });
(void)({ const Value t86378 = c2_46563; const Value t86380 = get(t86378, NM(1628), SITE(54869)); const Value t86381 = add(t86380, Value(({ Value t86383 = way4_46578; (num(t86383) * num(({ const Value t86382[] = {Value((1.0 - (hard_46600 * 1.5)))}; call(G.clamp42_5734, undefined, t86382, uint32_t(1)); }))); }))); set(t86378, NM(1628), t86381, SITE(54870)); t86381; });
if ((hard_46600 > 0.5)) {
{
(void)({ const double t86384 = Jmax(5.0, (num(get(c2_46563, NM(2001), SITE(54871))) - 6.0)); set(c2_46563, NM(2001), Value(t86384), SITE(54872)); t86384; });
(void)({ const Value t86385 = lines7_46586; ({ const Value t86386[] = {TX(3423)}; invoke(t86385, NM(2), SITE(54873), t86386, uint32_t(1)); }); });
}
} else {
if (((hard_46600 < 0.12) && less(lengthOf(did_46565, SITE(54874)), Value(2.0), 1))) {
(void)({ const Value t86388 = add(({ const Value t86387 = get(c2_46563, NM(211), SITE(54875)); truthy(t86387) ? t86387 : Value(0.0); }), Value(1.0)); set(c2_46563, NM(211), t86388, SITE(54876)); t86388; });
}
}
if (less(get(c2_46563, NM(1628), SITE(54877)), Value(800.0), 3)) {
{
(void)({ const double t86389 = 9999.0; set(c2_46563, NM(1628), Value(t86389), SITE(54878)); t86389; });
if (less(get(c2_46563, NM(211), SITE(54879)), Value(1.0), 1)) {
{
(void)({ const double t86391 = Jmin(num(({ const Value t86390 = get(c2_46563, NM(2153), SITE(54880)); truthy(t86390) ? t86390 : Value(1.0); })), 0.9); set(c2_46563, NM(2153), Value(t86391), SITE(54881)); t86391; });
(void)({ const Value t86392 = lines7_46586; ({ const Value t86393[] = {TX(3424)}; invoke(t86392, NM(2), SITE(54882), t86393, uint32_t(1)); }); });
}
} else {
(void)({ const Value t86394 = lines7_46586; ({ const Value t86395[] = {TX(3425)}; invoke(t86394, NM(2), SITE(54883), t86395, uint32_t(1)); }); });
}
(void)({ const double t86396 = 0.0; set(c2_46563, NM(211), Value(t86396), SITE(54884)); t86396; });
}
} else {
(void)({ const Value t86397 = lines7_46586; ({ const Value t86398[] = {glue({Value(Jround((800.0 - num(get(c2_46563, NM(1628), SITE(54885)))))), TX(3426)})}; invoke(t86397, NM(2), SITE(54886), t86398, uint32_t(1)); }); });
}
}
}
Value news2_46588 = Value(array());
if ((!theirs2_46562 && !short2_46571)) {
for (Walk t86399(get(c2_46563, NM(2147), SITE(54887))); t86399.next();) { Value x_46601 = t86399.now();
{
if (truthy(({ const Value t86401 = get(x_46601, NM(833), SITE(54888)); truthy(t86401) ? t86401 : Value(!truthy(({ const Value t86400[] = {c2_46563, x_46601}; call(G.plain11_5880, undefined, t86400, uint32_t(2)); }))); }))) {
continue;
}
Value shown3_46602 = ({ const Value t86403 = get(({ Value t86402 = G.FAULTS_5771; element(t86402, get(x_46601, NM(116), SITE(54889))); }), NM(1126), SITE(54890)); ({ const Value t86404[] = {Value(function(w5821, "", 1, {did_46565}, 2))}; invoke(t86403, NM(73), SITE(54891), t86404, uint32_t(1)); }); }); Value was_46603 = get(x_46601, NM(2131), SITE(54892));
if (truthy(shown3_46602)) {
{
(void)({ const bool t86405 = true; set(x_46601, NM(2131), Value(t86405), SITE(54893)); t86405; });
(void)({ const Value t86409 = ({ const Value t86406[] = {({ Value t86408 = ({ const Value t86407 = get(x_46601, NM(126), SITE(54894)); truthy(t86407) ? t86407 : Value(0.0); }); add(t86408, Value((less(get(c2_46563, NM(2201), SITE(54896)), Value(90.0), 3) ? 1.0 : ((0.2 + ((0.6 * num(get(c2_46563, NM(2201), SITE(54895)))) / 100.0)) * Jmin(1.0, (q2_46587 * 1.3)))))); })}; call(G.r2_5735, undefined, t86406, uint32_t(1)); }); set(x_46601, NM(126), t86409, SITE(54897)); t86409; });
if (less(get(x_46601, NM(126), SITE(54898)), Value(1.0), 3)) {
{
(void)({ const bool t86410 = true; set(x_46601, NM(833), Value(t86410), SITE(54899)); t86410; });
(void)({ const Value t86411 = news2_46588; ({ const Value t86412[] = {made(SHAPE(928), {({ const Value t86413[] = {s2_46558, c2_46563, x_46601}; call(G.spell3_5882, undefined, t86413, uint32_t(3)); }), Value(1.0)})}; invoke(t86411, NM(2), SITE(54900), t86412, uint32_t(1)); }); });
}
} else {
if (!truthy(was_46603)) {
(void)({ const Value t86414 = news2_46588; ({ const Value t86415[] = {made(SHAPE(929), {get(({ const Value t86416[] = {get(x_46601, NM(116), SITE(54901)), get(c2_46563, NM(532), SITE(54902))}; call(G.faultOf_5781, undefined, t86416, uint32_t(2)); }), NM(186), SITE(54903))})}; invoke(t86414, NM(2), SITE(54904), t86415, uint32_t(1)); }); });
}
}
}
} else {
if (((!truthy(was_46603) && !truthy(get(x_46601, NM(2323), SITE(54905)))) && less(get(c2_46563, NM(2201), SITE(54906)), Value(20.0), 3))) {
{
(void)({ const bool t86417 = true; set(x_46601, NM(2323), Value(t86417), SITE(54907)); t86417; });
(void)({ const Value t86418 = news2_46588; ({ const Value t86419[] = {made(SHAPE(929), {get(({ const Value t86420[] = {get(x_46601, NM(116), SITE(54908)), get(c2_46563, NM(532), SITE(54909))}; call(G.faultOf_5781, undefined, t86420, uint32_t(2)); }), NM(2324), SITE(54910))})}; invoke(t86418, NM(2), SITE(54911), t86419, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t86425 = ({ const bool t86423 = ((((!theirs2_46562 && !truthy(broke_46585)) && less(get(c2_46563, NM(1628), SITE(54912)), Value(800.0), 3)) && less(get(c2_46563, NM(2201), SITE(54913)), Value(20.0), 3)) && (far8_46564 >= 5.0)); !t86423 ? Value(t86423) : ({ const Value t86421 = did_46565; ({ const Value t86422[] = {TX(3427)}; invoke(t86421, NM(443), SITE(54914), t86422, uint32_t(1)); }); }); }); !truthy(t86425) ? t86425 : Value(less(({ const Value t86424 = get(c2_46563, NM(328), SITE(54915)); truthy(t86424) ? t86424 : Value(0.0); }), Value(3.0), 0)); }))) {
{
(void)({ const Value t86427 = add(({ const Value t86426 = get(c2_46563, NM(328), SITE(54916)); truthy(t86426) ? t86426 : Value(0.0); }), Value(1.0)); set(c2_46563, NM(328), t86427, SITE(54917)); t86427; });
(void)({ const Value t86428 = lines7_46586; ({ const Value t86429[] = {glue({TX(3428), ({ const Value t86430[] = {Value(({ Value t86432 = element(get(({ Value t86431 = G.T5_5754; element(t86431, get(c2_46563, NM(532), SITE(54918))); }), NM(2022), SITE(54919)), 2.0); (num(t86432) * G.TRIM2_5873); })), Value(2.0)}; call(G.sec5_5740, undefined, t86430, uint32_t(2)); }), TX(2838), (less(get(c2_46563, NM(328), SITE(54920)), Value(2.0), 1) ? TX(3429) : TX(2884))})}; invoke(t86428, NM(2), SITE(54921), t86429, uint32_t(1)); }); });
}
}
Value deed_46589 = null;
if ((there2_46569 && !truthy(broke_46585))) {
{
(void)({ Value t86435 = get(s2_46558, NM(2158), SITE(54924)); ({ const Value t86434 = made(SHAPE(930), {({ const Value t86433[] = {s2_46558}; call(G.stamp2_5852, undefined, t86433, uint32_t(1)); }), get(trip4_46560, NM(1580), SITE(54922)), get(c2_46563, NM(80), SITE(54923))}); set(t86435, NM(2325), t86434, SITE(54925)); t86434; }); });
(void)(deed_46589 = made(SHAPE(931), {Value(true), glue({TX(3430), get(at19_46566, NM(91), SITE(54926)), TX(3431)})}));
(void)({ const Value t86436[] = {s2_46558, glue({({ const Value t86437[] = {get(c2_46563, NM(532), SITE(54927)), TX(3432), TX(3433)}; call(G.by2_5766, undefined, t86437, uint32_t(3)); }), TX(67), ({ const Value t86438[] = {get(c2_46563, NM(532), SITE(54928))}; call(G.the_5759, undefined, t86438, uint32_t(1)); }), TX(3104), get(at19_46566, NM(91), SITE(54929)), TX(2835), get(at19_46566, NM(1628), SITE(54930)), TX(3434), (equal(get(({ Value t86439 = G.CARS6_5749; element(t86439, get(c2_46563, NM(532), SITE(54931))); }), NM(83), SITE(54932)), TX(775)) ? TX(3435) : TX(1296)), TX(3436)})}; call(G.note_5815, undefined, t86436, uint32_t(2)); });
}
} else {
if (truthy(at19_46566)) {
(void)(deed_46589 = made(SHAPE(931), {Value(false), TX(3437)}));
}
}
if (truthy(j_46561)) {
{
(void)({ const Value t86442 = ({ const Value t86440 = get(s2_46558, NM(670), SITE(54933)); ({ const Value t86441[] = {Value(function(w5822, "", 1, {j_46561}, 2))}; invoke(t86440, NM(70), SITE(54934), t86441, uint32_t(1)); }); }); set(s2_46558, NM(670), t86442, SITE(54935)); t86442; });
if (truthy(({ const Value t86443 = done2_46570; !truthy(t86443) ? t86443 : Value(!truthy(broke_46585)); }))) {
{
double hurt_46606 = f5819(TX(1566), get(trip4_46560, NM(2001), SITE(54936)), start3_46573); double lost2_46607 = ((theirs2_46562 && (hurt_46606 > 5.0)) ? Jround(({ Value t86445 = get(c2_46563, NM(2286), SITE(54937)); Jmin(num(t86445), (((hurt_46606 / 100.0) * num(get(({ Value t86444 = G.CARS6_5749; element(t86444, get(c2_46563, NM(532), SITE(54938))); }), NM(2149), SITE(54939)))) * 0.5)); })) : 0.0);
(void)f5774(s2_46558, get(j_46561, NM(1085), SITE(54940)), TX(3438));
(void)({ const Value t86446[] = {s2_46558, Value(0.6)}; call(G.known3_5819, undefined, t86446, uint32_t(2)); });
(void)({ const Value t86448 = add(({ const Value t86447 = get(s2_46558, NM(2326), SITE(54941)); truthy(t86447) ? t86447 : Value(0.0); }), Value(1.0)); set(s2_46558, NM(2326), t86448, SITE(54942)); t86448; });
if (equal(get(s2_46558, NM(2326), SITE(54943)), Value(1.0))) {
(void)({ const Value t86449 = lines7_46586; ({ const Value t86450[] = {TX(3439)}; invoke(t86449, NM(2), SITE(54944), t86450, uint32_t(1)); }); });
}
if (equal(get(s2_46558, NM(2326), SITE(54945)), Value(4.0))) {
(void)({ const Value t86451 = lines7_46586; ({ const Value t86452[] = {TX(3440)}; invoke(t86451, NM(2), SITE(54946), t86452, uint32_t(1)); }); });
}
if ((lost2_46607 > 20.0)) {
{
(void)f5774(s2_46558, Value((-lost2_46607)), TX(3304));
(void)({ const Value t86453 = lines7_46586; ({ const Value t86454[] = {glue({TX(3441), ({ const Value t86455[] = {Value(lost2_46607)}; call(G.money_5738, undefined, t86455, uint32_t(1)); }), TX(2884)})}; invoke(t86453, NM(2), SITE(54947), t86454, uint32_t(1)); }); });
}
}
if (truthy(get(j_46561, NM(1914), SITE(54948)))) {
{
Value m3_46608 = ({ Value t86456 = get(s2_46558, NM(2181), SITE(54949)); element(t86456, get(j_46561, NM(1914), SITE(54950))); });
(void)({ const double t86457 = Jmax(0.0, (num(get(m3_46608, NM(2297), SITE(54951))) - 1.0)); set(m3_46608, NM(2297), Value(t86457), SITE(54952)); t86457; });
if (truthy(({ const Value t86458[] = {s2_46558, Value(0.25)}; call(G.hit_5745, undefined, t86458, uint32_t(2)); }))) {
{
(void)({ const bool t86459 = true; set(m3_46608, NM(2300), Value(t86459), SITE(54953)); t86459; });
(void)({ const Value t86460 = lines7_46586; ({ const Value t86461[] = {glue({get(({ Value t86462 = G.RIVALS_5802; element(t86462, get(j_46561, NM(1914), SITE(54954))); }), NM(126), SITE(54955)), TX(3442)})}; invoke(t86460, NM(2), SITE(54956), t86461, uint32_t(1)); }); });
}
}
}
}
(void)(deed_46589 = made(SHAPE(931), {Value(true), glue({TX(3443), ({ const Value t86463[] = {get(j_46561, NM(1085), SITE(54957))}; call(G.money_5738, undefined, t86463, uint32_t(1)); }), TX(2884)})}));
(void)({ const Value t86464[] = {s2_46558, (theirs2_46562 ? ({ const Value t86465[] = {s2_46558, TX(3444), listed({glue({TX(3445), ({ const Value t86466[] = {get(c2_46563, NM(532), SITE(54958))}; call(G.a_5767, undefined, t86466, uint32_t(1)); }), TX(3446), ({ const Value t86467[] = {get(j_46561, NM(1085), SITE(54959))}; call(G.money_5738, undefined, t86467, uint32_t(1)); }), TX(3447)}), glue({get(j_46561, NM(425), SITE(54960)), TX(3448), ({ const Value t86468[] = {get(c2_46563, NM(532), SITE(54961))}; call(G.a_5767, undefined, t86468, uint32_t(1)); }), TX(3449), get(j_46561, NM(2312), SITE(54962)), TX(3450), ({ const Value t86469[] = {get(j_46561, NM(1085), SITE(54963))}; call(G.money_5738, undefined, t86469, uint32_t(1)); }), TX(3451)}), glue({TX(3452), ({ const Value t86470[] = {get(c2_46563, NM(532), SITE(54964))}; call(G.a_5767, undefined, t86470, uint32_t(1)); }), TX(3453), ({ const Value t86471[] = {get(j_46561, NM(1085), SITE(54965))}; call(G.money_5738, undefined, t86471, uint32_t(1)); }), TX(3454)})})}; call(G.say3_5747, undefined, t86465, uint32_t(3)); }) : ({ const Value t86472[] = {s2_46558, TX(3455), listed({glue({TX(3456), get(j_46561, NM(603), SITE(54966)), TX(3449), get(({ Value t86473 = G.RIVALS_5802; element(t86473, get(j_46561, NM(1914), SITE(54967))); }), NM(126), SITE(54968)), TX(3039), ({ const Value t86474[] = {get(j_46561, NM(1085), SITE(54969))}; call(G.money_5738, undefined, t86474, uint32_t(1)); }), TX(3457)}), glue({({ const Value t86475[] = {get(j_46561, NM(603), SITE(54970))}; call(G.cap3_5812, undefined, t86475, uint32_t(1)); }), TX(67), ({ const Value t86478 = ({ Value t86477 = made(SHAPE(932), {TX(3458), TX(3459)}); element(t86477, ({ const Value t86476[] = {get(c2_46563, NM(532), SITE(54971))}; call(G.kindOf8_5762, undefined, t86476, uint32_t(1)); })); }); truthy(t86478) ? t86478 : TX(3460); }), TX(2835), get(j_46561, NM(2312), SITE(54972)), TX(3450), ({ const Value t86479[] = {get(j_46561, NM(1085), SITE(54973))}; call(G.money_5738, undefined, t86479, uint32_t(1)); }), TX(3461), get(({ Value t86480 = G.RIVALS_5802; element(t86480, get(j_46561, NM(1914), SITE(54974))); }), NM(126), SITE(54975)), TX(2884)})})}; call(G.say3_5747, undefined, t86472, uint32_t(3)); })), TX(3062)}; call(G.note_5815, undefined, t86464, uint32_t(3)); });
}
} else {
{
(void)({ const Value t86481[] = {s2_46558, Value((-1.5))}; call(G.known3_5819, undefined, t86481, uint32_t(2)); });
(void)({ const double t86483 = Jmax(0.0, (num(({ const Value t86482 = get(s2_46558, NM(2326), SITE(54976)); truthy(t86482) ? t86482 : Value(0.0); })) - 3.0)); set(s2_46558, NM(2326), Value(t86483), SITE(54977)); t86483; });
(void)(deed_46589 = made(SHAPE(931), {Value(false), glue({(theirs2_46562 ? TX(3462) : glue({get(({ Value t86484 = G.RIVALS_5802; element(t86484, get(j_46561, NM(1914), SITE(54978))); }), NM(126), SITE(54979)), TX(3463)})), TX(3464)})}));
if (truthy(({ const bool t86485 = theirs2_46562; !t86485 ? Value(t86485) : broke_46585; }))) {
{
double b_46609 = Jround(num(get(c2_46563, NM(2286), SITE(54980))));
(void)f5774(s2_46558, Value((-b_46609)), TX(3304));
(void)({ const Value t86486 = lines7_46586; ({ const Value t86487[] = {glue({TX(3210), broke_46585, TX(3465), ({ const Value t86488[] = {Value(b_46609)}; call(G.money_5738, undefined, t86488, uint32_t(1)); }), TX(3466)})}; invoke(t86486, NM(2), SITE(54981), t86487, uint32_t(1)); }); });
}
}
(void)({ const Value t86489[] = {s2_46558, (theirs2_46562 ? glue({TX(3467), ({ const Value t86490[] = {get(c2_46563, NM(532), SITE(54982))}; call(G.a_5767, undefined, t86490, uint32_t(1)); }), TX(3468)}) : glue({get(({ Value t86491 = G.RIVALS_5802; element(t86491, get(j_46561, NM(1914), SITE(54983))); }), NM(126), SITE(54984)), TX(3469), get(j_46561, NM(603), SITE(54985)), TX(2884)})), TX(3031)}; call(G.note_5815, undefined, t86489, uint32_t(3)); });
}
}
}
}
if ((!theirs2_46562 && !short2_46571)) {
{
Value t_46610 = ({ const Value t86492 = G.W8_6004; ({ const Value t86493[] = {s2_46558, c2_46563}; invoke(t86492, NM(446), SITE(54986), t86493, uint32_t(2)); }); });
if (truthy(t_46610)) {
(void)({ const Value t86494 = lines7_46586; ({ const Value t86495[] = {t_46610}; invoke(t86494, NM(2), SITE(54987), t86495, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t86496 = broke_46585; !truthy(t86496) ? t86496 : Value(!theirs2_46562); }))) {
{
(void)f5774(s2_46558, Value((-G.TOW3_5798)), TX(3304));
(void)({ const Value t86497 = lines7_46586; ({ const Value t86498[] = {glue({({ const Value t86499 = fell_46584; truthy(t86499) ? t86499 : glue({TX(3210), broke_46585, TX(3470)}); }), TX(3471), ({ const Value t86500[] = {Value(G.TOW3_5798)}; call(G.money_5738, undefined, t86500, uint32_t(1)); }), TX(2884)})}; invoke(t86497, NM(2), SITE(54988), t86498, uint32_t(1)); }); });
if (!truthy(fell_46584)) {
(void)({ const Value t86501[] = {s2_46558, glue({TX(3210), broke_46585, TX(2938), ({ const Value t86502[] = {get(c2_46563, NM(532), SITE(54989))}; call(G.the_5759, undefined, t86502, uint32_t(1)); }), TX(3472), ({ const Value t86503[] = {Value(G.TOW3_5798)}; call(G.money_5738, undefined, t86503, uint32_t(1)); }), TX(3473)}), TX(3031)}; call(G.note_5815, undefined, t86501, uint32_t(3)); });
}
}
}
bool dog3_46590 = less(get(get(s2_46558, NM(2158), SITE(54990)), NM(2327), SITE(54991)), Value(0.0), 1);
if ((((!truthy(j_46561) && !truthy(broke_46585)) && !short2_46571) && !truthy(at19_46566))) {
{
Value named_46611 = ({ const Value t86504 = news2_46588; ({ const Value t86505[] = {Value(function(w5823, "", 1, {}, 2))}; invoke(t86504, NM(208), SITE(54992), t86505, uint32_t(1)); }); });
if (truthy(named_46611)) {
(void)({ const Value t86506[] = {s2_46558, glue({({ const Value t86507[] = {get(c2_46563, NM(532), SITE(54993)), TX(3432), TX(3433)}; call(G.by2_5766, undefined, t86507, uint32_t(3)); }), TX(67), Value(Jround(num(way4_46578))), TX(3474), get(named_46611, NM(174), SITE(54994))}), TX(3062)}; call(G.note_5815, undefined, t86506, uint32_t(3)); });
} else {
if (truthy(({ const Value t86508[] = {s2_46558, Value(0.4)}; call(G.hit_5745, undefined, t86508, uint32_t(2)); }))) {
(void)({ const Value t86509[] = {s2_46558, ({ const Value t86510[] = {s2_46558, TX(3063), ({ Arr* t86511 = array(4); t86511->push(glue({TX(3475), ({ const Value t86512[] = {get(c2_46563, NM(532), SITE(54995))}; call(G.the_5759, undefined, t86512, uint32_t(1)); }), TX(3476), Value(Jround(num(way4_46578))), TX(3477)})); t86511->push(glue({Value(Jround(num(way4_46578))), TX(3478)})); t86511->push(glue({TX(3479), ({ const Value t86513[] = {get(c2_46563, NM(532), SITE(54996))}; call(G.The_5760, undefined, t86513, uint32_t(1)); }), TX(3480), ({ const Value t86514[] = {get(c2_46563, NM(532), SITE(54997)), TX(3481), TX(3482)}; call(G.by2_5766, undefined, t86514, uint32_t(3)); }), TX(2884)})); spread(t86511, ((dog3_46590 && !truthy(({ const Value t86515[] = {get(c2_46563, NM(532), SITE(54998))}; call(G.bikey_5763, undefined, t86515, uint32_t(1)); }))) ? listed({TX(3483), TX(3484)}) : Value(array()))); Value{t86511}; })}; call(G.say3_5747, undefined, t86510, uint32_t(3)); })}; call(G.note_5815, undefined, t86509, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t86517 = (((!short2_46571 && !truthy(broke_46585)) && !truthy(get(s2_46558, NM(244), SITE(54999)))) && less(get(trip4_46560, NM(2321), SITE(55000)), Value(1.0), 1)); !t86517 ? Value(t86517) : ({ const Value t86516[] = {s2_46558, Value(0.5)}; call(G.hit_5745, undefined, t86516, uint32_t(2)); }); }))) {
(void)f5803(s2_46558, c2_46563);
}
if ((((short2_46571 && !truthy(broke_46585)) && !truthy(bill_46580)) && !truthy(j_46561))) {
return undefined;
}
(void)({ const Value t86535 = made(SHAPE(933), {Value(1.0), get(c2_46563, NM(532), SITE(55001)), (truthy(({ const Value t86519 = j_46561; !truthy(t86519) ? t86519 : Value(!truthy(({ const Value t86518 = done2_46570; !truthy(t86518) ? t86518 : Value(!truthy(broke_46585)); }))); })) ? TX(3485) : (theirs2_46562 ? TX(3486) : (there2_46569 ? TX(3487) : TX(3488)))), ({ const Value t86520[] = {get(s2_46558, NM(2254), SITE(55002))}; call(G.added_5816, undefined, t86520, uint32_t(1)); }), ({ const Value t86521[] = {Value(far8_46564)}; call(G.r2_5735, undefined, t86521, uint32_t(1)); }), Value(Jround(num(way4_46578))), (truthy(({ const Value t86523 = j_46561; !truthy(t86523) ? t86523 : Value(!truthy(({ const Value t86522 = done2_46570; !truthy(t86522) ? t86522 : Value(!truthy(broke_46585)); }))); })) ? get(j_46561, NM(2312), SITE(55003)) : Value(0.0)), did_46565, feel0_46572, (theirs2_46562 ? null : get(c2_46563, NM(2201), SITE(55004))), news2_46588, lines7_46586, deed_46589, ({ const Value t86524 = get(c2_46563, NM(2164), SITE(55005)); truthy(t86524) ? t86524 : Value(0.0); }), Value(Jmax(0.0, Jround((w0_46574 - f5778(c2_46563))))), Value((({ Value t86527 = ({ const Value t86525[] = {c2_46563}; call(G.feelAt_5870, undefined, t86525, uint32_t(1)); }); less(t86527, ({ const Value t86526[] = {made(SHAPE(934), {feel0_46572})}; call(G.feelAt_5870, undefined, t86526, uint32_t(1)); }), 1); }) && !theirs2_46562)), Value(0.0), Value(array()), Value(array()), Value(equal(({ Value t86529; t86529 = ({ const Value t86534 = ({ Value t86533 = G.SITS4_5918; element(t86533, ({ Value t86531; t86531 = ({ const Value t86532 = get(s2_46558, NM(244), SITE(55006)); if (t86532.none()) goto L86530; get(t86532, NM(152), SITE(55007)); }); L86530: t86531; })); }); if (t86534.none()) goto L86528; get(t86534, NM(670), SITE(55008)); }); L86528: t86529; }), Value(1.0)))}); set(s2_46558, NM(2222), t86535, SITE(55009)); t86535; });
return undefined;
}
// eventsNow 175312
Value f5873(Value s2_46791) { Globals& G = *now_; 
Value out10_46792 = Value(array());
if ((!truthy(get(s2_46791, NM(2284), SITE(55477))) && !truthy(get(s2_46791, NM(2285), SITE(55478))))) {
{
(void)({ const Value t87073 = out10_46792; ({ const Value t87074[] = {TX(3602), TX(3603)}; invoke(t87073, NM(2), SITE(55479), t87074, uint32_t(2)); }); });
(void)({ const Value t87075 = get(s2_46791, NM(2166), SITE(55480)); ({ const Value t87076[] = {Value(function(w5874, "", 2, {out10_46792}, 2))}; invoke(t87075, NM(21), SITE(55481), t87076, uint32_t(1)); }); });
if (truthy(({ const bool t87079 = (Jmod(num(get(s2_46791, NM(2136), SITE(55482))), 2.0) == 0.0); !t87079 ? Value(t87079) : ({ const Value t87077 = G.TALE_6007; ({ const Value t87078[] = {s2_46791}; invoke(t87077, NM(677), SITE(55483), t87078, uint32_t(1)); }); }); }))) {
(void)({ const Value t87080 = out10_46792; ({ const Value t87081[] = {TX(609)}; invoke(t87080, NM(2), SITE(55484), t87081, uint32_t(1)); }); });
}
}
}
if (truthy(get(s2_46791, NM(2285), SITE(55485)))) {
return out10_46792;
}
if ((equal(get(s2_46791, NM(2136), SITE(55486)), Value(1.0)) && equal(get(s2_46791, NM(652), SITE(55487)), Value(1.0)))) {
(void)({ const Value t87082 = out10_46792; ({ const Value t87083[] = {TX(3553)}; invoke(t87082, NM(2), SITE(55488), t87083, uint32_t(1)); }); });
}
for (Walk t87084(({ const Value t87085[] = {get(s2_46791, NM(2136), SITE(55489))}; call(G.SATURDAY_5794, undefined, t87085, uint32_t(1)); })); t87084.next();) { Value k_46795 = t87084.now();
{
if (equal(k_46795, TX(984))) {
(void)({ const Value t87086 = out10_46792; ({ Arr* t87087 = array(1); spread(t87087, ({ const Value t87090 = ({ const Value t87088 = global(NM(50), SITE(55490)); ({ const Value t87089[] = {G.CLASSES_5785}; invoke(t87088, NM(112), SITE(55491), t87089, uint32_t(1)); }); }); ({ const Value t87091[] = {Value(function(w5875, "", 1, {}, 2))}; invoke(t87090, NM(16), SITE(55492), t87091, uint32_t(1)); }); })); const Value t87087r = invoke(t87086, NM(2), SITE(55493), t87087->a, uint32_t(t87087->n)); keep(t87087); t87087r; }); });
}
if (equal(k_46795, TX(3492))) {
(void)({ const Value t87092 = out10_46792; ({ Arr* t87093 = array(1); spread(t87093, ({ const Value t87098 = ({ const Value t87096 = ({ const Value t87094 = global(NM(50), SITE(55494)); ({ const Value t87095[] = {G.GROUPS2_5787}; invoke(t87094, NM(112), SITE(55495), t87095, uint32_t(1)); }); }); ({ const Value t87097[] = {Value(function(w5876, "", 1, {s2_46791}, 2))}; invoke(t87096, NM(70), SITE(55496), t87097, uint32_t(1)); }); }); ({ const Value t87099[] = {Value(function(w5878, "", 1, {}, 2))}; invoke(t87098, NM(16), SITE(55497), t87099, uint32_t(1)); }); })); const Value t87093r = invoke(t87092, NM(2), SITE(55498), t87093->a, uint32_t(t87093->n)); keep(t87093); t87093r; }); });
}
if (equal(k_46795, TX(3357))) {
(void)({ const Value t87100 = out10_46792; ({ const Value t87101[] = {TX(3357)}; invoke(t87100, NM(2), SITE(55499), t87101, uint32_t(1)); }); });
}
if (equal(k_46795, TX(3581))) {
(void)({ const Value t87102 = out10_46792; ({ const Value t87103[] = {TX(3581)}; invoke(t87102, NM(2), SITE(55500), t87103, uint32_t(1)); }); });
}
if (truthy(({ const bool t87104 = equal(k_46795, TX(2647)); !t87104 ? Value(t87104) : get(s2_46791, NM(1580), SITE(55501)); }))) {
(void)({ const Value t87105 = out10_46792; ({ const Value t87106[] = {add(TX(3604), get(s2_46791, NM(1580), SITE(55502)))}; invoke(t87105, NM(2), SITE(55503), t87106, uint32_t(1)); }); });
}
if ((equal(k_46795, TX(3605)) && less(get(s2_46791, NM(91), SITE(55504)), Value(45.0), 3))) {
(void)({ const Value t87107 = out10_46792; ({ const Value t87108[] = {TX(3606)}; invoke(t87107, NM(2), SITE(55505), t87108, uint32_t(1)); }); });
}
if (equal(k_46795, TX(3552))) {
(void)({ const Value t87109 = out10_46792; ({ const Value t87110[] = {TX(3607), TX(3608)}; invoke(t87109, NM(2), SITE(55506), t87110, uint32_t(2)); }); });
}
if ((equal(k_46795, TX(770)) && less(get(s2_46791, NM(91), SITE(55507)), Value(50.0), 3))) {
(void)({ const Value t87111 = out10_46792; ({ const Value t87112[] = {add(TX(3609), ({ const Value t87113[] = {s2_46791}; call(G.guestFor_5955, undefined, t87113, uint32_t(1)); }))}; invoke(t87111, NM(2), SITE(55508), t87112, uint32_t(1)); }); });
}
}
}
return out10_46792;
}
// function 175804
Value w5923(const Call& c) { (void)c;   const Value car3_46972 = c.fn->held_()[0];  Value x_46985 = c[0]; 
return Value(!equal(x_46985, car3_46972));
}
// function 176301
Value w5990(const Call& c) { (void)c;     Value x_47186 = c[0]; 
return element(x_47186, 1.0);
}
// function 177428
Value w6054(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47389 = c.fn->held_()[0];  Value p2_47446 = c[0]; 
return ({ const Value t89552[] = {p2_47446, ({ const Value t89553 = get(s2_47389, NM(488), SITE(57830)); truthy(t89553) ? t89553 : TX(4146); })}; call(G.box9_2473, undefined, t89552, uint32_t(2)); });
}
// function 177433
Value w6060(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47452 = c[0]; 
(void)({ const Value t89562 = p3_47452; ({ const Value t89563[] = {Value((-0.26)), Value((-0.72)), Value(0.52), Value(0.72), TX(4152)}; invoke(t89562, NM(61), SITE(57834), t89563, uint32_t(5)); }); });
(void)({ const Value t89564 = p3_47452; ({ const Value t89565[] = {Value((-0.22)), Value((-0.42)), Value(0.44), Value(0.36), TX(4153), Value(0.0)}; invoke(t89564, NM(61), SITE(57835), t89565, uint32_t(6)); }); });
(void)({ const Value t89566 = p3_47452; ({ const Value t89567[] = {Value(2.0), Value((-0.14)), Value((-0.36)), Value(0.072), made(SHAPE(998), {G.INK9_6028, TX(4154)})}; invoke(t89566, NM(1146), SITE(57836), t89567, uint32_t(5)); }); });
(void)({ const Value t89568 = p3_47452; ({ const Value t89569[] = {TX(4155), Value(0.0), Value((-0.54)), Value(0.1), TX(4135)}; invoke(t89568, NM(174), SITE(57837), t89569, uint32_t(5)); }); });
(void)({ const Value t89570 = p3_47452; ({ const Value t89571[] = {TX(4156), Value(0.0), Value((-0.62)), Value(0.055), TX(4135), TX(11), Value(500.0)}; invoke(t89570, NM(174), SITE(57838), t89571, uint32_t(7)); }); });
(void)({ const Value t89572 = p3_47452; ({ const Value t89573[] = {listed({listed({Value(0.26), Value((-0.72))}), listed({Value(0.14), Value((-0.72))}), listed({Value(0.26), Value((-0.6))})}), TX(4114), Value(0.0)}; invoke(t89572, NM(124), SITE(57839), t89573, uint32_t(3)); }); });
return undefined;
}
// function 178385
Value w6142(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47731 = c[0]; 
return ({ const Value t90138[] = {p2_47731, made(SHAPE(1008), {Value(1.0)})}; call(G.silencer_2451, undefined, t90138, uint32_t(2)); });
}
// at 181618
Value w6386(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_48500 = c.fn->held_()[0]; const Value y_48501 = c.fn->held_()[1]; const Value X_48499 = c.fn->held_()[2];  Value t_48503 = c[0]; 
Value u_48504 = ({ const Value t92483[] = {t_48503, Value(3.0), Value(4.2)}; call(G.S37_6224, undefined, t92483, uint32_t(3)); }); Value M7_48505 = listed({({ const Value t92484 = r4_48500; ({ const Value t92485[] = {t_48503}; invoke(t92484, NM(81), SITE(59413), t92485, uint32_t(1)); }); }), ({ const Value t92486 = y_48501; ({ const Value t92487[] = {t_48503}; invoke(t92486, NM(81), SITE(59414), t92487, uint32_t(1)); }); })});
if (truthy(({ const Value t92488[] = {t_48503, Value(3.0), Value(4.2)}; call(G.on7_6225, undefined, t92488, uint32_t(3)); }))) {
(void)({ Value t92491 = element(M7_48505, 0.0); Value t92492 = ({ const Value t92489[] = {add(X_48499, Value(0.55)), add(X_48499, Value(0.82)), u_48504}; call(G.mix24_6219, undefined, t92489, uint32_t(3)); }); Value t92493 = ({ const Value t92490[] = {Value(0.95), Value(0.92), u_48504}; call(G.mix24_6219, undefined, t92490, uint32_t(3)); }); f6116(t92491, t92492, t92493, made(SHAPE(1013), {Value(1.0)})); });
}
if (truthy(({ const Value t92494[] = {t_48503, Value(4.2), Value(12.2)}; call(G.on7_6225, undefined, t92494, uint32_t(3)); }))) {
(void)({ Value t92495 = element(M7_48505, 0.0); Value t92496 = add(X_48499, Value(0.84)); f6116(t92495, t92496, Value(0.95), made(SHAPE(1013), {Value(1.0)})); });
}
if (less(t_48503, Value(12.3), 1)) {
(void)({ const Value t92497 = TX(1445); set(element(M7_48505, 1.0), NM(361), t92497, SITE(59415)); t92497; });
}
return made(SHAPE(1044), {Value(1.0), M7_48505, listed({Value(function(w6387, "", 1, {X_48499}, 2))}), listed({Value(function(w6389, "", 1, {t_48503, X_48499, u_48504}, 2))})});
}
// function 183428
Value w6660(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_49478 = c.fn->held_()[0]; const Value told5_49480 = c.fn->held_()[1]; const Value q2_49477 = c.fn->held_()[2];  Value k_49487 = c[0]; 
return ({ const bool t94234 = ((num(n3_49478) - num(({ const Value t94229 = element(told5_49480, k_49487); !t94229.none() ? t94229 : Value((-99.0)); }))) > 5.0); !t94234 ? Value(t94234) : ({ const bool t94233 = !truthy(element(element(G.STORIES3_6313, k_49487), 2.0)); t94233 ? Value(t94233) : ({ const Value t94230 = element(G.STORIES3_6313, k_49487); const Value t94231 = element(t94230, Value(2.0)); ({ const Value t94232[] = {q2_49477}; call(t94231, t94230, t94232, uint32_t(1)); }); }); }); });
}
// at 185198
Value w6698(const Call& c) { Globals& G = *now_; (void)c;   const double walk6_49697 = num(c.fn->held_()[0]); const Value a2_49693 = c.fn->held_()[1]; const Value w_49698 = c.fn->held_()[2]; const Value q2_49692 = c.fn->held_()[3]; const Value c2_49688 = c.fn->held_()[4]; const Value G23_49691 = c.fn->held_()[5]; const Value d_49689 = c.fn->held_()[6]; const double t1_49695 = num(c.fn->held_()[7]); const double t2_49696 = num(c.fn->held_()[8]); const Value go4_49699 = c.fn->held_()[9]; const double bank7_49694 = num(c.fn->held_()[10]); const Value P15_49690 = c.fn->held_()[11]; const Value foot8_49701 = c.fn->held_()[12];  Value t_49704 = c[0]; 
Value y_49705 = (less(t_49704, Value(walk6_49697), 0) ? made(SHAPE(1079), {TX(3155), add(a2_49693, Value(0.1)), Value(1.0), TX(509), t_49704}) : ({ const Value t94587 = w_49698; ({ const Value t94588[] = {t_49704}; invoke(t94587, NM(81), SITE(60828), t94588, uint32_t(1)); }); })); Value s2_49706 = made(SHAPE(1079), {get(q2_49692, NM(425), SITE(60829)), add(a2_49693, Value(1.05)), Value((-1.0)), TX(509), t_49704}); Value o_49707 = ({ const Value t94589[] = {q2_49692, c2_49688, t_49704, Value(99.0)}; call(G.props_6377, undefined, t94589, uint32_t(4)); }); Value z_49708 = ({ const Value t94590[] = {G23_49691, get(d_49689, NM(302), SITE(60830)), t_49704}; call(G.see2_6382, undefined, t94590, uint32_t(3)); });
if (truthy(({ const Value t94591 = y_49705; !truthy(t94591) ? t94591 : Value(less(t_49704, Value(walk6_49697), 3)); }))) {
(void)({ const double t94592 = 1.0; set(y_49705, NM(522), Value(t94592), SITE(60831)); t94592; });
}
Value it_49709 = Value(array());
if (less(t_49704, Value(walk6_49697), 0)) {
{
(void)({ const Value t94593 = it_49709; ({ const Value t94594[] = {f6694(y_49705, s2_49706, t_49704, Value(t1_49695), TX(3344)), f6694(s2_49706, y_49705, t_49704, Value(t2_49696), TX(4879))}; invoke(t94593, NM(2), SITE(60832), t94594, uint32_t(2)); }); });
if (truthy(({ const Value t94595[] = {t_49704, Value((t1_49695 + 1.6)), Value((t2_49696 - 0.6))}; call(G.on11_6369, undefined, t94595, uint32_t(3)); }))) {
{
(void)({ const Value t94596 = TX(509); set(s2_49706, NM(361), t94596, SITE(60833)); t94596; });
(void)({ const Value t94597 = TX(3344); set(s2_49706, NM(84), t94597, SITE(60834)); t94597; });
(void)({ const Value t94598 = made(SHAPE(161), {listed({Value((0.3 + (0.03 * std::sin((num(t_49704) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(s2_49706, NM(887), t94598, SITE(60835)); t94598; });
}
}
}
} else {
(void)({ const Value t94599 = (less(t_49704, add(go4_49699, Value(1.0)), 0) ? TX(1264) : TX(1416)); set(s2_49706, NM(361), t94599, SITE(60836)); t94599; });
}
if (truthy(({ const double t94600 = bank7_49694; !truthy(t94600) ? Value(t94600) : Value(less(t_49704, Value((t1_49695 - 0.4)), 0)); }))) {
{
(void)({ const Value t94601 = TX(1379); set(y_49705, NM(361), t94601, SITE(60837)); t94601; });
(void)({ const Value t94602 = TX(1142); set(y_49705, NM(84), t94602, SITE(60838)); t94602; });
}
}
Value g_49710 = f6697(t_49704, G23_49691, go4_49699); Value clerk_49711 = (truthy(bank7_49694) ? ({ Value t94603 = listed({listed({Value(0.0), add(a2_49693, Value(0.62)), TX(509), made(SHAPE(1041), {made(SHAPE(161), {listed({Value(0.4), Value((-0.06))}), listed({Value(0.34), Value((-0.12))})})})}), listed({Value(2.4), add(a2_49693, Value(0.62)), TX(509), made(SHAPE(182), {TX(1142)})}), listed({Value(4.2), add(get(P15_49690, NM(526), SITE(60839)), Value(0.6)), TX(509)})}); f6115(t_49704, TX(4875), t94603, made(SHAPE(1029), {Value((-1.0)), Value(1.0)})); }) : null);
return made(SHAPE(1161), {made(SHAPE(1167), {g_49710, Value((num(g_49710) / num(get(get(G23_49691, NM(149), SITE(60840)), NM(61), SITE(60841))))), Value((num(g_49710) / num(get(get(G23_49691, NM(149), SITE(60842)), NM(61), SITE(60843))))), Value(0.0), Value((less(t_49704, go4_49699, 1) && !truthy(foot8_49701))), Value(((less(t_49704, get(w_49698, NM(174), SITE(60844)), 1) && !truthy(foot8_49701)) ? 1.0 : 0.0))}), ({ Arr* t94604 = array(5); spread(t94604, get(o_49707, NM(2426), SITE(60845))); spread(t94604, (truthy(({ const Value t94606 = foot8_49701; !truthy(t94606) ? t94606 : Value(less(t_49704, get(w_49698, NM(174), SITE(60846)), 1)); })) ? listed({({ const Value t94605[] = {TX(3155), G23_49691, t_49704, g_49710}; call(G.leads_6385, undefined, t94605, uint32_t(4)); })}) : Value(array()))); spread(t94604, (truthy(({ const Value t94607 = clerk_49711; !truthy(t94607) ? t94607 : Value(less(t_49704, Value(4.2), 0)); })) ? listed({clerk_49711}) : Value(array()))); t94604->push(s2_49706); spread(t94604, (truthy(y_49705) ? listed({y_49705}) : Value(array()))); Value{t94604}; }), get(o_49707, NM(158), SITE(60847)), get(z_49708, NM(433), SITE(60848)), ({ Arr* t94608 = array(3); t94608->push(Value(function(w6699, "", 1, {g_49710, G23_49691, d_49689, t_49704}, 2))); spread(t94608, get(o_49707, NM(149), SITE(60849))); spread(t94608, ({ const Value t94609 = it_49709; ({ const Value t94610[] = {global(NM(332), SITE(60850))}; invoke(t94609, NM(70), SITE(60851), t94610, uint32_t(1)); }); })); Value{t94608}; })});
}
// at 185228
Value w6702(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49717 = c.fn->held_()[0]; const Value go4_49729 = c.fn->held_()[1]; const Value z_49722 = c.fn->held_()[2]; const Value a2_49718 = c.fn->held_()[3]; const Value t1_49725 = c.fn->held_()[4]; const Value kick_49724 = c.fn->held_()[5]; const Value t2_49726 = c.fn->held_()[6]; const bool back6_49727 = truthy(c.fn->held_()[7]); const bool dealer2_49719 = truthy(c.fn->held_()[8]); const Value len0_49728 = c.fn->held_()[9]; const Value d_49715 = c.fn->held_()[10]; const Value f3_49721 = c.fn->held_()[11]; const bool girls_49732 = truthy(c.fn->held_()[12]); const Value foot8_49731 = c.fn->held_()[13]; const Value b_49720 = c.fn->held_()[14]; const Value P15_49716 = c.fn->held_()[15];  Value t_49734 = c[0]; 
Value g_49735 = ({ const Value t94649[] = {G23_49717, Value((num(t_49734) - num(go4_49729)))}; call(G.away_6384, undefined, t94649, uint32_t(2)); }); Value m3_49736 = ({ const Value t94650 = z_49722; ({ const Value t94651[] = {t_49734}; invoke(t94650, NM(81), SITE(60886), t94651, uint32_t(1)); }); }); Value y_49737 = made(SHAPE(1079), {TX(3155), add(a2_49718, Value(1.0)), Value((-1.0)), (less(t_49734, Value((num(t1_49725) - 1.0)), 0) ? ((less(t_49734, kick_49724, 1) && less(t_49734, add(kick_49724, Value(1.6)), 0)) ? TX(1132) : TX(1399)) : TX(509)), t_49734}); Value it_49738 = Value(array());
if (truthy(({ const Value t94653 = ({ const Value t94652 = m3_49736; !truthy(t94652) ? t94652 : Value(less(t_49734, Value((num(t1_49725) - 0.6)), 1)); }); !truthy(t94653) ? t94653 : Value(less(t_49734, add(t2_49726, Value(1.6)), 0)); }))) {
{
(void)({ const Value t94654 = it_49738; ({ const Value t94655[] = {f6694(m3_49736, y_49737, t_49734, t1_49725, TX(3344)), f6694(y_49737, m3_49736, t_49734, t2_49726, TX(4879))}; invoke(t94654, NM(2), SITE(60887), t94655, uint32_t(2)); }); });
if (truthy(({ const Value t94656[] = {t_49734, add(t1_49725, Value(1.6)), Value((num(t2_49726) - 0.6))}; call(G.on11_6369, undefined, t94656, uint32_t(3)); }))) {
{
(void)({ const Value t94657 = TX(3344); set(y_49737, NM(84), t94657, SITE(60888)); t94657; });
(void)({ const Value t94658 = made(SHAPE(161), {listed({Value((0.3 + (0.03 * std::sin((num(t_49734) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(y_49737, NM(887), t94658, SITE(60889)); t94658; });
}
}
}
}
if (less(t_49734, go4_49729, 1)) {
{
(void)({ const Value t94659 = ((back6_49727 && less(t_49734, add(go4_49729, Value(2.0)), 0)) ? TX(509) : ((less(t_49734, add(go4_49729, Value(1.4)), 1) && !dealer2_49719) ? (back6_49727 ? TX(1385) : TX(1445)) : TX(1416))); set(y_49737, NM(361), t94659, SITE(60890)); t94659; });
if ((back6_49727 && less(t_49734, add(go4_49729, Value(2.0)), 0))) {
(void)({ const Value t94660 = made(SHAPE(1090), {listed({Value(0.34), Value(0.3)})}); set(y_49737, NM(887), t94660, SITE(60891)); t94660; });
}
}
}
if (truthy(({ const Value t94661 = m3_49736; !truthy(t94661) ? t94661 : Value(less(t_49734, len0_49728, 1)); }))) {
(void)({ const double t94662 = 1.0; set(m3_49736, NM(522), Value(t94662), SITE(60892)); t94662; });
}
Value girl_49739 = ((equal(get(d_49715, NM(425), SITE(60894)), TX(1171)) && less(t_49734, add(len0_49728, Value(1.0)), 0)) ? made(SHAPE(1169), {TX(1171), add(get(G23_49717, NM(166), SITE(60893)), Value(0.02)), Value((-1.0)), TX(4670), t_49734, Value(1.0)}) : null);
return made(SHAPE(1161), {made(SHAPE(1170), {g_49735, Value((num(g_49735) / num(get(f3_49721, NM(61), SITE(60895))))), Value((num(g_49735) / num(get(f3_49721, NM(61), SITE(60896))))), Value(0.0), Value(((less(t_49734, go4_49729, 1) || (girls_49732 && less(t_49734, add(kick_49724, Value(2.2)), 1))) && !truthy(foot8_49731))), Value((less(t_49734, add(kick_49724, Value(1.0)), 0) ? Jmax(0.0, (0.02 - (std::fabs((num(t_49734) - num(kick_49724))) * 0.06))) : ((girls_49732 && less(t_49734, add(kick_49724, Value(2.0)), 1)) ? (0.005 * std::sin((num(t_49734) * 90.0))) : 0.0))), Value(((less(t_49734, get(z_49722, NM(174), SITE(60897)), 1) && !truthy(foot8_49731)) ? 1.0 : 0.0))}), ({ Arr* t94663 = array(4); spread(t94663, (truthy(({ const Value t94665 = foot8_49731; !truthy(t94665) ? t94665 : Value(less(t_49734, get(z_49722, NM(174), SITE(60898)), 1)); })) ? listed({({ const Value t94664[] = {b_49720, G23_49717, t_49734, g_49735}; call(G.leads_6385, undefined, t94664, uint32_t(4)); })}) : Value(array()))); spread(t94663, (truthy(girl_49739) ? listed({girl_49739}) : Value(array()))); t94663->push(y_49737); spread(t94663, (truthy(m3_49736) ? listed({m3_49736}) : Value(array()))); Value{t94663}; }), (dealer2_49719 ? listed({Value(function(w6703, "", 1, {P15_49716}, 2))}) : Value(array())), listed({Value(function(w6705, "", 1, {G23_49717, d_49715}, 2))}), ({ Arr* t94666 = array(3); t94666->push(Value(function(w6706, "", 1, {g_49735, G23_49717, d_49715, t_49734}, 2))); spread(t94666, ({ const Value t94667 = it_49738; ({ const Value t94668[] = {global(NM(332), SITE(60899))}; invoke(t94667, NM(70), SITE(60900), t94668, uint32_t(1)); }); })); spread(t94666, (truthy(({ const bool t94670 = back6_49727; !t94670 ? Value(t94670) : ({ const Value t94669[] = {t_49734, go4_49729, add(go4_49729, Value(2.0))}; call(G.on11_6369, undefined, t94669, uint32_t(3)); }); })) ? listed({Value(function(w6708, "", 1, {y_49737}, 2))}) : Value(array()))); Value{t94666}; })});
}
// function 185246
Value w6705(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49717 = c.fn->held_()[0]; const Value d_49715 = c.fn->held_()[1];  Value p_49742 = c[0]; 
return ({ const Value t94677[] = {p_49742, G23_49717, get(d_49715, NM(302), SITE(60905))}; call(G.floor8_6372, undefined, t94677, uint32_t(3)); });
}
// cup2 185328
Value f6732(Value c2_49809, Value d_49810) { Globals& G = *now_; 
const Value t94790 = c2_49809; needObject(t94790); Value P15_49811 = get(t94790, NM(887), SITE(61002)); Value G23_49812 = get(t94790, NM(678), SITE(61003)); bool first4_49813 = equal(get(d_49810, NM(83), SITE(61004)), TX(4897)); Value a2_49814 = ({ const Value t94791[] = {P15_49811, Value(1.75)}; call(G.spot6_6400, undefined, t94791, uint32_t(2)); }); double h4_49815 = (first4_49813 ? 0.17 : 0.44); double t1_49816 = 1.1; double up6_49817 = 2.7; double off3_49818 = 5.2; double len3_49819 = 8.4; Value shots_49820 = listed({Value(3.5), Value(4.5)}); Value hx7_49821 = add(a2_49814, Value(0.38)); double down5_49822 = std::sqrt((((first4_49813 ? 1.62 : 1.66) + (0.86 * h4_49815)) / 4.9));
return made(SHAPE(1078), {Value(len3_49819), Value(function(w6733, "view", 1, {G23_49812, a2_49814}, 2)), ({ Arr* t94792 = array(3); t94792->push(listed({Value(0.5), TX(4730), (first4_49813 ? TX(4900) : TX(4901))})); t94792->push(listed({Value(3.0), TX(4735), TX(4902)})); spread(t94792, (first4_49813 ? Value(array()) : listed({listed({Value(6.2), TX(3159), TX(4903)})}))); Value{t94792}; }), ({ Arr* t94793 = array(4); spread(t94793, (first4_49813 ? listed({listed({Value((t1_49816 + 1.1)), TX(1422), Value(2.0)})}) : listed({listed({Value(2.8), TX(4898)}), listed({Value((off3_49818 + 0.5)), TX(1183), Value(0.0), Value(0.4)})}))); t94793->push(listed({element(shots_49820, 0.0), TX(1667), Value(0.0), Value(0.7)})); t94793->push(listed({element(shots_49820, 1.0), TX(1667), Value(0.0), Value(0.7)})); t94793->push(listed({Value((off3_49818 + down5_49822)), TX(4247), Value((-5.0)), Value(0.6)})); Value{t94793}; }), Value(function(w6734, "at", 1, {a2_49814, Value(t1_49816), Value(off3_49818), Value(up6_49817), Value(first4_49813), hx7_49821, Value(h4_49815), shots_49820, d_49810, P15_49811}, 0))});
}
Value w6732(const Call& c) { (void)c;  return Value(f6732(c[0], c[1])); }
// book 185354
Value f6743(Value c2_49859, Value d_49860) { Globals& G = *now_; 
const Value t94841 = c2_49859; needObject(t94841); Value P15_49861 = get(t94841, NM(887), SITE(61022)); Value G23_49862 = get(t94841, NM(678), SITE(61023)); Value a2_49863 = ({ const Value t94842[] = {P15_49861, Value(1.6)}; call(G.spot6_6400, undefined, t94842, uint32_t(2)); }); double len3_49864 = 10.6; double A3_49865 = 3.5; double B14_49866 = 7.2; Value view10_49867 = listed({Value((num(add(add(get(G23_49862, NM(394), SITE(61024)), a2_49863), Value(1.3))) / 2.0)), Value(1.15), Value(1.25)});
return made(SHAPE(1043), {Value(len3_49864), listed({Value(A3_49865), Value(B14_49866)}), Value(function(w6744, "view", 1, {Value(A3_49865), Value(B14_49866), P15_49861, view10_49867}, 2)), listed({listed({Value(0.5), TX(4730), TX(4907)})}), listed({listed({Value((B14_49866 + 0.5)), TX(1441), Value(0.0), Value(0.7)})}), Value(function(w6745, "at", 1, {a2_49863, Value(B14_49866), Value(A3_49865), d_49860, P15_49861}, 0))});
}
Value w6743(const Call& c) { (void)c;  return Value(f6743(c[0], c[1])); }
// function 191129
Value w6793(const Call& c) { (void)c;     Value p2_50102 = c[0]; 
return ({ const Value t95394 = p2_50102; ({ const Value t95395[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.3), ({ const Value t95396 = p2_50102; ({ const Value t95397[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), listed({Value(0.0), TX(5028)}), listed({Value(0.45), TX(5029)}), listed({Value(1.0), TX(5030)})}; invoke(t95396, NM(127), SITE(61466), t95397, uint32_t(7)); }); })}; invoke(t95394, NM(61), SITE(61467), t95395, uint32_t(5)); }); });
}
// function 196454
Value w6870(const Call& c) { Globals& G = *now_; (void)c;     const Value t96378 = listOf(c[0]); Value v_50348 = element(t96378, 0.0); Value n3_50349 = element(t96378, 1.0); 
return glue({TX(5154), v_50348, TX(5155), (equal(v_50348, (truthy(call(G.dragging_7127, undefined, nullptr, uint32_t(0))) ? TX(5140) : TX(3356))) ? TX(2613) : TX(2)), TX(2981), Value(equal(v_50348, (truthy(call(G.dragging_7127, undefined, nullptr, uint32_t(0))) ? TX(5140) : TX(3356)))), TX(5098), n3_50349, TX(5149)});
}
// at 96
Value w6963(const Call& c) { (void)c;     Value xs_50588 = c[0]; Value ys_50589 = c[1]; Value x_50590 = c[2]; 
if (less(x_50590, element(xs_50588, 0.0), 2)) {
return element(ys_50589, 0.0);
}
{ double i_50592 = 1.0;
for (; ({ double t98010 = i_50592; less(Value(t98010), lengthOf(xs_50588, SITE(64303)), 0); }); (i_50592 = (i_50592 + 1.0))) {
if (less(x_50590, element(xs_50588, i_50592), 2)) {
return ({ Value t98015 = element(ys_50589, (i_50592 - 1.0)); add(t98015, Value(({ double t98014 = ({ double t98012 = ({ Value t98011 = element(ys_50589, i_50592); (num(t98011) - num(element(ys_50589, (i_50592 - 1.0)))); }); (t98012 * (num(x_50590) - num(element(xs_50588, (i_50592 - 1.0))))); }); (t98014 / ({ Value t98013 = element(xs_50588, i_50592); (num(t98013) - num(element(xs_50588, (i_50592 - 1.0)))); })); }))); });
}
} }
double n3_50591 = (num(lengthOf(xs_50588, SITE(64304))) - 1.0);
return Value(Jmax(0.0, num(({ Value t98020 = element(ys_50589, n3_50591); add(t98020, Value(({ double t98019 = ({ double t98017 = ({ Value t98016 = element(ys_50589, n3_50591); (num(t98016) - num(element(ys_50589, (n3_50591 - 1.0)))); }); (t98017 * (num(x_50590) - num(element(xs_50588, n3_50591)))); }); (t98019 / ({ Value t98018 = element(xs_50588, n3_50591); (num(t98018) - num(element(xs_50588, (n3_50591 - 1.0)))); })); }))); }))));
}
// lens 711
Value w7022(const Call& c) { (void)c;      
return Value((equal(global(NM(10), SITE(64916)), Value(440.0)) && (std::fabs((num(global(NM(9), SITE(64917))) - 956.0)) > 0.4)));
}
// pastel 928
Value w7070(const Call& c) { Globals& G = *now_; (void)c;      
Value p_50968 = get(G.EYE_113, NM(36), SITE(65180));
return (less(p_50968, Value(0.02), 0) ? get(G.C_30, NM(211), SITE(65181)) : glue({TX(470), Value(Jround((185.0 + (52.0 * num(p_50968))))), TX(1), Value(Jround((194.0 + (45.0 * num(p_50968))))), TX(1), Value(Jround((200.0 + (41.0 * num(p_50968))))), TX(22)}));
}
// val 1408
Value f7149(Value d_51332, Value k_51318) { 
return (truthy(k_51318) ? get(d_51332, NM(1), SITE(65967)) : ({ const Value t99793 = get(d_51332, NM(1), SITE(65968)); ({ const Value t99794[] = {Value(function(w7150, "", 2, {d_51332}, 2))}; invoke(t99793, NM(16), SITE(65969), t99794, uint32_t(1)); }); }));
}
// function 2528
Value w7245(const Call& c) { (void)c;   const Value clk2_51378 = c.fn->held_()[0]; const Value p_51956 = c.fn->held_()[1]; const Value W9_51959 = c.fn->held_()[2]; const Value l_51965 = c.fn->held_()[3]; const Value q2_51967 = c.fn->held_()[4]; const Value m3_51966 = c.fn->held_()[5]; const Value G23_51960 = c.fn->held_()[6];  const Value t101367 = listOf(c[0]); Value n3_51971 = element(t101367, 0.0); Value lo_51972 = element(t101367, 1.0); Value hi_51973 = element(t101367, 2.0); Value s2_51974 = element(t101367, 3.0); Value len3_51975 = element(t101367, 4.0); Value i_51976 = c[1]; 
{ double k_51978 = 0.0;
for (; (k_51978 <= 4.0); (k_51978 = (k_51978 + 1.0))) {
{
Value w2_51979 = ({ const Value t101369[] = {add(s2_51974, Value(((num(len3_51975) * k_51978) / 4.0)))}; call(clk2_51378, undefined, t101369, uint32_t(1)); }); double c2_51980 = std::cos(num(w2_51979)); double t_51981 = std::sin(num(w2_51979)); bool hot3_51982 = (equal(i_51976, Value(0.0)) ? (k_51978 == 4.0) : (k_51978 == 0.0));
(void)({ const Value t101370 = p_51956; ({ const Value t101371[] = {(hot3_51982 ? TX(5868) : W9_51959), Value((truthy(Jmod(k_51978, 2.0)) ? 1.1 : 2.2)), add(l_51965, Value((c2_51980 * (num(q2_51967) - 2.0)))), add(m3_51966, Value((t_51981 * (num(q2_51967) - 2.0)))), add(l_51965, Value((c2_51980 * (num(q2_51967) - (truthy(Jmod(k_51978, 2.0)) ? 7.0 : 10.0))))), add(m3_51966, Value((t_51981 * (num(q2_51967) - (truthy(Jmod(k_51978, 2.0)) ? 7.0 : 10.0)))))}; invoke(t101370, NM(49), SITE(66914), t101371, uint32_t(6)); }); });
}
} }
Value w_51977 = ({ const Value t101372[] = {add(s2_51974, Value((num(len3_51975) / 2.0)))}; call(clk2_51378, undefined, t101372, uint32_t(1)); });
(void)({ const Value t101373 = p_51956; ({ const Value t101374[] = {n3_51971, add(l_51965, Value(((std::cos(num(w_51977)) * num(q2_51967)) * 0.56))), add(m3_51966, Value(((std::sin(num(w_51977)) * num(q2_51967)) * 0.56))), Value(5.8), G23_51960, made(SHAPE(1301), {Value(24.0)})}; invoke(t101373, NM(440), SITE(66915), t101374, uint32_t(6)); }); });
return undefined;
}
// live 3107
Value w7293(const Call& c) { (void)c; Value self = c.self;  const Value volt2_51386 = c.fn->held_()[0]; const Value oilT2_51382 = c.fn->held_()[1]; const Value oilP2_51381 = c.fn->held_()[2]; const Value water5_51383 = c.fn->held_()[3]; const Value fuel2_51384 = c.fn->held_()[4]; const Value clk2_51378 = c.fn->held_()[5]; const Value clamp66_51380 = c.fn->held_()[6]; const Value SANS3_51392 = c.fn->held_()[7]; const Value SOFT11_51396 = c.fn->held_()[8]; const Value TOP17_51400 = c.fn->held_()[9]; const Value bodyOf3_51390 = c.fn->held_()[10]; const Value U2_51389 = c.fn->held_()[11];  Value p_52337 = c[0]; Value S44_52338 = c[1]; Value D11_52339 = c[2]; Value v_52340 = c[3]; 
Value t_52341 = get(v_52340, NM(174), SITE(67432)); Value N8_52342 = TX(6027); Value hub2_52343 = TX(684);
(void)({ const Value t102263 = listed({({ const Value t102258[] = {t_52341}; call(volt2_51386, undefined, t102258, uint32_t(1)); }), ({ const Value t102259[] = {t_52341}; call(oilT2_51382, undefined, t102259, uint32_t(1)); }), ({ const Value t102260[] = {t_52341}; call(oilP2_51381, undefined, t102260, uint32_t(1)); }), ({ const Value t102261[] = {t_52341}; call(water5_51383, undefined, t102261, uint32_t(1)); }), ({ const Value t102262[] = {t_52341, D11_52339}; call(fuel2_51384, undefined, t102262, uint32_t(2)); })}); ({ const Value t102264[] = {Value(function(w7294, "", 2, {p_52337, clk2_51378, clamp66_51380, N8_52342, hub2_52343, self}, 2))}; invoke(t102263, NM(21), SITE(67433), t102264, uint32_t(1)); }); });
(void)({ const Value t102270 = listed({listed({TX(5833), ({ const Value t102265 = get(v_52340, NM(220), SITE(67434)); !truthy(t102265) ? t102265 : Value(!truthy(get(t_52341, NM(2543), SITE(67435)))); })}), listed({TX(5833), ({ const Value t102268 = ({ const Value t102266 = get(v_52340, NM(220), SITE(67436)); !truthy(t102266) ? t102266 : get(t_52341, NM(2543), SITE(67437)); }); !truthy(t102268) ? t102268 : Value(less(({ const Value t102267 = get(t_52341, NM(2711), SITE(67438)); truthy(t102267) ? t102267 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t102269 = get(v_52340, NM(220), SITE(67439)); !truthy(t102269) ? t102269 : Value(!!truthy(get(t_52341, NM(2712), SITE(67440)))); })}), listed({TX(5833), Value(!!truthy(get(t_52341, NM(1520), SITE(67441))))})}); ({ const Value t102271[] = {Value(function(w7295, "", 2, {p_52337}, 2))}; invoke(t102270, NM(21), SITE(67442), t102271, uint32_t(1)); }); });
(void)f7160(p_52337, get(v_52340, NM(1119), SITE(67443)), Value((-57.0)), Value(46.0), 10.0, 3.0, undefined, undefined, SOFT11_51396);
(void)({ const Value t102272 = p_52337; ({ const Value t102273[] = {get(v_52340, NM(38), SITE(67444)), Value(57.0), Value(46.0), Value(13.0), ({ const Value t102274 = v_52340; ({ const Value t102275[] = {TX(6020), TX(5958)}; invoke(t102274, NM(190), SITE(67445), t102275, uint32_t(2)); }); }), ({ Obj* t102276 = object(2); copyInto(t102276, SANS3_51392); t102276->put(NM(1961), Value(14.0)); Value{t102276}; })}; invoke(t102272, NM(2747), SITE(67446), t102273, uint32_t(6)); }); });
for (Walk t102277(listed({listed({Value((-57.0)), ({ const Value t102279[] = {Value(((-125.0) + (250.0 * num(f7165(v_52340, f7161(D11_52339, TOP17_51400, bodyOf3_51390), clamp66_51380, U2_51389)))))}; call(clk2_51378, undefined, t102279, uint32_t(1)); })}), listed({Value(57.0), ({ const Value t102280 = p_52337; ({ const Value t102281[] = {S44_52338, get(v_52340, NM(0), SITE(67447))}; invoke(t102280, NM(1510), SITE(67448), t102281, uint32_t(2)); }); })})})); t102277.next();) { const Value t102278 = listOf(t102277.now()); Value X_52353 = element(t102278, 0.0); Value w_52354 = element(t102278, 1.0);
{
(void)({ const Value t102282 = p_52337; ({ const Value t102283[] = {X_52353, Value(14.0), w_52354, TX(5566), Value(48.0), Value(3.0), N8_52342, Value(0.0)}; invoke(t102282, NM(1520), SITE(67449), t102283, uint32_t(8)); }); });
(void)({ const Value t102284 = p_52337; ({ const Value t102285[] = {X_52353, Value(14.0), Value(9.4), hub2_52343}; invoke(t102284, NM(349), SITE(67450), t102285, uint32_t(4)); }); });
(void)({ const Value t102286 = p_52337; ({ const Value t102287[] = {X_52353, Value(14.0), Value(9.4), Value(0.9), TX(6018)}; invoke(t102286, NM(48), SITE(67451), t102287, uint32_t(5)); }); });
}
}
return undefined;
}
// T6 3149
Value f7298(double x_52365, double a2_52366, Value hot3_52367, bool big4_52368, Value clk2_51378, Value p_52355, Value Y_52358) { 
Value g_52369 = ({ const Value t102350[] = {Value(a2_52366)}; call(clk2_51378, undefined, t102350, uint32_t(1)); }); double c2_52370 = std::cos(num(g_52369)); double s2_52371 = std::sin(num(g_52369)); double q2_52372 = (big4_52368 ? 41.4 : 43.6);
(void)({ const Value t102351 = p_52355; ({ const Value t102352[] = {(truthy(hot3_52367) ? TX(6037) : Y_52358), Value((big4_52368 ? 3.2 : 2.0)), Value((x_52365 + (c2_52370 * 48.6))), Value((8.0 + (s2_52371 * 48.6))), Value((x_52365 + (c2_52370 * q2_52372))), Value((8.0 + (s2_52371 * q2_52372)))}; invoke(t102351, NM(49), SITE(67478), t102352, uint32_t(6)); }); });
return undefined;
}
// back 3419
Value w7325(const Call& c) { (void)c; Value self = c.self;  const Value figured_51408 = c.fn->held_()[0]; const Value U2_51389 = c.fn->held_()[1]; const Value clk2_51378 = c.fn->held_()[2]; const Value TOP17_51400 = c.fn->held_()[3]; const Value bodyOf3_51390 = c.fn->held_()[4];  Value p_52547 = c[0]; Value S44_52548 = c[1]; Value D11_52549 = c[2]; 
Value W9_52550 = TX(6085); Value st6_52551 = made(SHAPE(1271), {Value(0.74), Value(0.13), Value(0.7)});
(void)({ const Value t102741 = p_52547; ({ const Value t102742[] = {row({-172.0, 78.0, -160.0, -78.0, -142.0, -98.0, 142.0, -98.0, 160.0, -78.0, 172.0, 78.0, 160.0, 92.0, -160.0, 92.0}), listed({Value(14.0), Value(20.0), Value(20.0), Value(20.0), Value(20.0), Value(14.0), Value(10.0), Value(10.0)}), ({ const Value t102743 = p_52547; ({ const Value t102744[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(92.0), TX(5939), TX(5957), TX(6086)}; invoke(t102743, NM(335), SITE(67698), t102744, uint32_t(7)); }); }), TX(5995), Value(1.4)}; invoke(t102741, NM(509), SITE(67699), t102742, uint32_t(5)); }); });
(void)({ const Value t102745 = p_52547; ({ const Value t102746[] = {Value((-163.0)), Value((-78.0)), Value(326.0), Value(146.0), Value(7.0), TX(5527), TX(5517), Value(1.4)}; invoke(t102745, NM(488), SITE(67700), t102746, uint32_t(8)); }); });
(void)({ const Value t102747 = p_52547; ({ const Value t102748[] = {Value((-160.0)), Value((-75.0)), Value(320.0), Value(140.0), Value(5.0), TX(5519), TX(409)}; invoke(t102747, NM(488), SITE(67701), t102748, uint32_t(7)); }); });
for (Walk t102749(listed({Value((-106.0)), Value(106.0)})); t102749.next();) { Value x_52552 = t102749.now();
(void)({ const Value t102750 = p_52547; ({ const Value t102751[] = {TX(6087), Value(1.0), x_52552, Value((-74.0)), x_52552, Value(64.0)}; invoke(t102750, NM(49), SITE(67702), t102751, uint32_t(6)); }); });
}
(void)({ const Value t102752 = p_52547; ({ const Value t102753[] = {Value((-9.0)), Value((-69.0)), Value(18.0), Value(128.0), Value(2.5), TX(837), TX(5878), Value(0.9)}; invoke(t102752, NM(488), SITE(67703), t102753, uint32_t(8)); }); });
(void)({ const Value t102754[] = {p_52547, Value((-58.0)), Value((-4.0)), Value(52.0), (less(({ const Value t102755 = get(get(D11_52549, NM(1146), SITE(67704)), NM(2536), SITE(67705)); truthy(t102755) ? t102755 : Value(0.0); }), Value(215.0), 1) ? f7161(D11_52549, TOP17_51400, bodyOf3_51390) : Value(220.0)), made(SHAPE(1335), {Value((-128.0)), Value(128.0), Value(40.0), Value(8.4), st6_52551, listed({Value(0.14), Value(0.09)}), listed({Value(2.2), Value(1.3)})})}; call(figured_51408, undefined, t102754, uint32_t(6)); });
(void)({ const Value t102756 = p_52547; ({ const Value t102757[] = {get(U2_51389, NM(126), SITE(67706)), Value((-58.0)), Value(40.0), Value(7.4), W9_52550}; invoke(t102756, NM(440), SITE(67707), t102757, uint32_t(5)); }); });
(void)({ const Value t102758 = p_52547; ({ const Value t102759[] = {S44_52548, Value(52.0), made(SHAPE(1297), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_52550, W9_52550, W9_52550}), TX(5868)})}; invoke(t102758, NM(2748), SITE(67708), t102759, uint32_t(3)); }); });
(void)({ const Value t102760 = p_52547; ({ const Value t102761[] = {S44_52548, get(S44_52548, NM(24), SITE(67709)), get(S44_52548, NM(130), SITE(67710)), Value(50.5), Value(3.4), TX(6088)}; invoke(t102760, NM(1121), SITE(67711), t102761, uint32_t(6)); }); });
(void)({ const Value t102762 = p_52547; ({ const Value t102763[] = {S44_52548, Value(37.0), Value(9.4), W9_52550, made(SHAPE(1298), {st6_52551, TX(6089)})}; invoke(t102762, NM(2749), SITE(67712), t102763, uint32_t(5)); }); });
(void)({ const Value t102764 = p_52547; ({ const Value t102765[] = {add(TX(5628), get(S44_52548, NM(2750), SITE(67713))), Value(62.0), Value(40.0), Value(7.4), W9_52550}; invoke(t102764, NM(440), SITE(67714), t102765, uint32_t(5)); }); });
(void)({ const Value t102766 = get(self, NM(1262), SITE(67715)); ({ const Value t102767[] = {Value(function(w7326, "", 2, {clk2_51378, p_52547, W9_52550}, 2))}; invoke(t102766, NM(21), SITE(67716), t102767, uint32_t(1)); }); });
(void)({ const Value t102768 = p_52547; ({ const Value t102769[] = {Value((-160.0)), Value(74.0), Value(320.0), Value(10.0), Value(4.0), TX(4421)}; invoke(t102768, NM(488), SITE(67717), t102769, uint32_t(6)); }); });
(void)({ const Value t102770 = p_52547; ({ const Value t102771[] = {Value((-160.0)), Value(72.0), Value(320.0), Value(1.6), TX(6090)}; invoke(t102770, NM(120), SITE(67718), t102771, uint32_t(5)); }); });
return undefined;
}
// chrome 4695
Value w7395(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_53012 = c[0]; Value py2_53013 = c[1]; Value r4_53014 = c[2]; 
if (truthy(get(self, NM(549), SITE(68273)))) {
return TX(5798);
}
Value g_53015 = ({ const Value t103644 = get(self, NM(7), SITE(68274)); ({ const Value t103645[] = {Value((num(px3_53012) - (num(r4_53014) * 0.6))), Value((num(py2_53013) - num(r4_53014))), add(px3_53012, Value((num(r4_53014) * 0.6))), add(py2_53013, r4_53014)}; invoke(t103644, NM(301), SITE(68275), t103645, uint32_t(4)); }); });
(void)({ const Value t103646 = listed({listed({Value(0.0), TX(2893)}), listed({Value(0.2), TX(6149)}), listed({Value(0.42), TX(6150)}), listed({Value(0.55), TX(6008)}), listed({Value(0.74), TX(6151)}), listed({Value(1.0), TX(5999)})}); ({ const Value t103647[] = {Value(function(w7396, "", 1, {g_53015}, 2))}; invoke(t103646, NM(21), SITE(68276), t103647, uint32_t(1)); }); });
return g_53015;
}
// parts 7477
Value w7674(const Call& c) { Globals& G = *now_; (void)c;     Value s2_54436 = c[0]; 
Value q2_54437 = ({ const Value t107710 = G.RGBA_194; ({ const Value t107711[] = {s2_54436}; invoke(t107710, NM(75), SITE(71289), t107711, uint32_t(1)); }); });
if (!truthy(q2_54437)) {
{
if (less(get(G.RGBA_194, NM(111), SITE(71290)), Value(4000.0), 1)) {
(void)({ const Value t107712 = G.RGBA_194; invoke(t107712, NM(478), SITE(71291), nullptr, uint32_t(0)); });
}
(void)({ const Value t107713 = G.RGBA_194; ({ const Value t107714[] = {s2_54436, (q2_54437 = (equal(element(s2_54436, 0.0), TX(1790)) ? ({ Arr* t107715 = array(2); spread(t107715, ({ const Value t107716[] = {s2_54436}; call(G.rgb_192, undefined, t107716, uint32_t(1)); })); t107715->push(Value(1.0)); Value{t107715}; }) : ({ const Value t107723 = ({ const Value t107721 = ({ const Value t107717 = s2_54436; ({ const Value t107718[] = {add(({ const Value t107719 = s2_54436; ({ const Value t107720[] = {TX(251)}; invoke(t107719, NM(229), SITE(71292), t107720, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t107717, NM(74), SITE(71293), t107718, uint32_t(2)); }); }); ({ const Value t107722[] = {TX(1)}; invoke(t107721, NM(20), SITE(71294), t107722, uint32_t(1)); }); }); ({ const Value t107724[] = {global(NM(305), SITE(71295))}; invoke(t107723, NM(16), SITE(71296), t107724, uint32_t(1)); }); })))}; invoke(t107713, NM(76), SITE(71297), t107714, uint32_t(2)); }); });
}
}
return q2_54437;
}
// v 7499
Value w7677(const Call& c) { (void)c;     Value t_54444 = c[0]; Value s2_54445 = c[1]; 
return Value(({ Value t107739 = ({ const Value t107733 = get(t_54444, NM(2596), SITE(71299)); truthy(t107733) ? t107733 : Value(0.0); }); (num(t107739) / num(({ const Value t107738 = ({ const Value t107737 = ({ Value t107735; t107735 = ({ const Value t107736 = get(s2_54445, NM(752), SITE(71300)); if (t107736.none()) goto L107734; get(t107736, NM(130), SITE(71301)); }); L107734: t107735; }); truthy(t107737) ? t107737 : get(s2_54445, NM(752), SITE(71302)); }); truthy(t107738) ? t107738 : Value(60.0); }))); }));
}
// say 8933
Value w7861(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value words2_55180 = c[0]; 
(void)({ const Value t109507 = self; invoke(t109507, NM(442), SITE(72998), nullptr, uint32_t(0)); });
(void)({ const Value t109508 = words2_55180; set(self, NM(2868), t109508, SITE(72999)); t109508; });
(void)({ const double t109509 = 6.0; set(self, NM(12), Value(t109509), SITE(73000)); t109509; });
return undefined;
}
// taper 9615
Value w7903(const Call& c) { Globals& G = *now_; (void)c;     Value a2_55355 = c[0]; Value b_55356 = c[1]; 
return Value(((({ Value t109831 = ({ const Value t109827 = G.WIDE3_309; ({ const Value t109828[] = {a2_55355}; invoke(t109827, NM(84), SITE(73168), t109828, uint32_t(1)); }); }); !equal(t109831, ({ const Value t109829 = G.WIDE3_309; ({ const Value t109830[] = {b_55356}; invoke(t109829, NM(84), SITE(73169), t109830, uint32_t(1)); }); })); }) || (equal(a2_55355, TX(6829)) || equal(b_55356, TX(6829)))) ? 130.0 : 75.0));
}
// function 11197
Value w8063(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56223 = c.fn->held_()[0];  Value s2_56239 = c[0]; 
return ({ const Value t111450[] = {K2_56223, listed({Value(100.0), Value(21.0), Value((num(s2_56239) * 7.0))}), listed({Value(94.0), Value(48.0), Value((num(s2_56239) * 7.0))}), Value(2.0), G.DARK3_418}; call(G.rod_433, undefined, t111450, uint32_t(5)); });
}
// dim 11366
Value w8093(const Call& c) { (void)c;     Value P15_56334 = c[0]; 
return Value(!truthy(get(get(P15_56334, NM(171), SITE(74215)), NM(66), SITE(74216))));
}
// slats 11534
Value w8101(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56365 = c[0]; Value y02_56366 = c[1]; Value y12_56367 = c[2]; Value n3_56368 = c[3]; Value w_56369 = c[4]; Value t111707 = c[5]; if (t111707.undef()) t111707 = w_56369; Value w1_56370 = t111707; Value t111708 = c[6]; if (t111708.undef()) t111708 = TX(129); Value col_56371 = t111708; Value t111709 = c[7]; if (t111709.undef()) t111709 = Value(0.7); Value a2_56372 = t111709; Value t111710 = c[8]; if (t111710.undef()) t111710 = Value(0.8); Value t_56373 = t111710; 
{ double i_56374 = 0.0;
for (; less(Value(i_56374), n3_56368, 0); (i_56374 = (i_56374 + 1.0))) {
{
Value y_56375 = ({ const Value t111712[] = {y02_56366, y12_56367, Value(((i_56374 + 0.5) / num(n3_56368)))}; call(G.I_443, undefined, t111712, uint32_t(3)); }); Value x_56376 = ({ const Value t111713[] = {w_56369, w1_56370, Value(((i_56374 + 0.5) / num(n3_56368)))}; call(G.I_443, undefined, t111713, uint32_t(3)); });
(void)({ const Value t111714 = P15_56365; ({ const Value t111715[] = {glue({TX(89), ({ const Value t111716[] = {Value((-num(x_56376)))}; call(G.N2_442, undefined, t111716, uint32_t(1)); }), TX(1), ({ const Value t111717[] = {y_56375}; call(G.N2_442, undefined, t111717, uint32_t(1)); }), TX(69), ({ const Value t111718[] = {x_56376}; call(G.N2_442, undefined, t111718, uint32_t(1)); }), TX(1), ({ const Value t111719[] = {y_56375}; call(G.N2_442, undefined, t111719, uint32_t(1)); })}), t_56373, col_56371, a2_56372}; invoke(t111714, NM(117), SITE(74234), t111715, uint32_t(4)); }); });
}
} }
return undefined;
}
// pane 12072
Value w8145(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56455 = c[0]; Value d_56456 = c[1]; Value y02_56457 = c[2]; Value y12_56458 = c[3]; Value t112195 = c[4]; if (t112195.undef()) t112195 = Value(1.2); Value f3_56459 = t112195; 
(void)({ const Value t112196 = P15_56455; ({ const Value t112197[] = {d_56456, Value((2.0 * num(f3_56459))), TX(70), Value(1.0)}; invoke(t112196, NM(128), SITE(74387), t112197, uint32_t(4)); }); });
(void)({ const Value t112198 = P15_56455; ({ const Value t112199[] = {d_56456, y02_56457, y12_56458, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY_455})})}; invoke(t112198, NM(135), SITE(74388), t112199, uint32_t(4)); }); });
return undefined;
}
// nose 12531
Value w8176(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56557 = c[0]; 
Value o_56558 = ({ const Value t112703[] = {Value(181.0), Value(73.0), Value(236.0), Value(67.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t112703, uint32_t(7)); });
(void)({ const Value t112704 = P15_56557; ({ const Value t112705[] = {o_56558, Value(181.0), Value(240.0), listed({listed({Value(0.0), TX(281)}), listed({Value(0.25), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t112704, NM(127), SITE(74523), t112705, uint32_t(4)); }); });
(void)({ const Value t112706 = P15_56557; ({ const Value t112707[] = {({ const Value t112708[] = {Value((-72.0)), Value(200.0), Value(72.0), Value(210.0)}; call(G.bx3_445, undefined, t112708, uint32_t(4)); }), TX(165), Value(0.8)}; invoke(t112706, NM(116), SITE(74524), t112707, uint32_t(3)); }); });
(void)({ const Value t112709 = P15_56557; ({ const Value t112710[] = {({ const Value t112711[] = {Value((-73.0)), Value(174.0), Value(73.0), Value(181.0), Value(2.0)}; call(G.bx3_445, undefined, t112711, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t112709, NM(116), SITE(74525), t112710, uint32_t(3)); }); });
(void)({ const Value t112712[] = {P15_56557, ({ const Value t112713[] = {Value((-26.0)), Value(212.0), Value(26.0), Value(228.0), Value(5.0)}; call(G.bx3_445, undefined, t112713, uint32_t(5)); }), Value(212.0), Value(228.0), Value(1.6)}; call(G.one_488, undefined, t112712, uint32_t(5)); });
(void)f115(P15_56557, listed({Value(116.0), Value(65.0), Value(170.0), Value(60.0), Value(7.0), Value((-1.0)), Value(1.0)}), undefined);
(void)({ const Value t112714 = P15_56557; ({ const Value t112715[] = {({ const Value t112716[] = {Value(90.0), Value(56.0), Value(114.0), Value(64.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t112716, uint32_t(7)); }), Value(90.0), Value(114.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t112714, NM(127), SITE(74526), t112715, uint32_t(4)); }); });
(void)f97(P15_56557, ({ const Value t112717[] = {listed({Value(46.0), Value(72.0), Value(3.0)}), listed({Value(68.0), Value(72.0), Value(3.0)}), listed({Value(70.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_444, undefined, t112717, uint32_t(4)); }), Value(72.0), Value(86.0), Value(57.0), Value(79.0), 5.0, undefined);
(void)({ const Value t112718 = P15_56557; ({ const Value t112719[] = {TX(143), ({ const Value t112720[] = {Value(62.0), Value(55.0), Value(71.0), Value(60.0), Value(1.4)}; call(G.bx3_445, undefined, t112720, uint32_t(5)); })}; invoke(t112718, NM(133), SITE(74527), t112719, uint32_t(2)); }); });
(void)({ const Value t112721[] = {P15_56557, ({ const Value t112722[] = {Value(74.0), Value(34.0), Value(82.0), Value(36.0), Value(2.0)}; call(G.pan_447, undefined, t112722, uint32_t(5)); }), Value(74.0), Value(82.0)}; call(G.hole_470, undefined, t112721, uint32_t(4)); });
(void)({ const Value t112723[] = {P15_56557, Value(34.0), Value(53.0), TX(129), Value(73.0), Value(64.0)}; call(G.bump_7266, undefined, t112723, uint32_t(6)); });
(void)({ const Value t112724 = P15_56557; ({ const Value t112725[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t112724, NM(136), SITE(74528), t112725, uint32_t(4)); }); });
(void)({ const Value t112726 = P15_56557; ({ const Value t112727[] = {({ const Value t112728[] = {Value((-15.8)), Value(52.4), Value(15.8), Value(67.6), Value(1.0)}; call(G.bx3_445, undefined, t112728, uint32_t(5)); }), G.KEI_464}; invoke(t112726, NM(116), SITE(74529), t112727, uint32_t(2)); }); });
return undefined;
}
// nose 14121
Value w8291(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56813 = c[0]; 
(void)({ const Value t114349 = P15_56813; ({ const Value t114350[] = {({ const Value t114351[] = {Value((-100.0)), Value(72.0), Value(100.0), Value(232.0)}; call(G.bx3_445, undefined, t114351, uint32_t(4)); }), TX(70), Value(0.3)}; invoke(t114349, NM(116), SITE(74999), t114350, uint32_t(3)); }); });
(void)f130(P15_56813, made(SHAPE(1430), {Value(90.0), Value(38.0), Value(230.0), TX(9), listed({Value(136.0), Value(80.0), Value(208.0), Value(74.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(92.0), Value(104.0), Value(40.0), Value(44.0), Value(2.0)}), listed({Value(38.0), Value(66.0), TX(129)}), Value(function(w8292, "lamps", 1, {}, 0)), Value(0.0)}));
(void)({ const Value t114352[] = {P15_56813, Value(53.0), TX(126), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate_7267, undefined, t114352, uint32_t(5)); });
(void)({ const Value t114353[] = {P15_56813, Value(86.0), Value(278.0), TX(149)}; call(G.tops_524, undefined, t114353, uint32_t(4)); });
return undefined;
}
// back 14391
Value w8308(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56868 = c[0]; 
(void)({ const Value t114582 = P15_56868; ({ const Value t114583[] = {({ const Value t114584[] = {Value((-108.0)), Value(124.0), Value(108.0), Value(392.0), Value(8.0)}; call(G.bx3_445, undefined, t114584, uint32_t(5)); }), Value(0.7), TX(123), Value(0.5)}; invoke(t114582, NM(117), SITE(75077), t114583, uint32_t(4)); }); });
(void)({ const Value t114585[] = {P15_56868, ({ const Value t114586[] = {Value((-32.0)), Value(262.0), Value(32.0), Value(286.0), Value(5.0)}; call(G.bx3_445, undefined, t114586, uint32_t(5)); }), Value(262.0), Value(286.0), Value(2.0)}; call(G.one_488, undefined, t114585, uint32_t(5)); });
for (Walk t114587(listed({Value(60.0)})); t114587.next();) { Value x_56869 = t114587.now();
(void)({ const Value t114588 = P15_56868; ({ const Value t114589[] = {glue({TX(89), x_56869, TX(7085), x_56869, TX(7124)}), Value(0.8), TX(123), Value(0.4)}; invoke(t114588, NM(128), SITE(75078), t114589, uint32_t(4)); }); });
}
(void)({ const Value t114590[] = {P15_56868}; call(G.bare_537, undefined, t114590, uint32_t(1)); });
(void)({ const Value t114591[] = {P15_56868, Value(92.0), Value(390.0)}; call(G.tops_524, undefined, t114591, uint32_t(3)); });
(void)({ const Value t114592 = P15_56868; ({ const Value t114593[] = {TX(7087), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t114592, NM(117), SITE(75079), t114593, uint32_t(4)); }); });
return undefined;
}
// rear 15071
Value w8369(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57030 = c[0]; 
(void)({ const Value t115448[] = {P15_57030, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_557, undefined, t115448, uint32_t(4)); });
(void)({ const Value t115449[] = {P15_57030, Value(42.0), Value(124.0)}; call(G.mirrorglass_558, undefined, t115449, uint32_t(3)); });
(void)({ const Value t115450 = P15_57030; ({ const Value t115451[] = {({ const Value t115452[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan_447, undefined, t115452, uint32_t(5)); }), G.SKY_455, Value(0.45)}; invoke(t115450, NM(116), SITE(75375), t115451, uint32_t(3)); }); });
(void)({ const Value t115453 = P15_57030; ({ const Value t115454[] = {({ const Value t115455[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan_447, undefined, t115455, uint32_t(5)); }), Value(0.7), TX(119), Value(0.7)}; invoke(t115453, NM(117), SITE(75376), t115454, uint32_t(4)); }); });
(void)({ const Value t115456[] = {P15_57030, Value(33.0), Value(18.0)}; call(G.tyre_546, undefined, t115456, uint32_t(3)); });
(void)({ const Value t115457[] = {P15_57030, listed({Value(21.0), Value(137.0)}), listed({Value(36.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_547}; call(G.arm_550, undefined, t115457, uint32_t(5)); });
(void)({ const Value t115458[] = {P15_57030, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(66.0)}), listed({Value(24.0), Value(38.0)}), G.LEA_547}; call(G.leg_549, undefined, t115458, uint32_t(5)); });
(void)({ const Value t115459[] = {P15_57030, Value(86.0), Value(143.0), Value(18.0), Value(24.0), G.LEA_547}; call(G.trunk_551, undefined, t115459, uint32_t(6)); });
Value c2_57031 = ({ const Value t115460[] = {Value(21.0), Value(48.0), Value(48.0), Value(86.0), Value(4.0)}; call(G.bx3_445, undefined, t115460, uint32_t(5)); });
(void)({ const Value t115461 = P15_57030; ({ const Value t115462[] = {c2_57031, TX(120)}; invoke(t115461, NM(129), SITE(75377), t115462, uint32_t(2)); }); });
(void)({ const Value t115463 = P15_57030; ({ const Value t115464[] = {c2_57031, Value(48.0), Value(86.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.6), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115463, NM(135), SITE(75378), t115464, uint32_t(4)); }); });
(void)({ const Value t115465 = P15_57030; ({ const Value t115466[] = {c2_57031, Value(0.6), TX(70), Value(0.8)}; invoke(t115465, NM(128), SITE(75379), t115466, uint32_t(4)); }); });
(void)({ const Value t115467 = P15_57030; ({ const Value t115468[] = {TX(7174), Value(0.7), TX(70), Value(0.7)}; invoke(t115467, NM(128), SITE(75380), t115468, uint32_t(4)); }); });
(void)({ const Value t115469 = P15_57030; ({ const Value t115470[] = {({ const Value t115471[] = {Value(30.0), Value(72.0), Value(39.0), Value(80.0), Value(1.0)}; call(G.bx3_445, undefined, t115471, uint32_t(5)); }), TX(119)}; invoke(t115469, NM(129), SITE(75381), t115470, uint32_t(2)); }); });
(void)({ const Value t115472 = P15_57030; ({ const Value t115473[] = {({ const Value t115474[] = {Value(24.0), Value(52.0), Value(45.0), Value(56.0), Value(1.0)}; call(G.bx3_445, undefined, t115474, uint32_t(5)); }), TX(59), Value(0.8)}; invoke(t115472, NM(129), SITE(75382), t115473, uint32_t(3)); }); });
Value t_57032 = ({ const Value t115475[] = {Value((-21.0)), Value(90.0), Value(21.0), Value(120.0), Value(5.0)}; call(G.bx3_445, undefined, t115475, uint32_t(5)); });
(void)({ const Value t115476 = P15_57030; ({ const Value t115477[] = {t_57032, TX(120)}; invoke(t115476, NM(116), SITE(75383), t115477, uint32_t(2)); }); });
(void)({ const Value t115478 = P15_57030; ({ const Value t115479[] = {t_57032, Value(90.0), Value(120.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.32)})})}; invoke(t115478, NM(127), SITE(75384), t115479, uint32_t(4)); }); });
(void)({ const Value t115480 = P15_57030; ({ const Value t115481[] = {t_57032, Value(0.6), TX(70), Value(0.8)}; invoke(t115480, NM(117), SITE(75385), t115481, uint32_t(4)); }); });
(void)({ const Value t115482 = P15_57030; ({ const Value t115483[] = {TX(7175), Value(0.8), TX(70), Value(0.7)}; invoke(t115482, NM(117), SITE(75386), t115483, uint32_t(4)); }); });
(void)({ const Value t115484 = P15_57030; ({ const Value t115485[] = {({ const Value t115486[] = {Value((-4.0)), Value(104.0), Value(4.0), Value(111.0), Value(1.0)}; call(G.bx3_445, undefined, t115486, uint32_t(5)); }), TX(119)}; invoke(t115484, NM(116), SITE(75387), t115485, uint32_t(2)); }); });
(void)({ const Value t115487 = P15_57030; ({ const Value t115488[] = {({ const Value t115489[] = {Value((-17.0)), Value(94.0), Value(17.0), Value(98.0), Value(1.0)}; call(G.bx3_445, undefined, t115489, uint32_t(5)); }), TX(59), Value(0.8)}; invoke(t115487, NM(116), SITE(75388), t115488, uint32_t(3)); }); });
Value s2_57033 = ({ const Value t115490[] = {listed({Value((-10.0)), Value(74.0), Value(3.0)}), listed({Value(10.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(89.0), Value(3.0)}), listed({Value((-14.0)), Value(89.0), Value(3.0)})}; call(G.pp_444, undefined, t115490, uint32_t(4)); });
(void)({ const Value t115491 = P15_57030; ({ const Value t115492[] = {s2_57033, TX(120)}; invoke(t115491, NM(116), SITE(75389), t115492, uint32_t(2)); }); });
(void)({ const Value t115493 = P15_57030; ({ const Value t115494[] = {s2_57033, Value(74.0), Value(89.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(1.0), G.SH_453, Value(0.0)})})}; invoke(t115493, NM(127), SITE(75390), t115494, uint32_t(4)); }); });
(void)({ const Value t115495 = P15_57030; ({ const Value t115496[] = {TX(60), ({ const Value t115497[] = {Value(1.0), Value(77.0), Value(9.0), Value(84.0), Value(1.6)}; call(G.bx3_445, undefined, t115497, uint32_t(5)); })}; invoke(t115495, NM(133), SITE(75391), t115496, uint32_t(2)); }); });
(void)({ const Value t115498 = P15_57030; ({ const Value t115499[] = {TX(143), ({ const Value t115500[] = {Value(17.0), Value(80.0), Value(3.4), Value(2.6)}; call(G.ov3_446, undefined, t115500, uint32_t(4)); })}; invoke(t115498, NM(133), SITE(75392), t115499, uint32_t(2)); }); });
(void)({ const Value t115501 = P15_57030; ({ const Value t115502[] = {({ const Value t115503[] = {listed({Value((-9.0)), Value(46.0), Value(1.0)}), listed({Value(9.0), Value(46.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_444, undefined, t115503, uint32_t(4)); }), TX(119)}; invoke(t115501, NM(116), SITE(75393), t115502, uint32_t(2)); }); });
(void)({ const Value t115504 = P15_57030; ({ const Value t115505[] = {Value(0.0), Value(60.0), Value(20.0), Value(18.0)}; invoke(t115504, NM(136), SITE(75394), t115505, uint32_t(4)); }); });
(void)({ const Value t115506 = P15_57030; ({ const Value t115507[] = {({ const Value t115508[] = {Value((-18.0)), Value(42.0), Value(4.6), Value(5.4)}; call(G.ov3_446, undefined, t115508, uint32_t(4)); }), TX(128)}; invoke(t115506, NM(116), SITE(75395), t115507, uint32_t(2)); }); });
(void)({ const Value t115509 = P15_57030; ({ const Value t115510[] = {({ const Value t115511[] = {Value((-18.0)), Value(42.0), Value(3.0), Value(3.8)}; call(G.ov3_446, undefined, t115511, uint32_t(4)); }), TX(70)}; invoke(t115509, NM(116), SITE(75396), t115510, uint32_t(2)); }); });
(void)({ const Value t115512[] = {P15_57030, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(0.0), TX(120)}; call(G.lid_552, undefined, t115512, uint32_t(5)); });
return undefined;
}
// back 15330
Value w8378(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57070 = c[0]; 
(void)({ const Value t115831 = P15_57070; ({ const Value t115832[] = {({ const Value t115833[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx3_445, undefined, t115833, uint32_t(4)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t115831, NM(116), SITE(75540), t115832, uint32_t(2)); }); });
(void)({ const Value t115834 = P15_57070; ({ const Value t115835[] = {({ const Value t115836[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx3_445, undefined, t115836, uint32_t(4)); }), Value(60.0), Value(101.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t115834, NM(127), SITE(75541), t115835, uint32_t(4)); }); });
(void)({ const Value t115837 = P15_57070; ({ const Value t115838[] = {({ const Value t115839[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(64.0)}; call(G.bx3_445, undefined, t115839, uint32_t(4)); }), TX(128)}; invoke(t115837, NM(116), SITE(75542), t115838, uint32_t(2)); }); });
(void)({ const Value t115840 = P15_57070; ({ const Value t115841[] = {({ const Value t115842[] = {Value(46.0), Value(60.0), Value(49.0), Value(99.0), Value(1.0)}; call(G.bx3_445, undefined, t115842, uint32_t(5)); }), TX(116)}; invoke(t115840, NM(129), SITE(75543), t115841, uint32_t(2)); }); });
(void)({ const Value t115843 = P15_57070; ({ const Value t115844[] = {({ const Value t115845[] = {Value(52.0), Value(44.0), Value(85.0), Value(48.0)}; call(G.bx3_445, undefined, t115845, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t115843, NM(129), SITE(75544), t115844, uint32_t(3)); }); });
(void)({ const Value t115846[] = {P15_57070, listed({listed({Value(62.0), Value(66.0)}), listed({Value(85.0), Value(66.0)}), listed({Value(84.6), Value(92.0)}), listed({Value(64.0), Value(92.0)})}), TX(7207), Value(true), Value(1.8), TX(116)}; call(G.lam_7263, undefined, t115846, uint32_t(6)); });
Value st6_57071 = ({ const Value t115847[] = {Value((-50.0)), Value(40.0), Value(50.0), Value(47.0), Value(1.0)}; call(G.bx3_445, undefined, t115847, uint32_t(5)); });
(void)({ const Value t115848 = P15_57070; ({ const Value t115849[] = {st6_57071, TX(152)}; invoke(t115848, NM(116), SITE(75545), t115849, uint32_t(2)); }); });
(void)({ const Value t115850 = P15_57070; ({ const Value t115851[] = {st6_57071, Value(40.0), Value(47.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115850, NM(127), SITE(75546), t115851, uint32_t(4)); }); });
{ double x_57072 = 6.0;
for (; (x_57072 < 50.0); (void)(x_57072 = (x_57072 + 8.0))) {
(void)({ const Value t115853 = P15_57070; ({ const Value t115854[] = {glue({TX(89), Value(x_57072), TX(7208), Value(x_57072), TX(7209)}), Value(0.8), TX(70), Value(0.5)}; invoke(t115853, NM(128), SITE(75547), t115854, uint32_t(4)); }); });
} }
(void)({ const Value t115855 = P15_57070; ({ const Value t115856[] = {TX(7210), Value(2.6), TX(152), Value(1.0)}; invoke(t115855, NM(128), SITE(75548), t115856, uint32_t(4)); }); });
(void)({ const Value t115857 = P15_57070; ({ const Value t115858[] = {({ const Value t115859[] = {Value((-46.0)), Value(27.0), Value(46.0), Value(31.0), Value(1.0)}; call(G.bx3_445, undefined, t115859, uint32_t(5)); }), TX(152)}; invoke(t115857, NM(116), SITE(75549), t115858, uint32_t(2)); }); });
(void)({ const Value t115860 = P15_57070; ({ const Value t115861[] = {Value((-66.0)), Value(55.0), Value(26.0), Value(11.0)}; invoke(t115860, NM(136), SITE(75550), t115861, uint32_t(4)); }); });
(void)({ const Value t115862 = P15_57070; ({ const Value t115863[] = {TX(7211), Value(2.6), TX(116), Value(1.0)}; invoke(t115862, NM(128), SITE(75551), t115863, uint32_t(4)); }); });
(void)({ const Value t115864 = P15_57070; ({ const Value t115865[] = {TX(7212), Value(0.7), TX(70), Value(0.5)}; invoke(t115864, NM(128), SITE(75552), t115865, uint32_t(4)); }); });
(void)({ const Value t115866[] = {P15_57070, Value((-56.0)), Value(32.0), Value(2.6)}; call(G.pipe_460, undefined, t115866, uint32_t(4)); });
return undefined;
}
// back 15751
Value w8414(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57156 = c[0]; 
(void)({ const Value t116247[] = {P15_57156, Value((-106.0)), Value(82.0), Value(106.0), Value(126.0)}; call(G.dust_569, undefined, t116247, uint32_t(5)); });
Value d_57157 = ({ const Value t116248[] = {Value((-38.0)), Value(104.0), Value(38.0), Value(258.0), Value(16.0)}; call(G.bx3_445, undefined, t116248, uint32_t(5)); });
(void)({ const Value t116249 = P15_57156; ({ const Value t116250[] = {d_57157, listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t116249, NM(116), SITE(75671), t116250, uint32_t(2)); }); });
(void)({ const Value t116251 = P15_57156; ({ const Value t116252[] = {d_57157, Value(104.0), Value(258.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t116251, NM(127), SITE(75672), t116252, uint32_t(4)); }); });
(void)({ const Value t116253 = P15_57156; ({ const Value t116254[] = {d_57157, Value(3.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t116253, NM(117), SITE(75673), t116254, uint32_t(4)); }); });
(void)({ const Value t116255 = P15_57156; ({ const Value t116256[] = {({ const Value t116257[] = {Value((-33.0)), Value(109.0), Value(33.0), Value(253.0), Value(12.0)}; call(G.bx3_445, undefined, t116257, uint32_t(5)); }), Value(0.6), TX(70), Value(0.5)}; invoke(t116255, NM(117), SITE(75674), t116256, uint32_t(4)); }); });
(void)({ const Value t116258[] = {P15_57156, ({ const Value t116259[] = {Value(0.0), Value(216.0), Value(17.0)}; call(G.ov3_446, undefined, t116259, uint32_t(3)); }), Value(199.0), Value(233.0), Value(2.6)}; call(G.one_488, undefined, t116258, uint32_t(5)); });
(void)({ const Value t116260 = P15_57156; ({ const Value t116261[] = {({ const Value t116262[] = {Value(0.0), Value(160.0), Value(13.0)}; call(G.ov3_446, undefined, t116262, uint32_t(3)); }), Value(3.0), TX(128), Value(1.0)}; invoke(t116260, NM(117), SITE(75675), t116261, uint32_t(4)); }); });
(void)({ const Value t116263 = P15_57156; ({ const Value t116264[] = {TX(7226), Value(2.0), TX(128), Value(1.0)}; invoke(t116263, NM(117), SITE(75676), t116264, uint32_t(4)); }); });
(void)({ const Value t116265 = P15_57156; ({ const Value t116266[] = {({ const Value t116267[] = {Value(44.0), Value(126.0), Value(3.0)}; call(G.ov3_446, undefined, t116267, uint32_t(3)); }), TX(128)}; invoke(t116265, NM(129), SITE(75677), t116266, uint32_t(2)); }); });
(void)({ const Value t116268 = P15_57156; ({ const Value t116269[] = {({ const Value t116270[] = {Value(44.0), Value(240.0), Value(3.0)}; call(G.ov3_446, undefined, t116270, uint32_t(3)); }), TX(128)}; invoke(t116268, NM(129), SITE(75678), t116269, uint32_t(2)); }); });
(void)({ const Value t116271[] = {P15_57156, Value((-18.0)), Value(18.0), Value(56.0), Value(104.0), Value(3.0)}; call(G.rungs_489, undefined, t116271, uint32_t(6)); });
(void)({ const Value t116272[] = {P15_57156, listed({listed({Value(66.0), Value(92.0)}), listed({Value(96.0), Value(92.0)}), listed({Value(97.0), Value(102.0)}), listed({Value(66.0), Value(102.0)})}), TX(7227), Value(false), Value(2.0)}; call(G.lam_7263, undefined, t116272, uint32_t(5)); });
(void)({ const Value t116273[] = {P15_57156, Value(58.0), Value(90.0), Value(180.0), Value(216.0), Value(6.0)}; call(G.vents_508, undefined, t116273, uint32_t(6)); });
(void)({ const Value t116274 = P15_57156; ({ const Value t116275[] = {({ const Value t116276[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx3_445, undefined, t116276, uint32_t(5)); }), TX(129), Value(0.7)}; invoke(t116274, NM(116), SITE(75679), t116275, uint32_t(3)); }); });
(void)({ const Value t116277 = P15_57156; ({ const Value t116278[] = {({ const Value t116279[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx3_445, undefined, t116279, uint32_t(5)); }), Value(0.7), TX(70), Value(0.7)}; invoke(t116277, NM(117), SITE(75680), t116278, uint32_t(4)); }); });
return undefined;
}
// face 16094
Value w8445(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57215 = c[0]; 
(void)({ const Value t116633 = P15_57215; ({ const Value t116634[] = {({ const Value t116635[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx3_445, undefined, t116635, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116633, NM(116), SITE(75781), t116634, uint32_t(3)); }); });
return undefined;
}
// memo 16228
Value w8456(const Call& c) { Globals& G = *now_; (void)c;     Value k_57235 = c[0]; Value f3_57236 = c[1]; 
Value v_57237 = ({ const Value t116743 = G.kept_572; ({ const Value t116744[] = {k_57235}; invoke(t116743, NM(75), SITE(75811), t116744, uint32_t(1)); }); });
if (!truthy(v_57237)) {
(void)({ const Value t116745 = G.kept_572; ({ const Value t116746[] = {k_57235, (v_57237 = call(f3_57236, undefined, nullptr, uint32_t(0)))}; invoke(t116745, NM(76), SITE(75812), t116746, uint32_t(2)); }); });
}
return v_57237;
}
// function 20006
Value w8608(const Call& c) { (void)c;     Value q2_58023 = c[0]; 
return Value(equal(lengthOf(q2_58023, SITE(77620)), Value(2.0)));
}
// end 20013
Value w8609(const Call& c) { Globals& G = *now_; (void)c;     Value S44_58024 = c[0]; Value bare6_58025 = c[1]; Value at19_58026 = c[2]; Value front7_58027 = c[3]; 
Value J4_58028 = ({ const Value t121612[] = {S44_58024}; call(G.sitting_656, undefined, t121612, uint32_t(1)); }); Value C7_58029 = element(get(J4_58028, NM(254), SITE(77621)), 1.0); Value H7_58030 = get(J4_58028, NM(255), SITE(77622)); Value l_58031 = ({ const Value t121615 = ({ const Value t121613 = f188(J4_58028, made(SHAPE(1435), {Value(1.0)})); ({ const Value t121614[] = {Value(function(w8610, "", 1, {}, 2))}; invoke(t121613, NM(70), SITE(77623), t121614, uint32_t(1)); }); }); ({ const Value t121616[] = {Value(function(w8611, "", 1, {at19_58026}, 2))}; invoke(t121615, NM(16), SITE(77624), t121616, uint32_t(1)); }); });
(void)({ const Value t121617 = l_58031; ({ const Value t121618[] = {({ const Value t121619[] = {at19_58026, element(H7_58030, 1.0)}; call(G.skull_659, undefined, t121619, uint32_t(2)); })}; invoke(t121617, NM(2), SITE(77625), t121618, uint32_t(1)); }); });
(void)f8613(at19_58026, l_58031, C7_58029, bare6_58025, H7_58030);
if ((std::fabs(num(at19_58026)) > 20.0)) {
(void)f8613(Value((-num(at19_58026))), l_58031, C7_58029, bare6_58025, H7_58030);
}
if (truthy(({ const Value t121620 = front7_58027; !truthy(t121620) ? t121620 : element(S44_58024, 3.0); }))) {
(void)({ const Value t121621 = l_58031; ({ const Value t121622[] = {({ const Value t121626 = ({ Arr* t121623 = array(1); spread(t121623, ({ const Value t121625 = ({ const Value t121624[] = {Value(9.0)}; call(global(NM(122), SITE(77626)), undefined, t121624, uint32_t(1)); }); invoke(t121625, NM(112), SITE(77627), nullptr, uint32_t(0)); })); Value{t121623}; }); ({ const Value t121627[] = {Value(function(w8615, "", 1, {at19_58026, S44_58024}, 2))}; invoke(t121626, NM(16), SITE(77628), t121627, uint32_t(1)); }); })}; invoke(t121621, NM(2), SITE(77629), t121622, uint32_t(1)); }); });
}
return l_58031;
}
// moveTo 23773
Value w8643(const Call& c) { (void)c;   Box* ox_58134 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_58135 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_58130 = c.fn->held_()[2]; const Value B14_58132 = c.fn->held_()[3]; const Value P15_58133 = c.fn->held_()[4];  Value x_58151 = c[0]; Value y_58152 = c[1]; 
(void)({ Value t121884 = add(x_58151, ox_58134->v); f8642(t121884, add(y_58152, oy_58135->v), B14_58132, P15_58133); });
(void)({ const Value t121885 = p_58130; ({ const Value t121886[] = {add(x_58151, ox_58134->v), add(y_58152, oy_58135->v)}; invoke(t121885, NM(326), SITE(77741), t121886, uint32_t(2)); }); });
return undefined;
}
// function 25393
Value w8702(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_58279 = c.fn->held_()[0]; const Value f3_58280 = c.fn->held_()[1];  Value s2_58281 = c[0]; 
Value k_58282 = add(n3_58279, s2_58281);
Value v_58283 = ({ const Value t122190 = G.kept4_731; ({ const Value t122191[] = {k_58282}; invoke(t122190, NM(75), SITE(77936), t122191, uint32_t(1)); }); });
if (({ Value t122192 = v_58283; equal(t122192, ({ 0.0; undefined; })); })) {
(void)({ const Value t122193 = G.kept4_731; ({ const Value t122194[] = {k_58282, (v_58283 = ({ const Value t122195[] = {s2_58281}; call(f3_58280, undefined, t122195, uint32_t(1)); }))}; invoke(t122193, NM(76), SITE(77937), t122194, uint32_t(2)); }); });
}
return v_58283;
}
// front 26950
Value w8782(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58653 = c[0]; 
Value b_58654 = ({ const Value t125461[] = {G.E15_775}; call(G.half_737, undefined, t125461, uint32_t(1)); });
(void)({ const Value t125462 = P15_58653; ({ const Value t125463[] = {b_58654}; invoke(t125462, NM(116), SITE(79000), t125463, uint32_t(1)); }); });
(void)({ const Value t125464 = P15_58653; ({ const Value t125465[] = {b_58654, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1973), Value(0.8)}), listed({Value(0.6), TX(1973), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t125464, NM(127), SITE(79001), t125465, uint32_t(4)); }); });
(void)({ const Value t125466 = P15_58653; ({ const Value t125467[] = {b_58654, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1973), Value(0.6)}), listed({Value(0.08), TX(1973), Value(0.1)}), listed({Value(0.92), TX(1973), Value(0.1)}), listed({Value(1.0), TX(1973), Value(0.6)})})}; invoke(t125466, NM(131), SITE(79002), t125467, uint32_t(4)); }); });
(void)({ const Value t125468 = P15_58653; ({ const Value t125469[] = {b_58654, Value(0.9), TX(123), Value(0.75)}; invoke(t125468, NM(117), SITE(79003), t125469, uint32_t(4)); }); });
(void)({ const Value t125470 = P15_58653; ({ const Value t125471[] = {({ const Value t125472[] = {Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.box4_742, undefined, t125472, uint32_t(4)); }), TX(116)}; invoke(t125470, NM(129), SITE(79004), t125471, uint32_t(2)); }); });
(void)({ const Value t125473[] = {P15_58653, Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.CHROME2_755, undefined, t125473, uint32_t(5)); });
(void)({ const Value t125474 = P15_58653; ({ const Value t125475[] = {({ const Value t125476[] = {TX(8783)}; call(G.shut_739, undefined, t125476, uint32_t(1)); }), TX(116)}; invoke(t125474, NM(129), SITE(79005), t125475, uint32_t(2)); }); });
(void)({ const Value t125477[] = {P15_58653, Value(97.4), Value(277.0), Value(13.4), Value(82.0)}; call(G.CHROME2_755, undefined, t125477, uint32_t(5)); });
(void)({ const Value t125478 = P15_58653; ({ const Value t125479[] = {TX(8784), Value(0.7), TX(70), Value(0.6)}; invoke(t125478, NM(128), SITE(79006), t125479, uint32_t(4)); }); });
{ double y_58663 = 111.0;
for (; (y_58663 < 270.0); (void)(y_58663 = (y_58663 + 25.6))) {
(void)({ const Value t125481 = P15_58653; ({ const Value t125482[] = {glue({TX(8785), ({ const Value t125483[] = {Value(y_58663)}; call(G.R_733, undefined, t125483, uint32_t(1)); }), TX(8786)}), Value(1.8), listed({Value(90.0), Value(97.0), Value(102.0)}), Value(0.9)}; invoke(t125481, NM(128), SITE(79007), t125482, uint32_t(4)); }); });
} }
(void)({ const Value t125484 = P15_58653; ({ const Value t125485[] = {({ const Value t125486[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box4_742, undefined, t125486, uint32_t(5)); }), TX(128)}; invoke(t125484, NM(129), SITE(79008), t125485, uint32_t(2)); }); });
(void)({ const Value t125487 = P15_58653; ({ const Value t125488[] = {({ const Value t125489[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box4_742, undefined, t125489, uint32_t(5)); }), Value(22.0), Value(86.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t125487, NM(135), SITE(79009), t125488, uint32_t(4)); }); });
(void)({ const Value t125490 = P15_58653; ({ const Value t125491[] = {({ const Value t125492[] = {Value((-70.0)), Value(34.0), Value(140.0), Value(60.0)}; call(G.box4_742, undefined, t125492, uint32_t(4)); }), TX(70)}; invoke(t125490, NM(116), SITE(79010), t125491, uint32_t(2)); }); });
(void)({ const Value t125493 = P15_58653; ({ const Value t125494[] = {Value(106.0), Value(52.0), Value(29.0)}; invoke(t125493, NM(150), SITE(79011), t125494, uint32_t(3)); }); });
Value c2_58655 = ({ const Value t125495[] = {TX(8787)}; call(G.half_737, undefined, t125495, uint32_t(1)); });
(void)({ const Value t125496 = P15_58653; ({ const Value t125497[] = {c2_58655}; invoke(t125496, NM(116), SITE(79012), t125497, uint32_t(1)); }); });
(void)({ const Value t125498 = P15_58653; ({ const Value t125499[] = {c2_58655, Value(100.0), Value(280.0), listed({listed({Value(0.0), TX(1973), Value(0.7)}), listed({Value(0.5), TX(1973), Value(0.2)}), listed({Value(0.9), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t125498, NM(127), SITE(79013), t125499, uint32_t(4)); }); });
(void)({ const Value t125500 = P15_58653; ({ const Value t125501[] = {c2_58655, Value((-97.0)), Value(97.0), listed({listed({Value(0.0), TX(1973), Value(0.6)}), listed({Value(0.08), TX(1973), Value(0.1)}), listed({Value(0.92), TX(1973), Value(0.1)}), listed({Value(1.0), TX(1973), Value(0.6)})})}; invoke(t125500, NM(131), SITE(79014), t125501, uint32_t(4)); }); });
(void)({ const Value t125502 = P15_58653; ({ const Value t125503[] = {c2_58655, Value(0.8), TX(123), Value(0.75)}; invoke(t125502, NM(117), SITE(79015), t125503, uint32_t(4)); }); });
(void)({ const Value t125504 = P15_58653; ({ const Value t125505[] = {({ const Value t125506[] = {TX(8788)}; call(G.shut_739, undefined, t125506, uint32_t(1)); }), TX(70)}; invoke(t125504, NM(129), SITE(79016), t125505, uint32_t(2)); }); });
(void)({ const Value t125507 = P15_58653; ({ const Value t125508[] = {({ const Value t125509[] = {Value((-3.6)), Value(200.0), Value(7.2), Value(50.0)}; call(G.box4_742, undefined, t125509, uint32_t(4)); }), TX(70)}; invoke(t125507, NM(116), SITE(79017), t125508, uint32_t(2)); }); });
(void)({ const Value t125510 = P15_58653; ({ const Value t125511[] = {TX(8789), Value(0.8), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.8)}; invoke(t125510, NM(117), SITE(79018), t125511, uint32_t(4)); }); });
(void)({ const Value t125512 = P15_58653; ({ const Value t125513[] = {({ const Value t125514[] = {TX(8790)}; call(G.shut_739, undefined, t125514, uint32_t(1)); }), Value(202.0), Value(248.0), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(273)}), listed({Value(1.0), G.PANE2_745})})}; invoke(t125512, NM(135), SITE(79019), t125513, uint32_t(4)); }); });
for (Walk t125515(listed({Value((-60.0)), Value(14.0)})); t125515.next();) { Value x_58664 = t125515.now();
(void)({ const Value t125516 = P15_58653; ({ const Value t125517[] = {glue({TX(89), x_58664, TX(8791), add(x_58664, Value(34.0)), TX(8792)}), Value(1.1), TX(70), Value(0.9)}; invoke(t125516, NM(117), SITE(79020), t125517, uint32_t(4)); }); });
}
Value v_58656 = ({ const Value t125518[] = {TX(8793)}; call(G.half_737, undefined, t125518, uint32_t(1)); });
(void)({ const Value t125519 = P15_58653; ({ const Value t125520[] = {v_58656, TX(116)}; invoke(t125519, NM(116), SITE(79021), t125520, uint32_t(2)); }); });
(void)({ const Value t125521 = P15_58653; ({ const Value t125522[] = {v_58656, Value(245.0), Value(268.4), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)})}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.52), listed({Value(86.0), Value(98.0), Value(106.0)})}), listed({Value(0.8), TX(116)}), listed({Value(1.0), TX(92)})})}; invoke(t125521, NM(127), SITE(79022), t125522, uint32_t(4)); }); });
(void)({ const Value t125523 = P15_58653; ({ const Value t125524[] = {v_58656, Value(0.6), TX(70), Value(0.6)}; invoke(t125523, NM(117), SITE(79023), t125524, uint32_t(4)); }); });
for (Walk t125525(listed({Value(0.0), Value(30.0), Value(60.0)})); t125525.next();) { Value x_58665 = t125525.now();
{
Value q2_58666 = ({ const Value t125526[] = {x_58665, Value((276.4 - (num(x_58665) * 0.03))), Value(4.4), Value(2.6)}; call(G.ov4_741, undefined, t125526, uint32_t(4)); });
(void)({ const Value t125527 = P15_58653; const Value t125528 = element(t125527, (truthy(x_58665) ? TX(74) : TX(250))); ({ const Value t125529[] = {q2_58666, (truthy(({ const Value t125530[] = {P15_58653}; call(G.LIT2_752, undefined, t125530, uint32_t(1)); })) ? listed({Value(255.0), Value(186.0), Value(84.0)}) : TX(149))}; call(t125528, t125527, t125529, uint32_t(2)); }); });
(void)({ const Value t125531 = P15_58653; const Value t125532 = element(t125531, (truthy(x_58665) ? TX(7381) : TX(2563))); ({ const Value t125533[] = {q2_58666, Value(0.5), TX(70), Value(0.6)}; call(t125532, t125531, t125533, uint32_t(4)); }); });
}
}
(void)({ const Value t125534 = P15_58653; ({ const Value t125535[] = {({ const Value t125536[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov4_741, undefined, t125536, uint32_t(3)); }), TX(116)}; invoke(t125534, NM(129), SITE(79024), t125535, uint32_t(2)); }); });
(void)({ const Value t125537 = P15_58653; ({ const Value t125538[] = {({ const Value t125539[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov4_741, undefined, t125539, uint32_t(3)); }), Value(278.0), Value(292.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t125537, NM(135), SITE(79025), t125538, uint32_t(4)); }); });
(void)({ const Value t125540 = P15_58653; ({ const Value t125541[] = {({ const Value t125542[] = {Value(40.0), Value(285.0), Value(4.4)}; call(G.ov4_741, undefined, t125542, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t125540, NM(129), SITE(79026), t125541, uint32_t(2)); }); });
(void)({ const Value t125543 = P15_58653; ({ const Value t125544[] = {({ const Value t125545[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov4_741, undefined, t125545, uint32_t(3)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t125543, NM(128), SITE(79027), t125544, uint32_t(4)); }); });
(void)({ const Value t125546 = P15_58653; ({ const Value t125547[] = {TX(8794), Value(1.8), TX(116), Value(1.0)}; invoke(t125546, NM(128), SITE(79028), t125547, uint32_t(4)); }); });
(void)({ const Value t125548 = P15_58653; ({ const Value t125549[] = {TX(8795), Value(1.8), TX(116), Value(1.0)}; invoke(t125548, NM(128), SITE(79029), t125549, uint32_t(4)); }); });
(void)({ const Value t125550 = P15_58653; ({ const Value t125551[] = {({ const Value t125552[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box4_742, undefined, t125552, uint32_t(5)); }), TX(116)}; invoke(t125550, NM(129), SITE(79030), t125551, uint32_t(2)); }); });
(void)({ const Value t125553[] = {P15_58653, Value(118.6), Value(206.0), Value(18.0), Value(47.0)}; call(G.CHROME2_755, undefined, t125553, uint32_t(5)); });
(void)({ const Value t125554 = P15_58653; ({ const Value t125555[] = {({ const Value t125556[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box4_742, undefined, t125556, uint32_t(5)); }), Value(0.6), TX(70), Value(0.6)}; invoke(t125554, NM(128), SITE(79031), t125555, uint32_t(4)); }); });
(void)({ const Value t125557 = P15_58653; ({ const Value t125558[] = {({ const Value t125559[] = {Value(68.0), Value(110.0), Value(34.0), Value(84.0), Value(4.0)}; call(G.box4_742, undefined, t125559, uint32_t(5)); }), TX(116)}; invoke(t125557, NM(129), SITE(79032), t125558, uint32_t(2)); }); });
(void)({ const Value t125560[] = {P15_58653, Value(68.0), Value(112.0), Value(34.0), Value(62.0)}; call(G.CHROME2_755, undefined, t125560, uint32_t(5)); });
(void)({ const Value t125561 = P15_58653; ({ const Value t125562[] = {({ const Value t125563[] = {Value(68.0), Value(174.0), Value(34.0), Value(17.0)}; call(G.box4_742, undefined, t125563, uint32_t(4)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t125561, NM(129), SITE(79033), t125562, uint32_t(2)); }); });
{ double y_58667 = 176.0;
for (; (y_58667 < 190.0); (void)(y_58667 = (y_58667 + 2.6))) {
(void)({ const Value t125565 = P15_58653; ({ const Value t125566[] = {glue({TX(8796), ({ const Value t125567[] = {Value(y_58667)}; call(G.R_733, undefined, t125567, uint32_t(1)); }), TX(8797)}), Value(0.6), listed({Value(84.0), Value(91.0), Value(96.0)}), Value(0.7)}; invoke(t125565, NM(128), SITE(79034), t125566, uint32_t(4)); }); });
} }
(void)({ const Value t125568 = P15_58653; ({ const Value t125569[] = {({ const Value t125570[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box4_742, undefined, t125570, uint32_t(5)); }), TX(128)}; invoke(t125568, NM(129), SITE(79035), t125569, uint32_t(2)); }); });
(void)({ const Value t125571 = P15_58653; ({ const Value t125572[] = {({ const Value t125573[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box4_742, undefined, t125573, uint32_t(5)); }), Value(190.0), Value(195.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t125571, NM(135), SITE(79036), t125572, uint32_t(4)); }); });
for (Walk t125574(listed({Value(118.0), Value(141.0), Value(174.0)})); t125574.next();) { Value y_58668 = t125574.now();
(void)({ const Value t125575 = P15_58653; ({ const Value t125576[] = {glue({TX(8798), y_58668, TX(8799)}), Value(0.8), TX(70), Value(0.5)}; invoke(t125575, NM(128), SITE(79037), t125576, uint32_t(4)); }); });
}
Value h4_58657 = ({ const Value t125577[] = {TX(8800)}; call(G.half_737, undefined, t125577, uint32_t(1)); });
(void)({ const Value t125578 = P15_58653; ({ const Value t125579[] = {h4_58657}; invoke(t125578, NM(116), SITE(79038), t125579, uint32_t(1)); }); });
(void)({ const Value t125580 = P15_58653; ({ const Value t125581[] = {h4_58657, Value(96.0), Value(202.0), listed({listed({Value(0.0), TX(1973), Value(0.6)}), listed({Value(0.8), TX(1973), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t125580, NM(127), SITE(79039), t125581, uint32_t(4)); }); });
(void)({ const Value t125582 = P15_58653; ({ const Value t125583[] = {h4_58657, Value((-67.0)), Value(67.0), listed({listed({Value(0.0), TX(1973), Value(0.5)}), listed({Value(0.06), TX(113), Value(0.3)}), listed({Value(0.12), TX(1973), Value(0.1)}), listed({Value(0.88), TX(1973), Value(0.1)}), listed({Value(0.94), TX(113), Value(0.3)}), listed({Value(1.0), TX(1973), Value(0.5)})})}; invoke(t125582, NM(131), SITE(79040), t125583, uint32_t(4)); }); });
(void)({ const Value t125584 = P15_58653; ({ const Value t125585[] = {h4_58657, Value(0.7), TX(123), Value(0.75)}; invoke(t125584, NM(117), SITE(79041), t125585, uint32_t(4)); }); });
Value w_58658 = ({ const Value t125586[] = {TX(8801)}; call(G.shut_739, undefined, t125586, uint32_t(1)); });
(void)({ const Value t125587 = P15_58653; ({ const Value t125588[] = {w_58658}; invoke(t125587, NM(129), SITE(79042), t125588, uint32_t(1)); }); });
(void)({ const Value t125589 = P15_58653; ({ const Value t125590[] = {w_58658, Value(70.0), Value(119.0), listed({listed({Value(0.0), TX(1973), Value(0.7)}), listed({Value(0.5), TX(1973), Value(0.2)}), listed({Value(0.85), TX(113), Value(0.25)}), listed({Value(1.0), TX(113), Value(0.9)})})}; invoke(t125589, NM(135), SITE(79043), t125590, uint32_t(4)); }); });
(void)({ const Value t125591 = P15_58653; ({ const Value t125592[] = {w_58658, Value(0.7), TX(123), Value(0.75)}; invoke(t125591, NM(128), SITE(79044), t125592, uint32_t(4)); }); });
Value g_58659 = ({ const Value t125593[] = {TX(8802)}; call(G.half_737, undefined, t125593, uint32_t(1)); });
(void)({ const Value t125594 = P15_58653; ({ const Value t125595[] = {g_58659, TX(116)}; invoke(t125594, NM(116), SITE(79045), t125595, uint32_t(2)); }); });
(void)({ const Value t125596 = P15_58653; ({ const Value t125597[] = {g_58659, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)})}), listed({Value(0.04), TX(92)}), listed({Value(0.09), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.5), TX(116)}), listed({Value(0.91), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.96), TX(92)}), listed({Value(1.0), listed({Value(70.0), Value(78.0), Value(84.0)})})})}; invoke(t125596, NM(131), SITE(79046), t125597, uint32_t(4)); }); });
(void)({ const Value t125598 = P15_58653; ({ const Value t125599[] = {g_58659, Value(82.0), Value(198.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(0.88), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t125598, NM(127), SITE(79047), t125599, uint32_t(4)); }); });
(void)({ const Value t125600 = P15_58653; ({ const Value t125601[] = {g_58659, Value(0.7), TX(70), Value(0.6)}; invoke(t125600, NM(117), SITE(79048), t125601, uint32_t(4)); }); });
Value n3_58660 = ({ const Value t125602[] = {TX(8803)}; call(G.half_737, undefined, t125602, uint32_t(1)); });
(void)({ const Value t125603 = P15_58653; ({ const Value t125604[] = {n3_58660, TX(70)}; invoke(t125603, NM(116), SITE(79049), t125604, uint32_t(2)); }); });
(void)({ const Value t125605 = P15_58653; ({ const Value t125606[] = {n3_58660, Value(86.0), Value(187.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)})})})}; invoke(t125605, NM(127), SITE(79050), t125606, uint32_t(4)); }); });
{ double y_58669 = 88.0;
for (; (y_58669 < 186.0); (void)(y_58669 = (y_58669 + 1.9))) {
(void)({ const Value t125608 = P15_58653; ({ const Value t125609[] = {glue({TX(8804), ({ const Value t125610[] = {Value(y_58669)}; call(G.R_733, undefined, t125610, uint32_t(1)); }), TX(8805)}), Value(0.4), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.4)}; invoke(t125608, NM(117), SITE(79051), t125609, uint32_t(4)); }); });
} }
{ double x_58670 = 1.9;
for (; (x_58670 < 49.0); (void)(x_58670 = (x_58670 + 1.9))) {
(void)({ const Value t125612 = P15_58653; ({ const Value t125613[] = {glue({TX(89), ({ const Value t125614[] = {Value(x_58670)}; call(G.R_733, undefined, t125614, uint32_t(1)); }), TX(8806), Value(((x_58670 > 44.0) ? 181.0 : 185.6))}), Value(0.3), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.35)}; invoke(t125612, NM(128), SITE(79052), t125613, uint32_t(4)); }); });
} }
for (Walk t125615(listed({Value(0.0), Value(12.3), Value(24.6), Value(36.9)})); t125615.next();) { Value x_58671 = t125615.now();
{
(void)({ const Value t125616 = P15_58653; ({ const Value t125617[] = {glue({TX(89), x_58671, TX(8807)}), Value(2.4), TX(70), Value(0.6)}; invoke(t125616, NM(128), SITE(79053), t125617, uint32_t(4)); }); });
(void)({ const Value t125618 = P15_58653; ({ const Value t125619[] = {glue({TX(89), x_58671, TX(8807)}), Value(1.9), TX(128), Value(1.0)}; invoke(t125618, NM(128), SITE(79054), t125619, uint32_t(4)); }); });
(void)({ const Value t125620 = P15_58653; ({ const Value t125621[] = {glue({TX(89), Value((num(x_58671) - 0.3)), TX(8807)}), Value(0.6), TX(92), Value(0.5)}; invoke(t125620, NM(128), SITE(79055), t125621, uint32_t(4)); }); });
}
}
(void)({ const Value t125622 = P15_58653; ({ const Value t125623[] = {n3_58660, Value(0.5), TX(70), Value(0.8)}; invoke(t125622, NM(117), SITE(79056), t125623, uint32_t(4)); }); });
(void)({ const Value t125624 = P15_58653; ({ const Value t125625[] = {({ const Value t125626[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov4_741, undefined, t125626, uint32_t(4)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t125624, NM(116), SITE(79057), t125625, uint32_t(2)); }); });
(void)({ const Value t125627 = P15_58653; ({ const Value t125628[] = {({ const Value t125629[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov4_741, undefined, t125629, uint32_t(4)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125627, NM(117), SITE(79058), t125628, uint32_t(4)); }); });
Value o_58661 = ({ const Value t125630[] = {TX(8808)}; call(G.shut_739, undefined, t125630, uint32_t(1)); });
(void)({ const Value t125631 = P15_58653; ({ const Value t125632[] = {o_58661, TX(116)}; invoke(t125631, NM(129), SITE(79059), t125632, uint32_t(2)); }); });
(void)({ const Value t125633 = P15_58653; ({ const Value t125634[] = {o_58661, Value(100.0), Value(121.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.9)}), listed({Value(0.55), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t125633, NM(135), SITE(79060), t125634, uint32_t(4)); }); });
(void)({ const Value t125635 = P15_58653; ({ const Value t125636[] = {o_58661, Value(0.6), TX(70), Value(0.6)}; invoke(t125635, NM(128), SITE(79061), t125636, uint32_t(4)); }); });
(void)({ const Value t125637 = P15_58653; ({ const Value t125638[] = {({ const Value t125639[] = {TX(8809)}; call(G.shut_739, undefined, t125639, uint32_t(1)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t125637, NM(129), SITE(79062), t125638, uint32_t(2)); }); });
(void)({ const Value t125640 = P15_58653; ({ const Value t125641[] = {TX(7020), ({ const Value t125642[] = {TX(8810)}; call(G.shut_739, undefined, t125642, uint32_t(1)); }), listed({Value(140.0), Value(149.0), Value(154.0)})}; invoke(t125640, NM(133), SITE(79063), t125641, uint32_t(3)); }); });
(void)({ const Value t125643 = P15_58653; ({ const Value t125644[] = {TX(117), ({ const Value t125645[] = {TX(8811)}; call(G.shut_739, undefined, t125645, uint32_t(1)); }), listed({Value(152.0), Value(161.0), Value(166.0)})}; invoke(t125643, NM(133), SITE(79064), t125644, uint32_t(3)); }); });
(void)({ const Value t125646 = P15_58653; ({ const Value t125647[] = {TX(143), ({ const Value t125648[] = {TX(8812)}; call(G.shut_739, undefined, t125648, uint32_t(1)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t125646, NM(133), SITE(79065), t125647, uint32_t(3)); }); });
(void)({ const Value t125649 = P15_58653; ({ const Value t125650[] = {({ const Value t125651[] = {Value(87.6), Value(110.8), Value(5.4)}; call(G.ov4_741, undefined, t125651, uint32_t(3)); }), Value(0.4), TX(119), Value(0.5)}; invoke(t125649, NM(128), SITE(79066), t125650, uint32_t(4)); }); });
(void)({ const Value t125652 = P15_58653; ({ const Value t125653[] = {({ const Value t125654[] = {Value(72.4), Value(110.8), Value(4.9)}; call(G.ov4_741, undefined, t125654, uint32_t(3)); }), Value(0.4), TX(119), Value(0.5)}; invoke(t125652, NM(128), SITE(79067), t125653, uint32_t(4)); }); });
(void)({ const Value t125655 = P15_58653; ({ const Value t125656[] = {({ const Value t125657[] = {TX(8813)}; call(G.shut_739, undefined, t125657, uint32_t(1)); }), Value(104.0), Value(118.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t125655, NM(135), SITE(79068), t125656, uint32_t(4)); }); });
Value u_58662 = ({ const Value t125658[] = {TX(8814)}; call(G.half_737, undefined, t125658, uint32_t(1)); });
(void)({ const Value t125659 = P15_58653; ({ const Value t125660[] = {u_58662, TX(116)}; invoke(t125659, NM(116), SITE(79069), t125660, uint32_t(2)); }); });
(void)({ const Value t125661 = P15_58653; ({ const Value t125662[] = {u_58662, Value(27.0), Value(80.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(60.0)})}), listed({Value(0.34), listed({Value(96.0), Value(102.0), Value(104.0)})}), listed({Value(0.46), listed({Value(60.0), Value(70.0), Value(76.0)})}), listed({Value(0.5), listed({Value(150.0), Value(164.0), Value(174.0)})}), listed({Value(0.85), listed({Value(204.0), Value(214.0), Value(220.0)})}), listed({Value(1.0), TX(92)})})}; invoke(t125661, NM(127), SITE(79070), t125662, uint32_t(4)); }); });
(void)({ const Value t125663 = P15_58653; ({ const Value t125664[] = {u_58662, Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.08), TX(70), Value(0.0)}), listed({Value(0.92), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t125663, NM(131), SITE(79071), t125664, uint32_t(4)); }); });
(void)({ const Value t125665 = P15_58653; ({ const Value t125666[] = {u_58662, Value(0.7), TX(70), Value(0.65)}; invoke(t125665, NM(117), SITE(79072), t125666, uint32_t(4)); }); });
(void)({ const Value t125667 = P15_58653; ({ const Value t125668[] = {({ const Value t125669[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box4_742, undefined, t125669, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t125667, NM(129), SITE(79073), t125668, uint32_t(2)); }); });
(void)({ const Value t125670 = P15_58653; ({ const Value t125671[] = {({ const Value t125672[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box4_742, undefined, t125672, uint32_t(5)); }), Value(0.5), TX(128), Value(0.8)}; invoke(t125670, NM(128), SITE(79074), t125671, uint32_t(4)); }); });
for (Walk t125673(listed({listed({Value(20.0), Value(57.0)}), listed({Value(20.0), Value(45.0)}), listed({Value(98.0), Value(57.0)}), listed({Value(98.0), Value(45.0)})})); t125673.next();) { const Value t125674 = listOf(t125673.now()); Value x_58672 = element(t125674, 0.0); Value y_58673 = element(t125674, 1.0);
(void)({ const Value t125675 = P15_58653; ({ const Value t125676[] = {({ const Value t125677[] = {x_58672, y_58673, Value(1.0)}; call(G.ov4_741, undefined, t125677, uint32_t(3)); }), listed({Value(96.0), Value(103.0), Value(108.0)})}; invoke(t125675, NM(129), SITE(79075), t125676, uint32_t(2)); }); });
}
(void)({ const Value t125678 = P15_58653; ({ const Value t125679[] = {Value(0.0), Value(53.0), Value(30.0), Value(15.0)}; invoke(t125678, NM(136), SITE(79076), t125679, uint32_t(4)); }); });
return undefined;
}
// disc 27456
Value w8817(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58821 = c[0]; Value x_58822 = c[1]; Value y_58823 = c[2]; Value r4_58824 = c[3]; Value t126318 = c[4]; if (t126318.undef()) t126318 = TX(128); Value c2_58825 = t126318; 
(void)({ const Value t126319 = P15_58821; ({ const Value t126320[] = {glue({TX(89), x_58822, TX(1), ({ const Value t126321[] = {Value((num(y_58823) - num(r4_58824)))}; call(G.R2_778, undefined, t126321, uint32_t(1)); }), TX(7684), ({ const Value t126322[] = {add(y_58823, r4_58824)}; call(G.R2_778, undefined, t126322, uint32_t(1)); })}), Value(0.8), TX(70), Value(0.7)}; invoke(t126319, NM(128), SITE(79327), t126320, uint32_t(4)); }); });
(void)({ const Value t126323 = P15_58821; ({ const Value t126324[] = {glue({TX(89), x_58822, TX(1), ({ const Value t126325[] = {Value((num(y_58823) - num(r4_58824)))}; call(G.R2_778, undefined, t126325, uint32_t(1)); }), TX(7684), ({ const Value t126326[] = {add(y_58823, r4_58824)}; call(G.R2_778, undefined, t126326, uint32_t(1)); })}), Value(0.55), c2_58825, Value(1.0)}; invoke(t126323, NM(128), SITE(79328), t126324, uint32_t(4)); }); });
return undefined;
}
// rear 28307
Value w8865(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59019 = c[0]; 
Value D11_59020 = ({ const Value t126993[] = {G.B9_813}; call(G.sym_803, undefined, t126993, uint32_t(1)); });
(void)({ const Value t126994 = P15_59019; ({ const Value t126995[] = {Value(73.4), Value(30.8), Value(20.5)}; invoke(t126994, NM(150), SITE(79557), t126995, uint32_t(3)); }); });
(void)({ const Value t126996[] = {P15_59019, Value(124.0), Value(13.0), Value(27.0)}; call(G.under2_809, undefined, t126996, uint32_t(4)); });
(void)({ const Value t126997 = P15_59019; ({ const Value t126998[] = {D11_59020}; invoke(t126997, NM(116), SITE(79558), t126998, uint32_t(1)); }); });
(void)({ const Value t126999[] = {P15_59019, D11_59020, Value(84.7), Value(21.0), Value(142.5)}; call(G.round6_807, undefined, t126999, uint32_t(5)); });
(void)({ const Value t127000[] = {P15_59019, D11_59020, Value(57.0), Value(61.0), Value(65.5), TX(113), Value(0.6)}; call(G.band3_808, undefined, t127000, uint32_t(7)); });
(void)({ const Value t127001[] = {P15_59019, D11_59020, Value(41.0), Value(47.0), Value(57.0), TX(281), Value(0.34)}; call(G.band3_808, undefined, t127001, uint32_t(7)); });
(void)({ const Value t127002[] = {P15_59019, D11_59020, Value(35.5), Value(40.0), Value(40.8), TX(113), Value(0.4)}; call(G.band3_808, undefined, t127002, uint32_t(7)); });
(void)({ const Value t127003[] = {P15_59019, TX(8986), TX(8987), Value(97.0), Value(127.0)}; call(G.pane3_810, undefined, t127003, uint32_t(5)); });
(void)({ const Value t127004 = P15_59019; ({ const Value t127005[] = {TX(8988), TX(70), Value(0.55)}; invoke(t127004, NM(116), SITE(79559), t127005, uint32_t(3)); }); });
Value S44_59021 = TX(8989);
(void)({ const Value t127006 = P15_59019; ({ const Value t127007[] = {S44_59021}; invoke(t127006, NM(116), SITE(79560), t127007, uint32_t(1)); }); });
(void)({ const Value t127008 = P15_59019; ({ const Value t127009[] = {S44_59021, Value(119.0), Value(139.0), listed({listed({Value(0.0), TX(1973), Value(0.5)}), listed({Value(0.45), TX(281), Value(0.3)}), listed({Value(0.75), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t127008, NM(127), SITE(79561), t127009, uint32_t(4)); }); });
(void)({ const Value t127010 = P15_59019; ({ const Value t127011[] = {TX(8990), Value(0.5), TX(123), Value(0.75)}; invoke(t127010, NM(117), SITE(79562), t127011, uint32_t(4)); }); });
(void)({ const Value t127012 = P15_59019; ({ const Value t127013[] = {TX(8991), Value(0.35), TX(123), Value(0.35)}; invoke(t127012, NM(117), SITE(79563), t127013, uint32_t(4)); }); });
(void)({ const Value t127014 = P15_59019; ({ const Value t127015[] = {({ const Value t127016[] = {Value(0.0), Value(131.6), Value(35.0), Value(3.2), Value(1.2)}; call(G.box5_806, undefined, t127016, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t127014, NM(116), SITE(79564), t127015, uint32_t(3)); }); });
(void)({ const Value t127017 = P15_59019; ({ const Value t127018[] = {TX(287), ({ const Value t127019[] = {Value(0.0), Value(131.6), Value(33.0), Value(2.2), Value(0.9)}; call(G.box5_806, undefined, t127019, uint32_t(5)); })}; invoke(t127017, NM(133), SITE(79565), t127018, uint32_t(2)); }); });
(void)({ const Value t127020 = P15_59019; ({ const Value t127021[] = {TX(8992), Value(0.9), TX(70), Value(1.0)}; invoke(t127020, NM(117), SITE(79566), t127021, uint32_t(4)); }); });
(void)({ const Value t127022 = P15_59019; ({ const Value t127023[] = {TX(8993), Value(0.7), TX(70), Value(0.9)}; invoke(t127022, NM(117), SITE(79567), t127023, uint32_t(4)); }); });
(void)({ const Value t127024 = P15_59019; ({ const Value t127025[] = {({ const Value t127026[] = {Value(15.6), Value(99.6), Value(2.0)}; call(G.ell_805, undefined, t127026, uint32_t(3)); }), TX(70)}; invoke(t127024, NM(116), SITE(79568), t127025, uint32_t(2)); }); });
(void)({ const Value t127027 = P15_59019; ({ const Value t127028[] = {TX(8994), Value(0.55), TX(123), Value(0.85)}; invoke(t127027, NM(128), SITE(79569), t127028, uint32_t(4)); }); });
(void)({ const Value t127029 = P15_59019; ({ const Value t127030[] = {TX(8995), Value(65.0), Value(71.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t127029, NM(135), SITE(79570), t127030, uint32_t(4)); }); });
Value H7_59022 = ({ const Value t127031[] = {Value(0.0), Value(88.4), Value(73.0), Value(6.6), Value(2.4)}; call(G.box5_806, undefined, t127031, uint32_t(5)); });
(void)({ const Value t127032 = P15_59019; ({ const Value t127033[] = {H7_59022}; invoke(t127032, NM(116), SITE(79571), t127033, uint32_t(1)); }); });
(void)({ const Value t127034 = P15_59019; ({ const Value t127035[] = {H7_59022, Value(85.0), Value(91.8), listed({listed({Value(0.0), TX(281), Value(0.55)}), listed({Value(0.5), TX(120), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t127034, NM(127), SITE(79572), t127035, uint32_t(4)); }); });
(void)({ const Value t127036 = P15_59019; ({ const Value t127037[] = {TX(8996), Value(0.5), TX(123), Value(0.7)}; invoke(t127036, NM(117), SITE(79573), t127037, uint32_t(4)); }); });
(void)({ const Value t127038 = P15_59019; ({ const Value t127039[] = {H7_59022, Value(0.35), TX(123), Value(0.4)}; invoke(t127038, NM(117), SITE(79574), t127039, uint32_t(4)); }); });
(void)({ const Value t127040 = P15_59019; ({ const Value t127041[] = {({ const Value t127042[] = {Value(23.4), Value(88.6), Value(1.0)}; call(G.ell_805, undefined, t127042, uint32_t(3)); }), TX(123)}; invoke(t127040, NM(116), SITE(79575), t127041, uint32_t(2)); }); });
(void)({ const Value t127043 = P15_59019; ({ const Value t127044[] = {({ const Value t127045[] = {Value(0.0), Value(74.6), Value(36.0), Value(19.0), Value(1.4)}; call(G.box5_806, undefined, t127045, uint32_t(5)); }), TX(70)}; invoke(t127043, NM(116), SITE(79576), t127044, uint32_t(2)); }); });
(void)({ const Value t127046 = P15_59019; ({ const Value t127047[] = {Value(0.0), Value(74.6), Value(33.0), Value(16.4)}; invoke(t127046, NM(136), SITE(79577), t127047, uint32_t(4)); }); });
Value L5_59023 = TX(8997);
(void)({ const Value t127048 = P15_59019; ({ const Value t127049[] = {L5_59023, TX(70)}; invoke(t127048, NM(129), SITE(79578), t127049, uint32_t(2)); }); });
(void)({ const Value t127050 = P15_59019; ({ const Value t127051[] = {TX(60), L5_59023, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t127050, NM(133), SITE(79579), t127051, uint32_t(3)); }); });
(void)({ const Value t127052 = P15_59019; ({ const Value t127053[] = {L5_59023, Value(67.0), Value(94.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(0.62), TX(70), Value(0.22)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t127052, NM(135), SITE(79580), t127053, uint32_t(4)); }); });
(void)({ const Value t127054 = P15_59019; ({ const Value t127055[] = {TX(143), TX(8998), listed({Value(74.0), Value(34.0), Value(24.0)})}; invoke(t127054, NM(133), SITE(79581), t127055, uint32_t(3)); }); });
(void)({ const Value t127056 = P15_59019; ({ const Value t127057[] = {({ const Value t127058[] = {Value(65.2), Value(80.8), Value(5.0)}; call(G.ell_805, undefined, t127058, uint32_t(3)); }), listed({Value(66.0), Value(12.0), Value(16.0)})}; invoke(t127056, NM(129), SITE(79582), t127057, uint32_t(2)); }); });
(void)({ const Value t127059 = P15_59019; ({ const Value t127060[] = {TX(144), ({ const Value t127061[] = {Value(65.2), Value(80.8), Value(4.3)}; call(G.ell_805, undefined, t127061, uint32_t(3)); })}; invoke(t127059, NM(133), SITE(79583), t127060, uint32_t(2)); }); });
for (Walk t127062(listed({Value(78.4), Value(79.9), Value(81.4), Value(82.9)})); t127062.next();) { Value y_59024 = t127062.now();
(void)({ const Value t127063 = P15_59019; ({ const Value t127064[] = {glue({TX(8999), y_59024, TX(9000), y_59024}), Value(0.35), TX(129), Value(0.6)}; invoke(t127063, NM(128), SITE(79584), t127064, uint32_t(4)); }); });
}
(void)({ const Value t127065 = P15_59019; ({ const Value t127066[] = {TX(9001), Value(0.3), TX(70), Value(0.5)}; invoke(t127065, NM(128), SITE(79585), t127066, uint32_t(4)); }); });
(void)({ const Value t127067 = P15_59019; ({ const Value t127068[] = {L5_59023, Value(0.5), TX(123), Value(0.8)}; invoke(t127067, NM(128), SITE(79586), t127068, uint32_t(4)); }); });
(void)({ const Value t127069 = P15_59019; ({ const Value t127070[] = {TX(9002), Value(0.5), TX(123), Value(0.8)}; invoke(t127069, NM(128), SITE(79587), t127070, uint32_t(4)); }); });
(void)({ const Value t127071 = P15_59019; ({ const Value t127072[] = {TX(9003), Value(0.5), TX(123), Value(0.7)}; invoke(t127071, NM(117), SITE(79588), t127072, uint32_t(4)); }); });
(void)({ const Value t127073 = P15_59019; ({ const Value t127074[] = {TX(9004), Value(0.45), TX(123), Value(0.4)}; invoke(t127073, NM(117), SITE(79589), t127074, uint32_t(4)); }); });
(void)({ const Value t127075 = P15_59019; ({ const Value t127076[] = {TX(9005), TX(70)}; invoke(t127075, NM(116), SITE(79590), t127076, uint32_t(2)); }); });
(void)({ const Value t127077 = P15_59019; ({ const Value t127078[] = {Value(51.0), Value(25.6), Value(5.4), Value(5.4), Value(false)}; invoke(t127077, NM(153), SITE(79591), t127078, uint32_t(5)); }); });
(void)({ const Value t127079 = P15_59019; ({ const Value t127080[] = {TX(9006), Value(0.5), TX(123), Value(0.6)}; invoke(t127079, NM(128), SITE(79592), t127080, uint32_t(4)); }); });
return undefined;
}
// rr 29771
Value w8926(const Call& c) { (void)c;     Value x_59359 = c[0]; Value y_59360 = c[1]; Value w_59361 = c[2]; Value h4_59362 = c[3]; Value t129452 = c[4]; if (t129452.undef()) t129452 = Value(1.0); Value r4_59363 = t129452; 
return glue({TX(89), add(x_59359, r4_59363), TX(1), y_59360, TX(69), Value((num(add(x_59359, w_59361)) - num(r4_59363))), TX(1), y_59360, TX(90), add(x_59359, w_59361), TX(1), y_59360, TX(67), add(x_59359, w_59361), TX(1), add(y_59360, r4_59363), TX(69), add(x_59359, w_59361), TX(1), Value((num(add(y_59360, h4_59362)) - num(r4_59363))), TX(90), add(x_59359, w_59361), TX(1), add(y_59360, h4_59362), TX(67), Value((num(add(x_59359, w_59361)) - num(r4_59363))), TX(1), add(y_59360, h4_59362), TX(69), add(x_59359, r4_59363), TX(1), add(y_59360, h4_59362), TX(90), x_59359, TX(1), add(y_59360, h4_59362), TX(67), x_59359, TX(1), Value((num(add(y_59360, h4_59362)) - num(r4_59363))), TX(69), x_59359, TX(1), add(y_59360, r4_59363), TX(90), x_59359, TX(1), y_59360, TX(67), add(x_59359, r4_59363), TX(1), y_59360, TX(91)});
}
// side3 29786
Value w8933(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59387 = c[0]; Value d_59388 = c[1]; Value x02_59389 = c[2]; Value x12_59390 = c[3]; Value stops2_59391 = c[4]; 
(void)({ const Value t129480 = P15_59387; ({ const Value t129481[] = {d_59388, x02_59389, x12_59390, stops2_59391}; invoke(t129480, NM(131), SITE(80567), t129481, uint32_t(4)); }); });
(void)({ const Value t129482 = P15_59387; ({ const Value t129483[] = {({ const Value t129484[] = {d_59388}; call(G.mir_842, undefined, t129484, uint32_t(1)); }), Value((-num(x02_59389))), Value((-num(x12_59390))), stops2_59391}; invoke(t129482, NM(131), SITE(80568), t129483, uint32_t(4)); }); });
return undefined;
}
// draw 30284
Value w8956(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59504 = c[0]; 
(void)({ const Value t130378[] = {P15_59504, Value(19.0), Value(3.2), listed({Value(34.0), Value(35.0), Value(37.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}; call(G.rim2_848, undefined, t130378, uint32_t(5)); });
(void)({ const Value t130379 = P15_59504; ({ const Value t130380[] = {TX(9721), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t130379, NM(128), SITE(80909), t130380, uint32_t(4)); }); });
(void)({ const Value t130381 = P15_59504; ({ const Value t130382[] = {TX(9722), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t130381, NM(128), SITE(80910), t130382, uint32_t(4)); }); });
(void)({ const Value t130383 = P15_59504; ({ const Value t130384[] = {TX(9723), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t130383, NM(129), SITE(80911), t130384, uint32_t(2)); }); });
(void)({ const Value t130385 = P15_59504; ({ const Value t130386[] = {TX(9724), Value(0.45), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t130385, NM(128), SITE(80912), t130386, uint32_t(4)); }); });
(void)({ const Value t130387 = P15_59504; ({ const Value t130388[] = {TX(9725), Value(0.4), TX(70), Value(0.9)}; invoke(t130387, NM(128), SITE(80913), t130388, uint32_t(4)); }); });
(void)({ const Value t130389 = P15_59504; ({ const Value t130390[] = {TX(9726), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t130389, NM(116), SITE(80914), t130390, uint32_t(2)); }); });
Value h4_59505 = TX(9727);
(void)({ const Value t130391 = P15_59504; ({ const Value t130392[] = {h4_59505, Value((-13.4)), Value(6.8), listed({listed({Value(0.0), listed({Value(27.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)})})})}; invoke(t130391, NM(127), SITE(80915), t130392, uint32_t(4)); }); });
(void)({ const Value t130393 = P15_59504; ({ const Value t130394[] = {h4_59505, Value(0.4), TX(70), Value(0.9)}; invoke(t130393, NM(117), SITE(80916), t130394, uint32_t(4)); }); });
(void)({ const Value t130395 = P15_59504; ({ const Value t130396[] = {({ const Value t130397[] = {Value(0.0), Value(1.2), Value(4.8)}; call(G.el_838, undefined, t130397, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t130395, NM(116), SITE(80917), t130396, uint32_t(2)); }); });
(void)({ const Value t130398 = P15_59504; ({ const Value t130399[] = {({ const Value t130400[] = {Value(0.0), Value(1.2), Value(3.4)}; call(G.el_838, undefined, t130400, uint32_t(3)); }), TX(128)}; invoke(t130398, NM(116), SITE(80918), t130399, uint32_t(2)); }); });
(void)({ const Value t130401 = P15_59504; ({ const Value t130402[] = {({ const Value t130403[] = {Value(0.0), Value(1.2), Value(2.7)}; call(G.el_838, undefined, t130403, uint32_t(3)); }), TX(70)}; invoke(t130401, NM(116), SITE(80919), t130402, uint32_t(2)); }); });
return undefined;
}
// draw 30746
Value w8974(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59607 = c[0]; 
Value c2_59608 = listed({Value(44.0), Value(47.0), Value(50.0)});
(void)f8975(TX(9870), P15_59607, c2_59608);
(void)f8975(TX(9871), P15_59607, c2_59608);
(void)({ const Value t131187 = P15_59607; ({ const Value t131188[] = {TX(9872), Value(1.8), c2_59608, Value(1.0)}; invoke(t131187, NM(128), SITE(81214), t131188, uint32_t(4)); }); });
(void)({ const Value t131189[] = {P15_59607, Value(18.2), Value(3.0), listed({Value(28.0), Value(30.0), Value(32.0)}), listed({Value(108.0), Value(112.0), Value(115.0)})}; call(G.rim2_848, undefined, t131189, uint32_t(5)); });
(void)({ const Value t131190 = P15_59607; ({ const Value t131191[] = {({ const Value t131192[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_838, undefined, t131192, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t131190, NM(116), SITE(81215), t131191, uint32_t(2)); }); });
(void)({ const Value t131193 = P15_59607; ({ const Value t131194[] = {({ const Value t131195[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_838, undefined, t131195, uint32_t(3)); }), Value((-6.6)), Value(6.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)}), Value(0.35)})})}; invoke(t131193, NM(127), SITE(81216), t131194, uint32_t(4)); }); });
(void)({ const Value t131196 = P15_59607; ({ const Value t131197[] = {({ const Value t131198[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_838, undefined, t131198, uint32_t(3)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t131196, NM(117), SITE(81217), t131197, uint32_t(4)); }); });
{ double i_59611 = 0.0;
for (; (i_59611 < 6.0); (i_59611 = (i_59611 + 1.0))) {
{
double q2_59612 = (((30.0 + (i_59611 * 60.0)) * M_PI) / 180.0);
(void)({ const Value t131200 = P15_59607; ({ const Value t131201[] = {({ const Value t131202[] = {Value((std::cos(q2_59612) * 5.0)), Value((std::sin(q2_59612) * 5.0)), Value(0.65)}; call(G.el_838, undefined, t131202, uint32_t(3)); }), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t131200, NM(116), SITE(81218), t131201, uint32_t(2)); }); });
}
} }
(void)({ const Value t131203 = P15_59607; ({ const Value t131204[] = {({ const Value t131205[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_838, undefined, t131205, uint32_t(3)); }), TX(70)}; invoke(t131203, NM(116), SITE(81219), t131204, uint32_t(2)); }); });
(void)({ const Value t131206 = P15_59607; ({ const Value t131207[] = {({ const Value t131208[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_838, undefined, t131208, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t131206, NM(117), SITE(81220), t131207, uint32_t(4)); }); });
return undefined;
}
// light 31510
Value w9003(const Call& c) { (void)c;     Value t_59787 = c[0]; Value lamps4_59788 = c[1]; 
return Value(!!truthy(lamps4_59788));
}
// raise 35072
Value w9140(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60753 = c[0]; Value d_60754 = c[1]; Value y02_60755 = c[2]; Value y12_60756 = c[3]; Value t138940 = c[4]; if (t138940.undef()) t138940 = Value(0.1); Value a2_60757 = t138940; 
if (truthy(get(get(P15_60753, NM(171), SITE(84108)), NM(628), SITE(84109)))) {
{
if (equal(({ Value t138942; t138942 = ({ const Value t138943 = G.lane_936; if (t138943.none()) goto L138941; get(t138943, NM(473), SITE(84110)); }); L138941: t138942; }), d_60754)) {
(void)({ const Value t138944[] = {P15_60753, get(G.lane_936, NM(321), SITE(84111)), get(G.lane_936, NM(322), SITE(84112)), get(G.lane_936, NM(368), SITE(84113)), get(G.lane_936, NM(369), SITE(84114)), Value((0.4 + (num(a2_60757) * 14.0))), Value(17.0), made(SHAPE(1475), {get(G.lane_936, NM(1966), SITE(84115))})}; call(G.swell_923, undefined, t138944, uint32_t(8)); });
}
return undefined;
}
}
(void)({ const Value t138945 = P15_60753; ({ const Value t138946[] = {d_60754, y02_60755, y12_60756, (truthy(({ const Value t138947[] = {P15_60753}; call(G.pale_927, undefined, t138947, uint32_t(1)); })) ? listed({listed({Value(0.0), TX(92), Value((num(a2_60757) * 2.4))}), listed({Value(1.0), TX(92), a2_60757})}) : listed({listed({Value(0.0), TX(92), a2_60757}), listed({Value(1.0), TX(92), Value((num(a2_60757) * 0.5))})}))}; invoke(t138945, NM(127), SITE(84116), t138946, uint32_t(4)); }); });
return undefined;
}
// door 36523
Value w9307(const Call& c) { (void)c;     Value D11_61540 = c[0]; 
(void)({ const Value t141128 = D11_61540; ({ const Value t141129[] = {({ const Value t141130 = D11_61540; ({ const Value t141131[] = {Value(0.0), Value(60.0)}; invoke(t141130, NM(1274), SITE(84898), t141131, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.74)}), listed({Value(0.6), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.06)})})}; invoke(t141128, NM(127), SITE(84899), t141129, uint32_t(2)); }); });
(void)({ const Value t141132 = D11_61540; ({ const Value t141133[] = {TX(11463), Value(0.4), TX(70), Value(0.7)}; invoke(t141132, NM(117), SITE(84900), t141133, uint32_t(4)); }); });
(void)({ const Value t141134 = D11_61540; ({ const Value t141135[] = {TX(11464), Value(0.4), TX(70), Value(0.7)}; invoke(t141134, NM(117), SITE(84901), t141135, uint32_t(4)); }); });
(void)({ const Value t141136 = D11_61540; ({ const Value t141137[] = {TX(11465), Value(0.25), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.4)}; invoke(t141136, NM(117), SITE(84902), t141137, uint32_t(4)); }); });
{ double b_61541 = 2.0;
for (; (b_61541 < 60.0); (void)(b_61541 = (b_61541 + 5.0))) {
(void)({ const Value t141139 = D11_61540; ({ const Value t141140[] = {({ const Value t141141 = D11_61540; ({ const Value t141142[] = {Value(b_61541), Value(1.5), Value(0.5)}; invoke(t141141, NM(15), SITE(84903), t141142, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t141139, NM(116), SITE(84904), t141140, uint32_t(2)); }); });
} }
{ double h4_61542 = 6.0;
for (; (h4_61542 < 44.0); (void)(h4_61542 = (h4_61542 + 5.0))) {
{
(void)({ const Value t141144 = D11_61540; ({ const Value t141145[] = {({ const Value t141146 = D11_61540; ({ const Value t141147[] = {Value(22.4), Value(h4_61542), Value(0.5)}; invoke(t141146, NM(15), SITE(84905), t141147, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t141144, NM(116), SITE(84906), t141145, uint32_t(2)); }); });
(void)({ const Value t141148 = D11_61540; ({ const Value t141149[] = {({ const Value t141150 = D11_61540; ({ const Value t141151[] = {Value(2.0), Value(h4_61542), Value(0.5)}; invoke(t141150, NM(15), SITE(84907), t141151, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t141148, NM(116), SITE(84908), t141149, uint32_t(2)); }); });
}
} }
(void)({ const Value t141152 = D11_61540; ({ const Value t141153[] = {({ const Value t141154 = D11_61540; ({ const Value t141155[] = {Value(9.0), Value(6.4), Value(18.0), Value(10.0), Value(1.0)}; invoke(t141154, NM(488), SITE(84909), t141155, uint32_t(5)); }); }), TX(70)}; invoke(t141152, NM(116), SITE(84910), t141153, uint32_t(2)); }); });
(void)({ const Value t141156 = D11_61540; ({ const Value t141157[] = {TX(11466), Value(1.1), TX(59), Value(0.9), Value(2.0)}; invoke(t141156, NM(117), SITE(84911), t141157, uint32_t(5)); }); });
return undefined;
}
// roundRect 38694
Value w9430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_62016 = restArgs(c, 0); 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)({ const Value t142636 = get(G.P2_1043, NM(1634), SITE(85751)); ({ const Value t142637[] = {self, l_62016}; invoke(t142636, NM(469), SITE(85752), t142637, uint32_t(2)); }); });
return undefined;
}
// wet 39023
Value w9461(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62157 = c[0]; Value z_62158 = c[1]; 
if (((({ Value t142890 = get(self, NM(60), SITE(85999)); equal(t142890, ({ 0.0; undefined; })); }) || less(X_62157, get(self, NM(60), SITE(86000)), 0)) || less(X_62157, get(self, NM(129), SITE(86001)), 1))) {
(void)({ const Value t142891 = self; ({ const Value t142892[] = {X_62157, X_62157}; invoke(t142891, NM(100), SITE(86002), t142892, uint32_t(2)); }); });
}
for (Walk t142893(get(self, NM(117), SITE(86003))); t142893.next();) { Value b_62159 = t142893.now();
{
Value S44_62160 = ({ const Value t142894 = self; ({ const Value t142895[] = {b_62159, X_62157}; invoke(t142894, NM(572), SITE(86004), t142895, uint32_t(2)); }); });
if (truthy(({ const Value t142897 = ({ const Value t142896 = S44_62160; !truthy(t142896) ? t142896 : Value(less(z_62158, Value((num(get(b_62159, NM(450), SITE(86005))) * 0.93)), 1)); }); !truthy(t142897) ? t142897 : Value(less(z_62158, Value((num(element(S44_62160, 1.0)) * 1.03)), 0)); }))) {
return Value(true);
}
}
}
return Value(false);
}
// blackfarm 39504
Value w9488(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62322 = c[0]; Value i_62323 = c[1]; Value T6_62324 = c[2]; 
const Value t143321 = T6_62324; needObject(t143321); Value r4_62325 = get(t143321, NM(61), SITE(86286)); double m3_62326 = (num(get(T6_62324, NM(302), SITE(86287))) * 1.05); double dir_62327 = (less(({ const Value t143322[] = {Value(1.0)}; call(r4_62325, undefined, t143322, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_62328 = ({ const Value t143323[] = {K2_62322, get(T6_62324, NM(481), SITE(86288)), add(get(T6_62324, NM(8), SITE(86289)), Value(1.0)), Value(m3_62326), get(T6_62324, NM(49), SITE(86290)), Value(dir_62327)}; call(G.pen_1102, undefined, t143323, uint32_t(6)); }); Value wood5_62329 = ({ const Value t143324 = T6_62324; ({ const Value t143325[] = {({ Value t143327 = listed({listed({Value(88.0), Value(62.0), Value(46.0)}), listed({Value(74.0), Value(56.0), Value(46.0)}), listed({Value(102.0), Value(74.0), Value(54.0)})}); element(t143327, double(i32((num(({ const Value t143326[] = {Value(2.0)}; call(r4_62325, undefined, t143326, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t143324, NM(484), SITE(86291), t143325, uint32_t(1)); }); }); Value roof6_62330 = (less(get(K2_62322, NM(559), SITE(86294)), Value(0.4), 1) ? ({ const Value t143328 = T6_62324; ({ const Value t143329[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t143328, NM(484), SITE(86292), t143329, uint32_t(1)); }); }) : ({ const Value t143330 = T6_62324; ({ const Value t143331[] = {({ Value t143333 = listed({listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(92.0), Value(82.0), Value(78.0)}), listed({Value(128.0), Value(82.0), Value(64.0)})}); element(t143333, double(i32((num(({ const Value t143332[] = {Value(3.0)}; call(r4_62325, undefined, t143332, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t143330, NM(484), SITE(86293), t143331, uint32_t(1)); }); })); double w_62331 = 24.0; Value white2_62332 = ({ const Value t143334 = T6_62324; ({ const Value t143335[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; invoke(t143334, NM(484), SITE(86295), t143335, uint32_t(1)); }); });
(void)({ const double t143336 = ((m3_62326 > 2.5) ? 1.0 : 0.8); set(get(K2_62322, NM(186), SITE(86296)), NM(290), Value(t143336), SITE(86297)); t143336; });
(void)({ const Value t143337 = P15_62328; ({ const Value t143338[] = {Value(0.0), Value((-0.5)), Value(w_62331), Value(2.8), white2_62332}; invoke(t143337, NM(488), SITE(86298), t143338, uint32_t(5)); }); });
(void)({ const Value t143339 = P15_62328; ({ const Value t143340[] = {Value(0.0), Value(2.3), Value(w_62331), Value(5.4), wood5_62329}; invoke(t143339, NM(488), SITE(86299), t143340, uint32_t(5)); }); });
if ((m3_62326 > 1.4)) {
{
{ double f3_62333 = 0.0;
for (; (f3_62333 < 2.0); (f3_62333 = (f3_62333 + 1.0))) {
{ double e_62334 = 0.0;
for (; (e_62334 < 4.0); (e_62334 = (e_62334 + 1.0))) {
{ double q2_62335 = 0.0;
for (; (q2_62335 < 2.0); (q2_62335 = (q2_62335 + 1.0))) {
(void)({ const Value t143344 = P15_62328; ({ const Value t143345[] = {Value(({ double t143346 = (1.5 + (e_62334 * 3.1)); (t143346 + (q2_62335 * 1.05)); })), Value((3.0 + (f3_62333 * 2.6))), Value(0.85), Value(1.0), ({ const Value t143347[] = {K2_62322, ({ const Value t143348[] = {get(i_62323, NM(516), SITE(86300)), Value(f3_62333), Value(e_62334)}; call(G.hash_268, undefined, t143348, uint32_t(3)); })}; call(G.pane5_1103, undefined, t143347, uint32_t(2)); }), Value((m3_62326 > 3.0))}; invoke(t143344, NM(488), SITE(86301), t143345, uint32_t(6)); }); });
} }
} }
} }
(void)({ const Value t143349 = P15_62328; ({ const Value t143350[] = {Value((-0.4)), Value(4.9), Value(14.6), Value(0.8), ({ const Value t143351 = T6_62324; ({ const Value t143352[] = {listed({Value(70.0), Value(48.0), Value(36.0)})}; invoke(t143351, NM(484), SITE(86302), t143352, uint32_t(1)); }); })}; invoke(t143349, NM(488), SITE(86303), t143350, uint32_t(5)); }); });
if ((less(get(K2_62322, NM(559), SITE(86304)), Value(0.3), 0) && less(get(get(K2_62322, NM(207), SITE(86305)), NM(502), SITE(86306)), Value(0.1), 1))) {
(void)({ const Value t143353 = P15_62328; ({ const Value t143354[] = {Value((-0.3)), Value(5.7), Value(14.4), Value(0.3), ({ const Value t143355 = T6_62324; ({ const Value t143356[] = {listed({Value(190.0), Value(58.0), Value(58.0)})}; invoke(t143355, NM(484), SITE(86307), t143356, uint32_t(1)); }); }), Value(false)}; invoke(t143353, NM(488), SITE(86308), t143354, uint32_t(6)); }); });
}
{ double e_62336 = 0.0;
for (; (e_62336 < 4.0); (e_62336 = (e_62336 + 1.0))) {
(void)({ const Value t143358 = P15_62328; ({ const Value t143359[] = {Value((1.8 + (e_62336 * 3.1))), Value(0.7), Value(1.0), Value(0.9), ({ const Value t143360[] = {K2_62322, ({ const Value t143361[] = {get(i_62323, NM(516), SITE(86309)), Value(7.0), Value(e_62336)}; call(G.hash_268, undefined, t143361, uint32_t(3)); })}; call(G.pane5_1103, undefined, t143360, uint32_t(2)); }), Value(false)}; invoke(t143358, NM(488), SITE(86310), t143359, uint32_t(6)); }); });
} }
(void)({ const Value t143362 = P15_62328; ({ const Value t143363[] = {Value(17.0), Value((-0.3)), Value(2.6), Value(2.5), ({ const Value t143364 = T6_62324; ({ const Value t143365[] = {listed({Value(64.0), Value(46.0), Value(38.0)})}; invoke(t143364, NM(484), SITE(86311), t143365, uint32_t(1)); }); })}; invoke(t143362, NM(488), SITE(86312), t143363, uint32_t(5)); }); });
}
}
(void)({ const Value t143366 = P15_62328; ({ const Value t143367[] = {listed({listed({Value((-3.0)), Value(5.9)}), listed({Value((-1.6)), Value(8.6)}), listed({Value(4.0), Value(13.6)}), listed({Value((w_62331 - 4.0)), Value(13.6)}), listed({Value((w_62331 + 1.2)), Value(8.6)}), listed({Value((w_62331 + 3.0)), Value(3.4)}), listed({Value((w_62331 - 1.0)), Value(4.6)}), listed({Value(15.4), Value(7.0)}), listed({Value((-0.4)), Value(7.4)})}), roof6_62330}; invoke(t143366, NM(487), SITE(86313), t143367, uint32_t(2)); }); });
if ((m3_62326 > 1.6)) {
(void)({ const Value t143368 = P15_62328; ({ const Value t143369[] = {listed({listed({listed({Value((-2.2)), Value(7.5)}), listed({Value((w_62331 + 1.6)), Value(6.9)})}), listed({listed({Value((-0.4)), Value(9.7)}), listed({Value((w_62331 + 0.3)), Value(9.4)})}), listed({listed({Value(1.7), Value(11.6)}), listed({Value((w_62331 - 1.8)), Value(11.6)})})}), ({ const Value t143370 = K2_62322; ({ const Value t143371[] = {({ const Value t143372 = K2_62322; ({ const Value t143373[] = {get(get(K2_62322, NM(207), SITE(86314)), NM(104), SITE(86315)), G.BLACK5_1100, Value(0.4)}; invoke(t143372, NM(480), SITE(86316), t143373, uint32_t(3)); }); }), Value(0.28)}; invoke(t143370, NM(479), SITE(86317), t143371, uint32_t(2)); }); }), Value(0.6)}; invoke(t143368, NM(210), SITE(86318), t143369, uint32_t(3)); }); });
}
(void)({ const Value t143374 = P15_62328; ({ const Value t143375[] = {Value(8.0), Value(13.4), Value(1.1), Value(1.9), ({ const Value t143376 = T6_62324; ({ const Value t143377[] = {listed({Value(168.0), Value(158.0), Value(146.0)})}; invoke(t143376, NM(484), SITE(86319), t143377, uint32_t(1)); }); })}; invoke(t143374, NM(488), SITE(86320), t143375, uint32_t(5)); }); });
if (less(({ const Value t143378[] = {Value(5.0)}; call(r4_62325, undefined, t143378, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t143379 = P15_62328; ({ const Value t143380[] = {Value((w_62331 + 6.0)), Value((-0.3)), Value(5.0), Value(3.2), wood5_62329}; invoke(t143379, NM(488), SITE(86321), t143380, uint32_t(5)); }); });
(void)({ const Value t143381 = P15_62328; ({ const Value t143382[] = {listed({listed({Value((w_62331 + 5.0)), Value(2.8)}), listed({Value((w_62331 + 8.5)), Value(5.4)}), listed({Value((w_62331 + 12.0)), Value(2.8)})}), roof6_62330}; invoke(t143381, NM(487), SITE(86322), t143382, uint32_t(2)); }); });
}
}
if (less(({ const Value t143383[] = {Value(6.0)}; call(r4_62325, undefined, t143383, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_62337 = 0.0;
for (; (e_62337 < 3.0); (e_62337 = (e_62337 + 1.0))) {
(void)({ const Value t143385 = get(K2_62322, NM(186), SITE(86323)); ({ const Value t143386[] = {({ const Value t143387 = P15_62328; ({ const Value t143388[] = {Value(((-7.0) + (e_62337 * 1.5)))}; invoke(t143387, NM(481), SITE(86324), t143388, uint32_t(1)); }); }), ({ const Value t143389 = P15_62328; ({ const Value t143390[] = {Value(1.1)}; invoke(t143389, NM(485), SITE(86325), t143390, uint32_t(1)); }); }), Value((m3_62326 * 1.3)), Value((m3_62326 * 1.1))}; invoke(t143385, NM(46), SITE(86326), t143386, uint32_t(4)); }); });
} }
}
return undefined;
}
// wake 39610
Value w9496(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62397 = c[0]; Value x_62398 = c[1]; Value y_62399 = c[2]; Value m3_62400 = c[3]; Value dir_62401 = c[4]; Value n3_62402 = c[5]; 
const Value t143589 = K2_62397; needObject(t143589); Value c2_62403 = get(t143589, NM(186), SITE(86465));
(void)({ const Value t143590 = c2_62403; invoke(t143590, NM(119), SITE(86466), nullptr, uint32_t(0)); });
{ double e_62404 = 0.0;
for (; (e_62404 < 3.0); (e_62404 = (e_62404 + 1.0))) {
{
(void)({ const Value t143592 = c2_62403; ({ const Value t143593[] = {x_62398, add(y_62399, Value((e_62404 * 0.9)))}; invoke(t143592, NM(326), SITE(86467), t143593, uint32_t(2)); }); });
(void)({ const Value t143594 = c2_62403; ({ const Value t143595[] = {Value((num(x_62398) - ({ double t143596 = ((num(dir_62401) * num(n3_62402)) * num(m3_62400)); (t143596 * (1.0 - (e_62404 * 0.25))); }))), ({ Value t143597 = add(y_62399, Value(0.6)); add(t143597, Value((e_62404 * 1.5))); })}; invoke(t143594, NM(276), SITE(86468), t143595, uint32_t(2)); }); });
}
} }
(void)({ const Value t143602 = ({ const Value t143598 = K2_62397; ({ const Value t143599[] = {({ const Value t143600 = K2_62397; ({ const Value t143601[] = {get(get(K2_62397, NM(207), SITE(86469)), NM(49), SITE(86470)), G.WHITE5_1098, Value((0.5 * num(get(get(K2_62397, NM(207), SITE(86471)), NM(502), SITE(86472)))))}; invoke(t143600, NM(480), SITE(86473), t143601, uint32_t(3)); }); }), Value(0.4)}; invoke(t143598, NM(479), SITE(86474), t143599, uint32_t(2)); }); }); set(c2_62403, NM(289), t143602, SITE(86475)); t143602; });
(void)({ const double t143603 = 0.8; set(c2_62403, NM(290), Value(t143603), SITE(86476)); t143603; });
(void)({ const Value t143604 = c2_62403; invoke(t143604, NM(291), SITE(86477), nullptr, uint32_t(0)); });
return undefined;
}
// dykesheep 39917
Value w9525(const Call& c) { (void)c;     Value K2_62568 = c[0]; Value q2_62569 = c[1]; Value T6_62570 = c[2]; 
(void)({ const Value t143902 = K2_62568; ({ const Value t143903[] = {q2_62569, TX(1687), made(SHAPE(1516), {Value((9.0 + double(i32((num(({ const Value t143904 = T6_62570; ({ const Value t143905[] = {Value(1.0)}; invoke(t143904, NM(61), SITE(86703), t143905, uint32_t(1)); }); })) * 10.0)) | i32(0.0)))), Value(26.0), listed({listed({TX(11603), TX(11603)}), listed({TX(11604), TX(11604)}), listed({TX(11604), TX(11605)})})})}; invoke(t143902, NM(1579), SITE(86704), t143903, uint32_t(3)); }); });
return undefined;
}
// sa 40953
Value w9633(const Call& c) { Globals& G = *now_; (void)c;     Value p_63103 = c[0]; 
return ({ const Value t145284[] = {Value((Jround((num(p_63103) * 43.6)) * 10.0)), TX(67)}; call(G.dots_1192, undefined, t145284, uint32_t(2)); });
}
// function 41324
Value w9707(const Call& c) { (void)c;     Value __63322 = c[0]; Value e_63323 = c[1]; 
return listed({listed({Value(((-4.4) + (num(e_63323) * 0.4))), Value(0.0)}), listed({Value(((-4.4) + (num(e_63323) * 0.4))), Value(0.42)})});
}
// alphorn 42963
Value w9849(const Call& c) { (void)c;     Value K2_64114 = c[0]; Value q2_64115 = c[1]; Value T6_64116 = c[2]; 
const Value t148030 = K2_64114; needObject(t148030); Value c2_64117 = get(t148030, NM(186), SITE(89380)); const Value t148031 = T6_64116; needObject(t148031); Value m3_64118 = get(t148031, NM(302), SITE(89381));
{ double j_64119 = 0.0;
for (; (j_64119 < 3.0); (j_64119 = (j_64119 + 1.0))) {
{
double X_64120 = (num(({ Value t148033 = get(q2_64115, NM(103), SITE(89382)); add(t148033, Value((j_64119 * 4.6))); })) - 4.0); const Value t148036 = listOf(({ const Value t148034 = T6_64116; ({ const Value t148035[] = {Value(X_64120)}; invoke(t148034, NM(81), SITE(89383), t148035, uint32_t(1)); }); })); Value x_64121 = element(t148036, 0.0); Value y_64122 = element(t148036, 1.0);
(void)({ const Value t148037 = K2_64114; ({ const Value t148038[] = {Value(X_64120), get(q2_64115, NM(522), SITE(89384)), made(SHAPE(1544), {TX(11697), TX(1428), Value(2.0), TX(1428), TX(1077), Value(1.0)})}; invoke(t148037, NM(579), SITE(89385), t148038, uint32_t(3)); }); });
(void)({ const Value t148041 = ({ const Value t148039 = T6_64116; ({ const Value t148040[] = {listed({Value(190.0), Value(150.0), Value(96.0)})}; invoke(t148039, NM(204), SITE(89386), t148040, uint32_t(1)); }); }); set(c2_64117, NM(289), t148041, SITE(89387)); t148041; });
(void)({ const Value t148042 = TX(225); set(c2_64117, NM(325), t148042, SITE(89388)); t148042; });
(void)({ const double t148043 = Jmax(1.2, (0.09 * num(m3_64118))); set(c2_64117, NM(290), Value(t148043), SITE(89389)); t148043; });
(void)({ const Value t148044 = c2_64117; invoke(t148044, NM(119), SITE(89390), nullptr, uint32_t(0)); });
(void)({ const Value t148045 = c2_64117; ({ const Value t148046[] = {add(x_64121, Value((0.2 * num(m3_64118)))), Value((num(y_64122) - (1.48 * num(m3_64118))))}; invoke(t148045, NM(326), SITE(89391), t148046, uint32_t(2)); }); });
(void)({ const Value t148047 = c2_64117; ({ const Value t148048[] = {add(x_64121, Value((2.9 * num(m3_64118)))), Value((num(y_64122) - (0.2 * num(m3_64118))))}; invoke(t148047, NM(276), SITE(89392), t148048, uint32_t(2)); }); });
(void)({ const Value t148049 = c2_64117; invoke(t148049, NM(291), SITE(89393), nullptr, uint32_t(0)); });
(void)({ const double t148050 = Jmax(1.8, (0.2 * num(m3_64118))); set(c2_64117, NM(290), Value(t148050), SITE(89394)); t148050; });
(void)({ const Value t148051 = c2_64117; invoke(t148051, NM(119), SITE(89395), nullptr, uint32_t(0)); });
(void)({ const Value t148052 = c2_64117; ({ const Value t148053[] = {add(x_64121, Value((2.5 * num(m3_64118)))), Value((num(y_64122) - (0.32 * num(m3_64118))))}; invoke(t148052, NM(326), SITE(89396), t148053, uint32_t(2)); }); });
(void)({ const Value t148054 = c2_64117; ({ const Value t148055[] = {add(x_64121, Value((3.1 * num(m3_64118)))), y_64122, add(x_64121, Value((3.4 * num(m3_64118)))), Value((num(y_64122) - (0.42 * num(m3_64118))))}; invoke(t148054, NM(327), SITE(89397), t148055, uint32_t(4)); }); });
(void)({ const Value t148056 = c2_64117; invoke(t148056, NM(291), SITE(89398), nullptr, uint32_t(0)); });
(void)({ const Value t148057 = TX(241); set(c2_64117, NM(325), t148057, SITE(89399)); t148057; });
}
} }
(void)({ double t148059 = ({ Value t148058 = get(T6_64116, NM(7), SITE(89400)); (num(t148058) - (7.0 * num(m3_64118))); }); Value t148060 = get(T6_64116, NM(8), SITE(89401)); f535(K2_64114, Value(t148059), t148060, m3_64118, 5.0, get(q2_64115, NM(532), SITE(89402))); });
return undefined;
}
// onionchurch 44117
Value w9908(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64631 = c[0]; Value i_64632 = c[1]; Value T6_64633 = c[2]; 
(void)({ Value t149650 = get(T6_64633, NM(481), SITE(90501)); Value t149651 = add(get(T6_64633, NM(8), SITE(90502)), Value(1.0)); double t149652 = (num(get(T6_64633, NM(302), SITE(90503))) * 1.16); f542(K2_64631, t149650, t149651, Value(t149652), made(SHAPE(1558), {get(i_64632, NM(516), SITE(90504)), Value(true), get(T6_64633, NM(484), SITE(90505)), get(T6_64633, NM(49), SITE(90506))})); });
Value P15_64634 = f419(K2_64631, T6_64633, made(SHAPE(1523), {Value(1.0)}));
(void)({ const Value t149653 = P15_64634; ({ const Value t149654[] = {Value(28.0), Value((-0.3)), Value(13.0), Value(6.0), Value(4.6), listed({Value(226.0), Value(216.0), Value(188.0)}), G.TILE_1035, Value(1.5)}; invoke(t149653, NM(282), SITE(90507), t149654, uint32_t(8)); }); });
(void)({ const Value t149655 = P15_64634; ({ const Value t149656[] = {Value(29.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(2.8), Value(1.0), Value(1.4), get(i_64632, NM(516), SITE(90508))}; invoke(t149655, NM(495), SITE(90509), t149656, uint32_t(9)); }); });
(void)({ const Value t149657 = P15_64634; ({ const Value t149658[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(1.6), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t149657, NM(488), SITE(90510), t149658, uint32_t(5)); }); });
(void)({ const Value t149659 = P15_64634; ({ const Value t149660[] = {Value((-10.0)), Value(0.0), Value(17.0), TX(225), Value(Jmod(num(get(i_64632, NM(516), SITE(90511))), 5.0))}; invoke(t149659, NM(500), SITE(90512), t149660, uint32_t(5)); }); });
(void)({ const Value t149661 = P15_64634; ({ const Value t149662[] = {Value(46.0), Value(0.0), Value(13.0), TX(225), Value(2.0)}; invoke(t149661, NM(500), SITE(90513), t149662, uint32_t(5)); }); });
return undefined;
}
// top3 44336
double f9921(Value a2_64756) { 
return (52.0 + (10.0 * std::cos((num(a2_64756) / 120.0))));
}
// farmstead 44714
Value w9947(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64971 = c[0]; Value i_64972 = c[1]; Value T6_64973 = c[2]; 
double k_64974 = double(i32((num(({ const Value t150758 = T6_64973; ({ const Value t150759[] = {Value(1.0)}; invoke(t150758, NM(61), SITE(91160), t150759, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); Value P15_64975 = f419(K2_64971, T6_64973, made(SHAPE(1556), {Value(1.0), Value((less(({ const Value t150760 = T6_64973; ({ const Value t150761[] = {Value(2.0)}; invoke(t150760, NM(61), SITE(91161), t150761, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall6_64976 = element(listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(216.0), Value(204.0), Value(178.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}), k_64974);
(void)({ const Value t150762 = P15_64975; ({ const Value t150763[] = {Value((-32.0)), Value((-0.3)), Value(26.0), Value(6.4), Value(6.6), listed({Value(150.0), Value(88.0), Value(70.0)}), G.TILE_1035, Value(((k_64974 == 1.0) ? 2.0 : 0.0))}; invoke(t150762, NM(282), SITE(91162), t150763, uint32_t(8)); }); });
(void)({ const Value t150764 = P15_64975; ({ const Value t150765[] = {Value((-26.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t150764, NM(488), SITE(91163), t150765, uint32_t(5)); }); });
(void)({ const Value t150766 = P15_64975; ({ const Value t150767[] = {Value((-14.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t150766, NM(488), SITE(91164), t150767, uint32_t(5)); }); });
(void)({ const Value t150768 = P15_64975; ({ const Value t150769[] = {Value(2.0), Value((-0.3)), Value(10.4), Value(5.8), Value(5.2), wall6_64976, G.TILE_1035}; invoke(t150768, NM(494), SITE(91165), t150769, uint32_t(7)); }); });
(void)({ const Value t150770 = P15_64975; ({ const Value t150771[] = {Value(3.4), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.8), Value(1.2), Value(1.5), get(i_64972, NM(516), SITE(91166)), made(SHAPE(67), {listed({Value(228.0), Value(226.0), Value(216.0)})})}; invoke(t150770, NM(495), SITE(91167), t150771, uint32_t(10)); }); });
(void)({ const Value t150772 = P15_64975; ({ const Value t150773[] = {Value(15.0), Value((-0.3)), Value(17.0), Value(4.2), Value(3.6), listed({Value(132.0), Value(96.0), Value(74.0)}), listed({Value(112.0), Value(110.0), Value(106.0)}), Value(0.0)}; invoke(t150772, NM(282), SITE(91168), t150773, uint32_t(8)); }); });
if (less(({ const Value t150774 = T6_64973; ({ const Value t150775[] = {Value(3.0)}; invoke(t150774, NM(61), SITE(91169), t150775, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t150776 = P15_64975; ({ const Value t150777[] = {Value(35.0), Value(0.0), Value(5.0), Value(15.0), listed({Value(116.0), Value(142.0), Value(132.0)})}; invoke(t150776, NM(496), SITE(91170), t150777, uint32_t(5)); }); });
(void)({ const Value t150778 = P15_64975; ({ const Value t150779[] = {Value(37.5), Value(15.0), Value(2.5), Value(1.2), listed({Value(130.0), Value(154.0), Value(144.0)})}; invoke(t150778, NM(490), SITE(91171), t150779, uint32_t(5)); }); });
}
}
(void)({ const Value t150780 = P15_64975; ({ const Value t150781[] = {Value((-2.4)), Value(0.0), Value(16.0), TX(225), Value(Jmod(num(get(i_64972, NM(516), SITE(91172))), 5.0))}; invoke(t150780, NM(500), SITE(91173), t150781, uint32_t(5)); }); });
if ((k_64974 == 0.0)) {
{
(void)({ const Value t150782 = P15_64975; ({ const Value t150783[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(4.6)}), listed({Value((-43.0)), Value(6.4)}), listed({Value((-37.0)), Value(6.4)}), listed({Value((-34.0)), Value(4.6)}), listed({Value((-34.0)), Value(0.0)})}), listed({Value(92.0), Value(118.0), Value(92.0)})}; invoke(t150782, NM(487), SITE(91174), t150783, uint32_t(2)); }); });
}
}
return undefined;
}
// blossom 45833
Value w10052(const Call& c) { (void)c;     Value e_65571 = c[0]; 
return Value(less(get(e_65571, NM(1483), SITE(92032)), Value(0.3), 1));
}
// terrace 47089
Value w10150(const Call& c) { Globals& G = *now_; (void)c;     Value sd_66079 = c[0]; Value X_66080 = c[1]; 
return ({ const Value t153531[] = {({ const Value t153532[] = {sd_66079, Value(1470.0), Value((num(X_66080) / 520.0))}; call(G.noise_269, undefined, t153532, uint32_t(3)); }), Value(0.2), Value(0.34)}; call(G.ease_267, undefined, t153531, uint32_t(3)); });
}
// near3 48535
Value w10199(const Call& c) { Globals& G = *now_; (void)c;     Value w_66210 = c[0]; Value X_66211 = c[1]; 
if (truthy(({ const bool t153707 = !equal(get(get(w_66210, NM(104), SITE(92993)), NM(80), SITE(92994)), TX(56)); t153707 ? Value(t153707) : get(w_66210, NM(457), SITE(92995)); }))) {
return G.NONE2_1482;
}
Value m3_66212 = ({ const Value t153708 = G.M2_1481; ({ const Value t153709[] = {w_66210}; invoke(t153708, NM(75), SITE(92996), t153709, uint32_t(1)); }); });
if (!truthy(m3_66212)) {
(void)({ const Value t153710 = G.M2_1481; ({ const Value t153711[] = {w_66210, (m3_66212 = construct(global(NM(653), SITE(92997)), nullptr, uint32_t(0)))}; invoke(t153710, NM(76), SITE(92998), t153711, uint32_t(2)); }); });
}
double k_66213 = std::floor((num(X_66211) / G.CELL4_1474));
Value l_66214 = ({ const Value t153712 = m3_66212; ({ const Value t153713[] = {Value(k_66213)}; invoke(t153712, NM(75), SITE(92999), t153713, uint32_t(1)); }); });
if (!truthy(l_66214)) {
{
if (less(get(m3_66212, NM(111), SITE(93000)), Value(400.0), 1)) {
(void)({ const Value t153714 = m3_66212; invoke(t153714, NM(478), SITE(93001), nullptr, uint32_t(0)); });
}
(void)({ const Value t153715 = m3_66212; ({ const Value t153716[] = {Value(k_66213), (l_66214 = ({ const Value t153717 = w_66210; ({ const Value t153718[] = {Value((({ double t153719 = (k_66213 * G.CELL4_1474); (t153719 - G.REACH2_1475); }) - 2.0)), Value((({ double t153720 = ((k_66213 + 1.0) * G.CELL4_1474); (t153720 + G.REACH2_1475); }) + 2.0)), TX(62)}; invoke(t153717, NM(100), SITE(93002), t153718, uint32_t(3)); }); }))}; invoke(t153715, NM(76), SITE(93003), t153716, uint32_t(2)); }); });
}
}
return l_66214;
}
// want 48826
Value w10220(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66291 = c[0]; Value side8_66292 = c[1]; 
Value w_66293 = get(self, NM(4), SITE(93091)); const Value t153829 = listOf(({ const Value t153827 = w_66293; ({ const Value t153828[] = {X_66291}; invoke(t153827, NM(658), SITE(93092), t153828, uint32_t(1)); }); })); Value a2_66294 = element(t153829, 0.0); Value b_66295 = element(t153829, 1.0); Value t_66296 = element(t153829, 2.0); Value R6_66297 = ({ Value t153830 = get(get(w_66293, NM(104), SITE(93093)), NM(649), SITE(93094)); element(t153830, (less(t_66296, Value(0.5), 0) ? a2_66294 : b_66295)); }); Value q2_66298 = ({ const Value t153831 = w_66293; ({ const Value t153832[] = {X_66291}; invoke(t153831, NM(661), SITE(93095), t153832, uint32_t(1)); }); }); Value H7_66299 = ({ const Value t153833 = w_66293; ({ const Value t153834[] = {X_66291}; invoke(t153833, NM(42), SITE(93096), t153834, uint32_t(1)); }); }); Value out10_66300 = (truthy(({ const bool t153837 = less(get(q2_66298, NM(740), SITE(93099)), Value(0.6), 1); t153837 ? Value(t153837) : get(R6_66297, NM(681), SITE(93100)); })) ? Value(3.8) : ({ const Value t153836 = ({ Value t153835 = made(SHAPE(1600), {Value(8.0), Value(9.0)}); element(t153835, get(get(w_66293, NM(104), SITE(93097)), NM(80), SITE(93098))); }); !t153836.none() ? t153836 : Value(5.0); }));
if (truthy(({ const Value t153838 = get(self, NM(548), SITE(93101)); !truthy(t153838) ? t153838 : Value(!truthy(get(R6_66297, NM(681), SITE(93102)))); }))) {
return Value(false);
}
if (truthy(get(w_66293, NM(654), SITE(93103)))) {
{
Value b2_66304 = f787(w_66293, X_66291); Value far8_66305 = Value(function(w10221, "far8", 1, {H7_66299, X_66291, side8_66292, self}, 2));
if (truthy(({ const Value t153848 = ({ const Value t153840 = ({ const Value t153839 = b2_66304; !truthy(t153839) ? t153839 : Value(less(get(b2_66304, NM(61), SITE(93104)), Value(400.0), 0)); }); !truthy(t153840) ? t153840 : Value(equal(side8_66292, Value((-num(get(b2_66304, NM(762), SITE(93105))))))); }); !truthy(t153848) ? t153848 : ({ const bool t153847 = (({ Value t153842 = ({ const Value t153841[] = {Value(60.0)}; call(far8_66305, undefined, t153841, uint32_t(1)); }); less(t153842, Value((0.5 * num(out10_66300))), 1); }) || ({ Value t153844 = ({ const Value t153843[] = {Value(95.0)}; call(far8_66305, undefined, t153843, uint32_t(1)); }); less(t153844, Value((2.0 * num(out10_66300))), 1); })); t153847 ? Value(t153847) : ({ const Value t153845 = listed({Value(68.0), Value(80.0), Value(95.0), Value(110.0)}); ({ const Value t153846[] = {Value(function(w10222, "", 1, {X_66291, side8_66292, self}, 2))}; invoke(t153845, NM(73), SITE(93106), t153846, uint32_t(1)); }); }); }); }))) {
return Value(true);
}
}
}
if (truthy(({ const Value t153851 = ({ const Value t153850 = ({ const bool t153849 = equal(get(get(w_66293, NM(104), SITE(93107)), NM(80), SITE(93108)), TX(531)); !t153849 ? Value(t153849) : get(R6_66297, NM(256), SITE(93109)); }); !truthy(t153850) ? t153850 : Value(!truthy(get(R6_66297, NM(366), SITE(93110)))); }); !truthy(t153851) ? t153851 : Value(!equal(get(q2_66298, NM(80), SITE(93111)), TX(1805))); }))) {
return Value(false);
}
if (truthy(({ const Value t153855 = ({ const Value t153852 = self; ({ const Value t153853[] = {X_66291, side8_66292}; invoke(t153852, NM(729), SITE(93112), t153853, uint32_t(2)); }); }); !truthy(t153855) ? t153855 : Value((!equal(get(get(w_66293, NM(104), SITE(93113)), NM(80), SITE(93114)), TX(47)) || less(({ const Value t153854[] = {get(w_66293, NM(516), SITE(93115)), add(Value(90.0), side8_66292), Value((num(X_66291) / 900.0))}; call(G.noise_269, undefined, t153854, uint32_t(3)); }), Value(0.62), 1))); }))) {
return Value(true);
}
Value g_66301 = Value(function(w10223, "g", 1, {H7_66299, X_66291, side8_66292, self}, 2)); Value d_66302 = ({ const Value t153856[] = {Value(60.0)}; call(g_66301, undefined, t153856, uint32_t(1)); });
if (less(d_66302, out10_66300, 1)) {
{
Value a3_66309 = ({ const Value t153857[] = {Value(53.0)}; call(g_66301, undefined, t153857, uint32_t(1)); }); Value b2_66310 = ({ const Value t153858[] = {Value(56.0)}; call(g_66301, undefined, t153858, uint32_t(1)); });
if ((({ double t153860 = (num(a3_66309) / 15.0); double t153861 = ((num(b2_66310) - num(a3_66309)) / 3.0); double t153862 = ((num(d_66302) - num(b2_66310)) / 4.0); Jmax(Jmax(Jmax(t153860, t153861), t153862), ((num(({ const Value t153859[] = {Value(68.0)}; call(g_66301, undefined, t153859, uint32_t(1)); })) - num(d_66302)) / 8.0)); }) > 0.48)) {
return Value(true);
}
}
}
if (({ Value t153864 = ({ const Value t153863[] = {Value(95.0)}; call(g_66301, undefined, t153863, uint32_t(1)); }); less(t153864, Value((5.0 * num(out10_66300))), 1); })) {
return Value(true);
}
for (Walk t153865(({ const Value t153866 = w_66293; ({ const Value t153867[] = {Value((num(X_66291) - 60.0)), add(X_66291, Value(60.0)), TX(592)}; invoke(t153866, NM(100), SITE(93116), t153867, uint32_t(3)); }); })); t153865.next();) { Value i_66311 = t153865.now();
if ((less(X_66291, Value((num(get(i_66311, NM(103), SITE(93117))) - 50.0)), 1) && less(X_66291, add(get(i_66311, NM(101), SITE(93118)), Value(50.0)), 0))) {
return Value(true);
}
}
Value rare4_66303 = ({ const Value t153869 = ({ Value t153868 = made(SHAPE(1601), {Value(0.72), Value(0.66), Value(0.7)}); element(t153868, get(get(w_66293, NM(104), SITE(93119)), NM(80), SITE(93120))); }); !t153869.none() ? t153869 : Value(0.5); });
return Value(((less(get(q2_66298, NM(740), SITE(93121)), Value(0.6), 1) && !equal(get(q2_66298, NM(80), SITE(93122)), TX(1805))) && less(({ const Value t153870[] = {get(w_66293, NM(516), SITE(93123)), add(Value(88.0), side8_66292), Value((num(X_66291) / 640.0))}; call(G.noise_269, undefined, t153870, uint32_t(3)); }), rare4_66303, 1)));
}
// function 48850
Value w10229(const Call& c) { (void)c;   const double r4_66324 = num(c.fn->held_()[0]); const Value v2_66323 = c.fn->held_()[1]; const bool on14_66325 = truthy(c.fn->held_()[2]);  Value __66326 = c[0]; Value i_66327 = c[1]; 
{ double e_66328 = (-r4_66324);
for (; (e_66328 <= r4_66324); (e_66328 = (e_66328 + 1.0))) {
if (equal(({ const Value t153897 = element(v2_66323, add(i_66327, Value(e_66328))); !t153897.none() ? t153897 : element(v2_66323, i_66327); }), Value(on14_66325))) {
return Value(on14_66325);
}
} }
return Value(!on14_66325);
}
// function 48856
Value w10230(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side8_66313 = c.fn->held_()[0]; const Value n3_66312 = c.fn->held_()[1]; const double m3_66314 = num(c.fn->held_()[2]);  Value q2_66329 = c[0]; Value i_66330 = c[1]; 
return ({ const Value t153900 = q2_66329; !truthy(t153900) ? t153900 : Value(!truthy(({ const Value t153898 = self; ({ const Value t153899[] = {Value(f10226(i_66330, n3_66312, m3_66314)), side8_66313}; invoke(t153898, NM(629), SITE(93136), t153899, uint32_t(2)); }); }))); });
}
// tracks 48930
Value w10242(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66400 = c[0]; 
Value R6_66401 = get(({ const Value t154057 = get(self, NM(4), SITE(93253)); ({ const Value t154058[] = {X_66400}; invoke(t154057, NM(455), SITE(93254), t154058, uint32_t(1)); }); }), NM(329), SITE(93255));
return Value(!!truthy(({ Value t154060; t154060 = ({ const Value t154061 = get(R6_66401, NM(589), SITE(93256)); if (t154061.none()) goto L154059; ({ const Value t154062[] = {Value(function(w10243, "", 1, {self}, 2))}; invoke(t154061, NM(73), SITE(93257), t154062, uint32_t(1)); }); }); L154059: t154060; })));
}
// signs 49025
Value w10262(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_66476 = c[0]; 
return ({ const Value t154230[] = {({ const Value t154232 = self; Value t154231 = get(t154232, NM(556), SITE(93364)); if (!truthy(t154231)) { t154231 = construct(global(NM(653), SITE(93366)), nullptr, uint32_t(0)); set(t154232, NM(556), t154231, SITE(93365)); } t154231; }), n3_66476, Value(function(w10263, "", 0, {n3_66476, self}, 2))}; call(G.keep_1522, undefined, t154230, uint32_t(3)); });
}
// R6 49549
double f10294(double e_66666, Value round14_66653, bool crown3_66656, bool stone3_66657, Value n3_66655, Value kind3_66652) { 
return (truthy(({ const Value t154576 = ({ const Value t154575 = round14_66653; !truthy(t154575) ? t154575 : Value(!crown3_66656); }); !truthy(t154576) ? t154576 : Value(!stone3_66657); })) ? (0.95 + (0.08 * num(f10293(e_66666, n3_66655, kind3_66652)))) : (0.87 + (0.22 * num(f10293(e_66666, n3_66655, kind3_66652)))));
}
// function 49637
Value w10316(const Call& c) { (void)c;   Box* b_66739 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* a2_66738 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_66745 = c[0]; 
return Value((({ Value t154812 = b_66739->v; less(t154812, element(q2_66745, 0.0), 1); }) && ({ Value t154813 = a2_66738->v; less(t154813, element(q2_66745, 1.0), 0); })));
}
// function 49825
Value w10341(const Call& c) { (void)c;     Value a2_66929 = c[0]; Value b_66930 = c[1]; 
return Value(({ Value t155069 = get(element(a2_66929, 0.0), NM(473), SITE(93949)); (num(t155069) - num(get(element(b_66930, 0.0), NM(473), SITE(93950)))); }));
}
// trike 50595
Value w10398(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({get(({ const Value t155350[] = {TX(11810)}; call(G.posed_1661, undefined, t155350, uint32_t(1)); }), NM(817), SITE(94097)), Value(0.0), Value(2.0)})});
}
// beside 51994
Value w10497(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67461 = c[0]; Value s2_67462 = c[1]; Value v_67463 = c[2]; Value here3_67464 = c[3]; Value off3_67465 = c[4]; 
Value T6_67466 = get(self, NM(807), SITE(94769)); double me_67467 = Jmax(0.0, num(({ const Value t156126 = T6_67466; ({ const Value t156127[] = {get(T6_67466, NM(143), SITE(94770))}; invoke(t156126, NM(159), SITE(94771), t156127, uint32_t(1)); }); })));
for (Walk t156128(get(T6_67466, NM(117), SITE(94772))); t156128.next();) { Value o2_67473 = t156128.now();
if (truthy(({ const bool t156132 = (((less(get(o2_67473, NM(370), SITE(94773)), Value(0.0), 1) && !truthy(get(o2_67473, NM(838), SITE(94774)))) && !truthy(get(o2_67473, NM(757), SITE(94775)))) && !truthy(get(o2_67473, NM(2979), SITE(94776)))); !t156132 ? Value(t156132) : ({ const Value t156131 = get(o2_67473, NM(765), SITE(94777)); truthy(t156131) ? t156131 : ({ const Value t156130 = ({ const Value t156129 = get(o2_67473, NM(1481), SITE(94778)); !truthy(t156129) ? t156129 : get(get(get(T6_67466, NM(4), SITE(94779)), NM(104), SITE(94780)), NM(710), SITE(94781)); }); !truthy(t156130) ? t156130 : Value(less(v_67463, Value(45.0), 1)); }); }); }))) {
{
double d2_67474 = (num(get(o2_67473, NM(103), SITE(94782))) - num(s2_67462)); bool by3_67475 = ((((std::fabs(d2_67474) < 15.0) && less(v_67463, Value(25.0), 1)) && !truthy(off3_67465)) && (std::fabs((num(get(o2_67473, NM(81), SITE(94783))) - me_67467)) > 0.45));
(void)({ const Value t156136 = (by3_67475 ? add(({ const Value t156133 = get(o2_67473, NM(2041), SITE(94784)); truthy(t156133) ? t156133 : Value(0.0); }), dt_67461) : Value(Jmax(0.0, ({ Value t156135 = ({ const Value t156134 = get(o2_67473, NM(2041), SITE(94785)); truthy(t156134) ? t156134 : Value(0.0); }); (num(t156135) - (num(dt_67461) * 2.0)); })))); set(o2_67473, NM(2041), t156136, SITE(94786)); t156136; });
if (truthy(({ const Value t156144 = ({ const Value t156143 = ({ const Value t156142 = ({ const Value t156141 = ({ const Value t156140 = ({ const Value t156138 = ({ const Value t156137 = get(self, NM(654), SITE(94787)); truthy(t156137) ? t156137 : get(o2_67473, NM(2506), SITE(94788)); }); truthy(t156138) ? t156138 : off3_67465; }); truthy(t156140) ? t156140 : Value(({ Value t156139 = get(T6_67466, NM(507), SITE(94789)); less(t156139, get(self, NM(2349), SITE(94790)), 0); })); }); truthy(t156141) ? t156141 : Value(less(v_67463, Value(25.0), 0)); }); truthy(t156142) ? t156142 : Value((std::fabs(d2_67474) > 35.0)); }); truthy(t156143) ? t156143 : Value((std::fabs((num(get(o2_67473, NM(296), SITE(94791))) - num(v_67463))) > 9.0)); }); truthy(t156144) ? t156144 : get(self, NM(2992), SITE(94792)); }))) {
continue;
}
bool may_67476 = (equal(get(here3_67464, NM(708), SITE(94793)), Value(0.0)) || (!truthy(get(get(get(T6_67466, NM(4), SITE(94794)), NM(104), SITE(94795)), NM(710), SITE(94796))) && equal(get(o2_67473, NM(765), SITE(94797)), TX(11836))));
if (((!may_67476 || !((less(get(self, NM(808), SITE(94798)), Value(0.5), 1) && less(get(o2_67473, NM(1245), SITE(94799)), Value(2.0), 1)) || less(get(o2_67473, NM(2041), SITE(94800)), Value(1.5), 1))) || (less(get(o2_67473, NM(3002), SITE(94801)), Value(100000000.0), 0) && ({ Value t156145 = get(o2_67473, NM(3002), SITE(94802)); less(t156145, Value((num(v_67463) - 3.0)), 0); })))) {
continue;
}
(void)({ const Value t156150 = made(SHAPE(1629), {o2_67473, ({ const Value t156146 = self; ({ const Value t156147[] = {Value(2000.0), Value(6000.0)}; invoke(t156146, NM(638), SITE(94803), t156147, uint32_t(2)); }); }), ({ const Value t156148 = self; ({ const Value t156149[] = {Value(6.0), Value(10.0)}; invoke(t156148, NM(638), SITE(94804), t156149, uint32_t(2)); }); }), Value(false), Value(0.0), Value(0.0), Value(0.0), v_67463}); set(self, NM(654), t156150, SITE(94805)); t156150; });
(void)({ const Value t156152 = o2_67473; Value t156151 = get(t156152, NM(1122), SITE(94806)); if (!truthy(t156151)) { t156151 = get(o2_67473, NM(1481), SITE(94808)); set(t156152, NM(1122), t156151, SITE(94807)); } t156151; });
({ const Value t156153 = get(self, NM(1973), SITE(94809)); const Value t156155 = get(t156153, NM(654), SITE(94810)); const double t156156 = (num(t156155) + 1.0); set(t156153, NM(654), Value(t156156), SITE(94811)); t156156; });
}
}
}
Value r4_67468 = get(self, NM(654), SITE(94812));
(void)({ const bool t156157 = !!truthy(r4_67468); set(self, NM(2993), Value(t156157), SITE(94813)); t156157; });
if (!truthy(r4_67468)) {
return undefined;
}
Value o_67469 = get(r4_67468, NM(171), SITE(94814)); double d_67470 = (num(get(o_67469, NM(103), SITE(94815))) - num(s2_67462));
(void)({ const Value t156158 = r4_67468; const Value t156160 = get(t156158, NM(174), SITE(94816)); const Value t156161 = add(t156160, dt_67461); set(t156158, NM(174), t156161, SITE(94817)); t156161; });
(void)({ const Value t156162 = r4_67468; const Value t156164 = get(t156162, NM(12), SITE(94818)); const double t156165 = (num(t156164) - (num(v_67463) * num(dt_67461))); set(t156162, NM(12), Value(t156165), SITE(94819)); t156165; });
(void)({ const Value t156166 = ((std::fabs(d_67470) > 70.0) ? add(get(r4_67468, NM(1580), SITE(94820)), dt_67461) : Value(0.0)); set(r4_67468, NM(1580), t156166, SITE(94821)); t156166; });
(void)({ const double t156167 = Jmax(num(get(r4_67468, NM(296), SITE(94822))), num(v_67463)); set(r4_67468, NM(296), Value(t156167), SITE(94823)); t156167; });
if ((!truthy(get(r4_67468, NM(271), SITE(94824))) && (less(get(T6_67466, NM(1322), SITE(94825)), Value(7.0), 0) || (equal(get(T6_67466, NM(809), SITE(94826)), Value(1.0)) && (me_67467 < 0.5))))) {
(void)({ const double t156169 = ((((d_67470 > (-3.0)) && ({ Value t156168 = get(o_67469, NM(440), SITE(94827)); less(t156168, add(v_67463, Value(4.0)), 1); })) ? 1.0 : (-1.0)) * 34.0); set(r4_67468, NM(271), Value(t156169), SITE(94828)); t156169; });
} else {
if (truthy(({ const Value t156171 = ({ const Value t156170 = get(r4_67468, NM(271), SITE(94829)); !truthy(t156170) ? t156170 : Value(less(get(T6_67466, NM(1322), SITE(94830)), Value(9.0), 1)); }); !truthy(t156171) ? t156171 : Value((std::fabs((num(get(T6_67466, NM(809), SITE(94831))) - me_67467)) < 0.1)); }))) {
(void)({ const double t156172 = 0.0; set(r4_67468, NM(271), Value(t156172), SITE(94832)); t156172; });
}
}
Value x_67471 = ({ const Value t156173 = get(r4_67468, NM(271), SITE(94833)); truthy(t156173) ? t156173 : Value(((4.5 * std::sin((num(get(r4_67468, NM(174), SITE(94834))) * 0.42))) + 1.5)); });
(void)({ const Value t156177 = ({ Value t156176 = ({ Value t156175 = ({ const Value t156174[] = {Value((0.11 * (num(x_67471) - d_67470))), Value((-2.4)), Value(2.4)}; call(G.clamp4_264, undefined, t156174, uint32_t(3)); }); add(t156175, Value((0.6 * (num(v_67463) - num(get(o_67469, NM(296), SITE(94835))))))); }); add(t156176, Value((0.5 * num(get(self, NM(808), SITE(94836)))))); }); set(o_67469, NM(2707), t156177, SITE(94837)); t156177; });
(void)({ const bool t156178 = (equal(get(o_67469, NM(753), SITE(94838)), Value(1.0)) && (me_67467 < 0.5)); set(o_67469, NM(1132), Value(t156178), SITE(94839)); t156178; });
if (truthy(({ const bool t156182 = ((!truthy(get(r4_67468, NM(2253), SITE(94840))) && ({ Value t156179 = get(o_67469, NM(2041), SITE(94841)); less(t156179, get(r4_67468, NM(1328), SITE(94842)), 3); })) && !truthy(get(r4_67468, NM(271), SITE(94843)))); !t156182 ? Value(t156182) : ({ const Value t156180 = get(T6_67466, NM(1454), SITE(94844)); ({ const Value t156181[] = {o_67469, Value(3.0), TX(3435)}; invoke(t156180, NM(2965), SITE(94845), t156181, uint32_t(3)); }); }); }))) {
{
(void)({ const bool t156183 = true; set(r4_67468, NM(2253), Value(t156183), SITE(94846)); t156183; });
(void)({ const double t156184 = 0.5; set(o_67469, NM(66), Value(t156184), SITE(94847)); t156184; });
(void)({ const double t156185 = 2.2; set(o_67469, NM(822), Value(t156185), SITE(94848)); t156185; });
({ const Value t156186 = get(self, NM(1973), SITE(94849)); const Value t156188 = get(t156186, NM(432), SITE(94850)); const double t156189 = (num(t156188) + 1.0); set(t156186, NM(432), Value(t156189), SITE(94851)); t156189; });
(void)({ const double t156193 = ({ Value t156192 = get(r4_67468, NM(12), SITE(94852)); Jmin(num(t156192), num(({ const Value t156190 = self; ({ const Value t156191[] = {Value(1200.0), Value(3500.0)}; invoke(t156190, NM(638), SITE(94853), t156191, uint32_t(2)); }); }))); }); set(r4_67468, NM(12), Value(t156193), SITE(94854)); t156193; });
(void)({ const Value t156197 = ({ Value t156196 = get(T6_67466, NM(507), SITE(94855)); add(t156196, ({ const Value t156194 = self; ({ const Value t156195[] = {Value(240.0), Value(540.0)}; invoke(t156194, NM(638), SITE(94856), t156195, uint32_t(2)); }); })); }); set(self, NM(2349), t156197, SITE(94857)); t156197; });
}
}
bool sign4_67472 = (less(get(o_67469, NM(3002), SITE(94858)), Value(100000000.0), 0) && ({ double t156201 = std::sqrt(({ double t156200 = Jpow(num(get(o_67469, NM(3002), SITE(94859))), 2.0); (t156200 + ({ double t156199 = (2.0 * num(get(o_67469, NM(856), SITE(94860)))); (t156199 * Jmax(0.0, ({ Value t156198 = get(o_67469, NM(3003), SITE(94861)); (num(t156198) - num(get(o_67469, NM(103), SITE(94862)))); }))); })); })); less(Value(t156201), add(get(o_67469, NM(296), SITE(94863)), Value(3.0)), 0); }));
if (truthy(({ const Value t156211 = ({ const Value t156208 = ({ const Value t156207 = ({ const Value t156206 = ({ const Value t156205 = ({ const Value t156204 = ({ const bool t156203 = sign4_67472; t156203 ? Value(t156203) : ({ const Value t156202 = get(here3_67464, NM(708), SITE(94864)); !truthy(t156202) ? t156202 : get(get(get(T6_67466, NM(4), SITE(94865)), NM(104), SITE(94866)), NM(710), SITE(94867)); }); }); truthy(t156204) ? t156204 : Value(less(get(r4_67468, NM(12), SITE(94868)), Value(0.0), 0)); }); truthy(t156205) ? t156205 : Value(less(get(r4_67468, NM(1580), SITE(94869)), Value(3.0), 1)); }); truthy(t156206) ? t156206 : Value(less(v_67463, Value(22.0), 0)); }); truthy(t156207) ? t156207 : Value((less(v_67463, Value((num(get(r4_67468, NM(296), SITE(94870))) - 5.0)), 0) && !truthy(get(r4_67468, NM(271), SITE(94871))))); }); truthy(t156208) ? t156208 : off3_67465; }); truthy(t156211) ? t156211 : Value(!truthy(({ const Value t156209 = get(T6_67466, NM(117), SITE(94872)); ({ const Value t156210[] = {o_67469}; invoke(t156209, NM(443), SITE(94873), t156210, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t156212 = ({ 0.0; undefined; }); set(o_67469, NM(2707), t156212, SITE(94874)); t156212; });
(void)({ const bool t156213 = false; set(o_67469, NM(1132), Value(t156213), SITE(94875)); t156213; });
(void)({ const bool t156214 = true; set(o_67469, NM(2506), Value(t156214), SITE(94876)); t156214; });
Value to2_67477 = ((({ double t156215 = (num(get(o_67469, NM(13), SITE(94877))) * 0.95); less(Value(t156215), add(v_67463, Value(7.0)), 1); }) && (d_67470 > (-8.0))) ? add(v_67463, Value(9.0)) : Value((num(v_67463) - 7.0))); double lim9_67478 = (num(get(here3_67464, NM(708), SITE(94878))) / 3.6);
if ((!sign4_67472 && less(get(r4_67468, NM(1580), SITE(94879)), Value(3.0), 2))) {
{
(void)({ const double t156216 = Jmin(num(get(o_67469, NM(440), SITE(94880))), num(to2_67477)); set(o_67469, NM(710), Value(t156216), SITE(94881)); t156216; });
if (truthy(({ const double t156217 = lim9_67478; !truthy(t156217) ? Value(t156217) : Value(equal(get(o_67469, NM(765), SITE(94882)), TX(11836))); }))) {
(void)({ const Value t156219 = ({ const Value t156218[] = {Value((num(to2_67477) / lim9_67478)), Value(1.0), Value(2.4)}; call(G.clamp4_264, undefined, t156218, uint32_t(3)); }); set(o_67469, NM(159), t156219, SITE(94883)); t156219; });
}
}
}
(void)({ const double t156220 = 0.0; set(o_67469, NM(1315), Value(t156220), SITE(94884)); t156220; });
(void)({ const Value t156221 = null; set(self, NM(654), t156221, SITE(94885)); t156221; });
(void)({ const bool t156222 = false; set(self, NM(2993), Value(t156222), SITE(94886)); t156222; });
(void)({ const double t156224 = ({ Value t156223 = get(self, NM(2349), SITE(94887)); Jmax(num(t156223), num(add(get(T6_67466, NM(507), SITE(94888)), Value(60.0)))); }); set(self, NM(2349), Value(t156224), SITE(94889)); t156224; });
}
}
return undefined;
}
// hold4 52112
Value f10507(Value V5_67530, Value c2_67521) { 
{ double i_67531 = 1.0;
for (; ({ double t156374 = i_67531; less(Value(t156374), lengthOf(get(c2_67521, NM(117), SITE(95049)), SITE(95050)), 0); }); (i_67531 = (i_67531 + 1.0))) {
{
Value p_67532 = ({ Value t156375 = get(c2_67521, NM(117), SITE(95051)); element(t156375, (i_67531 - 1.0)); }); Value o_67533 = ({ Value t156376 = get(c2_67521, NM(117), SITE(95052)); element(t156376, i_67531); }); double g_67534 = ({ double t156380 = ({ double t156378 = ({ Value t156377 = get(p_67532, NM(103), SITE(95053)); (num(t156377) - num(get(o_67533, NM(103), SITE(95054)))); }); (t156378 * num(get(c2_67521, NM(370), SITE(95055)))); }); (t156380 - (num(({ Value t156379 = get(p_67532, NM(85), SITE(95056)); add(t156379, get(o_67533, NM(85), SITE(95057))); })) / 2.0)); });
if (truthy(get(o_67533, NM(838), SITE(95058)))) {
(void)({ const double t156383 = ({ const double t156382 = Jmax(4.0, ({ Value t156381 = add(V5_67530, Value(2.5)); Jmin(num(t156381), num(add(get(p_67532, NM(296), SITE(95059)), Value(((g_67534 - 24.0) * 0.3))))); })); set(o_67533, NM(440), Value(t156382), SITE(95060)); t156382; }); set(o_67533, NM(710), Value(t156383), SITE(95061)); t156383; });
}
}
} }
return undefined;
}
// secs 52548
Value w10556(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67781 = c[0]; Value l_67782 = c[1]; 
return ({ const Value t157000 = get(get(get(self, NM(807), SITE(95712)), NM(1520), SITE(95713)), NM(857), SITE(95714)); ({ const Value t157001[] = {o_67781, Value(((num(l_67782) - num(({ const Value t157002 = self; ({ const Value t157003[] = {o_67781}; invoke(t157002, NM(753), SITE(95715), t157003, uint32_t(1)); }); }))) * 3.7))}; invoke(t157000, NM(166), SITE(95716), t157001, uint32_t(2)); }); });
}
// function 52631
Value w10565(const Call& c) { (void)c;   const Value w_67809 = c.fn->held_()[0]; const Value T6_67808 = c.fn->held_()[1];  Value s2_67810 = c[0]; 
Value i_67811 = element(({ const Value t157088 = w_67809; ({ const Value t157089[] = {Value((num(s2_67810) - 150.0)), add(s2_67810, Value(150.0)), TX(616)}; invoke(t157088, NM(100), SITE(95827), t157089, uint32_t(3)); }); }), 0.0);
return (truthy(i_67811) ? ({ const Value t157093 = ({ Value t157092 = made(SHAPE(1643), {Value(0.0), Value(1.0)}); element(t157092, element(({ Value t157091 = ({ const Value t157090 = get(T6_67808, NM(507), SITE(95828)); truthy(t157090) ? t157090 : Value(0.0); }); f58(i_67811, t157091, get(w_67809, NM(104), SITE(95829))); }), 0.0)); }); !t157093.none() ? t157093 : Value(2.0); }) : Value(0.0));
}
// stands 53416
Value w10640(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_68237 = c[0]; 
(void)(X_68237 = Value(std::floor(num(X_68237))));
Value T6_68238 = get(self, NM(807), SITE(96711)); Value M7_68239 = ({ const Value t158022 = self; Value t158021 = get(t158022, NM(2952), SITE(96712)); if (!truthy(t158021)) { t158021 = construct(global(NM(653), SITE(96714)), nullptr, uint32_t(0)); set(t158022, NM(2952), t158021, SITE(96713)); } t158021; });
Value r4_68240 = ({ const Value t158023 = M7_68239; ({ const Value t158024[] = {X_68237}; invoke(t158023, NM(75), SITE(96715), t158024, uint32_t(1)); }); });
if (({ Value t158025 = r4_68240; equal(t158025, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_68239, NM(111), SITE(96716)), Value(1500.0), 1)) {
(void)({ const Value t158026 = M7_68239; invoke(t158026, NM(478), SITE(96717), nullptr, uint32_t(0)); });
}
Value B14_68241 = (truthy(get(T6_68238, NM(518), SITE(96720))) ? ({ const Value t158027 = get(T6_68238, NM(518), SITE(96718)); ({ const Value t158028[] = {add(X_68237, Value(0.5)), Value((-1.0))}; invoke(t158027, NM(1156), SITE(96719), t158028, uint32_t(2)); }); }) : null);
(void)(r4_68240 = (truthy(B14_68241) ? made(SHAPE(1658), {({ Value t158032 = ({ const Value t158029[] = {({ const Value t158030 = get(T6_68238, NM(4), SITE(96721)); ({ const Value t158031[] = {add(X_68237, Value(0.5))}; invoke(t158030, NM(661), SITE(96722), t158031, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t158029, uint32_t(1)); }); add(t158032, get(B14_68241, NM(8), SITE(96723))); }), get(B14_68241, NM(603), SITE(96724))}) : null));
(void)({ const Value t158033 = M7_68239; ({ const Value t158034[] = {X_68237, r4_68240}; invoke(t158033, NM(76), SITE(96725), t158034, uint32_t(2)); }); });
}
}
return r4_68240;
}
// over 54463
Value w10711(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68722 = c[0]; 
return Value((({ Value t159566 = ({ const Value t159564 = self; ({ const Value t159565[] = {o_68722, Value(0.02)}; invoke(t159564, NM(1328), SITE(98336), t159565, uint32_t(2)); }); }); less(t159566, get(o_68722, NM(81), SITE(98337)), 2); }) || ({ Value t159570 = ({ double t159569 = ({ Value t159567 = get(o_68722, NM(81), SITE(98338)); (num(t159567) * G.LANE4_1780); }); add(Value(t159569), ({ const Value t159568[] = {o_68722}; call(G.halfOf_1757, undefined, t159568, uint32_t(1)); })); }); less(t159570, get(self, NM(526), SITE(98339)), 0); })));
}
// constructor 56676
Value w10838(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_69481 = c[0]; 
(void)({ const Value t162158 = w_69481; set(self, NM(4), t162158, SITE(101431)); t162158; });
(void)({ const Value t162159 = get(w_69481, NM(104), SITE(101432)); set(self, NM(104), t162159, SITE(101433)); t162159; });
(void)({ const Value t162161 = (truthy(({ Value t162160 = G.KEEP5_1873; element(t162160, get(get(w_69481, NM(104), SITE(101436)), NM(80), SITE(101437))); })) ? get(get(w_69481, NM(104), SITE(101434)), NM(80), SITE(101435)) : TX(49)); set(self, NM(80), t162161, SITE(101438)); t162161; });
(void)({ const Value t162163 = ({ Value t162162 = G.KEEP5_1873; element(t162162, get(self, NM(80), SITE(101439))); }); set(self, NM(1204), t162163, SITE(101440)); t162163; });
(void)({ const Value t162168 = ({ Value t162167 = get(w_69481, NM(516), SITE(101441)); add(t162167, Value(Jmod(num(({ const Value t162165 = ({ Arr* t162164 = array(1); spread(t162164, get(get(w_69481, NM(104), SITE(101442)), NM(80), SITE(101443))); Value{t162164}; }); ({ const Value t162166[] = {Value(function(w10839, "", 2, {}, 2)), Value(7.0)}; invoke(t162165, NM(132), SITE(101444), t162166, uint32_t(2)); }); })), 9973.0))); }); set(self, NM(516), t162168, SITE(101445)); t162168; });
(void)({ const Value t162170 = ({ Value t162169 = G.T_1871; element(t162169, get(self, NM(80), SITE(101446))); }); set(self, NM(807), t162170, SITE(101447)); t162170; });
(void)({ const Value t162171 = construct(global(NM(653), SITE(101448)), nullptr, uint32_t(0)); set(self, NM(207), t162171, SITE(101449)); t162171; });
(void)({ const Value t162172 = construct(global(NM(653), SITE(101450)), nullptr, uint32_t(0)); set(self, NM(1424), t162172, SITE(101451)); t162172; });
(void)({ const Value t162173 = construct(global(NM(653), SITE(101452)), nullptr, uint32_t(0)); set(self, NM(1302), t162173, SITE(101453)); t162173; });
(void)({ const Value t162174 = construct(global(NM(653), SITE(101454)), nullptr, uint32_t(0)); set(self, NM(887), t162174, SITE(101455)); t162174; });
(void)({ const Value t162175 = construct(global(NM(653), SITE(101456)), nullptr, uint32_t(0)); set(self, NM(365), t162175, SITE(101457)); t162175; });
return self;
}
// function 56882
Value w10895(const Call& c) { Globals& G = *now_; (void)c;   const double S03_69599 = num(c.fn->held_()[0]); const Value someLane_69613 = c.fn->held_()[1]; const Value on14_69625 = c.fn->held_()[2]; const Value area6_69605 = c.fn->held_()[3]; const Value w_69597 = c.fn->held_()[4]; const Value free4_69607 = c.fn->held_()[5]; const Value N8_69600 = c.fn->held_()[6]; const Value out10_69596 = c.fn->held_()[7];  Value h4_69714 = c[0]; 
double X_69715 = (S03_69599 + (5.0 * num(({ const Value t162620[] = {Value((1.0 + (9.0 * num(({ const Value t162621[] = {Value(0.0)}; call(h4_69714, undefined, t162621, uint32_t(1)); })))))}; call(G.floor_1865, undefined, t162620, uint32_t(1)); })))); double o_69716 = ({ double t162626 = f10886(Value(X_69715), ({ const Value t162622[] = {Value(1.0)}; call(h4_69714, undefined, t162622, uint32_t(1)); }), w_69597); (t162626 + ({ double t162625 = (less(({ const Value t162623[] = {Value(2.0)}; call(h4_69714, undefined, t162623, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t162625 * (1.25 + (0.3 * num(({ const Value t162624[] = {Value(3.0)}; call(h4_69714, undefined, t162624, uint32_t(1)); }))))); })); }); double a2_69717 = (0.3 + (0.4 * num(({ const Value t162627[] = {Value(4.0)}; call(h4_69714, undefined, t162627, uint32_t(1)); })))); double b_69718 = (0.25 + (0.3 * num(({ const Value t162628[] = {Value(5.0)}; call(h4_69714, undefined, t162628, uint32_t(1)); }))));
if (truthy(f10893(Value((X_69715 - 2.0)), Value((X_69715 + 2.0)), free4_69607, N8_69600))) {
(void)f10876(listed({listed({Value((X_69715 - a2_69717)), Value((o_69716 - b_69718))}), listed({Value((X_69715 + (a2_69717 * 0.8))), Value((o_69716 - (b_69718 * 0.9)))}), listed({Value((X_69715 + a2_69717)), Value((o_69716 + (b_69718 * 0.8)))}), listed({Value((X_69715 - (a2_69717 * 0.7))), Value((o_69716 + b_69718))})}), Value(0.66), undefined, out10_69596);
}
return undefined;
}
// function 57092
Value w10929(const Call& c) { Globals& G = *now_; (void)c;     Value v_69959 = c[0]; Value i_69960 = c[1]; 
return ({ const Value t163051[] = {Value((num(element(listed({Value(164.0), Value(162.0), Value(158.0)}), i_69960)) / num(v_69959))), Value(0.8), Value(1.5)}; call(G.clamp4_264, undefined, t163051, uint32_t(3)); });
}
// lim 57164
Value w10947(const Call& c) { (void)c;     Value x_70019 = c[0]; Value t163160 = c[1]; if (t163160.undef()) t163160 = Value(0.0); Value a2_70020 = t163160; Value t163161 = c[2]; if (t163161.undef()) t163161 = Value(1.0); Value b_70021 = t163161; 
return (less(x_70019, a2_70020, 0) ? a2_70020 : (less(x_70019, b_70021, 1) ? b_70021 : x_70019));
}
// mix6 57165
Value w10948(const Call& c) { (void)c;     Value a2_70022 = c[0]; Value b_70023 = c[1]; Value u_70024 = c[2]; 
return add(a2_70022, Value(((num(b_70023) - num(a2_70022)) * num(u_70024))));
}
// cross 57177
Value w10954(const Call& c) { Globals& G = *now_; (void)c;     Value t_70038 = c[0]; 
return made(SHAPE(1702), {Value((-0.03)), listed({Value(0.2), Value((-0.22))}), listed({Value(0.24), Value((-0.26))}), Value((0.06 * num(({ const Value t163175[] = {Value((num(t_70038) * 0.6))}; call(G.sin3_1887, undefined, t163175, uint32_t(1)); }))))});
}
// selfie 57326
Value w11032(const Call& c) { Globals& G = *now_; (void)c;     Value t_70135 = c[0]; 
return made(SHAPE(1705), {listed({Value(0.5), Value(0.24)}), G.E_1901, Value(((-0.12) + (0.08 * num(({ const Value t163351[] = {Value((num(t_70135) * 2.0))}; call(G.sin3_1887, undefined, t163351, uint32_t(1)); })))))});
}
// opens 61539
Value w11161(const Call& c) { Globals& G = *now_; (void)c;     Value x_70519 = c[0]; Value len3_70520 = c[1]; Value mid6_70521 = c[2]; Value things21_70522 = c[3]; 
return Value(!truthy(get(({ Value t163994 = made(SHAPE(1748), {x_70519, get(G.YARD_2022, NM(1510), SITE(102141)), Value(0.0), len3_70520, Value(0.0), Value(1.8)}); Value t163995 = get(G.YARD_2022, NM(1084), SITE(102142)); f1183(t163994, t163995, mid6_70521, ({ Arr* t163991 = array(2); spread(t163991, things21_70522); t163991->push(made(SHAPE(1747), {({ const Value t163992[] = {add(({ Value t163993 = add(x_70519, Value((num(len3_70520) / 2.0))); add(t163993, Value(G.KEEP6_2024)); }), Value(2.25)), get(G.YARD_2022, NM(1510), SITE(102143)), Value(4.5), Value(1.8)}; call(G.box8_2038, undefined, t163992, uint32_t(4)); })})); Value{t163991}; }), Value(18.0), MISSING, undefined, undefined, undefined); }), NM(1080), SITE(102144))));
}
// guest 61931
static Sleeper g11218(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_70685 = c[0]; Value there2_70686 = c[1]; Value t164542 = c[2]; if (t164542.undef()) t164542 = Value(0.0); Value i_70687 = t164542; 
Value p_70688 = get(self, NM(124), SITE(102647));
Value a2_70689 = undefined;
if (truthy(there2_70686)) {
{
(void)(a2_70689 = ({ const Value t164543 = S44_70685; ({ const Value t164544[] = {({ const Value t164545 = S44_70685; ({ const Value t164546[] = {TX(1134)}; invoke(t164545, NM(425), SITE(102648), t164546, uint32_t(1)); }); }), ({ Value t164547 = get(p_70688, NM(1084), SITE(102649)); add(t164547, Value((truthy(double(i32(num(i_70687)) & i32(1.0))) ? (-0.6) : 0.6))); }), get(G.IN_2078, NM(149), SITE(102650))}; invoke(t164543, NM(691), SITE(102651), t164544, uint32_t(3)); }); }));
(void)({ const bool t164548 = true; set(a2_70689, NM(638), Value(t164548), SITE(102652)); t164548; });
if (equal(get(a2_70689, NM(84), SITE(102653)), TX(2562))) {
(void)({ Value t164550 = a2_70689; ({ const Value t164549 = ({ 0.0; undefined; }); set(t164550, NM(84), t164549, SITE(102654)); t164549; }); });
}
if (truthy(({ const Value t164557 = ({ const bool t164554 = !looseEqual(get(p_70688, NM(807), SITE(102655)), null); !t164554 ? Value(t164554) : ({ const bool t164553 = equal(i_70687, Value(0.0)); t164553 ? Value(t164553) : ({ const Value t164551 = S44_70685; ({ const Value t164552[] = {Value(0.35)}; invoke(t164551, NM(124), SITE(102656), t164552, uint32_t(1)); }); }); }); }); !truthy(t164557) ? t164557 : ({ const Value t164555 = get(self, NM(1174), SITE(102657)); ({ const Value t164556[] = {null}; invoke(t164555, NM(443), SITE(102658), t164556, uint32_t(1)); }); }); }))) {
{
(void)({ Value t164560 = a2_70689; ({ const Value t164559 = ({ Value t164558 = get(p_70688, NM(807), SITE(102659)); add(t164558, Value((truthy(element(get(self, NM(1174), SITE(102660)), 0.0)) ? 0.62 : (-0.62)))); }); set(t164560, NM(7), t164559, SITE(102661)); t164559; }); });
(void)({ Value t164562 = a2_70689; ({ const Value t164561 = add(get(G.IN_2078, NM(149), SITE(102662)), Value(0.3)); set(t164562, NM(522), t164561, SITE(102663)); t164561; }); });
(void)(co_await Each{({ const Value t164563 = self; ({ const Value t164564[] = {a2_70689, ({ const Value t164565 = S44_70685; ({ const Value t164566[] = {Value(20.0), Value(80.0)}; invoke(t164565, NM(126), SITE(102664), t164566, uint32_t(2)); }); })}; invoke(t164563, NM(244), SITE(102665), t164564, uint32_t(2)); }); })});
}
} else {
{
Value q2_70690 = ({ const Value t164567 = self; ({ const Value t164568[] = {S44_70685}; invoke(t164567, NM(1054), SITE(102666), t164568, uint32_t(1)); }); });
(void)({ Value t164570 = a2_70689; ({ const Value t164569 = get(q2_70690, NM(7), SITE(102667)); set(t164570, NM(7), t164569, SITE(102668)); t164569; }); });
(void)({ Value t164572 = a2_70689; ({ const Value t164571 = get(q2_70690, NM(522), SITE(102669)); set(t164572, NM(522), t164571, SITE(102670)); t164571; }); });
(void)(co_await Each{({ const Value t164573 = a2_70689; ({ const Value t164574[] = {({ const Value t164575 = S44_70685; ({ const Value t164576[] = {TX(117), TX(1445), TX(1212)}; invoke(t164575, NM(1137), SITE(102671), t164576, uint32_t(3)); }); }), ({ const Value t164577 = S44_70685; ({ const Value t164578[] = {Value(1.0), Value(5.0)}; invoke(t164577, NM(126), SITE(102672), t164578, uint32_t(2)); }); })}; invoke(t164573, NM(1140), SITE(102673), t164574, uint32_t(2)); }); })});
}
}
}
} else {
(void)(a2_70689 = ({ const Value t164579 = S44_70685; ({ const Value t164580[] = {TX(1134), ({ const Value t164581 = S44_70685; ({ const Value t164582[] = {TX(13), TX(9)}; invoke(t164581, NM(1137), SITE(102674), t164582, uint32_t(2)); }); }), Value(23.7)}; invoke(t164579, NM(1138), SITE(102675), t164580, uint32_t(3)); }); }));
}
if (!truthy(there2_70686)) {
{
(void)(co_await Each{({ const Value t164583 = a2_70689; ({ const Value t164584[] = {get(p_70688, NM(1084), SITE(102676)), Value(24.2)}; invoke(t164583, NM(1136), SITE(102677), t164584, uint32_t(2)); }); })});
(void)({ const Value t164585 = S44_70685; ({ const Value t164586[] = {TX(1592), Value((-20.0)), a2_70689}; invoke(t164585, NM(1122), SITE(102678), t164586, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t164587 = self; ({ const Value t164588[] = {a2_70689, ({ const Value t164589 = S44_70685; ({ const Value t164590[] = {Value(9.0), Value(38.0)}; invoke(t164589, NM(126), SITE(102679), t164590, uint32_t(2)); }); })}; invoke(t164587, NM(2599), SITE(102680), t164588, uint32_t(2)); }); })});
if (truthy(({ const bool t164593 = !truthy(there2_70686); !t164593 ? Value(t164593) : ({ const Value t164591 = S44_70685; ({ const Value t164592[] = {Value(0.6)}; invoke(t164591, NM(124), SITE(102681), t164592, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t164594 = self; ({ const Value t164595[] = {a2_70689, ({ const Value t164596 = S44_70685; ({ const Value t164597[] = {Value(40.0), Value(150.0)}; invoke(t164596, NM(126), SITE(102682), t164597, uint32_t(2)); }); })}; invoke(t164594, NM(244), SITE(102683), t164595, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t164598 = a2_70689; ({ const Value t164599[] = {get(p_70688, NM(1084), SITE(102684)), Value(24.2)}; invoke(t164598, NM(1136), SITE(102685), t164599, uint32_t(2)); }); })});
(void)({ const Value t164600 = S44_70685; ({ const Value t164601[] = {TX(1592), Value((-22.0)), a2_70689}; invoke(t164600, NM(1122), SITE(102686), t164601, uint32_t(3)); }); });
if (truthy(({ const Value t164602 = S44_70685; ({ const Value t164603[] = {Value(0.25)}; invoke(t164602, NM(124), SITE(102687), t164603, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t164604 = a2_70689; ({ const Value t164605[] = {({ const Value t164606 = S44_70685; ({ const Value t164607[] = {TX(1124), TX(635), TX(1125), TX(1181)}; invoke(t164606, NM(1137), SITE(102688), t164607, uint32_t(4)); }); }), ({ const Value t164608 = S44_70685; ({ const Value t164609[] = {Value(3.0), Value(9.0)}; invoke(t164608, NM(126), SITE(102689), t164609, uint32_t(2)); }); }), made(SHAPE(182), {({ const Value t164610 = S44_70685; ({ const Value t164611[] = {TX(1077), TX(635), TX(1126)}; invoke(t164610, NM(1137), SITE(102690), t164611, uint32_t(3)); }); })})}; invoke(t164604, NM(1140), SITE(102691), t164605, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t164612 = a2_70689; ({ const Value t164613[] = {Value(0.0), made(SHAPE(561), {Value(23.7)})}; invoke(t164612, NM(143), SITE(102692), t164613, uint32_t(2)); }); })});
co_return undefined;
}
Value w11218(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11218(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// front2 63033
Value w11272(const Call& c) { Globals& G = *now_; (void)c;     Value B14_71008 = c[0]; Value T6_71009 = c[1]; Value L5_71010 = c[2]; 
for (Walk t165529(L5_71010); t165529.next();) { const Value t165530 = listOf(t165529.now()); Value k_71011 = element(t165530, 0.0); Value x_71012 = element(t165530, 1.0);
{
if (equal(k_71011, TX(1812))) {
{
(void)({ const Value t165531 = B14_71008; ({ const Value t165532[] = {x_71012, Value(0.0), Value(1.3), Value(1.9), ({ const Value t165533 = T6_71009; ({ const Value t165534[] = {listed({Value(206.0), Value(220.0), Value(226.0)})}; invoke(t165533, NM(887), SITE(103121), t165534, uint32_t(1)); }); })}; invoke(t165531, NM(120), SITE(103122), t165532, uint32_t(5)); }); });
(void)({ const Value t165535 = B14_71008; ({ const Value t165536[] = {add(x_71012, Value(0.1)), Value(0.2), Value(1.1), Value(1.1), ({ const Value t165537 = T6_71009; ({ const Value t165538[] = {listed({Value(150.0), Value(178.0), Value(192.0)})}; invoke(t165537, NM(887), SITE(103123), t165538, uint32_t(1)); }); }), Value(false)}; invoke(t165535, NM(120), SITE(103124), t165536, uint32_t(6)); }); });
(void)({ const Value t165539 = B14_71008; ({ const Value t165540[] = {TX(11894), add(x_71012, Value(0.65)), Value(1.48), Value(0.3), TX(11908), Value(700.0), TX(11)}; invoke(t165539, NM(39), SITE(103125), t165540, uint32_t(7)); }); });
}
} else {
if (equal(k_71011, TX(5217))) {
{
(void)({ const Value t165541 = B14_71008; ({ const Value t165542[] = {x_71012, Value(0.0), Value(1.5), Value(1.2), null}; invoke(t165541, NM(120), SITE(103126), t165542, uint32_t(5)); }); });
{ double e_71013 = 0.0;
for (; (e_71013 < 2.0); (e_71013 = (e_71013 + 1.0))) {
{ double q2_71014 = 0.0;
for (; (q2_71014 < 4.0); (q2_71014 = (q2_71014 + 1.0))) {
(void)({ const Value t165545 = B14_71008; ({ const Value t165546[] = {({ Value t165547 = add(x_71012, Value(0.08)); add(t165547, Value((q2_71014 * 0.35))); }), Value((0.06 + (e_71013 * 0.58))), Value(0.28), Value(0.46), ({ const Value t165548 = T6_71009; ({ const Value t165549[] = {(truthy(e_71013) ? listed({Value(176.0), Value(74.0), Value(50.0)}) : listed({Value(116.0), Value(128.0), Value(134.0)}))}; invoke(t165548, NM(887), SITE(103127), t165549, uint32_t(1)); }); }), Value(false)}; invoke(t165545, NM(120), SITE(103128), t165546, uint32_t(6)); }); });
} }
} }
(void)({ const Value t165550 = B14_71008; ({ const Value t165551[] = {listed({listed({listed({x_71012, Value(0.6)}), listed({add(x_71012, Value(1.5)), Value(0.6)})})})}; invoke(t165550, NM(210), SITE(103129), t165551, uint32_t(1)); }); });
}
} else {
if (equal(k_71011, TX(1093))) {
{
(void)({ const Value t165552 = B14_71008; ({ const Value t165553[] = {x_71012, Value(0.0), Value(0.8), Value(1.25), ({ const Value t165554 = T6_71009; ({ const Value t165555[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t165554, NM(887), SITE(103130), t165555, uint32_t(1)); }); })}; invoke(t165552, NM(120), SITE(103131), t165553, uint32_t(5)); }); });
{ double e_71015 = 0.0;
for (; (e_71015 < 3.0); (e_71015 = (e_71015 + 1.0))) {
(void)({ const Value t165557 = B14_71008; ({ const Value t165558[] = {add(x_71012, Value(0.08)), Value((0.18 + (e_71015 * 0.36))), Value(0.64), Value(0.28), ({ const Value t165559 = T6_71009; ({ const Value t165560[] = {(truthy(double(i32(e_71015) & i32(1.0))) ? listed({Value(206.0), Value(198.0), Value(176.0)}) : listed({Value(190.0), Value(196.0), Value(198.0)}))}; invoke(t165559, NM(887), SITE(103132), t165560, uint32_t(1)); }); }), Value(false)}; invoke(t165557, NM(120), SITE(103133), t165558, uint32_t(6)); }); });
} }
}
} else {
if (equal(k_71011, TX(11909))) {
{
(void)({ const Value t165561 = B14_71008; ({ const Value t165562[] = {x_71012, Value(0.0), Value(0.6), Value(0.38), ({ const Value t165563 = T6_71009; ({ const Value t165564[] = {listed({Value(142.0), Value(90.0), Value(64.0)})}; invoke(t165563, NM(887), SITE(103134), t165564, uint32_t(1)); }); })}; invoke(t165561, NM(120), SITE(103135), t165562, uint32_t(5)); }); });
{ double q2_71016 = 0.0;
for (; (q2_71016 < 5.0); (q2_71016 = (q2_71016 + 1.0))) {
(void)({ const Value t165566 = B14_71008; ({ const Value t165567[] = {({ Value t165568 = add(x_71012, Value(0.05)); add(t165568, Value((q2_71016 * 0.125))); }), Value((0.46 + (0.07 * double(i32(q2_71016) & i32(1.0))))), Value(0.1), ({ const Value t165569 = T6_71009; ({ const Value t165570[] = {(truthy(Jmod(q2_71016, 2.0)) ? listed({Value(84.0), Value(112.0), Value(66.0)}) : (less(({ const Value t165571 = T6_71009; ({ const Value t165572[] = {Value(80.0)}; invoke(t165571, NM(61), SITE(103136), t165572, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(178.0), Value(74.0), Value(84.0)}) : listed({Value(206.0), Value(172.0), Value(80.0)})))}; invoke(t165569, NM(887), SITE(103137), t165570, uint32_t(1)); }); })}; invoke(t165566, NM(349), SITE(103138), t165567, uint32_t(4)); }); });
} }
}
} else {
if (equal(k_71011, TX(1736))) {
{
(void)({ const Value t165573 = B14_71008; ({ const Value t165574[] = {x_71012, Value(0.0), Value(0.42), Value(0.85), ({ const Value t165575 = T6_71009; ({ const Value t165576[] = {listed({Value(70.0), Value(84.0), Value(78.0)})}; invoke(t165575, NM(887), SITE(103139), t165576, uint32_t(1)); }); })}; invoke(t165573, NM(120), SITE(103140), t165574, uint32_t(5)); }); });
(void)({ const Value t165577 = B14_71008; ({ const Value t165578[] = {Value((num(x_71012) - 0.03)), Value(0.85), Value(0.48), Value(0.1), ({ const Value t165579 = T6_71009; ({ const Value t165580[] = {listed({Value(54.0), Value(62.0), Value(62.0)})}; invoke(t165579, NM(887), SITE(103141), t165580, uint32_t(1)); }); })}; invoke(t165577, NM(120), SITE(103142), t165578, uint32_t(5)); }); });
}
} else {
if (equal(k_71011, TX(11910))) {
{
(void)({ const Value t165581 = B14_71008; ({ const Value t165582[] = {x_71012, Value(0.0), Value(0.95), Value(1.85), ({ const Value t165583 = T6_71009; ({ const Value t165584[] = {get(T6_71009, NM(1089), SITE(103143))}; invoke(t165583, NM(887), SITE(103144), t165584, uint32_t(1)); }); })}; invoke(t165581, NM(120), SITE(103145), t165582, uint32_t(5)); }); });
(void)({ const Value t165585 = B14_71008; ({ const Value t165586[] = {add(x_71012, Value(0.1)), Value(0.55), Value(0.55), Value(1.1), ({ const Value t165587 = T6_71009; ({ const Value t165588[] = {listed({Value(40.0), Value(48.0), Value(54.0)})}; invoke(t165587, NM(887), SITE(103146), t165588, uint32_t(1)); }); }), Value(false)}; invoke(t165585, NM(120), SITE(103147), t165586, uint32_t(6)); }); });
{ double e_71017 = 0.0;
for (; (e_71017 < 3.0); (e_71017 = (e_71017 + 1.0))) {
{ double q2_71018 = 0.0;
for (; (q2_71018 < 3.0); (q2_71018 = (q2_71018 + 1.0))) {
(void)({ const Value t165591 = B14_71008; ({ const Value t165592[] = {({ Value t165593 = add(x_71012, Value(0.14)); add(t165593, Value((q2_71018 * 0.17))); }), Value((0.64 + (e_71017 * 0.33))), Value(0.11), Value(0.22), ({ const Value t165594 = T6_71009; ({ const Value t165595[] = {({ Value t165597 = G.GOODS2_2106; element(t165597, Jmod(({ double t165596 = (e_71017 * 3.0); (t165596 + q2_71018); }), 7.0)); })}; invoke(t165594, NM(887), SITE(103148), t165595, uint32_t(1)); }); }), Value(false)}; invoke(t165591, NM(120), SITE(103149), t165592, uint32_t(6)); }); });
} }
} }
}
}
}
}
}
}
}
}
}
return undefined;
}
// walkers 63211
Value w11288(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t165850 = ({ const Value t165849 = ({ Value t165846; t165846 = ({ const Value t165847 = self; const Value t165848 = get(t165847, NM(579), SITE(103337)); if (t165848.none()) goto L165845; call(t165848, t165847, nullptr, uint32_t(0)); }); L165845: t165846; }); truthy(t165849) ? t165849 : Value(array()); }); ({ const Value t165851[] = {Value(function(w11289, "", 1, {}, 2))}; invoke(t165850, NM(16), SITE(103338), t165851, uint32_t(1)); }); });
}
// picnic 64080
Value w11366(const Call& c) { (void)c;     Value t167012 = c[0]; if (t167012.undef()) t167012 = Value(object()); Value o_71378 = t167012; 
return Value(function(w11367, "", 1, {o_71378}, 0));
}
// function 68549
static Sleeper g11443(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71595 = c[0]; 
Value a2_71596 = ({ const Value t168302 = S44_71595; ({ const Value t168303[] = {TX(1134), TX(78)}; invoke(t168302, NM(1138), SITE(105383), t168303, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168304 = a2_71596; ({ const Value t168305[] = {get(S44_71595, NM(7), SITE(105384)), get(S44_71595, NM(522), SITE(105385))}; invoke(t168304, NM(1136), SITE(105386), t168305, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168306 = a2_71596; ({ const Value t168307[] = {TX(1379), ({ const Value t168308 = S44_71595; ({ const Value t168309[] = {Value(4.0), Value(7.0)}; invoke(t168308, NM(126), SITE(105387), t168309, uint32_t(2)); }); }), made(SHAPE(182), {TX(1499)})}; invoke(t168306, NM(1140), SITE(105388), t168307, uint32_t(3)); }); })});
if (truthy(({ const Value t168310 = S44_71595; ({ const Value t168311[] = {Value(0.12)}; invoke(t168310, NM(124), SITE(105389), t168311, uint32_t(1)); }); }))) {
{
(void)({ const Value t168312 = S44_71595; ({ const Value t168313[] = {TX(1239), Value((-18.0)), a2_71596}; invoke(t168312, NM(1122), SITE(105390), t168313, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168314 = a2_71596; ({ const Value t168315[] = {TX(1239), Value(4.0)}; invoke(t168314, NM(1140), SITE(105391), t168315, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168316 = a2_71596; ({ const Value t168317[] = {TX(1430), Value(5.0)}; invoke(t168316, NM(1140), SITE(105392), t168317, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168318 = a2_71596; ({ const Value t168319[] = {TX(1186), Value(5.0), made(SHAPE(182), {TX(635)})}; invoke(t168318, NM(1140), SITE(105393), t168319, uint32_t(3)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t168320 = a2_71596; ({ const Value t168321[] = {TX(1240), Value(2.6)}; invoke(t168320, NM(1140), SITE(105394), t168321, uint32_t(2)); }); })});
(void)({ const Value t168322 = S44_71595; ({ const Value t168323[] = {TX(1143), get(a2_71596, NM(7), SITE(105395)), get(a2_71596, NM(522), SITE(105396)), Value(1.0)}; invoke(t168322, NM(1149), SITE(105397), t168323, uint32_t(4)); }); });
if (truthy(({ const Value t168324 = S44_71595; ({ const Value t168325[] = {Value(0.3)}; invoke(t168324, NM(124), SITE(105398), t168325, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t168326 = a2_71596; ({ const Value t168327[] = {Value(9.0)}; invoke(t168326, NM(606), SITE(105399), t168327, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t168328 = a2_71596; ({ const Value t168329[] = {get(S44_71595, NM(7), SITE(105400)), get(S44_71595, NM(522), SITE(105401))}; invoke(t168328, NM(1136), SITE(105402), t168329, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168330 = a2_71596; ({ const Value t168331[] = {TX(1379), Value(4.0), made(SHAPE(182), {TX(1499)})}; invoke(t168330, NM(1140), SITE(105403), t168331, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168332 = a2_71596; ({ const Value t168333[] = {TX(1385), Value(2.0)}; invoke(t168332, NM(1140), SITE(105404), t168333, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t168334 = a2_71596; invoke(t168334, NM(143), SITE(105405), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11443(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11443(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// put 70113
Value w11541(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_71916 = c[0]; Value t169912 = c[1]; if (t169912.undef()) t169912 = get(self, NM(7), SITE(106584)); Value x_71917 = t169912; Value t169913 = c[2]; if (t169913.undef()) t169913 = get(self, NM(522), SITE(106585)); Value z_71918 = t169913; 
Value a2_71919 = ({ const Value t169914[] = {self, (equal(Value(kindOf(o_71916)), TX(495)) ? ({ const Value t169915 = self; ({ const Value t169916[] = {o_71916}; invoke(t169915, NM(425), SITE(106586), t169916, uint32_t(1)); }); }) : o_71916), x_71917, z_71918}; construct(G.Actor_2225, t169914, uint32_t(4)); });
(void)({ const Value t169917 = get(self, NM(117), SITE(106587)); ({ const Value t169918[] = {a2_71919}; invoke(t169917, NM(2), SITE(106588), t169918, uint32_t(1)); }); });
return a2_71919;
}
// half 70146
Value w11545(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_71937 = c[0]; 
return element(f1909(a2_71937), 0.0);
}
// function 70474
Value w11592(const Call& c) { Globals& G = *now_; (void)c;   const Value x_72069 = c.fn->held_()[0];  Value a2_72073 = c[0]; Value b_72074 = c[1]; 
return Value(({ Value t170475 = ({ const Value t170473[] = {Value((num(get(a2_72073, NM(7), SITE(107132))) - num(x_72069)))}; call(G.abs8_2212, undefined, t170473, uint32_t(1)); }); (num(t170475) - num(({ const Value t170474[] = {Value((num(get(b_72074, NM(7), SITE(107133))) - num(x_72069)))}; call(G.abs8_2212, undefined, t170474, uint32_t(1)); }))); }));
}
// function 70598
Value w11616(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value r4_72128 = c.fn->held_()[0]; const Value only2_72129 = c.fn->held_()[1];  Value p_72140 = c[0]; 
return ({ const Value t170711 = ({ const Value t170708 = ({ const bool t170705 = equal(get(p_72140, NM(61), SITE(107352)), r4_72128); !t170705 ? Value(t170705) : ({ const bool t170704 = !truthy(only2_72129); t170704 ? Value(t170704) : ({ const Value t170702 = only2_72129; ({ const Value t170703[] = {get(p_72140, NM(80), SITE(107353))}; invoke(t170702, NM(84), SITE(107354), t170703, uint32_t(1)); }); }); }); }); !truthy(t170708) ? t170708 : ({ const Value t170706 = self; ({ const Value t170707[] = {p_72140}; invoke(t170706, NM(2941), SITE(107355), t170707, uint32_t(1)); }); }); }); !truthy(t170711) ? t170711 : Value(!truthy(({ const Value t170709 = get(self, NM(3165), SITE(107356)); ({ const Value t170710[] = {Value(function(w11617, "", 1, {p_72140}, 2))}; invoke(t170709, NM(73), SITE(107357), t170710, uint32_t(1)); }); }))); });
}
// turbo 72949
Value w11873(const Call& c) { Globals& G = *now_; (void)c;      
return G.turbo_2450;
}
// function 73499
Value w11918(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73600 = c.fn->held_()[0]; const Value ph_73592 = c.fn->held_()[1]; const Value top3_73597 = c.fn->held_()[2]; const Value long4_73598 = c.fn->held_()[3]; const double x02_73595 = num(c.fn->held_()[4]); const double d_73594 = num(c.fn->held_()[5]); const Value slant_73599 = c.fn->held_()[6]; const double wide4_73596 = num(c.fn->held_()[7]);  Value x_73601 = c[0]; Value y_73602 = c[1]; 
Value m3_73603 = ({ const Value t173475[] = {add(Value((num(x_73601) * 0.12)), s2_73600), Value(({ double t173476 = (num(y_73602) * 0.12); (t173476 + (num(ph_73592) * 0.01)); }))}; call(G.fb_2286, undefined, t173475, uint32_t(2)); }); Value m22_73604 = ({ const Value t173477[] = {add(Value((num(x_73601) * 0.8)), s2_73600), Value((num(y_73602) * 0.8))}; call(G.fb_2286, undefined, t173477, uint32_t(2)); }); Value m32_73605 = ({ const Value t173478[] = {Value((num(x_73601) * 2.2)), add(Value((num(y_73602) * 2.2)), s2_73600)}; call(G.fb_2286, undefined, t173478, uint32_t(2)); }); double q2_73606 = (({ double t173479 = (num(top3_73597) - num(y_73602)); (t173479 + (0.1 * num(m3_73603))); }) / num(long4_73598)); Value p_73607 = ({ const Value t173480[] = {Value(q2_73606)}; call(G.clamp4_264, undefined, t173480, uint32_t(1)); }); double P15_73608 = Jmax(0.0, q2_73606); double X_73609 = (({ double t173481 = (num(x_73601) - x02_73595); (t173481 + (((d_73594 * num(slant_73599)) * num(long4_73598)) * ((0.25 * P15_73608) + ((0.75 * P15_73608) * P15_73608)))); }) / wide4_73596); Value reach9_73610 = ({ const Value t173482[] = {Value(({ double t173485 = (0.62 + (0.9 * num(({ const Value t173483[] = {add(Value((X_73609 * 0.16)), s2_73600), Value(0.3)}; call(G.fb_2286, undefined, t173483, uint32_t(2)); })))); (t173485 + (0.35 * num(({ const Value t173484[] = {add(Value((X_73609 * 0.6)), s2_73600), Value(0.7)}; call(G.fb_2286, undefined, t173484, uint32_t(2)); })))); })), Value(0.3), Value(1.0)}; call(G.clamp4_264, undefined, t173482, uint32_t(3)); });
Value th2_73611 = ({ const Value t173486[] = {add(Value((X_73609 * 0.24)), s2_73600), Value(({ double t173487 = (num(p_73607) * 0.05); (t173487 + (num(s2_73600) * 0.37)); }))}; call(G.fb_2286, undefined, t173486, uint32_t(2)); }); Value t2_73612 = ({ const Value t173488[] = {add(Value((X_73609 * 0.85)), s2_73600), Value(({ double t173489 = (num(p_73607) * 0.09); (t173489 + (0.01 * num(m22_73604))); }))}; call(G.fb_2286, undefined, t173488, uint32_t(2)); }); double t_73613 = ({ double t173495 = ({ double t173493 = (std::exp((((-X_73609) * X_73609) * 1.1)) * num(({ const Value t173490[] = {Value(({ double t173491 = (0.3 + (1.2 * num(th2_73611))); (t173491 + (0.9 * num(t2_73612))); }))}; call(G.clamp4_264, undefined, t173490, uint32_t(1)); }))); (t173493 * num(({ const Value t173492[] = {Value(q2_73606), Value((-0.06)), Value(0.1)}; call(G.ease_267, undefined, t173492, uint32_t(3)); }))); }); (t173495 * (1.0 - num(({ const Value t173494[] = {Value(q2_73606), Value((num(reach9_73610) * 0.35)), reach9_73610}; call(G.ease_267, undefined, t173494, uint32_t(3)); })))); }); double v_73614 = (({ double t173496 = (num(y_73602) - num(top3_73597)); (t173496 + (0.1 * num(m3_73603))); }) / 0.075); double cap5_73615 = (std::exp(((((-X_73609) * X_73609) * 0.8) - ((v_73614 * v_73614) * ((v_73614 > 0.0) ? 1.0 : 0.6)))) * num(({ const Value t173497[] = {Value(({ double t173498 = (0.55 + (1.3 * num(m22_73604))); (t173498 + (0.7 * num(m32_73605))); }))}; call(G.clamp4_264, undefined, t173497, uint32_t(1)); })));
(void)(G.A_2288 = Value((1.0 - std::exp(((-1.6) * (cap5_73615 + (t_73613 * 0.9)))))));
(void)(G.H3_2289 = Value(0.0));
(void)(G.O_2290 = Value((0.2 * (1.0 - num(G.A_2288)))));
return undefined;
}
// begin 75281
Value w12008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value seconds_74118 = c[0]; 
Value k_74119 = ({ const Value t174626 = ({ const Value t174618 = self; ({ const Value t174619[] = {({ const Value t174624 = ({ const Value t174622 = ({ const Value t174620 = global(NM(50), SITE(109974)); ({ const Value t174621[] = {G.START3_2375}; invoke(t174620, NM(71), SITE(109975), t174621, uint32_t(1)); }); }); ({ const Value t174623[] = {Value(function(w12009, "", 1, {self}, 2))}; invoke(t174622, NM(16), SITE(109976), t174623, uint32_t(1)); }); }); ({ const Value t174625[] = {Value(function(w12010, "", 1, {}, 2))}; invoke(t174624, NM(70), SITE(109977), t174625, uint32_t(1)); }); })}; invoke(t174618, NM(1137), SITE(109978), t174619, uint32_t(1)); }); }); truthy(t174626) ? t174626 : TX(12032); }); Value c2_74120 = element(G.COURSE_2374, k_74119);
(void)({ const Value t174631 = ({ Value t174630 = get(c2_74120, NM(60), SITE(109979)); add(t174630, Value((({ double t174629 = ({ Value t174627 = get(c2_74120, NM(129), SITE(109980)); (num(t174627) - num(get(c2_74120, NM(60), SITE(109981)))); }); (t174629 * num(({ const Value t174628 = self; invoke(t174628, NM(1391), SITE(109982), nullptr, uint32_t(0)); }))); }) * 0.8))); }); set(self, NM(113), t174631, SITE(109983)); t174631; });
(void)({ const Value t174632 = self; ({ const Value t174633[] = {k_74119, seconds_74118}; invoke(t174632, NM(610), SITE(109984), t174633, uint32_t(2)); }); });
return undefined;
}
// when 75910
Value w12054(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74357 = c[0]; 
return Value(({ Value t175540 = ({ const Value t175538[] = {get(q2_74357, NM(268), SITE(110781)), Value(0.3), Value(0.6)}; call(G.ease_267, undefined, t175538, uint32_t(3)); }); (num(t175540) * (1.0 - num(({ const Value t175539[] = {get(q2_74357, NM(268), SITE(110782)), Value(0.85), Value(1.0)}; call(G.ease_267, undefined, t175539, uint32_t(3)); })))); }));
}
// pizza 78398
Value w12259(const Call& c) { (void)c;     Value p_75929 = c[0]; Value t179151 = c[1]; if (t179151.undef()) t179151 = Value(object()); Value s2_75930 = t179151; 
(void)({ const Value t179152 = p_75929; ({ const Value t179153[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.036), TX(12130)}; invoke(t179152, NM(61), SITE(113616), t179153, uint32_t(5)); }); });
if (truthy(get(s2_75930, NM(137), SITE(113617)))) {
{
(void)({ const Value t179154 = p_75929; ({ const Value t179155[] = {Value(0.33), Value(0.036), Value(function(w12260, "", 1, {}, 2)), Value(1.92)}; invoke(t179154, NM(638), SITE(113618), t179155, uint32_t(4)); }); });
Value n3_75931 = ({ const Value t179156 = get(s2_75930, NM(12), SITE(113619)); !t179156.none() ? t179156 : Value(3.0); });
{ double i_75933 = 0.0;
for (; less(Value(i_75933), n3_75931, 0); (i_75933 = (i_75933 + 1.0))) {
{
(void)({ const Value t179158 = p_75929; ({ const Value t179159[] = {listed({listed({Value((0.03 + (i_75933 * 0.09))), Value(0.036)}), listed({Value((0.12 + (i_75933 * 0.09))), Value(0.036)}), listed({Value((0.075 + (i_75933 * 0.09))), Value(0.055)})}), TX(12131)}; invoke(t179158, NM(124), SITE(113620), t179159, uint32_t(2)); }); });
(void)({ const Value t179160 = p_75929; ({ const Value t179161[] = {Value((0.075 + (i_75933 * 0.09))), Value(0.046), Value(0.007), TX(12132), Value(0.0)}; invoke(t179160, NM(171), SITE(113621), t179161, uint32_t(5)); }); });
}
} }
}
} else {
(void)({ const Value t179162 = p_75929; ({ const Value t179163[] = {TX(12133), Value(0.165), Value(0.008), Value(0.026), TX(3996)}; invoke(t179162, NM(174), SITE(113622), t179163, uint32_t(5)); }); });
}
return undefined;
}
// drainer 78644
Value w12296(const Call& c) { (void)c;     Value p_76055 = c[0]; Value t_76056 = c[1]; 
(void)({ const Value t179563 = p_76055; ({ const Value t179564[] = {Value(0.0), Value(0.34), Value(0.4)}; invoke(t179563, NM(239), SITE(113850), t179564, uint32_t(3)); }); });
for (Walk t179565(listed({Value((-1.0)), Value(1.0)})); t179565.next();) { Value d_76057 = t179565.now();
(void)({ const Value t179566 = p_76055; ({ const Value t179567[] = {Value((num(d_76057) * 0.24)), Value(0.04), Value(0.04), TX(660)}; invoke(t179566, NM(171), SITE(113851), t179567, uint32_t(4)); }); });
}
(void)({ const Value t179568 = p_76055; ({ const Value t179569[] = {Value((-0.26)), Value(0.06), Value(0.52), Value(0.42), ({ const Value t179570 = p_76055; ({ const Value t179571[] = {Value((-0.26)), Value(0.0), Value(0.26), Value(0.0), listed({Value(0.0), TX(12233)}), listed({Value(0.4), TX(12111)}), listed({Value(1.0), TX(12234)})}; invoke(t179570, NM(127), SITE(113852), t179571, uint32_t(7)); }); }), Value(1.0), Value(0.05)}; invoke(t179568, NM(61), SITE(113853), t179569, uint32_t(7)); }); });
(void)({ const Value t179572 = p_76055; ({ const Value t179573[] = {Value((-0.03)), Value(0.48), Value(0.06), Value(0.5), TX(4613)}; invoke(t179572, NM(61), SITE(113854), t179573, uint32_t(5)); }); });
(void)({ const Value t179574 = p_76055; ({ const Value t179575[] = {listed({listed({Value((-0.2)), Value(1.12)}), listed({Value(0.2), Value(1.12)}), listed({Value(0.04), Value(0.95)}), listed({Value((-0.04)), Value(0.95)})}), TX(1842)}; invoke(t179574, NM(124), SITE(113855), t179575, uint32_t(2)); }); });
return undefined;
}
// brick 78664
Value w12300(const Call& c) { (void)c;     Value p_76062 = c[0]; Value t179593 = c[1]; if (t179593.undef()) t179593 = TX(4089); Value c2_76063 = t179593; 
(void)({ const Value t179594 = p_76062; ({ const Value t179595[] = {Value(0.0), Value(0.0), Value(0.215), Value(0.065), c2_76063}; invoke(t179594, NM(61), SITE(113864), t179595, uint32_t(5)); }); });
(void)({ const Value t179596 = p_76062; ({ const Value t179597[] = {listed({listed({Value(0.01), Value(0.055)}), listed({Value(0.205), Value(0.055)})}), TX(5764), Value(0.008)}; invoke(t179596, NM(117), SITE(113865), t179597, uint32_t(3)); }); });
return undefined;
}
// function 78904
Value w12338(const Call& c) { (void)c;   const double L5_76154 = num(c.fn->held_()[0]); const Value R6_76152 = c.fn->held_()[1]; const bool late3_76155 = truthy(c.fn->held_()[2]);  Value p2_76160 = c[0]; 
{ double a2_76161 = (-0.3);
for (; (a2_76161 < (L5_76154 + 0.4)); (void)(a2_76161 = (a2_76161 + 0.55))) {
(void)({ const Value t179766 = p2_76160; ({ const Value t179767[] = {Value(a2_76161), Value((0.12 + (num(call(R6_76152, undefined, nullptr, uint32_t(0))) * 0.18))), Value(0.42), f12337(TX(12286), TX(12287), late3_76155), Value(0.0)}; invoke(t179766, NM(171), SITE(113972), t179767, uint32_t(5)); }); });
} }
(void)({ const Value t179768 = p2_76160; ({ const Value t179769[] = {Value(0.0), Value(0.0), Value(L5_76154), Value(0.2), f12337(TX(12288), TX(12289), late3_76155), Value(0.0)}; invoke(t179768, NM(61), SITE(113973), t179769, uint32_t(6)); }); });
for (Walk t179770(listed({listed({Value(0.5), TX(12290), TX(12291)}), listed({Value(1.35), TX(1943), TX(2)}), listed({Value(2.2), TX(4906), TX(12292)})})); t179770.next();) { const Value t179771 = listOf(t179770.now()); Value a2_76162 = element(t179771, 0.0); Value c2_76163 = element(t179771, 1.0); Value t_76164 = element(t179771, 2.0);
(void)({ const Value t179772 = p2_76160; ({ const Value t179773[] = {a2_76162, Value(0.18), Value(function(w12339, "", 1, {c2_76163, t_76164, Value(late3_76155)}, 2))}; invoke(t179772, NM(638), SITE(113974), t179773, uint32_t(3)); }); });
}
(void)({ const Value t179774 = p2_76160; ({ const Value t179775[] = {Value((L5_76154 * 0.56)), Value(0.2), Value(function(w12340, "", 1, {Value(late3_76155)}, 2))}; invoke(t179774, NM(638), SITE(113975), t179775, uint32_t(3)); }); });
(void)({ const Value t179776 = p2_76160; ({ const Value t179777[] = {Value((L5_76154 - 0.75)), Value(0.2), Value(function(w12341, "", 1, {}, 2))}; invoke(t179776, NM(638), SITE(113976), t179777, uint32_t(3)); }); });
{ double a2_76168 = 0.0;
for (; (a2_76168 < L5_76154); (void)(a2_76168 = (a2_76168 + 0.28))) {
{
Value c2_76169 = ({ Value t179779 = listed({TX(12290), TX(4979), TX(4906)}); element(t179779, Jmod(Jround((a2_76168 / 0.28)), 3.0)); });
(void)({ const Value t179780 = p2_76160; ({ const Value t179781[] = {listed({listed({Value(a2_76168), Value((1.52 + (0.05 * std::sin((a2_76168 * 2.0)))))}), listed({Value((a2_76168 + 0.16)), Value((1.52 + (0.05 * std::sin((a2_76168 * 2.0)))))}), listed({Value((a2_76168 + 0.08)), Value((1.38 + (0.05 * std::sin((a2_76168 * 2.0)))))})}), f12337(c2_76169, TX(12293), late3_76155), Value(0.0)}; invoke(t179780, NM(124), SITE(113977), t179781, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 81215
Value w12472(const Call& c) { Globals& G = *now_; (void)c;   const Value view10_76819 = c.fn->held_()[0];  Value p_76820 = c[0]; 
return ({ Obj* t181012 = object(2); copyInto(t181012, p_76820); t181012->put(NM(550), add(view10_76819, ({ const Value t181013[] = {Value((num(get(p_76820, NM(550), SITE(114693))) - num(view10_76819)))}; call(G.squeeze_2626, undefined, t181013, uint32_t(1)); }))); Value{t181012}; });
}
// constructor 81572
Value w12487(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_76879 = c[0]; 
(void)({ const Value t181166 = w_76879; set(self, NM(4), t181166, SITE(114848)); t181166; });
(void)({ const Value t181168 = ({ const Value t181167[] = {w_76879}; construct(G.Waters_1086, t181167, uint32_t(1)); }); set(self, NM(561), t181168, SITE(114849)); t181168; });
(void)({ const Value t181169 = Value(array()); set(self, NM(555), t181169, SITE(114850)); t181169; });
(void)({ const Value t181170 = construct(global(NM(653), SITE(114851)), nullptr, uint32_t(0)); set(self, NM(3266), t181170, SITE(114852)); t181170; });
(void)({ const Value t181171 = get(get(w_76879, NM(104), SITE(114853)), NM(649), SITE(114854)); set(self, NM(619), t181171, SITE(114855)); t181171; });
(void)({ const Value t181174 = ({ const Value t181172 = G.Z3_2646; ({ const Value t181173[] = {Value(function(w12488, "", 0, {}, 2))}; invoke(t181172, NM(16), SITE(114856), t181173, uint32_t(1)); }); }); set(self, NM(866), t181174, SITE(114857)); t181174; });
(void)({ const double t181175 = 0.0; set(self, NM(116), Value(t181175), SITE(114858)); t181175; });
return self;
}
// gorge 81588
Value w12490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_76885 = c[0]; Value X_76886 = c[1]; Value z_76887 = c[2]; Value side8_76888 = c[3]; 
double id_76889 = double(i32(num(get(b_76885, NM(103), SITE(114867)))) | i32(0.0)); double half6_76890 = ({ double t181187 = (num(get(b_76885, NM(85), SITE(114868))) / 2.0); (t181187 + ((num(z_76887) - 60.0) * 0.06)); });
if (({ double t181189 = std::fabs((num(X_76886) - (num(({ Value t181188 = get(b_76885, NM(103), SITE(114869)); add(t181188, get(b_76885, NM(101), SITE(114870))); })) / 2.0))); (t181189 > (((half6_76890 * 2.3) + (0.5 * num(z_76887))) + 70.0)); })) {
return Value(0.0);
}
double sg_76891 = (less(side8_76888, Value(0.0), 1) ? 20.0 : 0.0); Value zz_76892 = (less(side8_76888, Value(0.0), 1) ? Value((num(z_76887) - 13.0)) : z_76887);
Value T6_76893 = ({ const Value t181191 = self; Value t181190 = get(t181191, NM(3267), SITE(114871)); if (!truthy(t181190)) { t181190 = construct(global(NM(653), SITE(114873)), nullptr, uint32_t(0)); set(t181191, NM(3267), t181190, SITE(114872)); } t181190; }); Value t_76894 = ({ const Value t181192 = T6_76893; ({ const Value t181193[] = {Value(({ double t181194 = ((id_76889 * 2.0) + (less(side8_76888, Value(0.0), 1) ? 1.0 : 0.0)); (t181194 + (truthy(side8_76888) ? 0.0 : 0.5)); }))}; invoke(t181192, NM(75), SITE(114874), t181193, uint32_t(1)); }); });
if (!truthy(t_76894)) {
{
if (less(get(T6_76893, NM(111), SITE(114875)), Value(40.0), 1)) {
(void)({ const Value t181195 = T6_76893; invoke(t181195, NM(478), SITE(114876), nullptr, uint32_t(0)); });
}
(void)({ const Value t181196 = T6_76893; ({ const Value t181197[] = {Value(({ double t181198 = ((id_76889 * 2.0) + (less(side8_76888, Value(0.0), 1) ? 1.0 : 0.0)); (t181198 + (truthy(side8_76888) ? 0.0 : 0.5)); })), (t_76894 = Value(array()))}; invoke(t181196, NM(76), SITE(114877), t181197, uint32_t(2)); }); });
}
}
Value u_76895 = (less(z_76887, Value(400.0), 0) ? z_76887 : Value((400.0 + ((num(z_76887) - 400.0) / 6.0)))); double i_76896 = std::floor(num(u_76895)); Value g0_76897 = ({ const Value t181200 = t_76894; const Value t181201 = Value(i_76896); Value t181199 = element(t181200, t181201); if (!truthy(t181199)) { t181199 = ({ const Value t181202 = self; ({ const Value t181203[] = {b_76885, Value(((i_76896 < 400.0) ? i_76896 : (400.0 + ((i_76896 - 400.0) * 6.0)))), side8_76888}; invoke(t181202, NM(3268), SITE(114878), t181203, uint32_t(3)); }); }); put(t181200, t181201, t181199); } t181199; }); Value g1_76898 = ({ const Value t181205 = t_76894; const Value t181206 = Value((i_76896 + 1.0)); Value t181204 = element(t181205, t181206); if (!truthy(t181204)) { t181204 = ({ const Value t181207 = self; ({ const Value t181208[] = {b_76885, Value((((i_76896 + 1.0) < 400.0) ? (i_76896 + 1.0) : (400.0 + ((i_76896 - 399.0) * 6.0)))), side8_76888}; invoke(t181207, NM(3268), SITE(114879), t181208, uint32_t(3)); }); }); put(t181205, t181206, t181204); } t181204; }); double w_76899 = (num(u_76895) - i_76896); double dx_76900 = ({ double t181211 = (num(X_76886) - (num(({ Value t181209 = get(b_76885, NM(103), SITE(114880)); add(t181209, get(b_76885, NM(101), SITE(114881))); })) / 2.0)); (t181211 - num(({ const Value t181210[] = {element(g0_76897, 0.0), element(g1_76898, 0.0), Value(w_76899)}; call(G.mix3_265, undefined, t181210, uint32_t(3)); }))); }); double e_76901 = ((dx_76900 < 0.0) ? 1.0 : 4.0);
Value wide4_76902 = ({ const Value t181212[] = {element(g0_76897, e_76901), element(g1_76898, e_76901), Value(w_76899)}; call(G.mix3_265, undefined, t181212, uint32_t(3)); }); Value floor9_76903 = ({ const Value t181213[] = {element(g0_76897, (e_76901 + 1.0)), element(g1_76898, (e_76901 + 1.0)), Value(w_76899)}; call(G.mix3_265, undefined, t181213, uint32_t(3)); }); Value pow_76904 = ({ const Value t181214[] = {element(g0_76897, (e_76901 + 2.0)), element(g1_76898, (e_76901 + 2.0)), Value(w_76899)}; call(G.mix3_265, undefined, t181214, uint32_t(3)); }); double n3_76905 = ((1730.0 + ((dx_76900 < 0.0) ? 0.0 : 10.0)) + sg_76891); double lz_76906 = std::log(Jmax(20.0, num(zz_76892))); Value near14_76907 = ({ const Value t181215[] = {zz_76892, Value(32.0), Value(52.0)}; call(G.ease_267, undefined, t181215, uint32_t(3)); }); double t__76908 = (1.0 - ((std::fabs(dx_76900) + ({ Value t181220 = ({ const Value t181216[] = {zz_76892, Value(35.0), Value(42.0)}; call(G.ease_267, undefined, t181216, uint32_t(3)); }); (num(t181220) * ({ double t181219 = (2.8 * num(({ const Value t181217[] = {Value(id_76889), Value((n3_76905 + 18.0)), Value((num(zz_76892) / 13.0))}; call(G.noise_269, undefined, t181217, uint32_t(3)); }))); (t181219 + (1.7 * num(({ const Value t181218[] = {Value(id_76889), Value((n3_76905 + 19.0)), Value((num(zz_76892) / 5.5))}; call(G.noise_269, undefined, t181218, uint32_t(3)); })))); })); })) / num(wide4_76902))); double lip_76909 = ((less(get(b_76885, NM(693), SITE(114883)), Value(15.0), 0) || equal(get(get(get(self, NM(4), SITE(114884)), NM(104), SITE(114885)), NM(80), SITE(114886)), TX(48))) ? 0.0 : ({ double t181226 = ({ double t181225 = ({ Value t181223 = ({ const Value t181221[] = {zz_76892, Value(37.0), Value(43.0)}; call(G.ease_267, undefined, t181221, uint32_t(3)); }); (num(t181223) * (1.0 - num(({ const Value t181222[] = {zz_76892, Value(150.0), Value(230.0)}; call(G.ease_267, undefined, t181222, uint32_t(3)); })))); }); (t181225 * Jmax(0.0, (0.8 + (4.6 * num(({ const Value t181224[] = {Value(id_76889), Value((n3_76905 + 20.0)), Value((num(zz_76892) / 10.0))}; call(G.noise_269, undefined, t181224, uint32_t(3)); })))))); }); (t181226 / num(get(b_76885, NM(693), SITE(114882)))); }));
if ((t__76908 <= 0.0)) {
{
double q2_76925 = (1.0 + ((t__76908 * num(wide4_76902)) / 15.0));
return Value(((q2_76925 > 0.0) ? ((lip_76909 * q2_76925) * q2_76925) : 0.0));
}
}
double arm3_76910 = ({ double t181232 = (Jhypot(num(({ const Value t181227[] = {Value(id_76889), Value((n3_76905 + 2.0)), Value(({ double t181230 = ((lz_76906 * 2.9) + (1.5 * num(({ const Value t181228[] = {Value(id_76889), Value((n3_76905 + 11.0)), Value((lz_76906 * 1.35))}; call(G.noise_269, undefined, t181228, uint32_t(3)); })))); (t181230 + (0.22 * num(({ const Value t181229[] = {Value(id_76889), Value((n3_76905 + 3.0)), Value((num(X_76886) / 26.0))}; call(G.noise_269, undefined, t181229, uint32_t(3)); })))); }))}; call(G.noise_269, undefined, t181227, uint32_t(3)); })), 0.16) - 0.16); (t181232 - (0.3 * (1.0 - num(({ const Value t181231[] = {Value(t__76908), Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t181231, uint32_t(3)); }))))); }); double r4_76911 = (arm3_76910 / (0.21 + (0.12 * t__76908))); double g_76912 = ({ double t181235 = (std::exp(((-r4_76911) * r4_76911)) * num(near14_76907)); (t181235 * (0.12 + (0.95 * num(({ const Value t181233[] = {({ const Value t181234[] = {Value(id_76889), Value((n3_76905 + 9.0)), Value((lz_76906 * 2.3))}; call(G.noise_269, undefined, t181234, uint32_t(3)); }), Value((-0.45)), Value(0.5)}; call(G.ease_267, undefined, t181233, uint32_t(3)); }))))); }); Value v_76913 = ({ const Value t181236[] = {Value(({ double t181237 = (t__76908 + (((((0.42 * g_76912) - (0.06 * num(near14_76907))) * t__76908) * (1.0 - t__76908)) * 2.0)); (t181237 / (1.0 - num(floor9_76903))); }))}; call(G.clamp4_264, undefined, t181236, uint32_t(1)); });
bool dry6_76914 = equal(get(get(get(self, NM(4), SITE(114887)), NM(104), SITE(114888)), NM(80), SITE(114889)), TX(48));
if (((dry6_76914 && less(get(b_76885, NM(693), SITE(114890)), Value(5.0), 1)) && less(near14_76907, Value(0.99), 1))) {
{
double y2_76926 = Jmax(0.0, ({ double t181239 = ((((t__76908 * num(wide4_76902)) * 0.9) + (7.0 * g_76912)) - 1.5); (t181239 + (1.2 * num(({ const Value t181238[] = {Value(id_76889), Value((n3_76905 + 6.0)), Value((num(X_76886) / 14.0)), Value((num(z_76887) / 17.0))}; call(G.noise2_270, undefined, t181238, uint32_t(4)); })))); })); Value D11_76927 = get(b_76885, NM(693), SITE(114891)); double k2_76928 = (0.66 + (0.06 * num(({ const Value t181240[] = {Value(id_76889), Value((n3_76905 + 14.0)), Value((lz_76906 * 5.0))}; call(G.noise_269, undefined, t181240, uint32_t(3)); }))));
double cut3_76929 = ({ double t181247 = ({ double t181242 = (0.46 * num(D11_76927)); Jmin(t181242, (3.0 + (1.6 * num(({ const Value t181241[] = {Value(id_76889), Value((n3_76905 + 20.0)), Value((lz_76906 * 7.0))}; call(G.noise_269, undefined, t181241, uint32_t(3)); }))))); }); (t181247 * num(({ const Value t181243[] = {({ Value t181246 = ({ const Value t181244[] = {Value(id_76889), Value((n3_76905 + 21.0)), Value((lz_76906 * 4.3))}; call(G.noise_269, undefined, t181244, uint32_t(3)); }); add(t181246, Value((0.35 * num(({ const Value t181245[] = {Value(id_76889), Value((n3_76905 + 22.0)), Value((lz_76906 * 15.0))}; call(G.noise_269, undefined, t181245, uint32_t(3)); }))))); }), Value((-0.22)), Value(0.12)}; call(G.ease_267, undefined, t181243, uint32_t(3)); }))); });
double h5_76930 = ((cut3_76929 * num(({ const Value t181248[] = {Value(y2_76926), Value(0.0), Value(1.3)}; call(G.ease_267, undefined, t181248, uint32_t(3)); }))) + (Jmax(0.0, (y2_76926 - 1.0)) * k2_76928));
if (less(D11_76927, Value(34.0), 1)) {
{
double A3_76932 = (num(D11_76927) * (0.45 + (0.06 * num(({ const Value t181249[] = {Value(id_76889), Value((n3_76905 + 16.0)), Value((lz_76906 * 2.0))}; call(G.noise_269, undefined, t181249, uint32_t(3)); }))))); double bench2_76933 = (9.0 + (5.0 * num(({ const Value t181250[] = {Value(id_76889), Value((n3_76905 + 17.0)), Value((lz_76906 * 4.0))}; call(G.noise_269, undefined, t181250, uint32_t(3)); }))));
if ((h5_76930 > A3_76932)) {
(void)(h5_76930 = ((A3_76932 + (Jmax(0.0, ((y2_76926 - (A3_76932 / k2_76928)) - bench2_76933)) * k2_76928)) + (0.06 * Jmin(bench2_76933, (y2_76926 - (A3_76932 / k2_76928))))));
}
}
}
(void)({ const double t181251 = 0.0; set(self, NM(3269), Value(t181251), SITE(114892)); t181251; });
double q2_76931 = (h5_76930 / num(D11_76927));
return Value(((q2_76931 < 0.86) ? q2_76931 : (0.86 + (0.14 * (1.0 - std::exp(((-(q2_76931 - 0.86)) / 0.14)))))));
}
}
double edge8_76915 = (({ double t181252 = (num(v_76913) * num(v_76913)); (t181252 / num(add(v_76913, Value(0.15)))); }) * 1.15);
Value f3_76916 = Value((1.0 - Jpow((1.0 - edge8_76915), num(pow_76904))));
if (less(get(b_76885, NM(693), SITE(114893)), Value((dry6_76914 ? 9.0 : 18.0)), 1)) {
{
double H7_76934 = (dry6_76914 ? 11.0 : 19.0); double T03_76935 = ((dx_76900 < 0.0) ? 7.0 : 14.0); Value s2_76937 = ({ double t181255 = (({ Value t181253 = f3_76916; (num(t181253) * num(get(b_76885, NM(693), SITE(114894)))); }) / H7_76934); add(Value(t181255), ({ const Value t181254[] = {element(g0_76897, T03_76935), element(g1_76898, T03_76935), Value(w_76899)}; call(G.mix3_265, undefined, t181254, uint32_t(3)); })); }); double i2_76938 = std::floor(num(s2_76937)); double u2_76939 = (num(s2_76937) - i2_76938); double k2_76940 = ({ double t181259 = (num(near14_76907) * num((dry6_76914 ? Value((1.0 - num(({ const Value t181256[] = {zz_76892, Value(120.0), Value(210.0)}; call(G.ease_267, undefined, t181256, uint32_t(3)); })))) : ({ const Value t181257[] = {get(b_76885, NM(693), SITE(114895)), Value(18.0), Value(40.0)}; call(G.ease_267, undefined, t181257, uint32_t(3)); })))); (t181259 * (1.0 - num(({ const Value t181258[] = {f3_76916, Value(0.8), Value(0.95)}; call(G.ease_267, undefined, t181258, uint32_t(3)); })))); });
if ((k2_76940 > 0.0)) {
(void)(f3_76916 = ({ Value t181268 = f3_76916; add(t181268, Value(({ double t181267 = (({ double t181266 = (k2_76940 * num(({ const Value t181260[] = {({ const Value t181261[] = {element(g0_76897, f12491(i2_76938, T03_76935)), element(g1_76898, f12491(i2_76938, T03_76935)), Value(w_76899)}; call(G.mix3_265, undefined, t181261, uint32_t(3)); }), ({ const Value t181262[] = {element(g0_76897, f12491((i2_76938 + 1.0), T03_76935)), element(g1_76898, f12491((i2_76938 + 1.0), T03_76935)), Value(w_76899)}; call(G.mix3_265, undefined, t181262, uint32_t(3)); }), ({ const Value t181263[] = {Value(u2_76939), Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t181263, uint32_t(3)); })}; call(G.mix3_265, undefined, t181260, uint32_t(3)); }))); (t181266 * (num((dry6_76914 ? ({ const Value t181264[] = {Value(u2_76939), Value(0.32), Value(0.68)}; call(G.ease_267, undefined, t181264, uint32_t(3)); }) : ({ const Value t181265[] = {Value(u2_76939), Value(0.13), Value(0.87)}; call(G.ease_267, undefined, t181265, uint32_t(3)); }))) - u2_76939)); }) * H7_76934); (t181267 / num(get(b_76885, NM(693), SITE(114896)))); }))); }));
}
}
}
double mid6_76917 = ({ double t181269 = (4.0 * num(f3_76916)); (t181269 * (1.0 - num(f3_76916))); });
(void)(f3_76916 = ({ const Value t181270[] = {Value(({ double t181282 = ({ Value t181278 = ({ Value t181274 = f3_76916; add(t181274, Value((mid6_76917 * ({ double t181273 = (0.1 * num(({ const Value t181271[] = {Value(id_76889), Value((n3_76905 + 6.0)), Value((dx_76900 / 12.0)), Value((num(z_76887) / 34.0))}; call(G.noise2_270, undefined, t181271, uint32_t(4)); }))); (t181273 + (0.05 * num(({ const Value t181272[] = {Value(id_76889), Value((n3_76905 + 7.0)), Value((dx_76900 / 9.0)), Value((num(z_76887) / 27.0))}; call(G.noise2_270, undefined, t181272, uint32_t(4)); })))); })))); }); (num(t181278) - ({ double t181277 = ((0.16 * g_76912) * num(({ const Value t181275[] = {v_76913, Value(0.5), Value(0.8)}; call(G.ease_267, undefined, t181275, uint32_t(3)); }))); (t181277 * (1.0 - num(({ const Value t181276[] = {v_76913, Value(0.82), Value(1.0)}; call(G.ease_267, undefined, t181276, uint32_t(3)); })))); })); }); (t181282 - ({ double t181281 = (0.025 * num(add(Value(1.0), ({ const Value t181279[] = {Value(id_76889), Value((n3_76905 + 8.0)), Value((num(X_76886) / 17.0)), Value((num(z_76887) / 23.0))}; call(G.noise2_270, undefined, t181279, uint32_t(4)); })))); (t181281 * num(({ const Value t181280[] = {v_76913, Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t181280, uint32_t(3)); }))); })); }))}; call(G.clamp4_264, undefined, t181270, uint32_t(1)); }));
(void)({ const double t181283 = 0.0; set(self, NM(3269), Value(t181283), SITE(114897)); t181283; });
if (truthy(({ const Value t181285 = ({ const bool t181284 = less(get(b_76885, NM(693), SITE(114898)), Value(18.0), 0); t181284 ? Value(t181284) : get(b_76885, NM(137), SITE(114899)); }); truthy(t181285) ? t181285 : Value(less(near14_76907, Value(0.5), 0)); }))) {
return Value(Jmax(num(f3_76916), lip_76909));
}
double some2_76918 = (num(({ const Value t181286[] = {add(({ Value t181289 = ({ const Value t181287[] = {Value(id_76889), Value((n3_76905 + 13.0)), Value(((lz_76906 * 3.1) + 5.0))}; call(G.noise_269, undefined, t181287, uint32_t(3)); }); add(t181289, Value((0.5 * num(({ const Value t181288[] = {Value(id_76889), Value((n3_76905 + 14.0)), Value((lz_76906 * 8.7))}; call(G.noise_269, undefined, t181288, uint32_t(3)); }))))); }), Value((0.8 * (g_76912 - 0.2)))), Value((-0.4)), Value(0.4)}; call(G.ease_267, undefined, t181286, uint32_t(3)); })) * num(near14_76907)); double out10_76919 = Jmin(14.0, Jmax(0.0, ((num(floor9_76903) * num(wide4_76902)) - 9.0))); Value y_76920 = ({ Value t181294 = ({ double t181292 = ({ double t181290 = (num(wide4_76902) * (1.0 - num(floor9_76903))); (t181290 - (t__76908 * num(wide4_76902))); }); add(Value(t181292), ({ const Value t181291[] = {Value((-26.0)), Value(out10_76919), Value(some2_76918)}; call(G.mix3_265, undefined, t181291, uint32_t(3)); })); }); add(t181294, Value((1.6 * num(({ const Value t181293[] = {Value(id_76889), Value((n3_76905 + 15.0)), Value((num(X_76886) / 9.0)), Value((num(z_76887) / 11.0))}; call(G.noise2_270, undefined, t181293, uint32_t(4)); }))))); });
if (less(y_76920, Value(0.0), 2)) {
return Value(Jmax(num(f3_76916), lip_76909));
}
double h4_76921 = ({ double t181295 = (0.62 * num(y_76920)); (t181295 + ((0.0022 * num(y_76920)) * num(y_76920))); }); double hw_76922 = ({ double t181296 = (1.0 - num(f3_76916)); (t181296 * num(get(b_76885, NM(693), SITE(114900)))); });
if (((h4_76921 <= (hw_76922 - 1.5)) || (h4_76921 > ((0.55 * num(get(b_76885, NM(693), SITE(114901)))) + 6.0)))) {
return Value(Jmax(num(f3_76916), lip_76909));
}
Value k_76923 = ({ const Value t181297[] = {Value((h4_76921 - hw_76922)), Value((-1.5)), Value(2.5)}; call(G.ease_267, undefined, t181297, uint32_t(3)); }); double top3_76924 = (1.0 - num(({ const Value t181298[] = {Value(h4_76921), Value((0.4 * num(get(b_76885, NM(693), SITE(114902))))), Value((0.55 * num(get(b_76885, NM(693), SITE(114903)))))}; call(G.ease_267, undefined, t181298, uint32_t(3)); })));
(void)({ const double t181303 = ({ double t181302 = ({ double t181300 = (num(k_76923) * top3_76924); (t181300 * num(({ const Value t181299[] = {y_76920, Value(0.0), Value(6.0)}; call(G.ease_267, undefined, t181299, uint32_t(3)); }))); }); (t181302 * (1.0 - num(({ const Value t181301[] = {zz_76892, Value(170.0), Value(260.0)}; call(G.ease_267, undefined, t181301, uint32_t(3)); })))); }); set(self, NM(3269), Value(t181303), SITE(114904)); t181303; });
return ((h4_76921 > hw_76922) ? Value((1.0 - ({ Value t181305 = ({ const Value t181304[] = {Value(hw_76922), Value(h4_76921), Value(top3_76924)}; call(G.mix3_265, undefined, t181304, uint32_t(3)); }); (num(t181305) / num(get(b_76885, NM(693), SITE(114905)))); }))) : f3_76916);
}
// set3 82094
Value w12543(const Call& c) { (void)c;     Value n3_77291 = c[0]; Value f3_77292 = c[1]; 
return ({ const Value t181955 = global(NM(122), SITE(115321)); ({ const Value t181956[] = {made(SHAPE(6), {n3_77291}), Value(function(w12544, "", 2, {f3_77292}, 2))}; invoke(t181955, NM(123), SITE(115322), t181956, uint32_t(2)); }); });
}
// function 88529
Value w12717(const Call& c) { (void)c;     Value R7_78336 = c[0]; 
return ({ const Value t184642 = get(R7_78336, NM(1118), SITE(116932)); truthy(t184642) ? t184642 : Value(0.0); });
}
// function 89232
Value w12787(const Call& c) { Globals& G = *now_; (void)c;   const double t_78592 = num(c.fn->held_()[0]);  Value e_78595 = c[0]; 
double u_78596 = (t_78592 + ((num(e_78595) * G.TAU7_1029) / 8.0));
return listed({listed({Value((3.0 - (std::cos(u_78596) * 0.75))), Value((1.5 - (std::sin(u_78596) * 0.75)))}), listed({Value((3.0 + (std::cos(u_78596) * 0.75))), Value((1.5 + (std::sin(u_78596) * 0.75)))})});
}
// disc2 89451
Value f12812(double a2_78729, Value P15_78726) { 
(void)({ const Value t185387 = P15_78726; ({ const Value t185388[] = {Value((a2_78729 - 0.16)), Value(0.1), Value(0.32), Value(0.12), listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t185387, NM(488), SITE(117429), t185388, uint32_t(5)); }); });
(void)({ const Value t185389 = P15_78726; ({ const Value t185390[] = {listed({listed({listed({Value(a2_78729), Value(0.2)}), listed({Value((a2_78729 + 0.04)), Value(0.5)})})}), listed({Value(150.0), Value(100.0), Value(60.0)}), Value(1.2)}; invoke(t185389, NM(210), SITE(117430), t185390, uint32_t(3)); }); });
return undefined;
}
// hexed 89938
Value w12850(const Call& c) { (void)c;     Value h4_78857 = c[0]; 
return ({ const Value t185710 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t185711[] = {Value(function(w12851, "", 1, {h4_78857}, 2))}; invoke(t185710, NM(16), SITE(117618), t185711, uint32_t(1)); }); });
}
// ridge3 93193
Value w13122(const Call& c) { Globals& G = *now_; (void)c;     Value sd_80146 = c[0]; Value k_80147 = c[1]; Value x_80148 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t188893[] = {sd_80146, k_80147, x_80148}; call(G.noise_269, undefined, t188893, uint32_t(3)); })))));
}
// beds 93774
Value w13158(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80294 = c[0]; Value P15_80295 = c[1]; Value l_80296 = c[2]; Value q2_80297 = c[3]; Value t189089 = c[4]; if (t189089.undef()) t189089 = Value(6.0); Value n3_80298 = t189089; Value t189090 = c[5]; if (t189090.undef()) t189090 = Value(0.3); Value al_80299 = t189090; 
(void)({ const Value t189091 = P15_80295; ({ const Value t189092[] = {l_80296, ({ const Value t189093 = K2_80294; ({ const Value t189094[] = {q2_80297, Value(0.3)}; invoke(t189093, NM(512), SITE(119673), t189094, uint32_t(2)); }); })}; invoke(t189091, NM(487), SITE(119674), t189092, uint32_t(2)); }); });
Value xs_80300 = ({ const Value t189095 = l_80296; ({ const Value t189096[] = {Value(function(w13159, "", 1, {}, 2))}; invoke(t189095, NM(16), SITE(119675), t189096, uint32_t(1)); }); }); Value ys_80301 = ({ const Value t189097 = l_80296; ({ const Value t189098[] = {Value(function(w13160, "", 1, {}, 2))}; invoke(t189097, NM(16), SITE(119676), t189098, uint32_t(1)); }); }); double a2_80302 = num(({ const Value t189099 = global(NM(14), SITE(119677)); ({ Arr* t189100 = array(1); spread(t189100, xs_80300); const Value t189100r = invoke(t189099, NM(134), SITE(119678), t189100->a, uint32_t(t189100->n)); keep(t189100); t189100r; }); })); double b_80303 = num(({ const Value t189101 = global(NM(14), SITE(119679)); ({ Arr* t189102 = array(1); spread(t189102, xs_80300); const Value t189102r = invoke(t189101, NM(130), SITE(119680), t189102->a, uint32_t(t189102->n)); keep(t189102); t189102r; }); })); double y02_80304 = num(({ const Value t189103 = global(NM(14), SITE(119681)); ({ Arr* t189104 = array(1); spread(t189104, ys_80301); const Value t189104r = invoke(t189103, NM(134), SITE(119682), t189104->a, uint32_t(t189104->n)); keep(t189104); t189104r; }); })); double y12_80305 = num(({ const Value t189105 = global(NM(14), SITE(119683)); ({ Arr* t189106 = array(1); spread(t189106, ys_80301); const Value t189106r = invoke(t189105, NM(130), SITE(119684), t189106->a, uint32_t(t189106->n)); keep(t189106); t189106r; }); })); Value c2_80306 = get(K2_80294, NM(186), SITE(119685));
(void)({ const Value t189107 = c2_80306; invoke(t189107, NM(35), SITE(119686), nullptr, uint32_t(0)); });
(void)({ const Value t189108 = P15_80295; ({ const Value t189109[] = {l_80296}; invoke(t189108, NM(314), SITE(119687), t189109, uint32_t(1)); }); });
(void)({ const Value t189110 = c2_80306; invoke(t189110, NM(121), SITE(119688), nullptr, uint32_t(0)); });
{ double e_80309 = 0.0;
for (; less(Value(e_80309), n3_80298, 0); (e_80309 = (e_80309 + 1.0))) {
{
double u_80310 = (({ double t189113 = e_80309; (t189113 + (0.5 * num(({ const Value t189112[] = {n3_80298, Value(e_80309)}; call(G.hash_268, undefined, t189112, uint32_t(2)); })))); }) / num(n3_80298)); Value y_80311 = ({ const Value t189114[] = {Value(y02_80304), Value(y12_80305), Value(u_80310)}; call(G.mix3_265, undefined, t189114, uint32_t(3)); }); double h4_80312 = ({ double t189116 = ((y12_80305 - y02_80304) / num(n3_80298)); (t189116 * (0.24 + (0.3 * num(({ const Value t189115[] = {Value(e_80309), n3_80298}; call(G.hash_268, undefined, t189115, uint32_t(2)); }))))); }); Value p_80313 = Value(array());
{ double k_80314 = 0.0;
for (; (k_80314 <= 8.0); (k_80314 = (k_80314 + 1.0))) {
(void)({ const Value t189118 = p_80313; ({ const Value t189119[] = {listed({({ const Value t189120[] = {Value(a2_80302), Value(b_80303), Value((k_80314 / 8.0))}; call(G.mix3_265, undefined, t189120, uint32_t(3)); }), ({ Value t189122 = add(y_80311, Value(h4_80312)); add(t189122, Value((((y12_80305 - y02_80304) * 0.012) * (num(({ const Value t189121[] = {Value(e_80309), Value(k_80314)}; call(G.hash_268, undefined, t189121, uint32_t(2)); })) - 0.5)))); })})}; invoke(t189118, NM(2), SITE(119689), t189119, uint32_t(1)); }); });
} }
{ double k_80315 = 8.0;
for (; (k_80315 >= 0.0); (k_80315 = (k_80315 - 1.0))) {
(void)({ const Value t189124 = p_80313; ({ const Value t189125[] = {listed({({ const Value t189126[] = {Value(a2_80302), Value(b_80303), Value((k_80315 / 8.0))}; call(G.mix3_265, undefined, t189126, uint32_t(3)); }), add(y_80311, Value((((y12_80305 - y02_80304) * 0.012) * (num(({ const Value t189127[] = {Value(e_80309), Value(k_80315), Value(1.0)}; call(G.hash_268, undefined, t189127, uint32_t(3)); })) - 0.5))))})}; invoke(t189124, NM(2), SITE(119690), t189125, uint32_t(1)); }); });
} }
(void)({ const Value t189128 = P15_80295; ({ const Value t189129[] = {p_80313}; invoke(t189128, NM(314), SITE(119691), t189129, uint32_t(1)); }); });
(void)({ const Value t189134 = ({ const Value t189130 = K2_80294; ({ const Value t189131[] = {({ const Value t189132 = get(K2_80294, NM(207), SITE(119692)); ({ const Value t189133[] = {(truthy(double(i32(e_80309) & i32(1.0))) ? listed({Value(232.0), Value(190.0), Value(156.0)}) : listed({Value(132.0), Value(66.0), Value(52.0)}))}; invoke(t189132, NM(193), SITE(119693), t189133, uint32_t(1)); }); }), Value((num(al_80299) * (0.3 + (0.7 * num(get(get(K2_80294, NM(207), SITE(119694)), NM(502), SITE(119695)))))))}; invoke(t189130, NM(479), SITE(119696), t189131, uint32_t(2)); }); }); set(c2_80306, NM(27), t189134, SITE(119697)); t189134; });
(void)({ const Value t189135 = c2_80306; invoke(t189135, NM(204), SITE(119698), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t189136 = c2_80306; invoke(t189136, NM(40), SITE(119699), nullptr, uint32_t(0)); });
return undefined;
}
// function 94525
Value w13230(const Call& c) { (void)c;   const Value K2_80751 = c.fn->held_()[0]; const Value P15_80754 = c.fn->held_()[1];  const Value t190435 = listOf(c[0]); Value a2_80770 = element(t190435, 0.0); Value b_80771 = element(t190435, 1.0); Value e_80772 = c[1]; 
return ({ const Value t190436 = get(K2_80751, NM(186), SITE(120469)); const Value t190437 = element(t190436, (truthy(e_80772) ? TX(257) : TX(258))); ({ const Value t190438[] = {({ const Value t190439 = P15_80754; ({ const Value t190440[] = {a2_80770}; invoke(t190439, NM(481), SITE(120470), t190440, uint32_t(1)); }); }), ({ const Value t190441 = P15_80754; ({ const Value t190442[] = {b_80771}; invoke(t190441, NM(485), SITE(120471), t190442, uint32_t(1)); }); })}; call(t190437, t190436, t190438, uint32_t(2)); }); });
}
// sternwheeler 94672
Value w13243(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80847 = c[0]; Value i_80848 = c[1]; Value T6_80849 = c[2]; 
Value o_80850 = ({ const Value t190690[] = {K2_80847, i_80848, T6_80849, Value(2.6), Value(900.0)}; call(G.afloat2_2722, undefined, t190690, uint32_t(5)); });
if (!truthy(o_80850)) {
return undefined;
}
Value P15_80851 = ({ const Value t190691[] = {K2_80847, get(o_80850, NM(807), SITE(120636)), made(SHAPE(1891), {get(o_80850, NM(370), SITE(120637)), Value(Jmax(1.0, (1.5 / num(get(o_80850, NM(302), SITE(120638))))))})}; call(G.kit3_3000, undefined, t190691, uint32_t(3)); }); Value W9_80852 = listed({Value(238.0), Value(236.0), Value(228.0)});
(void)({ const Value t190692 = P15_80851; ({ const Value t190693[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(1.5)}), listed({Value(17.0), Value(1.6)}), listed({Value(20.0), Value(2.0)}), listed({Value(18.0), Value(0.0)})}), W9_80852}; invoke(t190692, NM(487), SITE(120639), t190693, uint32_t(2)); }); });
(void)({ const Value t190694 = P15_80851; ({ const Value t190695[] = {Value((-15.0)), Value(1.5), Value(28.0), Value(2.6), W9_80852}; invoke(t190694, NM(488), SITE(120640), t190695, uint32_t(5)); }); });
(void)({ const Value t190696 = P15_80851; ({ const Value t190697[] = {Value((-13.0)), Value(4.1), Value(23.0), Value(2.4), W9_80852}; invoke(t190696, NM(488), SITE(120641), t190697, uint32_t(5)); }); });
(void)({ const Value t190698 = P15_80851; ({ const Value t190699[] = {Value((-3.0)), Value(6.5), Value(10.0), Value(2.2), W9_80852}; invoke(t190698, NM(488), SITE(120642), t190699, uint32_t(5)); }); });
for (Walk t190700(listed({listed({Value((-14.0)), Value(2.2), Value(10.0)}), listed({Value((-12.0)), Value(4.8), Value(8.0)}), listed({Value((-2.0)), Value(7.0), Value(4.0)})})); t190700.next();) { const Value t190701 = listOf(t190700.now()); Value a2_80854 = element(t190701, 0.0); Value b_80855 = element(t190701, 1.0); Value n3_80856 = element(t190701, 2.0);
(void)({ const Value t190702 = P15_80851; ({ const Value t190703[] = {a2_80854, b_80855, n3_80856, Value(1.0), Value(2.7), Value(0.0), Value(1.5), Value(1.2), add(get(i_80848, NM(516), SITE(120643)), n3_80856), made(SHAPE(519), {Value(0.95)})}; invoke(t190702, NM(495), SITE(120644), t190703, uint32_t(10)); }); });
}
for (Walk t190704(listed({Value(4.1), Value(6.5)})); t190704.next();) { Value b_80857 = t190704.now();
(void)({ const Value t190705 = P15_80851; ({ const Value t190706[] = {({ Arr* t190707 = array(3); t190707->push(listed({listed({Value((-16.0)), b_80857}), listed({Value(14.0), b_80857})})); t190707->push(listed({listed({Value((-16.0)), add(b_80857, Value(0.9))}), listed({Value(14.0), add(b_80857, Value(0.9))})})); spread(t190707, ({ const Value t190708 = global(NM(122), SITE(120645)); ({ const Value t190709[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w13244, "", 2, {b_80857}, 2))}; invoke(t190708, NM(123), SITE(120646), t190709, uint32_t(2)); }); })); Value{t190707}; }), listed({Value(186.0), Value(60.0), Value(52.0)}), Value(1.0)}; invoke(t190705, NM(210), SITE(120647), t190706, uint32_t(3)); }); });
}
for (Walk t190710(listed({Value(1.0), Value(5.0)})); t190710.next();) { Value a2_80860 = t190710.now();
{
(void)({ const Value t190711 = P15_80851; ({ const Value t190712[] = {a2_80860, Value(8.7), Value(1.1), Value(5.4), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t190711, NM(496), SITE(120648), t190712, uint32_t(5)); }); });
(void)({ const Value t190713 = P15_80851; ({ const Value t190714[] = {listed({listed({Value((num(a2_80860) - 0.4)), Value(14.1)}), listed({Value((num(a2_80860) - 0.1)), Value(14.8)}), listed({add(a2_80860, Value(1.2)), Value(14.8)}), listed({add(a2_80860, Value(1.5)), Value(14.1)})}), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t190713, NM(487), SITE(120649), t190714, uint32_t(2)); }); });
}
}
if (less(get(get(K2_80847, NM(504), SITE(120650)), NM(542), SITE(120651)), Value(0.5), 0)) {
(void)({ const Value t190715 = P15_80851; ({ const Value t190716[] = {Value(3.0), Value(15.0), Value(0.4), Value(2.0), Value(9.0), Value(0.24), Value(9.0)}; invoke(t190715, NM(499), SITE(120652), t190716, uint32_t(7)); }); });
}
double w_80853 = (num(get(K2_80847, NM(507), SITE(120653))) * 1.3);
(void)({ const Value t190717 = P15_80851; ({ const Value t190718[] = {Value((-19.6)), Value(2.8), Value(3.1), null}; invoke(t190717, NM(349), SITE(120654), t190718, uint32_t(4)); }); });
(void)({ const Value t190719 = P15_80851; ({ const Value t190720[] = {({ const Value t190721 = global(NM(122), SITE(120655)); ({ const Value t190722[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w13245, "", 2, {Value(w_80853)}, 2))}; invoke(t190721, NM(123), SITE(120656), t190722, uint32_t(2)); }); }), listed({Value(196.0), Value(56.0), Value(48.0)}), Value(1.6)}; invoke(t190719, NM(210), SITE(120657), t190720, uint32_t(3)); }); });
{ double e_80863 = 0.0;
for (; (e_80863 < 9.0); (e_80863 = (e_80863 + 1.0))) {
(void)({ const Value t190724 = P15_80851; ({ const Value t190725[] = {Value(((-14.0) + (e_80863 * 3.4))), Value(4.2), Value(1.5), listed({Value(255.0), Value(222.0), Value(150.0)})}; invoke(t190724, NM(133), SITE(120658), t190725, uint32_t(4)); }); });
} }
(void)({ const Value t190726[] = {K2_80847, P15_80851, Value((-22.0)), Value(26.0)}; call(G.wake3_2723, undefined, t190726, uint32_t(4)); });
(void)({ const Value t190727[] = {K2_80847, P15_80851, Value((-18.0)), Value(18.0), Value(3.0)}; call(G.mirror3_1042, undefined, t190727, uint32_t(5)); });
(void)({ const double t190728 = 1.0; set(get(K2_80847, NM(186), SITE(120659)), NM(30), Value(t190728), SITE(120660)); t190728; });
return undefined;
}
// digsite 95015
Value w13277(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81069 = c[0]; Value i_81070 = c[1]; Value T6_81071 = c[2]; 
Value P15_81072 = ({ const Value t191301[] = {K2_81069, T6_81071, made(SHAPE(273), {Value((less(({ const Value t191302 = T6_81071; ({ const Value t191303[] = {Value(1.0)}; invoke(t191302, NM(61), SITE(120964), t191303, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3000, undefined, t191301, uint32_t(3)); });
(void)({ const Value t191304 = P15_81072; ({ const Value t191305[] = {listed({listed({Value((-22.0)), Value((-2.0))}), listed({Value((-14.0)), Value(3.0)}), listed({Value((-4.0)), Value(5.0)}), listed({Value(10.0), Value(3.6)}), listed({Value(22.0), Value((-2.0))})}), ({ const Value t191306 = K2_81069; ({ const Value t191307[] = {listed({Value(196.0), Value(168.0), Value(150.0)}), Value(0.6)}; invoke(t191306, NM(512), SITE(120965), t191307, uint32_t(2)); }); })}; invoke(t191304, NM(487), SITE(120966), t191305, uint32_t(2)); }); });
(void)({ const Value t191308 = P15_81072; ({ const Value t191309[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-8.0)), Value(2.4)}), listed({Value(6.0), Value(2.4)}), listed({Value(9.0), Value((-1.0))})}), listed({Value(166.0), Value(132.0), Value(116.0)}), Value(false)}; invoke(t191308, NM(487), SITE(120967), t191309, uint32_t(3)); }); });
(void)({ const Value t191310 = P15_81072; ({ const Value t191311[] = {listed({listed({listed({Value((-9.4)), Value(0.0)}), listed({Value(8.4), Value(0.0)})}), listed({listed({Value((-8.6)), Value(1.4)}), listed({Value(7.0), Value(1.4)})}), listed({listed({Value((-5.0)), Value((-1.0))}), listed({Value((-4.0)), Value(2.4)})}), listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value(5.0), Value((-1.0))}), listed({Value(4.0), Value(2.4)})})}), listed({Value(236.0), Value(226.0), Value(200.0)}), Value(0.8)}; invoke(t191310, NM(210), SITE(120968), t191311, uint32_t(3)); }); });
(void)({ const Value t191312 = P15_81072; ({ const Value t191313[] = {listed({listed({listed({Value((-3.4)), Value(0.7)}), listed({Value(2.8), Value(0.9)})})}), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(Jmax(2.0, (0.5 * num(get(P15_81072, NM(302), SITE(120969))))))}; invoke(t191312, NM(210), SITE(120970), t191313, uint32_t(3)); }); });
for (Walk t191314(listed({listed({Value((-3.5)), Value(0.6)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.9), Value(0.7)}), listed({Value(2.9), Value(1.1)})})); t191314.next();) { const Value t191315 = listOf(t191314.now()); Value a2_81073 = element(t191315, 0.0); Value b_81074 = element(t191315, 1.0);
(void)({ const Value t191316 = P15_81072; ({ const Value t191317[] = {a2_81073, b_81074, Value(0.34), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(false)}; invoke(t191316, NM(349), SITE(120971), t191317, uint32_t(5)); }); });
}
(void)({ const Value t191318 = P15_81072; ({ const Value t191319[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-11.0)), Value(5.4)})}), listed({listed({Value(10.0), Value((-1.0))}), listed({Value(10.0), Value(5.4)})})}), get(P15_81072, NM(190), SITE(120972)), Value(1.2)}; invoke(t191318, NM(210), SITE(120973), t191319, uint32_t(3)); }); });
(void)({ const Value t191320 = P15_81072; ({ const Value t191321[] = {listed({listed({Value((-12.4)), Value(5.2)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(11.6), Value(5.2)}), listed({Value((-1.0)), Value(6.2)})}), listed({Value(226.0), Value(218.0), Value(196.0)})}; invoke(t191320, NM(487), SITE(120974), t191321, uint32_t(2)); }); });
(void)({ const Value t191322 = P15_81072; ({ const Value t191323[] = {listed({listed({Value(14.0), Value(0.0)}), listed({Value(15.8), Value(2.4)}), listed({Value(18.0), Value(0.0)})}), listed({Value(92.0), Value(130.0), Value(140.0)})}; invoke(t191322, NM(487), SITE(120975), t191323, uint32_t(2)); }); });
(void)({ const Value t191324[] = {K2_81069, i_81070, Value((num(get(i_81070, NM(522), SITE(120976))) - 1.0)), listed({listed({Value((-22.0)), TX(1737), TX(12602)}), listed({Value(21.0), TX(186), element(G.PAINT_3010, 5.0), Value((-1.0))})})}; call(G.cars2_3007, undefined, t191324, uint32_t(4)); });
(void)({ const Value t191325[] = {K2_81069, i_81070, Value((num(get(i_81070, NM(522), SITE(120977))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(1577), {TX(1079), Value(1.0), Value(2.0), TX(11775)})}), listed({Value(5.0), made(SHAPE(1577), {TX(1079), Value((-1.0)), Value(2.0), TX(11775)})}), listed({Value(13.0), made(SHAPE(124), {TX(635), Value((-1.0))})})})}; call(G.people3_3006, undefined, t191325, uint32_t(4)); });
return undefined;
}
// canyonwalk 95527
Value w13345(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81430 = c[0]; Value q2_81431 = c[1]; Value T6_81432 = c[2]; 
(void)({ const Value t192170[] = {K2_81430, q2_81431, Value(2.0), Value(7.0), made(SHAPE(1971), {TX(510), Value(2.0), TX(12602)})}; call(G.walkers_3040, undefined, t192170, uint32_t(5)); });
return undefined;
}
// oldwreck 95882
Value w13379(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81632 = c[0]; Value q2_81633 = c[1]; Value T6_81634 = c[2]; 
if (!truthy(({ const Value t192679[] = {K2_81632, q2_81633}; call(G.byWater_3021, undefined, t192679, uint32_t(2)); }))) {
return undefined;
}
Value P15_81635 = f419(K2_81632, T6_81634, undefined);
(void)({ const Value t192680 = P15_81635; ({ const Value t192681[] = {listed({listed({Value((-4.6)), Value((-0.2))}), listed({Value((-4.2)), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(5.2), Value(1.7)}), listed({Value(3.4), Value((-0.2))})}), listed({Value(176.0), Value(158.0), Value(138.0)})}; invoke(t192680, NM(487), SITE(121862), t192681, uint32_t(2)); }); });
(void)({ const Value t192682 = P15_81635; ({ const Value t192683[] = {listed({listed({Value((-1.8)), Value(1.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(0.8), Value(2.5)}), listed({Value(1.0), Value(1.3)})}), listed({Value(156.0), Value(136.0), Value(118.0)})}; invoke(t192682, NM(487), SITE(121863), t192683, uint32_t(2)); }); });
(void)({ const Value t192684 = P15_81635; ({ const Value t192685[] = {listed({listed({Value((-1.2)), Value(1.7)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(0.2), Value(2.2)}), listed({Value(0.3), Value(1.6)})}), listed({Value(58.0), Value(52.0), Value(50.0)}), Value(false)}; invoke(t192684, NM(487), SITE(121864), t192685, uint32_t(3)); }); });
(void)({ const Value t192686 = P15_81635; ({ const Value t192687[] = {({ const Value t192688 = listed({Value((-3.4)), Value((-2.2)), Value(1.8), Value(3.0)}); ({ const Value t192689[] = {Value(function(w13380, "", 1, {}, 2))}; invoke(t192688, NM(16), SITE(121865), t192689, uint32_t(1)); }); }), listed({Value(130.0), Value(110.0), Value(92.0)}), Value(0.9)}; invoke(t192686, NM(210), SITE(121866), t192687, uint32_t(3)); }); });
(void)({ const Value t192690 = P15_81635; ({ const Value t192691[] = {listed({listed({Value((-2.8)), Value(0.2)}), listed({Value((-2.2)), Value(0.8)}), listed({Value((-1.4)), Value(0.3)})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t192690, NM(487), SITE(121867), t192691, uint32_t(3)); }); });
if (truthy(({ const Value t192695 = ({ const Value t192692[] = {K2_81632}; call(G.out5_3023, undefined, t192692, uint32_t(1)); }); !truthy(t192695) ? t192695 : Value(less(({ const Value t192693 = T6_81634; ({ const Value t192694[] = {Value(1.0)}; invoke(t192693, NM(61), SITE(121868), t192694, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
(void)({ const Value t192696[] = {K2_81632, q2_81633, Value((-6.4)), made(SHAPE(299), {TX(1078), Value(1.0)})}; call(G.one7_3026, undefined, t192696, uint32_t(4)); });
}
return undefined;
}
// kit4 96466
Value w13448(const Call& c) { (void)c;     Value K2_82004 = c[0]; Value T6_82005 = c[1]; Value o_82006 = c[2]; 
return ({ const Value t193625 = global(NM(50), SITE(122449)); ({ const Value t193626[] = {f419(K2_82004, T6_82005, o_82006), made(SHAPE(508), {K2_82004})}; invoke(t193625, NM(55), SITE(122450), t193626, uint32_t(2)); }); });
}
// night3 97365
Value w13515(const Call& c) { (void)c;     Value e_82452 = c[0]; 
return Value(less(get(e_82452, NM(65), SITE(123201)), Value(0.75), 1));
}
// can2 98312
Value w13616(const Call& c) { (void)c;     Value P15_82870 = c[0]; Value col_82871 = c[1]; Value up6_82872 = c[2]; 
return ({ const Value t195353 = P15_82870; ({ const Value t195354[] = {listed({listed({Value((-0.15)), up6_82872}), listed({Value((-0.15)), add(up6_82872, Value(0.36))}), listed({Value((-0.05)), add(up6_82872, Value(0.42))}), listed({Value(0.13), add(up6_82872, Value(0.42))}), listed({Value(0.16), add(up6_82872, Value(0.34))}), listed({Value(0.16), up6_82872})}), col_82871}; invoke(t195353, NM(487), SITE(123359), t195354, uint32_t(2)); }); });
}
// piles 98340
Value w13622(const Call& c) { Globals& G = *now_; (void)c;     Value T6_82900 = c[0]; Value P15_82901 = c[1]; Value x_82902 = c[2]; Value y_82903 = c[3]; Value w_82904 = c[4]; Value n3_82905 = c[5]; Value t195383 = c[6]; if (t195383.undef()) t195383 = Value(0.075); Value k_82906 = t195383; 
double s2_82907 = (num(w_82904) / num(n3_82905));
{ double e_82908 = 0.0;
for (; less(Value(e_82908), n3_82905, 0); (e_82908 = (e_82908 + 1.0))) {
{
Value col_82909 = ({ const Value t195385 = T6_82900; ({ const Value t195386[] = {({ Value t195389 = G.FRUIT2_3131; element(t195389, double(i32((num(({ const Value t195387 = T6_82900; ({ const Value t195388[] = {Value((70.0 + e_82908))}; invoke(t195387, NM(61), SITE(123381), t195388, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t195385, NM(204), SITE(123382), t195386, uint32_t(1)); }); }); Value a2_82910 = add(x_82902, Value((s2_82907 * (e_82908 + 0.5))));
for (Walk t195390(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-0.5)), Value(0.9)}), listed({Value(0.5), Value(0.9)}), listed({Value(0.0), Value(1.8)})})); t195390.next();) { const Value t195391 = listOf(t195390.now()); Value u_82911 = element(t195391, 0.0); Value v_82912 = element(t195391, 1.0);
(void)({ const Value t195392 = P15_82901; ({ const Value t195393[] = {add(a2_82910, Value(((num(u_82911) * num(k_82906)) * 1.7))), ({ Value t195394 = add(y_82903, k_82906); add(t195394, Value(((num(v_82912) * num(k_82906)) * 1.6))); }), k_82906, col_82909, Value(less(get(P15_82901, NM(302), SITE(123383)), Value(9.0), 1))}; invoke(t195392, NM(349), SITE(123384), t195393, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// nestpole 98830
Value w13710(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83315 = c[0]; Value q2_83316 = c[1]; Value T6_83317 = c[2]; 
Value P15_83318 = ({ const Value t196504[] = {K2_83315, q2_83316, T6_83317}; call(G.straight3_3119, undefined, t196504, uint32_t(3)); }); Value wood5_83319 = ({ const Value t196505 = T6_83317; ({ const Value t196506[] = {listed({Value(122.0), Value(98.0), Value(80.0)})}; invoke(t196505, NM(204), SITE(124066), t196506, uint32_t(1)); }); });
(void)({ const Value t196507 = P15_83318; ({ const Value t196508[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.4)})}), listed({listed({Value((-0.8)), Value(6.0)}), listed({Value(0.8), Value(6.0)})})}), wood5_83319, Value(Jmax(1.8, (0.18 * num(get(P15_83318, NM(302), SITE(124067))))))}; invoke(t196507, NM(210), SITE(124068), t196508, uint32_t(3)); }); });
(void)({ Value t196509 = get(T6_83317, NM(204), SITE(124069)); f3011(K2_83315, P15_83318, t196509, 0.0, 4.2, 1.5, 1.3, get(q2_83316, NM(532), SITE(124070))); });
return undefined;
}
// function 98848
Value w13713(const Call& c) { (void)c;   const Value T6_83336 = c.fn->held_()[0];  Value o_83339 = c[0]; 
return ({ const Value t196559 = T6_83336; ({ const Value t196560[] = {o_83339}; invoke(t196559, NM(204), SITE(124110), t196560, uint32_t(1)); }); });
}
// room 100034
Value w13803(const Call& c) { Globals& G = *now_; (void)c;     Value i_83874 = c[0]; 
return ({ const Value t198234 = ({ Value t198233 = made(SHAPE(2065), {made(SHAPE(2066), {Value((-7.8)), Value(8.8), Value(2.9), listed({listed({Value((-7.4)), Value(0.6), Value(5.9), Value(2.15), Value(3.0)}), listed({Value(2.0), Value(0.6), Value(6.4), Value(2.15), Value(3.0)})}), listed({Value((-0.4)), Value(1.6), Value(2.4), TX(28)}), listed({Value(206.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(118.0), Value(96.0)}), listed({Value(74.0), Value(104.0), Value(108.0)})}), made(SHAPE(1922), {Value((-7.8)), Value(7.4), Value(2.6), listed({listed({Value((-7.2)), Value(0.7), Value(5.0), Value(1.8), Value(2.0)}), listed({Value(1.2), Value(0.7), Value(5.8), Value(1.8), Value(2.0)})}), listed({Value((-1.4)), Value(1.6), Value(2.3), TX(28)}), listed({Value(214.0), Value(176.0), Value(130.0)}), listed({Value(120.0), Value(82.0), Value(62.0)}), listed({Value(116.0), Value(86.0), Value(64.0)}), listed({Value(116.0), Value(86.0), Value(64.0)})})}); element(t198233, ({ const Value t198232[] = {i_83874}; call(G.look2_3152, undefined, t198232, uint32_t(1)); })); }); truthy(t198234) ? t198234 : made(SHAPE(2066), {Value((-6.8)), Value(7.8), Value(2.7), listed({listed({Value((-6.4)), Value(0.65), Value(5.4), Value(1.7), Value(2.0)}), listed({Value(2.0), Value(0.65), Value(5.4), Value(1.7), Value(2.0)})}), listed({Value((-0.3)), Value(1.6), Value(2.3), TX(28)}), listed({Value(224.0), Value(214.0), Value(190.0)}), listed({Value(142.0), Value(110.0), Value(84.0)}), listed({Value(92.0), Value(114.0), Value(92.0)})}); });
}
// bikes 100710
Value w13901(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84205 = c[0]; 
const Value t199268 = S44_84205; needObject(t199268); Value P15_84206 = get(t199268, NM(887), SITE(125886)); Value mat5_84207 = get(t199268, NM(484), SITE(125887)); Value K2_84208 = get(t199268, NM(1204), SITE(125888));
(void)({ const Value t199269[] = {S44_84205, Value(0.0), Value(3.0), Value(2.1), listed({Value(150.0), Value(150.0), Value(146.0)})}; call(G.tarp_7711, undefined, t199269, uint32_t(5)); });
{ double e_84209 = 0.0;
for (; (e_84209 < 4.0); (e_84209 = (e_84209 + 1.0))) {
{
(void)({ const double t199271 = 1.2; set(get(K2_84208, NM(186), SITE(125889)), NM(290), Value(t199271), SITE(125890)); t199271; });
(void)({ const Value t199272 = P15_84206; ({ const Value t199273[] = {Value(((-2.2) + (e_84209 * 0.1))), Value((0.36 + (e_84209 * 0.02))), Value(0.34), ({ const Value t199274 = K2_84208; ({ const Value t199275[] = {({ const Value t199276 = get(K2_84208, NM(207), SITE(125891)); ({ const Value t199277[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t199276, NM(193), SITE(125892), t199277, uint32_t(1)); }); }), Value((truthy(e_84209) ? 0.5 : 0.9))}; invoke(t199274, NM(479), SITE(125893), t199275, uint32_t(2)); }); }), Value(false)}; invoke(t199272, NM(349), SITE(125894), t199273, uint32_t(5)); }); });
(void)({ const Value t199278 = P15_84206; ({ const Value t199279[] = {Value(((-2.2) + (e_84209 * 0.1))), Value((0.36 + (e_84209 * 0.02))), Value(0.26), ({ const Value t199280[] = {listed({Value(170.0), Value(140.0), Value(110.0)})}; call(mat5_84207, undefined, t199280, uint32_t(1)); }), Value(false)}; invoke(t199278, NM(349), SITE(125895), t199279, uint32_t(5)); }); });
}
} }
(void)({ const Value t199281 = S44_84205; ({ const Value t199282[] = {Value(function(w13902, "", 0, {K2_84208, S44_84205}, 2))}; invoke(t199281, NM(233), SITE(125896), t199282, uint32_t(1)); }); });
(void)({ const Value t199283 = P15_84206; ({ const Value t199284[] = {Value(1.9), Value(0.0), Value(0.7), Value(0.36), ({ const Value t199285[] = {listed({Value(176.0), Value(66.0), Value(52.0)})}; call(mat5_84207, undefined, t199285, uint32_t(1)); })}; invoke(t199283, NM(488), SITE(125897), t199284, uint32_t(5)); }); });
(void)({ const Value t199286[] = {S44_84205, listed({Value(2.6)})}; call(G.buyers_3175, undefined, t199286, uint32_t(2)); });
return undefined;
}
// near6 100866
Value w13916(const Call& c) { (void)c;     Value K2_84253 = c[0]; 
return Value(function(w13917, "", 1, {K2_84253}, 2));
}
// ducks 102938
Value w14078(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85403 = c[0]; Value q2_85404 = c[1]; Value T6_85405 = c[2]; 
double n3_85406 = 22.0; double u_85407 = (Jmod(({ double t202352 = (num(get(K2_85403, NM(507), SITE(127761))) * 0.35); (t202352 + (30.0 * num(({ const Value t202350 = T6_85405; ({ const Value t202351[] = {Value(2.0)}; invoke(t202350, NM(61), SITE(127762), t202351, uint32_t(1)); }); })))); }), 30.0) - 15.0); double dir_85408 = (less(({ const Value t202353 = T6_85405; ({ const Value t202354[] = {Value(1.0)}; invoke(t202353, NM(61), SITE(127763), t202354, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_85409 = add(get(q2_85404, NM(103), SITE(127764)), Value((dir_85408 * (u_85407 - 7.0)))); const Value t202356 = listOf(({ const Value t202355[] = {K2_85403, X_85409, get(q2_85404, NM(522), SITE(127765))}; call(G.foot4_3247, undefined, t202355, uint32_t(3)); })); Value x_85410 = element(t202356, 0.0); Value y_85411 = element(t202356, 1.0); Value m3_85412 = element(t202356, 2.0);
{ double j_85413 = 0.0;
for (; (j_85413 < n3_85406); (j_85413 = (j_85413 + 1.0))) {
(void)({ const Value t202358 = K2_85403; ({ const Value t202359[] = {TX(1487), ({ Value t202362 = get(q2_85404, NM(103), SITE(127766)); add(t202362, Value((dir_85408 * (u_85407 + ((num(({ const Value t202360 = T6_85405; ({ const Value t202361[] = {Value((3.0 + j_85413))}; invoke(t202360, NM(61), SITE(127767), t202361, uint32_t(1)); }); })) - 0.5) * 9.0))))); }), Value(({ Value t202364 = get(q2_85404, NM(522), SITE(127768)); (num(t202364) - (1.6 * num(({ const Value t202363[] = {get(q2_85404, NM(532), SITE(127769)), Value(j_85413), Value(7.0)}; call(G.hash_268, undefined, t202363, uint32_t(3)); })))); })), made(SHAPE(1916), {Value(dir_85408), Value(({ double t202365 = (num(get(K2_85403, NM(507), SITE(127770))) * 7.0); (t202365 + (j_85413 * 1.7)); })), (truthy(Jmod(j_85413, 4.0)) ? TX(13149) : TX(13150))})}; invoke(t202358, NM(1161), SITE(127771), t202359, uint32_t(4)); }); });
} }
(void)({ const Value t202366[] = {K2_85403, X_85409, get(q2_85404, NM(522), SITE(127772)), get(q2_85404, NM(532), SITE(127773)), made(SHAPE(2084), {Value((num(get(K2_85403, NM(507), SITE(127774))) * 2.6)), Value(dir_85408), Value(0.85)})}; call(G.farmer_3249, undefined, t202366, uint32_t(5)); });
(void)({ const Value t202368 = ({ const Value t202367[] = {K2_85403, x_85410, y_85411, m3_85412, get(T6_85405, NM(190), SITE(127775)), Value(dir_85408)}; call(G.pen5_3196, undefined, t202367, uint32_t(6)); }); ({ const Value t202369[] = {listed({listed({listed({Value(0.2), Value(1.0)}), listed({Value(3.4), Value((2.4 + (0.1 * std::sin((num(get(K2_85403, NM(507), SITE(127776))) * 2.0)))))})})}), get(T6_85405, NM(190), SITE(127777)), Value(1.0)}; invoke(t202368, NM(210), SITE(127778), t202369, uint32_t(3)); }); });
return undefined;
}
// room 103500
Value w14107(const Call& c) { (void)c;      
return made(SHAPE(2090), {Value((-6.8)), Value(7.8), Value(2.85), listed({listed({Value((-6.4)), Value(0.45), Value(5.4), Value(2.4), Value(3.0)}), listed({Value(2.35), Value(0.45), Value(5.1), Value(2.4), Value(3.0)})}), listed({Value((-0.7)), Value(2.8), Value(2.65), TX(1095)}), listed({Value(206.0), Value(222.0), Value(206.0)}), listed({Value(190.0), Value(178.0), Value(156.0)}), listed({Value(156.0), Value(120.0), Value(84.0)})});
}
// tapper 105190
Value w14214(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86462 = c[0]; Value q2_86463 = c[1]; Value T6_86464 = c[2]; 
Value f3_86465 = get(T6_86464, NM(204), SITE(129717)); const Value t205443 = K2_86462; needObject(t205443); Value L5_86466 = get(t205443, NM(207), SITE(129718)); const Value t205445 = listOf(({ const Value t205444[] = {K2_86462, get(q2_86463, NM(103), SITE(129719)), get(q2_86463, NM(522), SITE(129720))}; call(G.foot4_3247, undefined, t205444, uint32_t(3)); })); Value x_86467 = element(t205445, 0.0); Value y_86468 = element(t205445, 1.0); Value m3_86469 = element(t205445, 2.0); Value P15_86470 = ({ const Value t205446[] = {K2_86462, x_86467, y_86468, m3_86469, get(T6_86464, NM(190), SITE(129721))}; call(G.pen5_3196, undefined, t205446, uint32_t(5)); });
(void)({ const Value t205447 = K2_86462; ({ const Value t205448[] = {get(q2_86463, NM(103), SITE(129722)), get(q2_86463, NM(522), SITE(129723)), ({ Obj* t205449 = object(4); copyInto(t205449, ({ const Value t205450 = K2_86462; ({ const Value t205451[] = {get(q2_86463, NM(532), SITE(129724))}; invoke(t205450, NM(578), SITE(129725), t205451, uint32_t(1)); }); })); t205449->put(NM(361), TX(1079)); t205449->put(NM(370), Value(1.0)); t205449->put(NM(297), Value(1.0)); Value{t205449}; })}; invoke(t205447, NM(579), SITE(129726), t205448, uint32_t(3)); }); });
(void)({ const Value t205452 = P15_86470; ({ const Value t205453[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.7), Value(9.4)}), listed({Value(0.94), Value(9.4)}), listed({Value(1.06), Value(0.0)})}), ({ const Value t205454[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_86465, undefined, t205454, uint32_t(1)); })}; invoke(t205452, NM(487), SITE(129727), t205453, uint32_t(2)); }); });
(void)({ const Value t205455 = P15_86470; ({ const Value t205456[] = {listed({listed({listed({Value(0.8), Value(6.0)}), listed({Value((-0.9)), Value(9.6)})}), listed({listed({Value(0.84), Value(6.4)}), listed({Value(2.5), Value(9.8)})})}), ({ const Value t205457[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_86465, undefined, t205457, uint32_t(1)); }), Value(Jmax(1.2, (0.17 * num(m3_86469))))}; invoke(t205455, NM(210), SITE(129728), t205456, uint32_t(3)); }); });
{ double e_86471 = 0.0;
for (; (e_86471 < 6.0); (e_86471 = (e_86471 + 1.0))) {
(void)({ const Value t205459 = P15_86470; ({ const Value t205460[] = {Value(((-1.7) + (e_86471 * 1.0))), Value(({ double t205463 = (9.9 + (1.5 * std::sin((((e_86471 + 0.5) / 6.0) * M_PI)))); (t205463 + (0.4 * num(({ const Value t205461 = T6_86464; ({ const Value t205462[] = {Value((20.0 + e_86471))}; invoke(t205461, NM(61), SITE(129729), t205462, uint32_t(1)); }); })))); })), Value((1.7 + (0.3 * num(({ const Value t205464 = T6_86464; ({ const Value t205465[] = {Value((30.0 + e_86471))}; invoke(t205464, NM(61), SITE(129730), t205465, uint32_t(1)); }); }))))), ({ const Value t205466[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; call(f3_86465, undefined, t205466, uint32_t(1)); }), Value(false)}; invoke(t205459, NM(349), SITE(129731), t205460, uint32_t(5)); }); });
} }
(void)({ const Value t205467 = P15_86470; ({ const Value t205468[] = {listed({listed({listed({Value(0.62), Value(1.5)}), listed({Value(1.02), Value(1.1)})})}), ({ const Value t205469[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; call(f3_86465, undefined, t205469, uint32_t(1)); }), Value(1.4)}; invoke(t205467, NM(210), SITE(129732), t205468, uint32_t(3)); }); });
(void)({ const Value t205470 = P15_86470; ({ const Value t205471[] = {Value(0.94), Value(0.8), Value(0.26), Value(0.2), ({ const Value t205472[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; call(f3_86465, undefined, t205472, uint32_t(1)); })}; invoke(t205470, NM(488), SITE(129733), t205471, uint32_t(5)); }); });
(void)({ const Value t205473 = P15_86470; ({ const Value t205474[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.18)), Value(0.42)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.8)), Value(0.0)})}), ({ const Value t205475[] = {listed({Value(90.0), Value(124.0), Value(150.0)})}; call(f3_86465, undefined, t205475, uint32_t(1)); })}; invoke(t205473, NM(487), SITE(129734), t205474, uint32_t(2)); }); });
if (less(({ const Value t205476 = T6_86464; ({ const Value t205477[] = {Value(1.0)}; invoke(t205476, NM(61), SITE(129735), t205477, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t205478 = K2_86462; ({ const Value t205479[] = {made(SHAPE(521), {TX(1617), Value((num(get(q2_86463, NM(103), SITE(129736))) - 3.4)), Value(1.0), Value(0.0), Value(1.84), ({ Value t205481 = G.BIKES_3259; element(t205481, ({ double t205480 = Jmod(num(get(q2_86463, NM(532), SITE(129737))), 7.0); (t205480 + ((Jmod(num(get(q2_86463, NM(532), SITE(129738))), 7.0) < 0.0) ? 7.0 : 0.0)); })); }), Value(0.0), Value(1.0), Value(true)}), get(q2_86463, NM(522), SITE(129739)), ({ const Value t205482[] = {K2_86462, q2_86463}; call(G.verge3_3300, undefined, t205482, uint32_t(2)); })}; invoke(t205478, NM(1604), SITE(129740), t205479, uint32_t(3)); }); });
}
if (less(get(L5_86466, NM(65), SITE(129741)), Value(0.01), 1)) {
{
(void)({ const Value t205483[] = {K2_86462, ({ const Value t205484 = P15_86470; ({ const Value t205485[] = {Value(0.55)}; invoke(t205484, NM(481), SITE(129742), t205485, uint32_t(1)); }); }), ({ const Value t205486 = P15_86470; ({ const Value t205487[] = {Value(1.3)}; invoke(t205486, NM(485), SITE(129743), t205487, uint32_t(1)); }); }), Value((1.9 * num(m3_86469))), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.7 * num(get(L5_86466, NM(65), SITE(129744)))))}; call(G.glow3_3197, undefined, t205483, uint32_t(6)); });
(void)({ const Value t205488[] = {K2_86462, P15_86470, listed({listed({Value(0.2), Value(1.6)})}), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.6)}; call(G.lampRow_3256, undefined, t205488, uint32_t(6)); });
}
}
return undefined;
}
// function 105242
Value w14221(const Call& c) { (void)c;      
return null;
}
// function 106066
Value w14274(const Call& c) { (void)c;     Value __86839 = c[0]; Value e_86840 = c[1]; 
return listed({Value(((-140.0) + (num(e_86840) * 28.0))), Value(16.4)});
}
// herders 106628
Value w14331(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87251 = c[0]; Value q2_87252 = c[1]; Value T6_87253 = c[2]; 
double dir_87254 = (less(({ const Value t207691 = T6_87253; ({ const Value t207692[] = {Value(1.0)}; invoke(t207691, NM(61), SITE(131028), t207692, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t207694 = listOf(({ const Value t207693[] = {K2_87251, T6_87253, Value(0.8), Value(36.0)}; call(G.pace2_3340, undefined, t207693, uint32_t(4)); })); Value u_87255 = element(t207694, 0.0); Value a2_87256 = element(t207694, 1.0); double n3_87257 = (5.0 + double(i32((num(({ const Value t207695 = T6_87253; ({ const Value t207696[] = {Value(2.0)}; invoke(t207695, NM(61), SITE(131029), t207696, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t207697[] = {K2_87251, a2_87256, Value(function(w14332, "", 0, {Value(n3_87257), K2_87251, q2_87252, Value(dir_87254), u_87255}, 2))}; call(G.faded_3341, undefined, t207697, uint32_t(3)); });
return undefined;
}
// function 110159
Value w14599(const Call& c) { (void)c;     Value y_88203 = c[0]; 
return listed({listed({Value((-138.0)), y_88203}), listed({Value((88.0 - ((num(y_88203) - 18.0) * 0.6))), y_88203})});
}
// function 110370
Value w14615(const Call& c) { (void)c;     Value x_88388 = c[0]; 
return listed({listed({x_88388, Value(5.4)}), listed({x_88388, Value(9.0)})});
}
// function 110451
Value w14623(const Call& c) { (void)c;     Value x_88440 = c[0]; 
return listed({listed({x_88440, Value(2.3)}), listed({add(x_88440, Value(0.3)), Value(3.4)}), listed({x_88440, Value(4.3)})});
}
// function 111114
Value w14676(const Call& c) { (void)c;   const Value K2_88884 = c.fn->held_()[0]; const Value q2_88885 = c.fn->held_()[1];  Value X_88888 = c[0]; 
return ({ const Value t211938 = get(K2_88884, NM(104), SITE(133483)); ({ const Value t211939[] = {X_88888, get(q2_88885, NM(522), SITE(133484))}; invoke(t211938, NM(81), SITE(133485), t211939, uint32_t(2)); }); });
}
// parrothead 111152
Value w14681(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88921 = c[0]; Value q2_88922 = c[1]; Value T6_88923 = c[2]; 
Value P15_88924 = ({ const Value t212019[] = {K2_88921, T6_88923}; call(G.small6_3444, undefined, t212019, uint32_t(2)); }); Value s2_88925 = get(q2_88922, NM(532), SITE(133543)); const Value t212020 = listOf(listed({Value(0.0), Value(0.0)})); Value x_88926 = element(t212020, 0.0); Value y_88927 = element(t212020, 1.0);
(void)({ x_88926; undefined; });
(void)({ y_88927; undefined; });
(void)({ const Value t212021[] = {K2_88921, P15_88924, Value(1.4), Value(2.4), ({ const Value t212022 = T6_88923; ({ const Value t212023[] = {listed({Value(112.0), Value(158.0), Value(122.0)})}; invoke(t212022, NM(204), SITE(133544), t212023, uint32_t(1)); }); }), Value(0.05)}; call(G.parasol2_3479, undefined, t212021, uint32_t(6)); });
(void)({ const Value t212024 = K2_88921; ({ const Value t212025[] = {get(q2_88922, NM(103), SITE(133545)), get(q2_88922, NM(522), SITE(133546)), ({ Obj* t212026 = object(6); copyInto(t212026, ({ const Value t212027 = K2_88921; ({ const Value t212028[] = {s2_88925}; invoke(t212027, NM(578), SITE(133547), t212028, uint32_t(1)); }); })); t212026->put(NM(361), TX(1323)); t212026->put(NM(84), TX(1077)); t212026->put(NM(588), TX(13408)); t212026->put(NM(297), Value(2.0)); t212026->put(NM(597), TX(13204)); Value{t212026}; })}; invoke(t212024, NM(579), SITE(133548), t212025, uint32_t(3)); }); });
(void)({ const Value t212029 = P15_88924; ({ const Value t212030[] = {Value((-0.5)), Value(0.2), Value(0.9), Value(0.3), ({ const Value t212031 = T6_88923; ({ const Value t212032[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t212031, NM(204), SITE(133549), t212032, uint32_t(1)); }); })}; invoke(t212029, NM(488), SITE(133550), t212030, uint32_t(5)); }); });
double a2_88928 = (-0.3); double h4_88929 = 1.2;
(void)({ const Value t212033 = P15_88924; ({ const Value t212034[] = {listed({listed({Value((a2_88928 - 0.1)), Value(h4_88929)}), listed({Value((a2_88928 - 0.34)), Value((h4_88929 - 0.34))}), listed({Value(a2_88928), Value((h4_88929 + 0.06))}), listed({Value((a2_88928 + 0.06)), Value((h4_88929 + 0.26))}), listed({Value((a2_88928 + 0.16)), Value((h4_88929 + 0.16))}), listed({Value((a2_88928 + 0.08)), Value((h4_88929 - 0.02))})}), ({ const Value t212035 = T6_88923; ({ const Value t212036[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t212035, NM(204), SITE(133551), t212036, uint32_t(1)); }); })}; invoke(t212033, NM(487), SITE(133552), t212034, uint32_t(2)); }); });
(void)({ const Value t212037 = P15_88924; ({ const Value t212038[] = {listed({listed({Value((a2_88928 - 0.14)), Value((h4_88929 - 0.02))}), listed({Value((a2_88928 - 0.4)), Value((h4_88929 - 0.4))}), listed({Value((a2_88928 - 0.02)), Value(h4_88929)})}), ({ const Value t212039 = T6_88923; ({ const Value t212040[] = {listed({Value(64.0), Value(120.0), Value(176.0)})}; invoke(t212039, NM(204), SITE(133553), t212040, uint32_t(1)); }); }), Value(false)}; invoke(t212037, NM(487), SITE(133554), t212038, uint32_t(3)); }); });
return undefined;
}
// gatoreyes 111345
Value w14706(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89069 = c[0]; Value q2_89070 = c[1]; Value T6_89071 = c[2]; 
const Value t212471 = K2_89069; needObject(t212471); Value c2_89072 = get(t212471, NM(186), SITE(133860)); Value css12_89073 = get(t212471, NM(479), SITE(133861)); Value L5_89074 = get(t212471, NM(207), SITE(133862)); Value lev_89075 = ({ const Value t212472[] = {K2_89069, get(q2_89070, NM(103), SITE(133863))}; call(G.lev__3482, undefined, t212472, uint32_t(2)); }); double a2_89076 = ({ Value t212475 = ({ const Value t212473[] = {get(L5_89074, NM(65), SITE(133864)), Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t212473, uint32_t(3)); }); (num(t212475) * ((std::fabs(({ Value t212474 = get(K2_89069, NM(103), SITE(133865)); (num(t212474) - num(get(q2_89070, NM(103), SITE(133866)))); })) < 60.0) ? 1.0 : 0.5)); });
if ((a2_89076 < 0.02)) {
return undefined;
}
{ double j_89077 = 0.0;
for (; (j_89077 < 5.0); (j_89077 = (j_89077 + 1.0))) {
{
double z_89078 = (num(({ Value t212477 = get(q2_89070, NM(522), SITE(133867)); add(t212477, Value((2.0 * j_89077))); })) - 4.0); double X_89079 = ({ double t212480 = (num(get(q2_89070, NM(103), SITE(133868))) - 10.0); (t212480 + (22.0 * num(({ const Value t212478 = T6_89071; ({ const Value t212479[] = {Value(j_89077)}; invoke(t212478, NM(61), SITE(133869), t212479, uint32_t(1)); }); })))); }); double m3_89080 = ({ Value t212481 = get(K2_89069, NM(116), SITE(133870)); (num(t212481) / num(add(Value(z_89078), get(K2_89069, NM(517), SITE(133871))))); }); Value x_89081 = ({ const Value t212482 = K2_89069; ({ const Value t212483[] = {Value(X_89079), Value(z_89078)}; invoke(t212482, NM(523), SITE(133872), t212483, uint32_t(2)); }); }); double y_89082 = (num(({ const Value t212484 = K2_89069; ({ const Value t212485[] = {lev_89075, Value(z_89078)}; invoke(t212484, NM(524), SITE(133873), t212485, uint32_t(2)); }); })) - (0.14 * m3_89080)); double dim15_89083 = (0.5 + (0.5 * Jmin(1.0, (std::fabs(std::sin(({ double t212486 = (num(get(K2_89069, NM(507), SITE(133874))) * 0.23); (t212486 + (j_89077 * 1.9)); }))) * 6.0))));
for (Walk t212487(listed({Value((-0.13)), Value(0.13)})); t212487.next();) { Value d_89084 = t212487.now();
{
(void)({ const Value t212489 = ({ const Value t212488[] = {listed({Value(255.0), Value(96.0), Value(56.0)}), Value((a2_89076 * dim15_89083))}; call(css12_89073, undefined, t212488, uint32_t(2)); }); set(c2_89072, NM(27), t212489, SITE(133875)); t212489; });
(void)({ const Value t212490 = c2_89072; invoke(t212490, NM(119), SITE(133876), nullptr, uint32_t(0)); });
(void)({ const Value t212491 = c2_89072; ({ const Value t212492[] = {add(x_89081, Value(((num(d_89084) * m3_89080) * 1.4))), Value(y_89082), Value(Jmax(1.0, (0.06 * m3_89080))), Value(0.0), Value(G.TAU44_3431)}; invoke(t212491, NM(275), SITE(133877), t212492, uint32_t(5)); }); });
(void)({ const Value t212493 = c2_89072; invoke(t212493, NM(204), SITE(133878), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// panthersign 111368
Value w14708(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89091 = c[0]; Value q2_89092 = c[1]; Value T6_89093 = c[2]; 
Value P15_89094 = ({ const Value t212517[] = {K2_89091, T6_89093}; call(G.small6_3444, undefined, t212517, uint32_t(2)); });
(void)({ const Value t212518 = P15_89094; ({ const Value t212519[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t212520 = T6_89093; ({ const Value t212521[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t212520, NM(204), SITE(133896), t212521, uint32_t(1)); }); }), Value(1.7)}; invoke(t212518, NM(210), SITE(133897), t212519, uint32_t(3)); }); });
(void)({ const Value t212522 = P15_89094; ({ const Value t212523[] = {listed({listed({Value((-1.0)), Value(2.6)}), listed({Value(0.0), Value(3.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(0.0), Value(1.6)})}), ({ const Value t212524 = T6_89093; ({ const Value t212525[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t212524, NM(204), SITE(133898), t212525, uint32_t(1)); }); })}; invoke(t212522, NM(487), SITE(133899), t212523, uint32_t(2)); }); });
(void)({ const Value t212526 = P15_89094; ({ const Value t212527[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.52)), Value(2.7), Value((-0.3)), Value(2.72)}), listed({Value(0.2), Value(2.74)}), listed({Value(0.3), Value(2.86), Value(0.48), Value(2.8)}), listed({Value(0.5), Value(2.64)}), listed({Value(0.3), Value(2.56)}), listed({Value(0.3), Value(2.28)}), listed({Value(0.2), Value(2.28)}), listed({Value(0.14), Value(2.5)}), listed({Value((-0.2)), Value(2.5)}), listed({Value((-0.34)), Value(2.28)}), listed({Value((-0.42)), Value(2.28)})}), ({ const Value t212528 = K2_89091; ({ const Value t212529[] = {G.BLACK15_3434, Value(0.9)}; invoke(t212528, NM(479), SITE(133900), t212529, uint32_t(2)); }); }), Value(false)}; invoke(t212526, NM(722), SITE(133901), t212527, uint32_t(3)); }); });
(void)({ const Value t212530 = P15_89094; ({ const Value t212531[] = {Value((-0.7)), Value(1.0), Value(1.4), Value(0.5), ({ const Value t212532 = T6_89093; ({ const Value t212533[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t212532, NM(204), SITE(133902), t212533, uint32_t(1)); }); })}; invoke(t212530, NM(488), SITE(133903), t212531, uint32_t(5)); }); });
(void)({ const Value t212534 = P15_89094; ({ const Value t212535[] = {TX(13429), Value(0.0), Value(1.14), Value(0.24), ({ const Value t212536 = K2_89091; ({ const Value t212537[] = {G.BLACK15_3434}; invoke(t212536, NM(479), SITE(133904), t212537, uint32_t(1)); }); })}; invoke(t212534, NM(39), SITE(133905), t212535, uint32_t(5)); }); });
return undefined;
}
// panther 111379
Value w14710(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89099 = c[0]; Value q2_89100 = c[1]; Value T6_89101 = c[2]; 
const Value t212550 = listOf(({ const Value t212546[] = {({ Value t212549 = get(K2_89099, NM(507), SITE(133911)); add(t212549, Value((60.0 * num(({ const Value t212547 = T6_89101; ({ const Value t212548[] = {Value(1.0)}; invoke(t212547, NM(61), SITE(133912), t212548, uint32_t(1)); }); }))))); }), Value(1.3), Value(40.0)}; call(G.turn_3475, undefined, t212546, uint32_t(3)); })); Value at19_89102 = element(t212550, 0.0); Value dir_89103 = element(t212550, 1.0);
(void)({ const Value t212551 = K2_89099; ({ const Value t212552[] = {TX(13431), add(get(q2_89100, NM(103), SITE(133913)), at19_89102), get(q2_89100, NM(522), SITE(133914)), made(SHAPE(2129), {dir_89103, Value((num(get(K2_89099, NM(507), SITE(133915))) * 5.0)), TX(13432), Value(0.2)})}; invoke(t212551, NM(1161), SITE(133916), t212552, uint32_t(4)); }); });
return undefined;
}
// fair2 114208
Value w14943(const Call& c) { (void)c;     Value K2_90561 = c[0]; 
return Value((less(get(get(K2_90561, NM(504), SITE(136347)), NM(542), SITE(136348)), Value(0.2), 0) && less(get(get(K2_90561, NM(207), SITE(136349)), NM(577), SITE(136350)), Value((-6.0)), 1)));
}
// function 114778
Value w14990(const Call& c) { (void)c;     Value e_90692 = c[0]; 
return Value(less(get(get(e_90692, NM(504), SITE(136498)), NM(542), SITE(136499)), Value(0.3), 0));
}
// hives 116657
Value w15176(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91495 = c[0]; 
(void)({ const Value t218687 = E2_91495; ({ const Value t218688[] = {TX(13596), Value(0.0), Value(0.0), Value(5.0), Value(1.6)}; invoke(t218687, NM(691), SITE(137291), t218688, uint32_t(5)); }); });
(void)({ const Value t218689 = E2_91495; ({ const Value t218690[] = {Value(1.0), Value(2.7), made(SHAPE(2149), {TX(117), Value((-1.0)), Value(2.0), TX(13597), TX(13597), TX(13597), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t218689, NM(425), SITE(137292), t218690, uint32_t(3)); }); });
(void)({ Value t218694 = get(get(E2_91495, NM(1204), SITE(137294)), NM(186), SITE(137295)); ({ const Value t218693 = ({ const Value t218691 = E2_91495; ({ const Value t218692[] = {listed({Value(220.0), Value(170.0), Value(50.0)})}; invoke(t218691, NM(178), SITE(137293), t218692, uint32_t(1)); }); }); set(t218694, NM(27), t218693, SITE(137296)); t218693; }); });
{ double i_91496 = 0.0;
for (; (i_91496 < 9.0); (i_91496 = (i_91496 + 1.0))) {
{
double a2_91497 = ({ double t218698 = ({ Value t218697 = get(E2_91495, NM(174), SITE(137297)); (num(t218697) * num(add(Value(1.2), ({ const Value t218696[] = {Value(i_91496), Value(3.0)}; call(G.hash_268, undefined, t218696, uint32_t(2)); })))); }); (t218698 + (i_91496 * 2.0)); });
(void)({ const Value t218699 = get(get(E2_91495, NM(1204), SITE(137298)), NM(186), SITE(137299)); ({ const Value t218700[] = {({ const Value t218701 = get(E2_91495, NM(887), SITE(137300)); ({ const Value t218702[] = {Value((std::sin(a2_91497) * num(add(Value(1.0), ({ const Value t218703[] = {Value(i_91496), Value(4.0)}; call(G.hash_268, undefined, t218703, uint32_t(2)); })))))}; invoke(t218701, NM(481), SITE(137301), t218702, uint32_t(1)); }); }), ({ const Value t218704 = get(E2_91495, NM(887), SITE(137302)); ({ const Value t218705[] = {Value((1.1 + (0.7 * std::sin(((a2_91497 * 1.7) + i_91496)))))}; invoke(t218704, NM(485), SITE(137303), t218705, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t218699, NM(46), SITE(137304), t218700, uint32_t(4)); }); });
}
} }
return undefined;
}
// landmark 116955
Value w15208(const Call& c) { Globals& G = *now_; (void)c;     Value sq_91622 = c[0]; Value seed2_91623 = c[1]; Value i_91624 = c[2]; 
double b_91625 = std::floor((num(i_91624) / 40.0)); double k_91626 = (num(i_91624) - (b_91625 * 40.0));
return ({ const Value t219080 = G.ONCE_3695; ({ const Value t219081[] = {Value(function(w15209, "", 2, {sq_91622, Value(k_91626), seed2_91623, Value(b_91625)}, 2))}; invoke(t219080, NM(208), SITE(137587), t219081, uint32_t(1)); }); });
}
// relay 121400
Value w15449(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92693 = c[0]; Value i_92694 = c[1]; Value T6_92695 = c[2]; 
Value P15_92696 = ({ const Value t221797[] = {K2_92693, i_92694, T6_92695}; call(G.begin2_3860, undefined, t221797, uint32_t(3)); }); Value mat5_92697 = ({ const Value t221798[] = {K2_92693, T6_92695}; call(G.matOf_3877, undefined, t221798, uint32_t(2)); });
(void)({ const Value t221799 = P15_92696; ({ const Value t221800[] = {f3745(P15_92696, Value(0.0), 4.0, 1.0, Value(52.0), 9.0), null, Value(0.9)}; invoke(t221799, NM(210), SITE(139196), t221800, uint32_t(3)); }); });
for (Walk t221801(listed({listed({Value(46.0), Value(0.1), Value(4.0)}), listed({Value(38.0), Value(3.0), Value(3.4)}), listed({Value(30.0), Value(0.4), Value(4.4)})})); t221801.next();) { const Value t221802 = listOf(t221801.now()); Value y_92698 = element(t221802, 0.0); Value a2_92699 = element(t221802, 1.0); Value R6_92700 = element(t221802, 2.0);
(void)({ double t221804 = (less(a2_92699, Value(1.0), 0) ? 2.0 : (-2.0)); f3743(K2_92693, P15_92696, t221804, y_92698, R6_92700, a2_92699, ({ const Value t221803[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_92697, undefined, t221803, uint32_t(1)); }), undefined); });
}
(void)({ const Value t221805[] = {K2_92693, P15_92696, Value(0.0), Value(53.0)}; call(G.blinker_3878, undefined, t221805, uint32_t(4)); });
(void)({ const Value t221806 = P15_92696; ({ const Value t221807[] = {Value((-14.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t221808[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_92697, undefined, t221808, uint32_t(1)); })}; invoke(t221806, NM(488), SITE(139197), t221807, uint32_t(5)); }); });
(void)({ const Value t221809 = P15_92696; ({ const Value t221810[] = {Value(6.0), Value(0.0), Value(7.0), Value(3.4), ({ const Value t221811[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_92697, undefined, t221811, uint32_t(1)); })}; invoke(t221809, NM(488), SITE(139198), t221810, uint32_t(5)); }); });
return undefined;
}
// dish 121613
Value w15469(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92854 = c[0]; Value q2_92855 = c[1]; Value T6_92856 = c[2]; 
Value P15_92857 = ({ const Value t222181[] = {K2_92854, T6_92856}; call(G.small8_3861, undefined, t222181, uint32_t(2)); }); Value mat5_92858 = get(T6_92856, NM(204), SITE(139448));
(void)({ const Value t222182 = T6_92856; ({ const Value t222183[] = {get(T6_92856, NM(7), SITE(139449)), get(T6_92856, NM(8), SITE(139450)), Value(2.4)}; invoke(t222182, NM(239), SITE(139451), t222183, uint32_t(3)); }); });
(void)({ double t222188 = (0.5 + (0.5 * num(({ const Value t222184 = q2_92855; ({ const Value t222185[] = {Value(1.0)}; invoke(t222184, NM(61), SITE(139452), t222185, uint32_t(1)); }); })))); Value t222189 = ({ const Value t222186[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_92858, undefined, t222186, uint32_t(1)); }); f3743(K2_92854, P15_92857, 0.0, Value(3.6), Value(2.5), Value(t222188), t222189, ({ const Value t222187[] = {listed({Value(140.0), Value(142.0), Value(146.0)})}; call(mat5_92858, undefined, t222187, uint32_t(1)); })); });
(void)({ const Value t222190 = P15_92857; ({ const Value t222191[] = {Value((-3.4)), Value(0.0), Value(1.6), Value(1.2), ({ const Value t222192[] = {listed({Value(190.0), Value(160.0), Value(82.0)})}; call(mat5_92858, undefined, t222192, uint32_t(1)); })}; invoke(t222190, NM(488), SITE(139453), t222191, uint32_t(5)); }); });
(void)({ const Value t222193[] = {K2_92854, P15_92857, Value((-2.6)), Value(1.4), G.MINT2_3856, Value(((Jmod(num(({ Value t222194 = get(K2_92854, NM(507), SITE(139454)); add(t222194, get(q2_92855, NM(532), SITE(139455))); })), 2.0) < 0.3) ? 1.0 : 0.2))}; call(G.c4_3879, undefined, t222193, uint32_t(6)); });
return undefined;
}
// bouldertrack 121640
Value w15472(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92870 = c[0]; Value q2_92871 = c[1]; Value T6_92872 = c[2]; 
const Value t222227 = K2_92870; needObject(t222227); Value c2_92873 = get(t222227, NM(186), SITE(139482)); Value z_92874 = get(q2_92871, NM(522), SITE(139483));
(void)({ const Value t222228 = c2_92873; invoke(t222228, NM(119), SITE(139484), nullptr, uint32_t(0)); });
{ double e_92875 = 0.0;
for (; (e_92875 <= 15.0); (e_92875 = (e_92875 + 1.0))) {
{
double u_92876 = (e_92875 / 15.0); double X_92877 = (num(get(q2_92871, NM(103), SITE(139485))) - (26.0 * u_92876)); Value zz_92878 = add(z_92874, Value((50.0 * Jpow(u_92876, 1.3)))); Value x_92879 = ({ const Value t222230 = K2_92870; ({ const Value t222231[] = {Value(X_92877), zz_92878}; invoke(t222230, NM(523), SITE(139486), t222231, uint32_t(2)); }); }); Value y_92880 = ({ const Value t222232 = K2_92870; ({ const Value t222233[] = {({ const Value t222234 = get(K2_92870, NM(104), SITE(139487)); ({ const Value t222235[] = {Value(X_92877), zz_92878}; invoke(t222234, NM(81), SITE(139488), t222235, uint32_t(2)); }); }), zz_92878}; invoke(t222232, NM(524), SITE(139489), t222233, uint32_t(2)); }); });
(void)({ const Value t222236 = c2_92873; const Value t222237 = element(t222236, (truthy(e_92875) ? TX(257) : TX(258))); ({ const Value t222238[] = {x_92879, add(y_92880, Value(double(i32(e_92875) & i32(1.0))))}; call(t222237, t222236, t222238, uint32_t(2)); }); });
}
} }
(void)({ const Value t222241 = ({ const Value t222239 = K2_92870; ({ const Value t222240[] = {G.BLACK20_3851, Value((0.34 + (0.2 * num(get(get(K2_92870, NM(207), SITE(139490)), NM(502), SITE(139491))))))}; invoke(t222239, NM(479), SITE(139492), t222240, uint32_t(2)); }); }); set(c2_92873, NM(289), t222241, SITE(139493)); t222241; });
(void)({ const double t222242 = Jmax(1.4, (0.5 * num(get(T6_92872, NM(302), SITE(139494))))); set(c2_92873, NM(290), Value(t222242), SITE(139495)); t222242; });
(void)({ Value t222244; t222244 = ({ const Value t222245 = c2_92873; const Value t222246 = get(t222245, NM(445), SITE(139496)); if (t222246.none()) goto L222243; ({ const Value t222247[] = {listed({Value(3.0), Value(1.6)})}; call(t222246, t222245, t222247, uint32_t(1)); }); }); L222243: t222244; });
(void)({ const Value t222248 = c2_92873; invoke(t222248, NM(291), SITE(139497), nullptr, uint32_t(0)); });
(void)({ Value t222250; t222250 = ({ const Value t222251 = c2_92873; const Value t222252 = get(t222251, NM(445), SITE(139498)); if (t222252.none()) goto L222249; ({ const Value t222253[] = {Value(array())}; call(t222252, t222251, t222253, uint32_t(1)); }); }); L222249: t222250; });
(void)({ const Value t222254 = T6_92872; ({ const Value t222255[] = {get(T6_92872, NM(7), SITE(139499)), get(T6_92872, NM(8), SITE(139500)), Value(2.6)}; invoke(t222254, NM(239), SITE(139501), t222255, uint32_t(3)); }); });
(void)({ Value t222261 = get(T6_92872, NM(7), SITE(139502)); double t222262 = ({ Value t222256 = get(T6_92872, NM(8), SITE(139503)); (num(t222256) - (1.7 * num(get(T6_92872, NM(302), SITE(139504))))); }); double t222263 = (2.2 * num(get(T6_92872, NM(302), SITE(139505)))); Value t222264 = get(q2_92871, NM(532), SITE(139506)); Value t222265 = ({ const Value t222257 = K2_92870; ({ const Value t222258[] = {({ const Value t222259 = get(K2_92870, NM(207), SITE(139507)); ({ const Value t222260[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; invoke(t222259, NM(193), SITE(139508), t222260, uint32_t(1)); }); }), get(get(K2_92870, NM(207), SITE(139509)), NM(104), SITE(139510)), Value(0.2)}; invoke(t222257, NM(480), SITE(139511), t222258, uint32_t(3)); }); }); f3748(K2_92870, t222261, t222262, t222263, t222264, 0.0, t222265, get(T6_92872, NM(190), SITE(139512))); });
return undefined;
}
// function 122065
Value w15498(const Call& c) { Globals& G = *now_; (void)c;     Value o_92979 = c[0]; Value w_92980 = c[1]; Value s2_92981 = c[2]; 
for (Walk t222442(G.NONE4_3904); t222442.next();) { Value k_92982 = t222442.now();
if (equal(Value(kindOf(element(o_92979, k_92982))), TX(1962))) {
(void)({ const double t222443 = 0.0; put(o_92979, k_92982, Value(t222443)); t222443; });
}
}
(void)({ const bool t222444 = false; set(o_92979, NM(486), Value(t222444), SITE(139585)); t222444; });
(void)({ const double t222445 = 4000000.0; set(o_92979, NM(730), Value(t222445), SITE(139586)); t222445; });
(void)({ const Value t222447 = ({ const Value t222446[] = {w_92980, s2_92981}; call(G.roofOver_3631, undefined, t222446, uint32_t(2)); }); set(o_92979, NM(491), t222447, SITE(139587)); t222447; });
(void)({ const bool t222448 = !!truthy(get(o_92979, NM(491), SITE(139588))); set(o_92979, NM(732), Value(t222448), SITE(139589)); t222448; });
return undefined;
}
// H7 125299
Value f15681(Value X_93954, Value K2_93940, Value z_93945) { 
return ({ const Value t224188 = K2_93940; ({ const Value t224189[] = {add(({ const Value t224190 = get(K2_93940, NM(104), SITE(140435)); ({ const Value t224191[] = {X_93954, z_93945}; invoke(t224190, NM(81), SITE(140436), t224191, uint32_t(2)); }); }), Value(1.3)), z_93945}; invoke(t224188, NM(524), SITE(140437), t224189, uint32_t(2)); }); });
}
// hill2 125486
double f15702(double x_94099, double H7_94093, Value i_94087) { 
return ((((H7_94093 * 1.08) * std::exp((-Jpow((x_94099 / 43.0), 2.0)))) + (2.2 * std::sin(num(add(Value((x_94099 * 0.31)), get(i_94087, NM(516), SITE(140633))))))) + (1.3 * std::sin((x_94099 * 0.83))));
}
// pilgrims 126806
Value w15820(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94937 = c[0]; Value q2_94938 = c[1]; Value T6_94939 = c[2]; 
(void)({ const Value t227010[] = {K2_94937, q2_94938, T6_94939, Value((2.0 + double(i32((num(({ const Value t227011 = T6_94939; ({ const Value t227012[] = {Value(3.0)}; invoke(t227011, NM(61), SITE(141916), t227012, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(54.0), Value(0.95), Value(function(w15821, "", 4, {K2_94937, q2_94938, T6_94939}, 2))}; call(G.walkers3_4077, undefined, t227010, uint32_t(7)); });
return undefined;
}
// rowOf2 129399
Value w16068(const Call& c) { Globals& G = *now_; (void)c;     Value z_96131 = c[0]; 
double n3_96132 = 0.0;
while ((({ double t229730 = n3_96132; (t229730 < (num(lengthOf(G.Z4_4182, SITE(143597))) - 1.0)); }) && less(({ Value t229731 = G.Z4_4182; element(t229731, (n3_96132 + 1.0)); }), z_96131, 3))) {
(n3_96132 = (n3_96132 + 1.0));
}
return Value(n3_96132);
}
// E_ 130052
Value w16097(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96223 = c[0]; Value K2_96224 = c[1]; 
return ({ const Value t229862 = K2_96224; Value t229861 = get(t229862, NM(679), SITE(143724)); if (t229861.none()) { t229861 = (less(get(K2_96224, NM(61), SITE(143727)), Value(0.02), 1) ? ({ const Value t229863[] = {({ const Value t229864[] = {sc_96223, K2_96224}; call(G.S_2_4233, undefined, t229864, uint32_t(2)); }), ({ const Value t229865[] = {sc_96223, K2_96224}; call(G.R__4231, undefined, t229865, uint32_t(2)); }), get(K2_96224, NM(61), SITE(143726))}; call(G.mixc7_4212, undefined, t229863, uint32_t(3)); }) : ({ const Value t229866[] = {sc_96223, K2_96224}; call(G.S_2_4233, undefined, t229866, uint32_t(2)); })); set(t229862, NM(679), t229861, SITE(143725)); } t229861; });
}
// ring4 131087
Value w16129(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96364 = c[0]; Value L5_96365 = c[1]; Value s0_96366 = c[2]; Value s1_96367 = c[3]; Value o0_96368 = c[4]; Value o1_96369 = c[5]; Value y02_96370 = c[6]; Value y12_96371 = c[7]; Value c2_96372 = c[8]; 
const Value t229997 = T6_96364; needObject(t229997); Value a2_96373 = get(t229997, NM(60), SITE(143786));
(void)({ const Value t229998 = L5_96365; ({ const Value t229999[] = {({ const Value t230000[] = {s0_96366, o0_96368, y02_96370}; call(a2_96373, undefined, t230000, uint32_t(3)); }), ({ const Value t230001[] = {s0_96366, o1_96369, y02_96370}; call(a2_96373, undefined, t230001, uint32_t(3)); }), ({ const Value t230002[] = {s0_96366, o1_96369, y12_96371}; call(a2_96373, undefined, t230002, uint32_t(3)); }), ({ const Value t230003[] = {s0_96366, o0_96368, y12_96371}; call(a2_96373, undefined, t230003, uint32_t(3)); }), ({ const Value t230004[] = {c2_96372, Value(0.86)}; call(G.dim7_4293, undefined, t230004, uint32_t(2)); }), Value(3.0)}; invoke(t229998, NM(767), SITE(143787), t229999, uint32_t(6)); }); });
(void)({ const Value t230005 = L5_96365; ({ const Value t230006[] = {({ const Value t230007[] = {s1_96367, o0_96368, y02_96370}; call(a2_96373, undefined, t230007, uint32_t(3)); }), ({ const Value t230008[] = {s0_96366, o0_96368, y02_96370}; call(a2_96373, undefined, t230008, uint32_t(3)); }), ({ const Value t230009[] = {s0_96366, o0_96368, y12_96371}; call(a2_96373, undefined, t230009, uint32_t(3)); }), ({ const Value t230010[] = {s1_96367, o0_96368, y12_96371}; call(a2_96373, undefined, t230010, uint32_t(3)); }), ({ const Value t230011[] = {c2_96372, Value(0.76)}; call(G.dim7_4293, undefined, t230011, uint32_t(2)); }), Value(3.0)}; invoke(t230005, NM(767), SITE(143788), t230006, uint32_t(6)); }); });
(void)({ const Value t230012 = L5_96365; ({ const Value t230013[] = {({ const Value t230014[] = {s1_96367, o1_96369, y02_96370}; call(a2_96373, undefined, t230014, uint32_t(3)); }), ({ const Value t230015[] = {s1_96367, o0_96368, y02_96370}; call(a2_96373, undefined, t230015, uint32_t(3)); }), ({ const Value t230016[] = {s1_96367, o0_96368, y12_96371}; call(a2_96373, undefined, t230016, uint32_t(3)); }), ({ const Value t230017[] = {s1_96367, o1_96369, y12_96371}; call(a2_96373, undefined, t230017, uint32_t(3)); }), ({ const Value t230018[] = {c2_96372, Value(0.7)}; call(G.dim7_4293, undefined, t230018, uint32_t(2)); }), Value(3.0)}; invoke(t230012, NM(767), SITE(143789), t230013, uint32_t(6)); }); });
(void)({ const Value t230019 = L5_96365; ({ const Value t230020[] = {({ const Value t230021[] = {s0_96366, o1_96369, y02_96370}; call(a2_96373, undefined, t230021, uint32_t(3)); }), ({ const Value t230022[] = {s1_96367, o1_96369, y02_96370}; call(a2_96373, undefined, t230022, uint32_t(3)); }), ({ const Value t230023[] = {s1_96367, o1_96369, y12_96371}; call(a2_96373, undefined, t230023, uint32_t(3)); }), ({ const Value t230024[] = {s0_96366, o1_96369, y12_96371}; call(a2_96373, undefined, t230024, uint32_t(3)); }), ({ const Value t230025[] = {c2_96372, Value(0.92)}; call(G.dim7_4293, undefined, t230025, uint32_t(2)); }), Value(3.0)}; invoke(t230019, NM(767), SITE(143790), t230020, uint32_t(6)); }); });
return undefined;
}
// shrine 133355
Value w16310(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97558 = c[0]; Value d_97559 = c[1]; Value t231808 = c[2]; if (t231808.undef()) t231808 = listed({Value(204.0), Value(190.0), Value(160.0)}); Value c2_97560 = t231808; 
(void)({ const Value t231809 = self; ({ const Value t231810[] = {X_97558, d_97559}; invoke(t231809, NM(81), SITE(144769), t231810, uint32_t(2)); }); });
double w_97561 = 2.2; Value t_97562 = listed({Value(168.0), Value(88.0), Value(60.0)});
(void)({ const Value t231811 = self; ({ const Value t231812[] = {Value(((num(X_97558) - w_97561) - 0.5)), add(add(X_97558, Value(w_97561)), Value(0.5)), Value(((num(d_97559) - w_97561) - 0.5)), add(add(d_97559, Value(w_97561)), Value(0.5)), Value(0.0), Value(0.5), ({ const Value t231813[] = {get(G.C2_4390, NM(3409), SITE(144770)), Value(0.92)}; call(G.dim10_4389, undefined, t231813, uint32_t(2)); })}; invoke(t231811, NM(488), SITE(144771), t231812, uint32_t(7)); }); });
(void)({ const Value t231814 = self; ({ const Value t231815[] = {Value((num(X_97558) - w_97561)), add(X_97558, Value(w_97561)), Value((num(d_97559) - w_97561)), add(d_97559, Value(w_97561)), Value(0.5), Value(3.0), c2_97560}; invoke(t231814, NM(488), SITE(144772), t231815, uint32_t(7)); }); });
(void)({ const Value t231816 = self; ({ const Value t231817[] = {Value((num(X_97558) - 0.6)), add(X_97558, Value(0.6)), Value(0.5), Value(2.3), Value(((num(d_97559) - w_97561) - 0.02)), t_97562}; invoke(t231816, NM(568), SITE(144773), t231817, uint32_t(6)); }); });
(void)({ const Value t231818 = self; ({ const Value t231819[] = {Value((num(X_97558) - 0.45)), add(X_97558, Value(0.45)), Value(0.5), Value(2.14), Value(((num(d_97559) - w_97561) - 0.03)), listed({Value(54.0), Value(44.0), Value(40.0)})}; invoke(t231818, NM(568), SITE(144774), t231819, uint32_t(6)); }); });
(void)({ const Value t231820 = self; ({ const Value t231821[] = {Value(((num(X_97558) - w_97561) - 0.02)), Value((num(d_97559) - 0.6)), add(d_97559, Value(0.6)), Value(0.5), Value(2.3), ({ const Value t231822[] = {t_97562, Value(0.85)}; call(G.dim10_4389, undefined, t231822, uint32_t(2)); })}; invoke(t231820, NM(271), SITE(144775), t231821, uint32_t(6)); }); });
(void)({ const Value t231823 = self; ({ const Value t231824[] = {Value(((num(X_97558) - w_97561) - 0.25)), add(add(X_97558, Value(w_97561)), Value(0.25)), Value(((num(d_97559) - w_97561) - 0.25)), add(add(d_97559, Value(w_97561)), Value(0.25)), Value(3.0), Value(3.25), t_97562}; invoke(t231823, NM(488), SITE(144776), t231824, uint32_t(7)); }); });
{ double i_97563 = 0.0;
for (; (i_97563 < 7.0); (i_97563 = (i_97563 + 1.0))) {
{
double u_97564 = (i_97563 / 7.0); double q2_97565 = ((w_97561 * 0.82) * (1.0 - Jpow(u_97564, 1.7))); double y_97566 = (3.25 + (i_97563 * 0.62));
(void)({ const Value t231826 = self; ({ const Value t231827[] = {Value((num(X_97558) - q2_97565)), add(X_97558, Value(q2_97565)), Value((num(d_97559) - q2_97565)), add(d_97559, Value(q2_97565)), Value(y_97566), Value((y_97566 + 0.54)), ({ const Value t231828[] = {c2_97560, Value((truthy(double(i32(i_97563) & i32(1.0))) ? 0.94 : 1.02))}; call(G.dim10_4389, undefined, t231828, uint32_t(2)); })}; invoke(t231826, NM(488), SITE(144777), t231827, uint32_t(7)); }); });
(void)({ const Value t231829 = self; ({ const Value t231830[] = {Value(((num(X_97558) - q2_97565) - 0.08)), add(add(X_97558, Value(q2_97565)), Value(0.08)), Value(((num(d_97559) - q2_97565) - 0.08)), add(add(d_97559, Value(q2_97565)), Value(0.08)), Value((y_97566 + 0.54)), Value((y_97566 + 0.62)), ({ const Value t231831[] = {t_97562, Value(0.96)}; call(G.dim10_4389, undefined, t231831, uint32_t(2)); })}; invoke(t231829, NM(488), SITE(144778), t231830, uint32_t(7)); }); });
}
} }
(void)({ const Value t231832 = self; ({ const Value t231833[] = {X_97558, Value(7.9), d_97559, Value(0.42), listed({Value(198.0), Value(160.0), Value(84.0)}), Value(0.9)}; invoke(t231832, NM(261), SITE(144779), t231833, uint32_t(6)); }); });
(void)({ const Value t231834 = self; ({ const Value t231835[] = {X_97558, d_97559, Value(8.0), Value(10.0), Value(0.06), get(G.C2_4390, NM(53), SITE(144780))}; invoke(t231834, NM(700), SITE(144781), t231835, uint32_t(6)); }); });
(void)({ const Value t231836 = self; ({ const Value t231837[] = {listed({listed({X_97558, Value(9.2), d_97559}), listed({add(X_97558, Value(1.1)), Value(9.5), d_97559}), listed({add(X_97558, Value(1.1)), Value(9.5), d_97559}), listed({X_97558, Value(9.95), d_97559})}), listed({Value(192.0), Value(112.0), Value(56.0)})}; invoke(t231836, NM(169), SITE(144782), t231837, uint32_t(2)); }); });
for (Walk t231838(listed({Value((-1.0)), Value(1.0)})); t231838.next();) { Value e_97567 = t231838.now();
(void)({ const Value t231839 = self; ({ const Value t231840[] = {Value((num(add(X_97558, Value((num(e_97567) * 1.5)))) - 0.16)), add(add(X_97558, Value((num(e_97567) * 1.5))), Value(0.16)), Value(((num(d_97559) - w_97561) - 1.9)), Value(((num(d_97559) - w_97561) - 1.6)), Value(0.0), Value(2.4), ({ const Value t231841[] = {c2_97560, Value(0.95)}; call(G.dim10_4389, undefined, t231841, uint32_t(2)); })}; invoke(t231839, NM(488), SITE(144783), t231840, uint32_t(7)); }); });
}
(void)({ const Value t231842 = self; ({ const Value t231843[] = {Value((num(X_97558) - 1.8)), add(X_97558, Value(1.8)), Value(((num(d_97559) - w_97561) - 1.95)), Value(((num(d_97559) - w_97561) - 1.55)), Value(2.4), Value(2.7), t_97562}; invoke(t231842, NM(488), SITE(144784), t231843, uint32_t(7)); }); });
return undefined;
}
// bus 133424
Value w16315(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97605 = c[0]; Value d_97606 = c[1]; Value c2_97607 = c[2]; Value t231921 = c[3]; if (t231921.undef()) t231921 = listed({Value(204.0), Value(196.0), Value(176.0)}); Value trim2_97608 = t231921; Value t231922 = c[4]; if (t231922.undef()) t231922 = Value(9.0); Value people9_97609 = t231922; 
(void)({ const Value t231923 = self; ({ const Value t231924[] = {add(X_97605, Value(4.0)), d_97606}; invoke(t231923, NM(81), SITE(144812), t231924, uint32_t(2)); }); });
double L5_97610 = 8.6; Value D11_97611 = add(d_97606, Value(2.3));
(void)({ const Value t231925 = self; ({ const Value t231926[] = {X_97605, add(X_97605, Value(L5_97610)), d_97606, D11_97611, Value(0.5), Value(2.85), c2_97607}; invoke(t231925, NM(488), SITE(144813), t231926, uint32_t(7)); }); });
(void)({ const Value t231927 = self; ({ const Value t231928[] = {X_97605, add(X_97605, Value(L5_97610)), Value(1.25), Value(1.42), Value((num(d_97606) - 0.015)), trim2_97608}; invoke(t231927, NM(568), SITE(144814), t231928, uint32_t(6)); }); });
(void)({ const Value t231929 = self; ({ const Value t231930[] = {X_97605, add(X_97605, Value(L5_97610)), Value(2.5), Value(2.7), Value((num(d_97606) - 0.015)), ({ const Value t231931[] = {trim2_97608, Value(0.92)}; call(G.dim10_4389, undefined, t231931, uint32_t(2)); })}; invoke(t231929, NM(568), SITE(144815), t231930, uint32_t(6)); }); });
{ double i_97612 = 0.0;
for (; (i_97612 < 7.0); (i_97612 = (i_97612 + 1.0))) {
(void)({ const Value t231933 = self; ({ const Value t231934[] = {({ Value t231935 = add(X_97605, Value(0.4)); add(t231935, Value((i_97612 * 1.02))); }), ({ Value t231936 = add(X_97605, Value(1.26)); add(t231936, Value((i_97612 * 1.02))); }), Value(1.55), Value(2.36), Value((num(d_97606) - 0.02)), ((Jmod(i_97612, 3.0) == 1.0) ? listed({Value(70.0), Value(76.0), Value(78.0)}) : get(G.C2_4390, NM(228), SITE(144816)))}; invoke(t231933, NM(568), SITE(144817), t231934, uint32_t(6)); }); });
} }
(void)({ const Value t231937 = self; ({ const Value t231938[] = {Value((num(add(X_97605, Value(L5_97610))) - 1.0)), Value((num(add(X_97605, Value(L5_97610))) - 0.25)), Value(0.62), Value(2.4), Value((num(d_97606) - 0.025)), ({ const Value t231939[] = {c2_97607, Value(0.72)}; call(G.dim10_4389, undefined, t231939, uint32_t(2)); })}; invoke(t231937, NM(568), SITE(144818), t231938, uint32_t(6)); }); });
(void)({ const Value t231940 = self; ({ const Value t231941[] = {Value((num(X_97605) - 0.015)), add(d_97606, Value(0.15)), Value((num(D11_97611) - 0.15)), Value(1.5), Value(2.45), ({ const Value t231942[] = {get(G.C2_4390, NM(228), SITE(144819)), Value(0.9)}; call(G.dim10_4389, undefined, t231942, uint32_t(2)); })}; invoke(t231940, NM(271), SITE(144820), t231941, uint32_t(6)); }); });
(void)({ const Value t231943 = self; ({ const Value t231944[] = {Value((num(X_97605) - 0.02)), add(d_97606, Value(0.1)), add(d_97606, Value(0.4)), Value(0.75), Value(1.0), listed({Value(150.0), Value(52.0), Value(44.0)})}; invoke(t231943, NM(271), SITE(144821), t231944, uint32_t(6)); }); });
(void)({ const Value t231945 = self; ({ const Value t231946[] = {Value((num(X_97605) - 0.02)), Value((num(D11_97611) - 0.4)), Value((num(D11_97611) - 0.1)), Value(0.75), Value(1.0), listed({Value(150.0), Value(52.0), Value(44.0)})}; invoke(t231945, NM(271), SITE(144822), t231946, uint32_t(6)); }); });
(void)({ const Value t231947 = self; ({ const Value t231948[] = {add(add(X_97605, Value(L5_97610)), Value(0.015)), add(d_97606, Value(0.12)), Value((num(D11_97611) - 0.12)), Value(1.4), Value(2.5), get(G.C2_4390, NM(228), SITE(144823))}; invoke(t231947, NM(271), SITE(144824), t231948, uint32_t(6)); }); });
(void)({ const Value t231949 = self; ({ const Value t231950[] = {listed({add(X_97605, Value(1.7)), Value((num(add(X_97605, Value(L5_97610))) - 2.0))}), Value((num(d_97606) - 0.03)), Value(0.5)}; invoke(t231949, NM(1564), SITE(144825), t231950, uint32_t(3)); }); });
(void)({ const Value t231951 = self; ({ const Value t231952[] = {add(X_97605, Value(1.2)), d_97606, add(d_97606, Value(0.3)), Value(0.0), Value(0.9), get(G.C2_4390, NM(990), SITE(144826))}; invoke(t231951, NM(271), SITE(144827), t231952, uint32_t(6)); }); });
(void)({ const Value t231953 = self; ({ const Value t231954[] = {X_97605, add(X_97605, Value(L5_97610)), d_97606, D11_97611, Value(2.86), Value(2.86), ({ const Value t231955[] = {c2_97607, Value(1.05)}; call(G.dim10_4389, undefined, t231955, uint32_t(2)); })}; invoke(t231953, NM(675), SITE(144828), t231954, uint32_t(7)); }); });
for (Walk t231956(listed({add(d_97606, Value(0.1)), Value((num(D11_97611) - 0.1))})); t231956.next();) { Value e_97613 = t231956.now();
{
(void)({ const Value t231957 = self; ({ const Value t231958[] = {add(X_97605, Value(0.2)), Value(3.2), e_97613, Value((num(add(X_97605, Value(L5_97610))) - 0.4)), Value(3.2), e_97613, Value(0.04), get(G.C2_4390, NM(1848), SITE(144829))}; invoke(t231957, NM(146), SITE(144830), t231958, uint32_t(8)); }); });
{ double i_97614 = 0.0;
for (; (i_97614 < 6.0); (i_97614 = (i_97614 + 1.0))) {
(void)({ const Value t231960 = self; ({ const Value t231961[] = {({ Value t231962 = add(X_97605, Value(0.3)); add(t231962, Value((i_97614 * 1.55))); }), e_97613, Value(2.86), Value(3.22), Value(0.035), get(G.C2_4390, NM(1848), SITE(144831))}; invoke(t231960, NM(700), SITE(144832), t231961, uint32_t(6)); }); });
} }
}
}
for (Walk t231963(listed({listed({Value(0.5), Value(0.8), Value(0.5), listed({Value(134.0), Value(86.0), Value(58.0)})}), listed({Value(3.6), Value(0.9), Value(0.42), listed({Value(92.0), Value(112.0), Value(124.0)})}), listed({Value(6.6), Value(0.7), Value(0.6), listed({Value(172.0), Value(146.0), Value(90.0)})})})); t231963.next();) { const Value t231964 = listOf(t231963.now()); Value e_97615 = element(t231964, 0.0); Value w_97616 = element(t231964, 1.0); Value h4_97617 = element(t231964, 2.0); Value q2_97618 = element(t231964, 3.0);
(void)({ const Value t231965 = self; ({ const Value t231966[] = {add(X_97605, e_97615), add(add(X_97605, e_97615), w_97616), add(d_97606, Value(1.0)), add(d_97606, Value(1.7)), Value(2.86), add(Value(2.86), h4_97617), q2_97618}; invoke(t231965, NM(488), SITE(144833), t231966, uint32_t(7)); }); });
}
{ double i_97619 = 0.0;
for (; less(Value(i_97619), people9_97609, 0); (i_97619 = (i_97619 + 1.0))) {
(void)({ const Value t231968 = self; ({ const Value t231969[] = {({ Value t231970 = add(X_97605, Value(0.55)); add(t231970, Value((i_97619 * 0.86))); }), add(d_97606, Value(0.28)), Value(2.92), Value(1.0)}; invoke(t231968, NM(1785), SITE(144834), t231969, uint32_t(4)); }); });
} }
for (Walk t231971(listed({add(X_97605, Value(0.5)), add(X_97605, Value(0.85))})); t231971.next();) { Value q2_97620 = t231971.now();
(void)({ const Value t231972 = self; ({ const Value t231973[] = {q2_97620, add(D11_97611, Value(0.03)), Value(0.5), Value(3.1), Value(0.03), get(G.C2_4390, NM(1848), SITE(144835))}; invoke(t231972, NM(700), SITE(144836), t231973, uint32_t(6)); }); });
}
return undefined;
}
// sheet 133559
Value w16324(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97685 = c[0]; Value d_97686 = c[1]; Value w_97687 = c[2]; Value deep4_97688 = c[3]; Value c2_97689 = c[4]; Value t232136 = c[5]; if (t232136.undef()) t232136 = Value(2.3); Value y_97690 = t232136; 
(void)({ const Value t232137 = self; ({ const Value t232138[] = {add(X_97685, Value((num(w_97687) / 2.0))), d_97686}; invoke(t232137, NM(81), SITE(144919), t232138, uint32_t(2)); }); });
Value h4_97691 = listed({y_97690, add(y_97690, Value((0.25 * num(({ const Value t232139 = self; invoke(t232139, NM(61), SITE(144920), nullptr, uint32_t(0)); }))))), add(y_97690, Value(0.5)), add(y_97690, Value(0.35))}); Value bam_97692 = listed({Value(170.0), Value(142.0), Value(90.0)});
(void)({ const Value t232140 = self; ({ const Value t232141[] = {X_97685, d_97686, Value(0.0), element(h4_97691, 0.0), Value(0.07), bam_97692}; invoke(t232140, NM(700), SITE(144921), t232141, uint32_t(6)); }); });
(void)({ const Value t232142 = self; ({ const Value t232143[] = {add(X_97685, w_97687), d_97686, Value(0.0), element(h4_97691, 1.0), Value(0.07), bam_97692}; invoke(t232142, NM(700), SITE(144922), t232143, uint32_t(6)); }); });
(void)({ const Value t232144 = self; ({ const Value t232145[] = {X_97685, add(d_97686, deep4_97688), Value(0.0), element(h4_97691, 3.0), Value(0.07), bam_97692}; invoke(t232144, NM(700), SITE(144923), t232145, uint32_t(6)); }); });
(void)({ const Value t232146 = self; ({ const Value t232147[] = {add(X_97685, w_97687), add(d_97686, deep4_97688), Value(0.0), element(h4_97691, 2.0), Value(0.07), bam_97692}; invoke(t232146, NM(700), SITE(144924), t232147, uint32_t(6)); }); });
double m3_97693 = (({ Value t232148 = element(h4_97691, 0.0); Jmin(num(t232148), num(element(h4_97691, 1.0))); }) - 0.22);
(void)({ const Value t232149 = self; ({ const Value t232150[] = {listed({listed({Value((num(X_97685) - 0.15)), element(h4_97691, 0.0), Value((num(d_97686) - 0.1))}), listed({add(X_97685, Value((num(w_97687) / 2.0))), Value(m3_97693), Value((num(d_97686) - 0.15))}), listed({add(X_97685, Value((num(w_97687) / 2.0))), Value((m3_97693 + 0.3)), add(d_97686, deep4_97688)}), listed({Value((num(X_97685) - 0.15)), element(h4_97691, 3.0), add(d_97686, deep4_97688)})}), c2_97689, Value(3.0), Value(1.0)}; invoke(t232149, NM(169), SITE(144925), t232150, uint32_t(4)); }); });
(void)({ const Value t232151 = self; ({ const Value t232152[] = {listed({listed({add(X_97685, Value((num(w_97687) / 2.0))), Value(m3_97693), Value((num(d_97686) - 0.15))}), listed({add(add(X_97685, w_97687), Value(0.15)), element(h4_97691, 1.0), Value((num(d_97686) - 0.1))}), listed({add(add(X_97685, w_97687), Value(0.15)), element(h4_97691, 2.0), add(d_97686, deep4_97688)}), listed({add(X_97685, Value((num(w_97687) / 2.0))), Value((m3_97693 + 0.3)), add(d_97686, deep4_97688)})}), ({ const Value t232153[] = {c2_97689, Value(0.92)}; call(G.dim10_4389, undefined, t232153, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t232151, NM(169), SITE(144926), t232152, uint32_t(4)); }); });
(void)({ const Value t232154 = self; ({ const Value t232155[] = {listed({listed({Value((num(X_97685) - 0.15)), Value((num(element(h4_97691, 0.0)) - 0.22)), Value((num(d_97686) - 0.1))}), listed({add(X_97685, Value((num(w_97687) / 2.0))), Value((m3_97693 - 0.16)), Value((num(d_97686) - 0.15))}), listed({add(X_97685, Value((num(w_97687) / 2.0))), Value(m3_97693), Value((num(d_97686) - 0.15))}), listed({Value((num(X_97685) - 0.15)), element(h4_97691, 0.0), Value((num(d_97686) - 0.1))})}), ({ const Value t232156[] = {c2_97689, Value(0.8)}; call(G.dim10_4389, undefined, t232156, uint32_t(2)); })}; invoke(t232154, NM(169), SITE(144927), t232155, uint32_t(2)); }); });
(void)({ const Value t232157 = self; ({ const Value t232158[] = {listed({listed({add(X_97685, Value((num(w_97687) / 2.0))), Value((m3_97693 - 0.16)), Value((num(d_97686) - 0.15))}), listed({add(add(X_97685, w_97687), Value(0.15)), Value((num(element(h4_97691, 1.0)) - 0.2)), Value((num(d_97686) - 0.1))}), listed({add(add(X_97685, w_97687), Value(0.15)), element(h4_97691, 1.0), Value((num(d_97686) - 0.1))}), listed({add(X_97685, Value((num(w_97687) / 2.0))), Value(m3_97693), Value((num(d_97686) - 0.15))})}), ({ const Value t232159[] = {c2_97689, Value(0.76)}; call(G.dim10_4389, undefined, t232159, uint32_t(2)); })}; invoke(t232157, NM(169), SITE(144928), t232158, uint32_t(2)); }); });
return undefined;
}
// function 136141
Value w16499(const Call& c) { (void)c;   Box* l_98609 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value what_98612 = c[0]; Value e_98613 = c[1]; 
if (equal(what_98612, TX(2303))) {
(void)({ const Value t234519 = get(l_98609->v, NM(308), SITE(146245)); ({ const Value t234520[] = {e_98613}; invoke(t234519, NM(2), SITE(146246), t234520, uint32_t(1)); }); });
} else {
if (equal(what_98612, TX(2003))) {
(void)({ Value t234522 = l_98609->v; ({ const Value t234521 = get(e_98613, NM(522), SITE(146247)); set(t234522, NM(1744), t234521, SITE(146248)); t234521; }); });
}
}
return undefined;
}
// function 136382
Value w16560(const Call& c) { (void)c;     Value f3_98864 = c[0]; 
return add(get(f3_98864, NM(770), SITE(146556)), Value(1.4));
}
// function 136382
Value w16561(const Call& c) { (void)c;   const Value fine2_98822 = c.fn->held_()[0];  Value f3_98865 = c[0]; 
return f16545(f3_98865, listed({Value(66.0), Value(66.0), Value(66.0)}), fine2_98822);
}
// Q6 136626
Value f16606(Value A3_99184, Value B14_99185, Value col_99186, Value L5_99080, Value pt_99082, double h1_99177) { 
return ({ const Value t235427 = L5_99080; ({ const Value t235428[] = {({ const Value t235429[] = {element(A3_99184, 0.0), element(A3_99184, 1.0), element(A3_99184, 2.0)}; call(pt_99082, undefined, t235429, uint32_t(3)); }), ({ const Value t235430[] = {element(B14_99185, 0.0), element(B14_99185, 1.0), element(A3_99184, 2.0)}; call(pt_99082, undefined, t235430, uint32_t(3)); }), ({ const Value t235431[] = {element(B14_99185, 0.0), element(B14_99185, 1.0), Value(h1_99177)}; call(pt_99082, undefined, t235431, uint32_t(3)); }), ({ const Value t235432[] = {element(A3_99184, 0.0), element(A3_99184, 1.0), Value(h1_99177)}; call(pt_99082, undefined, t235432, uint32_t(3)); }), col_99186, Value(3.0)}; invoke(t235427, NM(767), SITE(146735), t235428, uint32_t(6)); }); });
}
// function 136650
Value w16608(const Call& c) { (void)c;     Value i_99222 = c[0]; 
return Value((equal(get(i_99222, NM(83), SITE(146786)), TX(54)) || (equal(get(i_99222, NM(83), SITE(146787)), TX(55)) && ({ Value t235507 = get(i_99222, NM(516), SITE(146788)); !equal(t235507, ({ 0.0; undefined; })); }))));
}
// o 136878
Value w16699(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99574 = c.fn->held_()[0]; const Value z_99576 = c.fn->held_()[1];  Value f3_99583 = c[0]; 
return ({ const Value t235904 = self; ({ const Value t235905[] = {get(Q6_99574, NM(271), SITE(147068)), f3_99583, z_99576}; invoke(t235904, NM(651), SITE(147069), t235905, uint32_t(3)); }); });
}
// sheet4 138428
Value w16810(const Call& c) { Globals& G = *now_; (void)c;     Value w_100154 = c[0]; Value h4_100155 = c[1]; 
double W9_100156 = Jmax(64.0, (std::ceil((num(w_100154) / 64.0)) * 64.0)); double H7_100157 = Jmax(64.0, (std::ceil((num(h4_100155) / 64.0)) * 64.0)); double k_100158 = ((W9_100156 * 4096.0) + H7_100157);
Value c2_100159 = ({ const Value t236780 = G.scratch_4544; ({ const Value t236781[] = {Value(k_100158)}; invoke(t236780, NM(75), SITE(147856), t236781, uint32_t(1)); }); });
if (!truthy(c2_100159)) {
{
Value e_100160 = ({ const Value t236782 = global(NM(5), SITE(147857)); ({ const Value t236783[] = {TX(19)}; invoke(t236782, NM(41), SITE(147858), t236783, uint32_t(1)); }); });
(void)({ const double t236784 = W9_100156; set(e_100160, NM(29), Value(t236784), SITE(147859)); t236784; });
(void)({ const double t236785 = H7_100157; set(e_100160, NM(42), Value(t236785), SITE(147860)); t236785; });
(void)({ const Value t236786 = G.scratch_4544; ({ const Value t236787[] = {Value(k_100158), (c2_100159 = ({ const Value t236788 = e_100160; ({ const Value t236789[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t236788, NM(43), SITE(147861), t236789, uint32_t(2)); }); }))}; invoke(t236786, NM(76), SITE(147862), t236787, uint32_t(2)); }); });
}
}
return c2_100159;
}
// board 138779
Value w16829(const Call& c) { Globals& G = *now_; (void)c;      
return G.board7_8144;
}
// tail2 139133
Value w16866(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100251 = c[0]; Value u_100252 = c[1]; Value kind3_100253 = c[2]; Value wb_100254 = c[3]; 
double up6_100255 = (num(get(c2_100251, NM(807), SITE(147985))) * 0.4); double fl_100256 = Jmax(0.12, (num(get(c2_100251, NM(104), SITE(147986))) - up6_100255)); double top3_100257 = ((equal(kind3_100253, TX(769)) || equal(kind3_100253, TX(772))) ? 0.4 : (equal(kind3_100253, TX(529)) ? 3.2 : 1.0)); double q2_100258 = (num(u_100252) - up6_100255);
return Value((((q2_100258 > 0.0) && less(u_100252, get(c2_100251, NM(104), SITE(147988)), 0)) ? std::atan2(((({ double t236920 = (num(({ const Value t236919[] = {Value(((num(get(c2_100251, NM(203), SITE(147987))) * 1.6) - 0.25))}; call(G.clamp14_4571, undefined, t236919, uint32_t(1)); })) * top3_100257); (t236920 * (G.G14_4570 / 2.0)); }) * q2_100258) * (fl_100256 - q2_100258)), num(wb_100254)) : 0.0));
}
// asia 140826
Value w16907(const Call& c) { (void)c;     Value R6_100447 = c[0]; 
return (truthy(get(R6_100447, NM(1703), SITE(148351))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// calm_ 141415
Value w16973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100716 = c[0]; Value side8_100717 = c[1]; Value o_100718 = c[2]; Value z_100719 = c[3]; 
Value f0_100720 = Value(function(w16974, "f0", 1, {side8_100717, z_100719, self}, 2)); Value k_100721 = (less(side8_100717, Value(0.0), 0) ? get(p_100716, NM(1859), SITE(148831)) : get(p_100716, NM(1503), SITE(148832)));
if ((!less(k_100721, Value(0.00002), 1) || less(o_100718, Value(80.0), 0))) {
return ({ const Value t238111[] = {get(p_100716, NM(103), SITE(148833))}; call(f0_100720, undefined, t238111, uint32_t(1)); });
}
double b0_100722 = std::fabs(num(({ const Value t238112[] = {p_100716, Value((num(side8_100717) * num(o_100718)))}; call(G.bow2_4173, undefined, t238112, uint32_t(2)); }))); double r0_100723 = ((b0_100722 * num(k_100721)) / 0.9); double out10_100724 = (truthy(get(self, NM(548), SITE(148834))) ? 0.0 : ({ Value t238115 = ({ const Value t238113[] = {Value(r0_100723), Value(0.5), Value(0.85)}; call(G.ease_267, undefined, t238113, uint32_t(3)); }); Jmax(num(t238115), num(({ const Value t238114[] = {Value((num(o_100718) - b0_100722)), Value(120.0), Value(480.0)}; call(G.ease_267, undefined, t238114, uint32_t(3)); }))); })); Value H8_100725 = ((out10_100724 > 0.0) ? ({ const Value t238116[] = {Value((num(({ const Value t238117 = get(self, NM(4), SITE(148835)); ({ const Value t238118[] = {get(p_100716, NM(103), SITE(148836))}; invoke(t238117, NM(42), SITE(148837), t238118, uint32_t(1)); }); })) - 8.0)), ({ const Value t238119 = self; ({ const Value t238120[] = {get(p_100716, NM(103), SITE(148838)), o_100718}; invoke(t238119, NM(3487), SITE(148839), t238120, uint32_t(2)); }); }), Value(({ Value t238123 = ({ const Value t238121[] = {Value(r0_100723), Value(0.55), Value(0.98)}; call(G.ease_267, undefined, t238121, uint32_t(3)); }); Jmax(num(t238123), num(({ const Value t238122[] = {Value((num(o_100718) - b0_100722)), Value(200.0), Value(800.0)}; call(G.ease_267, undefined, t238122, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t238116, uint32_t(3)); }) : Value(0.0));
Value u_100727 = ({ const Value t238124[] = {Value((num(k_100721) * std::fabs(num(({ const Value t238125[] = {p_100716, o_100718}; call(G.bow2_4173, undefined, t238125, uint32_t(2)); }))))), Value(0.35), Value(0.86)}; call(G.ease_267, undefined, t238124, uint32_t(3)); });
if (less(u_100727, Value(0.02), 0)) {
return f16975(get(p_100716, NM(103), SITE(148840)), f0_100720, out10_100724, H8_100725);
}
double W9_100728 = (num(u_100727) * Jmin(620.0, (0.8 / num(k_100721))));
Value at__100729 = ({ Value t238130 = get(p_100716, NM(103), SITE(148841)); add(t238130, Value((truthy(get(self, NM(548), SITE(148844))) ? 0.0 : ({ double t238129 = ((num(u_100727) * num(({ const Value t238126[] = {o_100718, Value(400.0), Value(1300.0)}; call(G.ease_267, undefined, t238126, uint32_t(3)); }))) * 0.7); (t238129 * num(({ const Value t238127 = self; ({ const Value t238128[] = {get(p_100716, NM(103), SITE(148842)), o_100718}; invoke(t238127, NM(2646), SITE(148843), t238128, uint32_t(2)); }); }))); })))); });
double a2_100730 = 0.0; double n3_100731 = 0.0;
{ double e_100736 = (-3.0);
for (; (e_100736 <= 3.0); (e_100736 = (e_100736 + 1.0))) {
{
double g_100737 = (1.0 - (std::fabs(e_100736) / 4.5));
(void)(a2_100730 = ({ double t238132 = a2_100730; (t238132 + (g_100737 * num(f16975(add(at__100729, Value(((e_100736 * W9_100728) / 3.0))), f0_100720, out10_100724, H8_100725)))); }));
(void)(n3_100731 = (n3_100731 + g_100737));
}
} }
(void)(a2_100730 = ({ double t238133 = a2_100730; (t238133 / n3_100731); }));
double v_100732 = (truthy(get(self, NM(548), SITE(148845))) ? 0.0 : (num(u_100727) * num(({ const Value t238134[] = {o_100718, Value(480.0), Value(1250.0)}; call(G.ease_267, undefined, t238134, uint32_t(3)); }))));
if ((v_100732 > 0.0)) {
{
Value sd_100738 = get(get(self, NM(4), SITE(148846)), NM(516), SITE(148847)); double q2_100739 = ({ double t238137 = (26.0 * num(({ const Value t238135[] = {sd_100738, Value(633.0), Value((num(o_100718) / 830.0)), Value((num(get(p_100716, NM(103), SITE(148848))) / 210.0))}; call(G.noise2_270, undefined, t238135, uint32_t(4)); }))); (t238137 + (13.0 * num(({ const Value t238136[] = {sd_100738, Value(634.0), Value((num(o_100718) / 390.0)), Value((num(get(p_100716, NM(103), SITE(148849))) / 90.0))}; call(G.noise2_270, undefined, t238136, uint32_t(4)); })))); });
(void)(a2_100730 = ({ double t238140 = a2_100730; (t238140 + (v_100732 * ((q2_100739 > 0.0) ? q2_100739 : (q2_100739 * num(({ const Value t238138 = get(self, NM(104), SITE(148850)); ({ const Value t238139[] = {get(p_100716, NM(103), SITE(148851)), Value(100.0)}; invoke(t238138, NM(3273), SITE(148852), t238139, uint32_t(2)); }); })))))); }));
}
}
return Value(a2_100730);
}
// function 141796
Value w17028(const Call& c) { (void)c;   const double s2_101107 = num(c.fn->held_()[0]);  Value i_101108 = c[0]; 
return Value((less(Value(s2_101107), get(i_101108, NM(103), SITE(149757)), 1) && less(Value(s2_101107), get(i_101108, NM(101), SITE(149758)), 0)));
}
// function 141813
Value w17035(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_101124 = c[0]; 
return ({ const Value t239229 = self; ({ const Value t239230[] = {i_101124}; invoke(t239229, NM(1145), SITE(149777), t239230, uint32_t(1)); }); });
}
// function 141916
Value w17050(const Call& c) { (void)c;     Value q2_101210 = c[0]; 
return get(q2_101210, NM(140), SITE(149936));
}
// function 142199
Value w17106(const Call& c) { (void)c;     Value a2_101422 = c[0]; Value b_101423 = c[1]; 
return Value(({ Value t239590 = element(b_101423, 0.0); (num(t239590) - num(element(a2_101422, 0.0))); }));
}
// function 143376
Value w17280(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_102603 = c[0]; 
return ({ const Value t241869 = self; ({ const Value t241870[] = {k_102603, Value(G.DEEP4_4692), Value(40.0), G.WIDED_4706, Value(false)}; invoke(t241869, NM(3530), SITE(152423), t241870, uint32_t(5)); }); });
}
// step 143790
Value w17307(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_102738 = c[0]; Value a2_102739 = c[1]; Value dt_102740 = c[2]; 
(void)({ const Value t242462 = a2_102739; set(self, NM(256), t242462, SITE(153102)); t242462; });
(void)({ const bool t242463 = less(get(st6_102738, NM(1300), SITE(153103)), Value(0.0), 1); set(self, NM(1300), Value(t242463), SITE(153104)); t242463; });
(void)({ const Value t242464 = self; ({ const Value t242465[] = {get(st6_102738, NM(103), SITE(153105)), a2_102739, dt_102740}; invoke(t242464, NM(2009), SITE(153106), t242465, uint32_t(3)); }); });
Value p_102741 = element(get(self, NM(152), SITE(153107)), 0.0); double far8_102742 = (truthy(p_102741) ? std::fabs(num(({ const Value t242466[] = {Value((num(a2_102739) - num(get(p_102741, NM(60), SITE(153108)))))}; call(G.wrap_4734, undefined, t242466, uint32_t(1)); }))) : 9.0); double room9_102743 = (truthy(p_102741) ? Jmax(0.12, (({ double t242468 = ({ double t242467 = (num(get(p_102741, NM(1008), SITE(153109))) / 2.0); (t242467 / num(get(p_102741, NM(514), SITE(153110)))); }); (t242468 - num(get(self, NM(295), SITE(153111)))); }) * 0.7)) : 0.0);
(void)({ const Value t242469 = self; const Value t242471 = get(t242469, NM(1245), SITE(153112)); const Value t242472 = add(t242471, dt_102740); set(t242469, NM(1245), t242472, SITE(153113)); t242472; });
Value goal_102744 = get(st6_102738, NM(809), SITE(153114));
if ((!equal(goal_102744, ({ 0.0; undefined; })) && !equal(goal_102744, get(self, NM(809), SITE(153115))))) {
(void)({ const bool t242473 = true; set(self, NM(3540), Value(t242473), SITE(153116)); t242473; });
}
if ((equal(goal_102744, ({ 0.0; undefined; })) && ({ Value t242474 = get(self, NM(809), SITE(153117)); !equal(t242474, ({ 0.0; undefined; })); }))) {
(void)({ const Value t242475 = get(st6_102738, NM(174), SITE(153118)); set(self, NM(1247), t242475, SITE(153119)); t242475; });
}
(void)({ const Value t242476 = goal_102744; set(self, NM(809), t242476, SITE(153120)); t242476; });
if (({ Value t242477 = get(self, NM(610), SITE(153121)); !equal(t242477, get(st6_102738, NM(610), SITE(153122))); })) {
{
if ((({ Value t242478 = get(self, NM(610), SITE(153123)); !equal(t242478, ({ 0.0; undefined; })); }) && less(get(st6_102738, NM(610), SITE(153124)), Value(0.0), 1))) {
(void)({ const bool t242479 = true; set(self, NM(467), Value(t242479), SITE(153125)); t242479; });
}
(void)({ const Value t242480 = get(st6_102738, NM(610), SITE(153126)); set(self, NM(610), t242480, SITE(153127)); t242480; });
}
}
bool jump_102745 = (((equal(goal_102744, ({ 0.0; undefined; })) && ({ Value t242481 = get(self, NM(1247), SITE(153128)); !equal(t242481, ({ 0.0; undefined; })); })) && ({ Value t242482 = get(st6_102738, NM(174), SITE(153129)); !equal(t242482, ({ 0.0; undefined; })); })) && ({ double t242486 = std::fabs(({ double t242485 = ({ Value t242483 = get(st6_102738, NM(174), SITE(153130)); (num(t242483) - num(get(self, NM(1247), SITE(153131)))); }); (t242485 - (24.0 * Jround((({ Value t242484 = get(st6_102738, NM(174), SITE(153132)); (num(t242484) - num(get(self, NM(1247), SITE(153133)))); }) / 24.0)))); })); (t242486 > (0.15 + (num(dt_102740) * 0.2))); }));
(void)({ const Value t242487 = get(st6_102738, NM(174), SITE(153134)); set(self, NM(1247), t242487, SITE(153135)); t242487; });
if (jump_102745) {
(void)({ const bool t242488 = true; set(self, NM(3540), Value(t242488), SITE(153136)); t242488; });
}
if (truthy(({ const Value t242489 = get(self, NM(3540), SITE(153137)); !truthy(t242489) ? t242489 : Value(less(get(self, NM(174), SITE(153138)), Value(1.0), 0)); }))) {
(void)({ const double t242490 = Jmin(num(get(self, NM(159), SITE(153139))), 1.0); set(self, NM(159), Value(t242490), SITE(153140)); t242490; });
}
if (less(get(self, NM(174), SITE(153141)), Value(1.0), 0)) {
{
(void)({ const double t242492 = Jmin(1.0, num(({ Value t242491 = get(self, NM(174), SITE(153142)); add(t242491, Value((num(dt_102740) / num(get(self, NM(159), SITE(153143)))))); }))); set(self, NM(174), Value(t242492), SITE(153144)); t242492; });
if (less(get(self, NM(174), SITE(153145)), Value(1.0), 3)) {
{
(void)({ const Value t242493 = listed({element(get(self, NM(152), SITE(153146)), 1.0), null}); set(self, NM(152), t242493, SITE(153147)); t242493; });
}
}
return undefined;
}
}
Value call3_102746 = ({ const Value t242496 = ({ const Value t242494 = get(self, NM(467), SITE(153148)); !truthy(t242494) ? t242494 : p_102741; }); !truthy(t242496) ? t242496 : Value((truthy(get(st6_102738, NM(2200), SITE(153151))) ? ({ Value t242495 = get(st6_102738, NM(125), SITE(153149)); less(t242495, Value((truthy(get(st6_102738, NM(3555), SITE(153150))) ? 0.3 : 0.0)), 1); }) : true)); }); Value soon2_102747 = ({ const Value t242498 = p_102741; !truthy(t242498) ? t242498 : ({ const Value t242497 = get(self, NM(3540), SITE(153152)); truthy(t242497) ? t242497 : Value((far8_102742 > room9_102743)); }); }); Value late3_102748 = ({ const Value t242504 = ({ const Value t242502 = ({ const Value t242500 = p_102741; !truthy(t242500) ? t242500 : Value(({ Value t242499 = get(st6_102738, NM(174), SITE(153153)); !equal(t242499, ({ 0.0; undefined; })); })); }); !truthy(t242502) ? t242502 : Value(({ Value t242501 = get(self, NM(1246), SITE(153154)); !equal(t242501, ({ 0.0; undefined; })); })); }); !truthy(t242504) ? t242504 : Value((std::fabs((Jmod((({ Value t242503 = get(st6_102738, NM(174), SITE(153155)); (num(t242503) - num(get(self, NM(1246), SITE(153156)))); }) + 36.0), 24.0) - 12.0)) > 0.3)); }); Value swift_102749 = ({ const Value t242511 = ({ const Value t242508 = ({ const Value t242506 = ({ const Value t242505 = p_102741; !truthy(t242505) ? t242505 : Value(!truthy(get(st6_102738, NM(2200), SITE(153157)))); }); !truthy(t242506) ? t242506 : Value(less(get(self, NM(2055), SITE(153158)), Value(4.0), 1)); }); !truthy(t242508) ? t242508 : Value(({ Value t242507 = get(st6_102738, NM(551), SITE(153159)); !equal(t242507, ({ 0.0; undefined; })); })); }); !truthy(t242511) ? t242511 : Value((std::fabs(({ Value t242510 = get(st6_102738, NM(551), SITE(153160)); (num(t242510) - num(({ const Value t242509 = get(self, NM(551), SITE(153161)); !t242509.none() ? t242509 : get(st6_102738, NM(551), SITE(153162)); }))); })) > 0.2)); }); double way4_102750 = std::fabs(({ Value t242513 = get(st6_102738, NM(103), SITE(153163)); (num(t242513) - num(({ const Value t242512 = get(self, NM(103), SITE(153164)); !t242512.none() ? t242512 : get(st6_102738, NM(103), SITE(153165)); }))); })); bool on14_102751 = (({ Value t242514 = get(self, NM(1245), SITE(153166)); less(t242514, Value((less(get(st6_102738, NM(1300), SITE(153167)), Value(0.0), 1) ? G.SOON3_4737 : G.GO2_4735)), 1); }) || ((way4_102750 > G.WAY5_4736) && ({ Value t242515 = get(self, NM(2055), SITE(153168)); less(t242515, Value(G.SOON3_4737), 1); })));
(void)({ const Value t242517 = add(({ const Value t242516 = get(self, NM(2055), SITE(153169)); !t242516.none() ? t242516 : Value(0.0); }), dt_102740); set(self, NM(2055), t242517, SITE(153170)); t242517; });
if (truthy(({ const bool t242523 = !truthy(get(self, NM(2988), SITE(153171))); !t242523 ? Value(t242523) : ({ const Value t242522 = ({ const Value t242521 = ({ const Value t242520 = ({ const Value t242519 = ({ const bool t242518 = !truthy(p_102741); t242518 ? Value(t242518) : soon2_102747; }); truthy(t242519) ? t242519 : call3_102746; }); truthy(t242520) ? t242520 : swift_102749; }); truthy(t242521) ? t242521 : late3_102748; }); truthy(t242522) ? t242522 : Value(on14_102751); }); }))) {
{
(void)({ const Value t242524 = get(st6_102738, NM(551), SITE(153172)); set(self, NM(551), t242524, SITE(153173)); t242524; });
(void)({ const Value t242526 = ({ const Value t242525 = goal_102744; !t242525.none() ? t242525 : get(st6_102738, NM(174), SITE(153174)); }); set(self, NM(1246), t242526, SITE(153175)); t242526; });
(void)({ const Value t242527 = goal_102744; set(self, NM(167), t242527, SITE(153176)); t242527; });
if (truthy(call3_102746)) {
(void)({ const bool t242528 = false; set(self, NM(467), Value(t242528), SITE(153177)); t242528; });
}
double pace5_102752 = (way4_102750 / Jmax(0.1, num(get(self, NM(2055), SITE(153178)))));
(void)({ const double t242530 = (truthy(soon2_102747) ? 1.2 : (truthy(call3_102746) ? 4.5 : (truthy(late3_102748) ? 2.5 : (truthy(swift_102749) ? 4.0 : ({ double t242529 = (G.SOON3_4737 - 0.5); Jmax(t242529, Jmin(14.0, (G.WAY5_4736 / Jmax(1.0, pace5_102752)))); }))))); set(self, NM(159), Value(t242530), SITE(153179)); t242530; });
(void)({ const double t242531 = 0.0; set(self, NM(2055), Value(t242531), SITE(153180)); t242531; });
(void)({ const Value t242532 = get(st6_102738, NM(103), SITE(153181)); set(self, NM(103), t242532, SITE(153182)); t242532; });
(void)({ const double t242537 = ({ const Value t242533 = self; const Value t242535 = get(t242533, NM(126), SITE(153183)); const double t242536 = (num(t242535) + 1.0); set(t242533, NM(126), Value(t242536), SITE(153184)); t242536; }); set(self, NM(2988), Value(t242537), SITE(153185)); t242537; });
(void)({ const bool t242538 = false; set(self, NM(3540), Value(t242538), SITE(153186)); t242538; });
Value k_102753 = ({ const Value t242540 = ({ const bool t242539 = !truthy(p_102741); !t242539 ? Value(t242539) : get(self, NM(1445), SITE(153187)); }); set(self, NM(3550), t242540, SITE(153188)); t242540; });
(void)({ const Value t242541 = self; ({ const Value t242542[] = {made(SHAPE(2361), {get(self, NM(2988), SITE(153189)), a2_102739, (truthy(k_102753) ? Value(double(i32(num(get(self, NM(1008), SITE(153190)))) >> (u32(1.0) & 31))) : get(self, NM(1008), SITE(153191))), (truthy(k_102753) ? Value(double(i32(num(get(self, NM(552), SITE(153192)))) >> (u32(1.0) & 31))) : get(self, NM(552), SITE(153193))), (truthy(k_102753) ? Value(({ double t242544 = ({ Value t242543 = get(self, NM(514), SITE(153194)); (num(t242543) * double(i32(num(get(self, NM(1008), SITE(153195)))) >> (u32(1.0) & 31))); }); (t242544 / num(get(self, NM(1008), SITE(153196)))); })) : get(self, NM(514), SITE(153197))), get(self, NM(1398), SITE(153198)), ({ const Value t242550 = ({ Arr* t242545 = array(1); spread(t242545, ({ const Value t242549 = ({ Value t242547; t242547 = ({ const Value t242548 = get(self, NM(3539), SITE(153199)); if (t242548.none()) goto L242546; invoke(t242548, NM(1419), SITE(153200), nullptr, uint32_t(0)); }); L242546: t242547; }); truthy(t242549) ? t242549 : Value(array()); })); Value{t242545}; }); ({ const Value t242551[] = {Value(function(w17308, "", 1, {}, 2))}; invoke(t242550, NM(206), SITE(153201), t242551, uint32_t(1)); }); }), Value(!!truthy(get(st6_102738, NM(2200), SITE(153202)))), (equal(goal_102744, ({ 0.0; undefined; })) ? st6_102738 : ({ Obj* t242552 = object(2); copyInto(t242552, st6_102738); t242552->put(NM(174), goal_102744); Value{t242552}; }))})}; invoke(t242541, NM(751), SITE(153203), t242542, uint32_t(1)); }); });
(void)({ const bool t242553 = false; set(self, NM(1398), Value(t242553), SITE(153204)); t242553; });
}
}
return undefined;
}
// pipe 144077
Value w17352(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_102940 = c[0]; Value y_102941 = c[1]; Value r4_102942 = c[2]; Value t242929 = c[3]; if (t242929.undef()) t242929 = r4_102942; Value ry_102943 = t242929; Value t242930 = c[4]; if (t242930.undef()) t242930 = Value(true); Value both2_102944 = t242930; 
Value F6_102946 = (truthy(both2_102944) ? TX(74) : TX(250));
(void)({ const Value t242931 = self; const Value t242932 = element(t242931, F6_102946); ({ const Value t242933[] = {f17353(r4_102942, ry_102943, x_102940, y_102941), TX(128)}; call(t242932, t242931, t242933, uint32_t(2)); }); });
(void)({ const Value t242934 = self; const Value t242935 = element(t242934, F6_102946); ({ const Value t242936[] = {({ double t242937 = (num(r4_102942) * 0.82); f17353(Value(t242937), Value((num(ry_102943) * 0.82)), x_102940, y_102941); }), TX(70)}; call(t242935, t242934, t242936, uint32_t(2)); }); });
(void)({ const Value t242938 = self; const Value t242939 = element(t242938, (truthy(both2_102944) ? TX(7381) : TX(2563))); ({ const Value t242940[] = {f17353(r4_102942, ry_102943, x_102940, y_102941), Value(0.4), TX(70), Value(0.8)}; call(t242939, t242938, t242940, uint32_t(4)); }); });
return undefined;
}
// stand7 145333
Value w17366(const Call& c) { (void)c;     Value h4_102975 = c[0]; Value low9_102976 = c[1]; 
Value y02_102977 = element(get(h4_102975, NM(663), SITE(153536)), 0.0); Value F6_102978 = ({ Value t242985 = get(h4_102975, NM(663), SITE(153537)); element(t242985, ({ double t242984 = (num(lengthOf(get(h4_102975, NM(663), SITE(153538)), SITE(153539))) - 1.0); Jmin(t242984, Jmax(0.0, Jround((num(get(h4_102975, NM(191), SITE(153540))) * 20.0)))); })); });
Value b_102980 = get(h4_102975, NM(158), SITE(153541)); Value a2_102981 = Value(0.3);
{ double i_102986 = 0.0;
for (; (i_102986 < 9.0); (i_102986 = (i_102986 + 1.0))) {
{
(void)(a2_102981 = ({ double t242989 = ({ double t242987 = Jmin(Jmax(0.15, f17367(0.37, b_102980, h4_102975, y02_102977)), 0.34); double t242988 = f17367(0.13, b_102980, h4_102975, y02_102977); Jmax(Jmax(t242987, t242988), ((0.15 * num(low9_102976)) + 0.02)); }); add(Value(t242989), get(h4_102975, NM(145), SITE(153542))); }));
(void)(b_102980 = Value(({ Value t242991 = get(h4_102975, NM(158), SITE(153543)); Jmin(num(t242991), (({ double t242990 = ((num(add(a2_102981, y02_102977)) - num(F6_102978)) / num(low9_102976)); (t242990 - num(get(h4_102975, NM(191), SITE(153544)))); }) - 0.05)); })));
}
} }
return listed({({ Value t242992 = get(h4_102975, NM(522), SITE(153545)); add(t242992, b_102980); }), add(y02_102977, a2_102981)});
}
// function 145464
Value w17412(const Call& c) { Globals& G = *now_; (void)c;   const Value top3_103141 = c.fn->held_()[0];  Value z_103149 = c[0]; 
return ({ const Value t243257[] = {Value(47.0), Value((num(({ const Value t243258[] = {z_103149}; call(top3_103141, undefined, t243258, uint32_t(1)); })) - 6.0)), add(({ const Value t243259[] = {z_103149}; call(top3_103141, undefined, t243259, uint32_t(1)); }), Value(4.2)), z_103149, Value(0.12)}; call(G.rounded_4776, undefined, t243257, uint32_t(5)); });
}
// add11 146279
Value w17512(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value s2_103456 = c.fn->held_()[0]; const Value T6_103459 = c.fn->held_()[1]; const Value w_103461 = c.fn->held_()[2]; const Value eye5_103460 = c.fn->held_()[3]; const Value A3_103454 = c.fn->held_()[4]; const Value l_103462 = c.fn->held_()[5];  Value id_103469 = c[0]; Value X_103470 = c[1]; Value z_103471 = c[2]; Value wide4_103472 = c[3]; Value up6_103473 = c[4]; Value down5_103474 = c[5]; Value paint4_103475 = c[6]; Value still13_103476 = c[7]; 
double d2_103477 = (num(X_103470) - num(s2_103456));
if (((d2_103477 < (-5.0)) || (d2_103477 > G.FAR10_4818))) {
return undefined;
}
Value q2_103478 = ({ const Value t244192 = get(self, NM(780), SITE(154618)); ({ const Value t244193[] = {id_103469}; invoke(t244192, NM(75), SITE(154619), t244193, uint32_t(1)); }); });
if (!truthy(q2_103478)) {
(void)({ const Value t244194 = get(self, NM(780), SITE(154620)); ({ const Value t244195[] = {id_103469, (q2_103478 = made(SHAPE(2388), {Value(1000000000.0), null, z_103471}))}; invoke(t244194, NM(76), SITE(154621), t244195, uint32_t(2)); }); });
}
(void)({ Value t244197 = q2_103478; ({ const Value t244196 = get(self, NM(126), SITE(154622)); set(t244197, NM(219), t244196, SITE(154623)); t244196; }); });
(void)({ const Value t244198 = X_103470; set(q2_103478, NM(481), t244198, SITE(154624)); t244198; });
if ((std::fabs((num(z_103471) - num(get(q2_103478, NM(522), SITE(154625))))) > 0.004)) {
{
(void)({ Value t244200 = q2_103478; ({ const double t244199 = (less(z_103471, get(q2_103478, NM(522), SITE(154626)), 1) ? (-1.0) : 1.0); set(t244200, NM(428), Value(t244199), SITE(154627)); t244199; }); });
(void)({ const Value t244201 = z_103471; set(q2_103478, NM(522), t244201, SITE(154628)); t244201; });
}
}
Value p_103479 = ({ const Value t244202 = T6_103459; ({ const Value t244203[] = {X_103470, Value((30.0 - num(z_103471)))}; invoke(t244202, NM(1054), SITE(154629), t244203, uint32_t(2)); }); });
(void)({ Value t244205 = q2_103478; ({ const Value t244204 = element(p_103479, 0.0); set(t244205, NM(7), t244204, SITE(154630)); t244204; }); });
(void)({ Value t244209 = q2_103478; ({ const Value t244208 = ({ const Value t244206 = w_103461; ({ const Value t244207[] = {X_103470}; invoke(t244206, NM(42), SITE(154631), t244207, uint32_t(1)); }); }); set(t244209, NM(8), t244208, SITE(154632)); t244208; }); });
(void)({ Value t244211 = q2_103478; ({ const Value t244210 = element(p_103479, 2.0); set(t244211, NM(4), t244210, SITE(154633)); t244210; }); });
(void)({ Value t244216 = q2_103478; ({ const double t244215 = Jmax(3.0, ({ double t244214 = ({ Value t244212 = get(q2_103478, NM(7), SITE(154634)); (num(t244212) - num(element(eye5_103460, 0.0))); }); Jhypot(t244214, ({ Value t244213 = get(q2_103478, NM(4), SITE(154635)); (num(t244213) - num(element(eye5_103460, 2.0))); })); })); set(t244216, NM(57), Value(t244215), SITE(154636)); t244215; }); });
(void)({ const Value t244217 = global(NM(50), SITE(154637)); ({ const Value t244218[] = {q2_103478, made(SHAPE(2389), {wide4_103472, up6_103473, down5_103474, paint4_103475, still13_103476})}; invoke(t244217, NM(55), SITE(154638), t244218, uint32_t(2)); }); });
({ const Value t244219 = q2_103478; const Value t244221 = get(t244219, NM(1245), SITE(154639)); const double t244222 = (num(t244221) + 1.0); set(t244219, NM(1245), Value(t244222), SITE(154640)); t244222; });
(void)({ Value t244225 = q2_103478; ({ const double t244224 = ({ double t244223 = (Jmax(num(up6_103473), num(wide4_103472)) / num(get(q2_103478, NM(57), SITE(154641)))); (t244223 * num(get(get(A3_103454, NM(883), SITE(154642)), NM(42), SITE(154643)))); }); set(t244225, NM(185), Value(t244224), SITE(154644)); t244224; }); });
(void)({ const Value t244226 = l_103462; ({ const Value t244227[] = {q2_103478}; invoke(t244226, NM(2), SITE(154645), t244227, uint32_t(1)); }); });
return q2_103478;
}
// function 146402
Value w17521(const Call& c) { (void)c;   const Value x_103543 = c.fn->held_()[0]; const Value PX_103547 = c.fn->held_()[1]; const double r4_103545 = num(c.fn->held_()[2]);  Value X__103549 = c[0]; Value z__103550 = c[1]; 
return add(x_103543, Value(((num(({ const Value t244354[] = {X__103549, z__103550}; call(PX_103547, undefined, t244354, uint32_t(2)); })) - num(x_103543)) * r4_103545)));
}
// all 147518
Value w17601(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104149 = c[0]; Value s2_104150 = c[1]; Value box11_104151 = c[2]; Value from4_104152 = c[3]; Value to2_104153 = c[4]; Value wide4_104154 = c[5]; Value thin4_104155 = c[6]; 
const Value t245680 = self; needObject(t245680); Value gl_104156 = get(t245680, NM(537), SITE(155839)); Value S44_104157 = get(t245680, NM(857), SITE(155840)); Value sc_104158 = get(A3_104149, NM(173), SITE(155841)); Value e_104159 = get(A3_104149, NM(287), SITE(155842)); Value use_104161 = Value(function(w17603, "use", 2, {gl_104156, box11_104151, S44_104157, self}, 2)); Value near14_104162 = ({ const Value t245683 = ({ Arr* t245681 = array(1); spread(t245681, ({ const Value t245682 = get(sc_104158, NM(450), SITE(155843)); invoke(t245682, NM(1419), SITE(155844), nullptr, uint32_t(0)); })); Value{t245681}; }); ({ const Value t245684[] = {Value(function(w17604, "", 1, {from4_104152, to2_104153}, 2))}; invoke(t245683, NM(70), SITE(155845), t245684, uint32_t(1)); }); });
(void)({ const Value t245685[] = {TX(13972), made(SHAPE(514), {Value(0.0)})}; call(use_104161, undefined, t245685, uint32_t(2)); });
for (Walk t245686(near14_104162); t245686.next();) { Value q2_104169 = t245686.now();
{
(void)({ const Value t245687 = gl_104156; ({ const Value t245688[] = {TX(624), f17602(q2_104169, e_104159)}; invoke(t245687, NM(76), SITE(155846), t245688, uint32_t(2)); }); });
(void)({ const Value t245689 = gl_104156; ({ const Value t245690[] = {get(q2_104169, NM(104), SITE(155847)), ({ const Value t245691 = get(q2_104169, NM(424), SITE(155848)); truthy(t245691) ? t245691 : Value(0.0); })}; invoke(t245689, NM(451), SITE(155849), t245690, uint32_t(2)); }); });
for (Walk t245692(get(q2_104169, NM(637), SITE(155850))); t245692.next();) { Value i_104170 = t245692.now();
if (truthy(({ Value t245694; t245694 = ({ const Value t245695 = i_104170; if (t245695.none()) goto L245693; get(t245695, NM(494), SITE(155851)); }); L245693: t245694; }))) {
(void)({ const Value t245696 = gl_104156; ({ const Value t245697[] = {get(i_104170, NM(494), SITE(155852))}; invoke(t245696, NM(451), SITE(155853), t245697, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(get(A3_104149, NM(3619), SITE(155854)), NM(287), SITE(155855)))) {
{
(void)({ const Value t245698 = gl_104156; ({ const Value t245699[] = {TX(624), ({ const Value t245700 = get(get(A3_104149, NM(3619), SITE(155856)), NM(287), SITE(155857)); ({ const Value t245701[] = {Value(function(w17605, "", 2, {e_104159}, 2))}; invoke(t245700, NM(16), SITE(155858), t245701, uint32_t(1)); }); })}; invoke(t245698, NM(76), SITE(155859), t245699, uint32_t(2)); }); });
(void)({ const Value t245702 = gl_104156; ({ const Value t245703[] = {TX(1970), get(get(get(A3_104149, NM(3619), SITE(155860)), NM(207), SITE(155861)), NM(116), SITE(155862)), Value((num(get(get(get(A3_104149, NM(3619), SITE(155863)), NM(207), SITE(155864)), NM(126), SITE(155865))) * 7.0))}; invoke(t245702, NM(779), SITE(155866), t245703, uint32_t(3)); }); });
}
}
if (truthy(get(get(A3_104149, NM(4), SITE(155867)), NM(457), SITE(155868)))) {
(void)f4870(A3_104149);
}
(void)({ const Value t245704[] = {TX(13973), made(SHAPE(2400), {Value(0.0)})}; call(use_104161, undefined, t245704, uint32_t(2)); });
for (Walk t245705(near14_104162); t245705.next();) { Value q2_104173 = t245705.now();
{
(void)({ const Value t245706 = gl_104156; ({ const Value t245707[] = {TX(624), f17602(q2_104173, e_104159)}; invoke(t245706, NM(76), SITE(155869), t245707, uint32_t(2)); }); });
for (Walk t245708(get(q2_104173, NM(637), SITE(155870))); t245708.next();) { Value i_104174 = t245708.now();
if (truthy(({ Value t245710; t245710 = ({ const Value t245711 = i_104174; if (t245711.none()) goto L245709; get(t245711, NM(688), SITE(155871)); }); L245709: t245710; }))) {
(void)({ const Value t245712 = gl_104156; ({ const Value t245713[] = {get(i_104174, NM(688), SITE(155872))}; invoke(t245712, NM(451), SITE(155873), t245713, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t245714 = gl_104156; ({ const Value t245715[] = {TX(3063), Value(1.0)}; invoke(t245714, NM(76), SITE(155874), t245715, uint32_t(2)); }); });
for (Walk t245716(near14_104162); t245716.next();) { Value q2_104175 = t245716.now();
if (truthy(({ const Value t245725 = get(q2_104175, NM(670), SITE(155875)); !truthy(t245725) ? t245725 : ({ const Value t245718 = q2_104175; Value t245717 = get(t245718, NM(1253), SITE(155876)); if (t245717.none()) { t245717 = ({ const Value t245723 = ({ const Value t245719 = get(A3_104149, NM(4), SITE(155878)); ({ const Value t245720[] = {get(q2_104175, NM(103), SITE(155879)), ({ Value t245722 = get(q2_104175, NM(103), SITE(155880)); add(t245722, ({ const Value t245721 = get(q2_104175, NM(85), SITE(155881)); truthy(t245721) ? t245721 : Value(100.0); })); }), TX(592)}; invoke(t245719, NM(100), SITE(155882), t245720, uint32_t(3)); }); }); ({ const Value t245724[] = {Value(function(w17606, "", 1, {}, 2))}; invoke(t245723, NM(73), SITE(155883), t245724, uint32_t(1)); }); }); set(t245718, NM(1253), t245717, SITE(155877)); } t245717; }); }))) {
{
Value o2_104177 = f17602(q2_104175, e_104159);
(void)({ const Value t245726 = gl_104156; ({ const Value t245727[] = {TX(624), listed({element(o2_104177, 0.0), Value(({ Value t245728 = element(o2_104177, 1.0); (num(t245728) - (truthy(get(gl_104156, NM(295), SITE(155884))) ? 1.2 : 0.35)); })), element(o2_104177, 2.0)})}; invoke(t245726, NM(76), SITE(155885), t245727, uint32_t(2)); }); });
(void)({ const Value t245729 = gl_104156; ({ const Value t245730[] = {get(q2_104175, NM(670), SITE(155886))}; invoke(t245729, NM(451), SITE(155887), t245730, uint32_t(1)); }); });
}
}
}
(void)({ const Value t245731[] = {TX(13974)}; call(use_104161, undefined, t245731, uint32_t(1)); });
for (Walk t245732(near14_104162); t245732.next();) { Value q2_104178 = t245732.now();
{
bool on14_104179 = false;
for (Walk t245733(get(q2_104178, NM(637), SITE(155888))); t245733.next();) { Value i_104180 = t245733.now();
if (truthy(({ const Value t245737 = ({ Value t245735; t245735 = ({ const Value t245736 = i_104180; if (t245736.none()) goto L245734; get(t245736, NM(2792), SITE(155889)); }); L245734: t245735; }); !truthy(t245737) ? t245737 : get(i_104180, NM(174), SITE(155890)); }))) {
{
if (!on14_104179) {
{
(void)({ const Value t245738 = gl_104156; ({ const Value t245739[] = {TX(624), f17602(q2_104178, e_104159)}; invoke(t245738, NM(76), SITE(155891), t245739, uint32_t(2)); }); });
(void)(on14_104179 = true);
}
}
(void)({ const Value t245740 = gl_104156; ({ const Value t245741[] = {get(i_104180, NM(174), SITE(155892))}; invoke(t245740, NM(1137), SITE(155893), t245741, uint32_t(1)); }); });
(void)({ const Value t245742 = gl_104156; ({ const Value t245743[] = {get(i_104180, NM(2792), SITE(155894))}; invoke(t245742, NM(451), SITE(155895), t245743, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(wide4_104154)) {
{
for (Walk t245744(near14_104162); t245744.next();) { Value q2_104181 = t245744.now();
if (truthy(({ const Value t245747 = ({ const Value t245745 = get(q2_104181, NM(1059), SITE(155896)); !truthy(t245745) ? t245745 : get(q2_104181, NM(3583), SITE(155897)); }); !truthy(t245747) ? t245747 : Value(({ Value t245746 = get(q2_104181, NM(103), SITE(155898)); less(t245746, add(s2_104150, Value(45.0)), 0); })); }))) {
{
(void)({ const Value t245748 = gl_104156; ({ const Value t245749[] = {get(q2_104181, NM(3583), SITE(155899))}; invoke(t245748, NM(1137), SITE(155900), t245749, uint32_t(1)); }); });
(void)({ const Value t245750 = gl_104156; ({ const Value t245751[] = {TX(624), f17602(q2_104181, e_104159)}; invoke(t245750, NM(76), SITE(155901), t245751, uint32_t(2)); }); });
(void)({ const Value t245752 = gl_104156; ({ const Value t245753[] = {get(q2_104181, NM(1059), SITE(155902))}; invoke(t245752, NM(451), SITE(155903), t245753, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t245754[] = {TX(13975), made(SHAPE(1775), {thin4_104155})}; call(use_104161, undefined, t245754, uint32_t(2)); });
for (Walk t245755(near14_104162); t245755.next();) { Value q2_104182 = t245755.now();
{
(void)({ const Value t245756 = gl_104156; ({ const Value t245757[] = {TX(624), f17602(q2_104182, e_104159)}; invoke(t245756, NM(76), SITE(155904), t245757, uint32_t(2)); }); });
if (truthy(get(q2_104182, NM(1816), SITE(155905)))) {
(void)({ const Value t245758 = gl_104156; ({ const Value t245759[] = {get(q2_104182, NM(1816), SITE(155906))}; invoke(t245758, NM(451), SITE(155907), t245759, uint32_t(1)); }); });
}
for (Walk t245760(get(q2_104182, NM(637), SITE(155908))); t245760.next();) { Value i_104183 = t245760.now();
if (truthy(({ Value t245762; t245762 = ({ const Value t245763 = i_104183; if (t245763.none()) goto L245761; get(t245763, NM(234), SITE(155909)); }); L245761: t245762; }))) {
{
if (truthy(get(i_104183, NM(174), SITE(155910)))) {
(void)({ const Value t245764 = gl_104156; ({ const Value t245765[] = {get(i_104183, NM(174), SITE(155911))}; invoke(t245764, NM(1137), SITE(155912), t245765, uint32_t(1)); }); });
}
(void)({ const Value t245766 = gl_104156; ({ const Value t245767[] = {get(i_104183, NM(234), SITE(155913))}; invoke(t245766, NM(451), SITE(155914), t245767, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(get(sc_104158, NM(2866), SITE(155915)))) {
{
(void)({ const Value t245768 = gl_104156; ({ const Value t245769[] = {({ const Value t245770 = get(sc_104158, NM(1442), SITE(155916)); ({ const Value t245771[] = {get(sc_104158, NM(2866), SITE(155917))}; invoke(t245770, NM(75), SITE(155918), t245771, uint32_t(1)); }); })}; invoke(t245768, NM(1137), SITE(155919), t245769, uint32_t(1)); }); });
for (Walk t245772(({ const Value t245773 = get(sc_104158, NM(53), SITE(155920)); invoke(t245773, NM(1419), SITE(155921), nullptr, uint32_t(0)); })); t245772.next();) { Value q2_104184 = t245772.now();
if (truthy(({ const Value t245775 = ({ const Value t245774 = get(q2_104184, NM(1816), SITE(155922)); !truthy(t245774) ? t245774 : Value(less(add(get(q2_104184, NM(103), SITE(155923)), Value(200.0)), from4_104152, 1)); }); !truthy(t245775) ? t245775 : Value(less(get(q2_104184, NM(103), SITE(155924)), to2_104153, 0)); }))) {
{
(void)({ const Value t245776 = gl_104156; ({ const Value t245777[] = {TX(624), f17602(q2_104184, e_104159)}; invoke(t245776, NM(76), SITE(155925), t245777, uint32_t(2)); }); });
(void)({ const Value t245778 = gl_104156; ({ const Value t245779[] = {get(q2_104184, NM(1816), SITE(155926))}; invoke(t245778, NM(451), SITE(155927), t245779, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t245780 = get(A3_104149, NM(1579), SITE(155928)); ({ const Value t245781[] = {e_104159, Value((truthy(wide4_104154) ? 200.0 : 70.0))}; invoke(t245780, NM(3529), SITE(155929), t245781, uint32_t(2)); }); });
(void)({ const Value t245782 = get(A3_104149, NM(579), SITE(155930)); ({ const Value t245783[] = {e_104159}; invoke(t245782, NM(3529), SITE(155931), t245783, uint32_t(1)); }); });
Value o_104163 = get(A3_104149, NM(1195), SITE(155932)); Value l_104164 = (truthy(get(o_104163, NM(1072), SITE(155936))) ? ({ Arr* t245784 = array(2); spread(t245784, get(o_104163, NM(117), SITE(155933))); t245784->push(get(o_104163, NM(1072), SITE(155934))); Value{t245784}; }) : get(o_104163, NM(117), SITE(155935)));
if (truthy(lengthOf(l_104164, SITE(155937)))) {
{
(void)({ const Value t245785[] = {TX(13976)}; call(use_104161, undefined, t245785, uint32_t(1)); });
for (Walk t245786(l_104164); t245786.next();) { Value q2_104185 = t245786.now();
{
if ((({ Value t245787 = get(q2_104185, NM(473), SITE(155938)); less(t245787, Value((num(from4_104152) - num(s2_104150))), 0); }) || ({ Value t245788 = get(q2_104185, NM(473), SITE(155939)); less(t245788, Value((num(to2_104153) - num(s2_104150))), 1); }))) {
continue;
}
Value turn8_104186 = ({ const Value t245789[] = {get(q2_104185, NM(60), SITE(155940)), get(q2_104185, NM(380), SITE(155941)), get(q2_104185, NM(374), SITE(155942))}; call(G.turnOf3_4766, undefined, t245789, uint32_t(3)); });
if (truthy(get(A3_104149, NM(12), SITE(155943)))) {
{ double i_104187 = 0.0;
for (; (i_104187 < 3.0); (i_104187 = (i_104187 + 1.0))) {
(void)({ const Value t245791 = turn8_104186; const Value t245792 = Value(i_104187); const Value t245793 = element(t245791, t245792); const double t245794 = (num(t245793) * (-1.0)); put(t245791, t245792, Value(t245794)); t245794; });
} }
}
(void)({ const Value t245795 = gl_104156; ({ const Value t245796[] = {get(get(q2_104185, NM(124), SITE(155944)), NM(1442), SITE(155945))}; invoke(t245795, NM(1137), SITE(155946), t245796, uint32_t(1)); }); });
(void)({ const Value t245797 = gl_104156; ({ const Value t245798[] = {TX(143), turn8_104186}; invoke(t245797, NM(76), SITE(155947), t245798, uint32_t(2)); }); });
(void)({ const Value t245799 = gl_104156; ({ const Value t245800[] = {TX(13977), ({ const Value t245804 = ({ Value t245802; t245802 = ({ const Value t245803 = get(q2_104185, NM(2060), SITE(155948)); if (t245803.none()) goto L245801; get(t245803, NM(60), SITE(155949)); }); L245801: t245802; }); truthy(t245804) ? t245804 : G.NONE7_4860; })}; invoke(t245799, NM(76), SITE(155950), t245800, uint32_t(2)); }); });
(void)({ const Value t245805 = gl_104156; ({ const Value t245806[] = {TX(13978), ({ const Value t245810 = ({ Value t245808; t245808 = ({ const Value t245809 = get(q2_104185, NM(2060), SITE(155951)); if (t245809.none()) goto L245807; get(t245809, NM(129), SITE(155952)); }); L245807: t245808; }); truthy(t245810) ? t245810 : G.NONE7_4860; })}; invoke(t245805, NM(76), SITE(155953), t245806, uint32_t(2)); }); });
(void)({ const Value t245811 = gl_104156; ({ const Value t245812[] = {TX(624), f17602(q2_104185, e_104159)}; invoke(t245811, NM(76), SITE(155954), t245812, uint32_t(2)); }); });
(void)({ const Value t245813 = gl_104156; ({ const Value t245814[] = {get(get(q2_104185, NM(124), SITE(155955)), NM(1890), SITE(155956))}; invoke(t245813, NM(451), SITE(155957), t245814, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// lift 147621
Value w17610(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t245846 = get(self, NM(220), SITE(155985)); ({ const double t245845 = ({ const double t245844 = (-1.0); put(get(self, NM(220), SITE(155984)), Value(1.0), Value(t245844)); t245844; }); put(t245846, Value(0.0), Value(t245845)); t245845; }); });
(void)({ Value t245849 = get(self, NM(473), SITE(155987)); ({ const double t245848 = ({ const double t245847 = 0.0; put(get(self, NM(473), SITE(155986)), Value(1.0), Value(t245847)); t245847; }); put(t245849, Value(0.0), Value(t245848)); t245848; }); });
return undefined;
}
// ask 148070
Value w17631(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104298 = c[0]; Value s2_104299 = c[1]; 
bool all6_104300 = true;
for (Walk t246203(({ const Value t246207 = ({ Value t246205; t246205 = ({ const Value t246206 = get(self, NM(807), SITE(156273)); if (t246206.none()) goto L246204; get(t246206, NM(117), SITE(156274)); }); L246204: t246205; }); truthy(t246207) ? t246207 : Value(array()); })); t246203.next();) { Value o_104301 = t246203.now();
{
double d_104302 = (num(get(o_104301, NM(103), SITE(156275))) - num(s2_104299));
if (((d_104302 < (-14.0)) || (d_104302 > 350.0))) {
continue;
}
const Value t246209 = listOf(({ const Value t246208[] = {o_104301, get(get(get(A3_104298, NM(4), SITE(156276)), NM(104), SITE(156277)), NM(80), SITE(156278))}; call(G.keyOf_4916, undefined, t246208, uint32_t(2)); })); Value key7_104303 = element(t246209, 0.0); Value spec2_104304 = element(t246209, 1.0);
if (!truthy(({ const Value t246210 = get(A3_104298, NM(173), SITE(156279)); ({ const Value t246211[] = {key7_104303, spec2_104304}; invoke(t246210, NM(1146), SITE(156280), t246211, uint32_t(2)); }); }))) {
(void)(all6_104300 = false);
}
}
}
return Value(all6_104300);
}
// P15 148204
Value f17651(Value x_104427, Value y_104428, Value z_104429, Value q2_104413, Value M7_104416) { 
return listed({({ Value t246647 = ({ Value t246646 = ({ Value t246645 = get(q2_104413, NM(7), SITE(156753)); add(t246645, Value((num(element(M7_104416, 0.0)) * num(x_104427)))); }); add(t246646, Value((num(element(M7_104416, 4.0)) * num(y_104428)))); }); add(t246647, Value((num(element(M7_104416, 8.0)) * num(z_104429)))); }), ({ Value t246650 = ({ Value t246649 = ({ Value t246648 = get(q2_104413, NM(8), SITE(156754)); add(t246648, Value((num(element(M7_104416, 1.0)) * num(x_104427)))); }); add(t246649, Value((num(element(M7_104416, 5.0)) * num(y_104428)))); }); add(t246650, Value((num(element(M7_104416, 9.0)) * num(z_104429)))); }), ({ Value t246653 = ({ Value t246652 = ({ Value t246651 = get(q2_104413, NM(522), SITE(156755)); add(t246651, Value((num(element(M7_104416, 2.0)) * num(x_104427)))); }); add(t246652, Value((num(element(M7_104416, 6.0)) * num(y_104428)))); }); add(t246653, Value((num(element(M7_104416, 10.0)) * num(z_104429)))); })});
}
Value w17651(const Call& c) { (void)c; const Value q2_104413 = c.fn->held_()[0]; const Value M7_104416 = c.fn->held_()[1]; return Value(f17651(c[0], c[1], c[2], q2_104413, M7_104416)); }
// function 149239
Value w17732(const Call& c) { (void)c;     Value a2_104940 = c[0]; Value b_104941 = c[1]; 
return Value(({ Value t248263 = get(b_104941, NM(103), SITE(158130)); (num(t248263) - num(get(a2_104940, NM(103), SITE(158131)))); }));
}
// function 150455
Value w17863(const Call& c) { (void)c;   const Value cx_105669 = c.fn->held_()[0]; const Value D11_105636 = c.fn->held_()[1]; Box* q2_105633 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double cy_105670 = num(c.fn->held_()[3]);  const Value t250065 = listOf(c[0]); Value X_105691 = element(t250065, 0.0); Value Y_105692 = element(t250065, 1.0); Value R7_105693 = element(t250065, 2.0); 
return listed({add(cx_105669, Value(({ double t250066 = (num(X_105691) - num(get(D11_105636, NM(7), SITE(159813)))); (t250066 * num(get(q2_105633->v, NM(152), SITE(159814)))); }))), Value((cy_105670 - ({ double t250067 = (num(Y_105692) - num(get(D11_105636, NM(8), SITE(159815)))); (t250067 * num(get(q2_105633->v, NM(152), SITE(159816)))); }))), Value((num(R7_105693) * num(get(q2_105633->v, NM(152), SITE(159817)))))});
}
// c2 150924
double f17891(Box* seed2_105975) { 
return (num((seed2_105975->v = Value(Jmod((num(seed2_105975->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// function 150940
Value w17895(const Call& c) { (void)c;     Value s2_105995 = c[0]; Value a2_105996 = c[1]; 
return add(s2_105995, element(a2_105996, 0.0));
}
// waveBoth 151653
Value w17946(const Call& c) { Globals& G = *now_; (void)c;     Value o_106272 = c[0]; Value u_106273 = c[1]; 
(void)({ const Value t251126[] = {o_106272, Value(G.STAND2_5046), Value((-3.0)), Value((-10.0)), TX(1416), TX(1416)}; call(G.pose3_5062, undefined, t251126, uint32_t(6)); });
double s2_106274 = std::sin(((num(u_106273) * G.TAU63_5022) * 1.1));
(void)({ const Value t251127 = o_106272; const Value t251128 = Value(11.0); const Value t251129 = element(t251127, t251128); const Value t251130 = add(t251129, Value((0.14 * s2_106274))); put(t251127, t251128, t251130); t251130; });
(void)({ const Value t251131 = o_106272; const Value t251132 = Value(9.0); const Value t251133 = element(t251131, t251132); const Value t251134 = add(t251133, Value((0.14 * s2_106274))); put(t251131, t251132, t251134); t251134; });
(void)({ const double t251135 = 1.0; put(o_106272, Value(13.0), Value(t251135)); t251135; });
return undefined;
}
// gap 151741
Value w17961(const Call& c) { Globals& G = *now_; (void)c;     Value o_106315 = c[0]; Value u_106316 = c[1]; 
double s2_106317 = (0.5 + ({ double t251233 = (0.5 * std::cos((num(u_106316) * 2.4))); (t251233 * (less(u_106316, Value(2.0), 0) ? 1.0 : 0.0)); }));
(void)({ const Value t251234[] = {o_106315, Value(G.STAND2_5046), Value((-2.0)), Value(0.0), TX(14028), TX(14028)}; call(G.pose3_5062, undefined, t251234, uint32_t(6)); });
(void)({ const double t251235 = 0.3; put(o_106315, Value(9.0), Value(t251235)); t251235; });
(void)({ const double t251236 = 0.32; put(o_106315, Value(11.0), Value(t251236)); t251236; });
(void)({ const double t251238 = (-num(({ const Value t251237[] = {Value(0.05), Value(0.18), Value(s2_106317)}; call(G.mix12_5028, undefined, t251237, uint32_t(3)); }))); put(o_106315, Value(13.0), Value(t251238)); t251238; });
return undefined;
}
// function 152751
Value w18032(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_106646 = c[0]; 
return ({ const Value t252405 = self; ({ const Value t252406[] = {s2_106646}; invoke(t252405, NM(3803), SITE(161479), t252406, uint32_t(1)); }); });
}
// function 155681
Value w18229(const Call& c) { Globals& G = *now_; (void)c;   const Value x_108159 = c.fn->held_()[0]; const Value X_108168 = c.fn->held_()[1]; const Value h4_108162 = c.fn->held_()[2];  Value q3_108179 = c[0]; Value i_108180 = c[1]; 
return ({ const Value t257118[] = {x_108159, q3_108179, add(X_108168, Value((num(i_108180) * 62.0))), Value((num(h4_108162) - 9.0)), Value(17.5)}; call(G.figure_105, undefined, t257118, uint32_t(5)); });
}
// function 155985
Value w18253(const Call& c) { (void)c;     Value c2_108293 = c[0]; 
return Value(equal(get(get(c2_108293, NM(1274), SITE(166252)), NM(3881), SITE(166253)), Value(5.0)));
}
// headOf2 155990
Value w18259(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108299 = c[0]; 
return ({ const Value t257418 = ({ const Value t257417 = ({ Value t257411 = G.OWN8_5142; element(t257411, ({ const Value t257410 = get(c2_108299, NM(2001), SITE(166262)); !t257410.none() ? t257410 : get(c2_108299, NM(532), SITE(166263)); })); }); truthy(t257417) ? t257417 : ({ Value t257413; t257413 = ({ const Value t257416 = ({ const Value t257414 = G.HEADS_5141; ({ const Value t257415[] = {Value(function(w18260, "", 1, {c2_108299}, 2))}; invoke(t257414, NM(208), SITE(166264), t257415, uint32_t(1)); }); }); if (t257416.none()) goto L257412; element(t257416, 0.0); }); L257412: t257413; }); }); truthy(t257418) ? t257418 : G.FUN_5144; });
}
// tail3 156784
Value w18371(const Call& c) { Globals& G = *now_; (void)c;     Value o_108560 = c[0]; Value foe_108561 = c[1]; 
return Value((!equal(foe_108561, G.WALL6_5210) && ({ double t258219 = ({ Value t258217 = get(o_108560, NM(103), SITE(167042)); (num(t258217) - num(get(foe_108561, NM(103), SITE(167043)))); }); (t258219 > (0.35 * num(({ Value t258218 = get(o_108560, NM(85), SITE(167044)); add(t258218, get(foe_108561, NM(85), SITE(167045))); })))); })));
}
// grid 158418
Value w18477(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_109144 = c.fn->held_()[0];  Value n3_109153 = c[0]; Value t259813 = c[1]; if (t259813.undef()) t259813 = Value(4.6); Value len3_109154 = t259813; Value t259814 = c[2]; if (t259814.undef()) t259814 = len3_109154; Value longest2_109155 = t259814; 
return made(SHAPE(2545), {Value(({ double t259818 = ({ double t259817 = (num(get(c2_109144, NM(103), SITE(168513))) - 0.6); (t259817 - ({ double t259816 = ({ double t259815 = G.ROW7_5308; Jmax(t259815, num(add(longest2_109155, Value(3.0)))); }); (t259816 * double(i32(num(n3_109153)) >> (u32(1.0) & 31))); })); }); (t259818 - (num(len3_109154) / 2.0)); })), Value((truthy(double(i32(num(n3_109153)) & i32(1.0))) ? G.LANE_288 : 0.0))});
}
// seek 158824
Value w18527(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value most2_109262 = c[0]; 
const Value t260268 = get(self, NM(60), SITE(169038)); needObject(t260268); Value line10_109263 = get(t260268, NM(49), SITE(169039)); Value esc4_109264 = get(t260268, NM(3962), SITE(169040)); Value n3_109265 = get(self, NM(1400), SITE(169041)); Value place9_109268 = (truthy(n3_109265) ? get(n3_109265, NM(1145), SITE(169042)) : Value(G.FAILED_5320));
if (truthy(({ const Value t260269 = get(self, NM(2832), SITE(169043)); truthy(t260269) ? t260269 : Value(equal(place9_109268, Value(G.FAILED_5320))); }))) {
return ({ Value t260277 = f18529((truthy(({ Value t260274; t260274 = ({ const Value t260275 = n3_109265; if (t260275.none()) goto L260273; get(t260275, NM(3972), SITE(169046)); }); L260273: t260274; })) ? G.BARRED_5322 : ({ const Value t260272 = ({ const Value t260271 = get(self, NM(2832), SITE(169044)); truthy(t260271) ? t260271 : ({ Value t260270 = G.OVER5_5321; element(t260270, get(n3_109265, NM(3971), SITE(169045))); }); }); truthy(t260272) ? t260272 : TX(14311); }))); add(t260277, ({ const Value t260276[] = {TX(14312), TX(14313), f18528(TX(272), TX(14314), undefined)}; call(line10_109263, undefined, t260276, uint32_t(3)); })); });
}
if (equal(place9_109268, Value(G.VISITED_5317))) {
return ({ Value t260279 = f18529(glue({get(self, NM(425), SITE(169047)), TX(14315)})); add(t260279, ({ const Value t260278[] = {TX(14312), get(self, NM(425), SITE(169048)), glue({TX(14316), f18528(TX(3059), TX(14317), undefined), f18528(TX(14302), TX(5139), Value(1.0)), TX(2849)})}; call(line10_109263, undefined, t260278, uint32_t(3)); })); });
}
if (equal(place9_109268, Value(G.KNOCKING_5318))) {
return ({ Value t260281 = f18529((truthy(get(self, NM(3961), SITE(169050))) ? glue({TX(5144), get(self, NM(425), SITE(169049)), TX(14318)}) : TX(14319))); add(t260281, ({ const Value t260280[] = {TX(14312), get(self, NM(425), SITE(169051)), f18528(TX(272), TX(14320), undefined)}; call(line10_109263, undefined, t260280, uint32_t(3)); })); });
}
if (equal(get(self, NM(2537), SITE(169052)), TX(14299))) {
return ({ Value t260285 = (truthy(get(n3_109265, NM(1379), SITE(169054))) ? ({ Value t260283 = ({ const Value t260282[] = {TX(14312), TX(14321), glue({TX(14322), get(n3_109265, NM(1379), SITE(169053)), TX(6835)})}; call(line10_109263, undefined, t260282, uint32_t(3)); }); add(t260283, f18529(TX(14323))); }) : f18529(TX(14324))); add(t260285, ({ const Value t260284[] = {TX(14325), TX(14326), glue({TX(14327)})}; call(line10_109263, undefined, t260284, uint32_t(3)); })); });
}
if (truthy(get(n3_109265, NM(3972), SITE(169055)))) {
return f18529(G.BARRED_5322);
}
double more8_109269 = (num(lengthOf(get(self, NM(632), SITE(169056)), SITE(169057))) - num(most2_109262));
return (truthy(lengthOf(get(self, NM(632), SITE(169062)), SITE(169063))) ? ({ Value t260292 = ({ const Value t260290 = ({ const Value t260288 = ({ const Value t260286 = get(self, NM(632), SITE(169058)); ({ const Value t260287[] = {Value(0.0), most2_109262}; invoke(t260286, NM(74), SITE(169059), t260287, uint32_t(2)); }); }); ({ const Value t260289[] = {Value(function(w18530, "", 2, {line10_109263, esc4_109264}, 2))}; invoke(t260288, NM(16), SITE(169060), t260289, uint32_t(1)); }); }); ({ const Value t260291[] = {TX(2)}; invoke(t260290, NM(17), SITE(169061), t260291, uint32_t(1)); }); }); add(t260292, (((more8_109269 > 0.0) && less(most2_109262, Value(5.0), 0)) ? f18529(glue({TX(14328), Value(more8_109269), TX(14329)})) : TX(2))); }) : f18529(TX(14330)));
}
// may 159694
Value w18603(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_109522 = c[0]; Value t261430 = c[1]; if (t261430.undef()) t261430 = Value(0.0); Value pri_109523 = t261430; 
Value k_109524 = element(G.KIND14_5337, g_109522);
return ({ const Value t261436 = ({ const Value t261433 = ({ const Value t261431 = k_109524; !truthy(t261431) ? t261431 : element(get(self, NM(1633), SITE(170235)), g_109522); }); !truthy(t261433) ? t261433 : Value(({ Value t261432 = get(self, NM(110), SITE(170236)); less(t261432, element(k_109524, 2.0), 3); })); }); !truthy(t261436) ? t261436 : Value((less(pri_109523, Value(1.0), 1) || ({ Value t261435 = get(self, NM(174), SITE(170237)); less(t261435, ({ const Value t261434 = element(get(self, NM(698), SITE(170238)), g_109522); !t261434.none() ? t261434 : Value((-1.0)); }), 3); }))); });
}
// function 160098
Value w18681(const Call& c) { Globals& G = *now_; (void)c;     Value e_109727 = c[0]; 
return Value((({ double t262254 = ({ Value t262251 = ({ const Value t262249[] = {e_109727, TX(14438), TX(14435)}; call(G.at16_5353, undefined, t262249, uint32_t(3)); }); (num(t262251) * num(({ Value t262250 = get(e_109727, NM(426), SITE(170997)); add(t262250, get(e_109727, NM(549), SITE(170998))); }))); }); (t262254 * num(({ const Value t262252 = e_109727; ({ const Value t262253[] = {Value(130.0), Value(214.0), Value(8.0)}; invoke(t262252, NM(652), SITE(170999), t262253, uint32_t(3)); }); }))); }) * 1.2));
}
// function 160136
Value w18716(const Call& c) { Globals& G = *now_; (void)c;     Value e_109762 = c[0]; 
return Value((({ double t262534 = ({ Value t262531 = ({ const Value t262528[] = {e_109762, TX(14447), TX(1969), TX(13541), TX(14449), TX(4491), TX(2562)}; call(G.at16_5353, undefined, t262528, uint32_t(7)); }); (num(t262531) * num(({ const Value t262529 = e_109762; ({ const Value t262530[] = {Value(2.0), Value(8.0)}; invoke(t262529, NM(624), SITE(171137), t262530, uint32_t(2)); }); }))); }); (t262534 * num(add(Value(0.2), ({ const Value t262532 = e_109762; ({ const Value t262533[] = {Value(275.0), Value(140.0)}; invoke(t262532, NM(652), SITE(171138), t262533, uint32_t(2)); }); })))); }) * 0.5));
}
// function 160148
Value w18728(const Call& c) { Globals& G = *now_; (void)c;     Value e_109774 = c[0]; 
return Value(({ double t262611 = ({ Value t262608 = ({ const Value t262606[] = {e_109774, TX(12805), TX(14445), TX(14447)}; call(G.at16_5353, undefined, t262606, uint32_t(4)); }); (num(t262608) * ({ double t262607 = (num(get(e_109774, NM(4081), SITE(171169))) * 1.3); (t262607 + (0.4 * num(get(e_109774, NM(502), SITE(171170))))); })); }); (t262611 * num(({ const Value t262609 = e_109774; ({ const Value t262610[] = {Value(58.0), Value(215.0)}; invoke(t262609, NM(652), SITE(171171), t262610, uint32_t(2)); }); }))); }));
}
// function 160157
Value w18736(const Call& c) { Globals& G = *now_; (void)c;     Value e_109782 = c[0]; 
return Value(({ Value t262661 = ({ const Value t262658[] = {e_109782, TX(14451), TX(2102), TX(14454)}; call(G.at16_5353, undefined, t262658, uint32_t(4)); }); (num(t262661) * num(({ Value t262660 = ({ Value t262659 = get(e_109782, NM(549), SITE(171193)); add(t262659, Value((0.7 * num(get(e_109782, NM(426), SITE(171194)))))); }); add(t262660, Value((0.06 * num(get(e_109782, NM(502), SITE(171195)))))); }))); }));
}
// function 160194
Value w18770(const Call& c) { Globals& G = *now_; (void)c;     Value e_109816 = c[0]; 
return Value(({ double t262859 = ({ Value t262856 = ({ const Value t262853[] = {e_109816, TX(2214), TX(2538), TX(594), TX(14462), TX(13663)}; call(G.at16_5353, undefined, t262853, uint32_t(6)); }); (num(t262856) * num(({ const Value t262854 = e_109816; ({ const Value t262855[] = {Value((-5.0)), Value(1.0)}; invoke(t262854, NM(624), SITE(171294), t262855, uint32_t(2)); }); }))); }); (t262859 * num(({ const Value t262857 = e_109816; ({ const Value t262858[] = {Value(130.0), Value(196.0), Value(7.0)}; invoke(t262857, NM(652), SITE(171295), t262858, uint32_t(3)); }); }))); }));
}
// function 160246
Value w18819(const Call& c) { Globals& G = *now_; (void)c;     Value e_109865 = c[0]; 
return Value((({ double t263298 = ({ Value t263296 = ({ Value t263292 = ({ const Value t263286[] = {e_109865, TX(2105), TX(486), TX(1950), TX(14443)}; call(G.at16_5353, undefined, t263286, uint32_t(5)); }); add(t263292, ({ const Value t263291 = ({ const Value t263287 = e_109865; ({ const Value t263288[] = {TX(12682), Value(700.0)}; invoke(t263287, NM(2429), SITE(171474), t263288, uint32_t(2)); }); }); truthy(t263291) ? t263291 : ({ const Value t263289 = e_109865; ({ const Value t263290[] = {TX(1471), Value(700.0)}; invoke(t263289, NM(2429), SITE(171475), t263290, uint32_t(2)); }); }); })); }); (num(t263296) * num(({ Value t263295 = ({ const Value t263293[] = {e_109865, Value(4.8), Value(8.2)}; call(G.hours_5354, undefined, t263293, uint32_t(3)); }); add(t263295, ({ const Value t263294[] = {e_109865, Value(19.0), Value(22.0)}; call(G.hours_5354, undefined, t263294, uint32_t(3)); })); }))); }); (t263298 * num(({ const Value t263297[] = {get(e_109865, NM(608), SITE(171476)), Value(10.0), Value(15.0)}; call(G.up3_5351, undefined, t263297, uint32_t(3)); }))); }) * 0.6));
}
// function 160444
Value w18954(const Call& c) { (void)c;     Value e_110008 = c[0]; 
return Value((({ Value t264047 = ({ const Value t264043 = e_110008; ({ const Value t264044[] = {TX(600), TX(179), TX(13078)}; invoke(t264043, NM(81), SITE(171867), t264044, uint32_t(3)); }); }); (num(t264047) * num(({ const Value t264045 = e_110008; ({ const Value t264046[] = {Value((-2.0)), Value(3.0)}; invoke(t264045, NM(624), SITE(171868), t264046, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160463
Value w18971(const Call& c) { (void)c;     Value e_110025 = c[0]; 
return Value((({ Value t264141 = ({ const Value t264138 = e_110025; ({ const Value t264139[] = {TX(486), TX(600)}; invoke(t264138, NM(81), SITE(171927), t264139, uint32_t(2)); }); }); (num(t264141) * num(({ Value t264140 = get(e_110025, NM(502), SITE(171928)); add(t264140, get(e_110025, NM(426), SITE(171929))); }))); }) * 0.4));
}
// function 160485
Value w18991(const Call& c) { (void)c;     Value e_110045 = c[0]; 
return Value((({ double t264293 = ({ Value t264290 = ({ const Value t264285 = e_110045; ({ const Value t264286[] = {TX(486), TX(2239), TX(618)}; invoke(t264285, NM(81), SITE(172006), t264286, uint32_t(3)); }); }); (num(t264290) * num(({ Value t264289 = ({ const Value t264287 = e_110045; ({ const Value t264288[] = {Value((-4.0)), Value(1.0)}; invoke(t264287, NM(624), SITE(172007), t264288, uint32_t(2)); }); }); add(t264289, Value((0.12 * num(get(e_110045, NM(549), SITE(172008)))))); }))); }); (t264293 * num(add(Value(0.3), ({ const Value t264291 = e_110045; ({ const Value t264292[] = {Value(40.0), Value(220.0)}; invoke(t264291, NM(652), SITE(172009), t264292, uint32_t(2)); }); })))); }) * 1.1));
}
// i_ 160510
Value w19028(const Call& c) { (void)c;     Value z_110083 = c[0]; 
return (truthy(({ const Value t264554 = global(NM(305), SITE(172156)); ({ const Value t264555[] = {z_110083}; invoke(t264554, NM(1343), SITE(172157), t264555, uint32_t(1)); }); })) ? z_110083 : Value(600.0));
}
// takes 160705
Value w19048(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_110149 = c[0]; 
return ({ const Value t264891 = get(self, NM(171), SITE(172448)); ({ const Value t264892[] = {({ const Value t264893 = get(element(element(G.VOX_5379, v_110149), 7.0), NM(304), SITE(172449)); truthy(t264893) ? t264893 : v_110149; })}; invoke(t264891, NM(3124), SITE(172450), t264892, uint32_t(1)); }); });
}
// fetch 161739
Value w19173(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_110633 = c[0]; 
Value b_110634 = ({ const Value t266653 = get(self, NM(3263), SITE(174132)); ({ const Value t266654[] = {id_110633}; invoke(t266653, NM(75), SITE(174133), t266654, uint32_t(1)); }); });
if (truthy(b_110634)) {
{
(void)({ const Value t266655 = get(self, NM(3263), SITE(174134)); ({ const Value t266656[] = {id_110633}; invoke(t266655, NM(115), SITE(174135), t266656, uint32_t(1)); }); });
(void)({ const Value t266657 = get(self, NM(3263), SITE(174136)); ({ const Value t266658[] = {id_110633, b_110634}; invoke(t266657, NM(76), SITE(174137), t266658, uint32_t(2)); }); });
return b_110634;
}
}
(void)(b_110634 = ({ const Value t266665 = ({ const Value t266663 = ({ const Value t266661 = ({ const Value t266659[] = {({ const Value t266660[] = {glue({TX(14537), id_110633, TX(14429)}), TX(13947)}; construct(global(NM(3575), SITE(174139)), t266660, uint32_t(2)); })}; call(global(NM(1329), SITE(174138)), undefined, t266659, uint32_t(1)); }); ({ const Value t266662[] = {Value(function(w19174, "", 1, {}, 2))}; invoke(t266661, NM(1340), SITE(174140), t266662, uint32_t(1)); }); }); ({ const Value t266664[] = {Value(function(w19175, "", 0, {}, 2))}; invoke(t266663, NM(2830), SITE(174141), t266664, uint32_t(1)); }); }); ({ const Value t266666[] = {Value(function(w19176, "", 1, {id_110633, self}, 2))}; invoke(t266665, NM(1340), SITE(174142), t266666, uint32_t(1)); }); }));
(void)({ const Value t266667 = get(self, NM(3263), SITE(174143)); ({ const Value t266668[] = {id_110633, b_110634}; invoke(t266667, NM(76), SITE(174144), t266668, uint32_t(2)); }); });
if (less(get(get(self, NM(3263), SITE(174145)), NM(111), SITE(174146)), Value(90.0), 1)) {
(void)({ const Value t266669 = get(self, NM(3263), SITE(174147)); ({ const Value t266670[] = {get(({ const Value t266672 = ({ const Value t266671 = get(self, NM(3263), SITE(174148)); invoke(t266671, NM(112), SITE(174149), nullptr, uint32_t(0)); }); invoke(t266672, NM(113), SITE(174150), nullptr, uint32_t(0)); }), NM(114), SITE(174151))}; invoke(t266669, NM(115), SITE(174152), t266670, uint32_t(1)); }); });
}
return b_110634;
}
// ring 161970
Value w19194(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_110711 = c[0]; Value E2_110712 = c[1]; 
Value R6_110713 = get(c2_110711, NM(4157), SITE(174539)); double n3_110714 = std::ceil((num(R6_110713) * Jmin(3.4, num(({ Value t267022 = get(E2_110712, NM(394), SITE(174540)); add(t267022, Value((num(({ const Value t267021 = ({ Value t267017; t267017 = ({ const Value t267020 = ({ const Value t267018 = get(E2_110712, NM(158), SITE(174541)); ({ const Value t267019[] = {Value((-1.0))}; invoke(t267018, NM(81), SITE(174542), t267019, uint32_t(1)); }); }); if (t267020.none()) goto L267016; element(t267020, 0.0); }); L267016: t267017; }); truthy(t267021) ? t267021 : Value(0.0); })) * 0.55))); }))))); Value G23_110715 = ({ const Value t267023[] = {Value(n3_110714)}; construct(global(NM(205), SITE(174543)), t267023, uint32_t(1)); }); Value A3_110716 = ({ const Value t267024[] = {Value((double(i32(n3_110714) >> (u32(6.0) & 31)) + 1.0))}; construct(global(NM(205), SITE(174544)), t267024, uint32_t(1)); }); Value b_110717 = ({ const Value t267025 = c2_110711; ({ const Value t267026[] = {Value(2.0), Value(n3_110714), R6_110713}; invoke(t267025, NM(4158), SITE(174545), t267026, uint32_t(3)); }); });
double sum5_110718 = 0.0;

(void)({ double t267028 = ({ double t267027 = (truthy(lengthOf(get(E2_110712, NM(158), SITE(174546)), SITE(174547))) ? 0.28 : 1.0); (t267027 * std::exp((((-6.9) * 0.012) / num(get(E2_110712, NM(394), SITE(174548)))))); }); f19195(Value(0.012), n3_110714, Value(t267028), (num(get(E2_110712, NM(394), SITE(174549))) / 6.9), 0.0, R6_110713, n3_110714, G23_110715); });
for (Walk t267029(get(E2_110712, NM(158), SITE(174550))); t267029.next();) { const Value t267030 = listOf(t267029.now()); Value at19_110731 = element(t267030, 0.0); Value k2_110732 = element(t267030, 1.0);
(void)({ double t267031 = (0.6 * num(R6_110713)); f19195(at19_110731, t267031, k2_110732, 0.05, (0.012 * num(R6_110713)), R6_110713, n3_110714, G23_110715); });
}
{ double i_110733 = 0.0;
for (; ({ double t267033 = i_110733; less(Value(t267033), lengthOf(A3_110716, SITE(174551)), 0); }); (i_110733 = (i_110733 + 1.0))) {
(void)({ double t267036 = i_110733; ({ const double t267035 = (1.0 - std::exp((({ double t267034 = ((-6.283) * num(get(E2_110712, NM(1631), SITE(174552)))); (t267034 * (1.0 - (((0.55 * i_110733) * 64.0) / n3_110714))); }) / num(R6_110713)))); put(A3_110716, Value(t267036), Value(t267035)); t267035; }); });
} }
{ double ch2_110734 = 0.0;
for (; (ch2_110734 < 2.0); (ch2_110734 = (ch2_110734 + 1.0))) {
{
Value x_110735 = ({ const Value t267038 = b_110717; ({ const Value t267039[] = {Value(ch2_110734)}; invoke(t267038, NM(4159), SITE(174553), t267039, uint32_t(1)); }); });
double y_110736 = 0.0; double z_110737 = 0.0; double r4_110738 = double(i32((7919.0 * (ch2_110734 + 1.0))) | i32(0.0));
{ double i_110739 = 0.0;
for (; (i_110739 < n3_110714); (i_110739 = (i_110739 + 1.0))) {
{
(void)(r4_110738 = double(i32((Jimul(r4_110738, 1664525.0) + 1013904223.0)) | i32(0.0)));
Value a2_110740 = element(A3_110716, double(i32(i_110739) >> (u32(6.0) & 31)));
(void)(y_110736 = ({ double t267042 = y_110736; (t267042 + (num(a2_110740) * ({ double t267041 = (r4_110738 / 2147483648.0); (t267041 - y_110736); }))); }));
(void)(z_110737 = ({ double t267044 = z_110737; (t267044 + (num(a2_110740) * ({ double t267043 = y_110736; (t267043 - z_110737); }))); }));
double v_110741 = ({ double t267045 = z_110737; (t267045 * num(element(G23_110715, i_110739))); });
(void)({ const double t267046 = v_110741; put(x_110735, Value(i_110739), Value(t267046)); t267046; });
(void)(sum5_110718 = (sum5_110718 + (v_110741 * v_110741)));
}
} }
}
} }
double k_110720 = (1.0 / std::sqrt((sum5_110718 / 2.0)));
{ double ch2_110742 = 0.0;
for (; (ch2_110742 < 2.0); (ch2_110742 = (ch2_110742 + 1.0))) {
{
Value x_110743 = ({ const Value t267048 = b_110717; ({ const Value t267049[] = {Value(ch2_110742)}; invoke(t267048, NM(4159), SITE(174554), t267049, uint32_t(1)); }); });
{ double i_110744 = 0.0;
for (; (i_110744 < n3_110714); (i_110744 = (i_110744 + 1.0))) {
(void)({ const Value t267051 = x_110743; const Value t267052 = Value(i_110744); const Value t267053 = element(t267051, t267052); const double t267054 = (num(t267053) * k_110720); put(t267051, t267052, Value(t267054)); t267054; });
} }
}
} }
return b_110717;
}
// function 162574
Value w19259(const Call& c) { (void)c;     Value w_110998 = c[0]; 
return Value(!equal(w_110998, TX(1973)));
}
// function 162769
Value w19311(const Call& c) { (void)c;   const Value g_111148 = c.fn->held_()[0];  Value v_111149 = c[0]; 
return element(v_111149, g_111148);
}
// function 162864
Value w19341(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value o_111216 = c.fn->held_()[0]; const Value day17_111218 = c.fn->held_()[1]; const Value H7_111217 = c.fn->held_()[2];  Value k2_111222 = c[0]; 
return ({ const Value t268498 = ({ const Value t268496 = ({ Value t268494 = get(get(self, NM(296), SITE(175763)), NM(64), SITE(175764)); element(t268494, add(TX(14556), k2_111222)); }); !truthy(t268496) ? t268496 : ({ Value t268495 = element(get(self, NM(296), SITE(175765)), o_111216); element(t268495, add(TX(14556), k2_111222)); }); }); !truthy(t268498) ? t268498 : Value(!({ double t268497 = (num(day17_111218) - num(element(H7_111217, add(TX(14556), k2_111222)))); (t268497 < G.AGAIN3_5424); })); });
}
// function 165108
Value w19572(const Call& c) { (void)c;     Value q2_112475 = c[0]; 
return element(q2_112475, 1.0);
}
// function 165482
Value w19588(const Call& c) { (void)c;   const Value t_112539 = c.fn->held_()[0];  Value m4_112555 = c[0]; 
return Value((!truthy(element(m4_112555, 4.0)) || ((num(t_112539) - num(element(m4_112555, 3.0))) < 3.0)));
}
// ahead2 166065
Value w19633(const Call& c) { (void)c;     Value a2_112756 = c[0]; Value b_112757 = c[1]; 
return (!truthy(a2_112756) ? b_112757 : ((!truthy(b_112757) || ({ Value t272598 = get(a2_112756, NM(473), SITE(179409)); less(t272598, get(b_112757, NM(473), SITE(179410)), 0); })) ? a2_112756 : b_112757));
}
// step 166432
Value w19661(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112912 = c[0]; const Value t273091 = c[1]; needObject(t273091); Value heat_112913 = get(t273091, NM(2540), SITE(179882)); Value s2_112914 = get(t273091, NM(103), SITE(179883)); Value y_112915 = get(t273091, NM(8), SITE(179884)); Value still13_112916 = get(t273091, NM(757), SITE(179885)); 
if (less(({ const Value t273092 = self; const Value t273094 = get(t273092, NM(174), SITE(179886)); const Value t273095 = add(t273094, dt_112912); set(t273092, NM(174), t273095, SITE(179887)); t273095; }), Value(0.03), 0)) {
return undefined;
}
(void)({ const double t273096 = (less(get(self, NM(174), SITE(179889)), Value(0.06), 1) ? 0.0 : (num(get(self, NM(174), SITE(179888))) - 0.03)); set(self, NM(174), Value(t273096), SITE(179890)); t273096; });
double n3_112917 = 0.0;
for (Walk t273097(get(get(heat_112913, NM(219), SITE(179891)), NM(1567), SITE(179892))); t273097.next();) { Value f3_112918 = t273097.now();
{
if (truthy(get(f3_112918, NM(1072), SITE(179893)))) {
continue;
}
if (({ double t273098 = n3_112917; (t273098 >= G.MOST22_5527); })) {
break;
}
double x_112919 = (num(get(f3_112918, NM(103), SITE(179894))) - num(s2_112914)); bool yes_112920 = (((!truthy(still13_112916) && !truthy(get(f3_112918, NM(143), SITE(179895)))) && less(get(f3_112918, NM(0), SITE(179896)), Value(0.0), 1)) && (std::fabs(x_112919) < G.FAR13_5528));
(void)({ const Value t273099 = self; ({ const Value t273100[] = {Value(n3_112917), Value(yes_112920), (yes_112920 ? made(SHAPE(1634), {Value(({ double t273101 = G.ID_5526; (t273101 + n3_112917); })), add(get(f3_112918, NM(532), SITE(179897)), Value(1000.0)), Value(x_112919), Value((num(get(f3_112918, NM(8), SITE(179898))) - num(y_112915))), get(f3_112918, NM(296), SITE(179899)), Value(({ double t273104 = Jround(num(get(f3_112918, NM(0), SITE(179900)))); (t273104 + (0.9 * num(({ const Value t273102[] = {({ const Value t273103 = get(f3_112918, NM(2027), SITE(179901)); truthy(t273103) ? t273103 : Value(0.0); })}; call(G.clamp4_264, undefined, t273102, uint32_t(1)); })))); }))}) : null)}; invoke(t273099, NM(764), SITE(179902), t273100, uint32_t(3)); }); });
(n3_112917 = (n3_112917 + 1.0));
}
}
{ for (; ({ double t273106 = n3_112917; (t273106 < G.MOST22_5527); }); (n3_112917 = (n3_112917 + 1.0))) {
(void)({ const Value t273107 = self; ({ const Value t273108[] = {Value(n3_112917), Value(false)}; invoke(t273107, NM(764), SITE(179903), t273108, uint32_t(2)); }); });
} }
return undefined;
}
// bendAt 166692
Value w19685(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_113015 = c[0]; 
Value t_113016 = get(self, NM(3865), SITE(180189)); Value w_113017 = get(t_113016, NM(515), SITE(180190)); Value C7_113018 = ({ Value t273386; t273386 = ({ const Value t273387 = get(t_113016, NM(2540), SITE(180191)); if (t273387.none()) goto L273385; get(t273387, NM(1831), SITE(180192)); }); L273385: t273386; });
if (truthy(({ Value t273389; t273389 = ({ const Value t273390 = C7_113018; if (t273390.none()) goto L273388; get(t273390, NM(81), SITE(180193)); }); L273388: t273389; }))) {
return get(({ const Value t273391 = C7_113018; ({ const Value t273392[] = {s2_113015}; invoke(t273391, NM(81), SITE(180194), t273392, uint32_t(1)); }); }), NM(722), SITE(180195));
}
if (!truthy(get(self, NM(710), SITE(180196)))) {
return get(({ const Value t273393 = w_113017; ({ const Value t273394[] = {s2_113015, Value(12.0)}; invoke(t273393, NM(81), SITE(180197), t273394, uint32_t(2)); }); }), NM(722), SITE(180198));
}
Value A3_113019 = ({ Value t273396; t273396 = ({ const Value t273397 = get(t_113016, NM(1603), SITE(180199)); if (t273397.none()) goto L273395; get(t273397, NM(1510), SITE(180200)); }); L273395: t273396; }); Value k_113020 = (equal(({ Value t273404; t273404 = ({ const Value t273405 = A3_113019; if (t273405.none()) goto L273403; get(t273405, NM(4), SITE(180206)); }); L273403: t273404; }), w_113017) ? get(A3_113019, NM(1565), SITE(180201)) : (equal(({ Value t273401; t273401 = ({ const Value t273402 = get(self, NM(3062), SITE(180204)); if (t273402.none()) goto L273400; get(t273402, NM(4), SITE(180205)); }); L273400: t273401; }), w_113017) ? get(self, NM(3062), SITE(180202)) : ({ const Value t273399 = ({ const Value t273398[] = {w_113017}; construct(G.Track_4165, t273398, uint32_t(1)); }); set(self, NM(3062), t273399, SITE(180203)); t273399; })));
return get(({ const Value t273406 = k_113020; ({ const Value t273407[] = {s2_113015, G.PL2_5534}; invoke(t273406, NM(81), SITE(180207), t273407, uint32_t(2)); }); }), NM(152), SITE(180208));
}
// shine 168301
Value w19817(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(197), SITE(182863))) ? (less(get(get(self, NM(197), SITE(182858)), NM(433), SITE(182859)), Value(0.3), 1) || less(get(get(self, NM(197), SITE(182860)), NM(227), SITE(182861)), Value(0.05), 1)) : !!truthy(get(self, NM(65), SITE(182862)))));
}
// function 168991
Value w19895(const Call& c) { (void)c;     Value q2_113985 = c[0]; 
return ({ const Value t277065[] = {q2_113985, Value(900.0)}; call(global(NM(223), SITE(184299)), undefined, t277065, uint32_t(2)); });
}
// code 169130
Value w19906(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_114034 = c[0]; 
if (less(get(self, NM(126), SITE(184414)), Value(16.0), 0)) {
(void)({ const Value t277182 = self; invoke(t277182, NM(147), SITE(184415), nullptr, uint32_t(0)); });
}
Value q2_114035 = ({ Value t277186 = get(t_114034, NM(1445), SITE(184416)); element(t277186, ({ double t277185 = ({ Value t277184 = get(self, NM(3258), SITE(184417)); double(i32(num(t277184)) >> (u32(({ Value t277183 = get(self, NM(126), SITE(184418)); (num(t277183) - G.QUICK2_5594); })) & 31)); }); double(i32(t277185) & i32((double(int32_t(u32(1.0) << (u32(G.QUICK2_5594) & 31))) - 1.0))); })); });
if (less(q2_114035, Value(0.0), 3)) {
{
(void)({ const Value t277187 = self; const Value t277189 = get(t277187, NM(126), SITE(184419)); const double t277190 = (num(t277189) - double(i32(num(q2_114035)) >> (u32(8.0) & 31))); set(t277187, NM(126), Value(t277190), SITE(184420)); t277190; });
return Value(double(i32(num(q2_114035)) & i32(255.0)));
}
}
{ double k_114036 = (G.QUICK2_5594 + 1.0);
for (; (k_114036 <= 16.0); (k_114036 = (k_114036 + 1.0))) {
{
double v_114037 = ({ double t277194 = ({ Value t277193 = get(self, NM(3258), SITE(184421)); double(i32(num(t277193)) >> (u32(({ Value t277192 = get(self, NM(126), SITE(184422)); (num(t277192) - k_114036); })) & 31)); }); double(i32(t277194) & i32((double(int32_t(u32(1.0) << (u32(k_114036) & 31))) - 1.0))); });
if ((less(({ Value t277195 = get(t_114034, NM(3), SITE(184423)); element(t277195, k_114036); }), Value(0.0), 3) && less(Value(v_114037), ({ Value t277196 = get(t_114034, NM(3), SITE(184424)); element(t277196, k_114036); }), 2))) {
{
(void)({ const Value t277197 = self; const Value t277199 = get(t277197, NM(126), SITE(184425)); const double t277200 = (num(t277199) - k_114036); set(t277197, NM(126), Value(t277200), SITE(184426)); t277200; });
return ({ Value t277204 = get(t_114034, NM(2094), SITE(184427)); element(t277204, ({ Value t277203 = add(({ Value t277201 = get(t_114034, NM(123), SITE(184428)); element(t277201, k_114036); }), Value(v_114037)); (num(t277203) - num(({ Value t277202 = get(t_114034, NM(177), SITE(184429)); element(t277202, k_114036); }))); })); });
}
}
}
} }
throw Thrown{({ const Value t277205[] = {TX(14769)}; construct(global(NM(1619), SITE(184430)), t277205, uint32_t(1)); })};
}
// clamp38 169243
Value w19912(const Call& c) { (void)c;     Value v_114123 = c[0]; Value t277317 = c[1]; if (t277317.undef()) t277317 = Value(0.0); Value a2_114124 = t277317; Value t277318 = c[2]; if (t277318.undef()) t277318 = Value(1.0); Value b_114125 = t277318; 
return (less(v_114123, a2_114124, 0) ? a2_114124 : (less(v_114123, b_114125, 1) ? b_114125 : v_114123));
}
// listsOf 171415
Value w20103(const Call& c) { Globals& G = *now_; (void)c;     Value i_114922 = c[0]; 
Value v_114923 = ({ const Value t279889 = ({ Value t279887; t279887 = ({ const Value t279888 = element(G.RETUNED_5683, i_114922); if (t279888.none()) goto L279886; element(t279888, 0.0); }); L279886: t279887; }); truthy(t279889) ? t279889 : Value(0.0); });
return ({ Arr* t279890 = array(3); spread(t279890, ({ const Value t279891 = global(NM(122), SITE(187133)); ({ const Value t279892[] = {made(SHAPE(6), {v_114923}), Value(function(w20104, "", 2, {v_114923}, 2))}; invoke(t279891, NM(123), SITE(187134), t279892, uint32_t(2)); }); })); t279890->push(TX(14917)); t279890->push(TX(14918)); Value{t279890}; });
}
// then 172239
Value w20201(const Call& c) { (void)c;     Value x_115015 = c[0]; Value k_115016 = c[1]; 
return (equal(k_115016, TX(3232)) ? listed({listed({TX(2), TX(15264)}), listed({TX(248), TX(15249)}), listed({TX(3235), TX(15265), TX(15135)}), listed({TX(3235), TX(15266), TX(15135)}), listed({TX(2), TX(15267)})}) : ({ Arr* t279949 = array(5); spread(t279949, (equal(k_115016, TX(3336)) ? listed({listed({TX(3235), TX(15268), TX(15269)})}) : listed({listed({TX(2), TX(15270)})}))); t279949->push(listed({TX(248), TX(15271)})); t279949->push(listed({TX(2), TX(15272)})); t279949->push(listed({TX(2), TX(15273), TX(15274)})); spread(t279949, (truthy(get(get(x_115015, NM(116), SITE(187228)), NM(100), SITE(187229))) ? listed({listed({TX(248), TX(15275)}), listed({TX(2), TX(15276)}), listed({TX(2), TX(15277)}), listed({TX(248), TX(15278)}), listed({TX(3235), TX(15279), TX(15280)}), listed({TX(2), TX(15281)})}) : listed({listed({TX(248), TX(15275)}), listed({TX(2), TX(15282)}), listed({TX(248), TX(15283)}), listed({TX(2), TX(15284)}), listed({TX(248), TX(15285)}), listed({TX(3235), TX(15286), TX(138)}), listed({TX(2), TX(15287)})}))); Value{t279949}; }));
}
// act 172309
Value w20223(const Call& c) { (void)c;     Value x_115037 = c[0]; 
(void)({ const double t279960 = 1.0; set(get(x_115037, NM(116), SITE(187252)), NM(2230), Value(t279960), SITE(187253)); t279960; });
return undefined;
}
// tease 172712
Value w20336(const Call& c) { (void)c;     Value x_115152 = c[0]; 
return (equal(get(get(get(x_115152, NM(103), SITE(187430)), NM(2212), SITE(187431)), NM(101), SITE(187432)), TX(3239)) ? TX(15807) : (equal(get(get(get(x_115152, NM(103), SITE(187427)), NM(2212), SITE(187428)), NM(101), SITE(187429)), TX(3240)) ? TX(15808) : TX(15809)));
}
// jobName 173905
Value w20550(const Call& c) { Globals& G = *now_; (void)c;     Value j_115494 = c[0]; 
return (equal(get(j_115494, NM(152), SITE(187851)), TX(2744)) ? glue({TX(15944), ({ const Value t280603[] = {get(j_115494, NM(532), SITE(187847))}; call(G.a_5767, undefined, t280603, uint32_t(1)); })}) : glue({TX(15945), get(j_115494, NM(603), SITE(187848)), TX(3449), ({ const Value t280604[] = {get(({ Value t280605 = G.RIVALS_5802; element(t280605, get(j_115494, NM(1914), SITE(187849))); }), NM(126), SITE(187850))}; call(G.short_5898, undefined, t280604, uint32_t(1)); })}));
}
// on 175190
Value w20764(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115888 = c[0]; 
(void)({ const Value t281971[] = {({ const Value t281972 = get(s2_115888, NM(2222), SITE(188913)); truthy(t281972) ? t281972 : get(s2_115888, NM(159), SITE(188914)); }), TX(16210)}; call(G.need2_5925, undefined, t281971, uint32_t(2)); });
if (truthy(({ const Value t281973 = get(s2_115888, NM(159), SITE(188915)); !truthy(t281973) ? t281973 : Value(!truthy(get(s2_115888, NM(2222), SITE(188916)))); }))) {
{
(void)({ const Value t281974[] = {Value(false), TX(16211)}; call(G.need2_5925, undefined, t281974, uint32_t(2)); });
}
}
(void)({ const Value t281975 = null; set(s2_115888, NM(2222), t281975, SITE(188917)); t281975; });
return undefined;
}
// function 176483
Value w20923(const Call& c) { (void)c;   const Value c2_116200 = c.fn->held_()[0]; const Value k_116201 = c.fn->held_()[1];  Value j_116217 = c[0]; 
return Value((((((((!(equal(j_116217, TX(3528)) && (less(get(c2_116200, NM(2001), SITE(190214)), Value(75.0), 1) || less(get(c2_116200, NM(2001), SITE(190215)), Value(0.0), 2))) && !(equal(j_116217, TX(3519)) && less(get(c2_116200, NM(2001), SITE(190216)), Value(90.0), 1))) && !truthy(({ const bool t283298 = equal(j_116217, TX(3518)); !t283298 ? Value(t283298) : ({ const bool t283297 = (less(get(c2_116200, NM(2001), SITE(190217)), Value(45.0), 1) || less(get(k_116201, NM(2261), SITE(190218)), Value(100000.0), 1)); t283297 ? Value(t283297) : get(c2_116200, NM(584), SITE(190219)); }); }))) && !truthy(({ const Value t283301 = get(c2_116200, NM(288), SITE(190220)); !truthy(t283301) ? t283301 : ({ const Value t283299 = listed({TX(3528), TX(3519)}); ({ const Value t283300[] = {j_116217}; invoke(t283299, NM(443), SITE(190221), t283300, uint32_t(1)); }); }); }))) && !truthy(({ const Value t283304 = get(c2_116200, NM(662), SITE(190222)); !truthy(t283304) ? t283304 : ({ const Value t283302 = listed({TX(3528), TX(3519)}); ({ const Value t283303[] = {j_116217}; invoke(t283302, NM(443), SITE(190223), t283303, uint32_t(1)); }); }); }))) && !(equal(j_116217, TX(178)) && less(get(c2_116200, NM(2008), SITE(190224)), Value(80.0), 1))) && !(equal(j_116217, TX(3007)) && less(get(c2_116200, NM(2152), SITE(190225)), Value(75.0), 1))) && !(equal(j_116217, TX(2876)) && less(get(c2_116200, NM(2154), SITE(190226)), Value(75.0), 1))));
}
// paint 176533
Value w20955(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116266 = c[0]; Value id_116267 = c[1]; 
Value c2_116268 = ({ const Value t283405[] = {s2_116266, id_116267}; call(G.own8_5853, undefined, t283405, uint32_t(2)); });
if (!truthy(c2_116268)) {
return ({ const Value t283406 = G.V4_6003; ({ const Value t283407[] = {s2_116266}; invoke(t283406, NM(2343), SITE(190352), t283407, uint32_t(1)); }); });
}
Value now4_116269 = ({ const Value t283408[] = {c2_116268}; call(G.coatOf2_5828, undefined, t283408, uint32_t(1)); });
return made(SHAPE(2896), {TX(528), TX(16600), glue({({ const Value t283409[] = {get(c2_116268, NM(532), SITE(190353))}; call(G.The_5760, undefined, t283409, uint32_t(1)); }), TX(16028), ({ const Value t283411 = get(({ const Value t283410[] = {get(c2_116268, NM(532), SITE(190354)), now4_116269}; call(G.paintOf_378, undefined, t283410, uint32_t(2)); }), NM(126), SITE(190355)); invoke(t283411, NM(2208), SITE(190356), nullptr, uint32_t(0)); }), TX(16601)}), get(c2_116268, NM(532), SITE(190357)), now4_116269, listed({TX(609), get(c2_116268, NM(80), SITE(190358))}), listed({made(SHAPE(2897), {get(c2_116268, NM(532), SITE(190359)), TX(16602), ({ const Value t283413 = ({ Value t283412 = G.PAINTS_371; element(t283412, get(c2_116268, NM(532), SITE(190360))); }); ({ const Value t283414[] = {Value(function(w20957, "", 2, {c2_116268, now4_116269, s2_116266}, 2))}; invoke(t283413, NM(16), SITE(190361), t283414, uint32_t(1)); }); })}), made(SHAPE(2897), {get(c2_116268, NM(532), SITE(190362)), TX(16603), ({ const Value t283417 = ({ const Value t283415 = global(NM(50), SITE(190363)); ({ const Value t283416[] = {G.WILD_374}; invoke(t283415, NM(71), SITE(190364), t283416, uint32_t(1)); }); }); ({ const Value t283418[] = {Value(function(w20958, "", 1, {c2_116268, now4_116269, s2_116266}, 2))}; invoke(t283417, NM(16), SITE(190365), t283418, uint32_t(1)); }); })}), made(SHAPE(2897), {get(c2_116268, NM(532), SITE(190366)), TX(16604), ({ const Value t283419 = G.PLAIN2_376; ({ const Value t283420[] = {Value(function(w20959, "", 1, {c2_116268, now4_116269, s2_116266}, 2))}; invoke(t283419, NM(16), SITE(190367), t283420, uint32_t(1)); }); })})})});
}
// function 176548
Value w20971(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116290 = c.fn->held_()[0];  Value f3_116300 = c[0]; 
return get(({ const Value t283557[] = {f3_116300, get(c2_116290, NM(532), SITE(190532))}; call(G.faultOf_5781, undefined, t283557, uint32_t(2)); }), NM(186), SITE(190533));
}
// function 176732
Value w21038(const Call& c) { (void)c;     Value l_116425 = c[0]; 
return get(l_116425, NM(80), SITE(190904));
}
// function 177555
Value w21098(const Call& c) { (void)c;     Value c2_116578 = c[0]; 
return ({ const Value t284364 = c2_116578; ({ const Value t284365[] = {TX(629), Value(function(w21099, "", 1, {c2_116578}, 2))}; invoke(t284364, NM(2445), SITE(191550), t284365, uint32_t(2)); }); });
}
// things 178278
Value w21243(const Call& c) { Globals& G = *now_; (void)c;      
return G.things17_6134;
}
// function 179259
Value w21353(const Call& c) { Globals& G = *now_; (void)c;   const Value i_117208 = c.fn->held_()[0]; const Value h4_117217 = c.fn->held_()[1]; const Value t_117212 = c.fn->held_()[2]; const Value pull2_117213 = c.fn->held_()[3]; const Value d_117215 = c.fn->held_()[4];  Value p2_117219 = c[0]; 
return ({ const Value t285927[] = {p2_117219, (equal(i_117208, ({ 0.0; undefined; })) ? Value(({ double t285928 = (G.BEAM2_6095 - 0.7); Jmin(t285928, num(add(h4_117217, Value(0.3)))); })) : h4_117217), Value(0.0), t_117212, pull2_117213, d_117215}; call(G.blockAt_6129, undefined, t285927, uint32_t(6)); });
}
// HALF 179472
Value w21416(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF8_6183);
}
// homeOf 180045
Value w21499(const Call& c) { (void)c;     Value s2_117458 = c[0]; 
return made(SHAPE(2955), {Value(Jround(num(({ const Value t286559 = get(s2_117458, NM(260), SITE(193382)); !t286559.none() ? t286559 : Value(25.0); })))), ({ Obj* t286560 = object(1); copyInto(t286560, get(s2_117458, NM(38), SITE(193383))); Value{t286560}; }), lengthOf(({ const Value t286561 = get(s2_117458, NM(2294), SITE(193384)); truthy(t286561) ? t286561 : Value(array()); }), SITE(193385)), lengthOf(({ const Value t286562 = global(NM(50), SITE(193386)); ({ const Value t286563[] = {({ const Value t286564 = get(s2_117458, NM(1224), SITE(193387)); truthy(t286564) ? t286564 : Value(object()); })}; invoke(t286562, NM(112), SITE(193388), t286563, uint32_t(1)); }); }), SITE(193389)), ({ const Value t286569 = ({ const Value t286568 = ({ Value t286566; t286566 = ({ const Value t286567 = get(s2_117458, NM(364), SITE(193390)); if (t286567.none()) goto L286565; get(t286567, NM(2199), SITE(193391)); }); L286565: t286566; }); truthy(t286568) ? t286568 : Value(array()); }); ({ const Value t286570[] = {Value(function(w21500, "", 1, {}, 2))}; invoke(t286569, NM(16), SITE(193392), t286570, uint32_t(1)); }); }), ({ const Value t286575 = ({ const Value t286574 = ({ Value t286572; t286572 = ({ const Value t286573 = get(s2_117458, NM(364), SITE(193393)); if (t286573.none()) goto L286571; get(t286573, NM(1485), SITE(193394)); }); L286571: t286572; }); truthy(t286574) ? t286574 : Value(array()); }); ({ const Value t286576[] = {Value(function(w21501, "", 1, {}, 2))}; invoke(t286575, NM(16), SITE(193395), t286576, uint32_t(1)); }); }), ({ const Value t286581 = ({ Value t286578; t286578 = lengthOf(({ const Value t286579 = get(s2_117458, NM(1516), SITE(193396)); if (t286579.none()) goto L286577; ({ const Value t286580[] = {Value(function(w21502, "", 1, {}, 2))}; invoke(t286579, NM(70), SITE(193397), t286580, uint32_t(1)); }); }), SITE(193398)); L286577: t286578; }); truthy(t286581) ? t286581 : Value(0.0); })});
}
// machine 180088
Value w21505(const Call& c) { (void)c;     Value p_117465 = c[0]; Value t_117466 = c[1]; Value t286589 = c[2]; if (t286589.undef()) t286589 = Value(object()); Value s2_117467 = t286589; 
double j_117468 = (truthy(get(s2_117467, NM(1725), SITE(193404))) ? (std::sin((num(t_117466) * 71.0)) * 0.006) : 0.0);
(void)({ const Value t286590 = p_117465; ({ const Value t286591[] = {Value(0.3), Value(0.36), Value(0.5)}; invoke(t286590, NM(239), SITE(193405), t286591, uint32_t(3)); }); });
(void)({ const Value t286592 = p_117465; ({ const Value t286593[] = {add(({ const Value t286594 = get(s2_117467, NM(4399), SITE(193406)); truthy(t286594) ? t286594 : Value(0.0); }), Value(j_117468)), Value(0.0), Value(function(w21506, "", 1, {t_117466, s2_117467}, 2))}; invoke(t286592, NM(638), SITE(193407), t286593, uint32_t(3)); }); });
return undefined;
}
// trestle 180156
Value w21513(const Call& c) { (void)c;     Value p_117493 = c[0]; 
(void)({ const Value t286709 = p_117493; ({ const Value t286710[] = {Value(0.72), Value(0.8), Value(0.45)}; invoke(t286709, NM(239), SITE(193473), t286710, uint32_t(3)); }); });
for (Walk t286711(listed({Value(0.16), Value(1.2)})); t286711.next();) { Value a2_117494 = t286711.now();
{
(void)({ const Value t286712 = p_117493; ({ const Value t286713[] = {listed({listed({Value((num(a2_117494) - 0.1)), Value(0.0)}), listed({a2_117494, Value(0.74)})}), TX(4363), Value(0.04)}; invoke(t286712, NM(117), SITE(193474), t286713, uint32_t(3)); }); });
(void)({ const Value t286714 = p_117493; ({ const Value t286715[] = {listed({listed({add(a2_117494, Value(0.14)), Value(0.0)}), listed({add(a2_117494, Value(0.04)), Value(0.74)})}), TX(4363), Value(0.04)}; invoke(t286714, NM(117), SITE(193475), t286715, uint32_t(3)); }); });
(void)({ const Value t286716 = p_117493; ({ const Value t286717[] = {listed({listed({Value((num(a2_117494) - 0.06)), Value(0.3)}), listed({add(a2_117494, Value(0.1)), Value(0.3)})}), TX(4298), Value(0.03)}; invoke(t286716, NM(117), SITE(193476), t286717, uint32_t(3)); }); });
}
}
(void)({ const Value t286718 = p_117493; ({ const Value t286719[] = {Value(0.0), Value(0.74), Value(1.44), Value(0.06), ({ const Value t286720 = p_117493; ({ const Value t286721[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.8), listed({Value(0.0), TX(17011)}), listed({Value(1.0), TX(17012)})}; invoke(t286720, NM(127), SITE(193477), t286721, uint32_t(6)); }); })}; invoke(t286718, NM(61), SITE(193478), t286719, uint32_t(5)); }); });
(void)({ const Value t286722 = p_117493; ({ const Value t286723[] = {Value(1.3), Value(0.77), Value(0.02), TX(4162)}; invoke(t286722, NM(171), SITE(193479), t286723, uint32_t(4)); }); });
(void)({ const Value t286724 = p_117493; ({ const Value t286725[] = {Value(1.34), Value(0.75), Value(0.04), Value(0.012), TX(17013), Value(0.0)}; invoke(t286724, NM(61), SITE(193480), t286725, uint32_t(6)); }); });
(void)({ const Value t286726 = listed({listed({Value(0.44), TX(4378), TX(17014)}), listed({Value(0.66), TX(17015), TX(17016)}), listed({Value(0.88), TX(4481), TX(17017)})}); ({ const Value t286727[] = {Value(function(w21514, "", 2, {p_117493}, 2))}; invoke(t286726, NM(21), SITE(193481), t286727, uint32_t(1)); }); });
return undefined;
}
// function 180838
Value w21579(const Call& c) { (void)c;     const Value t287211 = listOf(c[0]); Value t_117657 = element(t287211, 0.0); Value q2_117658 = element(t287211, 2.0); 
return listed({t_117657, TX(4645), q2_117658});
}
// function 180915
Value w21599(const Call& c) { (void)c;     Value p2_117712 = c[0]; 
return ({ const Value t287374 = p2_117712; ({ const Value t287375[] = {Value(0.0), Value(0.0), Value(0.07), Value(0.4), Value(4.6), TX(4485), Value(0.012)}; invoke(t287374, NM(275), SITE(193943), t287375, uint32_t(7)); }); });
}
// at 180973
Value w21618(const Call& c) { (void)c;   const Value h4_117761 = c.fn->held_()[0]; const Value g_117760 = c.fn->held_()[1];  Value t_117763 = c[0]; 
return made(SHAPE(2950), {({ const Value t287554 = h4_117761; ({ const Value t287555[] = {t_117763}; invoke(t287554, NM(81), SITE(194062), t287555, uint32_t(1)); }); }), listed({({ const Value t287556 = g_117760; ({ const Value t287557[] = {t_117763}; invoke(t287556, NM(81), SITE(194063), t287557, uint32_t(1)); }); })})});
}
// rest 181009
Value w21638(const Call& c) { (void)c;      
return Value(0.0);
}
// offer 181532
Value w21712(const Call& c) { Globals& G = *now_; (void)c;     Value d_118022 = c[0]; 
return made(SHAPE(2971), {(truthy(({ const Value t288276[] = {d_118022}; call(G.kin4_6228, undefined, t288276, uint32_t(1)); })) ? TX(3069) : TX(3070)), listed({({ Obj* t288277 = object(6); copyInto(t288277, d_118022); t288277->put(NM(647), TX(2386)); t288277->put(NM(1145), TX(3336)); t288277->put(NM(633), Value(18.4)); t288277->put(NM(729), Value(0.0)); t288277->put(NM(1112), Value(function(w21713, "play", 1, {d_118022}, 0))); Value{t288277}; })})});
}
// at 183114
Value w21829(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118314 = c.fn->held_()[0]; const Value x02_118312 = c.fn->held_()[1]; const Value x12_118313 = c.fn->held_()[2];  Value t_118315 = c[0]; 
bool back6_118316 = less(t_118315, Value((num(get(w_118314, NM(174), SITE(194812))) - 3.4)), 1); Value u_118317 = (back6_118316 ? Value((1.0 - num(({ const Value t288775[] = {Value((((num(t_118315) - num(get(w_118314, NM(174), SITE(194813)))) + 3.4) / 1.2))}; call(G.clamp54_6305, undefined, t288775, uint32_t(1)); })))) : ({ const Value t288776[] = {Value(((num(t_118315) - 0.8) / 1.2))}; call(G.clamp54_6305, undefined, t288776, uint32_t(1)); })); Value x_118318 = ({ const Value t288777[] = {add(x02_118312, Value(0.2)), x12_118313, u_118317}; call(G.mix27_6306, undefined, t288777, uint32_t(3)); }); bool sit2_118319 = (!back6_118316 && less(t_118315, Value(2.0), 1));
return made(SHAPE(2987), {({ const Value t288778 = w_118314; ({ const Value t288779[] = {t_118315}; invoke(t288778, NM(81), SITE(194814), t288779, uint32_t(1)); }); }), made(SHAPE(2988), {Value(1.0)}), listed({Value(function(w21830, "", 1, {x_118318, t_118315, Value(sit2_118319), u_118317, Value(back6_118316)}, 2))})});
}
// function 183252
Value w21869(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118435 = c[0]; 
const Value t289079 = c2_118435; needObject(t289079); Value P15_118436 = get(t289079, NM(887), SITE(195066)); Value w_118437 = ({ const Value t289080[] = {TX(3161), get(P15_118436, NM(690), SITE(195067))}; construct(G.Way2_6065, t289080, uint32_t(2)); });
(void)({ const Value t289089 = ({ const Value t289087 = ({ const Value t289085 = ({ const Value t289083 = ({ const Value t289081 = w_118437; ({ const Value t289082[] = {Value((-1.0))}; invoke(t289081, NM(169), SITE(195068), t289082, uint32_t(1)); }); }); ({ const Value t289084[] = {TX(509), Value(3.0)}; invoke(t289083, NM(1140), SITE(195069), t289084, uint32_t(2)); }); }); ({ const Value t289086[] = {TX(509), Value(1.2), made(SHAPE(1041), {made(SHAPE(1065), {Value(0.5)})})}; invoke(t289085, NM(1140), SITE(195070), t289086, uint32_t(3)); }); }); ({ const Value t289088[] = {TX(1212), Value(2.6), made(SHAPE(1041), {made(SHAPE(1065), {Value(0.4)})})}; invoke(t289087, NM(1140), SITE(195071), t289088, uint32_t(3)); }); }); invoke(t289089, NM(101), SITE(195072), nullptr, uint32_t(0)); });
return made(SHAPE(2939), {Value(10.0), listed({listed({Value(4.4), TX(3161), TX(17254)})}), Value(array()), Value(function(w21870, "at", 1, {P15_118436, w_118437}, 0))});
}
// function 183257
Value w21872(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118438 = c.fn->held_()[0];  Value p2_118443 = c[0]; 
return ({ const Value t289099[] = {p2_118443, made(SHAPE(2931), {t_118438, Value((less(t_118438, Value(5.0), 0) ? (-1.0) : 1.0))})}; call(G.robot_2481, undefined, t289099, uint32_t(2)); });
}
// function 183400
Value w21922(const Call& c) { (void)c;      
return Value(1.0);
}
// constructor 183504
Value w21938(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t289414 = c[0]; if (t289414.undef()) t289414 = ({ const Value t289415[] = {TX(14551), TX(13947)}; construct(global(NM(3575), SITE(195329)), t289415, uint32_t(2)); }); Value base11_118584 = t289414; Value t289416 = c[1]; if (t289416.undef()) t289416 = get(global(NM(14), SITE(195330)), NM(1392), SITE(195331)); Value rnd5_118585 = t289416; Value t289417 = c[2]; if (t289417.undef()) t289417 = TX(17272); Value file2_118586 = t289417; 
(void)({ const Value t289418 = base11_118584; set(self, NM(456), t289418, SITE(195332)); t289418; });
(void)({ const Value t289419 = file2_118586; set(self, NM(4167), t289419, SITE(195333)); t289419; });
(void)({ const Value t289420 = rnd5_118585; set(self, NM(1391), t289420, SITE(195334)); t289420; });
(void)({ const double t289421 = 1.0; set(self, NM(677), Value(t289421), SITE(195335)); t289421; });
(void)({ const double t289422 = 1.0; set(self, NM(2550), Value(t289422), SITE(195336)); t289422; });
(void)({ const Value t289423 = Value(array()); set(self, NM(4419), t289423, SITE(195337)); t289423; });
(void)({ const Value t289424 = Value(object()); set(self, NM(1141), t289424, SITE(195338)); t289424; });
(void)({ const Value t289425 = construct(global(NM(653), SITE(195339)), nullptr, uint32_t(0)); set(self, NM(220), t289425, SITE(195340)); t289425; });
(void)({ const Value t289426 = Value(object()); set(self, NM(1294), t289426, SITE(195341)); t289426; });
(void)({ const Value t289427 = Value(object()); set(self, NM(1719), t289427, SITE(195342)); t289427; });
(void)({ const double t289428 = 0.0; set(self, NM(1691), Value(t289428), SITE(195343)); t289428; });
return self;
}
// things 184383
Value w22044(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value V5_118883 = get(self, NM(806), SITE(196489));
if (!truthy(V5_118883)) {
return Value(array());
}
Value l_118884 = ({ const Value t290620 = ({ const Value t290618 = get(get(self, NM(142), SITE(196490)), NM(637), SITE(196491)); ({ const Value t290619[] = {Value(function(w22045, "", 1, {}, 2))}; invoke(t290618, NM(70), SITE(196492), t290619, uint32_t(1)); }); }); ({ const Value t290621[] = {Value(function(w22046, "", 1, {V5_118883}, 2))}; invoke(t290620, NM(16), SITE(196493), t290621, uint32_t(1)); }); });
if (truthy(({ Value t290623; t290623 = ({ const Value t290625 = ({ Value t290624 = G.PLACE5_6265; element(t290624, get(self, NM(647), SITE(196494))); }); if (t290625.none()) goto L290622; get(t290625, NM(1485), SITE(196495)); }); L290622: t290623; }))) {
(void)({ const Value t290626 = l_118884; ({ Arr* t290627 = array(1); spread(t290627, ({ const Value t290629 = ({ Value t290628 = G.PLACE5_6265; element(t290628, get(self, NM(647), SITE(196496))); }); ({ const Value t290630[] = {self}; invoke(t290629, NM(1485), SITE(196497), t290630, uint32_t(1)); }); })); const Value t290627r = invoke(t290626, NM(2), SITE(196498), t290627->a, uint32_t(t290627->n)); keep(t290627); t290627r; }); });
}
if (equal(get(self, NM(647), SITE(196499)), TX(3159))) {
{
const Value t290635 = listOf(({ const Value t290634 = ({ Value t290632; t290632 = ({ const Value t290633 = get(self, NM(76), SITE(196500)); if (t290633.none()) goto L290631; get(t290633, NM(4379), SITE(196501)); }); L290631: t290632; }); truthy(t290634) ? t290634 : listed({get(get(self, NM(142), SITE(196502)), NM(1672), SITE(196503)), Value(2.0)}); })); Value a2_118887 = element(t290635, 0.0); Value b_118888 = element(t290635, 1.0);
(void)({ const Value t290636 = l_118884; ({ const Value t290637[] = {made(SHAPE(2938), {TX(17288), Value(({ Value t290640 = ({ const Value t290638 = V5_118883; ({ const Value t290639[] = {a2_118887}; invoke(t290638, NM(481), SITE(196504), t290639, uint32_t(1)); }); }); (num(t290640) - (0.12 * num(get(V5_118883, NM(152), SITE(196505))))); })), Value(({ Value t290642 = get(V5_118883, NM(456), SITE(196506)); (num(t290642) - ({ Value t290641 = add(b_118888, Value(0.12)); (num(t290641) * num(get(V5_118883, NM(152), SITE(196507)))); })); })), Value((0.24 * num(get(V5_118883, NM(152), SITE(196508))))), Value((0.3 * num(get(V5_118883, NM(152), SITE(196509)))))}), made(SHAPE(2938), {TX(1082), ({ const Value t290643 = V5_118883; ({ const Value t290644[] = {add(element(get(get(self, NM(142), SITE(196510)), NM(621), SITE(196511)), 1.0), Value(0.2))}; invoke(t290643, NM(481), SITE(196512), t290644, uint32_t(1)); }); }), ({ Value t290645 = get(V5_118883, NM(8), SITE(196513)); add(t290645, Value((0.3 * num(get(V5_118883, NM(152), SITE(196514)))))); }), Value((1.3 * num(get(V5_118883, NM(152), SITE(196515))))), Value((1.1 * num(get(V5_118883, NM(152), SITE(196516)))))}), made(SHAPE(2938), {TX(2765), ({ const Value t290646 = V5_118883; ({ const Value t290647[] = {element(get(get(self, NM(142), SITE(196517)), NM(621), SITE(196518)), 0.0)}; invoke(t290646, NM(481), SITE(196519), t290647, uint32_t(1)); }); }), ({ Value t290648 = get(V5_118883, NM(8), SITE(196520)); add(t290648, Value((0.1 * num(get(V5_118883, NM(152), SITE(196521)))))); }), Value((3.3 * num(get(V5_118883, NM(152), SITE(196522))))), Value((1.4 * num(get(V5_118883, NM(152), SITE(196523)))))})}; invoke(t290636, NM(2), SITE(196524), t290637, uint32_t(3)); }); });
(void)({ const Value t290649 = get(get(self, NM(142), SITE(196525)), NM(197), SITE(196526)); ({ const Value t290650[] = {Value(function(w22047, "", 2, {l_118884, V5_118883}, 2))}; invoke(t290649, NM(21), SITE(196527), t290650, uint32_t(1)); }); });
}
}
return ({ const Value t290651 = l_118884; ({ const Value t290652[] = {Value(function(w22048, "", 1, {V5_118883}, 2))}; invoke(t290651, NM(70), SITE(196528), t290652, uint32_t(1)); }); });
}
// function 184583
Value w22082(const Call& c) { Globals& G = *now_; (void)c;   const double up6_118969 = num(c.fn->held_()[0]); const Value G23_118961 = c.fn->held_()[1];  Value p3_119017 = c[0]; 
return ({ const Value t291189[] = {p3_119017, add(Value(up6_118969), get(G23_118961, NM(813), SITE(197042)))}; call(G.boxstand_2438, undefined, t291189, uint32_t(2)); });
}
// function 184870
Value w22146(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value room9_119187 = c.fn->held_()[0]; const Value next3_119185 = c.fn->held_()[1]; const Value id_119186 = c.fn->held_()[2]; const Value act5_119188 = c.fn->held_()[3]; const Value o_119189 = c.fn->held_()[4];   
(void)({ const Value t291625 = self; ({ const Value t291626[] = {room9_119187}; invoke(t291625, NM(1147), SITE(197498), t291626, uint32_t(1)); }); });
(void)({ Value t291629 = get(self, NM(606), SITE(197505)); ({ const Value t291628 = (truthy(({ const Value t291627 = get(get(self, NM(606), SITE(197501)), NM(221), SITE(197502)); !truthy(t291627) ? t291627 : Value(equal(get(get(self, NM(606), SITE(197503)), NM(647), SITE(197504)), room9_119187)); })) ? get(get(self, NM(606), SITE(197499)), NM(221), SITE(197500)) : null); set(t291629, NM(221), t291628, SITE(197506)); t291628; }); });
if (!truthy(({ const Value t291630 = self; ({ const Value t291631[] = {next3_119185, id_119186, Value(true)}; invoke(t291630, NM(691), SITE(197507), t291631, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t291632 = get(self, NM(606), SITE(197508)); invoke(t291632, NM(451), SITE(197509), nullptr, uint32_t(0)); });
Value c2_119190 = ({ const Value t291633 = get(next3_119185, NM(1516), SITE(197510)); ({ const Value t291634[] = {Value(function(w22147, "", 1, {id_119186}, 2))}; invoke(t291633, NM(208), SITE(197511), t291634, uint32_t(1)); }); }); bool stays2_119191 = (!!truthy(c2_119190) && ({ Value t291637 = get(c2_119190, NM(143), SITE(197512)); less(t291637, ({ double t291636 = ({ double t291635 = (num(get(next3_119185, NM(652), SITE(197513))) - 1.0); (t291635 * G.WEEKS_5732); }); add(Value(t291636), get(next3_119185, NM(2136), SITE(197514))); }), 1); }));
(void)({ const Value t291638 = get(self, NM(606), SITE(197515)); ({ const Value t291639[] = {act5_119188, ({ Obj* t291640 = object(3); copyInto(t291640, o_119189); t291640->put(NM(3111), Value(stays2_119191)); t291640->put(NM(1082), Value(function(w22148, "done", 0, {self}, 2))); Value{t291640}; })}; invoke(t291638, NM(2205), SITE(197516), t291639, uint32_t(2)); }); });
(void)({ const Value t291641 = self; invoke(t291641, NM(2184), SITE(197517), nullptr, uint32_t(0)); });
return undefined;
}
// function 187090
Value w22438(const Call& c) { Globals& G = *now_; (void)c;   const Value T6_120275 = c.fn->held_()[0];  Value p2_120279 = c[0]; 
(void)({ const Value t294482 = p2_120279; ({ const Value t294483[] = {Value(0.0), Value(0.0), Value(1.0), TX(17647)}; invoke(t294482, NM(171), SITE(199730), t294483, uint32_t(4)); }); });
(void)({ const Value t294484 = p2_120279; ({ const Value t294485[] = {Value(0.0), Value(0.0), Value(0.86), TX(4349), G.INK18_6476, Value(0.02)}; invoke(t294484, NM(171), SITE(199731), t294485, uint32_t(6)); }); });
{ double n3_120284 = 0.0;
for (; (n3_120284 < 12.0); (n3_120284 = (n3_120284 + 1.0))) {
{
double a2_120285 = (({ double t294487 = n3_120284; (t294487 * num(G.TAU84_6475)); }) / 12.0); double l_120286 = (truthy(Jmod(n3_120284, 3.0)) ? 0.1 : 0.18);
(void)({ const Value t294488 = p2_120279; ({ const Value t294489[] = {listed({listed({Value((std::sin(a2_120285) * 0.8)), Value((std::cos(a2_120285) * 0.8))}), listed({Value((std::sin(a2_120285) * (0.8 - l_120286))), Value((std::cos(a2_120285) * (0.8 - l_120286)))})}), TX(17648), Value((truthy(Jmod(n3_120284, 3.0)) ? 0.04 : 0.07))}; invoke(t294488, NM(117), SITE(199732), t294489, uint32_t(3)); }); });
}
} }
double sec7_120280 = std::floor(num(T6_120275)); double f3_120281 = (num(T6_120275) - sec7_120280); double m3_120282 = (47.0 + (sec7_120280 / 60.0));
(void)f22439(((9.0 + (m3_120282 / 60.0)) / 12.0), 0.46, 0.1, TX(17649), MISSING, p2_120279);
(void)f22439((m3_120282 / 60.0), 0.7, 0.07, TX(17649), MISSING, p2_120279);
(void)f22439(((sec7_120280 + ((f3_120281 < 0.12) ? ((f3_120281 / 0.12) + (0.25 * std::sin(((f3_120281 / 0.12) * M_PI)))) : 1.0)) / 60.0), 0.74, 0.025, TX(4448), 0.16, p2_120279);
(void)({ const Value t294490 = p2_120279; ({ const Value t294491[] = {Value(0.0), Value(0.0), Value(0.055), TX(17649), Value(0.0)}; invoke(t294490, NM(171), SITE(199733), t294491, uint32_t(5)); }); });
return undefined;
}
// function 187737
Value w22540(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value w_120650 = c.fn->held_()[0]; const Value h4_120651 = c.fn->held_()[1]; const Value i_120645 = c.fn->held_()[2]; const Value what_120643 = c.fn->held_()[3]; const Value size2_120641 = c.fn->held_()[4]; const Value v_120644 = c.fn->held_()[5];  Value p2_120654 = c[0]; 
(void)({ const Value t295365 = p2_120654; ({ const Value t295366[] = {({ Arr* t295367 = array(5); t295367->push(listed({Value(((-num(w_120650)) / 2.0)), Value(0.006)})); t295367->push(listed({Value((num(w_120650) / 2.0)), Value(0.006)})); t295367->push(listed({Value((num(w_120650) / 2.0)), Value(((-num(h4_120651)) + 0.004))})); spread(t295367, ({ const Value t295368 = global(NM(122), SITE(200353)); ({ const Value t295369[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w22541, "", 2, {w_120650, h4_120651}, 2))}; invoke(t295368, NM(123), SITE(200354), t295369, uint32_t(2)); }); })); t295367->push(listed({Value(((-num(w_120650)) / 2.0)), Value(((-num(h4_120651)) + 0.004))})); Value{t295367}; }), ({ Value t295370 = listed({TX(17759), TX(17760), TX(17761)}); element(t295370, Jmod(num(i_120645), 3.0)); }), G.INK19_6502, Value(0.0014)}; invoke(t295365, NM(124), SITE(200355), t295366, uint32_t(4)); }); });
(void)({ const Value t295371 = self; ({ const Value t295372[] = {p2_120654, (equal(what_120643, TX(17757)) ? TX(17762) : ({ const Value t295373 = get(self, NM(473), SITE(200356)); ({ const Value t295374[] = {what_120643}; invoke(t295373, NM(477), SITE(200357), t295374, uint32_t(1)); }); })), Value(0.0), Value((-0.046)), size2_120641, Value((num(w_120650) * 0.92)), TX(17763), Value(600.0)}; invoke(t295371, NM(39), SITE(200358), t295372, uint32_t(8)); }); });
(void)({ const Value t295375 = self; ({ const Value t295376[] = {p2_120654, ({ Value t295379 = (less(v_120644, Value(0.0), 1) ? TX(2974) : (equal(what_120643, TX(17757)) ? TX(2) : TX(5096))); add(t295379, ({ const Value t295377 = get(self, NM(473), SITE(200359)); ({ const Value t295378[] = {Value(std::fabs(num(v_120644)))}; invoke(t295377, NM(2121), SITE(200360), t295378, uint32_t(1)); }); })); }), Value(0.0), Value((-0.0855)), Value((num(size2_120641) * 1.12)), Value((num(w_120650) * 0.92)), (less(v_120644, Value(0.0), 1) ? TX(17764) : TX(17765)), Value(700.0)}; invoke(t295375, NM(39), SITE(200361), t295376, uint32_t(8)); }); });
for (Walk t295380(listed({Value((-0.004)), Value(0.004)})); t295380.next();) { Value d_120657 = t295380.now();
(void)({ const Value t295381 = p2_120654; ({ const Value t295382[] = {Value((num(d_120657) - 0.004)), Value((-0.012)), Value(0.007), Value(0.034), (less(d_120657, Value(0.0), 0) ? TX(17766) : TX(17767)), G.INK19_6502, Value(0.002), Value(0.0012)}; invoke(t295381, NM(61), SITE(200362), t295382, uint32_t(8)); }); });
}
(void)({ const Value t295383 = p2_120654; ({ const Value t295384[] = {Value((-0.008)), Value(0.004), Value(0.016), Value(0.003), TX(12100), Value(0.0)}; invoke(t295383, NM(61), SITE(200363), t295384, uint32_t(6)); }); });
return undefined;
}
// tarmac2 188268
Value w22615(const Call& c) { Globals& G = *now_; (void)c;     Value p_121004 = c[0]; Value w_121005 = c[1]; Value t296116 = c[2]; if (t296116.undef()) t296116 = TX(17815); Value c2_121006 = t296116; Value t296117 = c[3]; if (t296117.undef()) t296117 = Value(G.BACK7_6553); Value y_121007 = t296117; 
(void)({ const Value t296118 = p_121004; ({ const Value t296119[] = {Value((-0.1)), Value((-2.0)), add(w_121005, Value(0.2)), add(Value(2.0), y_121007), ({ const Value t296120 = p_121004; ({ const Value t296121[] = {Value(0.0), y_121007, Value(0.0), Value((-0.4)), listed({Value(0.0), TX(17816)}), listed({Value(1.0), c2_121006})}; invoke(t296120, NM(127), SITE(200817), t296121, uint32_t(6)); }); }), Value(0.0)}; invoke(t296118, NM(61), SITE(200818), t296119, uint32_t(6)); }); });
{ double i_121008 = 0.0;
for (; ({ double t296123 = i_121008; (t296123 < (num(w_121005) * 26.0)); }); (i_121008 = (i_121008 + 1.0))) {
(void)({ const Value t296124 = p_121004; ({ const Value t296125[] = {Value((num(({ const Value t296126[] = {Value(3.0), Value(i_121008)}; call(G.hash_268, undefined, t296126, uint32_t(2)); })) * num(w_121005))), Value((num(y_121007) - ({ Value t296128 = ({ const Value t296127[] = {Value(4.0), Value(i_121008)}; call(G.hash_268, undefined, t296127, uint32_t(2)); }); (num(t296128) * num(add(y_121007, Value(0.4)))); }))), Value(0.03), Value(0.012), (truthy(Jmod(i_121008, 2.0)) ? TX(17817) : TX(17818)), Value(0.0)}; invoke(t296124, NM(61), SITE(200819), t296125, uint32_t(6)); }); });
} }
return undefined;
}
// function 189124
Value w22746(const Call& c) { (void)c;   const Value t_121398 = c.fn->held_()[0];  Value a2_121401 = c[0]; 
return Value(((less(t_121398, Value((num(a2_121401) - 0.25)), 1) && less(t_121398, add(a2_121401, Value(0.5)), 0)) ? (1.0 - ({ double t297218 = std::fabs((num(t_121398) - num(a2_121401))); (t297218 * (less(t_121398, a2_121401, 0) ? 4.0 : 2.0)); })) : 0.0));
}
// function 189262
Value w22769(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121461 = c[0]; 
return ({ const Value t297415[] = {p3_121461, Value(object())}; call(G.gearbox_2448, undefined, t297415, uint32_t(2)); });
}
// function 190403
Value w22932(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121985 = c[0]; 
(void)({ const Value t298729 = p2_121985; ({ const Value t298730[] = {Value(0.0), Value(0.0), Value(2.1), Value(0.05), ({ const Value t298731 = p2_121985; ({ const Value t298732[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.05), listed({Value(0.0), TX(18225)}), listed({Value(0.5), TX(18226)}), listed({Value(1.0), TX(18227)})}; invoke(t298731, NM(127), SITE(202000), t298732, uint32_t(7)); }); }), G.INK22_6604, Value(0.002), Value(0.003)}; invoke(t298729, NM(61), SITE(202001), t298730, uint32_t(8)); }); });
{ double i_121986 = 0.0;
for (; (i_121986 < 210.0); (i_121986 = (i_121986 + 1.0))) {
(void)({ const Value t298734 = p2_121985; ({ const Value t298735[] = {listed({listed({Value((i_121986 * 0.01)), Value(0.05)}), listed({Value((i_121986 * 0.01)), Value((truthy(Jmod(i_121986, 10.0)) ? 0.042 : 0.032))})}), TX(5700), Value(0.001)}; invoke(t298734, NM(117), SITE(202002), t298735, uint32_t(3)); }); });
} }
{ double i_121987 = 0.0;
for (; (i_121987 < 83.0); (i_121987 = (i_121987 + 1.0))) {
(void)({ const Value t298737 = p2_121985; ({ const Value t298738[] = {listed({listed({Value((i_121987 * 0.0254)), Value(0.0)}), listed({Value((i_121987 * 0.0254)), Value((truthy(Jmod(i_121987, 12.0)) ? 0.008 : 0.018))})}), TX(4133), Value(0.001)}; invoke(t298737, NM(117), SITE(202003), t298738, uint32_t(3)); }); });
} }
{ double i_121988 = 0.0;
for (; (i_121988 < 20.0); (i_121988 = (i_121988 + 1.0))) {
(void)({ const Value t298740 = p2_121985; ({ const Value t298741[] = {Value(toStr(Value((60.0 + (i_121988 * 10.0))))), Value(((i_121988 * 0.1) + 0.02)), Value(0.02), Value(0.014), TX(5700)}; invoke(t298740, NM(174), SITE(202004), t298741, uint32_t(5)); }); });
} }
(void)({ const Value t298742 = p2_121985; ({ const Value t298743[] = {TX(249), Value(0.73), Value(0.026), Value(0.02), TX(5700)}; invoke(t298742, NM(174), SITE(202005), t298743, uint32_t(5)); }); });
(void)({ const Value t298744 = p2_121985; ({ const Value t298745[] = {TX(2996), Value(1.15), Value(0.004), Value(0.016), TX(4133)}; invoke(t298744, NM(174), SITE(202006), t298745, uint32_t(5)); }); });
return undefined;
}
// over 191338
Value w23094(const Call& c) { (void)c;     Value p_122409 = c[0]; 
return ({ const Value t299951 = p_122409; ({ const Value t299952[] = {Value(0.72), Value(0.05), Value(0.5), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.5)}; invoke(t299951, NM(470), SITE(202530), t299952, uint32_t(5)); }); });
}
// live 191508
Value w23128(const Call& c) { Globals& G = *now_; (void)c;     Value p_122518 = c[0]; Value t_122519 = c[1]; Value q3_122520 = c[2]; 
double y_122521 = ((num(get(q3_122520, NM(552), SITE(202677))) / 2.0) - 0.12); Value took_122522 = (equal(get(q3_122520, NM(1137), SITE(202678)), TX(1092)) ? ({ const Value t300271[] = {({ const Value t300272[] = {q3_122520, t_122519}; call(G.now3_6654, undefined, t300272, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st5_6506, undefined, t300271, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t300273 = p_122518; ({ const Value t300274[] = {listed({listed({Value(0.26), Value((y_122521 - 0.02))}), listed({Value(0.5), Value((y_122521 - 0.02))}), listed({Value(0.5), Value((y_122521 + 0.02))}), listed({Value(0.3), Value((y_122521 + 0.02))}), listed({Value(0.3), Value((y_122521 + 0.2))}), listed({Value(0.26), Value((y_122521 + 0.2))})}), ({ const Value t300275 = p_122518; ({ const Value t300276[] = {Value(0.26), Value(0.0), Value(0.5), Value(0.0), listed({Value(0.0), TX(4471)}), listed({Value(0.5), TX(5025)}), listed({Value(1.0), TX(4354)})}; invoke(t300275, NM(127), SITE(202679), t300276, uint32_t(7)); }); }), G.INK22_6604, Value(0.003)}; invoke(t300273, NM(124), SITE(202680), t300274, uint32_t(4)); }); });
(void)({ const Value t300277 = p_122518; ({ const Value t300278[] = {listed({listed({Value(0.3), Value((y_122521 + 0.02))}), listed({Value(0.36), Value((y_122521 + 0.02))}), listed({Value(0.3), Value((y_122521 + 0.08))})}), TX(18502), G.INK22_6604, Value(0.002)}; invoke(t300277, NM(124), SITE(202681), t300278, uint32_t(4)); }); });
(void)({ const Value t300279 = p_122518; ({ const Value t300280[] = {Value(0.33), Value((y_122521 + 0.1)), Value(0.22), Value(0.03), ({ const Value t300281 = p_122518; ({ const Value t300282[] = {Value(0.0), Value((y_122521 + 0.1)), Value(0.0), Value((y_122521 + 0.13)), listed({Value(0.0), TX(4471)}), listed({Value(0.5), TX(18503)}), listed({Value(1.0), TX(4471)})}; invoke(t300281, NM(127), SITE(202682), t300282, uint32_t(7)); }); }), G.INK22_6604, Value(0.004), Value(0.003)}; invoke(t300279, NM(61), SITE(202683), t300280, uint32_t(8)); }); });
for (Walk t300283(listed({listed({Value(0.28), Value((y_122521 + 0.16))}), listed({Value(0.28), Value((y_122521 + 0.06))}), listed({Value(0.36), Value(y_122521)}), listed({Value(0.46), Value(y_122521)})})); t300283.next();) { const Value t300284 = listOf(t300283.now()); Value a2_122523 = element(t300284, 0.0); Value b_122524 = element(t300284, 1.0);
{
(void)({ const Value t300285 = p_122518; ({ const Value t300286[] = {a2_122523, b_122524, Value(0.0085), TX(18503), G.INK22_6604, Value(0.0016)}; invoke(t300285, NM(171), SITE(202684), t300286, uint32_t(6)); }); });
(void)({ const Value t300287 = p_122518; ({ const Value t300288[] = {Value((num(a2_122523) - 0.002)), add(b_122524, Value(0.002)), Value(0.003), TX(309), Value(0.0)}; invoke(t300287, NM(171), SITE(202685), t300288, uint32_t(5)); }); });
}
}
(void)({ const Value t300289 = p_122518; ({ const Value t300290[] = {Value(0.36), Value((y_122521 + 0.02)), Value(0.15), Value(0.26), TX(17828), G.INK22_6604, Value(0.02), Value(0.003)}; invoke(t300289, NM(61), SITE(202686), t300290, uint32_t(8)); }); });
(void)({ const Value t300291 = p_122518; ({ const Value t300292[] = {Value(0.375), Value((y_122521 + 0.03)), Value(0.02), Value(0.23), TX(4775), Value(0.0)}; invoke(t300291, NM(61), SITE(202687), t300292, uint32_t(6)); }); });
(void)({ const Value t300293 = p_122518; ({ const Value t300294[] = {Value(0.365), Value((y_122521 + 0.25)), Value(0.14), Value(0.02), TX(1866), G.INK22_6604, Value(0.004), Value(0.002)}; invoke(t300293, NM(61), SITE(202688), t300294, uint32_t(8)); }); });
(void)({ const Value t300295 = p_122518; ({ const Value t300296[] = {Value(0.385), Value((y_122521 + 0.27)), Value(0.1), Value(0.06), TX(1866), G.INK22_6604, Value(0.012), Value(0.003)}; invoke(t300295, NM(61), SITE(202689), t300296, uint32_t(8)); }); });
(void)({ const Value t300297 = p_122518; ({ const Value t300298[] = {Value(0.33), Value((y_122521 + 0.1)), Value(0.06), Value(0.03), TX(1866), Value(0.0)}; invoke(t300297, NM(61), SITE(202690), t300298, uint32_t(6)); }); });
(void)({ const Value t300299[] = {p_122518, Value((0.63 + (0.02 * num(took_122522)))), Value(((y_122521 - 0.02) + (0.09 * num(took_122522)))), TX(1866), Value(0.9)}; call(G.MUG_6665, undefined, t300299, uint32_t(5)); });
if (truthy(took_122522)) {
(void)({ double t300301 = ((y_122521 + 0.03) + (0.09 * num(took_122522))); f6786(p_122518, TX(4985), Value(0.82), Value(t300301), Value(0.05), 0.9, ({ Obj* t300300 = object(2); copyInto(t300300, get(G.CUFF_6657, NM(2311), SITE(202691))); t300300->put(NM(370), Value((-1.0))); Value{t300300}; })); });
}
(void)({ const Value t300302[] = {p_122518, t_122519, Value(0.63), Value(((y_122521 + 0.09) + (0.09 * num(took_122522)))), Value(4.0)}; call(G.steam3_6567, undefined, t300302, uint32_t(5)); });
return undefined;
}
// towerclock 191960
Value w23222(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122816 = c[0]; 
return ({ const Value t300959[] = {Value(1.7), Value(0.0), Value(function(w23223, "", 3, {}, 2)), made(SHAPE(3194), {listed({Value(118.0), Value(110.0), Value(138.0)}), listed({listed({Value(0.8), Value(0.66), Value(0.9), Value(0.7), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.85)})}), listed({listed({Value(0.6), TX(4898), Value((-15.0)), Value(0.6), Value(0.8)}), listed({Value(0.5), TX(4714), Value((-8.0)), Value(0.5)}), listed({Value(1.5), TX(4714), Value((-8.0)), Value(0.5)}), listed({Value(2.5), TX(4714), Value((-8.0)), Value(0.5)})}), Value(function(w23224, "live", 3, {}, 2)), Value(function(w23225, "over", 1, {}, 2))})}; call(G.FLAT3_6647, undefined, t300959, uint32_t(4)); });
}
// ricknear 192020
Value w23241(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122867 = c[0]; 
return ({ const Value t301052[] = {Value(1.7), Value(0.0), Value(function(w23242, "", 4, {}, 2)), made(SHAPE(3183), {listed({Value(238.0), Value(230.0), Value(212.0)}), listed({listed({Value(0.8), Value(0.8), Value(0.9), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.3)})}), listed({listed({Value(1.2), TX(18168), Value((-16.0)), Value(0.2), Value(0.6)})}), Value(function(w23243, "live", 3, {}, 2))})}; call(G.FLAT3_6647, undefined, t301052, uint32_t(4)); });
}
// function 192258
Value w23270(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_122963 = c[0]; 
(void)({ const Value t301375 = e_122963; invoke(t301375, NM(3912), SITE(203347), nullptr, uint32_t(0)); });
Value q2_122964 = ({ const Value t301376 = get(e_122963, NM(3890), SITE(203348)); ({ const Value t301377[] = {TX(14143)}; invoke(t301376, NM(2614), SITE(203349), t301377, uint32_t(1)); }); });
if (equal(q2_122964, get(self, NM(7), SITE(203350)))) {
return ({ const Value t301378 = self; invoke(t301378, NM(1059), SITE(203351), nullptr, uint32_t(0)); });
}
if (truthy(({ Value t301380; t301380 = get(({ const Value t301381 = q2_122964; if (t301381.none()) goto L301379; get(t301381, NM(105), SITE(203352)); }), NM(152), SITE(203353)); L301379: t301380; }))) {
return ((({ Value t301385 = ({ const Value t301384 = global(NM(218), SITE(203357)); invoke(t301384, NM(219), SITE(203358), nullptr, uint32_t(0)); }); (num(t301385) - num(get(self, NM(2193), SITE(203359)))); }) < 350.0) ? Value(0.0) : ({ const Value t301382 = self; ({ const Value t301383[] = {get(get(q2_122964, NM(105), SITE(203354)), NM(152), SITE(203355))}; invoke(t301382, NM(2137), SITE(203356), t301383, uint32_t(1)); }); }));
}
if (truthy(({ Value t301387; t301387 = get(({ const Value t301388 = q2_122964; if (t301388.none()) goto L301386; get(t301388, NM(105), SITE(203360)); }), NM(292), SITE(203361)); L301386: t301387; }))) {
return ({ const Value t301389 = self; invoke(t301389, NM(292), SITE(203362), nullptr, uint32_t(0)); });
}
if (truthy(({ Value t301391; t301391 = get(({ const Value t301392 = q2_122964; if (t301392.none()) goto L301390; get(t301392, NM(105), SITE(203363)); }), NM(101), SITE(203364)); L301390: t301391; }))) {
return ({ const Value t301393 = self; invoke(t301393, NM(1059), SITE(203365), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t301400 = ({ const bool t301397 = equal(q2_122964, get(get(self, NM(1518), SITE(203366)), NM(488), SITE(203367))); t301397 ? Value(t301397) : ({ Value t301395; t301395 = get(({ const Value t301396 = q2_122964; if (t301396.none()) goto L301394; get(t301396, NM(105), SITE(203368)); }), NM(2356), SITE(203369)); L301394: t301395; }); }); truthy(t301400) ? t301400 : ({ const Value t301398 = get(e_122963, NM(3890), SITE(203370)); ({ const Value t301399[] = {TX(18621)}; invoke(t301398, NM(2614), SITE(203371), t301399, uint32_t(1)); }); }); }))) {
(void)({ const Value t301401 = self; invoke(t301401, NM(113), SITE(203372), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 192312
Value w23279(const Call& c) { (void)c;     Value q2_122987 = c[0]; 
return ({ const Value t301491 = element(q2_122987, 0.0); !truthy(t301491) ? t301491 : Value(!equal(element(q2_122987, 0.0), TX(248))); });
}
// function 192506
Value w23313(const Call& c) { Globals& G = *now_; (void)c;   const Value l_123052 = c.fn->held_()[0];  Value p_123055 = c[0]; Value k_123056 = c[1]; 
if (truthy(get(p_123055, NM(80), SITE(203740)))) {
(void)({ const Value t301741 = ({ const Value t301740 = ({ const Value t301738[] = {get(p_123055, NM(532), SITE(203741)), ({ const Value t301739[] = {get(get(p_123055, NM(425), SITE(203742)), NM(91), SITE(203743))}; call(G.idOf_384, undefined, t301739, uint32_t(1)); }), null}; call(G.other_387, undefined, t301738, uint32_t(3)); }); truthy(t301740) ? t301740 : element(l_123052, k_123056); }); put(l_123052, k_123056, t301741); t301741; });
}
return undefined;
}
// function 192517
Value w23318(const Call& c) { (void)c;   const double k_123079 = num(c.fn->held_()[0]); const Value q2_123062 = c.fn->held_()[1];  Value s2_123080 = c[0]; Value y_123081 = c[1]; Value i_123082 = c[2]; 
return add(s2_123080, Value((truthy(i_123082) ? Jmax(0.0, (k_123079 * (num(y_123081) - num(({ Value t301789 = get(q2_123062, NM(1469), SITE(203801)); element(t301789, (num(i_123082) - 1.0)); }))))) : 0.0)));
}
// function 192522
Value w23322(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value b_123085 = c.fn->held_()[0];  const Value t301804 = listOf(c[0]); Value w_123086 = element(t301804, 0.0); Value t_123087 = element(t301804, 1.0); Value k_123088 = c[1]; 
return (truthy(w_123086) ? glue({TX(2862), (equal(({ Value t301813; t301813 = ({ const Value t301815 = ({ Value t301814 = get(b_123085, NM(117), SITE(203811)); element(t301814, (num(k_123088) - 1.0)); }); if (t301815.none()) goto L301812; element(t301815, 0.0); }); L301812: t301813; }), w_123086) ? TX(2) : glue({TX(14161), ({ const Value t301805 = self; ({ const Value t301806[] = {({ const Value t301811 = ({ const Value t301810 = ({ Value t301808; t301808 = ({ const Value t301809 = element(G.RIVALS_5802, w_123086); if (t301809.none()) goto L301807; get(t301809, NM(126), SITE(203809)); }); L301807: t301808; }); truthy(t301810) ? t301810 : element(G.PEOPLE2_5713, w_123086); }); truthy(t301811) ? t301811 : w_123086; })}; invoke(t301805, NM(140), SITE(203810), t301806, uint32_t(1)); }); }), TX(6835)})), ({ const Value t301816 = self; ({ const Value t301817[] = {t_123087}; invoke(t301816, NM(140), SITE(203812), t301817, uint32_t(1)); }); }), TX(2804)}) : glue({TX(18663), ({ const Value t301818 = self; ({ const Value t301819[] = {t_123087}; invoke(t301818, NM(140), SITE(203813), t301819, uint32_t(1)); }); }), TX(2804)}));
}
// florida 192799
Value w23366(const Call& c) { Globals& G = *now_; (void)c;     Value p_123297 = c[0]; 
for (Walk t302309(listed({Value((-1.0)), Value(1.0)})); t302309.next();) { Value s2_123298 = t302309.now();
(void)({ const Value t302310 = p_123297; ({ const Value t302311[] = {listed({listed({Value(((-0.2) * num(s2_123298))), Value(0.0)}), listed({Value((0.17 * num(s2_123298))), Value(0.42)})}), TX(1902), Value(0.03)}; invoke(t302310, NM(117), SITE(204149), t302311, uint32_t(3)); }); });
}
(void)({ const Value t302312 = p_123297; ({ const Value t302313[] = {Value((-0.2)), Value(0.2), Value(0.4), Value(0.04), TX(18816), G.INK23_6687, Value(0.006)}; invoke(t302312, NM(61), SITE(204150), t302313, uint32_t(7)); }); });
(void)({ const Value t302314 = p_123297; ({ const Value t302315[] = {Value((-0.22)), Value(0.42), Value(0.1), Value(0.32), TX(18816), G.INK23_6687, Value(0.006)}; invoke(t302314, NM(61), SITE(204151), t302315, uint32_t(7)); }); });
return undefined;
}
// function 193027
Value w23423(const Call& c) { Globals& G = *now_; (void)c;   const Value v_123461 = c.fn->held_()[0]; const Value a2_123463 = c.fn->held_()[1];  Value p2_123464 = c[0]; 
return ({ const Value t302615[] = {p2_123464, v_123461, Value(0.0), Value(1.0), made(SHAPE(3241), {Value(true), Value((num(a2_123463) * 3.0))}), Value(0.0001)}; call(G.auto_6563, undefined, t302615, uint32_t(6)); });
}
// champ 193143
Value w23437(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123506 = c[0]; 
Value W9_123507 = ({ const Value t302749[] = {q2_123506, Value(9.8)}; call(G.fit4_6735, undefined, t302749, uint32_t(2)); }); Value e_123508 = add(Value(0.5), ({ const Value t302750[] = {get(q2_123506, NM(1072), SITE(204334))}; call(G.long3_6561, undefined, t302750, uint32_t(1)); }));
return ({ const Value t302751[] = {q2_123506, W9_123507, made(SHAPE(3247), {Value(7.5), listed({listed({Value(0.5), TX(4709), Value((-8.0)), Value(0.6)}), listed({Value(2.0), TX(1142), Value((-6.0)), Value(0.6)})}), Value((num(W9_123507) - 1.6)), Value(function(w23438, "back", 1, {W9_123507}, 2)), Value(function(w23439, "live", 2, {e_123508, W9_123507, q2_123506}, 2))})}; call(G.at18_6740, undefined, t302751, uint32_t(3)); });
}
// out 193162
Value w23440(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123515 = c[0]; 
Value W9_123516 = ({ const Value t302764[] = {q2_123515, Value(9.6)}; call(G.fit4_6735, undefined, t302764, uint32_t(2)); }); double c2_123517 = (0.9 + (num(({ const Value t302765[] = {get(q2_123515, NM(1072), SITE(204336))}; call(G.long3_6561, undefined, t302765, uint32_t(1)); })) / 2.0)); Value e_123518 = add(Value(0.9), ({ const Value t302766[] = {get(q2_123515, NM(1072), SITE(204337))}; call(G.long3_6561, undefined, t302766, uint32_t(1)); }));
return ({ const Value t302767[] = {q2_123515, W9_123516, made(SHAPE(3247), {Value(7.5), listed({listed({Value(1.4), TX(5031), Value((-9.0)), Value(0.3), Value(0.4)}), listed({Value(4.5), TX(4709), Value((-10.0)), Value(0.6)})}), Value((num(W9_123516) - 1.4)), Value(function(w23441, "back", 1, {W9_123516}, 2)), Value(function(w23442, "live", 2, {W9_123516, q2_123515, Value(c2_123517), e_123518}, 2))})}; call(G.at18_6740, undefined, t302767, uint32_t(3)); });
}
// function 193886
Value w23602(const Call& c) { (void)c;   const Value enter2_123836 = c.fn->held_()[0];  Value c2_123839 = c[0]; 
return Value(!equal(c2_123839, enter2_123836));
}
// function 193904
Value w23610(const Call& c) { (void)c;     Value f3_123853 = c[0]; 
return Value(!equal(element(f3_123853, 0.0), TX(3965)));
}
// slip 193983
Value w23644(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123941 = c[0]; 
if (truthy(get(get(get(self, NM(103), SITE(205971)), NM(2222), SITE(205972)), NM(670), SITE(205973)))) {
return ({ const Value t304362 = self; ({ const Value t304363[] = {v_123941}; invoke(t304362, NM(3085), SITE(205974), t304363, uint32_t(1)); }); });
}
Value p_123942 = get(get(self, NM(103), SITE(205975)), NM(2222), SITE(205976)); Value sum5_123943 = element(get(v_123941, NM(2186), SITE(205977)), 0.0); const Value t304366 = listOf(({ const Value t304364 = self; ({ const Value t304365[] = {v_123941}; invoke(t304364, NM(4501), SITE(205978), t304365, uint32_t(1)); }); })); Value tin_123944 = element(t304366, 0.0); Value facts_123945 = element(t304366, 1.0);
return made(SHAPE(3230), {get(p_123942, NM(91), SITE(205979)), (truthy(get(p_123942, NM(2266), SITE(205980))) ? TX(16485) : TX(2)), glue({(truthy(({ const Value t304371 = get(p_123942, NM(2266), SITE(205984)); truthy(t304371) ? t304371 : ({ const Value t304369 = get(p_123942, NM(2104), SITE(205985)); ({ const Value t304370[] = {Value(function(w23645, "", 1, {}, 2))}; invoke(t304369, NM(73), SITE(205986), t304370, uint32_t(1)); }); }); })) ? ({ const Value t304367 = self; ({ const Value t304368[] = {(truthy(get(p_123942, NM(2266), SITE(205981))) ? TX(18998) : TX(3021)), Value(object()), made(SHAPE(3272), {get(p_123942, NM(2210), SITE(205982))})}; invoke(t304367, NM(4477), SITE(205983), t304368, uint32_t(3)); }); }) : TX(2)), TX(19090), (truthy(get(p_123942, NM(2266), SITE(205987))) ? TX(3062) : TX(2)), TX(5098), (truthy(get(p_123942, NM(255), SITE(205995))) ? get(p_123942, NM(255), SITE(205988)) : (truthy(get(p_123942, NM(2266), SITE(205994))) ? TX(19091) : (truthy(get(p_123942, NM(2235), SITE(205993))) ? glue({get(p_123942, NM(2235), SITE(205989)), TX(19092), (less(get(p_123942, NM(2235), SITE(205990)), Value(1.0), 1) ? TX(295) : TX(2)), TX(2887)}) : (truthy(({ const Value t304372 = get(p_123942, NM(2104), SITE(205991)); ({ const Value t304373[] = {Value(function(w23646, "", 1, {}, 2))}; invoke(t304372, NM(73), SITE(205992), t304373, uint32_t(1)); }); })) ? TX(19093) : TX(3149))))), TX(2849), tin_123944, (truthy(lengthOf(facts_123945, SITE(205997))) ? ({ const Value t304374 = self; ({ const Value t304375[] = {facts_123945}; invoke(t304374, NM(1998), SITE(205996), t304375, uint32_t(1)); }); }) : TX(2)), TX(18673), ({ const Value t304376[] = {get(v_123941, NM(39), SITE(205998))}; call(G.h3_6751, undefined, t304376, uint32_t(1)); }), TX(2804), (truthy(lengthOf(get(p_123942, NM(2104), SITE(206002)), SITE(206003))) ? glue({TX(19094), ({ const Value t304379 = ({ const Value t304377 = get(p_123942, NM(2104), SITE(205999)); ({ const Value t304378[] = {Value(function(w23647, "", 2, {}, 2))}; invoke(t304377, NM(16), SITE(206000), t304378, uint32_t(1)); }); }); ({ const Value t304380[] = {TX(2)}; invoke(t304379, NM(17), SITE(206001), t304380, uint32_t(1)); }); }), TX(2860)}) : TX(2)), TX(19095), ({ const Value t304381[] = {get(sum5_123943, NM(39), SITE(206004))}; call(G.h3_6751, undefined, t304381, uint32_t(1)); }), TX(2804)}), ({ const Value t304382 = self; ({ const Value t304383[] = {element(get(sum5_123943, NM(2183), SITE(206005)), 0.0)}; invoke(t304382, NM(2191), SITE(206006), t304383, uint32_t(1)); }); })});
}
// function 193986
Value w23647(const Call& c) { (void)c;     Value l_123948 = c[0]; Value k_123949 = c[1]; 
return glue({TX(2855), add(k_123949, Value(1.0)), TX(2856), (equal(get(l_123948, NM(1230), SITE(206009)), TX(3657)) ? TX(16388) : TX(5139)), (truthy(get(l_123948, NM(2306), SITE(206012))) ? glue({TX(19096), ({ const Value t304384 = get(l_123948, NM(2306), SITE(206010)); ({ const Value t304385[] = {Value(2.0)}; invoke(t304384, NM(437), SITE(206011), t304385, uint32_t(1)); }); })}) : TX(2)), (less(get(l_123948, NM(1600), SITE(206013)), Value(0.0), 0) ? TX(19097) : TX(2)), TX(2856), (looseEqual(get(l_123948, NM(2105), SITE(206016)), null) ? TX(2921) : ({ const Value t304386 = get(l_123948, NM(2105), SITE(206014)); ({ const Value t304387[] = {Value(3.0)}; invoke(t304386, NM(437), SITE(206015), t304387, uint32_t(1)); }); })), TX(2857)});
}
// handName 195285
Value w23806(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t305554 = G.BIKE_6888; ({ const Value t305555[] = {get(G.S43_6792, NM(532), SITE(207146))}; invoke(t305554, NM(443), SITE(207147), t305555, uint32_t(1)); }); })) ? TX(19236) : (equal(get(G.S43_6792, NM(532), SITE(207145)), Value(1.0)) ? TX(19237) : (equal(get(G.S43_6792, NM(532), SITE(207144)), Value(15.0)) ? TX(19238) : TX(19239))));
}
// function 195420
Value w23827(const Call& c) { (void)c;     Value c3_124225 = c[0]; 
return Value(equal(get(c3_124225, NM(152), SITE(207222)), TX(5463)));
}
// function 195655
Value w23870(const Call& c) { Globals& G = *now_; (void)c;     Value v_124256 = c[0]; 
(void)(G.byDown_6882 = (truthy(v_124256) ? 0.0 : 1.0));
(void)call(G.foot7_6885, undefined, nullptr, uint32_t(0));
return undefined;
}
// esc3 196181
Value w23964(const Call& c) { (void)c;     Value s2_124393 = c[0]; 
return ({ const Value t306335 = Value(toStr(s2_124393)); ({ const Value t306336[] = {regex(TX(14135), "g"), Value(function(w23965, "", 1, {}, 2))}; invoke(t306335, NM(1662), SITE(207845), t306336, uint32_t(2)); }); });
}
// function 196258
Value w24016(const Call& c) { Globals& G = *now_; (void)c;     Value p_124466 = c[0]; Value i_124467 = c[1]; 
return ({ const Value t306723[] = {p_124466, i_124467, TX(13)}; call(G.padPart_7059, undefined, t306723, uint32_t(3)); });
}
// function 196261
Value w24023(const Call& c) { Globals& G = *now_; (void)c;     const Value t306744 = listOf(c[0]); Value k_124480 = element(t306744, 0.0); Value n3_124481 = element(t306744, 1.0); 
return glue({TX(19691), k_124480, TX(5155), (equal(G.asking_7055, k_124480) ? TX(2613) : TX(2)), TX(14159), n3_124481, TX(17601), (equal(G.asking_7055, k_124480) ? TX(19692) : ({ const Value t306747 = ({ const Value t306745 = G.pad2_7180; ({ const Value t306746[] = {element(get(G.pad2_7180, NM(16), SITE(208215)), k_124480)}; invoke(t306745, NM(91), SITE(208216), t306746, uint32_t(1)); }); }); truthy(t306747) ? t306747 : TX(14361); })), TX(19010)});
}
// car 196921
Value w24107(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S43_6792, NM(532), SITE(208736));
}
// function 198321
Value w24300(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.lean3_4796, undefined, nullptr, uint32_t(0));
for (Walk t308267(listed({get(G.tour_7109, NM(515), SITE(209474)), get(G.tour_7109, NM(456), SITE(209475))})); t308267.next();) { Value w_124788 = t308267.now();
if (truthy(w_124788)) {
(void)({ Value t308269; t308269 = ({ const Value t308271 = get(({ const Value t308270[] = {w_124788}; call(G.liveOf_2691, undefined, t308270, uint32_t(1)); }), NM(1471), SITE(209476)); if (t308271.none()) goto L308268; invoke(t308271, NM(478), SITE(209477), nullptr, uint32_t(0)); }); L308268: t308269; });
}
}
return undefined;
}
// news 198699
Value w24334(const Call& c) { Globals& G = *now_; (void)c;     Value w_124817 = c[0]; Value a2_124818 = c[1]; 
return ({ const Value t308377 = G.evening2_7028; ({ const Value t308378[] = {w_124817, a2_124818}; invoke(t308377, NM(1339), SITE(209617), t308378, uint32_t(2)); }); });
}
void endOf48() {}
extern const Place PLACES48[] = {{(const void*)w29, "leafwork.js:49 function"},
{(const void*)f86, "traffic.js:21 glass"},
{(const void*)f109, "traffic.js:150 big"},
{(const void*)f272, "carart.js:1401 spokes"},
{(const void*)f326, "carart.js:1561 shine5"},
{(const void*)w506, "germanchurches.js:49 function"},
{(const void*)f711, "road.js:37 sea"},
{(const void*)w1046, "figure.js:212 ticket"},
{(const void*)w1072, "figure.js:215 case2"},
{(const void*)f1092, "fauna.js:174 tail4"},
{(const void*)f1158, "wildkin.js:114 hare"}, {(const void*)w1158, "wildkin.js:114 hare"},
{(const void*)w1203, "stationroom.js:79 function"},
{(const void*)w1311, "restplace.js:47 function"},
{(const void*)f1327, "restplace.js:67 fill"},
{(const void*)w1368, "stationlocal.js:62 function"},
{(const void*)w1369, "stationlocal.js:64 when"},
{(const void*)w1405, "stationlocal.js:86 n"},
{(const void*)w1445, "stationlocal.js:114 stop"},
{(const void*)g1542, "stationwild.js:12 takeAway"}, {(const void*)w1542, "stationwild.js:12 takeAway"},
{(const void*)w1559, "stationwild.js:19 function"},
{(const void*)g1566, "stationwild.js:20 function"}, {(const void*)w1566, "stationwild.js:20 function"},
{(const void*)g1630, "stationwild.js:54 function"}, {(const void*)w1630, "stationwild.js:54 function"},
{(const void*)g1694, "stationrest.js:45 each"}, {(const void*)w1694, "stationrest.js:45 each"},
{(const void*)f1773, "stationmoonrest.js:13 wc2"},
{(const void*)g1785, "stationmoonrest.js:30 function"}, {(const void*)w1785, "stationmoonrest.js:30 function"},
{(const void*)f1943, "africabeasts.js:83 wild2"},
{(const void*)f1970, "roadposts.js:15 chevron"},
{(const void*)f2018, "clouds.js:278 h4"},
{(const void*)w2126, "groundwork.js:25 function"},
{(const void*)f2171, "roadpaint.js:62 holes2"},
{(const void*)w2191, "roadpaint.js:73 function"},
{(const void*)w2249, "light.js:115 function"},
{(const void*)w2254, "light.js:127 function"},
{(const void*)f2300, "roadview.js:303 pooled"},
{(const void*)f2395, "roadview.js:524 shrubs"},
{(const void*)f2660, "roadview.js:325 rimFrom"},
{(const void*)w2713, "roadview.js:916 function"},
{(const void*)f2878, "nevadaland.js:89 Yb"},
{(const void*)f2916, "nevadaland.js:168 r4"},
{(const void*)f2948, "nevadasights.js:168 X"},
{(const void*)f3003, "africalittles.js:8 r4"}, {(const void*)w3003, "africalittles.js:8 r4"},
{(const void*)w3175, "asiaplaces.js:31 function"},
{(const void*)f3176, "asiaplaces.js:38 shrine"},
{(const void*)w3312, "floridaview.js:304 function"},
{(const void*)f3323, "floridaview.js:322 r4"},
{(const void*)f3385, "floridacity.js:38 lobby"},
{(const void*)f3393, "moonlock.js:33 P15"},
{(const void*)w3408, "moonlock.js:61 function"},
{(const void*)w3429, "moontown.js:143 kiosk"},
{(const void*)f3472, "mooncity.js:79 r4"},
{(const void*)w3493, "mooncity.js:108 function"},
{(const void*)w3529, "mooncity.js:129 function"},
{(const void*)f3647, "moonsky.js:56 fb2"},
{(const void*)f3718, "dreamview.js:30 at19"},
{(const void*)f3733, "dreamview.js:56 trail"}, {(const void*)w3733, "dreamview.js:56 trail"},
{(const void*)f3758, "dreamview.js:174 own9"},
{(const void*)f3761, "dreamview.js:174 sign4"},
{(const void*)f3787, "japankit.js:158 wob"},
{(const void*)w3840, "japantokyo.js:97 function"},
{(const void*)f3887, "japantokyo.js:174 hh"},
{(const void*)w3896, "japantokyo.js:176 function"},
{(const void*)f3942, "japantowns.js:22 gate2"},
{(const void*)f3990, "japansights.js:75 commuter"},
{(const void*)f4018, "japanroad.js:14 farwall"},
{(const void*)f4043, "stamps.js:66 walls"},
{(const void*)w4060, "coarse.js:47 function"},
{(const void*)f4065, "coarse.js:53 r4"},
{(const void*)f4292, "sown.js:34 q2"}, {(const void*)w4292, "sown.js:34 q2"},
{(const void*)w4317, "sown.js:51 function"},
{(const void*)f4456, "sites.js:312 joint3"},
{(const void*)f4466, "sites.js:318 tar5"},
{(const void*)f4625, "form3.js:113 atCut"},
{(const void*)w4667, "form3.js:131 function"},
{(const void*)w4827, "meet.js:10 lanes"},
{(const void*)f4939, "tokyo.js:15 state4"},
{(const void*)f4949, "tokyo.js:34 far8"}, {(const void*)w4949, "tokyo.js:34 far8"},
{(const void*)f5015, "skin.js:15 split3"},
{(const void*)w5038, "skin.js:26 function"},
{(const void*)w5109, "solid.js:52 function"},
{(const void*)w5201, "solid.js:102 function"},
{(const void*)w5329, "rear.js:31 function"},
{(const void*)w5334, "rear.js:56 function"},
{(const void*)f5398, "order.js:10 fun"}, {(const void*)w5398, "order.js:10 fun"},
{(const void*)f5431, "rival.js:22 untilStop"},
{(const void*)f5489, "board.js:55 stack3"},
{(const void*)f5563, "builder.js:62 fell"}, {(const void*)w5563, "builder.js:62 fell"},
{(const void*)f5713, "careerroad.js:17 roadraces"},
{(const void*)f5715, "careerroad.js:18 of4"},
{(const void*)w5761, "careerroad.js:71 done"},
{(const void*)f5777, "career.js:198 q2"},
{(const void*)f5815, "career.js:369 out8"},
{(const void*)f5873, "career.js:693 eventsNow"},
{(const void*)w5923, "career.js:804 function"},
{(const void*)w5990, "career.js:932 function"},
{(const void*)w6054, "shoprudy.js:34 function"},
{(const void*)w6060, "shoprudy.js:36 function"},
{(const void*)w6142, "shopunder.js:39 function"},
{(const void*)w6386, "shopshed.js:143 at"},
{(const void*)w6660, "shoplife.js:72 function"},
{(const void*)w6698, "shopdeal.js:88 at"},
{(const void*)w6702, "shopdeal.js:97 at"},
{(const void*)w6705, "shopdeal.js:100 function"},
{(const void*)f6732, "shopbig.js:29 cup2"}, {(const void*)w6732, "shopbig.js:29 cup2"},
{(const void*)f6743, "shopbig.js:40 book"}, {(const void*)w6743, "shopbig.js:40 book"},
{(const void*)w6793, "storyart.js:153 function"},
{(const void*)w6870, "main.js:487 function"},
{(const void*)w6963, "tune.js:2 at"},
{(const void*)w7022, "draw.js:178 lens"},
{(const void*)w7070, "draw.js:248 pastel"},
{(const void*)f7149, "draw.js:365 val"},
{(const void*)w7245, "dials2.js:218 function"},
{(const void*)w7293, "dials2.js:339 live"},
{(const void*)f7298, "dials2.js:348 T6"},
{(const void*)w7325, "dials2.js:406 back"},
{(const void*)w7395, "dials.js:86 chrome"},
{(const void*)w7674, "clocks.js:8 parts"},
{(const void*)w7677, "clocks.js:16 v"},
{(const void*)w7861, "ready.js:17 say"},
{(const void*)w7903, "roadshape.js:56 taper"},
{(const void*)w8063, "threewheel.js:49 function"},
{(const void*)w8093, "traffic.js:18 dim"},
{(const void*)w8101, "traffic.js:60 slats"},
{(const void*)w8145, "traffic.js:148 pane"},
{(const void*)w8176, "traffic.js:223 nose"},
{(const void*)w8291, "traffic.js:426 nose"},
{(const void*)w8308, "traffic.js:464 back"},
{(const void*)w8369, "traffic.js:555 rear"},
{(const void*)w8378, "traffic.js:577 back"},
{(const void*)w8414, "traffic.js:635 back"},
{(const void*)w8445, "traffic.js:666 face"},
{(const void*)w8456, "eight.js:3 memo"},
{(const void*)w8608, "dusk.js:26 function"},
{(const void*)w8609, "dusk.js:31 end"},
{(const void*)w8643, "carart.js:1429 moveTo"},
{(const void*)w8702, "young.js:5 function"},
{(const void*)w8782, "young.js:562 front"},
{(const void*)w8817, "bikes.js:32 disc"},
{(const void*)w8865, "street.js:53 rear"},
{(const void*)w8926, "icons.js:6 rr"},
{(const void*)w8933, "icons.js:15 side3"},
{(const void*)w8956, "icons.js:239 draw"},
{(const void*)w8974, "icons.js:440 draw"},
{(const void*)w9003, "tells.js:5 light"},
{(const void*)w9140, "hoods.js:13 raise"},
{(const void*)w9307, "eight.js:73 door"},
{(const void*)w9430, "form.js:43 roundRect"},
{(const void*)w9461, "water.js:81 wet"},
{(const void*)w9488, "germanyview.js:62 blackfarm"},
{(const void*)w9496, "germanyview.js:82 wake"},
{(const void*)w9525, "germanyview.js:131 dykesheep"},
{(const void*)w9633, "peoples.js:21 sa"},
{(const void*)w9707, "germanystation.js:26 function"},
{(const void*)w9849, "alpsview.js:147 alphorn"},
{(const void*)w9908, "germanysights.js:75 onionchurch"},
{(const void*)f9921, "germanysights.js:97 top3"},
{(const void*)w9947, "germanysights.js:137 farmstead"},
{(const void*)w10052, "germanyregions.js:7 blossom"},
{(const void*)w10150, "europe.js:15 terrace"},
{(const void*)w10199, "gallery.js:5 near3"},
{(const void*)w10220, "roadside.js:43 want"},
{(const void*)w10229, "roadside.js:55 function"},
{(const void*)w10230, "roadside.js:56 function"},
{(const void*)w10242, "roadside.js:85 tracks"},
{(const void*)w10262, "roadside.js:116 signs"},
{(const void*)f10294, "townside.js:18 R6"},
{(const void*)w10316, "townside.js:39 function"},
{(const void*)w10341, "townside.js:76 function"},
{(const void*)w10398, "roadfine.js:47 trike"},
{(const void*)w10497, "roadfast.js:34 beside"},
{(const void*)f10507, "roadfast.js:57 hold4"},
{(const void*)w10556, "roadclose.js:75 secs"},
{(const void*)w10565, "roadclose.js:91 function"},
{(const void*)w10640, "roadhand.js:38 stands"},
{(const void*)w10711, "roadpast.js:19 over"},
{(const void*)w10838, "roadage.js:49 constructor"},
{(const void*)w10895, "roadage.js:109 function"},
{(const void*)w10929, "roadage.js:161 function"},
{(const void*)w10947, "figure.js:5 lim"},
{(const void*)w10948, "figure.js:5 mix6"},
{(const void*)w10954, "figure.js:12 cross"},
{(const void*)w11032, "figure.js:92 selfie"},
{(const void*)w11161, "roadyard.js:61 opens"},
{(const void*)g11218, "stationroom.js:62 guest"}, {(const void*)w11218, "stationroom.js:62 guest"},
{(const void*)w11272, "roadstop.js:80 front2"},
{(const void*)w11288, "roadstop.js:121 walkers"},
{(const void*)w11366, "stationlocal.js:35 picnic"},
{(const void*)g11443, "stationplays.js:99 function"}, {(const void*)w11443, "stationplays.js:99 function"},
{(const void*)w11541, "stationlife.js:86 put"},
{(const void*)w11545, "stationlife.js:92 half"},
{(const void*)w11592, "stationlife.js:145 function"},
{(const void*)w11616, "stationlife.js:177 function"},
{(const void*)w11873, "shopthings.js:1 turbo"},
{(const void*)w11918, "cloudpaint.js:168 function"},
{(const void*)w12008, "weather.js:90 begin"},
{(const void*)w12054, "wild.js:20 when"},
{(const void*)w12259, "shopthings.js:106 pizza"},
{(const void*)w12296, "shopthings.js:137 drainer"},
{(const void*)w12300, "shopthings.js:140 brick"},
{(const void*)w12338, "shopwrecks.js:86 function"},
{(const void*)w12472, "light.js:194 function"},
{(const void*)w12487, "roadview.js:41 constructor"},
{(const void*)w12490, "roadview.js:46 gorge"},
{(const void*)w12543, "roadview.js:158 set3"},
{(const void*)w12717, "alpsland.js:40 function"},
{(const void*)w12787, "alpslittles.js:38 function"},
{(const void*)f12812, "alpslittles.js:77 disc2"},
{(const void*)w12850, "tow.js:17 hexed"},
{(const void*)w13122, "nevadacanyon.js:10 ridge3"},
{(const void*)w13158, "nevadasights.js:17 beds"},
{(const void*)w13230, "nevadasights.js:94 function"},
{(const void*)w13243, "nevadasights.js:112 sternwheeler"},
{(const void*)w13277, "nevadasights.js:148 digsite"},
{(const void*)w13345, "nevadalittles.js:64 canyonwalk"},
{(const void*)w13379, "nevadalittles.js:109 oldwreck"},
{(const void*)w13448, "nevadacity.js:5 kit4"},
{(const void*)w13515, "nevada.js:4 night3"},
{(const void*)w13616, "africalittles.js:18 can2"},
{(const void*)w13622, "africalittles.js:26 piles"},
{(const void*)w13710, "africalittles.js:95 nestpole"},
{(const void*)w13713, "africalittles.js:98 function"},
{(const void*)w13803, "africaview.js:150 room"},
{(const void*)w13901, "africamarket.js:47 bikes"},
{(const void*)w13916, "asiaview.js:9 near6"},
{(const void*)w14078, "asiaview.js:375 ducks"},
{(const void*)w14107, "asiaview.js:460 room"},
{(const void*)w14214, "asiaplaces.js:237 tapper"},
{(const void*)w14221, "asiaplaces.js:243 function"},
{(const void*)w14274, "africaplaces.js:138 function"},
{(const void*)w14331, "africaplaces.js:207 herders"},
{(const void*)w14599, "floridaview.js:144 function"},
{(const void*)w14615, "floridaview.js:166 function"},
{(const void*)w14623, "floridaview.js:175 function"},
{(const void*)w14676, "floridaview.js:240 function"},
{(const void*)w14681, "floridaview.js:244 parrothead"},
{(const void*)w14706, "floridaview.js:270 gatoreyes"},
{(const void*)w14708, "floridaview.js:272 panthersign"},
{(const void*)w14710, "floridaview.js:274 panther"},
{(const void*)w14943, "floridacity.js:26 fair2"},
{(const void*)w14990, "florida.js:65 function"},
{(const void*)w15176, "moontown.js:80 hives"},
{(const void*)w15208, "moontown.js:134 landmark"},
{(const void*)w15449, "dreamview.js:120 relay"},
{(const void*)w15469, "dreamview.js:155 dish"},
{(const void*)w15472, "dreamview.js:159 bouldertrack"},
{(const void*)w15498, "dream.js:69 function"},
{(const void*)f15681, "japanplaces.js:25 H7"},
{(const void*)f15702, "japanplaces.js:41 hill2"},
{(const void*)w15820, "japanlittles.js:80 pilgrims"},
{(const void*)w16068, "coarse.js:8 rowOf2"},
{(const void*)w16097, "earth.js:51 E_"},
{(const void*)w16129, "roofs.js:19 ring4"},
{(const void*)w16310, "sites.js:90 shrine"},
{(const void*)w16315, "sites.js:98 bus"},
{(const void*)w16324, "sites.js:113 sheet"},
{(const void*)w16499, "moon.js:17 function"},
{(const void*)w16560, "moon.js:74 function"},
{(const void*)w16561, "moon.js:74 function"},
{(const void*)f16606, "moon.js:120 Q6"},
{(const void*)w16608, "moon.js:126 function"},
{(const void*)w16699, "moon.js:162 o"},
{(const void*)w16810, "houses.js:3 sheet4"},
{(const void*)w16829, "meet.js:1 board"},
{(const void*)w16866, "loose.js:29 tail2"},
{(const void*)w16907, "skyline.js:5 asia"},
{(const void*)w16973, "scene.js:103 calm_"},
{(const void*)w17028, "scene.js:191 function"},
{(const void*)w17035, "scene.js:196 function"},
{(const void*)w17050, "scene.js:207 function"},
{(const void*)w17106, "scene.js:248 function"},
{(const void*)w17280, "scene.js:469 function"},
{(const void*)w17307, "sky.js:59 step"},
{(const void*)w17352, "pen.js:50 pipe"},
{(const void*)w17366, "solid.js:167 stand7"},
{(const void*)w17412, "out.js:43 function"},
{(const void*)w17512, "herd.js:18 add11"},
{(const void*)w17521, "herd.js:42 function"},
{(const void*)w17601, "sunmap.js:21 all"},
{(const void*)w17610, "rubber.js:9 lift"},
{(const void*)w17631, "others.js:38 ask"},
{(const void*)f17651, "others.js:64 P15"}, {(const void*)w17651, "others.js:64 P15"},
{(const void*)w17732, "view.js:61 function"},
{(const void*)w17863, "cab.js:77 function"},
{(const void*)f17891, "glass.js:84 c2"},
{(const void*)w17895, "glass.js:86 function"},
{(const void*)w17946, "scene.js:129 waveBoth"},
{(const void*)w17961, "scene.js:144 gap"},
{(const void*)w18032, "scene.js:397 function"},
{(const void*)w18229, "strip.js:89 function"},
{(const void*)w18253, "order.js:4 function"},
{(const void*)w18259, "order.js:7 headOf2"},
{(const void*)w18371, "body.js:10 tail3"},
{(const void*)w18477, "courses.js:44 grid"},
{(const void*)w18527, "evening.js:56 seek"},
{(const void*)w18603, "crowd.js:228 may"},
{(const void*)w18681, "surroundlife.js:31 function"},
{(const void*)w18716, "surroundlife.js:68 function"},
{(const void*)w18728, "surroundlife.js:80 function"},
{(const void*)w18736, "surroundlife.js:89 function"},
{(const void*)w18770, "surroundlife.js:125 function"},
{(const void*)w18819, "surroundlife.js:176 function"},
{(const void*)w18954, "surround.js:107 function"},
{(const void*)w18971, "surround.js:125 function"},
{(const void*)w18991, "surround.js:147 function"},
{(const void*)w19028, "surround.js:173 i_"},
{(const void*)w19048, "surround.js:212 takes"},
{(const void*)w19173, "station.js:151 fetch"},
{(const void*)w19194, "station.js:191 ring"},
{(const void*)w19259, "announcer.js:31 function"},
{(const void*)w19311, "announcer.js:85 function"},
{(const void*)w19341, "announcer.js:112 function"},
{(const void*)w19572, "board.js:39 function"},
{(const void*)w19588, "board.js:112 function"},
{(const void*)w19633, "roadaid.js:58 ahead2"},
{(const void*)w19661, "heard.js:9 step"},
{(const void*)w19685, "reins.js:36 bendAt"},
{(const void*)w19817, "tour.js:195 shine"},
{(const void*)w19895, "tilt.js:18 function"},
{(const void*)w19906, "jpg.js:29 code"},
{(const void*)w19912, "hello.js:6 clamp38"},
{(const void*)w20103, "retuned.js:35 listsOf"},
{(const void*)w20201, "story.js:190 then"},
{(const void*)w20223, "story.js:235 act"},
{(const void*)w20336, "story.js:418 tease"},
{(const void*)w20550, "career.js:357 jobName"},
{(const void*)w20764, "career.js:639 on"},
{(const void*)w20923, "career.js:1019 function"},
{(const void*)w20955, "career.js:1042 paint"},
{(const void*)w20971, "career.js:1052 function"},
{(const void*)w21038, "careerrun.js:49 function"},
{(const void*)w21098, "shoprudy.js:61 function"},
{(const void*)w21243, "shopollie.js:1 things"},
{(const void*)w21353, "shopollie.js:148 function"},
{(const void*)w21416, "shophome.js:1 HALF"},
{(const void*)w21499, "shophome.js:8 homeOf"},
{(const void*)w21505, "shophome.js:25 machine"},
{(const void*)w21513, "shophome.js:29 trestle"},
{(const void*)w21579, "shophome.js:122 function"},
{(const void*)w21599, "shophome.js:134 function"},
{(const void*)w21618, "shophome.js:140 at"},
{(const void*)w21638, "shopshed.js:5 rest"},
{(const void*)w21712, "shopshed.js:107 offer"},
{(const void*)w21829, "shoplife.js:25 at"},
{(const void*)w21869, "shoplife.js:37 function"},
{(const void*)w21872, "shoplife.js:37 function"},
{(const void*)w21922, "shoplife.js:57 function"},
{(const void*)w21938, "shopvoice.js:32 constructor"},
{(const void*)w22044, "shop.js:57 things"},
{(const void*)w22082, "shop.js:92 function"},
{(const void*)w22146, "shopview.js:40 function"},
{(const void*)w22438, "firstevening.js:145 function"},
{(const void*)w22540, "tin.js:99 function"},
{(const void*)w22615, "weekcard.js:34 tarmac2"},
{(const void*)w22746, "weekcard.js:150 function"},
{(const void*)w22769, "weekcard.js:170 function"},
{(const void*)w22932, "storyart.js:95 function"},
{(const void*)w23094, "storyart.js:181 over"},
{(const void*)w23128, "storyart.js:193 live"},
{(const void*)w23222, "storyart.js:228 towerclock"},
{(const void*)w23241, "storyart.js:232 ricknear"},
{(const void*)w23270, "storyview.js:29 function"},
{(const void*)w23279, "storyview.js:43 function"},
{(const void*)w23313, "roadpages.js:27 function"},
{(const void*)w23318, "roadpages.js:31 function"},
{(const void*)w23322, "roadpages.js:35 function"},
{(const void*)w23366, "roadcards.js:46 florida"},
{(const void*)w23423, "roadcards.js:83 function"},
{(const void*)w23437, "roadcards.js:100 champ"},
{(const void*)w23440, "roadcards.js:102 out"},
{(const void*)w23602, "careerview.js:206 function"},
{(const void*)w23610, "careerview.js:210 function"},
{(const void*)w23644, "careerview.js:255 slip"},
{(const void*)w23647, "careerview.js:256 function"},
{(const void*)w23806, "main.js:270 handName"},
{(const void*)w23827, "main.js:282 function"},
{(const void*)w23870, "main.js:311 function"},
{(const void*)w23964, "main.js:410 esc3"},
{(const void*)w24016, "main.js:446 function"},
{(const void*)w24023, "main.js:449 function"},
{(const void*)w24107, "main.js:538 car"},
{(const void*)w24300, "main.js:779 function"},
{(const void*)w24334, "main.js:832 news"},
{(const void*)endOf48, nullptr}};
extern const size_t PLACED48 = sizeof PLACES48 / sizeof(Place);
